--[[
    家园农场商店视图部分
]]

-- 声明
local FarmShopView = Class("FarmShopView",ClassList["UIBaseView"])

-- 创建
function FarmShopView:Create(param)
	return ClassList["FarmShopView"].new(param)
end

-- 初始化
function FarmShopView:Init()
    -- 其他组件
    self.titleText          = getglobal("FarmShopTopPanelName")

    -- 顶部区域
    self.top                = getglobal("FarmShopTopPanel")
    self.miniCoin           = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText       = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim       = self:GetChild("UvA", self.miniCoin)
    self.manorCoin          = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText      = self:GetChild("Font", self.manorCoin)
    self.manorCoinAnim      = self:GetChild("UvA", self.manorCoin)
    
    
    -- 一级标签区域
    self.firstTab           = getglobal("FarmShopFirstTabPanel")
    self.firstTabBtnList    = {}
    for i = 1, 5 do
        table.insert(self.firstTabBtnList, self:GetChild("Btn"..i, self.firstTab))
    end

    -- 二级标签区域
    self.secondTab          = getglobal("FarmShopSecondTabPanel")
    self.secondTabBtnList   = {}
    for i = 1, 5 do
        table.insert(self.secondTabBtnList, self:GetChild("Btn"..i, self.secondTab))
    end

    --空提示
    self.emptyView          = getglobal("FarmShopNull")
    self.emptyTitle         = getglobal("FarmShopNullTitle")

    -- 详情区域
    self.DetailPanel        = getglobal("FarmShopDetailPanel")
    self.DetailIcon         = self:GetChild("Icon", self.DetailPanel)           -- 物品图标
    self.DetailLevel        = self:GetChild("Level", self.DetailPanel)          -- 物品等级
    self.DetailName         = self:GetChild("Name", self.DetailPanel)           -- 物品名称
    self.DetailOwnNum       = self:GetChild("OwnNum", self.DetailPanel)         -- 物品拥有数量
    self.DetailPricePre     = self:GetChild("PricePre", self.DetailPanel)       -- 物品单价前缀
    self.DetailPriceIcon    = self:GetChild("PriceIcon", self.DetailPanel)      -- 物品单价前缀
    self.DetailPrice        = self:GetChild("Price", self.DetailPanel)          -- 物品单价
    self.DetailGrowthTime   = self:GetChild("GrowthTime", self.DetailPanel)     -- 物品成熟时间
    self.DetailHarvestNum   = self:GetChild("HarvestNum", self.DetailPanel)     -- 物品产量
    self.DetailDesc         = self:GetChild("Desc", self.DetailPanel)           -- 物品描述
    self.DetailLable        = self:GetChild("Lable", self.DetailPanel)          -- 标签名称
    self.DetailEdit         = self:GetChild("Edit", self.DetailPanel)           -- 编辑框
    self.DetailTotalPrice   = self:GetChild("TotalPrice", self.DetailPanel)     -- 总价
    self.DetailTotalPriceIcon = self:GetChild("TotalPriceIcon", self.DetailPanel) -- 总价图标
    self.DetailSaleBtn      = self:GetChild("SaleBtn", self.DetailPanel)        -- 出售按钮
    self.DetailBuyBtn       = self:GetChild("BuyBtn", self.DetailPanel)         -- 购买按钮

    -- 列表
    self.listView           = getglobal("FarmShopListView")
    self.listViewPlane      = self:GetChild("Plane", self.listView)
end

-- 获取listview
function FarmShopView:GetItemListView()
    return self.listView
end

function FarmShopView:InitItemListView(data)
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
function FarmShopView:SetTitleText()
	self.titleText:SetAnchorOffset(30, 0)
	self.titleText:SetText(GetS(41257))
end

-- 初始化一级标签
function FarmShopView:InitFirstTab(tabInfo)
    local planeHeight = 0
    for i, btn in ipairs(self.firstTabBtnList) do
        if tabInfo[i] then
            btn:SetClientID(tabInfo[i].id)
            btn:Show()
            self:GetChild("CheckedName", btn):SetText(GetS(tabInfo[i].nameid))
            self:GetChild("Name", btn):SetText(GetS(tabInfo[i].nameid))
            btn:SetPoint("topleft", "FarmShopFirstTabPanel", "topleft", 0, planeHeight)
            planeHeight = planeHeight + 72
        else
            btn:Hide()
        end
    end
