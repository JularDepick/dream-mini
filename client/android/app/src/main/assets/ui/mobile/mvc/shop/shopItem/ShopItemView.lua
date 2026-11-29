--声明
local ShopItemView = Class("ShopItemView",ClassList["UIBaseView"])

--创建
function ShopItemView:Create(param)
	return ClassList["ShopItemView"].new(param)
end

--初始化
function ShopItemView:Init()
	--获取控件
	self.shopItemPropBox         = getglobal("ShopItemPropBox");
	self.shopItemPropBoxPlane    = getglobal("ShopItemPropBoxPlane");
	self.shopItemChargeVipBtn    = getglobal("ShopItemChargeVipBtn");
	self.shopItemDescTips        = getglobal("ShopItemDescTips");
	self.shopBuyItemFrame        = getglobal("ShopItemBuyItemFrame");

	self:ItemLayout();
end

--格子布局
function ShopItemView:ItemLayout()
	for i=1, self.define.propBoxMaxNum/2 do
		for j=1, 2 do
			local prop = self:GetChild("Item" ..(i-1)*2+j, self.shopItemPropBox);
			if j == 1 then
				prop:SetPoint("topright", "ShopItemPropBoxPlane", "top", -7, (i-1)*140 + 10);
			else
				prop:SetPoint("topleft", "ShopItemPropBoxPlane", "top", 7, (i-1)*140 + 10);
			end
		end
	end

	self.propBoxRealHeight       = self.shopItemPropBox:GetRealHeight2();
	self.propBoxRealWidth        = self.shopItemPropBox:GetRealWidth2();
	self.shopItemPropBoxPlane:SetSize(self.propBoxRealWidth, self.propBoxRealHeight);
end

--根据道具数量更改Plane高度
function ShopItemView:UpdateShopItemPropBoxPlaneHeight(num)
	local plane = self.shopItemPropBoxPlane;
	if num == 0 then
		plane:SetSize(self.propBoxRealWidth, self.propBoxRealHeight);
		return;
	end

	local row = math.ceil(num/2);
	if row <= 4 then
		row = 4;
	end
	if  plane ~= nil and num ~= 0 then
		plane:SetSize(self.propBoxRealWidth, row*140);
	end
	self.shopItemPropBox:resetOffsetPos();
end

