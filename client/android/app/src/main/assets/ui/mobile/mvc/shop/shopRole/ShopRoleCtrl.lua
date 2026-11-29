--声明
local ShopRoleCtrl = Class("ShopRoleCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopRoleCtrl:Create(param)
	return ClassList["ShopRoleCtrl"].new(param)
end

--初始化
function ShopRoleCtrl:Init(param)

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
end

--启动
function ShopRoleCtrl:Start()
	local LeftRotateView = self.view:GetLeftRotateView();
	LeftRotateView:setCameraWidthFov(30);
	LeftRotateView:setCameraLookAt(0, 220, -1200, 0, 128, 0);
	LeftRotateView:setActorPosition(0, 0, -320);
end

--刷新
function ShopRoleCtrl:Refresh()
	--选中一个角色
	local roleId = AccountManager:getRoleModel();
	local index	 = self.model:GetIndexByRoleId(roleId);
    self:SelectRole(index, true);
    
    --刷新列表
	self.view:UpdateRightBoxListView()
end

--显示
function ShopRoleCtrl:Show()
	local curIndex = self.model:GetCurSelectRoleIndex();
	self.view:UpdateRoleLeftUI(self.model:GetRoleId(curIndex));
end
--隐藏
function ShopRoleCtrl:Hide()
	local curIndex = self.model:GetCurSelectRoleIndex();
	self.view:DetachView(self.model:GetRoleId(curIndex));
end

--切换角色;
function ShopRoleCtrl:SelectRole(index, isItemLayout)
	print("ShopMountsCtrl:SelectRide: index = ", index);
	--1. 更新信息选中格子高亮等
	--self.view:UpdateRoleItemList(self.model:GetRoleIdList(), index, isItemLayout);

	--2. 取消绑定模型
	local curIndex = self.model:GetCurSelectRoleIndex();
	self.view:DetachView(self.model:GetRoleId(curIndex));

	--3.  切换
	local isSwitchSuccess = self.view:UpdateRoleLeftUI(self.model:GetRoleId(index));
	if isSwitchSuccess then
		--4. 设置当前索引
        self.model:SetCurSelectRoleIndex(index);

        -- 更新使用按钮状态
        for i = 1, self.model:GetRoleIdListNum() do
            local roleCell = self.view:GetRightBoxListView():cellAtIndex(i-1)
            if roleCell then
                local genuisLv = AccountManager:getAccountData():getGenuisLv(self.model:GetRoleIdList()[i])
                self.view:UpdateUseBtnState(genuisLv, self.model:GetRoleIdList()[i], roleCell)
            end
        end
        
        --更新角色单元高亮
        self.view:UpdateRoleCellHighLight(index, self:GetRoleCellCount())
	end
end

--点击角色格子
function ShopRoleCtrl:ShopRoleItemBtnClicked()
	print("ShopRoleCtrl:ShopRoleItemBtnClicked")
	local index = this:GetClientID();
	self:SelectRole(index+1);
end

--角色:"使用"按钮
function ShopRoleCtrl:ShopRoleItemUseBtnClicked()
	print("ShopRoleCtrl:ShopRoleItemUseBtnClicked")
	local parentItem = this:GetParentFrame();
    local id = parentItem:GetClientID();
    id = id + 1
	local roleId = self.model:GetRoleId(id);
	if not roleId then return end
	local geniusLv = AccountManager:getAccountData():getGenuisLv(roleId);
	local roleDef = DefMgr:getRoleDef(roleId, geniusLv);
	print("id = " .. id .. ", roleId = " .. roleId);
	if geniusLv == nil or geniusLv < 0 then
		--未解锁
		print("Don`t Lock!!!");
		if geniusLv then
			print("geniusLv = " .. geniusLv);
		end
		return;
	end

	if roleId == AccountManager:getRoleModel() then
		print("Have Used !!!");
		return;
	end

	print("geniusLv = " .. geniusLv .. ", id = " .. id);

	if AccountManager:useRoleModel(roleId) then
		print("Use Successful!!!");
		if ClientCurGame:isInGame() then
			local index = CurMainPlayer:composePlayerIndex(roleId, AccountManager:getAccountData():getGenuisLv(roleId), AccountManager:getRoleSkinModel());
			local seatid = AccountManager:avatar_seat_current();
			if seatid and seatid > 0 then
				local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
				if player then
					CurMainPlayer:changePlayerModel(index, player:getBody():getMutateMob(), tostring(seatid))
				end
			else
				local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
				if player then
					CurMainPlayer:changePlayerModel(index, player:getBody():getMutateMob())
				end
			end

		end

		if geniusLv > 0 then
			ShowGameTips(GetS(3599, roleDef.Name, roleDef.GeniusName), 3);
		else
			ShowGameTips(GetS(615, roleDef.Name), 3);
		end

		--使用角色成功, 切换角色.
		self:SelectRole(id, true);

		--切换主页头像
		GetInst("UIManager"):GetCtrl("Shop"):ReSetAllHead()
	else
		Log("Use Failed!!!");
		ShowGameTips(GetS(3865), 3);
	end

end

--角色技能tips
function ShopRoleCtrl:ShopRoleLeftTipBtnClicked()
	print("ShopRoleCtrl:ShopRoleLeftTipBtnClicked")
	local curIndex = self.model:GetCurSelectRoleIndex();
	self.view:UpdateRoleTipFrameShowState(self.model:GetRoleId(curIndex))
end
function ShopRoleCtrl:ShopRoleLeftTipFrameClicked()
	this:Hide();
end

--角色旋转相关
function ShopRoleCtrl:RoleRotateBtnMouseDown()
	self.rotateAngle = self.view:GetLeftRotateView():getRotateAngle()
end
function ShopRoleCtrl:RoleRotateBtnMouseMove()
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


function ShopRoleCtrl:ShopRoleLeftBuyBtnClicked()
	Log("ShopRoleCtrl:ShopRoleLeftBuyBtnClicked:");
	local curIndex = self.model:GetCurSelectRoleIndex();
	local model = self.model:GetRoleId(curIndex);

	if model then
		local roleDef = DefMgr:getRoleDef(model, 0);
		if roleDef  ~= nil then
			if roleDef.ULConsumeType == 1 or roleDef.ULConsumeType == 3 then		--确认解锁角色道具
				local hasNum = AccountManager:getAccountData():getAccountItemNum(roleDef.ULConsumeID);
				local needNum = roleDef.ULConsumeValue;
				if hasNum >= needNum then
					Log("1111!!!");
					local itemDef = DefMgr:getItemDef(roleDef.ULConsumeID);
					if itemDef ~= nil then
						local text = GetS(3801, itemDef.Name, needNum, roleDef.Name);
						local callBack = function(btnName, param) self:ConfirmUnlockRole(btnName, param) end
						StoreMsgBox(5, text, GetS(3802), -4, needNum, needNum, roleDef.ULConsumeID, callBack, model);
						--getglobal("StoreMsgboxFrame"):SetClientString( "确认解锁角色" );
					end
				elseif roleDef.ULConsumeType == 1 then	--道具不足解锁角色，迷你币可替换
					Log("2222!!!");
					local itemDef = DefMgr:getItemDef(roleDef.ULConsumeID);
					if itemDef ~= nil then
						local lackNum = (needNum-hasNum)*roleDef.Ratio;
						local lackItemNum = (needNum-hasNum);
						local text = GetS(625, itemDef.Name, lackItemNum);
						local callBack = function(btnName, param) self:MiniCoinReplaceUnlockRole(btnName, param) end
						StoreMsgBox(2, text, GetS(609).."：", roleDef.ULConsumeID, lackNum, needNum, nil, callBack, model);
						--getglobal("StoreMsgboxFrame"):SetClientString( "道具不足解锁角色" );
					end
				else
					Log("3333!!!");
					local itemDef = DefMgr:getItemDef(roleDef.ULConsumeID);
					if itemDef ~= nil then
						local lackNum = (needNum-hasNum)*roleDef.Ratio;
						local text = roleDef.BuyTips;
						local type = 8;
						if roleDef.BuyTipsType == 2 then
							type = 9;
						end
						StoreMsgBox(type, text, GetS(609), roleDef.ULConsumeID, lackNum, needNum);
						getglobal("StoreMsgboxFrame"):SetClientString( "道具不足前往家园获取" );
					end
				end
			elseif roleDef.ULConsumeType  == 2 then		--迷你币
				Log("4444!!!");
				local hasNum = AccountManager:getAccountData():getMiniCoin();
				local needNum = roleDef.ULConsumeValue;
				if hasNum >= needNum then
					Log("5555!!!");
					local text = GetS(3801, GetS(74), needNum, roleDef.Name);
					local callBack = function(btnName, param) self:ConfirmUnlockRole(btnName, param) end
					StoreMsgBox(5, text, GetS(3802), -4, needNum, needNum, roleDef.ULConsumeID, callBack, model);
					--getglobal("StoreMsgboxFrame"):SetClientString( "确认解锁角色" );
				else
					Log("6666!!!");
					local itemDef = DefMgr:getItemDef(roleDef.ULConsumeID);
					if itemDef ~= nil then
						local lackNum = needNum - hasNum;
						----------StringBuilder-----
						local text = GetS(3597, lackNum);
						StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum);
						getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" );
					end
				end
			end
		end
	end
