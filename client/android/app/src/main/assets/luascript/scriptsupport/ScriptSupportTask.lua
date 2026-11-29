
-- 定义开发者同步操作(ID可修改)
_G.SSTASKID = {
    HOST_TRIGGEREVENT = 1, -- 触发器事件
    HOST_RECEIVETASK = 2, -- 接受任务

    PLAYER_ADVERTISING = 10000 + 1, -- 播放广告
    PLAYER_APPENDSPEED = 10000 + 2, -- 附加速度
    PLAYER_ADVERTISING_CALLBACK = 10000 + 3, -- 播放广告(回调)
    PLAYER_PLAY_ACT = 10000 + 4, -- 播放动作
    PLAYER_SHOW_TIMERWND = 10000 + 5, -- 显示计时器窗口
    ACTOR_SHOW_NAME = 10000 + 6, -- 显示昵称
    ACTOR_SET_NAME = 10000 + 7, -- 设置昵称
    WORLD_SET_LIGHT = 10000 + 8, -- 设置光照
    TEAM_RESULTS = 10000 + 9, -- 设置队伍结果
}
local DataJsonLenMax = 512

-- 定义开发者任务，将开发者任务同步到客机
_G.ScriptSupportTask = {

    -- 任务处理注册
    TaskReg = {
        -- host
        [SSTASKID.HOST_TRIGGEREVENT] = 'Host_TriggerEvent',
        [SSTASKID.HOST_RECEIVETASK] = 'Host_ReceiveTask',
        -- player
        [SSTASKID.PLAYER_ADVERTISING] = 'Player_PlayAD',
        [SSTASKID.PLAYER_APPENDSPEED] = 'Player_AppendSpeed',
        [SSTASKID.PLAYER_ADVERTISING_CALLBACK] = 'Player_PlayAD_Callback',
        [SSTASKID.PLAYER_PLAY_ACT] = 'Player_PlayAct',
        [SSTASKID.PLAYER_SHOW_TIMERWND] = 'Player_ShowTimerWnd',
        [SSTASKID.ACTOR_SHOW_NAME] = 'Actor_ShowNickName',
        [SSTASKID.ACTOR_SET_NAME] = 'Actor_SetNickName',
        [SSTASKID.WORLD_SET_LIGHT] = 'World_setLightByPos',
        [SSTASKID.TEAM_RESULTS] = 'Team_setGameResult',
    },

    constructor = function(self)
    end,

    -- 执行回调同步回主机
    -- taskid : number : 同步操作类型(参考：SSTASKID)
    -- tdata : table or nil : 操作相关参数
    -- [return] : boolean : 成功/失败
    reportTaskToHost = function(self, taskid, tdata)
        if not self.TaskReg[taskid] then
            assert(false)
            return false
        end

        -- 编码
        local paramjson = ScriptSupportCtrl:tableToJson(tdata) or ''
        if string.len(paramjson) > DataJsonLenMax then
            assert(false)
            return false
        end

        -- 同步
        if WorldMgr and WorldMgr.syncSSTaskToHost then
            local ret = WorldMgr:syncSSTaskToHost(taskid, paramjson)
            if ret then
                return true
            end
        end
        --assert(false)
        return false
    end,

    -- 主机处理同步执行任务
    -- playerid : number : 上报的玩家uin
    -- taskid : number : 同步操作类型(参考：SSTASKID)
    -- paramjson : string : 操作相关参数
    receiveTaskForHost = function(self, playerid, taskid, paramjson)
        if not playerid then
            return
        end

        -- 解码
        local tdata = ScriptSupportCtrl:jsonToTable(paramjson) or {}

        -- 执行
        local funcname = self.TaskReg[taskid]
        local func = funcname and self[funcname]
        if func then
            func(self, playerid, tdata)
        end
    end,

    -- 同步任务给客机执行
    -- playerid : number : 玩家uin(nil or 0 表示全部玩家)
    -- taskid : number : 同步操作类型(参考：SSTASKID)
    -- tdata : table or nil : 操作相关参数
    -- [return] : boolean : 成功/失败
    sendTaskToPlayer = function(self, playerid, taskid, tdata)
        playerid = playerid or 0 -- nil表示全部广播

        if not self.TaskReg[taskid] then
            assert(false)
            return false
        end

        -- 编码
        local paramjson = ScriptSupportCtrl:tableToJson(tdata) or ''
        if string.len(paramjson) > DataJsonLenMax then
            assert(false)
            return false
        end

        -- 同步
        if WorldMgr and WorldMgr.syncSSTaskToPlayer then
            local ret = WorldMgr:syncSSTaskToPlayer(playerid, taskid, paramjson)
            if ret then
                return true
            end
        end
        --assert(false)
        return false
    end,

    -- 客机处理同步执行任务
    -- taskid : number : 同步操作类型(参考：SSTASKID)
    -- paramjson : string : 操作相关参数
    receiveTaskForPlayer = function(self, taskid, paramjson)
        local playerid = CurMainPlayer and CurMainPlayer:getUin()
        if not playerid then
            return
        end

        -- 解码
        local tdata = ScriptSupportCtrl:jsonToTable(paramjson) or {}

        -- 执行
        local funcname = self.TaskReg[taskid]
        local func = funcname and self[funcname]
        if func then
            func(self, playerid, tdata)
        end
    end,

    -- 同步任务给全体客机执行
    -- taskid : number : 同步操作类型(参考：SSTASKID)
    -- tdata : table or nil : 操作相关参数
    -- [return] : boolean : 成功/失败
    sendTaskToAll = function(self, taskid, tdata)
        return self:sendTaskToPlayer(0, taskid, tdata)
    end,

    -- 事件
    Host_TriggerEvent = function(self, playerid, tdata)
        local eventname = tdata.name
        local eventparams = tdata.params or {}
        if not eventname then
            return
        end

        -- 触发事件的对象改为目标
        eventparams.eventobjid = playerid

        ScriptSupport_TriggerEvent(eventname, eventparams)
    end,

    -- 接收任务
    Host_ReceiveTask = function(self, playerid, tdata)
        local taskname = tdata and tdata[1]
        if not taskname then
            return
        end

        local paramjson = ScriptSupportCtrl:tableToJson(tdata) or ''

        -- 触发task，直接调用api
        scriptsupport.ss_call_api("Task", "receive", paramjson)
    end,

    -- 播放广告
    Player_PlayAD = function(self, playerid, tdata)
        local adname = tdata.adname
        local callbackevent = tdata.triggerevent
        if not adname or not callbackevent then
            return
        end

        ScriptSupportFunc:playAdvertisingForSelf(adname, callbackevent)
    end,

    -- 播放广告(回调)
    Player_PlayAD_Callback = function(self, playerid, tdata)
        local adname = tdata.adname
        local taskname = tdata.taskname
        if not adname or not taskname then
            return
        end

        ScriptSupportFunc:playAdvertisingTaskForSelf(adname, taskname)
    end,

    -- 附加速度
    Player_AppendSpeed = function(self, playerid, tdata)
		if CurMainPlayer then
			CurMainPlayer:setMotionChange(tdata.vx, tdata.vy, tdata.vz, true)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
    end,

    -- 播放玩家动作
    Player_PlayAct = function(self, playerid, tdata)
        local objid = tdata.objid
        local actid = tdata.actid
        if not objid or not actid then
            return ErrorCode.FAILED
        end

        if CurWorld then
            local actor = CurWorld:getActorMgr():findActorByWID(objid)
            if actor and actor.playActForTrigger then
                if actor:playActForTrigger(actid) then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 显示计时器窗口
    Player_ShowTimerWnd = function(self, playerid, tdata)
        local time = tdata.time
        local title = tdata.title
        local wndrunmode = tdata.wndrunmode
        if SetSSTimerUI then
            SetSSTimerUI(time, title, wndrunmode)
        end
    end,

    -- 显示昵称
    Actor_ShowNickName = function(self, playerid, tdata)
        local objid = tdata.targetid
        local show = tdata.show
        local actor = CurWorld:getActorMgr():findActorByWID(objid)
		if actor and actor.showNickName  then
			actor:showNickName(show)
		end
    end,

    -- 设置昵称
    Actor_SetNickName = function(self, playerid, tdata)
        local objid = tdata.targetid
        local name = tdata.name
        local actor = CurWorld:getActorMgr():findActorByWID(objid)
        if actor and actor.setNickName then
            if DefMgr:checkFilterString(name) then
                name = "****"
            end
			actor:setNickName(name)
		end
    end,

    World_setLightByPos = function(self, playerid, tdata)
        if CurWorld.setBlockLightEx then
            CurWorld:setBlockLightEx(tdata.x,tdata.y,tdata.z,tdata.lv)
        end
    end,

    Team_setGameResult = function (self, playerid, tdata)
        local teamid = tdata.teamid
        local result = tdata.result
        if ClientCurGame.setTeamResults then 
            ClientCurGame:setTeamResults(teamid,result)
        end
    end

    
}
ScriptSupportTask:constructor() -- 构造


-- 处理开发者任务(主机收集)
_G.SSTaskReceiveForHost = function(uin, taskid, paramjson)
    ScriptSupportTask:receiveTaskForHost(uin, taskid, paramjson)
end
-- 处理开发者任务(客机处理)
_G.SSTaskReceiveForPlayer = function(taskid, paramjson)
    ScriptSupportTask:receiveTaskForPlayer(taskid, paramjson)
end
