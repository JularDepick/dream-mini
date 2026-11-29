F12_RELOAD("HomeProducer")
-- F12_RELOAD("HomePrayInterface")
-- 声明
local HomeProducerCtrl = Class("HomeProducerCtrl", ClassList["UIBaseCtrl"])

-- 创建
function HomeProducerCtrl:Create(param)
    return ClassList["HomeProducerCtrl"].new(param)
end

-- 初始化
function HomeProducerCtrl:Init(param)

    self.itemRefresh = true
    self.define.sortInfo = {{
        type = 1,
        name = GetS(41001) -- "综合排序"
    }, {
        type = 2,
        name = GetS(41003) -- "品质排序"
    }, {
        type = 3,
        name = GetS(41002) -- "系列排序"
    }}

    self.define.ProducerMaxNum = 99
    self.define.MaterialNum = 4
    self.define.VIEW_RADIUS = 5000

    self.selectCreateItemId = 0
    -- 需要上报的类型
    self.define.report = {{
        tabIndex = 1,
        subIndex = 1,
        reportName = "MINI_MY_HOMELAND_PRODUCTION_STAGE_BUILD",
        reportID = "Furniture"
    }, {
        tabIndex = 1,
        subIndex = 2,
        reportName = "MINI_MY_HOMELAND_PRODUCTION_STAGE_BUILD",
        reportID = "BuildingMaterial"
    }, {
        tabIndex = 2,
        subIndex = 1,
        reportName = "MINI_MY_HOMELAND_PRODUCTION_STAGE_RESOURCES",
        reportID = "Resources"
    }}
end

function HomeProducerCtrl:Start()
    -- 关闭按钮
    UITemplateBaseFuncMgr:registerFunc("HomeProducerBodyCloseBtn", function()
        self:HomeProducerClose_OnClick()
    end);
    local ret = GetInst("HomeLandConfig"):GetTabTypeLabelInfo(3)
    self.view:SetCreateTabtypeBtnState(ret)

    -- 注册事件监听
    self:Register()
end

-- 重置
function HomeProducerCtrl:Reset()
    self.view:DetachView(self.view:GetModelView())
    self:HideCreateBoxItemBoxTexture()
end
-- 刷新
function HomeProducerCtrl:Refresh()
    self.view:Refresh()
    self.model:Refresh()
    self.model:SetSelectTabIndex(1)
    self.view:UpdateCreateTabtypeBtnState(1)
    self.view:UpdateSortState(1)
    -- 切换按钮状态
    self:UpdateSubTypeBtnTemplate()
    local subIndex = self.model:GetSelectSubIndex()
    local ret = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(
                    GetInst("HomeLandConfig").define.interfaceIdCfg.GoodsProducer, self.model:GetSelectTabIndex())
    if #ret > 0 then
        GetInst("HomeLandService"):ReqProducerInfo(ret[subIndex].id)
    end
    -- local itemDef = DefMgr:getItemDef(949)
    -- ShowGameTipsWithoutFilter(GetS(41057, itemDef.Name, 10), 3)
end
-- 注册事件监听
function HomeProducerCtrl:Register()
    self:RegisterEvent("GIE_MINICOIN_CHANGE")
end

-- 处理事件监听
function HomeProducerCtrl:HandleEvent()
    local eventData = GameEventQue:getCurEvent()
    local eventName = arg1
    if eventName == "GIE_MINICOIN_CHANGE" then
        -- self.view:ShowMiniCoinAnim()
        self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
    end
end

function HomeProducerCtrl:OnNotifyLoadDetailComplete(data, userdata)
    if not data or #data <= 0 then
        -- return
    end
    self.model:SetLockDataCache(userdata.subType, data)
    local id = self:GetCurSubLableInfoID()
    print("OnNotifyLoadDetailCompleteOnNotifyLoadDetailComplete", data, "...", userdata, "id===", id)
    if userdata.subType == id then
        self:ShowCreateListView()
    end
end

-- 制作失败
function HomeProducerCtrl:OnNotifyProducerError()
    -- 埋点
    self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Making", "click", {
        standby1 = self.selectCreateItemId,
        standby2 = 0,
        standby3 = self.view:UpdateEdit()
    })
end

