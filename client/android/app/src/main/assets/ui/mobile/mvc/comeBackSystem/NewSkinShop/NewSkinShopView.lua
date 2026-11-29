-- 声明
local NewSkinShopView = Class("NewSkinShopView", ClassList["UIBaseView"])

-- 创建
function NewSkinShopView:Create(param)
    return ClassList["NewSkinShopView"].new(param)
end

-- 初始化
function NewSkinShopView:Init(param)
    -- 获取展示列表
    self.listview = getglobal("NewSkinShopList")
    -- 当前皮肤组
    self.curGroupIndex = 0
    -- 当前皮肤索引
    self.curSeatIndex = 0
    -- 当前已经加载过的角色ID
    self.curActorIds = {}
    -- 价格表
    self.costTable = {}
    -- 角色集合
    self.actors = {}
    -- 集合
    self.tempCells = {}
end

-- 刷新
function NewSkinShopView:Refresh()
    self.actors = {}
    self.tempCells = {}
    self.costTable = {}
end

function NewSkinShopView:GetListRealSize()
    return self.listview:GetRealWidth2(), self.listview:GetRealHeight2()
end

function NewSkinShopView:GetList()
    return self.listview
end

-- 显示皮肤组列表
function NewSkinShopView:ShowGroupSkins(groupSkins, curGroupIndex, node)
    -- 皮肤组标题
    local title = groupSkins.title
    self:GetChild("Title", node):SetText(title)
    -- 皮肤
    for i = 1, #groupSkins.skins do
        local itemUI = self:GetChild("Item" .. i, node)
        local selected = self:GetChild("Selected", itemUI)
        local btnFrame = self:GetChild("BtnFrame", itemUI)
        selected:Hide()
        local skinCfg = groupSkins.skins[i]
        itemUI:SetClientUserData(0, curGroupIndex)
        itemUI:SetClientUserData(1, i)
        self.tempCells[itemUI:GetName()] = node
        if skinCfg.type == self.define.skinType.skin then
            -- 普通皮肤
            local skinDef = self:GetSkinDef(skinCfg.id)
            -- 设置价格
            self:SetSkinCost(itemUI, skinDef, curGroupIndex, i)
            -- 设置标签
            self:SetSkinTag(itemUI, skinCfg)
            -- 设置角色模型
            self:SetSkinActor(itemUI, skinDef)
        elseif skinCfg.type == self.define.skinType.customSkin then
            -- 定制皮肤
            local customSkinDef = self:GetCustomSkinDef(skinCfg.id)
            -- 设置价格
            self:SetCustomSkinCost(itemUI, customSkinDef, curGroupIndex, i)
            -- 设置标签
            self:SetCustomSkinTag(itemUI, skinCfg)
            -- 设置角色模型
            self:SetCustomSkinActor(itemUI, customSkinDef, i, curGroupIndex)
        end
        -- statisticsInGameToStr(42015, -1, get_userset_lang(), curGroupIndex, i) --add upload
    end
end

-- 设置角色视图
function NewSkinShopView:SetActorView(actorView, skinType)
    self:DetachView(actorView)

    local actorViewDef = self.define.actorView
    local cameraWidthFov, cameraLookAt, actorPosition
    if skinType == self.define.skinType.skin then
        cameraWidthFov = actorViewDef.cameraWidthFov1
        cameraLookAt = actorViewDef.cameraLookAt1
        actorPosition = actorViewDef.actorPosition1
    elseif skinType == self.define.skinType.customSkin then
        cameraWidthFov = actorViewDef.cameraWidthFov2
        cameraLookAt = actorViewDef.cameraLookAt2
        actorPosition = actorViewDef.actorPosition2
    end
    actorView:setCameraWidthFov(cameraWidthFov)
    actorView:setCameraLookAt(cameraLookAt[1], cameraLookAt[2], cameraLookAt[3], cameraLookAt[4], cameraLookAt[5],
        cameraLookAt[6])
    actorView:setActorPosition(actorPosition[1], actorPosition[2], actorPosition[3])
end

-- 取绑原有的角色
function NewSkinShopView:DetachView(actorView)
    local actor = actorView:getActorbody()
    if actor then
        actor:detachUIModelView(actorView)
    end
end

-- 设置当前皮肤索引
function NewSkinShopView:SetCurSeatIndex(seatIndex)
    self.curSeatIndex = seatIndex
