--[[
    家园农场商店逻辑部分
]]

-- 声明
local FarmShopCtrl = Class("FarmShopCtrl",ClassList["UIBaseCtrl"])

-- 创建
function FarmShopCtrl:Create(param)
	return ClassList["FarmShopCtrl"].new(param)
end

-- 初始化
function FarmShopCtrl:Init(param)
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

    -- 二级标签状态文字颜色
    self.define.secondTabTextColor  = {nColor = {191,228,227}, cColor = {76,76,76}}
    -- 一级页签
    self.define.firstTab = {
        buyTab              = 1,
        sellTab             = 2
    }
    -- 二级标签
    self.define.secondTab = {
        cropsSeed       = 5001,
        animalEgg       = 5002,
        crops           = 5003,
        manure          = 5004,
        animal          = 5005,
        resource        = 7001,
    }
    -- 种子拥有数量上限
    self.define.seedOwnNumLimit = {
        [62014]         = 10000,        -- 小麦
    }             
    -- 输入框输入数量上限
    self.define.inputLimit = 10000
end

-- 启动
function FarmShopCtrl:Start()
    -- 设置标题
	self.view:SetTitleText()

    -- 注册事件监听
    self:Register()
    
    -- 初始化一级标签
    self:InitTabData()
    self.view:InitFirstTab(self.model:GetFirstTabDataList())
end

-- 刷新
function FarmShopCtrl:Refresh()
    local param = self.model:GetIncomingParam();
    local defaultSub = param and param.sub or false;
    self:FirstTabBtnClicked(self.view:GetFirstTabFirstBtn():GetClientID(), self.define.secondTab[defaultSub])
    --self:SecondTabBtnClicked(self.define.secondTab[defaultSub])

    self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
end

-- 界面刷新
function FarmShopCtrl:Update()

end


-- 重置
function FarmShopCtrl:Reset()
    self.model:SetIncomingParam({})
    self.model:Reset()
end

-- 注册事件监听
function FarmShopCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
end

-- 处理事件监听
function FarmShopCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	end
end

-- 刷新家园币数量
function FarmShopCtrl:UpdateManorCoin()
    self.view:ShowManorCoinAnim()
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
end

-- 初始化标签数据
function FarmShopCtrl:InitTabData()
    -- 一级标签数据
    local firstTabDataList = GetInst("HomeLandConfig"):GetTabTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.FarmShop)
    self.model:SetFirstTabDataList(firstTabDataList)

    -- 二级标签数据
    local secondTabDataList = nil
    for id, v in ipairs(firstTabDataList) do
        secondTabDataList = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.FarmShop, id)
        self.model:SetSecondTabDataList(id, secondTabDataList)
    end
end

-- 点击关闭按钮                         
function FarmShopCtrl:CloseBtnClicked()
    -- 隐藏主界面
    GetInst("UIManager"):Close(self.define.uiName)
end

--点击迷你币按钮
function FarmShopCtrl:MiniCoinBtnClicked()
	ShopJumpTabView(7)
end

-- 点击一级标签
function FarmShopCtrl:FirstTabBtnClicked(setTabType, defalutSub)
    local tabType       = setTabType or this:GetClientID()
    local curTabType    = self.model:GetCurFirstTab()
    if tabType ~= curTabType then
        self.model:SetCurFirstTab(tabType)
        self.view:UpdateFirstTab(tabType, self.model:GetFirstTabData(tabType))
        self.view:InitSecondTab(self.model:GetSecondTabDataList(tabType))
        if defalutSub then
            self:SecondTabBtnClicked(defalutSub)
        else
            self:SecondTabBtnClicked(self.view:GetSecondTabFirstBtn():GetClientID())
        end
    end
end

-- 点击二级标签
function FarmShopCtrl:SecondTabBtnClicked(setTabType)
    -- 回调
    local callback = function(subType, listData)
        self.model:SetItemListData(subType, listData)
        local ctrl = GetInst("UIManager"):GetCtrl("FarmShop")
        ctrl.view:SetItemCellSelect(self.model:GetCurCellIndex(), false)
        ctrl.view:InitItemListView(listData)
        ctrl:ItemClicked(1)
        ctrl.model:SetCurCellIndex(1)
    end

    local tabType       = setTabType or this:GetClientID()
    local curTabType    = self.model:GetCurSecondTab()
    if tabType ~= curTabType then 
        self.model:SetCurSecondTab(tabType)
        self.view:UpdateSecondTab(tabType)
        local listData = self.model:GetItemListData(tabType)
        if not listData then
            GetInst("HomeLandService"):ReqFarmShopItemList(0, self.model:GetCurFirstTab() - 1, tabType, callback )
        else
            self.view:SetItemCellSelect(self.model:GetCurCellIndex(), false)
            self.view:InitItemListView(listData)
            self:ItemClicked(1)
            self.model:SetCurCellIndex(1)
        end
    end
