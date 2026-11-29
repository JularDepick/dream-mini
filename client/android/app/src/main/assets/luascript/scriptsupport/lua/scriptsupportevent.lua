if not class then return end
return class.define('ScriptSupportEvent', {

    eventList = nil, -- 存储已经注册的事件
    eventFuncId = 0, -- 当前有效的funcid

    -- 定义支持事件
    events = {}, -- 旧版数据，留着

    constructor = function(self)
        --{{{
	    self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub
        --}}}
    end,

    registerEvent_Block = function(self, eventname, func, conditions)
        if not func then
            return
        end

        local function getfunc(func, blockid)
            return function(param)
                local bid = param.blockid
                if bid == blockid then
                    return func(param)
                end
            end
        end

        local function unpackBlockid(conditions)
            local contype = type(conditions)
            if contype == 'table' then
                for i, v in ipairs(conditions) do
                    unpackBlockid(v)
                end
            elseif contype == 'number' then
                local blockid = conditions
                -- set
                coroutine.yield(blockid)
            end
        end
    
        local co = coroutine.create(unpackBlockid)
        local ret, blockid = coroutine.resume(co, conditions)
        while ret do
            --local target = tostring(blockid)
            --self:registerEvent(eventname, func, target)
            local newfunc = getfunc(func, blockid)
            self:registerEvent(eventname, newfunc)
            ret, blockid = coroutine.resume(co)
        end

    end,

    -- 注册需要监听的消息
    register = function(self, eventdata)
        print("register script support event.")

        local SSEvent = _G.ScriptSupportEvent
        SSEvent:registerEvent('Game.Load', eventdata.event_game_loaded)
        SSEvent:registerEvent('Game.Start', eventdata.event_game_started)
        SSEvent:registerEvent('Game.Run', eventdata.event_game_run)
        SSEvent:registerEvent('Game.End', eventdata.event_game_ended)
        SSEvent:registerEvent('Game.TimeOver', eventdata.event_game_timeover)

        SSEvent:registerEvent('Player.Init', eventdata.event_player_inited)
        SSEvent:registerEvent('Player.Die', eventdata.event_player_dead)
        SSEvent:registerEvent('Player.Revive', eventdata.event_player_revived)
        SSEvent:registerEvent('Player.JoinTeam', eventdata.event_player_enterteam)

        --SSEvent:registerEvent('Actor.Die', eventdata.event_mob_dead, {actorid=?})
        SSEvent:registerEvent('Actor.Die', eventdata.event_mob_dead)
        SSEvent:registerEvent('Actor.Die', eventdata.event_actor_dead)

        SSEvent:registerEvent_Block('Block.Add', eventdata.event_block_added, eventdata.reg_added_listen_conditions)
        SSEvent:registerEvent_Block('Block.Remove', eventdata.event_block_removed, eventdata.reg_removed_listen_conditions)
        SSEvent:registerEvent_Block('Block.PlaceBy', eventdata.event_block_placedby, eventdata.reg_placedby_listen_conditions)
        SSEvent:registerEvent_Block('Block.DestroyBy', eventdata.event_block_destroyedby, eventdata.reg_destroyedby_listen_conditions)
        SSEvent:registerEvent_Block('Block.Trigger', eventdata.event_block_trigger, eventdata.reg_trigger_listen_conditions)
        --SSEvent:registerEvent_Block('Block.ActorCollide', eventdata.event_block_actorcollided, eventdata.reg_actorcollided_listen_conditions)
        --SSEvent:registerEvent_Block('Block.ActorWalking', eventdata.event_block_actorwalking, eventdata.reg_actorwalking_listen_conditions)
        SSEvent:registerEvent_Block('Block.Fertilize', eventdata.event_block_fertilized, eventdata.reg_fertilized_listen_conditions)
    
        SSEvent:registerEvent_Block('Block.Dig.Begin', eventdata.event_block_begindig, eventdata.reg_begindig_listen_conditions)
        SSEvent:registerEvent_Block('Block.Dig.End', eventdata.event_block_endeddig, eventdata.reg_endeddig_listen_conditions)
        SSEvent:registerEvent_Block('Block.Dig.Cancel', eventdata.event_block_canceldig, eventdata.reg_canceldig_listen_conditions)
    
        --SSEvent:registerEvent('Chunk.Produce', eventdata.event_chunk_produced)

        SSEvent:registerEvent('Backpack.ReceiveInitialItems', eventdata.event_backpack_inititems)
        SSEvent:registerEvent('Player.AddItem', eventdata.event_backpack_additem)

    end,

    -- 监听事件 - 游戏初始化时调用
    --[[
        event = {
            infos = {
                [<funcid>] = <func>,
            },
            respondmaker = function(obevent : ObserverEvent) end,
        }
    ]]
    listenEvent = function(self, msg, event)
        -- 响应事件方法生成器
        local function getRespondEvent_Json(infos)
            return function(obevent)
                local param_def = observer_event_table(obevent) or {}
                local param = copy_table(param_def)
    
                --print("1 _G.CurEventParam(" .. tostring(_G.CurEventParam) .. ")=" .. JSON:encode(_G.CurEventParam or {}))
                --print("2 CurEventParam(" .. tostring(CurEventParam) .. ")=" .. JSON:encode(CurEventParam or {}))
                --print("3 _ScriptFenv_.CurEventParam(" .. tostring(_ScriptFenv_.CurEventParam) .. ")=" .. JSON:encode(_ScriptFenv_.CurEventParam or {}))
                CurEventParam = SSTParseParam(param_def)
                --print("4 _G.CurEventParam(" .. tostring(_G.CurEventParam) .. ")=" .. JSON:encode(_G.CurEventParam or {}))
                --print("5 CurEventParam(" .. tostring(CurEventParam) .. ")=" .. JSON:encode(CurEventParam or {}))
                --print("6 _ScriptFenv_.CurEventParam(" .. tostring(_ScriptFenv_.CurEventParam) .. ")=" .. JSON:encode(_ScriptFenv_.CurEventParam or {}))
                for _, eventdata in pairs(infos) do
                    local callback = eventdata.callback
                    if eventdata.modpacketid then
                        SSTFillPluginData(param, param_def, eventdata.modpacketid)
                    end
                    SSTParseParamEx(CurEventParam, param,eventdata.modpacketid)
                    local ok, errorlog = pcall(callback, param)
                    if not ok then
                        print("SS ERROR! event callback do failed!", errorlog)
                    end
                end
                CurEventParam = {}
            end
        end

        local funcmaker = event.respondmaker or getRespondEvent_Json

        local infos = event.infos
        if infos and next(infos) then
            local funcg = funcmaker(infos)
            self.wrapper:listento(msg, funcg, ScriptListenType.ScriptListenTypeSilence)
            self.Mini.scriptsupport.reg_event_listen(msg)
        end
    end,
    listenEventList = function(self)
        if not self.eventList then
            return
        end

        for msg, event in pairs(self.eventList) do
            --print('=== msg=', msg)
            --print('=== event=', event)
            self:listenEvent(msg, event)
        end
    end,

    -- 增加注册事件
    addEvent = function(self, msg, eventdata)
        self.eventList = self.eventList or {}

        self.eventFuncId = self.eventFuncId + 1
        local funcid = self.eventFuncId

        local event = self.eventList[msg] or {}
        event.infos = event.infos or {}
        event.infos[funcid] = eventdata
        self.eventList[msg] = event
        return funcid
    end,

    -- 增加动态注册事件(执行一次)
    addDynamicEventOnce = function(self, msg, eventdata)
        self.eventList = self.eventList or {}

        self.eventFuncId = self.eventFuncId + 1
        local funcid = self.eventFuncId

        -- 修改方法
        local callback_origin = eventdata.callback
        eventdata.callback = function(...)
            callback_origin(...)
            if ScriptSupportEvent then
                ScriptSupportEvent:removeEvent(msg, funcid) -- 移除事件
            end
        end

        -- 插入
        local event = self.eventList[msg] or {}
        event.infos = event.infos or {}
        event.infos[funcid] = eventdata
        self.eventList[msg] = event

        -- 同步监听
        self:listenEvent(msg, event)
        return funcid
    end,

    -- 移除注册事件(更新监听)
    removeEvent = function(self, msg, funcid)
        local event = self.eventList and self.eventList[msg]
        local infos = event and event.infos
        if not infos or not infos[funcid] then
            return
        end
        
        infos[funcid] = nil

        if next(infos) then
            -- 监听同步：重新注册
            self:listenEvent(msg, event)
        else
            -- 监听同步：事件需要被注销掉
            self.wrapper:listento(msg, nil)
            self.Mini.scriptsupport.unreg_event_listen(msg)
        end
    end,

    -- 移除注册事件(事件类型)
    removeEventByMsg = function(self, msg)
        if not self.eventList or not self.eventList[msg] then
            return
        end

        self.eventList[msg] = nil

        -- 监听同步：事件需要被注销掉
        self.wrapper:listento(msg, nil)
        self.Mini.scriptsupport.unreg_event_listen(msg)
    end,

    -- 移除全部注册事件
    removeAllEvent = function(self)
        self.eventList = nil
    end,

    -- 参数转换
    -- eventname to "Block.Trigger?123&100"
    transEventParam = function(self, eventname, ...)
        local param
        for _, v in ipairs{...} do
            param = param and (param .. '&') or ''
            param = param .. tostring(v)
        end
        
        if param then
            return eventname .. '?' .. param
        else
            return eventname
        end
    end,

    -- 增加注册事件(监听延迟调用)
    -- eventname : string : 事件名称 - "Block.Trigger"
    -- func : function(param) end : 事件触发回调函数
    -- [return] : funcid : number : 方法ID，注销时用到
    registerEvent = function(self, eventname, func)
        if type(func) ~= 'function' or not eventname then
            return
        end

        -- 文件名
        local errortip = __FILE__
        local ssmod = __ssmod__
        local modpacketid = __modpacketid__

        -- 添加插件局部触发器
        if ssmod then
            local key, val = next(ssmod)
            if type(key) == "string" and type(val) == "number" then
                eventname = eventname .. "?" .. key .. "=" .. tostring(val)
            end
        end

        local function func_ex(param)
            local ok, errorlog = pcall(func, param)
            if not ok then
                SSScriptErrorPrint(errorlog, errortip, "RUN ERROR(event)!")
            end
        end

        return self:addEvent(eventname, {
            callback = func_ex,
            ssmod = ssmod,
            modpacketid = modpacketid,
        })
    end,

    -- 增加注册事件(触发器不输出运行错误)
    -- eventname : string : 事件名称 - "Block.Trigger"
    -- func : function(param) end : 事件触发回调函数
    -- [return] : funcid : number : 方法ID，注销时用到
    registerEvent_NoError = function(self, eventname, func)
        if type(func) ~= 'function' then
            return
        end

        local ssmod = __ssmod__
        local modpacketid = __modpacketid__
    
        -- 添加插件局部触发器
        if ssmod then
            local key, val = next(ssmod)
            if type(key) == "string" and type(val) == "number" then
                eventname = eventname .. "?" .. key .. "=" .. tostring(val)
            end
        end

        return self:addEvent(eventname, {
            callback = func,
            ssmod = ssmod,
            modpacketid = modpacketid,
        })
    end,

    -- 注册动态事件(触发一次)
    -- eventname : string : 事件名称 - "Block.Trigger"
    -- func : function(...) end : 事件触发回调函数
    regDynamicEventOnce = function(self, eventname, func)
        if type(func) ~= 'function' then
            return
        end

        local ssmod = __ssmod__
        local modpacketid = __modpacketid__

        return self:addDynamicEventOnce(eventname, {
            callback = func,
            ssmod = ssmod,
            modpacketid = modpacketid,
        })
    end,

    -- 注销注册事件(同步监听)
    -- eventname : string : 事件名称 - "Game.Start"
    unregEvent = function(self, eventname, funcid)
        self:removeEvent(eventname, funcid)
    end,

    -- 注销全部事件(同步监听)
    unregAllEvent = function(self)
        if self.eventList then
            for eventname in pairs(self.eventList) do
                self.wrapper:listento(eventname, nil)
            end 
        end
        self.Mini.scriptsupport.clear_event_listen()

        self:removeAllEvent()
    end,

    -- 触发事件
    -- eventname : string : 事件名
    -- param_def : table : 参数
    triggerEvent = function(self, eventname, param_def)
        local event = self.eventList and self.eventList[eventname]
        if event then
            local infos = event.infos
            if infos and next(infos) then
                local param = copy_table(param_def)
                CurEventParam = SSTParseParam(param_def)
                for _, eventdata in ipairs(infos) do
                    local callback = eventdata.callback
                    if eventdata.modpacketid then
                        SSTFillPluginData(param, param_def, eventdata.modpacketid)
                    end
                    SSTParseParamEx(CurEventParam, param,eventdata.modpacketid)
                    callback(param)
                end
                CurEventParam = {}
            end
        end
    end,

}, class.Base)

