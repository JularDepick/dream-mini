--声明
local HomelandShopOpenBoxView = Class("HomelandShopOpenBoxView", ClassList["UIBaseView"])

--创建
function HomelandShopOpenBoxView:Create(param)
    return ClassList["HomelandShopOpenBoxView"].new(param)
end

--初始化
function HomelandShopOpenBoxView:Init(param)
    self.root = getglobal(param.define.uiName)
    self.define = param.define

    self.define.ItemWidgetNum = 20 --Result页格子数量

    self.Begin = {}
    self.Begin.Frame = self:GetChild("Begin")
    self.Begin.BoxView = self:GetChild("BoxView", self.Begin.Frame)
    self.Begin.OpenBoxBtn = self:GetChild("OpenBoxBtn", self.Begin.Frame)
    self.Begin.OpenBoxBtnView = self:GetChild("OpenBoxBtnView", self.Begin.Frame)

    self.Detail = {}
    self.Detail.Frame = self:GetChild("Detail")
    self.Detail.Bkg = self:GetChild("Bkg", self.Detail.Frame)
    self.Detail.ItemView = self:GetChild("ItemView", self.Detail.Frame)
    self.Detail.ItemEffect = self:GetChild("ItemEffect", self.Detail.Frame)
    self.Detail.Fadein = self:GetChild("Fadein", self.Detail.Frame)
    self.Detail.FullTips = self:GetChild("FullTips", self.Detail.Frame)
    self.Detail.RightDesc = self:GetChild("RightDesc", self.Detail.Frame)
    self.Detail.TopName = self:GetChild("TopName", self.Detail.Frame)
    self.Detail.TopDesc = self:GetChild("TopDesc", self.Detail.Frame)
    --self.Detail.ItemView:setCameraLookAt(0, 0, 0, 0, -50, 0)

    self.Result = {}
    self.Result.Frame = self:GetChild("Result")
    self.Result.BottomDesc = self:GetChild("BottomDesc", self.Result.Frame)
    self.Result.DrawCountTip = self:GetChild("DrawCountTip", self.Result.Frame)
    self.Result.LeftPageBtn = self:GetChild("LeftPageBtn", self.Result.Frame)
    self.Result.RightPageBtn = self:GetChild("RightPageBtn", self.Result.Frame)
    self.Result.Big = {
        Cell = self:GetChild("BigCell", self.Result.Frame),
        Btn = self:GetChild("BigCellBtn", self.Result.Frame),
        Icon = self:GetChild("BigCellBtnIcon", self.Result.Frame),
        Name = self:GetChild("BigCellBigDesc", self.Result.Frame),
        Effect = self:GetChild("BigCellBtnEffect", self.Result.Frame),
        Label = self:GetChild("BigCellBtnLabel", self.Result.Frame),
        LabelName = self:GetChild("BigCellBtnLabelName", self.Result.Frame)
    }
    self.Result.Small = self:GetChild("Small", self.Result.Frame)
    self.Result.SmallCells = {
        Cell = {},
        Btn = {},
        Icon = {},
        Name = {},
        Effect = {},
        Label = {},
        LabelName = {}
    }
    for i = 1, self.define.ItemWidgetNum do
        local tcell = self:GetChild("Cell" .. i, self.Result.Small)
        local tbtn = self:GetChild("Cell" .. i .. "Btn", self.Result.Small)
        local ticon = self:GetChild("Cell" .. i .. "BtnIcon", self.Result.Small)
        local tname = self:GetChild("Cell" .. i .. "SmallDesc", self.Result.Small)
        local teffect = self:GetChild("Cell" .. i .. "BtnEffect", self.Result.Small)
        local tlabel = self:GetChild("Cell" .. i .. "BtnLabel", self.Result.Small)
        local tlname = self:GetChild("Cell" .. i .. "BtnLabelName", self.Result.Small)
        if tcell then
            table.insert(self.Result.SmallCells.Cell, i, tcell)
            table.insert(self.Result.SmallCells.Btn, i, tbtn)
            table.insert(self.Result.SmallCells.Icon, i, ticon)
            table.insert(self.Result.SmallCells.Name, i, tname)
            table.insert(self.Result.SmallCells.Effect, i, teffect)
            table.insert(self.Result.SmallCells.Label, i, tlabel)
            table.insert(self.Result.SmallCells.LabelName, i, tlname)
        end
    end
    self.Result.BottomShadow = self:GetChild("BottomShadow", self.Result.Frame)
    self.Result.ConfirmBtn = self:GetChild("ConfirmBtn", self.Result.Frame)
    --再开一次 价格priceObj:SetText(GetS(30216, price.price))
    self.Result.AgainBtn = self:GetChild("AgainBtn", self.Result.Frame)
    self.Result.AgainBtnPrice = self:GetChild("AgainBtnPrice", self.Result.Frame)
    self.Result.AgainBtnBeanIcon = self:GetChild("AgainBtnBeanIcon", self.Result.Frame)
    self.Result.DrawCountShadow = self:GetChild("DrawCountShadow", self.Result.Frame)
    self.Result.BottomShadow:SetPoint("bottom", self.Result.ConfirmBtn:GetName(), "top", 0, 0)
    self.Result.DrawCountShadow:SetPoint("bottom", self.Result.AgainBtn:GetName(), "top", 0, 0)

    self.ItemInfo = {}
    self.ItemInfo.Frame = getglobal("ShopOpenBoxItemInfo")
    self.ItemInfo.Num = self:GetChild("Num", self.ItemInfo.Frame)
    self.ItemInfo.Icon = self:GetChild("Icon", self.ItemInfo.Frame)
    self.ItemInfo.Name = self:GetChild("Name", self.ItemInfo.Frame)
    self.ItemInfo.Desc = self:GetChild("Desc", self.ItemInfo.Frame)

    --当前是否在详情页
    self.define.IsDetailRotate = false
    --详情页展示物品旋转角度
    self.define.DetailItemAngle = 0
    --self.define.FadeProgress = 0  渐变相关参数

    --1为最低品质,4为最高品质
    self.define.QualityUI = {
        DetailBkg = {
            [3] = "ui/mobile/texture0/bigtex/bg_box_show.png",
            [4] = "ui/mobile/texture0/bigtex/bg_box_show1.png"
        },
        EffectPng = {
            [1] = "ui/mobile/effect/jiayuan_cjtx_44.png",
            [2] = "ui/mobile/effect/jiayuan_cjtx_33.png",
            [3] = "ui/mobile/effect/jiayuan_cjtx_22.png",
            [4] = "ui/mobile/effect/jiayuan_cjtx_11.png"
        },
        Color = {
            [3] = {r = 218, g = 111, b = 255},
            [4] = {r = 255, g = 223, b = 74}
        },
        BoxEmo = {
            [1] = "reward2",
            [2] = "reward3",
            [3] = "reward4",
            [4] = "reward"
        },
        ItemLabelUV = {
            [1] = "label_map_gray",
            [2] = "label_map_blue",
            [3] = "label_map_purple",
            [4] = "label_map_orange"
        },
        ItemLabelStringId = {
            [1] = 41005,
            [2] = 41006,
            [3] = 41007,
            [4] = 41008
        },
        BoxBgm = {
            [3] = "sounds/item/homelottery.ogg",
            [4] = "sounds/item/homelottery1.ogg"
        }
    }

    ----------策划用----------------
    self.define.BoxScale = 1 --！！！！！！！！！！调整盒子大小
    self.define.ItemScale = 1 --！！！！！！！！！！调整转转页模型大小
    self.define.rotateSpeed = 100 --！！！！！！！！！！转转页转动参数
    self.define.IconTS = 100 --！！！！！！！！！！图标特效转一圈时间（越小时间越短转的越快）
    self.define.OggDelay = 0 --！！！！！！！！！！开箱音效延后时间
    ----------策划用----------------

    --结果页小弹窗对应信息
    self.CellsItemInfo = {}

    self.Begin.OpenBoxBtnView:addBackgroundEffect("particles/shouhuo.ent", -20, 100, -250)
    --self.Begin.OpenBoxBtnView:setCameraWidthFov(20)

    self.BoxHandMoving = false