end

-- 获取当前角色是否已加载过
function NewSkinShopView:GetCurActorIsLoaded(actorId)
    return self.curActorIds[actorId]
end

-- 设置当前角色是否已经加载过
function NewSkinShopView:SetCurActorIsLoaded(actorId)
    self.curActorIds[actorId] = true
end

-- 清空加载标志
function NewSkinShopView:ClearLoaded()
    self.curActorIds = {}
end

-- 使用定制皮肤部件
function NewSkinShopView:UseCustomSkinPart(param)
    if param.isUse then
        GetInst("AvatarBodyManager"):AddSkinPart(param)
    else
        GetInst("AvatarBodyManager"):DelSkinPart(param)
    end
end

function NewSkinShopView:ReleaseAllShopSkinBody()
    for k, v in pairs(self.actors) do
        if v.actor then
            v.actor:detachUIModelView(v.actorView)
        end
        self:ReleaseShopSkinBody(k)
    end
end

function NewSkinShopView:ReleaseShopSkinBody(key)
    local info = self:GetCurActorInfo(key)
    if info then
        if info.actorType == self.define.skinType.skin then
            -- 释放的时候c++没做区分 这里可以直接调用
            UIActorBodyManager:releaseSkinBodyWithoutCache(info.actor)
            info.actor = nil
        elseif info.actorType == self.define.skinType.customSkin then
            -- UIActorBodyManager:releaseAvatarBody(info.actorId)
        end
    end
end
--
function NewSkinShopView:GetCurActorInfo(key)
    return self.actors[key] or nil
end

-- 设置定制皮肤的角色
function NewSkinShopView:SetCustomSkinActor(itemUI, customSkinDef, index, curGroupIndex)
    if customSkinDef then
        -- 设置角色视图
        local actorView = self:GetChild("View", itemUI)
        local keyName = actorView:GetName()
        self:SetActorView(actorView, self.define.skinType.customSkin)
        self:ReleaseShopSkinBody(actorView:GetName())
        -- 设置角色,角色ID = 索引 + 基数
        local actorId = (curGroupIndex - 1) * self.define.aGroupSkinCount + index + self.define.selectActorView.actorId
        local actor = UIActorBodyManager:getAvatarBody(actorId, false)
        actor:attachUIModelView(actorView, 0, false)
        actor:setScale(self.define.actorView.actorScale2)
        self.actors[keyName] = {
            actor = actor,
            actorView = actorView,
            actorType = self.define.skinType.customSkin,
            actorId = actorId
        }

        if not self:GetCurActorIsLoaded(actorId) then
            -- 角色未加载过
            self:SetCurActorIsLoaded(actorId)
            local ids = {}
            for i = 1, #customSkinDef do
                local aId = customSkinDef[i].ModelID
                table.insert(ids, aId)
            end
            -- 清理角色部件
            self:UseCustomSkinPart({
                isAll = true,
                body = actor,
                isUse = false
            })

            self:UseCustomSkinPart({
                id = ids,
                body = actor,
                isAsyn = true,
                asynInterval = 0.2,
                isUse = true
            })
        end
    end
end

-- 设置定制皮肤的标签
function NewSkinShopView:SetCustomSkinTag(itemUI, skinCfg)
    self:SetSkinTag(itemUI, skinCfg)
end

