if not self then return end 
local self = AccountManager
--local account = self.account

--print(account and account.Account or nil)
--print(account.Account)

--AccountManager:notifyServerClearCharge()

--SdkManager:pay('001', 1, '001', 1, 2, '001')

--local code = AccountManager:notifyServerCharge(100, '001', '001', LuaInterface:getApiId())
--print('code = ', code)
--print(LuaInterface:getRoleInfo(0,'',0,0))

--print(SdkManager.getApplePayTransactId, SdkManager:getApplePayTransactId())
--AccountManager:requestMobileCodeResetPassword('18676396770')
--local AccountData = AccountManager:getAccountData()
--local account = self.account

--print(account:getVipInfo())

--print('7012 ??? ', t_ErrorCodeToString[7012])
--ShowGameTips(GetS(t_ErrorCodeToString[7012]), 3)
--print('认证失败', ErrorCode.NETWORK_ERROR)



--local config = loadwwwcache('config')
--Log(tostring(config))
--Log(tostring(config.flag))
--Log(tostring(LuaInterface:isdebug()))

--print('XXXXXXXXXXX')
--LuaInterface:log('XXXXXX')
--local conn = container.conn
--print('sign', conn.sign, conn.token)
--local code = AccountManager:remote_call('buddysvr', 'friend_list')
--print('code = ', code)

--print('isLogin', AccountManager:isLogin())
--AccountManager:oplog('ingame')
--print('??????????', g_get_config_value('const.actor.hpmax'))
--print('??????????', g_get_config_value('damagedef.1.Attack'))
--AccountManager:route('xxxx', 47258, 'test msg')

--AccountManager:listento('xxxx', function (from_uin, ...) print('收到消息', from_uin, ...) end )
--local ok = AccountManager:check_chest_bonus()
--print('1111111111', ok, ' leveldb ', account.leveldb)
--local code = AccountManager:chest_bonus()
--print('222222222 code = ', code, ' leveldb', account.leveldb)

--local ok = AccountManager:check_chest_bonus()
--print('3333333333', ok, 'leveldb ', account.leveldb)


--something()
--error('xxxxx')
--return ErrorCode.OK, 'ok'


--local account = self.account
--print('11111111', AccountManager:ad_position_info(5), account.leveldb)

--[[
for i = 2, 7 do
print('11111111', AccountManager:ad_position_info(i))

local code = AccountManager:ad_show(i)

print('show  code = ', ErrorCode[code])

--local code = AccountManager:ad_finish(i)
--print('finish code = ', ErrorCode[code])

print('22222222', AccountManager:ad_position_info(i))
end 
]]

--[[
local authinfo = {
    Uin=100037431, 
    token="eyJhbGciOiJIUzI1NiIsInR5cCI6IkpXVCJ9.eyJVaW4iOjEwMDAzNzQzMSwiaWF0IjoxNTAzMTI2MDMwfQ.q6QsB7olakOMX11SK-95XT4Fy4VGYfw7VLax_7KDP1c",
    sign="b915b927b79d7bec2b3517408c9fc48d_1503126030",
}
local code, msg = AccountManager:requestEnterGameWithAuthInfo(authinfo)
print('============', code, ' msg = ', msg)
]]

--print('???????? ', AccountManager:load_from_file('history'), ' current ', AccountManager:load_from_file('current'))


--print(AccountManager:chest_lingqu_baoxiang())

--print(AccountManager:get_chest_baoxianginfo())


--local code = AccountManager:remote_call('homesvr', 'chest_update')
--local info = AccountManager:get_chest_trader_info()
--print('1111 trader info ', type(info))
--[[

local info = AccountManager:get_chest_trader_info()
print('2222 trader info ', info)

if info.list[1] then 
]]
--local code = AccountManager:chest_trader_buy(info.list[1])
--local info = AccountManager:get_chest_trader_info()
--print('3333 trader info ', info)
--local code, age = AccountManager:idcard_auth('370104198002273311', '宋林')
--print('xxxxxxx ', code, age)

