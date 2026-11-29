--client.lua
local class = _G.class
if not class then return end 
local container = _G.container
local msgpack = loadwwwcache('MessagePack')
loadwwwcache('accountcs')
loadwwwcache('errorcodetostring')

local ItemUseSkinDef = loadwwwcache('res.ItemUseSkinDef')

local minicoindef = loadwwwcache('res.minicoin')
local minicoindef_ios = loadwwwcache('res.minicoin_ios')
local minicoindef_google = loadwwwcache('res.minicoin_google')
local minicoindef_ios_en = loadwwwcache('res.minicoin_ios_en')
local minicoindef_wo = loadwwwcache('res.minicoin_wo')

local DevConfig = loadwwwcache('res.Developer')
local policyAgeControlConfig = loadwwwcache('res.policyAgeControl')
local DefCache = {}

local http_authkey = '2ddb7619717147439c83ab022e9d4d38'

local account_def = loadwwwcache('account_def')
local online_def = loadwwwcache('online_def')


local qqinfo2vipinfo = function (qqinfo)
    --{{{
    qqinfo = qqinfo or {}
    local gender = qqinfo.gender or 0
    local nickname = qqinfo.nickname or ''
    local is_blue_vip = qqinfo.is_blue_vip or 0
    local is_blue_year_vip = qqinfo.is_blue_year_vip or 0
    local blue_vip_level = qqinfo.blue_vip_level or 0
    local is_super_blue_vip = qqinfo.is_super_blue_vip or 0

    local is_yellow_vip = qqinfo.is_yellow_vip or 0
    local is_yellow_year_vip = qqinfo.is_yellow_year_vip or 0
    local yellow_vip_level = qqinfo.yellow_vip_level or 0
    local is_super_yellow_vip = qqinfo.is_super_yellow_vip or 0

    local info = {}
    info.vipType = VIP_NONE
    info.vipLevel = 0

    local apiId = ClientMgr:getApiId()

    if isQQGame() then  --qq大厅，蓝钻

        if is_super_blue_vip ~= 0 then 
            if is_blue_year_vip ~= 0 then 
                info.vipType = VIP_QQ_BLUEDELUXE_YEARLY
            else
                info.vipType = VIP_QQ_BLUEDELUXE
            end 
        elseif is_blue_vip ~= 0 then
            if is_blue_year_vip ~= 0 then 
                info.vipType = VIP_QQ_BLUE_YEARLY
            else
                info.vipType = VIP_QQ_BLUE
            end
        end

        info.vipLevel = blue_vip_level

    elseif apiId == 109 then  --qq空间，黄钻

        if is_super_yellow_vip ~= 0 then 
            if is_yellow_year_vip ~= 0 then 
                info.vipType = VIP_QQ_YELLOWDELUXE_YEARLY
            else
                info.vipType = VIP_QQ_YELLOWDELUXE
            end 
        elseif is_yellow_vip ~= 0 then
            if is_yellow_year_vip ~= 0 then 
                info.vipType = VIP_QQ_YELLOW_YEARLY
            else
                info.vipType = VIP_QQ_YELLOW
            end
        end

        info.vipLevel = yellow_vip_level

    end

    info.vipExp = 0
    if info.vipLevel and info.vipLevel > 7 then info.vipLevel = 7 end 
    return info
    --}}}
end 


local ad_init_flag = false
local already_init_ad_platform_map = {} --已经初始化过的广告平台ID的map
local ad_platform_id = nil
local recharge_event_id = 'recharge.event'

local StdioRoot = LuaInterface:getStdioRoot()

local logfile = not 'test' and io.open(StdioRoot .. 'lua.log', 'w+')

_G.g_loglist = not 'totable' and {} or nil

local clientcfg = {}

_G.print = logfile and function (...)
    --{{{
    local a = {...}
    local m = ''
    for i, v in ipairs (a) do 
        if type(v) == 'table' then 
            local ss = table.tostring and table.tostring(v) or tostring(v)
            if #ss > 8000 then ss = string.sub(ss, 1, 8000) end 
            m = m .. ss .. ' ' 
        else
            local ss = tostring(v)
            if #ss > 8000 then ss = string.sub(ss, 1, 8000) end 
            m = m .. ss .. ' ' 
        end 
    end 
    --m = m .. '\n@@@@@@@@@Lua@@@@@@\n'
    --{{{

    if #m >= 8*1024 then m = string.sub(m, 1, 8*1024 - 1) end 
    if logfile then 
        logfile:write(m .. '\n')
        logfile:flush()
    end 
    --}}}
    --}}}
end or _G.g_loglist and function (...)
--{{{
table.insert(g_loglist, table.tostring({...}))
if #g_loglist > 100 then table.remove(g_loglist, 1) end 
--}}}
end  or _G.print
print('test')

cpp_const.ITEM_ID_MINI_COIN = cpp_const.ITEM_ID_MINI_COIN or 10002

class.define('Account', {
    --{{{
    --{{{
    ctx = nil,
    version =  nil,
    spy = nil,  --脏数据监听者
    mysql = nil, --data in mysql 
    --[[{{{
    mysql = {
    Chest = {
    },
    Buddy = {
    },
    Account = {
    },
    }
    }}} ]]
    leveldb = nil, -- 暂时没有用到,留作扩展
    mismatch = false,

    BuddyDetail = {},

    torefresh = nil,

    islogin = false,

    is_ad_firstreq = true,

    cache = nil, --缓存一些东东, 方便查询, 数组每次遍历也是蛋疼.
    const = { get = function (self) return cpp_const end, },
    conn = { get = function (self) return container.conn end, },
    istable = { get = function (self) return true end, },
    account_def = { get = function (self) return account_def end, },
    online_def = { get = function (self) return online_def end, },
    AccountManager = { get = function (self) return self:GetAccountManager() end, },
    ItemUseSkinDef = { get = function (self) return ItemUseSkinDef end, },
    AvatarSeat = { get = function (self) return loadwwwcache('res.AvatarSeat') end, }, -- 子类中应该实现这个东东
    cluster = { get = function (self) return self.AccountManager.cluster end, },
    -- 当前设备的最后登录的时间
    issafeverify = false,
    birthday = nil, -- 生日, 海外用

    ItemInfo = {
        get = function (self)
            --{{{
            local cache = self.cache
            if cache.Account and cache.Account.ItemInfo then
                return cache.Account.ItemInfo 
            end 

            cache.Account = cache.Account or {}
            cache.Account.ItemInfo = delegate(function ()
                --{{{
                local Account = self.Account
                local BillDataSvr = Account.BillDataSvr
                local ItemInfo = BillDataSvr.ItemInfo
                local ItemInfoNum = BillDataSvr.ItemInfoNum

                local items = {}
                local m = {}

                for i = 1, ItemInfoNum do
                    local info = ItemInfo[i]
                    if info then
                        table.insert(items, {ItemID = info.ItemID, Num = info.Num}) 
                        m[info.ItemID] = i
                    end 
                end

                local leveldb = self.leveldb
                if leveldb.ItemInfo then 
                    for i, v in ipairs (leveldb.ItemInfo) do 
                        local idx = m[v.ItemID]
                        if idx then 
                            items[idx].Num = items[idx].Num + v.Num
                        else
                            table.insert(items, {ItemID = v.ItemID, Num = v.Num})
                        end 
                    end 
                end 
                return items
                --}}}
            end )
            return cache.Account.ItemInfo
            --}}}
        end,
    },

    IsBinding = {
        get = function (self)
            --{{{
            local Account = self.Account
            return Account and ((type(Account.Phone) == 'string' and Account.Phone ~= '') or (type(Account.Email) == 'string' and Account.Email ~= '')) or false
            --}}}
        end,
    },

    DefCache = { get = function (self) return DefCache end, },

    HomeHarvestUpDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeHarvestUp')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    HomeAwardDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeAward')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    HomeLevelLoveDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeLevelLove')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    HomeLevelLoveAddDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeLevelLoveAdd')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    HomeTraderDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeTrader')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    HomeTraderOptions = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.HomeTraderOptions')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    AntiAddictionDef = {
        --{{{
        get = function (self)
            local ok, def = pcall(loadwwwcache, 'res.antiaddiction')
            if ok and def then return def end 
            return nil
        end,
        --}}}
    },
    SkinCostDef = {
        --{{{
        get = function (self)
            return account_def.SkinCostDef
            --local ok, def = pcall(loadwwwcache, 'res.SkinCostDef')
            --if ok and def then return def end 
            --return nil
        end,
        --}}}
    },

    now = { get = function (self) return self.conn.svrtime end, },
    utils = { get = function (self) return _G.utils end, },
    isclient = true,

    order_info = nil, --服务端order
    second_order_info = nil, --二维码支付的时候，需要两个订单分别对应两个平台的二维码

    --}}}
    constructor = function (self, Uin, AccountManager)
        --{{{
        self:init_packer_unpacker()
        self:randomseed(self.now)
        self.GetAccountManager = function () return AccountManager end 
        self.cache = {}
        self.ctx = {}

        --本地数据 {{{
        local local_data = container:load_from_file('account_'..Uin)

        if local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.Uin ~= Uin then local_data = nil end

        if local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.Uin == Uin then 
            table.merge(local_data, {
                mysql = {
                    Account = {Uin = Uin},
                    Chest = {Uin = Uin},
                    Buddy = {Uin = Uin},
                },
            })
        else
            local_data = table.clone(loadwwwcache('sample'))
            table.merge(local_data, {
                mysql = {
                    Account = {Uin = Uin},
                    Chest = {Uin = Uin},
                    Buddy = {Uin = Uin},
                },
            })
            --load from 老版本存的文件
            if LuaInterface.getRoleInfo then 
                --{{{
                local model, nickname, skinid, uin = LuaInterface:getRoleInfo(0, '', 0, 0)
                print('getRoleInfo ', model, nickname, skinid, uin)
                if uin == Uin then 
                    table.merge(local_data, {
                        mysql = {
                            Account = {
                                RoleInfo = {
                                    Model = model,
                                    NickName = nickname,
                                    SkinID = skinid,
                                },
                            },
                        }
                    })
                end 
                --}}}
            end 
            local tmp = container:load_from_file('tmp1')
            if tmp then 
                table.merge(local_data, {
                    mysql = {
                        Account = {
                            RoleInfo = tmp,
                        },
                    }
                })
                print(local_data.mysql.Account)
            end 

        end 

        self.mysql = local_data and local_data.mysql or {}

        self.leveldb = local_data and local_data.leveldb or {}

        self.version = local_data and local_data.version or {}

        --}}}

        --}}}

        self.bit = {
            --{{{
            band = function (...) return LuaInterface:band(...) end,
            bor = function (...) return LuaInterface:bor(...) end,
            lshift = function (...) return LuaInterface:lshift(...) end,
            rshift = function (...) return LuaInterface:rshift(...) end,
            --}}}
        } 

        --default data spy , do nothing {{{
        self.spy = function (path, old, new) end 
        --}}}

        -- test 模拟服务返回 start {{{
        self.pseudo = {
            item_use = function (self, itemid, itemnum)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            skin_buy = function (self, skinid, buytype)
                --{{{
                return ErrorCode.OK, self.now
                --}}}
            end,
            chest_update = function (self)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            chest_open = function (self, index)
                --{{{
                return ErrorCode.OK
                --}}}
            end,
            chest_speedup = function (self, index)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            chest_lot_one = function (self, index)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            chest_lot_ten = function (self)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            water_self = function (self)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            water_other = function (self, Uin)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
            bug_other = function (self, Uin)
                --{{{
                return ErrorCode.OK, self:randomseedgen()
                --}}}
            end,
        }
        -- test end }}}

        self.today = class.Data4Today.new(self)
        self.week = class.Data4Week.new(self)
        self.timedata = class.TimeData.new(self)

    end,
    setuin = function (self, Uin)
        --{{{
        table.merge(self.mysql, {
            Account = {Uin = Uin},
            Chest = {Uin = Uin},
            Buddy = {Uin = Uin},
        })
        --}}}
    end,
    randomseed = function (self, seed)
        --{{{
        if seed then LuaInterface:randomseed(seed) end 
        return seed
        --}}}
    end,
    random = function (self, min, max)
        --{{{
        return LuaInterface:random(min, max)
        --}}}
    end,
    randomseedgen = function (self)
        --{{{
        return LuaInterface:random(1, 100000000)
        --}}}
    end,
    ctxput = function (self, key, value)
        --{{{
        local ctx = self.ctx
        ctx[key] = ctx[key] or {}
        table.insert(ctx[key], value)
        --}}}
    end,
    ctxpop = function (self, key)
        --{{{
        local ctx = self.ctx
        return ctx and ctx[key] and table.remove(ctx[key]) or nil
        --}}}
    end,
    ctxclear = function (self, key)
        --{{{
        if key then 
            self.ctx[key] = {}
        else
            self.ctx = {}
        end 
        --}}}
    end,
    ctxget = function (self, key)
        --{{{
        return key and self.ctx and self.ctx[key] or nil
        --}}}
    end,

    ctxset = function (self, key, value)
        --{{{
        if key and value and self.ctx then 
            self.ctx[key] = value
        end 
        --}}}
    end,

    --安插数据spy
    plant_spy = function (self, func)
        self.spy = func
    end,


    merge = function (self, tbl)
        --{{{
        local mysql = self.mysql
        local version = self.version
        local cache = self.cache
        if type(tbl) == 'table' then 

            if tbl.Account then 
                cache.Account = nil
                table.merge(mysql.Account, tbl.Account, self.spy, 'Account')
                version.Account = (version.Account or 0) + 1 --每次修改数据, 数据版本号+1
                self:MarkAccountDirty()
            end 

            if tbl.Chest then 
                cache.Chest = nil
                table.merge(mysql.Chest, tbl.Chest, self.spy, 'Chest')
                version.Chest = (version.Chest or 0) + 1 --每次修改数据, 数据版本号+1
            end 
            if tbl.Buddy then 
                cache.Buddy = nil
                table.merge(mysql.Buddy, tbl.Buddy, self.spy, 'Buddy')
                version.Buddy = (version.Buddy or 0) + 1 --每次修改数据, 数据版本号+1
                self:MarkBuddyDirty()
            end 

            if tbl.UinQQInfo then 
                cache.UinQQInfo = nil
                table.merge(mysql.UinQQInfo, tbl.UinQQInfo, self.spy, 'UinQQInfo')
                version.UinQQInfo = (version.UinQQInfo or 0) + 1 --每次修改数据, 数据版本号+1
            end 

            if tbl.leveldb then 
                cache.leveldb = nil
                cache.Account = nil
                local leveldb = self.leveldb
                table.merge(leveldb, tbl.leveldb, self.spy, 'leveldb')
                version.leveldb = (version.leveldb or 0) + 1

                if tbl.leveldb.avatar then self:MarkAccountDirty() end 

            end 

            --[[
            if tbl.OfflineChat then 
            table.merge(mysql.OfflineChat, tbl.OfflineChat, self.spy, 'OfflineChat')
            version.OfflineChat = (version.OfflineChat or 0) + 1 --每次修改数据, 数据版本号+1
            cache.OfflineChat = nil
            end]]
        end 
        --self:flush()
        --}}}
    end,
    sync = function (self, data)
        --{{{
        local versionkeys = self.versionkeys
        local version_info = data[1]
        if version_info then 
            local version = self.version
            for i, key in ipairs (versionkeys) do 
                version[key] = version_info[i] or version[key]
            end 
        end 
        if data[2] then 
            for k, v in pairs(data[2]) do
                print(k, v)
                local unpacker = self.unpacker and self.unpacker[k]
                if unpacker then 
                    --table.merge(self.mysql[k], unpacker(v))
                    self.mysql[k] = unpacker(v)
                else
                    --table.merge(self.mysql[k], v)
                    self.mysql[k] = v
                end 
            end 
        end 
        if data[3] then 
            --table.merge(self.leveldb, data[3]) 
            self.leveldb = data[3]
            self.today.leveldb = self.leveldb
            self.week.leveldb = self.leveldb
            self.timedata.leveldb = self.leveldb
        end 
        --}}}
    end,
    flush = function (self)
        --{{{
        local Uin = self.Uin
        if Uin <= 1 then return end 
        container:save_to_file('account_'..Uin, {
            mysql = self.mysql,
            leveldb = self.leveldb,
            version = self.version
        })
        --}}}
    end,
    destroy = function (self)
        --{{{
        self:flush()
        self.version = nil
        self.mismatch = false
        self.today:destroy()
        self.week:destroy()
        self.timedata:destroy()

        self.today = nil
        self.week = nil
        self.timedata = nil

        self.GetAccountManager = nil
        --}}}
    end,

    markdirty = function (self, key)
        --{{{
        local version = self.version
        self.dirty = self.dirty or {}
        local dirty = self.dirty
        dirty[key] = true
        dirty.localdb = true
        version[key] = (version[key] or 0) + 1
        --}}}
    end,


    passwd = function (self, newpasswd)
        --{{{
        self:super('AccountForServerAndClient', 'passwd', newpasswd) 
        if AccountManager and AccountManager.save_to_file then 
            local current = AccountManager:load_from_file('current')
            AccountManager:save_to_file('current', {Uin = self.Uin, Passwd = newpasswd, OldPasswd = current and current.Passwd or nil})
        else
            local current = container:load_from_file('current')
            container:save_to_file('current', {Uin = self.Uin, Passwd = newpasswd, OldPasswd = current and current.Passwd or nil})
        end 

        return ErrorCode.OK
        --}}}
    end,
    passwd_by_sms = function (self, Uin, newpasswd)
        --{{{
        if Uin == self.Uin then self:passwd(newpasswd) end 
        self:super('AccountForServerAndClient', 'passwd_by_sms', Uin, newpasswd) 
        return ErrorCode.OK
        --}}}
    end,
    passwd_by_email = function (self, Uin, newpasswd)
        --{{{
        if Uin == self.Uin then self:passwd(newpasswd) end 
        self:super('AccountForServerAndClient', 'passwd_by_email', Uin, newpasswd) 
        return ErrorCode.OK
        --}}}
    end,

    OnAccountDirty = function (self)
        --{{{
        local Account = self.Account
        local RoleInfo = Account.RoleInfo
        if LuaInterface.setRoleInfoWithAvatarSkin and self.avatar_seat_current then 
            --当前使用的坑位
            local seatid = self:avatar_seat_current()
            LuaInterface:setRoleInfoWithAvatarSkin(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin, seatid and tostring(seatid) or '')
        else
            LuaInterface:setRoleInfo(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin)
        end 
        AccountManager:reset_account_data_for_cpp()
        --}}}
    end,
    MarkAccountDirty = function (self)
        --{{{
        if self.torefresh then self.torefresh['OnAccountDirty'] = {} end 
        --}}}
    end,

    item_add = function (self, itemid, itemnum, money_num)
        --{{{
        local ItemUseSkinDef = self.ItemUseSkinDef
        local item_use_skin_def = ItemUseSkinDef and ItemUseSkinDef[itemid]
        local Tag = item_use_skin_def and item_use_skin_def.Tag
        if Tag and Tag == 4 then 
            self.cluster.avatar.rpc_cache_clear('skin', 'cfg')
            return ErrorCode.OK
        else
            return self:super('AccountForServerAndClient', 'item_add', itemid, itemnum, money_num)
        end
        --}}}
    end,
    task_reward = function (self, taskid, randomidx, itemmap, avatar_skin_to_minibean)
        local code = self:super('AccountForServerAndClient', 'task_reward', taskid, randomidx, itemmap, avatar_skin_to_minibean)
        if avatar_skin_to_minibean then 
            for i, v in ipairs (avatar_skin_to_minibean) do 
                local itemid, minibean = unpack(v)
                self:minibean_add(minibean)
            end 
        end 
        return code, itemmap, avatar_skin_to_minibean
    end,


    pre_rpc = function (self)
        self.torefresh = {}
    end,
    post_rpc = function (self)
        --{{{
        if self.torefresh then 
            for k, v in pairs(self.torefresh) do
                pcall(function () self[k](self, unpack(v)) end )
            end 
            self.torefresh = {}
        end 
        --}}}
    end,

    --{{{ for client ui

    OnBuddyDirty = function (self)
        self:makeBuddyDetail()
    end,
    MarkBuddyDirty = function (self)
        --{{{
        if self.torefresh then self.torefresh['OnBuddyDirty'] = {} end 
        --}}}
    end,

    makeBuddyDetail = function (self)
        --{{{
        local BuddyDetail = self.BuddyDetail
        local Buddy = self.Buddy
        local BuddyList = Buddy and Buddy.BuddyList
        local BuddyInfos = BuddyList and BuddyList.BuddyInfos
        local BuddyNum = BuddyList and BuddyList.BuddyNum or 0
        --{{{
        local n = #BuddyDetail
        local m = {}
        local c = {}
        for i = 1, n do 
            local o = BuddyDetail[i]
            m[o.uin] = o.online
            c[o.uin] = o.chest
            BuddyDetail[i] = nil 
        end 
        --self.BuddyDetail = {}
        --BuddyDetail = self.BuddyDetail
        for i = 1, BuddyNum do
            local BuddyInfo = BuddyInfos and BuddyInfos[i]
            BuddyDetail[i] = class.BuddyDetail.new(BuddyInfo, self)
            BuddyDetail[i].isonline = m[BuddyDetail[i].uin] or false
            BuddyDetail[i].chest = c[BuddyDetail[i].uin] or BuddyDetail[i].chest
        end 
        --}}}
        print('makeBuddyDetail', self.BuddyDetail)
        --}}}
    end,
    getBuddyDetail = function (self, index)
        --{{{
        index = index + 1
        return self.BuddyDetail[index]
        --}}}
    end,
    getBuddyDetailByUin = function (self, Uin)
        --{{{
        local BuddyDetail = self.BuddyDetail
        for k, v in pairs(BuddyDetail) do
            if v.uin == Uin then 
                return v
            end 
        end 
        --}}}
    end,
    getBuddyDetailByYvID = function (self, yvid)
        --{{{
        local BuddyDetail = self.BuddyDetail
        for k, v in pairs(BuddyDetail) do
            if v.yvid == yvid then 
                return v
            end 
        end 
        --}}}
    end,

    getServerOrderId = function (self)
        --{{{
        local order_info = self.order_info
        local order = order_info and order_info.order
        return order and order.OrderID or 0
        --}}}
    end,
    isPaying = function (self)
        --{{{
        return self:getServerOrderId() ~= 0
        --}}}
    end,


    getSvrTime = function (self)
        return self.conn.svrtime
    end,
    getGenuisLv = function (self, model)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRoleInfo = BillDataSvr.UnlockRoleInfo
        local UnlockRoleInfoNum = BillDataSvr.UnlockRoleInfoNum
        for i = 1, UnlockRoleInfoNum do
            if UnlockRoleInfo[i].Model == model then 
                return UnlockRoleInfo[i].GenuisLV
            end 
        end 
        return -1
        --}}}
    end,
    getAccountItemNum = function (self, itemid)
        --{{{
        return self:item_num(itemid)
        --}}}
    end,
    getMiniCoin = function (self)
        return self.Account.MiniCoin + (self.leveldb.MiniCoin or 0) + (self.leveldb.MiniCoinCDKey or 0)
    end,
    getADPoint = function (self)
        return (self.leveldb.ADPoint or 0)
    end,
    getMiniBean = function (self)
        return self.Account.MiniBean + (self.leveldb.MiniBean or 0)
    end,
    setMiniBean = function (self, num)
        -- do nothing, 不允许除accountcs之外的逻辑修改数据.
        return 
    end,
    isItemUnlock = function (self, itemflag)
        --{{{
        return self:flagpos_check(itemflag)
        --}}}
    end,
    getHorseLevel = function (self, riderid)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRiderInfoNum = BillDataSvr.UnlockRiderInfoNum
        local UnlockRiderInfo = BillDataSvr.UnlockRiderInfo 
        if UnlockRiderInfo then 
            for i = 1, UnlockRiderInfoNum do
                if UnlockRiderInfo[i].RiderID == riderid then 
                    return UnlockRiderInfo[i].RiderLevel
                end 
            end 
        end
        return -1
        --}}}
    end,
    getHorseLevel_all = function (self, riderid)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRiderInfoNum = BillDataSvr.UnlockRiderInfoNum
        local UnlockRiderInfo = BillDataSvr.UnlockRiderInfo 
        local AccountRiderInfo = {}
        if UnlockRiderInfo then 
            for i = 1, UnlockRiderInfoNum do
                if UnlockRiderInfo[i].RiderID == riderid then 
                    table.insert(AccountRiderInfo,UnlockRiderInfo[i])
                end 
            end 
        end 
        local leveldb = self.leveldb
        local UnlockRiderInfo = leveldb.UnlockRiderInfo or {}
        for key,value in ipairs(UnlockRiderInfo) do
            if UnlockRiderInfo[key].RiderID == riderid and UnlockRiderInfo[key].ExpireTime > self.now then
                table.insert(AccountRiderInfo,UnlockRiderInfo[key])
            end
        end
        return AccountRiderInfo
        --}}}
    end,
    getHorseNum = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRiderInfoNum = BillDataSvr.UnlockRiderInfoNum

        local UnlockRiderInfo = BillDataSvr.UnlockRiderInfo 
        if UnlockRiderInfo then 
            for i = 1, UnlockRiderInfoNum do
                if (isShapeShiftHorse and isShapeShiftHorse(UnlockRiderInfo[i].RiderID)) or
                    (UnlockRiderInfo[i].RiderID == 3449 or UnlockRiderInfo[i].RiderID == 3451) then  --变形坐骑
                    UnlockRiderInfoNum = UnlockRiderInfoNum -1;
                end 
            end 
        end 
        return UnlockRiderInfoNum
        --}}}
    end,
    getHorseRealNum = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRiderInfoNum = BillDataSvr.UnlockRiderInfoNum
        local leveldb = self.leveldb
        local AccountRiderInfo = {}
        local UnlockRiderInfo = leveldb.UnlockRiderInfo or {}
        for key,value in ipairs(UnlockRiderInfo) do
            if UnlockRiderInfo[key].ExpireTime > self.now then
                table.insert(AccountRiderInfo,UnlockRiderInfo[key])
            end
        end
        return UnlockRiderInfoNum + #AccountRiderInfo
        --}}}
    end,
    --[[{{{
    struct UnlockHorse
    {
    int horseId
    int level
    }
    }}}]]
    getHorse = function (self, index)
        --{{{
        index = index + 1
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local UnlockRiderInfo = BillDataSvr.UnlockRiderInfo 
        local horse = UnlockRiderInfo and UnlockRiderInfo[index]
        if horse then 
            return {
                horseId = horse.RiderID,
                level =  horse.RiderLevel,
            }
        else
            return {
                horseId = 0,
                level = 0,
            }
        end 
        --}}}
    end,
    getHorse_all = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        local horse = {}
        local AccountRiderInfo = BillDataSvr.UnlockRiderInfo or {}
        for key,value in ipairs(AccountRiderInfo) do
            table.insert(horse,AccountRiderInfo[key])
        end
        local leveldb = self.leveldb
        local UnlockRiderInfo = leveldb.UnlockRiderInfo or {}
        for key,value in ipairs(UnlockRiderInfo) do
            if UnlockRiderInfo[key].ExpireTime > self.now then
                table.insert(horse,UnlockRiderInfo[key])
            end
        end
        return horse
    end,
    getSkinTime = function (self, skinmodel)
        --{{{
        local now = self.now
        local Account = self.Account
        local leveldb = self.leveldb
        local BillDataSvr = Account.BillDataSvr
        local RoleSkinNum = BillDataSvr.RoleSkinNum
        local RoleSkinInfo = BillDataSvr.RoleSkinInfo
        if RoleSkinNum > 0 then 
            for i = 1, RoleSkinNum do
                if RoleSkinInfo[i].SkinID == skinmodel then 
                    local ExpireTime = RoleSkinInfo[i].ExpireTime
                    if ExpireTime > 0 then 
                        if ExpireTime <= now then 
                            return 0
                        else
                            return ExpireTime
                        end 
                    else
                        return ExpireTime
                    end 
                end 
            end 
        end 

        local exRoleSkinInfo = leveldb.RoleSkinInfo -- leveldb里面的东西
        if exRoleSkinInfo then
            for key, value in pairs(exRoleSkinInfo) do
                if value.SkinID == skinmodel then 
                    local ExpireTime = value.ExpireTime
                    if ExpireTime > 0 then 
                        if ExpireTime <= now then 
                            return 0
                        else
                            return ExpireTime
                        end 
                    else
                        return ExpireTime
                    end 
                end 
            end
        end

        return 0
        --}}}
    end,

    qqinfo2vipinfo = function (self, qqinfo)
        --{{{
        return qqinfo2vipinfo( qqinfo or (self.UinQQInfo) or {} )
        --}}}
    end,
    getVipInfo = function (self)
        --{{{
        local cache = self.cache
        if cache.UinQQInfo then return cache.UinQQInfo end 
        cache.UinQQInfo = self:qqinfo2vipinfo()
        return cache.UinQQInfo
        --}}}
    end,
    getBagSize = function (self)
        --{{{
        local ItemInfo = self.ItemInfo or {}
        return #ItemInfo
        --}}}
    end,
    getAccountItem = function (self, idx)
        --{{{
        idx = idx + 1

        local ItemInfo = self.ItemInfo
        local Info = ItemInfo and ItemInfo[idx] or {}
        return {
            itemId = Info.ItemID or 0,
            num = Info.Num or 0,
        }
        --}}}
    end,
    getAlreadyBuyNum = function (self, purchaseLimitId)
        --{{{

        local def = minicoindef
        --{{{
        local apiid = LuaInterface:getApiId()
        if apiid == 45 then 
            def = minicoindef_ios
        elseif (apiid == 345 or apiid == 346) then
            def = minicoindef_ios_en
        elseif (apiid == 301 or apiid == 302 or apiid == 303 or apiid == 304 or apiid > 400) and apiid ~= 999 then
            def = minicoindef_google
        elseif (apiid == 5) then
            def = minicoindef_wo
        else
            def = minicoindef
        end 
        --}}}

        local count = 0
        if def then 
            for k, v in pairs(def) do
                if type(v) == 'table' and type(v.PurchaseLimitID) == 'number' and v.PurchaseLimitID == purchaseLimitId then 
                    local MiniCoin = v.Num or 0
                    local leveldb = self.leveldb
                    local recharge = leveldb and leveldb.recharge
                    count = MiniCoin and recharge and recharge[tostring(MiniCoin)] or count
                end 
            end 
        end 
        print('getAlreadyBuyNum : purchaseLimitId = ', purchaseLimitId, 'num = ', count)
        return count
        --}}}
    end,


    isBuddy = function (self, Uin)
        --{{{
        return self:buddy_has(Uin)
        --}}}
    end,

    getFirstSeventDayGift = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        return BillDataSvr.FirstSevenDayGift
        --}}}
    end,
    getFirstSeventDayTimeGift = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        return BillDataSvr.FirstSevenDayGiftTime
        --}}}
    end,
    getSevenDayGiftFlag = function (self)
        --{{{
        local Account = self.Account
        local BillDataSvr = Account.BillDataSvr
        return BillDataSvr.SevenDayGiftFlag
        --}}}
    end,

    --}}}
    --}}}
}, class.AccountForServerAndClient)

local eventcache = {}

--不需要转菊花的网络操作
local do_not_showloadloop = {'share_info', 'chat_query', 'not_ok', 'friend_list', 'friend_check_newchat', 'ad_info', 'ad_show', 'other_baseinfo_check', 'ad_platform_id', 'other_baseinfo', 'steam_order_new', 'steam_order_finish', 'order_check', 'order_notify','avatar_seat_init'}
for i, v in ipairs (do_not_showloadloop) do do_not_showloadloop[v] = true end 

local do_not_show_errrocode = { }
for i, v in ipairs ({
    ErrorCode.DEV_MAPSTORE_NEED_REFRESH,
    ErrorCode.DEV_MAPBAG_NEED_REFRESH,
    ErrorCode.QUESTION_NOT_SET,
    ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH,
    ErrorCode.IDCARD_NOT_VALID,
    ErrorCode.IDCARD_AUTH_FAILED,
    ErrorCode.PRECHECK_ACCOUNT_BIND_ALREADY,
    ErrorCode.PRECHECK_SMS_PHONENUM_UIN_NOTRIGHT,
    ErrorCode.PRECHECK_SMS_PHONENUM_TYPE_ERROR,
    ErrorCode.PRECHECK_SMS_EMAIL_TYPE_ERROR,
    ErrorCode.PRECHECK_SMS_EMAIL_UIN_NOTRIGHT,
    ErrorCode.PRECHECK_SMS_PHONENUM_BINDED_DIFF,
    ErrorCode.PRECHECK_SMS_EMAIL_BINDED_DIFF,
    ErrorCode.PRECHECK_SLOWDOWN_PLEASE,
    ErrorCode.PRECHECK_SMS_CLOSE_WINDOWS,
    ErrorCode.PRECHECK_SMS_VERSION_TOO_LOW,
    ErrorCode.CDKEY_REACH_LIMIT_PERDAY_PERUIN,
    ErrorCode.CDKEY_USE_REACH_LIMIT,
    ErrorCode.CDKEY_REACH_LIMIT_GROUP,
    ErrorCode.CDKEY_REACH_LIMIT_TOTAL_PERUIN,
    ErrorCode.CDKEY_REACH_LIMIT_TOTAL,
    ErrorCode.CDKEY_REACH_LIMIT_PERDAY,
}) do do_not_show_errrocode[v] = true end 

local check_iteminfo_full = {
    'homesvr.chest_lot_one', 
    'homesvr.chest_lot_ten',
    'homesvr.chest_bonus',
    'homesvr.chest_lingqu_baoxiang',
    'homesvr.chest_trader_buy',
    'shopsvr.item_buy',
    'shopsvr.item_use',
    'shopsvr.item_reclaim_onestep',
    'shopsvr.group_unlock_award',
    'shopsvr.cdkey',
    'shopsvr.ad_finish',
}
for i, v in ipairs (check_iteminfo_full) do check_iteminfo_full[v] = true end 


class.define('ManagerBase', {
    --{{{
    --{{{
    valid = true,
    events = {},
    account = nil,--
    eventcache = { get = function (self) return eventcache end, },
    container = { get = function (self) return container end, },
    conn = { get = function (self) return self.container.conn end, },
    chatpushconn = { get = function (self) return self.container.chatpushconn end, },
    cluster = { get = function (self) return self.service.cluster end, },
    now = { get = function (self) return self.conn.svrtime end, },
    const = { get = function (self) return cpp_const end, },
    cache = { get = function (self) return self.account.cache end, },
    Uin = { get = function (self) return self.account.Uin end, },
    isnewDeviceID = true,
    versionlow = false,
    --}}}

    --ctx {{{
    ctxpop = function (self, key)
        return self.account:ctxpop(key)
    end,
    ctxput = function (self, key, value)
        return self.account:ctxput(key, value)
    end,
    ctxclear = function (self, key)
        return self.account:ctxclear(key)
    end,
    --}}}
    -- {{{ helper funcs

    --会自动把base64读取转二进制,然后解密, 然后解包
    load_from_file = function (self, path)

        local data = self.container:load_from_file(path)
        --{{{ 对current做个特殊处理
        if not data and path == 'current' and ClientMgr.getUserAccountInfo then 
            local apiid = LuaInterface:getApiId()
            if apiid == 45 or apiid == 345 or apiid == 346 then
                -- ios  {{{
                local s = ClientMgr:getUserAccountInfo()
                if s then 
                    local ok, json = pcall(JSON.decode, JSON, s)
                    if ok and json then 
                        local url = LuaInterface:geturl()
                        if url and json.url and url == json.url then data = json.data end 
                    end 
                end 
                -- }}}
            end 
        end 

        if not data and path == 'current' then 
            if ClientMgr.WriteMemFile and ClientMgr.DeleteMemFile and ClientMgr.ReadMemFile then 
                --{{{
                local env = utils.env
                local jsonstr = ClientMgr:ReadMemFile('current', 'current' .. env)
                local ok, json = pcall(JSON.decode, JSON, jsonstr)
                if ok and json then 
                    if json.encrypt then 
                        data = xxtea.decrypt(json.encrypt, string.len(json.encrypt), 'b64')
                    else
                        data = json 
                    end 
                end 
                --}}}
            end
        end 
        if path == 'current' and type(data) == 'string' then 
            do --{{{ 
                local ok, json = pcall(JSON.decode, JSON, data)
                if ok and type(json) == 'table' then data = json end 
            end --}}}
        end 


        --}}}
        return data
    end,
    -- 会自动打包,加密,然后转base64,写入文件
    save_to_file = function (self, path, data)
        if path == 'current' then 
            --{{{
            --对current做个特殊处理
            local old = self:load_from_file(path)
            local same = table.equal(old, data)

            if not old then 
                 --{{{
                local history = self:load_from_file('history')
                if type(history) ~= 'table' then history = {} end 
                table.insert(history, data)
                self:save_to_file('history', history)
                --}}}
            end

            if old and same == false then 
                --{{{
                local history = self:load_from_file('history')
                if type(history) ~= 'table' then history = {} end 
                table.insert(history, data)
                self:save_to_file('history', history)
                --}}}
            end 
            --}}}

            --{{{ ios
            if ClientMgr.saveUserAccountInfo then 
                local apiid = LuaInterface:getApiId()
                if apiid == 45 or apiid == 345 or apiid == 346 then
                    local ok, jsonstr = pcall(JSON.encode, JSON, { data = data, url = LuaInterface:geturl() })
                    if ok and jsonstr then 
                        ClientMgr:saveUserAccountInfo(jsonstr)
                    end 
                end 
            end
            --}}}

            --{{{ mem 
            if ClientMgr.WriteMemFile and ClientMgr.DeleteMemFile and ClientMgr.ReadMemFile then 
                --{{{
                local env = utils.env
                local ok, jsonstr = pcall(JSON.encode, JSON, data)
                if ok and jsonstr then 
                    if xxtea then 
                        local b64string = xxtea.encrypt(jsonstr, string.len(jsonstr), 'b64')
                        ClientMgr:WriteMemFile('current', 'current' .. env, JSON:encode({encrypt = b64string}))
                    else
                        ClientMgr:WriteMemFile('current', 'current' .. env, jsonstr)
                    end 
                end 
                --}}}
            end 

            --}}}

        end 
        return self.container:save_to_file(path, data)
    end,
    --删除文件和cache
    delete_file = function (self, path)
        return self.container:delete_file(path)
    end,
    httpstring = function (self, url, timeout)
        return self.container:httpstring(url, timeout)
    end,

    -- }}}
    remote_call = function (self, servicename, methodname, ...)
        -- {{{
        local netstate = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1
        print('netstate  == ',netstate, servicename, methodname)
        if netstate == 0 then return ErrorCode.NETWORK_ERROR end 
        threadpool:wait(0.01) -- 等一帧
        local account = self.account

        local standalone = self.container.cfg.standalone
        if not do_not_showloadloop[methodname] then 
            ShowNoTransparentLoadLoop()
        end 

        local pwd_wrong = self.pwd_wrong or false
        if pwd_wrong == true then
            --密码错了那就直接返回错误码？
            if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end
            return ErrorCode.ACCOUNT_PASSWD_NOT_OK
        end

        --前置检查函数
        local precheckcode = account:precheck(methodname, ...)
        if precheckcode ~= ErrorCode.OK then 
            if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end 
            return precheckcode 
        end 
        --调用服务器函数
        print('pwd_wrong =', pwd_wrong,'standalone = ', standalone, 'remote_call ', servicename, methodname, ...)

        print('remote_call netstate  == ',netstate)
        local ret = nil
        if standalone == true then 
            account:tick(self.now)

            if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end
            --threadpool:wait(math.random(0, 2))
            --{{{
                
            local f = account and account.pseudo[methodname]
            
            if f then 
                local result = {pcall(f, account, ...)}
                if not result[1] then 
                    print(result)   
                    ret = {ErrorCode.EXCEPTION, result[2]}
                else
                    table.remove(result, 1)
                    ret = result
                end 
            else
                ret = {ErrorCode.OK}
            end 
            --}}}
        else
            --本地版本号 {{{
            for i = 1, 600 do
                if self.conn.is_doing_rpc == false then break end 
                threadpool:wait(0.1)
            end
            local version_info = account:version_info()
            account:pre_rpc()

            ret  = {self.cluster[servicename][methodname](version_info, ...)}

            if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end 
            --返回的第二个数据固定是同步信息 {{{
            if ret[1] == ErrorCode.OK and ret[2] then 
                local data = table.remove(ret, 2)
                if type(data) == 'table' and type(data[1]) == 'number' then 
                    --第一个数据是时间数据, 是服务器当前时间减去 2017_01_01的时间
                    local ts = table.remove(data, 1) + utils.time_2017_01_01
                    --print('1. sync', data, account.Account)
                    account:sync(data)
                    --print('2. sync', account.Account)
                    self.conn:adjust_sec(ts) --调整网络时间
                    account:tick(ts) -- 这样保证,在执行accountcs时, self.now拿到的就是服务器时间
                end 
            end 
            --print('remote_call servicename=', servicename, 'methodname=',methodname, 'ret =', ret[1],ret[2] or 'nil', ret[3] or 'nil' )
            --}}}
            --}}}
        end 
        do --{{{ 
            self:do_remote_result(ret, servicename, methodname, ...)
        end --}}}

        print('remote_call = ', standalone or 'nil', ' ret=',ret)
        local code = ret[1]

        if code == ErrorCode.OK then 
            --{{{
            --local account = self.account
            --修改本地数据
            if type(account[methodname]) == 'function' then 
                --{{{
                local a = {...}
                for i = 2, #ret do table.insert(a, ret[i]) end 
                local result = {pcall(account[methodname], account, unpack(a))}

                if not result[1] then 
                    print('Error', result[2])
                    account:post_rpc()
                    return ErrorCode.EXCEPTION, result[2]
                end 
                --account[methodname](account, unpack(a))
                account:post_rpc()

                account:flush()
                return unpack(result, 2)
                --}}}
            else
                --{{{
                account:post_rpc()
                return unpack(ret)
                --}}}
            end 
            --}}}
        else
            local conn = self.conn
            if code == ErrorCode.TIMEOUT then 
                --{{{
                if conn and (conn.timeout_count or 0) >= 3 then 
                    conn.timeout_count = 0
                    conn.authed = false
                    conn:closesocket()
                else
                    conn.timeout_count = (conn.timeout_count or 0) + 1
                end 
                --}}}
            end 
            if code == ErrorCode.OK then 
                conn.timeout_count = 0
            end 
            print('remote_call ', servicename, methodname, 'args:', {...}, '=>', ErrorCode[code], unpack(ret, 2))
            account:post_rpc()

            return unpack(ret)
        end 
        -- }}}
    end,

    statics_for_today_dot = function (self, key, num)
        --每天 {{{
        num = num or 1
        local account = self.account
        if account and type(key) == 'string' then 
            local Uin = account.Uin or 0
            local path = 'statics_for_today_' .. Uin
            --local day = math.ceil((self.now - utils.time_2017_01_01 - 4 * 3600) / 86400)
            local day = utils.ts2day(self.now)
            local statics = self:load_from_file(path) or { day = day}
            if day ~= statics.day then statics = { day = day} end 
            statics[key] = (statics[key] or 0) + num
            self:save_to_file(path, statics)
        end 
        --}}}
    end,
    statics_for_today_get = function (self, key)
        --{{{
        local account = self.account
        if account and type(key) == 'string' then 
            local Uin = account.Uin or 0
            local path = 'statics_for_today_' .. Uin
            --local day = math.ceil((self.now - utils.time_2017_01_01 - 4 * 3600) / 86400)
            local day = utils.ts2day(self.now)
            local statics = self:load_from_file(path) or { day = day}
            if day ~= statics.day then statics = { day = day} end 
            return statics and statics[key] or 0
        end
        --}}}
    end,
    savecfg = function (self, key, value)
        --{{{
        local account = self.account
        if account and type(key) == 'string' then 
            local Uin = account.Uin or 0
            local path = 'config_' .. Uin
            local t = self:load_from_file(path) or {}
            t[key] = value
            self:save_to_file(path, t)
        end
        --}}}
    end,
    getcfg = function (self, key)
        --{{{
        local account = self.account
        if account and type(key) == 'string' then 
            local Uin = account.Uin or 0
            local path = 'config_' .. Uin
            local t = self:load_from_file(path)
            return t and t[key] 
        end
        --}}}
    end,

    --{{{ http 编解码 
    http_encode = function (self, data)
        local packdata = msgpack.pack(data)
        local s = xxtea.encrypt_zip(packdata, #packdata, 'b64')
        s = s:gsub('+', '-'):gsub('/','_'):gsub('=',':')
        --转换
        return s
    end,
    http_decode = function (self, pkg)
        return msgpack.unpack( xxtea.decrypt_unzip(pkg, string.len(pkg), 'b64'))
    end,

    http_rpc = function (self, path, methodname, info)
        --{{{
        local msg = self:http_encode(info)
        local query = 'msg=' .. msg
        local tosign = query .. '&key='..http_authkey 
        --print('tosign = ', tosign)
        local sign = g_recharge_md5_related.md5sum(tosign, #tosign)
        local url = LuaInterface:geturl()
        url = url:gsub('/$','')
        if not path:match('^/') then path = '/'..path end 
        path = path:gsub('/$', '')
        path = path .. '/' .. methodname

        if not do_not_showloadloop[methodname] then ShowNoTransparentLoadLoop() end 
        local ret = {http_get_with_rpc(url .. path..'?' .. query .. '&sign='..sign)}
        if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end 
        return unpack(ret)
        --}}}
    end,
    --}}}
    http_login = function (self, path, methodname, info)
        --{{{
        local mm = ''
        info.DeviceID = info.DeviceID or (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget'
        info.source = info.source or 'nosource'
        info.version = info.version or LuaInterface:getCltVersion() or 'noversion'
        info.apiid = LuaInterface:getApiId() or ''
        for k,v in pairs(info) do
            mm = mm .. '&'..k .. '=' ..v
        end
        local msg = self:http_encode(info)
        local query = 'msg=' .. msg
        local tosign = query .. '&key='..http_authkey 
        --print('tosign = ', tosign)
        local sign = g_recharge_md5_related.md5sum(tosign, #tosign)
        local url = LuaInterface:geturl()
        url = url:gsub('/$','')
        if not path:match('^/') then path = '/'..path end 
        path = path:gsub('/$', '')
        path = path .. '/' .. methodname

        if not do_not_showloadloop[methodname] then ShowNoTransparentLoadLoop() end 
        url = url .. path..'?' .. query .. '&sign='..sign..mm

        local seq = gen_gid()
        while not ns_http do threadpool:wait(0) end 
        ns_http.func.rpc_string_raw(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end,nil,2 )

        local code, http_result = threadpool:wait(seq, 300, tick);
        local ret_msg = {}
        local ok
        if code == ErrorCode.OK then
            ok, ret_msg = pcall(JSON.decode, JSON, http_result)
        end
        if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end 
        return ret_msg
        --}}}
    end,
    http_login_post = function (self, path, methodname, info)
        --{{{
        info.DeviceID = info.DeviceID or (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget'
        info.source = info.source or 'nosource'
        info.version = info.version or LuaInterface:getCltVersion() or 'noversion'
        info.apiid = LuaInterface:getApiId() or ''

        local url = LuaInterface:geturl()
        url = url:gsub('/$','')
        if not path:match('^/') then path = '/'..path end 
        path = path:gsub('/$', '')
        path = path .. '/' .. methodname

        if not do_not_showloadloop[methodname] then ShowNoTransparentLoadLoop() end 
        url = url .. path
        
        local postdata = JSON:encode(info)
        local seq = gen_gid()
        while not ns_http do threadpool:wait(0) end 
        ns_http.func.rpc_do_http_post(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end, nil, postdata)

        local code, http_result = threadpool:wait(seq, 300, tick);
        local ret_msg = {}
        local ok
        if code == ErrorCode.OK then
            ok, ret_msg = pcall(JSON.decode, JSON, http_result)
        end
        if not do_not_showloadloop[methodname] then HideNoTransparentLoadLoop() end 
        return ret_msg
        --}}}
    end,
    show_errormsg = function (self, code, methodname)
        --{{{
        if methodname then 
            if not do_not_showloadloop[methodname] and not do_not_show_errrocode[code] then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
        else
            if not do_not_show_errrocode[code] then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
        end 
        --}}}
    end,
    do_remote_result = function (self, result, servicename, methodname)
        --{{{
        if type(result) == 'table' and type(result[1]) == 'number' then 
            do --{{{ 
                local code = result[1]
                if code == ErrorCode.OK then 
                    local obj = self.account
                    if obj:check_written_off() then 
                        result[1] = ErrorCode.PRECHECK_ACCOUNT_IS_WRITTEN_OFF
                    elseif obj:isFreeze() then
                        result[1] = ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED
                        result[2] = {reason = obj.FreezeReason, timeleft = obj.FreezeTimeLeft}
                    else
                    end
                end 
            end --}}}
            local code = result[1]
            local info = result[2]
            if code == ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then 
                --{{{
                local env = utils.env or 0
                if type(info) == 'table' and type(info.timeleft) == 'number' and info.timeleft > 0 and not do_not_showloadloop[methodname] and env < 10 then 
                    local stringid = 10589
                    local s = DefMgr and DefMgr.getStringDef and DefMgr:getStringDef(stringid)
                    local reason = info.reason or ''
                    if type(s) == 'string' and #s > 0 and type(reason) == 'string' then 
                        self:msgbox(GetS(stringid, os.date("%Y-%m-%d %H:%M", getServerNow() + info.timeleft))) 
                    else
                        if not do_not_showloadloop[methodname] and not do_not_show_errrocode[code] then 
                            if ShowGameTipsWithoutFilter then 
                                ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3) 
                            else 
                                ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                            end 
                        end 
                    end 
                else
                    if not do_not_showloadloop[methodname] and not do_not_show_errrocode[code] then 
                        if ShowGameTipsWithoutFilter then 
                            ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3) 
                        else 
                            ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                        end 
                    end 
                end 
                --}}}
            elseif code ~= ErrorCode.OK then
                if not do_not_showloadloop[methodname] and not do_not_show_errrocode[code] then 
                    if ShowGameTipsWithoutFilter then 
                        ShowGameTipsWithoutFilter(GetS(t_ErrorCodeToString[code]), 3) 
                    else 
                        ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                    end 
                end 
            else
            end 
        end 
        return result
        --}}}
    end,


    do_data_update = function (self, sync_role_info)
        --{{{
        local conn = container and container.conn
        if conn and not conn.other then conn:heartbeat() end 
        local cltapiid = LuaInterface:getApiId()
        local device_system = ''
        local devinfo =  (type(AdGetDeviceInfo) == 'function' and AdGetDeviceInfo()) or nil
        if devinfo and devinfo.SystemVersion and devinfo.Platform then
            device_system = string.format('%s%s', devinfo.SystemVersion, devinfo.Platform)
        end
        local code, svrinfo = self:remote_call('baseinfo', 'update', {
            --{{{
            ApiID = cltapiid,
            Longitude = LuaInterface:getLongtitude(),
            Latitude = LuaInterface:getLantitude(),
            CltVersion = LuaInterface:getCltVersion(),
            CltType = LuaInterface:getCltTye(),
            RoleInfo = sync_role_info and self.account and self.account.Account and self.account.Account.RoleInfo or nil,
            extra = {
                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                DeviceToken = (ClientMgr.getDeviceToken and ClientMgr:getDeviceToken() or nil),
                DeviceVender = (ClientMgr.getDeviceVender and ClientMgr:getDeviceVender() or nil),
                DeviceModel = (type(GetDeviceModel) == 'function' and GetDeviceModel()) or nil,
                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                CltApiID = cltapiid,
                CltLang = get_game_lang and get_game_lang() or '',
                DeviceSystem = device_system,
                shouq_channel_id = (cltapiid == 56) and getShouQChannelId and getShouQChannelId() or nil,
            },
            birthday = sync_role_info and self.account and self.account.birthday or nil,
            --}}}
        })

        print('1 .data_update', code, svrinfo)
        print('1 .data_needauthcity', code, svrinfo and svrinfo.needauthcity or '')
        if code == ErrorCode.OK then 
            --{{{
            local obj = self.account
            obj.svrinfo = svrinfo 
            obj:OnAccountDirty()
            obj:makeBuddyDetail()
            self.isnewDeviceID = svrinfo.isnewDeviceID
            self.versionlow = svrinfo.versionlow
            --}}}

            local codesafe = self:safeverify()
            if ErrorCode.OK ~= codesafe then
                print('safeverify return ', codesafe)
                self.conn.authed = false
                self.conn.token = nil
                self.conn.sign = nil
                self.conn.other = nil
                return codesafe,svrinfo
            end

            if AccountGameModeClass and AccountGameModeClass.ResetGameMode then
                AccountGameModeClass:ResetGameMode()
            end

        end
        return code, svrinfo
        --}}}
    end,

    data_update = function (self, sync_role_info)
        --{{{
        threadpool:work(function ()
            if ns_version.pushchat then
                self:do_chatpush()
            end
        end)

        if threadpool.running then
            return self:do_data_update(sync_role_info)
        else
            threadpool:work(function () return self:do_data_update(sync_role_info) end )
        end 
        --}}}
    end,
    notify_data_update = function (self)
        threadpool:work(function () self:data_update() end )
    end,
    do_chatpush = function(self)
        local enable = false
        local chatpushconn = self.chatpushconn
        if not chatpushconn.valid then
            if ns_version.pushchat.allopen and ns_version.pushchat.allopen == 1 then
                enable = true
            end
            if not enable and ns_version.pushchat.apiids and type(ns_version.pushchat.apiids) == 'string' then
                local apiids = utils.split(ns_version.pushchat.apiids, ",")
                local strapid = tostring(ClientMgr:getApiId())
                for _, v in ipairs(apiids) do
                    if v == strapid or v == "all" or v == "*" then
                        enable = true
                    end
                end
            end
            if enable then
                chatpushconn:start()
                if not chatpushconn.isopen then 
                    print('not chatpushconn.isopen '.. self.account.Account.Uin, ns_version.pushchat.pushlb) 
                    local env = utils.env
                    local lburl = ''
                    if env == 1 then        --测试服
                        lburl = 'http://120.24.64.132:19601/'          
                    elseif env == 0 then    -- 正式服
                        lburl = 'http://chatpush.mini1.cn:19601/'
                    elseif env == 2 then    -- 国内先遣服
                        lburl = 'http://211.159.183.137:19601/'
                    end
                    if ns_version.pushchat.pushlb and type(ns_version.pushchat.pushlb) == 'string' then
                        local pushlb = utils.split(ns_version.pushchat.pushlb, ",")
                        if #pushlb > 0 then
                            lburl = pushlb[math.random(#pushlb)]
                        end
                    end
                    if lburl and lburl ~= '' then
                        chatpushconn:connect(self.account.Account.Uin, lburl)
                    else
                        print('chatpushconn get lburl error')
                    end
                else
                    print('chatpushconn.isopen '..self.account.Account.Uin) 
                end
            else
                print('chatpushconn.disable') 
            end
        end
    end,
    get_account_info = function (self, Uin)
        --{{{
        --登录和注册肯定已经过了
        self.account = class.Account.new(Uin, self)
        local standalone = self.container.cfg.standalone

        --检查配置表版本号
        AccountManager:enterGame2New()
        --print('login self.account', self.account)
        return ErrorCode.OK, 'not_first_login'
        --}}}
    end,
    create_account = function (self, Uin)
        self.account = class.Account.new(Uin, self)
        return ErrorCode.OK
    end,
    loop = function (self)
        --{{{
        
        --threadpool:work(function()
        --    while true do
        --        local svrtime = os.time()
        --        print('------------------------svrtime=',svrtime)
        --        local lang = ClientMgr and ClientMgr:getGameData('lang') or 1 
        --
        --        local msg = [[为深切哀悼在抗击新冠肺炎斗争中的牺牲烈士和逝世同胞，2020年4月4日0:00起，《迷你世界》将停服一天（含中国大陆和中国港澳台区域）。
        --         
        --    愿逝者安息，愿生者奋发，愿祖国昌盛。]]
        --    
        --        if ((lang == 2) or (lang == 0))  then 
        --            _G.IgnoreEsc = true
        --            if lang == 2 then
        --                msg = [[為深切哀悼在抗擊新冠肺炎鬥爭中的犧牲烈士和逝世同胞，2020年4月4日0:00起，《迷你世界》將停服一天。
        --                 
        --        願我們風雨同舟，和衷共濟，共抗疫情。]]

        --            end
        --            
        --            MessageBox(26, msg, 
        --            function(btn)
        --                GameExit();
        --            end)
        --            getglobal("MessageBoxFrameCenterBtn"):Hide()
        --        end 
        --        threadpool:wait(4)
        --    end
        --end)
        
        while self.valid do 
            if #self.events > 0 then 
                local e = table.remove(self.events, 1)
                if e[1] == 'chest_need_update' then 
                    print('Chest Exp, 应该升级了, 重新调用下chest_update')
                    local code = self:remote_call('homesvr', 'chest_update')
                    self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
                    --self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
                else
                    print('trigger event', e)
                    --if e[1] == 'postPokedexChange' then AccountManager:reset_account_data_for_cpp() end 
                    GameEventQue[e[1]](GameEventQue, unpack(e, 2))
                end 
                --if eventcache[e[1]] then eventcache[e[1]] = nil end 
            end 
            threadpool:wait(0)
        end 
        --}}}
    end,
    trigger = function (self,eid, ...)
        --{{{
        local n = #self.events
        for i = n, 1, -1 do
            local e = self.events[i]
            if e[1] == eid then table.remove(self.events, i) end 
        end 
        table.insert(self.events, {eid, ...})
        --}}}
    end,
    time2string = function (self, ts)
        --{{{
        ts = ts or os.time()
        return "("..os.date("%Y", ts).."-"..os.date("%m", ts).."-"..os.date("%d", ts).." "..os.date("%X", ts)..")"
        --}}}
    end,

    --向其他玩家发送消息
    route = function (self, msgid, Uin, ...)
        --{{{
        self.cluster.buddysvr.route(msgid, Uin, ...)
        --}}}
    end,
    listento = function (self, msgid, func)
        if self.service then self.service:listento(msgid, func) end 
    end,

    msgbox = function (self, msg, boxtype, timeout, tick)
        --{{{
        while threadpool:waitting('msgbox') do threadpool:wait(0) end 
        
        if type(MessageBox) == 'function' then 
            threadpool:work(function () MessageBox(boxtype or 4, msg, function (btn) threadpool:notify('msgbox', ErrorCode.OK, btn) end ) end )
            return threadpool:wait('msgbox', timeout or 86400, tick)
        end 
        return ErrorCode.OK
        --}}}
    end,

    -- 更新充值限额配置
    update_policyAgeControl = function (self)
        local env = utils.env or 0
        local url = nil
        if env == 1 or env == 2 then
            url = policyAgeControlConfig.policyAgeControlurl.test_url
        elseif env == 0 then
            url = policyAgeControlConfig.policyAgeControlurl.url
        else
            return ErrorCode.OK
        end

        while not ns_http do threadpool:wait(0) end 
        timeout = timeout or config and config.timeout or 30

        local seq = gen_gid()
        ns_http.func.rpc_string_raw(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end, nil, 2)
        local code, http_result = threadpool:wait(seq, timeout, tick)
  
        if code == ErrorCode.OK then
            local func = load("return " .. http_result)
            local httpresult = func()
            if httpresult.ret == ErrorCode.OK then
                if policyAgeControlConfig and policyAgeControlConfig.policyAgeControl  then
                    policyAgeControlConfig.policyAgeControl = httpresult.data[1]
                    return code,httpresult.data[1]
                end
            end
        end
        return code,http_result
    end,

    -- 聊天推送rpc
    chatpush_rpc = function (self, ...)
        --{{{
        if not ns_version.chatpushmsg or not self.chatpushconn then
            return ErrorCode.FAILED
        end

        local base64CharTable='ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/'
        local base64decode = function (data)
            data = string.gsub(data, '[^'..base64CharTable..'=]', '')
            return (data:gsub('.', function(x)
                if (x == '=') then return '' end
                local r,f='',(base64CharTable:find(x)-1)
                for i=6,1,-1 do r=r..(f%2^i-f%2^(i-1)>0 and '1' or '0') end
                return r;
            end):gsub('%d%d%d?%d?%d?%d?%d?%d?', function(x)
                if (#x ~= 8) then return '' end
                local c=0
                for i=1,8 do c=c+(x:sub(i,i)=='1' and 2^(8-i) or 0) end
                return string.char(c)
            end))
        end

        local encode = function (data)
            local msg = table2json(data)
            local encmsg = self.chatpushconn:encrypt(msg)
            local b64str = ns_http.func.base64_encode(encmsg)
            return ns_http.func.url_encode(b64str);
        end
        local decode = function (data)
            local b64str = base64decode(data)
            local decstr = self.chatpushconn:decrypt(b64str)
            return json2table(decstr)
        end

        local env = utils.env
        local msgurl = ""
        if env == 1 then        --测试服
            msgurl = 'http://120.24.64.132:19601/'          
        elseif env == 0 then    -- 正式服
            msgurl = 'http://chatpush.mini1.cn:19601/'
        elseif env == 2 then    -- 国内先遣服
            msgurl = 'http://211.159.183.137:19601/'
        end
        if ns_version.chatpushmsg.msgurls and type(ns_version.chatpushmsg.msgurls) == 'string' then
            local urls = utils.split(ns_version.chatpushmsg.msgurls, ",")
            if #urls > 0 then
                msgurl = urls[math.random(#urls)]
            end
        end

        local reqparams = { ... }
        local uin = self.account.Account.Uin
        local key = "#Chat@Push.99#"
        local time = os.time()
        local auth = gFunc_getmd5(time..key..uin)
        local extdata = encode(reqparams)
        local lbserver = string.format("%s/minilb/rpc/?uid=%d&time=%d&auth=%s&extend_data=%s", msgurl, uin, time, auth, extdata)
        local code, respdata = http_get_string_with_rpc(lbserver)
        if code and respdata and code == ErrorCode.OK then
            return unpack(decode(respdata))
        end
        return ErrorCode.FAILED
        --}}}
    end,

    --}}}
})

--本类的目的是兼容原有AccountManager的接口
class.define('AccountManager', {
    --{{{

    --{{{
    --{{{
    origin = nil, --原c++版本的AccountManager
    service = nil, -- 服务函数
    account = nil, -- class.Account

    accountdata = nil,

    --}}}
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin
        threadpool:work(function () self:loop() end )
        threadpool:work(function () self:ad_loop() end )
        threadpool:work(function () self:order_loop() end )
        threadpool:work(function () self:statics_loop() end )
        threadpool:work(function () self:wegame_loop() end )
        threadpool:work(function () self:steam_loop() end )
        threadpool:work(function () self:idcard_loop() end )
        threadpool:work(function () self:children_protect_loop() end )
        threadpool:work(function () self:chatpush_loop() end )
        threadpool:work(function () self:update_SkinCostDef() end )
        threadpool:work(function () self:device_multi_online_loop() end )
        --threadpool:work(function () self:recharge_conf_loop() end ) -- 政策性配置
        service:listento('data.update', function ()
            --更新data {{{
            local code = self:data_update()
            if code == ErrorCode.OK then 
                self:trigger('postMiniBeanChange')
                self:trigger('postMiniCoinChange')
                self:trigger('postPokedexChange')
            end 
            --}}}
        end )
        service:listento('gm.kick', function (info)
            local callback = function (data)
                if GoToMainMenu then
                    pcall(function ()
                        GoToMainMenu()
                    end )
                end
                MessageBox(14, GetS(10589, os.date("%Y-%m-%d %H:%M", data.FreezeEndTime or 999999999)))
                _G.IgnoreEsc = true
            end
            if VoiceAccountFreeze then
                VoiceAccountFreeze(callback, info);
            else
                callback(info)
            end
        end
        )
        service:listento('device_limit_kick', function (info)
            -- {{{
            -- 客户端自己实现打开窗体提示什么的
            if GoToMainMenu then
                pcall(function (info)
                    GoToMainMenu(info) -- 客户端自己实现
                end )
            end
            _G.IgnoreEsc = true
            --}}}
        end )
        service:listento('data.capture', function (info)
            -- {{{
            -- 客户端自己实现打开窗体提示什么的
            if GoToMainMenu then
                pcall(function (info)
                    GoToMainMenu(info) -- 客户端自己实现
                end )
            end
            _G.IgnoreEsc = true
            --}}}
        end )
        service:listento('mapbag.update', function (Uin, MapID)
            --{{{ 地图背包更新
            self.cluster.developer.mapbag_info(MapID, true)
            --}}}
        end )
        service:listento('mapstore.update', function (Uin, MapID)
            --{{{
            self.cluster.developer.mapstore_info(Uin, MapID, true)
            --}}}
        end )

        service:listento('mail.update', function ()
            --{{{ 请在这里刷新邮件的红点
            pcall(function ()
                if mailservice then 
                    for i = 1, 60 do
                        if mailservice.pullingMails == false then break end 
                        threadpool:wait(1)
                    end 
                    if mailservice.pullingMails ~= false then return end 
                    mailservice.mailsPulled = false
                    if ReqGetMailList  then 
                        mailservice.mails = {}
                        ReqGetMailList(false)
                    end 
                end
            end )
            --}}}
        end )

        service:listento('mail.item.notify', function ()
            --{{{
            if DefMgr:getStringDef(7304) then ShowGameTips(GetS(7304), 3) end 
            --}}}
        end )

        service:listento('InviteJoinRoom', function (from_uin, ...)
            --收到开房邀请 {{{
            if BeInviteJoinRoom then 
                print('InviteJoinRoom', from_uin, ...);
                BeInviteJoinRoom(from_uin, ...);
            end 
            --}}}
        end )


        service:listento('recharge.pc', function (MiniCoin, ZengSong)
            --{{{
            print('总共充值:', MiniCoin, ' 其中赠送 : ', ZengSong)
            if MessageBox ~= nil and ZengSong and ZengSong > 0 then
                MessageBox(4, '总共充值迷你币:'..MiniCoin..' 其中赠送迷你币:'..ZengSong);
            end
            --更新data {{{
            local code = self:data_update()
            if code == ErrorCode.OK then 
                self:trigger('postMiniBeanChange')
                self:trigger('postMiniCoinChange')
                self:trigger('postPokedexChange')
            end 
            --}}}

            print('leveldb', self.account and self.account.leveldb)

            if GetInst("UIManager"):GetCtrl("ShopRecharge") then
                GetInst("UIManager"):GetCtrl("ShopRecharge"):Refresh();
            end
                --}}}
        end )
        
        service:listento(
            'punisher.warning',
            function ( datas )
                if VoiceWarnningCallback then
                    --print('VoiceWarnningCallback', datas.roomid )
                    VoiceWarnningCallback( datas )
                end
            end
        )

        service:listento(
            'punisher.mute',
            function (  datas )
                if VoiceMuteCallback then
                    --print('VoiceMuteCallback', datas.mute_time, datas.roomId )
                    VoiceMuteCallback( datas )
                end
            end
        )
        --}}}
    end,
    destroy = function (self)
        --{{{
        print('AccountManager:destroy', tostring(self))
        if self.account then self.account:destroy() end 
        self.origin = nil
        self.account = nil
        self.service = nil
        --}}}
    end,
    accountDirty = function (self)
        if self.account then
            self.account:OnAccountDirty()
        end
    end,

    oplog = function (self, action, ...)
        self.cluster.baseinfo.oplog(action, ...)

        if type(action) == 'string' and (action == 'ingame' or action == 'outgame') then
            -- 上报聊天推送服务
            if ns_version and ns_version.pushchat and ns_version.chatpushmsg and self.chatpushconn.valid then
                self:chatpush_rpc("buddysvr", "report_status", {action, ...})
            end
        end 
    end,

    --几乎所有的与服务器交互的逻辑都长这个脸的
    --使用角色

    -- for ui {{{
    hasBindedPhone = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        local Phone = Account and Account.Phone and Account.Phone
        if not Phone then return -1 end 
        if Phone == '' then return 0 end 
        return 1
        --}}}
    end,
    getBindedPhoneWithEncryption = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        local Phone = Account and Account.Phone and Account.Phone
        if not Phone then return 'xxxx' end 
        if Phone == '' then return 'xxxx' end 
        return string.sub(Phone, 1, 3) .. 'xxxx' .. string.sub(Phone, 8, #Phone)
        --}}}
    end,
    hasBindedEmail = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        local Email = Account and Account.Email and Account.Email 
        if not Email then return -1 end 
        if Email == '' then return 0 end 
        return 1
        --}}}
    end,
    hasBindedFacebook = function (self)
        --{{{
        local account = self.account
        return account:check_bind_facebook() and 1 or 0
        --}}}
    end,
    getBindedFaceBookWithEncryption = function (self)
        --{{{
        local account = self.account
        local leveldb = account.leveldb

        local facebook = leveldb and leveldb.extra and leveldb.extra.facebook
        --local facebook_nickname = leveldb and leveldb.extra and leveldb.extra.facebook_nickname
        return facebook and facebook.id or '', facebook and facebook.nickname or ''
        --}}}
    end,

    getBindedEmailWithEncryption = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        local Email = Account and Account.Email and Account.Email 
        if not Email then return 'xxxx' end 
        if Email == '' then return 'xxxx' end 
        return LuaInterface:getBindedEmailWithEncryption(Email)
        --}}}
    end,
    getNickModify = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        return Account and Account.BillDataSvr and Account.BillDataSvr.RenameTimes or 0
        --}}}
    end,
    getNickModifyCost = function (self)
        --{{{
        local account = self.account
        local Account = account.Account
        local account_def = account.account_def
        local MiniCoinCost = account_def.RenameCostDef[1].Cost --一次需要多少迷你币
        local RenameTimes = Account and Account.BillDataSvr and Account.BillDataSvr.RenameTimes or 0
        if RenameTimes > 0 then 
            return MiniCoinCost
        else
            return 0
        end 
        --}}}
    end,
    getAccountData = function (self)
        --{{{
        local origin = self.origin
        if not self.accountdata then 
            local origin_accountdata = origin:getAccountData()
            self.accountdata = setmetatable({
                origin = origin_accountdata
            }, {
                --{{{
                __index = function (t, k)

                    local amfunc = self[k]
                    if type(amfunc) == 'function' then 
                        return function (tt, ...)
                            --{{{
                            local a = {pcall(amfunc, self, ...)}
                            if not a[1] then 
                                print('ERROR:', a[2])
                            else
                                return unpack(a, 2)
                            end 
                            --}}}
                        end 
                    end 


                    local account = self.account
                    local hook = account and account[k]
                    if hook ~= nil then 
                        --{{{
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{
                                local a = {pcall(hook, account, ...)}
                                if not a[1] then 
                                    print('ERROR', a[2])
                                else
                                    return unpack(a ,2)
                                end 
                                --}}}
                            end 
                        else
                            return hook
                        end 
                        --}}}
                    else
                        --{{{
                        local v = origin_accountdata[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                local a = {...} --{{{
                                local s = 'Call C++ AccountManager:getAccountData():'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end
                                --}}}

                                local ok, result = pcall(v, origin_accountdata, ...)
                                --{{{
                                s = s ..'=>' .. tostring(result)
                                print(s)
                                if not ok then 
                                    print(result)
                                else
                                    return result
                                end 
                                --}}}
                            end 
                        else
                            return v
                        end 
                        --}}}
                    end 
                end,
                __newindex = function (t, k, v)
                    assert(false)
                end,
                --}}}
            })
        end 
        return self.accountdata or origin:getAccountData()
        --}}}
    end,
    getRoleModel = function (self)
        --{{{
        local account = self.account
        if not account then return 2 end 
        local Account = account.Account
        local RoleInfo = Account.RoleInfo
        local Model = RoleInfo.Model
        if Model == 0 then Model = 2 end  --默认总是要给个Model
        return Model
        --}}}
    end,

    getRoleSkinModel = function (self)
        --{{{
        local account = self.account
        local Account = account and account.Account
        local RoleInfo = Account and Account.RoleInfo
        return RoleInfo and RoleInfo.SkinID or 0
        --}}}
    end,
    getUin = function (self)
        --{{{
        local account = self.account
        if account then 
            local Account = account.Account
            return Account.Uin
        else
            return LuaInterface:getUin() or -1
        end 
        --}}}
    end,
    getmmsum = function (self)
        --{{{
        local account = self.account
        local svrinfo = account and account.svrinfo
        local mmsum = svrinfo and svrinfo.mmsum
        return mmsum or ''
        --}}}
    end,
    getNickName = function (self)
        --{{{
        local account = self.account
        if not account then return '' end 
        local Account = account.Account
        local RoleInfo = Account.RoleInfo
        print('new NickName', RoleInfo.NickName)
        return RoleInfo.NickName
        --}}}
    end,
    getAccountName = function (self)
        --{{{
        local account = self.account
        if not account then return '' end 
        local Account = account.Account
        return Account.AccountName;
        --}}}
    end,
    getActive = function (self)
        --{{{
        local Account = self.account.Account
        return Account.Active
        --}}}
    end,
    getSvrTime = function (self)
        --{{{
        return self.conn.svrtime
        --}}}
    end,
    isLogin = function (self)
        --{{{
        local account = self.account
        return account and account.islogin or false
        --}}}
    end,
    getFansNum = function (self)
        --{{{
        local account = self.account
        local Buddy = account.Buddy
        return Buddy and Buddy.FansNum or 0
        --}}}
    end,
    getBuddyNum = function (self)
        --{{{
        local account = self.account
        local Buddy = account.Buddy
        return Buddy and Buddy.BuddyList and Buddy.BuddyList.BuddyNum or 0
        --}}}
    end,
    getBlueVipIconStr = function (self, Uin)
        --{{{
        local apiId = ClientMgr:getApiId()
        if isQQGame() == false then return '' end

        local account = self.account
        local vipInfo = nil
        if Uin == AccountManager:getUin() then
            vipInfo = account:getVipInfo()
        elseif account:isBuddy(Uin) then
            local BuddyDetail = account:getBuddyDetailByUin(Uin)
            if BuddyDetail then
                vipInfo = BuddyDetail.vipinfo
            end
        else
            local fansInfo = self.getFansInfo()
            if fansInfo then
                vipInfo = fansInfo.vipinfo
            elseif ClientCurGame:isInGame() and AccountManager:getMultiPlayer() > 0 then

                local briefInfo = ClientCurGame and ClientCurGame.findPlayerInfoByUin and ClientCurGame:findPlayerInfoByUin(Uin)
                if briefInfo then
                    vipInfo = briefInfo.vipinfo
                end
            end
        end

        if vipInfo and vipInfo.vipType ~= VIP_NONE then

            local str = ''

            if isQQGame() then  --qq大厅，蓝钻

                if vipInfo.vipType == VIP_QQ_BLUE or vipInfo.vipType == VIP_QQ_BLUE_YEARLY then
                    str = string.format("#A%03d", vipInfo.vipLevel)
                elseif vipInfo.vipType == VIP_QQ_BLUEDELUXE or vipInfo.vipType == VIP_QQ_BLUEDELUXE_YEARLY then
                    str = string.format("#A%03d", vipInfo.vipLevel + 8)
                end

                if vipInfo.vipType == VIP_QQ_BLUE_YEARLY or vipInfo.vipType == VIP_QQ_BLUEDELUXE_YEARLY then
                    str = str.."#A017"
                end

            elseif apiId == 109 then  --qq空间，黄钻

                if vipInfo.vipType == VIP_QQ_YELLOW or vipInfo.vipType == VIP_QQ_YELLOW_YEARLY then
                    str = string.format("#A%03d", vipInfo.vipLevel + 17)
                elseif vipInfo.vipType == VIP_QQ_YELLOWDELUXE or vipInfo.vipType == VIP_QQ_YELLOWDELUXE_YEARLY then
                    str = string.format("#A%03d", vipInfo.vipLevel + 25)
                end

                if vipInfo.vipType == VIP_QQ_YELLOW_YEARLY or vipInfo.vipType == VIP_QQ_YELLOWDELUXE_YEARLY then
                    str = str.."#A034"
                end
            end

            return str
        else
            return ''
        end
        --}}}
    end,
    getWater = function (self, Uin)
        --{{{
        local account = self.account
        if friendservice and friendservice.enabled and GetMyFriendHomeInfo then
            local homeinfo = GetMyFriendHomeInfo(Uin);
            if homeinfo then
                return homeinfo.water;
            else
                return 0;
            end
        else
            local BuddyDetail = account:getBuddyDetailByUin(Uin)
            if BuddyDetail then return BuddyDetail.chest.water or 0 end 
            return 0
        end
        --}}}
    end,
    getWorms = function (self, Uin)
        --{{{
        local account = self.account
        if friendservice and friendservice.enabled and GetMyFriendHomeInfo then
            local homeinfo = GetMyFriendHomeInfo(Uin);
            if homeinfo then
                return homeinfo.worms;
            else
                return 0;
            end
        else
            local BuddyDetail = account:getBuddyDetailByUin(Uin)
            if BuddyDetail then return BuddyDetail.chest.worms or 0 end 
            return 0
        end
        --}}}
    end,
    removeFans = function (self, Uin)
        --{{{
        return BuddyManager:removeFans(Uin)
        --}}}
    end,
    --[[{{{
    struct FansData
    {
    int uin
    char nickname[NAME_LEN] 
    char model
    char skin
    VipInfo vipinfo
    int yvid
    }
    }}}]]
    getFansInfo = function (self, idx, Uin)
        --{{{
        return BuddyManager:getFansInfo(idx, Uin)
        --}}}
    end,
    getFansMsgNum = function (self)
        --获取粉丝的消息数量
        --{{{
        return BuddyManager:getFansMsgNum()
        --}}}
    end,
    isSameWeek = function (self, t1, t2)
        --{{{
        return utils.IsSameWeek(t1, t2)
        --}}}
    end,
    isSameDay = function (self, t1, t2)
        --{{{
        return utils.IsSameDay(t1, t2)
        --}}}
    end,

    isBindAccount = function (self)
        --{{{
        local account = self.account
        if not account then return false end 
        local const = account.const
        local Account = account.Account

        local bit = account.bit

        local UinFlag = Account.UinFlag

        return bit.band(UinFlag, const.UIN_FLAG_BIND) ~= 0
        --}}}
    end,
    getActivityGiftTime = function (self)
        --{{{
        local account = self.account
        local svrinfo = account and account.svrinfo
        local ActivityGift = svrinfo and svrinfo.ActivityGift
        return ActivityGift and ActivityGift.LastGetTime or 0
        --}}}
    end,
    getActivityGift = function (self)
        --{{{
        local account = self.account
        local svrinfo = account and account.svrinfo
        local ActivityGift = svrinfo and svrinfo.ActivityGift
        return ActivityGift and ActivityGift.GiftID or 0
        --}}}
    end,
    isItemSeriesAward = function (self, groupid)
        --{{{
        return self.account:awardflag_check(groupid)
        --}}}
    end,
    -- }}}


    reset_account_data_for_cpp = function (self)
        local AccountData = AccountManager:getAccountData()
        if AccountData and type(AccountData.clearAccountData) == 'function' then 
            AccountData:clearAccountData()
            local account = self.account
            local Account = account and account.Account
            if Account then 
                local BillDataSvr = Account.BillDataSvr
                -- ItemInfo {{{
                local ItemInfo = account.ItemInfo
                if ItemInfo then 
                    for i, v in ipairs (ItemInfo) do 
                        AccountData:OperationAccountItem(v.ItemID, v.Num)
                    end 
                end 
                -- }}}

                -- UnlockRoleInfo {{{
                local UnlockRoleInfo = BillDataSvr.UnlockRoleInfo
                local UnlockRoleInfoNum = BillDataSvr.UnlockRoleInfoNum
                for i = 1, UnlockRoleInfoNum do
                    local info = UnlockRoleInfo[i]
                    if info then 
                        AccountData:OperationUnlockRole(info.Model, info.GenuisLV)
                    end 
                end 
                -- }}}

                --UnlockRiderInfo {{{
                local UnlockRiderInfoNum = BillDataSvr.UnlockRiderInfoNum
                local UnlockRiderInfo = BillDataSvr.UnlockRiderInfo
                for i = 1, UnlockRiderInfoNum do
                    local info = UnlockRiderInfo[i]
                    if info then 
                        AccountData:OperationUnlockHorse(info.RiderID, info.RiderLevel)
                    end 
                end 
                --}}}

                --ItemUnlock{{{
                local ItemUnlock = BillDataSvr.ItemUnlock
                local FlagIntNum = ItemUnlock.FlagIntNum 
                local FlagInt = ItemUnlock.FlagInt
                for i = 1, FlagIntNum do
                    local flag = FlagInt[i]
                    if flag then 
                        AccountData:OperationUnlockItemFlag(flag)
                    end 
                end 
                --}}}

                --UinQQInfo {{{
                local vipinfo = account:getVipInfo()
                if vipinfo then 
                    AccountData:OperationVipInfo(vipinfo.vipType, vipinfo.vipLevel, vipinfo.vipExp)
                end 
                --}}}
            end 
        end 
    end,

    get_account_create_time = function (self)
        --{{{
        local account = self.account
        return account and account.Account and account.Account.AccountCreateTime or 0
        --}}}
    end,

    -- 获取修改昵称状态
    get_rename_review = function (self)
        if self.account and self.account.leveldb and self.account.leveldb.rename_review then
            return self.account.leveldb.rename_review
        end
        return 0
    end,

    get_time_since_create = function (self)
        --{{{
        local account = self.account
        local conn = self.conn
        local now = self:getSvrTime()
        local createtime = account and account.Account and account.Account.AccountCreateTime or 0
        local time = now - createtime
        print(' ============= time since create = ', time, ' day = ', math.ceil(time / 86400), ' ===========')
        return time
        --}}}
    end,
    get_share_timeleft = function (self)
        --{{{
        --获取分享链接剩余时间
        local now = self:getSvrTime()
        return (ts - utils.time_2017_01_01 - 4*3600) % 86400
        --}}}
    end,
    --查询当前是否可以领取登录奖励
    check_login_reward = function (self)
        --{{{
        --print('check_login_reward ', account:precheck('login_reward'))
        local account = self.account
        return account and account:precheck('login_reward') == ErrorCode.OK
        --}}}
    end,

    my_developerflag = function (self)
        --{{{
        --print('check_login_reward ', account:precheck('login_reward'))
        local leveldb = self.account.leveldb
        local isdeveloper = leveldb and leveldb.isdeveloper
        print('my_developerflag=',leveldb and leveldb.isdeveloper)
        if not isdeveloper then return false end
        return true
        --}}}
    end,

    is_ever_recharge = function (self)
        --{{{ 冲过值
        local account = self.account
        if not account then return false end 
        local minicoin = account:recharge_minicoin_total()
        return minicoin and minicoin > 0 or false
        --}}}
    end,

    recharge_minicoin_total = function (self)
        --{{{
        local account = self.account
        if not account then return 0 end 
        return math.floor(account:recharge_minicoin_total() / 10)
        --}}}
    end,
    safeverify = function(self)
        print('self.issafeverify:',self.account.issafeverify)
        print('start safeverify:',self:getloginsafeverify(),self:time2string())
        if self:getloginsafeverify() then
            local currentTime = os.time()
            --print('getequipment_lastlogin',self:getequipment_lastlogin(),self:time2string())
            -- 需求变更：设备id有变化直接二次验证
            --if (currentTime - self:getequipment_lastlogin()) > 180*24*60*60 then
                local CltVersion = LuaInterface:getCltVersion()

                print('isnewDeviceID:',self.isnewDeviceID)
                if not self.isnewDeviceID then return ErrorCode.OK end   -- 设备相同不做二次登录验证
                if self.account.issafeverify == true then return ErrorCode.OK end
                if self.versionlow then return ErrorCode.PRECHECK_SMS_VERSION_TOO_LOW end
                -- 设置了安全登录验证
                if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
                    if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
                        GetInst("UIManager"):Close("AccountManage")
                    end
                else
                    if getglobal("AccountLoginFrame"):IsShown() then
                        -- 账号管理的对话框隐藏
                        getglobal("AccountLoginFrame"):Hide();
                    end
                end
                if getglobal("LoadLoopFrame"):IsShown() then
                    -- 账号管理的对话框隐藏
                    getglobal("LoadLoopFrame"):Hide();
                end
                if getglobal("LoadLoopFrame2"):IsShown() then
                    -- 账号管理的对话框隐藏
                    getglobal("LoadLoopFrame2"):Hide();
                end
                if ShowLoginSafetyCheckFrame then
                    ShowLoginSafetyCheckFrame(1)
                else
                    getglobal("LoginSafetyCheckFrame"):Show();
                end
                while true do 
                    -- 获取弹框的结果信息
                    -- 如果设置了安全登录验证开关并且超过180天未在该设备上登录
                    local state = AccountSafetyCheck:GetVCCheckState()
                    if 0 == state then
                        threadpool:wait(1)
                    elseif 3 == state then 
                        -- 关闭
                        return ErrorCode.PRECHECK_SMS_CLOSE_WINDOWS
                    elseif 2 == state then
                        -- 校验失败
                        threadpool:wait(0.2)
                    elseif 1 == state then 
                        --校验成功
                        self.account.issafeverify = true
                        --self:remote_call('baseinfo', 'set_DeviceID', ClientMgr:getDeviceID()) -- 校验成功后设置新的设备号
                        return self:setDeviceID(ClientMgr:getDeviceID())
                    elseif os.time() - currentTime > 60*10 then
                        if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
                            OpenAccountManagePanel("MinilobbyAccountManage")
                        else
                            getglobal("AccountLoginFrame"):Show();
                        end
                        return ErrorCode.TIMEOUT
                    else 
                        threadpool:wait(1)
                    end
                end
            --end
        end

        return ErrorCode.OK
    end,
    get_account_info = function (self, Uin)
        --{{{
        local code, result = self:super('ManagerBase', 'get_account_info', Uin)
        local account = self.account
        if account then 
            BuddyManager:loadOfflineChat(Uin)
            --{{{
            local spy = {
                ['Account.MiniBean'] = function () self:trigger('postMiniBeanChange') end,
                ['leveldb.MiniBean'] = function () self:trigger('postMiniBeanChange') end,
                ['Account.MiniCoin'] = function () self:trigger('postMiniCoinChange') end,
                ['leveldb.MiniCoin'] = function () self:trigger('postMiniCoinChange') end,
                ['Account.BillDataSvr'] = function () self:trigger('postPokedexChange') end,
                ['leveldb.ItemInfo'] = function () self:trigger('postPokedexChange') end,
                ['Chest.ChestTreeInfo.Exp'] = function ()
                    local level = account.Chest.ChestTreeInfo.Level
                    local exp = account.Chest.ChestTreeInfo.Exp
                    local newlevel = account:exp2treelevel(exp)
                    print('Chest Exp发生变化了', exp, ' level', level, ' -> ' , newlevel)
                    if newlevel > level then 
                        print('Chest Exp, 应该升级了')
                        --需要升级了
                        --超过最大值了
                        self:trigger('chest_need_update')
                    end 
                end,
            }
            account:plant_spy(function (path, old, new)
                local f = spy[path]
                if f then pcall(f, old, new) end 
            end )
            --}}}
        end 
        return code, result
        --}}}
    end,

    --login reg account_def{{{
    login = function (self, Uin, Passwd)
        --{{{
        print('login start ...', Uin, Passwd)
        local standalone = self.container.cfg.standalone
        local conn = self.conn
        conn:start()
        if not conn.other then conn:heartbeat() end 
        --当前帐号
        local current = self:load_from_file('current')

        Uin = Uin or current and current.Uin or LuaInterface:getUin() or 1

        if type(Uin) == 'number' and Uin <= 1 then 
            Uin = 1
            print('do not has local data of account')
            return self:reg(Passwd)
        end 
        if standalone == true then 
            return self:get_account_info(Uin)
        else
            -- 如果是已解绑openid的号码，通过token登录，需要进行登录验证
            if current and current.authinfo and type(current.authinfo) == 'table' and (current.authinfo.appid or current.authinfo.openid_type) then
                local _islogin = true
                if current.authinfo.openid_type and current.authinfo.openid_type == 'kuaishou' then
                    _islogin = false
                end
                if _islogin then
                    if ReportMgr and ReportMgr.setLoginType then
                        ReportMgr:setLoginType(tostring(current.authinfo.openid_type))
                    end
                    local flag,msg,code = self:unionid_login(nil,false)
                    if false == flag then
                        self:msgbox('微信/QQ登录授权已过期，请重新授权登录游戏')
                        self:get_account_info(Uin)
                        self:data_update(true)
                    end

                    return ErrorCode.OK
                end
            end
            local do_login = function ()
                --{{{
                local ok = false

                do --{{{  do question 
                    if ok == false and type(current) == 'table' then 
                        local question = current.question
                        if type(question) == 'table' and type(question[1]) == 'string' and type(question[2]) == 'string' then 
                            conn:set_auth_func(function ()
                                local code, info = self:http_rpc('passwd', 'question_verify', {Uin = Uin, key = question[1], value = question[2], apiid = LuaInterface:getApiId(), DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget'})
                                conn.errorcode = code
                                if code == ErrorCode.QUESTION_NOT_SET then 
                                    --{{{ 翻一翻历史旧帐
                                    do --{{{ 
                                        local h = self:load_from_file('history')
                                        if type(h) == 'table' and #h > 0 then 
                                            local history_num = #h
                                            for i = history_num, 1, -1 do
                                                local history_one = h[i]
                                                if type(history_one) == 'table' and history_one.Uin == Uin and not history_one.question then 
                                                    --{{{
                                                    self:save_to_file('current', history_one)
                                                    return code
                                                    --}}}
                                                end 
                                            end 
                                        end 
                                    end --}}}

                                    --}}}
                                else
                                    --{{{
                                    --print('question_verify ', code, ' info', info or 'nil', current)
                                    local authinfo = (type(info) == 'table' and info.authinfo)
                                    if code == ErrorCode.OK and authinfo then 
                                        --{{{
                                        local account = self.account
                                        conn.authed = false
                                        conn.token = authinfo.token
                                        conn.errorcode = nil
                                        conn.errorinfo = nil
                                        local code = conn:heartbeat()
                                        conn.errorcode = code

                                        if code == ErrorCode.OK then 
                                            conn.authed = true
                                            conn.token = authinfo.token
                                            conn.sign = authinfo.sign
                                            conn.other = authinfo.other
                                            self.account.islogin = true
                                            account:setuin(authinfo.Uin)
                                        else
                                            conn.authed = false
                                            conn.token = nil
                                            conn.sign = nil
                                            conn.other = nil
                                            conn.errorcode = code
                                            conn.errorinfo = info
                                        end 
                                        --}}}
                                    else
                                        --{{{
                                        conn.authed = false
                                        conn.token = nil
                                        conn.sign = nil
                                        conn.other = nil
                                        --}}}

                                        if code == ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then 
                                            ShowGameTips(GetS(10589, os.date("%Y-%m-%d %H:%M", getServerNow() + authinfo.timeleft))) 
                                        else
                                            ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                                        end  
                                    end
                                    --}}}
                                end 
                            end )
                            ok = true
                        end 
                    end 
                end --}}}


                do --{{{  do authinfo
                    if ok == false then
                        local authinfo = current and current.authinfo
                            if type(authinfo) == 'table' and authinfo.Uin == Uin and authinfo.token and authinfo.sign then 
                                conn:set_auth_func(function ()
                                    --{{{
                                    local account = self.account
                                    conn.authed = false
                                    conn.token = authinfo.token
                                    conn.errorcode = nil
                                    conn.errorinfo = nil
                                    local code = conn:heartbeat()
                                    conn.errorcode = code
                                    if code == ErrorCode.OK then 
                                        conn.authed = true
                                        conn.token = authinfo.token
                                        conn.sign = authinfo.sign
                                        conn.other = authinfo.other
                                        self.account.islogin = true
                                        account:setuin(authinfo.Uin)
                                        --conn.isnewuser = authinfo.isnewuser
                                        --self:save_to_file('current', {Uin = authinfo.Uin, authinfo = authinfo})
                                    else
                                        conn.authed = false
                                        conn.token = nil
                                        conn.sign = nil
                                        conn.other = nil
                                    end 
                                    --}}}
                                end )
                                ok = true
                            end
                    end 
                end --}}}

                do --{{{  passwd 
                    if ok == false then 
                        Passwd = Passwd or (current and current.Passwd) or LuaInterface:getPasswd()
                        --passwd 
                        local try_passwd = function (to_try)
                            --{{{
                            conn.errorcode = nil
                            conn.errorinfo = nil
                            local code, authinfo = self.cluster.login.auth({
                                Uin = Uin,
                                Passwd = to_try,
                                ApiId = LuaInterface:getApiId(),
                                CltVersion = LuaInterface:getCltVersion(),
                                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                            })
                            conn.errorcode = code
                            conn.errorinfo = authinfo
                            if code == ErrorCode.OK then 
                                --{{{
                                Passwd = to_try
                                conn.authed = true
                                conn.token = authinfo.token 
                                conn.sign = authinfo.sign
                                conn.other = authinfo.other
                                self.account.islogin = true
                                self:save_to_file('current', {Uin = Uin, Passwd = Passwd})
                                self.pwd_wrong = nil
                                --}}}
                            end 
                            return code
                            --}}}
                        end 
                        conn:set_auth_func(function ()
                            --{{{
                            --看切号的窗体是否打开过
                            if self.pwd_wrong then
                                if GetPEGuidanceHappened then
                                    if GetPEGuidanceHappened() then
                                        return  ErrorCode.OK
                                    else
                                        --重连很多次了
                                        PasswordErrorGuidance()
                                        return ErrorCode.OK
                                    end
                                end
                            end
                            

                            conn.errorcode = nil
                            conn.errorinfo = nil
                            local code, authinfo = self.cluster.login.auth({
                                Uin = Uin,
                                Passwd = Passwd,
                                ApiId = LuaInterface:getApiId(),
                                CltVersion = LuaInterface:getCltVersion(),
                                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                            })
                            conn.errorcode = code
                            conn.errorinfo = authinfo
                            print('login.auth return code', code)
                            if code == ErrorCode.OK then 
                                --{{{
                                self.pwd_wrong = nil
                                conn.authed = true
                                conn.token = authinfo.token 
                                conn.sign = authinfo.sign
                                conn.other = authinfo.other
                                self.account.islogin = true
                                self:save_to_file('current', {Uin = Uin, Passwd = Passwd})
                                --}}}
                            else
                                if code == ErrorCode.ACCOUNT_PASSWD_NOT_OK then 
                                    
                                    --{{{
                                    --[[
                                    threadpool:work(function ()
                                        self:http_rpc('passwd', 'not_ok', {
                                            current = self:load_from_file('current'),
                                            auth = {
                                                Uin = Uin,
                                                Passwd = Passwd,
                                            },
                                            history = delegate(function ()
                                                --{{{
                                                local h = self:load_from_file('history')
                                                if h then 
                                                    return {h[1], h[2], h[3]}
                                                else
                                                    return nil
                                                end 
                                                --}}}
                                            end ),
                                            --{{{
                                            DeviceID = LuaInterface:getDeviceID(),
                                            ApiId = LuaInterface:getApiId(),
                                            AccountName = LuaInterface:getAccountName(),
                                            Longitude = LuaInterface:getLongtitude(),
                                            Latitude = LuaInterface:getLantitude(),
                                            CltVersion = LuaInterface:getCltVersion(),
                                            CltType = LuaInterface:getCltTye(),
                                            OpenString = LuaInterface:getOpenString(),
                                            Passwd = LuaInterface:getPasswd(),
                                            --}}}
                                        })
                                    end )
                                    ]]

                                    local already_try = { [Passwd] = true, }

                                    --尝试历史记录
                                    local history = self:load_from_file('history')
                                    if type(history) == 'table' and table.getn(history) then 
                                        local trylist = table.clone(history)
                                        for i, v in ipairs (trylist) do 
                                            --[[{{{
                                            {
                                            OldPasswd = "023206f615e56fc42d",
                                            Uin = 111890253,
                                            Passwd = "123456"
                                            }

                                            }}}]]
                                            if type(v) == 'table' then 
                                                --{{{
                                                if type(v.Passwd) == 'string' and not already_try[v.Passwd] then 
                                                    already_try[v.Passwd] = true
                                                    local try_code = try_passwd(v.Passwd)
                                                    if try_code == ErrorCode.OK then return ErrorCode.OK end 
                                                end 
                                                if type(v.OldPasswd) == 'string' and not already_try[v.OldPasswd] then 
                                                    already_try[v.OldPasswd] = true
                                                    local try_code = try_passwd(v.OldPasswd)
                                                    if try_code == ErrorCode.OK then return ErrorCode.OK end 
                                                end 
                                                --}}}
                                            end 
                                        end 
                                    end 
                                    --}}}
                                end 

                                self.pwd_wrong = true
                                conn.authed = false
                                conn.token = nil
                                conn.sign = nil
                                conn.other = nil
                                if code == ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then 
                                    ShowGameTips(GetS(10589, os.date("%Y-%m-%d %H:%M", getServerNow() + authinfo.timeleft))) 
                                else
                                    ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                                end 
                            end 
                            --}}}
                        end )
                        ok = true
                    end 
                end --}}}
                --}}}
            end 
            pcall(do_login)
            self:get_account_info(Uin)
            ShowNoTransparentLoadLoop()
            local code = self:data_update(true)
            if code == ErrorCode.QUESTION_NOT_SET then 
                current = self:load_from_file('current')
                Uin = Uin or current and current.Uin or LuaInterface:getUin() or 1
                pcall(do_login)
                code = self:data_update(true)
                print('QUESTION_NOT_SET code = ', code)
            end 
            HideNoTransparentLoadLoop()
            print('data_update code = ', code)
            if code == ErrorCode.ACCOUNT_PASSWD_NOT_OK then
                self.pwd_wrong = true
            end
            print('game_env', ClientMgr:getGameData("game_env"))
            if ClientMgr:getGameData("game_env") == 2 or ClientMgr:getGameData("game_env") == 12 then 
                --先遣服不允许单机
                return code
            end
            if self:getloginsafeverify() then return code end
            return ErrorCode.OK
        end
        --}}}
    end,

    -- 文字密码的方式登录
    --local code = AccountManager:question_login(5600168, 9011, 'hehe')
    question_login = function (self, Uin, key, value, should_not_md5)
        --{{{
        key = tostring(key)
        value = tostring(value)
        if should_not_md5 and should_not_md5 == true then 
        else
            value = g_recharge_md5_related.md5sum(value, #value)
        end 
        print('question_login ', Uin, key, value)
        local code, info = self:http_rpc('passwd', 'question_verify', {Uin = Uin, key = key, value = value, apiid = LuaInterface:getApiId(), DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget'})
        if code ~= ErrorCode.OK then 
            if code == ErrorCode.PRECHECK_APIID_NOT_OK then 
                if info and info.ApiID and ShowTipsLoginFailByApiId then
                    ShowTipsLoginFailByApiId(info.ApiID);
                end
            end

            if code == ErrorCode.PRECHECK_ACCOUNT_IS_WRONGPWD_LOCK then 
                ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            end

            if code == ErrorCode.QUESTION_NOT_MATCH then 
                ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            end

            return false, code 
        end

        if type(info) ~= 'table' or not info.authinfo then return false, ErrorCode.FAILED, info end 
        
        --return self:requestEnterGameWithAuthInfo(info.authinfo)
        self:save_to_file('current', {Uin = Uin, question = {key, value}})
        --print('question_verify = ', code, info or nil, key, value )
        if not info.authinfo then 
            --{{{
            print('认证返回格式有误 ', info)
            --}}}
            return false, ErrorCode.FAILED
        end 

        return self:switchAccountByAuthInfo(info.authinfo)
        --}}}
    end,

    --设置文字密码
    --local code = AccountManager:question_set(1, 9011, 'hehe')
    question_set = function (self, idx, key, value)
        --{{{
        if idx < 1 or idx > 2 then return ErrorCode.PRECHECK_ERROR end 
        key = tostring(key)
        value = tostring(value)
        value = g_recharge_md5_related.md5sum(value, #value)
        return self:remote_call('baseinfo', 'question_set', idx, key, value)
        --}}}
    end,
    
    -- 本地所有账号列表
    uin_history = function (self)
        local map = {}
        local history = self:load_from_file('history')
        if not history and ClientMgr.getAllAccountInfos then
            local all_accounts_json = ClientMgr:getAllAccountInfos()
            if all_accounts_json then
                local json = JSON:decode(all_accounts_json);
                if json then
                    if type(json) == 'table' then
                        history = {}
                        for i, v in ipairs (json) do
                            if type(v) == 'string' then
                                local data = JSON:decode(v);
                                table.insert(history, data.data)
                            end
                        end
                        self:save_to_file('history', history)
                    end
                end
            end
        end
        local list = {}
        local list_history = {}
        local list_hostory_client = {}
        if type(history) == 'table' then 
            for i = #history, 1, -1 do 
                local Uin = type(history[i]) == 'table' and history[i].Uin
                if Uin then
                    if history[i].Passwd then
                        if not list_history[Uin] then
                            list_history[Uin] = delegate(function() 
                                local t = {Uin = Uin,loginType='Passwd',Passwd = history[i].Passwd}
                                local local_data = self:load_from_file('account_'..Uin)
                                local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                                t.NickName = RoleInfo and RoleInfo.NickName or ''
                                return t
                            end)
                            table.insert(list_hostory_client, list_history[Uin])
                        end
                    elseif history[i].question then
                        if not list_history[Uin] then
                            list_history[Uin] = delegate(function() 
                                local t = {Uin = Uin,loginType='question',question = history[i].question}
                                local local_data = self:load_from_file('account_'..Uin)
                                local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                                t.NickName = RoleInfo and RoleInfo.NickName or ''
                                return t
                            end)
                            table.insert(list_hostory_client, list_history[Uin])
                        end
                    elseif history[i].authinfo then
                        -- 第三方账号
                        if history[i].authinfo.openid_type == 'wechat' then
                            if not list_history[Uin] then
                                list_history[Uin] = delegate(function() 
                                    local t = {Uin = Uin,loginType='wechat',authinfo = {}}
                                    local local_data = self:load_from_file('account_'..Uin)
                                    local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                                    t.NickName = RoleInfo and RoleInfo.NickName or ''
                                    return t
                                end)
                                table.insert(list_hostory_client, list_history[Uin])
                            end
                        elseif history[i].authinfo.openid_type == 'qq' then
                            if not list_history[Uin] then
                                list_history[Uin] = delegate(function() 
                                    local t = {Uin = Uin,loginType='qq',authinfo = {}}
                                    local local_data = self:load_from_file('account_'..Uin)
                                    local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                                    t.NickName = RoleInfo and RoleInfo.NickName or ''
                                    return t
                                end)
                                table.insert(list_hostory_client, list_history[Uin])
                            end
                        elseif history[i].authinfo.openid_type == 'kuaishou' then
                            if not list_history[Uin] then
                                list_history[Uin] = delegate(function() 
                                    local t = {Uin = Uin,loginType='kuaishou',authinfo = {}}
                                    local local_data = self:load_from_file('account_'..Uin)
                                    local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                                    t.NickName = RoleInfo and RoleInfo.NickName or ''
                                    return t
                                end)
                                table.insert(list_hostory_client, list_history[Uin])
                            end
                        end
                    end
                end
            end
        end 

        list.history = list_hostory_client
        list.last_login = self:load_from_file('current') --该设备生最后一次登录的信息
        return list
    end,

    -- 删除本地的某一个号码
    del_uin_history = function (self, uin)
        local history = self:load_from_file('history')
        for i = #history, 1, -1 do
            if history[i]["Uin"] and history[i]["Uin"] == uin then 
                table.remove(history, i) 
            end 
        end

        self:save_to_file('history', history)
        self:delete_file('account_'..uin)
        self:delete_file('groupchat_member_'..uin)
        self:delete_file('search_backpack_'..uin)
        local current = self:load_from_file('current')
        if current and current.Uin == uin then
            --container:save_to_file('current', {})
            self:delete_file('current')
        end
        if LuaInterface.removeAccAndHistoryArchiveByUin and string.find(uin,'@') then
            LuaInterface:removeAccAndHistoryArchiveByUin(uin)
        end
        
    end,
    -- 获取本地的账号信息
    get_local_account = function (self, uin)
        return self:load_from_file('account_'..uin)        
    end,
    -- 获取当月的充值记录信息
    get_recharge_curmoth = function (self)
        local account = self.account
        local leveldb = account and account.leveldb
        return leveldb and leveldb.recharge_curmoth or {}
    end,
    
    --[[{{{
    --local code = AccountManager:auth_set({ {0, passwd}, {1, key, value}, {2, key, value} })
    --}}}]]
    auth_set = function (self, list)
        --{{{
        --print('auth_set ', debug.traceback())
        if type(list) ~= 'table' then return ErrorCode.PRECHECK_ERROR end 
        if not list[1] then return ErrorCode.PRECHECK_ERROR end 
        local passwd = nil
        for i, v in ipairs (list) do 
            if v[1] == 1 or v[1] == 2 then 
                if v[2] and v[3] then 
                    v[2] = tostring(v[2])
                    v[3] = tostring(v[3])
                    v[3]= g_recharge_md5_related.md5sum(v[3], #v[3])
                else
                    return ErrorCode.PRECHECK_ERROR
                end 
            elseif v[1] == 0 then
                if v[2] then 
                    v[2] = tostring(v[2])
                    passwd = tostring(v[2])
                else
                    return ErrorCode.PRECHECK_ERROR
                end 
            else
            end 
        end 
        local code = self:remote_call('baseinfo', 'auth_set', list)
        if code == ErrorCode.OK then 
            if passwd then 
                do --{{{ re conn
                    local conn = self.conn
                    conn:close()
                    local chatpushconn = self.chatpushconn
                    chatpushconn:close()
                end --}}}
                local code = self:login(Uin, passwd)
                return code
            end 
        end 
        return code
        --}}}
    end,
    
    --{{{ 
    --角色锁定
    --local code = AccountManager:role_lock()
    role_lock = function (self)
        return self:remote_call('baseinfo', 'role_lock')
    end,

    --释放角色锁定
    --local code = AccountManager:role_unlock()
    role_unlock = function (self)
        return self:remote_call('baseinfo', 'role_unlock')
    end,

    --角色是否锁定了, 返回true or false
    check_role_unlock = function (self)
        --{{{
        local account = self.account
        local info = account:role_lock_info()
        return info and true or false
        --}}}
    end,

    --local info = AccountManager:role_lock_info()
    --[[{{{
    roleinfo = {
        RoleInfo = {
            Model = xxx,
            SkinID = xxx,
            NickName = xxx,
        },
        seat = {  -- avatar 坑里面存的信息
            ...
        },
    },
    --}}}]]
    role_lock_info = function (self)
        --{{{
        local account = self.account
        return account:role_lock_info()
        --}}}
    end,

    -- 其他玩家的角色 包括 皮肤, 角色 , avatar坑位 信息
    other_role_lock_info = function (self, Uin)
        --{{{
        return self:remote_call('baseinfo', 'other_role_lock_info', Uin)
        --}}}
    end,

    --}}}



    reg = function (self, Passwd)
        --{{{
        local standalone = self.container.cfg.standalone
        local conn = self.conn
        print('reg start ... ')
        local info = {
            --{{{
            DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
            ApiId = LuaInterface:getApiId(),
            AccountName = LuaInterface:getAccountName(),
            Longitude = LuaInterface:getLongtitude(),
            Latitude = LuaInterface:getLantitude(),
            CltVersion = LuaInterface:getCltVersion(),
            CltType = LuaInterface:getCltTye(),
            OpenString = LuaInterface:getOpenString(),
            Passwd = Passwd or LuaInterface:getPasswd(),
            Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
            --}}}
        }
        if info.Passwd == '0' then
            local now_  = getServerNow()
            local auth_ = gFunc_getmd5( now_ )
            info.Passwd = string.sub(auth_, 2, 9)
        end
        print('reg info =', info)
        if standalone == true then 
            --单机模式
            print('单机模式注册')
            --{{{
            local sample = loadwwwcache('sample')
            if gIsSingleGame then
                sample.mysql.Account.Uin = 666
                
                local roleinfo = self:load_from_file('tmp1')
                if roleinfo and roleinfo.NickName ~= nil and roleinfo.NickName ~= "" then
                    local ret1, ret2 = self:get_account_info(sample.mysql.Account.Uin)
                    AccountManager:loadSingleRoleInfo(roleinfo)
                    return ret1, ret2
                end
            end

            local Uin = sample.mysql.Account.Uin
            if type(Uin) == "number" and Uin <= 1 then
                Uin = 1
            end
            -- self:save_to_file('account_'..Uin, sample)
            -- self:save_to_file('current', {Uin = Uin, Passwd = Passwd})

            return self:get_account_info(Uin), 'first_login'
            --}}}
        end 
        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            if account.Uin <= 1 then 
                conn.errorcode = nil
                conn.errorinfo = nil
                local code, authinfo = self.cluster.login.reg(info, account.Account.RoleInfo)
                print('注册返回 ', code, authinfo)
                conn.errorcode = code
                conn.errorinfo = authinfo
                if PopLockScreenMessageBoxAsRegOverLoad and (code == ErrorCode.PRECHECK_REG_OVERLOAD) then
                    PopLockScreenMessageBoxAsRegOverLoad()
                end
                if code == ErrorCode.OK then 
                    conn.authed = true
                    conn.token = authinfo.token
                    conn.sign = authinfo.sign
                    conn.other = authinfo.other
                    self.account.islogin = true
                    self:save_to_file('current', {Uin = authinfo.Uin, Passwd = info.Passwd})
                    account:setuin(authinfo.Uin)
                    self:trigger('postSetAccount', 999, '')
                else
                    conn.authed = false
                    conn.token = nil
                    conn.sign = nil
                    conn.other = nil
                end 
            else
                conn.errorcode = nil
                conn.errorinfo = nil
                local code, authinfo = self.cluster.login.auth({
                    Uin = Uin,
                    Passwd = Passwd,
                    ApiId = LuaInterface:getApiId(),
                    CltVersion = LuaInterface:getCltVersion(),
                    DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                    Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                })
                conn.errorcode = code
                conn.errorinfo = authinfo
                print('登录返回', code, authinfo)
                if code == ErrorCode.OK then 
                    conn.authed = true
                    conn.token = authinfo.token 
                    conn.sign = authinfo.sign
                    conn.other = authinfo.other
                    account.islogin = true
                    self.account.islogin = true
                    self:save_to_file('current', {Uin = authinfo.Uin, Passwd = info.Passwd})
                else
                    conn.authed = false
                    conn.token = nil
                    conn.sign = nil
                    conn.other = nil
                    --if code ~= ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
                end
            end 
            --}}}
        end )

        if self:load_from_file('tmp1') then 
            self:get_account_info(1)
            ShowNoTransparentLoadLoop()
            local code = self:data_update(true)
            HideNoTransparentLoadLoop()
            return ErrorCode.OK
        else
            return self:get_account_info(1), 'first_login'
        end 

        --}}}
    end,

    on_room_enter = function (self)
        --{{{
        local conn = self.conn
        if not conn.authed then conn:auth() end 
        --}}}
    end,

    --清除帐号数据
    clear_account_data = function (self)
        --{{{
        self:delete_file('account')
        if self.account then self.account:destroy() end 
        --}}}
    end,
    --}}}


    --兼容客户端和服务端的交互接口 {{{
    --bool ClientAccountMgr::requestEnterGame()
    requestEnterGame = function (self)
        --{{{
        local ApiID = LuaInterface:getApiId()
        local ispc = LuaInterface:ispc()
        print('Hook Method requestEnterGame', ApiID, ispc)

        local current = self:load_from_file('current')
        print('requestEnterGame current', current)
        if current then 
            local extra = current.extra
            local platform = extra and extra.platform
            if platform and platform == 'facebook' then 
                local authinfo = extra.authinfo
                if authinfo then 
                    return self:requestEnterGameWithAuthInfo(authinfo)
                end 
            end 
        end 

        -- facebook ??? {{{
        if GetFacebookLoginInfo then 
            local is_facebook_login, facebook_token, facebook_id, facebook_nickname = GetFacebookLoginInfo()
            if is_facebook_login and facebook_token and facebook_id then 
                return self:requestEnterGameByOpenstring(facebook_id, facebook_token)
            end 
        end 
        -- }}}


        if (ApiID == 60) or (ApiID == 56) or (ApiID == 47) or (ApiID == 121) or (ApiID == 122) or (ApiID == 123) or (ClientMgr:isQQGamePcApi(ApiID)) or (ApiID == 124) or (ApiID == 125) or (ApiID == 126) or (ApiID == 127) or (ApiID == 102) or (ApiID == 128) or (ApiID == 402) or (ApiID == 129) then 
            if ApiID == 102 then 
                if ClientMgr.getEnterParam and ClientMgr:getEnterParam('rail_session_ticket') == "" then 
                    if ClientMgr.update_rail_session_ticket then ClientMgr:update_rail_session_ticket() end 
                    for i = 1, 300 do
                        if ClientMgr.getEnterParam and ClientMgr:getEnterParam('rail_session_ticket') ~= "" then break end
                        threadpool:wait(0.1)
                    end 
                end 
            end 
            if ApiID == 402 then 
                if ClientMgr.getEnterParam and ClientMgr:getEnterParam('ticket') == "" then 
                    print('call AuthSessionTicketFromServer')
                    if ClientMgr.AuthSessionTicketFromServer then ClientMgr:AuthSessionTicketFromServer() end 
                    for i = 1, 300 do
                        if ClientMgr.getEnterParam and ClientMgr:getEnterParam('ticket') ~= "" then break end
                        threadpool:wait(0.1)
                    end 
                end

                print('steam tick = ', ClientMgr:getEnterParam('ticket'))
            end 

            local openstring = SdkManager:getTpLoginAccountParams()
            local accountname = SdkManager:getTpLoginAccount()
            if ApiID == 129 then 
                --{{{
                if ClientMgr.GetFunnyCoreLoginAccountInfo then 
                    for i = 1, 300 do
                        if not openstring or openstring == ''  then 
                            ClientMgr:GetFunnyCoreLoginAccountInfo() 
                        else
                            break
                        end 
                        threadpool:wait(0.1)
                        openstring = SdkManager:getTpLoginAccountParams()
                    end 
                end 
                --}}}
            end 

            if not openstring or openstring == '' then return end 

            return self:requestEnterGameByOpenstring(accountname, openstring)
        elseif (ApiID >= 110 and ApiID <= 120) or (ApiID == 410 or ApiID == 411) then
            local s = SdkManager:getTpLoginAccountParams()
            if s  then 
                local logininfo = {}
                for k in s:gmatch('[^&]+') do
                    local key, value = k:match('([^=]+)=([^=]+)')
                    if key and value then 
                        logininfo[key] = tonumber(value) or value
                    end 
                end
                return self:requestEnterGameWithAuthInfo(logininfo)
            end  
            return ErrorCode.FAILED
        else
            local code, msg = self:login()
            print('login code = ', ErrorCode[code])
            --获取基本信息
            --获取配置表信息
            return code, msg
        end 
        --}}}
    end,
    --bool ClientAccountMgr::requestEnterGameByOpenstring(char* account, char* Openstring)
    requestEnterGameByOpenstring = function (self, accountname, openstring)
        --{{{
        print('requestEnterGameByOpenstring', accountname, openstring)
        local conn = self.conn
        conn:start()
        local current = self:load_from_file('current')
        local Uin = current and current.Uin or LuaInterface:getUin()
        if type(Uin) == 'number' and Uin <= 0 then
            Uin = 1
        end
        if current and current.AccountName ~= accountname then Uin = 1 end 

        -- facebook ??? {{{
        local extra = nil
        if GetFacebookLoginInfo then 
            local is_facebook_login, facebook_token, facebook_id, facebook_nickname = GetFacebookLoginInfo()
            if is_facebook_login and facebook_token and facebook_id then 
                extra = {
                    platform = 'facebook',
                    id = facebook_id,
                    nickname = facebook_nickname,
                }
            end 
        end 
        -- }}}


        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            local RoleInfo = self:load_from_file('tmp1')
            conn.errorcode = nil
            conn.errorinfo = nil


            local code, authinfo = self.cluster.login.auth({
                AccountName = accountname,
                OpenString = openstring,
                ApiId = LuaInterface:getApiId(),
                CltVersion = LuaInterface:getCltVersion(),
                RoleInfo = account.Account.RoleInfo,
                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                Longitude = LuaInterface:getLongtitude(),
                Latitude = LuaInterface:getLantitude(),
                CltType = LuaInterface:getCltTye(),

                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                extra = extra,
            })
            print(code,authinfo)
            conn.errorcode = code
            conn.errorinfo = authinfo
            if code == ErrorCode.OK then 
                conn.authed = true
                conn.token = authinfo.token
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
                account:setuin(authinfo.Uin)
                conn.isnewuser = authinfo.isnewuser
                if extra then extra.authinfo = authinfo end 
                self:save_to_file('current', {Uin = authinfo.Uin, AccountName = accountname, extra = extra})
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
            end 
            --}}}
        end )

        self:get_account_info(Uin)
        ShowNoTransparentLoadLoop()
        local code = self:data_update(true)
        HideNoTransparentLoadLoop()
        return ErrorCode.OK, conn.isnewuser and 'first_login' or '', true --第三个参数是用来表示是否是sdk登录
        --[[
        local ispc = LuaInterface:ispc()
        if ispc then 
        if code == ErrorCode.OK then 
        if LuaInterface:getApiId() == 101 then CSMgr:onLogin(self.account.Uin) end 
        return ErrorCode.OK, conn.isnewuser and 'first_login' or nil
        else
        return code
        end 
        else
        return ErrorCode.OK, conn.isnewuser and 'first_login' or nil
        end ]]
        --}}}
    end,
    requestEnterGameByInputuin = function (self, uin, passwd)
        return self:login(uin, passwd)
    end,

    requestEnterGameWithAuthInfo = function (self, authinfo)
        --{{{
        print(' request enter game with authinfo', authinfo)
        local conn = self.conn
        conn:start()
        local Uin = authinfo.Uin
        if not Uin or Uin < 1000 then return ErrorCode.FAILED, 'Uin is less thant 1000' end 

        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            conn.authed = false
            conn.token = authinfo.token
            conn.errorcode = nil
            conn.errorinfo = nil
            local code = conn:heartbeat()
            conn.errorcode = code
            if code == ErrorCode.OK then 
                conn.authed = true
                conn.token = authinfo.token
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
                account:setuin(authinfo.Uin)
                conn.isnewuser = authinfo.isnewuser
                --self:save_to_file('current', {Uin = Uin})
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
            end 
            --}}}
        end )

        self:get_account_info(Uin)
        ShowNoTransparentLoadLoop()
        local code = self:data_update(true)
        HideNoTransparentLoadLoop()
        --[[if code == ErrorCode.OK then 
            local codesafe = self:safeverify()
            if ErrorCode.OK ~= codesafe then
                return codesafe
            end
        end]]
        print('after update:',code)
        if code == ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED or code == ErrorCode.PRECHECK_ACCOUNT_IS_WRITTEN_OFF then
            return code
        end
        if self:getloginsafeverify() then return code, authinfo.isnewuser and 'first_login' or nil end
        return ErrorCode.OK, authinfo.isnewuser and 'first_login' or nil

        --}}}
    end,


    --迷你号管理 {{{
    bindAccount = function (self, Uin, passwd, code, question)
        --绑定密码 {{{
        print('bindAccount ', Uin, passwd, code)
        --AccountManager:bindAccount(38724071,123456,)=>0)
        local nickname = AccountManager:getNickName()
        if code and code ~= 0 and code ~= '' then 
            --这个是通过验证码改密码 TODO 走http
            if type(question) == 'table' then 
                for i, v in ipairs (question) do 
                    if v[1] == 1 or v[1] == 2 then 
                        if v[2] and v[3] then 
                            v[2] = tostring(v[2])
                            v[3] = tostring(v[3])
                            v[3]= g_recharge_md5_related.md5sum(v[3], #v[3])
                        end 
                    end 
                end 
            end

            local code, name = self:http_rpc('passwd', 'passwd_by_sms', {Uin = Uin, passwd = passwd, code = code, CltVersion = LuaInterface:getCltVersion(), lang = get_game_lang and get_game_lang() or 0, question = question})
            --local code = self:remote_call('baseinfo', 'passwd_by_sms', Uin, passwd, code)
            if code == ErrorCode.OK then 
                if self.account and self.account.Uin == Uin then 
                    self:save_to_file('current', {Uin = Uin, Passwd = passwd})
                    do --{{{ re conn
                        local conn = self.conn
                        conn:close()
                        local chatpushconn = self.chatpushconn
                        chatpushconn:close()
                    end --}}}
                    local code = self:login(Uin, passwd)
                    return code, nickname
                else
                    --local code = self:setAccountPasswd(Uin, passwd)
                    return code, name
                end 
            end 
            return code
        else
            --这个是改密码
            if #passwd <= 3 then 
                return ErrorCode.ACCOUNT_PASSWD_NOT_OK
            end
            local code = self:remote_call('baseinfo', 'passwd', passwd)
            if code == ErrorCode.OK then 
                self:save_to_file('current', {Uin = Uin, Passwd = passwd})

                do --{{{ re conn
                    local conn = self.conn
                    conn:close()
                    local chatpushconn = self.chatpushconn
                    chatpushconn:close()
                end --}}}

                local code = self:login(Uin, passwd)
                return code, nickname
            end 
            return code
        end 
        --}}}
    end,
    logout = function (self)
        local conn = self.conn
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
    end,
    setAccountPasswd = function (self, string_of_uin, Passwd, code)
        print('start setAccountPasswd')
        --{{{
        self.pwd_wrong = false
        local findhistory = false
        local datadef = AccountManager:get_account_history_list();
        local mininum = #datadef;
        for i=1,mininum do
            if datadef[i].Uin~=nil then 
                local stringuin = tostring(datadef[i].Uin) or ''
                if string_of_uin == stringuin then
                    print('setAccountPasswd history find true ')
                    findhistory = true
                    break
                end
            end
        end

        if not findhistory then
            if Passwd == '0' or Passwd == 0 then
                print('setAccountPasswd can not login ')
                return false,ErrorCode.ACCOUNT_PASSWD_NOT_OK
            end
        end
        
        --切换帐号
        if CSMgr.beforeSwitchAccount then		--热更现网版本没有此函数	
            CSMgr:beforeSwitchAccount();
        end
        local origin_account = self.account
        if origin_account then origin_account:flush() end 

        local Uin = type(string_of_uin) == 'string' and string_of_uin:match('@') and string_of_uin or tonumber(string_of_uin)
        local conn = self.conn
        local origin_conninfo = {
            authed=  conn.authed,
            token = conn.token,
            other = conn.other,
            sign = conn.sign,
        }
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
        local origin_auth_func = conn:get_auth_func()
        conn:set_auth_func(function ()
            --重新登录 {{{
            conn.errorcode = nil
            conn.errorinfo = nil
            local code, authinfo = self.cluster.login.auth({
                Uin = Uin,
                Passwd = Passwd,
                ApiId = LuaInterface:getApiId(),
                CltVersion = LuaInterface:getCltVersion(),
                isswitch = true, --是否切换帐号
                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
            })
            conn.errorcode = code
            conn.errorinfo = authinfo
            if code == ErrorCode.OK then
                conn.authed = true
                conn.token = authinfo.token 
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
                if code == ErrorCode.PRECHECK_APIID_NOT_OK then 
                    local ApiID_Svr = authinfo and authinfo.ApiID
                    if ApiID_Svr and ShowTipsLoginFailByApiId then 
                        --TODO 在这里弹提示吧
                        ShowTipsLoginFailByApiId(ApiID_Svr);
                        return;
                    end 
                end
            end 
            --}}}
        end )

        eventcache = {}
        self:get_account_info(type(Uin) == 'number' and Uin or 1)
        --print('before data update', self.account.Account.RoleInfo)
        ShowNoTransparentLoadLoop()
        local code = self:data_update(true)
        --[[if code == ErrorCode.OK then 
            local codesafe = self:safeverify()
            if ErrorCode.OK ~= codesafe then
                code = codesafe
            end
        end]]
        HideNoTransparentLoadLoop()
        if code == ErrorCode.OK then 
            --print('after data update', self.account.Account.RoleInfo)
            self:save_to_file('current', {Uin = Uin, Passwd = Passwd})
            self.account:OnBuddyDirty()
            self.account:OnAccountDirty()
            BuddyManager:on_switch_account()
            self.cluster.avatar.rpc_cache_clear()
            local account = self.account
            if account then 
                local Account = account.Account
                local RoleInfo = Account.RoleInfo
                if LuaInterface.setRoleInfoWithAvatarSkin and account.avatar_seat_current then 
                    local seatid = account:avatar_seat_current()
                    LuaInterface:setRoleInfoWithAvatarSkin(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin, seatid and tostring(seatid) or '')
                else
                    LuaInterface:setRoleInfo(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin)
                end

                self:trigger('postSetAccount', 0, '')
            end 
            return true,code
        else
            --回滚
            if origin_account then
                print('回滚 到原来帐号 ', code)
                self.account = origin_account
                conn:set_auth_func(origin_auth_func)
                --if code ~= ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
                for k, v in pairs(origin_conninfo) do conn[k] = v end 
                return false, code
            else
                return false, code
            end
        end 
        --}}}
    end,

    -- for minicode
    setAccountAuth_MiniCode = function (self, string_of_uin, token)
        if not ClientMgr:isEducationLiteGame() then
            return;
        end
    
        --切换帐号
        if CSMgr.beforeSwitchAccount then       --热更现网版本没有此函数   
            CSMgr:beforeSwitchAccount();
        end


        local Uin = type(string_of_uin) == 'string' and string_of_uin:match('@') and string_of_uin or tonumber(string_of_uin)
        local conn = self.conn
        print('断开老链接')
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
        conn.authed = false;    -- 如果conn.socket == nil 这个值在close中不会设置成false
        conn.connectting = false;   -- 用这个变量来控制一下，不让自动尝试连接。
        
        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            conn.authed = false
            conn.token = token
            conn.errorcode = nil
            conn.errorinfo = nil
            local code = conn:heartbeat()
            conn.errorcode = code
            if code == ErrorCode.OK then 
                
            else
        
            end 
            --}}}
        end )
        
        eventcache = {}
        self:get_account_info(type(Uin) == 'number' and Uin or 1)
        --print('before data update', self.account.Account.RoleInfo)
        
        
        local code = self:data_update()
        
        local codeDevInfo, _, cfg = AccountManager:dev_developer_info(Uin);
        local DeltaArchiveNum = 0;
        local BoughtArchiveNum = 0;
        if codeDevInfo == ErrorCode.OK then
            if cfg then
                DeltaArchiveNum = cfg.DeltaArchiveNum or 0;
            end
        end     
        
        local seq = gen_gid()
        local url = mapservice.getserver().."/miniw/map/?act=search_user_maps&op_uin="..Uin;
        url = UrlAddAuth(url);
        ns_http.func.rpc(url, function(ret)
                                    threadpool:notify(seq, ErrorCode.OK, ret)
                                end, Uin, nil, true);
        local codeMapInfo, http_result = threadpool:wait(seq, 3, tick);
        if codeMapInfo == ErrorCode.OK and http_result and http_result.unlock_cells then
            BoughtArchiveNum = http_result.unlock_cells;
        end
        
        -- 关闭连接 暂时不关有问题再处理
        --[[
        local socket = conn.socket
        if socket then 
            conn.socket = nil
            --print('xxxxxxx 关闭连接 close socket ')
            local container = conn.container
            local u2conn = container.u2conn
            u2conn[socket] = nil
            CSMgr:closeLuaWebSocket(socket)
            conn.msglist = {}
            conn.is_doing_rpc = false
        end
        conn.connectting = true;        -- 用这个变量来控制一下，不让自动尝试连接。
        ]]
        
--[[        if code == ErrorCode.OK then 
            local codesafe = self:safeverify()
            if ErrorCode.OK ~= codesafe then 
                code = codesafe
            end
        end--]]
        return code, DeltaArchiveNum + BoughtArchiveNum;
        --}}}
    end,
    
    switchAccountByOpenString = function (self, accountname, openstring)
        --{{{
        --切换帐号
        print('switchAccountByOpenString ', accountname, openstring)
        if CSMgr.beforeSwitchAccount then		--热更现网版本没有此函数	
            CSMgr:beforeSwitchAccount();
        end

        local origin_account = self.account
        if origin_account then origin_account:flush() end 

        local conn = self.conn
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
        local origin_auth_func = conn:get_auth_func()

        local extra = nil
        if GetFacebookLoginInfo then 
            local is_facebook_login, facebook_token, facebook_id, facebook_nickname = GetFacebookLoginInfo()
            if is_facebook_login and facebook_token and facebook_id then 
                extra = {
                    platform = 'facebook',
                    id = facebook_id,
                    nickname = facebook_nickname,
                }
            end
        end

        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            local RoleInfo = self:load_from_file('tmp1')
            conn.errorcode = nil
            conn.errorinfo = nil
            local code, authinfo = self.cluster.login.auth({
                AccountName = accountname,
                OpenString = openstring,
                ApiId = LuaInterface:getApiId(),
                CltVersion = LuaInterface:getCltVersion(),
                RoleInfo = account.Account.RoleInfo,
                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                Longitude = LuaInterface:getLongtitude(),
                Latitude = LuaInterface:getLantitude(),
                CltType = LuaInterface:getCltTye(),

                Country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
                extra = extra,
            })
            print('xxxxx 使用openid切换帐号', code, authinfo)
            conn.errorcode = code
            conn.errorinfo = authinfo
            if code == ErrorCode.OK then 
                conn.authed = true
                conn.token = authinfo.token
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
                account:setuin(authinfo.Uin)
                conn.isnewuser = authinfo.isnewuser
                if extra then extra.authinfo = authinfo end 
                self:save_to_file('current', {Uin = authinfo.Uin, AccountName = accountname, extra = extra,})
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
            end 
            --}}}
        end )

        eventcache = {}
        self:get_account_info(1)
        --print('before data update', self.account.Account.RoleInfo)
        ShowNoTransparentLoadLoop()
        local code = self:data_update()
        HideNoTransparentLoadLoop()
        if code == ErrorCode.OK then 
            --print('after data update', self.account.Account.RoleInfo)
            self.account:OnBuddyDirty()
            self.account:OnAccountDirty()
            BuddyManager:on_switch_account()
            local account = self.account
            if account then 
                local Account = account.Account
                local RoleInfo = Account.RoleInfo

                if LuaInterface.setRoleInfoWithAvatarSkin and account.avatar_seat_current then 
                    local seatid = account:avatar_seat_current()
                    LuaInterface:setRoleInfoWithAvatarSkin(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin, seatid and tostring(seatid) or '')
                else
                    LuaInterface:setRoleInfo(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin)
                end

                self:trigger('postSetAccount', 0, '')
            end 
            return true
        else
            --回滚
            print('回滚 到原来帐号 code = ', code )
            self.account = origin_account
            conn:set_auth_func(origin_auth_func)
            --if code ~= ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
            return false
        end 
        --}}}
    end,
    switchAccountByAuthInfo = function (self, authinfo)
        --{{{
        --切换帐号
        print('switchAccountByAuthInfo ')
        if CSMgr.beforeSwitchAccount then		--热更现网版本没有此函数	
            CSMgr:beforeSwitchAccount();
        end

        local origin_account = self.account
        if origin_account then origin_account:flush() end 

        local conn = self.conn
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
        local origin_auth_func = conn:get_auth_func()
        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            conn.authed = false
            conn.token = authinfo.token
            conn.errorcode = nil
            conn.errorinfo = nil
            local code = conn:heartbeat()
            conn.errorcode = code
            if code == ErrorCode.OK then 
                conn.authed = true
                conn.token = authinfo.token
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
                account:setuin(authinfo.Uin)
                conn.isnewuser = authinfo.isnewuser
                --self:save_to_file('current', {Uin = authinfo.Uin, authinfo = authinfo})
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
            end 
            --}}}
        end )

        eventcache = {}
        self:get_account_info(1)
        ShowNoTransparentLoadLoop()
        print('switchAccountByAuthInfo   state = ', conn.state,',conn.other = ', type(conn.other))
        local code = self:data_update()
        HideNoTransparentLoadLoop()
        --code = self:safeverify()
        if code == ErrorCode.OK then 
            --print('after data update', self.account.Account.RoleInfo)
            self.account:OnBuddyDirty()
            self.account:OnAccountDirty()
            BuddyManager:on_switch_account()

            local account = self.account
            if account then 
                local Account = account.Account
                local RoleInfo = Account.RoleInfo

                if LuaInterface.setRoleInfoWithAvatarSkin and account.avatar_seat_current then 
                    local seatid = account:avatar_seat_current()
                    LuaInterface:setRoleInfoWithAvatarSkin(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin, seatid and tostring(seatid) or '')
                else
                    LuaInterface:setRoleInfo(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin)
                end

                self:trigger('postSetAccount', 0, '')
            end 
            return true
        else
            --回滚{{{
            print('回滚 到原来帐号 code = ', code )
            self.account = origin_account
            conn:set_auth_func(origin_auth_func)
            --if code ~= ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
            return false
            --}}}
        end 
        --}}}
    end,
    -- 带注册的号码切换
    switchAccountByAuthInfo_reg = function (self, authinfo,reg)
        --{{{
        --切换帐号
        print('switchAccountByAuthInfo ')
        if CSMgr.beforeSwitchAccount then		--热更现网版本没有此函数	
            CSMgr:beforeSwitchAccount();
        end

        local origin_account = self.account
        if origin_account then origin_account:flush() end 

        local conn = self.conn
        --断开老链接
        conn:close()
        local chatpushconn = self.chatpushconn
        chatpushconn:close()
        local origin_auth_func = conn:get_auth_func()
        conn:set_auth_func(function ()
            --{{{
            local account = self.account
            conn.authed = false
            conn.token = authinfo.token
            conn.errorcode = nil
            conn.errorinfo = nil
            local code = conn:heartbeat()
            conn.errorcode = code
            if code == ErrorCode.OK then 
                conn.authed = true
                conn.token = authinfo.token
                conn.sign = authinfo.sign
                conn.other = authinfo.other
                self.account.islogin = true
                account:setuin(authinfo.Uin)
                conn.isnewuser = authinfo.isnewuser
                --self:save_to_file('current', {Uin = authinfo.Uin, authinfo = authinfo})
            else
                conn.authed = false
                conn.token = nil
                conn.sign = nil
                conn.other = nil
            end 
            --}}}
        end )

        eventcache = {}
        self:get_account_info(1)
        ShowNoTransparentLoadLoop()
        print('switchAccountByAuthInfo   state = ', conn.state,',conn.other = ', type(conn.other))
        local code = self:data_update(true)
        HideNoTransparentLoadLoop()
        --code = self:safeverify()
        if code == ErrorCode.OK then 
            --print('after data update', self.account.Account.RoleInfo)
            if not reg then
                self.account:OnBuddyDirty()
                self.account:OnAccountDirty()
                BuddyManager:on_switch_account()

                local account = self.account
                if account then 
                    local Account = account.Account
                    local RoleInfo = Account.RoleInfo

                    if LuaInterface.setRoleInfoWithAvatarSkin and account.avatar_seat_current then 
                        local seatid = account:avatar_seat_current()
                        LuaInterface:setRoleInfoWithAvatarSkin(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin, seatid and tostring(seatid) or '')
                    else
                        LuaInterface:setRoleInfo(RoleInfo.Model, RoleInfo.NickName, RoleInfo.SkinID, Account.Uin)
                    end

                    self:trigger('postSetAccount', 0, '')
                end 
            end
            return code
        else
            --回滚{{{
            print('回滚 到原来帐号 code = ', code )
            self.account = origin_account
            conn:set_auth_func(origin_auth_func)
            --if code ~= ErrorCode.PRECHECK_ACCOUNT_IS_FREEZED then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3) end 
            return code
            --}}}
        end 
        --}}}
    end,
    --[[ 1 绑定手机发送短信
        2 解绑手机发送短信
        3 安全登录验证发送短信]]
    requestMobileVerificationCode = function(self, phonenum,checktype)

        --发送手机短信 {{{
        if nil == checktype then checktype = 1 end

        print('AccountManager requestMobileVerificationCode',checktype)
        return self:remote_call('baseinfo', 'smscode', phonenum, checktype)

        --AccountManager:requestMobileVerificationCode(18676396770)=>0 
        --}}}
    end,
    --[[ 1 绑定手机验证
        2 解绑手机验证
        3 安全登录手机验证]]
    requestMobileVerifyCode = function(self, phonenum,verify_code,checktype)
        --发送手机短信 {{{
        if nil == checktype then checktype = 1 end

        local code = self:remote_call('baseinfo', 'verify_phone_code', phonenum,verify_code,checktype,ClientMgr:getDeviceID())
        print('AccountManager requestMobileVerifyCode',checktype,' code:',code)
        if code == ErrorCode.OK and 2 == checktype then
            local account = self.account
            local Account = account.Account
            -- 没有绑定过邮箱，该字段为nil
            print('AccountManager requestMobileVerifyCode Account',Account)
            print('AccountManager requestMobileVerifyCode Account.Email',Account.Email)
            if Account and nil == Account.Email then
                self:setloginsafeverify(false)
            end
            if Account and type(Account.Email) == 'string' and Account.Email == '' then 
                self:setloginsafeverify(false)
            end
        end
        if code == ErrorCode.OK and 4 == checktype then
            self:setloginsafeverify(not self:getloginsafeverify())
        end
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code
        --AccountManager:requestMobileVerifyCode(18676396770)=>0 
        --}}}
    end,
    requestBindingMobile = function (self, phonenum, verify_code)
        --绑定手机号码 {{{
        local code = self:remote_call('baseinfo', 'bindphone', phonenum, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code
        --AccountManager:requestBindingMobile(18676396770,123456)=>false
        --}}}
    end,

    requestUnBindingMobile = function (self, phonenum, verify_code)
        --解绑手机号码 {{{
        local code = self:remote_call('baseinfo', 'unbindphone', phonenum, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code
        --AccountManager:requestUnBindingMobile(18676396770,123456)=>false
        --}}}
    end,

    requestVerifyPhone = function (self, phonenum, verify_code, type)
        --校验手机验证码 {{{
        local code = self:remote_call('baseinfo', 'verify_phone_code', phonenum, verify_code, type)
        -- 如果是解绑，如果手机和邮件都解绑了，需要关闭安全登录开关
        print('AccountManager requestVerifyPhone',type,' code ',code)
        if code == ErrorCode.OK and 2 == type then
            local account = self.account
            local Account = account.Account
            -- 没有绑定过邮箱，该字段为nil
            if Account and nil == Account.Email then
                self:setloginsafeverify(false)
            end
            if Account and type(Account.Email) == 'string' and Account.Email == '' then 
                self:setloginsafeverify(false)
            end
        end
        if code == ErrorCode.OK and 4 == checktype then
            self:setloginsafeverify(not self:getloginsafeverify())
        end
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code
        --AccountManager:requestVerifPhone(18676396770,123456)=>false
        --}}}
    end,

    --}}}
    requestEmailVerificationCode = function (self, email,checktype)
        local lang = get_game_lang and get_game_lang() or nil
        if nil == checktype then checktype = 1 end
        print('lang = ', lang)
        return self:remote_call('baseinfo', 'emailcode', email, lang,checktype)
    end,

    requestVerifyEmail = function (self, email, verify_code, checktype)
        --校验邮箱验证码 {{{
        if nil == checktype then checktype = 1 end
        local code = self:remote_call('baseinfo', 'verify_email_code', email, verify_code, checktype)
        print('AccountManager requestVerifyEmail ',checktype,' code ',code)
        if code == ErrorCode.OK and 2 == checktype then
            local account = self.account
            local Account = account.Account
            local Phone = Account and Account.Phone and Account.Phone
            -- 没有绑定过手机，该字段为nil
            if Account and nil == Account.Phone then
                self:setloginsafeverify(false)
            end
            if Account and type(Account.Phone) == 'string' and Account.Phone == '' then 
                self:setloginsafeverify(false)
            end
        end

        if code == ErrorCode.OK and 4 == checktype then
            self:setloginsafeverify(not self:getloginsafeverify())
        end
        -- 验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code
        --AccountManager:requestVerifyEmail(18676396770,123456)=>false
        --}}}
    end,

    requestBindingEmail = function (self, email, verify_code)
        local code = self:remote_call('baseinfo', 'bindemail', email, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code;
    end,
    
    requestUnBindingEmail = function (self, email, verify_code)
		--解绑邮箱
        local code = self:remote_call('baseinfo', 'unbindemail', email, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code;
    end,

    requestMobileCodeResetPassword = function (self, phonenum, uin)
        --{{{
        --改成走非校验连接, 直接走http吧
        local code, binduin = self:http_rpc('passwd', 'smsreset', {phonenum = phonenum, lang = get_game_lang and get_game_lang() or 0})
        --local code, binduin = self:remote_call('baseinfo', 'smsreset', phonenum)
        return code, binduin
        --}}}
    end,
    checkResetPasswordCode = function (self, phonenum, verify_code, uin)
        --{{{
        local code = self:http_rpc('passwd', 'smsverify', {phonenum = phonenum, code = verify_code, lang = get_game_lang and get_game_lang() or nil})
        --local code = self:remote_call('baseinfo', 'smsverify', phonenum, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        if code == ErrorCode.OK then 
            --验证成功了
            return true
        else
            return false
        end 
        --return true
        --}}}
    end,
    --{{{
    --发送邮箱验证码
    send_email_verify_code = function (self, email)
        --{{{
        --改成走非校验连接, 直接走http吧
        local code, binduin = self:http_rpc('passwd', 'emailreset', {email = email, lang = get_game_lang and get_game_lang() or nil})
        --local code, binduin = self:remote_call('baseinfo', 'smsreset', phonenum)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        return code, binduin
        --}}}
    end,
    --验证
    check_email_verify_code = function (self, email, verify_code)
        --{{{
        local code = self:http_rpc('passwd', 'emailverify', {email = email, code = verify_code, lang = get_game_lang and get_game_lang() or nil})
        --local code = self:remote_call('baseinfo', 'smsverify', phonenum, verify_code)
        -- 短信验证成功，立即设置设备id
        if code == ErrorCode.OK then
            self:setDeviceID(ClientMgr:getDeviceID())
        end
        if code == ErrorCode.OK then 
            --验证成功了
            return true
        else
            return false
        end 
        --return true
        --}}}
    end,

    --根据邮箱验证码, 修改密码
    reset_passwd_by_email = function (self, Uin, passwd, code, question)
        --{{{
        local nickname = AccountManager:getNickName()
        if type(question) == 'table' then 
            for i, v in ipairs (question) do 
                if v[1] == 1 or v[1] == 2 then 
                    if v[2] and v[3] then 
                        v[2] = tostring(v[2])
                        v[3] = tostring(v[3])
                        v[3]= g_recharge_md5_related.md5sum(v[3], #v[3])
                    end 
                end 
            end 
        end 
        local code, name = self:http_rpc('passwd', 'passwd_by_email', {Uin = Uin, passwd = passwd, code = code, CltVersion = LuaInterface:getCltVersion(), lang = get_game_lang and get_game_lang() or 0, question = question})
        if code == ErrorCode.OK then 
            --self:save_to_file('current', {Uin = Uin, Passwd = passwd})
            if self.account and self.account.Uin == Uin then 
                self:save_to_file('current', {Uin = Uin, Passwd = passwd})
                do --{{{ re conn
                    local conn = self.conn
                    conn:close()
                    local chatpushconn = self.chatpushconn
                    chatpushconn:close()
                end --}}}
                local code = self:login(Uin, passwd)
                if code == ErrorCode.OK then
                    self:setDeviceID(ClientMgr:getDeviceID())
                end
                return code, nickname
            else
                --local code = self:setAccountPasswd(Uin, passwd)
                getglobal("ActivateAccountFrame"):Hide();
                if code == ErrorCode.OK then
                    self:setDeviceID(ClientMgr:getDeviceID())
                end
                return code, name
            end 
        end
        return code
        --}}}
    end,
    --}}}


    --基础设置 {{{

    requestCheckNickname = function (self, newname)
        -- 没啥鸟用
        return true
    end,
    --改名
    requestModifyRole = function (self, name, model, skinmodel, createNewOw, birthday, forfree)
        --初始化的时候 requestModifyRole 夜半榴莲 2 0
        --{{{
        --bool ClientAccountMgr::requestModifyRole(const char *nickname, int model, int skinmodel/* =0 */, bool createNewOw/* =true */)
        --AccountManager:requestModifyRole(hehehehehhe,2,0,false)=>true
        --Hook AccountManager:requestModifyRole(test20170329_004,2,0,false)=>
        local account = self.account
        local Account = account.Account
        local RoleInfo = Account.RoleInfo
        if createNewOw == false and skinmodel == RoleInfo.SkinID and model == RoleInfo.Model then 
            --这肯定是个改名请求
            print('改名')
            local code = self:remote_call('baseinfo', 'rename', name, forfree)
            if code ~= ErrorCode.OK then 
                --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            end 
            return code == ErrorCode.OK
        else
            
            print("创建角色 birthday = ", birthday)
            account.birthday = birthday
            account.Account.RoleInfo = {
                NickName = name,
                Model = model,
                SkinID = skinmodel,
            }
            account:OnAccountDirty()
            if account.Uin <= 1 or account.Uin == 666 then 
                self:save_to_file('tmp1', account.Account.RoleInfo) 
            end 
            --account:role_create(name, model, skinmodel)
            if not gIsSingleGame then
                ShowNoTransparentLoadLoop()
                self:data_update(true)
                HideNoTransparentLoadLoop()
            end

            if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
            else
                self.origin:createNewbieWorld(model)
            end
            return true
        end 
        --}}}
    end,
    notifyServerAddNickModify = function (self, minicoin)
        -- 没啥鸟用
        return 0
    end,
    notifyServerConsumeMiniCoin = function (self, star_num)
        --int notifyServerConsumeMiniCoin(int num)
        local code = self:remote_call('shopsvr', 'exchange_star', star_num)
        if code ~= ErrorCode.OK then 
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
        end

        return code
    end,

    --}}}

    -- shop {{{

    --兼容接口 {{{

    --活动 {{{
    notifyServerActivationCodeReward = function (self, apiid, cdkey)
        --{{{
        local code, cdkeytype, list = self:remote_call('shopsvr', 'cdkey', cdkey)
        if code == ErrorCode.OK then 
            local ret = { }
            --{{{ 发送 postUseStash事件
            local result = self:ctxpop('cdkey.result')
            if result then 
                local e = LuaInterface:postUseStashPrepare()
                for i, v in ipairs (result) do 
                    LuaInterface:postUseStashSetItem(e, v[1], v[2])
                end 
                LuaInterface:postUseStashExec(e)
                ret.itemlist = result
            end 
            --}}}

            do --{{{ 

                local skinlist = self:ctxpop('cdkey.skinlist')
                if skinlist then 
                    ret.skinlist = skinlist
                end 
            end --}}}

            return code, ret
        else
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return code
        end 
        --}}}
    end,
    notifyServerSignReward = function (self)
        --{{{
        local code = self:remote_call('shopsvr', 'login_reward')
        if code == ErrorCode.OK then 
            self:trigger('postSignInChange')
            return 0
        else
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return -1
        end 
        --}}}
    end,
    requestShareGiftInfo = function (self)
        --{{{
        local code, info = self:remote_call('shopsvr', 'share_info')
        if code == ErrorCode.OK then 
            if LuaInterface:getApiId() == 2 then 
                --4399
                info.url = info.url .. '2/'
            end 
            --void GameEventQue::postShareGiftInfo(int result, int daytimes, int daygettimes, int weekgettimes, int minibean, int multiple, int daygetmax)
            self.eventcache['postShareGiftInfo'] = info
            self:trigger('postShareGiftInfo', 0, info.DayShareTimes, info.DayGetTimes, info.WeekGetTimes, info.MiniBean, info.Multiple, info.DayGetMax)
            return true 
        else
            getglobal("LoadLoopFrame"):Hide()
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return false
        end 
        --}}}
    end,
    requestShareGift = function (self)
        --{{{
        local code = self:remote_call('shopsvr', 'share_gift')
        if code ~= ErrorCode.OK then
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
        end
        return code;
        --{{{


        --}}}
        --}}}
    end,
    --}}}

    --回收道具
    notifyServerOpItemReclaim = function (self, itemid, itemnum)
        --{{{
        --int AccountData::notifyServerOpItemReclaim(int itemid, int num) 
        --AccountManager:getAccountData():notifyServerOpItemReclaim(12951,1)=>0
        return self:remote_call('shopsvr', 'item_reclaim', itemid, itemnum)
        --}}}
    end,

    -- notifyServerOpUnlockAward
    notifyServerOpUnlockAward = function (self, groupid)
        --{{{
        self:msgbox(GetS(158))
        return ErrorCode.PRECHECK_SMS_VERSION_TOO_LOW
        --[[local code = self:remote_call('shopsvr', 'group_unlock_award', groupid)
        if code ~= ErrorCode.OK then
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
        end 
        return code]]
        --}}}
    end,

    --激活天赋
    notifyServerUnlockRole = function (self, model, lv)
        --{{{
        print('激活天赋', model, lv)

        --if 'still call origin method' then return self.origin:getAccountData():notifyServerUnlockRole(model, lv) end 
        return self:remote_call('shopsvr', 'role_upgrade', model, lv)
        --int AccountData::notifyServerUnlockRole(int model, int lv)
        --}}}
    end,
    --解锁坐骑 & 升级坐骑
    notifyServerUnlockHorse = function (self, riderid, lv)
        --int AccountData::notifyServerUnlockHorse(int horseId, int lv/* =1 */)
        --AccountManager:getAccountData():notifyServerUnlockHorse(3436,1)=>0 
        return self:remote_call('shopsvr', 'rider_upgrade', riderid, lv) 
    end,
    notifyServerBuySkin = function (self, skinid, buytype)
        --int AccountData::notifyServerBuySkin(int id, int buytype)
        --notifyServerBuySkin(13,2)=>0 
        return self:remote_call('shopsvr', 'skin_buy', skinid, buytype + 1)
    end,
    notifyServerBuyItem = function (self, productid)
        --{{{
        --AccountManager:getAccountData():notifyServerBuyItem(1)
        local cfg = DefMgr:getStorePropByID(productid)
        --if not cfg then return -1 end 
        return self:remote_call('shopsvr', 'item_buy', cfg and cfg.ID or 0, cfg and cfg.Num or 0)
        --}}}
    end,
    notifyServerBuyItemID = function (self, itemid, itemnum)
        --{{{
        return self:remote_call('shopsvr', 'item_buy', itemid or 0, itemnum or 0)
        --}}}
    end,


    -- 使用某个角色
    useRoleModel = function (self, roleid)
        -- AccountManager:useRoleModel(2)=>true  --使用 卡卡
        -- AccountManager:useRoleModel(8)=>true -- 使用 妮妮
        -- {{{
        return self:remote_call('shopsvr', 'role_use', roleid)
        -- }}}
    end,
    useRoleSkinModel = function (self, skinid)
        --{{{
        if skinid > 0 then 
            return self:remote_call('shopsvr', 'skin_use', skinid, self.now) == ErrorCode.OK
        elseif skinid == 0 then
            return self:remote_call('shopsvr', 'skin_takeoff') == ErrorCode.OK
        else
            return false
        end 
        --}}}
    end,

    send_skin_present = function (self, target_Uin, itemidlist, greeting)
        if type(target_Uin) ~=  'number' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(itemidlist) ~=  'table' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(greeting) ~=  'string' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        return self:remote_call('shopsvr', 'send_skin_present', target_Uin, itemidlist, greeting)

    end,

    send_avatar_present = function (self, target_Uin, itemidlist, greeting)
        if type(target_Uin) ~=  'number' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(itemidlist) ~=  'table' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(greeting) ~=  'string' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end
        
        return self:remote_call('shopsvr', 'send_avatar_present', target_Uin, itemidlist, greeting)
    end,

    send_item_present = function (self, target_Uin, itemidlist, greeting)
        if type(target_Uin) ~=  'number' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(itemidlist) ~=  'table' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end

        if type(greeting) ~=  'string' then
            return ErrorCode.PRECHECK_TYPE_ERROR
        end
        
        return self:remote_call('shopsvr', 'send_item_present', target_Uin, itemidlist, greeting)
    end,

    notifyServerUseAccountItem = function (self, itemid, itemnum)
        --{{{
        --print('item_use 1111111111111111 ', #self.account.ItemInfo, self.account.ItemInfo)
        local code = self:remote_call('shopsvr', 'item_use', itemid, itemnum or 1)
        --print('item_use 2222222222222222 ', #self.account.ItemInfo, self.account.ItemInfo)
        if code == ErrorCode.OK then 
            local list = self.account:ctxpop('item_use.list')
            print('item_use list = ', list)
            local info = {}
            --{{{ info是使用产生的Item列表, 如果没有产生就是一个空列表
            if list then 
                for i, v in ipairs (list) do 
                    table.insert(info, {
                        id = v[1],
                        num = v[2],
                    })
                end 
            end 
            --}}}

            local ItemUseSkinDef = self.account.ItemUseSkinDef
            local cfg = ItemUseSkinDef[itemid]
            --[[{{{
            cfg = {
            ExpireTimeType = 4,
            SkinID = xx,
            }
            --}}}]]
            return code, info, cfg
        else
            return code
        end 

        --}}}
    end,
    --AccountManager:getAccountData():notifyServerUseAccountItem(12923,1)=>-1 

    notifyServerUnlockItem = function (self, chipid, unlockid)
        --{{{
        self:msgbox(GetS(158)) 
        return ErrorCode.PRECHECK_SMS_VERSION_TOO_LOW
        --[[local def = DefMgr:getItemDef(chipid)
        if not def then return ErrorCode.PRECHECK_NO_DEF_FOUND end 
        local ItemID = def.InvolvedID
        if chipid == 10000 then ItemID = unlockid end 

        local itemcfg = DefMgr:getItemDef(ItemID)
        if not itemcfg then return ErrorCode.PRECHECK_NO_DEF_FOUND end 
        local fragmentItemID = chipid
        if chipid == 10000 then fragmentItemID = itemcfg.ReplaceID end 
        local code = self:remote_call('shopsvr', 'item_unlock', fragmentItemID) 
        if code ~= ErrorCode.OK then
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
        end 
        return code]]
        --}}}
        --AccountManager:getAccountData():notifyServerUnlockItem(chipid, itemid)
    end,
    notifyServerConsumeItem = function (self, itemid, num)
        --{{{
        --AccountManager:getAccountData():notifyServerConsumeItem(itemid, num)
        return self:remote_call('shopsvr', 'item_consume', itemid, num)
        --}}}
    end,
    -- 家园提取道具
    notifyServerConsumeItem_manor = function (self, itemid, num)
        --{{{
        --AccountManager:getAccountData():notifyServerConsumeItem(itemid, num)
        return self:remote_call('shopsvr', 'item_consume_manor', itemid, num)
        --}}}
    end,
    notifyServerConvertMiniBean = function (self, minicoin)
        --{{{
        --AccountManager:getAccountData():notifyServerConvertMiniBean(50)=>0
        local code = self:remote_call('shopsvr', 'exchange', minicoin)
        if code ~= ErrorCode.OK then
            ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
            return 1
        else
            return 0;
        end
        --}}}
    end,

    notifyServerConvertMiniItem = function (self, minicoin, itemid)
        --{{{
        --AccountManager:getAccountData():notifyServerConvertMiniBean(50)=>0
        local code, ismail = self:remote_call('shopsvr', 'exchange_item', minicoin, itemid)
        if code ~= ErrorCode.OK then
            ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
            return 1
        else
            return 0, ismail;
        end
        --}}}
    end,

    --活动 {{{
    --avatar_skin_to_minibean 是 一个数组 {{itemid, minibean}, {itemid, minibean}, ...}
    --
    notifyServerReceiveAward = function (self, taskid, randomidx)
        --{{{
        local code, itemmap, avatar_skin_to_minibean = self:remote_call('shopsvr', 'task_reward', taskid, randomidx or -1)
        if code == ErrorCode.OK then 
            return 0, avatar_skin_to_minibean,itemmap
        else
            return -1
        end 
        --}}}
    end,
    --}}}

    --充值 {{{
    --客户端回调服务端
    --int AccountData::notifyServerCharge(int minicoins, std::string productId, std::string tradeid, int apiId, int orderId/* =0 */)

    -- local code = AccountManager:recharge_retry()
    -- 充值重试接口, 如果需要重试,那么就重试, 否则直接返回ok
    recharge_retry = function (self)
        --{{{
        print('========== recharge_retry ========')
        local account = self.account
        local Uin = account and account.Uin
        if not Uin then return ErrorCode.FAILED, '未登录成功吧' end 
        local minicoin = account.MiniCoin
        print('========== recharge_retry ======== ', minicoin )
        local filename = 'recharge_' .. Uin
        local orderhistroy = self:load_from_file(filename)
        print('======== recharge_retry 重试订单 ========== ', orderhistroy)
        if orderhistroy and #orderhistroy > 0 then 
            local l = {}
            do --{{{ 
                for i, one in ipairs (orderhistroy) do 
                    if i <= 3 then 
                        local code = self:remote_call('shopsvr', 'order_notify', unpack(one.args))
                        if code == ErrorCode.OK or code == ErrorCode.PRECHECK_ORDER_CANCEL then 
                            self:data_update()
                            print('充值重试返回 ', ErrorCode[code])
                        elseif code == ErrorCode.PAY_VERIFY_FAILED then
                            print('校验失败,无效的订单')
                        else
                            one.count = (one.count or 0) + 1
                            if one.count <= 10 then  --最多 retry 10次
                                table.insert(l, one) -- 如果失败了,再保存回去
                            end 
                        end 
                    else
                        table.insert(l, one)
                    end 
                end 
            end --}}}
            self:save_to_file(filename, l)
        end 
        return ErrorCode.OK, account.MiniCoin - minicoin
        --}}}
    end,

    notifyServerCharge = function (self, minicoins, productid, tradeid, apiid)
        --{{{
        --本地的md5值 g_recharge_md5_related 
        local account = self.account
        local order_info = account.order_info
        if not order_info then return -1 end 
        local order = order_info.order
        if not order then return -1 end 
        print('XXXXXXXXXX', SdkManager.getApplePayTransactId)
        print('XXXXXXXXX notifyServerCharge XXXXXXX', minicoins, productid, tradeid, apiid, SdkManager.getApplePayTransactId and SdkManager:getApplePayTransactId() or '')

        local order_notify_params = {order.OrderID, SdkManager.getApplePayTransactId and SdkManager:getApplePayTransactId() or '', productid or '', tradeid or '', apiid or 0} 

        order_info.notify_params = order_notify_params
        do --{{{ 
            local Uin = account.Uin
            local filename = 'recharge_' .. Uin
            local orderhistroy = self:load_from_file(filename) or {}
            if table.getn(orderhistroy) >= 100 then table.remove(orderhistroy, 1) end -- 保留最多100个 
            local ok = false
            for i, v in ipairs (orderhistroy) do 
                if v.args and v.args[1] == order.OrderID then 
                    ok = true
                end
            end 
            if ok == false then table.insert(orderhistroy, {args = order_notify_params, code = ErrorCode.FAILED, ts = threadpool:now(), count = 0}) end 
            self:save_to_file(filename, orderhistroy)
        end --}}}

        ShowNoTransparentLoadLoop()
        local code = self:remote_call('shopsvr', 'order_notify', unpack(order_notify_params))
        HideNoTransparentLoadLoop()
        if code == ErrorCode.PRECHECK_ORDER_CANCEL or code == ErrorCode.PAY_VERIFY_FAILED then 
            -- clean finish order if ok
            do --{{{ 
                local Uin = account.Uin
                local filename = 'recharge_' .. Uin
                local orderhistroy = self:load_from_file(filename) or {}
                for i, v in ipairs (orderhistroy) do 
                    if v.args and v.args[1] == order.OrderID then 
                        table.remove(orderhistroy, i)
                        break
                    end 
                end 
                self:save_to_file(filename, orderhistroy)
            end --}}}
            return code 
        end 

        if code ~= ErrorCode.OK then 
            threadpool:wait(3)
            ShowNoTransparentLoadLoop()
            code = self:remote_call('shopsvr', 'order_notify', unpack(order_notify_params))
            HideNoTransparentLoadLoop()
        end 
        if code == ErrorCode.OK then 
            self:trigger('postMiniCoinChange')
            account.order_info = nil 
            threadpool:notify(recharge_event_id, ErrorCode.OK)
            -- clean finish order if ok
            do --{{{ 
                local Uin = account.Uin
                local filename = 'recharge_' .. Uin
                local orderhistroy = self:load_from_file(filename) or {}
                for i, v in ipairs (orderhistroy) do 
                    if v.args and v.args[1] == order.OrderID then 
                        table.remove(orderhistroy, i)
                        break
                    end 
                end 
                self:save_to_file(filename, orderhistroy)
            end --}}}
        end 
        --[[
        local file_digest = g_recharge_md5_related.get_file_digest(apiid, LuaInterface:getCltVersion())
        local dyncode = order.DynCode
        if type(dyncode) == 'string' then dyncode =  tonumber(dyncode) end 
        if not dyncode then return -1 end 

        local checkdata = g_recharge_md5_related.shop_checkdata(dyncode)
        local orderid = order.OrderID

        local code = self:remote_call('shopsvr', 'order_notify', file_digest, checkdata, minicoins, productid, tradeid, apiid, orderid)

        if code == ErrorCode.OK then account.order_info = nil end 
        ]]
        if code == ErrorCode.PRECHECK_GET_SHOP_ORDER_FROM_MYSQL_FAILED then
            code = 12
        elseif code == ErrorCode.PRECHECK_SHOP_ORDER_NOT_COMPLETE then
            code = 11
        end
        return code
        --}}}
    end,
    notifyServerClearCharge = function (self)
        local account = self.account
        if account then account.order_info = nil end 
    end,
    --}}}

    --}}}

    -- }}}

    -- home {{{
    notifyServerOpChestTreeGift = function (self, type)
        --{{{
        return ErrorCode.OK
        --}}}
    end,
    -- }}}

    --buddy {{{
    buddyNotifyChat = function (self, msg, Uin)
        --聊天信息 {{{
        local now = self.now
        self.cluster.buddysvr.speekto(Uin, now, msg)
        BuddyManager:addOfflineChat(Uin, self.Uin, now, msg)
        --}}}
    end,
    addMyChat = function (self, Uin, msg) --> void
        --{{{
        --这里保留1000
        if Uin == 1000 then 
            local now = self.now
            BuddyManager:addOfflineChat(Uin, Uin, now, msg)
        end 
        --}}}
    end,

    --}}}

    -- 建议反馈
    requestFeedBackReq = function (self, msg, qq, phone)
        --{{{
        local code = self:remote_call('baseinfo', 'bug', msg, qq, phone);
        if code ~= ErrorCode.OK then
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
        end
        return code == ErrorCode.OK
        --}}}
    end,


    --邮件 {{{
    --返回code和物品列表, 如果成功返回 ErrorCode.OK, list = {{ItemID = xxx, ItemNum = xx}, {ItemID = xxx, ItemNum = xxx}}
    --
    requestMailItems = function (self, mailid)
        local code, list, reallist = self:remote_call('shopsvr', 'mail_items', mailid)
        return code, reallist or list
    end,
    --}}}

    --}}}


    --{{{ 0.17.x

    bindcheck = function (self, AccountName)
        --{{{
        local code = self:http_rpc('bind', 'check', {
            ApiID = LuaInterface:getApiId(),
            AccountName = AccountName,
        })
        return code == ErrorCode.OK
        --}}}
    end,

    --}}}


    -- 家园优化内容 {{{

    --新创建的帐号是否可以获取奖励
    check_chest_bonus = function (self)
        --{{{
        local account = self.account
        return account and account:check_chest_bonus() or false
        --}}}
    end,

    --新创建的帐号领取家园奖励
    chest_bonus = function (self)
        --{{{
        local code = self:remote_call('homesvr', 'chest_bonus', cdkey)
        if code == ErrorCode.OK then 
            --{{{ 发送 postUseStash事件
            local result = self:ctxpop('chest.bonus')
            if result then 
                if 'show_as_lot_one' then 
                    local const = self.const
                    local m = {ItemList = {}, Type = const.CHEST_TYPE_GOLDEN}
                    for i, v in ipairs (result) do 
                        table.insert(m.ItemList, {
                            ItemID = v[1],
                            ItemNum = v[2],
                        })
                    end 

                    self.eventcache['postOpenChest'] = m
                    self:trigger('postOpenChest', const.CHEST_OP_GIFT) 
                else
                    local e = LuaInterface:postUseStashPrepare()
                    for i, v in ipairs (result) do 
                        LuaInterface:postUseStashSetItem(e, v[1], v[2])
                    end 
                    LuaInterface:postUseStashExec(e)
                end 
            end 
            --}}}
            return code
        else
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return code
        end 
        --}}}
    end,


    --获取家园宝箱信息
    get_chest_baoxianginfo = function (self)
        --{{{
        return self.account:get_chest_baoxianginfo()
        --}}}
    end,

    get_chest_baoxiang_statics_id = function (self)
        --{{{
        local account = self.account
        return account and account:ctxpop('chest.baoxiang') or nil
        --}}}
    end,

    --领取宝箱
    chest_lingqu_baoxiang = function (self)
        --{{{
        --{{{
        local code = self:remote_call('homesvr', 'chest_lingqu_baoxiang')
        if code == ErrorCode.OK then 
            return code
        else
            return code
        end 
        --}}}
        --}}}
    end,

    get_chest_trader_statics_id = function (self)
        --{{{
        local account = self.account
        return account and account:ctxpop('chest.trader') or nil
        --}}}
    end,


    --获取游商信息
    get_chest_trader_info = function (self)
        --{{{
        local account = self.account
        return account and account:get_chest_trader_info() or {ShowTime = 0, list = {}}
        --}}}
    end,
    get_chest_traderdef = function (self)
        --{{{
        --[[
        List = l,

        RefreshTimeOut = 48*3600, --游商物品刷新间隔.

        TryTimeOut = 1 * 3600, --至少过多少时间后,再次出现.

        ShowTimeOut = 1 * 3600, --每次出现, 存在一个小时

        StuffNum = 4, --每次刷新出现的物品数量

        OpenLevel = 5, -- 开启的等级

        RandomRate = 20, --每次出现概率

        ByItemID = HomeTraderDef,
        ]]
        local account = self.account
        return account and account:get_chest_traderdef() or nil
        --[[
        local ok, def = pcall(loadwwwcache, 'res.HomeTrader')
        if ok and def then return def end 
        return nil
        ]]
        --}}}
    end,

    --向游商购买物品
    chest_trader_buy = function (self, itemid, itemnum)
        return self:remote_call('homesvr', 'chest_trader_buy', itemid, itemnum)
    end,



    -- }}}

    --{{{ 家园奖励翻倍的配置
    --[[{{{
    {
    Desc = "全民创造，家园双倍！", 
    TWDesc = "Created by the whole nation, twice as much as home!", 
    EndTime = 1506009600,  -- 结束时间
    UpMultiple = 2, 
    StartTime = 1505836800,  --开始时间
    ENDesc = "全民創造，家園雙倍！", 
    Open = 1 --开启的标签
    }
    }}}]]
    get_homeharvestupdef = function (self)
        --{{{
        local account = self.account
        return account and account:get_homeharvestupdef()
        --}}}
    end,
    --}}}

    -- 广告平台相关内容 {{{

    --获取某个广告位的信息
    ad_position_info = function (self, position_id)
        --{{{
        position_id = tostring(position_id)
        local const = self.const
        local account = self.account
        if not account then 
            print('======= ad_position_info ===== account is nil !!! ', position_id)
            return nil 
        end 
        local info = account:ad_info_by_position_id(position_id) 
        if not info or not info.valid or info.valid ~= 1 then 
            print('======= ad_position_info ===== valid ~= 1, info = ', info)
            return nil 
        end  --位置不合法
        local finish_count = info and info.finish and info.finish.count or 0 --广告完成次数

        if AccountManager:check_ad_version() then 
            local platform_id = info and info.platform_id
            print('======= ad_position_info ===== already_init_ad_platform_map ', already_init_ad_platform_map)
            if not platform_id or not already_init_ad_platform_map[platform_id] then 
                print('还没有初始化', position_id)
                return nil 
            end 
        else
            if ad_init_flag == false then 
                print('======= ad_position_info ===== ad_init_flag = false')
                return nil 
            end 
        end 
        
        return { 
            position_id = position_id, --广告位的id, 不用可以不关注
            platform_id = info and info.platform_id or nil, --广告平台id, 可能为空
            type = info and info['type'] or nil, -- 广告类型
            finish = {
                count = finish_count,
                ts = info and info.finish and info.finish.ts or 0, --上次完成的时间, 默认是0
            },
            show = {
                count = info and  info.show and info.show.count or 0, --广告展示次数
                ts = info and info.show and info.show.ts or 0, --上次展示的时间, 默认是0
            },
            probability = info.probability or 0,
            num_total = info['num_total'] or 0,
            trigger_priority = info.trigger_priority,
            AD_URL = info.AD_URL,
            extra = delegate(function ()
                --[[{{{
                extra = {"type"=3,"value"=5,"condition"=3},
                extra 值说明
                type(奖励类型):
                ‘0’=>’无’,
                ‘1’=>’从商人获取一定价值（星星）的道具’,
                ‘2’=>’缩短果实成长时间(秒)’,
                ‘3’=>’获取迷你豆（达到尝试次数）’,
                ‘4’=>’原地复活’,
                ‘5’=>’刷新商人道具’,
                ‘6’=>’完成一次分享领取迷你豆’,
                condition（奖励触发条件：目前只有type为3才有，如：值为3时候表示需要尝试3次才触发奖励）
                }}}]]
                local bonus = info.bonus
                if bonus and tonumber(bonus.reward_num_add) then 
                    --{{{
                    local ApiID = account.Account.ApiID
                    local channel_id = bonus.channel_id or 0
                    local reward_num_add = 0
                    --{{{
                    if type(channel_id) == 'number' then 
                        if  (channel_id == 0 or channel_id == ApiID) then 
                            reward_num_add = (bonus and bonus.reward_num_add or 0) * finish_count
                        end 
                    elseif type(channel_id) == 'string' then
                        local utils = account.utils
                        local list = utils.split(channel_id, ',')
                        print('list ==== ', list, 'bonus = ', bonus, ' finish_count', finish_count)
                        if list and #list > 0 then 
                            for i, v in ipairs (list) do 
                                if v == tostring(ApiID) then 
                                    reward_num_add = (bonus and bonus.reward_num_add or 0) * finish_count
                                    break
                                end 
                            end 

                        end 
                    else
                    end
                    --}}}

                    print('reward_num_add === ', reward_num_add)



                    --{{{ 主要是为了兼容

                    local reward_num = bonus.reward_num + reward_num_add
                    --{{{
                    --}}}

                    local adsense_effect = bonus.adsense_effect
                    if adsense_effect then 
                        if adsense_effect == 1 then  --效果（1减时间、2领取物品）
                            --{{{
                            return {
                                ['type'] = 2,
                                ['value'] = reward_num,
                                ['condition'] = bonus.reward_try_times or 0,
                                ['reward_id'] = bonus.reward_id or 0
                            }
                            --}}}
                        elseif adsense_effect == 2 then
                            --{{{
                            if bonus.reward_name == '星星' then 
                                --‘1’=>’从商人获取一定价值（星星）的道具’,{{{
                                return {
                                    ['type'] = 1,
                                    ['value'] = reward_num,
                                    ['condition'] = bonus.reward_try_times or 0,
                                    ['reward_id'] = bonus.reward_id or 0
                                }
                                --}}}
                            else
                                if bonus.reward_id == const.ITEM_ID_MINI_BEAN then 
                                    --‘3’=>’获取迷你豆（达到尝试次数）’, {{{
                                    return {
                                        ['type'] = 3,
                                        ['value'] = reward_num,
                                        ['condition'] = bonus.reward_try_times or 0,
                                        ['reward_id'] = bonus.reward_id or 0
                                    }
                                    --}}}
                                end 
                            end 
                            --}}}
                        else
                        end 
                    end 
                    --{{{ 为了兼容
                    local position2type = {
                        ['7'] = 6,
                        ['6'] = 3,
                        ['5'] = 2,
                        ['4'] = 1,
                        ['3'] = 5,
                        ['2'] = 4,
                        ['105'] = 4,
                    }
                    --}}}
                    return {
                        ['type'] = position2type[position_id] or 0,
                        ['value'] = 0,
                        ['condition'] = 0,
                        ['reward_id'] = bonus and bonus.reward_id or 0
                    }
                    --}}}
                    --}}}
                else
                    return info and info.extra or {
                        ['type'] =  0,
                        ['value'] = 0,
                        ['condition'] = 0,
                        ['reward_id'] = bonus and bonus.reward_id or 0
                    }
                end 

            end ),
            iscoding = account:ad_check_colding(position_id), --是否处于冷却中
        }
        --}}}
    end,

    -- 广告展示一次, 服务端要根据广告的展示次数做逻辑 , 单向消息, 展示一次转菊花也不合适
    ad_show = function (self, position_id)
        --{{{
        position_id = tostring(position_id)
        print('广告展示, 位置 ', position_id)
        self.cluster.shopsvr.ad_show(position_id)
        --}}}
    end,

    --观看某个位置的广告结束了, other是一些特殊参数, 比如 缩短果实成熟
    ad_finish = function (self, position_id, other)
        --{{{
        threadpool:wait(0.01)
        position_id = tostring(position_id)
        local result = {}
        local code = self:remote_call('shopsvr', 'ad_finish', position_id, other or {}, { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), platform_id = ad_platform_id })
        if code == ErrorCode.OK then 
            result = self:ctxpop('ad.finish.itemlist')
            if result then 
                local e = LuaInterface:postUseStashPrepare()
                for i, v in ipairs (result) do 
                    LuaInterface:postUseStashSetItem(e, v[1], v[2])
                end 
                LuaInterface:postUseStashExec(e)
            end 
        end 

        
        if AccountManager:check_ad_version() then 
            threadpool:notify('ad.info.update')
        else
            if ad_platform_id and ad_platform_id > 0 then 
                local first_req = self.account and self.account.is_ad_firstreq or false
                self:remote_call('shopsvr', 'ad_info', { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), platform_id = ad_platform_id,first_req = first_req })
                if self.account then
                    self.account.is_ad_firstreq = false
                end
            end
        end
        return code, result
        --}}}
    end,

    -- 该接口客户端可以不关注, 主要是定期维护广告的信息

    check_ad_version = function (self)
        --{{{
        local container = self.container
        local cfg = container and container.cfg
        local ad_version = cfg and cfg.ad_version or 0
        return ad_version == 1
        --}}}
    end,

    -- 检查当前是否单机模式，
    check_standalone = function(self)
        --{{{
        if self.container and self.container.cfg then
            return self.container.cfg.standalone or false
        end
        return false
        --}}}
    end,

    -- 更改当前游戏模式，true表示单机，false表示联网
    change_standalone = function(self,status)
        --{{{
        if self.container and self.container.cfg then
            self.container.cfg.standalone = status
        end
        --}}}
    end,

    ad_loop = function (self)
        --{{{
        local printflag = _G.printflag or false
        if utils.env == 1 then printflag = true end 
        while true do 
            local conn = self.conn
            if conn and conn.authed then break end
            threadpool:wait(0.1)
        end 

        local waitconfig = {
            [13] = {1, 1, 600},
        }

        --预加载的统计
        local preload_statics = { }

        local CltVersion = LuaInterface:getCltVersion()
        local ApiID = LuaInterface:getApiId()
        local log = function (...)
            if printflag then print('ad_loop ', ...) end 
        end 

        local update_fuli_count = 0 --更新福利界面的计数
        local preload = function (platform_id, position_id)
            --{{{
            log('广告预加载 platform_id:', platform_id, ' position_id:', position_id)
            local key = string.format('%s.%s.%s', tostring(ApiID), tostring(platform_id), tostring(position_id))
            if ClientMgr.InitAdvertisementsSDK and ClientMgr.AdvertisementsLoadStatus and ClientMgr.AdvertisementsPreLoad  then 
                --{{{
                if ClientMgr:AdvertisementsLoadStatus(platform_id, position_id) == false then 
                    --{{{
                    log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 尚未预加载成功 ')
                    if position_id == 0 and (ApiID == 303 or ApiID == 307 or ApiID == 310 or ApiID == 313 or ApiId == 336 or ApiID == 399) and (CltVersion == (34*256 + 3)) then
                        ClientMgr:AdvertisementsPreLoad(platform_id, 2)
                    else
                        ClientMgr:AdvertisementsPreLoad(platform_id, position_id) --执行预加载
                    end
                    
                    statisticsGameEvent(1303, "%d", platform_id, "%d", position_id);
                    
                    preload_statics[key] = (preload_statics[key] or 0) + 1 --统计预加载的次数
                    log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 预加载计数:', preload_statics[key])
                    local ok = false
                    for i = 1, 10 do --看看10秒中内, 这次尝试成功了没有
                        if ClientMgr:AdvertisementsLoadStatus(platform_id, position_id) then 
                            ok = true
                            log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' ', i, '秒后预加载成功了.')
                            break
                        end 
                        threadpool:wait(1)
                    end 
                    if not ok then 

                        --如果这次尝试没有成功, 那么根据尝试次数, 做sleep操作.
                        local n = preload_statics[key] or 0
                        local c = waitconfig[ApiID]
                        local sec = c and c[ ((n - 1) % #c) + 1] or 10
                        log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 10秒后秒判断预加载失败了,  预加载次数统计:', n, ' wait:', sec)
                        threadpool:wait(sec)
                    else
                        log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 预加载成功了, 等1秒再查看')
                        threadpool:wait(1)
                        if ClientMgr.setBrowserAdCanShow then
                            ClientMgr:setBrowserAdCanShow(t_ad_data.canShow(20))
                        end
                    end 
                    return ok, ok and (tostring(position_id) == '9' or tostring(position_id) == '0') and 'refresh_fuli' or 'no_refresh_fuli'
                    --}}}
                else
                    log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 预加载本来就已经成功了, 等1秒再查看')
                    threadpool:wait(1)
                    if ClientMgr.setBrowserAdCanShow then
                        ClientMgr:setBrowserAdCanShow(t_ad_data.canShow(20))
                    end
                    if update_fuli_count > 3 then 
                        return true, 'no_refresh_fuli'
                    else
                        if tostring(position_id) == '9' or tostring(position_id) == '0' then 
                            return true, 'refresh_fuli'
                        else
                            return true, 'no_refresh_fuli'
                        end 
                    end 
                end 
                --}}}
            else
                log('广告预加载 platform_id:', platform_id, ' position_id:', position_id, ' 版本肯定不对 ', CltVersion)
                threadpool:wait(1)
                return true, 'no_refresh_fuli'
            end
            --}}}
        end 

        if AccountManager:check_ad_version() then 
            --{{{
            if ClientMgr.InitAdvertisementsSDK and ClientMgr.AdvertisementsLoadStatus  then 


                local update_count = 0 --广告循环的轮次, 每隔一段时间会启动新一轮的广告循环, 新的广告循环启动的时候, 老的广告循环会退出.
                while true do 
                    --{{{
                    local account = self.account
                    if account then 
                        --{{{
                        local CltVersion = LuaInterface:getCltVersion()
                        local ApiID = LuaInterface:getApiId()
                        local code = self:remote_call('shopsvr', 'ad_info_update', { ApiID = ApiID, CltVersion = CltVersion, first_req = account.is_ad_firstreq})
                        self.account.is_ad_firstreq = false
                        print('ad_loop ad_info_update code =  ', ErrorCode[code or ErrorCode.FAILED])
                        if code ~= ErrorCode.OK then break end 
                        --{{{
                        -- 按照位置加载apiid列表
                        --{{{
                        local load_by_pos_apiids = {
                            [36] = true, 
                            [13] = true, 
                        }
                        if CltVersion >= 10752 then
                            load_by_pos_apiids = {
                                --[36] = true, 
                                [13] = true, 
                                --[7] = true, 
                                --[2] = true,  
                                [3] = true, 
                                [11] = true, 
                                [12] = true, 
                                [21] = true, 
                                [34] = true,
                            }
                        end
                        if CltVersion >= 12800 then
                            load_by_pos_apiids[13] = false
                        end

                        if CltVersion >= 13056 then
                            load_by_pos_apiids[3] = false
                            load_by_pos_apiids[34] = false
                            load_by_pos_apiids[21] = false
                            load_by_pos_apiids[11] = false
                            load_by_pos_apiids[12] = false
                        end
                        --}}}
                        if 'load_all_position' and load_by_pos_apiids[ApiID] then 
                            -- 按照位置加载 当前只有oppo 和vivo是这样的
                            local ad_platform_id_and_position_id_list = account:ad_platform_id_and_position_id_list()
                            print('ad_loop ad_platform_id_and_position_id_list ', ad_platform_id_and_position_id_list )
                            if ad_platform_id_and_position_id_list and #ad_platform_id_and_position_id_list > 0 then 
                                for i, v in ipairs (ad_platform_id_and_position_id_list) do 
                                    local platform_id = v.platform_id
                                    local position_id = v.position_id and tonumber(v.position_id)
                                    --{{{
                                    if type(platform_id) == 'number' and platform_id > 0 and type(position_id) == 'number' then 
                                        threadpool:work(function ()
                                            --{{{
                                            print('ad_loop platform_id : ', platform_id, ' loop start update_count ', update_count)
                                            local myupdate_count = update_count
                                            while myupdate_count == update_count do  
                                                --说明本轮循环还在
                                                --{{{
                                                --{{{
                                                --{{{ init
                                                if already_init_ad_platform_map[platform_id] ~= true then 
                                                    --如果初始没有成功,那么继续尝试初始化
                                                    --初始化, 尝试10次,成功就退出, 每次尝试间隔1秒
                                                    delegate(function ()
                                                        --还没有初始化 {{{
                                                        for x = 1, 10 do
                                                            if myupdate_count ~= update_count then return end 
                                                            local init_ok = ClientMgr:InitAdvertisementsSDK(platform_id)
                                                            print('ad_loop 初始化广告返回 platform_id : ', platform_id, ' ok? ',  init_ok)
                                                            if init_ok then 
                                                                already_init_ad_platform_map[platform_id] = true
                                                                return
                                                            end 
                                                            threadpool:wait(1)
                                                        end 
                                                        print('ad_loop 初始化广告平台10次,都没有成功')
                                                        --}}}
                                                    end )
                                                end 
                                                --}}}
                                                if myupdate_count ~= update_count then 
                                                    print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                    return 
                                                end 
                                                print('ad_loop XXXXXXXXX 广告初始化完成')
                                                if already_init_ad_platform_map[platform_id] == true then 
                                                    --{{{ 初始化完成了
                                                    while myupdate_count == update_count do 
                                                        --{{{ 预加载广告
                                                        local apiid = LuaInterface:getApiId()
                                                        if apiid == 3 then  -- uc 或者官方 或者cps
                                                            print('ad_loop UC 和官方平台要求只预加载广告 3次 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                            local cycling_range_count = 3
                                                            if v.cycling_range_count and v.cycling_range_count > 0 then
                                                                cycling_range_count = v.cycling_range_count
                                                            end
                                                            for x = 1, cycling_range_count do
                                                                --{{{
                                                                if myupdate_count ~= update_count then return end 
                                                                preload(platform_id, position_id)
                                                                --}}}
                                                            end 
                                                            print('ad_loop UC 和官方预加载广告结束了platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                            --return --预加载3次就结束了
                                                        else
                                                            --一直尝试预加载操作.
                                                            while myupdate_count == update_count do 
                                                                --{{{
                                                                local load_ok, refresh_fuli_flag = preload(platform_id, position_id)
                                                                if load_ok and refresh_fuli_flag and refresh_fuli_flag == 'refresh_fuli' then 
                                                                    --预加载成功了
                                                                    --{{{
                                                                    print('ad_loop ClientMgr:AdvertisementsLoadStatus platform_id', platform_id, ' position_id', position_id, ' true')
                                                                    local cycling_range_count = 3
                                                                    if v.cycling_range_count and v.cycling_range_count > 0 then
                                                                        cycling_range_count = v.cycling_range_count
                                                                    end
                                                                    if update_fuli_count <= cycling_range_count then 
                                                                        if ActivityMainCtrl and ActivityMainCtrl.RequestWelfareRewardData then 
                                                                            print('ad_loop 刷新福利界面 ', platform_id, ' position_id ', position_id )
                                                                            ActivityMainCtrl:RequestWelfareRewardData("loop=1")
                                                                        else
                                                                            --为了兼容老代码写的逻辑
                                                                            if ns_ma and ns_ma.func and ns_ma.func.MarketActivityFrame_get_reward_list then 
                                                                                print('ad_loop 刷新福利界面 ', platform_id, ' position_id ', position_id )
                                                                                ns_ma.func.MarketActivityFrame_get_reward_list()
                                                                            end
                                                                        end
                                                                        update_fuli_count = update_fuli_count + 1
                                                                    end 
                                                                    --}}}
                                                                end 
                                                                --}}}
                                                            end
                                                            print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                        end
                                                        --}}}
                                                    end 
                                                    print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                    --}}}
                                                else
                                                    print('ad_loop 初始化广告平台失败了, 10秒后会尝试下一次初始化')
                                                end 
                                                -- }}}
                                                local cycling_range = 60
                                                if v.cycling_range and v.cycling_range > 0 then
                                                    cycling_range = v.cycling_range
                                                end
                                                threadpool:wait(cycling_range)
                                                update_fuli_count = 0
                                                --}}}
                                            end 
                                            print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                            print('ad_loop platform_id : ', platform_id, ' loop finish update_count ', update_count)
                                            --}}}
                                        end )
                                    end 
                                    --}}}
                                end
                                
                            end 
                        else
                            -- 广告平台ID列表
                            local ad_platform_id_list,platform_id_info = account:ad_platform_id_list()
                            if ad_platform_id_list and #ad_platform_id_list > 0 then 

                                for i, platform_id in ipairs (ad_platform_id_list) do 
                                    --{{{
                                    if type(platform_id) == 'number' and platform_id > 0 then 
                                        local v = platform_id_info[platform_id] or {}
                                        threadpool:work(function ()
                                            --{{{
                                            print('ad_loop platform_id : ', platform_id, ' loop start update_count ', update_count)
                                            local myupdate_count = update_count
                                            while myupdate_count == update_count do 
                                                --{{{
                                                -- init ?? {{{
                                                if already_init_ad_platform_map[platform_id] ~= true then 
                                                    --初始化, 尝试10次,成功就退出, 每次尝试间隔1秒
                                                    delegate(function ()
                                                        --还没有初始化 {{{
                                                        for x = 1, 10 do
                                                            if myupdate_count ~= update_count then return end 
                                                            local init_ok = ClientMgr:InitAdvertisementsSDK(platform_id)
                                                            print('ad_loop 初始化广告返回 platform_id : ', platform_id, ' ok? ',  init_ok)
                                                            if init_ok then 
                                                                already_init_ad_platform_map[platform_id] = true
                                                                return
                                                            end 
                                                            threadpool:wait(1)
                                                        end 
                                                        print('ad_loop 初始化广告平台10次,都没有成功')
                                                        --}}}
                                                    end )
                                                end 
                                                if myupdate_count ~= update_count then 
                                                    print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                    return 
                                                end 
                                                print('XXXXXXXXX 广告初始化完成')
                                                if already_init_ad_platform_map[platform_id] == true then 
                                                    --{{{ 初始化完成了
                                                    while myupdate_count == update_count do 
                                                        --{{{ 预加载广告
                                                        local apiid = LuaInterface:getApiId()
                                                        if apiid == 3 then 
                                                            print('ad_loop UC 和官方平台要求只预加载广告 3次 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                            for x = 1, 3 do
                                                                --{{{
                                                                if myupdate_count ~= update_count then return end 
                                                                preload(platform_id, 0)
                                                                
                                                                --}}}
                                                            end 
                                                            print('ad_loop UC 和官方预加载广告结束了platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                            --return --预加载3次就结束了
                                                        else
                                                            --一直尝试预加载操作.
                                                            while myupdate_count == update_count do 
                                                                --{{{
                                                                if ApiID == 303 or ApiID == 310 or ApiID == 313 then
                                                                    preload(platform_id, 10)
                                                                end

                                                                local load_ok, refresh_fuli_flag = preload(platform_id, 0)
                                                                if load_ok and refresh_fuli_flag and refresh_fuli_flag == 'refresh_fuli' then 
                                                                    local cycling_range_count = 3
                                                                    if v.cycling_range_count and v.cycling_range_count > 0 then
                                                                        cycling_range_count = v.cycling_range_count
                                                                    end
                                                                    if update_fuli_count <= cycling_range_count then 
                                                                        if ActivityMainCtrl and ActivityMainCtrl.RequestWelfareRewardData then 
                                                                            print('ad_loop 刷新福利界面 1', platform_id, ' position_id ', position_id )
                                                                            ActivityMainCtrl:RequestWelfareRewardData("loop=1")
                                                                        else
                                                                            --为了兼容老代码写的逻辑
                                                                            if ns_ma and ns_ma.func and ns_ma.func.MarketActivityFrame_get_reward_list then 
                                                                                print('ad_loop 刷新福利界面 2', platform_id, ' position_id ', position_id )
                                                                                ns_ma.func.MarketActivityFrame_get_reward_list()
                                                                            end
                                                                        end
                                                                        update_fuli_count = update_fuli_count + 1
                                                                    end  
                                                                    print('ad_loop 预加载广告OK platform_id : ', platform_id,  myupdate_count, ' -> ', update_count)
                                                                end 
                                                                

                                                                threadpool:wait(60)
                                                                update_fuli_count = 0
                                                                --}}}
                                                            end
                                                            print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                        end
                                                        --}}}
                                                    end 
                                                    print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                                    --}}}
                                                else
                                                    print('ad_loop 初始化广告平台失败了, 10秒后会尝试下一次初始化')
                                                end 
                                                -- }}}
                                                local cycling_range = 10
                                                if v.cycling_range and v.cycling_range > 0 then
                                                    cycling_range = v.cycling_range
                                                end
                                                threadpool:wait(cycling_range)
                                                --}}}
                                            end 
                                            print('ad_loop 这次执行应该是被中断了 platform_id : ',platform_id,  myupdate_count, ' -> ', update_count)
                                            print('ad_loop platform_id : ', platform_id, ' loop finish update_count ', update_count)
                                            --}}}
                                        end )
                                    end 
                                    --}}}
                                end 
                            end 
                        end 
                        --}}}

                        --}}}
                    end 
                    --}}}
                    --每隔一段时间会重试, 切换帐号的时候也会重试
                    threadpool:wait('ad.info.update', math.random(1200, 2400))
                    preload_statics = {} --重置加载的统计
                    print(' update_count = ', update_count )
                    update_count = update_count + 1
                end
            end
            --}}}
        else
            -- 这个逻辑应该走不到了, 保留他纯粹为了好 回滚
            --{{{
            -- ad_platform_id
            for i = 1, 120 do
                --{{{
                local code, platform_id = self:remote_call('shopsvr', 'ad_platform_id', { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), })
                print('广告平台 code=', ErrorCode[code], ' 平台id=', platform_id)
                if code == ErrorCode.OK then 
                    if ClientMgr.InitAdvertisementsSDK and ClientMgr.AdvertisementsLoadStatus  then 
                        if type(platform_id) == 'number' and platform_id > 0 then 
                            --{{{
                            for ii = 1, 60 do
                                local init_ok = ClientMgr:InitAdvertisementsSDK(platform_id)
                                if init_ok then 
                                    ad_platform_id = platform_id
                                    ad_init_flag = true
                                    --[[{{{
                                    --等完成
                                    for iii = 1, 60 do
                                    threadpool:wait(3)
                                    if ClientMgr:AdvertisementsLoadStatus(platform_id) then 
                                    ad_platform_id = platform_id
                                    ad_init_flag = true
                                    break
                                    end 
                                    end 
                                    if ad_init_flag then break end 
                                    }}}]]
                                    break
                                end 
                                threadpool:wait(3)
                            end 
                            --}}}
                        end 
                    else
                        if type(platform_id) == 'number' and platform_id > 0  then 
                            ad_platform_id = platform_id
                            ad_init_flag = true
                        end 
                    end 
                    break 
                end 
                --}}}
                threadpool:wait(60)
            end 
            if ad_init_flag == false then return end 

            if ClientMgr and ClientMgr.AdvertisementsPreLoad and ClientMgr.AdvertisementsLoadStatus and type(ad_platform_id) == 'number' and ad_platform_id > 0 then 
                --{{{
                threadpool:work(function ()

                    local apiid = LuaInterface:getApiId()
                    -- uc要求只跳3次
                    if apiid == 3 or self:is_official_or_cps(apiid) then 
                        for i = 1, 3 do
                            --{{{
                            if ClientMgr:AdvertisementsLoadStatus(ad_platform_id, 0) == false  then 
                                --print('ClientMgr:AdvertisementsLoadStatus platform_id', ad_platform_id, ' position_id', 0, ' false')

                                statisticsGameEvent(1303, "%d", platform_id, "%d", 0);
                                ClientMgr:AdvertisementsPreLoad(ad_platform_id, 0)
                            else
                                --print('ClientMgr:AdvertisementsLoadStatus platform_id', ad_platform_id, ' position_id', 0, ' ok')
                            end 
                            threadpool:wait(10)
                            --}}}
                        end 
                    else
                        while true do 
                            --{{{
                            if ClientMgr:AdvertisementsLoadStatus(ad_platform_id, 0) == false  then 
                                --print('ClientMgr:AdvertisementsLoadStatus platform_id', ad_platform_id, ' position_id', 0, ' false')

                                statisticsGameEvent(1303, "%d", platform_id, "%d", 0);
                                ClientMgr:AdvertisementsPreLoad(ad_platform_id, 0)
                            else
                                --print('ClientMgr:AdvertisementsLoadStatus platform_id', ad_platform_id, ' position_id', 0, ' ok')
                            end 
                            threadpool:wait(10)
                            --}}}
                        end 
                    end 
                end )
                --}}}
            end 


            while true do 
                pcall(function ()
                    --{{{
                    local conn = self.conn
                    print('ad loop ', conn and conn.authed, ' ========= ')
                    if conn and conn.authed and ad_platform_id and ad_platform_id > 0 then 
                        local first_req = self.account and self.account.is_ad_firstreq or false
                        local code = self:remote_call('shopsvr', 'ad_info', { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), platform_id = ad_platform_id, first_req = first_req})
                        if self.account then
                            self.account.is_ad_firstreq = false
                        end
                        if code == ErrorCode.OK then 
                            print(' ========= get ad info ok ===== ')
                        else
                            print('====== get ad info failed code = ', code)
                        end 
                    end 
                    --}}}
                end )
                threadpool:wait(math.random(1200, 2400)) -- 30分钟
            end 
            --}}}
        end 
        --}}}
    end,


    ad_check_show_share_info = function (self)
        --{{{
        --}}}
    end,


    is_official_or_cps = function (self, apiid)
        --{{{
        if apiid == 1 then return true end 

        local ApiDef = account_def.ApiDef
        local def = ApiDef and ApiDef[apiid]

        return def and def.Tag == 'cps' or false
        --}}}
    end,


    -- }}}


    --实名认证 & 防沉迷相关操作{{{


    --获取防沉迷配置信息 {{{
    get_antiaddiction_def = function (self)
        --{{{
        local apiid = LuaInterface:getApiId()
        local account = self.account
        local svrinfo = account and account.svrinfo
        local needauthcity = svrinfo and svrinfo.needauthcity or nil
        -- 区域控制实名认证
        if needauthcity and needauthcity.citycontrol == true and needauthcity.timelimit then
            local ForceAuth = 2
            local Auth = 1
            local AuthType = 1
            if needauthcity.Auth then
                Auth = needauthcity.Auth
            end

            if needauthcity.ForceAuth then
                ForceAuth = needauthcity.ForceAuth
            end

            if needauthcity.AuthType then
                AuthType = needauthcity.AuthType
            end

            if account.Account.AccountCreateTime >= needauthcity.timelimit.starttime and account.Account.AccountCreateTime <= needauthcity.timelimit.endtime then
                return {
                    ApiID = 0,
                    Name = 'defalut',
                    AntiAddiction = 1,
                    Auth = Auth,
                    ForceAuth = ForceAuth,
                    AuthType = AuthType,
                    AuthNum = math.huge,
                }
            end
        end
        
        if account then return account:get_antiaddiction_def(apiid) end 
        local ok, def = pcall(loadwwwcache, 'res.antiaddiction')
        if ok and def then 
            return def and apiid and def[apiid] or {
                ApiID = 0,
                Name = 'defalut',
                AntiAddiction = 1,
                Auth = 1,
                ForceAuth = 2,
                AuthType = 1,
                AuthNum = math.huge,
            }
        end 
        return {
            ApiID = 0,
            Name = 'defalut',
            AntiAddiction = 1,
            Auth = 1,
            ForceAuth = 2,
            AuthType = 1,
            AuthNum = math.huge,
        }
        --}}}
    end,
    --}}}


    -- AccountManager:realname_hideall()
    realname_hideall = function (self)
        --{{{
        if HideIdentityNameAuthFrame then
            HideIdentityNameAuthFrame()
        else
            local list = {'RealNameAuthFrame'}
            for i, v in ipairs (list) do 
                local ui = getglobal(v)
                if ui and ui:IsShown() then 
                    ui:Hide()
                end
            end 
        end
        if t_allFrame then 
            for i, v in ipairs (t_allFrame) do 
                local ui = getglobal(v)
                if ui and ui:IsShown() then 
                    ui:Hide()
                end 
            end 
        end 
        --}}}
    end,
    
    -- AccountManager:realname_msgbox()
    realname_msgbox = function (self, msgname)
        self:realname_hideall()
        --【退出游戏】【立即认证】 {{{
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        local msg = string.gsub(RealName[msgname or 'string3'], '%$([%w_]+)', {
            age = RealName.age,
            time = RealName.time,
        })
        local code, btn = self:msgbox(msg, 29)
        if code == ErrorCode.OK and btn then 
            if btn == 'left' then 
                --立即认证
                if ShowIdentityNameAuthFrame and IdentityNameAuthFrameIsShow then
                        ShowIdentityNameAuthFrame()
                        while IdentityNameAuthFrameIsShow() do threadpool:wait(1) end 
                    else
                        local ui = getglobal("RealNameAuthFrame")
                        if ui then 
                            ui:Show()
                        while ui:IsShown() do threadpool:wait(1) end 
                    end	
                end
            else
                if GameExit then 
                    return GameExit()
                else
                    --直接退出
                    return ClientMgr:gameExit()
                end 
            end 
        end 
        --}}}
    end,
    -- AccountManager:realname_quit()
    realname_quit = function (self, msgname)
        self:realname_hideall()
        --{{{
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        --【退出游戏】 {{{
        local msg = string.gsub(RealName[msgname or 'string4'], '%$([%w_]+)', {
            age = RealName.age,
            time = RealName.time,
        })

        --[[
        local Ui = getglobal("OutGameConfirmFrame"):Show()
        getglobal("OutGameConfirmFrameDesc"):SetText(msg, 98, 65, 48);
        threadpool:wait(10)
        ]]

        --[[
        threadpool:work(function ()
            threadpool:wait(10)
            if GameExit then 
                return GameExit()
            else
                --直接退出
                return ClientMgr:gameExit()
            end
        end )
        ]]

        local code, btn = self:msgbox(msg, 26)
        if code == ErrorCode.OK and btn == 'center' then 
            if GameExit then 
                return GameExit()
            else
                --直接退出
                return ClientMgr:gameExit()
            end
        end 
        --}}}
        --}}}
    end,
    realname_later = function (self, msgname)
        self:realname_hideall()
        --【退出游戏】【稍等】 {{{
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        local msg = string.gsub(RealName[msgname or 'string3'], '%$([%w_]+)', {
            age = RealName.age,
            time = RealName.time,
        })
        local code, btn = self:msgbox(msg, 30)
        if code == ErrorCode.OK and btn then 
            if btn == 'left' then 
                --稍等
            else
                --直接退出
                if GameExit then 
                    return GameExit()
                else
                    --直接退出
                    return ClientMgr:gameExit()
                end
            end 
        end 
        --}}}
    end,

    realname_loop = function (self)
        --{{{
        --等到account数据开始计时
        print('====== 进入主游戏 =========')
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        local timeout1 = RealName.timeout1
        local timeout2 = RealName.timeout2
        local firsttime = true
        if not MessageBox then return end 
        local starttime = threadpool:now()
        
        local time2wait = 0
        local isnewuser = false
        do --{{{  新帐号检查, 新帐号 给5分钟时间喘息
            local createtime = AccountManager:get_account_create_time()
            local now = threadpool:now()
            if now - createtime < 86400 then 
                isnewuser = true
                time2wait = 300 --5分钟

                --[[
                if utils.env == 1 then 
                    time2wait = 1
                else
                    time2wait = 300 --5分钟
                end ]]
            end 
        end --}}}
        print('======= realname_loop ====== isnewuser : ', isnewuser, ' time2wait : ')
        threadpool:wait(time2wait)
        
        do --{{{  0.30.3
            local t_type = nil
            for i = 1, 100 do
                local name, value = debug.getupvalue(MessageBox, i)
                if name == 't_type' then 
                    t_type = value
                    break
                end 
            end 
            if not t_type then return end 
            if #t_type < 28 then return end 
            t_type[29] = t_type[29] or {
                iconPath = "ui/mobile/ui2.png", uv={x=885,y=449,w=61,h=61},
                leftNameId=4836, rightNameId=3862,
            }
        end --}}}


        do --{{{ 
            while true do 
                local isswitchuser = (threadpool:wait('account.switch', firsttime and 0 or 300) == ErrorCode.OK)
                print('======= realname_loop ====== isnewuser : ', isnewuser, ' time2wait : ', time2wait, ' firsttime :', firsttime, ' isswitchuser : ', isswitchuser)
                if isswitchuser then 
                    print('===== 切换帐号了 =====') 
                    return
                end 
                -- 在不在未成年人保护的时间段?? 老用户的逻辑
                local intime, timeout = self:realname_check_in_limit_time()
                print('======= realname_loop ====== intime : ', intime, ' timeout : ', timeout)
                if intime then 
                    if isnewuser then 
                        --新用户的时间以登录时间为准, 也就是切号时间
                        --{{{
                        timeout = threadpool:now() - starttime
                        if timeout < 0  then timeout = 0 end 
                        --}}}
                    end 

                    local code, info = self:realname_get_age()
                    print('======= realname_loop ====== intime : ', intime, ' timeout : ', timeout, ' code:', code, 'info:', info)
                    if code == ErrorCode.OK and info then 
                        if isnewuser and info.status == 'not_auth_yet' then 
                            print('======= realname_loop ====== intime : ', ' 新用户 未认证')
                            --新用户, 并且未认证 
                            --{{{ 尚未进行实名认证 
                            if timeout >= timeout1 then 
                                self:realname_quit('string3')
                            elseif timeout >= timeout2 then
                                self:realname_msgbox('string2')
                            else
                                self:realname_msgbox('string2')
                            end 
                            --}}}
                        else
                            print('======= realname_loop ====== intime : ', ' 老用户 ')
                            --{{{ 老用户
                            if info.status == 'not_auth_yet' then 
                                if firsttime  then 
                                    print('======= realname_loop ====== intime : ', ' 老用户 ', ' 限定时间内进入游戏 ')
                                    self:realname_quit('string1') -- 老用户, 为实名, 首次登录
                                else
                                    print('======= realname_loop ====== intime : ', ' 老用户 ', ' 非限定时间内进入游戏, 定时检查,检查到进入限定时间了  ')
                                    --{{{ 尚未进行实名认证 
                                    if timeout >= timeout1 then 
                                        self:realname_quit('string3')
                                    elseif timeout >= timeout2 then
                                        self:realname_msgbox('string4')
                                    else
                                        self:realname_msgbox('string4')
                                    end 
                                    --}}}
                                end 
                            else
                                --已经进行实名认证了 {{{
                                if info.age < RealName.age then 
                                    if firsttime then 
                                        self:realname_quit('string1') -- 老用户, 未成年, 首次登录
                                    else
                                        --{{{ 已经实名认证了 老用户 已认证 
                                        if timeout >= timeout1 then 
                                            --【退出游戏】
                                            self:realname_quit('string3')
                                        elseif timeout >= timeout2 then
                                            --【退出游戏】【稍等】
                                            self:realname_later('string3')
                                        else
                                            --【退出游戏】【稍等】
                                            self:realname_later('string3')
                                        end 
                                        --}}}
                                    end 
                                else
                                    --已经超过了限定年龄了
                                end 
                                --}}}
                            end 
                            --}}}
                        end 
                    else
                        print('未获取玩家的年龄信息')
                    end 
                end 
                firsttime = false
            end 
        end --}}}



        --}}}
    end,


    -- 是否未成年 ?  --local code, info = self:realname_get_age()
    -- 是否节假日
    -- 时间到了吗?
    -- 被家长冻结了吗?

    --检查是不是节假日
    check_vacation = function (self)
        --{{{
        local Vacation = loadwwwcache('res.Vacation')
        if not Vacation then return true end  -- 如果没有配置,那么返回每天都是节假日

        local date = os.date('*t', self.now)
        local today = string.format('%04d-%02d-%02d', date.year, date.month, date.day)
        return Vacation and Vacation[today] or false
        --}}}
    end,
    children_protect_quit = function (self, msg, timeout)
        --玩家被冻结了 {{{
        self:realname_hideall()
        msg = msg or GetS(20502)
        _G.IgnoreEsc = true
        --点击确定按钮退出
        if MessageBox then
            MessageBox(4, msg, function(btn)
                if btn == 'center' then
                    _G.IgnoreEsc = false
                    if GameExit then 
                        return GameExit()
                    else
                        --直接退出
                        return ClientMgr:gameExit()
                    end
                end
            end)
        end

        -- local code = self:msgbox(msg, 4, timeout or 10)
        -- _G.IgnoreEsc = false
        -- if GameExit then 
        --     return GameExit()
        -- else
        --     --直接退出
        --     return ClientMgr:gameExit()
        -- end
        --}}}
    end,

    children_protect = function (self)
        --{{{
        local printflag = _G.printflag or false
        local Uin = self.account and self.account.Uin or 0
        local firsttime = true
        local raise_unfrozen_msg = self:getcfg('raise_unfrozen_msg') or 0
        local raise_5_min_msg = false
        while true do 
            local UinNow = (self.account and self.account.Uin or 0)
            if UinNow ~= Uin then return printflag and 'children_protect : 切换帐号了' end 

            if not self:children_protect_check() then return printflag and print('不开启未成年人保护') end 
            --{{{ 无论第一次进入游戏
            local account = self.account
            if not account then return 'children_protect : 帐号数据是空' end 

            -- 玩家是不是被冻结了?? 
            do --{{{ 
                if account:children_check_frozen() then 
                    self:savecfg('raise_unfrozen_msg', 0)
                    return self:children_protect_quit() 
                end 
            end --}}}
            --冻结的逻辑不区分成年人 by 田雨辰
            local adult = self:check_adult()
            --if adult then return printflag and print('children_protect : 玩家已经成年') end 

            -- 玩家是不是被解冻了
            --去掉无效提示 by 田雨辰
            -- do --{{{ 
            --     if raise_unfrozen_msg <= 0 and account:children_check_unfrozen() then 
            --         if printflag then print(' children_protect 玩家被解冻了') end 
            --         raise_unfrozen_msg = 1
            --         self:savecfg('raise_unfrozen_msg', 1)
            --         self:realname_hideall()
            --         self:msgbox(GetS(20503)) 
            --     end 
            -- end --}}}

            if self:check_vacation() then return printflag and print(' children_protect : 节假日, 不受限制 ') end 

            -- 游戏时间小于5分钟了
            local GameTime = account:children_gametime_get()
            if printflag then print(' 游戏时间 ', GameTime ) end 
            local GameTimeToday = self:statics_for_today_get('gametime')
            do --{{{ 
                --小于5分钟
                if GameTimeToday < GameTime and GameTime - GameTimeToday <= 300 and raise_5_min_msg == false then 
                    raise_5_min_msg = true
                    if printflag then print('children_protect 今天的游戏时间剩余不足5分钟了 ') end 
                    self:realname_hideall()
                    self:msgbox(GetS(20508))
                end 
            end --}}}

            -- 游戏时间到了 
            do --{{{ 
                if GameTimeToday >= GameTime then 
                    if printflag then print('children_protect 今天的游戏时间到了') end 
                    return self:children_protect_quit(GetS(20501), 86400)
                end 
            end --}}}


            --}}}
            threadpool:wait(1) -- 每sec检查一次
            firsttime = false
        end
        --}}}
    end,

    check_stringid = function (self, stringid)
        --{{{
        local s = DefMgr and DefMgr.getStringDef and DefMgr:getStringDef(stringid)
        return type(s) == 'string' and #s > 0 or false
        --}}}
    end,
    children_protect_check = function (self)
        --{{{
        local CltVersion = LuaInterface:getCltVersion()
        if CltVersion <= 30 * 256 + 3 then return false,  print('版本号过低, 不开启未成年人保护') end 
        local ApiID = LuaInterface:getApiId()
        if ApiID > 100 and ApiID ~= 999 and ApiID ~= 299 then return false,  print('海外版本, 不开窍未成年人保护') end 
        if not self:check_stringid(20502) or not self:check_stringid(20503) or not self:check_stringid(20501) or not self:check_stringid(20508) then 
            return false, print('弹窗的文本没有配置, 不开启未成年人保护')
        end 
        return true
        --}}}
    end,

    children_protect_loop = function (self)
        --{{{
        do --{{{  等进入游戏
            while true do 
                if isInMainGame then break end 
                threadpool:wait(0)
            end 
        end --}}}

        self.gametime = self.gametime or {}

        do --{{{ 计算游戏时间
            threadpool:work(function ()
                local timeout = 60
                while true do 
                    local Uin = self.account and self.account.Uin or 0
                    self.gametime[Uin] = (self.gametime[Uin] or 0) + timeout
                    if self.account and self.account:children_gametime_hasset() then 
                        self:statics_for_today_dot('gametime', timeout) -- 再客户端记录当前在线时间
                    end 
                    threadpool:wait(timeout)
                end
            end )
        end --}}}


        while true do 
            self:children_protect()
            threadpool:wait(1)
        end 
 

        --}}}
    end,
    update_SkinCostDef = function (self)
        local index = 1
        while true do
            if ns_version and ns_version.shop_config and true == ns_version.shop_config and ns_shop_config and ns_shop_config.skinList and AccountManager.skin_can_show then
                print(' get server')
                account_def.SkinCostDef = ns_shop_config.skinList
                local CltVersion = LuaInterface:getCltVersion()
                for _, v in pairs(account_def.SkinCostDef) do
                    if type(v) == 'table' then 
                        for ExpireTimeType, vv in pairs(v) do
                            if type(vv) == 'table' and vv.SkinID and vv.ExpireTimeType and CltVersion >= vv.CltVersion and ExpireTimeType > 0 then 
                                local def = DefMgr:getRoleSkinDef(vv.SkinID)
                                if def then 
        
                                    if CltVersion >= 24 * 256 then 
                                        local CostType = vv.CostType
                                        if CostType and CostType > 0 then 
                                            def.MoneyType[vv.ExpireTimeType - 1] = CostType
                                        end
                                        if vv.ExpireTime == -1 then 
                                            def.UseDays[vv.ExpireTimeType - 1] = -1
                                        else
                                            def.UseDays[vv.ExpireTimeType - 1] = math.floor(vv.ExpireTime/86400)
                                        end 
                                        if vv.ItemID > 0 then 
                                            def.Price[vv.ExpireTimeType - 1] = vv.Num
                                        else
                                            def.Price[vv.ExpireTimeType - 1] = vv.Cost
                                        end 
                                        if def.ItemID then 
                                            def.ItemID[vv.ExpireTimeType - 1] = vv.ItemID
                                        end 
                                        def.LimitBeginTime = vv.SellBeginTime
                                        def.LimitEndTime = vv.SellEndTime
                                        def.OpenApiId = vv.ApiID
                                        def.Tag = vv.Tag or 0
                                        def.GifLogo = vv.GifLogo
                                    else
                                        if vv.ExpireTime == -1 then 
                                            def.UseDays[vv.ExpireTimeType - 1] = -1
                                        else
                                            def.UseDays[vv.ExpireTimeType - 1] = math.floor(vv.ExpireTime/86400)
                                        end 
                                        def.MoneyType[vv.ExpireTimeType - 1] = vv.ItemID
                                        if vv.ItemID > 0 then 
                                            def.Price[vv.ExpireTimeType - 1] = vv.Num
                                        else
                                            def.Price[vv.ExpireTimeType - 1] = vv.Cost
                                        end 
                                        def.LimitBeginTime = vv.SellBeginTime
                                        def.LimitEndTime = vv.SellEndTime
                                        def.OpenApiId = vv.ApiID
                                        def.Tag = vv.Tag or 0
                                    end 
        
                                end 
                            end 
                        end 
                    end 
                end

                -- 当拉到配置后，重新初始化一下
                if  GetInst("ShopDataManager") and GetInst("ShopDataManager").InitSkinDefs then                
                    GetInst("ShopDataManager"):InitSkinDefs()
                end
                print('ShopDataManager InitSkinDefs done')
                return true
            end
            threadpool:wait(15)
        end
    end,
    idcard_loop = function (self)
        --{{{
        do --{{{ 
            while true do 
                if isInMainGame then break end 
                threadpool:wait(0)
            end 
        end --}}}

        do
            
            threadpool:work(function ()
                --{{{
                while true do
                    --海外教育版不弹提示
                    if not IsOverseasVer() and not ClientMgr:isEducationLiteGame() and AccountManager:isLogin() and ns_version and ns_version.LoginControl then
                        -- 实名但是未成年
                        local LoginControl = ns_version and ns_version.LoginControl
                        local unRealname = LoginControl.unRealname or 0
                        local day_begin = LoginControl.day_begin or -1
                        local day_end = LoginControl.day_end or -1
                        local needcheck = false
                        
                        local idCardInfo = AccountManager:idcard_info()
                        if unRealname == 1 and not idCardInfo  then
                            --非实名也开启检测
                            needcheck = true
                        else
                            --已实名需要验证
                            if idCardInfo and idCardInfo.age and idCardInfo.age < 18 then
                                needcheck = true
                            end
                        end
                        print('LoginControl=',LoginControl, ' needcheck=',needcheck, 'unRealname=',unRealname, 'idCardInfo.age=', idCardInfo and idCardInfo.age or 'nil')
                        if needcheck and LoginControl and (LoginControl.day_begin > 0 and LoginControl.day_end > 0) then
                            local hour = tonumber( os.date("%H", os.time()))
                            -- 非限制之内登录就限制
                            print('LoginControl=',LoginControl, ' hour=',hour)
                            if not (LoginControl.day_begin <= hour and hour <= LoginControl.day_end) then
                                _G.IgnoreEsc = true
                                MessageBox(4, GetS(1332),function(btn)
                                        if btn == 'center' then
                                            _G.IgnoreEsc = false
                                            if GameExit then 
                                                return GameExit()
                                            else
                                                --直接退出
                                                return ClientMgr:gameExit()
                                            end
                                        end
                                end);
                            end
                        end
                    end
                    threadpool:wait(120)
                end
                --}}}
            end )
        end

        do --{{{ 切换号码检查
            threadpool:work(function ()
                --{{{
                local Uin = self.account and self.account.Uin or 0
                while true do 
                    local UinNow = (self.account and self.account.Uin or 0)
                    --print('====== UinNow ==== ', UinNow)
                    if Uin ~=  UinNow then 
                        threadpool:notify('account.switch', ErrorCode.OK, Uin, UinNow)
                        Uin = UinNow
                    end 
                    threadpool:wait(1)
                end 
                --}}}
            end )
        end --}}}

        while true do 
            --{{{
            self.online_start_time = self:getSvrTime()
            if self:realname_check_loop() then 
                self:realname_loop()
            else
                --{{{
                while true do 
                    local code = threadpool:wait('account.switch', 3600)
                    if code == ErrorCode.OK then 
                        if type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end 
                        break 
                    end 
                end 
                --登录成功了， 从现在开始算在线
                --}}}
            end 
            threadpool:wait(1)
            --}}}
        end 
        --}}}
    end,

    chatpush_loop = function (self)
        local tick = 1
        local connecttime = 0
        local heartbeat = 0
        while true do
            local chatpushconn = container and container.chatpushconn
            if chatpushconn.valid then
                if not chatpushconn.isopen then 
                    connecttime = connecttime + tick
                    if connecttime >= 5 then
                        connecttime = 0
                        print('not chatpush_loop.isopen '.. self.account.Account.Uin) 
                        local env = utils.env
                        local lburl = ''
                        if env == 1 then        --测试服
                            lburl = 'http://120.24.64.132:19601/'          
                        elseif env == 0 then    -- 正式服
                            lburl = 'http://chatpush.mini1.cn:19601/'
                        elseif env == 2 then    -- 国内先遣服
                            lburl = 'http://211.159.183.137:19601/'
                        end
                        if ns_version.pushchat.pushlb and type(ns_version.pushchat.pushlb) == 'string' then
                            local pushlb = utils.split(ns_version.pushchat.pushlb, ",")
                            if #pushlb > 0 then
                                lburl = pushlb[math.random(#pushlb)]
                            end
                        end
                        if lburl and lburl ~= '' then
                            chatpushconn:connect(self.account.Account.Uin, lburl)
                        else
                            print('chatpushconn get lburl error')
                        end
                    end
                else
                    heartbeat = heartbeat + tick
                    if heartbeat >= 10 then
                        heartbeat = 0
                        print('chatpush_loop.isopen '..self.account.Account.Uin)
                        chatpushconn:heartbeat()
                    end
                end
            end

            threadpool:wait(tick)
        end
    end,
    device_multi_online_loop = function (self)
        local account = self.account
        local env   = utils.env or 0
        local svrinfo = account and account.svrinfo
        while true do
            if svrinfo and svrinfo.multi_device_flag  then
                -- 显示自己要修改密码
            end

            threadpool:wait(60)
        end
    end,
    
    minicoin_use_limit = function (self)
        --{{{
        
        -- 判定下是否有绑定身份证
        local account = self.account
        local env   = utils.env or 0
        local info  = account:get_idcard_info()
        local url   = nil
        local limit = false

        local svrinfo = account and account.svrinfo
        local city = svrinfo and svrinfo.city

        if env == 1 then        --测试服
            url = 'http://120.24.64.132:8087/miniw/profile?act=tourist_isminicoin&CreateTime=%d&uin=%d&city=%s&json=1&apiids=%d'           
        elseif env == 0 then    -- 正式服
            url = 'http://139.199.1.78:8087/miniw/profile?act=tourist_isminicoin&CreateTime=%d&uin=%d&city=%s&json=1&apiids=%d'
        end
        if city and city ~= '' then
            if url and not info then
                local Sec = self.now
                local apiid = LuaInterface and LuaInterface.getApiId and LuaInterface:getApiId() or 0
                local query = string.format(url, account.Account.AccountCreateTime, account.Uin or 0, city, apiid)
                local seq = gen_gid()
                ns_http.func.rpc_string_raw(query, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end, nil, 2)
                local code, msg = threadpool:wait(seq, timeout)
                print( 'minicoin_use_limit code=',code, ' msg=',msg, ' city=', city );
                if code == ErrorCode.OK then
                    if msg and type(msg) == 'string' then 
                        local ok, ret_msg = pcall(JSON.decode, JSON, msg)
                        print('ret_msg=',ret_msg)
                        if ok and type(ret_msg) == 'table' and ret_msg.ret and ret_msg.ret == 0 and ret_msg.data and ret_msg.data.limit == 1 then
                            limit = true
                        end
                    end
                end
            end
        end
        
        print( 'minicoin_rm limit=', limit );
        -- 海马哥那边有限制的话
        if limit then
            return ErrorCode.ACCOUNT_VISITOR_CANT_USE_MINICOIN --游客不能使用迷你币
        end

        return ErrorCode.OK
        --}}}
    end,


    --身份认证, 已成年 ， 未成年 {{{
    idcard_auth = function (self, idcard_number, name, idcard_type, popupscene)
        --{{{
        idcard_type = idcard_type or 1
        local def = self:get_antiaddiction_def()
        if not def then return ErrorCode.PRECHECK_CFG_NOT_FOUND end 

        local info = self:idcard_info()

        if info and info.id == idcard_number and info.name == name and info.authed and info.authed[tostring(def.AuthType)] == 'ok' then 
            --已经验证过了
            return ErrorCode.OK, info.age
        end 

        --每天最多3次 {{{


        local Uin = self.account and self.account.Uin or 0
        local statics = self:load_from_file('statics_' .. Uin) or {}

        if def and (def.AuthType == 2 or def.AuthType == '2') then 
            local count = self:statics_for_today_get('idcard.auth')
            if count and count >= 5 then return ErrorCode.PRECHECK_IDCARD_AUTH_REACH_MAX_PER_USER end 
        end 

        --}}}

        local code = self:remote_call('baseinfo', 'idcard_auth', idcard_number, name, LuaInterface:getApiId(), idcard_type, {popupscene = popupscene})
        if def and (def.AuthType == 2 or def.AuthType == '2') then 
            self:statics_for_today_dot('idcard.auth')
        end
        if code == ErrorCode.OK then 
            local info = self:idcard_info()
            return code,  info and info.age or 0
        else
            return code
        end 
        --}}}
    end,

    get_idcard_auth_count_for_today = function (self)
        --{{{
        local left = 5 - (self:statics_for_today_get('idcard.auth') or 0)
        if left <= 0 then left = 0 end 
        return left
        --}}}
    end,

    idcard_info = function (self)
        --{{{
        local account = self.account
        return account and account:get_idcard_info()
        --}}}
    end,

    check_adult = function (self)
        --{{{
        local account = self.account
        local info = account and account:get_idcard_info()

        return type(info) == 'table' and type(info.age) == 'number' and info.age >= 18 or false
        --}}}
    end,

    --}}}

    --防沉迷{{{
    --获取在线时长
    get_time_since_online = function (self)
        --{{{
        --print('online start time ', self.online_start_time, ' current svr time ', self:getSvrTime())
        local account = self.account
        local Uin = account and account.Uin or 0
        local time = self.gametime and self.gametime[Uin] or 0
        --local time = self.online_start_time and (self:getSvrTime() - self.online_start_time)  or 0
        --if time <= 0 then time = 0 end 
        return time
        --}}}
    end,
    --获取离线时长, 这个时间是上次退出的时间
    get_time_since_offline = function (self)
        --{{{
        local account = self.account

        local svrinfo = account and account.svrinfo

        local time = svrinfo and svrinfo.offline_ts and self:getSvrTime() - svrinfo.offline_ts or 0
        if time <= 0 then time = 0 end 
        return time
        --}}}
    end,

    --}}}
    --}}}

    -- skin cost def {{{
    get_skincostdef = function (self)
        --{{{
        --print('get_skincostdef',ns_shop_config)
        return account_def.SkinCostDef

        --local ok, def = pcall(loadwwwcache, 'res.SkinCostDef')
        --if ok then return def end 
        --return nil
        --}}}
    end,

    --皮肤能否显示
    skin_can_show = function (self, SkinID)
        --{{{
        print('skin_can_show ========= ', SkinID)
        local account = self.account
        if account and account:skin_has(SkinID) then return true end 


        --{{{
        local previous_def = nil
        local server_SkinCostDef = account_def.SkinCostDef
        local previous_def_list = server_SkinCostDef and server_SkinCostDef[SkinID] or account_def.SkinCostDef
        if previous_def_list then 
            for k, v in pairs(previous_def_list) do
                if type(v) == 'table' and v.SkinID == SkinID then 
                    previous_def = v
                    break
                end 
            end 
        end 

        print('之前的配置表 ', previous_def)

        local BeginTime = type(previous_def) == 'table' and type(previous_def.BeginTime) == 'number' and previous_def.BeginTime or 0
        local EndTime = type(previous_def) == 'table' and type(previous_def.EndTime) == 'number' and previous_def.EndTime or math.huge

        local now = self.now
        print('皮肤是否能show : ', SkinID, BeginTime, EndTime, now, previous_def)

        if now < BeginTime or now > EndTime then return false end 
        --}}}

        local env = utils.env
        local def = self:get_skincostdef()
        if not def or not def[SkinID] then return true end  --默认可以显示
        local cfg = def[SkinID]

        do --{{{ 
            local flag = true
            for k, v in pairs(cfg) do
                --{{{
                if type(k) == 'number' and type(v) == 'table' and v.OpenService then 
                    local OpenService = tostring(v.OpenService)
                    if OpenService == '' then 
                        print(' OpenService 未配置 SkinID = ',  SkinID)
                        flag = false
                        break
                    else
                        local l = utils.split(OpenService, ',')
                        if type(l) == 'table' then 
                            local ok = false
                            do --{{{ 
                                for ii, vv in ipairs (l) do 
                                    if tostring(env) == tostring(vv) then 
                                        ok = true
                                        break
                                    end 
                                end 
                            end --}}}
                            if ok == false then 
                                flag = false
                                break
                            end 
                        else
                            flag = false
                            print('OpenService 切分后不是个数组 ', OpenService, ' SkinID ', SkinID)
                        end 
                    end 
                end 
                --}}}
            end 
            if flag == false then 
                print(' OpenService 没有配置开发 ')
                return false 
            end 
        end --}}}


        if not cfg.CloseEnv then 
            for k, v in pairs(cfg) do
                if type(v) == 'table' then 
                    local CloseEnv = v.CloseEnv
                    if CloseEnv and CloseEnv == (env or 0)  then 
                        return false
                    end 
                end 

            end 
        end 

        if not cfg.CloseEnv or cfg.CloseEnv == -1 then return true end 

        local env = utils.env

        if env == cfg.CloseEnv then return false end 


        return true
        --}}}
    end,

    skin_has = function (self, SkinID)
        --{{{
        local account = self.account
        return SkinID and account and account:skin_has(SkinID) or false
        --}}}
    end,

    --[[{{{
    queryinfo = {
    RoleInfo = {
    SkinID = x,
    Model = x,
    GenuisLv = x,
    },
    Riders = {
    {
    RiderID = x,
    },
    {
    RiderID = x,
    },
    },
    }
    如果合法返回 true, 否则返回false
    --}}}]]
    baseinfo_check = function (self, Uin, queryinfo)
        --{{{
        if type(Uin) == 'number' and Uin > 0 and Uin <= math.pow(2, 32) and type(queryinfo) == 'table' then 
            local code, ok = self:remote_call('baseinfo', 'other_baseinfo_check', Uin, queryinfo)
            return ErrorCode.OK == code and ok == 'ok' or false
        else
            return false
        end 
        --}}}
    end,
    --查询其他用户的基本信息
    other_baseinfo = function (self, Uin)
        --{{{
        local account = self.account
        if not account then return ErrorCode.FAILED end 
        if Uin == account.Uin then return ErrorCode.OK, account.baseinfo end 
        return self:remote_call('baseinfo', 'other_baseinfo', Uin)
        --}}}
    end,

    --设置openid
    update_openid = function (self, openid)
        --{{{
        return self:remote_call('baseinfo', 'update_baseinfo', { extra = { openid = openid, }, })
        --}}}
    end,

    --}}}

    --wegame  {{{

    wegame_loop = function (self)
        --{{{

        local ApiID = LuaInterface:getApiId()
        if ApiID ~= 102 then return end 
        while true do 
            local conn = self.conn
            if conn and conn.authed then break end
            threadpool:wait(1)
        end

        while ClientMgr.getWeGameQueryOrderString and  ClientMgr.getWeGameFinishOrderString and ClientMgr.getWeGamePayformentResult and ClientMgr.WeGamePayComplete do 
            --{{{ 看看有没有订单回调过来

            if ClientMgr:getWeGamePayformentResult() == true then 
                local queryString = ClientMgr:getWeGameQueryOrderString()
                local finishString = ClientMgr:getWeGameFinishOrderString()
                if queryString and finishString and queryString ~= '' and finishString ~= '' then 
                    local code = AccountManager:wegame_order_finish(queryString,finishString)
                    if code == ErrorCode.OK then 
                        ClientMgr:WeGamePayComplete()
                    end 
                end 
            end 

            --}}}

            threadpool:wait(1)
        end 
        --}}}
    end,
    wegame_order_new = function (self, openstring)
        --{{{
        if SdkManager:check_realname_auth() == false then return end 
        self.cluster.shopsvr.wegame_order_new(openstring)
        --}}}
    end,
    wegame_order_finish = function (self, query_string, finish_string)
        --{{{
        return self:remote_call('shopsvr', 'wegame_order_finish', query_string, finish_string)
        --}}}
    end,
    --}}}

    -- steam {{{
    steam_loop = function (self)
        --{{{
        local ApiID = LuaInterface:getApiId()
        if ApiID ~= 402 then return end 
        while true do 
            local conn = self.conn
            if conn and conn.authed then break end
            threadpool:wait(1)
        end

        while ClientMgr.getSteamQueryOrderString and  ClientMgr.getSteamFinishOrderString and ClientMgr.SteamAuthorizeResult and ClientMgr.SteamPayComplete do 
            --{{{ 看看有没有订单回调过来

            if ClientMgr:SteamAuthorizeResult() == true then 
                local queryString = ClientMgr:getSteamQueryOrderString()
                local finishString = ClientMgr:getSteamFinishOrderString()
                if queryString and finishString and queryString ~= '' and finishString ~= '' then 
                    for i = 1, 3 do
                        local code = AccountManager:steam_order_finish(queryString,finishString)

                        print('steam_order_finish ret ', code)
                        if code == ErrorCode.OK then break end 
                        threadpool:wait(1)
                    end 
                    ClientMgr:SteamPayComplete() 
                end 
            end 

            --}}}

            threadpool:wait(1)
        end 
        --}}}
    end,
    steam_order_new = function (self, openstring)
        --{{{
        if SdkManager:check_realname_auth() == false then return false end 
        local code = self:remote_call('shopsvr', 'steam_order_new', openstring)
        print('steam_order_new ret ', code)
        return code == ErrorCode.OK
        --}}}
    end,
    steam_order_finish = function (self, query_string, finish_string)
        --{{{
        return self:remote_call('shopsvr', 'steam_order_finish', query_string, finish_string)
        --}}}
    end,
    --}}}



    --获取登录的token {{{

    get_token_for_app = function (self)
        --{{{
        local conn = self.conn
        local account = self.account
        if account and  conn and conn.sign and #conn.sign > 10 then 
            return JSON:encode({
                Uin = account.Uin,
                sign = conn.sign,
                code = ErrorCode[ErrorCode.OK],
                token = conn.token,
            })
        else
            return JSON:encode({ code = ErrorCode[conn and conn.errorcode or ErrorCode.FAILED], })
        end 
        --}}}
    end,

    --}}}

    --}}}

    --{{{ 获取网络信息

    --获取客户端的外网ip
    get_outer_ip_and_delay = function (self)
        --{{{
        local conn = self.conn
        return conn and conn.other and conn.other[1] and conn.other[1].ip or '0.0.0.0', conn and conn.delay or 0
        --}}}
    end,
    on_network_status_calllback = function (self, tbl)
        --{{{
        self.cluster.baseinfo.network_report(tbl)
        --}}}
    end,
    get_country_code = function (self)
        --{{{
        local conn = self.conn
        return conn and conn.other and conn.other[1] and conn.other[1].country or ''
        --}}}
    end,
    --}}}

    --mobile qq {{{
    -- mobile qq [[{{{
    --service:listento('mobileqq.notify', function (formwho, msg)
    -- 处理收到的手q通知消息
    --end)
    --}}}]]
    mobileqq_notify = function (self, b, msg)
        --{{{
        self.cluster.baseinfo.mobileqq_notify(b, msg)
        --}}}
    end,
    --{{{
    --返回 code, {{发送方Uin, 发送消息msg},{发送方Uin, 发送消息msg},{发送方Uin, 发送消息msg} ...}
    --}}}
    mobileqq_msglist = function (self)
        --{{{
        local code, list = self:remote_call('baseinfo', 'mobileqq_msglist')
        if code == ErrorCode.LEVELDB_NO_SUCH_DATA then 
            return ErrorCode.OK, {}
        else
            return code, list
        end 
        --}}}
    end,
    mobileqq_delmsg = function (self, key)
        --{{{
        return self:remote_call('baseinfo', 'mobileqq_delmsg', key)
        --}}}
    end,
    --按照openid查询vip信息
    mobileqq_vip_info = function (self, openid)
        --{{{
        local code, info = self:remote_call('baseinfo', 'mobileqq_vip_info', openid) 
        if code == ErrorCode.OK and info and info.vip then 
            local data = JSON:decode(info.vip.data)
            if data and data.msg_time then 
                local msg_time = tonumber(data.msg_time)
                local ts = self.now
                if ts - msg_time <= 300 then 
                    return true
                else
                    return false
                end 
            else
                return false
            end 
        else
            return false
        end 
        --}}}
    end,
    --领取了奖励
    --[[
    mobileqq_got_bonus = function (self, openid, info)
    --{{{
    return self:remote_call('baseinfo', 'mobileqq_got_bonus', openid, info)
    --}}}
    end,]]
    --}}}

    --statics_loop
    statics_loop = function (self)
        --{{{
        while statisticsGameEvent do 
            threadpool:wait(60)
            local account = self.account
            statisticsGameEvent(8009, '%d', 60, '%d', account and account.IsBinding and 1 or 0)
            if StatisticsTools and StatisticsTools.send then
                StatisticsTools:send(true, false)
            else
                ClientMgr:sendStatistics(true, false)
            end
            print('statics_loop ', 8009, '%d', 60, '%d', account and account.IsBinding and 1 or 0)
        end 
        --}}}
    end,

    -- facebook {{{ 成功返回 0 
    bind_facebook = function (self, facebook_id, facebook_token, facebook_nickname)
        --{{{
        print('xxxxxxxxxxxxx bind_facebook xxxxxxxxxxx ', facebook_id, facebook_token)
        return self:remote_call('baseinfo', 'bind_facebook', {id = facebook_id, token = facebook_token, nickname = facebook_nickname})
        --}}}
    end,
    check_facebook_login = function (self)
        --{{{
        --local current = self:load_from_file('current')
        --return current and current.platform and current.platform == 'facebook' or false
        return false
        --}}}
    end,
    -- }}}


    --活跃天数 {{{
    get_active_days = function (self)
        --{{{
        local account = self.account
        local leveldb = account and account.leveldb
        local today = leveldb and leveldb.today
        return today and today.num or 0
        --}}}
    end,
    --}}}


    --{{{
    itemlist_can_add = function (self, list)
        --{{{
        local account = self.account
        return account and account:itemlist_can_add(list) or false
        --}}}
    end,
    is_iteminfo_full = function (self)
        --{{{
        local account = self.account
        return account and account:is_iteminfo_full()
        --}}}
    end,

    --}}}

    -- one step {{{
    -- 一键回收

    --执行一键解锁
    item_reclaim_onestep = function (self)
        return self:remote_call('shopsvr', 'item_reclaim_onestep')
    end,

    -- 返回价值列表, {{id1, num1}, {id2, num2}, ...}
    get_item_reclaim_onestep_value = function (self)
        local account = self.account
        return account and account:get_item_reclaim_onestep_value()
    end,
    -- 返回item列表, {{id1, num1}, {id2, num2}, ...}
    get_item_reclaim_onestep_list = function (self)
        local account = self.account
        local list = account and account:get_item_reclaim_onestep_list()
        --{{{
        local n = #list
        for i = n, 1, -1 do
            if list[i][2] <= 0 then table.remove(list, i) end 
        end 
        --}}}
        return list
    end,

    -- }}}


    -- 网络延时 {{{
    get_network_delay = function (self)
        --{{{
        local conn = self.conn
        return conn and conn.delay or 0
        --}}}
    end,
    -- }}}

    -- avatar {{{
    --[[ {{{
    Uin 是作者ID, 1000表示官方.
    local code, list = AccountManager:avatar_skin_buy(1000, 1)
    -- 返回 code, cfg, skin
    -- cfg = {
        Uin = 1000,
        ExchangeRate = 0,
        Part = 3,
        ModelID = 2,
        Day = 0,
        UseItemID = 0,
        BeginTime = 0,
        CostType = 2,
        Num = 0,
        EndTime = 0,
        Desc = '',
        BuyTips = '',
        photo = 'icon2',
        ItemID = 0,
        Sex = 0,
        AstringID = 0,
        CloseEnv = -1,
        Name = '裸模头',
        Tag = 0
    }
    skin = {
        ModelID = 1,
        ExpireTime = -1,
        Part = 0,
        AuthorUin = 1000,
        seq = '5600168.1000.0.1',
        Uin = 5600168
    },
    }}}]]
    avatar_skin_buy = function (self, Uin, ModelID)
        return self.cluster.avatar.skin_buy(Uin, ModelID)
    end,

    --一次购买多件皮肤
    avatar_skin_buy_list = function (self, list)
        return self.cluster.avatar.skin_buy_list(list)
    end,

    --[[{{{
    查询玩家某个部件类型的列表... 玩家可能有很多皮肤, 那么支持分页查询
    local code, list = AccountManager:avatar_skin_info_page(1, 0, 9)
    返回code = ErrorCode.OK
    其中 list = {
        {
            ModelID = 1,
            ExpireTime = -1,
            Part = 0,
            AuthorUin = 1000,
            seq = '5600168.1000.0.1',
            Uin = 5600168
        }
        ...
    --}}}]]
    avatar_skin_info_page = function (self, Part, Min, Max)
        return self.cluster.avatar.skin_info_page(Part, Min, Max)
    end,



    --[[{{{

    查询 玩家的 avatar 皮肤配置 Part是部件ID, Min和Max用于支持翻页功能.
    示例 
    local code, list = AccountManager:avatar_skin_cfg_page(1, 0, 9)

    返回code = ErrorCode.OK
    list = {
        {
            cfg = {
                Uin = 1000,
                ExchangeRate = 0,
                AstringID = 0,
                ModelID = 6,
                Day = 0,
                UseItemID = 0,
                BeginTime = 0,
                CostType = 4,
                Num = 50,
                EndTime = 0,
                Desc = '',
                BuyTips = '',
                Part = 1,
                ItemID = 0,
                Sex = 1,
                photo = 'icon6',
                Tag = 1,
                Name = '邻家男孩头饰',
                CloseEnv = -1
            },
            skin = {
                ModelID = 6,
                ExpireTime = -1,
                Part = 1,
                AuthorUin = 1000,
                seq = '5600168.1000.1.6',
                Uin = 5600168
            }
        },
        {
            cfg = {
                Uin = 1000,
                ExchangeRate = 0,
                AstringID = 0,
                ModelID = 11,
                Day = 0,
                UseItemID = 0,
                BeginTime = 0,
                CostType = 4,
                Num = 50,
                EndTime = 0,
                Desc = '',
                BuyTips = '',
                Part = 1,
                ItemID = 0,
                Sex = 2,
                photo = 'icon11',
                Tag = 0,
                Name = '邻家女孩头饰',
                CloseEnv = -1
            }
        },
        ...
    
    }
    --}}}]]
    avatar_skin_cfg_page = function (self, Part, Min, Max)
        return self.cluster.avatar.skin_cfg_page(Part, Min, Max)
    end,


    -- seat {{{
    
    --[[{{{
    local code = AccountManager:avatar_seat_unlock(1)
    返回code = ErrorCode.OK
    --}}}]]
    avatar_seat_unlock = function (self, seatid)
        return self.cluster.avatar.seat_unlock(seatid)
    end,

    --[[{{{
    local code, info = AccountManager:avatar_seat_info(seatid)
    code : ErrorCode.OK,或者其他错误码
    info : 成功的时候返回 如下 
    --{{{

    info = {
        skin = {
            [Part1] = {
                cfg = {...},
                skin = nil,  -- skin如果是空, 代表这个部件没有购买皮肤
            },
            [Part2] = {
                cfg = {...},
                skin = {
                    ModelID = 7,
                    ExpireTime = -1,
                    Part = 2,
                    AuthorUin = 1000,
                    seq = '5600168.1000.2.7',
                    Uin = 5600168
                    Data = { --Data字段是玩家自定义的数据, 是一个table, 保存的时候给什么, 查询的时候就会查到什么.
                    },

                }, -- skin不为空, 代表这个部件购买了皮肤
            },
            ...
        },
    },
    例如:
    --{{{
    info = {
        status = 'used',
        scale = 1,
        name = 'default',
        skin = {
            [1] = {
                cfg = {
                    Uin = 1000,
                    ExchangeRate = 0,
                    AstringID = 0,
                    ModelID = 11,
                    Day = 0,
                    UseItemID = 0,
                    BeginTime = 0,
                    CostType = 4,
                    Num = 50,
                    EndTime = 0,
                    Desc = '',
                    BuyTips = '',
                    Part = 1,
                    ItemID = 0,
                    Sex = 2,
                    photo = 'icon11',
                    Tag = 0,
                    Name = '邻家女孩头饰',
                    CloseEnv = -1
                },
                skin = nil,
            },
            {
                cfg = {
                    Uin = 1000,
                    ExchangeRate = 0,
                    AstringID = 0,
                    ModelID = 7,
                    Day = 0,
                    UseItemID = 0,
                    BeginTime = 0,
                    CostType = 4,
                    Num = 50,
                    EndTime = 0,
                    Desc = '',
                    BuyTips = '',
                    Part = 2,
                    ItemID = 0,
                    Sex = 1,
                    photo = 'icon7',
                    Tag = 0,
                    Name = '邻家男孩表情',
                    CloseEnv = -1
                },
                skin = {
                    ModelID = 7,
                    ExpireTime = -1,
                    Part = 2,
                    AuthorUin = 1000,
                    seq = '5600168.1000.2.7',
                    Uin = 5600168
                }
            },
            [4] = {
                cfg = {
                    Uin = 1000,
                    ExchangeRate = 0,
                    AstringID = 0,
                    ModelID = 8,
                    Day = 0,
                    UseItemID = 0,
                    BeginTime = 0,
                    CostType = 4,
                    Num = 50,
                    EndTime = 0,
                    Desc = '',
                    BuyTips = '',
                    Part = 4,
                    ItemID = 0,
                    Sex = 1,
                    photo = 'icon8',
                    Tag = 0,
                    Name = '邻家男孩上衣',
                    CloseEnv = -1
                },
                skin = {
                    ModelID = 8,
                    ExpireTime = -1,
                    Part = 4,
                    AuthorUin = 1000,
                    seq = '5600168.1000.4.8',
                    Uin = 5600168
                }
            }
        }
    }
    --}}}
    --}}}
    --}}}]]
    avatar_seat_info= function (self, seatid)
        return self.cluster.avatar.seat_info(seatid)
    end,

    --[[{{{
    local code, info = AccountManager:avatar_other_seat_info(Uin, seatid)
    返回值与 avatar_seat_info 一致
    --}}}]]
    avatar_other_seat_info = function (self, Uin, seatid)
        if self.other_avatar_req_lock then
            return ErrorCode.PRECHECK_SLOWDOWN_PLEASE
        end
        self.other_avatar_req_lock = true
        local ret = {self.cluster.avatar.other_seat_info(Uin, seatid)}
        self.other_avatar_req_lock = false
        return unpack(ret)
    end,

    --[[{{{
    local code = AccountManager:avatar_seat_save(seatid, info)
    code : ErrorCode.OK,或者其他错误码
    --}}}]]
    avatar_seat_save = function (self, seatid, info)
        return self.cluster.avatar.seat_save(seatid, info)
    end,
    --[[{{{
    local code = AccountManager:avatar_seat_reset(seatid)
    code : ErrorCode.OK,或者其他错误码
    --}}}]]
    avatar_seat_reset = function (self, seatid)
        return self.cluster.avatar.seat_reset(seatid)
    end,

    --[[{{{
    local code, list = AccountManager:avatar_seat_list()
    code = ErrorCode.OK
    list = {seatid1, seatid2, ...}
    --}}}]]

    avatar_seat_list = function (self)
        --{{{
        local account = self.account
        if not account then return ErrorCode.FAILED end 
        local list = account:avatar_seat_list()

        -- 检测是否过期
        for i = #list, 0, -1 do
            self.cluster.avatar.seat_info(list[i])
        end
        if list and #list > 0 then return ErrorCode.OK, list end 

        --没有, 增加默认的

        local code = self:remote_call('shopsvr', 'avatar_seat_init')
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, account:avatar_seat_list()
        --}}}
    end,
    --[[{{{
    local code, list = AccountManager:avatar_free_seat_list()
    code = ErrorCode.OK
    list = {seatid1, seatid2, ...}
    --}}}]]
    avatar_free_seat_list = function (self)
        --{{{
        local account = self.account
        if not account then return ErrorCode.FAILED end 
        local list = account:avatar_free_seat_list()
        if list and #list > 0 then return ErrorCode.OK, list end 

        --没有, 增加默认的

        local code = self:remote_call('shopsvr', 'avatar_seat_init')
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, account:avatar_free_seat_list()
        --}}}
    end,

    --当前穿的avatar
    --[[{{{
    local seatid = AccountManager:avatar_seat_list()
    返回当前选定的坑位id
    --}}}]]
    avatar_seat_current = function (self)
        --{{{
        local account = self.account
        if not account then
            return 0
        end
        local seatid = account:avatar_seat_current()
        if not seatid then return 0 end 
        return seatid
        --}}}
    end,

    --[[{{{  脱下当前选定的坑
    local code = AccountManager:avatar_seat_takeoff()
    code = ErrorCode.OK
    --}}}]]
    avatar_seat_takeoff = function (self)
        return self:remote_call('shopsvr', 'avatar_seat_takeoff')
    end,

    --[[{{{使用某个坑位
    local code = AccountManager:avatar_seat_use(seatid)
    code = ErrorCode.OK
    --}}}]]
    avatar_seat_use = function (self, seatid)
        return self:remote_call('shopsvr', 'avatar_seat_use', seatid)
    end,

    --[[{{{ 获取坑位配置
    local cfg = AccountManager:avatar_seat_cfg(seatid)
    cfg = {
		CostType = 0,  -- 0代表免费, 1代表迷你豆, 2代表迷你币
		Num = 0, 
		ID = 1
	}
    --}}}]]
    avatar_seat_cfg = function (self, seatid)
        --{{{
        local AvatarSeat = loadwwwcache('res.AvatarSeat')
        if seatid then 
            return AvatarSeat and AvatarSeat[tonumber(seatid)] or nil
        else
            return AvatarSeat
        end 
        --}}}
    end,

    --返回各个部件 avatar 的默认列表
    --local cfg_list = AccountManager:avatar_default_cfg_list()
    --cfg_list 是默认avatar 皮肤列表
    avatar_default_cfg_list = function (self)
        --{{{
        local account = self.account

        local leveldb = account and account.leveldb

        return leveldb and leveldb.avatar and leveldb.avatar.default or nil
        --}}}
    end,


    -- {{{ 获取官方 avatar skin列表

    avatar_official_skin_cfg_list = function (self)
        --{{{
        if self.cluster.avatar.official_skin_cfg_list then 
            local code, list = self.cluster.avatar.official_skin_cfg_list()
            if code == ErrorCode.OK then 
                return list
            else
                return {}
            end 
        else
            return {}
        end 
        --}}}
    end,

    avatar_skin_info_list = function (self, cfglist)
        local ret = {self.cluster.avatar.skin_info_list(cfglist)}
        return unpack(ret)
    end,

    avatar_skin_count = function (self)
         --{{{
        if self.cluster.avatar.avatar_skin_count then 
            local code, count = self.cluster.avatar.avatar_skin_count()
            if code == ErrorCode.OK then 
                return count
            end 
        end 
        return 0
        --}}}
    end,

    avatar_had_list = function (self)
        --{{{
       if self.cluster.avatar.avatar_had_list then 
           local code, list = self.cluster.avatar.avatar_had_list()
           if code == ErrorCode.OK then 
               return list
           end 
       end 
       return {}
       --}}}
   end,

    

    -- }}}


    --{{{  wish list, 愿望单

    -- local list = AccountManager:avatar_wish_list()
    -- list是个id的数组
    
    avatar_wish_list = function (self)
        --{{{
        local account = self.account
        return table.clone(account:avatar_wish_list())
        --}}}
    end,

    -- 添加愿望单 
    -- local code = AccountManager:avatar_wish_add(id)
    -- id  = author_ui.modelid
    avatar_wish_add = function (self, id)
        --{{{
        return self.cluster.avatar.wish_add(id)
        --}}}
    end,

    -- local code = AccountManager:avatar_wish_rm(id)
    -- id  = author_ui.modelid
    avatar_wish_rm = function (self, id)
        --{{{
        return self.cluster.avatar.wish_rm(id)
        --}}}
    end,

    --}}}


    -- }}}


    -- }}}


    --{{{ 注销

    --注销帐号
    write_off = function (self, info)
        local account = self.account
        if not account then return ErrorCode.FAILED end 
        local Uin = account.Uin
        if not Uin then return ErrorCode.FAILED end 
        local code = self:remote_call('baseinfo', 'write_off', info)
        --{{{
        if code == ErrorCode.OK then 
            account:setuin(0)
            account:OnAccountDirty()
            --[[
            --setRoleInfo
            --删除一些东东
            self:save_to_file('current', {})
            self:delete_file('current')
            self:delete_file('history')
            self:delete_file('tmp1')
            self:delete_file(string.format('account_%d', Uin))
            local history = delegate(function ()
                local env = ClientMgr:getGameData("game_env")
                if env == 0 then return './data/history.fb' end 
                if env == 2 then return './data/history_debug2.fb' end 
                return string.format('./data/history_%d.fb', env)
            end )
            print('history = ', history)
            os.remove(string.format('./data/u%d.acc', Uin))
            os.remove(history)
            ]]
            local conn = self.conn
            --断开老链接
            conn:close()
            local chatpushconn = self.chatpushconn
            chatpushconn:close()
            --for i = 1, 3 do threadpool:wait(0.1) end 
        end 
        --}}}
        return code
    end,
    --检查账户是不是注销了.
    check_written_off = function (self)
        local account = self.account
        return account and account:check_written_off() or false
    end,
    --}}}

    -- {{{

    order_loop = function (self)
        --{{{
        while true do 
            pcall(function ()
                --{{{
                local account = self.account
                local order_info = account and account.order_info
                local order = order_info and order_info.order
                local OrderID = order and order.OrderID
                local OrderTime = order and order.OrderTime
                local order_notify_params = order_info.notify_params
                local now = self.now
                if type(OrderID) == 'number' and type(OrderTime) == 'number' and now - OrderTime >= 60 then 
                    --{{{
                    if type(order_notify_params)  == 'table' then 
                        local code = self:remote_call('shopsvr', 'order_notify', unpack(order_notify_params))
                        if code == ErrorCode.OK or code == ErrorCode.PRECHECK_ORDER_CANCEL or code == ErrorCode.PAY_VERIFY_FAILED then 
                            account.order_info = nil
                            return print('check order, notify order code = ', code)
                        end
                    end 

                    local code = self:remote_call('shopsvr', 'order_check', OrderID)
                    if code == ErrorCode.OK or code == ErrorCode.PRECHECK_ORDER_CANCEL or code == ErrorCode.PAY_VERIFY_FAILED then 
                        account.order_info = nil
                        return print('check order code = ', code)
                    end 

                    if now - OrderTime > 300 then 
                        account.order_info = nil
                        return print('check order timeout ', now - OrderTime, ' OrderID', OrderID)
                    end 

                    --}}}
                end 
                --}}}
            end )
            threadpool:wait(30)
        end 
        --}}}
    end,

    -- }}}

    --{{{ 历史帐号列表

    --[[
    local list = AccountManager:get_account_history_list()

    list look like {
        {
            Uin = 1111,
            NickName = 'xx',
        },
        {
            Uin = 2222,
            NickName = 'xx',
        },
        ...
    }
    ]]
    
    get_account_history_list = function (self)
        --{{{
        local map = {}
        local history = self:load_from_file('history')
        --ios
        if not history and ClientMgr.getAllAccountInfos then
            local all_accounts_json = ClientMgr:getAllAccountInfos()
            if all_accounts_json then
                local json = JSON:decode(all_accounts_json);
                if json then
                    if type(json) == 'table' then
                        history = {}
                        for i, v in ipairs (json) do
                            if type(v) == 'string' then
                                local data = JSON:decode(v);
                                table.insert(history, data.data)
                            end
                        end
                        self:save_to_file('history', history)
                    end
                end
            end
        end

        if type(history) == 'table' then 
            for i, v in ipairs (history) do 
                local Uin = type(v) == 'table' and v.Uin
                if Uin then 
                    map[Uin] = map[Uin] or delegate(function ()
                        --{{{ get nickname
                        local PasswdLength = v.Passwd and #v.Passwd or 0
                        local t = {Uin = Uin, Order = i, PasswdLength = PasswdLength}
                        local local_data = self:load_from_file('account_'..Uin)
                        local RoleInfo = local_data and local_data.mysql and local_data.mysql.Account and local_data.mysql.Account.RoleInfo
                        t.NickName = RoleInfo and RoleInfo.NickName or ''
                        return t
                        --}}}
                    end )
                end 
            end 
        end 
        local list = {}
        for k, v in pairs(map) do table.insert(list, v) end 
        table.sort(list, function (a, b) return a.Order > b.Order end )
        for i, v in ipairs (list) do v.Order = nil end 
        return list
        --}}}
    end,

    switch_account_by_history = function (self, Uin, Passwd)
        --{{{
        local history = self:load_from_file('history')

        Passwd = Passwd or delegate(function ()
            --{{{
            if type(history) == 'table' then 
                local n = #history
                for i = n, 1, -1 do
                    local v = history[i]
                    if type(v) == 'table' and v.Uin == Uin then 
                        return v.Passwd
                    end 
                end 
            end
            --}}}
        end )
        if type(Passwd) == 'string' then return self:setAccountPasswd(tostring(Uin), Passwd) end

        do --{{{ 
            if type(history) == 'table' then 
                local n = #history
                for i = n, 1, -1 do
                    local v = history[i]
                    if type(v) == 'table' and v.Uin == Uin and v.question then 
                        return self:question_login(Uin, v.question[1], v.question[2], true)
                    end 
                end
            end
        end --}}}

        -- try authinfo
        do --{{{ 
            if type(history) == 'table' then 
                local n = #history
                for i = n, 1, -1 do
                    local v = history[i]
                    if type(v) == 'table' and v.Uin == Uin and v.authinfo then 
                        return self:switchAccountByAuthInfo(v.authinfo)
                    end 
                end
            end 
        end --}}}

        return false, ErrorCode.ACCOUNT_PASSWD_NOT_OK 
        --}}}
    end,


    --}}}

    --local list = AccountManager:get_account_list()
    get_account_list = function (self)
        --{{{
        local map = {}
        do --{{{ 

            local history = self:load_from_file('history')
            if type(history) == 'table' then 
                for i, v in ipairs (history) do 
                    local Uin = type(v) == 'table' and v.Uin
                    if Uin then 
                        map[Uin] = true
                    end 
                end 
            end 
        end --}}}
        do --{{{ 

            local current = self:load_from_file('current')
            local Uin = current and current.Uin
            if type(Uin) == 'number' and Uin > 1000 then 
                map[Uin] = true
            end 
        end --}}}
        
        do --{{{ 
            local account = self.account 
            local Uin = account and account.Uin
            if type(Uin) == 'number' and Uin > 1000 then 
                map[Uin] = true
            end 
        end --}}}

        local list = {}
        for k, v in pairs(map) do table.insert(list, k) end 

        return list
        --}}}
    end,

    -- {{{  13 岁需求 

    --创建帐号的时候, 附带 生日信息 , 兼容以前的接口 requestModifyRole, 增加一个参数, 参数是生日信息


    -- 获取出生年月日
    -- local birthday = AccountManager:get_user_birthday()
    --[[{{{
        birthday look like {
                 year = 1980,
                 month = 12,
        } or nil
    --}}}]]
    get_user_birthday = function (self)
        --{{{
        local env = utils.env
        if env ~= 1 and env < 10 then return { year = 1980, month = 1} end 

        local account = self.account

        local person = account and account.leveldb and account.leveldb.encrypt and account.leveldb.encrypt.person

        return person and {
            year = person.year,
            month = person.month,
        } or nil
        --}}}
    end,

    -- 检查是否大于13 岁
    --[[{{{
    local true_or_fase = AccountManager:check_older_than_13()
    --}}}]]
    check_older_than_13 = function (self)
        --{{{
        local env = utils.env or 0 
        if env ~= 1 and env < 10 then return true end 

        local limit = ns_version and ns_version.hw_age or 13

        local birthday = self:get_user_birthday()
        if birthday then 
            local year = birthday.year
            local month = birthday.month

            local now = self.now
            local date = os.date('*t', now)

            return (date.year * 12 + date.month) - (year * 12 + month) >= limit * 12
        else
            return false
        end 
        --}}}
    end,

    -- 设置玩家生日 
    -- local code = AccountManager:set_user_birthday({ year = xxx, month = xxx})
    set_user_birthday = function (self, birthday)
        --{{{
        local env = utils.env
        if  env ~= 1 and env < 10 then return ErrorCode.OK end 
        local account = self.account
        if account then 
            print('set_user_birthday ', birthday)
            if type(birthday) == 'table' and type(birthday.year) == 'number' and type(birthday.month) == 'number' then 
                account.birthday = birthday
            else
                print('birthday 格式不对' )
            end 
            return self:data_update(true)
        end 
        return ErrorCode.FAILED
        --}}}
    end,

    -- }}}


    -- {{{ 开发者需求 developer
    -- {{{ 开发者商城
    --{{{ 获取商品列表
    -- local code, list = AccountManager:dev_mapstore_get_itemlist(Uin, MapID, Force)
    -- Uin如果是开发者的Uin, Uin是number或者字符串都ok
    -- MapID是地图ID, MapID是个字符串
    -- Force 强制刷新
    -- 这个接口首次使用的时候会有网络调用, 第二次取本地
    -- code == ErrorCode.OK表示成功, 其他错误码弹提示
    -- 返回的list 就是dev_mapstore_set_item_info塞过来的东东, 塞什么返回什么.
    --}}}
    dev_mapstore_get_itemlist = function (self, Uin, MapID, Force)
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        return self.cluster.developer.mapstore_get_itemlist(Uin, tostring(MapID), Force)
    end,

    --{{{ 设置商品列表
    -- local code = AccountManager:dev_mapstore_set_item_info(Uin, MapID, Info)
    -- Uin如果是开发者的Uin, Uin是number或者字符串都ok
    -- MapID是地图ID, MapID是个字符串
    -- 这个接口每次都会产生网络调用, 设置这个接口后, 可以使用 AccountManager:dev_mapstore_get_itemlist() 获取当前的商品列表刷新界面
    -- 添加商品和修改商品都使用这个接口.
    --[[{{{
        Info = {
            Name = 'xxx', --物品名称
            Desc = 'xxx', --物品描述
            ItemID = xxx,  -- 物品ID, 
            CostType = xxx, -- 货币类型 1 迷你币 2 迷你豆, 
            CostNum = xxx,  -- 物品价格, 单个加个
            Tag = 1,  -- 标签
        }
    }}}]]
    --}}}
    dev_mapstore_set_item_info = function (self, Uin, MapID, Info)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        return self.cluster.developer.mapstore_set_iteminfo(Uin, tostring(MapID), Info)
    end,
    --{{{ 批量设置商品接口 List 为设置商品Info的数组, 其他参数与设置商品接口意义一致
    -- local code = AccountManager:dev_mapstore_set_iteminfo_list(Uin, MapID, List)
    -- Uin如果是开发者的Uin, Uin是number或者字符串都ok
    -- MapID是地图ID, MapID是个字符串
    --[[{{{
        List = {
            {
                Name = 'xxx', --物品名称
                Desc = 'xxx', --物品描述
                ItemID = xxx,  -- 物品ID, 
                CostType = xxx, -- 货币类型 1 迷你币 2 迷你豆, 
                CostNum = xxx,  -- 物品价格, 单个加个
                Tag = xxx,  -- 标签
            },
            {
                Name = 'xxx', --物品名称
                Desc = 'xxx', --物品描述
                ItemID = xxx,  -- 物品ID, 
                CostType = xxx, -- 货币类型 1 迷你币 2 迷你豆, 
                CostNum = xxx,  -- 物品价格, 单个加个
                Tag = xxx,  -- 标签
            },
            ...
        }
    }}}]]
    --}}}
    dev_mapstore_set_iteminfo_list = function (self, Uin, MapID, List)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        local ret = {self.cluster.developer.mapstore_set_iteminfo_list(Uin, tostring(MapID), List)}
        if ret[1] ~= ErrorCode.OK then self:show_errormsg(ret[1]) end 
        return unpack(ret)
    end,

    --{{{删除商品
    -- local code = AccountManager:dev_mapstore_rm_iteminfo(Uin, MapID, Info)
    -- Uin如果是开发者的Uin, Uin是number或者字符串都ok
    -- MapID是地图ID, MapID是个字符串
    -- 这个接口每次都会产生网络调用, 设置这个接口后, 可以使用 AccountManager:dev_mapstore_get_itemlist() 获取当前的商品列表刷新界面
    --}}}
    dev_mapstore_rm_iteminfo = function (self, Uin, MapID, ItemID)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        return self.cluster.developer.mapstore_rm_iteminfo(Uin, tostring(MapID), ItemID)
    end,
    --{{{ 批量删除商品
    -- Uin如果是开发者的Uin, Uin是number或者字符串都ok
    -- MapID是地图ID, MapID是个字符串
    --ItemIDList为 ItemID的数组, 其他意义与删除商品接口意义一致
    --[[{{{
        ItemIDList = { ItemID1, ItemID2, ...}
    --}}}]]
    --}}}
    dev_mapstore_rm_iteminfo_list = function (self, Uin, MapID, ItemIDList)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        local ret = {self.cluster.developer.mapstore_rm_iteminfo_list(Uin, tostring(MapID), ItemIDList)}
        if ret[1] ~= ErrorCode.OK then self:show_errormsg(ret[1]) end 
        return unpack(ret)
    end,

    -- 开发者商城获取商品分组
    dev_mapstore_get_itemgroup_list = function (self, Uin, MapID, Force)
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        return self.cluster.developer.mapstore_get_itemgroup_list(Uin, tostring(MapID), Force)
    end,

    -- 开发者商城添加一个商品分组
    dev_mapstore_add_itemgroup = function (self, Uin, MapID, Info)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        return self.cluster.developer.mapstore_add_itemgroup(Uin, tostring(MapID), Info)
    end,
    
    -- 开发者商城添加商品分组列表
    dev_mapstore_set_itemgroup_list = function (self, Uin, MapID, List)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        local ret = {self.cluster.developer.mapstore_set_itemgroup_list(Uin, tostring(MapID), List)}
        if ret[1] ~= ErrorCode.OK then self:show_errormsg(ret[1]) end 
        return unpack(ret)
    end,

    -- 开发者商城移除某一个商品分组
    dev_mapstore_rm_itemgroup = function (self, Uin, MapID, ItemGroupID)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        return self.cluster.developer.mapstore_rm_itemgroup(Uin, tostring(MapID), ItemGroupID)
    end,
    
    -- 开发者商城移除某一些商品分组
    dev_mapstore_rm_itemgroup_list = function (self, Uin, MapID, ItemGroupList)
        --if 'test' then Uin = tonumber(MapID) % math.pow(2, 32) end 
        assert(Uin == tonumber(MapID) % math.pow(2, 32))
        local ret = {self.cluster.developer.mapstore_rm_itemgroup_list(Uin, tostring(MapID), ItemGroupList)}
        if ret[1] ~= ErrorCode.OK then self:show_errormsg(ret[1]) end 
        return unpack(ret)
    end,


    --[[{{{ 查询开发者商城是不是被锁定了, 锁定有几种原因, 1.地图取消分享了, 2.开发者降级了, 3.开发者被拉黑了,4.开发者被封号了.
    local code, islocked = AccountManager:dev_mapstore_check_locked(Uin, MapID, force)
    force为true代表去服务器获取最新的状态, force为false或者不填表示从客户端本地的cache获取是否锁定.
    --}}}]]
    dev_mapstore_check_locked = function (self, Uin, MapID, force)
        return self.cluster.developer.mapstore_check_locked(Uin, MapID, force)
    end,

    -- }}}

    -- {{{ 开发者内购

    --{{{ 玩家背包
    --[[{{{
    本接口首次获取需要网络, 以后不需要
    local code, list = AccountManager:dev_mapbag_get_itemlist(AuthorUin, MapID, Force)
    AuthorUin 是地图作者的ID
    MapID 是地图ID
    Force 强制刷新
    code是返回值, ErrorCode.OK表示成功.
    list = {
        {
            ItemID = xxx, --道具ID
            ItemNum = 123,  -- 道具数量
            ItemIdx = xxx, -- 客户端不可以不关注, 这个东东的设计目的是退单使用
            ItemIdxUsed = xxx, --客户端不可以不关注, 这个东东的设计目的是退单使用
        },
        {
            ItemID = xxx, --道具ID
            ItemNum = 123,  -- 道具数量
            ItemIdx = xxx, -- 客户端不可以不关注, 这个东东的设计目的是退单使用
            ItemIdxUsed = xxx, --客户端不可以不关注, 这个东东的设计目的是退单使用
        },
        ...
    }
    --}}}]]
    dev_mapbag_get_itemlist = function (self, AuthorUin, MapID, Force)
        --{{{
        return self.cluster.developer.mapbag_get_itemlist(AuthorUin, tostring(MapID), Force)
        --}}}
    end,
    -- 玩家内购 
    --[[{{{
        local code = AccountManager:dev_mapbag_buy_item(HostUin, AuthorUin, MapID, ItemID, ItemNum)
        HostUin --房主的Uin, 仅再联机的情况下填写, 否则填0即可 , 未来应该有规划房主有一定的收益的
        AuthorUin -- 地图作者的Uin, 用于计算地图作者的收益
        MapID -- 地图ID
        ItemID --道具ID, 这个ID要跟地图商城中的ID一致
        ItemNum -- 购买的道具数量
        code返回值, 如果成功返回ErrorCode.OK, 购买完成后可以使用  AccountManager:dev_mapbag_get_itemlist() 获取当前的商品列表
    --}}}]]
    
    dev_mapbag_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum, RoomID, extend_data)
        --{{{
        local code, other = self.cluster.developer.mapbag_buy_item(HostUin, AuthorUin, tostring(MapID), ItemID, ItemNum, RoomID, extend_data)
        if code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then 
            --{{{ 提示玩家家园多少级可以购买 提示都放显示层处理吧
            --[[
            local lv = DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel 
            local sid = t_ErrorCodeToString[code]
            if sid and lv then 
                local s = GetS(sid, lv)
                if s and s ~= '' then ShowGameTips(s, 3) end 
            end 
            ]]
            --}}}
        end 
        return code
        --}}}
    end,
    
    --玩家通过广告内购
     --[[{{{
        local code = AccountManager:dev_mapbag_dev_ad_buy_item(HostUin, AuthorUin, MapID, ItemID, ItemNum,ItemDesc)
        HostUin --房主的Uin, 仅再联机的情况下填写, 否则填0即可 , 未来应该有规划房主有一定的收益的
        AuthorUin -- 地图作者的Uin, 用于计算地图作者的收益
        MapID -- 地图ID
        ItemID --道具ID, 这个ID要跟地图商城中的ID一致
        ItemNum -- 购买的道具数量
        ItemDesc -- 购买的道具描述
        code返回值, 如果成功返回ErrorCode.OK, 购买完成后可以使用  AccountManager:dev_mapbag_get_itemlist() 获取当前的商品列表
    --}}}]]
    
    dev_mapbag_dev_ad_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum,ItemDesc, AD_PosID, RoomID, extend_data)
        --{{{
        local code, other = self.cluster.developer.mapbag_dev_ad_buy_item(HostUin, AuthorUin, tostring(MapID), ItemID, ItemNum, ItemDesc, AD_PosID, RoomID, extend_data)
        if code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then 
            --{{{ 提示玩家家园多少级可以购买 提示都放显示层处理吧
            --[[
            local lv = DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel 
            local sid = t_ErrorCodeToString[code]
            if sid and lv then 
                local s = GetS(sid, lv)
                if s and s ~= '' then ShowGameTips(s, 3) end 
            end 
            ]]
            --}}}
        end 
        return code
        --}}}
    end,

    --玩家通过广告内购
     --[[{{{
        local code = AccountManager:dev_mapbag_dev_ad_buy_item(HostUin, AuthorUin, MapID, ItemID, ItemNum,ItemDesc)
        HostUin --房主的Uin, 仅再联机的情况下填写, 否则填0即可 , 未来应该有规划房主有一定的收益的
        AuthorUin -- 地图作者的Uin, 用于计算地图作者的收益
        MapID -- 地图ID
        ItemID --道具ID, 这个ID要跟地图商城中的ID一致
        ItemNum -- 购买的道具数量
        ItemDesc -- 购买的道具描述
        code返回值, 如果成功返回ErrorCode.OK, 购买完成后可以使用  AccountManager:dev_mapbag_get_itemlist() 获取当前的商品列表
    --}}}]]
    
    dev_mapbag_dev_adpoint_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum,ItemDesc, RoomID, extend_data)
        --{{{
        local code, other = self.cluster.developer.mapbag_dev_adpoint_buy_item(HostUin, AuthorUin, tostring(MapID), ItemID, ItemNum, ItemDesc, RoomID, extend_data)
        if code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then 
            --{{{ 提示玩家家园多少级可以购买 提示都放显示层处理吧
            --[[
            local lv = DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel 
            local sid = t_ErrorCodeToString[code]
            if sid and lv then 
                local s = GetS(sid, lv)
                if s and s ~= '' then ShowGameTips(s, 3) end 
            end 
            ]]
            --}}}
        end 
        return code
        --}}}
    end,
    -- 玩家提取道具
    --[[{{{
        local code = AccountManager:dev_mapbag_consume_item(HostUin, AuthorUin, MapID, ItemID, ItemNum)
        HostUin --房主的Uin, 仅再联机的情况下填写, 否则填0即可 , 未来应该有规划房主有一定的收益的
        AuthorUin -- 地图作者的Uin, 用于计算地图作者的收益
        MapID -- 地图ID
        ItemID --道具ID, 这个ID要跟地图商城中的ID一致
        ItemNum -- 购买的道具数量
        code返回值, 如果成功返回ErrorCode.OK, 购买完成后可以使用  AccountManager:dev_mapbag_get_itemlist() 获取当前的商品列表
    --}}}]]
    dev_mapbag_consume_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum)
        --{{{
        return self.cluster.developer.mapbag_consume_item(HostUin, AuthorUin, tostring(MapID), ItemID, ItemNum)
        --}}}
    end,

    --}}}

    -- }}}


    --{{{ 开发者信息
    --[[{{{
    local code, info, cfg = AccountManager:dev_developer_info(Uin)
    info = {
        Level = xxx,
        Version = xx,
    }
    cfg = {  --意义参见 env1\bin\hot_update\def\Developer.xlsx
        CommissionNum = 0.2, 
		RateMiniCoinAppMarket = 0.55, 
		Level = 1, 
		LimitMapStoreItemMiniBeanPrice = 99, 
		RateMiniCoinMoneyBack = 0.1, 
		RateMiniBeanMoneyBack = 0.1, 
		RateMiniCoinMiniW = 0.1, 
		DeltaArchiveNum = 10, 
		LimitMapStoreItemMiniCoinPrice = 20, 
		RateMiniCoinToMoney = 20, 
		Rank = 0, 
		RateMiniBeanAppMarket = 0.55, 
		LimitMapStoreItem = 4
    },
    --}}}]]

    dev_developer_info = function (self, Uin)
        --{{{
        print('dev_developer_infodev_developer_info')
        if self.query_developer_flag then
            return ErrorCode.PRECHECK_SLOWDOWN_PLEASE
        end
        self.query_developer_flag = true
        local ret = {self.cluster.developer.developer_info(Uin)}
        print('dev_developer_info ret=',ret)
        self.query_developer_flag = false
        return unpack(ret)
        --}}}
    end,
    --}}}

    

    -- }}}


    --{{{ 实名认证的新规则 by 海康
    --
    realname_check_loop = function (self)
        --{{{
        local ApiID = LuaInterface:getApiId()
        local CltVersion = LuaInterface:getCltVersion()


        local env = utils.env
        do --{{{ 
            local Config = loadwwwcache('res.Config')
            local RealName = Config and Config.RealName
            if not RealName then return false end 
            local closeenv = RealName.closeenv
            closeenv = tostring(closeenv)
            if closeenv ~= '' and closeenv ~= 'nil' then 
                local l = utils.split(closeenv, ',')
                for i, v in ipairs (l) do 
                    if tostring(env) == v then 
                        print(' 当前环境不开启realname_loop env = ', env, ' ', v)
                        return false
                    end 
                end 
            end 
            if env == 1 then 
                local in_whitelist = false
                do --{{{ 
                    local current = container and  container:load_from_file('current')
                    local Uin = current and current.Uin or 0
                    if Uin and Uin > 1000 then 
                        local uinlist = RealName.uinlist
                        uinlist = tostring(uinlist)
                        if uinlist ~= '' and uinlist ~= 'nil' then 
                            local l = utils.split(uinlist, ',')
                            for i, v in ipairs (l) do 
                                if tostring(Uin) == v then 
                                    print('命中了uin白名单')
                                    in_whitelist = true
                                    break
                                end 
                            end 
                        end 
                    end
                end --}}}
                if in_whitelist == false then return false end 
            end 

        end --}}}

        if env == 1 and ApiID == 999 then return true end  --测试用
        if ApiID >= 100 then return false end 
        if CltVersion <= 30 * 256 + 3 then return false end 
        return true
        --}}}
    end,

    realname_check_in_limit_time = function (self)
        --{{{
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        if not RealName then return false end 
        local in_time = false
        local timeout = 0
        do --{{{ 
            local now = threadpool:now()
            local date = os.date('*t', now)
            local hour = date.hour
            local min = date.min
            local timelist = RealName.timelist
            for i, v in ipairs (timelist) do 
                if hour * 60 + min >= v[1]  and hour * 60 + min <= v[2] then 
                    in_time = true
                    timeout = ((hour * 60 + min) - v[1]) * 60
                    break
                end 
            end 
        end --}}}
        if in_time == false then return false end 
        return true, timeout
        --}}}
    end,

    realname_check_age = function (self)
        --{{{
        local Config = loadwwwcache('res.Config')
        local RealName = Config and Config.RealName
        if not RealName then return ErrorCode.OK, 'no_such_cfg' end 
        local account = self.account
        local leveldb = account and account.leveldb
        if not leveldb then 
            local current = container:load_from_file('current')
            local Uin = current and current.Uin
            if type(Uin) ~= 'number' or Uin < 1000 then return ErrorCode.OK, 'no_local_data' end 
            local local_data = container:load_from_file('account_'..Uin)
            leveldb = local_data.leveldb
        end 
        local idcard_info = leveldb and leveldb.idcard 
        local age = 0
        if type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
            age = idcard_info.age or 0
            if age >= RealName.age then 
                return ErrorCode.OK, 'age_ok'
            else
                return ErrorCode.FAILED, 'age_nok'
            end 
        else
            return ErrorCode.FAILED, 'not_auth_yet' 
        end
        return ErrorCode.OK, 'ok'
        --}}}
    end,
    realname_get_age = function (self)
        --{{{
        local account = self.account
        local leveldb = account and account.leveldb
        local Uin = account and account.Uin
        if not leveldb then 
            local current = container:load_from_file('current')
            Uin = current and current.Uin
            if type(Uin) ~= 'number' or Uin < 1000 then return ErrorCode.FAILED end 
            local local_data = container:load_from_file('account_'..Uin)
            leveldb = local_data.leveldb
        end 
        if type(Uin) ~= 'number' or Uin < 1000 then return ErrorCode.FAILED end 

        local idcard_info = leveldb and leveldb.idcard 
        local age = 0
        if type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
            age = idcard_info.age or 0
            return ErrorCode.OK, {Uin = Uin, age = age, status = 'authed'}
        else
            return ErrorCode.OK, {Uin = Uin, status = 'not_auth_yet'}
        end
        return ErrorCode.FAILED
        --}}}
    end,

    --}}}


    -- ar 二起码领取礼物 {{{

    -- local code, result = AccountManager:ar_cdkey( cdkey )
    -- [[{{{
    --      code : ErrorCode.OK or 其他错误吗
    --      result : {
    --          itemlist = { --cdkey里面包含的item列表
    --              {ItemID, ItemNum},
    --              {ItemID, ItemNum},
    --          },
    --          skinlist = { -- 解锁蓝龙或者红龙时, 是不是会解锁变色龙, 如果解锁变色龙,那么 skinlist 里面会有解锁的变色龙的SkinID,当前逻辑, skinlist如果解锁的话,应该只有一个
    --              SkinID,
    --              SkinID,
    --          },
    --      }
    -- }}}]]
    ar_cdkey = function (self, cdkey)
        --{{{
        local code, cdkeytype, list = self:remote_call('shopsvr', 'ar_cdkey', cdkey)
        if code == ErrorCode.OK then 
            local ret = { }
            --{{{ 发送 postUseStash事件
            local result = self:ctxpop('cdkey.result')
            if result then ret.itemlist = result end 
            --}}}

            do --{{{ 
                local skinlist = self:ctxpop('cdkey.skinlist')
                if skinlist then 
                    ret.skinlist = skinlist
                end 
            end --}}}

            print('ar_cdkey code:', code, ' ret:', ret)
            return code, ret
        else
            print('ar_cdkey code:', code)
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return code
        end 
        --}}}

    end,

    -- }}}



    --[[{{{ 

    提供一个是否能浇水的接口, 如果能浇水,那么显示水滴, 如果不行, 就不显示
    local true_or_false = AccountManager:can_water(Uin)
    如果Uin等于当前玩家的Uin,那么返回能不能给自己浇水.
    如果Uin是其他玩家的Uin,那么返回能不到给好友浇水.

    --}}}]]
    can_water = function (self, Uin)
        local account = self.account
        if not account then return false end 
        if not Uin or Uin == account.Uin then 
            --看看能不能给自己浇水
            return account:precheck('water_self') == ErrorCode.OK
        else
            --看看能不能给好友浇水
            return account:precheck('water_other', Uin) == ErrorCode.OK
        end 
    end,

    can_bug = function (self, Uin)
        local account = self.account
        if not account then return false end 
        if not Uin or Uin == account.Uin then 
            --看看能不能给自己浇水
            return false
        else
            --看看能不能给好友浇水
            return account:precheck('bug_other', Uin) == ErrorCode.OK
        end 
    end,

    --}}}

    --}}}

    -- 获取安全登录验证状态
    getloginsafeverify = function (self)
        if self.account and self.account.leveldb and self.account.leveldb.isloginsafeverify then
            return self.account.leveldb.isloginsafeverify
        end
        return false
    end,
    -- 获取地图分享短信是否需要验证 返回true 需要验证 
    get_uploadmap_flag = function (self)
        local DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget'
        if self.account and self.account.leveldb and self.account.leveldb.uploadmap_sms then
            for k,v in pairs(self.account.leveldb.uploadmap_sms) do
                if v.DeviceID == DeviceID and (threadpool:now() - v.time) < 86400 * 180 then
                    return false
                end
            end
        end
        return true
    end,
    -- 设置安全登录验证状态
    setloginsafeverify = function (self, state)
        return self:remote_call('baseinfo', 'set_loginsafeverify', state)
    end,
    --设置登录设备id
    setDeviceID = function (self, DeviceID)
        if self.account then
            return self:remote_call('baseinfo', 'set_DeviceID', DeviceID)
        end
    end,

    --设置游客模式
    set_guest = function (self, flag)
        return self:remote_call('baseinfo', 'set_guest', flag)
    end,

    --绑定第三方
    bindopenid = function (self, type, openid)
        return self:remote_call('baseinfo', 'bindopenid', type, openid)
    end,

    --设置游客模式
    unbindopenid = function (self, uin, type, openid)
        return self:remote_call('baseinfo', 'unbindopenid', uin, type, openid)
    end,

    --是否绑定过
    isbindopenid = function (self, type)
        if false == AccountManager:isLogin() then
            return false
        end
        local openid = self.account and self.account.leveldb and self.account.leveldb.openid
        if openid and openid[type] and #openid[type] > 0 then
            return true
        end
        return false
    end,
    --当前缓存的账号绑定了qq
    is_bind_qq = function (self)
        local current = AccountManager:load_from_file('current')
        if current.authinfo and current.authinfo.openid_type and 'qq' == current.authinfo.openid_type then
            return true
        end
        return false
    end,
    --当前缓存的账号绑定了微信
    is_bind_wechat = function (self)
        local current = AccountManager:load_from_file('current')
        if current.authinfo and current.authinfo.openid_type and 'wechat' == current.authinfo.openid_type then
            return true
        end
        return false
    end,
    -- 绑定unionid
    bind_unionid = function (self, info)
        local account = self.account
        local Uin = account.Uin
        if (not info.code) and (not info.access_token) then
            return ErrorCode.FAILED, 'is no code or access_token'
        end
        info.uin = Uin
        info.bind = 1
        local ret = self:http_login('login', 'bind_openid', info)
        if ret and ret.code == 0 then
            self:data_update(true)
            ret.code = 'OK'
        end
        return ret
    end,
    -- 解绑unionid
    unbind_unionid = function (self, info)
        local account = self.account
        local Uin = account.Uin
        if (not info.code) and (not info.access_token) then
            return ErrorCode.FAILED, 'is no code or access_token'
        end
        info.uin = Uin
        info.bind = 0
        local ret =  self:http_login('login', 'bind_openid', info)
        if ret and ret.code == 0 then
            self:data_update(true)
            ret.code = 'OK'
        end
        return ret
    end,
    -- unionid 登录
    -- switch 是否切换账号
    unionid_login = function (self, info, switch)
        --return self:http_login('login', 'openid_login', {appid=appid,code=code,token=token })
        local first_login = nil
        local ret = {}
        if info and info.appid then
            ret = self:http_login('login', 'openid_login', info)
            if ret and ret.code == 'OK' then
                container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                if ret.baseinfo.RoleInfo.NickName and '' == ret.baseinfo.RoleInfo.NickName then
                    first_login = 'first_login'
                end
                local history = self:load_from_file('history')
                if history then
                    table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                    self:save_to_file('history', history)
                else
                    history = {}
                    table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                    self:save_to_file('history', history)
                end
            else
                return false,ret and ret.msg,ret and ret.code
            end
        else
            local current = self:load_from_file('current')
            local Uin = current and current.Uin
            local token = current and current.authinfo and current.authinfo.token
            local appid = current and current.authinfo and current.authinfo.appid
            if (not Uin) and (not token) and (not appid) then
                return false,ret.msg,ret.code
            end

            local info_token = {
                appid = appid,
                token = token,
                source = 3,
            }
            ret = self:http_login('login', 'openid_login', info_token)
            if ret and ret.code == 'OK' then
                container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                if ret.baseinfo.RoleInfo.NickName and '' == ret.baseinfo.RoleInfo.NickName then
                    first_login = 'first_login'
                end
                local history = self:load_from_file('history')
                local history = self:load_from_file('history')
                if history then
                    table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                    self:save_to_file('history', history)
                else
                    history = {}
                    table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                    self:save_to_file('history', history)
                end
            else
                return false,ret and ret.msg,ret and ret.code
            end
        end
        --end

        local enter_ret = ErrorCode.FAILED
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo,first_login)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            self.account:flush()
            if ReportMgr and ReportMgr.setLoginType then
                ReportMgr:setLoginType(tostring(ret.authinfo and ret.authinfo.openid_type))
            end
        else
            if ReportMgr and ReportMgr.setLoginType then
                ReportMgr:setLoginType("")
            end
            return false,'进入游戏失败',enter_ret
        end
        return enter_ret,first_login
    end,

    --注册绑定并登录
    unionid_reg_bind_login = function(self, info, switch)
        local ret = self:http_login('login', 'reg_bind_login', info)
        if ret and ret.code == 'OK' then
            container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
        else
            return false,ret.msg
        end

        local enter_ret = ErrorCode.FAILED
        local first_login = nil
        ret.authinfo.isnewuser = true
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo,true)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            first_login = 'first_login'
            self.account:flush()
        else
            enter_ret = false
        end
        return enter_ret,first_login
    end,
    --绑定并登录
    unionid_bind_login = function(self, info, switch)
        local ret = self:http_login('login', 'openid_bind_login', info)
        if ret and ret.code == 'OK' then
            container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
        else
            return false,ret.msg
        end

        local enter_ret = ErrorCode.FAILED
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            self.account:flush()
        else
            return false,'进入游戏失败'
        end
        return enter_ret
    end,
    --注册绑定并登录快手
    unionid_reg_bind_login_kuaishou = function(self, info, switch)
        print('unionid_reg_bind_login_kuaishou', ret)
        local ret = self:http_login('login', 'reg_bind_login_kuaishou', info)
        if ret then
            if ret.code == 'OK' then
                container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
            else
                return false,ret.msg
            end
        else
            return false
        end

        local enter_ret = ErrorCode.FAILED
        local first_login = nil
        ret.authinfo.isnewuser = true
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo,true)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            first_login = 'first_login'
            self.account:flush()
        else
            enter_ret = false
        end
        return enter_ret,first_login
    end,
    --绑定并登录快手
    unionid_bind_login_kuaishou = function(self, info, switch)
        local ret = self:http_login('login', 'openid_bind_login_kuaishou', info)
        print('unionid_bind_login_kuaishou', ret)
        if ret then
            if ret.code == 'OK' then
                container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
            else
                return false,ret.msg
            end
        else
            return false
        end

        local enter_ret = ErrorCode.FAILED
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            self.account:flush()
        else
            return false,'进入游戏失败'
        end
        return enter_ret
    end,
    -- unionid 登录
    -- switch 是否切换账号
    unionid_login_kuaishou = function (self, info, switch)
        --return self:http_login('login', 'openid_login', {appid=appid,code=code,token=token })
        local first_login = nil
        local ret = {}
        local selfswitch = false    -- 当前账号重新切换账号
        --print('unionid_login_kuaishou', switch, info, self:load_from_file('current'))
        if switch then
            local current = self:load_from_file('current')
            local Uin = current and current.Uin
            local authinfo = current and current.authinfo
            if info and info.Uin and Uin and Uin == info.Uin and authinfo then
                selfswitch = true
            end
        end

        if not selfswitch then
            ret = self:http_login('login', 'openid_login_kuaishou', info)
            print('unionid_login_kuaishou', ret)
            if ret then
                if ret.code == 'OK' then
                    container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                    if ret.baseinfo.RoleInfo.NickName and '' == ret.baseinfo.RoleInfo.NickName then
                        first_login = 'first_login'
                    end
                    local history = self:load_from_file('history')
                    if history then
                        table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                        self:save_to_file('history', history)
                    else
                        history = {}
                        table.insert(history,{Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
                        self:save_to_file('history', history)
                    end
                else
                    return false,ret and ret.msg,ret and ret.code
                end
            else
                return false
            end
        else
            local current = self:load_from_file('current')
            ret.authinfo = current.authinfo
        end

        local enter_ret = ErrorCode.FAILED
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo,first_login)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            self.account:flush()
            if ReportMgr and ReportMgr.setLoginType then
                ReportMgr:setLoginType(tostring(ret.authinfo and ret.authinfo.openid_type))
            end
        else
            if ReportMgr and ReportMgr.setLoginType then
                ReportMgr:setLoginType("")
            end
            return false,'进入游戏失败',enter_ret
        end
        return enter_ret,first_login
    end,
    -- 绑定unionid
    bind_unionid_kuaishou = function (self, info)
        local account = self.account
        local Uin = account.Uin
        if (not info.game_id) and (not info.game_token) then
            return { code = ErrorCode.FAILED, msg = 'is no game_id or game_token' }
        end
        info.uin = Uin
        info.bind = 1
        local ret = self:http_login('login', 'bind_openid_kuaishou', info)
        print('bind_unionid_kuaishou', ret)
        if ret and ret.code == 0 then
            self:data_update(true)
        end
        return ret
    end,
    --设置单机RoleInfo
    loadSingleRoleInfo = function (self, roleinfo)
        if roleinfo and self.account and self.account.Account then
            self.account.Account.RoleInfo = roleinfo
        end
    end,
    --绑定并登录抖音云游戏
    unionid_bind_login_dycloud = function(self, info)
        local ret = self:http_login_post('login', 'unionid_bind_login_dycloud', info)
        print('unionid_bind_login_dycloud', ret)
        if ret then
            if ret.code == 'OK' then
                container:save_to_file('current', {Uin = ret.baseinfo.Uin, authinfo = ret.authinfo})
            else
                return false,ret.msg
            end
        else
            return false
        end

        local enter_ret = ErrorCode.FAILED
        if switch then
            enter_ret = self:switchAccountByAuthInfo_reg(ret.authinfo)
        else
            enter_ret = self:requestEnterGameWithAuthInfo(ret.authinfo)
        end
        if ErrorCode.OK == enter_ret then
            enter_ret = true
            self.account:flush()
        else
            return false,'进入游戏失败'
        end
        return enter_ret
    end,

}, class.ManagerBase) -- AccountManager


class.define('HomeChestMgr', {
    --{{{
    --{{{
    origin = nil, --原c++版本的HomeChestMgr
    service = nil, -- 服务函数
    account = { get = function (self) return self.service.AccountManager.account end, },
    Chest = { get = function (self) return self.account.Chest end, },
    --}}}
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin

        --监听好友事件
        service:listento('chest', function (method, version_info, ...)
            --{{{
            local account = self.account
            local conn = self.conn
            --等rpc完了 {{{
            while conn.is_doing_rpc do threadpool:wait(1) end 
            --}}}

            --版本号一致吗?? 如果数据版本号一致, 说明函数执行的前提是ok的 {{{
            local local_version_info = account:version_info()
            local same = true
            for i, v in ipairs (local_version_info) do 
                if v ~= version_info[i] then 
                    same = false
                end 
            end 
            if not same then 
                -- do nothing, 执行的前提都不存在, 不需要执行, 等客户端下次有网络请求的时候,自然会把最新的数据拉下来
                return
            end 
            --}}}
            --没有在rpc,并且 函数执行前提是ok的... {{{
            local code = account:precheck(method, ...)
            if code ~= ErrorCode.OK then return end 
            pcall(account[method], account, ...)
            --}}}

            --}}}
        end )

        threadpool:work(function () self:loop() end )
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.origin = nil
        self.client = nil
        self.valid = false
        --}}}
    end,
    -- for client ui {{{

    -- get info {{{
    --[[{{{
    struct ChestTreeInfo{
    int exp
    int level
    int water
    int chestNum
    int isLevelUp
    int addLevel
    }
    --}}}]]
    getSelfChestTreeInfo = function (self)
        --{{{
        local Chest = self.Chest
        local ChestTreeInfo = Chest.ChestTreeInfo
        return {
            exp = ChestTreeInfo.Exp,
            level = ChestTreeInfo.Level,
            water = ChestTreeInfo.Water,
            chestNum = ChestTreeInfo.ChestNum,
            isLevelUp = ChestTreeInfo.IsLevelUp,
            addLevel = ChestTreeInfo.AddLevel,
        }
        --}}}
    end,

    afterGotChestTreeLevelUpBonus = function (self)
        --{{{
        print('升级之后')
        local Chest = self.Chest
        local ChestTreeInfo = Chest and Chest.ChestTreeInfo
        if ChestTreeInfo then 
            ChestTreeInfo.AddLevel = 0
            ChestTreeInfo.IsLevelUp = 0
        end 
        print('升级之后', self:getSelfChestTreeInfo())
        --}}}
    end,

    getSelfChestTreeLevel = function (self)
        --{{{
        local Chest = self.Chest
        return Chest and Chest.ChestTreeInfo and Chest.ChestTreeInfo.Level or 0
        --}}}
    end,

    getChestInfosNum = function (self)
        --{{{
        local Chest = self.Chest
        local ChestTreeInfo = Chest.ChestTreeInfo
        return ChestTreeInfo.ChestNum
        --}}}
    end,
    --[[{{{
    struct ChestInfo
    {
    int type
    int time
    int state
    }
    }}}]]
    getChestInfo = function (self, idx)
        --{{{
        idx = idx + 1 --转换位lua的数组index
        local cache = self.cache
        cache.Chest = cache.Chest or {}
        if not cache.Chest.ChestInfo then 
            local Chest = self.Chest
            local ChestTreeInfo = Chest.ChestTreeInfo
            local ChestNum = ChestTreeInfo.ChestNum
            local info = {}
            for i = 1, ChestNum do
                info[i] = {
                    type = ChestTreeInfo.ChestInfo[i].Type,
                    time = ChestTreeInfo.ChestInfo[i].Time,
                    state = ChestTreeInfo.ChestInfo[i].Status,
                }
            end 
            cache.Chest.ChestInfo = info
            print('cache ChestInfo for client')
        end 
        return cache.Chest.ChestInfo[idx] 
        --}}}
    end,
    getVisitInfosNum = function (self)
        --{{{
        local Chest = self.Chest
        local ChestTreeInfo = Chest.ChestTreeInfo
        local VisitLog = ChestTreeInfo.VisitLog
        return VisitLog.VisitNum
        --}}}
    end,
    --[[{{{
    struct VisitInfo
    {
    int uin
    char model
    char skin
    std::string nickName
    int action
    }
    --}}}]]
    getVisitInfo = function (self, idx)
        --{{{
        idx = idx + 1
        local Chest = self.Chest
        local ChestTreeInfo = Chest.ChestTreeInfo
        local VisitLog = ChestTreeInfo.VisitLog
        local VisitInfo = VisitLog.VisitInfo
        if VisitInfo then 
            local info = VisitInfo[idx]
            if info then 
                return {
                    uin = info.Buddy.Uin,
                    model = info.Buddy.RoleInfo.Model,
                    skin = info.Buddy.RoleInfo.SkinID,
                    nickName = info.Buddy.RoleInfo.NickName,
                    action = info.Action,
                }
            end 
        end 
        --}}}
    end,

    getBuddyChestTreeLevel = function (self)
        --{{{
        local cache = self.eventcache['postVisitBuddyChest']
        return cache and cache.ChestTreeLevel or 0
        --}}}
    end,
    getBuddyChestTreeExp = function (self)
        --{{{
        local cache = self.eventcache['postVisitBuddyChest']
        return cache and cache.info and cache.info.exp or 0
        --}}}
    end,

    --[[{{{
    struct ChestGiftInfo
    {
    int type
    int minibean
    int exp
    } 
    --}}}]]

    getChestGiftInfo = function (self)
        --{{{
        local eventcache = self.eventcache
        local cache = eventcache['postOpenChest']
        local const = self.const
        if cache then 
            local Type = cache.Type
            local ItemList = cache.ItemList
            local MiniBean = 0
            local Exp = 0
            for i, v in ipairs (ItemList) do 
                if v.ItemID == const.ITEM_ID_MINI_BEAN then 
                    MiniBean = MiniBean + v.ItemNum
                end 
                if v.ItemID == const.ITEM_ID_TREE_EXP then 
                    Exp = Exp + v.ItemNum
                end 
            end 
            return {
                type = Type,
                minibean = MiniBean,
                exp = Exp,
            }
        end 
        --}}}
    end,

    getChestGiftItemsNum = function (self)
        --{{{
        local eventcache = self.eventcache
        local cache = eventcache['postOpenChest']
        local const = self.const
        if cache then 
            local Num = 0
            local ItemList = cache.ItemList
            for i, v in ipairs (ItemList) do 
                if v.ItemID ~= const.ITEM_ID_MINI_BEAN and v.ItemID ~= const.ITEM_ID_TREE_EXP then 
                    Num = Num + 1
                end 
            end 
            return Num
        end 
        return 0
        --}}}
    end,
    --[[{{{
    struct ChestGiftItem
    {
    int itemID
    int num
    }
    --}}}]]
    getChestGiftItem = function (self, index)
        --{{{
        index = index + 1
        local eventcache = self.eventcache
        local cache = eventcache['postOpenChest']
        local const = self.const
        if cache then 
            local Num = 0
            local ItemList = cache.ItemList
            for i, v in ipairs (ItemList) do 
                if v.ItemID ~= const.ITEM_ID_MINI_BEAN and v.ItemID ~= const.ITEM_ID_TREE_EXP then 
                    Num = Num + 1
                    if Num == index then 
                        return {
                            itemID = v.ItemID,
                            num = v.ItemNum,
                        }
                    end 
                end 
            end 
        end 
        return nil
        --}}}
    end,

    -- }}}


    requestChestTreeReq = function (self, Uin)
        --{{{
        local account = self.account
        if Uin == account.Uin then 
            local code = self:remote_call('homesvr', 'chest_update')
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
        else
            print('刷新好友的 chest tree ')
            --if account:isBuddy(Uin) then 
            local PreBuddyChestTreeLevel = self:getBuddyChestTreeLevel()
            local code, ChestTreeLevel, extrainfo  = self:remote_call('homesvr', 'chest_visit', Uin)
            print('chest_visit code = ', code, 'ChestTreeLevel = ', ChestTreeLevel, ' PreBuddyChestTreeLevel = ', PreBuddyChestTreeLevel)
            if code == ErrorCode.OK then 
                local BuddyDetail = account:getBuddyDetailByUin(Uin)
                if BuddyDetail then 
                    local chest = BuddyDetail.chest
                    chest.ChestTreeLevel = ChestTreeLevel
                end 
                self.eventcache['postVisitBuddyChest'] = { Uin = Uin, ChestTreeLevel = ChestTreeLevel, info = extrainfo}
                self:trigger('postVisitBuddyChest', PreBuddyChestTreeLevel, Uin)
            else
                self:trigger('postVisitBuddyChest', 0, 0)
            end 
            --end 
            --刷好友的
        end 
        --}}}
        --HomeChestMgr:requestChestTreeReq(6089946)=>nil
    end,
    --[[{{{
    CHEST_OP_OPEN = 1,     /* 开启成长 */
    CHEST_OP_SPEED = 2,    /* 加速成长 */
    CHEST_OP_GIFT = 3,     /* 获取奖励 */
    CHEST_OP_TEN_GIFT = 4,     /* 获取10次奖励 */
    }}}]]
    requestChestReq = function (self, optype, pos)
        --{{{
        print('XXXXXXXXXXX ', optype)
        local const = self.const
        local code = ErrorCode.FAILED
        if optype == const.CHEST_OP_OPEN then 
            --开启成长
            code = self:remote_call('homesvr', 'chest_open', pos)
            --if code == ErrorCode.OK then self:trigger('postUpdateChestTree', 1) end 
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
        elseif optype == const.CHEST_OP_SPEED then
            --HomeChestMgr:requestChestReq(2,1)=true
            --加速成长
            code = self:remote_call('homesvr', 'chest_speedup', pos)
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
            if code == ErrorCode.OK then 
                self.eventcache['postOpenChest'] = self.account:ctxpop('chest.lot'),
                self:trigger('postOpenChest', optype) 
                --self:trigger('postUpdateChestTree', 1)
            end 

        elseif optype == const.CHEST_OP_GIFT then
            --抽奖
            code = self:remote_call('homesvr', 'chest_lot_one', pos)
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
            if code == ErrorCode.OK then 
                self.eventcache['postOpenChest'] = self.account:ctxpop('chest.lot'),
                self:trigger('postOpenChest', optype) 
                --self:trigger('postUpdateChestTree', 1)
            end 
        elseif optype == const.CHEST_OP_TEN_GIFT then
            --十连抽
            code = self:remote_call('homesvr', 'chest_lot_ten')
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
            if code == ErrorCode.OK then 
                local cache = self.account:ctxpop('chest.lot')
                --合并
                local m = {}
                for i, v in ipairs (cache.ItemList) do 
                    m[v.ItemID] = (m[v.ItemID] or 0) + v.ItemNum
                end 
                local hebing = {}
                for k, v in pairs(m) do
                    table.insert(hebing,{ItemID = k, ItemNum = v})
                end 
                cache.ItemList = hebing
                self.eventcache['postOpenChest'] = cache
                self:trigger('postOpenChest', optype) 
                --  self:trigger('postUpdateChestTree', 1)
            end 
        else
            assert(false)
        end 
        return code == ErrorCode.OK
        --}}}
    end,
    --[[{{{
        
    enum tagCHEST_TREE_ACTION
    {
    CHEST_TREE_ACTION_WATER_SELF_ADD = 1,   /* 给自己浇水 */
    CHEST_TREE_ACTION_WATER_OTHER_ADD = 2,  /* 给别人浇水 */
    CHEST_TREE_ACTION_WATER_FULL = 3,   /* 饱满 */
    CHEST_TREE_ACTION_WATER_POOR = 4,   /* 缺水 */
    CHEST_TREE_ACTION_BUG = 5,  /* 除虫 */
    CHEST_TREE_ACTION_LEVEL_UP = 6,     /* 升级 */
    }
    }}}]]
    requestActionReq = function (self, Uin, action)
        --{{{
        local const = self.const
        local code = ErrorCode.FAILED
        if action == const.CHEST_TREE_ACTION_WATER_SELF_ADD  then 
            --给自己浇水
            code, seed, info = self:remote_call('homesvr', 'water_self')
            self:trigger('postUpdateChestTree', code == ErrorCode.OK and 1 or code)
            --if code == ErrorCode.OK then self:trigger('postUpdateChestTree', 1) end
        elseif action == const.CHEST_TREE_ACTION_WATER_OTHER_ADD then
            --给别人浇水
            code, seed, info = self:remote_call('homesvr', 'water_other', Uin)

            if code == ErrorCode.OK then --{{{
                --抓虫子ok了
                local account = self.account
                local BuddyDetail = account:getBuddyDetailByUin(Uin)
                if BuddyDetail and BuddyDetail.chest then 
                    BuddyDetail.chest.water = BuddyDetail.chest.water - 1
                    self:trigger('postVisitBuddyChest', BuddyDetail.chest.ChestTreeLevel, Uin)
                end 
            else
                --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            end 
            --}}}
            --if code == ErrorCode.OK then self:trigger('postUpdateChestTree', 1) end 
        elseif action == const.CHEST_TREE_ACTION_WATER_FULL then
            assert(false)
        elseif action == const.CHEST_TREE_ACTION_WATER_POOR then
            assert(false)
        elseif action == const.CHEST_TREE_ACTION_BUG then
            --给别人抓虫子
            code, seed, info = self:remote_call('homesvr', 'bug_other', Uin)
            if code == ErrorCode.OK then --{{{
                --抓虫子ok了
                local account = self.account
                local BuddyDetail = account:getBuddyDetailByUin(Uin)
                if BuddyDetail and BuddyDetail.chest then 
                    BuddyDetail.chest.worms = BuddyDetail.chest.worms - 1
                    self:trigger('postVisitBuddyChest', BuddyDetail.chest.ChestTreeLevel, Uin)
                end 
                
            else
                --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            end 
            --}}}

            --if code == ErrorCode.OK then self:trigger('postUpdateChestTree', 1) end 
        elseif action == const.CHEST_TREE_ACTION_LEVEL_UP then
            assert(false)
        else
            assert(false)
        end 
        return code and ErrorCode.OK == code or false, info
        --}}}
    end,

    -- for client ui }}}
    --}}}
}, class.ManagerBase)

--一个与c++的BuddyInfo一一对应的东东
class.define('BuddyInfo', {
    --{{{
    --{{{
    m_model = 1,
    m_skinModel = 0,
    m_nickname = "",
    m_worldnum = 0,
    m_uin = 0,
    m_viplevel = 0,
    m_diamond = 0,
    m_flower = 0,
    m_credit = 0,
    m_achievementscore = 0,
    --}}}
    constructor = function (self, info)
        --{{{
        if info then 
            --{{{
            self.m_model = info.RoleInfo.Model
            self.m_skinModel = info.RoleInfo.SkinID
            self.m_nickname = info.RoleInfo.NickName
            self.m_worldnum = 0
            self.m_uin = info.Uin
            self.m_viplevel = info.UinQQInfo and info.UinQQInfo.blue_vip_level or 0
            self.m_diamond = info.Diamond
            self.m_flower = info.Flower
            self.m_credit = info.Credit
            self.m_achievementscore = info.AchievementScore
            --}}}
        end 
        --}}}
    end,
    --{{{
    getUin = function (self)
        return self.m_uin
    end,
    getModel = function (self)
        return self.m_model
    end,
    getSkinMode = function (self)
        return self.m_skinModel
    end,
    getNickName = function (self)
        return self.m_nickname
    end,
    getVipLevel = function (self)
        return self.m_viplevel
    end,
    getDiamond = function (self)
        return self.m_diamond
    end,
    getFlower = function (self)
        return self.m_flower
    end,
    getCredit = function (self)
        return self.m_credit
    end,
    getAchievementScore = function (self)
        return self.m_achievementscore
    end,
    addCredit = function (self)
        self.m_credit = self.m_credit + 1
    end,
    getWorldNum = function (self)
        return self.m_worldnum
    end,
    --}}}
    --}}}
})

-- 与c++的BuddyDetail一一对应
--[[{{{
struct BuddyDetail
{
int uin
char model
std::string nickname
char skinid
int credit
VipInfo vipinfo
int yvid
bool isonline
}
因为玩家上线的时候, 并不知道自己的粉丝信息, 因此无法做通知, 只能自己去查询buddy的在线信息
--}}}]]
class.define('BuddyDetail', {
    --{{{
    --{{{
    uin = 0,
    model = 0,
    nickname = '',
    skinid = 0,
    credit = 0,
    vipinfo = {},
    yvid = 0,
    isonline = false,

    chest = {
        ChestTreeLevel = 0,
        water = 0,
        worms = 0,
    },

    account = { get = function (self) return self:get_account() end, },
    --}}}
    constructor = function (self, info, account)
        --{{{
        if info then 
            self.uin = info.Uin
            self.model = info.RoleInfo.Model
            self.nickname = info.RoleInfo.NickName
            self.skinid = info.RoleInfo.SkinID
            self.credit = info.Credit
            self.yvid = info.yayaid
            self.vipinfo = account:qqinfo2vipinfo(info.QQLoginInfo or info)
            local chest = self.chest
            chest.water = account:random(0, 3)
            chest.worms = account:random(0, 1)
        end 
        self.get_account = function () return account end 
        --}}}
    end,
    --}}}
})

--[[{{{
struct FansData
{
int uin
char nickname[NAME_LEN] 
char model
char skin
VipInfo vipinfo
int yvid
}
}}}]]
class.define('FansData', {
    --{{{
    --{{{
    info = nil,
    vipinfo = nil,
    --}}}
    constructor = function (self, info)
        --{{{
        self.info = info
        self.vipinfo = qqinfo2vipinfo(info and info)
        --}}}
    end,
    uin = {
        --{{{
        get = function (self)
            local info = self.info
            return info and info.Uin or 0
        end,
        --}}}
    },
    nickname = {
        --{{{
        get = function (self)
            local info = self.info
            return info and info.RoleInfo and info.RoleInfo.NickName or ''
        end,
        --}}}
    },
    model = {
        --{{{
        get = function (self)
            local info = self.info
            return info and info.RoleInfo and info.RoleInfo.Model or 0
        end,
        --}}}
    },
    skin = {
        --{{{
        get = function (self)
            local info = self.info
            return info and info.RoleInfo and info.RoleInfo.SkinID or 0
        end,
        --}}}
    },
    yvid = {
        --{{{
        get = function (self)
            local info = self.info
            return info and info.yayaid or 0
        end,
        --}}}
    },
    --}}}
})

class.define('BuddyManager', {
    --{{{
    --{{{
    origin = nil, --原c++版本
    service = nil, -- 服务函数

    flags = { }, -- 各种标记

    account = { get = function (self) return self.service.AccountManager.account end, },
    Buddy = { get = function (self) return self.account.Buddy end, },
    BuddyDetail = {},
    offlinechats = nil, --离线消息
    --}}}
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin

        --监听好友事件
        service:listento('buddy', function (method, version_info, ...)
            --{{{
            local account = self.account
            local conn = self.conn
            --等rpc完了 {{{
            while conn.is_doing_rpc do threadpool:wait(1) end 
            --}}}

            --版本号一致吗?? 如果数据版本号一致, 说明函数执行的前提是ok的 {{{
            local local_version_info = account:version_info()
            local same = true
            for i, v in ipairs (local_version_info) do 
                if v ~= version_info[i] then 
                    same = false
                end 
            end 
            if not same then 
                -- do nothing, 执行的前提都不存在, 不需要执行, 等客户端下次有网络请求的时候,自然会把最新的数据拉下来
                return
            end 
            --}}}
            --没有在rpc,并且 函数执行前提是ok的... {{{
            local code = account:precheck(method, ...)
            if code ~= ErrorCode.OK then return end 
            pcall(account[method], account, ...)
            --}}}

            --}}}
        end )

        service:listento('speek', function (ts, msg, who, speeker)
            --有人跟我说话 {{{
            local offlinechats = self.offlinechats
            self.offlinechats = self.offlinechats or {}
            print('有人说话', msg, who, speeker)
            --local Uin = speeker.Uin
            self:addOfflineChat(who, who, ts, msg, speeker)
            self:trigger('postOfflineChat')
            UpdateFansInfo()
            --}}}
        end )

        service:listento('chat_query', function (Uin, msglist)
            if Uin and msglist then 
                for j, m in ipairs (msglist) do 
                    self:addOfflineChat(Uin, m[1], m[2], m[3])
                end 
                self:sortOfflineChat(Uin)
            end 
        end )

        threadpool:work(function () self:loop() end )
        --}}}
    end,
    on_switch_account = function (self)
        self.flags = {}
        self.BuddyDetail = {}
        self.offlinechats = {}

        if AccountManager:check_ad_version() then 
            threadpool:notify('ad.info.update')
        else
            local first_req = self.account and self.account.is_ad_firstreq or false
            self:remote_call('shopsvr', 'ad_info', { ApiID = LuaInterface:getApiId(), CltVersion = LuaInterface:getCltVersion(), platform_id = ad_platform_id, first_req = first_req})
            if self.account then
                self.account.is_ad_firstreq = false
            end
            
        end
    end,
    destroy = function (self)
        --{{{
        self.origin = nil
        self.service = nil
        self.valid = false
        self.flags = {}
        --}}}
    end,
    --helper {{{
    loadOfflineChat = function (self, Uin)
        --{{{
        self.offlinechats = self:load_from_file('chat_'..Uin) or {}
        --print('loadOfflineChat', self.offlinechats)
        for k, v in pairs(self.offlinechats) do
            if v.info then v.info = class.FansData.cast(v.info and v.info.QQLoginInfo or v.info) end 
        end 
        --}}}
    end,
    saveOfflineChat = function (self)
        --{{{
        local MyUin = self.Uin
        if MyUin then 
            self:save_to_file('chat_'..MyUin, self.offlinechats) 
        end
        --}}}
    end,

    formatChat = function (self, who, nickname, ts, msg, color)
        --{{{
        local time = self:time2string(ts)
        if who == 1000 then 
            return msg
        else
            return AccountManager:getBlueVipIconStr(AccountManager:getUin()).."#c00ff00"..nickname..time..":#n\n" .. msg
        end 
        --}}}
    end,
    addOfflineChat = function (self, Uin, who, ts, msg, speeker)
        --{{{
        --去重
        print('addOfflineChat : ', Uin, who, ts, msg, speeker)
        self.offlinechats = self.offlinechats or {}
        local offlinechats = self.offlinechats

        offlinechats[Uin] = offlinechats[Uin] or {msglist = {}}
        --本地聊天记录如果太多了,就删除一些
        --去重 {{{
        for i, v in ipairs (offlinechats[Uin].msglist) do 
            if v[1] == who and v[2] == ts and v[3] == msg then return end 
        end 
        --}}}
        if #offlinechats[Uin].msglist >= 20 then table.remove(offlinechats[Uin].msglist, 1) end 

        table.insert(offlinechats[Uin].msglist, {who, ts, msg}) -- 谁在什么时间说了什么

        if speeker then 
            --只有fans才需要携带speeker信息
            offlinechats[Uin].info = class.FansData.new(speeker)
        end 


        --save it to file
        local MyUin = self.Uin
        if MyUin then 
            if MyUin ~= who then offlinechats[Uin].dirty = true end 
            local account = self.account
            if account:isBuddy(Uin) then 
                offlinechats[Uin].info = nil -- 好友无需记录这些信息
            else
            end 
            --保持好友的本地聊天记录, 粉丝数量不可控, 所以, 粉丝的消息还是不要保存太多
            self:saveOfflineChat()
        else
            offlinechats[Uin].dirty = true
        end 
        --}}}
    end,
    sortOfflineChat = function (self, Uin)
        --{{{
        local offlinechats = self.offlinechats
        if offlinechats then 
            local msglist = offlinechats[Uin] and offlinechats[Uin].msglist
            if msglist then 
                table.sort(msglist, function (a, b) return a[2] < b[2] end )
            end 
        end 
        --}}}
    end,
    --}}}

    -- for client ui {{{
    getBuddyNum = function (self)
        --{{{
        local Buddy = self.Buddy
        local BuddyList = Buddy.BuddyList
        return BuddyList.BuddyNum
        --}}}
    end,
    isBuddy = function (self, Uin)
        --{{{
        local account = self.account
        return account:isBuddy(Uin)
        --}}}
    end,
    getOfflineChat = function (self)
        --{{{
        --之前是考每个一段时间(3s)去  拉去离线聊天记录 
        if self.flags.getOfflineChat then return end 
        --只做一次就ok了
        self.flags.getOfflineChat = true

        threadpool:work(function ()
            --{{{ 取一次离线消息
            if 'test' then return end  -- 暂时不去取聊天消息了, 性能问题, 还是指望服务推送吧
            print('getOfflineChat Just One Time')
            local account = self.account --{{{ 起码等到account存在了再拉取
            while self.valid do 
                if account and account.Uin > 1 and self.conn.authed then break end 
                account = self.account
                threadpool:wait(1)
            end --}}}

            --考虑到聊天消息可能会比较多, 所以, 慢慢啦, 不要太快, 每次超时拉取间隔会多10秒
            --每次只拉去一个好友的聊天记录,避免一次拉取太多..报文过大. {{{
            local sleep = 10
            local Buddy = account.Buddy
            local BuddyList = Buddy.BuddyList
            if BuddyList then 
                --{{{
                local BuddyNum = BuddyList.BuddyNum
                if BuddyNum > 0 then 
                    for i = 1, BuddyNum do
                        local BuddyInfo = BuddyList.BuddyInfos[i]
                        --向服务器查询离线聊天消息, 如果拉取失败,尝试三次,不行就算了, 别勉强 {{{

                        if not self.valid then break end 
                        local code, msglist = self:remote_call('buddysvr', 'chat_query', BuddyInfo.Uin)
                        if code == ErrorCode.OK then 
                            --{uin, ts, msg}
                            for j, m in ipairs (msglist) do 
                                self:addOfflineChat(BuddyInfo.Uin, m[1], m[2], m[3])
                            end 
                            self:sortOfflineChat(BuddyInfo.Uin)
                            break
                        else
                            if code == ErrorCode.TIMEOUT then 
                                sleep = sleep + 10
                                if sleep >= 600 then sleep = 600 end 
                                threadpool:wait(sleep)
                            else
                                return
                            end 
                        end 
                        threadpool:wait(1)
                        --}}}
                        threadpool:wait(15)
                    end 
                end 
                --}}}
            end 
            --}}}

            --取一次离线消息 }}}
        end )
        --}}}
    end,
    --[[{{{
    BuddyInfo::BuddyInfo()
    {
    m_model = 1
    m_skinModel = 0
    m_nickname = ""
    m_worldnum = 0
    m_uin = 0
    m_viplevel = 0
    m_diamond = 0
    m_flower = 0
    m_credit = 0
    m_achievementscore = 0
    }
    }}}]]
    getWatchBuddyInfo = function (self)
        --{{{
        return self.eventcache['postWatchBuddySuccess']
        --}}}
    end,
    ClearWatchBuddy = function (self)
        --{{{
        self.eventcache['postWatchBuddySuccess'] = nil
        --}}}
    end,
    getFriendChat = function (self, Uin)
        --{{{
        local offlinechats = self.offlinechats
        local chat = offlinechats and offlinechats[Uin]
        if not chat then return '' end 

        local s = ''
        local me = self.Uin
        local account = self.account
        local myname = account.Account.RoleInfo.NickName

        local buddy = account:buddy_get(Uin)

        local nickname = (buddy and buddy.RoleInfo and buddy.RoleInfo.NickName) or (chat.info and chat.info.RoleInfo and chat.info.RoleInfo.NickName) or '' 

        local msglist = chat.msglist
        if msglist then 
            for i, v in ipairs (msglist) do 
                local who, ts, msg = unpack(v)
                local color = (who == me and '#c00ff00') or '#cf4b222'
                s = s .. self:formatChat(who, (who == me and myname) or nickname, ts, msg, color)
            end 
        end 
        return s
        --}}}
    end,
    isNewChatUin = function (self, Uin)
        --{{{
        if Uin == 1000 then return false end 
        local offlinechats = self.offlinechats
        return offlinechats and offlinechats[Uin] and offlinechats[Uin].dirty == true
        --}}}
    end,
    removeNewChatUin = function (self, Uin)
        --{{{
        local offlinechats = self.offlinechats
        if offlinechats and offlinechats[Uin] then 
            offlinechats[Uin].dirty = false 
        end 
        self:saveOfflineChat()
        --}}}
    end,
    getNewChatType = function (self)
        --{{{
        --某种潜规则的用法, 照样子实现一把
        local type = 0
        local offlinechats = self.offlinechats
        local account = self.account
        if not offlinechats then return type end 

        --{{{
        for Uin, v in pairs(offlinechats) do
            if account:isBuddy(Uin) and self:isNewChatUin(Uin) then 
                type = type + 1
                break
            end 
        end 
        --}}}

        --{{{
        for Uin, v in pairs(offlinechats) do
            if not account:isBuddy(Uin) and self:isNewChatUin(Uin) then 
                type = type + 2
                break
            end 
        end 
        --}}}
        return type
        --}}}
    end,

    --[[{{{
    struct BuddyDetail
    {
    int uin
    char model
    std::string nickname
    char skinid
    int credit
    VipInfo vipinfo
    int yvid
    bool isonline
    }
    --}}}]]
    --{{{
    makeBuddyDetail = function (self)
        --{{{
        local account = self.account
        return account:makeBuddyDetail()
        --}}}
    end,
    --}}}
    getBuddyDetail = function (self, index)
        --{{{
        return self.account:getBuddyDetail(index)
        --}}}
    end,
    getBuddyDetailByUin = function (self, Uin)
        --{{{
        return self.account:getBuddyDetailByUin(Uin)
        --}}}
    end,
    getBuddyDetailByYvID = function (self, yvid)
        --{{{
        return self.account:getBuddyDetailByYvID(yvid)
        --}}}
    end,
    removeFans = function (self, Uin)
        --{{{
        local offlinechats = self.offlinechats
        if offlinechats and  offlinechats[Uin] then 
            offlinechats[Uin] = nil
        end 
        --}}}
    end,
    getFansMsgNum = function (self)
        --{{{
        local account = self.account
        local offlinechats = self.offlinechats
        local n = 0
        if offlinechats then 
            for Uin, v in pairs(offlinechats) do
                if Uin ~= 1000 and not account:isBuddy(Uin) then 
                    n = n + 1
                end 
            end 
        end 
        return n
        --}}}
    end,
    --[[{{{
    struct FansData
    {
    int uin
    char nickname[NAME_LEN]
    char model
    char skin
    VipInfo vipinfo
    int yvid
    }
    }}}]]
    getFansInfo = function (self, idx, Uin)
        --{{{
        local offlinechats = self.offlinechats
        if not offlinechats then return end 
        if Uin == nil or Uin <= 1 then 
            idx = idx + 1
            local account = self.account
            local n = 0
            for Uin, v in pairs(offlinechats) do
                if Uin ~= 1000 and not account:isBuddy(Uin) then 
                    n = n + 1
                    if n == idx then 
                        return v.info
                    end 
                end 
            end 
        else
            local chat = offlinechats[Uin]
            return chat and chat.info
        end 
        --}}}
    end,
    query_friend_list = function (self, force)
        local extra = {
            country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil,
            apiid = LuaInterface:getApiId(),
            lang = get_game_lang and get_game_lang() or 0,
            ver = LuaInterface:getCltVersion()
        }
        force = false
        local getchatpush = self:is_get_chatpush()
        local code, list
        if getchatpush then
            code, list = self:chatpush_rpc("buddysvr", "friend_list", {force, extra})
        else
            code, list = self.cluster.buddysvr.friend_list(force, extra)
        end
        --local code, list = self:remote_call('buddysvr', 'friend_list')
        --{{{
        if code == ErrorCode.OK and list then 
            print('list = ', list)
            self.remote_friend_list = list
        end 
        --}}}
        return code, list
    end,
    query_friend_baseinfo_list = function (self)
        --{{{
        --return self:remote_call('buddysvr', 'friend_baseinfo_list')
        return self.cluster.buddysvr.friend_baseinfo_list()
        --}}}
    end,
    query_friend_info = function (self, Uin, force)
        --local code, info = self:remote_call('buddysvr', 'friend_info', Uin)
        local getchatpush = self:is_get_chatpush()
        local code, info
        if getchatpush then
            code, info = self:chatpush_rpc("buddysvr", "friend_info", {Uin, force})
        else
            code, info = self.cluster.buddysvr.friend_info(Uin, force)
        end

        --{{{
        if code == ErrorCode.OK and info and self.remote_friend_list then 
            print('list = ', self.remote_friend_list)
            for i, v in ipairs (self.remote_friend_list) do 
                if tonumber(v.uin) == Uin then 
                    info.relation = tonumber(v.relation)
                end 
            end 
        end 
        --}}}
        return code, info
    end,
    query_friend_offlinechat = function (self, Uin)
        --return self:remote_call('buddysvr', 'chat_query', Uin)
        local getchatpush = self:is_get_chatpush()
        if getchatpush then
            return self:chatpush_rpc("buddysvr", "chat_query", {Uin})
        else
            return self.cluster.buddysvr.chat_query(Uin)
        end
    end,
    friend_check_newchat = function (self, list)
        --{{{
        local getchatpush = self:is_get_chatpush()
        if getchatpush then
            return self:chatpush_rpc("buddysvr", "friend_check_newchat", {list})
        else
            return self.cluster.buddysvr.friend_check_newchat(list)
        end
        --[[
        local code, uinlist = self:remote_call('buddysvr', 'friend_check_newchat', list)
        if code == ErrorCode.OK then 
            return code, uinlist
        else
            return ErrorCode.OK
        end ]]
        --}}}
    end,
    phonelist2uinlist = function (self, phonelist)
        return self.cluster.buddysvr.phonelist2uinlist(phonelist)
        --return self:remote_call('buddysvr', 'phonelist2uinlist', phonelist)
    end,
    -- }}}
    -- for cli <--> svr {{{
    -- 添加好友 
    requestBuddyAttention = function (self, Uin)
        --{{{
        local code, info = self:remote_call('buddysvr', 'buddy_add', Uin)
        if code == ErrorCode.OK then 
            self:trigger('postAddBuddySuccess', info.RoleInfo.NickName, info.Uin)
            return true
        else
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return false
        end 
        --}}}
    end,
    requestBuddyAttentionDel = function (self, Uin) --> boolean
        --{{{
        local code, info = self:remote_call('buddysvr', 'buddy_rm', Uin)
        if code == ErrorCode.OK then 
            self:makeBuddyDetail()
            self:trigger('postAddBuddySuccess', '', Uin)
            return true
        else
            --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
            return false
        end
        --}}}
    end,
    -- 查看好友信息
    requestBuddyWatch = function (self, Uin)
        --{{{
        if Uin <= 0 then return false end 
        if Uin > math.pow(2, 32) - 1 then return false end 
        if friendservice and friendservice.enabled then
            return SearchPlayerByUin(Uin)
        else
            local code, info = self:remote_call('buddysvr', 'info', tostring(Uin))
            if code == ErrorCode.OK then 
                self.eventcache['postWatchBuddySuccess'] = class.BuddyInfo.new(info)
                self:trigger('postWatchBuddySuccess') 
                return true
            else
                --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
                return false
            end 
            --postWatchBuddySuccess
            -- Uin = 6089793
            --}}}
        end
    end,
    --是否从聊天推送获取数据
    is_get_chatpush = function (self)
        if not ns_version.chatpushmsg then
            return false
        end
        if ns_version.chatpushmsg.allopen and ns_version.chatpushmsg.allopen == 1 then
            return true
        end
        if ns_version.chatpushmsg.apiids then
            local finder_ = ',' .. ClientMgr:getApiId() .. ','
            local ret = string.find(',' .. ns_version.chatpushmsg.apiids .. ',', finder_)
            if not ret then
                return false
            else
                return true
            end
        end
        return false
    end,
    -- }}}
    --}}}
}, class.ManagerBase)

class.define('ClientMgr', {
    --{{{
    --{{{
    origin = nil, --原c++版本
    service = nil, -- 服务函数
    account = { get = function (self) return self.service.AccountManager.account end, },
    --}}}
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin
        threadpool:work(function () self:loop() end )
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.service = nil
        self.origin = nil
        --}}}
    end,
    setAccount = function (self, uin, nickname)
        --{{{
        --print('setAccountEx ', type(self.origin.setAccountEx))
        if self.origin.setAccountEx then 
            local acc = self.account
            local svrinfo = acc and  acc.svrinfo
            local gvoice = svrinfo and svrinfo.gvoice
            if gvoice then 
                --print('call setAccountEx ', uin, nickname, gvoice.appid, gvoice.appkey)
                return self.origin:setAccountEx(uin, nickname, gvoice.appid, gvoice.appkey)
            else
                return self.origin:setAccount(uin, nickname)
            end 
        else
            return self.origin:setAccount(uin, nickname)
        end 
        --}}}
    end,

    --[[
    --for ui {{{
    --getApiId = function (self)
    --{{{
    --local account = self.account
    --return account and account.Account and account.Account.ApiID or 999
    --}}}
    --end,
    ]]

    getShareLink = function (self)
        --{{{
        local eventcache = self.eventcache
        local info = eventcache['postShareGiftInfo']
        if info and info.url then 
            return info.url
        else
            return self.origin:getShareLink()
        end 
        --}}}
    end,

    --补丁,解决插屏广告的问题
    AdvertisementsLoadStatus = function (self, ad_platform_id, position_id)
        --{{{
        print('AdvertisementsLoadStatus ', ad_platform_id, position_id)
        local apiid = LuaInterface:getApiId()
        local CltVersion = LuaInterface:getCltVersion()
        if (CltVersion < 29 * 256 and apiid == 13) or apiid == 32 then 
            return true
        else
            return self.origin:AdvertisementsLoadStatus(ad_platform_id, position_id)
        end 
        --}}}
    end,

    --}}}

    --}}}
}, class.ManagerBase)

class.define('SdkManager', {
    --{{{
    --{{{
    origin = nil, --原c++版本
    service = nil, -- 服务函数


    account = { get = function (self) return self.service.AccountManager.account end, },
    --}}}
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin
        threadpool:work(function () self:loop() end )
        service:listento('recharge', function (version_info, minicoin)
            --{{{
            local account = self.account
            local conn = self.conn
            --等rpc完了 {{{
            while conn.is_doing_rpc do threadpool:wait(1) end 
            --}}}

            --版本号一致吗?? 如果数据版本号一致, 说明函数执行的前提是ok的 {{{
            local local_version_info = account:version_info()
            local same = true
            for i, v in ipairs (local_version_info) do 
                if v ~= version_info[i] then 
                    same = false
                end 
            end 
            if not same then 
                -- do nothing, 执行的前提都不存在, 不需要执行, 等客户端下次有网络请求的时候,自然会把最新的数据拉下来
                return
            end 
            --}}}

            account:recharge(minicoin)

            --}}}
        end )
        service:listento('recharge.ok', function () threadpool:notify(recharge_event_id, ErrorCode.OK) end )
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.service = nil
        self.origin = nil
        --}}}
    end,

    -- 实名认证检查 {{{

    authbox = function (self, msg)
        --{{{
        while threadpool:waitting('msgbox') do threadpool:wait(0) end 
        threadpool:work(function ()
            MessageBox(17, msg,function (btn)
                if btn and btn == 'left' then 
                    threadpool:notify('msgbox', ErrorCode.OK, true)
                else
                    threadpool:notify('msgbox', ErrorCode.OK, false)
                end

                if IdentityNameAuthClass and IdentityNameAuthClass.SetStatisticsPopupScene and IdentityNameAuthClass.IdentityNameAuthStatistics then
                    --询问实名认证打点
                    IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.recharge)
                    IdentityNameAuthClass:IdentityNameAuthStatistics(3, {playSelect = (btn == 'left') and 1 or 2})
                end
            end)
        end )
        local code, ok = threadpool:wait('msgbox', 86400)
        if code == ErrorCode.OK and ok == true then 
	   if ShowIdentityNameAuthFrame then
	   	ShowIdentityNameAuthFrame()
	   else
	   	local ui = getglobal("RealNameAuthFrame")
            	if ui then ui:Show() end
	   end
        end 
        --}}}
    end,

    --[[
        1.登录IP为中国大陆IP
        2.充值时使用的语言为简体中文
        3.登录客户端为IOS
        4.海外版本
    ]]
    check_haiwai_addcoin = function(self)
        local account = self.account
        local env = utils.env
        --if 10 == env or 12 == env then
        print('check_haiwai_addcoin', env,IsIosPlatform(),  get_game_lang(), account:recharge_minimoney_total(),account.svrinfo.country)
        if 10 == env or 12 == env or 1 == env then
            if IsIosPlatform() and get_game_lang() == 0  and account and account.svrinfo and account.svrinfo.country 
            and 'CN' == account.svrinfo.country then
                local coin = account:recharge_minimoney_total()
                if coin >= 5000 then
                    return false
                end
            end
        end
        return true
    end,
    check_recharge_limit = function(self, apiidlist, age, amount, city)
        local env = utils.env or 0
        local account = self.account
        local leveldb = account.leveldb
        if not city or city == '' then
            city = 'unknown'
        end
        --正式环境，先遣服，测试环境
        if 0 == env or 1 == env or 2 == env then
            local limit_rule = ns_version.anti_addiction and ns_version.anti_addiction.limit_rule

            if limit_rule then
                for k, v in ipairs (limit_rule) do 
                    -- 检测apiid
                    local apiids_limit = delegate(function()
                        for index, apiid in ipairs(apiidlist) do
                            if v.apiids then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. v.apiids .. ',', finder_ )
                                if ret then
                                    return true
                                else
                                    return false
                                end
                            elseif v.apiids_no then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. v.apiids_no .. ',', finder_ )
                                if ret then
                                    return false
                                else
                                    return true
                                end
                            end
                        end

                        return true
                    end)
                    
                    --检测city
                    local city_limit = delegate(function()
                        if v.city then
                            if v.city == '*' then
                                return true
                            end
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. v.city .. ',', finder_ )
                            if ret then
                                return true
                            else
                                return false
                            end
                        elseif v.city_no then
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. v.city_no .. ',', finder_ )
                            if ret then
                                return false
                            else
                                return true
                            end
                        end

                        return true
                    end)

                    if city_limit and apiids_limit then
                        -- 阶段性限制充值
                        local stage_minimoney = 0
                        if leveldb and leveldb.stage_recharge and type(leveldb.stage_recharge) == 'table' then
                            -- 达到累计充值的限定配置
                            stage_minimoney = leveldb.stage_recharge.stage_minimoney
                        end

                        local displace = policyAgeControlConfig and policyAgeControlConfig.policyAgeControlurl and policyAgeControlConfig.policyAgeControlurl.displace or 10
                        local account = self.account
                        local money = account:recharge_minimoney_total() / displace -- 人民币和迷你币的置换比
                        local stage_money = stage_minimoney / displace

                        if v.age_control then
                            local age_control = v.age_control
                            for k, v in ipairs (age_control) do
                                print('check_recharge_moneyage policyAgeControl= v.age.min=',v.age.min, 'v.age.max', v.age.max)
                                if v.age and age >= v.age.min and age <= v.age.max then
                                    if v.pay and  v.pay.once and amount > v.pay.once then
                                        print('check_recharge_moneyage once ')
                                        -- 单次充值超额
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.ONCE)
                                        else
                                            local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请未成年的您适度娱乐,理性消费!'
                                            self:msgbox(msg)
                                        end
                                        
                                        return false
                                    end
                
                                    local AccountCreateTime =  account.Account and account.Account.AccountCreateTime or 0
                                    if v.pay and v.pay.acc_createtime_limit and type(v.pay.acc_createtime_limit) == 'string' then
                                        local acclimit = utils.split(v.pay.acc_createtime_limit, '-')
                                        if acclimit then
                                            local tlimit = os.time({year = tonumber(acclimit[1]), month = tonumber(acclimit[2]), day = tonumber(acclimit[3])})
                                            if tlimit and AccountCreateTime and (AccountCreateTime > tlimit) then
                                                if v.pay and v.pay.amount and ((money + amount) > v.pay.amount) then
                                                    -- 当月累计超额
                                                    print('acc_createtime_limit check_recharge_moneyage amount ')
                                                    if GameModeShowPayLimitHint then
                                                        GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.AMOUNT)
                                                    else
                                                        local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请未成年的您适度娱乐,理性消费!'
                                                        self:msgbox(msg)
                                                    end
                        
                                                    return false
                                                end
                                            end
                                        end
                                    end
                                    
                                    if v.pay and v.pay.amount and money > v.pay.amount then
                                        -- 当月累计超额
                                        print('check_recharge_moneyage amount ')
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.AMOUNT)
                                        else
                                            local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请未成年的您适度娱乐,理性消费!'
                                            self:msgbox(msg)
                                        end
            
                                        return false
                                    end

                                    if v.pay and v.pay.history and stage_money > 0 and stage_money > v.pay.history then
                                        -- 清理之后累计超额
                                        print('check_recharge_moneyage stage_minimoney ')
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.HISTORY)
                                        else
                                            local msg = '亲爱的小伙伴，感谢您对迷你世界一直以来的喜爱与支持，您的充值金额已达上限，请未成年的您适度娱乐，理性消费！'
                                            self:msgbox(msg)
                                        end

                                        return false
                                    end
                                end
                            end
                        end
                    end
                end
                -- 所有检测条件都通过的话 而且又有配置
                return true
            end
        end

        -- 什么限制条件都没有那就不让充值
        local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请重新登录再充值！'
        self:msgbox(msg)
        return false
    end,

    -- 未实名充值限定
    check_unrealname_can_recharge = function(self, apiidlist, amount,  city)
        local env = utils.env or 0
        local stage_minimoney = 0
        if not city or city == '' then
            city = 'unknown'
        end
        -- 阶段性限制充值
        local leveldb = self.account.leveldb
        if leveldb and leveldb.stage_recharge and type(leveldb.stage_recharge) == 'table' then
            -- 达到累计充值的限定配置
            stage_minimoney = leveldb.stage_recharge.stage_minimoney
        end
        
        --正式环境，先遣服，测试环境
        if 0 == env or 1 == env or 2 == env then
            local displace = policyAgeControlConfig and policyAgeControlConfig.policyAgeControlurl and policyAgeControlConfig.policyAgeControlurl.displace or 10
            local account = self.account
            local money = account:recharge_minimoney_total() / displace -- 人民币和迷你币的置换比
            local stage_money = stage_minimoney / displace
            if ns_version and ns_version.anti_addiction and ns_version.anti_addiction.unrealname_recharge then 
                local unrealname_cfg = ns_version.anti_addiction.unrealname_recharge
                if unrealname_cfg then
                    -- 受限apiid 
                    -- 检测apiid
                    local apiids_limit = delegate(function()
                        for index, apiid in ipairs(apiidlist) do
                            if unrealname_cfg.apiids then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. unrealname_cfg.apiids .. ',', finder_ )
                                if ret then
                                    return true
                                else
                                    return false
                                end
                            elseif unrealname_cfg.apiids_no then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. unrealname_cfg.apiids_no .. ',', finder_ )
                                if ret then
                                    return false
                                else
                                    return true
                                end
                            end
                        end

                        return true
                    end)
                    
                    --检测city
                    local city_limit = delegate(function()
                        if unrealname_cfg.city then
                            if unrealname_cfg.city == '*' then
                                return true
                            end
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. unrealname_cfg.city .. ',', finder_ )
                            if ret then
                                return true
                            else
                                return false
                            end
                        elseif unrealname_cfg.city_no then
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. unrealname_cfg.city_no .. ',', finder_ )
                            if ret then
                                return false
                            else
                                return true
                            end
                        end

                        return true
                    end)

                    if city_limit and apiids_limit then
                        -- 充值受限
                        if unrealname_cfg.pay and unrealname_cfg.pay.once and amount > unrealname_cfg.pay.once then
                            print('check_recharge_moneyage once ')
                            -- 单次充值超额
                            if GameModeShowPayLimitHint then
                                GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.UNAUTH)
                            else
                                local msg = '由于您未完成实名认证，充值受到限制，请完成实名认证后重试!'
                                self:msgbox(msg)
                            end
                            
                            return false
                        end

                        if unrealname_cfg.pay and unrealname_cfg.pay.amount and money > unrealname_cfg.pay.amount then
                            -- 当月累计超额
                            print('check_recharge_moneyage amount ')
                            if GameModeShowPayLimitHint then
                                GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.UNAUTH)
                            else
                                local msg = '由于您未完成实名认证，充值受到限制，请完成实名认证后重试!'
                                self:msgbox(msg)
                            end

                            return false
                        end

                        if unrealname_cfg.pay and unrealname_cfg.pay.history and stage_money > 0 and stage_money > unrealname_cfg.pay.history then
                            -- 当月累计超额
                            print('check_recharge_moneyage stage_minimoney ')
                            
                            print('check_recharge_moneyage amount ')
                            if GameModeShowPayLimitHint then
                                GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.UNAUTH)
                            else
                                local msg = '由于您未完成实名认证，充值受到限制，请完成实名认证后重试！'
                                --ShowGameTips(msg)
                                self:msgbox(msg)
                            end
                            return false
                        end

                        return true
                    end
                end
            end
        end

        local msg = '感谢您的喜爱与支持,国家法律法规要求,未实名认证不能充值.请先实名认证再充值!'
        local days = AccountManager:get_idcard_auth_count_for_today()
        if days > 0 then 
            --三次以内天
            self:authbox(msg)
        else
            self:msgbox(msg)
        end 
        return false
    end,

    -- 特殊实名充值
    check_special_recharge_limit = function(self, apiidlist, age, amount, city)
        local env = utils.env or 0
        local account = self.account
        local leveldb = account.leveldb
        if not city or city == '' then
            city = 'unknown'
        end
        --正式环境，先遣服，测试环境
        if 0 == env or 1 == env or 2 == env then
            local limit_rule = ns_version.anti_addiction and ns_version.anti_addiction.special_limit_rule

            if limit_rule then
                for k, v in ipairs (limit_rule) do 
                    -- 检测apiid
                    local apiids_limit = delegate(function()
                        for index, apiid in ipairs(apiidlist) do
                            if v.apiids then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. v.apiids .. ',', finder_ )
                                if ret then
                                    return true
                                else
                                    return false
                                end
                            elseif v.apiids_no then
                                local finder_ = ',' .. apiid .. ',';
                                local ret = string.find( ',' .. v.apiids_no .. ',', finder_ )
                                if ret then
                                    return false
                                else
                                    return true
                                end
                            end
                        end

                        return true
                    end)
                    
                    --检测city
                    local city_limit = delegate(function()
                        if v.city then
                            if v.city == '*' then
                                return true
                            end
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. v.city .. ',', finder_ )
                            if ret then
                                return true
                            else
                                return false
                            end
                        elseif v.city_no then
                            local finder_ = ',' .. city .. ',';
                            local ret = string.find( ',' .. v.city_no .. ',', finder_ )
                            if ret then
                                return false
                            else
                                return true
                            end
                        end

                        return true
                    end)

                    if city_limit and apiids_limit then
                        -- 阶段性限制充值
                        local stage_minimoney = 0
                        if leveldb and leveldb.stage_recharge and type(leveldb.stage_recharge) == 'table' then
                            -- 达到累计充值的限定配置
                            stage_minimoney = leveldb.stage_recharge.stage_minimoney
                        end

                        local displace = policyAgeControlConfig and policyAgeControlConfig.policyAgeControlurl and policyAgeControlConfig.policyAgeControlurl.displace or 10
                        local account = self.account
                        local money = account:recharge_minimoney_total() / displace -- 人民币和迷你币的置换比
                        local stage_money = stage_minimoney / displace

                        if v.age_control then
                            local age_control = v.age_control
                            for k, v in ipairs (age_control) do
                                print('check_recharge_moneyage policyAgeControl= v.age.min=',v.age.min, 'v.age.max', v.age.max)
                                if v.age and age >= v.age.min and age <= v.age.max then
                                    if v.pay and  v.pay.once and amount > v.pay.once then
                                        print('check_recharge_moneyage once ')
                                        -- 单次充值超额
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.SPECIAL)
                                        else
                                            local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请未成年的您适度娱乐,理性消费!'
                                            self:msgbox(msg)
                                        end
                                        
                                        return false
                                    end
                
                                    if v.pay and v.pay.amount and money > v.pay.amount then
                                        -- 当月累计超额
                                        print('check_recharge_moneyage amount ')
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.SPECIAL)
                                        else
                                            local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请未成年的您适度娱乐,理性消费!'
                                            self:msgbox(msg)
                                        end
            
                                        return false
                                    end

                                    if v.pay and v.pay.history and stage_money > 0 and stage_money > v.pay.history then
                                        -- 当月累计超额
                                        print('check_recharge_moneyage stage_minimoney ')
                                        
                                        if GameModeShowPayLimitHint then
                                            GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.SPECIAL)
                                        else
                                            local msg = '亲爱的小伙伴，感谢您对迷你世界一直以来的喜爱与支持，您的充值金额已达上限，请未成年的您适度娱乐，理性消费！'
                                            --ShowGameTips(msg)
                                            self:msgbox(msg)
                                        end
                                        return false
                                    end
                                end
                            end
                        end
                    end
                end
                -- 所有检测条件都通过的话 而且又有配置
                return true
            end
        end

        -- 如果没有配置那就不让充
        local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请重新登录再充值！'
        self:msgbox(msg)
        return false
    end,

    check_realname_auth_v2 = function (self,amount)
        --{{{
        local ApiID = LuaInterface:getApiId()
        local env = utils.env or 0
        if env >= 10 or ApiID > 300 and ApiID ~= 999 then
            return true -- 实名认证关闭
        end        
        
        if gIsSingleGame then return true end
        local account = self.account
        if not account then return false end  -- 没有登录成功

        local svrinfo = account.svrinfo
        local city = svrinfo and svrinfo.city
        local def = AccountManager:get_antiaddiction_def(ApiID)
        if not def then return true end 

        if def.Auth and def.Auth == 0 then return true end  -- 实名认证关闭
        local idcard_info = AccountManager:idcard_info()
        -- 重新调整充值检查接口
        if type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
            local age = idcard_info.age or 0
            local cltapiid = LuaInterface:getApiId()
            local svrapiid = self.account.Account.ApiID
            print('check_realname_auth_v2 已经认证  age1=',age,' svrapiid=',svrapiid, 'cltapiid=',cltapiid, ' idcardinfo=', idcard_info,' amount=', amount, 'city=', city or '')
            -- 充值注册渠道和登录不是同一个渠道 两边都要判定
            -- 特殊实名判定 港澳台 + serverauth 
            if idcard_info.serverauth or (idcard_info.idcardtype and idcard_info.idcardtype > 1) then 
                return self:check_special_recharge_limit({svrapiid, cltapiid}, age, amount, city)
            else
                return self:check_recharge_limit({svrapiid, cltapiid}, age, amount, city)
            end
            

        else
            print('check_realname_auth_v2 未认证 ')
            -- 未认证的话时限限制相关
            local svrinfo = account.svrinfo
            local runtime = svrinfo and svrinfo.runtime 
            local realname = runtime and runtime.realname
            --服务器时限内放开限制的判定下充值金额
            local cltapiid = LuaInterface:getApiId()
            local svrapiid = self.account.Account.ApiID
            print('check_realname_auth_v2 未认证  cltapiid=',cltapiid,' svrapiid=',svrapiid, ' amount=', amount, 'city=', city or '')
            -- 充值注册渠道和登录不是同一个渠道 两边都要判定
            return self:check_unrealname_can_recharge({ svrapiid, cltapiid }, amount, city)
        end
        --}}}
    end,

    --[[
    嗯 除了华为和oppo 其他渠道就按文档中做吧 , UC不用管
    登录创角成功，未实名认证模式：允许登录游戏+允许累计充值低于1000元（包含1000）额度！
    登录创角成功，已实名认证 未成年状态模式：允许登录游戏+允许充值，无充值限额！
    登录创角成功，已实名认证 成年状态模式：允许登录游戏+允许充值，无充值限额！
    ]]
    -- amount 当前充值金额
    check_realname_auth = function (self,amount)
        if gIsSingleGame then return false end
        --{{{
        local env = utils.env
        print('111111 check_realname_auth env = ', env)
        --海外没有这个限制
        if env >= 10 then 
            if not self:check_haiwai_addcoin() then
                -- 提示
                if GameModeShowPayLimitHint and AccountGameModeEnum and AccountGameModeEnum.PayHintType and AccountGameModeEnum.PayHintType.IOSDIPOSvr then
                    GameModeShowPayLimitHint(AccountGameModeEnum.PayHintType.IOSDIPOSvr)
                    print('check_haiwai_addcoin GameModeShowPayLimitHint true')
                else
                    local msg = '根据健康保护规则，您每月累计充值金额已达到限额，请适度娱乐，理性消费。'
                    print('check_haiwai_addcoin GameModeShowPayLimitHint false')
                    self:msgbox(msg)
                end
                return false
            end
            return true 
        end
        local CltVersion = LuaInterface:getCltVersion()

        -- 老版本不生效, 因为提示有问题.
        if CltVersion < 28 * 256 then return true end 

        local account = self.account
        if not account then return false end  -- 没有登录成功

        do --{{{ 
            local svrinfo = account.svrinfo
            local runtime = svrinfo and svrinfo.runtime
            if runtime and runtime.realname and runtime.realname.auth == true then 
                --新的实名认证规则
                return self:check_realname_auth_v2(amount)
            end
        end --}}}

        if true then
            local msg = '亲爱的小伙伴,感谢您对迷你世界一直以来的喜爱与支持,请重新登录再充值！'
            self:msgbox(msg)
            return false
        end

        local ApiID = LuaInterface:getApiId()
        print('222222 check_realname_auth env = ', env, ' ApiID = ', ApiID)
        --if ApiID == 3 or ApiID == 7 or ApiID == 13 then return true end --放过uc, 华为, oppo
        if ApiID == 3 or ApiID == 7 or ApiID == 11 or ApiID == 34 then return true end --放过uc, 华为, oppo

        if  ApiID == 121 or ApiID == 122 or  ApiID == 126 or isQQGamePc() then 
            --qq大厅 {{{
            if type(ClientMgr.getAudit) == 'function' and ClientMgr:getAudit() == 1 then 
                print('qq大厅, 4399 7k7k 360 实名认证过了')
                return true
            end 
            --}}}
        end 

        local def = AccountManager:get_antiaddiction_def(ApiID)
        if not def then return true end 

        if not def.Auth or def.Auth ~= 1 then return true end  -- 实名认证关闭

        --{{{

        --[[
        if 'test' then 
            if ApiID ~= 1 and ApiID ~= 999 then return true end --先只针对官方平台 
        end ]]
        print('333333 check_realname_auth env = ', env, ' ApiID = ', ApiID)

        local idcard_info = AccountManager:idcard_info()
        
        print('444444 check_realname_auth env = ', env, ' ApiID = ', ApiID, ' idcard_info : ', idcard_info )
        -- 认证通过了, 无限制充值
        if type(idcard_info) == 'table' and type(idcard_info.authed) == 'table' and ((idcard_info.authed['1'] and idcard_info.authed['1'] == 'ok') or (idcard_info.authed['2'] and idcard_info.authed['2'] == 'ok')) then 
            print('555555 check_realname_auth env = ', env, ' ApiID = ', ApiID, ' idcard_info : ', idcard_info , ' 认证过了')
            return true
        end 

        --没有认证过 {{{
        
        --每日首次 首次充值的时候, 弹界面 {{{

        --计数
        self:statics_for_today_dot('shopsvr.order_new')
        local count = self:statics_for_today_get('shopsvr.order_new')
        print('666666 check_realname_auth env = ', env, ' ApiID = ', ApiID, ' 订单次数 : ', count)
        if count <= 1 then 
            --弹窗 {{{
	    if ShowIdentityNameAuthFrame then
	    	ShowIdentityNameAuthFrame()
	    else
	    	local ui = getglobal("RealNameAuthFrame")
            	if ui then ui:Show() end 
	    end
            
            --}}}
            return false --终止本次充值
        end 
        --}}}

        local minicoin = account:recharge_minicoin_total() or 0
        print('777777 check_realname_auth env = ', env, ' ApiID = ', ApiID, ' 充值迷你币 : ', minicoin)

        -- 如果玩家充值总金额小于1000元, 那么还是让他冲
        if minicoin <= 1000 * 10 then return true end 
        --}}}

        print('888888 check_realname_auth env = ', env, ' ApiID = ', ApiID, ' 取消充值 ' )
        --}}}
        
        ShowGameTips(GetS(4835), 3)
        return false
        --}}}
    end,

    -- }}}

    --int PlatformSdkManager::pay(char *productName, float amount, char *productId, int payType, int serverNotify/* =0 */, char *businessCode/* ="" */) 
    pay = function (self, productName, amount, productId, payType, serverNotify, businessCode)
        --{{{
        print('new PlatformSdkManager::pay')
        --是不是已经正在重置???
        if AccountManager.data_update then
            AccountManager:data_update();
        end
        
        local account = self.account
        if account.order_info then 
            --{{{
            local orderid = account.order_info.OrderID
            local code = self:remote_call('shopsvr', 'order_check', orderid)
            if code ~= ErrorCode.OK or code ~= ErrorCode.PRECHECK_ORDER_CANCEL then return -999 end 
            account.order_info = nil
            --}}}
        end 

        if self:check_realname_auth(amount) == false then return ErrorCode.FAILED end 

        serverNotify = serverNotify or 0
        businessCode = businessCode or ''
        local apiId = ClientMgr:getApiId()
        local ext = {ApiID = apiId}
        --应用宝, QQ大厅平台
        if apiId == 21 or apiId == 47 then	
            local Prepay_id = ClientMgr:setPayExtendParamsToSdk(0)
            local Signature = ClientMgr:setPayExtendParamsToSdk(1)
            local strext = ClientMgr:setPayExtendParamsToSdk(2)

            ext = {
                --{{{
                Prepay_id = Prepay_id,
                Signature = Signature,
                strext = strext,
                ApiID = apiId,
                --}}}
            }
        else
            local Prepay_id
            local Signature
            local strext
            local b
            b,Prepay_id,Signature,strext = ClientMgr:setPayExtendParamsByQQ(Prepay_id, Signature, strext)
            if b then
                ext = {
                    --{{{
                    Prepay_id = Prepay_id,
                    Signature = Signature,
                    strext = strext,
                    ApiID = apiId,
                    --}}}
                }
            end
        end
        --print('remote_call shopsvr order_new', amount, serverNotify, businessCode, ext)
        local code, info = self:remote_call('shopsvr', 'order_new', amount, serverNotify, businessCode, ext)
        --[[{{{
        info = {
        order = {
        --{{{
        Uin = Uin,
        AddMiniCoin = AddMiniCoin,
        DynCode = DynCode,
        OrderTime = OrderTime,
        CompleteTime = nil,
        ServerNotify = 1,
        ApiID = ApiID,
        CltVersion = CltVersion,
        BusinessCode = BusinessCode,
        OrderID = OrderID,
        --}}}
        },
        ext = {
        --{{{
        Prepay_id = Prepay_id,
        Signature = Signature,
        strext = strext,
        --}}}
        },
        }
        --}}}]]

        if code ~= ErrorCode.OK then return code end 
        account.order_info = info

        --开启微信支付宝二维码支付的时候，需要将微信和支付宝区分成两个订单
        local enableQrPay = false 
        if type(SdkManager.isQrPayEnabled) == "function" then
            enableQrPay = SdkManager:isQrPayEnabled()
        end
        if account.second_order_info then 
            account.second_order_info = nil
        end
        local second_code, second_info = nil, nil
        if enableQrPay then
            second_code, second_info = self:remote_call('shopsvr', 'order_new', amount, serverNotify, businessCode, ext)
            if second_code == ErrorCode.OK then
                account.second_order_info = second_info
            end
        end

        AccountManager:getAccountData():setPayExtendParamsToServer(0, info.ext.Prepay_id)
        AccountManager:getAccountData():setPayExtendParamsToServer(1, info.ext.Signature)
        AccountManager:getAccountData():setPayExtendParamsToServer(2, info.ext.strext)

        local Account = account and account.Account
        local Uin = Account and Account.Uin or 0
        local sid = string.format('%d_%d', Uin, threadpool:msec())

        if type(SdkManager.payToNew2) == 'function' then 
            -- 针对微信支付宝增加了参数：second_info.order.OrderID
            if enableQrPay and account.second_order_info then
                SdkManager:payToNew2(info.order.OrderID, productName, amount, productId, payType, sid, second_info.order.OrderID)
            else
                SdkManager:payToNew2(info.order.OrderID, productName, amount, productId, payType, sid)
            end
            SdkManager:td_recharge(sid)
        else
            SdkManager:payToNew(info.order.OrderID, productName, amount, productId, payType)
        end 

        return code
        --}}}
    end,

    td_recharge = function (self, sid)
        --{{{
        threadpool:work(function ()
            local account = self.account
            local Account = account and account.Account
            local Uin = Account and Account.Uin
            if not Uin then return end 
            local MiniCoin = Account and Account.MiniCoin
            if not MiniCoin then return end 

            if threadpool:waitting(recharge_event_id) then threadpool:notify(recharge_event_id, ErrorCode.FAILED) end 
            -- call td_start
            --local sid = string.format('%d_%d', Uin, threadpool:msec())
            --if StatisticsOnChargeRequest then StatisticsOnChargeRequest(something, sid) end 
            local ok = threadpool:wait(recharge_event_id, 300) --等5分钟, 看看充值成功了没有?
            if not ok or ok ~= ErrorCode.OK then return end 
            if StatisticsOnChargeSuccess then StatisticsOnChargeSuccess(sid) end 
            -- call td_end

        end )
        --}}}
    end,
    --}}}
}, class.ManagerBase)

class.define('CSMgr', {
    origin = nil, --原c++版本
    service = nil, -- 服务函数
    account = { get = function (self) return self.service.AccountManager.account end, },
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin
        --}}}
    end,
    getAccountCreateTime = function (self)
        --{{{
        local account = self.account
        return account and account.Account and account.Account.AccountCreateTime or 0
        --}}}
    end,
    bindRealAccount = function (self, AccountName, OpenString)
        --{{{
        local code = self:remote_call('baseinfo', 'bind', AccountName, OpenString)
        if code == ErrorCode.OK then 
            -- 0
            return ErrorCode.OK
        elseif code == ErrorCode.PRECHECK_ACCOUNT_BIND_ALREADY then
            -- 7 --已经有绑定了帐号了
            return 7
        else
            return 999
        end 
        --}}}
    end,

}, class.ManagerBase)
class.define('UIActorBodyManager', {
    origin = nil, --原c++版本
    service = nil, -- 服务函数
    account = { get = function (self) return self.service.AccountManager.account end, },
    constructor = function (self, service, origin)
        --{{{
        self.service = service
        self.origin = origin
        --}}}
    end,
    --[[
    getRoleBody = function (self, index, flag)
    local version = LuaInterface:getCltVersion()
    if version >= 19 * 256 + 2 then 
    if flag == nil then flag = true end 
    if index < 0 then index = 0 end 
    return self.origin:getRoleBody(index, flag)
    else
    return self.origin:getRoleBody(index)
    end 
    end,]]
}, class.ManagerBase)

-- gm工具 {{{
class.define('GM', {
    valid = nil,
    service = nil,
    constructor = function (self, service)
        self.valid = true
        self.service = service
        service:listento('gm', function (method, ...)
            --{{{
            local AccountManager = service.AccountManager
            local account = AccountManager.account
            --print('call account method', method, ...)
            local ok, why = pcall(account[method], account, ...)
            if not ok then print(why) end 
            --}}}
        end )
        threadpool:work(function () 
            print(pcall(self.Loop, self))
        end )
    end,
    destroy = function (self)
        self.valid = false
        self.service = nil
    end,
    Loop = function (self)
        --{{{
        print('gm loop called') 
        if self.cmdfile then 
            self.cmdfile:close()
            self.cmdfile = nil
        end 
        threadpool:work(function ()
            --{{{
            while true do 
               local ok, msg = pcall(function ()
                    local file = io.open(LuaInterface:getStdioRoot() .. 'debug.test', 'r')
                    if file then 
                        --{{{
                        while self.valid do 
                            local line = file:read('*l')
                            if not line then break end 
                        end
                        while self.valid do 
                            --{{{
                            local str = delegate(function ()
                                local s = ''
                                local num = 0
                                while self.valid do 
                                    local line = file:read('*l')
                                    if not line then 
                                        threadpool:wait(0)
                                    else
                                        --print('readline : ', line)
                                        s = s .. line .. '\n'
                                        if line == '' then num = num + 1 end 
                                        if num >= 1 then break end 
                                    end 
                                end 
                                return s
                            end )

                            if str and #str >= 3 then 
                                print('do string start ==============\n ', str)
                                --{{{
                                local ok, func = pcall(loadstring, str)
                                if ok and type(func) == 'function' then 
                                    setfenv(func, setmetatable({self = self.service, container = container, class = class, ErrorCode = ErrorCode}, {__index = _G}))
                                    threadpool:work(function ()
                                        local ret = {pcall(func)}
                                        local ok = table.remove(ret, 1)
                                        if not ok then 
                                            print('\n\nERROR:', unpack(ret), '\n\n') 
                                        else
                                            if ret[1] ~= nil then print('\n\n', unpack(ret), '\n\n') end 
                                            print('do string end ================') 
                                        end 
                                    end )
                                end 
                                --}}}
                            end 

                            --}}}
                            threadpool:wait(0)
                        end 
                        --}}}
                        file:close()
                    end 
                end )
                if not ok then print('EXCEPTION : ', msg) end 
                threadpool:wait(1)
            end 
            --}}}
        end )

        local file = io.open(LuaInterface:getStdioRoot() .. 'debug.cmd', 'r')
        if file then 
            self.cmdfile = file
            --{{{
            while self.valid do 
                local line = file:read('*l')
                if not line then break end 
            end 
            while self.valid do 
                local line = file:read('*l')
                if line then 
                    --{{{
                    local tty, cmd, arg_string = line:gmatch('([^%s]+)%s+([^%s]+)%s?(.*)')()

                    print(tty, cmd, arg_string)
                    self:exec(cmd, arg_string)

                    --}}}
                end 
                threadpool:wait(0)
            end 
            --}}}
        end 
        --}}}
    end,
    test = function (self, ...)
        --{{{
        print('gm test ', ...)
        print('dbg = ', pause)
        print('???')
        --}}}
    end,
    recharge = function (self, num)
        --{{{
        num = num or 1000
        local service = self.service
        local AccountManager = service.AccountManager
        local account = AccountManager.account
        local ok, why = pcall(account['recharge'], account, num)
        if not ok then print(why) end 
        account:flush()
        --}}}
    end,
    exec = function (self, cmd, arg_string)
        --{{{
        if cmd then 
            local args = {} 
            if arg_string and #arg_string > 0 then
                --{{{
                local t = arg_string
                for k in t:gmatch("'.+'") do
                    local trim = k:gsub("'",'')
                    arg_string = arg_string:gsub(k,trim:gsub('%s+','_#_'))
                end

                for k in arg_string:gmatch('[^%s]+') do
                    if k == 'true' then
                        k = true
                    elseif k == 'false' then
                        k = false
                    else
                        if not k:match('^0[^%.]') then k = tonumber(k) or k end
                    end
                    if type(k) == 'string' then k = k:gsub("^'",""):gsub("'$",""):gsub('_#_',' ') end
                    table.insert(args,k)
                end
                --}}}
            end
            if self[cmd] then 
                --{{{
                threadpool:work( function ()
                    local ret, msg = pcall(self[cmd], self, unpack(args))
                    if not ret then print('执行出错',msg) end 
                end )
                --}}}
            else
                local f = self.service.cluster.client[cmd]
                if f then threadpool:work(function () print(pcall(f, unpack(args))) end ) end 
            end
        end
        --}}}
    end,
})
-- }}}

--这个类是给服务器通过服务的类
return class.define('ServiceAtClientSide', {
    --{{{
    --{{{
    ClientMgr = nil,
    AccountManager = nil,
    BuddyManager = nil,
    HomeChestMgr = nil,
    SdkManager = nil,
    CSMgr = nil,
    UIActorBodyManager = nil,
    uiroot = nil,


    listeners = {},
    OnlineNoticeNum = 0,

    account = { get = function (self) return self.AccountManager and self.AccountManager.account or nil end, },

    gm = nil,
    --}}}
    -- OnXXX {{{
    OnCreate = function (self)
        print('ClientService OnCreate Called ......')
    end,
    OnInit = function (self)
		if ClientMgr:isPureServer() == true then
			return;
		end
        if container.cfg.debug and LuaInterface:ispc() then 
            self.gm = class.GM.new(self) 
        end 

        --打印太多了, 这些东东就不打印了
        local blockmsg = {'hasVersionParamsLoaded', 'getVersionParamInt', 'getChestInfo', 'getChestInfosNum', 'getSvrTime', 'getAccountData', 'getItemIcon', 'getOfflineChat', 'getUin', 'getNoviceGuideState', 'getMyWorldList', 'getApiId', 'isPC', 'getPlatform', 'getMultiPlayer', 'getNullItemIcon', 'isMobile', 'is7k7kVip', 'is7k7kYearVip', 'getSelfChestTreeInfo', 'getVisitInfo', 'check_chest_bonus', 'getWorms', 'getWater', 'useTpRealNameAuth', 'get_time_since_online', 'get_chest_traderdef', 'get_chest_trader_info', 'getWeGamePayformentResult', 'AdvertisementsLoadStatus', 'getGameData', 'SteamAuthorizeResult', 'get_network_delay', 'getNetworkState', 'getNetworkCardState', 'get_time_since_create', 'OperationVipInfo', 'OperationUnlockItemFlag','OperationUnlockHorse', 'OperationAccountItem', 'getAccountData', 'getRoleSkinModel'}
        for i, v in ipairs (blockmsg) do blockmsg[v] = true end 

        --拦截AccountManager{{{
        if type(_G.AccountManager) == 'table' then 
            --肯定已经拦截过了 {{{
            local tbl = _G.AccountManager
            --恢复
            _G.AccountManager = _G.AccountManager.origin
            tbl:destroy()
            --}}}
        end 

        if type(_G.AccountManager) == 'userdata' then 
            --{{{
            self.AccountManager = class.AccountManager.new(self, _G.AccountManager)
            print('Hook AccountManager, new lua class AccountManager', tostring(self.AccountManager))

            local AccountManagerSave = _G.AccountManager


            _G.AccountManager = setmetatable({origin = AccountManagerSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.AccountManager[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook AccountManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.AccountManager, ...)}

                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = AccountManagerSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{
                                local a = {...} --{{{
                                local s = 'Call C++ AccountManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(v, AccountManagerSave, ...)}

                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then 
                                    --print(s) 
                                end 

                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('AccountManager', _G.AccountManager, tostring(_G.AccountManager))
            --}}}
        end 

        --self.conn:set_auth_func(function () AccountManager:login() end )
        --}}}

        --拦截HomeChestMgr {{{
        if type(_G.HomeChestMgr) == 'table' then 
            local tbl = _G.HomeChestMgr
            _G.HomeChestMgr = _G.HomeChestMgr.origin
            tbl:destroy()
        end 
        if type(_G.HomeChestMgr) == 'userdata' then 
            --{{{
            self.HomeChestMgr = class.HomeChestMgr.new(self, _G.HomeChestMgr)
            print('Hook HomeChestMgr, new lua class HomeChestMgr', tostring(self.HomeChestMgr))

            local HomeChestMgrSave = _G.HomeChestMgr


            _G.HomeChestMgr = setmetatable({origin = HomeChestMgrSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.HomeChestMgr[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook HomeChestMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.HomeChestMgr, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = HomeChestMgrSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ HomeChestMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, HomeChestMgrSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then print(s) end 
                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 
                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('HomeChestMgr', _G.HomeChestMgr, tostring(_G.HomeChestMgr))
            --}}}
        end 
        --}}}

        --拦截BuddyManager {{{
        if type(_G.BuddyManager) == 'table' then 
            local tbl = _G.BuddyManager
            _G.BuddyManager = _G.BuddyManager.origin
            tbl:destroy()
        end 
        if type(_G.BuddyManager) == 'userdata' then 
            --{{{
            self.BuddyManager = class.BuddyManager.new(self, _G.BuddyManager)
            print('Hook BuddyManager, new lua class BuddyManager', tostring(self.BuddyManager))

            local BuddyManagerSave = _G.BuddyManager


            _G.BuddyManager = setmetatable({origin = BuddyManagerSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.BuddyManager[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook BuddyManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.BuddyManager, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = BuddyManagerSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ BuddyManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, BuddyManagerSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then print(s) end 

                                if not result[1] then 
                                    --print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('BuddyManager', _G.BuddyManager, tostring(_G.BuddyManager))
            --}}}
        end 
        --}}}

        --拦截ClientMgr {{{
        if type(_G.ClientMgr) == 'table' then 
            local tbl = _G.ClientMgr
            _G.ClientMgr = _G.ClientMgr.origin
            tbl:destroy()
        end 
        if type(_G.ClientMgr) == 'userdata' then 
            --{{{
            self.ClientMgr = class.ClientMgr.new(self, _G.ClientMgr)
            print('Hook ClientMgr, new lua class ClientMgr', tostring(self.ClientMgr))

            local ClientMgrSave = _G.ClientMgr


            _G.ClientMgr = setmetatable({origin = ClientMgrSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.ClientMgr[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook ClientMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.ClientMgr, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = ClientMgrSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ ClientMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, ClientMgrSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then 
                                    --print(s) 
                                end 

                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('ClientMgr', _G.ClientMgr, tostring(_G.ClientMgr))
            --}}}
        end 
        --}}}
        --拦截SdkManager {{{
        if type(_G.SdkManager) == 'table' then 
            local tbl = _G.SdkManager
            _G.SdkManager = _G.SdkManager.origin
            tbl:destroy()
        end 
        if type(_G.SdkManager) == 'userdata' then 
            --{{{
            self.SdkManager = class.SdkManager.new(self, _G.SdkManager)
            print('Hook SdkManager, new lua class SdkManager', tostring(self.SdkManager))

            local SdkManagerSave = _G.SdkManager


            _G.SdkManager = setmetatable({origin = SdkManagerSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.SdkManager[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook SdkManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.SdkManager, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = SdkManagerSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ SdkManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, SdkManagerSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then print(s) end 

                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('SdkManager', _G.SdkManager, tostring(_G.SdkManager))
            --}}}
        end 
        --}}}

        --拦截CSMgr {{{
        if type(_G.CSMgr) == 'table' then 
            local tbl = _G.CSMgr
            _G.CSMgr = _G.CSMgr.origin
            tbl:destroy()
        end 
        if type(_G.CSMgr) == 'userdata' then 
            --{{{
            self.CSMgr = class.CSMgr.new(self, _G.CSMgr)
            print('Hook CSMgr, new lua class CSMgr', tostring(self.CSMgr))

            local CSMgrSave = _G.CSMgr


            _G.CSMgr = setmetatable({origin = CSMgrSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.CSMgr[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook CSMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.CSMgr, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = CSMgrSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ CSMgr:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, CSMgrSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then print(s) end 

                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('CSMgr', _G.CSMgr, tostring(_G.CSMgr))
            --}}}
        end 
        --}}}


        --拦截UIActorBodyManager {{{
        if type(_G.UIActorBodyManager) == 'table' then 
            local tbl = _G.UIActorBodyManager
            _G.UIActorBodyManager = _G.UIActorBodyManager.origin
            tbl:destroy()
        end 
        if type(_G.UIActorBodyManager) == 'userdata' then 
            --{{{
            self.UIActorBodyManager = class.UIActorBodyManager.new(self, _G.UIActorBodyManager)
            print('Hook UIActorBodyManager, new lua class UIActorBodyManager', tostring(self.UIActorBodyManager))

            local UIActorBodyManagerSave = _G.UIActorBodyManager


            _G.UIActorBodyManager = setmetatable({origin = UIActorBodyManagerSave}, {
                --{{{
                __index = function (t, k)
                    local hook = self.UIActorBodyManager[k]
                    if hook then 
                        if type(hook) == 'function' then 
                            return function (tt, ...) 
                                --{{{

                                local a = {...} --{{{
                                local s = 'Hook UIActorBodyManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 
                                --}}}

                                local result = {pcall(hook, self.UIActorBodyManager, ...)}


                                if not result[1] then
                                    print('Error', s ..'=>', result[2])
                                else
                                    if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                end 
                                return unpack(result, 2)
                                --}}}
                            end 
                        else
                            return hook
                        end 
                    else
                        local v = UIActorBodyManagerSave[k]
                        if type(v) == 'function' then 
                            return function (tt, ...)
                                --{{{

                                local a = {...}
                                local s = 'Call C++ UIActorBodyManager:'..k..'('
                                if #a == 0 then s = s .. ')' end 
                                for ii, vv in ipairs (a) do 
                                    if type(vv) == 'nil' then vv = nil end 
                                    if ii == #a then 
                                        s = s .. tostring(vv) .. ')'
                                    else
                                        s = s .. tostring(vv) .. ','
                                    end 
                                end 

                                -- call new method

                                -- call origin method

                                local result = {pcall(v, UIActorBodyManagerSave, ...)}
                                s = s ..'=>' .. tostring(result[2])
                                if not blockmsg[k] then print(s) end 

                                if not result[1] then 
                                    print(result)
                                else
                                    return unpack(result, 2)
                                end 

                                --}}}
                            end 
                        else
                            return v
                        end 
                    end 
                end,
                --}}}
            })

            print('UIActorBodyManager', _G.UIActorBodyManager, tostring(_G.UIActorBodyManager))
            --}}}
        end 
        --}}}


        if ClientMgr and ClientMgr.getGameData and  ClientMgr:getGameData("game_env") >= 10 then 
            --拦截ClientMgr {{{
            if type(_G.ClientMgr) == 'table' then 
                local tbl = _G.ClientMgr
                _G.ClientMgr = _G.ClientMgr.origin
                tbl:destroy()
            end 
            if type(_G.ClientMgr) == 'userdata' then 
                --{{{
                self.ClientMgr = class.ClientMgr.new(self, _G.ClientMgr)
                print('Hook ClientMgr, new lua class ClientMgr', tostring(self.ClientMgr))

                local ClientMgrSave = _G.ClientMgr
                local state = ClientMgrSave and ClientMgrSave.getNetworkState and ClientMgrSave:getNetworkState() or 1

                threadpool:work(function ()
                    --{{{
                    while true do 
                        state = ClientMgrSave and ClientMgrSave.getNetworkState and ClientMgrSave:getNetworkState() or 1
                        threadpool:wait(60)
                    end 
                    --}}}
                end )


                _G.ClientMgr = setmetatable({
                    origin = ClientMgrSave,
                    getNetworkState = function ()
                        return state
                    end,
                }, {
                    --{{{
                    __index = function (t, k)
                        local hook = self.ClientMgr[k]
                        if hook then 
                            if type(hook) == 'function' then 
                                return function (tt, ...) 
                                    --{{{

                                    local a = {...} --{{{
                                    local s = 'Hook ClientMgr:'..k..'('
                                    if #a == 0 then s = s .. ')' end 
                                    for ii, vv in ipairs (a) do 
                                        if type(vv) == 'nil' then vv = nil end 
                                        if ii == #a then 
                                            s = s .. tostring(vv) .. ')'
                                        else
                                            s = s .. tostring(vv) .. ','
                                        end 
                                    end 
                                    --}}}

                                    local result = {pcall(hook, self.ClientMgr, ...)}


                                    if not result[1] then
                                        print('Error', s ..'=>', result[2])
                                    else
                                        if not blockmsg[k] then print(s ..'=>', result[2]) end 
                                    end 
                                    return unpack(result, 2)
                                    --}}}
                                end 
                            else
                                return hook
                            end 
                        else
                            local v = ClientMgrSave[k]
                            if type(v) == 'function' then 
                                return function (tt, ...)
                                    --{{{

                                    local a = {...}
                                    local s = 'Call C++ ClientMgr:'..k..'('
                                    if #a == 0 then s = s .. ')' end 
                                    for ii, vv in ipairs (a) do 
                                        if type(vv) == 'nil' then vv = nil end 
                                        if ii == #a then 
                                            s = s .. tostring(vv) .. ')'
                                        else
                                            s = s .. tostring(vv) .. ','
                                        end 
                                    end 

                                    -- call new method

                                    -- call origin method

                                    local result = {pcall(v, ClientMgrSave, ...)}
                                    s = s ..'=>' .. tostring(result[2])
                                    if not blockmsg[k] then print(s) end 

                                    if not result[1] then 
                                        print(result)
                                    else
                                        return unpack(result, 2)
                                    end 

                                    --}}}
                                end 
                            else
                                return v
                            end 
                        end 
                    end,
                    --}}}
                })

                print('ClientMgr', _G.ClientMgr, tostring(_G.ClientMgr))
                --}}}
            end 
            --}}}
        end

        self:loadShopInfo()

        --lua const{{{
        self:loadLuaConst()
        --}}}

        -- uiroot {{{
        
        local mode = ClientMgr and ClientMgr.mode and ClientMgr:mode() or 1
        if mode ~= 0 then 
            --{{{
            loadwwwcache('ui.base')
            loadwwwcache('ui.login')
            loadwwwcache('ui.store')
            loadwwwcache('ui.messagebox')
            --{{{
            for i = 1, 10000 do
                --{{{
                if _G.friendservice then 
                    loadwwwcache('ui.friendservice')
                    break
                end 
                threadpool:wait(0.001)
                --}}}
            end 
            for i = 1, 10000 do
                --{{{
                if _G.BattleFrameCloseBtn_OnClick then 
                    --说明原来的已经load了
                    loadwwwcache('ui.battle')
                    break
                end 
                threadpool:wait(0.001)
                --}}}
            end 
            --}}}
            --}}}
            local uiroot = class.UIRoot.new(self)
            uiroot:init()
        end 
        print('ServiceAtClientSide OnInit OK........ 2222222222222222222')
        -- }}}
    end,
    OnLoop = function (self)
        local mode = ClientMgr and ClientMgr.mode and ClientMgr:mode() or 1
        if mode == 0 then return end 
        --{{{ 黑屏掂量的时候重新链接一下
        local ok, msg = pcall(function ()
            local starttime = threadpool:now()
            local heartbeattime = 0
            while self.valid and container and container.cfg and container.cfg.heartbeat do 
                --[[
                local ok, msg = pcall(function ()
                    --{{{
                    --threadpool:wait(string.format('%s.init.ok', self.name), 60)
                    local ts = threadpool:now()
                    local conn = container and container.conn
                    if threadpool:now() - ts >= 150 and threadpool:now() - starttime >= 300 and threadpool:now() - heartbeattime >= 180 then 
                        if type(conn) == 'table' and conn.token then 
                            print(pcall(function ()
                                conn.authed = false
                                conn:closesocket()
                                conn:connect()
                                conn:heartbeat()
                                heartbeattime = threadpool:now()
                            end ))
                        end 
                    else
                        if not conn.isopen then conn:connect() end 
                        local code = conn:heartbeat()
                        if code == ErrorCode.TIMEOUT then 
                            print(pcall(function ()
                                conn.authed = false
                                conn:closesocket()
                                conn:connect()
                                conn:heartbeat()
                            end ))
                        end 
                        --print('应该是连续的', threadpool:now() - ts)
                    end 
                    --}}}
                    threadpool:wait(300)
                end )
                if not ok then print('heartbeat failed :', msg) end 
                ]]
                while true do 
                    local conn = container and container.conn
                    if type(conn) == 'table' then 
                        if not conn.isopen then conn:connect() end 
                        break
                    end 
                    threadpool:wait(1)
                end 
                local ok, msg = pcall(function ()
                    while true do 
                        local ts = threadpool:now()
                        threadpool:wait(1)
                        if threadpool:now() - ts > 60 then 
                            local conn = container and container.conn
                            if type(conn) == 'table' and conn.authed then 
                                conn:closesocket()
                                print('close conn ')
                            end 
                            print('========= must be a snap ========== ')
                        else
                            --print(' tick ok ')
                        end 
                    end 
                end )


            end 
            --print('??????????? over ????')
        end )
        print('OnLoop ', ok, msg)
        --}}}
    end,
    OnDestroy = function (self)
        --{{{
        if self.gm then 
            self.gm:destroy() 
            self.gm = nil
        end 
        --}}}
    end,
    -- }}}

    on = function (self, eid, ...)
        --{{{
        print('服务器抛出的事件', eid, ...)
        local listener = self.listeners[eid]
        if listener then 
            if type(listener) then 
                print('有函数监听这个事件')
                local ok, why = pcall(listener, ...)
                if not ok then print('on event ', why) end 
            end 
        else
            print('这个事件没有人监听', eid, ...)
        end 
        --}}}
    end,


    online = function (self, list, cb)
        --{{{
        print('收到好友状态通知', list)
        self.OnlineNoticeNum = self.OnlineNoticeNum + 1
        cb(ErrorCode.OK)
        if type(list) == 'table' then 
            --{{{
            local account = self.account
            while self.valid do 
                if account then break end 
                threadpool:wait(1)
                account = self.account
            end 
            local m = {}
            for i, Uin in ipairs (list) do m[Uin] = true end 
            local BuddyDetail = account.BuddyDetail
            if BuddyDetail then 
                for i, v in ipairs (BuddyDetail) do 
                    if self.OnlineNoticeNum > 1 and v.isonline ~= m[v.uin] then
                        if m[v.uin] then		--上线
                            ShowGameTips(GetS(3811, v.nickname), 3)
                        elseif v.isonline then	--下线
                            ShowGameTips(GetS(3812, v.nickname), 3)
                        end
                    end
                    v.isonline = m[v.uin] or false
                end 
            end
            table.sort(BuddyDetail,
            function(a,b)
                return (a.isonline and not b.isonline)
            end
            )
            --}}}
            --ui 操作 {{{
            UpdateAttentionList()
            --}}}
        end 
        --}}}
    end,

    listento = function (self, eid, func)
        --{{{
        self.listeners[eid] = func
        --}}}
    end,

    info = function (self, cb)
        --{{{
        if type(cb) == 'function' then 
            cb(ErrorCode.OK, {
                ApiID = LuaInterface:getApiId(),
                CltVersion = LuaInterface:getCltVersion(),
                CltType = LuaInterface:getCltTye(),
                DeviceID = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or 'cantget',
                Latitude = LuaInterface:getLantitude(),
                Longitude = LuaInterface:getLongtitude(),
                status = ((friendservice and friendservice.is_in_game) and (friendservice.is_in_game() and 'ingame' or 'outgame')) or 'none',
            })
        end 
        --}}}
    end,

    -- 维护接口 {{{

    whoami = function (self)
        --{{{
        print('服务器调用客户端函数 whoami ')
        return ErrorCode.OK, 'I am haha'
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
            local ok, func = pcall(loadstring, str)
            if not ok or type(func) ~= 'function' then return print(func) end 
            setfenv(func, setmetatable({self = self, container = container, class = class, ErrorCode = ErrorCode}, {__index = _G}))
            local ok, result = pcall(func)
            if ok then 
                return ErrorCode.OK, result 
            end 
        end
        return ErrorCode.FAILED
        --}}}
    end,
    upload = function (self, filepath)
        --{{{
        if ClientMgr and ClientMgr.zipAndUploadSpecFile and type(filepath) == 'string' and mapservice and mapservice.getserver_buginfo then 
            local account = self.account
            local Uin = account and account.Uin or 12345
            ClientMgr:zipAndUploadSpecFile(Uin, mapservice.getserver_buginfo(), filepath)
            print('上传文件 ', filepath)
            return ErrorCode.OK, 'ok'
        else
            if ClientMgr and ClientMgr.getDataFiles and mapservice and mapservice.getserver_buginfo then 
                local account = self.account
                local Uin = account and account.Uin or 12345
                if Uin then 
                    return ErrorCode.OK, ClientMgr:getDataFiles(Uin, mapservice.getserver_buginfo(), false)
                else
                    return ErrorCode.OK 
                end 
            end 
            return ErrorCode.OK 
        end 
        --}}}
    end,

    dofile = function (self, file)
        --{{{
        file = file or './res/luascript/test.lua'
        if not file:match('^%./') then file = './' .. file end 
        local f = io.open(file, 'r')
        if f then 
            local str = f:read('*a')
            f:close()
            if pause and pause.files then pause.files[file] = nil end 
            local ok, func = pcall(loadstring, str, file)
            if not ok or type(func) ~= 'function' then return print(func) end 
            setfenv(func, setmetatable({
                self = self,
                container = container, 
                class = class, 
                ErrorCode = ErrorCode,
                msgpack = loadwwwcache('MessagePack'),
                xxtea = xxtea,

            }, {__index = _G}))
            local ok, result = pcall(func)
            if ok then 
                return ErrorCode.OK, result 
            else
                print('EXCEPTION : ', result)
                return ErrorCode.EXCEPTION, result 
            end
        else
            return ErrorCode.FAILED, 'file not found ' .. file
        end 
        --}}}
    end,
    dostring = function (self, str, ...)
        --{{{
        local ok, func = pcall(loadstring, str)
        if not ok or type(func) ~= 'function' then return print(func) end 
        setfenv(func, setmetatable({
            self = self,
            container = container, 
            class = class, 
            ErrorCode = ErrorCode,
            msgpack = loadwwwcache('MessagePack'),
            xxtea = xxtea,
            arg = {...},
        }, {__index = _G}))
        local ok, result = pcall(func)
        if ok then 
            return ErrorCode.OK, result 
        else
            return ErrorCode.EXCEPTION, result 
        end
        --}}}
    end,
    ls = function (self, modulename)
        --{{{
        local container = self.container
        local cfg = container.cfg
        local services = cfg.services

        if modulename then 
            print('modulename', modulename, services[modulename])
            return ErrorCode.OK, services[modulename].methods
        else
            local info = {}
            for k, v in pairs(services) do
                if v.service then 
                    info[k] = v.methods
                end 
            end 
            return ErrorCode.OK, info
        end 
        --}}}
    end,
    reload = function (self)
        --{{{
        self.uiroot:destroy()
        local ok, msg = pcall(self.container.reload, self.container)
        if ok then 
            local newinst = self.container.servicemap[self.name]
            newinst.AccountManager:login()
            return ErrorCode.OK, 'reload ok'
        else
            return ErrorCode.FAILED, msg
        end 
        --}}}
    end,

    query = function (self, ...)
        --{{{
        local AccountManager = self.AccountManager
        local account = AccountManager and AccountManager.account
        local a = {...}
        local info = {}
        for i, v in ipairs (a) do 
            utils.set_data_by_path(info, v, utils.get_data_by_path(account, v))
        end 
        return ErrorCode.OK, info
        --}}}
    end,

    ping = function (self)
        --{{{
        return ErrorCode.OK, 'ok'
        --}}}
    end,

    dbg = function (self)
        --{{{
        self.gm = self.gm or class.GM.new(self) 
        return ErrorCode.OK, 'dbg start'
        --}}}
    end,
    -- }}}


    --兼容接口 {{{
    loadShopInfo = function (self)
        --{{{
        local CltVersion = LuaInterface:getCltVersion()

        --{{{ 角色表
        local UnlockRoleCostDef = account_def.UnlockRoleCostDef
        for ModelID, v in pairs(UnlockRoleCostDef) do
            if type(v) == 'table' then 
                for GenuisLv, tbl in pairs(v) do
                    if type(tbl) == 'table' and tbl.ModelID and tbl.GenuisLv and CltVersion >= tbl.CltVersion then 
                        local def = DefMgr:getRoleDef(ModelID, GenuisLv)
                        if def then 
                            def.Ratio = tbl.ItemRate
                            def.ULConsumeID = tbl.ItemID
                            if def.ULConsumeID > 0 then 
                                def.ULConsumeValue = tbl.Num
                            else
                                def.ULConsumeValue = tbl.Cost
                            end 
                        end 
                    end 
                end 
            end 
        end 
        --}}}

        --{{{签到首周
        local FirstWeekGiftDef = account_def.FirstWeekGiftDef
        for DayID, v in pairs(FirstWeekGiftDef) do
            if type(v) == 'table' and v.DayID and  CltVersion >= v.CltVersion then 
                local def = DefMgr:getSignInDef(1, DayID + 1)
                if def then 
                    def.RewardID = v.ItemID
                    def.RewardNum = v.Num
                end 
            end 
        end 
        --}}}

        --{{{签到每周
        local WeekGiftDef = account_def.WeekGiftDef
        for DayID, v in pairs(WeekGiftDef) do
            if type(v) == 'table' and v.DayID and CltVersion >= v.CltVersion then 
                local def = DefMgr:getSignInDef(2, DayID + 1)
                if def then 
                    def.RewardID = v.ItemID
                    def.RewardNum = v.Num
                end 
            end 
        end 
        --}}}

        --{{{ 迷你币表
        local LimitID2Conf = {}
        local MiniCoinCostDef = account_def.MiniCoinCostDef
        for PayID, v in pairs(MiniCoinCostDef) do
            if type(v) == 'table' and v.PayID and CltVersion >= v.CltVersion then 
                local def = DefMgr:getMiniCoinDef(PayID)
                if def then 
                    def.BuyNum = v.BuyLimitMax
                    if def.PurchaseLimitID and def.PurchaseLimitID ~= 0 then LimitID2Conf[def.PurchaseLimitID] = def end 
                end 
            end 
        end 
        clientcfg.LimitID2Conf = LimitID2Conf
        --}}}

        --{{{ 商城道具表
        local ItemCostDef = account_def.ItemCostDef
        for ItemID, v in pairs(ItemCostDef) do
            if type(v) == 'table' and v.ItemID and CltVersion >= v.CltVersion then 
                local def = DefMgr:getStorePropByID(ItemID)
                if def then 
                    def.Cost = v.Cost
                end 
            end 
        end 

        --}}}

        --{{{皮肤道具表
        local SkinCostDef = account_def.SkinCostDef

        for _, v in pairs(SkinCostDef) do
            if type(v) == 'table' then 
                for ExpireTimeType, vv in pairs(v) do
                    if type(vv) == 'table' and vv.SkinID and vv.ExpireTimeType and CltVersion >= vv.CltVersion and ExpireTimeType > 0 then 
                        local def = DefMgr:getRoleSkinDef(vv.SkinID)
                        if def then 

                            if CltVersion >= 24 * 256 then 
                                local CostType = vv.CostType
                                if CostType and CostType > 0 then 
                                    def.MoneyType[vv.ExpireTimeType - 1] = CostType
                                end
                                if vv.ExpireTime == -1 then 
                                    def.UseDays[vv.ExpireTimeType - 1] = -1
                                else
                                    def.UseDays[vv.ExpireTimeType - 1] = math.floor(vv.ExpireTime/86400)
                                end 
                                if vv.ItemID > 0 then 
                                    def.Price[vv.ExpireTimeType - 1] = vv.Num
                                else
                                    def.Price[vv.ExpireTimeType - 1] = vv.Cost
                                end 
                                if def.ItemID then 
                                    def.ItemID[vv.ExpireTimeType - 1] = vv.ItemID
                                end 
                                def.LimitBeginTime = vv.SellBeginTime
                                def.LimitEndTime = vv.SellEndTime
                                def.OpenApiId = vv.ApiID
                                def.Tag = vv.Tag or 0
                                def.GifLogo = vv.GifLogo
                            else
                                if vv.ExpireTime == -1 then 
                                    def.UseDays[vv.ExpireTimeType - 1] = -1
                                else
                                    def.UseDays[vv.ExpireTimeType - 1] = math.floor(vv.ExpireTime/86400)
                                end 
                                def.MoneyType[vv.ExpireTimeType - 1] = vv.ItemID
                                if vv.ItemID > 0 then 
                                    def.Price[vv.ExpireTimeType - 1] = vv.Num
                                else
                                    def.Price[vv.ExpireTimeType - 1] = vv.Cost
                                end 
                                def.LimitBeginTime = vv.SellBeginTime
                                def.LimitEndTime = vv.SellEndTime
                                def.OpenApiId = vv.ApiID
                                def.Tag = vv.Tag or 0
                            end 

                        end 
                    end 
                end 
            end 
        end 
        --}}}

        --{{{ 解锁道具表
        local ItemUnlockDef = account_def.ItemUnlockDef
        for FragmentItemID, v in pairs(ItemUnlockDef) do
            if type(v) == 'table' and v.FragmentItemID then 
                local def = DefMgr:getItemDef(v.ItemID)
                if def then 
                    def.ChipNum = v.Num
                end 
            end 
        end 
        --}}}


        --{{{帐号坐骑表
        local UnlockRiderCostDef = account_def.UnlockRiderCostDef
        for RiderID, v in pairs(UnlockRiderCostDef) do
            if type(v) == 'table' then 
                for Level, vv in pairs(v) do
                    if type(vv) == 'table' and vv.RiderID and vv.Level and CltVersion >= vv.CltVersion then 
                        local def = DefMgr:getStoreHorseByID(RiderID + Level)
                        if def then 
                            def.UnlockType = vv.CostType
                            if def.UnlockType == 2 or def.UnlockType == 4 or def.UnlockType == 5 then 
                                def.UnlockNum = vv.Cost
                            else
                                def.UnlockItemID = vv.ItemID
                                def.UnlockNum = vv.Num
                            end 
                            def.Ratio = vv.ItemRate
                        end 
                    end 

                end 
            end 
        end 
        --}}}


        --NationalDayGiftDef
        local NationalDayGiftDef = account_def.NationalDayGiftDef
        for DayID, v in pairs(NationalDayGiftDef) do
            if type(v) == 'table' and v.DayID and CltVersion >= v.CltVersion then 
                local def = DefMgr:getSignInDef(3, DayID)
                if def then 
                    def.RewardID = v.ItemID
                    def.RewardNum = v.Num
                end 

            end 
        end 
		
		--UnOpenedResouceDef
		local UnOpenedResouceDef = account_def.UnOpenedResouceDef
		if UnOpenedResouceDef and DefMgr.setCannotReadPathReady then
		   DefMgr:setCannotReadPathReady(false);
           for index, v in pairs(UnOpenedResouceDef) do
               if type(v) == 'table' and v.ResourcePath and CltVersion < v.CltVersion then 
                   DefMgr:addCannotReadPath(v.ResourcePath);
                end 
           end 
		   DefMgr:setCannotReadPathReady(true);
		end

        --}}}
    end,

    --}}}
    loadLuaConst = function (self)
        --{{{
        if type(LuaInterface.get_lua_const) == 'function' then 
            local t = loadwwwcache('res.const')
            local c = LuaInterface:get_lua_const()
            if t and c then 
                --[[
                local def = loadwwwcache('res.damagedef')
                if def then 
                local tmp = {}
                for k, v in pairs(def) do tmp[v.ENName] = v.Attack end 
                --表格里面配置的东东 {{{
                c.cactus_shanghai_beilv = tmp['Cactus'] or 1
                c.yanjiang_shanghai_beilv = tmp['Magma'] or 1
                c.zhixi_shanghai_beilv = tmp['Asphyxia'] or 1
                c.nishui_shanghai_beilv = tmp['Drowning'] or 1
                c.xukong_shanghai_beilv = tmp['Void'] or 1
                --}}}
                end 
                ]]
                for k, v in pairs(t) do
                    if type(v) ~= 'table' then if c[k] ~= nil then c[k] = v end end 
                end 
            end 
            print('set lua const ok ')
        end 
        --}}}
    end,
    --}}}
}, class.ServiceBase)