end

function HomelandShopOpenBoxView:Refresh(IsPet, btnAginData)
    self.Begin.OpenBoxBtnView:Hide()
    --self.BoxHandMoving = true
    threadpool:work(
        function()
            --self:MoveBoxHand()
            threadpool:wait(3)
            self.Begin.OpenBoxBtnView:Show()
        end
    )
    self.Begin.OpenBoxBtn:Show()
    self.BoxBody = self.Begin.BoxView:getActorBody(0)
    if self.BoxBody then
        self.BoxBody:detachUIModelView(nil, 0)
    end
    if IsPet then
        self.BoxBody = UIActorBodyManager:getItemsBody(49103)
    else
        self.BoxBody = UIActorBodyManager:getItemsBody(49101)
    end
    if self.BoxBody then
        self.BoxBody:attachUIModelView(self.Begin.BoxView, 0, false)
        self.BoxBody:setScale(self.define.BoxScale)
        self.BoxBody:setAnimSwitchIsCall(true)
        self.Begin.BoxView:setCameraWidthFov(100) --！！！！！！！！！！调整镜头缩放大小（参考拍照时相机变焦，远小近大）
        self.Begin.BoxView:setCameraLookAt(1000, 900, -550, 0, 80, 0)
        self.BoxBody:playAnimBySeqId(500100, 0)
    end
  
    --再开一次
    if btnAginData and btnAginData.costNum and btnAginData.costType and btnAginData.costId then
        self.Result.ConfirmBtn:SetPoint("bottom", self.Result.Frame:GetName(), "bottom", -200, -37)
        self.Result.AgainBtn:SetPoint("bottom", self.Result.Frame:GetName(), "bottom", 200, -37)
        self.Result.AgainBtn:Show()
        homelandFrameCostIconDeal(self.Result.AgainBtnBeanIcon, btnAginData.costType, btnAginData.costId)
        self.Result.AgainBtnPrice:SetText(btnAginData.costNum)

        local textw = self.Result.AgainBtnPrice:GetTextExtentWidth(self.Result.AgainBtnPrice:GetText())
		self.Result.AgainBtnBeanIcon:SetPoint("bottom", self.Result.AgainBtn:GetName(), "bottom", -textw/2 - 1, -16)
        self.Result.AgainBtnPrice:SetPoint("left", self.Result.AgainBtnBeanIcon:GetName(), "right", 2, 0)
    else
        self.Result.ConfirmBtn:SetPoint("bottom", self.Result.Frame:GetName(), "bottom", 0, -37)
        self.Result.AgainBtn:Hide()
    end
