--声明
local BattlePassMissionView = Class("BattlePassMissionView", ClassList["UIBaseView"])

--创建
function BattlePassMissionView:Create(param)
    return ClassList["BattlePassMissionView"].new(param)
end

--初始化
function BattlePassMissionView:Init(param)
    Log("BattlePassMissionView:Init(param)")
    self.root = getglobal(param.define.uiName)
    self.define = param.define

    self.define.UIMissionList = self:GetChild("List")
    self.define.UIMissionListPlane = self:GetChild("Plane", self.define.UIMissionList)

    --调整任务列表UI需要
    self.define.UIMissionItems = {}
    self.define.LevelText = self:GetChild("LevelIconText")
    self.define.LevelExpText = self:GetChild("LevelExpText")
    self.define.LevelExpBar = self:GetChild("LevelExpBar")
    self.define.LevelTitle = self:GetChild("LevelTitle")
    self.define.MissionJumpActs = {}
    self.define.ExpAddEffectFrame = self:GetChild("ExpAddEffect")
    self.define.ExpAddEffectView = {
        [1] = self:GetChild("ExpAddEffectView1"),
        [2] = self:GetChild("ExpAddEffectView2"),
        [3] = self:GetChild("ExpAddEffectView3")
    }
    --特效复位
    self.define.ExpAddEffectView[1]:SetPoint("topright", "BattlePassMissionList", "topright", 0, -80)
    self.define.ExpAddEffectView[2]:SetPoint("topright", "BattlePassMissionList", "topright", 0, 30)
    self.define.ExpAddEffectView[3]:SetPoint("topright", "BattlePassMissionList", "topright", 0, 140)
    for _, v in ipairs(self.define.ExpAddEffectView) do
        v:addBackgroundEffect("particles/item_tiaodai.ent", 5, 100, -400)
    end
    self.define.UIBlock = self:GetChild("Block")
    self.define.UIBkg = self:GetChild("Bkg")
end

function BattlePassMissionView:Refresh()
    Log("BattlePassMissionView:Refresh()")
    self.define.LevelText:SetText(tostring(self.define.BattlePassInfoData.level))
    if self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1] then
        local totalLen =
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level + 1].RequireIntegral -
            self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral
        self.define.LevelExpText:SetText(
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
                    self.define.LevelExpBar:SetWidth(i * 238.0 / totalLen)
                    i = i + 8
                    threadpool:wait(0.04)
                end
            end
        )
        self.define.LevelExpBar:SetWidth(barLen * 238.0 / totalLen)
    else
        self.define.LevelExpText:SetText(
            (self.define.BattlePassInfoData.integral -
                self.define.BattlePassConf.level[self.define.BattlePassInfoData.level].RequireIntegral)
        )
        self.define.LevelExpBar:SetWidth(238.0)
    end
end

