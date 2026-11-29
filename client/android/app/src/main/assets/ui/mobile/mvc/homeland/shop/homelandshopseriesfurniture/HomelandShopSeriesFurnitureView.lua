--声明
local HomelandShopSeriesFurnitureView = Class("HomelandShopSeriesFurnitureView",ClassList["UIBaseView"])

--创建
function HomelandShopSeriesFurnitureView:Create(param)
	return ClassList["HomelandShopSeriesFurnitureView"].new(param)
end

--初始化
function HomelandShopSeriesFurnitureView:Init()
	--获取控件
	self.content = getglobal("HomelandShopSeriesFurnitureContent")
	self.contentName = getglobal("HomelandShopSeriesFurnitureContentName")
	self.contentTime = getglobal("HomelandShopSeriesFurnitureContentTime")
	self.contentIcon = getglobal("HomelandShopSeriesFurnitureContentIcon")
	self.contentInfo = getglobal("HomelandShopSeriesFurnitureContentBottomInfo") --由萌眼星科技出品，非常漂亮哦！

	self.tips = getglobal("HomelandShopSeriesFurnitureContentTips") --购买10件必出稀有(1/10)
	self.checkAll = getglobal("HomelandShopSeriesFurnitureContentCheckAll") --查看所有 下划线字 按钮

	for i = 1, self.define.BuyBtnNum do
		self["buyBtn"..i] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i)
		self["buyBtn"..i.."Name"] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i.."Name")
		self["buyBtn"..i.."PriceIcon"] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i.."PriceIcon")
		self["buyBtn"..i.."PriceNum"] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i.."PriceNum")
		self["buyBtn"..i.."DiscountBkg"] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i.."DiscountBkg")
		self["buyBtn"..i.."DiscountNum"] = getglobal("HomelandShopSeriesFurnitureContentBuyBtn"..i.."DiscountNum")
	end

	self.detailInfo = getglobal("HomelandShopSeriesFurnitureContentDetailInfo")
	self.detailInfoLine = getglobal("HomelandShopSeriesFurnitureContentDetailInfoLine")

	self.detailInfoTitle2 = getglobal("HomelandShopSeriesFurnitureContentDetailInfoTitle2")
	for i=1, 5 do
		self["detailInfoTips"..i] = getglobal("HomelandShopSeriesFurnitureContentDetailInfoTips"..i)
	end

	--check all
	self.detailCheckAll = getglobal("HomelandShopSeriesFurnitureContentCheckAllTips")
	self.detailCheckAllTitle = getglobal("HomelandShopSeriesFurnitureContentCheckAllTipsTitle")
	self.detailCheckAllContent = getglobal("HomelandShopSeriesFurnitureContentCheckAllTipsText")
	self.detailCheckAllBkg = getglobal("HomelandShopSeriesFurnitureContentCheckAllTipsBkg")
	self.detailCheckAlllBkg2 = getglobal("HomelandShopSeriesFurnitureContentCheckAllTipsBkg2")

	self.listview = getglobal("HomelandShopSeriesFurnitureBox")
end

