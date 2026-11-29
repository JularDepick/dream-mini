-- *container.lua* for lua
if not loadwwwcache then return end 
local config = loadwwwcache('config')
local msgpack = loadwwwcache('MessagePack')
local class = loadwwwcache('class')
local threadpool = _G.threadpool
local class = _G.class
if not class then return end

local g_timestart = 1483200000000 -- 2017.1.1 0点

local ErrorCode = _G.ErrorCode
local StdioRoot = LuaInterface:getStdioRoot()

msgpack.set_number('float') -- lua 5.1的版本如果不设置float打包小数会报错
msgpack.set_array('without_hole')


local Status  = {'NONE', 'REGISTERSERVICES', 'REGISTERSTUBS', 'INIT', 'RUNNING', 'STOPPING', 'STOPPED', 'RELOADING', 'RELOADED'} --{{{
for i, v in ipairs (Status) do Status[v] = i end
--}}}

local WebSocketState = {
    --{{{
    READYSTATE_NONE = -1,
    READYSTATE_CONNECTING = 0,
    READYSTATE_OPEN = 1,
    READYSTATE_CLOSING = 2,
    READYSTATE_CLOSED = 3,
    --}}}
}


--websocket连接, 支持自动重连, 自动获取介入服务器地址,由服务器自动负载均衡.. 

