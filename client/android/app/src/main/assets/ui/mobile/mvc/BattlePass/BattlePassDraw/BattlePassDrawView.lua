--声明
local BattlePassDrawView = Class("BattlePassDrawView", ClassList["UIBaseView"])

--创建
function BattlePassDrawView:Create(param)
    return ClassList["BattlePassDrawView"].new(param)
end

--初始化
function BattlePassDrawView:Init(param)
    Log("BattlePassDrawView:Init(param)")
    self.root = getglobal(param.define.uiName)
    self.define = param.define
    self.define.UIWheel = self:GetChild("Wheel") --抽奖转盘
    self.define.UIWheelBkg = self:GetChild("Bkg", self.define.UIWheel) --转盘背景
    self.define.UIWheelHand = self:GetChild("Hand", self.define.UIWheel)
    self.define.UIWheelHand:SetTextureHuiresXml("ui/mobile/texture2/battlepass.xml")
    self.define.UIWheelBase = self:GetChild("Base", self.define.UIWheel)
    self.define.UIWheelBase:SetTextureHuiresXml("ui/mobile/texture2/battlepass.xml")
    self.define.UIDrawBtn1 = self:GetChild("StartDrawBtn1") --抽奖按钮1
    self.define.UIDrawBtn1Name = self:GetChild("Name", self.define.UIDrawBtn1)
    self.define.UIDrawBtn1Price = self:GetChild("Price", self.define.UIDrawBtn1)
    self.define.UIDrawBtn2 = self:GetChild("StartDrawBtn2") --抽奖按钮2
    self.define.UIDrawBtn2Name = self:GetChild("Name", self.define.UIDrawBtn2)
    self.define.UIDrawBtn2Price = self:GetChild("Price", self.define.UIDrawBtn2)
    self.define.UISettle = self:GetChild("Settle") --赛季结算
    self.define.UISettleTitle = self:GetChild("Title", self.define.UISettle)
    self.define.UISettleGetBtn = self:GetChild("GetBtn", self.define.UISettle)
    self.define.UIBlock = self:GetChild("Block")
    self.define.UIShadowBkg = self:GetChild("ShadowBkg")

    --抽奖转盘上的礼物数量与列表，顺时针从1数起
    self.define.wheelGiftNum = 12
    self.define.Gifts = {}
    self.define.GiftNums = {}
    for i = 1, self.define.wheelGiftNum do
        table.insert(self.define.Gifts, i, self:GetChild("Gift" .. i, self.define.UIWheel))
        table.insert(self.define.GiftNums, i, self:GetChild("Num" .. i, self.define.UIWheel))
    end

    self.BattlePassConf = _G.BattlePassConf

    --抽奖转动圈数
    self.define.rotateTimes = 4

    --轮盘上礼物位置轨迹数量与位置，giftGapDis大小影响转动流畅度，表示每个礼物之间有N个位置间隔
    self.define.giftGapDis = 7
    self.define.wheelGiftPositionNum = self.define.wheelGiftNum * self.define.giftGapDis
    self.define.wheelGiftPositions = {}

    --礼物旋转半径
    self.define.wheelRadius = self.define.UIWheel:GetWidth() * 0.32

    --背景配置
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1)
        self:GetChild("Bkg"):SetTexture("ui/mobile/texture2/bigtex/" .. BPSettingDef.Background3 .. ".png")
    end

    --宝箱奖励相关
    self.define.UIBPTreasure = getglobal("BattlePassTreasure")
    self.define.UIBPTreasureBoxList = self:GetChild("BoxList", self.define.UIBPTreasure)
    self.define.UIBPTreasureBoxListPlane = self:GetChild("Plane", self.define.UIBPTreasureBoxList)
    self.define.BPaTreasureBoxNum = 8

    self.define.LevelText = self:GetChild("LevelIconText")
    self.define.LevelExpText = self:GetChild("LevelExpText")
    self.define.LevelExpBar = self:GetChild("LevelExpBar")
    self.define.LevelTitle = self:GetChild("LevelTitle")
end

