--声明
local ShopMountsCtrl = Class("ShopMountsCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopMountsCtrl:Create(param)
	return ClassList["ShopMountsCtrl"].new(param)
end

--初始化
function ShopMountsCtrl:Init(param)

    --ListView部件参数
	self.define.RightBoxListView = 
	{
		width = 576,
		height = 570,
		cellCountOfRow = 4,
		startOffsetX = 5,
		offsetX = 147,
		offsetY = 10,
		cellWidth = 132,
        cellHeight = 190,
	}
	self.define.horselevelCount = 6
	self.define.HorseTag =
	 {	
		[1] = {name = GetS(30059),uvName = "label_shop_hot"},--限定
		[2] = {name = GetS(32511),uvName = "label_shop_time"},--限时
		[3] = {name = GetS(20299),uvName = "label_shop_collection"},--典藏
		[4] = {name = GetS(32521),uvName = "label_shop_sale"},--活动
	}
end

--启动
function ShopMountsCtrl:Start()
	local LeftRotateView = self.view:GetLeftRotateView();
	LeftRotateView:setCameraWidthFov(30);
	LeftRotateView:setCameraLookAt(0, 220, -1200, 0, 128, 0);
	LeftRotateView:setActorPosition(0, 0, -320);
end

--刷新
function ShopMountsCtrl:Refresh()
	--加载坐骑列表
	self:LoadRideHorseIdList();
	--选中一个坐骑
	self:SelectRide(1, true);

    --刷新列表
	self.view:UpdateRightBoxListView()
end


--显示
function ShopMountsCtrl:Show()
	local curhorseId = self.model:GetRideHorseId(self.model:GetCurSelectRideIndex());
	self:UpdateLevelPreview(curhorseId);
end
--隐藏
function ShopMountsCtrl:Hide()
	local curhorseId = self.model:GetRideHorseId(self.model:GetCurSelectRideIndex());
	local isPreviw = self.model:IsPreviw();
	local curPreviewLevel = self.model:GetPreviewLevel();
	self.view:DetachRideView(curhorseId, isPreviw, curPreviewLevel);
	self.model:SetPreviw(false);
	self.model:SetPreviewLevel(nil);
	self.model:Reset();
end

function ShopMountsCtrl:GetOneBaseHorse(t_BaseHorse, id)
	for i=1, #(t_BaseHorse) do
		if t_BaseHorse[i].ID == id then
			return t_BaseHorse[i];
		end
	end
	return nil;
end

function ShopMountsCtrl:GetBaseHorse()
	local t_BaseHorse = {};
	--local t_MiniDianHorse = {};	--有用迷你点解锁的坐骑
	local num = DefMgr:getStoreHorseNum();
	for i=1, num do
		local storeHorseDef = DefMgr:getStoreHorseByIndex(i-1);
		if storeHorseDef and storeHorseDef["Show"] ~= 1 then
			local baseHorseInfo = self:GetOneBaseHorse(t_BaseHorse, storeHorseDef.BaseHorseID);
			if not baseHorseInfo then
				table.insert(t_BaseHorse, {ID=storeHorseDef.BaseHorseID, UseMiniDian=false})
				baseHorseInfo = t_BaseHorse[#(t_BaseHorse)];
			end

			if storeHorseDef.UnlockType == 4 then  --迷你点解锁
				baseHorseInfo.UseMiniDian = true;
			end
		end
	end
	print("GetBaseHorse", t_BaseHorse);
	return t_BaseHorse;
end

function ShopMountsCtrl:CanShowHorse(horseInfo, int_version)
	local baseid = horseInfo.ID;
	--TODO 迷你点判断
	if horseInfo.UseMiniDian and ((ns_version.rider_unlock and check_apiid_ver_conditions(ns_version.rider_unlock[tostring(baseid)])) or ClientMgr:isPC()) then
		print("CanShowHorse minidian can not show:", baseid);
		return false
	end

	-- 判断是否在当前版本显示
	if ns_version.rider_unlock and ns_version.rider_unlock[tostring(baseid)] then
		local version_tabel = ns_version.rider_unlock[tostring(baseid)]
		local int_version_min = ClientMgr:clientVersionFromStr(version_tabel.version_min)
		local int_version_max = ClientMgr:clientVersionFromStr(version_tabel.version_max)
		if int_version >= int_version_min and int_version <= int_version_max then
			return true;
		else
			print("CanShowHorse version can not show:", baseid);
			return false;
		end
	else
		return true
	end

	return true;
end

--加载坐骑列表
function ShopMountsCtrl:LoadRideHorseIdList()
	local rRideHorseIdList = self.model:GetRideHorseIdList();
	local t_BaseHorse = self:GetBaseHorse();
	local int_version = ClientMgr:clientVersionFromStr(ClientMgr:clientVersion()) --当前版本号 int类型
	for i=1, #(t_BaseHorse) do
		if self:CanShowHorse(t_BaseHorse[i], int_version) and self:CanInsertRideTable(rRideHorseIdList, t_BaseHorse[i].ID) then 
			table.insert(rRideHorseIdList, t_BaseHorse[i].ID);
		end
	end

	self.model:SetRideHorseIdList(rRideHorseIdList);

	local rRideHorseTagList = self.model:GetRideHorseTagList()
	if ns_version.rider_setting and next(ns_version.rider_setting) then
		for i = 1, #ns_version.rider_setting do
			local version_tabel = ns_version.rider_setting[i]
			local int_version_tag = ClientMgr:clientVersionFromStr(version_tabel.version_tag)	
			if int_version >= int_version_tag then
				table.insert(rRideHorseTagList, version_tabel)
			end
		end	
	end
	self.model:SetRideHorseTagList(rRideHorseTagList)
end

--检查列表中是否有这个id
function ShopMountsCtrl:CanInsertRideTable(list, id)
	for i=1, #(list) do
		if list[i] == id then
			return false;
		end
	end
	return true;
end

--切换坐骑;
function ShopMountsCtrl:SelectRide(index, isItemLayout, isRideId)
	print("ShopMountsView:RideUseBtnState" .. index);
	--适配好友分享坐骑信息，坐骑id转换成index
	if isRideId then
		index = self.model:GetIndexByRideHorseId(index);
	end
	--2. 绑定模型更新左侧UI
	local curIndex = self.model:GetCurSelectRideIndex();
	local horseId = self.model:GetRideHorseId(index);
	local curhorseId = self.model:GetRideHorseId(curIndex);
	local curPreviewLevel = self.model:GetPreviewLevel();

	--3.先解除原有绑定
	self.view:DetachRideView(curhorseId, true, curPreviewLevel);
	-- 	--5.设置当前索引
	self.model:SetCurSelectRideIndex(index);

	--更新坐骑单元高亮
	self.view:UpdateMountsCellHighLight(index, self:GetMountsCellCount(), self.model:GetRideHorseIdList())

	--5.等级预览
	self:UpdateLevelPreview(horseId);
end

--点击坐骑格子
function ShopMountsCtrl:ShopMountsListItemBtnClicked()
	local index = this:GetClientID();
	self:SelectRide(index+1);
end

--坐骑旋转相关
function ShopMountsCtrl:RideRotateBtnMouseDown()
	self.rotateAngle = self.view:GetLeftRotateView():getRotateAngle()
end
function ShopMountsCtrl:RideRotateBtnMouseMove()
	local posX = self.view:GetLeftRotateView():getActorPosX();
	local posY = self.view:GetLeftRotateView():getActorPosY();
	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then
		local angle = (arg1 - arg3)*1;
		if angle > 360 then
			angle = angle - 360;
		end
		if angle < -360 then
			angle = angle + 360;
		end
		angle = angle + self.rotateAngle;
		self.view:GetLeftRotateView():setRotateAngle(angle);
	end
end

--坐骑技能tips
function ShopMountsCtrl:ShopMountsLeftTipBtnClicked()
	local curIndex = self.model:GetCurSelectRideIndex();
	self.view:UpdateRideTipFrameShowState(self.model:GetRideHorseId(curIndex), true, self.model:GetPreviewLevel());
end
function ShopMountsCtrl:ShopMountsLeftTipFrameClicked()
	this:Hide();
end

--点击升级
function ShopMountsCtrl:ShopMountsLeftActivateBtnClicked()
	local curIndex = self.model:GetCurSelectRideIndex();
	self:BuyOrActivateRide(self.model:GetRideHorseId(curIndex))
end

--点击购买
function ShopMountsCtrl:ShopMountsLeftBuyBtnClicked()
	local curIndex = self.model:GetCurSelectRideIndex();
	self:BuyOrActivateRide(self.model:GetRideHorseId(curIndex))
end

--坐骑购买、坐骑升级
function ShopMountsCtrl:BuyOrActivateRide(horseId)
	local level = AccountManager:getAccountData():getHorseLevel(horseId);
	local tips = "";
	if level == -1 then
		level = 1;
		tips = GetS(3033);
	else
		level = level + 1;
		tips = GetS(187);
	end
	local storeHorseDef = DefMgr:getStoreHorseByID(horseId+level) ;
	if storeHorseDef ~= nil then
		local needNum = storeHorseDef.UnlockNum;
		if storeHorseDef.UnlockType == 1 or storeHorseDef.UnlockType == 3 then	--道具
			local hasNum = AccountManager:getAccountData():getAccountItemNum(storeHorseDef.UnlockItemID);
			if hasNum >= needNum then
				local itemDef = DefMgr:getItemDef(storeHorseDef.UnlockItemID);
				local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
				if itemDef ~= nil and monsterDef ~= nil then
					local text = GetS(3801, itemDef.Name, needNum, monsterDef.Name);
					local callBack = function(btnName, param) self:ConfirmBuyRide(btnName, param) end;
					StoreMsgBox(5, text, GetS(3802), -4, needNum, needNum, storeHorseDef.UnlockItemID, callBack, horseId);
					--getglobal("StoreMsgboxFrame"):SetClientString( "确认解锁或升级坐骑" );
				end
			elseif storeHorseDef.UnlockType == 1 then	--迷你币可替换
				local itemDef = DefMgr:getItemDef(storeHorseDef.UnlockItemID);
				if itemDef ~= nil then
					local lackNum = (needNum-hasNum)*storeHorseDef.Ratio;
					local lackItemNum = (needNum-hasNum);
					local text = GetS(605, tips, itemDef.Name, lackItemNum);
					local callBack = function(btnName, param) self:MiniCoinReplaceBuyRide(btnName, param) end;
					StoreMsgBox(2, text, GetS(608).."：", storeHorseDef.UnlockItemID, lackNum, needNum, nil, callBack, horseId);
					--getglobal("StoreMsgboxFrame"):SetClientString( "道具不足解锁或升级坐骑" );
				end
			else
				local itemDef = DefMgr:getItemDef(storeHorseDef.UnlockItemID);
				if itemDef ~= nil then
					local lackNum = (needNum-hasNum)*storeHorseDef.Ratio;
					local text = storeHorseDef.BuyTips;
					local type = 8;
					if storeHorseDef.BuyTipsType == 2 then
						type = 9;
					end
					StoreMsgBox(type, text, GetS(609), storeHorseDef.UnlockItemID, lackNum, needNum);
					getglobal("StoreMsgboxFrame"):SetClientString( "道具不足前往家园获取" );
				end
			end
		elseif storeHorseDef.UnlockType == 2 or  storeHorseDef.UnlockType == 4 or storeHorseDef.UnlockType == 5 then		--迷你币
			local hasNum = 0
			if storeHorseDef.UnlockType == 2 then --迷你币
				hasNum = AccountManager:getAccountData():getMiniCoin();
				if hasNum >= needNum then
					local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
					if monsterDef ~= nil then
						local text = GetS(3801, GetS(74), needNum, monsterDef.Name);
						local callBack = function(btnName, param) self:MiniCoinReplaceBuyRide(btnName, param) end;
						StoreMsgBox(5, text, GetS(3802), -4, needNum, needNum, 10002, callBack, horseId);
					end
				else
					----------StringBuilder-----
					local lackNum = needNum - hasNum
					local cost, buyNum = GetPayRealCost(lackNum)
					local text = GetS(453, cost, buyNum)
					StoreMsgBox(6, text, GetS(456), -1, lackNum, needNum, nil, NotEnoughMiniCoinCharge, cost)
					getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" );
				end
			elseif storeHorseDef.UnlockType == 4 then --迷你点
				hasNum =  AccountManager:getAccountData():getADPoint();
				if hasNum >= needNum then
					local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
					if monsterDef ~= nil then
						local text = GetS(3801, GetS(23042), needNum, monsterDef.Name);
						local callBack =function (btnName,horseId)
							self:MiniBeanOrADPointBuy(btnName,horseId)
						end
						StoreMsgBox(12, text, GetS(3802), -4, needNum, needNum, nil, callBack, horseId);
					end
				else
					StoreMsgBox(13,GetS(30113),GetS(30123),-6,0,needNum,nil,nil)
				end
			elseif storeHorseDef.UnlockType == 5 then --迷你豆
				hasNum = AccountManager:getAccountData():getMiniBean();
				if hasNum >= needNum then
					local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
					if monsterDef ~= nil then
						local text = GetS(3801, GetS(372), needNum, monsterDef.Name);
						local callBack =function (btnName,horseId)
							self:MiniBeanOrADPointBuy(btnName,horseId)
						end
						StoreMsgBox(11, text, GetS(3802), -4, needNum, needNum, nil, callBack, horseId);
					end
				else
					getglobal("BeanConvertFrame"):Show()
				end
			end
		end
	end
end

--确认解锁或升级坐骑
function ShopMountsCtrl:ConfirmBuyRide(btnName, horseId)
	if btnName == "right" and horseId then
		local level = AccountManager:getAccountData():getHorseLevel(horseId);
		local type = 1;
		local statisticsTips = "";
		if level == -1 then
			level = 1;
			statisticsTips = "解锁";
		else
			level = level + 1;
			type = 2;
			statisticsTips = "升级";
		end

		local storeHorseDef = DefMgr:getStoreHorseByID(horseId+level) ;
		if storeHorseDef ~= nil then
			if AccountManager:getAccountData():notifyServerUnlockHorse(horseId, level) == 0 then
				--刷新下界面
				self:SelectRide(self.model:GetCurSelectRideIndex(), false);
                local param = {shareType="ride", model=horseId, type=type}
                GetInst("UIManager"):GetCtrl("Shop"):PopGetMountView(param);

                if ClientCurGame:isInGame() then
                	if not getglobal("AccRideCallBtn"):IsShown() and AccountManager:getAccountData():getHorseNum() > 0 and CurMainPlayer:getMountType()~=MOUNT_DRIVE and  not MapEditManager:GetIsStartEdit() and not isEducationalVersion then
						getglobal("AccRideCallBtn"):Show();
					end
                end

				--统计坐骑解锁、升级事件
				local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
				if monsterDef ~= nil then
					local costName = "道具";
					if storeHorseDef.UnlockType == 2 then		--迷你币
						local name = statisticsTips..monsterDef.Name;
						local needNum = storeHorseDef.UnlockNum;
						StatisticsTools:expenseMiniCoin(name, 1, needNum);	--统计消耗迷你币
						costName = "迷你币";
					end
					local name1 = statisticsTips.."坐骑";
					local name2 = statisticsTips.."消耗";
					StatisticsTools:gameEvent("StoreRideEvent", name1, monsterDef.Name, name2, costName);
				end
			end
		end
	end
end
--道具不足解锁或升级坐骑
function ShopMountsCtrl:MiniCoinReplaceBuyRide(btnName, horseId)
	if btnName == "right" and horseId then
		local level = AccountManager:getAccountData():getHorseLevel(horseId);
		local type = 1;
		local statisticsTips = "";
		if level == -1 then
			level = 1;
			statisticsTips = "解锁";
		else
			level = level + 1;
			type = 2;
			statisticsTips = "升级";
		end
		local storeHorseDef = DefMgr:getStoreHorseByID(horseId+level)
		if storeHorseDef  ~= nil then
			local hasNum = AccountManager:getAccountData():getAccountItemNum(storeHorseDef.UnlockItemID);
			local needNum = storeHorseDef.UnlockNum;
			local lackMiniNum = (needNum-hasNum)*storeHorseDef.Ratio;
			if lackMiniNum <= AccountManager:getAccountData():getMiniCoin() then
				if AccountManager:getAccountData():notifyServerUnlockHorse(horseId, level) ~= 0 then
					--ShowGameTips(GetS(282), 3);
				else
					--刷新下界面
					self:SelectRide(self.model:GetCurSelectRideIndex(), false);
					--升级后展示界面
                    local param = {shareType="ride", model=horseId, type=type}
                    GetInst("UIManager"):GetCtrl("Shop"):PopGetMountView(param);

					local monsterDef = DefMgr:getMonsterDef(storeHorseDef.BaseHorseID+level);
					if monsterDef ~= nil then
						local name = statisticsTips..monsterDef.Name;
						StatisticsTools:expenseMiniCoin(name, 1, lackMiniNum);	--统计消耗迷你币
						local name1 = statisticsTips.."坐骑";
						local name2 = statisticsTips.."消耗";
						StatisticsTools:gameEvent("StoreRideEvent", name1, monsterDef.Name, name2, "道具加迷你币");--统计坐骑解锁、升级事件
					end
				end
			else
				local lackNum = lackMiniNum - AccountManager:getAccountData():getMiniCoin();
				local text = GetS(3597, lackNum);
				StoreMsgBox(1, text, GetS(456), -1, lackNum, lackMiniNum);
				getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" );
			end
		end
	end
end

--预览升级
function ShopMountsCtrl:ShopMountsLeftUpLvBtnClicked()
	--绑定模型更新左侧UI
	local curIndex = self.model:GetCurSelectRideIndex();
	local curhorseId = self.model:GetRideHorseId(curIndex);
	local isPreviw = self.model:IsPreviw();
	local curPreviewLevel = self.model:GetPreviewLevel();
	self.view:DetachRideView(curhorseId, isPreviw, curPreviewLevel);

	--是否预览
	self.model:SetPreviw(true);
	self:UpdateLevelPreview(curhorseId);
end

function ShopMountsCtrl:ShopMountsBtnShared()
	local curIndex = self.model:GetCurSelectRideIndex()
	local param = {shareType="ride", model=self.model:GetRideHorseId(curIndex), index=curIndex}
    if param.model then
        GetInst("UIManager"):GetCtrl("Shop"):PopShareView(param)
    end
end

--等级预览
function ShopMountsCtrl:UpdateLevelPreview(horseId)
	self.view:UpdateLevelPreview(true, horseId, self.model:GetRideHorseTagList());
	local level = AccountManager:getAccountData():getHorseLevel(horseId);
	if level < 2 then
		level = 1
	end
	self:PreviewBtnOnClick(level);
end

function ShopMountsCtrl:PreviewBtnOnClick(index)
	print("PreviewBtnOnClick:");
	index = index or this:GetClientID();
	local previewLevel = index;
	local curIndex = self.model:GetCurSelectRideIndex()
	local horseId = self.model:GetRideHorseId(curIndex);

	print("index = ", index);
	print("curIndex = ", curIndex);
	print("horseId = ", horseId);

	if horseId and horseId > 0 then
		--先解除原有绑定
		local isPreviw = self.model:IsPreviw();
		local curPreviewLevel = self.model:GetPreviewLevel();
		self.view:DetachRideView(horseId, isPreviw, curPreviewLevel);

		self.view:UpdateLevelPreviewBtnState(index,horseId,self.model:GetRideHorseTagList());
		self.model:SetPreviw(true);
		self.model:SetPreviewLevel(previewLevel);
		self.view:UpdateRideLeftUI(horseId, true, previewLevel,self.model:GetMountLevelUseToggleId(horseId),self.model:GetRideHorseTagList());
	end
end

--点击角色
function ShopMountsCtrl:RoleTabBtnClicked()
	ShopJumpTabView(5)
end

function ShopMountsCtrl:ShopMountsLeftSelectUseBtnClicked()
	local level = self.model:GetPreviewLevel();
	local horseId = self.model:GetRideHorseId(self.model:GetCurSelectRideIndex());
	self.model:SetMountLevelUse(horseId, level);
	self.view:ChangeUseBtn(true);
end

--部件刷新
function ShopMountsCtrl:UpdateMountsCell(index)
	return self.view:UpdateMountsCell(index, self.model:GetRideHorseIdList(),self.model:GetRideHorseTagList())
end

--获取部件总个数
function ShopMountsCtrl:GetMountsCellCount()
	return #self.model:GetRideHorseIdList()
end

--获取部件大小
function ShopMountsCtrl:GetMountsCellSize(index)
	local def = self.define.RightBoxListView
    local cellIndex = math.mod(index,def.cellCountOfRow)
    
	--自适应格子布局
	def.width = self.view:GetRightBoxListView():GetRealWidth2()
	def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width+def.offsetX-def.cellWidth-(def.offsetX * def.cellCountOfRow))/2)

	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end

function ShopMountsCtrl:MiniBeanOrADPointBuy(btnName,horseId)
	if btnName == "right" and horseId then
		local level = AccountManager:getAccountData():getHorseLevel(horseId)
		local type = 1;
		if level == -1 then
			level = 1;
		else
			level = level + 1;
			type = 2;
		end
		if AccountManager:getAccountData():notifyServerUnlockHorse(horseId, level) == 0 then
			--刷新下界面
			self:SelectRide(self.model:GetCurSelectRideIndex(), false)
			--升级后展示界面
			local param = {shareType="ride", model=horseId, type=type}
			GetInst("UIManager"):GetCtrl("Shop"):PopGetMountView(param)
		end
	end
end

--刷新迷你点，迷你豆
function ShopMountsCtrl:RefreshMiniBeanOrMiniPoint()
	local curIndex = self.model:GetCurSelectRideIndex()
	local horseId = self.model:GetRideHorseId(curIndex)
	if horseId and horseId > 0 then		
		self.view:RefreshMiniBeanOrMiniPoint(horseId)
	end
end
