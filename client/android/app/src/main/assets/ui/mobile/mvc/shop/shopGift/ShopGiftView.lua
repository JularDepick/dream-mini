--声明
local ShopGiftView = Class("ShopGiftView",ClassList["UIBaseView"])

--创建
function ShopGiftView:Create(param)
	return ClassList["ShopGiftView"].new(param)
end

--初始化
function ShopGiftView:Init()
	--获取控件
	self.m_giftItemDescTips  			= getglobal("ShopGiftDescTips")
	self.m_giftTableView				= getglobal("ShopGiftTableView")
	self.m_giftNull 					= getglobal("ShopGiftNull")
	self.m_giftBuyGiftFrame  			= getglobal("ShopGiftBuyGiftFrame")
	self.m_giftBuyGiftFrameList 		= getglobal("ShopGiftBuyGiftFrameDescList")
	self.m_giftBuyGiftFrameListPlane 	= getglobal("ShopGiftBuyGiftFrameDescListPlane")
end

--获取礼包列表控件
function ShopGiftView:GetGiftTableView()
	return self.m_giftTableView
end

--展示无礼包页面
function ShopGiftView:ShowGiftNullView()
	self.m_giftTableView:Hide()
	self.m_giftNull:Show()
end

--隐藏无礼包页面
function ShopGiftView:HideGiftNullView()
	self.m_giftNull:Hide()
	self.m_giftTableView:Show()
end

--刷新礼包列表
function ShopGiftView:UpdateGiftListView()
	self.m_downloadUrlList = {}
	local listWidth = self.m_giftTableView:GetRealWidth2()
	local listHeight = self.m_giftTableView:GetRealHeight2()
	self.m_giftTableView:initData(listWidth, listHeight, 2, 4, false)
end

--刷新礼包
function ShopGiftView:UpdateItem(item, param)
	if self.m_giftNull:IsShown() then
		self:HideGiftNullView()
	end

	item:Show()
	local name = self:GetChild("Name", item)
	local icon = self:GetChild("Icon", item)
	local priceTxt = self:GetChild("Price", item)
	local priceIcon = self:GetChild("PriceIcon", item)
	local ownedBtn = self:GetChild("OwnedBtn", item)

	local data = param.data
	resetLangText(data,"title") --多语言转换
	local title = ""
	if data.title and type(data.title) == "string" then
		title = data.title
	end
	name:SetText(title)

	--是否已拥有
	if data.isOwned then
		ownedBtn:Show()
	else
		ownedBtn:Hide()
	end

	self:UpdateGiftCost(priceIcon, priceTxt, data)

	--下载Icon图片
	self:downloadIconPng(icon:GetName(), data.iconUrl)

	self:ShowMarkIcon(item, data.tag)
	self:ShowBuyLimitTips(item, data)
	self:ShowNotSoldView(item, data.tag, data.endTime)
	self:ShowSoldOutView(item, data, param.index)
end

--展示标签
function ShopGiftView:ShowMarkIcon(item, typeId)
	local tag = self:GetChild("Tag", item)
	local tagBg = self:GetChild("Bg", tag)
	local tagName = self:GetChild("Name", tag)
	if typeId and typeId > 0 and typeId < 5 then
		local skinTag = self.define.skinTag[typeId]
		tagBg:SetTexUV(skinTag.pic)
		tagName:SetText(GetS(skinTag.nameId))
		tag:Show()
	else
		tag:Hide()
	end
end

--展示限购提示
function ShopGiftView:ShowBuyLimitTips(item, param)
	local limitTips = self:GetChild("LimitTips", item)
	if param and param.limitStatus and param.limitStatus > 0 then
		local tips = ""
		local buyTime = param.buyTime or 0
		if param.refreshType then
			local str = ""
			if param.refreshType == 1 then		--每日限购
				str = GetS(30061, param.limitCount)
				tips = string.format("%s（%d/%d）", str, buyTime, param.limitCount)
			elseif param.refreshType == 2 then	--每周限购
				str = GetS(30062, param.limitCount)
				tips = string.format("%s（%d/%d）", str, buyTime, param.limitCount)
			elseif param.refreshType == 3 then	--每月限购
				str = GetS(30063, param.limitCount)
				tips = string.format("%s（%d/%d）", str, buyTime, param.limitCount)
			elseif param.refreshType == 4 then	--配置限购
				local days = math.ceil(param.refreshDays/(24 * 60 * 60))
				str = GetS(30064, days, param.limitCount)
				tips = string.format("%s（%d/%d）", str, buyTime, param.limitCount)
			else								--普通限购（购买次数完后消失）
				str = GetS(30060, param.limitCount)
				tips = string.format("%s（%d/%d）", str, buyTime, param.limitCount)
			end
		end

		limitTips:SetText(tips)
		limitTips:Show()
	else
		limitTips:Hide()
	end
