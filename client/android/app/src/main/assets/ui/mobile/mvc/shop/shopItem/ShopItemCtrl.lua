--声明
local ShopItemCtrl = Class("ShopItemCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopItemCtrl:Create(param)
	return ClassList["ShopItemCtrl"].new(param)
end

--初始化
function ShopItemCtrl:Init(param)
	--格子数量
	self.define.propBoxMaxNum = 50;

end

--启动
function ShopItemCtrl:Start()

end

--刷新
function ShopItemCtrl:Refresh()
	--刷新文字、按钮显示状态
	self.view:UpdateShopItemUIShowInfo();
	--更新刷新下格子数据
	self.view:UpdateShopItemPropBox(self.model:PropList());

	--更新赠送按钮
	if ns_shop_config2.open_itemgift and check_apiid_ver_conditions(ns_shop_config2.open_itemgift) then
		self.view:UpdateSendBtnFrame(true)
	else
		self.view:UpdateSendBtnFrame(false)
	end
end
--商品格子点击
function ShopItemCtrl:ShopItemBoxTemplateClicked()
	local index = this:GetClientUserData(0);
	if index == 0 then return end;
	local propDef = self.model:PropDef(index);
	if not propDef then return; end
	--显示购买弹窗
	self.view:ShowBuyItemFrame(true);
	--更新购买弹窗显示数据
	self.view:UpdateBuyItemFrame(propDef);
	--设置当前购买物品索引
	self.model:SetBuyItemIndex(index);
end
--关闭按钮
function ShopItemCtrl:ShopItemBuyItemFrameCloseBtnClicked()
	self.view:ShowBuyItemFrame(false);
	self.model:SetBuyItemIndex(0);
end
--立即购买按钮
function ShopItemCtrl:BuyItemFrameBuyBtnClicked()
	--{{{
	print('onclick Buy Prop')
	local BuyItemIndex = self.model:GetBuyItemIndex();
	local t_PropList = self.model:PropList();
	local curCtrlName	 = GetInst("UIManager"):GetCurCtrl().className;
	if BuyItemIndex <= #(t_PropList) then
		local propDef = t_PropList[BuyItemIndex];
		local needNum = propDef.Cost;

		if propDef.CurrencyType == "JEWEL" then
			local hasNum = AccountManager:getAccountData():getMiniCoin();
			if hasNum >= needNum then
				if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({DefMgr:getItemDef(propDef.ID).ID}) then
					self:StashIsFullTips();
					return;
				end
				ShowNoTransparentLoadLoop();
				local code = AccountManager:getAccountData():notifyServerBuyItem(propDef.ProductID);
				if code == ErrorCode.OK then
					--统计消耗迷你币
					local itemDef = DefMgr:getItemDef(propDef.ID);
					local name = "购买"..itemDef.Name;
                    StatisticsTools:expenseMiniCoin(name, 1, needNum);

                    -- 刷新avatar特权卡信息
                    if propDef.ID == 24601 then
                        -- 刷新账号数据
                        if AccountManager.data_update then
                            if AccountManager:data_update() == 0 then
                                GetInst("ShopDataManager"):InitAvatarVIP()

                                -- 刷新定制页面
                                if GetInst("UIManager"):GetCtrl("ShopCustomSkinLib") then
                                    GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):Refresh()
                                end
                            end
						end
                    end

					if propDef.StringID then
						ShowGameTips(GetS(propDef.StringID), 3)
					else
						ShowGameTips(GetS(131), 3)
					end

					-----------------
					--AddBuyPropTag(itemDef.ID);
					-----------------

					if propDef.PurchaseLimitID > 0 then	--限购
						local aleadayNum = AccountManager:getAccountData():getAlreadyBuyNum(propDef.PurchaseLimitID);
						if curCtrlName == "ShopItemCtrl" then
							self.model:LoadPropList();
							--更新刷新下格子数据
							self.view:UpdateShopItemPropBox(self.model:PropList());
						end

						if aleadayNum >= propDef.BuyNum then
							self.view:ShowBuyItemFrame(false);
						end
					end
				else
					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
				end
				HideNoTransparentLoadLoop();
			else
				local callBack = function(btnName, propDef)
					if btnName == 'right' then
						--跳转到充值界面
						ShopJumpTabView(7);
						self.view:ShowBuyItemFrame(false);
					end
				end

				local lackNum = needNum - hasNum;
				local text = GetS(3597, lackNum);
				StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum, nil, callBack, propDef);
			end
		elseif propDef.CurrencyType == "STAR" then
			local hasNum = math.floor(MainPlayerAttrib:getExp()/EXP_STAR_RATIO);
			if hasNum >= needNum then
				if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add({DefMgr:getItemDef(propDef.ID).ID}) then
					self:StashIsFullTips();
					return;
				end
				AccountManager:getAccountData():addAccountItem(propDef.ID, propDef.Num);
				ShowGameTips(GetS(627), 3);

				if propDef.PurchaseLimitID > 0 then	--限购
					AccountManager:getAccountData():addAlreadyBuyNum(propDef.PurchaseLimitID, 1);
					local aleadayNum = AccountManager:getAccountData():getAlreadyBuyNum(propDef.PurchaseLimitID);

					if curCtrlName == "ShopItemCtrl" then
						self.model:LoadPropList();
						--更新刷新下格子数据
						self.view:UpdateShopItemPropBox(self.model:PropList());
					end

					if aleadayNum >= propDef.BuyNum then
						self.view:ShowBuyItemFrame(false);
					end
				end
				--扣星星
			else
				--星星不足
			end
		end
	end
end

--仓库已满弹窗
function ShopItemCtrl:StashIsFullTips()
	MessageBox(22, GetS(7301));
	getglobal("MessageBoxFrame"):SetClientString( "仓库已满" );
end

-- 赠送按钮，shopconfig2控制开关
function ShopItemCtrl:BuyItemFrameBuySendClicked()
	if not AccountSafetyCheck:ShowSafetyBindCheck() then
		ShowGameTipsWithoutFilter(GetS(30174))
		return
	end

	print('BuyItemFrameBuySendClicked')
	local BuyItemIndex = self.model:GetBuyItemIndex();
	local t_PropList = self.model:PropList();
	local curCtrlName	 = GetInst("UIManager"):GetCurCtrl().className;
	if BuyItemIndex <= #(t_PropList) then
		local propDef = t_PropList[BuyItemIndex];
		local needNum = propDef.Cost;
		if propDef.CurrencyType == "JEWEL" then
			local hasNum = AccountManager:getAccountData():getMiniCoin();
			if hasNum >= needNum then
				GetInst("UIManager"):Open("ShopFriendGift")
				local sfgCtrl = GetInst("UIManager"):GetCtrl("ShopFriendGift")
				sfgCtrl.model:SetGiftType(g_enum_comm.FriendGiftType.ITEM_SHOP)
				
				local data = { ID = propDef.ID, COST = needNum };
				sfgCtrl.model:SetGiftData(data)
				sfgCtrl.model:SetFrameType(sfgCtrl.define.FrameType.BESTOWAL)
			
				sfgCtrl:Refresh()
			else
				local callBack = function(btnName, propDef)
					if btnName == 'right' then
						--跳转到充值界面
						ShopJumpTabView(7);
						self.view:ShowBuyItemFrame(false);
					end
				end

				local lackNum = needNum - hasNum;
				local text = GetS(3597, lackNum);
				StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum, nil, callBack, propDef);
			end
		end
	end
end