end

function HomelandShopOpenBoxView:PlayBeginPage(bestQuality)
    self.BoxHandMoving = false
    self.Begin.OpenBoxBtn:Hide()
    self.BoxBody:playAnimBySeqId(500101, 2)
    self.BoxBody:playMotion(self.define.QualityUI.BoxEmo[bestQuality], 0)
    threadpool:wait(self.define.OggDelay)
    ClientMgr:playSound2D(self.define.QualityUI.BoxBgm[bestQuality] or self.define.QualityUI.BoxBgm[3], 1)
    threadpool:wait(3.2 - self.define.OggDelay)
    self.BoxBody:stopMotion(self.define.QualityUI.BoxEmo[bestQuality])
    --self.BoxBody:playAnimBySeqId(500102, 0)
end

function HomelandShopOpenBoxView:SetDetailItem(detailItem)
    self.define.IsDetailRotate = false
    self.define.DetailItemAngle = -25.0 --地图外模型默认动作角度
    --[[
    if detailItem.isPetUse == 0 then
        self.Detail.FullTips:Show()
    else
        self.Detail.FullTips:Hide()
    end
    ]]
    self.ItemBody = self.Detail.ItemView:getActorBody(1)
    if self.ItemBody then
        self.ItemBody:detachUIModelView(nil, 1)
    end

    local itemName = ""
    local itemDesc = ""
    if detailItem.ItemDef then
        itemName = detailItem.ItemDef.Name
    end
    if detailItem.HomeItemDef and detailItem.HomeItemDef.Series and detailItem.HomeItemDef.Series > 0 then
        itemDesc = "<" .. GetS(detailItem.HomeItemDef.Series) .. ">"
    end
    self.Detail.TopName:SetText(itemName)
    self.Detail.TopDesc:SetText(itemDesc)
    if detailItem.HomeItemDef.Quality and self.define.QualityUI.Color[detailItem.HomeItemDef.Quality + 1] then
        self.Detail.Bkg:SetTexture(self.define.QualityUI.DetailBkg[detailItem.HomeItemDef.Quality + 1])
        self.Detail.TopName:SetTextColor(
            self.define.QualityUI.Color[detailItem.HomeItemDef.Quality + 1].r,
            self.define.QualityUI.Color[detailItem.HomeItemDef.Quality + 1].g,
            self.define.QualityUI.Color[detailItem.HomeItemDef.Quality + 1].b
        )
    end

    self.Detail.ItemView:detachRootNode(1)
    if detailItem.isPetUse == nil or detailItem.isPetUse == -1 then
        ClientMgr:setBlockNode(
            self.Detail.ItemView,
            detailItem.ItemID,
            1,
            self.define.ItemScale * 0.6 * detailItem.HomeItemDef.ModelSize
        )
        self.Detail.ItemView:setActorPosition(0, 45, 0, 1)
    else
        local homeItemDef = DefMgr:getHomeItemDef(detailItem.ItemID)
        local petDef
        if homeItemDef then
            petDef =
                DefMgr:getPetDef(homeItemDef.Function1_val1, homeItemDef.Function1_val2, homeItemDef.Function1_val3)
        end
        local monsterID = (petDef and petDef.MonsterID) or 52101
        self.ItemBody = UIActorBodyManager:getMonsterBody(monsterID)
        if self.ItemBody then
            self.ItemBody:attachUIModelView(self.Detail.ItemView, 1, false)
            self.ItemBody:setAnimSwitchIsCall(true)
            self.ItemBody:setScale(self.define.ItemScale)
        end
        self.Detail.ItemView:setActorPosition(0, 0, 0, 1)
    end
    self.Detail.ItemEffect:deleteBackgroundEffect("particles/jiayuan_mh_03.ent")
    self.Detail.ItemEffect:addBackgroundEffect("particles/jiayuan_mh_03.ent", 0, 100, 0)
    --self:PlayDetailFadeIn()
    self.define.IsDetailRotate = true
