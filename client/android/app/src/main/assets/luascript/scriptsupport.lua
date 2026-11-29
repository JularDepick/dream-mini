-- 开发者可以同步调用游戏测提供的服务.
-- 开发者可以伪同步调用游戏测提供的服务.
--
-- 游戏测可以同步调用开发者注册的函数. 当前仅支持同步调用.

--开发者可以监听游戏测发出的事件.

if not loadwwwcache then return end 
local config = loadwwwcache('config')

local servicesconfig = config.services
local get_msg_cfg = function (servicename, methodname)
    --{{{
    local c = servicesconfig and servicesconfig[servicename]
    return  c and c.methods and c.methods[methodname], c
    --}}}
end 

-- JSON编码
-- param : data : table : 表格数据
-- return : @1 : string : JSON字符串
_G.table2json = _G.table2json or function(data)
    if type(data) ~= "table" then
        --assert(false)
        return ""
    end

    local ok, json = pcall(JSON.encode, JSON, data)
    if not ok then
        print("JSON.encode Error!", table.tostring(data))
        --assert(false)
        return ""
    end

    -- 检测长度
    -- if string.len(json) > 1024*100 then
    --     print(json)
    --     assert(false)
    -- end

    return json
end

-- JSON解码
-- param : json : string : JSON字符串
-- return : @1 : table : 表格数据
_G.json2table = _G.json2table or function(json)
    if type(json) ~= "string" or string.len(json) == 0 then
        --assert(false)
        return {}
    end

    local ok, data = pcall(JSON.decode, JSON, json)
    if not ok then
        print("JSON.decode Error!", json)
        --assert(false)
        return {}
    end

    if type(data) ~= "table" then
        --assert(false)
        return {}
    end

    return data
end