function BattlePassDrawView:Refresh()
    self.BattlePassInfoData = _G.BattlePassInfo.data
    for k, v in pairs(self.define.Gifts) do
        SetItemIcon(v, self.define.drawConfig.Item1[k][1])
        self.define.GiftNums[k]:SetText(self.define.drawConfig.Item1[k][2])
    end
    self.define.LevelText:SetText(tostring(self.define.Level))
    if self.BattlePassConf.level[self.define.Level + 1] then
        local totalLen =
            self.BattlePassConf.level[self.define.Level + 1].RequireIntegral -
            self.BattlePassConf.level[self.define.Level].RequireIntegral
        self.define.LevelExpText:SetText(
            (self.define.Integral - self.BattlePassConf.level[self.define.Level].RequireIntegral) .. "/" .. totalLen
        )
        local barLen = self.define.Integral - self.BattlePassConf.level[self.define.Level].RequireIntegral
        if barLen <= 0 then
            barLen = 1
        end
        threadpool:work(
            function()
                local i = 10
                while i < barLen do
                    self.define.LevelExpBar:SetWidth(i * 238.0 / totalLen)
                    i = i + 8
                    threadpool:wait(0.04)
                end
            end
        )
        self.define.LevelExpBar:SetWidth(barLen * 238.0 / totalLen)
    else
        self.define.LevelExpText:SetText(
            (self.define.Integral - self.BattlePassConf.level[self.define.Level].RequireIntegral)
        )
        self.define.LevelExpBar:SetWidth(238.0)
    end

    self.define.UIDrawBtn1Name:SetText(GetS(70077, self.define.lottoryConfig[1].time))
    self.define.UIDrawBtn1Price:SetText(self.define.lottoryConfig[1].price .. GetS(70076))
    self.define.UIDrawBtn2Name:SetText(GetS(70077, self.define.lottoryConfig[2].time))
    self.define.UIDrawBtn2Price:SetText(self.define.lottoryConfig[2].price .. GetS(70076))

    local inte = self.define.Integral - self.BattlePassConf.level[self.define.Level].RequireIntegral
    if inte >= 20 then
        self.define.UIDrawBtn1:Enable(true)
        self.define.UIDrawBtn1:SetGray(false)
        if inte >= 100 then
            self.define.UIDrawBtn2:Enable(true)
            self.define.UIDrawBtn2:SetGray(false)
        else
            self.define.UIDrawBtn2:Disable(true)
            self.define.UIDrawBtn2:SetGray(true)
        end
    else
        self.define.UIDrawBtn1:Disable(true)
        self.define.UIDrawBtn1:SetGray(true)
        self.define.UIDrawBtn2:Disable(true)
        self.define.UIDrawBtn2:SetGray(true)
    end

    --赛季结算剩余
    local seasonEndTime = ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].CloseTime

    local day = math.ceil((seasonEndTime - os.time()) / 86400)
    if day and day > 0 then
        self.define.UISettleTitle:Show()
        self.define.UISettleTitle:SetText(GetS(70014, day))
    else
        self.define.UISettleTitle:Hide()
    end

    self.define.LevelTitle:SetText(
        GetS(self.BattlePassConf.BaseSetting[self.define.Season].Remarks, "S" .. self.define.Season)
    )
end

--function BattlePassMissionView:RefreshSeasonView()
--功能：重新初始化UI（处理不同赛季账号互相切换）
function BattlePassDrawView:ResetSeasonView()
    --背景配置
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1)
        self:GetChild("Bkg"):SetTexture("ui/mobile/texture2/bigtex/" .. BPSettingDef.Background3 .. ".png")
    end
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPDrawDefNum then
        if self.define.maxCard >= DefMgr:getBPDrawDefNum() then
            return
        end
        local BPDrawDef = DefMgr:getBPDrawDef(self.define.maxCard)

        self.define.UIWheelBkg:SetTexture("ui/mobile/texture2/bigtex/" .. BPDrawDef.Drawui1 .. ".png")
        self.define.UIWheelHand:SetTexUV(BPDrawDef.Drawui2 .. ".png")
        self.define.UIWheelBase:SetTexUV(BPDrawDef.Drawui3 .. ".png")
    end
    --self.define.UIDrawBtn1Name:SetText()
    --self.BattlePassConf.draw[self.define.maxCard].TimePrice
end

--function BattlePassDrawView:SwitchPage(tabId)
--功能：转换frame页面，page3与page4互相转换
--参数：
--tabId：点击的页签号
function BattlePassDrawView:SwitchPage(tabId)
    local offset = 246 --page3与page4抽奖系统的的横向位置差
    if tabId == 3 and self.define.UISettle:IsShown() then
        offset = -offset
        self.define.UISettle:Hide()
        self.define.UIShadowBkg:Hide()
    elseif tabId == 4 and not self.define.UISettle:IsShown() then
        self.define.UISettle:Show()
        self.define.UIShadowBkg:Show()
    else
        return
    end

    --抽奖UI的移动
    self.define.UIWheel:SetAnchorOffset(
        self.define.UIWheel:GetAnchorOffsetX() + offset,
        self.define.UIWheel:GetAnchorOffsetY()
    )
    self.define.UIDrawBtn1:SetAnchorOffset(
        self.define.UIDrawBtn1:GetAnchorOffsetX() + offset,
        self.define.UIDrawBtn1:GetAnchorOffsetY()
    )
    self.define.UIDrawBtn2:SetAnchorOffset(
        self.define.UIDrawBtn2:GetAnchorOffsetX() + offset,
        self.define.UIDrawBtn2:GetAnchorOffsetY()
    )