-- 制作成功
function HomeProducerCtrl:OnNotifyProducerSucceed(data, userdata)
    local t_GetItems = {}
    for k, v in pairs(data.building_bag_items) do
        local def = DefMgr:getHomeItemDef(v.id)
        table.insert(t_GetItems, {
            id = v.id,
            num = v.num,
            color = self.view:GetQualityColor(def.Quality)
        })

        self.view:UpdateOwnNum(v.id)
    end
    for k, v in pairs(data.playing_bag_items) do
        local def = DefMgr:getHomeItemDef(v.item_id)
        table.insert(t_GetItems, {
            id = v.item_id,
            num = v.goods_num,
            color = self.view:GetQualityColor(def.Quality)
        })

        self.view:UpdateOwnNum(v.item_id)
    end
    local itemDef = nil
    if #t_GetItems > 0 then
        itemDef = DefMgr:getItemDef(t_GetItems[1].id)
        SetGameRewardFrameInfo(GetS(3403), t_GetItems, "")
    end
    -- if data.exp then
    --     ShowGameTipsWithoutFilter(GetS(41057, itemDef.Name, data.exp or 0), 3)
    -- end
    if self:IsNeedInitList() then -- 是否需要从新刷新
        local clickId = self.selectCreateItemId
        self:ShowCreateListView(0) -- 里面会清理掉 self.selectCreateItemId
        self:ListviewScrollTo(clickId)
    else
        self.view:UpdateProducerItems()
        self.view:UpdateCurShowMaterialNum(self.model:GetProducerNum())
    end
    if userdata.costType == GetInst("HomeLandConfig").define.costTypeCfg.ManorCoin then
        self.view:UpdateHomeCoin()
    end
    -- 埋点
    self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "MakingSuccessfulTips",
        "view", {
            standby1 = self.selectCreateItemId
        })
    self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Making", "click", {
        standby1 = self.selectCreateItemId,
        standby2 = 1,
        standby3 = self.view:UpdateEdit()
    })
end

-- 更新2级页面
function HomeProducerCtrl:UpdateSubTypeBtnTemplate()
    local tabIndex = self.model:GetSelectTabIndex()
    local subIndex = self.model:GetSelectSubIndex()
    local ret = GetInst("HomeLandConfig"):GetSubTypeLabelInfo(
                    GetInst("HomeLandConfig").define.interfaceIdCfg.GoodsProducer, tabIndex)
    self.view:SetCreateSubtypeBtnState(ret)
    self.view:UpdateCreateSubtypeBtnState(subIndex)
    -- 埋点
    self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "", "click")
end

-- 是否需要从新初始列表 [位置可能要发生变化 每次制作成功后可制作的要排在前面]
function HomeProducerCtrl:IsNeedInitList()
    local ret = self.model:GetBaseListData()
    local producerNum = 0
    for key, v in pairs(ret) do
        local isProducer = self.view:GetItemProducerState(v.ItemID)
        if isProducer then
            producerNum = producerNum + 1
        end
    end
    print("IsNeedInitListIsNeedInitList", producerNum, self.model:GetCurItemProducerNum())
    if producerNum == self.model:GetCurItemProducerNum() then
        return false
    end
    return true
end

-- 参数：need
function HomeProducerCtrl:ShowCreateListView(needReport)
    self.view:InitProducerView()
    local list = self.view:GetListView()
    list:Show()
    self.model:SetListData(self:GetItemDefTableInfo())
    self:UpdateCreateItem(needReport)
end

-- 格子回调
function HomeProducerCtrl:ProducerTemplateButton_OnClick()
    local id = this:GetClientUserData(0)
    self.model:SetProducerNum(1)
    self:HideCreateBoxItemBoxTexture(id)
    self.view:ShowListItemInfoDetail(id, self.model:GetProducerNum())
    local tabIndex = self.model:GetSelectTabIndex()
    local subIndex = self.model:GetSelectSubIndex()
    -- 埋点
    self.view:StandReport(tabIndex, subIndex, "Area", "click")
    if self.view:IsNeedCurMaterial() then
        self.view:StandReport(tabIndex, subIndex, "MaterialExhibition", "view")
    end
    if self.view:IsShowPriceBtn() then
        self.view:StandReport(tabIndex, subIndex, "Making", "view", {
            standby1 = id
        })
    end