end
--激活天赋按钮点击
function ShopRoleCtrl:ShopRoleLeftActivateBtnClicked()
	Log("ShopRoleCtrl:ShopRoleLeftActivateBtnClicked:");

	local curIndex = self.model:GetCurSelectRoleIndex();
	local model = self.model:GetRoleId(curIndex);
	if model then
		local genuisLv = AccountManager:getAccountData():getGenuisLv(model);
		local nextLvDef = DefMgr:getRoleDef(model, genuisLv+1);

		if nextLvDef ~= nil then
			local needNum = nextLvDef.ULConsumeValue;

			if nextLvDef.ULConsumeType == 1 or nextLvDef.ULConsumeType == 3 then		--道具
				local hasNum = AccountManager:getAccountData():getAccountItemNum(nextLvDef.ULConsumeID);

				if hasNum >= needNum then
					local itemDef = DefMgr:getItemDef(nextLvDef.ULConsumeID);
					if itemDef ~= nil then
						local roleName = nextLvDef.Name..nextLvDef.GeniusLv..GetS(6064);
						local text = GetS(3803, itemDef.Name, needNum, roleName);
						local callBack = function(btnName,param) self:ConfirmUpGenuisLv(btnName,param) end
						StoreMsgBox(5, text, GetS(3804), -4, needNum, needNum, nextLvDef.ULConsumeID, callBack, model);
						--getglobal("StoreMsgboxFrame"):SetClientString( "确认升级天赋" );
					end
				elseif nextLvDef.ULConsumeType == 1 then --迷你币可替换
					--道具不足
					local itemDef = DefMgr:getItemDef(nextLvDef.ULConsumeID);
					if itemDef ~= nil then
						local lackNum = (needNum-hasNum)*nextLvDef.Ratio;
						local lackItemNum = (needNum-hasNum);
						local text = GetS(621, itemDef.Name, lackItemNum);
						local type = 3;
						if genuisLv > 0 then
							text = GetS(622, itemDef.Name, lackItemNum);
							type = 4;
						end
						local callBack = function(btnName,param) self:MiniCoinReplaceUpgradeGenuisLv(btnName,param) end
						StoreMsgBox(type, text, GetS(609), nextLvDef.ULConsumeID, lackNum, needNum, nil, callBack, model);
						--getglobal("StoreMsgboxFrame"):SetClientString( "道具不足升级角色天赋" );
					end
				else
					local itemDef = DefMgr:getItemDef(nextLvDef.ULConsumeID);

					if itemDef ~= nil then
						local lackNum = (needNum-hasNum)*nextLvDef.Ratio;
						local text = nextLvDef.BuyTips;
						local type = 8;
						if nextLvDef.BuyTipsType == 2 then
							type = 9;
						end
						StoreMsgBox(type, text, GetS(609), nextLvDef.ULConsumeID, lackNum, needNum);
						getglobal("StoreMsgboxFrame"):SetClientString( "道具不足前往家园获取" );
					end
				end
			elseif nextLvDef.ULConsumeType  == 2 then		--迷你币
				local hasNum = AccountManager:getAccountData():getMiniCoin();
				if hasNum >= needNum then
					Log("7777!!!");
					local roleName = nextLvDef.Name..nextLvDef.GeniusLv..GetS(6064);
					local text = GetS(3803, GetS(74), needNum, roleName);
					local callBack = function(btnName,param) self:ConfirmUpGenuisLv(btnName,param) end
					StoreMsgBox(5, text, GetS(3804), -4, needNum, needNum, 10002, callBack, model);
					--getglobal("StoreMsgboxFrame"):SetClientString( "确认升级天赋" );
				else
					--迷你币不足
					Log("8888!!!");
					local lackNum = needNum - hasNum;
					local text = GetS(3597, lackNum);
					StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum);
					getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" );
				end
			end
		end
	end
