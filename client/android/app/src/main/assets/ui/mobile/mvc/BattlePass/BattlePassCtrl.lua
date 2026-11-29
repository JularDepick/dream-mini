--声明
local BattlePassCtrl = Class("BattlePassCtrl", ClassList["UIBaseCtrl"])

--创建
function BattlePassCtrl:Create(param)
    return ClassList["BattlePassCtrl"].new(param)
end

--初始化
function BattlePassCtrl:Init(param)
    Log("BattlePassCtrl:Init(param)")
    --创建时传入的参数
    self.param = param
    self.define.uiName = string.gsub(self.className, "Ctrl", "")
    self.define.BattlePassSubpages = {
        [1] = "BattlePassReward",
        [2] = "BattlePassMission",
        [3] = "BattlePassDraw",
        [4] = "BattlePassDraw"
    }
    --事件
    self.event = {}
    self.define.BattlePassConf = _G.BattlePassConf
    self.define.BattlePassInfoData = _G.BattlePassInfo.data
    --详情页面stringId
    self.define.DetailBtnString = {
        [1] = {
            [1] = 70063, --标题
            [2] = 70015 --内容
        },
        [2] = {
            [1] = 70064,
            [2] = 70067
        },
        [3] = {
            [1] = 70065,
            [2] = 70068
        },
        [4] = {
            [1] = 70066,
            [2] = 70069
        }
    }
end

--启动
function BattlePassCtrl:Start()
    --将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)
end

--刷新
function BattlePassCtrl:Refresh()
    LoadBattlePassSeasonInfo()

    if not _G.BattlePassConf or self.model:GetLastUinSeason() ~= _G.BattlePassConf.seasonTitle then
        LoadBattlePassBasicConf()
    end

    local waitTime = 0
    --数据拉取
    while (not _G.BattlePassInfo) or (not _G.BattlePassInfo.data) and waitTime < 10 do
        threadpool:wait(0.1)
        waitTime = waitTime + 1
    end

    if not _G.BattlePassInfo then
        Log("BP get BattlePassInfo error")
        ShowGameTipsWithoutFilter(GetS(35206))
        return
    end

    Log("BattlePassCtrl:Refresh()")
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

    self.define.BattlePassConf = _G.BattlePassConf
    self.define.BattlePassInfoData = _G.BattlePassInfo.data

    --每次打开BattlePass界面时停留在第一个页面
    if _G.BattlePassConf.seasonOpen then
        self.view:SetPageSelected(1)
        self.model:SetCurOpenSubPage(1)
        GetInst("UIManager"):Open(self.define.BattlePassSubpages[1])
        statisticsGameEventNew(1040, get_game_lang(), 1)
    else
        local haveLastSeasonReward = false
        for _, v in pairs(self.define.BattlePassInfoData.last_seaon_info.Reward) do
            for _, w in pairs(v.can) do
                if w.rewardid > 0 then
                    haveLastSeasonReward = true
                    break
                end
            end
        end
        if haveLastSeasonReward then
            self.view:SetPageSelected(4)
            self.model:SetCurOpenSubPage(4)
            GetInst("UIManager"):Open(self.define.BattlePassSubpages[4], {tabId = 4})
            statisticsGameEventNew(1040, get_game_lang(), 4)
        else
            ShowGameTipsWithoutFilter(GetS(70020))
            self:CloseBtn_OnClick()
            return
        end
    end

    self.view:Refresh()
end

--get_draw_conf，draw，receive_reward

--重置
function BattlePassCtrl:Reset()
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
function BattlePassCtrl:RegisterEvent(eventName)
    self.view.root:RegisterEvent(eventName)
    table.insert(self.event, eventName)
end

--取消消息监听
function BattlePassCtrl:UnRegisterEvent(eventName)
    self.view.root:UnRegisterEvent(eventName)
    for i = 1, #self.event do
        if self.event[i] == eventName then
            table.remove(self.event, i)
        end
    end
end

--处理消息监听
function BattlePassCtrl:HandleEvent()
end

--BattlePass主页关闭按钮处理
function BattlePassCtrl:CloseBtn_OnClick()
    --BattlePass主页与打开的子页面一起处理
    GetInst("UIManager"):Close(self.define.BattlePassSubpages[1])
    GetInst("UIManager"):Close(self.define.BattlePassSubpages[2])
    GetInst("UIManager"):Close(self.define.BattlePassSubpages[3])
    self.view:Close()
    GetInst("UIManager"):Close("BattlePass")
end

--BattlePass左侧页面切换按钮处理
function BattlePassCtrl:SwitchTabBtn_OnClicked(tabId)
    --[[
        BattlePass各个子页面
        1：BattlePassReward 奖励页面
        2：BattlePassMission 任务页面
        3, 4：BattlePassDraw 抽奖页面与结算页面共用
    ]]
    tabId = tabId or this:GetClientID()

    Log("SwitchTabBtn_OnClicked() tabId ==  " .. tabId)

    local curOpenPage = self.model:GetCurOpenSubPage()
    if tabId ~= curOpenPage then
        if not _G.BattlePassConf.seasonOpen then
            ShowGameTipsWithoutFilter(GetS(70020))
            return
        end
        self.view:SetPageSelected(tabId)
        self.model:SetCurOpenSubPage(tabId)

        --关闭当前打开子页面(page3与page4共用一个frame)
        GetInst("UIManager"):Hide(self.define.BattlePassSubpages[curOpenPage])
        GetInst("UIManager"):Open(self.define.BattlePassSubpages[tabId], {tabId = tabId})
        statisticsGameEventNew(1040, get_game_lang(), tabId)
    end
end

--BattlePass右上详情按钮处理
function BattlePassCtrl:DetailBtn_OnClicked()
    local beginTime = os.date("*t", ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].OpenTime)
    local endTime = os.date("*t", ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].CloseTime)
    local beginS =
        beginTime.year ..
        "/" ..
            beginTime.month ..
                "/" ..
                    beginTime.day ..
                        " " ..
                            os.date(
                                "%X",
                                ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].OpenTime
                            )
    local endS =
        endTime.year ..
        "/" ..
            endTime.month ..
                "/" ..
                    endTime.day ..
                        " " ..
                            os.date(
                                "%X",
                                ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle].CloseTime
                            )
    GetInst("UIManager"):Open(
        "CommonHelp",
        {
            textTitle = GetS(self.define.DetailBtnString[self.model:GetCurOpenSubPage()][1]),
            textContent = GetS(self.define.DetailBtnString[self.model:GetCurOpenSubPage()][2], beginS, endS)
        }
    )
end

--BattlePass角色旋转相关
function BattlePassCtrl:RotateBtnMouseDown()
    self.initActorViewAngle = self.define.ActorPanelView:getRotateAngle()
end

--BattlePass角色旋转相关
function BattlePassCtrl:RotateBtnMouseMove()
    local posX = self.define.ActorPanelView:getActorPosX()
    local posY = self.define.ActorPanelView:getActorPosY()
    local def = self.define.ShowSkinSetting

    if
        arg1 > posX - def.actorComparePos1 and arg1 < posX + def.actorComparePos1 and arg2 > posY - def.actorComparePos2 and
            arg2 < posY + def.actorComparePos3
     then
        local angle = arg1 - arg3
        if angle > def.actorCompareAngle then
            angle = angle - def.actorCompareAngle
        end
        if angle < -def.actorCompareAngle then
            angle = angle + def.actorCompareAngle
        end
        angle = angle + self.initActorViewAngle
        self.define.ActorPanelView:setRotateAngle(angle)
    end
end