end

-- 制作回调
function HomeProducerCtrl:ProducerEndBtn_OnClick()
    if self.selectCreateItemId <= 0 then
        MessageBox(4, "selectCreateItemId error")
        return
    end
    local producerDef = DefMgr:getHomeProducerDef(self.selectCreateItemId)
    if producerDef then
        if self.view:IsCurShowMaterialState() == 0 then
            ShowGameTips(GetS(41058), 3)
            -- 埋点
            self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(),
                "MaterialShortageTips", "view", {
                    standby1 = self.selectCreateItemId
                })
            self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Making", "click", {
                standby1 = self.selectCreateItemId,
                standby2 = 0,
                standby3 = self.view:UpdateEdit()
            })
            return
        end
        local costNum = producerDef.CostNum
        local costType = producerDef.CostType
        local isSatisfy = false
        local hasNum = 0
        local str = ""
        if costType == 0 then

        elseif costType == GetInst("HomeLandConfig").define.costTypeCfg.MiniCoin then -- 迷你币	
            hasNum = AccountManager:getAccountData():getMiniCoin()
            str = GetS(41011)
        elseif costType == GetInst("HomeLandConfig").define.costTypeCfg.ManorCoin then -- 家园币	
            hasNum = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
            str = GetS(41012)
        elseif costType == GetInst("HomeLandConfig").define.costTypeCfg.MiniBean then -- 迷你豆
            hasNum = AccountManager:getAccountData():getMiniBean()
            str = GetS(41013)
        elseif costType == GetInst("HomeLandConfig").define.costTypeCfg.MiniDian then -- 迷你点
            hasNum = AccountManager:getAccountData():getADPoint()
            str = GetS(41014)
        end
        if costType ~= 0 then
            if hasNum >= costNum then
                isSatisfy = true
            else
                ShowGameTips(str, 3)
                -- 埋点
                self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Making", "click",
                    {
                        standby1 = self.selectCreateItemId,
                        standby2 = 0,
                        standby3 = self.view:UpdateEdit()
                    })
                return
            end
        else
            isSatisfy = true
        end
        if isSatisfy then
            local items = self.view:GetConsumeItems(self.model:GetProducerNum())
            local costitems_list = ""
            local removeItems = {}
            for k, v in pairs(items) do
                local ok, list = GetInst("HomeLandDataManager"):GetBackpackCostList(v.id, v.num)
                if #list > 0 then
                    local backpackType = GetInst("HomeLandDataManager"):GetBackpackTypeInByItemId(v.id)
                    for k, v in pairs(list or {}) do
                        if backpackType == GetInst("HomeLandDataManager").define.backpackType.CreateType then
                            table.insert(removeItems, {
                                id = v.itemid,
                                num = v.num,
                                sid = v.sid
                            }) -- 服务器ID
                        else
                            table.insert(removeItems, {
                                item_id = v.itemid,
                                goods_num = v.num,
                                goods_id = v.sid
                            }) -- 服务器ID
                        end

                        if costitems_list == "" then
                            costitems_list = v.sid .. "," .. v.itemid .. "," .. v.num
                        else
                            costitems_list = costitems_list .. "," .. v.sid .. "," .. v.itemid .. "," .. v.num
                        end
                    end
                end
            end
            GetInst("HomeLandService"):ReqProducerAsk(self.selectCreateItemId, costitems_list, removeItems, "producer",
                costType, costNum, self.model:GetProducerNum())
        end
    end
end

