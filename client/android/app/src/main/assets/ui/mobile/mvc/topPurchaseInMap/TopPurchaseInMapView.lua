--声明
local TopPurchaseInMapView = Class("TopPurchaseInMapView",ClassList["UIBaseView"])

--创建
function TopPurchaseInMapView:Create(param)
	return ClassList["TopPurchaseInMapView"].new(param)
end

--初始化
function TopPurchaseInMapView:Init()
	--名称
	self.m_name = self:GetChild("Name", self.root)
	--图标
	self.m_icon = self:GetChild("Icon", self.root)
	--标签
	self.m_tag = self:GetChild("Tag", self.root)
	--标签名字
	self.m_tagName = self:GetChild("TagName", self.root)
	--倒计时
	self.m_time = self:GetChild("Time", self.root)
	--描述
	self.m_desc = self:GetChild("Desc", self.root)
	--广告按钮
	self.m_adBtn = self:GetChild("ADBtn", self.root)
	--广告按钮Icon
	self.m_adBtnIcon = self:GetChild("ADBtnIcon", self.root)
	--迷你点按钮
	self.m_miniPointBtn = self:GetChild("MiniPointBtn", self.root)
	--迷你点文本
	self.m_miniPointTxt = self:GetChild("MiniPointBtnName", self.root)
	--购买按钮
	self.m_buyBtn = self:GetChild("BuyBtn", self.root)
	--购买按钮
	self.m_buyBtnIcon = self:GetChild("BuyBtnIcon", self.root)
	--售价文本
	self.m_costTxt = self:GetChild("BuyBtnName", self.root)
	--快捷键Y背景
	self.m_picY = self:GetChild("BuyBtnKeyPic", self.root)
	--快捷键Y文本
	self.m_txtY = self:GetChild("BuyBtnKeyY", self.root)
	--快捷键N背景
	self.m_picN = self:GetChild("ADBtnKeyPic", self.root)
	--快捷键N文本
	self.m_txtN = self:GetChild("ADBtnKeyN", self.root)
	--快捷键N背景mini
	self.m_picMiniN = self:GetChild("MiniPointBtnKeyPic", self.root)
	--快捷键Y文本
	self.m_txtMiniN = self:GetChild("MiniPointBtnKeyN", self.root)
end

--刷新界面
function TopPurchaseInMapView:RefreshUI(data, recommend)
	if not data or not data.ItemID then
		--商品不存在不作提示
		GetInst("UIManager"):Close(self.define.uiName)
		return
	end

	self:SetShopInfo(data, recommend)
	self:SetShopTag(data)
	self:UpdateBtns(data)
	self:SetTimeTxt(self.define.timeOut)
end

--设置商品信息
function TopPurchaseInMapView:SetShopInfo(data, recommend)
	local id = data.ItemID
	local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id)
	if itemDef == nil then
		SetItemIcon(self.m_icon, 0)
		self.m_name:SetText(GetS(23002))
		self.m_desc:SetText(GetS(23002), 224, 220, 202)
	else
		SetItemIcon(self.m_icon, id)
		self.m_name:SetText(itemDef.Name)
		if recommend and recommend ~= "" then
			self.m_desc:SetText(recommend, 228, 218, 207)
		else
			self.m_desc:SetText(data.Desc, 228, 218, 207)
		end
	end
	self.m_costTxt:SetText(data.CostNum)
end

