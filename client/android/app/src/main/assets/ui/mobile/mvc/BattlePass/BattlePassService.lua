--声明
local BattlePassService = Class("BattlePassService")

--实例
local instance = nil

--获取实例
function BattlePassService:GetInst()
    if instance == nil then
        instance = ClassList["BattlePassService"].instance()
    end
    return instance
end

--初始化
function BattlePassService:Init()
    self.define = {}
    self.data = {}
    self.data.LobbyRedPoint = -1
    self.data.curUin = 0
end

--获取定义
function BattlePassService:GetDef()
    return self.define
end

--获取data下的数据
function BattlePassService:GetData(tab, key)
    if not tab or not key then
        return {}
    end

    local data = self.data[tab]
    if not data then
        return {}
    end

    return data[key]
end

--function BattlePassService:Getserver()
--功能：BattlePass通信服务器ip获取
function BattlePassService:Getserver()
    if not self.serverurl then
        self.serverurl = g_http_common
    end

    return self.serverurl
end

--function BattlePassService:ReportEvent(str_event)
--功能：BattlePass任务完成触发上报至服务器（非大数据上报）
--参数：
--str_event：所完成的任务
function BattlePassService:ReportEvent(str_event)
    local url = self:Getserver() .. "miniw/battlepass?act=task_cb&events=" .. tostring(str_event)
    url = UrlAddAuth(url)
    local function callback(ret, userdata)
        Log("BattlePassService:ReportEvent(str_event) " .. userdata)
        Log(tostring(ret))
    end
    ns_http.func.rpc(url, callback, str_event, nil, true)
end

--function BPReceiveRewardCallBack(ret)
--功能：BattlePass领取基础配置信息（缓存拉取）
function LoadBattlePassBasicConf()
    if not (ns_battle_pass_conf and ns_battle_pass_conf.battle_pass) then
        WWW_file_battle_pass_config()
        threadpool:wait(1.5)
    end
    --local url = "42.193.147.69:8090" .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_season_conf"
    --local url = g_http_common .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_season_conf"
    --print("BattlePassDrawCtrl:ReqBPDraw(payId, nickName, callback) ", url)
    --ns_http.func.rpc(url, BPGetBasicConfCallBack, nil, nil, true)

    _G.BattlePassConf = nil
    if ns_battle_pass_conf and ns_battle_pass_conf.battle_pass then
        _G.BattlePassConf = {}
        local curSeason = 0
        local curTime = getServerNow()
        while curSeason < #ns_battle_pass_conf.battle_pass.BaseSetting do
            if ns_battle_pass_conf.battle_pass.BaseSetting[curSeason + 1].OpenTime < curTime then
                curSeason = curSeason + 1
            else
                break
            end
        end
        _G.BattlePassConf.seasonTitle = curSeason
        _G.BattlePassConf.seasonOpen =
            ns_battle_pass_conf.battle_pass.BaseSetting[curSeason].OpenTime <= curTime and
            ns_battle_pass_conf.battle_pass.BaseSetting[curSeason].CloseTime >= curTime
        _G.BattlePassConf.BaseSetting = ns_battle_pass_conf.battle_pass.BaseSetting
        _G.BattlePassConf.mission = ns_battle_pass_conf.battle_pass.BaseSetting[curSeason].Mission
        _G.BattlePassConf.reward_len = #ns_battle_pass_conf.battle_pass.Level
        _G.BattlePassConf.level = ns_battle_pass_conf.battle_pass.Level
        _G.BattlePassConf.draw = ns_battle_pass_conf.battle_pass.Draw
        _G.BattlePassConf.rewardList = ns_battle_pass_conf.battle_pass.Reward
        _G.BattlePassConf.reward_icon = {
            [1] = {},
            [2] = {}
        }
        for k, v in pairs(ns_battle_pass_conf.battle_pass.BaseSetting[curSeason].GeneralReward) do
            _G.BattlePassConf.reward_icon[1][k] = v
        end
        for k, v in pairs(ns_battle_pass_conf.battle_pass.BaseSetting[curSeason].BattlePassReward[1]) do
            _G.BattlePassConf.reward_icon[2][k] = v
        end
    end
end