end

-- 获取一级标签组的第一个标签
function FarmShopView:GetFirstTabFirstBtn()
    if self.firstTabBtnList and #self.firstTabBtnList > 0 then
        return self.firstTabBtnList[1]
    end
end

-- 初始化二级标签
function FarmShopView:InitSecondTab(tabInfo)
    local planeWidth = 0
    for i, btn in ipairs(self.secondTabBtnList) do
        if tabInfo[i] then
            btn:SetClientID(tabInfo[i].id)
            btn:Show()
            self:GetChild("Name", btn):SetText(GetS(tabInfo[i].nameid))
            btn:SetPoint("topleft", "FarmShopSecondTabPanel", "topleft", planeWidth, 0)
            planeWidth = planeWidth + 160
        else
            btn:Hide()
        end
    end
end

-- 获取二级标签组的第一个标签
function FarmShopView:GetSecondTabFirstBtn()
    if self.secondTabBtnList and #self.secondTabBtnList > 0 then
        return self.secondTabBtnList[1]
    end
end

-- 显示迷你币动画
function FarmShopView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniCoinText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你币数量
function FarmShopView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function FarmShopView:ShowManorCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.manorCoinText:GetText())
		local curNum    = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curNum > lastNum then
			self.manorCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置家园币数量
function FarmShopView:SetManorCoinText(manorCoinNum)
	self.manorCoinText:SetText(manorCoinNum)
end

-- 刷新一级标签状态
function FarmShopView:UpdateFirstTab(curTabType, tabData)
    local name, checkName, normal, checked
    for i, btn in ipairs(self.firstTabBtnList) do
        -- if btn:IsShown() then
            checkName = self:GetChild("CheckedName", btn)
            name = self:GetChild("Name", btn)
            normal = self:GetChild("Normal", btn)
            checked = self:GetChild("CheckedBG", btn)
            if btn:GetClientID() == curTabType then
                normal:Hide()
                checked:Show()
                name:Hide()
                checkName:Show()
            else
                normal:Show()
                checked:Hide()
                name:Show()
                checkName:Hide()
            end
        -- end
    end

    self.DetailLable:SetText(GetS(tabData.nameid))
    if curTabType == 1 then
        self.DetailSaleBtn:Hide()
        self.DetailBuyBtn:Show()
    else
        self.DetailSaleBtn:Show()
        self.DetailBuyBtn:Hide()
    end
end

-- 刷新二级标签
function FarmShopView:UpdateSecondTab(curTabType)
    local name,normal,checked
    for i, btn in ipairs(self.secondTabBtnList) do
        -- if btn:IsShown() then
            name = self:GetChild("Name", btn)
            normal = self:GetChild("Normal", btn)
            checked = self:GetChild("Checked", btn)
            if btn:GetClientID() == curTabType then
                normal:Hide()
                checked:Show()
                name:SetTextColor(self.define.secondTabTextColor.cColor[1], self.define.secondTabTextColor.cColor[2], self.define.secondTabTextColor.cColor[3])
            else
                normal:Show()
                checked:Hide()
                name:SetTextColor(self.define.secondTabTextColor.nColor[1], self.define.secondTabTextColor.nColor[2], self.define.secondTabTextColor.nColor[3])
            end
        -- end
    end
end

-- 刷新列表单个单元
function FarmShopView:UpdateItemCell(curFirstTab, index, itemList, curCellIndex)

    -- LUA的索引跟C++相差1
	local index = index + 1
	-- 从缓存中取cell复用
	local cell, uiIndex = self.listView:dequeueCell(0)
	-- 没有可复用的，创建cell
	if not cell then
		local typeName      = "Button"
		local itemName      = "FarmShopItemList" .. "Item" .. uiIndex
		local templateName  = "ItemListCell"
		local tableViewName = self.listView:GetName() 
		cell = UIFrameMgr:CreateFrameByTemplate(typeName, itemName, templateName, tableViewName)
	end
    cell:Show()
    
	--根据数据刷新cell
    self:UpdateItemCellUI(curFirstTab, index, itemList, cell, curCellIndex)

	--返回cell
    return cell
