--[[
    家园农场商店逻辑部分
]]

-- 声明
local MysticalShopCtrl = Class("MysticalShopCtrl",ClassList["UIBaseCtrl"])

-- 创建
function MysticalShopCtrl:Create(param)
	return ClassList["MysticalShopCtrl"].new(param)
end

-- 初始化
function MysticalShopCtrl:Init(param)
    -- 列表最大格子数
    self.define.maxItem             = 25
    -- 列表每行最大格子数
    self.define.lineMaxItem         = 5 
    -- 列表参数
	self.define.listViewCfg = 
	{
		width           = 680,
		height          = 560,
		cellCountOfRow  = 5,
		startOffsetX    = 10,
		offsetX         = 150,
		offsetY         = 10,
		cellWidth       = 146,
		cellHeight      = 174,
	}
end

-- 启动
function MysticalShopCtrl:Start()
    -- 初始化标签数据
    self:InitTabData()

    -- 注册事件监听
    self:Register()
end

-- 刷新
function MysticalShopCtrl:Refresh()
    local businessManInfo = GetInst("HomeLandDataManager"):GetBusinessManInfo()
    -- 设置标题
    self.view:SetBusinessInfo(businessManInfo)
    self.model:Reset()
    self.model:SetPriceRatio(businessManInfo and businessManInfo.PriceRatio and businessManInfo.PriceRatio - 100 or 0)
    
    local curTabType = self.model:GetCurSecondTab()
    if not self.model:GetItemListData(curTabType) then
        local callback = function(subType, listData, manorcoin)
            -- 初始化商品数据
            if subType and listData then
                table.sort(listData,
                        function(first, second)
                            if first == nil then
                                return false;
                            end
                            if second == nil then
                                return true;
                            end
                            if first.can_sell_num > 0 and second.can_sell_num > 0 then
                                if first.goods_num > second.goods_num then
                                    return true;
                                end
                            elseif first.can_sell_num == 0 or second.can_sell_num == 0 then
                                return first.can_sell_num > second.can_sell_num
                            end
                            return false
                        end
                )
                local ctrl = GetInst("UIManager"):GetCtrl("MysticalShop")
                ctrl.model:SetItemListData(subType, listData)
                ctrl.view:InitItemListView(listData)
                ctrl:ItemClicked(1)
                ctrl.model:SetCurCellIndex(1)
            end

            if manorcoin then
                self.model:SetCurManorCoin(manorcoin)
                self.view:SetManorCoinText(manorcoin)
            end
        end

        GetInst("HomeLandService"):ReqFarmShopItemList(1, 1, curTabType, callback )
    else
        local data = self.model:GetItemListData(self.model:GetCurSecondTab())
        self.view:InitItemListView(data)
        self:ItemClicked(1)
        self.model:SetCurCellIndex(1)
    end
    
    self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())

    -- 在自己家园才能获得到基础数据中的家园币信息
    if GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() == nil then
        self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
    end
end

-- 界面刷新
function MysticalShopCtrl:Update()

end

-- 重置
function MysticalShopCtrl:Reset()
	
end

-- 注册事件监听
function MysticalShopCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
end

-- 处理事件监听
function MysticalShopCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	end
end

-- 刷新家园币数量
function MysticalShopCtrl:UpdateManorCoin(coin_items)
    self.view:ShowManorCoinAnim()
    -- 在别人家园出售特殊处理
    if GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() == nil then
        if coin_items and #coin_items > 0 then
            for _, data in ipairs(coin_items) do
                -- 家园币
                if data.id == 10013 then
                    self.model:ChangeCurManorCoin(data.num)
                end
            end
        end

        self.view:SetManorCoinText(self.model:GetCurManorCoin())
    else
        self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
    end
end

-- 初始化标签数据
function MysticalShopCtrl:InitTabData()
    -- 一级标签数据
    local firstTabDataList = GetInst("HomeLandConfig"):GetTabTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.MysticalShop)
    self.model:SetCurFirstTab(firstTabDataList[1].id)

    -- 二级标签数据
    local secondTabDataList = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.MysticalShop, firstTabDataList[1].id)
    self.model:SetCurSecondTab(secondTabDataList[1].id)
end

-- 点击关闭按钮
function MysticalShopCtrl:CloseBtnClicked()
    -- 隐藏主界面
    GetInst("UIManager"):Close(self.define.uiName)
end

--点击迷你币按钮
function MysticalShopCtrl:MiniCoinBtnClicked()
	ShopJumpTabView(7)
end