-- 设置定制皮肤的价格
function NewSkinShopView:SetCustomSkinCost(itemUI, customSkinDef, groupIndex, seatIndex)
    if customSkinDef then
        local ownedBg = self:GetChild("OwnedBg", itemUI)
        local owned = self:GetChild("Owned", itemUI)
        local priceBg = self:GetChild("PriceBg", itemUI)
        local priceIcon = self:GetChild("PriceIcon", itemUI)
        local price = self:GetChild("Price", itemUI)

        local costBean = 0
        local costCoin = 0
        local ownedNum = 0
        for i = 1, #customSkinDef do
            if customSkinDef[i].ownedTime == -1 then
                ownedNum = ownedNum + 1
            else
                if customSkinDef[i].CostType == self.define.costType.bean then
                    costBean = costBean + customSkinDef[i].Num
                elseif customSkinDef[i].CostType == self.define.costType.coin then
                    costCoin = costCoin + customSkinDef[i].Num
                end
            end
        end
        if ownedNum ~= #customSkinDef then
            -- 未拥有
            ownedBg:Hide()
            owned:Hide()
            priceBg:Show()
            priceIcon:Show()
            price:Show()

            if costCoin ~= 0 then
                -- 如果有迷你币价格，显示迷你币价格
                priceIcon:SetTexUV("icon_coin")
                price:SetText(costCoin)
                self:SetCostTable(groupIndex, seatIndex, self.define.costType.coin, costCoin)
            elseif costBean ~= 0 then
                -- 如果没有迷你币价格，但是有迷你豆价格，显示迷你豆价格
                priceIcon:SetTexUV("icon_minidou")
                price:SetText(costBean)
                self:SetCostTable(groupIndex, seatIndex, self.define.costType.bean, costBean)
            end
            price:SetTextColor(55, 54, 51);
        else
            -- 已拥有
            ownedBg:Show()
            owned:Show()
            priceBg:Hide()
            priceIcon:Hide()
            price:Hide()
            price:SetTextColor(51, 55, 55);

            self:SetCostTable(groupIndex, seatIndex, self.define.costType.none, 0)
        end
    end
end

-- 获取普通皮肤的定义信息
function NewSkinShopView:GetSkinDef(id)
    return DefMgr:getRoleSkinDef(id)
end

-- 获取定制皮肤的定义信息
function NewSkinShopView:GetCustomSkinDef(id)
    return GetInst("ShopDataManager"):GetSkinPartDefById(id)
end

-- 显示选中的皮肤
function NewSkinShopView:ShowSelectSkin(groupIndex, seatIndex)
    for k, v in pairs(self.tempCells) do
        local itemUI = getglobal(k)
        if itemUI then
            local selected = self:GetChild("Selected", itemUI)
            local tempGroupIndex = itemUI:GetClientUserData(0)
            local tempSeatIndex = itemUI:GetClientUserData(1)
            if groupIndex == tempGroupIndex and seatIndex == tempSeatIndex then
                selected:Show()
            else
                selected:Hide()
            end
        end
    end
end

-- 设置普通皮肤的价格
function NewSkinShopView:SetSkinCost(itemUI, skinDef, groupIndex, seatIndex)
    if skinDef then
        local ownedBg = self:GetChild("OwnedBg", itemUI)
        local owned = self:GetChild("Owned", itemUI)
        local priceBg = self:GetChild("PriceBg", itemUI)
        local priceIcon = self:GetChild("PriceIcon", itemUI)
        local price = self:GetChild("Price", itemUI)

        local costTypeDef = self.define.costType

        local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
        if skinTime == 0 then
            -- 未拥有
            ownedBg:Hide()
            owned:Hide()
            priceBg:Show()
            priceIcon:Show()
            price:Show()

            local costType = skinDef.MoneyType[self.define.costIndex]
            local costId = skinDef.ItemID[self.define.costIndex]
            local cost = skinDef.Price[self.define.costIndex]
            if costType == costTypeDef.prop_exCoin or costType == costTypeDef.prop or costType ==
                costTypeDef.prop_exBean then
                -- 道具
                SetItemIcon(priceIcon, costId)
            elseif costType == costTypeDef.coin then
                -- 迷你币
                priceIcon:SetTexUV("icon_coin")
            elseif costType == costTypeDef.bean then
                -- 迷你豆
                priceIcon:SetTexUV("icon_minidou")
            end
            price:SetText(cost)
            self:SetCostTable(groupIndex, seatIndex, costType, cost, costId)
        else
            -- 已拥有
            ownedBg:Show()
            owned:Show()
            priceBg:Hide()
            priceIcon:Hide()
            price:Hide()

            self:SetCostTable(groupIndex, seatIndex, costTypeDef.none, 0, 0)
        end
    end
end