function HomelandShopSeriesFurnitureView:UpdateListview(data)
	if not data then
		--隐藏详情
		self.content:Hide()
	end

	local row = math.ceil(#(data or {}) / self.define.BoxColumn)
    local listWidth = self.listview:GetRealWidth2()
    local listHeight = self.listview:GetRealHeight2()
	self.listview:initData(listWidth, listHeight, row, self.define.BoxColumn, false)
end

function HomelandShopSeriesFurnitureView:HomelandShopListview_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandShopSeriesFurnitureItemTemplate"
    local cell, uiIndex = self.listview:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.listview:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Frame", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdateListviewPartCellInfo(index, data, itemIdx, cell)
    --返回cell
    return cell
end

function HomelandShopSeriesFurnitureView:UpdateListviewPartCellInfo(index, data, itemIdx, cell)
	if not data then
		cell:Hide()
		return
	end 

	local icon = self:GetChild("Icon", cell)
	local check = self:GetChild("Check", cell)

	local tagImg = self:GetChild("Tag", cell)
	local tagName = self:GetChild("TagName", cell)
	if index == itemIdx then
		check:Show()
	else
		check:Hide()
	end

	-- --设置icon
	icon:SetTexture(getHomeLandRelTexturePath(data.Cover))

	local homeLandConfigInst = GetInst("HomeLandConfig")
	local tName = homeLandConfigInst:GetTagNameByTag(data.Tag)

	tagImg:Hide()

	if tName == "" then
		tagName:Hide()
	else
		tagName:Show()
		tagName:SetText(tName)

		tagImg:Show()
		if data.Tag == homeLandConfigInst.define.SellTagCfg.Limit then
			tagImg:SetTexUV("label_shop_time")
		elseif data.Tag == homeLandConfigInst.define.SellTagCfg.Discount then
			tagImg:SetTexUV("label_shop_sale")
		elseif data.Tag == homeLandConfigInst.define.SellTagCfg.Hot then
			tagImg:SetTexUV("label_shop_hot")
		elseif data.Tag == homeLandConfigInst.define.SellTagCfg.Activity then
			tagImg:SetTexUV("label_shop_green")
		end
	end
end

--更新选中item
function HomelandShopSeriesFurnitureView:UpdateSelectItem(itemIdx, data, times)
	self:UpdateItemSelectState(itemIdx, true)
	self:UpdateDetail(data, times)
end

function HomelandShopSeriesFurnitureView:UpdateItemSelectState(itemIdx, show)
	local cell = self.listview:cellAtIndex(itemIdx-1)
	if cell then
		local check = self:GetChild("Check", cell)
		if show then
			check:Show()
		else
			check:Hide()
		end
	end
end

function HomelandShopSeriesFurnitureView:UpdateTimeStr(data)
	-- 售卖时间：2020.11.3-2020.12.12，30天后结束
	--BeginTime --EndTime
	-- 售卖时间：
    -- 1. 如果配置了限时出售，则显示售卖时间信息。
    -- 2. 售卖时间信息有几种状态：
    --   1. 未开始：显示“售卖时间：年/月/日~年/月/日，未开始”。
    --   2. 进行中：显示“售卖时间：年/月/日~年/月/日，x天后结束”。
    --     1. 如果剩余时间小于1天，则显示“售卖时间：年/月/日~年/月/日，x小时后结束”。
    --     2. 如果剩余时间小于1小时，则显示“售卖时间：年/月/日~年/月/日，x分钟后结束”。
    --     3. 如果剩余时间小于1分钟，则显示“售卖时间：年/月/日~年/月/日，x秒后结束”。
    --   3. 已结束：显示“售卖时间：年/月/日~年/月/日，已结束”。
	-- 3. 售卖时间数据读表。
	
	if data.BeginTime == 0 or data.EndTime == 0 then
		self.contentTime:Hide()
		return
	end

	self.contentTime:Show()

	local curTime = os.time()
	local beginStr = os.date('%Y.%m.%d', data.BeginTime)
	local endStr = os.date("%Y.%m.%d", data.EndTime)
	local timeStr = GetS(41061)..beginStr.."-"..endStr

	if curTime < data.BeginTime then
		timeStr = timeStr .. GetS(41062)--"未开始。"
	elseif curTime >= data.BeginTime and curTime <= data.EndTime then
		local delta = data.EndTime - curTime
		if delta >= 3600 * 24 then
			local d = math.modf(delta/(3600*24))
			timeStr = timeStr..GetS(41063, d)--d.."天后结束。"
		elseif delta >= 3600 then
			local h = math.modf(delta/3600)
			timeStr = timeStr..GetS(41064, h)--h.."小时后结束。"
		elseif delta >= 60 then
			local m = math.modf(delta/60)
			timeStr = timeStr..GetS(41065, m)--m.."分钟后结束。"
		else
			timeStr = timeStr..GetS(41066, delta)--delta.."秒后结束"
		end
	else
		timeStr = timeStr .. GetS(41067)--"已结束。"
	end

	self.contentTime:SetText(timeStr) --时间
end

function HomelandShopSeriesFurnitureView:UpdateDetail(data, times)
	if not data then
		self.content:Hide()
		return 
	end

	self.content:Show()

	self.contentIcon:SetTexture(getHomeLandRelTexturePath(data.Cover))

	self.contentName:SetText(GetS(data.SeriesName))
	self.contentInfo:SetText(GetS(data.SeriesDesc))

	if times then
		self:UpdateTips(times,data.AddUpNum or 0)
	end

	self.checkAll:SetText("#L#c3D4546"..GetS(41069).."#n")

	self:UpdateTimeStr(data)

	self:UpdateBuyBtn(data)
end

function HomelandShopSeriesFurnitureView:UpdateTips(times, addUpNum)
	local preNum = addUpNum-1
	local txt = ""
	local quality = GetInst("HomeLandConfig").define.QualityCfg.Rare
	local c = GetInst("HomeLandConfig"):GetQualityColor(quality)
	if addUpNum == preNum then
		txt = GetS(41578, c..GetS(41006)) --"下一抽必出XX"
	else
		txt = GetS(41068, "#c0aaa1a"..addUpNum.."#n", "#cef2d2d"..times.."#n", addUpNum)--"购买"..addUpNum.."件必出稀有("..times.."/"..addUpNum..")"
	end
	self.tips:SetText(txt, 61,69,70)
end

function HomelandShopSeriesFurnitureView:UpdateBuyBtn(data)
	-- def.Seat1_BuyNum
	-- def.Seat1_CostType
	-- def.Seat1_ItemID
	-- def.Seat1_CostNum 
	-- def.Seat1_Discount

	local btnData = {}
	for i=1, 3 do
		if data["Seat"..i.."_BuyNum"] ~= 0 then
			local tmp = {}
			tmp.BuyNum = data["Seat"..i.."_BuyNum"]
			tmp.CostType = data["Seat"..i.."_CostType"]
			tmp.ItemID = data["Seat"..i.."_ItemID"]
			tmp.CostNum = data["Seat"..i.."_CostNum"]
			tmp.Discount = data["Seat"..i.."_Discount"]

			table.insert(btnData, tmp)
		end
	end

	for i = 1, self.define.BuyBtnNum do
		if btnData[i] then
			self["buyBtn"..i]:Show()

			self["buyBtn"..i.."Name"]:SetText(GetS(41070, btnData[i].BuyNum))--"购买"..btnData[i].BuyNum.."个")
			homelandFrameCostIconDeal(self["buyBtn"..i.."PriceIcon"], btnData[i].CostType, btnData[i].ItemID)

			self["buyBtn"..i.."PriceNum"]:SetText(btnData[i].CostNum)

			local textw = self["buyBtn"..i.."PriceNum"]:GetTextExtentWidth(self["buyBtn"..i.."PriceNum"]:GetText())
			self["buyBtn"..i.."PriceIcon"]:SetPoint("bottom", self["buyBtn"..i]:GetName(), "bottom", -textw/2 - 1, -16)
			self["buyBtn"..i.."PriceNum"]:SetPoint("left", self["buyBtn"..i.."PriceIcon"]:GetName(), "right", 2, 0)

			if btnData[i].Discount == 0 then
				self["buyBtn"..i.."DiscountBkg"]:Hide()
				self["buyBtn"..i.."DiscountNum"]:Hide()
			else
				self["buyBtn"..i.."DiscountBkg"]:Show()
				self["buyBtn"..i.."DiscountNum"]:Show()
				self["buyBtn"..i.."DiscountNum"]:SetText(GetS(41071, math.modf(btnData[i].Discount/10))) --math.modf(btnData[i].Discount/10).."折")
			end

			if data.EndTime == 0 or os.time() < data.EndTime then
				self["buyBtn"..i]:Enable()
				self["buyBtn"..i]:SetGray(false)
			else
				--过期了
				self["buyBtn"..i]:SetGray(true)
				self["buyBtn"..i]:Disable()
			end
		else
			self["buyBtn"..i]:Hide()
		end
	end

	if #btnData == 1 then
		self["buyBtn1"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 283, -24)
	elseif #btnData == 2 then
		self["buyBtn1"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 103, -24)
		self["buyBtn2"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 463, -24)
	elseif #btnData == 3 then
		self["buyBtn1"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 15, -24)
		self["buyBtn2"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 283, -24)
		self["buyBtn3"]:SetPoint("bottomleft", "HomelandShopSeriesFurnitureContent", "bottomleft", 551, -24)
	end

