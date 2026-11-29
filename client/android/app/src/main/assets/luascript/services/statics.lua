--[[
    统计服务
]]
if not class then return end 

class.define('FlowCtrl', {
    --{{{
    --成员变量{{{
    name = nil, --给流控起个名字, 便于管理
    valid = nil,


    --统计信息
    limit = 10, -- 每一个key在一个interval里面的上限
    timeout = 600, -- 如果超过timeout没有新的消息过来, 就取消这条key的流控
    key2ts = {}, --[[ key ---> time stamps
    key2ts = {
        [key1] = time_stamps_of_key1, --用来标记这条流控什么时候失效, 这个时间戳在dot的时候会更新
        [key2] = time_stamps_of_key2, 
    }
    ]]
    tc = 0, -- tick count
    interval = 1, --默认统计1秒的流量, 一个tick的时长是interval的十分之一
    key2statics = {}, --[[某个key,interval的流量, key可以是ip,deviceid或者其他东东, 例如可以限定一个ip一秒只允许1个注册消息
    key2statics = {
        [key1] = {flow_of_tick1, flow_of_tick2, ...}, --每个都是一个固定长度为10的数组,记录最近十个tick的流量. 那么一个interval里面的流量就是这10个tick的和
        [key2] = {flow_of_tick1, flow_of_tick2, ...},
    }
    ]]
    keylist = {}, --[[keylist存放所有的key, 之所以用keylist, 是因为per_sec可能是个巨大的表, 巨大的表使用 forkv 性能不好控制. fori方式比较好, 而且fori方式还可以被luajit jit掉
    keylist = {key1, key2, ... }
    ]]
    info = {
        --{{{
        get = function (self)
            local info = {}
            local keylist = self.keylist
            if keylist then 
                for i, key in ipairs (keylist) do 
                    local statics = self.key2statics[key]
                    local n = 0 
                    if statics then 
                        for i = 1, 10 do n = n + (statics[i] or 0) end  --求和
                    end 
                    info[key] = n
                end 
            end 
            return info
        end,
        --}}}
    },

    --成员变量}}}
    
    -- 支持配置 timeout, interval, limit
    constructor = function (self, cfg)
        --{{{
        self.timeout = cfg and cfg.timeout or self.timeout
        self.interval = cfg and cfg.interval or self.interval
        self.limit = cfg and cfg.limit or self.limit
        self.valid = true
        self.name = cfg and cfg.name or self.__cls__
        threadpool:work(function () self:loop() end )
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.valid = false
        self.key2ts = nil
        self.key2statics = nil
        self.keylist = nil
        --}}}
    end,
    --用来做超时检查, 支持 
    --{{{
    --本函数在loop中调用, 删除keylist中的一个key
    unctrl = function (self, idx)
        --{{{
        local keylist = self.keylist
        local key = keylist[idx]
        table.remove(keylist, idx)
        self.key2ts[key] = nil
        self.key2statics[key] = nil
        --}}}
    end,
    loop = function (self)
        --{{{
        local interval = self.interval
        local tick_interval = interval * 0.1 -- 一个tick而时间是一个interval的十分之一
        local keylist = self.keylist
        local key2ts = self.key2ts
        local key2statics = self.key2statics
        local timeout = self.timeout
        while self.valid do 
            local now = threadpool:now()
            self.tc = self.tc + 1
            local n = #keylist
            for i = n, 1, -1 do
                local key = keylist[i]
                local ts = key2ts[key]
                if not ts or now - ts >= timeout  then  --超时了, 清理这条流控记录{{{
                    self:unctrl(i)--}}}
                else --{{{
                    key2statics[key][self.tc % 10 + 1] = 0 --reset 当前tick的统计数据}}}
                end
                if i % 1000 == 0 then threadpool:wait(0.01) end  -- *分时操作* 休息一下, 慢慢干, 为了避免数组过大, 支持分时执行,每10毫秒,执行1000个
            end 
            --threadpool:wait(tick_interval) -- 等待下一个tick
            threadpool:wait(0.1) -- 等待下一个tick
        end 
        --}}}
    end,
    --}}}

    --过来打个点, 打开,考勤^_^
    dot = function (self, key, num)
        --{{{
        if not self.valid then return end --不生效, 也不要打卡 
        if not key then return end 
        local key2statics = self.key2statics
        if not key2statics[key] then 
            key2statics[key] = {}
            table.insert(self.keylist, key)
        end 
        local idx = self.tc % 10 + 1
        key2statics[key][idx] = (key2statics[key][idx] or 0) + (num or 1)

        self.key2ts[key] = threadpool:now()
        --}}}
    end,

    --是不是过载了??
    overload = function (self, key)
        --{{{
        if not self.valid then return false end  --本流控规则不生效
        local statics = self.key2statics[key]
        if statics then 
            local n = 0 
            for i = 1, 10 do n = n + (statics[i] or 0) end  --求和
            print('XXXXXXXXX overload check num:', n, ' limit:', self.limit)
            return n >= self.limit --流量是否超过了既定值
        else
            print('overload ', key, ' num:', 0, ' limit:', self.limit, ' isoverload:', false)
            return false
        end 
        --}}}
    end,
    --}}}
})


return class.define('Statics', {
    --成员变量{{{
    flows = {},
    --}}}
    --服务函数{{{
    -- 上限 = limit/interval
    flow_ctl = function (self, name, timeout, interval, limit)
        --{{{
        if self.flows[name] then self.flows[name].destroy() end 
        self.flows[name] = class.FlowCtrl.new({
            name = name,
            timeout = timeout,
            interval = interval,
            limit = limit,
        })
        return ErrorCode.OK
        --}}}
    end,
    flow_unctl = function (self, name)
        --{{{
        local o = name and self.flows[name]
        if o then o:destroy() end 
        return ErrorCode.OK
        --}}}
    end,
    overload = function (self, name, key, num)
        --{{{
        num = num or 1
        local o = name and key and self.flows[name]
        if o and o:overload(key) then 
            return ErrorCode.OK, true
        else
            self:flow(name, key, num)
            print('XXXXXXX ', self:info())
            return ErrorCode.OK, false
        end 
        --}}}
    end,
    flow = function (self, name, key, num)
        --{{{
        if not name or not key then return end 
        local o = self.flows[name]
        if o then o:dot(key, num) end 
        --}}}
    end,

    info = function (self)
        --{{{
        local t = {}
        for k, v in pairs(self.flows) do
            t[k] = v.info
        end 
        return ErrorCode.OK, t
        --}}}
    end,
    --}}}
}, class.ServiceBase)
