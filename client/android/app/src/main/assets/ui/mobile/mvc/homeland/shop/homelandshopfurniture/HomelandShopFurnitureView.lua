--声明
local HomelandShopFurnitureView = Class("HomelandShopFurnitureView",ClassList["UIBaseView"])

--创建
function HomelandShopFurnitureView:Create(param)
	return ClassList["HomelandShopFurnitureView"].new(param)
end

--初始化
function HomelandShopFurnitureView:Init()
	-- --获取控件
	self.contentNull = getglobal("HomelandShopFurnitureNull")
	self.contentNullTitle = getglobal("HomelandShopFurnitureNullTitle")
	self.listview = getglobal("HomelandShopFurnitureBox")

	--子类
	for i=1, self.define.subTypeMaxNum do
		self["subTypeBtn"..i] = getglobal("HomelandShopFurnitureSubType"..i)
		self["subTypeBtn"..i.."CheckedBG"] = getglobal("HomelandShopFurnitureSubType"..i.."CheckedBG")
		self["subTypeBtn"..i.."PushedBG"] = getglobal("HomelandShopFurnitureSubType"..i.."PushedBG")
		self["subTypeBtn"..i.."Title"] = getglobal("HomelandShopFurnitureSubType"..i.."Title")
	end

	--detail
	self.detailPanel = getglobal("HomelandShopFurnitureDetail")
	self.detailPanelPic = getglobal("HomelandShopFurnitureDetailPic")
	self.detailPanelScoreIcon = getglobal("HomelandShopFurnitureDetailScoreIcon")
	self.detailPanelScore = getglobal("HomelandShopFurnitureDetailScore")
	self.detailPanelBrand = getglobal("HomelandShopFurnitureDetailBrand")
	self.detailPanelSizeIcon = getglobal("HomelandShopFurnitureDetailSizeIcon")
	self.detailPanelSize = getglobal("HomelandShopFurnitureDetailSize")
	self.detailPanelLine = getglobal("HomelandShopFurnitureDetailLine")
	self.detailPanelBaseinfo1 = getglobal("HomelandShopFurnitureDetailBaseInfo1")
	self.detailPanelBaseinfo2 = getglobal("HomelandShopFurnitureDetailBaseInfo2")
	self.detailPanelBaseinfo3 = getglobal("HomelandShopFurnitureDetailBaseInfo3")
	self.detailPanelMemo = getglobal("HomelandShopFurnitureDetailMemo")

	--购买多个
	self.detailPanelEdit = getglobal("HomelandShopFurnitureDetailEdit")
	self.detailTotalPriceIcon = getglobal("HomelandShopFurnitureDetailTotalPriceIcon")
	self.detailTotalPrice = getglobal("HomelandShopFurnitureDetailTotalPrice")

	-- 拥有数量
    self.ownNumLayer = getglobal("HomelandShopFurnitureDetailOwnNumLayer")
    self.ownNumText = getglobal("HomelandShopFurnitureDetailOwnNumLayerText")
end

