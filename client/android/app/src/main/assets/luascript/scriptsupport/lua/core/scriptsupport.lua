if not class then return end 
_G.ScriptListenType = {
    ScriptListenTypeSilence     = 1,
    ScriptListenTypeFunctional  = 2,
}
_G.ScriptLang = {
    ScriptLangLua               = 0,
    ScriptLangPython            = 1,
    ScriptLangJavaScript        = 2,
}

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
        print("SS JSON.encode Error!", table.tostring(data))
        --assert(false)
        return ""
    end

    -- 检测长度
    if string.len(json) > 1024*100 then
        print(json)
        --assert(false)
    end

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
        print("SS JSON.decode Error!", json)
        --assert(false)
        return {}
    end

    if type(data) ~= "table" then
        --assert(false)
        return {}
    end

    return data
end

class.define('ScriptSupport', {
    --{{{
    cfg = nil,
    stub = {},

    registry = {},

    listener_list = {},

    snap_list = {},

    --}}}

    constructor = function (self)
    end,

    init = function (self, c)
        self.cfg = c
        local stub = self.stub
        do --{{{ 注册游戏测的接口

            local services = c.services
            for servicename, v in pairs(services) do
                --{{{
                local methods = v.methods
                if methods then 
                    for methodname, vv in pairs(methods) do
                        if v.service and (vv.thread or false) == false then 
                            --直接调用的函数
                            stub[servicename] = stub[servicename] or {}
                            stub[servicename][methodname] = function (...)
                                --{{{
                                local ret = scriptsupport.call(servicename, methodname, table2json({...}))
                                local data = json2table(ret)
                                if next(data) then 
                                    return unpack(data)
                                else
                                    return ErrorCode.FAILED
                                end 
                                --}}}
                            end 
                        else
                            local timeout = vv.timeout or 10
                            local rpc = vv.rpc or 'twoway'
                            if rpc == 'oneway' then 
                                -- 单向, 没有返回值 
                                stub[servicename] = stub[servicename] or {}
                                stub[servicename][methodname] = function (...)
                                    scriptsupport.send(table2json({0, servicename, methodname, 0, threadpool:now(), {...}}))
                                end 
                            elseif rpc == 'twoway' then
                                -- 双向调用 
                                stub[servicename] = stub[servicename] or {}
                                stub[servicename][methodname] = function (...)
                                    local gid = gen_gid()
                                    scriptsupport.send(table2json({0, servicename, methodname, gid, threadpool:now(), {...}}))
                                    return threadpool:wait(gid, timeout)
                                end
                            else
                            end 
                        end 

                    end 
                end 
                --}}}
            end 
            scriptsupport.log('开发者侧接口 ', table.tostring(stub))

        end --}}}

        self:listento('on.snap.take', function (name)
            --{{{
            name = name or 'default'
            self.snap_list[name] = {
                registry = delegate(function ()
                    local t = {}
                    for k, v in pairs(self.registry) do t[k] = v end 
                    return t
                end ),
                listener_list = delegate(function ()
                    local t = {}
                    for k, v in pairs(self.listener_list) do t[k] = v end 
                    return t
                end ),
            }
            --}}}
        end )
        self:listento('on.snap.restore', function (name)
            --{{{
            name = name or 'default'
            local snap = self.snap_list[name]
            if snap then 
                local registry = snap.registry
                if registry then self.registry = registry end 
                local listener_list = snap.listener_list
                if listener_list then self.listener_list = listener_list end 
                self.snap_list[name] = nil
            else
            end 
            --}}}
        end )

        self:listento('on.reg', function (servicename, methodname, threadflag, lang)
            --{{{当收到其他语言注册服务的时候, 那么再本语言的stub中添加相应的函数
            if lang == ScriptLang.ScriptLangLua then return end 

            local c = self.cfg
            do --{{{ 
                if c.services and c.services[servicename] and c.services[servicename].methods and c.services[servicename].methods[methodname] then 
                    scriptsupport.log('命名冲突')
                    return ErrorCode.FAILED
                end 
            end --}}}

            local stub = wrapper.stub
            stub[servicename] = stub[servicename] or {}
            stub[servicename][methodname] = function (...)
                local ret = scriptsupport.call(servicename, methodname, table2json({...}))
                local data = json2table(ret)
                if next(data) then
                    return unpack(data)
                else
                    return ErrorCode.FAILED
                end
            end 
            --}}}
        end )

    end,

    --{{{ 注册游戏测的接口 

    reg = function (self, servicename, methodname, func, threadflag)
        local c = self.cfg
        do --{{{ 
            if c.services and c.services[servicename] and c.services[servicename].methods and c.services[servicename].methods[methodname] then 
                scriptsupport.log('命名冲突')
                return ErrorCode.FAILED
            end 
        end --}}}

        local stub = self.stub
        do --{{{ 把自己注册到树上
            stub[servicename] = stub[servicename] or {}
            stub[servicename][methodname] = func
        end --}}}

        local registry = self.registry
        do --{{{ 
            registry[servicename] = registry[servicename] or {}
            registry[servicename][methodname] = func
        end --}}}

        scriptsupport.reg(servicename, methodname, threadflag)
        return ErrorCode.OK

    end,

    call = function (self, servicename, methodname, ...)
        --{{{
        local registry = self.registry
        local f = registry and registry[servicename] and registry[servicename][methodname]
        if type(f) == 'function' then 
            local a = json2table(content)
            return table2json({f(unpack(a))})
        end 
        return ""
        --}}}
    end,

    --}}}



    --{{{ 监听事件 

    listento = function (self, msgid, func, listen_type)
        --{{{
        self.listener_list[msgid] = func
        scriptsupport.listento(msgid, listen_type or ScriptListenType.ScriptListenTypeSilence)
        --}}}
    end,

    on = function (self, msgid, obevent)
        --{{{
        local f = msgid and self.listener_list[msgid]
        if type(f) == 'function' then
            threadpool:work(f, obevent)
        end 
        --}}}
    end,

    trigger = function (self, msgid, ...)
        --{{{
        return self.stub.scriptsupport.trigger(msgid, ...)
        --}}}
    end,

    --}}}


    --{{{ 快照 & 恢复
    --进地图的时候, 做个快照, 出地图的时候, 恢复之前的.
    --这个功能主要是, 很多reg和listento是地图相关的, 在地图里面是有意义的,出了地图就不应该存在了
    snap = function (self, name)
        --{{{
        return self.stub.scriptsupport.snap(name)
         
        --}}}
    end,
    restore = function (self, name)
        --{{{
        return self.stub.scriptsupport.restore(name)
        --}}}
    end,

    --}}}


})

