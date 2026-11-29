--声明
local HomelandSellCtrl = Class("HomelandSellCtrl",ClassList["UIBaseCtrl"])
--创建
function HomelandSellCtrl:Create(param)
	return ClassList["HomelandSellCtrl"].new(param)
end
--初始化
function HomelandSellCtrl:Init(param)
    self.define.boxColumn = 5 --动态列表 列数

    self.define.limitMinSellNum = 1     --限制出售的最小数量

    self.refreshBackpack = false --是否刷新背包
end
--启动
function HomelandSellCtrl:Start()

end

--刷新
function HomelandSellCtrl:Refresh()
    self.refreshBackpack = false

    local goods = self.model:GetIncomingParam() or {}
    self:RefreshPanel(goods)
end

function HomelandSellCtrl:RefreshPanel(data)
    self.model:SetByKey("curData", data)

    local tmpSelectList = {}
    for k, v in ipairs(data or {}) do
        table.insert(tmpSelectList, {select=false, selectNum=v.num, sid = v.sid, id=v.id})
    end
    self.model:SetByKey("selectedList", tmpSelectList)

    self.view:InitListViewFrame(data)

    self.model:SetByKey("priceNum", 0)
    self.view:UpdatePriceNum(0)
end

--重置
function HomelandSellCtrl:Reset()
    self.model:Reset()
end

-- 点击关闭按钮
function HomelandSellCtrl:CloseBtnClicked()
    if self.refreshBackpack then
        --刷新数据 
        GetInst("UIManager"):GetCtrl("HomelandBackpack"):DoSubTypeSelect()
    end

    -- 隐藏主界面
    GetInst("UIManager"):Close(self.define.uiName)
end

--全部选择
function HomelandSellCtrl:AllBtn_OnClick()
    local goods = self.model:GetByKey("curData") or {}
    local selectList = self.model:GetByKey("selectedList")

    local num = 0
    for i, v in ipairs(goods) do
        if not selectList[i] then
            selectList[i] = {}
        end

        selectList[i].select = true
        selectList[i].selectNum = v.num

        --更新一下出售的金币数
        local homeItemDef = DefMgr:getHomeItemDef(v.id)
        if homeItemDef then
            num = num +homeItemDef.SellNum * v.num
        end

        local cellIndex = i-1
        local partCell = self.view:GetPartCellAtIndex(cellIndex)
        if partCell then
            local partCellName = partCell:GetName()
            self.view:UpdateItemSelectTick_UI(selectList[i], partCellName)
            self.view:UpdateSelectNum(cellIndex, selectList[i].selectNum)
        end
    end

    --更新一下 出售的金币数
    self.model:SetByKey("priceNum", num)
    self.view:UpdatePriceNum(num)
end

--全部取消
function HomelandSellCtrl:AllCancelBtn_OnClick()
    local goods = self.model:GetByKey("curData") or {}
    local selectList = self.model:GetByKey("selectedList")

    for i, v in ipairs(goods) do
        if not selectList[i] then
            selectList[i] = {}
        end

        selectList[i].select = false
        selectList[i].selectNum = v.num

        local cellIndex = i-1
        local partCell = self.view:GetPartCellAtIndex(cellIndex)
        if partCell then
            local partCellName = partCell:GetName()
            self.view:UpdateItemSelectTick_UI(selectList[i], partCellName)
        end
    end

    self.model:SetByKey("priceNum", 0)
    self.view:UpdatePriceNum(0)
end

--出售
function HomelandSellCtrl:SellBtn_OnClick()
    local selectList = self.model:GetByKey("selectedList")
    local items = {}
    for k, v in pairs(selectList or {}) do
        if v.select then
            table.insert(items, {sid=v.sid, num=v.selectNum, id=v.id})
        end
    end

    if not items or not next(items) then
        ShowGameTips(GetS(41560)) --请选择你要出售的物品
        return
    end

    local function callback(ret, userdata)
        ShowGameTips(GetS(41489)) --出售成功
        self.refreshBackpack = true

        --刷新家园币
        GetInst("UIManager"):GetCtrl("HomelandBackpack"):UpdateManorCoin()

        --不关页面 刷新一下当前页面
        local data = GetInst("UIManager"):GetCtrl("HomelandBackpack"):GetSellGoods()
        self:RefreshPanel(data)
    end

    GetInst("HomeLandService"):ReqSellGoods(items, callback)
end

--选择
function HomelandSellCtrl:OnSelectClicked(parent)
    local parentname = parent:GetName()
    local index = parent:GetClientID() + 1

    local selectList = self.model:GetByKey("selectedList")

    local priceNum = self.model:GetByKey("priceNum")

    local homeItemDef = DefMgr:getHomeItemDef(selectList[index].id)
    if selectList[index].select then
        selectList[index].select = false
        
        priceNum = priceNum - homeItemDef.SellNum * selectList[index].selectNum
    else
        selectList[index].select = true
        selectList[index].selectNum = self.view:GetSelectNum(index-1)

        priceNum = priceNum + homeItemDef.SellNum * selectList[index].selectNum
    end
    self.model:SetByKey("selectedList", selectList)

    self.view:UpdateItemSelectTick_UI(selectList[index], parentname)

    --更新一下 出售的金币数
    self.model:SetByKey("priceNum", priceNum)
    self.view:UpdatePriceNum(priceNum)
