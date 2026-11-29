--声明
local ShopMountsView = Class("ShopMountsView",ClassList["UIBaseView"])

--创建
function ShopMountsView:Create(param)
	return ClassList["ShopMountsView"].new(param)
end

--初始化
function ShopMountsView:Init()
    --获取控件
	self.shopMountsLeft         = getglobal("ShopMountsLeft");
	self.shopMountsRight        = getglobal("ShopMountsRight");
	self.shopMountsRightBoxListView = getglobal("ShopMountsRightBoxListView");
	self.shopMountsLeftRoleView = getglobal("ShopMountsLeftRoleView");
	self.shopMountsLeftTipFrame = getglobal("ShopMountsLeftTipFrame");
	self.shopMountsRightParticle = getglobal("ShopMountsRightMountBtnParticle");
	local path ="particles/ui_bg_xingxing.ent"
	if gFunc_isFileExist(path) then
		-- 参数解析：（path, x, y, z） x(值越大越靠右) y(值越大越靠上) z(值越大模型越小)
		self.shopMountsRightParticle:addBackgroundEffect(path, 0, 100, -410)
	end
    self.shopMountsRightBoxListViewPlane = self:GetChild("RightBoxListViewPlane")
    self.curSelectMountsCellIndex=1
end

--坐骑: 使用按钮状态.(未解锁和已拥有): 参考: SetStoreHorseBtn().
function ShopMountsView:RideUseBtnState(item, horseId)
	local useBtn		= self:GetChild("UseBtn", item);
	local name			= self:GetChild("Name", useBtn);
	local bkg			= self:GetChild("Bkg", useBtn);
	local bkg1			= self:GetChild("Bkg1", useBtn);

	-- local level = AccountManager:getAccountData():getHorseLevel(horseId);
	--判断该坐骑有没有限时体验
	local level = self:GetMaxHorseLevel(horseId)
	--使不可用.
	useBtn:Disable(false);
	bkg1:SetSize(130, 47);
	bkg:Hide()
	bkg1:Show();
	if level == -1 then						--1. 未解锁
		print("Ride Don`t Lock!!!");
		--bkg1:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		bkg1:SetTexUV("img_board_load_gray");
		name:SetText(GetS(3471));
		name:SetTextColor(88, 88, 88);
	else 									--2. 已拥有
		print("Ride Have Locked!!!");
		--bkg1:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		bkg1:SetTexUV("img_board_load_");
		name:SetText(GetS(8008));
		name:SetTextColor(0, 151, 37);
	end
end
--更新单个坐骑格子
function ShopMountsView:UpdateRideItem(item, horseId,rideHorseTagList)
	local level = 1;
	level = AccountManager:getAccountData():getHorseLevel(horseId);
	if level == -1 then
		level = 1;
	end
	local storeHorseDef = DefMgr:getStoreHorseByID(horseId + level);
	if storeHorseDef ~= nil then
		local icon = self:GetChild("Icon", item);
		local name = self:GetChild("Name", item);
		local monsterDef 	= DefMgr:getMonsterDef(storeHorseDef.BaseHorseID + level);
		--1. 头像
		icon:SetTexture("ui/rideicons/"..storeHorseDef.HeadID..".png");
		--2. 名字
		name:SetText(monsterDef.Name);
		--3. 使用按钮
		self:RideUseBtnState(item, horseId);
		--更新tag
		local maxTag = self:GetHorseMaxTag(horseId,rideHorseTagList)
		self:UpdateHorseTag(item,horseId,rideHorseTagList,maxTag)
	end
end

