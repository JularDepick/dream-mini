--[[
    家园农场商店视图部分
]]

-- 声明
local MysticalShopView = Class("MysticalShopView",ClassList["UIBaseView"])

-- 创建
function MysticalShopView:Create(param)
	return ClassList["MysticalShopView"].new(param)
end

-- 初始化
function MysticalShopView:Init()
    -- 其他组件
    self.titleText          = getglobal("MysticalShopTopPanelName")

    -- 顶部区域
    self.top                = getglobal("MysticalShopTopPanel")
    self.miniCoin           = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText       = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim       = self:GetChild("UvA", self.miniCoin)
    self.manorCoin          = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText      = self:GetChild("Font", self.manorCoin)
    self.manorCoinAnim      = self:GetChild("UvA", self.manorCoin)

    --空提示
    self.emptyView          = getglobal("MysticalShopNull")
    self.emptyTitle         = getglobal("MysticalShopNullTitle")

    -- 详情区域
    self.DetailPanel        = getglobal("MysticalShopDetailPanel")
    self.DetailIcon         = self:GetChild("Icon", self.DetailPanel)           -- 物品图标
    self.DetailLevel        = self:GetChild("Level", self.DetailPanel)          -- 物品等级
    self.DetailName         = self:GetChild("Name", self.DetailPanel)           -- 物品名称
    self.DetailOwnNum       = self:GetChild("OwnNum", self.DetailPanel)         -- 物品拥有数量
    self.DetailPricePre     = self:GetChild("PricePre", self.DetailPanel)       -- 物品单价前缀
    self.DetailPrice        = self:GetChild("Price", self.DetailPanel)          -- 物品单价
    self.DetailDesc         = self:GetChild("Desc", self.DetailPanel)           -- 物品描述
    self.DetailLable        = self:GetChild("Lable", self.DetailPanel)          -- 标签名称
    self.DetailEdit         = self:GetChild("Edit", self.DetailPanel)           -- 编辑框
    self.DetailTotalPrice   = self:GetChild("TotalPrice", self.DetailPanel)     -- 总价
    self.DetailSaleBtn      = self:GetChild("SaleBtn", self.DetailPanel)        -- 出售按钮
    self.DetailBuyBtn       = self:GetChild("BuyBtn", self.DetailPanel)         -- 购买按钮
    self.DetailAddBtn       = self:GetChild("AddBtn", self.DetailPanel)         -- 增加按钮

    -- 列表
    self.listView           = getglobal("MysticalShopListView")
    self.listViewPlane      = self:GetChild("Plane", self.listView)

    -- 价格浮动
    self.priceTips          = getglobal("MysticalShopPriceTips")

    -- npc头像
    self.topNpcIcon         = getglobal("MysticalShopTopPanelRoleIcon")
    self.npcIcon            = getglobal("MysticalShopRoleIcon")


end

-- 获取listview
function MysticalShopView:GetItemListView()
    return self.listView
end

function MysticalShopView:InitItemListView(data)
    if not data or not next(data) then
        self.emptyView:Show()
        self.emptyTitle:Show()
        self.DetailPanel:Hide()
    else
        self.emptyView:Hide()
        self.emptyTitle:Hide()
        self.DetailPanel:Show()
    end

    local listViewCfg = self.define.listViewCfg
    self.listView:initData(listViewCfg.width, listViewCfg.height, 0, listViewCfg.cellCountOfRow)
end

-- 设置标题
function MysticalShopView:SetBusinessInfo(businessInfo)
	self.titleText:SetAnchorOffset(90, 0)
    self.titleText:SetText(GetS(41258))
    if businessInfo then
        local mysticalDef = DefMgr:getHomeMystiaclDef(businessInfo.MysticalLv)
        if mysticalDef then
            -- self.priceTips:SetText(string.format("#c3D4546今日菜价#cFA7A0F上浮%d", businessInfo.PriceRatio - 100).."%")
            self.priceTips:SetText(GetS(mysticalDef.Desc), 61, 69, 70)
            self.topNpcIcon:SetTexture(string.format("ui/roleicons/%d.png", mysticalDef.Icon), true)
            self.npcIcon:SetTexture(string.format("ui/roleicons/%d.png", mysticalDef.Icon), true)
        end
    end
end

-- 显示迷你币动画
function MysticalShopView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniCoinText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你币数量
function MysticalShopView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function MysticalShopView:ShowManorCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.manorCoinText:GetText())
		local curNum    = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curNum > lastNum then
			self.manorCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置家园币数量
function MysticalShopView:SetManorCoinText(manorCoinNum)
	self.manorCoinText:SetText(manorCoinNum)
end

-- 刷新列表单个单元
function MysticalShopView:UpdateItemCell(index, itemList, curCellIndex)

    -- LUA的索引跟C++相差1
	local index = index + 1
	-- 从缓存中取cell复用
	local cell, uiIndex = self.listView:dequeueCell(0)
	-- 没有可复用的，创建cell
	if not cell then
		local typeName      = "Button"
		local itemName      = "MysticalShopItemList" .. "Item" .. uiIndex
		local templateName  = "MysticalShopCell"
		local tableViewName = self.listView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName, itemName, templateName, tableViewName)
	end
    cell:Show()
    
	--根据数据刷新cell
	self:UpdateItemCellUI(index, itemList, cell, curCellIndex)

	--返回cell
    return cell
end