-- 更新选中的皮肤的购买状态
function NewSkinShopView:UpdateSelectSkin(groupSkins, index)
    local node = nil
    for k, v in pairs(self.tempCells) do
        local itemUI = getglobal(k)
        if itemUI then
            local tempGroupIndex = itemUI:GetClientUserData(0)
            if tempGroupIndex == index then
                node = v
                break
            end
        end
    end
    if node == nil then
        return
    end
    for i = 1, #groupSkins.skins do
        local itemSkin = groupSkins.skins[i]
        local itemUI = self:GetChild("Item" .. i, node)
        local function showOwned(isOwned)
            if isOwned then
                -- 已拥有
                self:GetChild("OwnedBg", itemUI):Show()
                self:GetChild("Owned", itemUI):Show()
                self:GetChild("PriceBg", itemUI):Hide()
                self:GetChild("PriceIcon", itemUI):Hide()

            else
                -- 未拥有
                self:GetChild("OwnedBg", itemUI):Hide()
                self:GetChild("Owned", itemUI):Hide()
                self:GetChild("PriceBg", itemUI):Show()
                self:GetChild("PriceIcon", itemUI):Show()
            end
        end

        if itemSkin.type == self.define.skinType.skin then
            local skinTime = AccountManager:getAccountData():getSkinTime(itemSkin.id)
            if skinTime == 0 then
                showOwned(false)
            else
                showOwned(true)
            end
        elseif itemSkin.type == self.define.skinType.customSkin then
            local ownedNum = 0
            local customSkinDef = self:GetCustomSkinDef(itemSkin.id)
            for i = 1, #customSkinDef do
                if customSkinDef[i].ownedTime == -1 then
                    ownedNum = ownedNum + 1
                end
            end
            if ownedNum ~= #customSkinDef then
                showOwned(false)
            else
                showOwned(true)
            end
        end
    end
end

-- 保存已经解析好的价格表
function NewSkinShopView:SetCostTable(groupIndex, seatIndex, costType, cost, costId)
    if not self.costTable[groupIndex] then
        self.costTable[groupIndex] = {}
    end
    self.costTable[groupIndex][seatIndex] = {
        costType = costType,
        cost = cost,
        costId = costId
    }
end

-- 获取已经解析好的价格表
function NewSkinShopView:GetCostTable(groupIndex, seatIndex)
    return self.costTable[groupIndex][seatIndex]
end

-- 设置普通皮肤的标签

function NewSkinShopView:SetSkinTag(itemUI, skinCfg)
    if skinCfg then
        local tag = self:GetChild("Tag", itemUI)
        local tagBg = self:GetChild("Bg", tag)
        local tagName = self:GetChild("Name", tag)

        if skinCfg.tag and skinCfg.tag ~= 0 then
            tag:Show()
            tagBg:SetTexUV(GetInst("ShopConfig").define.skinTagType[skinCfg.tag].pic)
            tagName:SetText(GetS(GetInst("ShopConfig").define.skinTagType[skinCfg.tag].nameId))
        else
            tag:Hide()
        end
    end
end

-- 设置普通皮肤的角色
function NewSkinShopView:SetSkinActor(itemUI, skinDef)
    if skinDef then
        -- 设置角色视图
        local actorView = self:GetChild("View", itemUI)
        self:SetActorView(actorView, self.define.skinType.skin)
        -- 设置角色
        local keyName = actorView:GetName()
        self:ReleaseShopSkinBody(keyName)
        local actor = nil
        local type = self.define.skinType.skin
        if (skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76) then -- 变形金刚坐骑
            local skinDef = DefMgr:getRoleSkinDef(skinDef.ID);
            if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
                actor = UIActorBodyManager:getHorseBodyWithoutCache(skinDef["ChangeContact"][0])
                actor:setScale(self.define.actorView.actorScale3)
            end
            type = self.define.skinType.horse
        else
            actor = UIActorBodyManager:getSkinBodyWithoutCache(skinDef.ID)
            actor:setScale(self.define.actorView.actorScale1)
        end

        actor:attachUIModelView(actorView, 0, false)
        self.actors[keyName] = {
            actor = actor,
            actorView = actorView,
            actorType = type,
            actorId = skinDef.ID
        }
    end
end

function NewSkinShopList_tableCellAtIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("NewSkinShop"):tableCellAtIndex(tableView, idx)
end

function NewSkinShopList_numberOfCellsInTableView(tableView)
    return GetInst("UIManager"):GetCtrl("NewSkinShop"):numberOfCellsInTableView(tableView)
end

function NewSkinShopList_tableCellSizeForIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("NewSkinShop"):tableCellSizeForIndex(tableView, idx)
end

function NewSkinShopList_tableCellWillRecycle(tableView, cell)
    GetInst("UIManager"):GetCtrl("NewSkinShop"):tableCellWillRecycle(tableView, cell)
end
