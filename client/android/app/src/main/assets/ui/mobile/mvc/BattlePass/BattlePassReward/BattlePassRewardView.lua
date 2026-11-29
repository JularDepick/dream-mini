--声明
local BattlePassRewardView = Class("BattlePassRewardView", ClassList["UIBaseView"])

--创建
function BattlePassRewardView:Create(param)
    return ClassList["BattlePassRewardView"].new(param)
end

--初始化
function BattlePassRewardView:Init(param)
    self.root = getglobal(param.define.uiName)
    self.define = param.define

    --背景配置
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1)
        self:GetChild("Bkg"):SetTexture("ui/mobile/texture2/bigtex/" .. BPSettingDef.Background1 .. ".png")
    end
    --BattlePass奖励等级（对应格子数）
    self.define.RewardLevel = 100
    self.define.UIRewardsList = self:GetChild("List")
    self.define.UIRewardsListPlane = self:GetChild("Plane", self.define.UIRewardsList)
    self.define.LevelText = self:GetChild("LevelIconText")
    self.define.LevelTitle = self:GetChild("LevelTitle")
    self.define.ExpText = self:GetChild("LevelExpText")
    self.define.ExpBar = self:GetChild("LevelExpBar")

    --奖励列表UI
    self.define.RewardListItems = {}
    self.define.UIRewardsListPlane:SetWidth(self.define.RewardLevel * 94)
    threadpool:work(
        function()
            for i = 1, self.define.RewardLevel do
                if #self.define.RewardListItems < i then
                    local itemWig = {}
                    itemWig.item =
                        UIFrameMgr:CreateFrameByTemplate(
                        "Frame",
                        "BattlePassRewardListItem" .. i,
                        "BattlePassRewardItemTemplate",
                        "BattlePassRewardList"
                    )
                    itemWig.item:SetPoint("left", "BattlePassRewardListPlane", "left", (i - 1) * 94, 0)
                    itemWig.Btn1 = self:GetChild("Btn1", itemWig.item)
                    itemWig.Btn1:SetClientID(i)
                    itemWig.Btn2 = self:GetChild("Btn2", itemWig.item)
                    itemWig.Btn2:SetClientID(i)
                    itemWig.Btn1Bkg = self:GetChild("Btn1Bkg", itemWig.item)
                    itemWig.Btn1Bkg:SetBlendAlpha(0.5)
                    itemWig.Btn2Bkg = self:GetChild("Btn2Bkg", itemWig.item)
                    itemWig.Btn2Bkg:SetBlendAlpha(0.5)
                    itemWig.Index = self:GetChild("Index", itemWig.item)
                    itemWig.Index:SetText(tostring(i))
                    itemWig.Btn1Effect = self:GetChild("Btn1Effect", itemWig.item)
                    itemWig.Btn2Effect = self:GetChild("Btn2Effect", itemWig.item)
                    itemWig.Btn1Icon = self:GetChild("Btn1Icon", itemWig.item)
                    itemWig.Btn2Icon = self:GetChild("Btn2Icon", itemWig.item)
                    itemWig.Btn1Num = self:GetChild("Btn1Num", itemWig.item)
                    itemWig.Btn2Num = self:GetChild("Btn2Num", itemWig.item)
                    table.insert(self.define.RewardListItems, i, itemWig)
                end
                self.define.RewardListItems[i].Btn1:SetGray(false)
                self.define.RewardListItems[i].Btn2:SetGray(false)
                self.define.RewardListItems[i].Btn1Effect:Hide()
                self.define.RewardListItems[i].Btn2Effect:Hide()
            end
        end
    )
    self.define.RewardLastLevelText = self:GetChild("LastItemIndex")
    self.define.RewardLastUpIcon = self:GetChild("LastItemBtn1Icon")
    self.define.RewardLastDownIcon = self:GetChild("LastItemBtn2Icon")
    self.define.RewardLastBtn1 = self:GetChild("LastItemBtn1")
    self.define.RewardLastBtn1:SetBlendAlpha(0.5)
    self.define.RewardLastBtn2 = self:GetChild("LastItemBtn2")
    self.define.RewardLastBtn2:SetBlendAlpha(0.5)
    self.define.RewardLastBtn1Num = self:GetChild("LastItemBtn1Num")
    self.define.RewardLastBtn2Num = self:GetChild("LastItemBtn2Num")

    --BattlePass购买页面相关
    self.define.BPBuy = getglobal("BattlePassBuy")
    self.define.BPBuyTitle = self:GetChild("Title", self.define.BPBuy)
    self.define.BPBuyPass = self:GetChild("Pass", self.define.BPBuy)
    self.define.BPBuyPassPrice = self:GetChild("Price", self.define.BPBuyPass)
    self.define.BPBuyPassItem1Name = self:GetChild("Item1Name", self.define.BPBuyPass)
    self.define.BPBuyPassItem1Icon = self:GetChild("Item1Icon", self.define.BPBuyPass)
    self.define.BPBuyLevel = self:GetChild("Level", self.define.BPBuy)
    self.define.BPBuyLevelDesc = self:GetChild("Desc", self.define.BPBuyLevel)
    self.define.BPBuyLevelNum = self:GetChild("AdjustNum", self.define.BPBuyLevel)
    self.define.BPBuyLevelLeftNum = self:GetChild("LeftLevel", self.define.BPBuyLevel)
    self.define.BPBuyLevelRightNum = self:GetChild("RightLevel", self.define.BPBuyLevel)

    self.define.BPShow = getglobal("BattlePassShow")
    self.define.BPShowEffect = self:GetChild("Effect", self.define.BPShow)
    self.define.BPShowEffect:addBackgroundEffect("particles/shop_unlock.ent", 0, 80, 150)
    self.define.BPShowTitle = self:GetChild("Title", self.define.BPShow)
    self.define.BPShowIconText = self:GetChild("IconText", self.define.BPShow)

    self.define.BPItemInfo = getglobal("BattlePassItemInfo")
    self.define.BPItemInfoNum = self:GetChild("Num", self.define.BPItemInfo)
    self.define.BPItemInfoIcon = self:GetChild("Icon", self.define.BPItemInfo)
    self.define.BPItemInfoName = self:GetChild("Name", self.define.BPItemInfo)
    self.define.BPItemInfoDesc = self:GetChild("Desc", self.define.BPItemInfo)

    self.define.BPUpListIcon = self:GetChild("UpListIcon")
    self.define.BPDownListIcon = self:GetChild("DownListIcon")
    self.define.BPUpListTitle = self:GetChild("UpListTitle")
    self.define.BPDownListTitle = self:GetChild("DownListTitle")

    self.define.GetAllBtn = self:GetChild("GetAllBtn")