end

function HomelandShopOpenBoxView:ShowResultPage(rewards, rewardNum)
    self.CellsItemInfo = {}
    Log("HomelandShopOpenBoxView:ShowResultPage")
    self.define.IsDetailRotate = false
    self.Detail.Frame:Hide()
    self.Result.LeftPageBtn:Hide()

    --self.define.RewardListItems[v.lv].Btn1Effect:SetUVAnimation(50, true)
    --self.define.RewardListItems[v.lv].Btn1Effect:Show()

    if rewardNum <= 10 then
        self.Result.RightPageBtn:Hide()
    else
        self.Result.RightPageBtn:Show()
    end

    --单抽与多抽区分处理
    if rewardNum <= 1 then
        for _, v in pairs(rewards) do
            for k, w in pairs(v) do
                if #w > 0 then
                    local ItemID = (w[1].HomeItemDef and w[1].HomeItemDef.ItemID) or w[1].ItemDef.ID
                    self.Result.Big.Btn:SetClientID(1)
                    local IconName = ""
                    if w[1].isPetUse == nil or w[1].isPetUse == -1 then
                        SetItemIcon(self.Result.Big.Icon, ItemID)
                        table.insert(self.CellsItemInfo, 1, {isPet = false, id = ItemID})
                        IconName = w[1].ItemDef.Name
                    else
                        local petDef
                        if w[1].HomeItemDef then
                            petDef =
                                DefMgr:getPetDef(
                                w[1].HomeItemDef.Function1_val1,
                                w[1].HomeItemDef.Function1_val2,
                                w[1].HomeItemDef.Function1_val3
                            )
                        end
                        local monsterID = (petDef and petDef.MonsterID) or 52101
                        SetActorIcon(self.Result.Big.Icon, monsterID)
                        table.insert(self.CellsItemInfo, 1, {isPet = true, id = monsterID})
                        local monsterDef = DefMgr:getMonsterDef(monsterID)
                        IconName = (monsterDef and monsterDef.Name) or ""
                    end
                    self.Result.Big.Name:SetText(IconName .. "x" .. w[1].ItemNum)
                    self.Result.Big.Effect:SetTexture(
                        self.define.QualityUI.EffectPng[k] or self.define.QualityUI.EffectPng[4]
                    )
                    self.Result.Big.Label:SetTexUV(
                        self.define.QualityUI.ItemLabelUV[k] or self.define.QualityUI.ItemLabelUV[4]
                    )
                    self.Result.Big.Effect:SetUVAnimation(50, true)
                    self.Result.Big.LabelName:SetText(GetS(self.define.QualityUI.ItemLabelStringId[k]))
                end
            end
        end
        self.Result.Big.Cell:Show()
        self.Result.Small:Hide()
    else
        local wigIndex = 1
        for _, v in pairs(rewards) do
            for k, w in pairs(v) do
                if #w > 0 then
                    for _, n in pairs(w) do
                        local ItemID = (n.HomeItemDef and n.HomeItemDef.ItemID) or n.ItemDef.ID
                        local effectName = self.define.QualityUI.EffectPng[k] or self.define.QualityUI.EffectPng[4]
                        local IconID = ItemID
                        local IconName = ""

                        if n.isPetUse == nil or n.isPetUse == -1 then
                            IconName = n.ItemDef.Name or ""
                        else
                            local petDef
                            if n.HomeItemDef then
                                petDef =
                                    DefMgr:getPetDef(
                                    n.HomeItemDef.Function1_val1,
                                    n.HomeItemDef.Function1_val2,
                                    n.HomeItemDef.Function1_val3
                                )
                            end
                            local monsterID = (petDef and petDef.MonsterID) or 52101
                            local monsterDef = DefMgr:getMonsterDef(monsterID)
                            IconID = monsterID
                            IconName = (monsterDef and monsterDef.Name) or ""
                        end

                        for i = 1, n.ItemNum do
                            if wigIndex <= 20 then
                                self.Result.SmallCells.Btn[wigIndex]:SetClientID(wigIndex)
                                self.Result.SmallCells.Effect[wigIndex]:SetTexture(effectName)
                                self.Result.SmallCells.Effect[wigIndex]:SetUVAnimation(50, true)
                                self.Result.SmallCells.Cell[wigIndex]:Show()
                                self.Result.SmallCells.Name[wigIndex]:SetText(IconName .. "x1")
                                self.Result.SmallCells.Label[wigIndex]:SetTexUV(
                                    self.define.QualityUI.ItemLabelUV[k] or self.define.QualityUI.ItemLabelUV[4]
                                )
                                self.Result.SmallCells.LabelName[wigIndex]:SetText(
                                    GetS(self.define.QualityUI.ItemLabelStringId[k])
                                )

                                if n.isPetUse == nil or n.isPetUse == -1 then
                                    SetItemIcon(self.Result.SmallCells.Icon[wigIndex], IconID)
                                    table.insert(self.CellsItemInfo, wigIndex, {isPet = false, id = IconID})
                                else
                                    SetActorIcon(self.Result.SmallCells.Icon[wigIndex], IconID)
                                    table.insert(self.CellsItemInfo, wigIndex, {isPet = true, id = IconID})
                                end
                            end
                            wigIndex = wigIndex + 1
                        end
                    end
                end
            end
        end
        if wigIndex > 11 then
            wigIndex = 11
        end
        while wigIndex <= self.define.ItemWidgetNum do
            self.Result.SmallCells.Cell[wigIndex]:Hide()
            wigIndex = wigIndex + 1
        end

        self.Result.Small:Show()
        self.Result.Big.Cell:Hide()
    end
    self.Result.Frame:Show()
