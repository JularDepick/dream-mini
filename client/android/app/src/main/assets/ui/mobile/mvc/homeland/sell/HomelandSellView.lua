--声明
local HomelandSellView = Class("HomelandSellView",ClassList["UIBaseView"])
--创建
function HomelandSellView:Create(param)
    return ClassList["HomelandSellView"].new(param)
end

--初始化
function HomelandSellView:Init()
    -- 标题
    getglobal("HomelandSellTitleFrameName"):SetText("出售") -- GetS(xx)

    self.empty = getglobal("HomelandSellEmpty")
    self.emptytip = getglobal("HomelandSellEmptyEmptyTips")
    self.box = getglobal("HomelandSellBox")
    self.boxBkg = getglobal("HomelandSellInfoBoxBkg")

    self.emptytip:SetText("您没有可出售的物品")--GetS(9736))

    self.sellBtn = getglobal("HomelandSellSellBtn")
    self.allBtn = getglobal("HomelandSellAllBtn")
    self.allCancelBtn = getglobal("HomelandSellAllCancelBtn")

    --金币数量
    self.priceIcon = getglobal("HomelandSellInfoPriceIcon")
    self.priceNum = getglobal("HomelandSellInfoPriceNum")
end

function HomelandSellView:UpdatePartCellInfo(index, data, selectData, btn)
    if not data or not next(data) then
        cell:Hide()
        return
    end

    local icon = self:GetChild("Icon", btn)
    local name = self:GetChild("Name", btn)
    local count = self:GetChild("Count", btn)
    local numEdit = self:GetChild("NumEdit", btn)
    local selectChecked = self:GetChild("SelectBkgChecked", btn)
    local selectTick = self:GetChild("SelectTick", btn)

    numEdit:SetEditMethod(2)
    if selectData.select then
        selectChecked:Show()
        selectTick:Show()
    else
        selectChecked:Hide()
        selectTick:Hide()
    end

    SetItemIcon(icon, data.id)
    numEdit:SetText(selectData.selectNum)

    count:SetText(data.num)
    local itemDef = DefMgr:getItemDef(data.id)
    if itemDef then
        name:SetText(itemDef.Name)
    end
    
end

function HomelandSellView:GetSelectNum(index)
    local cell = self:GetPartCellAtIndex(index)
    if cell then
        local numEdit = self:GetChild("NumEdit", cell)
        return tonumber(numEdit:GetText()) or 1
    end

    return 0
end

function HomelandSellView:UpdateSelectNum(index, num)
    local cell = self:GetPartCellAtIndex(index)
    if not cell then
        return
    end

    local numEdit = self:GetChild("NumEdit", cell)
    if not numEdit then
        return
    end

    numEdit:SetText(num)
end

--更新出售的数目
function HomelandSellView:UpdatePriceNum(num)
    self.priceNum:SetText(num)
end

function HomelandSellView:UpdatePartCell_UI(index, data, selectData)
    --LUA的索引跟C++相差1
    local index = index + 1
    --从缓存中取cell复用
    local templateName = "HomelandSellGripTemplate"
    local cell, uiIndex = self.box:dequeueCell(0)
    --没有可复用的，创建cell
    if cell == nil then
        local itemName = self.box:GetName() .. "Btn" .. uiIndex
        local tableViewName = self.box:GetName()
        cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName, templateName, tableViewName)
    end
    cell:Show()

    self:UpdatePartCellInfo(index, data, selectData, cell)
    --返回cell
    return cell
end

function HomelandSellView:UpdateItemSelectTick_UI(selectData, itemName)
    local item = getglobal(itemName)
    if not item then
        return
    end

    local selecttick = self:GetChild("SelectTick", item)
    local selectbkg = self:GetChild("SelectBkgChecked", item)
    if selectData.select then
        selecttick:Show()
        selectbkg:Show()
    else
        selecttick:Hide()
        selectbkg:Hide()
    end
end

function HomelandSellView:InitListViewFrame(goods)
    if (not goods) or (not next(goods)) then
        self.box:Hide()
        self.boxBkg:Hide()
        self.empty:Show()

        self.sellBtn:Disable()
        self.allBtn:Disable()
        self.allCancelBtn:Disable()
    else
        self.box:Show()
        self.boxBkg:Show()
        self.empty:Hide()

        self.sellBtn:Enable()
        self.allBtn:Enable()
        self.allCancelBtn:Enable()
    end

    local row = math.ceil(#(goods or {})/self.define.boxColumn)
    local listWidth = self.box:GetRealWidth2()
    local listHeight = self.box:GetRealHeight2()
    self.box:initData(listWidth, listHeight, row, self.define.boxColumn, false)
end

function HomelandSellView:GetPartCellAtIndex(cellIndex)
    if cellIndex < 0 then
        return
    end
    
    return self.box:cellAtIndex(cellIndex)
end


--家园背包出售 动态列表相关函数------------------------------------------------------
function HomelandSellBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandSell"):HomelandSellBox_tableCellAtIndex(tableView, index)
end

function HomelandSellBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandSell"):HomelandSellBox_numberOfCellsInTableView(tableView)
end

function HomelandSellBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandSell"):HomelandSellBox_tableCellSizeForIndex(tableView, index)
end

function HomelandSellBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandSell"):HomelandSellBox_tableCellWillRecycle(tableView, cell)
end