end

function HomelandShopSeriesFurnitureView:ShowDetailInfo()
	if self.detailInfo:IsShown() then
		self.detailInfo:Hide()
	else
		self.detailInfo:Show()
	end
end

function HomelandShopSeriesFurnitureView:UpdateDescDetail(data)
	-- local quality = 2 ----品质（0普通，1稀有，2珍贵，3传说）
	-- local qColor = GetInst("HomeLandConfig"):GetQualityColor(quality)
	-- local qText = GetInst("HomeLandConfig"):GetQualityName(quality)
	-- local qName = qColor..qText.."#n"
	self.detailInfoTips1:SetText(GetS(41139))--, 1, 10, qName))

	self.detailInfoTips2:SetText(GetS(39996))
	self.detailInfoTips3:SetText(GetS(39997))
	self.detailInfoTips4:SetText(GetS(39998))
	self.detailInfoTips5:SetText(GetS(39999))

	self.detailInfoTitle2:SetText(GetS(41482)..":")
end

function HomelandShopSeriesFurnitureView:HideDetailInfo()
	self.detailInfo:Hide()
end

function HomelandShopSeriesFurnitureView:ShowCheckAllInfo()
	if self.detailCheckAll:IsShown() then
		self.detailCheckAll:Hide()
	else
		self.detailCheckAll:Show()
	end
end

function HomelandShopSeriesFurnitureView:HideDetailCheckAll()
	self.detailCheckAll:Hide()
end

function HomelandShopSeriesFurnitureView:UpdateCheckAllInfo(title, content)
	self.detailCheckAllTitle:SetText(title)
	self.detailCheckAllContent:SetText(content, 224, 220, 202)
	
	-- self.detailCheckAllBkg
	-- self.detailCheckAlllBkg2

	local height = self.detailCheckAllContent:GetTotalHeight() / UIFrameMgr:GetScreenScaleY()
	self.detailCheckAllBkg:SetHeight(height + 64)
	self.detailCheckAlllBkg2:SetHeight(height + 12)
end

--家园商店--系列家具 动态列表相关函数----------------------------------------------
function HomelandShopSeriesFurnitureBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture"):HomelandShopSeriesFurnitureBox_tableCellAtIndex(tableView, index)
end

function HomelandShopSeriesFurnitureBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture"):HomelandShopSeriesFurnitureBox_numberOfCellsInTableView(tableView)
end

function HomelandShopSeriesFurnitureBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture"):HomelandShopSeriesFurnitureBox_tableCellSizeForIndex(tableView, index)
end

function HomelandShopSeriesFurnitureBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandShopSeriesFurniture"):HomelandShopSeriesFurnitureBox_tableCellWillRecycle(tableView, cell)
end