end

-- 刷新单个单元UI
function FarmShopView:UpdateItemCellUI(curFirstTab, index, itemList, cell, curCellIndex)
    if itemList[index] then
        local def = itemList[index].Def
        if def then
            local icon = self:GetChild("Icon", cell)
            SetItemIcon(icon, itemList[index].ItemID)

            self:GetChild("Name", cell):SetText(def.Name)
            local homeItemDef = DefMgr:getHomeItemDef(itemList[index].ItemID)
            if homeItemDef and homeItemDef.HomeLv and homeItemDef.HomeLv > 0 then
                self:GetChild("Level", cell):SetText(string.format("%d"..GetS(479), homeItemDef.HomeLv))

                if curFirstTab == self.define.firstTab.buyTab then
                    local myLevel = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
                    if homeItemDef.HomeLv > myLevel then
                        icon:SetGray(true)
                    else
                        icon:SetGray(false)
                    end
                else
                    icon:SetGray(false)
                end
            else
                self:GetChild("Level", cell):SetText("")
                icon:SetGray(false)
            end

            -- 购买界面不显示拥有数量
            if curFirstTab == self.define.firstTab.buyTab then
                self:GetChild("OwnNum", cell):SetText("")
            else
                local ownNum = itemList[index].goods_num or 0--GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemList[index].ItemID)

                self:GetChild("OwnNum", cell):SetText(ownNum)
            end

            cell:SetClientID(index)

            self:SetItemCellSelect(index, index == curCellIndex, cell)
        end
    end
end

-- 刷新单元格选中状态
function FarmShopView:SetItemCellSelect(index, isSelected, curCell)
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
function FarmShopView:UpdateDetailFrame(cellData, ownNum, curFirstTab, curSecondType)
    local def = cellData.Def
    if def then
        SetItemIcon(self.DetailIcon, cellData.ItemID)

        local homeItemDef = DefMgr:getHomeItemDef(cellData.ItemID)
        if homeItemDef and homeItemDef.HomeLv and homeItemDef.HomeLv > 0 then
            self.DetailLevel:SetText(string.format("%d"..GetS(479), homeItemDef.HomeLv))

            --购买的 才处理灰置问题
            if curFirstTab == self.define.firstTab.buyTab then
                local myLevel = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
                if homeItemDef.HomeLv > myLevel then
                    self.DetailIcon:SetGray(true)
                    
                    self.DetailBuyBtn:Disable()
                    self.DetailBuyBtn:SetGray(true)
                else
                    self.DetailIcon:SetGray(false)

                    self.DetailBuyBtn:Enable()
                    self.DetailBuyBtn:SetGray(false)
                end
            else
                self.DetailIcon:SetGray(false)
            end
        else
            self.DetailLevel:SetText("")

            self.DetailIcon:SetGray(false)

            if curFirstTab == self.define.firstTab.buyTab then
                self.DetailBuyBtn:Enable()
                self.DetailBuyBtn:SetGray(false)
            end
        end

        self.DetailName:SetText(def.Name)
        self.DetailOwnNum:SetText(GetS(4868)..string.format("#c3D4546%d", ownNum), 101, 116, 118)

        self.DetailDesc:SetText(def.Desc, 101, 116, 118)

        -- 出售
        if curFirstTab == self.define.firstTab.sellTab then
            self.DetailEdit:SetText(cellData.goods_num)

            self.DetailPriceIcon:Show()
            self.DetailPricePre:SetText(GetS(41145).."：")
            self.DetailPrice:SetText(cellData.CostNum)
            self.DetailGrowthTime:SetText("")
            self.DetailHarvestNum:SetText("")
        -- 购买
        else
            self.DetailEdit:SetText(1)

            self.DetailPriceIcon:Hide()
            self.DetailPricePre:SetText("")
            self.DetailPrice:SetText("")
            -- 肥料不显示成熟时间和产量
            if curSecondType == self.define.secondTab.manure or curSecondType == self.define.secondTab.resource then
                self.DetailGrowthTime:SetText("")
                self.DetailHarvestNum:SetText("")
            else
                local growthTime, harvestNum = 0, 0
                -- 农作物种子
                if curSecondType == self.define.secondTab.cropsSeed then
                    local cropsSeedDef = DefMgr:getHomeCropsSeedDef(cellData.ItemID)
                    if cropsSeedDef then
                        growthTime = cropsSeedDef.GrowthTime
                        harvestNum = cropsSeedDef.HarvestItemNum
                    else
                        ShowGameTipsWithoutFilter("配置表没有种子信息")
                    end
                -- 生物蛋
                else
                    local animalEggDef = DefMgr:getHomeAnimalDef(cellData.ItemID)
                    if animalEggDef then
                        growthTime = animalEggDef.GrowthTime
                        harvestNum = animalEggDef.HarvestItem1_Num + animalEggDef.HarvestItem2_Num
                    else
                        ShowGameTipsWithoutFilter("配置表没有生物蛋信息")
                    end
                end
                -- 处理成熟时间
                local growthTimeS = ""
                local hour, min
                if growthTime >= 3600 then
                    hour = math.floor(growthTime / 3600)
                    growthTime = growthTime - hour * 3600
                    growthTimeS = growthTimeS..string.format("%dh", hour)
                end
                if growthTime >= 60 then
                    min = math.floor(growthTime / 60)
                    growthTime = growthTime - min * 60
                    growthTimeS = growthTimeS..string.format("%dm", min)
                end
                growthTimeS = growthTimeS..string.format("%ds", growthTime)
                self.DetailGrowthTime:SetText(GetS(41325)..string.format("#c3D4546%s", growthTimeS), 101, 116, 118)
                self.DetailHarvestNum:SetText(GetS(41326)..string.format("#c3D4546%d", harvestNum), 101, 116, 118)
            end
        end

        self:UpdateTotalPrice(cellData)
    end
