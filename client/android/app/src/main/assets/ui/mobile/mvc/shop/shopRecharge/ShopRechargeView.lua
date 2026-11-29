--声明
local ShopRechargeView = Class("ShopRechargeView",ClassList["UIBaseView"])

--创建
function ShopRechargeView:Create(param)
	return ClassList["ShopRechargeView"].new(param)
end

--初始化
function ShopRechargeView:Init()
	--获取控件
	self.shopRechargeMiniCoinBox         = getglobal("ShopRechargeMiniCoinBox");
	self.shopRechargeMiniCoinBoxPlane    = getglobal("ShopRechargeMiniCoinBoxPlane");
	self.shopRechargeDescTips1    		 = getglobal("ShopRechargeDescTips1");
	self.shopRechargeAccountBtn    		 = getglobal("ShopRechargeAccountBtn");
	self.shopRechargeChargeVipBtn    	 = getglobal("ShopRechargeChargeVipBtn");
	self.shopRechargeChargeVipBtnNormal  = getglobal("ShopRechargeChargeVipBtnNormal");
	self.shopRechargeChargeVipBtnPushedBG= getglobal("ShopRechargeChargeVipBtnPushedBG");
	self.shopRecharge7k7kTextTip 		 = getglobal("ShopRecharge7k7kTextTip");
	self.shopRechargeChargeBtn 		 	 = getglobal("ShopRechargeChargeBtn");
	self.shopRechargeBlockarkVetThaiPayBtn 		 	 = getglobal("ShopRechargeBlockarkVetThaiPayBtn");
	self.shopRechargeBlockarkVetThaiPayTips 		 = getglobal("ShopRechargeBlockarkVetThaiPayTips");
	self.shopRechargeBlockarkOthersPayBkg 		 	 = getglobal("ShopRechargeBlockarkOthersPayBkg");
	self.shopRechargeBlockarkOthersPayDesc 		 	 = getglobal("ShopRechargeBlockarkOthersPayDesc");
	self.shopRechargeFirstRecharge          = getglobal("ShopRechargeFirstRecharge")
	self.ShopRechargeFirstRechargeTitle     = getglobal("ShopRechargeFirstRechargeTitle")
	self.ShopRechargeFirstRechargeIcon      = getglobal("ShopRechargeFirstRechargeIcon")
    self.ShopRechargeFirstRechargeGetBtn    = getglobal("ShopRechargeFirstRechargeGetBtn")

    self.ShopRechargeRechargeLimit          = getglobal("ShopRechargeRechargeLimit")
    
    getglobal("ShopRechargeConsumeTips2"):SetText(GetS(30179)) --注意事项
    
	self:ItemLayout();
end


--格子布局
function ShopRechargeView:ItemLayout()
	for i=1, self.define.miniCoinBoxMaxNum/2 do
		for j=1, 2 do
			local prop = self:GetChild("Item" ..(i-1)*2+j, self.shopRechargeMiniCoinBox);
			if j == 1 then
				prop:SetPoint("topright", "ShopRechargeMiniCoinBoxPlane", "top", -7, (i-1)*140 + 10);
			else
				prop:SetPoint("topleft", "ShopRechargeMiniCoinBoxPlane", "top", 7, (i-1)*140 + 10);
			end
		end
	end

	self.miniCoinBoxRealHeight       = self.shopRechargeMiniCoinBox:GetRealHeight2();
	self.miniCoinBoxRealWidth        = self.shopRechargeMiniCoinBox:GetRealWidth2();
	self.shopRechargeMiniCoinBoxPlane:SetSize(self.miniCoinBoxRealWidth, self.miniCoinBoxRealHeight);
end


--根据迷你币商品数量更新Plane高度
function ShopRechargeView:UpdateShopRechargeMiniCoinBoxPlaneHeight(num)
	local row = math.ceil(num/2);
	local plane = self.shopRechargeMiniCoinBoxPlane;
	if row <= 4 then
		row = 4;
	end
	if  plane ~= nil and num ~= 0 then
		plane:SetSize(self.miniCoinBoxRealWidth, row*140);
	end
	self.shopRechargeMiniCoinBox:resetOffsetPos();
