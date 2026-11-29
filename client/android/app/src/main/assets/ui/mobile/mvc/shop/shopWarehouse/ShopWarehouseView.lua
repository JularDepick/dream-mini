--声明
local ShopWarehouseView = Class("ShopWarehouseView", ClassList["UIBaseView"])

--创建
function ShopWarehouseView:Create(param)
    return ClassList["ShopWarehouseView"].new(param)
end

--初始化
function ShopWarehouseView:Init()
    --获取控件
    --容量满提示
    self.capacity = getglobal("ShopWarehouseCapacity")

    --空界面提示
    self.emptyBkg = getglobal("ShopWarehouseNoItemBkg")
    self.emptyTip = getglobal("ShopWarehouseNoItemTips")

    --条目列表
    self.itemList = {}
    self.itemList.boxUI = "ShopWarehouseBox"
    self.itemList.boxObj = getglobal(self.itemList.boxUI)
    self.itemList.planeUI = self.itemList.boxUI .. "Plane"
    self.itemList.planeObj = getglobal(self.itemList.planeUI)
    self:CreateItemList()

    --下拉框
    self.filterList = {}
    self.filterList.frameUI = "ShopWarehouseFilter"
    self.filterList.btnname = getglobal(self.filterList.frameUI .. "BtnName")
    self.filterList.icon = getglobal(self.filterList.frameUI .. "BtnDownIcon")
    self.filterList.listUI = self.filterList.frameUI .. "List"
    self.filterList.listFrame = getglobal(self.filterList.listUI)
    self:CreateFilterList()

    --搜索
    self.searchEdit = getglobal("ShopWarehouseSearchEdit")
    self.searchTitle = getglobal("ShopWarehouseSearchTitle")
    self.backBtn = getglobal("ShopWarehouseBackBtn")

    --回收按钮
    self.functionBtnList = getglobal("ShopWarehouseFunctionBtnList")

    --回收界面
    self.retrieveFrame = {}
    self.retrieveFrame.frameUI = "ShopWarehouseRetrieveFrame"
    self.retrieveFrame.frame = getglobal(self.retrieveFrame.frameUI)
    self.retrieveFrame.title = getglobal(self.retrieveFrame.frameUI .. "TitleName")
    self.retrieveFrame.title:SetText(GetS(387))
    self.retrieveFrame.boxUI = self.retrieveFrame.frameUI .. "Box"
    self.retrieveFrame.boxObj = getglobal(self.retrieveFrame.boxUI)
    self.retrieveFrame.planeUI = self.retrieveFrame.boxUI .. "Plane"
    self.retrieveFrame.planeObj = getglobal(self.retrieveFrame.planeUI)
    self.retrieveFrame.beanNum = getglobal("ShopWarehouseRetrieveFrameInfoNum1")
    self.retrieveFrame.expNum = getglobal("ShopWarehouseRetrieveFrameInfoNum2")
    self:CreateRetrieveItemList()
end

--创建条目
function ShopWarehouseView:CreateItemList()
    local max = self.define.itemMaxCount
    local templateUI = "ShopWarehouse_ItemTemplate"
    local boxUI = self.itemList.boxUI
    local planeUI = self.itemList.planeUI
    local isLeft = true
    local row = 1
    local x = 0
    local y = self.define.offsetTop

    --实时计算item宽度
    local boxW = self.itemList.boxObj:GetRealWidth()
    local itemW = math.floor((boxW - 2 * self.define.offsetX - self.define.offsetLeft) / 2)

    self.define.itemW = itemW

    for i = 1, max do
        local itemUI = boxUI .. "Item" .. i
        local item = UIFrameMgr:CreateFrameByTemplate("Button", itemUI, templateUI, boxUI)

        if item then
            local itemNode = {}

            item:SetClientID(i)
            item:SetWidth(itemW)
            itemNode.item = item
            itemNode.name = getglobal(itemUI .. "Name")
            itemNode.desc = getglobal(itemUI .. "Desc")
            itemNode.num = getglobal(itemUI .. "Num")
            itemNode.chip = getglobal(itemUI .. "Chip")
            itemNode.icon = getglobal(itemUI .. "Icon")
            itemNode.redtag = getglobal(itemUI .. "RedTag")
            table.insert(self.itemList, itemNode)

            --布局
            if isLeft then
                isLeft = false
                x = -self.define.offsetX
                item:SetPoint("topright", planeUI, "top", x, y)
            else
                isLeft = true
                x = self.define.offsetX
                item:SetPoint("topleft", planeUI, "top", x, y)
                y = y + self.define.itemH + self.define.offsetY
            end
        end
    end