end


--确认解锁角色
function ShopRoleCtrl:ConfirmUnlockRole(btnName, modelId)
	if btnName == "right" and modelId then
		local model = modelId;
		local roleDef = DefMgr:getRoleDef(model, 0);

		if roleDef ~= nil then
			local code = AccountManager:getAccountData():notifyServerUnlockRole(model)

			if 0 == code then
				--解锁角色成功, 刷新界面
				self:SelectRole(self.model:GetCurSelectRoleIndex(), true);
				--购买成功展示界面
				local param = {shareType="role", model=model, type=1}
				GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);

				if roleDef.ULConsumeType  == 2 then		--迷你币
					--统计消耗迷你币
					local needNum = roleDef.ULConsumeValue;
					local name = "解锁"..roleDef.Name;
					StatisticsTools:expenseMiniCoin(name, 1, needNum);
				end
				--统计角色解锁事件
				StatisticsTools:gameEvent("StoreRoleEvent", "解锁角色", roleDef.Name, "解锁消耗", "道具");
			else
				ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3)
			end
		end
	end
end
--确认升级天赋
function ShopRoleCtrl:ConfirmUpGenuisLv(btnName, modelId)
	Log("ConfirmUpGenuisLv:");
	if btnName == "right" and modelId then
		local model = modelId;
		local genuisLv = AccountManager:getAccountData():getGenuisLv(model);
		local nextLvDef = DefMgr:getRoleDef(model, genuisLv+1);
		if nextLvDef ~= nil then
			Log("111");
			if AccountManager:getAccountData():notifyServerUnlockRole(model, genuisLv+1) == 0 then
				Log("222");

				--解锁角色成功, 刷新界面
				self:SelectRole(self.model:GetCurSelectRoleIndex(), false);
				--升级后显示的界面

				if genuisLv == 0 then
					Log("333");
					local param = {shareType="role", model=model, type=2}
					GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);
				else
					Log("444");
					local param = {shareType="role", model=model, type=3}
					GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);
				end

				local costName = "道具";
				if nextLvDef.ULConsumeType  == 2 then	--迷你币
					--统计消耗迷你币
					local needNum = nextLvDef.ULConsumeValue;
					local name = "激活"..nextLvDef.Name..nextLvDef.GeniusLv.."级天赋";
					StatisticsTools:expenseMiniCoin(name, 1, needNum);

					costName = "迷你币";
				end
				--统计角色激活天赋事件
				local content1 = nextLvDef.Name..nextLvDef.GeniusLv.."级天赋";
				StatisticsTools:gameEvent("StoreRoleEvent", "激活天赋", content1, "激活消耗", costName);
			end
		end
	end
