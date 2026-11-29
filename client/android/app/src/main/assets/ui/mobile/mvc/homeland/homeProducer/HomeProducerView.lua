-- 声明
local HomeProducerView = Class("HomeProducerView", ClassList["UIBaseView"])

-- 创建
function HomeProducerView:Create(param)
    return ClassList["HomeProducerView"].new(param)
end

-- 初始化
function HomeProducerView:Init(param)
    self.listview = getglobal("ProducerCreateBox")
    self.modelview = getglobal("HomeProducerTabInfoActorPanelView")

    self.top = getglobal("HomeProducerTabInfo")
    self.miniCoin = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim = self:GetChild("UvA", self.miniCoin)
    self.manorCoin = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText = self:GetChild("Font", self.manorCoin)
    self.manorCoinAnim = self:GetChild("UvA", self.manorCoin)

    -- 拥有数量
    self.ownNumLayer = self:GetChild("OwnNumLayer", self.top)
    self.ownNumText = self:GetChild("Text", self.ownNumLayer)

    self.unlockBtn = getglobal("HomeProducerTabInfoWantUnlockBtn") -- 解锁按钮
    self.priceBtn = getglobal("HomeProducerTabInfoWantPriceBtn") -- 制作按钮
    self.editNode = getglobal("HomeProducerTabInfoEditNode") -- 
    self.batchNum = getglobal("HomeProducerTabInfoEditNodeEdit") -- 批量制作数量文本编辑框
    self.materialsDesc = getglobal("HomeProducerTabInfoWantMaterialsDesc")
    self.priceGetText = getglobal("HomeProducerTabInfoWantNumText") -- 制作后获得
    self.priceCoinText = getglobal("HomeProducerTabInfoWantPriceBtnPrice") -- 制作需要的货币

    getglobal("HomeProducerBodyTitleName"):SetText(GetS(41051))
    getglobal("HomeProducerBodyTitleName"):SetPoint("left", "HomeProducerBodyTitle", "left", 45, 5)
end

-- 刷新
function HomeProducerView:Refresh()
    self:InitProducerView()
    self:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
    self:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())

    -- 埋点上报
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "-", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "ProductionStageTop", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_TOP", "-", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_TOP", "Coin", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_TOP", "Close", "view")

    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "BuildingBlocksTab", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "ResourcesTab", "view")

    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_BUILD", "Furniture", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_BUILD", "BuildingMaterial", "view")
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_RESOURCES", "Resources", "view")
end

function HomeProducerView:GetListRealSize()
    return self.listview:GetRealWidth2(), self.listview:GetRealHeight2()
end

function HomeProducerView:GetList()
    return self.listview
end

function HomeProducerView:GetListView()
    return self.listview
end

function HomeProducerView:GetModelView()
    return self.modelview
end

function HomeProducerView:InitProducerView()
    getglobal("HomeProducerTabInfoIcon"):Hide()
    getglobal("HomeProducerTabInfoModeBkgName"):Hide()
    getglobal("HomeProducerTabInfoSeries"):Hide()
    getglobal("HomeProducerTabInfoQuality"):Hide()
    getglobal("HomeProducerTabInfoUnLockDesc"):Hide()
    getglobal("HomeProducerTabInfoWant"):Hide()
    getglobal("HomeProducerTabInfoDesc"):Hide()
    self.editNode:Hide()
    self.unlockBtn:Hide()
    self.priceBtn:Hide()
    getglobal("HomeProducerTabInfoContentBkg"):SetTexUV("board_tips_icon_brown")
    local list = self:GetListView()
    list:Hide()
    self:DetachView(self:GetModelView())
    self:UpdateOwnNum(0)
    self.producerItems = {}
    self.lockData = nil -- 当前解锁数据
end

-- 取绑原有的角色
function HomeProducerView:DetachView(actorView)
    if not actorView then
        return
    end
    local actor = actorView:getActorbody()
    if actor then
        actor:detachUIModelView(actorView)
    end
    actorView:detachRootNode()
end