_G.__game_to_dev_msg__ = function (msg)
    --{{{
    local t = json2table(msg)
    if next(t) then 
        local msg_type, servicename, methodname, seq, ts, args_or_result = unpack(t)
        args_or_result = args_or_result or {}
        if msg_type == 1 then 
            if seq ~= 0 then threadpool:notify(seq, unpack(args_or_result)) end 
        elseif msg_type == 0 then
            --请求消息, 请求消息调用开发者自定义的函数 .
            local stub = scriptsupport and scriptsupport.wrapper and scriptsupport.wrapper.stub
            local f = stub and stub[servicename] and stub[servicename][methodname]
            if f then 
                threadpool:work(function ()
                    local ret = {f(unpack(args_or_result))}
                    scriptsupport.send(table2json({1, servicename, methodname, seq, ts, ret}))
                end )
            else
                scriptsupport.send(table2json({1, servicename, methodname, seq, ts, {ErrorCode.FAILED}}))
            end 
        else
        end 
    end 
    --}}}
end 

_G.__game_to_dev_trigger__ = function (msgid, obevent)
    --{{{
    return scriptsupport.wrapper:on(msgid, obevent)
    --}}}
end 
_G.__game_to_dev_call__ = function (servicename, methodname, content)
    --{{{
    return scriptsupport.wrapper:call(servicename, methodname, content)
    --}}}
end

-- 调用API
_G.__game_call_api__ = function(modulename, methodname, paramjson)
    if SSCallApi then
        local ok, ret = pcall(SSCallApi, modulename, methodname, paramjson)
        if ok then
            return ret
        end
    end
end

-- 调用初始化触发器和开发者API
-- param : owid : number : 地图ID
-- param : debugToggle : boolean : 调试开关
-- param : loadMode : table : 加载模式
_G.__game_to_load_system__ = function(owid, debugToggle, loadMode)
    loadMode = loadMode or {}

    if SSTLoadTrigger then
        local ok = pcall(SSTLoadTrigger, owid, debugToggle, loadMode)
        if ok then
            return true
        end
    end
    return false
end