end
--道具不足升级角色天赋
function ShopRoleCtrl:MiniCoinReplaceUpgradeGenuisLv(btnName, modelId)
	Log(" ShopRoleCtrl:MiniCoinReplaceUpgradeGenuisLv:");
	if btnName == "right" and modelId then
		local model = modelId;
		local genuisLv = AccountManager:getAccountData():getGenuisLv(model);
		local roleDef = DefMgr:getRoleDef(model, genuisLv+1);
		if roleDef  ~= nil then
			local hasNum = AccountManager:getAccountData():getAccountItemNum(roleDef.ULConsumeID);
			local needNum = roleDef.ULConsumeValue;
			local lackMiniNum = (needNum-hasNum)*roleDef.Ratio;
			if lackMiniNum <= AccountManager:getAccountData():getMiniCoin() then
				local getGenuisLv = AccountManager:getAccountData():getGenuisLv(model);

				if AccountManager:getAccountData():notifyServerUnlockRole(model, getGenuisLv+1) ~= 0 then
					--ShowGameTips(GetS(282), 3);
				else

					self:SelectRole(self.model:GetCurSelectRoleIndex(), false);
					if getGenuisLv == 0 then
						local param = {shareType="role", model=model, type=2}
						GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);
					else
						local param = {shareType="role", model=model, type=3}
						GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);
					end


					--统计消耗迷你币
					local name = "激活"..roleDef.Name..roleDef.GeniusLv.."级天赋";
					StatisticsTools:expenseMiniCoin(name, 1, lackMiniNum);
					--统计角色激活天赋事件
					local content1 = roleDef.Name..roleDef.GeniusLv.."级天赋";
					StatisticsTools:gameEvent("StoreRoleEvent", "激活天赋", content1, "激活消耗", "道具加迷你币");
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
--道具不足解锁角色，迷你币可替换
function ShopRoleCtrl:MiniCoinReplaceUnlockRole(btnName, modelId)
	Log("ShopRoleCtrl:MiniCoinReplaceUnlockRole:");
	if btnName == "right" and modelId then
		local model = modelId;
		local roleDef = DefMgr:getRoleDef(model, 0);
		if roleDef  ~= nil then
			local hasNum = AccountManager:getAccountData():getAccountItemNum(roleDef.ULConsumeID);
			local needNum = roleDef.ULConsumeValue;
			local lackMiniNum = (needNum-hasNum)*roleDef.Ratio;
			if lackMiniNum <= AccountManager:getAccountData():getMiniCoin() then
				Log("1111!!!!");
				local code = AccountManager:getAccountData():notifyServerUnlockRole(model)
				if code ~= 0 then
					Log("2222!!!!");
					ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3)
				else
					Log("3333!!!!");
					--解锁角色成功, 刷新界面, 道具不足, 迷你币替换.
					self:SelectRole(self.model:GetCurSelectRoleIndex(), true);
					--购买成功展示界面
					local param = {shareType="role", model=model, type=1}
					GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView(param);

					--统计消耗迷你币
					local name = "解锁"..roleDef.Name;
					StatisticsTools:expenseMiniCoin(name, 1, lackMiniNum);
					--统计角色解锁事件
					StatisticsTools:gameEvent("StoreRoleEvent", "解锁角色", roleDef.Name, "解锁消耗", "道具加迷你币");
				end
			else
				Log("4444!!!!");
				local lackNum = lackMiniNum - AccountManager:getAccountData():getMiniCoin();
				local text = GetS(3597, lackNum);
				StoreMsgBox(1, text, GetS(456), -1, lackNum, lackMiniNum);
				getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" );
			end
		end
	end