--print('111111 ', AccountManager:idcard_info())
--AccountManager:data_update()
--print('222222 ', AccountManager:idcard_info())
--[[
local info = AccountManager:get_chest_trader_info()
print('0000 trader info ', info)
if info.list[1] then 
    local code = AccountManager:chest_trader_buy(info.list[1])
    local info = AccountManager:get_chest_trader_info()
    print('1111 trader info ', info)
    local code = AccountManager:chest_trader_buy(info.list[1])
    local info = AccountManager:get_chest_trader_info()
    print('2222 trader info ', info)

end
]]

--[[
local ok = AccountManager:isLogin() 
print('xxxxxxxx is login 1111111  ', tostring(AccountManager), tostring(AccountManager.account), ok)
AccountManager:requestEnterGame()
local ok = AccountManager:isLogin() 
print('xxxxxxxx is login 2222222  ', tostring(AccountManager), tostring(AccountManager.account), ok)
]]

--print(AccountManager:chest_lingqu_baoxiang())
--local code = AccountManager:ad_show(2)
--[[
print('xxx', AccountManager:get_chest_trader_info())


local x = AccountManager:get_chest_trader_info()

local h = x.history
for k, v in pairs(h) do
    print(k, type(k))
end 
]]

--print(BuddyManager:query_friend_info(47258))
--local code = AccountManager:ad_finish(5)
--print(AccountManager:get_homeharvestupdef())
--print(BuddyManager:query_friend_list())
--local code = AccountManager:notifyServerCharge(100, '001', '001', LuaInterface:getApiId())
--print('ApiID = ', LuaInterface:getApiId())
--print('xxxxxxxxxxxxx', AccountManager:getSvrTime())
--local s = GetS(3917)
--print('XXXXXXXXX', type(s), s == '', s)
local path = 'd:/work/env1/bin/res/csvdef/autogen/stringdef.csv'

--[[
local f = io.open(path, r)
if f then 
    print('xxxxxxxxxxxxxxxxxxxxxxxx')
    local list = {}
    while true do 
        local line = f:read('*l')
        if not line then break end 
        local id = line:match('^(%d+),')
        if id then 
            table.insert(list, tonumber(id))
        end 
    end 
    for i, v in ipairs (list) do 
        --print('i ', i,  v)
        if GetS(v) == '' then 
            print('id = ', v)
        end 
    end 
    f:close()

    print('xxxxxxxxxxxxxxxxxxxxxxxx')

    --print('xxxxx ', GetS(1), GetS(1) == '')


else
    print('op failed')
end 
]]
--local ss = "終了しますか？まだ冒険がいっぱい残っているから、早く戻っておいでね！"
--local s = GetS(3590)
--print(string.byte(s), ss == s)
--print('3590', GetS(3590))
--print('3498', GetS(3498))

--local code, platform_id = AccountManager:remote_call('shopsvr', 'ad_platform_id', { ApiID = 45, CltVersion = LuaInterface:getCltVersion(), })
--print('ad_platform_id = ', code, 'platform_id = ', platform_id)

--local code, platformid = AccountManager:remote_call('shopsvr', 'ad_platform_id', { ApiID = 999, CltVersion = LuaInterface:getCltVersion() + 1, })
--print('ad_platform_id = ', code, platformid)
--local code = AccountManager:ad_finish(5)
--local code = AccountManager:remote_call('shopsvr', 'ad_info', { ApiID = 45, CltVersion = LuaInterface:getCltVersion() + 1, })

--print('ad_info ', code, ' leveldb', self.account.leveldb)
--local code, binduin = AccountManager:send_email_verify_code('1377683470@qq.com')
--print('code = ', code, ' binduin = ', binduin)
--local code = AccountManager:check_email_verify_code('xiqingdubu@qq.com', '285445')
--print('code = ', code)
--local code = AccountManager:reset_passwd_by_email(5600168, '123', '285445')
--print('code = ', code)

--local self = AccountManager