--解锁按钮状态(已购买, 未购买):
function ShopMountsView:UpadteRideBuyBtnState(horseId, isPreviw,previewLevel,rideHorseTagList)
	local unlockBtn		= self:GetChild("BuyBtn", self.shopMountsLeft);
	local ActivateBtn 	= self:GetChild("ActivateBtn", self.shopMountsLeft);
	local openUpLvBtn	= self:GetChild("UpLvBtn", self.shopMountsLeft);
	local shareBtn		= self:GetChild("ShareBtn", self.shopMountsLeft);
	local useBtn        = self:GetChild("SelectUseBtn",self.shopMountsLeft);
	local level = AccountManager:getAccountData():getHorseLevel(horseId);
	local horseDef = nil;
	if level == -1 then				--未解锁
		print("UnLock !!!");
		openUpLvBtn:Hide();
		ActivateBtn:Hide();
		-- unlockBtn:Show();
		shareBtn:Hide();
		-- useBtn:Hide();
		horseDef = DefMgr:getStoreHorseByID(horseId + 1);
		self:ShowLimitUseBtn(horseId,previewLevel,useBtn,unlockBtn,rideHorseTagList)
		--解锁按钮
		self:UpdateRideBtn_State(unlockBtn, horseDef);
	else							--已解锁, 升级
		horseDef = DefMgr:getStoreHorseByID(horseId + level + 1);
		if horseDef == nil then		--已达到最高级, 不能升级
			Log("Is Most Level !!!");
			horseDef = DefMgr:getStoreHorseByID(horseId + level);
			openUpLvBtn:Hide();
			ActivateBtn:Hide();
			shareBtn:Show();
			useBtn:Show();
			useBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
		else 						--已解锁, 可以升级
			print("Have Lock, Can UpLevel !!!");
			if isPreviw then
				--预览时, 显示升级按钮   
				openUpLvBtn:Hide();
				shareBtn:Hide();
				if Prelevel and Prelevel < 2 then --不知道的全局变量
					useBtn:Show();
					ActivateBtn:Hide();
				else
					-- ActivateBtn:Show();
					-- useBtn:Hide();
					unlockBtn:Hide()
					--升级按钮
					self:UpdateRideBtn_State(ActivateBtn, horseDef);
					self:ShowLimitUseBtn(horseId,previewLevel,useBtn,ActivateBtn,rideHorseTagList)
				end
			else
				--不是预览时, 显示预览按钮.
				openUpLvBtn:Show();
				ActivateBtn:Hide();
				shareBtn:Show();
			end
		end
		unlockBtn:Hide();
	end
end

--坐骑通用: 购买/ 升级按钮状态
--如购买: type = horseDef.UnlockType(用什么解锁), needNum = horseDef.UnlockNum(解锁需要道具数量), ItemID = horseDef.UnlockItemID(解锁道具ID).
function ShopMountsView:UpdateRideBtn_State(btnUI, horseDef)
	print("ShopMountsView:UpdateRideBtn_State ");
	if horseDef ~= nil then
		local btnIcon	= self:GetChild("Icon", btnUI);
		local btnCost	= self:GetChild("Cost", btnUI);
		local needNum 	= horseDef.UnlockNum;
		local ItemID 	= horseDef.UnlockItemID;
		local Type 		= horseDef.UnlockType;

		if Type == 1 or Type == 3 then --道具
			local hasNum = AccountManager:getAccountData():getAccountItemNum(ItemID);

			if hasNum > needNum then
				hasNum = needNum;
			end

			local text = hasNum.."/"..needNum;
			SetItemIcon(btnIcon, ItemID);
			btnCost:SetText(text, 55, 54, 51);
		elseif Type == 2 or  Type == 4 or Type == 5 then
			local hasNum = 0
			btnIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
			if Type == 2 then --迷你币
				hasNum = AccountManager:getAccountData():getMiniCoin();
				btnIcon:SetTexUV("icon_coin");
			elseif Type == 4 then --迷你点
				hasNum =  AccountManager:getAccountData():getADPoint();
				btnIcon:SetTexUV("icon10009")
			elseif Type == 5 then --迷你豆
				hasNum = AccountManager:getAccountData():getMiniBean();
				btnIcon:SetTexUV("icon_minidou")
			end
			if hasNum > needNum then
				hasNum = needNum;
			end
			local text = hasNum.."/"..needNum;

			btnCost:SetText(text, 55, 54, 51);


		end
	end
end

------------------坐骑技能tips------------------
function ShopMountsView:UpdateRideTipFrameShowState(horseId, isPreviw, previewLevel)
	if self.shopMountsLeftTipFrame:IsShown() then
		self.shopMountsLeftTipFrame:Hide();
	else
		self.shopMountsLeftTipFrame:Show();
		self:UpdateRideTipInfo(horseId, isPreviw, previewLevel)
	end
end