end

--funtcion InitWheelGiftPositions(BattlePassDrawView)
--功能：本地工具函数，初始化计算轮盘礼物位置数据
--参数：
--BattlePassDrawViewClass：BattlePassDrawView类实例
local function InitWheelGiftPositions(BattlePassDrawViewClass)
    BattlePassDrawViewClass.define.wheelGiftPositions = {}
    local gradulAngle = 0
    for i = 1, BattlePassDrawViewClass.define.wheelGiftPositionNum do
        gradulAngle = (i - 1) / (BattlePassDrawViewClass.define.wheelGiftPositionNum) * 2 * math.pi
        table.insert(
            BattlePassDrawViewClass.define.wheelGiftPositions,
            i,
            {
                x = math.sin(gradulAngle),
                y = -math.cos(gradulAngle),
                angle = (i - 1) * 360 / BattlePassDrawViewClass.define.wheelGiftPositionNum
            } -- 相对轮盘的xy坐标和旋转角度
        )
    end
end

--function BattlePassDrawView:SetGiftsPosition(rotateAngle)
--功能：设置轮盘旋转过程中礼物的位置
--参数：
--rotateAngle：表示当前轮盘的旋转角度，取值范围(1, self.define.wheelGiftPositionNum)
function BattlePassDrawView:SetGiftsPosition(rotateAngle)
    if #self.define.wheelGiftPositions ~= self.define.wheelGiftPositionNum then
        InitWheelGiftPositions(self)
    end
    for i, v in ipairs(self.define.Gifts) do
        local posInd =
            self.define.wheelGiftPositions[
            ((i - 1) * self.define.giftGapDis + rotateAngle - 1) % self.define.wheelGiftPositionNum + 1
        ]
        self.define.UIWheelBkg:SetAngle(posInd.angle)
        v:SetAngle(posInd.angle)
        v:SetPoint(
            "center",
            self.define.UIWheel:GetName(),
            "center",
            posInd.x * self.define.wheelRadius,
            posInd.y * self.define.wheelRadius
        )
        self.define.GiftNums[i]:SetAngle(posInd.angle)
        self.define.GiftNums[i]:SetPoint(
            "center",
            self.define.UIWheel:GetName(),
            "center",
            posInd.x * self.define.wheelRadius * 0.6,
            posInd.y * self.define.wheelRadius * 0.6
        )
    end
end

function BattlePassDrawView:SetBlockDraw(flag)
    if flag then
        self.define.UIBlock:Show()
    else
        self.define.UIBlock:Hide()
    end
end

--------BattlePass 宝箱奖励相关 start---------

function BattlePassDrawView:CloseTreasure()
    self.define.UIBPTreasure:Hide()
end

function BattlePassDrawView:OpenTreasure()
    local rewards = {}
    for _, v in pairs(self.BattlePassInfoData.last_seaon_info.Reward) do
        for _, w in pairs(v.can) do
            if w.rewardid > 0 then
                local rid = self.BattlePassConf.rewardList[w.rewardid].Item
                local rnum = rewards[rid] or 0
                rnum = rnum + self.BattlePassConf.rewardList[w.rewardid].Count
                rewards[rid] = rnum
            end
        end
    end
    local i = 1
    for k, v in pairs(rewards) do
        local item = self:GetChild("Item" .. i, self.define.UIBPTreasureBoxList)
        if not item then
            item =
                UIFrameMgr:CreateFrameByTemplate(
                "Frame",
                "BattlePassTreasureBoxListItem" .. i,
                "BattlePassTreasureItemTemplate",
                "BattlePassTreasureBoxList"
            )
            item:SetPoint(
                "topleft",
                "BattlePassTreasureBoxListPlane",
                "topleft",
                (i - 1) % 4 * 130,
                math.floor((i - 1) / 4) * 130
            )
        end
        SetItemIcon(self:GetChild("Icon", item), k)
        self:GetChild("Num", item):SetText(v)
        i = i + 1
    end
    local rlen = i - 1
    while true do
        local item = self:GetChild("Item" .. i, self.define.UIBPTreasureBoxList)
        if item then
            item:Hide()
        else
            break
        end
        i = i + 1
    end
    self.define.UIBPTreasureBoxListPlane:SetHeight(math.floor((rlen + 3) / 4) * 130)
    self.define.UIBPTreasure:Show()
end

function BattlePassDrawView:SetSettleBtn(flag)
    if flag then
        self.define.UIDrawBtn1:Enable()
        self.define.UIDrawBtn2:Enable()
        self.define.UISettleGetBtn:Enable()
    else
        self.define.UIDrawBtn1:Disable(false)
        self.define.UIDrawBtn2:Disable(false)
        self.define.UISettleGetBtn:Disable(false)
    end
end
--------BattlePass 宝箱奖励相关 end---------
