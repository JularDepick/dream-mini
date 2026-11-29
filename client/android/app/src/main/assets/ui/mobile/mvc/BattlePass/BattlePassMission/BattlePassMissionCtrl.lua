--声明
local BattlePassMissionCtrl = Class("BattlePassMissionCtrl", ClassList["UIBaseCtrl"])

--创建
function BattlePassMissionCtrl:Create(param)
    return ClassList["BattlePassMissionCtrl"].new(param)
end

--初始化
function BattlePassMissionCtrl:Init(param)
    Log("BattlePassMissionCtrl:Init(param)")
    --创建时传入的参数
    self.param = param
    --定义
    self.define = {}
    self.define.uiName = string.gsub(self.className, "Ctrl", "")
    --事件
    self.event = {}
    self.define.MissionGotoAct = {
        [301] = function()
            JumpToMailBind()
        end,
        [302] = function()
            JumpToShopAdvert()
        end,
        [303] = function()
            ShowPhtoneBindingAwardFrame(false)
        end,
        [305] = function()
            JumpToMapInfo()
        end,
        [307] = function()
            JumpToFriendMedal()
        end,
        [308] = function()
            JumpToShopRole()
        end,
        [309] = function()
            JumpToStatus()
        end
    }
    self.define.MissionSet = {}
    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    self.define.BattlePassConf = _G.BattlePassConf
end

--启动
function BattlePassMissionCtrl:Start()
    --将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)
end

--刷新
function BattlePassMissionCtrl:Refresh()
    if not _G.BattlePassInfo or not _G.BattlePassInfo.data then
        Log("BattlePass net error")
        return
    end
    Log("BattlePassMissionCtrl:Refresh()")
    --操作UI指针打开
    local disableOperateUI = false
    if self.model:GetIncomingParam() then
        disableOperateUI = self.model:GetIncomingParam().disableOperateUI
    end
    if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI then
            ClientCurGame:setOperateUI(true)
        end
    end
    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    self.define.BattlePassConf = _G.BattlePassConf
    self.define.missionInfo = self.define.BattlePassInfoData.task
    if self.define.BattlePassInfoData.remain_integral and self.define.BattlePassInfoData.remain_integral <= 0 then
        ShowGameTipsWithoutFilter(
            GetS(
                70070,
                ns_battle_pass_conf.battle_pass.BaseSetting[1].MaxIntegral[2],
                ns_battle_pass_conf.battle_pass.BaseSetting[1].MaxIntegral[2]
            )
        )
    end

    self.define.MissionNum = #self.define.BattlePassConf.mission

    self.model:SetSortedMission(
        self.define.missionInfo,
        self.define.BattlePassConf.mission,
        self.define.BattlePassInfoData.flash
    )
    local sortedMissions = self.model:GetSortedMission()
    if #sortedMissions[1] > 0 then
        self.view:ResetMissionView(sortedMissions)
        self.view:PlayMissionFinish(sortedMissions[1])
        self:ClearEffectMission()
    end
    self.view:ResetMissionView(sortedMissions)
    self.view:Refresh()
end

--重置
function BattlePassMissionCtrl:Reset()
    self.define.UIMissionList:resetOffsetPos()
    --操作UI指针关闭
    local disableOperateUI = false
    if self.model:GetIncomingParam() then
        disableOperateUI = self.model:GetIncomingParam().disableOperateUI
    end
    if not disableOperateUI then
        if ClientCurGame and ClientCurGame.setOperateUI then
            ClientCurGame:setOperateUI(false)
        end
    end
end

--注册消息监听
function BattlePassMissionCtrl:RegisterEvent(eventName)
    self.view.root:RegisterEvent(eventName)
    table.insert(self.event, eventName)
end

--取消消息监听
function BattlePassMissionCtrl:UnRegisterEvent(eventName)
    self.view.root:UnRegisterEvent(eventName)
    for i = 1, #self.event do
        if self.event[i] == eventName then
            table.remove(self.event, i)
        end
    end
end

--处理消息监听
function BattlePassMissionCtrl:HandleEvent()
    local eventData = GameEventQue:getCurEvent()
    local eventName = arg1
end

function BattlePassMissionCtrl:MissionGotoBtn_OnClick()
    local btnId = this:GetClientID()
    if self.define.MissionJumpActs[btnId] and self.define.MissionJumpActs[btnId] > 0 then
        if self.define.MissionJumpActs[btnId] > 300 then
            self.define.MissionGotoAct[self.define.MissionJumpActs[btnId]]()
        else
            global_jump_ui(self.define.MissionJumpActs[btnId])
        end
        GetInst("UIManager"):GetCtrl("BattlePass"):CloseBtn_OnClick()
    end
end

--function BattlePassMissionCtrl:ClearEffectMission()
--功能：经验特效播放完后清除
function BattlePassMissionCtrl:ClearEffectMission()
    self.model:ClearEffectList()
    self.define.BattlePassInfoData.flash = {}
    local url = GetInst("BattlePassService"):Getserver() .. "miniw/battlepass?act=clear_task_flash"
    url = UrlAddAuth(url)
    local function ClearEffectCallback(ret)
        Log("BattlePassService:BattlePassClearEffectMission" .. tostring(ret))
    end
    ns_http.func.rpc(url, ClearEffectCallback, nil, true)
end