-- 解锁
function HomeProducerCtrl:UnlockBtn_OnClick()
    local id = self.selectCreateItemId
    local isMiniBean = false -- 是否用迷你豆替换

    local itemUnlockData = DefMgr:getHomeItemUnlockDefById(id)
    if not itemUnlockData then
        return
    end

    local costId = itemUnlockData.CostItemID or 0
    local costNum = itemUnlockData.CostNum or 0
    local costType = itemUnlockData.CostType or 0

    local costItemList = {} -- 传下去 用来请求完成 清除消耗
    local ok = true
    local lessNum = 0

    if itemUnlockData.CostPlace == 1 then -- 消耗账号服
        if costType ~= 0 then
            if costType == 5 then
                local hasNum = AccountManager:getAccountData():getAccountItemNum(costId)
                if hasNum >= costNum then
                    ok = true
                    table.insert(costItemList, {
                        itemId = costId,
                        sid = 0,
                        num = costNum,
                        costType = 5
                    })
                else
                    ok = false
                    lessNum = costNum - hasNum
                    if hasNum > 0 then
                        table.insert(costItemList, {
                            itemId = costId,
                            sid = 0,
                            num = hasNum,
                            costType = 5
                        })
                    end
                end
            else
                table.insert(costItemList, {
                    itemId = costId,
                    sid = 0,
                    num = costNum,
                    costType = costType
                })
            end
        end
    elseif itemUnlockData.CostPlace == 0 then -- 消耗新家园
        if costType ~= 0 then
            if costType == 5 then -- 道具从背包里面取
                ok, costItemList, lessNum = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costNum)
            else
                table.insert(costItemList, {
                    itemId = costId,
                    sid = 0,
                    num = costNum,
                    costType = costType
                })
            end
        end
    end

    local function callback(ret, userdata)
        -- 提示获得东西
        local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(ret.data)
        if next(rewardList) then
            SetGameRewardFrameInfo(GetS(3403), rewardList, "")
        end
        local itemid = userdata.id
        local def = DefMgr:getHomeProducerDef(itemid)
        if def then
            local lableId = self.model:GetItemByLableID(itemid)
            if lableId > 0 then
                local lockData = self.model:GetLockDataCache(lableId)
                if not lockData[def.ItemType] then
                    lockData[def.ItemType] = {}
                end
                table.insert(lockData[def.ItemType], itemid)
                self.model:SetLockDataCache(lableId, lockData)
                self.view:UpdateLockData(lockData)
                if self:IsNeedInitList() then -- 是否需要从新刷新
                    local clickId = self.selectCreateItemId
                    self:ShowCreateListView(0)
                    self:ListviewScrollTo(clickId)
                else
                    self.view:UpdateProducerItems()
                    self.view:ShowListItemInfoDetail(itemid, self.model:GetProducerNum())
                end
            end
        end
        -- 刷新家园币
        self.view:UpdateHomeCoin()
    end

    if not ok then
        -- 二次弹框 确认是否使用迷你豆 替代  costId lessNum
        local lackNum = lessNum * itemUnlockData.ReplaceItemNum
        local needItemDef = DefMgr:getItemDef(itemUnlockData.CostItemID)
        local replaceDef = DefMgr:getItemDef(itemUnlockData.ReplaceItemID)
        if replaceDef ~= nil then
            local text = GetS(670, needItemDef.Name, lessNum, replaceDef.Name)
            StoreMsgBox(7, text, GetS(609), itemUnlockData.CostItemID, lackNum, costNum, itemUnlockData.ReplaceItemID)
            getglobal("StoreMsgboxFrame"):SetClientString("新家园道具不足解锁方块")
        end
    else
        GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemUnlockData.CostPlace, costItemList, callback)
    end
end