-- 设置视图
function HomeProducerView:ShowModelView(itemId, isBlcok)
    local actorView = self:GetModelView()
    if not actorView then
        return
    end
    self:DetachView(actorView)
    local yaw, pitch = -20, 15
    local r = self.define.VIEW_RADIUS
    local y = math.sin(math.rad(pitch)) * r
    local tmpR = math.cos(math.rad(pitch)) * r
    local z = math.cos(math.rad(yaw)) * tmpR
    local x = math.sin(math.rad(yaw)) * tmpR
    actorView:setActorPosition(0, 0, 0)
    actorView:setCameraAngle(yaw, pitch, 0)
    actorView:setCameraPosition(-x, y, -z)

    local s = 1
    local itemDef = DefMgr:getHomeItemDef(itemId)
    if itemDef then
        s = itemDef.ModelSize
    end
    if isBlcok then
        ClientMgr:setBlockNode(actorView, itemId, 0, s)
    else
        local actor = UIActorBodyManager:getItemsBody(itemId, false)
        if actor then
            actor:setScale(s)
            actor:attachUIModelView(actorView, 0, false)
        end
    end
end

-- 更新标题UI
function HomeProducerView:UpdateSkinGroupTitle(cell, title)
    self:GetChild("Title", cell):SetText(title)
end

function HomeProducerView:HideProducerItemBoxTexture_View(name)
    for i = 1, self.define.MaterialNum do
        local texture = getglobal("HomeProducerTabInfoWantBtn" .. i .. "Check")
        texture:SetSize(58, 58)
        texture:Hide()
    end
    if name ~= nil then
        getglobal(name .. "Check"):Show()
    end
end
-- 更具品质获得颜色
function HomeProducerView:GetQualityColor(quality)
    return GetInst("HomeLandConfig"):GetQualityColor(quality)
end