--self.cluster.baseinfo.print('tty test ...')
--local code = BuddyManager:friend_check_newchat({})
--print(threadpool.env.errorlist)
--BuddyManager:query_friend_list()
--AccountManager:http_rpc('tty', 'print', {'test'})AccountManager:mobileqq_msglist()
--print('game lang ', get_game_lang())
--AccountManager:mobileqq_msglist()
--AccountManager:update_openid('xxxxxxx')
--AccountManager:skin_can_show(1)
--AccountManager:mobileqq_notify(5600168, {key = 'xxhh' .. '5600168'})
--local ok = AccountManager:mobileqq_vip_info('5EC65D265CC0F57163A826BC8863170D')
--print('ok = ', tostring(ok))

--print(self:other_baseinfo(204506916))


--local s = ClientMgr:getUserAccountInfo()
--print('get getUserAccountInfo' ,s)
--ClientMgr:saveUserAccountInfo('json??')
--


--print(_G.IsShouQChannel(47), ' CltVersion', LuaInterface:getCltVersion(), ' ', 22*256+3)
--if pause then pause() end
--HomeChestMgr:requestChestTreeReq(AccountManager:getUin())

--print(AccountManager:bind_facebook('facebook_id', 'facebook_token'))
--local account = AccountManager.account
--print(account.svrinfo)

--_G.GetFacebookLoginInfo = function () return true, '181664499078306', '' end 

--local code = AccountManager:switchAccountByOpenString('181664499078306', 'EAAHGqjhwhxIBAB3iYtp0yq0LBHKaH6tGtMBcb80CZBbeukfWg4Re36KgF92ahp0ees4qMwntZCzuAZCDN3fWALPCZBbCwVyMeEj80f1Pov0ZAR00kEqlZCDYmcZBjh7XP0eaPM6phQ04HVWrbDkeWjG4mFFAZBLfeEpHNFgdU0w9R5NZC3B4o0YjB29mrgyT7qLI6BWyFqVMdVD95YLGMcmgZAGUbhzBS6sfYA6DSVgM4lZAQZDZD')

--local code, list = BuddyManager:query_friend_baseinfo_list()

--print(code, list)
--local o = container:load_from_file('friend_197361820')

--for k, v in pairs(o.chatMessages) do print(k, v) end 

--print(o)
--print(self.conn.other)


--print(AccountManager:on_network_status_calllback({test = '1233'}))

if not 'print' then 
    --{{{
    delegate(function ()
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
        local printting = false
        local blockmsg = { 'getAccountItemNum' , 'OperationAccountItem', 'getSkinBody', 'getRoleBody', 'clientVersionToStr', 'clientVersion'}
        for i, v in ipairs (blockmsg) do blockmsg[v] = true end 
        _G.ttymsglist = _G.ttymsglist or {}

        _G.print = function (...)
            --{{{
            if printting == true then return end 
            printting = true

            --log('XXXXXXXX conn ' , tostring(self.conn))
            local ok, msg = pcall(function (...)
                --{{{
                --{{{
                local isblock = false
                local a = {...}
                local s = ''
                for i, v in ipairs (a) do 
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
                end 
                if not isblock then 
                    if #s >= 1024 then s = string.sub(s, 1, 1024 - 1) end 
                    if #s <= 3 then if #ttymsglist <= 1000 then table.insert(ttymsglist, debug.traceback()) end end 
                    if #ttymsglist <= 1000 then table.insert(ttymsglist, s) end
                end 
                --}}}
                --}}}
            end, ... )
            if not ok then if #ttymsglist <= 1000 then table.insert(ttymsglist, msg) end end 
            printting = false
            --}}}
        end 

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

        log('test', threadpool.env.errorlist)
        print('this ceshi165')
        log('ceshi165', ttymsglist)
        return m


    end )
    --}}}
end 

--[[
print('1111111 Bag Size : ', AccountManager:getAccountData():getBagSize())
print(AccountManager:get_item_reclaim_onestep_list())
print(AccountManager:get_item_reclaim_onestep_value())

print(AccountManager:item_reclaim_onestep())
print('22222 Bag Size : ', AccountManager:getAccountData():getBagSize())
]]