function HomelandShopFurnitureView:UpdateListview(data)
	if not data or not next(data) then
		self.contentNull:Show()
		self.contentNullTitle:Show()

		--隐藏两个详情
		self.detailPanel:Hide()
	else
		self.contentNull:Hide()
		self.contentNullTitle:Hide()
	end

	self.detailPanelEdit:SetEditMethod(2)

	local row = math.ceil(#(data or {}) / self.define.BoxColumn)
    local listWidth = self.listview:GetRealWidth2()
    local listHeight = self.listview:GetRealHeight2()
	self.listview:initData(listWidth, listHeight, row, self.define.BoxColumn, false)
end

function HomelandShopFurnitureView:HomelandShopListview_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandShopFurnitureTemplate"
    local cell, uiIndex = self.listview:dequeueCell(0)
    --没有可复用的，创建cell
	if cell == nil then
		local tableViewName = self.listview:GetName()
        local itemName = tableViewName .. "Btn" .. uiIndex
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdateListviewPartCellInfo(index, data, itemIdx, cell)
    --返回cell
    return cell
end

function HomelandShopFurnitureView:UpdateListviewPartCellInfo(index, data, itemIdx, cell)
	if not data then
		cell:Hide()
		return
	end 

	local iconBkg = self:GetChild("IconBkg", cell) --用来标识品质
	local icon = self:GetChild("Icon", cell)
	local name = self:GetChild("Name", cell)
	local brand = self:GetChild("Brand", cell)
	local sizeIcon = self:GetChild("SizeIcon", cell)
	local size = self:GetChild("Size", cell)
	local check = self:GetChild("Check", cell)

	local buyBtn = self:GetChild("BuyBtn", cell)
	local priceIcon = self:GetChild("BuyBtnPriceIcon", cell)
	local priceNum = self:GetChild("BuyBtnPriceNum", cell)
	size:SetBlendAlpha(0.7)
	sizeIcon:SetBlendAlpha(0.7)
	if index == itemIdx then
		check:Show()
	else
		check:Hide()
	end

	-- --设置icon
	SetItemIcon(icon, data.ItemID)
	homelandFrameCostIconDeal(priceIcon, data.CostType, data.CostItemID)
	priceNum:SetText(data.CostNum)
	
	local textw = priceNum:GetTextExtentWidth(priceNum:GetText())
	priceIcon:SetPoint("center", buyBtn:GetName(), "center", -textw/2 - 1, 0)
	priceNum:SetPoint("left", priceIcon:GetName(), "right", 2, 0)

	local itemDef = DefMgr:getItemDef(data.ItemID)
	local homeItemDef = DefMgr:getHomeItemDef(data.ItemID)
	if itemDef and homeItemDef then
		name:SetText(itemDef.Name)
		
		--品质 --homeItemDef.Quality

		--品牌
		if string.len(homeItemDef.Brand) > 0 then 
			brand:Show()
			brand:SetTexture(getHomeLandRelTexturePath(homeItemDef.Brand))--"ui/bufficons/"..info.def.IconName..".png")
		else
			brand:Hide()
		end

		--size 
		local find, v1, _, _ = GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(homeItemDef, GetInst("HomeLandConfig").define.functionIdCfg.Mineral)
		if find then
			sizeIcon:Show()
			size:Show()
			size:SetText(v1)
		else
			sizeIcon:Hide()
			size:Hide()
		end
	end
end

-- 刷新编辑框
function HomelandShopFurnitureView:UpdateEditAndTotalPrice(changeValue, cellData, cellIndex)

    local curValue = tonumber(self.detailPanelEdit:GetText())
    if not curValue then 
        curValue = 0
    end

    curValue = curValue + changeValue
    if curValue < 1 then
        curValue = 1
	end
	
	if curValue > 100 then
		curValue = 100
	end

    self.detailPanelEdit:SetText(curValue)

    self:UpdateTotalPrice(cellData, cellIndex)
end

-- 刷新总价
function HomelandShopFurnitureView:UpdateTotalPrice(cellData, cellIndex)
    local singlePrice = 0

    -- 免费
    if cellData.CostType == 0 then
        singlePrice = 0
        self.detailTotalPriceIcon:SetTexture("items/minihomecoin.png", true)
    else
        singlePrice = cellData.CostNum

        -- 根据货币类型显示不同图标
        homelandFrameCostIconDeal(self.detailTotalPriceIcon, cellData.CostType, cellData.CostItemID)
    end

    local num = tonumber(self.detailPanelEdit:GetText())
	self.detailTotalPrice:SetText(num * singlePrice)
	
	--cell 上的总价
	--self:UpdateCellOnePrice(cellData, cellIndex, num)
end

-- 获取当前选择的数量
function HomelandShopFurnitureView:GetCurEditNum()
    local curValue = tonumber(self.detailPanelEdit:GetText())
	if not curValue then 
		return 0 
	end

    return curValue
end

--更新
function HomelandShopFurnitureView:UpdateCellOnePrice(cellData, cellIndex, buyNum)
	if not cellData or not cellIndex then
		return
	end

	buyNum = buyNum or 1
	local cell = self.listview:cellAtIndex(cellIndex-1)
	if cell then
		local priceNum = self:GetChild("BuyBtnPriceNum", cell)
		priceNum:SetText(cellData.CostNum * buyNum)
	end
end



--更新选中item
function HomelandShopFurnitureView:UpdateSelectItem(itemIdx, data)
	self:UpdateItemSelectState(itemIdx, true)
	self:UpdateDetail(data)
end

function HomelandShopFurnitureView:UpdateItemSelectState(itemIdx, show)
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