-- 物品单个显示详细
function HomeProducerView:ShowListItemInfoDetail(itemId, producerNum)
    if itemId <= 0 then
        return
    end
    self:HideProducerItemBoxTexture_View()
    local node = getglobal("HomeProducerTabInfo")
    local unLockDesc = self:GetChild("UnLockDesc", node)
    local producerDef = DefMgr:getHomeProducerDef(itemId)
    local itemDef = DefMgr:getItemDef(itemId)
    local homeItemDef = DefMgr:getHomeItemDef(itemId)
    if not producerDef or not itemDef or not homeItemDef then
        MessageBox(4, "ShowListItemInfoDetail error = " .. itemId)
        return
    end
    local contentBkg = self:GetChild("ContentBkg", node)
    -- 品质
    local quality = self:GetChild("Quality", node)
    quality:Show()
    -- 系列
    local series = self:GetChild("Series", node)
    series:Show()

    if homeItemDef.Series == 0 then
        series:Hide()
    else
        series:SetText(GetS(41053) .. GetS(homeItemDef.Series))
    end
    -- 品质 转成 stringID
    local c = GetInst("HomeLandConfig"):GetQualityName(homeItemDef.Quality)
    quality:SetText(GetS(41052) .. self:GetQualityColor(homeItemDef.Quality) .. c) -- 品质

    local wantNode = self:GetChild("Want", node)
    local descNode = self:GetChild("Desc", node)
    wantNode:Show()
    descNode:Show()

    local ReplaceString = ""
    if homeItemDef and homeItemDef.ReplaceString then
        -- 如果有ReplaceString这字段需要替换描述
        if type(homeItemDef.ReplaceString) == "string" and string.len(homeItemDef.ReplaceString) > 0 then
            local strId = tonumber(homeItemDef.ReplaceString)
            if strId then
                local text = GetS(strId)
                if text then
                    ReplaceString = text
                end
            end
        end
    end
    -- 如果替换描述不存在，则还使用itemDef表中的描述
    if ReplaceString == "" then
        ReplaceString = itemDef.Desc
    end
    descNode:SetText(ReplaceString, 101, 116, 118)
    -- 名称
    local nameNode = getglobal("HomeProducerTabInfoModeBkgName")
    nameNode:Show()
    -- 名字普通的用白色
    if homeItemDef.Quality == 0 then
        nameNode:SetText("#cFFFFFF" .. itemDef.Name)
    else
        nameNode:SetText(self:GetQualityColor(homeItemDef.Quality) .. itemDef.Name)
    end
    local icon = self:GetChild("Icon", node)
    icon:Hide()
    icon:SetGray(false)
    print("ShowListItemInfoDetail", itemId)

    -- 拥有数量
    self:UpdateOwnNum(itemId)

    local isUnLock = self:IsItemUnLock(itemId)
    if itemDef.Model ~= "" then
        self:ShowModelView(itemId)
    elseif itemDef.Type == 1 then
        self:ShowModelView(itemId, true)
    else
        -- 图标
        SetItemIcon(icon, itemId)
        self:DetachView(self:GetModelView())
        icon:Show()
    end
    self.unlockBtn:Hide()
    self.materialsDesc:Hide()
    for i = 1, self.define.MaterialNum do
        local btn = self:GetChild("Btn" .. i, wantNode)
        btn:Hide()
        if producerDef["Material" .. i .. "_ID"] > 0 then
            local id = producerDef["Material" .. i .. "_ID"]
            local materialNum = producerDef["Material" .. i .. "_NUM"]
            SetItemIcon(self:GetChild("Icon", btn), id)
            btn:SetClientUserData(0, id)
            print("MaterialNumMaterialNum", id)
            btn:SetClientUserData(1, materialNum)
            btn:Show()
        end
    end
    if self:IsNeedCurMaterial() then
        self.materialsDesc:Show()
    end
    self:UpdateBatchNum(itemId, producerNum)
    --  isUnLock = false
    -- producerDef.UnlockType = 3
    if isUnLock then
        -- 不满足购买
        if self:IsCurShowMaterialState() == 0 then
            -- icon:SetGray(true)
        end
        self:GetChild("PriceBtnPriceIcon", wantNode):Show()
        self:GetChild("PriceBtnPrice", wantNode):Show()
        self:GetChild("PriceBtnName", wantNode):SetPoint("center", "HomeProducerTabInfoWantPriceBtn", "center", 0, -10);
        -- 0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点）
        if producerDef.CostType == GetInst("HomeLandConfig").define.costTypeCfg.MiniCoin then
            self:GetChild("PriceBtnPriceIcon", wantNode):SetTexture("items/minicoin.png", true)
        elseif producerDef.CostType == GetInst("HomeLandConfig").define.costTypeCfg.ManorCoin then
            self:GetChild("PriceBtnPriceIcon", wantNode):SetTexture("items/minihomecoin.png", true)
        elseif producerDef.CostType == GetInst("HomeLandConfig").define.costTypeCfg.MiniBean then
            self:GetChild("PriceBtnPriceIcon", wantNode):SetTexture("items/minibean.png", true)
        elseif producerDef.CostType == GetInst("HomeLandConfig").define.costTypeCfg.MiniDian then
            self:GetChild("PriceBtnPriceIcon", wantNode):SetTexture("items/icon10009.png", true)
        else
            self:GetChild("PriceBtnPriceIcon", wantNode):Hide()
            self:GetChild("PriceBtnPrice", wantNode):Hide()
            self:GetChild("PriceBtnName", wantNode)
                :SetPoint("center", "HomeProducerTabInfoWantPriceBtn", "center", 0, 0);
        end
        unLockDesc:Hide()
        self.editNode:Show()
        self.priceGetText:Show()
        self.priceBtn:Show()
    else
        -- icon:SetGray(true)
        unLockDesc:Show()
        self.priceGetText:Hide()
        self.editNode:Hide()
        self.priceBtn:Hide()
        if producerDef.UnlockType == 1 then -- 家园等级解锁
            unLockDesc:SetText(GetS(41060, producerDef.UnlockVal))
        elseif producerDef.UnlockType == 3 then -- 图鉴解锁
            -- 货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）	道具ID	花费数量	获得数量
            local mIcon = self:GetChild("MaterialIcon", self.unlockBtn) -- 材料icon
            local mNum = self:GetChild("MaterialNum", self.unlockBtn) -- 材料数量
            local itemUnlockData = DefMgr:getHomeItemUnlockDefById(itemId) or {}
            local costId = itemUnlockData.CostItemID or 0
            local costNum = itemUnlockData.CostNum or 0
            local costType = itemUnlockData.CostType or 0
            local costPlace = itemUnlockData.CostPlace or 0 -- 1账号服 0新家园
            homelandFrameCostIconDeal(mIcon, costType, costId)

            local hasNum = GetInst("HomeLandDataManager"):GetUnlockCostHasNum(costType, costId, costPlace)
            local numTxt = hasNum .. "/" .. costNum -- num todo
            
            mNum:SetText(numTxt)
            self.unlockBtn:Show()
            unLockDesc:SetText(GetS(41059))
        else
            unLockDesc:SetText(GetS(41059))
        end
    end
    -- 品质（0普通，1稀有，2珍贵，3传说）
    if homeItemDef.Quality == GetInst("HomeLandConfig").define.QualityCfg.Normal then
        contentBkg:SetTexUV("board_tips_icon_brown")
    elseif homeItemDef.Quality == GetInst("HomeLandConfig").define.QualityCfg.Rare then
        contentBkg:SetTexUV("board_tips_icon_b")
    elseif homeItemDef.Quality == GetInst("HomeLandConfig").define.QualityCfg.Precious then
        contentBkg:SetTexUV("board_tips_icon_v")
    elseif homeItemDef.Quality == GetInst("HomeLandConfig").define.QualityCfg.Fabulous then
        contentBkg:SetTexUV("board_tips_icon_o")
    end