--print('xxxxxxxxxxxxxxxxxxxxxxxxxxxx')
--local conn = container.conn
--local code = conn:heartbeat()
--print('xxxxxxxxxxxxxxxxxxxxxxxxxxxx heartbeat code = ', code, 'authed ', conn.authed, ' token', conn.token, ' islogin ', account.islogin, ' sign', conn.sign)


--local code = AccountManager:remote_call('shopsvr', 'order_check', 114948052)

--print('code = ', ErrorCode[code])

--local url = 'http://120.24.63.165:4000/update?cltversion=6400&clttype=0&uin=5600168&game_env=1&debugger=f950a333b3f011eb893a5ca1017699ed&ui.battle=38a1bb794170c71bbd0c9713f4d8088d&class=0eee9c36a8da23ba5f05db8a0b07795a&print=b1aba41b06e54e2a3605d820aeeaf9c3&res.minicoin_google=eba9522f36cf20eb002f40cd1e43b397&res.const=f25fc90428ef0d01d5129f81b007dee3&res.HomeLevelLoveAdd=e85471cdd77009c7679b2b1a1aec46f0&MessagePack=98f354b0b16c8c17c770137988dd31ec&container=17d534f2d377a73bc501327738a11208&itween=9f82b925fafa0ab101a9676865b43d81&ui.messagebox=6e71ce86d1c03d7fc2cf63e5231585d3&sample=88844f3ea46c74a1d3287a3f6cdce434&test=109d023cd30e1d92eba1cf868e8f52ab&ui.base=c0ef4dd1003cac7be1fcbe8b76828bd5&res.HomeHarvestUp=ec9ed18493546839d129ed41330ac32f&res.HomeTrader=da3abbed56836cf251809e9b59c7d4c3&res.antiaddiction=31b1a25856b9ec98c07795071bfb4e08&res.SkinCostDef=3af0e0de3b447a8b3fa78b1cfac1983a&res.HomeAward=0d789a326150fa08a10c6f30fd64229a&ui.store=8e673dd53bb93cf53e61ccfa46f1d043&client=5ab5c3328f2d5f09821cce367d64794c&accountcs=5c16db23b04c7ebd321c08a06d748d0a&ui.login=e7e999e13f93679184c62aba779093a1&res.ItemUseSkinDef=80152f2ff6afac061481c134af5e1ea0&res.minicoin_ios_en=eba9522f36cf20eb002f40cd1e43b397&errorcodetostring=51da4e96a1ecf50d7158dec896599885&account_def=ea1187b84aee80bcf095581b29535cd7&res.minicoin=5eee3a4886022668d96b6f0219a14b5d&res.HomeLevelLove=2d44f9ff21d5ca4f0f5fde1842f06e31&hotfix=310f8ffde53c1260919f0d3adea62fd6&errorcode=6ef70a0781376104a0166ea23072b670&config=05507556cd2c5f963c9899e0a2881a2f&ui.friendservice=398e7d2a9cea5084779dee780845e1e7&res.HeadFrameDef=b08cbd14e5e004040d4d79e07f010953&res.minicoin_ios=ae22b07e6ac9dee28ceb767fa19953d2&res.itemdef=caebb7e84469c28a57b5b15cb22c1d1d&res.minicoin_wo=c8ffb26f4a49e7582f02b77745908edb&online_def=93e04447a6ed1ec477f4ae7ad7c4c0e2&uin=12345&ver=0.25.0&apiid=999&country=CN'

--ns_http.func.rpc_string(url, function (ret) print('xxxxxxxxxxxxxxxxxxxxxxxx rpc_string ret = ', ret) end )


--print('just a test')


--[[
local xmllist = {
    "ui/mobile/cursor.xml",
    "ui/mobile/Fonts.xml",
    "ui/mobile/uitemplate.xml",
    "ui/mobile/emptyframe.xml",
    "ui/mobile/accelkeys.xml",
    "ui/mobile/tips.xml",
    "ui/mobile/messagebox.xml",
    "ui/mobile/loading.xml",
}

for i, v in ipairs (xmllist) do 
    print(self.cluster.ui.loadxml(v))
end 
]]
local uiroot = g_uiroot
--print('uiroot = ', type(uiroot), ' g_uiroot ', type(g_uiroot), ' loading frame ', uiroot:get('LoadingFrame'))