end

function HomelandShopOpenBoxView:SelectResultPage(rewardNum, pageId)
    if pageId == 1 then
        self.Result.LeftPageBtn:Hide()
        self.Result.RightPageBtn:Show()
    else
        self.Result.LeftPageBtn:Show()
        self.Result.RightPageBtn:Hide()
    end
    if rewardNum > 10 then
        for i = 1, self.define.ItemWidgetNum do
            if i <= rewardNum and ((pageId == 1 and i <= 10) or (pageId == 2 and i > 10)) then
                self.Result.SmallCells.Cell[i]:Show()
            else
                self.Result.SmallCells.Cell[i]:Hide()
            end
        end
    end
end

function HomelandShopOpenBoxView:RotateDetailItem()
    threadpool:work(
        function()
            while self.define.IsDetailRotate do
                self.Detail.ItemView:setRotateAngle(self.define.DetailItemAngle, 1)
                threadpool:wait(1.0 / self.define.rotateSpeed)
                self.define.DetailItemAngle = self.define.DetailItemAngle + 1
                if self.define.DetailItemAngle > 200 then
                    GetInst("UIManager"):GetCtrl("HomelandShopOpenBox"):Detail_OnClick()
                end
            end
        end
    )
end

function HomelandShopOpenBoxView:ResetPages()
    self.BoxBody:stopAllAnim()
    self.Detail.Frame:Hide()
    self.Result.Frame:Hide()
    self.Begin.Frame:Show()