end

--更新迷你币商品格子显示信息
function ShopRechargeView:UpdateShopRechargeMiniCoinBox(miniCoinList)
	if not miniCoinList then return	end
	--设置滑动范围
	self:UpdateShopRechargeMiniCoinBoxPlaneHeight(#(miniCoinList))
	--理性消费弹窗
	self:RationalConsumptionMessageBox();
	--海外华为
	local prices = nil;
	if  ClientMgr:getApiId() == 307 and GetHuaweiLoginFlag() then prices = GetHuaweiPricesInfo(); end
	--充值面额
	for i=1, self.define.miniCoinBoxMaxNum do
		local item = self:GetChild("Item" .. i, self.shopRechargeMiniCoinBox);
		if i <= #(miniCoinList) then
			item:Show();

			local bkg = self:GetChild("Bkg", item);
			local icon = self:GetChild("Icon", item);
			local name = self:GetChild("Name", item);
			local cost = self:GetChild("Cost", item);
			local desc = self:GetChild("Desc", item);
			local tag = self:GetChild("Tag", item);
			local tagName = self:GetChild("TagName", item);
			local vipIcon = self:GetChild("VipIcon", item);
			local vipCost = self:GetChild("VipCost", item);
			local buyBtn = self:GetChild("BuyBtn", item);
			local chip = self:GetChild("Chip", item);
			local redTag = self:GetChild("RedTag", item);
			local miniIcon = self:GetChild("MiniIcon", item);
			local rightNum = self:GetChild("RightNum", item);
			local currencyIcon = self:GetChild("CurrencyIcon", item);

			icon:Hide();
			chip:Hide();
			redTag:Hide();
			miniIcon:Show();
			rightNum:Hide();
			currencyIcon:Hide();
			cost:Show();
			tag:Show();
			tagName:Show();

			item:SetClientUserData(0, i);
			SetItemIcon(miniIcon, miniCoinList[i].IconId);
			name:SetText(miniCoinList[i].Name);

			if ClientMgr:getApiId() >= 300 then
				if ClientMgr:getApiId() == 307 and GetHuaweiLoginFlag() and prices then
					-- 只有当为海外华为渠道且已登录过华为账号，才能显示为本地货币
					-- 否则保持原来的美金显示，因为华为的接口默认返回人民币
					cost:SetText(prices[i]);
				elseif ClientMgr:getApiId() == 336 then
					-- 如果为海外VIVO渠道，要乘以汇率并获取自己的货币符号
					local rate = vivoGetCurrencyRate();
					local code = vivoGetCurrencyCode();
					cost:SetText(code.." "..string.format("%.2f",miniCoinList[i].Cost*rate));
				else
					cost:SetText(GetS(457)..string.format("%.2f",miniCoinList[i].Cost));
				end
			else
				cost:SetText(string.format("%.2f",miniCoinList[i].Cost)..GetS(454));
			end

			desc:SetText(miniCoinList[i].Desc, 254, 249, 209);

			if isQQGame() then  --QQ大厅移动版/pc版
				vipCost:Show();
				vipCost:SetText((miniCoinList[i].Cost * 0.8)..GetS(454));
				local vipCostW = vipCost:GetTextExtentWidth(vipCost:GetText()) / UIFrameMgr:GetScreenScale() + 3;
				vipIcon:Show();
				vipIcon:SetTexUV("vip_qq_blue_0_x34");
				vipIcon:SetPoint("right", vipCost:GetName(), "right", -vipCostW, 0);
			elseif ClientMgr:getApiId() == 109 then  --QQ空间
				vipCost:Show();
				vipCost:SetText((miniCoinList[i].Cost * 0.8)..GetS(454));
				local vipCostW = vipCost:GetTextExtentWidth(vipCost:GetText()) / UIFrameMgr:GetScreenScale() + 3;
				vipIcon:Show();
				vipIcon:SetTexUV("vip_qq_yellow_0_x34");
				vipIcon:SetPoint("right", vipCost:GetName(), "right", -vipCostW, 0);
			else
				vipCost:Hide();
				vipIcon:Hide();
			end

			if miniCoinList[i].Tag > 0 then
				tag:Show();
				if miniCoinList[i].Tag == 1 then
					tagName:SetText(GetS(191));
				elseif miniCoinList[i].Tag == 2 then
					tagName:SetText(GetS(626));
				end
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml");
				bkg:SetTexUV("board_shop_recharge_p.png");
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_p.png");
			else
				tag:Hide();
				tagName:Hide();
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml");
				bkg:SetTexUV("board_shop_recharge_y.png");
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_y.png");
			end

			if ClientMgr:getApiId() == 5 then
				buyBtn:Show();
			else
				buyBtn:Hide();
			end
		else
			item:Hide();
		end
	end
end

--首充奖励
function ShopRechargeView:UpdateFirstRechargeFrame()
	if (not self.define.isHaveFirstCharge) or self.define.firstRechargeData.stat == 2 then
		self.shopRechargeFirstRecharge:Hide()
	else
		local itemId = self.define.firstRechargeData.giftId
		local itemText = DefMgr:getItemDef(itemId).Name
		self.ShopRechargeFirstRechargeTitle:SetText(GetS(30205, itemText))
		g_SetItemTexture(self.ShopRechargeFirstRechargeIcon, itemId)
		if self.define.firstRechargeData.stat == 1 then
			self.ShopRechargeFirstRechargeGetBtn:Enable()
		else
			self.ShopRechargeFirstRechargeGetBtn:Disable()
		end
		self.shopRechargeFirstRecharge:Show()
	end
end

--更新文字、按钮显示信息
function ShopRechargeView:UpdateShopRechargeUIShowInfo(monthRechargeData)

	local apiId = ClientMgr:getApiId();
	--getglobal("StoreFrameMiniCoinDescTips"):SetText(GetS(3134));
	if AccountManager:isBindAccount() or apiId == 3 or IsInIosSpecialReview() then
		self.shopRechargeDescTips1:Hide();
		self.shopRechargeAccountBtn:Hide();
	else
		self.shopRechargeDescTips1:Show();
		self.shopRechargeAccountBtn:Show();
	end

	if isQQGame()then  --QQ大厅移动版、PC版，隐藏账号按钮
		self.shopRechargeAccountBtn:Hide();
		self.shopRechargeDescTips1:Hide();
	end
	if ClientMgr:getVersionParamInt("AccountOpBtn", 1) == 0 then  --隐藏账号操作按钮
		self.shopRechargeAccountBtn:Hide();
		self.shopRechargeDescTips1:Hide();
	end

	if isQQGame() then  --qq大厅渠道，续费蓝钻按钮
		self.shopRechargeChargeVipBtn:Show();
		self.shopRechargeChargeVipBtnNormal:SetTexUV("gztq_xflz");
		self.shopRechargeChargeVipBtnPushedBG:SetTexUV("gztq_xflz");
	elseif apiId==109 then  --qq空间渠道，续费黄钻按钮
		self.shopRechargeChargeVipBtn:Show();
		self.shopRechargeChargeVipBtnNormal:SetTexUV("gztq_xfhz");
		self.shopRechargeChargeVipBtnPushedBG:SetTexUV("gztq_xfhz");
	else
		self.shopRechargeChargeVipBtn:Hide();
	end

	--LLTODO:设置字体,7K7K充值返利提醒
	if apiId == 122 then
		--local node = ns_ma.server_7k7k;
		--if true or nil ~= vip7k7kbtn and nil ~= node and nil ~= node.show and node.show == 1 then
		--显示richtext
		local TextTipFor7k7k = self.shopRecharge7k7kTextTip;
		TextTipFor7k7k:Show();
		TextTipFor7k7k:SetText(GetS(5210), 98, 65, 48);

		--显示充值按钮
		self.shopRechargeChargeBtn:Show();
		--end
	end

	local blockarkVetThaiPayBtn = self.shopRechargeBlockarkVetThaiPayBtn;
	if apiId == 310 or apiId == 410 or apiId == 411 then
		self.shopRechargeMiniCoinBox:Hide();
		local cur_lang = get_game_lang();
		--繁体、泰国、西班牙、巴西葡萄牙、越南

		if  cur_lang == 2 or cur_lang == 3 or cur_lang == 4 or cur_lang == 5 or cur_lang == 10 then
			-- blockarkVetThaiPayBtn:SetSize(275, blockarkVetThaiPayBtn:GetRealWidth())
			blockarkVetThaiPayBtn:Show();
			self.shopRechargeBlockarkVetThaiPayTips:Show();
			self.shopRechargeBlockarkOthersPayBkg:Hide();
			self.shopRechargeBlockarkOthersPayDesc:Hide();
		elseif apiId == 310 and cur_lang == 0 then
			-- 安卓海外官包，且为中文
			self.shopRechargeMiniCoinBox:Show();
		elseif apiId == 410 and cur_lang == 0 then 
			-- 海外PC简体中文
			self.shopRechargeMiniCoinBox:Show();
		else
			blockarkVetThaiPayBtn:Hide();
			self.shopRechargeBlockarkVetThaiPayTips:Hide();
			self.shopRechargeBlockarkOthersPayBkg:Show();
			self.shopRechargeBlockarkOthersPayDesc:Show();
		end
	else
		blockarkVetThaiPayBtn:Hide();
		self.shopRechargeBlockarkVetThaiPayTips:Hide();
		self.shopRechargeBlockarkOthersPayBkg:Hide();
		self.shopRechargeBlockarkOthersPayDesc:Hide();
	end

	--if getglobal("StoreFrameMiniCoinAccountBtn"):IsShown() then
	--	getglobal("StoreFrameMiniCoinChenDi"):SetHeight(534);
	--	getglobal("StoreFrameMiniCoinChenDi"):SetPoint("TOPLEFT", "StoreFrameMiniCoin", "TOPLEFT", 20, 0);
	--else
	--	getglobal("StoreFrameMiniCoinChenDi"):SetHeight(574);
	--	getglobal("StoreFrameMiniCoinChenDi"):SetPoint("TOPLEFT", "StoreFrameMiniCoin", "TOPLEFT", 20, -55);
    --end
    if monthRechargeData then
        self.ShopRechargeRechargeLimit:Show()
        self.ShopRechargeRechargeLimit:SetText(GetS(30302, monthRechargeData.total, monthRechargeData.limit), 61, 69, 70)
    else
        self.ShopRechargeRechargeLimit:Hide()
    end
end

--理性消费弹窗
function ShopRechargeView:RationalConsumptionMessageBox()
	if AccountManager.recharge_minicoin_total and AccountManager.check_adult then
		if ClientMgr:getApiId() < 300 and AccountManager:recharge_minicoin_total() > 300 then
			local t_curTable={valueint};
			t_curTable.valueint = math.modf(AccountManager:recharge_minicoin_total()/300);

			if not AccountManager:load_from_file("HaveChargeTips") then
				if AccountManager:check_adult() then
					MessageBox(4, GetS(3796), nil, nil, true);
				else
					MessageBox(4, GetS(3797), nil, nil, true);
				end
				AccountManager:save_to_file("HaveChargeTips",t_curTable);
			else
				local value = AccountManager:load_from_file("HaveChargeTips");
				if t_curTable.valueint > value.valueint then
					if AccountManager:check_adult() then
						MessageBox(4, GetS(3796), nil, nil, true);
					else
						MessageBox(4, GetS(3797), nil, nil, true);
					end
					AccountManager:save_to_file("HaveChargeTips",t_curTable);
				end
			end
		end
	end
end