function ShopMountsView:UpdateRideTipInfo(horseId, isPreviw, previewLevel)
	if not self.shopMountsLeftTipFrame:IsShown() then  return;	end
	--print("ShopMountsView:UpdateRideTipInfo:", horseId, isPreviw);
	-- local level = AccountManager:getAccountData():getHorseLevel(horseId);
	-- if level == -1 then
	-- 	level = 1;
	-- elseif isPreviw then
	-- 	--预览下一级
	-- 	level = level + 1;
	-- end
	local level = previewLevel;

	local storeHorseDef = DefMgr:getStoreHorseByID(horseId + level) ;
	if storeHorseDef ~= nil then
		print("OK!!!");
		--信息
		local horseDef 	= DefMgr:getHorseDef(storeHorseDef.BaseHorseID + level);
		local hp 		= self:GetChild("Hp", self.shopMountsLeftTipFrame);
		local speed		= self:GetChild("Speed", self.shopMountsLeftTipFrame);
		local jump		= self:GetChild("Jump", self.shopMountsLeftTipFrame);

		hp:SetText(horseDef.MinHP);
		speed:SetText(horseDef.MinLandSpeed);
		jump:SetText(horseDef.MinJumpHeight);

		--技能
		self:SetRideSkill(storeHorseDef);
	else

	end
end

function ShopMountsView:SetRideSkill(storeHorseDef)
	--技能: 参考: SetHorseSkill(storeHorseDef);
	print("ShopMountsView:SetRideSkill");
	local skillList = self:GetChild("SkillList", self.shopMountsLeftTipFrame);
	skillList:resetOffsetPos();
	local PanelNeedShowItemCount = 0
	local y = 0
	for i=1, 4 do
		local skill = self:GetChild("Skill" .. i, skillList);
		if storeHorseDef.Skill[i - 1] > 0 then
			--已解锁
			skill:Show();
			skill:SetPoint("topleft", self:GetChild("Plane",skillList):GetName(), "topleft", 0, y)
			PanelNeedShowItemCount = PanelNeedShowItemCount + 1
			--skill:SetClientID(storeHorseDef.Skill[i - 1]);
			local normal = self:GetChild("Normal", skill);
			local desc   = self:GetChild("Desc", skill);
			local horseAbilityDef = DefMgr:getHorseAbilityDef(storeHorseDef.Skill[i-1]);

			--1. 技能图标
			if horseAbilityDef ~= nil then
				normal:SetTexture("ui/rideskillicons/"..horseAbilityDef.Icon..".png");
			end

			--2. 技能描述
			local text = "" .. horseAbilityDef.Name .. "：" .. horseAbilityDef.Desc;
			desc:SetText(text);
			local width = desc:GetTextExtentWidth(text)
			local height = math.ceil(width/260) * 19
			desc:SetSize(260, height)

			y = PanelNeedShowItemCount*(90+20)
		else
			skill:Hide();
		end
	end
	if PanelNeedShowItemCount == 4 then
		self:GetChild("Plane",skillList):SetSize(378,PanelNeedShowItemCount*90+60);
		self:GetChild("Plane",skillList):SetPoint("top",skillList:GetName(),"top",0,0)
	else
		self:GetChild("Plane",skillList):SetSize(378,335);
	end
end
-----------------end---------------------