-- 刷新单个单元UI
function MysticalShopView:UpdateItemCellUI(index, itemList, cell, curCellIndex)
    if itemList[index] then
        local def = itemList[index].Def
        if def then
            local icon = self:GetChild("Icon", cell)
            SetItemIcon(icon, itemList[index].ItemID)

            self:GetChild("Name", cell):SetText(def.Name)

            local homeItemDef = DefMgr:getHomeItemDef(itemList[index].ItemID)
            if homeItemDef and homeItemDef.HomeLv and homeItemDef.HomeLv > 0 then
                self:GetChild("Level", cell):SetText(string.format("%d"..GetS(479), homeItemDef.HomeLv))
            else
                self:GetChild("Level", cell):SetText("")
            end

            --可售卖数量
            local can_sell_num = itemList[index].can_sell_num or 0
            self:GetChild("CanSellNum", cell):SetText(GetS(41573, can_sell_num))

            local ownNum = itemList[index].goods_num --GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemList[index].ItemID)
            self:GetChild("OwnNum", cell):SetText(ownNum)
            --拥有数量0个 或者 可卖数量0个 都灰显
            if ownNum < 1 or can_sell_num < 1 then
                icon:SetGray(true)
            else
                icon:SetGray(false)
            end
            cell:SetClientID(index)

            self:SetItemCellSelect(index, index == curCellIndex, cell)
        end
    end
end

-- 刷新单元格选中状态
function MysticalShopView:SetItemCellSelect(index, isSelected, curCell)
    if not index then return end
    local cell = self.listView:cellAtIndex(index - 1)
    if not cell then cell = curCell end
    if cell then
        if isSelected then
            self:GetChild("Selected", cell):Show()
        else
            self:GetChild("Selected", cell):Hide()
        end
    end
end

-- 刷新详情界面
function MysticalShopView:UpdateDetailFrame(cellData, ownNum, priceRatio)
    local def = cellData.Def
    if def then
        SetItemIcon(self.DetailIcon, cellData.ItemID)

        local homeItemDef = DefMgr:getHomeItemDef(cellData.ItemID)
        if homeItemDef and homeItemDef.HomeLv and homeItemDef.HomeLv > 0 then
            self.DetailLevel:SetText(string.format("%d"..GetS(479), homeItemDef.HomeLv))
        else
            self.DetailLevel:SetText("")
        end

        self.DetailName:SetText(def.Name)

        self.DetailOwnNum:SetText(GetS(4868)..string.format("#c3D4546%d", ownNum), 101, 116, 118)
        self.DetailPricePre:SetText(GetS(41145).."：")
        self.DetailPrice:SetText(string.format("#c657476%d#n#cFA7A0F(+%d)#n", cellData.CostNum, math.floor(cellData.CostNum * priceRatio / 100)))--, 73, 70, 63)
        self.DetailEdit:SetText(cellData.can_sell_num <= cellData.goods_num and cellData.can_sell_num or cellData.goods_num )
        self.DetailAddBtn:SetGray((cellData.goods_num > 0) and (cellData.goods_num >= cellData.can_sell_num))
        self.DetailTotalPrice:SetText(string.format("#c3d4546%d#n", 0))--, 61, 69, 70)
        self.DetailDesc:SetText(def.Desc, 101, 116, 118)

        self:UpdateTotalPrice(cellData.CostNum, priceRatio)
    end
end

-- 刷新编辑框
function MysticalShopView:UpdateEdit(changeValue, cellData, priceRatio)
    if not (changeValue and cellData) then return end
    local curValue = tonumber(self.DetailEdit:GetText())
    if not curValue then
        curValue = 1
    end

    curValue = curValue + changeValue
    if curValue < 1 then
        curValue = 1
    end

    -- 出售不能超过物品数量
    local canSellNum = cellData.can_sell_num <= cellData.goods_num and cellData.can_sell_num or cellData.goods_num
    if curValue > canSellNum then
        curValue = canSellNum
    end
    self.DetailAddBtn:SetGray(canSellNum > 0 and (curValue >= canSellNum))

    self.DetailEdit:SetText(curValue)

    self:UpdateTotalPrice(cellData.CostNum, priceRatio)
end

-- 刷新总价
function MysticalShopView:UpdateTotalPrice(singlePrice, priceRatio)
    local num = tonumber(self.DetailEdit:GetText())
    self.DetailTotalPrice:SetText(string.format("#c3d4546%d#n#cFA7A0F(+%d)#n", num * singlePrice, num * math.floor(singlePrice * priceRatio / 100)))--, 61, 69, 70)
end

-- 获取当前选择的数量
function MysticalShopView:GetCurEditNum()
    local curValue = tonumber(self.DetailEdit:GetText())
    if not curValue then return 0 end
    return curValue
end

-- 刷新物品数量
function MysticalShopView:UpdateItemRefInfo(cellData, priceRatio, index)
    if not (cellData and priceRatio and index) then return end
    
    local cell = self.listView:cellAtIndex(index - 1)
    if cell then
        self:GetChild("CanSellNum", cell):SetText(GetS(41573, cellData.can_sell_num))

        self:GetChild("OwnNum", cell):SetText(cellData.goods_num)
        self.DetailOwnNum:SetText(GetS(4868)..string.format("#c3D4546%d", cellData.goods_num), 101, 116, 118)

        local sell_num = cellData.can_sell_num <= cellData.goods_num and cellData.can_sell_num or cellData.goods_num
        self.DetailEdit:SetText(sell_num)
        
        self.DetailTotalPrice:SetText(string.format("#c3d4546%d#n#cFA7A0F(+%d)#n", sell_num * cellData.CostNum, sell_num * math.floor(cellData.CostNum * priceRatio / 100)))
    end
end