--function BattlePassMissionView:SetMIssionList()
--功能：设置BattlePass任务列表
--[[
function BattlePassMissionView:SetMIssionList()
    if DefMgr.getBPMissionDefNum then
        local missionNum = DefMgr:getBPMissionDefNum()
        for _, v in ipairs(self.define.BattlePassInfoData.task) do
            if missionNum >= v.taskid then

                local isCloseAd = true
                if v.taskid == 8 then
                    local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
                    if not (advertCfg and advertCfg.advert and advertCfg.advert == 1) then
                        isCloseAd = false
                    end
                end
                
            end
        end
    end
end]]
--function BattlePassMissionView:ResetMissionView()
--功能：重新调整任务UI
--参数：
--sortedMissions：排列完成的任务列表
function BattlePassMissionView:ResetMissionView(sortedMissions)
    --背景配置
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1)
        self.define.UIBkg:SetTexture("ui/mobile/texture2/bigtex/" .. BPSettingDef.Background2 .. ".png")
    end
    self.define.LevelTitle:SetText(
        GetS(
            self.define.BattlePassConf.BaseSetting[_G.BattlePassConf.seasonTitle].Remarks,
            "S" .. _G.BattlePassConf.seasonTitle
        )
    )
    self.define.UIMissionListPlane:SetHeight(self.define.MissionNum * 116)
    local i = 1
    for k, v in ipairs(sortedMissions) do
        for _, q in pairs(v) do
            local BPMissionDef = ns_battle_pass_conf.battle_pass.Mission[q.taskid]
            if BPMissionDef then
                local item = nil
                if #self.define.UIMissionItems >= i then
                    item = self.define.UIMissionItems[i].item
                else
                    item =
                        UIFrameMgr:CreateFrameByTemplate(
                        "Frame",
                        "BattlePassMissionListItem" .. i,
                        "BattlePassMissionItemTemplate",
                        "BattlePassMissionList"
                    )
                    item:SetPoint("top", "BattlePassMissionListPlane", "top", 0, (i - 1) * 117)
                    local itemWid = {
                        item = item,
                        itemTitle = self:GetChild("Title", item),
                        itemReward = self:GetChild("Reward", item),
                        itemDesc = self:GetChild("Desc", item),
                        itemIcon = self:GetChild("Icon", item),
                        itemGoto = self:GetChild("Goto", item),
                        itemGotoText = self:GetChild("GotoText", item)
                    }
                    itemWid.itemGoto:SetClientID(i)
                    itemWid.itemIcon:SetTextureHuiresXml("ui/mobile/texture2/battlepass.xml")
                    table.insert(self.define.UIMissionItems, i, itemWid)
                end

                self.define.UIMissionItems[i].itemTitle:SetText(GetS(BPMissionDef.Title))
                self.define.UIMissionItems[i].itemReward:SetText("+" .. tostring(BPMissionDef.Integral))
                self.define.UIMissionItems[i].itemIcon:SetTexUV(tostring(BPMissionDef.Icon))
                self.define.UIMissionItems[i].itemDesc:SetText(GetS(BPMissionDef.Content, 0))
                if BPMissionDef.Jump > 0 and BPMissionDef.Jump < 999 then
                    self.define.UIMissionItems[i].itemGoto:Show()
                    self.define.MissionJumpActs[i] = BPMissionDef.Jump
                else
                    self.define.UIMissionItems[i].itemGoto:Hide()
                    self.define.MissionJumpActs[i] = 0
                end

                --按钮状态设置
                local btnStr = GetS(3505)
                local cd = os.time()
                if q.gap > cd then
                    cd = q.gap - cd
                else
                    cd = q.cd - cd
                end
                if k >= 5 then
                    btnStr = GetS(70019, BPMissionDef.Times)
                    self.define.UIMissionItems[i].itemDesc:SetText(GetS(BPMissionDef.Content, BPMissionDef.Times))
                    self.define.UIMissionItems[i].itemGoto:Show()
                    self.define.UIMissionItems[i].itemGoto:Disable(true)
                elseif k == 2 then
                    btnStr = GetS(70016)
                    self.define.UIMissionItems[i].itemGoto:Enable(true)
                    self.define.UIMissionItems[i].itemDesc:SetText(
                        GetS(BPMissionDef.Content, 0) .. " (" .. GetS(70019, q.times) .. ")"
                    )
                    self.define.UIMissionItems[i].itemGoto:Show()
                elseif cd >= 3600 then
                    btnStr = btnStr .. ":" .. math.floor(cd / 3600) .. GetS(4088)
                    self.define.UIMissionItems[i].itemGoto:Disable(true)
                    self.define.UIMissionItems[i].itemGoto:Show()
                    self.define.UIMissionItems[i].itemDesc:SetText(
                        GetS(BPMissionDef.Content, q.conditions) .. " (" .. GetS(70019, q.times) .. ")"
                    )
                elseif cd > 0 then
                    local min = os.date("%M", cd)
                    if min == 0 then
                        min = 1
                    end
                    btnStr = btnStr .. ":" .. min .. GetS(4975)
                    self.define.UIMissionItems[i].itemGoto:Disable(true)
                    self.define.UIMissionItems[i].itemGoto:Show()
                    self.define.UIMissionItems[i].itemDesc:SetText(
                        GetS(BPMissionDef.Content, q.conditions) .. " (" .. GetS(70019, q.times) .. ")"
                    )
                else
                    ShowGameTipsWithoutFilter("gfsd")
                end
                self.define.UIMissionItems[i].itemGotoText:SetText(btnStr)
                i = i + 1
            end
        end
    end
    --隐藏多余itemUI
    local tempInd = i
    while true do
        local tempItem = self:GetChild("Item" .. tempInd, self.define.UIMissionList)
        if tempItem then
            tempItem:Hide()
            tempInd = tempInd + 1
        else
            break
        end
    end
end

--function BattlePassMissionView:PlayMissionFinish()
--功能：播放任务完成动画UI
--参数：
--finishMissions：已完成领取了经验的任务
function BattlePassMissionView:PlayMissionFinish(finishMissions)
    self.define.UIBlock:Show()
    self.define.ExpAddEffectFrame:Show()
    self.define.UIMissionList:setDealMsg(false)
    local effectNum = 3
    if #finishMissions < 3 then
        effectNum = #finishMissions
    end
    for i = 1, 3 do
        if i > effectNum then
            self.define.ExpAddEffectView[i]:Hide()
        else
            self.define.ExpAddEffectView[i]:Show()
        end
    end
    if not self.define.EndPoint then
        self.define.EndPoint = {
            x = self.define.LevelExpText:GetLeft(),
            y = self.define.LevelExpText:GetTop()
        }
    end
    local endPoint = self.define.EndPoint

    local offRate = 30
    if not self.define.EffectOffPoint then
        self.define.EffectOffPoint = {
            [1] = {
                x = (endPoint.x - self.define.UIMissionList:GetRight()) * 1.0 / offRate,
                y = -85.0 / offRate
            },
            [2] = {
                x = (endPoint.x - self.define.UIMissionList:GetRight()) * 1.0 / offRate,
                y = -195.0 / offRate
            },
            [3] = {
                x = (endPoint.x - self.define.UIMissionList:GetRight()) * 1.0 / offRate,
                y = -305.0 / offRate
            }
        }
    end
    local OffPoint = self.define.EffectOffPoint
    for j = 1, offRate do
        self.define.ExpAddEffectView[1]:MoveFrameAbsrect(math.ceil(OffPoint[1].x), math.ceil(OffPoint[1].y))
        self.define.ExpAddEffectView[2]:MoveFrameAbsrect(math.ceil(OffPoint[2].x), math.ceil(OffPoint[2].y))
        self.define.ExpAddEffectView[3]:MoveFrameAbsrect(math.ceil(OffPoint[3].x), math.ceil(OffPoint[3].y))
        threadpool:wait(0.02)
    end
    --特效复位
    self.define.ExpAddEffectView[1]:SetPoint("topright", "BattlePassMissionList", "topright", 0, -80)
    self.define.ExpAddEffectView[2]:SetPoint("topright", "BattlePassMissionList", "topright", 0, 30)
    self.define.ExpAddEffectView[3]:SetPoint("topright", "BattlePassMissionList", "topright", 0, 140)
    self.define.ExpAddEffectFrame:Hide()
    self.define.UIBlock:Hide()
    self.define.UIMissionList:setDealMsg(true)
end