--更新左侧ui，之前一定要调用ShopMountsView:DetachRideView对模型解绑
function ShopMountsView:UpdateRideLeftUI(horseId, isPreviw, previewLevel, haveUseLevel, rideHorseTagList)
	local isSwitchSuccess = false;
	if not horseId then return isSwitchSuccess; end
	--2.绑定模型
	local unlockLevel;
	local level = AccountManager:getAccountData():getHorseLevel(horseId);
	unlockLevel = level;
	if level == -1 then
		level = 1;
	else
		if isPreviw == true then
			--预览升级
			level = level + 1;
		end
	end
	if isPreviw and previewLevel then
		level = previewLevel;
	end
	local storeHorseDef = DefMgr:getStoreHorseByID(horseId + level);

	if storeHorseDef then
		print("OK!!!");
		--切换成功更新CurSelectRideIndex
		isSwitchSuccess = true;
		local horse = UIActorBodyManager:getHorseBody(horseId + level, false);
		local StoreFrameRoleView = self.shopMountsLeftRoleView;

		horse:attachUIModelView(StoreFrameRoleView, 0, false);
		StoreFrameRoleView:setRotateAngle(40);

		if true then
			StoreFrameRoleView:playActorAnim(100108, 0);
			ClientMgr:playStoreSound2D("sounds/storehorse/"..storeHorseDef.Sound..".ogg");
		else
			StoreFrameRoleView:playActorAnim(100100, 0);
		end

		local monsterDef = DefMgr:getMonsterDef(horseId+level);
		if monsterDef ~= nil and monsterDef.Effect ~= nil and monsterDef.Effect ~= "" then
			StoreFrameRoleView:playEffect(monsterDef.Effect, 0);
		else
			StoreFrameRoleView:playEffect(1038, 0);
		end
		-- horse:setScale(0.7); --StoreFrameRoleView:setActorScale(0.7, 0.7, 0.7);

		--针对月亮模型的问题特殊处理
		if horseId == 3478 then
			horse:setScale(0.7)
			StoreFrameRoleView:setActorPosition(0,-170,-50)
		elseif horseId >= 3486 and horseId <= 3487 then
			horse:setScale(1.7)
			StoreFrameRoleView:setActorPosition(0,-70,-50)
		elseif horseId >= 3488 and horseId <= 3489 then
			horse:setScale(1.2)
			StoreFrameRoleView:setActorPosition(0,-70,-50)
		elseif horseId == SANTA_SLEIGH0 or horseId == SANTA_SLEIGH1 or horseId == SANTA_SLEIGH2 then
			horse:setScale(0.7)
			StoreFrameRoleView:setActorPosition(0,-60,-50)
		elseif horseId >= 3490 and horseId <= 3493 then
			horse:setScale(0.3)
			StoreFrameRoleView:setActorPosition(0,-70,-50)
		elseif horseId >= 3495 and horseId <= 3501 then --莲花坐骑
			horse:setScale(0.5)
			StoreFrameRoleView:setActorPosition(0,-70,-50)
		else
			horse:setScale(0.9)
			StoreFrameRoleView:setActorPosition(0,-70,-30)
		end
		--设置名字
		local name = self:GetChild("Name", self.shopMountsLeft);
		local text = monsterDef.Name;
		if isPreviw == true and unlockLevel <  level then
			--预览升级
			text = text .. GetS(216);
		end
		name:SetText(text);
	end

	--3. 购买按钮
	self:UpadteRideBuyBtnState(horseId, isPreviw,previewLevel,rideHorseTagList);

	--4. 技能提示框
	self:UpdateRideTipInfo(horseId, true, previewLevel);

	self:UpdateUseBtn(unlockLevel, level, haveUseLevel,horseId);

	return isSwitchSuccess;
end

--取消绑定当前坐骑模型
function ShopMountsView:DetachRideView(horseId, isPreviw, previewLevel)
	print("ShopMountsView:DetachRideView: index = ", horseId);
	if not horseId then return;	end
	local level = AccountManager:getAccountData():getHorseLevel(horseId);
	if level == -1 then
		level = 1;
	else
		if isPreviw == true then
			--预览升级
			level = level + 1;
		end
	end

	if isPreviw and previewLevel then
		level = previewLevel;
	end

	local storeHorseDef = DefMgr:getStoreHorseByID(horseId + level) ;
	if storeHorseDef then
		local horse = UIActorBodyManager:getHorseBody(horseId + level, false);
		local StoreFrameRoleView = self.shopMountsLeftRoleView;

		if horse then
			--StoreFrameRoleView:stopEffect(1038, 0);
			horse:detachUIModelView(StoreFrameRoleView);
		end
	end
end

function ShopMountsView:GetLeftRotateView()
	return self.shopMountsLeftRoleView;
end

--刷新'等级预览'框
function ShopMountsView:UpdateLevelPreview(canShow, horseId, rideHorseTagList)
	local frame = self:GetChild("LevelPreview", self.shopMountsLeft);	
	if canShow and horseId then
		frame:Show();
		local horseCount = 0
		for i = 1, self.define.horselevelCount do
			local btn = self:GetChild("Box" .. i, frame);
			local newHorseId = horseId + i
			local storeHorseDef = DefMgr:getStoreHorseByID(newHorseId);
			if storeHorseDef then
				local monsterDef = DefMgr:getMonsterDef(newHorseId);
				if monsterDef and horseId == storeHorseDef.BaseHorseID then
					local btnBg = self:GetChild("Bg", btn);
					local btnIcon = self:GetChild("Icon", btn);
					btn:Show();
					horseCount = horseCount + 1
					btnIcon:SetTexture("ui/rideicons/"..storeHorseDef.HeadID..".png");
					-- local level = AccountManager:getAccountData():getHorseLevel(horseId)
					local level = self:GetMaxHorseLevel(horseId)
					if level < i then --未解锁
						btnBg:SetTexUV("img_icon_lignt")
					else
						btnBg:SetTexUV("img_icon_lignt_y")	
					end
					self:UpdateHorseTag(btn,newHorseId,rideHorseTagList,nil)
				else
					btn:Hide();
				end
			else
				btn:Hide();
			end
		end
		local horsePreviewBg =self:GetChild("Bg", frame);
		if horseCount > 1 then
			local bgheight = 150 + (horseCount -1) * 62
			horsePreviewBg:SetSize(80,bgheight)
		else
			horsePreviewBg:SetSize(80,150)
		end
	else
		frame:Hide();
	end