end

function BattlePassRewardView:Refresh()
    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    self:ResetSeasonView()
    self:SetRewardList()
    SetItemIcon(self.define.BPUpListIcon, 10014)
    SetItemIcon(self.define.BPDownListIcon, 10016)
    self.define.BPUpListTitle:SetText(DefMgr:getItemDef(10014).Name)
    self.define.BPDownListTitle:SetText(DefMgr:getItemDef(10016).Name)
    self.define.LevelText:SetText(tostring(self.define.BattlePassInfoData.level))
    if self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1] then
        local totalLen =
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1].RequireIntegral -
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral
        self.define.ExpText:SetText(
            (self.define.BattlePassInfoData.integral -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral) ..
                "/" .. totalLen
        )
        local barLen =
            self.define.BattlePassInfoData.integral -
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral
        if barLen <= 0 then
            barLen = 1
        end
        threadpool:work(
            function()
                local i = 10
                while i < barLen do
                    self.define.ExpBar:SetWidth(i * 334.0 / totalLen)
                    i = i + 8
                    threadpool:wait(0.04)
                end
            end
        )
        self.define.ExpBar:SetWidth(barLen * 334 / totalLen)
    else
        self.define.ExpText:SetText(
            (self.define.BattlePassInfoData.integral -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral)
        )
        self.define.ExpBar:SetWidth(334)
    end
end

