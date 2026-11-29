--声明
local HomelandShopBlueprintView = Class("HomelandShopBlueprintView",ClassList["UIBaseView"])

--创建
function HomelandShopBlueprintView:Create(param)
	return ClassList["HomelandShopBlueprintView"].new(param)
end

--初始化
function HomelandShopBlueprintView:Init()
	-- --获取控件
	self.contentNull = getglobal("HomelandShopBlueprintNull")
	self.contentNullTitle = getglobal("HomelandShopBlueprintNullTitle")
	self.listview = getglobal("HomelandShopBlueprintBox")

	--detail
	self.detailPanel = getglobal("HomelandShopBlueprintDetail")
	self.detailPanelSize = getglobal("HomelandShopBlueprintDetailSize")
	self.detailPanelBaseinfo1 = getglobal("HomelandShopBlueprintDetailBaseInfo1")
	self.detailPanelMemo = getglobal("HomelandShopBlueprintDetailMemo")

	-- self.detailPanelPic = getglobal("HomelandShopBlueprintDetailPic")
	self.detailPanelModelView = getglobal("HomelandShopBlueprintDetailModelView")

	self.actorBody = nil
end

function HomelandShopBlueprintView:UpdateListview(data)
	if not data or not next(data) then
		self.contentNull:Show()
		self.contentNullTitle:Show()

		--隐藏详情
		self.detailPanel:Hide()
	else
		self.contentNull:Hide()
		self.contentNullTitle:Hide()
	end

	local row = math.ceil(#(data or {}) / self.define.BoxColumn)
    local listWidth = self.listview:GetRealWidth2()
    local listHeight = self.listview:GetRealHeight2()
	self.listview:initData(listWidth, listHeight, row, self.define.BoxColumn, false)
end

function HomelandShopBlueprintView:HomelandShopListview_UI(index, itemIdx, data)
	--LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandShopBlueprintTemplate"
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

--更新按钮状态
function HomelandShopBlueprintView:UpdateBtnStatus(index, itemId)
	local cell = self.listview:cellAtIndex(index)
    if not cell then
        return
	end
	
	local ownedBg = self:GetChild("OwnedBg", cell)
	local owned = self:GetChild("Owned", cell)
	local buyBtn = self:GetChild("BuyBtn", cell)

	--是否已经拥有了该蓝图
	local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
	if hasNum > 0 then
		--拥有
		ownedBg:Show()
		owned:Show()
		buyBtn:Hide()

	else
		--未拥有
		ownedBg:Hide()
		owned:Hide()
		buyBtn:Show()
	end
end

function HomelandShopBlueprintView:UpdateListviewPartCellInfo(index, data, itemIdx, cell)
	if not data then
		cell:Hide()
		return
	end 

	local iconBkg = self:GetChild("IconBkg", cell) --用来标识品质
	local icon = self:GetChild("Icon", cell)
	local name = self:GetChild("Name", cell)
	local size = self:GetChild("Size", cell)
	local check = self:GetChild("Check", cell)
	local ownedBg = self:GetChild("OwnedBg", cell)
	local owned = self:GetChild("Owned", cell)
	local sizeIcon = self:GetChild("SizeIcon", cell)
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
	--priceIcon --homeItemDef -- todo
	homelandFrameCostIconDeal(priceIcon, data.CostType, data.CostItemID)
	priceNum:SetText(data.CostNum) --homeItemDef

	local textw = priceNum:GetTextExtentWidth(priceNum:GetText())
	priceIcon:SetPoint("center", buyBtn:GetName(), "center", -textw/2 - 1, 0)
	priceNum:SetPoint("left", priceIcon:GetName(), "right", 2, 0)
	
	local itemDef = DefMgr:getItemDef(data.ItemID)
	local homeItemDef = DefMgr:getHomeItemDef(data.ItemID)
	if itemDef and homeItemDef then
		name:SetText(itemDef.Name)
	end

	--是否已经拥有了该蓝图
	local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.ItemID)
	if hasNum > 0 then
		--拥有
		ownedBg:Show()
		owned:Show()
		buyBtn:Hide()

	else
		--未拥有
		ownedBg:Hide()
		owned:Hide()
		buyBtn:Show()
	end

	local find, filePath = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.ItemID, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
	if find then
		local info = BluePrintMgr:getBluePrintInfo(filePath)
		local authname = info.authname
		local bpname = info.bpname
		local x = info.dimX
		local y = info.dimY
		local z = info.dimZ

		size:SetText(x.."x"..y.."x"..z)
	else
		size:SetText("0x0x0")
	end
end

--更新选中item
function HomelandShopBlueprintView:UpdateSelectItem(itemIdx, data)
	self:UpdateItemSelectState(itemIdx, true)
	self:UpdateDetail(data)
end

function HomelandShopBlueprintView:UpdateItemSelectState(itemIdx, show)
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

function HomelandShopBlueprintView:UpdateDetail(data)
	if not data then
		self.detailPanel:Hide()
		return 
	end

	self.detailPanel:Show()

	--SetItemIcon(self.detailPanelPic, data.ItemID)
	local find, filePath = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.ItemID, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
	if find and string.len(filePath) > 0 then
		if self.actorBody then
			self.actorBody:detachUIModelView(self.detailPanelModelView)
		end
		self.actorBody = BluePrintMgr:getUIActorBody(filePath)
		if self.actorBody then
			self.detailPanelModelView:Show()
			self.actorBody:attachUIModelView(self.detailPanelModelView)
			self.actorBody:setScale(5)
		else
			self.detailPanelModelView:Hide()
		end

		local info = BluePrintMgr:getBluePrintInfo(filePath)
		local authname = info.authname
		local bpname = info.bpname
		local x = info.dimX
		local y = info.dimY
		local z = info.dimZ

		self.detailPanelSize:SetText(x.."x"..y.."x"..z)
	else
		self.detailPanelModelView:Hide()
		self.detailPanelSize:SetText("0x0x0")
	end

	local itemDef = DefMgr:getItemDef(data.ItemID)
	if itemDef then
		self.detailPanelBaseinfo1:SetText(GetS(41082).."	#c3d4546"..itemDef.Name.."#n", 77,112,117)
		self.detailPanelMemo:SetText(itemDef.Desc)
	end
end

--家园商店--建筑图纸 动态列表相关函数----------------------------------------------
function HomelandShopBlueprintBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopBlueprint"):HomelandShopBlueprintBox_tableCellAtIndex(tableView, index)
end

function HomelandShopBlueprintBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandShopBlueprint"):HomelandShopBlueprintBox_numberOfCellsInTableView(tableView)
end

function HomelandShopBlueprintBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandShopBlueprint"):HomelandShopBlueprintBox_tableCellSizeForIndex(tableView, index)
end

function HomelandShopBlueprintBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandShopBlueprint"):HomelandShopBlueprintBox_tableCellWillRecycle(tableView, cell)
end