end

--刷新'等级预览'按钮状态
function ShopMountsView:UpdateLevelPreviewBtnState(checkedIndex,horseId,rideHorseTagList)
	for i = 1, self.define.horselevelCount do
		local btn = self:GetChild("LevelPreviewBox" .. i, self.shopMountsLeft);
		local checked = self:GetChild("Check", btn);
		if i == checkedIndex then
			checked:Show();
			self:UpdateHorseLimitTime(horseId,i,rideHorseTagList)
		else
			checked:Hide();
		end
	end
end

function ShopMountsView:UpdateUseBtn(unlockLevel, previewLevel, haveUseLevel,horseId)
	-- if self:GetChild("SelectUseBtn", self.shopMountsLeft):IsShown() ~= true then
	-- 	return;
	-- end
	-- --玩家只解锁了等级一,只能使用一个，变为已使用
	-- if (unlockLevel < 2 ) then
	-- 	self:ChangeUseBtn(true);
	-- 	return;
	-- end
	-- --没选过默认是解锁等级
	-- if haveUseLevel == nil then haveUseLevel = unlockLevel end;

	-- if (haveUseLevel == previewLevel) then
	-- 	self:ChangeUseBtn(true);
	-- 	return;
	-- end

	-- self:ChangeUseBtn(false);

	if haveUseLevel == nil then haveUseLevel = unlockLevel end
	if (haveUseLevel == previewLevel) then
		self:ChangeUseBtn(true)
		return
	end
	local level = AccountManager:getAccountData():getHorseLevel(horseId)
	local maxhorselv,maxhorseid,expireTime = self:GetMaxHorseLevel(horseId)
	if level == -1 then --未解锁
		if expireTime and expireTime ~= 0 then
			self:ChangeUseBtn(false)
		end
	else
		self:ChangeUseBtn(false)
	end
end

function ShopMountsView:ChangeUseBtn(gray)
	if gray == true then
		self:GetChild("SelectUseBtn" ,self.shopMountsLeft):Disable(true);
		self:GetChild("SelectUseBtnName" ,self.shopMountsLeft):SetText(GetS(8008));
	else
		self:GetChild("SelectUseBtn" ,self.shopMountsLeft):Enable(false);
		self:GetChild("SelectUseBtnName", self.shopMountsLeft):SetText(GetS(8628));
	end
end

--刷新部件列表
function ShopMountsView:UpdateRightBoxListView(isStatic)
	local isStatic = isStatic or false 
	local listViewDef = self.define.RightBoxListView
	listViewDef.width = self.shopMountsRightBoxListView:GetRealWidth2()
	listViewDef.height = self.shopMountsRightBoxListView:GetRealHeight2() + 24

	self.shopMountsRightBoxListView:initData(listViewDef.width,listViewDef.height,0,listViewDef.cellCountOfRow,isStatic)
end

--部件刷新
function ShopMountsView:UpdateMountsCell(index,rideHorseIdList,rideHorseTagList)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local cell,uiIndex = self.shopMountsRightBoxListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = self.shopMountsRightBoxListView:GetName() .. "Item" .. uiIndex 
		local templateName = "ShopMountsListItemTemplate"
		local tableViewName = self.shopMountsRightBoxListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
    cell:Show()
    
	--根据数据刷新cell
	self:UpdateMountsCellUI(index,cell,rideHorseIdList,rideHorseTagList)

	--返回cell
	return cell
end

--获取部件滑动列表
function ShopMountsView:GetRightBoxListView()
	return self.shopMountsRightBoxListView
end

--刷新cell
function ShopMountsView:UpdateMountsCellUI(index,cell,rideHorseIdList,rideHorseTagList)
    if index <= #rideHorseIdList then
        if rideHorseIdList and rideHorseIdList[index] then
            self:UpdateRideItem(cell, rideHorseIdList[index],rideHorseTagList)
        end

        --选中高亮
        local check = self:GetChild("Check", cell)
        if index == self.curSelectMountsCellIndex then
            check:Show()
        else
            check:Hide()
        end
    else
        cell:Hide()
    end