end
-- 更新当前的材料
function HomeProducerView:UpdateCurShowMaterialNum(count)
    local state = 1
    for i = 1, self.define.MaterialNum do
        local btn = getglobal("HomeProducerTabInfoWantBtn" .. i)
        if btn:IsShown() then
            local itemid = btn:GetClientUserData(0)
            local materialNum = btn:GetClientUserData(1) * count
            local countTex = self:GetChild("TextCount", btn)
            local num = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemid)
            if num >= materialNum then
                countTex:SetText("#c0AAA1A" .. tostring(num) .. "#n/#c3D4546" .. tostring(materialNum))
            else
                countTex:SetText("#cff3d2b" .. tostring(num) .. "#n/#c3D4546" .. tostring(materialNum))
                state = 0
            end
        end
    end
    getglobal("HomeProducerTabInfoWantPriceBtn"):SetClientUserData(0, state) -- 满足材料
end
-- 是否需要有当前材料
function HomeProducerView:IsNeedCurMaterial()
    local state = 1
    for i = 1, self.define.MaterialNum do
        local btn = getglobal("HomeProducerTabInfoWantBtn" .. i)
        if btn:IsShown() then
            return true
        end
    end
    return false
end
-- 是否满足购买状态
function HomeProducerView:IsCurShowMaterialState()
    return getglobal("HomeProducerTabInfoWantPriceBtn"):GetClientUserData(0)
end
-- 获得物品的材料 {id,num}
function HomeProducerView:GetConsumeItems(count)
    if not count then
        count = 1
    end
    local items = {}
    for i = 1, self.define.MaterialNum do
        local btn = getglobal("HomeProducerTabInfoWantBtn" .. i)
        if btn:IsShown() then
            local itemid = btn:GetClientUserData(0)
            local materialNum = btn:GetClientUserData(1)
            table.insert(items, {
                id = itemid,
                num = materialNum * count
            })
        end
    end
    return items
end

-- 获得物品的材料-更具ID获得 {id,num}
function HomeProducerView:GetProducerMaterial(itemId)
    local retInfo = {}
    local producerDef = DefMgr:getHomeProducerDef(itemId)
    for i = 1, 4 do
        if producerDef["Material" .. i .. "_ID"] > 0 then
            local _id = producerDef["Material" .. i .. "_ID"]
            local _num = producerDef["Material" .. i .. "_NUM"]
            table.insert(retInfo, {
                id = _id,
                num = _num
            })
        end
    end
    return retInfo
end

-- 显示解锁的状态
-- UnlockType=0，or UnlockType=1 or UnlockType=3 无论是否解锁都显示出来
-- UnlockType=2，有解锁数据后才显示出来。
function HomeProducerView:IsShowItemDataLockState(itemId)
    local producerDef = DefMgr:getHomeProducerDef(itemId)
    if producerDef then
        if producerDef.UnlockType == 0 or producerDef.UnlockType == 1 or producerDef.UnlockType == 3 then
            return true
        elseif producerDef.UnlockType == 2 then
            if not self.lockData then
                return false
            end
            for k, v in pairs(self.lockData) do
                for _k, _v in pairs(v) do
                    if _v == itemId then
                        return true
                    end
                end
            end
        end
    end
    return false