-- 点击单个物品
function MysticalShopCtrl:ItemClicked(setCellIndex)
    local index = setCellIndex or this:GetClientID() + 1
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if listData and listData[index] then
        if not listData[index].Def then
            local def = DefMgr:getItemDef(listData[index].ItemID)
            if def then
                listData[index].Def = def
            end
        end

        local ownNum = listData[index].goods_num --GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(listData[index].ItemID)

        self.view:UpdateDetailFrame(listData[index], ownNum, self.model:GetPriceRatio())
        self.view:SetItemCellSelect(self.model:GetCurCellIndex(), false)
        self.view:SetItemCellSelect(index, true)
        self.model:SetCurCellIndex(index)
    end
end

-- 单元格刷新
function MysticalShopCtrl:UpdateItemCell(index)
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if listData and listData[index + 1] and not listData[index + 1].Def then
        local def = DefMgr:getItemDef(listData[index + 1].ItemID)
        if def then
            listData[index + 1].Def = def
        end
    end
	return self.view:UpdateItemCell(index, listData, self.model:GetCurCellIndex())
end

-- 获取单元格总个数
function MysticalShopCtrl:GetItemCellCount()
	local listData = self.model:GetItemListData(self.model:GetCurSecondTab()) or {}
	return #listData
end

-- 获取单个单元格大小
function MysticalShopCtrl:GetItemCellSize(index)
	local def = self.define.listViewCfg
	local cellIndex = math.mod(index, def.cellCountOfRow)
	--自适应格子布局
	def.width = self.view:GetItemListView():GetRealWidth2()
    def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width + def.offsetX - def.cellWidth - (def.offsetX * def.cellCountOfRow)) / 2)

    return def.startOffsetX + def.offsetX * cellIndex, def.offsetY, def.cellWidth, def.cellHeight
end

-- 减号按钮回调
function MysticalShopCtrl:SubtractBtnClicked()
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if not listData or not next(listData) then
        return
    end
    local cellData = listData[self.model:GetCurCellIndex()]

    self.view:UpdateEdit(-1, cellData, self.model:GetPriceRatio())
end

-- 加号按钮回调
function MysticalShopCtrl:AddBtnClicked()
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if not listData or not next(listData) then
        return
    end
    local cellData = listData[self.model:GetCurCellIndex()]

    self.view:UpdateEdit(1, cellData, self.model:GetPriceRatio())
end

-- 出售按钮
function MysticalShopCtrl:SaleBtnClicked()
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if not listData or not next(listData) then
        return
    end
    local cellData = listData[self.model:GetCurCellIndex()]

    -- 出售成功回调
    local callback = function(ret, userdata)
        ShowGameTipsWithoutFilter(GetS(41489))--"出售成功"
        self:UpdateManorCoin(ret.data.coin_items)

        local hasEmpty, leftNum, canSellNum = self.model:UpdateItemList(self.model:GetCurSecondTab(), userdata.sid, -userdata.num)
        if hasEmpty then
            --有清空的话 重新刷新列表
            local data = self.model:GetItemListData(self.model:GetCurSecondTab())
            self.view:InitItemListView(self.model:GetItemListData(self.model:GetCurSecondTab()))
            self:ItemClicked(1)
            self.model:SetCurCellIndex(1)
        else
            cellData.goods_num = leftNum
            cellData.can_sell_num = canSellNum
            self.view:UpdateItemRefInfo(cellData, self.model:GetPriceRatio(), self.model:GetCurCellIndex())
        end
    end

    local num = self.view:GetCurEditNum()
    if num > 0 then
        local manorUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() or AccountManager:getUin()
        GetInst("HomeLandService"):ReqFarmShopSellItem(1, self.model:GetCurSecondTab(), cellData.ItemID, num, manorUin, callback)
    end
end

-- 编辑框回调
function MysticalShopCtrl:Edit_OnFinishChar()
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if not listData or not next(listData) then
        return
    end
    local cellData = listData[self.model:GetCurCellIndex()]

    self.view:UpdateEdit(0, cellData, self.model:GetPriceRatio())
end

function MysticalShopCtrl:Edit_OnFocusLost()
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if not listData or not next(listData) then
        return
    end
    local cellData = listData[self.model:GetCurCellIndex()]

    self.view:UpdateEdit(0, cellData, self.model:GetPriceRatio())
end

--[[======================================================ListView C++调用接口函数===========================================================]]
function MysticalShopListView_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MysticalShop"):UpdateItemCell(index)
end

function MysticalShopListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("MysticalShop"):GetItemCellCount()
end

function MysticalShopListView_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MysticalShop"):GetItemCellSize(index)
end

function MysticalShopListView_tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end