end

--更新坐骑单元高亮
function ShopMountsView:UpdateMountsCellHighLight(index, CellCount,rideHorseIdList)
    --赋值索引
    self.curSelectMountsCellIndex = index

    for i=1, CellCount do
        local cell = self.shopMountsRightBoxListView:cellAtIndex(i-1)
        if cell and index == i then
            --选中高亮
            local check = self:GetChild("Check", cell)
            check:Show()
        elseif cell and index ~= i then
            local check = self:GetChild("Check", cell)
            check:Hide()
        end
    end
    
    local item = self.shopMountsRightBoxListView:cellAtIndex(self.curSelectMountsCellIndex-1)
    if item then
        self:RideUseBtnState(item, rideHorseIdList[self.curSelectMountsCellIndex])
    end
end

--更新坐骑标签 限时>典藏>活动>限定
function ShopMountsView:UpdateHorseTag(item,horseId,rideHorseTagList,maxTag)
	local tagFrame = self:GetChild("Tag",item)
	local tag = nil
	if maxTag then
		tag = maxTag
		if tag == 1 or tag == 2 or tag == 3 or tag == 4 then --限定,限时,典藏,活动,0 不显示
			tagFrame:Show()
			self:GetChild("TagBg",tagFrame):SetTexUV(self.define.HorseTag[tag].uvName)
			self:GetChild("Name",tagFrame):SetText(self.define.HorseTag[tag].name)
		else
			tagFrame:Hide()
		end 
	else
		local ishow,tagInfo = self:FindHorseTag(horseId,rideHorseTagList)	
		if ishow then
			local tag = tagInfo.tag
			if tag == 1 or tag == 2 or tag == 3 or tag == 4 then --限定,限时,典藏,活动,0 不显示
				tagFrame:Show()
				self:GetChild("TagBg",tagFrame):SetTexUV(self.define.HorseTag[tag].uvName)
				self:GetChild("Name",tagFrame):SetText(self.define.HorseTag[tag].name)
			else
				tagFrame:Hide()
			end 
		else
			tagFrame:Hide()
		end
	end
end

function ShopMountsView:FindHorseTag(horseId,rideHorseTagList)
	for i=1, #(rideHorseTagList) do
		if rideHorseTagList[i].horseid == horseId then
			return true,rideHorseTagList[i]
		end
	end
	return false,nil
end

--更新坐骑限时或体验时间 体验优先于购买
function ShopMountsView:UpdateHorseLimitTime(horseId,index,rideHorseTagList)
	local limitTimeFrame = self:GetChild("LimitTime",self.shopMountsLeft)
	local level = AccountManager:getAccountData():getHorseLevel(horseId)
	local limitTimeText = self:GetChild("Time",limitTimeFrame)
	local newHorseID = horseId +index
	local ishow,tagInfo = self:FindHorseTag(newHorseID,rideHorseTagList)
	local limitLevel,maxhorseid,expireTime = self:GetMaxHorseLevel(horseId)
	--先判断当前坐骑是否解锁
	if level >= index then--坐骑解锁 如解锁等级level= -1,未解锁,level = 1时，当前index = 1
		limitTimeFrame:Hide()
	else --未解锁 如 1,2,3,4,5,6  解锁是2,限时是5
		if limitLevel == -1 then --没有限时体验
			if ishow and tagInfo.tag == 2 then--该等级只有限时购买
				self:ShowLimitBuy(limitTimeFrame,limitTimeText,newHorseID,rideHorseTagList)
			else
				limitTimeFrame:Hide()
			end
		else
			if index > limitLevel then
				if ishow and tagInfo.tag == 2 then--该等级只有限时购买
					self:ShowLimitBuy(limitTimeFrame,limitTimeText,newHorseID,rideHorseTagList)
				else
					limitTimeFrame:Hide()
				end
			else
				local limitHorseNum = self:GetLimitHorseNum(horseId)
				if limitHorseNum == 1 then
					if expireTime and expireTime > 0 then	--该等级限时购买，限时体验都有
						self:ShowLimitUse(limitTimeFrame,limitTimeText,horseId,index,rideHorseTagList,expireTime)
					end
				else
					--检测当前等级是否有限时体验
					local islimit,expireTime = self:CheckLimitHorseLevel(horseId,index)
					if islimit then--限时体验
						if expireTime and expireTime > 0 then	--该等级限时购买，限时体验都有
							self:ShowLimitUse(limitTimeFrame,limitTimeText,horseId,index,rideHorseTagList,expireTime)
						end
					else--没有限时体验
						if ishow and tagInfo.tag == 2 then--该等级只有限时购买
							self:ShowLimitBuy(limitTimeFrame,limitTimeText,newHorseID,rideHorseTagList)
						else
							limitTimeFrame:Hide()
						end
					end
				end		
			end
		end
	end