end
-- 当前是否解锁
-- UnlockType=1，没达到家园等级时显示未解锁。
-- UnlockType=2，道具解锁后。
-- UnlockType=3，图鉴解锁后。
function HomeProducerView:IsItemUnLock(itemId)
    local producerDef = DefMgr:getHomeProducerDef(itemId)
    if producerDef then
        if producerDef.UnlockType == 0 then
            return true
        elseif producerDef.UnlockType == 1 then -- 家园等级解锁
            return GetInst("HomeLandDataManager"):GetMasterHomeLevel() >= producerDef.UnlockVal
        elseif producerDef.UnlockType == 2 or producerDef.UnlockType == 3 then -- 道具 和 图鉴
            if not self.lockData then
                return false
            end
            for k, v in pairs(self.lockData) do
                for _k, _v in pairs(v) do
                    if _v == itemId then
                        return true
                    end
                end
            end
        end
    end
    return false
end
-- 更新批量制作数量
function HomeProducerView:UpdateBatchNum(id, newNum)
    self.batchNum:SetText(newNum);
    local producerDef = DefMgr:getHomeProducerDef(id)
    if producerDef then
        self.priceGetText:SetText(GetS(41056) .. producerDef.ProduceNUM * newNum)
        self.priceCoinText:SetText("" .. producerDef.CostNum * newNum)
    end
    self:UpdateCurShowMaterialNum(newNum)
end
-- 刷新编辑框
function HomeProducerView:UpdateEdit()
    local curValue = tonumber(self.batchNum:GetText())
    if not curValue then
        curValue = 1
    end
    if curValue < 1 then
        curValue = 1
    elseif curValue > self.define.ProducerMaxNum then
        curValue = self.define.ProducerMaxNum
    end
    return curValue;
end
-- 刷新家园货币
function HomeProducerView:UpdateHomeCoin()
    local coin = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
    self:SetManorCoinText("" .. coin) -- 家园币
end

-- 显示迷你币动画
function HomeProducerView:ShowMiniCoinAnim()
    if self.root:IsShown() then
        local lastNum = tonumber(self.miniCoinText:GetText())
        local curNum = AccountManager:getAccountData():getMiniCoin()
        if curNum > lastNum then
            self.miniCoinAnim:SetUVAnimation(60, false)
        end
    end
end

-- 设置迷你币数量
function HomeProducerView:SetMiniCoinText(coinNum)
    self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function HomeProducerView:ShowManorCoinAnim()
    if self.root:IsShown() then
        local lastNum = tonumber(self.manorCoinText:GetText())
        local curNum = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
        if curNum > lastNum then
            self.manorCoinAnim:SetUVAnimation(60, false)
        end
    end
end

-- 设置家园币数量
function HomeProducerView:SetManorCoinText(manorCoinNum)
    self.manorCoinText:SetText(manorCoinNum)
end

-- 更新当前分类解锁数据
function HomeProducerView:UpdateLockData(data)
    self.lockData = data or nil
end

-- 物品数据
function HomeProducerView:SetProducerListItemData(cellname, info)
    local createItem = getglobal(cellname)
    if not createItem then
        return
    end
    local producerDef = DefMgr:getHomeProducerDef(info.ItemID)
    local homeItemDef = DefMgr:getHomeItemDef(info.ItemID)
    local itemDef = DefMgr:getItemDef(info.ItemID)
    if not producerDef or not itemDef or not homeItemDef then
        MessageBox(4, "SetProducerListItemData error = " .. info.ItemID)
        return
    end
    local ban = getglobal(cellname .. "Ban");
    ban:Hide()

    getglobal(cellname .. "NewTag"):Hide();
    getglobal(cellname .. "NewTagBG"):Hide();
    getglobal(cellname .. "RedTag"):Hide();

    local ui_bkg = getglobal(cellname .. "Bkg")
    ui_bkg:SetTextureHuiresXml("ui/mobile/texture0/common.xml")
    -- 品质
    if homeItemDef.Quality == 3 then
        ui_bkg:SetTexUV("img_icon_lignt_o")
    elseif homeItemDef.Quality == 2 then
        ui_bkg:SetTexUV("img_icon_lignt_v")
    elseif homeItemDef.Quality == 1 then
        ui_bkg:SetTexUV("img_icon_lignt_b")
    else
        ui_bkg:SetTextureHuiresXml("ui/mobile/texture2/common.xml")
        ui_bkg:SetTexUV("img_icon_lignt")
    end

    self.producerItems[cellname] = {
        cell = createItem,
        itemId = info.ItemID
    }
    self:UpdateProducerMaterial(cellname, producerDef)