--local ui = uiroot:get('LoadingFrame')
--ui:Hide()
--print(ui)
--uiroot:get('LoadingFrame'):Show()
--local service = self.service
--print('', service.uiroot)
--ui:progress(0.1)


--print(self.cluster.game.list())

--print(self.cluster.world.list())

--local code = self.cluster.game.login()

--local account = AccountManager.account

--print(account.Account.RoleInfo)

--print(self.cluster.game.login())

--uiroot:show('LoadingFrame')
--uiroot:hide('LoadLoopFrame2')

--self.cluster.game.enter('DummyGame')


--[[

flatbuffers.parser('d:\\work\\env1\\bin\\WorldSave.fbs',  'd:\\work\\env1\\bin\\')

--]]
--[[
local fb_list = { "FlatSaveCommon.fbs","Account.fbs","WorldCreate.fbs","WorldSave.fbs","AccountData.fbs","PlayHistory.fbs","WorldDesc.fbs","WorldUpload.fbs ","ChunkSave.fbs","WorldAchievement.fbs","WorldRole.fbs" }
flatbuffers.schema = {}
flatbuffers.parsers = {}
for i, path in ipairs (fb_list) do 
    local f = io.open('../build/' .. path, 'r')
    local s = f:read('*a')
    f:close()
    flatbuffers.schema[path] = s
    local root_type = s:match('root_type%s+([^;]+)')
    if root_type then 
        root_type = root_type:gsub('%s', '')
        print('root_type = ', root_type)
        local parser = flatbuffers.parser(path)
        print('parser = ', parser)
        flatbuffers.parsers['Create' .. root_type] = parser
        flatbuffers.parsers['Get' .. root_type] = parser
    end 
end 
print(flatbuffers.parsers)
]]

--[[
_G.test_index = _G.test_index or 0

print(' ======== _G.test_index = ', _G.test_index, ' ============ ')

if _G.test_index == 0 then 
local data = { Uin = 5600168, RoleInfo = { SkinID = 28, Model = 4, NickName = "半鬼虔纹" } }
self.cluster.game.update(data)
elseif _G.test_index == 1 then
    uiroot:show('LoadingFrame')
    --uiroot:hide('LoadingFrame')

    print(self.cluster.ui.list('all'))
    --return 
elseif _G.test_index % 2 == 0 then
    self.cluster.world.enter(42082095166376)
elseif _G.test_index % 2 == 1 then
    self.cluster.game.enter('DummyGame')
else
end

_G.test_index = _G.test_index + 1
]]




--[[
print('xxxxxxxxxxx save = ', self.cluster.avatar.seat_save(1, {
    status = 'init',
    scale = 1,
    name = 'default',
    skin = {
        [1] = {
            cfg = {
                ModelID = 11, --必须的
                BuyTips = ''
                BeginTime = 0,
                Num = 50,
                AstringID = 0,
                Uin = 1000, -- 必须的
                Desc = '',
                UseItemID = 0,
                EndTime = 0,
                Sex = 2,
                ItemID = 0,
                Name = '邻家女孩头饰',
                Day = 0,
                ExchangeRate = 0,
                CloseEnv = -1,
                Part = 1,
                CostType = 4,
                photo = 'icon11',
                Tag = 0
            }    
        },

        [2] = {
            skin = {
                ModelID = 7,
                ExpireTime = -1,
                Part = 2,
                AuthorUin = 1000,
                seq = '5600168.1000.2.7',
                Uin = 5600168
            },

        },
        [4] = {
            skin = {
                AuthorUin = 1000,
                ExpireTime = -1,
                ModelID = 8,
                seq = '5600168.1000.4.8',
                Uin = 5600168,
                Part = 4
            } 
        },

    }
}), ' xxxxxxx ')
]]



--self.cluster.baseinfo.test(function (...) print(' ======== async back : ', ...) end )