--function BattlePassRewardView:RefreshSeasonView()
--功能：重新配置赛季UI（处理不同赛季账号互相切换）
function BattlePassRewardView:ResetSeasonView()
    --背景配置
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1)
        self:GetChild("Bkg"):SetTexture("ui/mobile/texture2/bigtex/" .. BPSettingDef.Background1 .. ".png")
    end
    self.define.LevelTitle:SetText(
        GetS(
            self.define.BattlePassConf.BaseSetting[_G.BattlePassConf.seasonTitle].Remarks,
            "S" .. _G.BattlePassConf.seasonTitle
        )
    )
    if DefMgr.getBPRewardDefNum then
        local rewardNum = #self.define.BattlePassConf.rewardList
        for i = 1, self.define.BattlePassInfoData.reward_len do
            local index1 = self.define.BattlePassConf.reward_icon[1][i]
            if (not index1) or index1 > rewardNum or index1 < 1 then
                self.define.RewardListItems[i].Btn2:Hide()
            else
                local rewardDef = self.define.BattlePassConf.rewardList[index1]
                SetItemIcon(self.define.RewardListItems[i].Btn2Icon, rewardDef.Item)
                self.define.RewardListItems[i].Btn2Num:SetText(rewardDef.Count)
                self.define.RewardListItems[i].Btn2:SetGray(true)
            end
            local index2 = self.define.BattlePassConf.reward_icon[2][i]
            if not index2 or index2 > rewardNum or index2 < 1 then
                self.define.RewardListItems[i].Btn1:Hide()
            else
                local rewardDef = self.define.BattlePassConf.rewardList[index2]
                SetItemIcon(self.define.RewardListItems[i].Btn1Icon, rewardDef.Item)
                self.define.RewardListItems[i].Btn1Num:SetText(rewardDef.Count)
                self.define.RewardListItems[i].Btn1:SetGray(true)
            end
        end
    end
end

--function BattlePassRewardView:SetRewardList()
--功能：BattlePass等级奖励列表状态
function BattlePassRewardView:SetRewardList()
    if not self.define.BattlePassInfoData then --网络错误
        return
    end

    local ShowRewardNum = 0
    for _, _ in pairs(self.define.BattlePassInfoData.reward) do
        ShowRewardNum = ShowRewardNum + 1
    end
    local upInd = -1
    local downInd = 0

    --此处屏蔽金卡特殊处理
    if self.define.cardHave[2] == 2 then
        upInd = 2
        downInd = 1
    elseif self.define.cardHave[2] == 1 then
        upInd = 1
        downInd = 0
    else
        upInd = -1
        downInd = 0
    end

    if upInd >= 0 then
        for _, v in pairs(self.define.BattlePassInfoData.reward[upInd].can) do
            if self.define.RewardListItems[v.lv] then
                self.define.RewardListItems[v.lv].Btn1Effect:SetUVAnimation(50, true)
                self.define.RewardListItems[v.lv].Btn1Effect:Show()
                self.define.RewardListItems[v.lv].Btn1:SetGray(false)
                self.define.rewardListState.up[v.lv] = 1
            end
        end

        for _, v in pairs(self.define.BattlePassInfoData.reward[upInd].receive) do
            if self.define.RewardListItems[v.lv] then
                self.define.RewardListItems[v.lv].Btn1Effect:Hide()
                self.define.RewardListItems[v.lv].Btn1:SetGray(false)
                self.define.rewardListState.up[v.lv] = 0
            end
        end

        for _, v in pairs(self.define.BattlePassInfoData.reward[upInd].remain) do
            if self.define.RewardListItems[v.lv] then
                self.define.RewardListItems[v.lv].Btn1:SetGray(true)
                self.define.RewardListItems[v.lv].Btn1Effect:Hide()
                self.define.rewardListState.up[v.lv] = -1
            end
        end
    else
        for _, v in pairs(self.define.RewardListItems) do
            v.Btn1:SetGray(true)
            v.Btn1Effect:Hide()
        end
    end

    for _, v in pairs(self.define.BattlePassInfoData.reward[downInd].can) do
        if self.define.RewardListItems[v.lv] then
            self.define.RewardListItems[v.lv].Btn2Effect:SetUVAnimation(50, true)
            self.define.RewardListItems[v.lv].Btn2Effect:Show()
            self.define.RewardListItems[v.lv].Btn2:SetGray(false)
            self.define.rewardListState.down[v.lv] = 1
        end
    end

    for _, v in pairs(self.define.BattlePassInfoData.reward[downInd].receive) do
        if self.define.RewardListItems[v.lv] then
            self.define.RewardListItems[v.lv].Btn2Effect:Hide()
            self.define.RewardListItems[v.lv].Btn2:SetGray(false)
            self.define.rewardListState.down[v.lv] = 0
        end
    end

    for _, v in pairs(self.define.BattlePassInfoData.reward[downInd].remain) do
        if self.define.RewardListItems[v.lv] then
            self.define.RewardListItems[v.lv].Btn2Effect:Hide()
            self.define.RewardListItems[v.lv].Btn2:SetGray(true)
            self.define.rewardListState.down[v.lv] = -1
        end
    end

    local isShowGetAll = false

    if upInd >= 0 then
        for _, v in pairs(self.define.BattlePassInfoData.reward[upInd].can) do
            if v.rewardid > 0 then
                isShowGetAll = true
                break
            end
        end
    end

    if not isShowGetAll then
        for _, v in pairs(self.define.BattlePassInfoData.reward[downInd].can) do
            if v.rewardid > 0 then
                isShowGetAll = true
                break
            end
        end
    end

    if isShowGetAll then
        self.define.GetAllBtn:Enable()
    else
        self.define.GetAllBtn:Disable()
    end

    if self.define.BattlePassInfoData.reward_len then
        self.define.UIRewardsListPlane:SetWidth((self.define.BattlePassInfoData.reward_len - 1) * 94)
    else
        self.define.UIRewardsListPlane:SetWidth((60 - 1) * 94)
    end