end

-- 获得物品能够制作的最大数量
function HomeProducerView:GetMaxMaterialNum(retInfo)
    local count = 0
    for k, v in pairs(retInfo) do
        local n = 0
        local backNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(v.id)
        if backNum >= v.num then
            n = math.floor(backNum / v.num)
        end
        if n == 0 then
            count = 0
            break
        else
            if count == 0 then
                count = n
            else
                count = math.min(count, n)
            end
        end
    end
    return count
end

-- 更新制作需要的材料
function HomeProducerView:UpdateProducerMaterial(cellname, producerDef)
    -- 图标 未解锁和材料不足都置灰
    local itemIcon = getglobal(cellname .. "Icon")
    SetItemIcon(itemIcon, producerDef.ItemID)
    itemIcon:SetGray(false)
    local mask = getglobal(cellname .. "Mask");

    local unlock = getglobal(cellname .. "Unlock")
    unlock:Show()
    local proBkg = getglobal(unlock:GetName() .. "ProBkg")
    local pro = getglobal(unlock:GetName() .. "Pro")
    local lock = getglobal(unlock:GetName() .. "Lock")
    local countTex = getglobal(unlock:GetName() .. "Count")
    proBkg:Hide()
    pro:Hide()
    lock:Hide()
    mask:Show()
    countTex:Show()
    countTex:SetText("")

    local isProducer, maxNum = self:GetItemProducerState(producerDef.ItemID)
    if isProducer then
        if maxNum > 0 then
            countTex:SetText(maxNum) -- 显示可以制作的个数
        end
        mask:Hide()
    else
        itemIcon:SetGray(true)
    end
end

-- 获得当前物品是否可以制作
function HomeProducerView:GetItemProducerState(itemid)
    local ok = false
    local maxNum = 0
    local isUnLock = self:IsItemUnLock(itemid) -- 先判断是否解锁
    if isUnLock then
        local retInfo = self:GetProducerMaterial(itemid) -- 材料
        if #retInfo > 0 then
            maxNum = self:GetMaxMaterialNum(retInfo) -- 能够制作的数量
            if maxNum > 0 then
                ok = true
            end
        else
            ok = true -- 不需要材料
        end
    end
    return ok, maxNum
end

-- 制作后刷新整个列表   需要从新计算数量
function HomeProducerView:UpdateProducerItems()
    for k, v in pairs(self.producerItems) do
        local producerDef = DefMgr:getHomeProducerDef(v.itemId)
        if producerDef then
            self:UpdateProducerMaterial(k, producerDef)
        end
    end
end

-- 当前制品按钮是否显示
function HomeProducerView:IsShowPriceBtn()
    if self.priceBtn:IsShown() then
        return true
    end
    return false
end

-- 设置1级分类页面
function HomeProducerView:SetCreateTabtypeBtnState(labelInfo)
    local ui_name = "HomeProducerTabBtn"
    for i = 1, 4 do
        getglobal(ui_name .. i):Hide()
    end
    for i = 1, #labelInfo do
        local uiNode = getglobal(ui_name .. i)
        uiNode:Show()
        if uiNode:IsShownSelf() then
            local name = self:GetChild("Name", uiNode)
            local checkedName = self:GetChild("CheckedName", uiNode)
            local checkedBkg = self:GetChild("CheckedBG", uiNode)
            local tex_Icon = self:GetChild("Icon", uiNode)
            checkedBkg:SetPoint("right", uiNode:GetName(), "right", 0, 0)
            name:SetText(GetS(labelInfo[i].nameid))
            checkedName:SetText(GetS(labelInfo[i].nameid))
        end
    end
end