--刷新格子显示信息
function ShopItemView:UpdateShopItemPropBox(propList)
	if not propList then return	end
	--设置plane大小
	self:UpdateShopItemPropBoxPlaneHeight(#propList);

	if not propList and #propList == 0 then return;	end
	local t_PropList = propList;
	for i=1, self.define.propBoxMaxNum do
		local item = self:GetChild("Item" .. i, self.shopItemPropBox);
		if i <= #(t_PropList) then
			item:Show();
			item:SetClientUserData(0, i);
			local bkg = self:GetChild("Bkg", item);
			local icon = self:GetChild("Icon", item);
			local rightNum = self:GetChild("RightNum", item);
			local name = self:GetChild("Name", item);
			local currencyIcon = self:GetChild("CurrencyIcon", item);
			local cost = self:GetChild("Cost" , item);
			local desc = self:GetChild("Desc", item);
			local tag =  self:GetChild("Tag", item);
			local tagName = self:GetChild("TagName", item);
			local iconBkg = self:GetChild("IconBkg", item);
			local vipIcon = self:GetChild("VipIcon", item);
			local vipCost = self:GetChild("VipCost", item);
			local miniIcon = self:GetChild("MiniIcon", item);
			local chip = 	self:GetChild("Chip", item);
			local redTag =   self:GetChild("RedTag", item);

			icon:Show();
			rightNum:Show();
			name:Show();
			currencyIcon:Show();
			cost:Show();
			desc:Show();
			tag:Show();
			tagName:Show();
			vipIcon:Hide();
			vipCost:Hide();
			--	iconBkg:Show();
			miniIcon:Hide();
			chip:Hide();
			redTag:Hide();


			local itemDef = DefMgr:getItemDef(t_PropList[i].ID);
			if itemDef then
				SetItemIcon(icon, t_PropList[i].ID);
				name:SetText(itemDef.Name);
			end

			rightNum:SetText("×"..t_PropList[i].Num);
			cost:SetText(t_PropList[i].Cost);
			local scale = UIFrameMgr:GetScreenScaleY();
			local offsetX = name:GetTextExtentWidth(t_PropList[i].Cost)/scale + 3;
			currencyIcon:SetPoint("right", cost:GetName(), "right", -offsetX, 0);

			desc:SetText(t_PropList[i].Desc, 254, 249, 209);

			if t_PropList[i].Tag > 0 then
				tag:Show();
				if t_PropList[i].Tag == 1 then
					tagName:SetText(GetS(191));
				elseif t_PropList[i].Tag == 2 then
					tagName:SetText(GetS(626));
				end
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml");
				bkg:SetTexUV("board_shop_recharge_p.png");
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_p.png");
			else
				tag:Hide();
				tagName:SetText("");
				bkg:SetTextureHuiresXml("ui/mobile/texture0/homechest.xml");
				bkg:SetTexUV("board_shop_recharge_y.png");
				--bkg:SetTexture("ui/mobile/texture2/bigtex/board_shop_recharge_y.png");
			end
		else
			item:Hide();
		end
	end
end
--更新文字、按钮显示信息
function ShopItemView:UpdateShopItemUIShowInfo()
	self.shopItemDescTips:SetText(GetS(128));

	local apiId = ClientMgr:getApiId();
	if isQQGame() then   --qq大厅渠道，续费蓝钻按钮
		self.shopItemChargeVipBtn:Show();
		self:GetChild("Normal", self.shopItemChargeVipBtn):SetTexUV("gztq_xflz");
		self:GetChild("PushedBG", self.shopItemChargeVipBtn):SetTexUV("gztq_xflz");
	elseif apiId==109 then  --qq空间渠道，续费黄钻按钮
		self.shopItemChargeVipBtn:Show();
		self:GetChild("Normal", self.shopItemChargeVipBtn):SetTexUV("gztq_xfhz");
		self:GetChild("PushedBG", self.shopItemChargeVipBtn):SetTexUV("gztq_xfhz");
	else
		self.shopItemChargeVipBtn:Hide();
	end
end

------------------------------------道具购买弹窗------------------------------------
function ShopItemView:ShowBuyItemFrame(isShow)
	if isShow then
		self.shopBuyItemFrame:Show();
	else
		self.shopBuyItemFrame:Hide();
	end
end
function ShopItemView:UpdateBuyItemFrame(propDef)
	local icon = self:GetChild("Icon", self.shopBuyItemFrame);
	local num = self:GetChild("Num", self.shopBuyItemFrame);
	local name = self:GetChild("Name", self.shopBuyItemFrame);
	--local currencyIcon = self:GetChild("CurrencyIcon", self.shopBuyItemFrame);
	local cost = self:GetChild("Cost", self.shopBuyItemFrame);
	local desc = self:GetChild("Desc", self.shopBuyItemFrame);

	SetItemIcon(icon, propDef.ID);
	num:SetText(propDef.Num);

	local itemDef = DefMgr:getItemDef(propDef.ID);
	if itemDef ~= nil then
		name:SetText(itemDef.Name);
		desc:SetText(itemDef.Desc, 224, 220, 202);
	end

	--[[
	if propDef.CurrencyType == "JEWEL" then
		currencyIcon:SetTexUV(433, 212, 51, 53);
	elseif propDef.CurrencyType == "STAR" then
		currencyIcon:SetTexUV(684, 72, 28, 26);
	end
	]]
	cost:SetText(propDef.Cost);
end

-- 展示赠送按钮
function ShopItemView:UpdateSendBtnFrame(isShow)
	local buyBtn = self:GetChild("BuyBtn", self.shopBuyItemFrame);
	local sendBtn = self:GetChild("SendBtn", self.shopBuyItemFrame);
	if isShow then
		sendBtn:Show()
		buyBtn:SetPoint("bottom", "ShopItemBuyItemFrameChenDi", "bottom", -122, -7)
	else
		sendBtn:Hide()
		buyBtn:SetPoint("bottom", "ShopItemBuyItemFrameChenDi", "bottom", 0, -7)
	end
end
----------------------------------------------------------------------------------------------------------