end

--实时设置条目宽度
function ShopWarehouseView:AdjustItemWidth()
    print("ShopWarehouseView:AdjustItemWidth:")
    --实时计算item宽度
    local boxW = self.itemList.boxObj:GetRealWidth()
    local itemW = math.floor((boxW - 2 * self.define.offsetX - self.define.offsetLeft) / 2)
    local scaleX = UIFrameMgr:GetScreenScaleX()
    local scaleY = UIFrameMgr:GetScreenScaleY()

    print(
        "ShopWarehouseView:AdjustItemWidth:boxW = ",
        boxW,
        ", itemW = ",
        itemW,
        ", scaleX = ",
        scaleX,
        ", scaleY = ",
        scaleY
    )
    boxW = boxW / scaleX
    itemW = itemW / scaleX
    print("boxW = ", boxW)

    self.define.itemW = itemW

    for i = 1, #self.itemList do
        self.itemList[i].item:SetWidth(itemW)
    end
end

--创建下拉框相关控件
function ShopWarehouseView:CreateFilterList()
    local y = 0
    local itemH = 50

    for i = 1, #(self.define.filterType) do
        local itemUI = self.filterList.listUI .. "Item" .. i
        local item = getglobal(itemUI)
        local itemNode = {}

        itemNode.item = item
        itemNode.name = getglobal(itemUI .. "Name")
        itemNode.name:SetText(GetS(self.define.filterType[i].nameId))
        itemNode.name:SetFontSize(20);

        item:SetPoint("top", self.filterList.listUI, "top", 0, y)
        y = y + itemH
    end
end

--回收界面:创建条目
function ShopWarehouseView:CreateRetrieveItemList()
    local max = self.define.retrieveItemMax
    local templateUI = "ShopWarehouseRetrieveFrame_ItemTemp"
    local boxUI = self.retrieveFrame.boxUI
    local planeUI = self.retrieveFrame.planeUI
    local x = 0
    local y = 10
    local offsetY = 0
    local itemH = self.define.retrieveItemH

    --实时计算item宽度
    -- local boxW = self.itemList.boxObj:GetRealWidth();
    -- local itemW = math.floor((boxW - 2 * self.define.offsetX - self.define.offsetLeft) / 2);
    -- self.define.itemW = itemW;

    for i = 1, max do
        local itemUI = boxUI .. "Item" .. i
        local item = UIFrameMgr:CreateFrameByTemplate("Button", itemUI, templateUI, boxUI)

        if item then
            local itemNode = {}

            item:SetClientID(i)
            itemNode.item = item
            itemNode.icon = getglobal(itemUI .. "Icon")
            itemNode.name = getglobal(itemUI .. "Name")
            itemNode.num = getglobal(itemUI .. "Num")
            table.insert(self.retrieveFrame, itemNode)

            item:SetPoint("top", planeUI, "top", 0, y)
            y = y + itemH + offsetY
        end
    end
end

--重置滑动窗口位置
function ShopWarehouseView:resetOffsetPos()
    self.itemList.boxObj:resetOffsetPos()
end

--刷新条目列表
--参数:	allItemData:	条目数据
--		isSearch:		是否是展示搜索结果, nil:表示不是搜索
function ShopWarehouseView:UpdateItemList(allItemData, isSearch)
    local sum = allItemData and #allItemData or 0

    for i = 1, #(self.itemList) do
        local itemNode = self.itemList[i]

        if i <= sum then
            local accountItem = allItemData[i].accountItem
            local itemDef = allItemData[i].itemDef

            itemNode.item:Show()
            itemNode.name:SetText(itemDef.Name)
            itemNode.desc:SetText(itemDef.Desc)
            itemNode.num:SetText(accountItem.num)
            SetItemIcon(itemNode.icon, accountItem.itemId)

            --是否可解锁
            itemNode.redtag:Hide()
            local involvedDef = DefMgr:getItemDef(itemDef.InvolvedID)
            if
                involvedDef ~= nil and involvedDef.UnlockFlag > 0 and
                    not isItemUnlockByItemId(involvedDef.ID)
             then
                local hasNum = AccountManager:getAccountData():getAccountItemNum(itemDef.ID)
                local needNum = involvedDef.ChipNum
                if hasNum >= needNum then
                    itemNode.redtag:Show()
                end
            end

            --碎片
            itemNode.chip:Hide()
            if itemDef.Chip == self.define.ChipTypeEnum.chip then
                itemNode.chip:Show()
            end
        else
            itemNode.item:Hide()
        end
    end

    --展示搜索结果
    if isSearch then
        local editText = self:GetSearchEditText()
        self.searchTitle:SetText(GetS(21737, editText))
        self.searchTitle:Show()
        self.backBtn:Show()
        self.itemList.boxObj:SetHeightEx(0.6)
        self.itemList.boxObj:SetAnchorOffset(0, -20)
    else
        self.searchTitle:Hide()
        self.backBtn:Hide()
        self.itemList.boxObj:SetHeightEx(0.75)
        self.itemList.boxObj:SetAnchorOffset(0, 0)
    end

    self.itemList.boxObj:CalAbsRect()
    local boxH = self.itemList.boxObj:GetRealHeight()
    local planeH = math.ceil(sum / 2) * (self.define.itemH + self.define.offsetY) + 2 * self.define.offsetTop
    planeH = planeH > boxH and planeH or boxH
    self.itemList.planeObj:SetHeight(planeH)

    --容量满提示
    local capacity = self.capacity
    capacity:Hide()
    if AccountManager.is_iteminfo_full and AccountManager:is_iteminfo_full() then
        capacity:Show()
    end

    --空界面提示
    self.emptyBkg:Hide()
    self.emptyTip:Hide()
    if sum <= 0 then
        self.emptyBkg:Show()
        self.emptyTip:Show()
    end