-- 请求解锁
function HomeProducerCtrl:DoReplaceReqBuildingBagUnlock()
    local id = self.selectCreateItemId
    local isMiniBean = true -- 是否用迷你豆替换
    local itemUnlockData = DefMgr:getHomeItemUnlockDefById(id)
    if not itemUnlockData then
        return
    end

    local costId = itemUnlockData.CostItemID or 0
    local costNum = itemUnlockData.CostNum or 0
    local costType = itemUnlockData.CostType or 0

    local costItemList = {} -- 传下去 用来请求完成 清除消耗
    local ok = true
    local lessNum = 0

    if itemUnlockData.CostPlace == 1 then -- 消耗账号服
        if costType ~= 0 then
            if costType == 5 then
                local hasNum = AccountManager:getAccountData():getAccountItemNum(costId)
                if hasNum >= costNum then
                    ok = true
                    table.insert(costItemList, {
                        itemId = costId,
                        sid = 0,
                        num = costNum,
                        costType = 5
                    })
                else
                    ok = false
                    lessNum = costNum - hasNum
                    if hasNum > 0 then
                        table.insert(costItemList, {
                            itemId = costId,
                            sid = 0,
                            num = hasNum,
                            costType = 5
                        })
                    end
                end
            else
                table.insert(costItemList, {
                    itemId = costId,
                    sid = 0,
                    num = costNum,
                    costType = costType
                })
            end
        end
    elseif itemUnlockData.CostPlace == 0 then -- 消耗新家园
        if costType ~= 0 then
            if costType == 5 then -- 道具从背包里面取
                ok, costItemList, lessNum = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costNum)
            else
                table.insert(costItemList, {
                    itemId = costId,
                    sid = 0,
                    num = costNum,
                    costType = costType
                })
            end
        end
    end

    if not ok then
        local costTypeCfg = GetInst("HomeLandConfig").define.costTypeCfg
        local costTypeIdCfg = GetInst("HomeLandConfig").define.costTypeIdCfg

        -- 二次弹框 确认是否使用迷你豆 替代  costId lessNum
        local lackNum = lessNum * itemUnlockData.ReplaceItemNum
        if costType == costTypeCfg.MiniBean then
            -- 迷你豆不足时
            getglobal("BeanConvertFrame"):Show()
            return
        elseif costType == costTypeCfg.Tool and itemUnlockData.ReplaceItemID == costTypeIdCfg.MiniBeanId then
            local state = CheckMiniBean(lackNum) ----result 0迷你豆不足 1迷你豆足 2兑换迷你豆出错
            if state == 0 then
                getglobal("BeanConvertFrame"):Show()
                return
            elseif state > 1 then
                return
            end
        end

        table.insert(costItemList, {
            itemId = itemUnlockData.ReplaceItemID,
            sid = 0,
            num = lackNum,
            costType = GetInst("HomeLandConfig"):GetCostTypeByCostId(itemUnlockData.ReplaceItemID)
        })
    end

    local function callback(ret, userdata)
        -- 提示获得东西
        local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(ret.data)
        if next(rewardList) then
            SetGameRewardFrameInfo(GetS(3403), rewardList, "")
        end
        local itemid = userdata.id
        local def = DefMgr:getHomeProducerDef(itemid)
        if def then
            local lableId = self.model:GetItemByLableID(itemid)
            if lableId > 0 then
                local lockData = self.model:GetLockDataCache(lableId)
                if not lockData[def.ItemType] then
                    lockData[def.ItemType] = {}
                end
                table.insert(lockData[def.ItemType], itemid)
                self.model:SetLockDataCache(lableId, lockData)
                self.view:UpdateLockData(lockData)
                if self:IsNeedInitList() then -- 是否需要从新刷新
                    local clickId = self.selectCreateItemId
                    self:ShowCreateListView(0)
                    self:ListviewScrollTo(clickId)
                else
                    self.view:UpdateProducerItems()
                    self.view:ShowListItemInfoDetail(itemid, self.model:GetProducerNum())
                end
            end
        end
        -- 刷新家园币
        self.view:UpdateHomeCoin()
    end
    GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemUnlockData.CostPlace, costItemList, callback)
end

-- 点击批量制作数量减少按钮
function HomeProducerCtrl:OnSubNumClick()
    local nowNum = self.model:GetProducerNum()
    if nowNum > 1 then
        nowNum = nowNum - 1;
        self.model:SetProducerNum(nowNum)
        self.view:UpdateBatchNum(self.selectCreateItemId, nowNum);
    end
end

-- 点击批量制作数量增加按钮
function HomeProducerCtrl:OnAddNumClick()
    local nowNum = self.model:GetProducerNum()
    if nowNum < self.define.ProducerMaxNum then
        nowNum = nowNum + 1
        self.model:SetProducerNum(nowNum)
        self.view:UpdateBatchNum(self.selectCreateItemId, nowNum);
    end
end
-- 点击最大可制作数量按钮
function HomeProducerCtrl:OnMaxBtnClick()
    self:ShowEditMaterialNum(self.define.ProducerMaxNum)
end