function HomelandShopFurnitureView:UpdateDetail(data)
	if not data then
		self.detailPanel:Hide()
		return 
	end

	self.detailPanel:Show()

	SetItemIcon(self.detailPanelPic, data.ItemID)
	local itemDef = DefMgr:getItemDef(data.ItemID)
	local homeItemDef = DefMgr:getHomeItemDef(data.ItemID)
	if not itemDef or not homeItemDef then
		return
	end

	--得分
	if homeItemDef.HomeScore and homeItemDef.HomeScore > 0 then
		self.detailPanelScoreIcon:Show()
		self.detailPanelScore:Show()
		self.detailPanelScore:SetText(homeItemDef.HomeScore)
	else
		self.detailPanelScoreIcon:Hide()
		self.detailPanelScore:Hide()
	end

	--size 
	local find, v1, _, _ = GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(homeItemDef, GetInst("HomeLandConfig").define.functionIdCfg.Mineral)
	if find then
		self.detailPanelSizeIcon:Show()
		self.detailPanelSize:Show()
		self.detailPanelSize:SetText(v1)
	else
		self.detailPanelSizeIcon:Hide()
		self.detailPanelSize:Hide()
	end

	local infoList = {}
	table.insert(infoList, GetS(41082).."	#c3d4546"..itemDef.Name.."#n") --名称

	local qualityColor = GetInst("HomeLandConfig"):GetQualityColor(homeItemDef.Quality)
	local qualityName = GetInst("HomeLandConfig"):GetQualityName(homeItemDef.Quality)
	table.insert(infoList, GetS(41083).."	"..qualityColor..qualityName.."#n") --品质

	--系列
	if homeItemDef.Series ~= 0 then
		table.insert(infoList, GetS(41084).."	#c3d4546"..GetS(homeItemDef.Series).."#n") --系列
	end

	for i=1, 3 do
		if infoList[i] then
			self["detailPanelBaseinfo"..i]:Show()
			self["detailPanelBaseinfo"..i]:SetText(infoList[i], 77,112,117)
		else
			self["detailPanelBaseinfo"..i]:Hide()
		end
	end

	--品牌
	if string.len(homeItemDef.Brand) > 0 then
		self.detailPanelBrand:Show()
		self.detailPanelBrand:SetTexture(getHomeLandRelTexturePath(homeItemDef.Brand))--"ui/bufficons/"..info.def.IconName..".png")
	else
		self.detailPanelBrand:Hide()
	end

	--描述
	self.detailPanelMemo:SetText(itemDef.Desc)

	--更新一下 detail上的 批量数据
	-- 免费
	local singlePrice = 0
	if data.CostType == 0 then
		singlePrice = 0
		self.detailTotalPriceIcon:SetTexture("items/minihomecoin.png", true)
	else
		singlePrice = data.CostNum

		-- 根据货币类型显示不同图标
		homelandFrameCostIconDeal(self.detailTotalPriceIcon, data.CostType, data.CostItemID)
	end

    --重置购买数量
    self.detailPanelEdit:SetText(1)
    self.detailTotalPrice:SetText(singlePrice)
	
	self:UpdateOwnNum(data.ItemID)
end

--子类选择状态刷新
function HomelandShopFurnitureView:UpdateSubTypeSelectState(subType, subTypeNameList)
	for i=1, self.define.subTypeMaxNum do
		if subTypeNameList and subTypeNameList[i] then
			self["subTypeBtn"..i]:Show()
			self["subTypeBtn"..i.."Title"]:SetText(subTypeNameList[i])

			if i == subType then
				self["subTypeBtn"..i.."Title"]:SetTextColor(76, 76, 76)
				self["subTypeBtn"..i.."CheckedBG"]:Show()
				self["subTypeBtn"..i.."PushedBG"]:Hide()
			else
				self["subTypeBtn"..i.."Title"]:SetTextColor(191, 228, 227)
				self["subTypeBtn"..i.."CheckedBG"]:Hide()
				self["subTypeBtn"..i.."PushedBG"]:Show()
			end

		else
			self["subTypeBtn"..i]:Hide()
		end
	end
end


--刷新子类详情
function HomelandShopFurnitureView:UpdateSubTypeSelectInfo(itemIdx, data)
	data = data or {} --安全兼容

	self:UpdateListview(data)

	--更新选中的item标志 和 详情
	self:UpdateSelectItem(itemIdx, data[itemIdx])
end

-- 更新拥有数量
function HomelandShopFurnitureView:UpdateOwnNum(itemId)
    local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
    self.ownNumText:SetText(GetS(459)..ownNum)
end

--家园商店--家园家具 动态列表相关函数----------------------------------------------
function HomelandShopFurnitureBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopFurniture"):HomelandShopFurnitureBox_tableCellAtIndex(tableView, index)
end

function HomelandShopFurnitureBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandShopFurniture"):HomelandShopFurnitureBox_numberOfCellsInTableView(tableView)
end

function HomelandShopFurnitureBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopFurniture"):HomelandShopFurnitureBox_tableCellSizeForIndex(tableView, index)
end

function HomelandShopFurnitureBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandShopFurniture"):HomelandShopFurnitureBox_tableCellWillRecycle(tableView, cell)
end