end

--展示下架view
function ShopGiftView:ShowNotSoldView(item, tag, endTime)
	local notSoldView = self:GetChild("NotSold", item)
	local timeTips = self:GetChild("TimeTips", notSoldView)

	--限时标签时才显示下架倒计时
	if tag and endTime and tag == 2 then
		local curTime = os.time()
		local time = endTime - curTime
		local tips = ""
		local isShow = true
		if time > 24 * 60 * 60 then	--天
			local days = math.ceil(time/(24 * 60 * 60))
			tips = GetS(30067, days)
		elseif time > 0 then 		--小时
			local hours = math.ceil(time/(60 * 60))
			tips = GetS(30068, hours)
		else
			isShow = false
		end
		if isShow then
			timeTips:SetText(tips)
			notSoldView:Show()
		else
			notSoldView:Hide()
		end
	else
		notSoldView:Hide()
	end
end

--展示售罄view
function ShopGiftView:ShowSoldOutView(item, param, ind)
	local soldOutView = self:GetChild("SoldOut", item)
	local timeTips = self:GetChild("TimeTips", soldOutView)
	if param.limitStatus > 0 and param.buyTime >= param.limitCount then
		local time = param.refreshTime
		local tips = ""
		local isShow = true
		if time > 24 * 60 * 60 then	--天
			local days = math.ceil(time/(24 * 60 * 60))
			tips = GetS(30065, days)
		elseif time > 0 then 		--小时
			local hours = math.ceil(time/(60 * 60))
			tips = GetS(30066, hours)
		else
			isShow = false
		end
		if isShow then
			timeTips:SetText(tips)
			soldOutView:Show()
		else
			soldOutView:Hide()
		end
	else
		soldOutView:Hide()
	end
end

------------------------------------礼包购买弹窗------------------------------------
function ShopGiftView:ShowBuyGiftFrame(isShow, param)
	if isShow and param then
		self.m_giftTableView:setDealMsg(false)
		self:UpdateBuyGiftFrame(param)
		self.m_giftBuyGiftFrame:Show()
	else
		self.m_giftTableView:setDealMsg(true)
		self.m_giftBuyGiftFrame:Hide()
	end
end

--更新购买页面
function ShopGiftView:UpdateBuyGiftFrame(param)
	--名称
	local name = self:GetChild("Name", self.m_giftBuyGiftFrame)
	--价格
	local costTxt = self:GetChild("Cost", self.m_giftBuyGiftFrame)
	--价格Icon
	local costIcon = self:GetChild("CoinIcon", self.m_giftBuyGiftFrame)
	--折扣
	local discountTxt = self:GetChild("Discount", self.m_giftBuyGiftFrame)
	--折算提示
	local discountTips = self:GetChild("DiscountTips", self.m_giftBuyGiftFrame)
	--购买按钮
	local buyBtn = self:GetChild("BuyBtn", self.m_giftBuyGiftFrame)
	--已拥有
	local checked = self:GetChild("Checked", buyBtn)
	--购买按钮名字
	local btnName = self:GetChild("Name", buyBtn)

	local priceTxt = costTxt
	local title = ""
	if param.title and type(param.title) == "string" then
		title = param.title
	end
	if param and title then
		name:SetText(title)
	end
	if param and param.isOwned then
		btnName:SetText(GetS(9206))
		checked:Show()
	else
		btnName:SetText(GetS(639))
		checked:Hide()
	end
	if param and param.isDisc then
		priceTxt = discountTxt
		discountTips:SetText(string.format("(%d-%d)", param.price, param.discPrice))

		discountTxt:Show()
		discountTips:Show()
		costTxt:Hide()
	else
		costTxt:Show()
		discountTxt:Hide()
		discountTips:Hide()
	end

	self:UpdateGiftCost(costIcon, priceTxt, param)


	if param and param.propData then
		local num = #param.propData
		self:BuyGiftLayout(num)
		self:UpdateBuyGiftPlaneHeight(num)
		self:UpdatePropItem(param.propData)
	end
end