function HomeProducerCtrl:ShowEditMaterialNum(editNum)
    local retInfo = self.view:GetConsumeItems()
    local maxNum = self.view:GetMaxMaterialNum(retInfo)
    if maxNum > 0 or #retInfo == 0 then
        if #retInfo == 0 then -- 不需要材料的物品 
            maxNum = self.define.ProducerMaxNum
            -- maxNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum( self.selectCreateItemId)
        end
        if maxNum >= editNum then
            maxNum = editNum -- 输入的为准
           
        end
        if maxNum > self.define.ProducerMaxNum then
            maxNum = self.define.ProducerMaxNum
        end
    end
    self.model:SetProducerNum(math.max(1, maxNum))
    self.view:UpdateBatchNum(self.selectCreateItemId, math.max(1, maxNum));
end

-- 数量编辑框失去焦点
function HomeProducerCtrl:Edit_OnFocusLost()
    local nowNum = self.view:UpdateEdit();
    self:ShowEditMaterialNum(nowNum);
end

-- 排序回调
function HomeProducerCtrl:SortBtn_OnClick()
    local sort = self.model:GetSortType()
    sort = sort + 1
    if sort > 3 then
        sort = 1
    end
    self.model:SetSortType(sort)
    self.view:UpdateSortState(sort)

    local id = self:GetCurSubLableInfoID()
    local lockData = self.model:GetLockDataCache(id)
    if lockData then
        self:ShowCreateListView()
        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Sort", "click")
    end
end

-- 左边1级标签页点击
function HomeProducerCtrl:ProducerTableBtn_OnClick()
    local idx = this:GetClientID()
    local index = self.model:GetSelectTabIndex()
    if index == idx then
        return
    end
    self.model:SetSelectTabIndex(idx)
    self.model:SetSelectSubIndex(1)
    -- 切换按钮状态
    self:UpdateSubTypeBtnTemplate()
    self.view:UpdateCreateTabtypeBtnState(idx)
    self:ReqItemInfo()
end

-- 右边2级标签页点击
function HomeProducerCtrl:SubTypeBtnTemplate_OnClick()
    local idx = this:GetClientID()
    local index = self.model:GetSelectSubIndex()
    if index == idx then
        return
    end
    self.model:SetSelectSubIndex(idx)
    self.view:UpdateCreateSubtypeBtnState(idx)
    self:ReqItemInfo()
    -- 埋点
    self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "", "click")
end

function HomeProducerCtrl:ReqItemInfo()
    self.view:InitProducerView()
    local id = self:GetCurSubLableInfoID()
    local lockData = self.model:GetLockDataCache(id)
    if not lockData then
        GetInst("HomeLandService"):ReqProducerInfo(id) -- 如果没有请求过这个
    else
        self:ShowCreateListView()
    end
end

-- 更新创建物品
function HomeProducerCtrl:UpdateCreateItem(needReport)
    if not needReport then
        needReport = 1
    end
    self.itemRefresh = true
    self.selectCreateItemId = 0
    self.model:SetProducerNum(1)
    self:HideCreateBoxItemBoxTexture()
    local list = self.view:GetListView()
    local w, h = self.view:GetListRealSize()
    list:initData(w, h, 0, 1)
    list:setCurOffsetY(0)
    if needReport == 1 then
        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Area", "view")
        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Sort", "view")
    end
