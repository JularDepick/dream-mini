--声明
local BattlePassView = Class("BattlePassView", ClassList["UIBaseView"])

--创建
function BattlePassView:Create(param)
    return ClassList["BattlePassView"].new(param)
end

--初始化
function BattlePassView:Init(param)
    Log("BattlePassView:Init(param)")
    self.root = getglobal(param.define.uiName)
    self.define = param.define

    --初始化Tab按钮UI
    self.define.UIBattlePassTabPanel = {}
    for i = 1, 4 do
        table.insert(
            self.define.UIBattlePassTabPanel,
            i,
            {
                btn = self:GetChild("TabPanelBtn" .. i),
                name = self:GetChild("TabPanelBtn" .. i .. "Name"),
                checkedname = self:GetChild("TabPanelBtn" .. i .. "CheckedName"),
                checkedbg = self:GetChild("TabPanelBtn" .. i .. "CheckedBG")
            }
        )
        self.define.UIBattlePassTabPanel[i].name:SetText(GetS(70004 + i))
        self.define.UIBattlePassTabPanel[i].checkedname:SetText(GetS(70004 + i))
    end

    --皮肤展示相关start
    self.define.ShowPanelSetting = {
        cameraWidthFov = 30,
        cameraLookAt = {10, 180, -1200, 0, 128, 0},
        actorPosition = {0, -20, -320}
        --actorScale1 = 1.6,
        --actorScale2 = 1.4,
        --actorId = 3000,
        --actorAnimType = 3,
        --actorBodyType = 3,
        --actorRotateAngle = -25,
        --actorAnimId = 100100,
        --actorComparePos1 = 170,
        --actorComparePos2 = 410,
        --actorComparePos3 = 30,
        --actorCompareAngle = 360
    }

    self.define.ShowSkinSetting = {
        --cameraWidthFov = 30,
        --cameraLookAt = {0, 220, -1200, 0, 128, 0},
        --actorAngleDifference = -8.5,
        --splitAngleDifference = -35,
        --actorPosition = {-180, 0, -320},
        actorScale = 0.9,
        --splitScale = 0.9,
        actorAnim = 100108,
        actorEffect = 1038,
        soundPath = "sounds/skin/%s.ogg",
        actorComparePos1 = 170,
        actorComparePos2 = 410,
        actorComparePos3 = 30,
        actorCompareAngle = 360
        --actorChangeAnim = 100400,
        --actorReChangeAnim = 100401,
        --actorChangeEffect = "140050_1",
        --actorHorseScale = 1.0
    }

    self.define.ActorPanelImg = self:GetChild("ActorPanelImg")
    self.define.ActorPanelView = self:GetChild("ActorPanelView")
    self.define.ActorPanelRotateBtn = self:GetChild("ActorPanelRotateBtn")
    self.define.ActorBody = nil
    self.define.TitleDesc = self:GetChild("TitleDesc")

    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1) --读csv表配置数据

        self.define.modleDef = BPSettingDef.Modle
        self.define.modleDefV = tonumber(self.define.modleDef)
        if self.define.modleDefV then
            self.define.IsShowActor = true
            Log("DefMgr:getRoleSkinDef(self.define.modleDefV)")
            self.define.skinDef = DefMgr:getRoleSkinDef(self.define.modleDefV)
        else
            self.define.IsShowActor = false
            self.define.ActorPanelImg:SetTexture("ui/mobile/texture2/bigtex/" .. self.define.modleDef .. ".png")
        end
    end
    --皮肤展示相关end

    if get_game_lang() == 0 then
        self:GetChild("TitleName"):SetText(GetS(70000))
    else
        self:GetChild("TitleName"):SetText(GetS(70000, "S" .. _G.BattlePassConf.seasonTitle))
    end
    if isEnableNewMiniLobby and isEnableNewMiniLobby() then
        self.define.lobbyBPRedTag = getglobal("MiniLobbyExRightBattlePassRedTag") --新大厅红点
    else
        self.define.lobbyBPRedTag = getglobal("MiniLobbyFrameBottomBattlePassRedTag") --大厅红点
    end
end