end

--购买等级扣迷你币
function BattlePassRewardView:SetBuyLevelValue(value, priLevel, price)
    self.define.BPBuyLevelDesc:SetText(GetS(70010, value, price))
    self.define.BPBuyLevelNum:SetText(tostring(value))
    self.define.BPBuyLevelLeftNum:SetText(tostring(priLevel))
    self.define.BPBuyLevelRightNum:SetText(tostring(priLevel + value))
end

function BattlePassRewardView:OpenShowFrame(priLevel, curLevel)
    self.define.BPShowIconText:SetText(curLevel)
    local cardName
    local cardDef
    if self.define.cardHave[1] == 1 then
        cardDef = DefMgr:getItemDef(10014)
    elseif self.define.cardHave[1] == 2 then
        cardDef = DefMgr:getItemDef(10015)
    else
        cardDef = DefMgr:getItemDef(10016)
    end
    cardName = cardDef.Name

    self.define.BPShowTitle:SetText(GetS(70058, cardName, priLevel, curLevel, curLevel))
    self.define.BPShow:Show()
    self.define.BPShowEffect:playEffect(1038, 0)
end

function BattlePassRewardView:CloseShowFrame()
    --self.define.BPShowEffect:stopActorAnim(100108, 0)
    self.define.BPShowEffect:stopEffect(1038, 0)
    self.define.BPShow:Hide()
end

function BattlePassRewardView:SetRewardLastItem(level)
    local rewardNum = #self.define.BattlePassConf.rewardList
    local level1, level2 = level, level
    local index1 = self.define.BattlePassConf.reward_icon[1][level1]
    if (not index1) or index1 > rewardNum then
        self.define.RewardLastDownIcon:Hide()
    else
        while index1 < 1 and index1 <= rewardNum do
            level1 = level1 + 5
            index1 = self.define.BattlePassConf.reward_icon[1][level1]
        end
        if index1 > rewardNum then
            self.define.RewardLastDownIcon:Hide()
        else
            local rewardDef = self.define.BattlePassConf.rewardList[index1]
            Log("DefMgr:getBPRewardDef")
            SetItemIcon(self.define.RewardLastDownIcon, rewardDef.Item)
            self.define.RewardLastBtn2Num:SetText(rewardDef.Count)
            self.define.RewardLastDownIcon:Show()
        end
    end
    if self.define.BattlePassConf.reward_icon[2] then
        local index2 = self.define.BattlePassConf.reward_icon[2][level2]
        if (not index2) or index2 > rewardNum or index2 < 1 then
            Log("RewardDef Load index2")
            self.define.RewardLastUpIcon:Hide()
        else
            while index2 < 1 and index2 <= rewardNum do
                level2 = level2 + 5
                index2 = self.define.BattlePassConf.reward_icon[1][level2]
            end
            if index2 > rewardNum then
                self.define.RewardLastDownIcon:Hide()
            else
                if DefMgr.getBPRewardDef then
                    local rewardDef = DefMgr:getBPRewardDef(index2 - 1)
                    Log("DefMgr:getBPRewardDef")
                    SetItemIcon(self.define.RewardLastUpIcon, rewardDef.Item)
                    self.define.RewardLastBtn1Num:SetText(rewardDef.Count)
                    self.define.RewardLastUpIcon:Show()
                end
            end
        end
    end
    self.define.RewardLastBtn1:SetClientID(level2)
    self.define.RewardLastBtn2:SetClientID(level1)
    self.define.RewardLastLevelText:SetText(tostring(level))
end

function BattlePassRewardView:OpenBattlePassItemInfo(itemId, num)
    local itemDef = DefMgr:getItemDef(itemId)
    self.define.BPItemInfoNum:SetText(num)
    SetItemIcon(self.define.BPItemInfoIcon, itemId)
    self.define.BPItemInfoName:SetText(itemDef.Name)
    self.define.BPItemInfoDesc:SetText(itemDef.Desc)
    self.define.BPItemInfo:Show()
end