end

-- 点击单个物品
function FarmShopCtrl:ItemClicked(setCellIndex)
    local index = setCellIndex or this:GetClientID() + 1
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if listData and listData[index] then
        if not listData[index].Def then
            local def = DefMgr:getItemDef(listData[index].ItemID)
            if def then
                listData[index].Def = def
            end
        end

        --购买返回没有goods_num字段 显示拥有的时候 就去背包找
        local ownNum = listData[index].goods_num or GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(listData[index].ItemID) 

        self.view:UpdateDetailFrame(listData[index], ownNum, self.model:GetCurFirstTab(), curSecondType)
        self.view:SetItemCellSelect(self.model:GetCurCellIndex(), false)
        self.view:SetItemCellSelect(index, true)
        self.model:SetCurCellIndex(index)
    end
end

-- 单元格刷新
function FarmShopCtrl:UpdateItemCell(index)
    local listData = self.model:GetItemListData(self.model:GetCurSecondTab())
    if listData and listData[index + 1] and not listData[index + 1].Def then
        local def = DefMgr:getItemDef(listData[index + 1].ItemID)
        if def then
            listData[index + 1].Def = def
        end
    end
   
	return self.view:UpdateItemCell(self.model:GetCurFirstTab(), index, listData, self.model:GetCurCellIndex())
end

-- 获取单元格总个数
function FarmShopCtrl:GetItemCellCount()
    local curSecondType = self.model:GetCurSecondTab()
	local listData      = self.model:GetItemListData(curSecondType) or {}
	return #listData
end

-- 获取单个单元格大小
function FarmShopCtrl:GetItemCellSize(index)
	local def       = self.define.listViewCfg
	local cellIndex = math.mod(index, def.cellCountOfRow)
	--自适应格子布局
	def.width           = self.view:GetItemListView():GetRealWidth2()
    def.offsetX         = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX    = math.modf((def.width + def.offsetX - def.cellWidth - (def.offsetX * def.cellCountOfRow)) / 2)

    return def.startOffsetX + def.offsetX * cellIndex, def.offsetY, def.cellWidth, def.cellHeight
end

-- 减号按钮回调
function FarmShopCtrl:SubtractBtnClicked()
    local curFirstType  = self.model:GetCurFirstTab()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]
    self.view:UpdateEdit(-1, curFirstType, cellData)
end

-- 加号按钮回调
function FarmShopCtrl:AddBtnClicked()
    local curFirstType  = self.model:GetCurFirstTab()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]
    self.view:UpdateEdit(1, curFirstType, cellData)
end

-- 出售按钮
function FarmShopCtrl:SaleBtnClicked()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]

    -- 出售成功回调
    local callback = function(ret, userdata)
        ShowGameTipsWithoutFilter(GetS(41489)) --"出售成功"
        self:UpdateManorCoin()

        local hasEmpty, leftNum = self.model:UpdateItemList(self.model:GetCurSecondTab(), userdata.sid, -userdata.num)
        if hasEmpty then
            --有清空的话 重新刷新列表
            local data = self.model:GetItemListData(self.model:GetCurSecondTab())
            self.view:SetItemCellSelect(self.model:GetCurCellIndex(), false)
            self.view:InitItemListView(data)
            self:ItemClicked(1)
            self.model:SetCurCellIndex(1)
        else
            self.view:UpdateItemNum(leftNum, self.model:GetCurCellIndex(), self.model:GetCurFirstTab())
        end
    end

    local num = self.view:GetCurEditNum()
    if num > 0 then
        -- 家园主uin
        local manorUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() or AccountManager:getUin()
        GetInst("HomeLandService"):ReqFarmShopSellItem(0, curSecondType, cellData.ItemID, num, manorUin, callback)
    end
end