end

-- 刷新编辑框
function FarmShopView:UpdateEdit(changeValue, curFirstType, cellData)
    if not (changeValue and curFirstType and cellData) then return end
    local curValue = tonumber(self.DetailEdit:GetText())
    if not curValue then 
        curValue = 0
    end

    curValue = curValue + changeValue
    if curValue < 1 then
        curValue = 1
    end

    -- 出售不能超过物品数量
    if curFirstType == self.define.firstTab.sellTab then
        local ownNum = cellData.goods_num or 0 --GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(cellData.ItemID)
        if curValue > ownNum then
            curValue = ownNum
        end
    -- 购买输入框增加输入数量上限
    elseif curFirstType == self.define.firstTab.buyTab then
        if curValue > self.define.inputLimit then
            curValue = self.define.inputLimit
        end
    end

    self.DetailEdit:SetText(curValue)

    self:UpdateTotalPrice(cellData)
end

function FarmShopView:SetCurEditNum(num, curFirstType, cellData)
    self.DetailEdit:SetText(num)
    self:UpdateEdit(0,curFirstType, cellData)
end

-- 刷新总价
function FarmShopView:UpdateTotalPrice(cellData)
    local singlePrice = 0

    -- 免费
    if cellData.CostType == 0 then
        singlePrice = 0
        self.DetailTotalPriceIcon:SetTexture("items/minihomecoin.png", true)
    else
        singlePrice = cellData.CostNum

        -- 根据货币类型显示不同图标
        homelandFrameCostIconDeal(self.DetailTotalPriceIcon, cellData.CostType, cellData.CostItemID)
    end

    local num = tonumber(self.DetailEdit:GetText())
    self.DetailTotalPrice:SetText(num * singlePrice)
end

-- 获取当前选择的数量
function FarmShopView:GetCurEditNum()
    local curValue = tonumber(self.DetailEdit:GetText())
    if not curValue then return 0 end
    return curValue
end

-- 刷新物品数量
function FarmShopView:UpdateItemNum(ownNum, index, curFirstTab)
    if not (ownNum and index and curFirstTab) then return end

    ownNum = ownNum or 0

    local cell = self.listView:cellAtIndex(index - 1)
    if cell then
        -- 购买界面不显示拥有数量
        if curFirstTab == self.define.firstTab.sellTab then
            self:GetChild("OwnNum", cell):SetText(ownNum)
        end

        self.DetailOwnNum:SetText(GetS(4868)..string.format("#c3D4546%d", ownNum), 101, 116, 118)
    end
end