--设置商品标签
function TopPurchaseInMapView:SetShopTag(data)
	if data.Tag > g_DeveloperConfig.Developer.TagType.None then
		self.m_tag:Show()
		if data.Tag == g_DeveloperConfig.Developer.TagType.Hot then
			self.m_tagName:SetText(GetS(21670))
			self.m_tag:SetTexUV("label_shop_set_hot")
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.New then
			self.m_tagName:SetText(GetS(21671))
			self.m_tag:SetTexUV("label_shop_set_new");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Recommend then
			self.m_tagName:SetText(GetS(21629))
			self.m_tag:SetTexUV("label_shop_set_commend")
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Popular then
			self.m_tagName:SetText(GetS(21630))
			self.m_tag:SetTexUV("label_shop_set_rage")
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Timelimit then --限时
			data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
			local str = ""
			if data.PropCurTime <= 0 then
				str = GetS(21631)
			else
				str = GetS(21610, data.PropCurTime)
			end
			self.m_tagName:SetText(str);
			self.m_tag:SetTexUV("label_shop_set_time")
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Discount then --折扣
			if data.LimitStart ~= data.LimitEnd then
				data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
				local str = ""
				if data.PropCurTime <= 0 then
					str = GetS(21632)
				else
					str = GetS(21610, data.PropCurTime)
					self.m_costTxt:SetText(data.DiscountCostNum)
				end
				self.m_tagName:SetText(str)
			else
				self.m_tagName:SetText(GetS(21632))
			end
			self.m_tag:SetTexUV("label_shop_set_sale")
		end
	else
		self.m_tag:Hide()
		self.m_tagName:SetText("")
	end
end

--更新按钮
function TopPurchaseInMapView:UpdateBtns(data)
	--迷你点隐藏开关
	local miniPointSwitch = 0
	if ns_minidian_config and ns_minidian_config.MiniPointDataGuard then
		miniPointSwitch = ns_minidian_config.MiniPointDataGuard
	end

	if data.CostType == g_DeveloperConfig.Developer.CurrencyType.Money then
		self.m_buyBtnIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml")
		self.m_buyBtnIcon:SetTexUV("icon_coin")
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
		self.m_buyBtnIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		self.m_buyBtnIcon:SetTexUV("icon_bean")
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
		self.m_buyBtnIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		self.m_buyBtnIcon:SetTexUV("icon10009")
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		self.m_buyBtnIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml")
		self.m_buyBtnIcon:SetTexUV("icon_coin")
		self.m_miniPointTxt:SetText(data.MiniPoint)
	end

	self.m_buyBtn:Show()
	self.m_miniPointBtn:Hide()
	if data.ADExchange == 1 and t_ad_data.canShow(101) then
		self.m_adBtn:Show()
		self.m_adBtn:SetPoint("bottomleft", self.define.uiName, "bottomleft", 25, -16)
		self.m_buyBtn:SetPoint("bottomright", self.define.uiName, "bottomright", -25, -16)
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		self.m_buyBtn:SetPoint("bottomright", self.define.uiName, "bottomright", -25, -16)
		self.m_adBtn:Hide()
		self.m_miniPointBtn:Show()
	else
		self.m_adBtn:Hide()
		self.m_buyBtn:SetPoint("bottom", self.define.uiName, "bottom", 0, -16)
	end

	--是否PC端
	if ClientMgr.isPC and ClientMgr:isPC() then
		self.m_adBtnIcon:Hide()
		self.m_picY:Show()
		self.m_txtY:Show()
		self.m_picN:Show()
		self.m_txtN:Show()
		self.m_picMiniN:Show()
		self.m_txtMiniN:Show()
	--else
	--	self.m_adBtnIcon:Show()
	--	self.m_picY:Hide()
	--	self.m_txtY:Hide()
	--	self.m_picN:Hide()
	--	self.m_txtN:Hide()
	--	self.m_picMiniN:Hide()
	--	self.m_txtMiniN:Hide()
	end

	--迷你点
	if miniPointSwitch == 1 then
		self.m_miniPointBtn:Hide()
		self.m_adBtn:Show()
		if data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			self.m_buyBtn:Hide()
			self.m_adBtn:SetPoint("bottom", self.define.uiName, "bottom", 0, -16)
		elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			self.m_adBtn:Show()
			self.m_adBtn:SetPoint("bottomleft", self.define.uiName, "bottomleft", 25, -16)
			self.m_buyBtn:SetPoint("bottomright", self.define.uiName, "bottomright", -25, -16)
		end
	end
end

--设置倒计时
function TopPurchaseInMapView:SetTimeTxt(time)
	if time <= 0 then
		self.m_time:SetText("(0s)")
	else
		self.m_time:SetText(string.format("(%ds)", time))
	end
end