end

--渐变效果暂时没用到
--[[
function HomelandShopOpenBoxView:PlayDetailFadeIn()
    self.Detail.Fadein:Show()
    self.Detail.Fadein:SetBlendAlpha(1)
    local fadePages = 15 --渐变页数
    self.define.FadeProgress = fadePages
    local fadeAlpha = 0
    local fadeRate = 1.0 / fadePages
    while self.define.FadeProgress > 0 do
        fadeAlpha = self.define.FadeProgress * fadeRate
        if fadeAlpha > 1.0 or fadeAlpha < 0 then
            fadeAlpha = 0
        end
        self.Detail.Fadein:SetBlendAlpha(fadeAlpha)
        self.define.FadeProgress = self.define.FadeProgress - 1
        threadpool:wait(0.07)
    end
    self.Detail.Fadein:Hide()
end]]
function HomelandShopOpenBoxView:ShowDetailPage()
    self.Begin.Frame:Hide()
    self.Detail.Frame:Show()
end

function HomelandShopOpenBoxView:OpenItemInfo(cellIndex, posX, posY)
    local itemInfo = self.CellsItemInfo[cellIndex]
    if not itemInfo then
        self:CloseItemInfo()
        return
    end
    local itemDef
    if itemInfo.isPet then
        itemDef = DefMgr:getMonsterDef(itemInfo.id)
    else
        --self.ItemInfo.Num:SetText(num)
        itemDef = DefMgr:getItemDef(itemInfo.id)
    end
    if itemDef then
        if itemInfo.isPet then
            SetActorIcon(self.ItemInfo.Icon, itemInfo.id)
        else
            SetItemIcon(self.ItemInfo.Icon, itemInfo.id)
        end
        self.ItemInfo.Name:SetText(itemDef.Name)
        self.ItemInfo.Desc:SetText(itemDef.Desc)
        self.ItemInfo.Frame:Show()
        self.ItemInfo.Frame:SetAnchorOffset(posX, posY)
    else
        self:CloseItemInfo()
    end
end

function HomelandShopOpenBoxView:CloseItemInfo()
    self.ItemInfo.Frame:Hide()
end

function HomelandShopOpenBoxView:SetRewardTypeDesc(isPet)
    if isPet then
        --self.Detail.RightDesc:SetText(GetS(41078))
        self.Result.BottomDesc:SetText(GetS(41138))
    else
        --self.Detail.RightDesc:SetText(GetS(41077))
        self.Result.BottomDesc:SetText(GetS(41137))
    end
end
--[[
function HomelandShopOpenBoxView:MoveBoxHand()
    local offset = 0
    while self.BoxHandMoving do
        self.Begin.OpenBoxBtnView:SetAnchorOffset(offset, offset / 2)
        threadpool:wait(0.05)
        offset = (offset + 1) % 30
    end
end
]]

-- 购买N件必出珍贵提示
function HomelandShopOpenBoxView:UpdateTips(times, addUpNum, isPet)
    if times and addUpNum then
        local str = isPet and GetS(41007) or GetS(41006)
        if addUpNum - 1 > times then
            -- 再购买@1件必出@2
            local txt = GetS(41577, addUpNum - times, str)
            self.Result.DrawCountTip:SetText(txt)
        else
            -- 下次购买必出@1
            self.Result.DrawCountTip:SetText(GetS(41578, str))
        end
    else
       self.Result.DrawCountTip:SetText("")
    end
end