end
--根据index获取角色id
function ShopRoleCtrl:GetRoleIdByIndex(index)
	return self.model:GetRoleId(index);
end
--分享
function ShopRoleCtrl:ShopRoleBtnShared()
	local curIndex = self.model:GetCurSelectRoleIndex()
	local param = {shareType="role", model=self.model:GetRoleId(curIndex), index=curIndex}
	GetInst("UIManager"):GetCtrl("Shop"):PopShareView(param)
	-- GetInst("UIManager"):GetCtrl("Shop"):PopGetRoleView({model=self.model:GetRoleId(curIndex)})
end


--点击坐骑
function ShopRoleCtrl:MountTabBtnClicked()
	ShopJumpTabView(4)
end

--部件刷新
function ShopRoleCtrl:UpdateRoleCell(index)
	return self.view:UpdateRoleCell(index, self.model:GetRoleIdList())
end

--获取部件总个数
function ShopRoleCtrl:GetRoleCellCount()
	return #self.model:GetRoleIdList()
end

--获取部件大小
function ShopRoleCtrl:GetRoleCellSize(index)
	local def = self.define.RightBoxListView
    local cellIndex = math.mod(index,def.cellCountOfRow)
    
	--自适应格子布局
	def.width = self.view:GetRightBoxListView():GetRealWidth2()
	def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width+def.offsetX-def.cellWidth-(def.offsetX * def.cellCountOfRow))/2)

	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end