--function LoadBattlePassSeasonInfo()
--功能：拉取BattlePass玩家账号信息
function LoadBattlePassSeasonInfo()
    if _G.BattlePassConf.seasonOpen then
        local function BPGetBasicInfoCallBack(ret)
            if not ret or not ret[1] or ret[1].ret == -1 then
                Log("BP get ret error")
                ShowGameTipsWithoutFilter(GetS(35206))
            elseif ret[1].ret == 0 then
                _G.BattlePassInfo = _G.BattlePassInfo or {}
                _G.BattlePassInfo.data = ret.data
            elseif ret[1].ret == 1 then
                --这块是服务器错误码混用了，导致无法区分赛季未开启与网络错误情况，这里先判断是否在BP里防止影响体验
                if not getglobal("BattlePass"):IsShown() then
                    ShowGameTipsWithoutFilter(GetS(70020))
                end
            elseif ret[1].ret == 23 then
                --版本太低
                if not getglobal("BattlePass"):IsShown() then
                    ShowGameTipsWithoutFilter(GetS(70074))
                end
            elseif ret[1].ret == 24 then
                _G.BattlePassConf.seasonOpen = false
                --当前没有活动赛季进行中
                if not getglobal("BattlePass"):IsShown() then
                    ShowGameTipsWithoutFilter(GetS(70020))
                end
            else
                Log("BP get ret error")
                ShowGameTipsWithoutFilter(GetS(35206))
            end
            ShowLoadLoopFrame(false)
        end
        --local url = "42.193.147.69:8090" .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_season_info"
        local url = g_http_common .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_season_info"
        print("BattlePassDrawCtrl:ReqBPDraw(payId, nickName, callback) ", url)
        ns_http.func.rpc(url, BPGetBasicInfoCallBack, nil, nil, true)
    end
    LoadLastSeasonInfo()
end

--function LoadLastSeasonInfo()
--功能：拉取BattlePass玩家上赛季信息
function LoadLastSeasonInfo()
    local function BPGetLastSeasonInfoCallBack(ret)
        if ret and ret[1] and ret[1].ret == 0 then
            _G.BattlePassInfo.data.last_seaon_info = ret.data
        end
        ShowLoadLoopFrame(false)
    end
    local url = g_http_common .. "/miniw/battlepass?&" .. http_getS1Map() .. "&act=get_last_season_info"
    print("LoadLastSeasonInfo", url)
    ns_http.func.rpc(url, BPGetLastSeasonInfoCallBack, nil, nil, true)
end

--function LoadBattlePassSeasonInfo()
--功能：重置BattlePass数据
function ResetBattlePassConf()
    _G.BattlePassInfo = {}
    _G.BattlePassConf = {}
end

--function BattlePassService:BattlePassRedPointState()
--功能：外部接口，提供查询是否显示红点的功能
function BattlePassService:BattlePassRedPointState()
    if
        (not ns_shop_config2) or (not ns_shop_config2.battle_pass_sell) or
            (not ns_shop_config2.battle_pass_sell.BPRedDay) or
            ns_shop_config2.battle_pass_sell.BPRedDay == 0
     then
        return false
    end
    if AccountManager:getUin() ~= self.data.curUin then
        self.data.curUin = AccountManager:getUin()
        self.data.LobbyRedPoint = -1
    end
    if self.data.LobbyRedPoint < 0 then
        self:BattlePassGetRedPointInfo()
        local waitTime = 0
        while self.data.LobbyRedPoint < 0 and waitTime < 3 do
            threadpool:wait(1)
            waitTime = waitTime + 1
        end
    end
    return self.data.LobbyRedPoint == 1
end

--function BattlePassService:BattlePassGetRedPointInfo()
--功能：获取是否显示红点相关信息
function BattlePassService:BattlePassGetRedPointInfo()
    local url = self:Getserver() .. "miniw/battlepass?act=get_redpoint"
    url = UrlAddAuth(url)
    local function callback(ret)
        self.data.LobbyRedPoint = (ret and ret.data) or 0
        Log("BattlePassGetRedPointInfo")
    end
    ns_http.func.rpc(url, callback, nil, true)
end

--注册奖励监听
function BattlePassService:BattlePassRewardRegisterServiceListeners()
    local function BattlePassRedPointListen_CallBack(param)
        local data = param
        if data and data.data then
            self.data.LobbyRedPoint = tonumber(data.data) or 0
        end
    end
    if AccountManager and type(AccountManager.service) == "table" then
        AccountManager.service:listento("battlepass.reward", BattlePassRedPointListen_CallBack) --推送改成结果
    end
end

function BattlePassService:BattlePassRedPointSwitch(flag)
    self.data.LobbyRedPoint = flag or -1
end