end
-- 调整到当前位置
function HomeProducerCtrl:ListviewScrollTo(clickId)
    local infoData = self.model:GetListData()
    local index = -1
    for k, v in pairs(infoData) do
        if type(infoData[k]) ~= "table" then
            -- 标签不计算
        else
            for _, _val in pairs(v) do
                if _val.ItemID == clickId then -- 找到自己在list的位置
                    index = k - 1
                    break
                end
            end
        end
        if index >= 0 then
            break
        end
    end
    if index == -1 then
        return
    end
    local list = self.view:GetListView()
    local cell = list:cellAtIndex(index)
    if cell then
        -- 可见
    else
        local infoData = self.model:GetListData()
        local endIdx = index + 8
        for i = index, math.min(endIdx, #infoData) do
            list:updateCellAtIndex(i)
        end
        cell = list:cellAtIndex(index)
    end
    if cell then
        local OffsetY = cell:GetAnchorOffsetY()
        list:scrollTo(-OffsetY + 10)
    end
    self:HideCreateBoxItemBoxTexture(clickId)
    self.view:ShowListItemInfoDetail(clickId, self.model:GetProducerNum())
end

-- 获得物品数据
function HomeProducerCtrl:GetItemDefTableInfo()
    -- return GetItemDefTable2CreateType(self.model:GetSelectTabIndex())
    local ret = {}
    local id = self:GetCurSubLableInfoID()
    local lockData = self.model:GetLockDataCache(id)
    self.view:UpdateLockData(lockData)
    if id > 0 then
        local data = GetInst("HomeLandConfig"):GetHomeProducerItemDef(id)
        for k, v in pairs(data) do
            self.model:SetItemByLableID(v.ItemID, id)
            if self.view:IsShowItemDataLockState(v.ItemID) then
                table.insert(ret, v)
            end
        end
    end
    -- 把当前页签的可制作数量存一下
    local producerNum = 0
    for key, v in pairs(ret) do
        local isProducer = self.view:GetItemProducerState(v.ItemID)
        if isProducer then
            producerNum = producerNum + 1
        end
    end
    self.model:SetCurItemProducerNum(producerNum)
    -- 优先  可制作的->品质->ID
    table.sort(ret, function(a, b)
        local a_isProducer = self.view:GetItemProducerState(a.ItemID)
        local b_isProducer = self.view:GetItemProducerState(b.ItemID)
        if a_isProducer and not b_isProducer then
            return true
        elseif not a_isProducer and b_isProducer then
            return false
        end
        local adef = DefMgr:getHomeItemDef(a.ItemID)
        local bdef = DefMgr:getHomeItemDef(b.ItemID)
        if adef.Quality > bdef.Quality then
            return true
        elseif adef.Quality < bdef.Quality then
            return false
        end
        return adef.ItemID < bdef.ItemID
    end)
    return ret
end
function HomeProducerCtrl:GetCurSubLableInfoID()
    local tabIndex = self.model:GetSelectTabIndex()
    local subIndex = self.model:GetSelectSubIndex()
    local id, icon, nameid = GetInst("HomeLandConfig"):GetSubTypeItemInfo(
                                 GetInst("HomeLandConfig").define.interfaceIdCfg.GoodsProducer, tabIndex, subIndex)
    return id
end
-- 点击迷你币按钮
function HomeProducerCtrl:MiniCoinBtnClicked()
    --  ShopJumpTabView(7)
end

function HomeProducerCtrl:HomeProducerClose_OnClick()
    GetInst("UIManager"):Close("HomeProducer")
    -- 埋点
    standReportEvent("603", "MINI_MY_HOMELAND_PRODUCTION_STAGE_TOP", "Close", "click")
end

-- 模型拖动--按下鼠标
function HomeProducerCtrl:RotateBtnMouseDown()
    local modelViewData = self.model:GetModelViewData() or {}
    local viewUI = self.view:GetModelView()
    modelViewData.yawAngle = viewUI:getCameraYaw();
    modelViewData.pitchAngle = viewUI:getCameraPitch();
    modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ =
        viewUI:getCameraPosition(modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ);
    modelViewData.rotateDir = "";
    self.model:SetModelViewData(modelViewData)
end
-- 模型拖动--拖动
function HomeProducerCtrl:RotateBtnMouseMove()
    local viewUI = self.view:GetModelView()
    if not viewUI then
        return
    end
    if arg5 == 0 then
        local viewData = self.model:GetModelViewData()
        if viewData.rotateDir == "" then
            if math.abs(arg4 - arg2) < math.abs(arg3 - arg1) then
                viewData.rotateDir = "horizontal";
            end
        end
        if viewData.rotateDir == "horizontal" then
            local angleX = viewData.yawAngle + (arg3 - arg1);
            viewUI:setCameraAngle(angleX, viewData.pitchAngle, 0);
            local r = self.define.VIEW_RADIUS;
            local tmpR = math.cos(math.rad(viewData.pitchAngle)) * r;
            local z = math.cos(math.rad(angleX)) * tmpR;
            local x = math.sin(math.rad(angleX)) * tmpR
            viewUI:setCameraPosition(-x, viewData.cameraY, -z);
        end
    end
end

-- mobile
function HomeProducerCtrl:HideProducerItemBoxTexture(name)
    self.view:HideProducerItemBoxTexture_View(name)
    if self.view:IsNeedCurMaterial() then
        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "MaterialExhibition",
            "click")
    end
