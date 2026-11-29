--此文件用来与C++交互 或者 全局接口
FLAG_FOR_BATTLE_PASS_BATTLE_REPORT = true --解决重复上报的问题

local lastUin = 0

--BattlePass事件上报（非大数据上报）
function BattlePassEventReportB(str_event)
    if
        check_apiid_ver_conditions(ns_shop_config2.battle_pass_sell) and ns_battle_pass_conf and
            ns_battle_pass_conf.battle_pass and
            ns_battle_pass_conf.battle_pass.BaseSetting and
            _G.BattlePassConf
     then
        local BPBaseSetting = ns_battle_pass_conf.battle_pass.BaseSetting[_G.BattlePassConf.seasonTitle]
        local curTime = os.time()
        if BPBaseSetting and BPBaseSetting.OpenTime < curTime and BPBaseSetting.CloseTime > curTime then
            if
                not (_G.BattlePassTaskEvents and _G.BattlePassTaskEvents[str_event]) or curTime % 50 == 1 or
                    lastUin ~= AccountManager:getUin()
             then
                lastUin = AccountManager:getUin()
                local url = g_http_common .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_use_task_state"
                local function task_stateCallback(ret)
                    _G.BattlePassTaskEvents = (ret and ret.tasks) or _G.BattlePassTaskEvents
                end
                ns_http.func.rpc(url, task_stateCallback, nil, nil, true)
            end
            if
                _G.BattlePassTaskEvents and _G.BattlePassTaskEvents[str_event] and
                    not _G.BattlePassTaskEvents[str_event].op_type
             then
                return
            end
            GetInst("BattlePassService"):ReportEvent(str_event)
        end
    end
end

--function ReceiveRewardTotal()
--功能：BattlePass领取所有可领奖励
function ReceiveRewardTotal()
    local function BPReceiveRewardCallBack(ret)
        if not ret then
            Log("BPGetBasicConfCallBack get ret error")
            ShowGameTipsWithoutFilter(GetS(3718))
        else
            ShowGameTipsWithoutFilter(GetS(3717))
            GetInst("BattlePassService"):BattlePassRedPointSwitch(0)
        end
        LoadBattlePassSeasonInfo()
        threadpool:wait(1.5)
        GetInst("UIManager"):GetCtrl("BattlePassReward"):Refresh()
    end
    local url = g_http_common .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=receive_reward_total"
    print("BattlePassDrawCtrl:ReqBPDraw(payId, nickName, callback) ", url)
    ns_http.func.rpc(url, BPReceiveRewardCallBack, nil, nil, true)
end

--创造模式计时统计
local BattlePassCreateModeTime = 0
local BattlePassCreateModeStart = 0
local BattlePassCreateModeEventTime = 30 * 60 --30分钟
--开始计时
function BattlePassInitCreateModeTick()
    BattlePassCreateModeStart = 0
    if CurWorld and CurWorld:isCreativeMode() then
        BattlePassCreateModeStart = getServerTime()
    end
end

--结束计时
function BattlePassEndCreateModeTick()
    local now = getServerTime()
    if BattlePassCreateModeStart > 0 and now > BattlePassCreateModeStart then
        BattlePassCreateModeTime = BattlePassCreateModeTime + (now - BattlePassCreateModeStart)
    end
    --上报
    if BattlePassCreateModeTime >= BattlePassCreateModeEventTime then
        BattlePassEventReportB("play_create_mod")
        BattlePassCreateModeTime = 0 --重置，重新累计
    end
end

--认证检查
function BattlePassCheckForAuth()
    local idCardInfo = AccountManager:idcard_info()
    if idCardInfo then
        --battlepass任务埋点--实名
        BattlePassEventReportB("auth_id")
    end

    if (AccountManager.hasBindedEmail and AccountManager:hasBindedEmail() == 1) then
        --battlepass任务埋点--邮箱
        BattlePassEventReportB("auth_mail")
    end

    if (AccountManager.hasBindedPhone and AccountManager:hasBindedPhone() == 1) then
        --battlepass任务埋点--手机
        BattlePassEventReportB("auth_phone")
    end
end

----------------------------以下是跳转接口-------------------------------------
function JumpToMailBind()
    if 0 == AccountSafetyManage:GetBindEmailState() then
        if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
            OpenPhoneBindPanel("Email", "Bind")
        else
            AccountFrameBindingEmailAcountBtn_OnClick()
        end
    end
end

function JumpToShopAdvert()
    ShopJumpTabView(11)
end

function JumpToStatus()
    OpenNewPlayerCenter(AccountManager:getUin())
    ExhibitionLeftTabBtnTemplate_OnClick(3)
end

function JumpToMapInfo()
    local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
    if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadRecentlyPlayedMaps()
        if ret then
            local mapInfo = recentlyOpenedWorldList:GetWorldListRecentlyByIndex(0)
            if mapInfo then
                global_jump_ui(25, mapInfo.m_worldid)
                return
            end
        end
    end
    global_jump_ui(11)
end

function JumpToShopRole()
    ShopJumpTabView(5)
end

function JumpToFriendMedal()
    ReqPlayerDatas(recentPlaymate.playerUins, respGetPlaymate, recentPlaymate.playerUins, {usecache = false})
    MapDownloadReportMgr:SetFriendDownloadType(2)
    local toUin = AccountManager:getUin()
    if recentPlaymate.playerUins and recentPlaymate.playerUins[1] then
        toUin = recentPlaymate.playerUins[1]
    end
    OpenNewPlayerCenter(toUin)
    ExhibitionLeftTabBtnTemplate_OnClick(4)
end