--print('xxxxxxxxxxxxxxxxxxx')
--local conn = self.container.conn

--for k, v in pairs(conn) do print('xxxxxx ', k, tostring(v)) end 

local account = self.account
local Uin = account and account.Uin
--local MapID = 1288695038222
local MapID = 1
print(string.format('%s.%s', tostring(Uin), tostring(MapID)))
local HostUin = 0

local ItemList = {
    --{{{
    {
        ItemID = 230, 
        Tag = 1, 
        Name = [[方南瓜]], 
        CostNum = 100, 
        CostType = 2, 
        Desc = [[知道怎么种方南瓜吗？用方南瓜种子。
        还可以吃，恢复20饥饿度。]]
    }, 
    {
        ItemID = 304, 
        Tag = 2, 
        Name = [[风信子]], 
        CostNum = 100, 
        CostType = 1, 
        Desc = [[制作种子、淡蓝色颜料和高级食物]]
    }, 

    {
        Name = [[星辰花]], 
        Desc = [[制作种子、淡蓝色颜料和高级食物]], 
        ItemID = 302, 
        CostNum = 100, 
        CostType = 2, 
        Tag = 1
    }, 

    {
        Name = [[荷叶]], 
        Desc = [[可放置在水面，可以承受重量]], 
        ItemID = 248, 
        CostNum = 100, 
        CostType = 1, 
        Tag = 1
    }, 

    {
        Name = [[落叶松树叶]], 
        Desc = [[普通落叶松树叶，透气性良好]], 
        ItemID = 219, 
        CostNum = 100, 
        CostType = 2, 
        Tag = 1
    } 
    --}}}
}

--print('XXXXXX 设置地图商城 ', AccountManager:dev_mapstore_set_iteminfo_list(Uin, MapID, ItemList))


--local code = AccountManager:dev_mapstore_rm_iteminfo_list(Uin, '1', { 219,248, 302 })


--print('XXX 设置地图商城后, 查看地图商城中的东东', AccountManager:dev_mapstore_get_itemlist(Uin, MapID))