end

function HomelandSellCtrl:SellItemSelectClicked()
    local parent = this:GetParentFrame()
    self:OnSelectClicked(parent)
end

function HomelandSellCtrl:SellItemBtnClicked()
    self:OnSelectClicked(this)
end

--num 有正负
function HomelandSellCtrl:ChangeTotalPriceNum(index, num)
    --如果已经被选中的 操作选中数量的话 就要变化总额
    local selectList = self.model:GetByKey("selectedList")
    if selectList[index+1].select then
        local priceNum = self.model:GetByKey("priceNum")
        local homeItemDef = DefMgr:getHomeItemDef(selectList[index+1].id)
        if homeItemDef then
            priceNum = priceNum + homeItemDef.SellNum * num
        end

        --更新一下 出售的金币数
        self.model:SetByKey("priceNum", priceNum)
        self.view:UpdatePriceNum(priceNum)
    end
end

function HomelandSellCtrl:SellItemNumEdit_OnFocusLost()
    local parent = this:GetParentFrame()
    local index = parent:GetClientID()
    local num = self.view:GetSelectNum(index)
    local selectList = self.model:GetByKey("selectedList")

    --判断不能超过自己所拥有的数量
    --如果超过的话 就得更新一下 显示
    
    local goods = self.model:GetByKey("curData") or {}
    if goods[index+1] and goods[index+1].num and goods[index+1].num < num then
        num = goods[index+1].num
    end

    if num < self.define.limitMinSellNum then
        num = self.define.limitMinSellNum
    end

    self.view:UpdateSelectNum(index, num)
    local changeNum = num - selectList[index+1].selectNum
    selectList[index+1].selectNum = num
    self.model:SetByKey("selectedList", selectList)

    --如果已经被选中的 操作选中数量的话 就要变化总额
    self:ChangeTotalPriceNum(index, changeNum)
end

function HomelandSellCtrl:DelBtn_OnClick()
	--购买数量 减号
	local parent = this:GetParentFrame()
    local index = parent:GetClientID()
    local num = self.view:GetSelectNum(index)
    
    --判断不能超过自己所拥有的数量
    --如果超过的话 就得更新一下 显示
    num = num - 1
    if num < self.define.limitMinSellNum then
        self.view:UpdateSelectNum(index, self.define.limitMinSellNum)
        return
    end
    self.view:UpdateSelectNum(index, num)
    
    local selectList = self.model:GetByKey("selectedList")
    selectList[index+1].selectNum = num
    self.model:SetByKey("selectedList", selectList)

    --如果已经被选中的 操作选中数量的话 就要变化总额
    self:ChangeTotalPriceNum(index, -1)
end

function HomelandSellCtrl:AddBtn_OnClick()
	--购买数量 加号
	local parent = this:GetParentFrame()
    local index = parent:GetClientID()
    local num = self.view:GetSelectNum(index)
    
    --判断不能超过自己所拥有的数量
    --如果超过的话 就得更新一下 显示
    num = num + 1
    local goods = self.model:GetByKey("curData") or {}
    if goods[index+1] and goods[index+1].num and goods[index+1].num < num then
        self.view:UpdateSelectNum(index, goods[index+1].num)
        return
    end

    self.view:UpdateSelectNum(index, num)
    local selectList = self.model:GetByKey("selectedList")
    selectList[index+1].selectNum = num
    self.model:SetByKey("selectedList", selectList)

    --如果已经被选中的 操作选中数量的话 就要变化总额
    self:ChangeTotalPriceNum(index, 1)
end

--动态列表---------------------------------------------------------------------------------------------
function HomelandSellCtrl:HomelandSellBox_tableCellAtIndex(tableView, index)
    local goods = self.model:GetByKey("curData") or {}
    local data = goods[index+1] or {}

    local selectList = self.model:GetByKey("selectedList")
    return self.view:UpdatePartCell_UI(index, data, selectList[index+1])
end

function HomelandSellCtrl:HomelandSellBox_numberOfCellsInTableView(tableView)
    local goods = self.model:GetByKey("curData") or {}
	return #(goods or {})
end

function HomelandSellCtrl:HomelandSellBox_tableCellSizeForIndex(tableView, index)
    local colidx = math.mod(index, self.define.boxColumn)
    return 10 + colidx * 194, 10, 146, 220
end

function HomelandSellCtrl:HomelandSellBox_tableCellWillRecycle(tableView, cell)
    if cell then
        cell:Hide()
    end
end