class.define('WebSocketConnection', {
    --{{{
    socket = nil,
    msglist = nil,
    container = nil,
    url = nil,
    --sendlist = nil,
    delay = 0,
    valid = false,
    token = nil,--登录成功后,会获得一个token, 重连的时候可以拿token登录
    ip = nil,
    port = nil,
    is_doing_rpc = false, --是否正在rpc, 可以避免同时有多条消息, 单个链接, 单条rpc, 要等上个结果返回才进行下次rpc
    authed = false;

    auth_func = nil,
    errorcode = nil, --认证返回消息
    errorinfo = nil, --认证失败返回的信息

    timediff = 0, --服务器和客户端的时间差, srv - cli 

    sendts = nil, --发包的时间戳

    constructor = function (self, container)
        --{{{
        self.msglist = {}
        --self.sendlist = {}
        self.container = container
        --self.state = WebSocketState.NONE
        --}}}
    end,
    start = function (self)
        --{{{
        self.token = nil
        self.authed = false
        if self.valid then return end 
        self.valid = true
        if self.container.cfg.standalone == true then return end 
        --}}}
    end,
    heartbeat = function (self)
        --{{{
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        print('heartbeat 1111   netstate = ' , netstate)
        if netstate == 0 then 
            self.delay = 10 * 1000
            return ErrorCode.NETWORK_ERROR 
        end 
        --先等到链接ok
        local conn_seq = gen_gid()
        print('heartbeat 1111   conn_seq = ' , conn_seq)
        local code = threadpool:wait(conn_seq, 10, function ()
            if self.state == WebSocketState.READYSTATE_OPEN then threadpool:notify(conn_seq, ErrorCode.OK) end 
        end )
        print('heartbeat 2222 code = ' .. code)
        if code ~= ErrorCode.OK  then 
            self.delay = 10 * 1000
            return code 
        end 
        --发送心跳消息
        local seq = gen_gid()
        if self.token and not self.authed then 
            Log('heartbeat 33333 code = ' .. code)
            self:sendnow({0, seq, self.token})
        else
            Log('heartbeat 44444 code = ' .. code)
            self:sendnow({0, seq})
        end 
        print('heartbeat after sendnow')
        local msec = threadpool:msec()
        local code, result, other =  threadpool:wait(seq, 10)
        self.delay = threadpool:msec() - msec
        print('heartbeat ping delay ms: ' ..  (tostring(self.delay)) .. ' 心跳返回 ' ..tostring(code)  ..( other and table.tostring and table.tostring(other) or 'nil'))
        if code == ErrorCode.OK then 
            self.authed = true 
            if result and result ~= '' then self.sign = result end 
        elseif code == ErrorCode.ACCOUNT_AUTHINFO_NOT_OK then
            self.token = nil
            self.authed = nil
            self.sign = nil
        else
        end 
        if other then 
            self.other = other 
            --Log(' other = ' .. tostring(other.country) .. ' gFunc_setCountry = ' .. type(gFunc_setCountry))
            if other[1] and other[1].country and gFunc_setCountry then 
                gFunc_setCountry(other[1].country)
            end 
        end
        return code
        --}}}
    end,
    push = function (self, msg)
        table.insert(self.msglist, msg)
    end,
    recv = function (self)
        --{{{
        if #self.msglist > 0 then 
            local packdata = table.remove(self.msglist, 1) 
            if packdata then 
                local msg = self:decode(packdata)
                if msg and #msg ~= 6 then 
                    --{{{
                    local msg_type = msg[1]
                    if msg_type == 1 then 
                        local seq = msg[2]
                        local code = msg[3]
                        local result = msg[4]
                        local other = msg[5]
                        threadpool:notify(seq, code, result, other)
                    else
                        self.timediff = (msg[3] + g_timestart) - threadpool:msec() 
                        --回一个心跳消息
                        --print('服务端心跳')
                        if threadpool.running then 
                            self:sendnow({1, msg[2]})
                        else
                            threadpool:work(function () self:sendnow({1, msg[2]}) end )
                        end 
                    end 
                    --}}}
                    return nil
                else
                    --print('recv msg = ', msg)
                    return msg
                end 
            end 
        end 
        --}}}
    end,
    adjust_sec = function (self, sec)
        self.timediff = (sec - threadpool:now()) * 1000
    end,
    send = function (self, data)
        --{{{
        --print('发送数据', data)

        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('网络状态 netstate = ' ..  netstate)
        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 

        local ostime = os.time()

        self.sendts = self.sendts or ostime

        --print('距离上次发包时间间隔:', ostime - self.sendts, ' isopen:', self.isopen)
        if not self.isopen or ostime - self.sendts >= 300 then 
            --print('链接关了  距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            --链接关闭了, 尝试重连
            self:closesocket()
            if not self:connect() then return ErrorCode.NETWORK_ERROR end 
            local conn_seq = gen_gid()
            threadpool:wait(conn_seq, 10, function () if self.isopen then threadpool:notify(conn_seq) end end )
        end 
        self.sendts = ostime

        --重连失败了
        if not self.isopen then return ErrorCode.NETWORK_ERROR end 

        if not self.authed then 
            --没有认证
            if self.token then self:heartbeat() end 
        end 

        if not self.authed then 
            --认证
            self:auth()
        end 

        if not self.authed then 
            --Log('认证失败 ' .. ErrorCode.NETWORK_ERROR)
            return self.errorcode or ErrorCode.NETWORK_ERROR, self.errorinfo 
        end 

        local packdata = self:encode(data)
        print('send data:',data)
        if self.socket then self.socket:send(packdata, string.len(packdata)) end 
        return ErrorCode.OK
        --}}}
    end,
    sendnow = function (self, data)
        --{{{
        --心跳报文, 认证报文
        --print('sendnow ', data)
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('网络状态 netstate = ' .. netstate)
        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 
        local ostime = os.time()
        self.sendts = self.sendts or ostime
        local packdata = self:encode(data)
        if self.isopen and ostime - self.sendts < 300 then 
            --print('sendnow, state is open, 距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            if self.socket then self.socket:send(packdata, string.len(packdata)) end 
            return ErrorCode.OK
        else
            --print('sendnow, state is not open', self.state, '距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            self:closesocket()
            if not self:connect() then return ErrorCode.NETWORK_ERROR end 
            local conn_seq = gen_gid()
            threadpool:wait(conn_seq, 10, function () if self.isopen then threadpool:notify(conn_seq) end end )
            --print('open result', self.isopen)
            if self.isopen then 
                if self.socket then self.socket:send(packdata, string.len(packdata)) end 
                return ErrorCode.OK
            else
                return ErrorCode.NETWORK_ERROR
            end 
        end 
        --}}}
    end,
    close = function (self)
        --{{{
        local socket = self.socket
        if socket then 
            self.socket = nil
            --print('xxxxxxx 关闭连接 closesocket ',debug.traceback())
            local container = self.container
            local u2conn = container.u2conn
            u2conn[socket] = nil
            CSMgr:closeLuaWebSocket(socket)
            self.authed = false
            self.token = nil
            self.msglist = {}
            --self.sendlist = {}
            self.is_doing_rpc = false
        end
        --}}}
    end,
    closesocket = function (self)
        --{{{
        local socket = self.socket
        if socket then 
            self.socket = nil
            --print('关闭连接 closesocket',debug.traceback() )
            local container = self.container
            local u2conn = container.u2conn
            CSMgr:closeLuaWebSocket(socket)
            u2conn[socket] = nil
        end
        --}}}
    end,
    state = { get = function (self) return self.socket and self.socket:getState() or -1 end, },
    isopen = { get = function (self) return self.state == WebSocketState.READYSTATE_OPEN end, },
    connect = function (self)
        --{{{
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('---netstate = ' .. netstate)
        if netstate == 0 then return false end 

        --重连
        print('connect to server')
        if self.socket and self.isopen then 
            --print('连接ok的,不用connect')
            return self 
        end 
        if self.connectting then
            --print('已经在连接中了')
            return 
        end 
        self.connectting = true

        -- url {{{
        self.url = loadwwwcache('conn')
        if not self.url or self.url == '' then 
            local code, url = http_get_string_with_rpc(LuaInterface:geturl() .. 'conn')
            --print('http_get_string_with_rpc ', code, url)
            if code == ErrorCode.OK and url then 
                self.url = url
                local conn_str = 'return "' .. url .. '"\n'
                savetowwwcache('conn', xxtea.encrypt_zip(conn_str, #conn_str, 'b64'))
            else
                self.connectting = nil
                return false
            end
        end 
        --print('conn url = ', self.url)

        if not self.url then return self end 
        local ip, port = self.url:match('ws://([^:]+):(%d+)')
        self.ip = ip
        self.port = port and tonumber(port) or 80

        --print('get conn url', self.url, 'ip ', ip, 'port', port)
        -- }}}


        local container = self.container
        local u2conn = container.u2conn

        if self.socket then 
            --Log('关闭老链接')
            local old = self.socket
            --close old  {{{
            CSMgr:closeLuaWebSocket(old)
            u2conn[old] = nil
            self.socket = nil
            self.authed = false;
            --等到关闭完成
            --}}}
        end 

        print('新建连接')

        local s = CSMgr:openLuaWebSocket(self.url)
        self.socket = s
        s:setLuaCallback('OnWebSocketDataCallback')
        s:setLuaStateCallback('OnWebSocketStateChangeCallback')
        u2conn[s] = self
        self.connectting = nil
        return true
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.valid = false
        --}}}
    end,
    encode = function (self, data)
        --{{{
        if config.xxtea then 
            local packdata = msgpack.pack(data)
            return xxtea.encrypt(packdata, string.len(packdata))
        else
            return msgpack.pack(data)
        end 
        --}}}
    end,
    decode = function (self, data)
        --{{{
        if config.xxtea then 
            local msg = xxtea.decrypt(data, string.len(data))
            if msg then 
                return msgpack.unpack(msg)
            else
                print('websocket 解码错误 ...')
                return
            end 
        else
            return msgpack.unpack(data)
        end 
        --}}}
    end,
    onStateChange = function (self, state)
        --{{{
        if state == WebSocketState.READYSTATE_CLOSED then 
            --链接断了
            print('onStateChange 链接断了')
            threadpool:work(function ()
                threadpool:wait(0.1)
                if self.authed then self.authed = false end 
            end )
            --self:close()
        end 
        --}}}
    end,

    set_auth_func = function (self, auth_func)
        self.auth_func = auth_func
    end,
    get_auth_func = function (self)
        return self.auth_func
    end,
    auth = function (self)
        --{{{
        if self.auth_func then 
            return self.auth_func(self)
        else
            return ErrorCode.NETWORK_ERROR
        end 
        --}}}
    end,
    msec_svr = { get = function (self) return self.timediff + threadpool:msec() end, },

    svrtime = { get = function (self) return math.floor(self.timediff/1000 + threadpool:sec()) end, },
    --}}}
})

class.define('ChatPushWebSocketConn', {
    --{{{
    socket = nil,
    msglist = nil,
    container = nil,
    url = nil,
    --sendlist = nil,
    delay = 0,
    valid = false,
    token = nil,--登录成功后,会获得一个token, 重连的时候可以拿token登录
    ip = nil,
    port = nil,
    is_doing_rpc = false, --是否正在rpc, 可以避免同时有多条消息, 单个链接, 单条rpc, 要等上个结果返回才进行下次rpc
    authed = false;

    auth_func = nil,
    errorcode = nil, --认证返回消息
    errorinfo = nil, --认证失败返回的信息

    timediff = 0, --服务器和客户端的时间差, srv - cli 

    sendts = nil, --发包的时间戳
    key = "#Chat@Push.99#",
    connect_fail_count = 0,
    getgateurl = false,

    constructor = function (self, container)
        --{{{
        self.msglist = {}
        --self.sendlist = {}
        self.container = container
        --self.state = WebSocketState.NONE
        --}}}
    end,
    start = function (self)
        --{{{
        self.token = nil
        self.authed = false
        if self.valid then return end 
        self.valid = true
        if self.container.cfg.standalone == true then return end 
        --}}}
    end,
    heartbeat = function (self, tick)
        --{{{
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        print('chatpush heartbeat 1111   netstate = ' , netstate)
        if netstate == 0 then 
            --self.delay = 10 * 1000
            return ErrorCode.NETWORK_ERROR 
        end 

        --发送心跳消息
        local seq = gen_gid()
        self:sendnow({0, seq})

        print('chatpush heartbeat after sendnow')
        local msec = threadpool:msec()
        local code, result, other =  threadpool:wait(seq, 10)
        self.delay = threadpool:msec() - msec
        print('chatpush heartbeat ping delay ms: ' ..  (tostring(self.delay)) .. ' heartbeat_return ' ..tostring(code))
        
        return ErrorCode.OK
        --}}}
    end,
    push = function (self, msg)
        table.insert(self.msglist, msg)
    end,
    recv = function (self)
        --{{{
        if #self.msglist > 0 then 
            local packdata = table.remove(self.msglist, 1) 
            if packdata then 
                local msg = self:decode(packdata)
                if msg and #msg ~= 6 then 
                    --{{{
                    local msg_type = msg[1]
                    if msg_type == 1 then 
                        local seq = msg[2]
                        local code = msg[3]
                        local result = msg[4]
                        local other = msg[5]
                        threadpool:notify(seq, code, result, other)
                    else
                        -- 服务器心跳不回
                    end 
                    --}}}
                    return nil
                else
                    --print('chatpush recv msg = ', msg)
                    return msg
                end 
            end 
        end 
        --}}}
    end,
    adjust_sec = function (self, sec)
        self.timediff = (sec - threadpool:now()) * 1000
    end,
    send = function (self, data)
        --{{{
        --print('发送数据', data)

        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('chatpush netstate = ' ..  netstate)
        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 

        local ostime = os.time()

        self.sendts = self.sendts or ostime

        --print('距离上次发包时间间隔:', ostime - self.sendts, ' isopen:', self.isopen)
        if not self.isopen or ostime - self.sendts >= 300 then 
            --print('链接关了  距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            --链接关闭了, 尝试重连
            self:closesocket()
            if not self:connect() then return ErrorCode.NETWORK_ERROR end 
            local conn_seq = gen_gid()
            threadpool:wait(conn_seq, 10, function () if self.isopen then threadpool:notify(conn_seq) end end )
        end 
        self.sendts = ostime

        --重连失败了
        if not self.isopen then return ErrorCode.NETWORK_ERROR end 

        local packdata = self:encode(data)
        print('send data:',data)
        if self.socket then self.socket:send(packdata, string.len(packdata)) end 
        return ErrorCode.OK
        --}}}
    end,
    sendnow = function (self, data)
        --{{{
        --心跳报文, 认证报文
        --print('sendnow ', data)
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('chatpush netstate = ' .. netstate)
        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 
        local ostime = os.time()
        self.sendts = self.sendts or ostime
        local packdata = self:encode(data)
        if self.isopen and ostime - self.sendts < 300 then 
            --print('sendnow, state is open, 距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            if self.socket then self.socket:send(packdata, string.len(packdata)) end 
            return ErrorCode.OK
        else
            --print('sendnow, state is not open', self.state, '距离上次发包时间间隔:', ostime - self.sendts)
            self.sendts = ostime
            self:closesocket()
            if not self:connect() then return ErrorCode.NETWORK_ERROR end 
            local conn_seq = gen_gid()
            threadpool:wait(conn_seq, 10, function () if self.isopen then threadpool:notify(conn_seq) end end )
            --print('open result', self.isopen)
            if self.isopen then 
                if self.socket then self.socket:send(packdata, string.len(packdata)) end 
                return ErrorCode.OK
            else
                return ErrorCode.NETWORK_ERROR
            end 
        end 
        --}}}
    end,
    close = function (self)
        --{{{
        local socket = self.socket
        if socket then 
            self.socket = nil
            print('chatpush_closesocket',debug.traceback())
            local container = self.container
            local u2conn = container.u2conn
            u2conn[socket] = nil
            CSMgr:closeLuaWebSocket(socket)
            self.authed = false
            self.token = nil
            self.msglist = {}
            --self.sendlist = {}
            self.is_doing_rpc = false
            self.valid = false
            self.url = nil
        end
        --}}}
    end,
    closesocket = function (self)
        --{{{
        local socket = self.socket
        if socket then 
            self.socket = nil
            print('chatpush_closesocket',debug.traceback() )
            local container = self.container
            local u2conn = container.u2conn
            CSMgr:closeLuaWebSocket(socket)
            u2conn[socket] = nil
        end
        --}}}
    end,
    state = { get = function (self) return self.socket and self.socket:getState() or -1 end, },
    isopen = { get = function (self) return self.state == WebSocketState.READYSTATE_OPEN end, },
    connect = function (self, uin, lburl)
        --{{{
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        Log('---chatpush netstate = ' .. netstate)
        if netstate == 0 then return false end
        
        if not uin or not lburl then
            return false
        end

        --重连
        print('chatpush connect to server')
        if self.socket and self.isopen then 
            --print('连接ok的,不用connect')
            return self 
        end 
        if self.connectting then
            --print('已经在连接中了')
            return 
        end 
        self.connectting = true

        -- url {{{
        if not self.url or self.url == '' or self.getgateurl then 
            local time = os.time()
            local auth = gFunc_getmd5(time..self.key..uin)
            local lbserver = string.format("%s/minilb/alloc/?uid=%d&time=%d&auth=%s", lburl, uin, time, auth)
            local code, data = http_get_string_with_rpc(lbserver)
            --print('chatpush http_get_string_with_rpc ', code, data)
            if code == ErrorCode.OK and data then 
                local resp = json2table(data)
                if resp and resp.code == ErrorCode.OK then
                    self.token = resp.data.token
                    self.url = string.format("ws://%s/minigate/gate/?uid=%d&token=%s&time=%d&auth=%s", resp.data.host, uin, resp.data.token, time, auth)
                else
                    self.connectting = nil
                    return false
                end
            else
                self.connectting = nil
                return false
            end
        end 
        print('chatpush conn url = ', self.url)

        if not self.url then return self end 
        local ip, port = self.url:match('ws://([^:]+):(%d+)')
        self.ip = ip
        self.port = port and tonumber(port) or 80

        --print('get conn url', self.url, 'ip ', ip, 'port', port)
        -- }}}

        local container = self.container
        local u2conn = container.u2conn

        if self.socket then 
            print('close_old_chatpushconn')
            local old = self.socket
            --close old  {{{
            CSMgr:closeLuaWebSocket(old)
            u2conn[old] = nil
            self.socket = nil
            self.authed = false;
            --等到关闭完成
            --}}}
        end 

        print('newchatpushconn')

        local s = CSMgr:openLuaWebSocket(self.url)
        if s then
            self.socket = s
            s:setLuaCallback('OnWebSocketDataCallback')
            s:setLuaStateCallback('OnWebSocketStateChangeCallback')
            u2conn[s] = self
        end
        self.connectting = nil
        return true
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.valid = false
        --}}}
    end,
    encrypt = function(self, str)
        local bit = require("bit")
        local i = 0
        local encKey = {0x12, 0x23, 0x34, 0x45}
        local retStr = ""
        for c in string.gmatch(str,".") do
            local val = string.byte(c)
            val = bit.lshift(val, 3) + bit.rshift(val, 5)
            local key  = encKey[i % 4 + 1]
            val = bit.bxor(val, key)
            val = val % 256
            i = i + 1
            retStr = retStr .. string.char(val) --  string.pack("Ab", retStr, val)
        end
        return retStr
    end,
    decrypt = function(self, str)
        local bit = require("bit")
        local i = 0
        local encKey = {0x12, 0x23, 0x34, 0x45}
        local retStr = ""
        for c in string.gmatch(str,".") do
            local val = string.byte(c)
            local key  = encKey[i % 4 + 1]
            val = bit.bxor(val, key)
            val = bit.lshift(val, 5) + bit.rshift(val, 3) 
            local aa = val % 256
            local bb = string.char(aa)
            i = i + 1
            retStr = retStr .. bb
        end
        return retStr
    end,
    encode = function (self, data)
        --{{{
        --if config.chatencrypt then 
        if true then 
            local msg = table2json(data)
            return self:encrypt(msg)
        else
            return table2json(data)
        end 
        --}}}
    end,
    decode = function (self, data)
        --{{{
        if true then  
            local msg = self:decrypt(data)
            if msg then 
                return json2table(msg)
            else
                print('websocket 解码错误 ...')
                return
            end 
        else
            return json2table(data)
        end 
        --}}}
    end,
    onStateChange = function (self, state)
        --{{{
        if state == WebSocketState.READYSTATE_CLOSED then 
            --链接断了
            print('onStateChange_chatpush closed')
            threadpool:work(function ()
                threadpool:wait(0.1)
                if self.authed then self.authed = false end 
            end )
            self.connect_fail_count = self.connect_fail_count + 1
        elseif state == WebSocketState.READYSTATE_CLOSING then
            print('onStateChange_chatpush connect fail')
            self.connect_fail_count = self.connect_fail_count + 1
        elseif state == WebSocketState.READYSTATE_OPEN then
            print('onStateChange_chatpush connect success')
            self.authed = true
            self.connect_fail_count = 0
            self.getgateurl = false
        else
            print('onStateChange_chatpush ' .. state)
            self.connect_fail_count = self.connect_fail_count + 1
        end
        if self.connect_fail_count >= 2 then
            self.getgateurl = true      -- connect的时候重新请求负载均衡
            self.connect_fail_count = 0
        end
        --}}}
    end,

    set_auth_func = function (self, auth_func)
        self.auth_func = auth_func
    end,
    get_auth_func = function (self)
        return self.auth_func
    end,
    auth = function (self)
        --{{{
        if self.auth_func then 
            return self.auth_func(self)
        else
            return ErrorCode.NETWORK_ERROR
        end 
        --}}}
    end,
    msec_svr = { get = function (self) return self.timediff + threadpool:msec() end, },

    svrtime = { get = function (self) return math.floor(self.timediff/1000 + threadpool:sec()) end, },

    --}}}
})

class.define('ServiceBase', {
    --{{{
    -- 成员变量, 这种写法主要是好看 {{{
    container = nil, --服务load时候由 container 注入
    cluster = nil, --服务load时候由 container 注入
    cfg = nil, --服务load时候由 container 注入
    order = nil, --服务load时候由 container 注入
    name = nil, --由container 注入
    conn = nil,--由container 注入
    valid = nil,--
    uiroot = { get = function (self) return _G.g_uiroot end, },
    --}}}

    -- 子类在constructor 中调用, 主要是为了写法上与js类似
    constructor = function (self)
        --{{{
        self.valid = true
        --}}}
    end,
    wait = function (self, sec, ...)
        --{{{
        return threadpool:wait(sec)
        --}}}
    end,
    loop = function (self)
        self:OnLoop()
    end,
    init = function (self)
        --{{{
        self:OnInit()
        --启动一个协程执行loop操作, 比如dbcache服务, 需要每秒执行一下检查下脏数据,刷新到db中, 并且检查下冷数据,刷新到db中. 在loop中是可以rpc的, 在定时器中不可以
        threadpool:work(function () self:loop() end )
        --}}}
    end,
    stop = function (self)
        --{{{
        self:OnStop()
        self:OnDestroy()
        self.valid = false
        --}}}
    end,

    --子类中实现{{{
    OnCreate = function (self) -- 子类的初始化操作在这里
        --print('@ServiceBase OnCreate, this method shuold implement at sub class', self.__cls__)
    end,
    OnDestroy = function (self)
    end,
    OnInit = function (self) 
    end,
    OnStop = function (self)
    end,
    OnReload = function (self, origin)
    end,
    OnLoop = function (self)
    end,
    --子类中实现}}}


    --event {{{
    listento = function (self, ...)
        --{{{
        local container = self.container
        local a = {...}
        local func = table.remove(a, #a)
        if type(func) ~= 'function' then return end 

        --{{{
        local key = string.format('%s.%s', self.name, 'event')
        for i, eid in ipairs (a) do 
            container:block(eid)
            container:listento(eid, function (eventname, ...) threadpool:notify(key, ErrorCode.OK, eventname, GameEventQue:getCurEvent()) end )
        end 
        --}}}

        --{{{
        pcall(function ()
            while true do 
                local ret = {threadpool:wait(key, 0)}
                local ok, msg = pcall(func, unpack(ret))
                if not ok then 
                    print('Error:', msg)
                    break
                else
                    if msg == true then break end 
                end 
            end 
        end )
        --}}}

        --{{{
        for i, eid in ipairs (a) do 
            container:unblock(eid)
            container:unlisten(eid)
        end 
        --}}}


        --}}}
    end,

    block = function (self, ...)
        --{{{
        local container = self.container
        for i = 1, select('#', ...) do
            container:block(select(i, ...))
        end 
        --}}}
    end,
    dummy = function (self, ...)
        --{{{
        local container = self.container
        for i = 1, select('#', ...) do
            local name = select(i, ...)
            _G[name] = function (...) print('@dummy ', name,  debug.traceback(), ...) end 
            print('========== set func to be dummy ', name, '===============')
        end 
        --}}}
    end,
    
    --}}}

    --}}}
})

--local msg_type, servicename, method, seq, ts, args_or_result = unpack(msg) 
--just for test {{{
local function table_tostring(value, indent, vmap)
    --{{{
    local str = ''
    indent = indent or ''
    vmap = vmap or {}

    if (type(value) ~= 'table') then
        --{{{
        if (type(value) == 'string') then
            --{{{
            if string.byte(value,1) == 91 then 
                str = string.format("'%s'", value)
            else
                if value:match('%[') then 
                    str = string.format('"%s"', value)
                else
                    str = string.format("[[%s]]", value)
                end 
            end 
            --}}}
        elseif type(value) == 'number' or type(value) == 'boolean' then
            str = tostring(value)
        else
            str = 'nil'
        end
        --}}}
    else
        --{{{
        if type(vmap) == 'table' then
            if vmap[value] then return '('..tostring(value)..')' end
            vmap[value] = true
        end
        local auxTable = {}
        local iauxTable = {}
        local iiauxTable = {}
        for i, v in pairs(value) do
            if type(i) == 'number' then
                if i == 0 then
                    table.insert(iiauxTable, i)
                else
                    table.insert(iauxTable, i)
                end
            else
                table.insert(auxTable, i)
            end
        end 

        table.sort(iauxTable)

        str = str..'{\n'
        local separator = ""
        local entry = "\n"
        local barray = true
        local kk,vv
        for i, k in ipairs (iauxTable) do 
            --{{{
            if i == k and barray then
                entry = table_tostring(value[k], indent..'    ', vmap)
                str = str..separator..indent..'    '..entry
                separator = ", \n"
            else
                barray = false
                table.insert(iiauxTable, k)
            end
            --}}}
        end 
        for i, fieldName in ipairs (iiauxTable) do 
            --{{{
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-")) then kk = '["'..kk..'"]' end 
            entry = kk .. " = " .. table_tostring(value[fieldName],indent..'    ',vmap)

            str = str..separator..indent..'    '..entry
            separator = ", \n"
            --}}}
        end 
        for i, fieldName in ipairs (auxTable) do 
            --{{{
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-"))then kk = '["'..kk..'"]' end 

            vv = value[fieldName]
            entry = kk .. " = " .. table_tostring(value[fieldName],indent..'    ',vmap)


            str = str..separator..indent..'    '..entry
            separator = ", \n"
            --}}}
        end 
        str = str..'\n'..indent..'}'
        --}}}
    end
    return str
    --}}}
end
--}}}




-- *container* 逻辑与js版本的container 一致
local container = {
    --成员变量{{{
    startts = nil, --开始的msec
    u2conn = {}, -- websocket userdata -> conn
    seq_to_cb = {},
    servicemap = {}, -- servicename -> service
    servicelist = {}, -- list of servicelist
    conn = nil, -- 到服务器的一条连接
    chatpushconn = nil, -- 到服务器的一条连接
    cluster = nil, 
    cfg = nil,
    cache = nil,
    event_listener = {},
    status = Status.NONE, -- 默认状态为NONE

    preset_rpc_errorcode = nil, --测试用的

    hook = {}, --hook一定操作

    blocktable = {}, -- 屏蔽一定操作

    --}}}

    --{{{
    tick = function (self, msec)
        --{{{
        local seq_to_cb = self.seq_to_cb
        local servicemap = self.servicemap
        threadpool:update(msec)
        for u_socket, conn in pairs(self.u2conn) do
            while true do 
                local msg = conn:recv()
                if msg then 
                    --print('xxxxx recv msg : ', table.tostring(msg))
                    --{{{
                    local msg_type, servicename, methodname, seq, ts, args_or_result = unpack(msg) 
                    if msg_type == 0 then 
                        --请求消息 {{{
                        local service = servicemap[servicename]
                        if service.valid == false then 
                            --print('service is stopped ', servicename)
                        else
                            local cfg = service and service.cfg
                            local func = service and service[methodname]
                            --print('XXXXXXXX ', servicename, cfg, func)
                            if cfg and func then 
                                --{{{
                                local methodconfig = cfg.methods[methodname]
                                local rpc = methodconfig and methodconfig.rpc or 'oneway' --客户端的服务默认是oneway的
                                if rpc == 'oneway' then 
                                    --{{{
                                    threadpool:work(function ()
                                        local ok, reason =  pcall(func, service, unpack(args_or_result))
                                        if not ok then print('EXCEPTION:', reason) end 
                                    end )
                                    --}}}
                                elseif rpc == 'twoway' then
                                    --{{{
                                    threadpool:work(function ()
                                        local ok, code, result = pcall(func, service, unpack(args_or_result))
                                        if ok then 
                                            --执行ok
                                            conn:sendnow({1, servicename, methodname, seq, ts, {code, result}})
                                        else
                                            print('ERROR:', code)
                                            conn:sendnow({1, servicename, methodname, seq, ts , {ErrorCode.EXCEPTION, code}})
                                        end 
                                    end )
                                    --}}}
                                elseif rpc == 'async' then
                                    --{{{
                                    threadpool:work(function ()
                                        table.insert(args_or_result, function (code, result)
                                            conn:sendnow({1, servicename, methodname, seq, ts, {code, result}})
                                        end )
                                        local ok, stack = pcall(func, service, unpack(args_or_result))
                                        if not ok then 
                                            conn:sendnow({1, servicename, methodname, seq, ts, {ErrorCode.EXCEPTION, stack}})
                                        end 
                                    end )
                                    --}}}
                                else
                                    print('UnSupport RPC Type', rpc)
                                end 
                                --}}}
                            else
                                print('UnSupport service ', servicename, methodname)
                            end 
                        end 
                        --}}}
                    elseif msg_type == 1 then
                        --响应消息 {{{
                        if seq and seq ~= 0 then 
                            self:trigger('on.msg.ret', servicename, methodname, unpack(args_or_result))
                            local cache = seq_to_cb[seq]
                            if cache then 
                                local timeout_msec, cb = unpack(cache)
                                cb(unpack(args_or_result))
                                seq_to_cb[seq] = nil
                            else
                                threadpool:notify(seq, unpack(args_or_result))
                            end 
                            local timecost = (threadpool:msec() % 100000000) - ts
                            --print(servicename,'.', methodname, ' timecost:', timecost, 'ms')
                        else
                            print('un support seq', seq)
                        end 
                        --}}}
                    else
                        print('UnSupport Msg')
                    end 
                    --}}}
                else
                    break
                end 
            end 
        end 

        --check timeout {{{
        local keys = {}
        for k, v in pairs(seq_to_cb) do table.insert(keys, k) end 
        for i, v in ipairs (keys) do 
            local timeout_msec = seq_to_cb[v][1]
            if msec >= timeout_msec  then 
                seq_to_cb[v][2](ErrorCode.TIMEOUT)
                seq_to_cb[v] = nil
            end 
        end 
        --}}}

        --}}}
    end,
    init = function (self, cfg)
        --{{{
        self.startts = threadpool:msec()
        --等到全局变量有Log这个函数, 方便打印日志
        while not Log do threadpool:wait(0) end 
        self.cfg = cfg

        while not AccountManager do threadpool:wait(0) end 


        -- conn {{{
        local conn = class.WebSocketConnection.new(self)
        self.conn = conn
        local timeout = cfg.timeout or 10
        -- }}}

        -- chatpushconn {{{
        local chatpushconn = class.ChatPushWebSocketConn.new(self)
        self.chatpushconn = chatpushconn
        -- }}}


        -- 注册服务 {{{
        local servicemap = self.servicemap
        local servicelist = self.servicelist
        local services = cfg.services
        local CltVersion = LuaInterface:getCltVersion()
        for servicename, servicecfg in pairs(services) do
            if servicecfg.service then 
                local need_load = true
                if servicecfg.open_version then
                    if CltVersion < servicecfg.open_version then
                        need_load = false
                    end
                end
                if need_load then
                    print('load ', servicecfg.service, 'start..')
                    local cls = loadwwwcache(servicecfg.service)
                    if cls then 
                        print('load ', servicecfg.service, 'ok')
                        local service = cls.new() 
                        local methods = servicecfg.methods
                        service.cfg = servicecfg
                        service.name = servicename
                        service.order = servicecfg.order or 100
                        service.conn = conn
                        service.container = self
                        service:OnCreate()
                        servicemap[servicename] = service
                        table.insert(servicelist, service)
                    else
                        print('load', servicecfg.service, 'failed')
                    end 
                else
                    print('load version control failed', servicecfg.service, ' CltVersion= ',CltVersion, ' open_version =',servicecfg.open_version)
                end
            end 
        end 
        table.sort(servicelist, function (a, b) return a.order < b.order end )
        -- }}}

        -- 注册stubs {{{

        local seq_to_cb = self.seq_to_cb
        for servicename, service in pairs(servicemap) do
            if not service.cluster then 
                local cluster = {}
                --{{{
                --注册所有服务,包括自己 {{{
                for name, svs in pairs(servicemap) do
                    local stub = {}
                    local methods = svs.cfg.methods
                    if methods then 
                        for methodname, methodconfig in pairs(methods) do
                            local func = svs[methodname]
                            if func then 
                                stub[methodname] =  function (...)
                                    local ret = {pcall(func, svs, ...)}
                                    --print(string.format('self.cluster.%s.%s', name, methodname), {...}, '=>', ret)
                                    if ret[1] then 
                                        return unpack(ret, 2)
                                    else
                                        print('WARNING', ret[2])
                                    end 
                                end 
                            else
                                print('WARNING:', methodname)
                            end 
                        end 
                    end 
                    cluster[name] = stub
                end 
                --}}}

                --注册所有stubs {{{

                for name, cfg in pairs(services) do
                    if not servicemap[name] then    --本地没有的初始化的服务 那么就说明是远程服务
                        local stub = {}
                        local methods = cfg.methods
                        if methods then 
                            for methodname, methodconfig in pairs(methods) do
                                local stub_conn = self.conn
                                if methodconfig.usechatpush then
                                    stub_conn = self.chatpushconn
                                end
                                local rpc = methodconfig.rpc or 'twoway'
                                if rpc == 'twoway' then 
                                    --{{{
                                    local simple = methodconfig.simple
                                    local sec_to_wait = methodconfig.timeout or timeout or 10
                                    stub[methodname] = function (...)
                                        threadpool:wait(0)
                                        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
                                        Log('netstate  == ' .. netstate)
                                        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 
                                        --{{{ 该函数应该在协程内执行
                                        --发包
                                        local timeout_sec = threadpool:sec() + sec_to_wait
                                        if name == 'login' then 
                                            local seq = gen_gid()
                                            local msec = threadpool:msec() % 100000000
                                            --{{{ 非认证rpc
                                            local args = {...}
                                            table.insert(args, config.version or 0)
                                            local code = stub_conn:sendnow({0, name, methodname, seq, msec, args}) 
                                            if code ~= ErrorCode.OK then 
                                                return code
                                            end 
                                            --print('login sendnow return' ,code)
                                            local ret = {threadpool:wait(seq, timeout_sec - threadpool:sec(), function ()
                                                if not stub_conn.isopen then threadpool:notify(seq, ErrorCode.NETWORK_ERROR) end 
                                            end )}
                                            --print('login wait return', ret)
                                            self:trigger('on.rpc.ret', name, method, unpack(ret))
                                            --print('self.preset_rpc_errorcode', self.preset_rpc_errorcode)
                                            if self.preset_rpc_errorcode then return self.preset_rpc_errorcode end  --测试用的
                                            --print('login.auth ret = ', ret)
                                            return unpack(ret)
                                            --}}}
                                        else
                                            if simple == true then 
                                                --{{{
                                                local seq = gen_gid()
                                                local msec = threadpool:msec() % 100000000
                                                local code = stub_conn:send({0, name, methodname, seq, msec, {...}})
                                                if code ~= ErrorCode.OK then return code end 
                                                local ret = {threadpool:wait(seq, timeout_sec - threadpool:sec(), function ()
                                                    if not stub_conn.isopen then threadpool:notify(seq, ErrorCode.NETWORK_ERROR) end 
                                                end )}
                                                --print({name, methodname, ...}, '=>', ret)
                                                return unpack(ret)
                                                --}}}
                                            else
                                                --{{{
                                                while threadpool:sec() < timeout_sec do 
                                                    if stub_conn.is_doing_rpc == false then break end 
                                                    threadpool:wait(0.01)
                                                end 
                                                if threadpool:sec() >= timeout_sec then return ErrorCode.TIMEOUT end 

                                                --print('set is_doing_rpc to be true')
                                                stub_conn.is_doing_rpc = true

                                                local seq = gen_gid()
                                                local msec = threadpool:msec() % 100000000
                                                local code, errorinfo = stub_conn:send({0, name, methodname, seq, msec, {...}})
                                                --print('stub conn send return code = ', code)
                                                if code ~= ErrorCode.OK then 
                                                    stub_conn.is_doing_rpc = false
                                                    return code, errorinfo 
                                                end 

                                                local ret = {threadpool:wait(seq, timeout_sec - threadpool:sec())}
                                                --print({name, methodname, ...}, '=>', ret)
                                                stub_conn.is_doing_rpc = false
                                                --print('set is_doing_rpc to be false')
                                                self:trigger('on.rpc.ret', name, method, unpack(ret))
                                                if self.preset_rpc_errorcode then return self.preset_rpc_errorcode end  --测试用的
                                                return unpack(ret)
                                                --}}}
                                            end 
                                        end 
                                        --}}}
                                    end 
                                    --}}}
                                elseif rpc == 'oneway' then
                                    --{{{
                                    stub[methodname] = function (...)
                                        if name == 'login' then 
                                            stub_conn:sendnow({0, name, methodname, 0, threadpool:msec() % 100000000, {...}})
                                        else
                                            stub_conn:send({0, name, methodname, 0, threadpool:msec() % 100000000, {...}})
                                        end 
                                    end 
                                    --}}}
                                elseif rpc == 'async' then
                                    local sec_to_wait = methodconfig.timeout or timeout or 10
                                    stub[methodname] = function (...)
                                        local a = {...}
                                        local cb = table.remove(a)
                                        if type(cb) ~= 'function' then return print('Error : async remote call , last arg must be a function', name, methodname) end 

                                        do --{{{  check network
                                            local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
                                            if netstate == 0 then return cb(ErrorCode.NETWORK_ERROR) end 
                                        end --}}}

                                        do --{{{ 
                                            local seq = gen_gid()
                                            local msec = threadpool:msec() % 100000000
                                            local code = stub_conn:send({0, name, methodname, seq, msec, a})
                                            --print('stub conn send return code = ', code)
                                            if code ~= ErrorCode.OK then 
                                                return cb(code) 
                                            else
                                                seq_to_cb[seq] = {threadpool:msec() + sec_to_wait * 1000, cb}
                                            end 
                                            return
                                        end --}}}
                                    end


                                else
                                    print('UnSupport RPC type', rpc)
                                end 
                            end 
                        end 
                        cluster[name] = stub
                    end 
                end 
                --}}}


                --}}}
                service.cluster = cluster
                self.cluster = self.cluster or cluster
            end 
        end 

        -- }}}

        --init {{{
        local mode = ClientMgr and ClientMgr.mode and ClientMgr:mode() or 1
        for i, v in ipairs (servicelist) do 
            if not v.cfg.mode or v.cfg.mode == mode then v:init() end 
        end 
        --}}}


        -- gc {{{
        threadpool:work(function ()
            while true do 
                local count = collectgarbage('count')
                local step = 1000
                local stepsize = 256 --1m
                if count >= 30 *1024 then 
                    collectgarbage("setstepmul", step * 2)
                elseif count >= 25 * 1024 then
                    collectgarbage("setstepmul", step * 1)
                elseif count >= 20 * 1024 then
                    collectgarbage("setstepmul", step * 0.6)
                elseif count >= 15 * 1024 then
                    collectgarbage("setstepmul", step * 0.4)
                elseif count >= 10 * 1024 then
                    collectgarbage("setstepmul", step * 0.2)
                else
                    collectgarbage("setstepmul", step * 0.1)
                end 
                local ok = collectgarbage("step", stepsize)
                --print('gc step mem:', math.floor(count/1024), '->', math.floor(collectgarbage('count')/1024), ' step finish?', ok)
                threadpool:wait(3)
            end 
        end )
        -- }}}


        self.status = Status.RUNNING;
        --}}}
    end,
    reload = function (self)
        --{{{
        local oldcfg = self.cfg
        local cfg = loadwwwcache('config', 'force')
        config = cfg
        if oldcfg.url ~= cfg.url then 
            local conn = self.conn
            conn:destroy()
            local chatpushconn = self.chatpushconn
            chatpushconn:destroy()
            self.u2conn = {}
            self.conn = nil
            self.chatpushconn = nil
        end
        local servicemap = self.servicemap
        for k, v in pairs(servicemap) do 
            local clsname = v.__cls__
            v:stop() 
            class.undefine(clsname)
        end 
        self.servicemap = {}
        self.servicelist = {}
        self.cluster = nil
        self.cache = nil
        self:init(cfg)
        --}}}
    end,
    --{{{
    trigger = function (self, eid, ...)
        --{{{
        --print('xxxxxxxxx', eid, ...)
        local f = eid and self.event_listener[eid]
        if type(f) == 'function' then 
            pcall(f, eid, ...) 
        elseif type(f) == 'table' then
            for i, v in ipairs (f) do pcall(v, eid, ...) end 
        else
        end 
        --}}}
    end,
    listento = function (self, eid, func)
        --{{{
        self.event_listener[eid] = func
        --}}}
    end,
    unlisten = function (self, eid)
        --{{{
        self.event_listener[eid] = nil
        --}}}
    end,
    block = function (self, eid)
        self.blocktable[eid] = true
    end,
    unblock = function (self, eid)
        self.blocktable[eid] = nil
    end,
    --}}}
    --}}}

    --{{{ 本地文件操作
    save_to_file = function (self, filename, data)
        --{{{
        self.cache = self.cache or {}
        self.cache[filename] = data
        local url = LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'


        local prefix = StdioRoot .. 'data/account/' .. url   --{{{

        if not LuaInterface:io_dir_exsit('./data/account/'.. url ) then LuaInterface:os_mkdir('./data/account/' .. url) end 
        --}}}

        if not filename:match('%.data2$') then filename = filename .. '.data2' end 

        local pkgdata = msgpack.pack(data)
        local b64string = xxtea.encrypt(pkgdata, string.len(pkgdata), 'b64')

        if b64string and g_recharge_md5_related and g_recharge_md5_related.md5sum then 
            local md5 = g_recharge_md5_related.md5sum(b64string, #b64string)
            -- 为了数据安全, 保存两份 {{{
            local ff = io.open(prefix..filename..'tmp', 'w+')
            if ff then 
                ff:write(md5 .. b64string)
                ff:close()
            end
            local f = io.open(prefix..filename, 'w+')
            if f then 
                f:write(md5 .. b64string)
                f:close()
            end 
            -- 去掉明文打印
            local f = io.open(prefix..filename..'tmp.bak', 'w+')
            if f then 
                f:write(table.tostring and table.tostring(data))
                f:close()
            end
            -- }}}
            return true
        else
            return false
        end
        --}}}
    end,

    save_to_file_by_account = function (self, filename, data)
        --{{{
        self.cache = self.cache or {}
        self.cache[filename] = data

        local prefix = StdioRoot .. 'data/account/'   --{{{

        if not LuaInterface:io_dir_exsit('./data/account/' ) then LuaInterface:os_mkdir('./data/account/') end 
        --}}}

        if not filename:match('%.data2$') then filename = filename .. '.data2' end 

        local pkgdata = msgpack.pack(data)
        local b64string = xxtea.encrypt(pkgdata, string.len(pkgdata), 'b64')

        if b64string and g_recharge_md5_related and g_recharge_md5_related.md5sum then 
            local md5 = g_recharge_md5_related.md5sum(b64string, #b64string)
            -- 为了数据安全, 保存两份 {{{
            local ff = io.open(prefix..filename..'tmp', 'w+')
            if ff then 
                ff:write(md5 .. b64string)
                ff:close()
            end
            local f = io.open(prefix..filename, 'w+')
            if f then 
                f:write(md5 .. b64string)
                f:close()
            end 
            -- }}}
            return true
        else
            return false
        end
        --}}}
    end,

    load_from_cache_dir = function (self, filename)
        --{{{
        self.cache = self.cache or {}
        if self.cache[filename] then return self.cache[filename] end 
        local url = LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'
        --{{{
        local prefix = StdioRoot .. 'data/cache/' .. url
        --print('load_from_file', prefix..filename)

        -- load xxx.data2 {{{
        local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
        local f = io.open(prefix .. path2, 'r')
        if f then 
            local ss = f:read('*a')
            f:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            end 
        end 
        -- }}}
        -- load xxx.data2tmp {{{
        local ff = io.open(prefix .. path2 .. 'tmp', 'r')
        if ff then 
            local ss = ff:read('*a')
            ff:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            else
                return nil
            end 
        end
        -- }}}

        --load xxx.data {{{
        local path = (filename:match('%.data$') and filename) or (filename .. '.data')
        local f = io.open(prefix..path, 'r')
        if f then 
            local s = f:read('*a')
            f:close()
            local pkgdata = xxtea.decrypt(s, string.len(s), 'b64')
            local data = msgpack.unpack(pkgdata)
            self.cache[filename] = data
            return data
        end 
        --}}}
        --}}}
        --}}}
    end,

    load_from_file = function (self, filename)
        --{{{
        self.cache = self.cache or {}
        if self.cache[filename] then return self.cache[filename] end 
        local url = LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'

        --{{{
        local prefix = StdioRoot .. 'data/account/' .. url
        --print('load_from_file', prefix..filename)

        -- load xxx.data2 {{{
        local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
        local f = io.open(prefix .. path2, 'r')
        if f then 
            local ss = f:read('*a')
            f:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            end 
        end 
        -- }}}
        -- load xxx.data2tmp {{{
        local ff = io.open(prefix .. path2 .. 'tmp', 'r')
        if ff then 
            local ss = ff:read('*a')
            ff:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            else
                return self:load_from_cache_dir(filename)
            end 
        end
        -- }}}

        --load xxx.data {{{
        local path = (filename:match('%.data$') and filename) or (filename .. '.data')
        local f = io.open(prefix..path, 'r')
        if f then 
            local s = f:read('*a')
            f:close()
            local pkgdata = xxtea.decrypt(s, string.len(s), 'b64')
            local data = msgpack.unpack(pkgdata)
            self.cache[filename] = data
            return data
        end 
        --}}}
        return self:load_from_cache_dir(filename)
        --}}}
        --}}}
    end,
    load_from_file_by_account = function (self, filename)
        --{{{
        self.cache = self.cache or {}
        if self.cache[filename] then return self.cache[filename] end 

        --{{{
        local prefix = StdioRoot .. 'data/account/'
        --print('load_from_file', prefix..filename)

        -- load xxx.data2 {{{
        local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
        local f = io.open(prefix .. path2, 'r')
        if f then 
            local ss = f:read('*a')
            f:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            end 
        end 
        -- }}}
        -- load xxx.data2tmp {{{
        local ff = io.open(prefix .. path2 .. 'tmp', 'r')
        if ff then 
            local ss = ff:read('*a')
            ff:close()
            local md5 = string.sub(ss, 1, 32)
            local b64 = string.sub(ss, 33)
            if #b64 > 0 and md5 == g_recharge_md5_related.md5sum(b64, #b64)  then 
                local pkgdata = xxtea.decrypt(b64, string.len(b64), 'b64')
                local data = msgpack.unpack(pkgdata)
                self.cache[filename] = data
                return data
            else
                return self:load_from_cache_dir(filename)
            end 
        end
        -- }}}

        --load xxx.data {{{
        local path = (filename:match('%.data$') and filename) or (filename .. '.data')
        local f = io.open(prefix..path, 'r')
        if f then 
            local s = f:read('*a')
            f:close()
            local pkgdata = xxtea.decrypt(s, string.len(s), 'b64')
            local data = msgpack.unpack(pkgdata)
            self.cache[filename] = data
            return data
        end 
        --}}}
        return self:load_from_cache_dir(filename)
        --}}}
        --}}}
    end,
    delete_cache_dir_file = function (self, filename)
        --{{{
        if self.cache and self.cache[filename] then self.cache[filename] = nil end 
        local url = LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'
        local prefix = StdioRoot .. 'data/cache/' .. url

        local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
        local path = (filename:match('%.data$') and filename) or (filename .. '.data')
        os.remove(prefix .. path)
        os.remove(prefix .. path2)
        --}}}
    end,
    delete_file = function (self, filename)
        --{{{
        print('delete_file ', filename)
        if self.cache and self.cache[filename] then self.cache[filename] = nil end 
        local url = LuaInterface:geturl():gsub('/$',''):gsub('/','_'):gsub(':', '_') .. '/'
        if LuaInterface:io_dir_exsit('./data/account/'.. url ) then
            local prefix = StdioRoot .. 'data/account/' .. url

            local path2 = (filename:match('%.data2$') and filename) or (filename .. '.data2')
            local path = (filename:match('%.data$') and filename) or (filename .. '.data')
            local path2tmp = (filename:match('%.data2$') and filename) or (filename .. '.data2tmp')
            os.remove(prefix .. path)
            os.remove(prefix .. path2)
            os.remove(prefix .. path2tmp)
        end 
        self:delete_cache_dir_file(filename)
        --}}}
    end,
    --}}}

    --test {{{
    set_rpc_errorcode = function (self, code)
        self.preset_rpc_errorcode = code
    end,
    --}}}

}




--收取websocket的报文
_G.OnWebSocketDataCallback = function (socket, packdata, isbin)
    --{{{
    --print('XXXXXXX OnWebSocketDataCallback XXXXXX ', socket, packdata, isbin)
    local conn = container.u2conn[socket]
    if conn then conn:push(packdata) end 
    --}}}
end
_G.OnWebSocketStateChangeCallback = function (socket, state)
    --print('OnWebSocketStateChangeCallback state = ', state)
    local conn = container.u2conn[socket]
    if conn then conn:onStateChange(state) end 
end 
local config_key2_value = {}
_G.g_get_config_value = function (key)
    --{{{
    if not config_key2_value[key] then 
        local a = {}
        for k in key:gmatch('[^%.]+') do table.insert(a, k) end
        local name, id, keyname = unpack(a)
        if name and id then 
            local t = loadwwwcache('res/'..name)
            if t then 
                local c = t[id] or (tonumber(id) and t[tonumber(id)]) or nil
                if c then 
                    local value = nil
                    if keyname then 
                        value = c and (c[keyname] or (tonumber(keyname) and c[tonumber(keyname)])) or nil
                    else 
                        value = c
                    end 
                    if type(value) == 'string' or type(value) == 'number' then config_key2_value[key] = value end 
                end 
            end 
        end 
    end 
    return config_key2_value[key]
    --}}}
end 



_G.container = container

return container