--print('XXX 当前地图背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))


--local ItemID = 230
local test_buy_minicoin = function ()
    --{{{
    local ItemID = 304
    local ItemNum = 1

    print('111 地图背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))
    print('地图内购XXXX ', AccountManager:dev_mapbag_buy_item(HostUin, Uin, MapID, ItemID, ItemNum))
    print('222 背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))
    --}}}
end 
local test_buy_minibean = function ()
    --{{{
    local ItemID = 230
    local ItemNum = 1

    print('111 地图背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))
    print('地图内购XXXX ', AccountManager:dev_mapbag_buy_item(HostUin, Uin, MapID, ItemID, ItemNum))
    print('222 背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))
    --}}}
end

local test_developer_info = function ()
    --{{{
    local code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin())
    print(' 开发者信息 ', code, info, cfg)
    --local Uin = 204849422
    --local code, info, cfg = AccountManager:dev_developer_info(Uin)
    --print(' 开发者信息 ', ErrorCode[code], info, cfg)
    --}}}
end 

local test_mapstore = function ()
    local Developer = 204849422
    local MapID = 1288695038222
    print('XXX 设置地图商城后, 查看地图商城中的东东', AccountManager:dev_mapstore_get_itemlist(Uin, MapID))
end 
local test_mapbag = function ()

    AccountManager:dev_mapbag_buy_item(0, 204849422, 1288695038222, 4098, 1)

end 

--test_mapstore()
--test_developer_info()

--test_buy_minibean()

--print('333 提取后地图背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))
--print('地图提取XXXX ', AccountManager:dev_mapbag_consume_item(HostUin, Uin, MapID, ItemID, ItemNum))
--print('444 后地图背包的里面的东东', AccountManager:dev_mapbag_get_itemlist(Uin, MapID))

--local AvatarSkinDef = loadwwwcache('res.AvatarSkinDef')
--official_skin_cfg_list = AvatarSkinDef[1000]
--[[
local code, official_skin_cfg_list = self.cluster.avatar.official_skin_cfg_list()
for i, v in ipairs (official_skin_cfg_list) do 
    --print(v.Part, v.ModelID)
    if v.Part == 4 and v.ModelID == 54 then print('XXXXXXXXXX', v) end 
end ]]


--print(official_skin_cfg_list[1])

--local l = { '204570770.1000.4.54' }
--local code, ret = self.cluster.shopsvr.avatar_skin_info_list(l)
--print(code, ret)

local openstore = function ()
    --getglobal('DeveloperStoreFrame'):Show()
    getglobal('DeveloperStoreMapPurchaseFrame'):Show()
end 

local modifydeveloperstatus = function (Uin, Status)
    local url = 'http://120.24.63.165:4103/developer/modify/status?Uin=%d&Status=%d'
    print(string.format('curl "%s"', string.format(url, Uin, Status)))
end 

--modifydeveloperstatus(5600168, 1)

local moneyback_request = function ()
    local Uin = 5600168
    local seq = 72074
    local CostItemID = 10002
    local CreateTime = 1538101725
    local url = 'http://120.24.63.165:4103/developer/item/moneyback/request?Uin=%d&seq=%d&CostItemID=%d&CreateTime=%d'
    print(string.format(url, Uin, seq, CostItemID, CreateTime))
end 

--moneyback_request()
local moneyback_confirm = function ()
    local Uin = 5600168
    local seq = 72074
    local CostItemID = 10002
    local CreateTime = 1538101725
    local url = 'http://120.24.63.165:4103/developer/item/moneyback/confirm?Uin=%d&seq=%d&CostItemID=%d&CreateTime=%d'
    print(string.format(url, Uin, seq, CostItemID, CreateTime))
end
--moneyback_confirm()
local testorder = function ()
    local order_notify_params = {order.OrderID, SdkManager.getApplePayTransactId and SdkManager:getApplePayTransactId() or '', productid or '', tradeid or '', 303} 

    local code = self:remote_call('shopsvr', 'order_notify', unpack(order_notify_params))
end 

--print(container:load_from_file('sdkPayServerCheckInfo1022742438'))



--[[
MessageBox(17, DefMgr:getStringDef(4837),function (...)
    print('xxxx', {...}, 'xxxx')
    if pause then pause() end
    print()
end )
]]

local realname = function ()
    local self = AccountManager
    local Config = loadwwwcache('res.Config')
    local RealName = Config and Config.RealName
    local timeout1 = RealName.timeout1
    local timeout2 = RealName.timeout2
    local msg = string.gsub(RealName.string3, '%$([%w_]+)', {
        age = RealName.age,
        time = RealName.time,
    })
    print('msg = ', msg)
    local code, btn = self:msgbox(msg, 30)
    print(ErrorCode[code], btn)
    if code == ErrorCode.OK and btn then 
        if btn == 'left' then 
        else
            --直接退出
            return ClientMgr:gameExit()
        end 
    end

end 

--local conn = container.conn
--print(' close socket ', conn:closesocket())

local test = function ()
    local self = AccountManager
    local t = container:load_from_file('history')
    local current = container:load_from_file('current')
    print(' history = ', t or nil, ' current = ', current)
end 

--test()
local ad = function ()
    local self = AccountManager
    local CltVersion = LuaInterface:getCltVersion()
    local ApiID = 13
    local code = self:remote_call('shopsvr', 'ad_info_update', { ApiID = ApiID, CltVersion = CltVersion})
    print('code = ', ErrorCode[code])

    local account = self.account
    local ad_platform_id_and_position_id_list = account:ad_platform_id_and_position_id_list()
    print('ad = ', ad_platform_id_and_position_id_list)

end 

--ad()
local ar = function (cdkey)
    --{{{
    local self = AccountManager
    local code, ret = self:ar_cdkey(cdkey)
    print(code, ret)
    --}}}
end 

--ar('OJ11d8c2101955ff243485')
--ar('AAaf14e210198093d94983')
--openstore()

local code = AccountManager:remote_call('homesvr', 'chest_update')
if pause then pause() end
print(code)

