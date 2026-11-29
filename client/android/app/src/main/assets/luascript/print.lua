-- *print.lua*
if not loadwwwcache then return end 
_G.printflag = true
--[[
print('it is a test')

--local current = container:load_from_file('current')

--local conn = container.conn

--local apiid = LuaInterface:getApiId()
local account = self.account

local m = ''
local log = function (...)
    local a = {...}
    for i, v in ipairs (a) do 
        if type(v) == 'table' then 
            m = m .. ' ' ..table.tostring(v)
        else
            m = m .. ' ' ..tostring(v)
        end 
    end 
end 

--log(type(account), 'getAlreadyBuyNum', account.getAlreadyBuyNum)
--log(account.leveldb)

--for k, v in pairs(account.leveldb.recharge) do log(type(k), type(v), k, v) end 

log('g_login_s2t = ', g_login_s2t, ' g_login_sign = ', g_login_sign, ' ns_version = ', ns_version, ' get_login_sign = ', get_login_sign())
]]

local m = ''
local log = function (...)
    local a = {...}
    for i, v in ipairs (a) do 
        if type(v) == 'table' then 
            m = m .. ' ' ..table.tostring(v)
        else
            m = m .. ' ' ..tostring(v)
        end 
    end 
    m = m .. '\n'
end 
--local account = self.account
--log(account:ad_info_by_position(1))
--log(AccountManager:ad_position_info(5))

--log(pcall(StatisticsAD, 'finish', 5))
--AccountManager:ad_show(3)
--AccountManager:ad_finish(3)
--log(LuaInterface:getApiId())
--local code, platform_id = AccountManager:remote_call('shopsvr', 'ad_platform_id', { ApiID = LuaInterface:getApiId(),  CltVersion = LuaInterface:getCltVersion(), }) 
--log('apiid', LuaInterface:getApiId())
--log('code = ', code, ErrorCode[code], ' platform_id = ',type(platform_id),  platform_id)
--for i = 2, 7 do
--end 


--local tmp_print = _G.print

--_G.print = self.cluster.baseinfo.print

--print('xxxxxxx client test xxxxxxxx')

--[[
print('just a test ')
--local code = AccountManager:remote_call('shopsvr', 'ad_info', { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), platform_id = 1001})

--log(' ad_info code ', code )
--
local position_id = '5'
local account = AccountManager.account
local info = account:ad_info_by_position_id(position_id) 
if not info or not info.valid or info.valid ~= 1 then 
    log('1111111111')
    return nil 
end

log('xxxx ', info)

log(' ok ? ', ClientMgr:InitAdvertisementsSDK(1001))
log(' status ??? ', ClientMgr:AdvertisementsLoadStatus(1001,5))
log('5 : ', AccountManager:ad_position_info('5'))

log('g_loglist: ', _G.g_loglist)

log('config: ', _G.container.cfg.hotfix)
--log('errorlist : ', threadpool.env.errorlist)

-- dohttp http://139.199.80.154:8080/test.lua
]]

--for i = 1, 30 do threadpool:wait(1) end 
--_G.print = tmp_print

--local  ok, msg = pcall(function ()
    --self.cluster.baseinfo.print(' do http test ...\n')
--end )

--log('self = ', type(self))
--self.cluster.baseinfo.print('xxxxxxxx')
local printting = false
local blockmsg = { 'getAccountItemNum' , 'OperationAccountItem', 'getSkinBody', 'getRoleBody', 'clientVersionToStr', 'clientVersion', 'isCollectUin', 'getIthRoom'}
for i, v in ipairs (blockmsg) do blockmsg[v] = true end 
_G.ttymsglist = _G.ttymsglist or {}
local old_print = _G.print

_G.print = function (...)
    --{{{
    old_print(...)
    if printting == true then return end 
    printting = true
    --conn??? {{{
    --local conn = self.conn
    --if not conn then return end 
    --if not conn.isopen then conn:connect() end 
    --if not conn.isopen then return end 
    --}}}

    --log('XXXXXXXX conn ' , tostring(self.conn))
    local ok, msg = pcall(function (...)
        --{{{
        
        --{{{
        local s = ''

        local isblock = false
        local a = {...}
        if #a > 0 then 
            for i, v in ipairs (a) do 
                --{{{
                if not isblock then 
                    if type(v) == 'table' then 
                        local ss = table.tostring and table.tostring(v) or tostring(v)
                        if #ss > 1000 then ss = string.sub(ss, 1, 1000) end 
                        s = s .. ss .. ' ' 
                    else
                        local ss = tostring(v)
                        --{{{
                        for ii, vv in ipairs (blockmsg) do 
                            if ss:match(vv) then 
                                isblock = true
                                break
                            end 
                        end 
                        --}}}
                        if isblock then break end 
                        if #ss > 1000 then ss = string.sub(ss, 1, 1000) end 
                        s = s .. ss .. ' ' 
                    end 
                end 
                --}}}
            end 
        end 
        if not isblock then 
            if #s >= 1024 then s = string.sub(s, 1, 1024 - 1) end 
            --if #s <= 3 then if #ttymsglist <= 1000 then table.insert(ttymsglist, debug.traceback()) end end 
            if #a <= 0 then table.insert(ttymsglist, ' nil ') end 
            if #ttymsglist <= 1000 then table.insert(ttymsglist, s) end
        end 
        --}}}
        --}}}
    end, ... )
    if not ok then if #ttymsglist <= 1000 then table.insert(ttymsglist, msg) end end 
    printting = false
    --}}}
end 
--_G.Log = _G.print

local msgpack = loadwwwcache('MessagePack')

local http_encode = function (data)
    --{{{
    local packdata = msgpack.pack(data)
    local s = xxtea.encrypt_zip(packdata, #packdata, 'b64')
    s = s:gsub('+', '-'):gsub('/','_'):gsub('=',':')
    --转换
    return s
    --}}}
end
local url = LuaInterface:geturl()
url = url:gsub('/$','') .. '/tty/print?'

local http_print = function (info)
    --{{{
    local query = ('msg=' .. http_encode(info))
    ns_http.func.rpc_string(url .. query, function () end )
    --}}}
end


_G.g_tty_loop = _G.g_tty_loop or delegate(function ()
    --{{{
    threadpool:work(function ()
        while true do 
            local list = {}
            for i = 1, 10 do
                if #ttymsglist > 0 then
                    table.insert(list, table.remove(ttymsglist, 1))
                else
                    break
                end 
            end 
            if #list > 0 then http_print(list) end 
            threadpool:wait(0.5)
        end 
    end)
    return true
    --}}}
end )

--self.cluster.baseinfo.print('test tty print')
log('test', threadpool.env.errorlist)
print('this ceshi165')
log('ceshi165', ttymsglist)
return m