end

function ShopMountsView:ShowLimitUse(limitTimeFrame,limitTimeText,horseId,index,rideHorseTagList,expireTime)
	local curTime = AccountManager:getSvrTime()
	local newHorseID = horseId +index
	local ishow,tagInfo = self:FindHorseTag(newHorseID,rideHorseTagList)
	if curTime > expireTime then
		--限时体验且已过时间
		if ishow and tagInfo.tag == 2 then--该等级只有限时购买
			limitTimeFrame:Show()
			if tagInfo.BeginTime > 0 and tagInfo.EndTime > 0 and ((tagInfo.BeginTime > curTime) or (curTime > tagInfo.EndTime)) then
				--限时出售且已过时间或尚未开始
				limitTimeText:SetText(GetS(3157))
				limitTimeFrame:SetPoint("top","ShopMountsLeftName","bottom",48,4)
			else
				local limitTime = tagInfo.EndTime - curTime
				local day,hour,minute = GetDayTime(limitTime)
				limitTimeText:SetText(GetS(612,day,hour,minute))
				limitTimeFrame:SetPoint("top","ShopMountsLeftName","bottom",0,4)
			end
		else
			limitTimeFrame:Hide()
		end
	else
		limitTimeFrame:Show()
		local limitTime = expireTime - curTime
		local day,hour,minute = GetDayTime(limitTime)
		limitTimeText:SetText(GetS(624,day,hour,minute))
		limitTimeFrame:SetPoint("top","ShopMountsLeftName","bottom",0,4)
	end
end

function ShopMountsView:ShowLimitBuy(limitTimeFrame,limitTimeText,newHorseID,rideHorseTagList)
	local curTime = AccountManager:getSvrTime()
	local ishow,tagInfo = self:FindHorseTag(newHorseID,rideHorseTagList)
	limitTimeFrame:Show()
	if tagInfo.BeginTime > 0 and tagInfo.EndTime > 0 and ((tagInfo.BeginTime > curTime) or (curTime > tagInfo.EndTime)) then
		--限时出售且已过时间或尚未开始
		limitTimeText:SetText(GetS(3157))
		limitTimeFrame:SetPoint("top","ShopMountsLeftName","bottom",48,4)
	else
		local limitTime = tagInfo.EndTime - curTime
		local day,hour,minute = GetDayTime(limitTime)
		limitTimeText:SetText(GetS(612,day,hour,minute))
		limitTimeFrame:SetPoint("top","ShopMountsLeftName","bottom",0,4)
	end
end

--Tag优先显示 限时＞典藏＞活动＞限定
function ShopMountsView:GetHorseMaxTag(horseId,rideHorseTagList)
	local maxTag = 0
	local tagTab = {}
	for i = 1, self.define.horselevelCount do
		local newHorseID = horseId + i
		local storeHorseDef = DefMgr:getStoreHorseByID(newHorseID)
		if storeHorseDef and horseId == storeHorseDef.BaseHorseID then
			local ishow,tagInfo = self:FindHorseTag(newHorseID,rideHorseTagList)
			if ishow then
				local tag = tagInfo.tag
				if tag == 2 then --排序需要 限时(2)＞典藏(3)＞活动(4)＞限定(1),[100-110]此区间值用于排序
					tag = 104
				elseif tag == 3 then
					tag = 103
				elseif tag == 4 then
					tag = 102
				elseif tag == 1 then
					tag = 101
				end
				table.insert(tagTab, tag)
			end
		end
	end
	if tagTab and next(tagTab) then	
		table.sort(tagTab,function (a,b) return a > b end)
		maxTag = tagTab[1]
		if maxTag == 104  then
			maxTag = 2
		elseif maxTag == 103 then
			maxTag = 3
		elseif maxTag == 102 then
			maxTag = 4
		elseif maxTag == 101 then
			maxTag = 1
		end
	end
	return maxTag