end

-- 拥有数量层点击回调事件
function HomeProducerCtrl:OwnNumLayer_OnClick()
    if self.selectCreateItemId and self.selectCreateItemId > 0 then
        local itemDef = DefMgr:getItemDef(self.selectCreateItemId)
        local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(self.selectCreateItemId)
        if itemDef then
            ShowGameTipsWithoutFilter(GetS(41574, itemDef.Name, ownNum))
        end
    end
end

-----------------------------------------ListView---------------------------------------------
function HomeProducerCtrl:tableCellAtIndex(tableView, idx)

    local index = idx + 1
    local infoData = self.model:GetListData()
    local templateName = ""
    local typeName = "Frame"
    if type(infoData[index]) ~= "table" then
        templateName = "ProducerGroupTitleTemplate"
    else
        templateName = "ProducerButtonGroupItemTemplate"
        typeName = "Button"
    end
    local cell, uiidx = tableView:dequeueCell(0, templateName)
    if not cell then
        cell = UIFrameMgr:CreateFrameByTemplate(typeName, "ProducerCreateBoxItem" .. uiidx, templateName,
                   self.view:GetListView():GetName())
    end
    cell:Show()
    -- 根据数据刷新cell
    if type(infoData[index]) ~= "table" then
        self.view:UpdateSkinGroupTitle(cell, infoData[index])
    else
        for i = 1, 5 do
            local node = getglobal(cell:GetName() .. "Btn" .. i)
            node:Hide()
            local info = infoData[index][i]
            if info then
                node:Show()
                node:SetClientUserData(0, info.ItemID)
                self.view:SetProducerListItemData(node:GetName(), info)
                if self.itemRefresh and i == 1 then
                    self.itemRefresh = false
                    self.selectCreateItemId = info.ItemID
                    self.view:ShowListItemInfoDetail(info.ItemID, self.model:GetProducerNum())
                    -- 埋点
                    if self.view:IsNeedCurMaterial() then
                        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(),
                            "MaterialExhibition", "view")
                    end
                    if self.view:IsShowPriceBtn() then
                        self.view:StandReport(self.model:GetSelectTabIndex(), self.model:GetSelectSubIndex(), "Making",
                            "view", {
                                standby1 = info.ItemID
                            })
                    end
                end

                if self.selectCreateItemId == info.ItemID then
                    getglobal(node:GetName() .. "Check"):Show()
                else
                    getglobal(node:GetName() .. "Check"):Hide()
                end
            end
        end
    end
    return cell
end
function HomeProducerCtrl:HideCreateBoxItemBoxTexture(id)
    -- if self.selectCreateItemName ~= "" then
    --     getglobal(self.selectCreateItemName .. "Check"):Hide()
    -- end
    -- self.selectCreateItemName = ""
    self.selectCreateItemId = 0
    local cell = nil
    local listview = self.view:GetListView()
    for i = 1, 300 do
        cell = listview:cellAtIndex(i - 1)
        if cell then
            for j = 1, 5 do
                local btn = getglobal(cell:GetName() .. "Btn" .. j)
                if btn and btn:IsShown() then
                    local boxTexture = getglobal(btn:GetName() .. "Check");
                    if boxTexture then
                        boxTexture:Hide()
                        if id and btn:GetClientUserData(0) == id then
                            boxTexture:Show()
                            self.selectCreateItemId = id
                        end
                    end
                end
            end
        end
    end
    -- if gridName ~= nil then
    --     local check = getglobal(gridName .. "Check")
    --     check:Show()
    --     self.selectCreateItemId = getglobal(gridName):GetClientUserData(0)
    --     self.selectCreateItemName = getglobal(gridName):GetName()
    -- end
end

function HomeProducerCtrl:numberOfCellsInTableView(tableView)
    return #self.model:GetListData()
end

function HomeProducerCtrl:tableCellSizeForIndex(tableView, idx)
    local infoData = self.model:GetListData()
    idx = idx + 1
    if type(infoData[idx]) ~= "table" then
        return 0, 0, 430, 45
    else
        return 0, 2, 430, 80
    end
end

function HomeProducerCtrl:tableCellWillRecycle(tableView, cell)
    if cell then
        cell:Hide()
    end
end