--道具布局大小
function ShopGiftView:BuyGiftLayout(num)
	for i=1, num do
		local prop = self:GetChild("Prop" .. i, self.m_giftBuyGiftFrameList)
		prop:SetPoint("topright", "ShopGiftBuyGiftFrameDescListPlane", "topright", 2, 90*(i-1))
	end

	self.m_BuyGiftListWidth = self.m_giftBuyGiftFrameList:GetRealWidth2()
	self.m_BuyGiftListHeight = self.m_giftBuyGiftFrameList:GetRealHeight2()
	self.m_giftBuyGiftFrameListPlane:SetSize(self.m_BuyGiftListWidth, self.m_BuyGiftListHeight)
end

--根据道具数量更改Plane高度
function ShopGiftView:UpdateBuyGiftPlaneHeight(num)
	local plane = self.m_giftBuyGiftFrameListPlane
	if num == 0 then
		plane:SetSize(self.m_BuyGiftListWidth, self.m_BuyGiftListHeight)
		return
	end

	if  plane ~= nil and num ~= 0 then
		plane:SetSize(self.m_BuyGiftListWidth, num*90)
	end
	self.m_giftBuyGiftFrameList:resetOffsetPos()
end

--更新道具信息
function ShopGiftView:UpdatePropItem(propList)
	if not propList or #propList == 0 then return end
	self:UpdateBuyGiftPlaneHeight(#propList)

	for i=1, self.define.propMaxNum do
		local prop = self:GetChild("Prop" .. i, self.m_giftBuyGiftFrameList)
		if i <= #(propList) then
			prop:Show()
			prop:SetClientUserData(0, i)

			local data = propList[i]
			local icon = self:GetChild("Icon", prop)
			local name = self:GetChild("Name", prop)

			--设置道具图片
			local nameStr = "道具名称"
			local itemDef = DefMgr:getItemDef(data.propId)
			if itemDef then
				SetItemIcon(icon, data.propId)
				nameStr = itemDef.Name
			end
			if data.isOwned then
				name:SetText(string.format("%s X%d (%s)", nameStr, data.num, GetS(9206)))
				name:SetTextColor(1, 196, 16)
			else
				name:SetText(string.format("%s X%d", nameStr, data.num))
				name:SetTextColor(224, 220, 202)
			end

			icon:Show()
			name:Show()

		else
			prop:Hide()
		end
	end
end

--更新礼包价格icon
function ShopGiftView:UpdateGiftCost(icon, costText, param)
	local costType = param.costType
	local costId = param.itemID
	local cost = param.price
	--是否有折扣
	if param and param.isDisc then
		cost = cost - param.discPrice
	end

	local costTypeDef = GetInst("UIManager"):GetCtrl("ShopGift").define.costType
	if costType == costTypeDef.none then
		--免费领取
		costText:SetPoint("left", icon:GetName(), "right", -20, 2);
		costText:SetText(GetS(4933))
		icon:Hide()
		return
	elseif costType == costTypeDef.prop then
		--道具
		SetItemIcon(icon, costId)
	elseif costType == costTypeDef.coin then
		--迷你币
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		icon:SetTexUV("icon_coin")
	elseif costType == costTypeDef.bean then
		--迷你豆
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		icon:SetTexUV("icon_minidou")
	end

	costText:SetText(cost)
end

--下载Icon图片
function ShopGiftView:downloadIconPng(iconName, url)
	local szFilepath  = g_download_root .. "shopgift_" .. ns_advert.func.trimUrlFile(url) .. "_"
	getglobal(iconName):Hide()
	local function downloadPng_cb(global_name)
		if self.m_downloadUrlList[global_name] then
			getglobal(global_name):SetTexture(szFilepath, true)
			getglobal(global_name):Show()
			self.m_downloadUrlList[global_name] = nil
		end
	end
	self.m_downloadUrlList[iconName] = url
	ns_http.func.downloadPng(url, szFilepath, nil, iconName, downloadPng_cb)
end

------------------------------------礼包tableview处理------------------------------------

function ShopGiftTableView_tableCellAtIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("ShopGift"):UpdateCellInfo(tableview, idx)
end

function ShopGiftTableView_numberOfCellsInTableView(tableview)
	return GetInst("UIManager"):GetCtrl("ShopGift"):GetCellCount()
end

function ShopGiftTableView_tableCellSizeForIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("ShopGift"):GetCellSize(idx)
end

 function ShopGiftTableView_tableCellTouched(tableview, cell)
	GetInst("UIManager"):GetCtrl("ShopGift"):OnGiftItemClicked(cell)
 end

function ShopGiftTableView_tableCellWillRecycle(tableview, cell)
	return GetInst("UIManager"):GetCtrl("ShopGift"):RecycleCell(cell)
end