end

--刷新下拉框
function ShopWarehouseView:UpdateFilterList(isFolder, itemIndex)
    local itemIndex = itemIndex or 1
    local nameId = self.define.filterType[itemIndex].nameId

    self.filterList.btnname:SetText(GetS(nameId))

	for i = 1, #(self.define.filterType) do
		local itemBkg = getglobal(self.filterList.listUI .. "Item" .. i .. "Bkg")
        local itemName = getglobal(self.filterList.listUI .. "Item" .. i .. "Name")
        if i == itemIndex then
			itemBkg:Show()
            itemName:SetTextColor(255,255,255)
            itemName:SetFontStyle(0)
		else
      itemBkg:Hide()
            itemName:SetTextColor(185,185,185)
            itemName:SetFontStyle(0)
        end
    end

    local itemLine = getglobal(self.filterList.listUI .. "Item" .. 4 .. "Line")
    itemLine:Hide()

    if isFolder then
        self.filterList.icon:setUvType(0)
        self.filterList.listFrame:Hide()
    else
        self.filterList.icon:setUvType(5)
        self.filterList.listFrame:Show()
    end
end

--刷新回收按钮
function ShopWarehouseView:UpdateRetrieveBtn(isFolder)
    if isFolder then
        self.functionBtnList:Hide()
    else
        self.functionBtnList:Show()
    end
end

--获取搜索框文字
function ShopWarehouseView:GetSearchEditText()
    local text = self.searchEdit:GetText() or ""
    return text
end

--回收界面:打开、关闭
function ShopWarehouseView:OpenRetrieveFrame(bOpen)
    local frame = self.retrieveFrame.frame

    if bOpen then
        frame:Show()
    else
        frame:Hide()
    end
end

--回收界面:刷新
function ShopWarehouseView:UpdateRetrieveFrame(item_list, item_value_list)
    local count = item_list and #item_list or 0

    for i = 1, #(self.retrieveFrame) do
        local itemNode = self.retrieveFrame[i]

        if i <= count then
            itemNode.item:Show()
            SetItemIcon(itemNode.icon, item_list[i][1])
            itemNode.num:SetText(item_list[i][2])

            local itemDef = DefMgr:getItemDef(item_list[i][1])
            if itemDef then
                itemNode.name:SetText(itemDef.Name)
            end
        else
            itemNode.item:Hide()
        end
    end

    local planeH = 10 + count * (self.define.retrieveItemH)
    local boxH = self.retrieveFrame.boxObj:GetRealHeight()
    planeH = planeH > boxH and planeH or boxH
    self.retrieveFrame.planeObj:SetHeight(planeH)

    --收益
    --itemid: 10000: 迷你豆 10001: 经验值
    --[[
	item_value_list = {
		{
			10001,	--itemid
			20,		--数量
		},
		{
			10000,
			25,
		}
	}
	]]
    local beanNum = 0
    local expNum = 0
    if count > 0 then
        for i = 1, 2 do
            if item_value_list[i][1] == 10000 then
                beanNum = item_value_list[i][2]
            else
                expNum = item_value_list[i][2]
            end
        end
    end
    self.retrieveFrame.beanNum:SetText(beanNum)
    self.retrieveFrame.expNum:SetText(expNum)
end