end

--获取限时体验坐骑等级
function ShopMountsView:GetMaxHorseLevel(horseId)
	if AccountManager:getAccountData().getHorseLevel_all then
		local horseInfo = AccountManager:getAccountData():getHorseLevel_all(horseId)
		if horseInfo and next(horseInfo) then
			table.sort(horseInfo,function (a,b) return a.RiderLevel > b.RiderLevel end)
			if horseInfo[1].ExpireTime then
				return horseInfo[1].RiderLevel,horseInfo[1].RiderID,horseInfo[1].ExpireTime
			else
				return horseInfo[1].RiderLevel,horseInfo[1].RiderID
			end
		else
			return -1,0,0
		end
	else
		local level = AccountManager:getAccountData():getHorseLevel(horseId)
		return level,horseId,0
	end
end

function ShopMountsView:ShowLimitUseBtn(horseId,index,useBtn,unlockBtn,rideHorseTagList)
	local curTime = AccountManager:getSvrTime()
	local islimit,expireTime = self:CheckLimitHorseLevel(horseId,index)
	local level = self:GetMaxHorseLevel(horseId)
	--限时体验
	if islimit and expireTime > 0 then
		--当前限时没结束
		if curTime <= expireTime then
			useBtn:Show()
			unlockBtn:Show()
			useBtn:SetPoint("bottom","ShopMountsLeft","bottom",-90,-10)
			unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",90,-10)
		else
			useBtn:Hide()
			unlockBtn:Show()
			useBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
			unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
		end
	else
		local newHorseID = horseId + index
		local ishow,tagInfo = self:FindHorseTag(newHorseID,rideHorseTagList)
		if ishow and tagInfo.tag == 2 then
			if tagInfo.BeginTime > 0 and tagInfo.EndTime > 0 and ((tagInfo.BeginTime > curTime) or (curTime > tagInfo.EndTime)) then
				unlockBtn:Hide()
				useBtn:Hide()
				useBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
				unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
			else
				if level < index then
					useBtn:Hide()
					unlockBtn:Show()
					useBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
					unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
				else
					useBtn:Show()
					unlockBtn:Show()
					useBtn:SetPoint("bottom","ShopMountsLeft","bottom",-90,-10)
					unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",90,-10)
				end
			end
		else
			if level < index then
				useBtn:Hide()
				unlockBtn:Show()
				useBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
				unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",0,-10)
			else
				useBtn:Show()
				unlockBtn:Show()
				useBtn:SetPoint("bottom","ShopMountsLeft","bottom",-90,-10)
				unlockBtn:SetPoint("bottom","ShopMountsLeft","bottom",90,-10)
			end
		end
	end
end

function ShopMountsView:CheckLimitHorseLevel(horseId,level)
	if AccountManager:getAccountData().getHorseLevel_all then
		local horseInfo = AccountManager:getAccountData():getHorseLevel_all(horseId)
		if horseInfo and next(horseInfo) then
			for i = 1, #horseInfo do
				if horseInfo[i].ExpireTime and horseInfo[i].RiderLevel == level then
					return true,horseInfo[i].ExpireTime
				end
			end
		else
			return false,0
		end
	else
		return false,0
	end
end

function ShopMountsView:RefreshMiniBeanOrMiniPoint(horseId)
	local level = AccountManager:getAccountData():getHorseLevel(horseId)
	local unlockBtn		= self:GetChild("BuyBtn", self.shopMountsLeft);
	local ActivateBtn 	= self:GetChild("ActivateBtn", self.shopMountsLeft);
	local horseDef = nil
	if level == -1 then	
		horseDef = DefMgr:getStoreHorseByID(horseId + 1)
		--解锁按钮
		self:UpdateRideBtn_State(unlockBtn, horseDef)
	else
		horseDef = DefMgr:getStoreHorseByID(horseId + level + 1);
		self:UpdateRideBtn_State(ActivateBtn, horseDef)
	end

end

function ShopMountsView:GetLimitHorseNum(horseId)
	local num = 0
	if AccountManager:getAccountData().getHorseLevel_all then
		local horseInfo = AccountManager:getAccountData():getHorseLevel_all(horseId)
		if horseInfo and next(horseInfo) then
			for i = 1, #horseInfo do
				if horseInfo[i].ExpireTime and horseInfo[i].ExpireTime > 0 then
					num = num + 1
				end
			end	
		end
		return num
	else
		return num
	end
end