-- 购买按钮
function FarmShopCtrl:BuyBtnClicked()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]

     -- 购买成功回调
    local callback = function(data)
        ShowGameTipsWithoutFilter(GetS(41487))--"购买成功，物品已放入背包  stringID待确认")
        self:UpdateManorCoin()

        --购买不显示拥有数量 这里直接丢0进去
        local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(cellData.ItemID)
        self.view:UpdateItemNum(ownNum, self.model:GetCurCellIndex(), self.model:GetCurFirstTab())

        self.view:SetCurEditNum(1, self.model:GetCurFirstTab(), cellData)
    end

    local num = self.view:GetCurEditNum()
    if num > 0 then
        local enough, costName = self:CheckEnoughCoin(cellData, num)
        if enough then
            -- 迷你币购买二次确认弹窗
            if cellData.CostType == GetInst("HomeLandConfig").define.costTypeCfg.MiniCoin then
                local itemDef = DefMgr:getItemDef(cellData.ItemID)
                local itemName = ""
                if itemDef then
                    itemName = itemDef.Name
                end

                local costNum = cellData.CostNum * num
                local msg = GetS(41491, costName, costNum, itemName)--将花费@1@2购买道具@3，是否购买？
                MessageBox(5, msg, function(btn)
                    if btn == 'left' then
                        --网络不好 提示 不购买
                        if ClientMgr and ClientMgr:getNetworkState() == 0 then
                            ShowGameTips(GetS(9287))
                            return
                        end
    
                        GetInst("HomeLandService"):ReqFarmShopBuyItem(0, curSecondType, cellData.ItemID, num, callback)
                    end
                end)
            else
                -- 判断拥有数量是否超过限制数量
                local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(cellData.ItemID)
                if self.define.seedOwnNumLimit[cellData.ItemID] then
                    if ownNum + num > self.define.seedOwnNumLimit[cellData.ItemID] then
                        ShowGameTipsWithoutFilter(GetS(41575))
                        return
                    end
                end

                --网络不好 提示 不购买
                if ClientMgr and ClientMgr:getNetworkState() == 0 then
                    ShowGameTips(GetS(9287))
                    return
                end
                
                GetInst("HomeLandService"):ReqFarmShopBuyItem(0, curSecondType, cellData.ItemID, num, callback)
            end
        end
    end
end

-- 购买货币校验
function FarmShopCtrl:CheckEnoughCoin(cellData, buyNum)
    local costType      = cellData.CostType
    local costNum       = cellData.CostNum
    buyNum = buyNum or 0

    if costType ~= 0 then
        local preText, curNum = "", 0
        -- 迷你币
        if costType == 1 then
            preText = GetS(74)
            curNum  = AccountManager:getAccountData():getMiniCoin()
        -- 家园币
        elseif costType == 2 then
            preText = GetS(41016)
            curNum  = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
        -- 迷你豆
        elseif costType == 3 then
            preText = GetS(372)
            curNum  = AccountManager:getAccountData():getMiniBean()
        -- 迷你点
        elseif costType == 4 then
            preText = GetS(23042)
            curNum  = AccountManager:getAccountData():getADPoint()
        -- 道具
        elseif costType == 5 and cellData.CostItemID then
            local def = DefMgr:getItemDef(cellData.CostItemID)
            preText = ""
            if def then
                preText = def.Name
            end

            curNum  = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(cellData.CostItemID)
        end

        if curNum >= (costNum * buyNum) then
            return true, preText
        else
            ShowGameTipsWithoutFilter(GetS(41486, preText))
            return false, preText
        end
    end

    return true, ""
end

-- 编辑框回调
function FarmShopCtrl:Edit_OnFinishChar()
    local curFirstType  = self.model:GetCurFirstTab()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]
    self.view:UpdateEdit(0, curFirstType, cellData)
end

function FarmShopCtrl:Edit_OnFocusLost()
    local curFirstType  = self.model:GetCurFirstTab()
    local curSecondType = self.model:GetCurSecondTab()
    local listData      = self.model:GetItemListData(curSecondType)
    if not listData or not next(listData) then
        return
    end

    local cellData      = listData[self.model:GetCurCellIndex()]
    self.view:UpdateEdit(0, curFirstType, cellData)
end

--[[======================================================ListView C++调用接口函数===========================================================]]
function FarmShopListView_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("FarmShop"):UpdateItemCell(index)
end

function FarmShopListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("FarmShop"):GetItemCellCount()
end

function FarmShopListView_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("FarmShop"):GetItemCellSize(index)
end

function FarmShopListView_tableCellWillRecycle(tableView, cell)
    if cell then cell:Hide() end
end