return class.define('ScriptSupport', {
    --{{{

    msglist = {},
    registry = {},
    listener_list = {},

    snap_list = {},

    constructor = function (self)
        do --{{{  init scriptsupport lua script 

            scriptsupport.load('luascript/scriptsupport/lua/core/class.lua', 0)
            scriptsupport.load('luascript/errorcode.lua', 0)
            scriptsupport.load('luascript/threadpool.lua', 0)
            scriptsupport.load('luascript/json.lua', 0)
            scriptsupport.load('luascript/scriptsupport/lua/core/base.lua', 0)
            scriptsupport.load('luascript/scriptsupport/lua/core/scriptsupport.lua', 0)

            scriptsupport.load('luascript/scriptsupport/lua/core/init.lua', 0)

        end --}}}
    end,
    OnInit = function (self)
        --{{{

        do --{{{  开固定数量的协程处理消息, 避免开发者发送海量消息
            local threadnum = 10 -- 3个太小了，远远不能满足，czh
            for i = 1, threadnum do
                threadpool:work(function ()
                    while true do 
                        --{{{
                        --process msglist
                        while true do 
                            local m = table.remove(self.msglist, 1)
                            if not m then break end 
                            local lang, msg_type, servicename, methodname, seq, ts, args_or_result = unpack(m)
                            if msg_type == 0 then 

                                local cfg, serviceconfig = get_msg_cfg(servicename, methodname)
                                local rpc = cfg and cfg.rpc or 'twoway'
                                if rpc == 'oneway' then 
                                    local code, ok = self.cluster.statics.overload(servicename, methodname, 1)
                                    if code == ErrorCode.OK and ok == true then 
                                        print('XXXXXXXXXXXXXXXX oneway 过载保护 超过设定的最大频率', servicename, methodname)
                                    else
                                        self.cluster[servicename][methodname](unpack(args_or_result))
                                    end
                                elseif rpc == 'twoway' then

                                    local code, ok = self.cluster.statics.overload(servicename, methodname, 1)
                                    if code == ErrorCode.OK and ok == true then 
                                        print('XXXXXXXXXXXXXXXX twoway  过载保护 超过设定的最大频率', servicename, methodname)
                                        scriptsupport.send(table2json({1, servicename, methodname, seq, ts, {ErrorCode.OVERLOAD}}), lang)
                                    else
                                        --{{{
                                        if serviceconfig.service then 
                                            local ret = {self.cluster[servicename][methodname](unpack(args_or_result))}
                                            scriptsupport.send(table2json({1, servicename, methodname, seq, ts, ret}), lang)
                                        else
                                            if cfg.simple == true or servicename == 'login' then 
                                                local ret = {self.cluster[servicename][methodname](unpack(args_or_result))}
                                                scriptsupport.send(table2json({1, servicename, methodname, seq, ts, ret}), lang)
                                            else
                                                local ret = {AccountManager:remote_call(servicename, methodname, unpack(args_or_result))}
                                                scriptsupport.send(table2json({1, servicename, methodname, seq, ts, ret}), lang)
                                            end 
                                        end 
                                        --}}}
                                    end
                                else
                                end 
                            elseif msg_type == 1 then
                            else
                            end 
                        end 
                        --}}}
                        threadpool:wait(0)
                    end 
                end )
            end 

        end --}}}

        do --{{{  init scriptsupport at dev side

            local clone = table.clone(config)
            do --{{{ 清理不想暴露给开发者的接口
                for servicename, svs in pairs(clone.services) do
                    if svs.open == false then 
                        clone.services[servicename] = nil
                    else
                        if svs.mpm then 
                            self.cluster.statics.flow_ctl(servicename, 600, 60, svs.mpm)
                        end 
                    end 
                end 
            end --}}}
            scriptsupport.init(table2json(clone))

        end --}}}


        do --{{{  init scriptsupport at game side
            -- dev 同步调用 game
            _G.__dev_to_game_call__ = function (servicename, methodname, msg)
                --{{{
                local cfg = get_msg_cfg(servicename, methodname)
                if cfg then 
                    --游戏测提供的接口
                    if cfg.thread == false then 
                        return table2json({self.cluster[servicename][methodname](unpack(json2table(msg)))})
                    else
                        return table2json({ErrorCode.FAILED, 'can not call directly !!'})
                        -- 不可以直接调用
                    end 
                else
                    local c = self.registry[servicename] and self.registry[servicename][methodname]
                    --开发者侧提供的接口
                    if c then 
                        if c[1] == 0 then 
                            return scriptsupport.call(servicename, methodname, c[2], msg)
                        else
                            --TODO 
                            
                        end 
                    end 
                end 
                --}}}
            end 
            _G.__dev_to_game_reg__ = function (servicename, methodname, threadflag, lang)

                --{{{
                self.registry[servicename] = self.registry[servicename] or {}
                self.registry[servicename][methodname] = {threadflag, lang}
                --}}}

                --TODO 把开发者自定义的服务也注册到cluster上面, 这样开发的自定义的函数也进了集群了

                self:trigger('on.reg', servicename, methodname, threadflag, lang)
            end

            -- dev 伪同步调用 game
            _G.__dev_to_game_msg__ = function (msg, lang)
                --{{{
                local o = json2table(msg)
                if #o >= 4 then 
                    --{{{
                    local msg_type, servicename, methodname, seq, ts, args_or_result = unpack(o)
                    args_or_result = args_or_result or {}

                    if msg_type == 0 then 
                        local cfg = get_msg_cfg(servicename, methodname)
                        --非法调用
                        if not cfg then return "" end 
                        if cfg and cfg.thread == false then 
                            local ret = table2json({self.cluster[servicename][methodname](unpack(args_or_result))})
                            return ret
                        end 
                        

                        if #self.msglist > 64 then return ErrorCode.TIMEOUT, ' 积累的消息太多了, 直接返回超时' end 

                        --限速检查

                        table.insert(self.msglist, {lang, msg_type, servicename, methodname, seq, ts, args_or_result})
                    elseif msg_type == 1 then
                        if seq and seq ~= 0 then threadpool:notify(seq, unpack(args_or_result)) end 
                    else
                    end 
                    --}}}
                end 
                --}}}
            end

            _G.__dev_to_game_listento__ = function (msgid, lang, listen_type)
                --{{{
                local listener_list = self.listener_list
                listener_list[msgid] = listener_list[msgid] or {{}}

                if listen_type == 1 then   --静默监听可以有多语言
                    --{{{
                    for i, v in ipairs (listener_list[msgid][listen_type]) do 
                        if v == lang then return end 
                    end 
                    table.insert(listener_list[msgid][listen_type], lang)
                    --}}}
                elseif listen_type == 2 then --功能行监听仅有一个
                    listener_list[msgid][listen_type] = lang
                else
                end 
                --}}}
            end 

            -- 触发开发者的监听的事件
            _G.__trigger__ = function (msgid, obevent)
                --{{{
                local code, listen_type = self:trigger(msgid, obevent)
                if code == ErrorCode.OK then 
                    return listen_type
                else
                    return 0
                end 
                --}}}
            end
            _G.__json_trigger__ = function (msgid, content)
                --{{{
                local listener_list = self.listener_list
                local l = listener_list[msgid]
                if l then 
                    local silence_list, functional_lang = unpack(l)
                    if functional_lang then 
                        scriptsupport.trigger(msgid, silence_list, content)
                    end 
                    if silence_list and #silence_list > 0 then 
                        for i, v in ipairs (silence_list) do 
                            scriptsupport.trigger(msgid, v, content)
                        end 
                    end 
                    return ErrorCode.OK, functional_lang and 2 or 1
                else
                    return ErrorCode.FAILED
                end
                --}}}
            end 

        end --}}}

        --}}}
    end,

    tick = function (self)
    end,

    --调用开发提供的服务


    --}}}
    --测试接口 

    call = function (self, servicename, methodname, ...)
        --{{{
        local c = self.registry[servicename] and self.registry[servicename][methodname]
        if c then 
            local threadflag, lang = unpack(c)
            if threadflag == 0 then 
                local str = scriptsupport.call(servicename, methodname, lang, msg)
                local data = json2table(str)
                if next(data) then 
                    return unpack(data)
                else
                    return ErrorCode.OK
                end 
            else
                if threadpool.running then 
                    local timeout = 10
                    local seq = gen_gid()
                    scriptsupport.send(table2json({0, servicename, methodname, seq, threadpool:now(), {...}}), lang)
                    return threadpool:wait(seq, timeout)
                else
                    return ErrorCode.FAILED, 'call not in thread'
                end 
            end 
        else
            return ErrorCode.FAILED, 'no such method'
        end 
        --}}}
    end,

    dofile = function (self, file)
        --{{{
        file = file or './res/luascript/scriptsupport/lua/test.lua'
        if not file:match('^%./') then file = './' .. file end 
        local f = io.open(file, 'r')
        if f then 
            local str = f:read('*a')
            f:close()
            local lang = 0
            if file:match('%.py') then 
                lang = 1
            elseif file:match('%.js') then
                lang = 2
            else
            end 
            threadpool:work(function () scriptsupport.dostring(str, lang) end )
            return ErrorCode.OK, ' run  ' .. file .. ' ok'
        else
            return ErrorCode.FAILED, 'file not found ' .. file
        end 
        --}}}
    end,

    dostring = function (self, str, lang)
        --{{{
        lang = lang or 0
        scriptsupport.dostring(str, lang)
        return ErrorCode.OK, ' dofile ok '
        --}}}
    end,
    dohttp = function (self, url)
        --{{{
        while not ns_http do threadpool:wait(0) end 
        if not url:match('/') then 
            url = url:gsub('%.lua', '')
            local updateurl = LuaInterface:geturl()
            updateurl = updateurl:gsub('/$','')
            url = updateurl .. '/' .. url .. '.lua'
        end 
        local timeout = 120
        local seq = gen_gid()
        ns_http.func.rpc_string(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end )
        local code, str = threadpool:wait(seq, timeout)
        if code == ErrorCode.OK and str then 
            local lang = 0
            if url:match('%.py') then 
                lang = 1
            elseif url:match('%.js') then
                lang = 2
            else
            end
            return self:dostring(str, lang)
        end
        return ErrorCode.FAILED
        --}}}
    end,

    trigger = function (self, msgid, obevent)
        --{{{
        local listener_list = self.listener_list
        local l = listener_list[msgid]
        if l then 
            local silence_list, functional_lang = unpack(l)
            if functional_lang then 
                scriptsupport.trigger(msgid, silence_list, obevent)
            end 
            if silence_list and #silence_list > 0 then 
                for i, v in ipairs (silence_list) do 
                    scriptsupport.trigger(msgid, v, obevent)
                end 
            end 
            return ErrorCode.OK, functional_lang and 2 or 1
        else
            return ErrorCode.FAILED
        end
        --}}}
    end,

    snap = function (self, name)
        --{{{
        name = name or 'default'
        self.snap_list[name] = {
            registry = delegate(function ()
                local t = {}
                for k, v in pairs(self.registry) do t[k] = v end 
                return t
            end),
            listener_list = delegate(function ()
                local t = {}
                for k, v in pairs(self.listener_list) do t[k] = v end 
                return t
            end ),
        }

        --通知下其他语言打下快照
        self:trigger('on.snap.take', name)

        return ErrorCode.OK, 'snap ok'
        --}}}
    end,

    restore = function (self, name)
        --{{{
        name = name or 'default'
        local snap = self.snap_list[name]
        if snap then 
            local registry = snap.registry
            if registry then self.registry = registry end 
            local listener_list = snap.listener_list
            if listener_list then self.listener_list = listener_list end 
            self.snap_list[name] = nil
            self:trigger('on.snap.restore', name)
            return ErrorCode.OK, 'snap restore ok'
        else
            return ErrorCode.FAILED, 'no such snap'
        end 
        --}}}
    end,
    
    -- 注册监听消息
    reg_event_listen = function(self, msg)
        --{{{
        scriptsupport.reg_event_listen(msg)
        --}}}
    end,
    unreg_event_listen = function(self, msg)
        --{{{
        scriptsupport.unreg_event_listen(msg)
        --}}}
    end,
    clear_event_listen = function(self)
        --{{{
        scriptsupport.clear_event_listen()
        --}}}
    end,

}, class.ServiceBase)