function BattlePassView:Refresh()
    if not _G.BattlePassInfo or not _G.BattlePassInfo.data then --网络错误
        return
    end
    if
        not self.define.BattlePassInfoData.level or
            self.define.BattlePassInfoData.level <
                ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].Draw[1][3]
     then
        self.define.UIBattlePassTabPanel[3].btn:Hide()
    else
        self.define.UIBattlePassTabPanel[3].btn:Show()
    end
    self.define.UIBattlePassTabPanel[4].btn:Hide()
    for _, v in pairs(self.define.BattlePassInfoData.last_seaon_info.Reward) do
        for _, w in pairs(v.can) do
            if w.rewardid > 0 then
                self.define.UIBattlePassTabPanel[4].btn:Show()
                break
            end
        end
    end
    if self.define.UIBattlePassTabPanel[4].btn:IsShown() and not self.define.UIBattlePassTabPanel[3].btn:IsShown() then
        self.define.UIBattlePassTabPanel[4].btn:SetPoint("top", "BattlePassTabPanelBtn2", "bottom", 0, 21)
    else
        self.define.UIBattlePassTabPanel[4].btn:SetPoint("top", "BattlePassTabPanelBtn3", "bottom", 0, 21)
    end

    if self.define.IsShowActor then
        self.define.ActorPanelView:Show()
        self.define.ActorPanelImg:Hide()
        self.define.ActorPanelRotateBtn:Enable()

        --角色
        self.define.ActorBody = UIActorBodyManager:getSkinBodyWithoutCache(self.define.skinDef.ID)
        if self.define.ActorBody then
            self.define.ActorBody:attachUIModelView(self.define.ActorPanelView, 0, false)
            self.define.ActorBody:setScale(self.define.ShowSkinSetting.actorScale)
            self.define.ActorBody:setAnimSwitchIsCall(true)
        end

        threadpool:work(
            function()
                threadpool:wait(0.01)
                self.define.ActorPanelView:playActorAnim(self.define.ShowSkinSetting.actorAnim, 0)
                self.define.ActorPanelView:playEffect(self.define.ShowSkinSetting.actorEffect, 0)
                if self.define.skinDef.ShowTimeEffect ~= nil then
                    self.define.ActorPanelView:playEffect(self.define.skinDef.ShowTimeEffect, 0)
                end
                --声音
                ClientMgr:playStoreSound2D(
                    string.format(self.define.ShowSkinSetting.soundPath, self.define.skinDef.Sound)
                )
            end
        )
    else
        self.define.ActorPanelView:Hide()
        self.define.ActorPanelImg:Show()
        self.define.ActorPanelRotateBtn:Disable()
    end
    local seasonEndTime = ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].CloseTime

    local day = math.ceil((seasonEndTime - os.time()) / 86400)
    if day and day > 0 then
        self.define.TitleDesc:Show()
        self.define.TitleDesc:SetText(GetS(70001, day))
    else
        self.define.TitleDesc:Hide()
    end
    self:ResetSeasonView()
end

function BattlePassView:Close()
    if self.define.ActorBody then
        UIActorBodyManager:releaseSkinBodyWithoutCache(self.define.ActorBody)
        self.define.ActorBody = nil
    end
    RefreshBattlePassRedPoint(self.define.lobbyBPRedTag)
end

--function BattlePassView:ResetSeasonView()
--功能：重新配置赛季UI（处理不同赛季账号互相切换）
function BattlePassView:ResetSeasonView()
    self:GetChild("TitleName"):SetText(
        GetS(
            self.define.BattlePassConf.BaseSetting[_G.BattlePassConf.seasonTitle].Remarks,
            "S" .. _G.BattlePassConf.seasonTitle
        )
    )
    Log("DefMgr:getBPSettingDef")
    if DefMgr.getBPSettingDef then
        local BPSettingDef = DefMgr:getBPSettingDef(_G.BattlePassConf.seasonTitle - 1) --读csv表配置数据
        self.define.modleDef = BPSettingDef.Modle
        self.define.modleDefV = tonumber(self.define.modleDef)
        if self.define.modleDefV then
            self.define.IsShowActor = true
            self.define.skinDef = DefMgr:getRoleSkinDef(self.define.modleDefV)
        else
            self.define.IsShowActor = false
            self.define.ActorPanelImg:SetTexUV("ui/mobile/texture2" .. self.define.modleDef)
        end
    end
end

--function BattlePassView:SetPageSelected()
--功能：BattlePass子页面与左侧Tab按钮状态设置
--参数：
--tabId：选中子页签号
function BattlePassView:SetPageSelected(tabId)
    for i, v in ipairs(self.define.UIBattlePassTabPanel) do
        if tabId == i then
            v.name:Hide()
            v.checkedname:Show()
            v.checkedbg:Show()
        else
            v.name:Show()
            v.checkedname:Hide()
            v.checkedbg:Hide()
        end
    end
    if tabId > 2 then
        self.define.ActorPanelView:Hide()
    else
        self.define.ActorPanelView:Show()
    end
end

--[[
function BattlePassView:SetSkinDisplay()
    local self.define.skinDef = DefMgr:getRoleSkinDef(82)
    if (self.define.skinDef) then
        self:InitActorPanel()
        local actor = nil
        if (self.define.skinDef.ID == 74 or self.define.skinDef.ID == 75 or self.define.skinDef.ID == 76) then --变形金刚坐骑
            local self.define.skinDef = DefMgr:getRoleSkinDef(self.define.skinDef.ID)
            if self.define.skinDef and self.define.skinDef.ChangeContact then
                actor = UIActorBodyManager:getHorseBody(self.define.skinDef.ChangeContact, false)
            end
        else
            actor = UIActorBodyManager:getSkinBody(self.define.skinDef.ID, false)
        end
        actor:attachUIModelView(self.define.ActorPanelView, 0, false)
    --actor:setScale(1.6)
    end
end
]]

--[[
function BattlePassView:InitActorPanel()
    local actor = self.define.ActorPanelView:getActorbody()
    if actor then
        actor:detachUIModelView(self.define.ActorPanelView)
    end

    local cameraLookAt = self.define.ShowPanelSetting.cameraLookAt
    local actorPosition = self.define.ShowPanelSetting.actorPosition

    self.define.ActorPanelView:setCameraWidthFov(self.define.ShowPanelSetting.cameraWidthFov)
    self.define.ActorPanelView:setCameraLookAt(
        cameraLookAt[1],
        cameraLookAt[2],
        cameraLookAt[3],
        cameraLookAt[4],
        cameraLookAt[5],
        cameraLookAt[6]
    )
    self.define.ActorPanelView:setActorPosition(actorPosition[1], actorPosition[2], actorPosition[3])
end
]]