-- 更新1级页面
function HomeProducerView:UpdateCreateTabtypeBtnState(type)
    local ui_name = "HomeProducerTabBtn"
    for i = 1, 4 do
        local uiNode = getglobal(ui_name .. i)
        if uiNode:IsShown() then
            local name = self:GetChild("Name", uiNode)
            local checkedName = self:GetChild("CheckedName", uiNode)
            local checkedBkg = self:GetChild("CheckedBG", uiNode)
            local nameFont = self:GetChild("Name", uiNode)
            local tex_Icon = self:GetChild("Icon", uiNode)
            if type == i then
                name:Hide();
                checkedName:Show();
                checkedBkg:Show();
                -- 埋点上报
                if type == 1 then
                    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_BUILD", "-", "view")
                    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "BuildingBlocksTab", "click")
                elseif type == 2 then
                    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_RESOURCES", "-", "view")
                    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE", "ResourcesTab", "click")
                end
            else
                name:Show();
                checkedName:Hide();
                checkedBkg:Hide();
            end
        end
    end
end

-- 设置2级分类页面
function HomeProducerView:SetCreateSubtypeBtnState(labelInfo)
    local ui_name = "HomeProducerSubtype"
    for i = 1, 5 do
        getglobal(ui_name .. i):Hide()
    end
    for i = 1, #labelInfo do
        local uiNode = getglobal(ui_name .. i)
        uiNode:Show()
        if uiNode:IsShown() then
            local btn_checkPic = self:GetChild("CheckedBG", uiNode)
            local btn_pushedPic = self:GetChild("PushedBG", uiNode)
            local text_title = self:GetChild("Title", uiNode)
            local tex_Icon = self:GetChild("Icon", uiNode)
            text_title:SetText(GetS(labelInfo[i].nameid))
            tex_Icon:SetTexture("items/" .. labelInfo[i].icon .. ".png", true)
        end
    end
end

-- 更新2级页面
function HomeProducerView:UpdateCreateSubtypeBtnState(subtype)
    local ui_name = "HomeProducerSubtype"
    for i = 1, 5 do
        local uiNode = getglobal(ui_name .. i)
        if uiNode:IsShown() then
            local btn_checkPic = self:GetChild("CheckedBG", uiNode)
            local btn_pushedPic = self:GetChild("PushedBG", uiNode)
            local text_title = self:GetChild("Title", uiNode)
            local tex_Icon = self:GetChild("Icon", uiNode)

            if subtype == i then
                btn_checkPic:Show()
                btn_pushedPic:Hide()
                text_title:Show()
                tex_Icon:SetPoint("center", uiNode:GetName(), "center", 0, -12)
            else
                btn_checkPic:Hide()
                btn_pushedPic:Show()
                text_title:Hide()
                tex_Icon:SetPoint("center", uiNode:GetName(), "center", 0, 0)
            end
        end
    end
end
-- 更新排序标签
function HomeProducerView:UpdateSortState(type)
    for k, v in pairs(self.define.sortInfo) do
        if v.type == type then
            local name = getglobal("HomeProducerSortBtnName")
            local icon = getglobal("HomeProducerSortBtnTypeIcon")
            name:SetText(v.name)
            if type == 1 then
                icon:SetTexUV("icon_whole")
            elseif type == 2 then
                icon:SetTexUV("icon_quality")
            elseif type == 3 then
                icon:SetTexUV("icon_details")
            end
        end
    end
end

-- 更新拥有数量
function HomeProducerView:UpdateOwnNum(itemId)
    local ownNum = 0
    if itemId > 0 then
        ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
    end
    self.ownNumText:SetText(GetS(459) .. ownNum, 255, 255, 255)
end

-- 埋点上报
function HomeProducerView:StandReport(tabIndex, subIndex, reportID, event, eventTb)
    for k, v in pairs(self.define.report) do
        if v.tabIndex == tabIndex then
            if v.subIndex == subIndex then
                eventTb = eventTb or {}
                standReportEvent("603", v.reportName, v.reportID .. reportID, event, eventTb)
            end
        end
    end
end
--------------------------------tableCellAtIndex--------------------------------
function ProducerCreateBox_tableCellAtIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("HomeProducer"):tableCellAtIndex(tableView, idx)
end

function ProducerCreateBox_numberOfCellsInTableView(tableView)
    return GetInst("UIManager"):GetCtrl("HomeProducer"):numberOfCellsInTableView(tableView)
end

function ProducerCreateBox_tableCellSizeForIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("HomeProducer"):tableCellSizeForIndex(tableView, idx)
end

function ProducerCreateBox_tableCellWillRecycle(tableView, cell)
    GetInst("UIManager"):GetCtrl("HomeProducer"):tableCellWillRecycle(tableView, cell)
end
