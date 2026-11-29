if not class then return end
return class.define('ScriptSupportListenMgr', {

    -- 定义支持事件
    curdt = 0,
    spacedt = 1,
    constructor = function(self)
        --{{{
        self.canref = false
        self.refparam = {}
        self.events = {
            --[[
                {
                    targetid = id
                    reffunc = function , -- 刷新回调函数
                    {
                       func =  function,    --监听回调函数
                       param = paramdata,   --调用回调函数的参数（玩家自定义）
                       CurVal = value,      --当前回调函数的值
                       lastTick = value,    --上次刷新的时间戳(毫秒级)
                    },
                    {
                       func =  function,    --监听回调函数
                       param = paramdata,   --调用回调函数的参数（玩家自定义）
                       CurVal = value,      --当前回调函数的值
                       lastTick = value,    --上次刷新的时间戳(毫秒级)
                    },
                    ...
                }
            ]]--
        }
        self.curtime = 0;
        self.graphicsfinsh = nil 
        self.lastIndex = 1;
        --}}}
    end,
   
    setGraphicsCheckFinshFunc = function (self ,func)
        if type(func) == "function" then
            self.graphicsfinsh = func
        else
            self.graphicsfinsh = nil
        end
    end,

    ClearnAllLIsten = function (self,objid)
        self.events = {}
    end,

    -- 添加监听脚本参数  刷新的对象id 刷新函数 回调方法 , 回调参数信息  
    addScriptListen = function (self, objid,reffunc,funcs,param)
        if not objid then return end

        local insertobj = function (obj)
            for i = 1, #self.events do
                if obj.graphid == self.events[i].graphid then
                    self.events[i] = obj
                    return
                end
            end
            table.insert(self.events,obj)
        end

        local tmpParam = type(param) == "table" and copy_table(param) or param
        if type(funcs) == 'function' then
            local tab = {}
            tab.func = funcs
            tab.param = tmpParam
            tab.lastTick = self.curtime
            tab.CurVal = nil
            tab.reffunc = reffunc

            local obj = {}
            table.insert(obj,tab)
            obj.reffunc = reffunc
            obj.graphid = objid
            insertobj(obj)

        elseif type(funcs) == 'table' then
            local istrue = false
            local tick = self.curtime
            local obj = {}
            obj.reffunc = reffunc
            obj.graphid = objid
            for k, v in pairs(funcs) do
                if type(v) == 'function' then
                    istrue = true
                    local tab = {}
                    tab.func = v
                    tab.param = tmpParam
                    tab.lastTick = tick
                    tab.CurVal = nil
                    table.insert(obj,tab)
                else
                    local tab = {}
                    tab.func = nil
                    tab.param = nil
                    tab.lastTick = tick
                    tab.CurVal = v
                    table.insert(obj,tab)
                end
            end
            if istrue then
                insertobj(obj)
            end
        end
    end,

    --通过ID移除监听
    removeListenObjs = function (self,objids)
        local result = {}
        for match in (objids..'|'):gmatch("(.-)|") do
            table.insert(result, match)
        end
        for i = 1, #result do
            local id = tonumber(result[i])
            if id then
                for i = #self.events, 1 ,-1 do
                    if id == self.events[i].graphid then
                        table.remove(self.events,i)
                        break
                    end
                end
            end
        end
    end,

    -- 定时刷新
    Tick = function (self)
        if next(self.events) == nil then return end
        self.curtime = self.curtime + 1
        if self.curtime % 2 ~= 0 then return end
        if self.curtime > 999999999 then
            self.curtime = 0
        end

        local maxlen = #self.events
        if self.lastIndex >= maxlen then
            self.lastIndex = 1
        end

        if #self.events > 500 then
            maxlen = self.lastIndex + 500
        end

        local curtime = self.curtime
        local ref = false
        for i = self.lastIndex, maxlen do
            local value = self.events[i]
            if value then
                self.canref = false
                self.refparam = {}
                for i= 1, #value do
                    if value[i].func and (curtime - value[i].lastTick > 7 or not value[i].CurVal or self.curtime == 0) then
                        value[i].lastTick = curtime
                        local val = value[i].func(value[i].param)
                        table.insert(self.refparam,val)
                        if val and (not value[i].CurVal or value[i].CurVal ~= val )  then
                            value[i].CurVal = val
                            self.canref = true
                        end
                    else
                        table.insert(self.refparam, value[i].CurVal)
                    end
                end
    
                if self.canref and value.reffunc then
                    ref = true
                    value.reffunc(value.graphid,self.refparam)
                end
            end
            self.lastIndex = self.lastIndex + 1
        end

        if ref and self.graphicsfinsh then
            self.graphicsfinsh()
        end
       
    end,

}, class.Base)

