-- *developer.lua* 
-- developer本地服务
if not class then return end 
loadwwwcache('accountcs')
cpp_const.ITEM_ID_MINI_COIN = cpp_const.ITEM_ID_MINI_COIN or 10002

class.define('BaseMapObjectAtClient', {
    --{{{
    const = { get = function (self) return cpp_const end, },
    cluster = { get = function (self) return self.service.cluster end, },
    info = {
        --{{{
        get = function (self)
            local data = self.data
            if data then 
                return {Version = data.Version, MapID = data.MapID, Uin = data.Uin, cls = self.__cls__}
            else
                return {}
            end 
        end,
        --}}}
    },

    remote_call = function (self, methodname, ...)
        --{{{
        local methods = self.methods
        if not methods[methodname] then 
            print('不合法的函数 methodname = ', methodname )
            return ErrorCode.FAILED 
        end 
        local cltinfo = self.info
        local account = AccountManager.account
        local Uin = account.Uin
        cltinfo.Caller = {Uin = Uin}
        self.cltinfo = cltinfo

        do --{{{  precheck 
        local precheck = self.pre and self.pre[methodname]
        if type(precheck) == 'function' then 
            local code, msg = precheck(self, ...)
            if code ~= ErrorCode.OK then 
                print('前置检查出错 ', ErrorCode[code], ' msg:', msg, ' methodname ', methodname, '参数:', ...)
                return code
            end 
        end 
        end --}}}

        local ret = {self.cluster.shopsvr.dev_call(cltinfo, methodname, ...)}
        print('developer remove call ', {cltinfo, methodname, ...}, '=>', ret)
        self.cltinfo = nil
        if ret[2] then 
            local tosync = table.remove(ret, 2)
            self:sync(tosync)
        end 
        if ret[1] ~= ErrorCode.OK then return ret[1] end 
        local f = self[methodname]
        local a = {...}
        for i = 2, #ret do table.insert(a, ret[i]) end 
        
        return f(self, unpack(a))
        --}}}
    end,
    --}}}
})

class.define('MapStore', {
    --{{{
    devconfig = {
        get = function (self)
            --{{{
            --print('DevConfig---------')
            if utils.env < 10 then
                return loadwwwcache('res.Developer')
            else
                return loadwwwcache('res.Developer_HW')
            end
            --}}}
        end,
    },
    --}}}
}, class.MapStoreForServerAndClient, class.BaseMapObjectAtClient)

class.define('MapBag', {
    --{{{

    --}}}
}, class.MapBagForServerAndClient, class.BaseMapObjectAtClient)

class.define('Developer', {
    cfg = {
        get = function (self) 
            local DevConfig = delegate(function()
                                if utils.env < 10 then
                                    return loadwwwcache('res.Developer')
                                else
                                    return loadwwwcache('res.Developer_HW')
                                end
                            end)
            local data = self.data
            return DevConfig and DevConfig.Developer and DevConfig.Developer[data.Level] 
        end, 
    },
}, class.DeveloperForServerAndClient, class.BaseMapObjectAtClient)

return class.define('DeveloperSvr', {

    --{{{ attr
    
    hash = {},
    --[[{{{
    hash = {
        [MapID] = {}
    }
    --}}}]]

    Uin = { get = function (self) return AccountManager.account.Uin end, },
    --}}}

    CheckUinMapID = function (self, Uin, MapID)
        do --{{{ 
            local n1 = tonumber(Uin)
            local n2 = tonumber(MapID)
            local mapui = n2 % math.pow(2, 32)
            if n1 ~= mapui then 
                --作者和mapid不匹配
                return  ErrorCode.DEV_MAPSTORE_UIN_MAPID_NOT_MATCH, string.format(' %d ~= %d in %d ', n1, mapui, n2)
            end 
        end --}}}
        return ErrorCode.OK
    end,

    mapstore_clear_cache = function (self, Uin, MapID)
        --{{{
        local hash = self.hash
        local seq = string.format('mapstore.%s.%s', tostring(Uin), tostring(MapID))
        hash[seq] = nil
        --}}}
    end,

    mapstore_info = function (self, Uin, MapID, Force)
        --{{{
        MapID = tostring(MapID)

        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        
        

        local hash = self.hash
        local seq = string.format('mapstore.%s.%s', tostring(Uin), tostring(MapID))
        if not Force then if hash[seq] then return unpack(hash[seq]) end end 

        -- Uin 是不是开发者?? 
        --do --{{{ 
            --local code = self:check_developer(Uin)
            --if code ~= ErrorCode.OK then return code end 
        --end --}}}

        --[[{{{
        status = {
            isfreeze = xx,
            isblocked = xx
        }
        --}}}]]
        local code, info = self.cluster.shopsvr.dev_mapstore_info(Uin, MapID)
        if code == ErrorCode.MYSQL_NOT_EXIST then 
            hash[seq] = {code}
            return code
        end
        if code ~= ErrorCode.OK then return code end 

        local store = class.MapStore.new(self)
        store.data = info
        hash[seq] = {ErrorCode.OK, store}

        return ErrorCode.OK, store
        --}}}
    end,

    -- 是否是个合法的开发者
    check_developer = function (self, Uin)
        --{{{
        local code = self:developer_info(Uin)
        return code
        --}}}
    end,

    
    mapstore_get_itemlist = function (self, Uin, MapID, Force)
        MapID = tostring(MapID)
        --{{{
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID, Force)
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, table.clone(store:get_itemlist())
        --}}}
    end,

    mapstore_set_iteminfo = function (self, Uin, MapID, Info)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}

        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}

        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('set_iteminfo', Info)
        --}}}
    end,
    mapstore_set_iteminfo_list = function (self, Uin, MapID, List)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        -- MapID的作者是不是Uin?
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('set_iteminfo_list', List)
        --}}}
    end,

    mapstore_rm_iteminfo = function (self, Uin, MapID, ItemID)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('rm_iteminfo', ItemID)
        --}}}
    end,

    mapstore_rm_iteminfo_list = function (self, Uin, MapID, ItemIDList)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('rm_iteminfo_list', ItemIDList)
        --}}}
    end,

    mapstore_get_itemgroup_list = function (self, Uin, MapID, Force)
        MapID = tostring(MapID)
        --{{{
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID, Force)
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, table.clone(store:get_itemgroup_list())
        --}}}
    end,

    mapstore_add_itemgroup = function (self, Uin, MapID, Info)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}

        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}

        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('add_itemgroup', Info)
        --}}}
    end,
    mapstore_set_itemgroup_list = function (self, Uin, MapID, List)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        -- MapID的作者是不是Uin?
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('set_itemgroup_list', List)
        --}}}
    end,

    mapstore_rm_itemgroup = function (self, Uin, MapID, ItemGroupID)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('rm_itemgroup', ItemGroupID)
        --}}}
    end,

    mapstore_rm_itemgroup_list = function (self, Uin, MapID, list)
        --{{{
        MapID = tostring(MapID)
        do --{{{ 
            local code, msg = self:CheckUinMapID(Uin, MapID)
            if code ~= ErrorCode.OK then return code, msg end 
        end --}}}
        do --{{{  当前玩家必须是作者
            local account = AccountManager.account
            if account.Uin ~= Uin then return ErrorCode.FAILED, '当前帐号必须是地图作者' end 
        end --}}}
        local code , store = self:mapstore_info(Uin, MapID) --正常来说, 这个东东已经在本地了
        if code ~= ErrorCode.OK then return code end 
        return store:remote_call('rm_itemgroup_list', list)
        --}}}
    end,

    mapstore_check_locked = function (self, Uin, MapID, force)
        --{{{
        local code , store = self:mapstore_info(Uin, MapID, Force)
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, store.IsLocked
        --}}}
    end,




    mapbag_info = function (self, MapID, Force)
        --{{{
        MapID = tostring(MapID)
        local hash = self.hash
        local Uin = self.Uin
        local seq = string.format('mapbag.%s.%s', tostring(Uin), tostring(MapID))
        if not Force then if hash[seq] then return unpack(hash[seq]) end end 

        local code, info = self.cluster.shopsvr.dev_mapbag_info(MapID)
        if code == ErrorCode.MYSQL_NOT_EXIST then 
            hash[seq] = {code}
            return code
        end
        if code ~= ErrorCode.OK then return code end 

        local bag = class.MapBag.new(self)
        bag.data = info
        hash[seq] = {ErrorCode.OK, bag}

        return ErrorCode.OK, bag
        --}}}
    end,

    mapbag_get_itemlist = function (self, AuthorUin, MapID, Force)
        --{{{
        MapID = tostring(MapID)
        local code , bag = self:mapbag_info(MapID, Force)
        if code ~= ErrorCode.OK then return code end 
        return ErrorCode.OK, table.clone(bag:get_itemlist())
        --}}}
    end, 
    mapbag_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum, RoomID, extend_data)
        --{{{
        MapID = tostring(MapID)
        local code , bag = self:mapbag_info(MapID)
        if code ~= ErrorCode.OK then return code end 
        local code, store = self:mapstore_info(AuthorUin, MapID)
        if code ~= ErrorCode.OK then return code end 
        local MapStoreVersion = store.Version
        local MapBagVersion = bag.Version

        local code = AccountManager:remote_call('shopsvr', 'dev_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, RoomID = RoomID or '', extend_data = extend_data or {}})
        if code ~= ErrorCode.OK then 

            if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH or code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                do --{{{ 
                    if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH then 
                        local synccode = self:mapstore_info(AuthorUin, MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                do --{{{ 
                    if code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                        local synccode = self:mapbag_info(MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                --{{{ do it again
                local code , bag = self:mapbag_info(MapID)
                if code ~= ErrorCode.OK then return code end 
                local code, store = self:mapstore_info(AuthorUin, MapID)
                if code ~= ErrorCode.OK then return code end 
                local MapStoreVersion = store.Version
                local MapBagVersion = bag.Version
                local code = AccountManager:remote_call('shopsvr', 'dev_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, RoomID = RoomID or '', extend_data = extend_data or {}})
                if code ~= ErrorCode.OK then return code end 
                return bag:item_buy(ItemID, ItemNum)
                --}}}
            elseif code == ErrorCode.DEV_MAP_NOT_SHARED then
                --{{{ 地图并未分享
                self:mapstore_clear_cache(AuthorUin, MapID)
                --}}}
                return code
            else
                return code 
            end 
        end 
        return bag:item_buy(ItemID, ItemNum)
        --}}}
    end,

    mapbag_dev_ad_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum, ItemDesc, AD_PosID, RoomID, extend_data)
        --{{{
        MapID = tostring(MapID)
        local code , bag = self:mapbag_info(MapID)
        if code ~= ErrorCode.OK then return code end 
        local code, store = self:mapstore_info(AuthorUin, MapID)
        if code ~= ErrorCode.OK then return code end 
        local MapStoreVersion = store.Version
        local MapBagVersion = bag.Version

        local code = AccountManager:remote_call('shopsvr', 'dev_ad_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum, ItemDesc = ItemDesc}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, AD_PosID = AD_PosID, RoomID = RoomID or '', extend_data = extend_data or {}})
        if code ~= ErrorCode.OK then 

            if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH or code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                do --{{{ 
                    if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH then 
                        local synccode = self:mapstore_info(AuthorUin, MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                do --{{{ 
                    if code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                        local synccode = self:mapbag_info(MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                --{{{ do it again
                local code , bag = self:mapbag_info(MapID)
                if code ~= ErrorCode.OK then return code end 
                local code, store = self:mapstore_info(AuthorUin, MapID)
                if code ~= ErrorCode.OK then return code end 
                local MapStoreVersion = store.Version
                local MapBagVersion = bag.Version
                local code = AccountManager:remote_call('shopsvr', 'dev_ad_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum, ItemDesc = ItemDesc}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, AD_PosID = AD_PosID, RoomID = RoomID or '', extend_data = extend_data or {}})
                if code ~= ErrorCode.OK then return code end 
                return bag:item_buy(ItemID, ItemNum)
                --}}}
            elseif code == ErrorCode.DEV_MAP_NOT_SHARED then
                --{{{ 地图并未分享
                self:mapstore_clear_cache(AuthorUin, MapID)
                --}}}
                return code
            else
                return code 
            end 
        end 
        return bag:item_buy(ItemID, ItemNum)
        --}}}
    end,

    mapbag_dev_adpoint_buy_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum, ItemDesc, RoomID, extend_data)
        --{{{
        MapID = tostring(MapID)
        local code , bag = self:mapbag_info(MapID)
        if code ~= ErrorCode.OK then return code end 
        local code, store = self:mapstore_info(AuthorUin, MapID)
        if code ~= ErrorCode.OK then return code end 
        local MapStoreVersion = store.Version
        local MapBagVersion = bag.Version

        local code = AccountManager:remote_call('shopsvr', 'dev_adpoint_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum, ItemDesc = ItemDesc}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, RoomID = RoomID or '', extend_data = extend_data or {}})
        if code ~= ErrorCode.OK then 

            if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH or code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                do --{{{ 
                    if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH then 
                        local synccode = self:mapstore_info(AuthorUin, MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                do --{{{ 
                    if code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                        local synccode = self:mapbag_info(MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                --{{{ do it again
                local code , bag = self:mapbag_info(MapID)
                if code ~= ErrorCode.OK then return code end 
                local code, store = self:mapstore_info(AuthorUin, MapID)
                if code ~= ErrorCode.OK then return code end 
                local MapStoreVersion = store.Version
                local MapBagVersion = bag.Version
                local code = AccountManager:remote_call('shopsvr', 'dev_adpoint_item_buy', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum, ItemDesc = ItemDesc}, {MapStoreVersion = MapStoreVersion, MapBagVersion = MapBagVersion, RoomID = RoomID or '', extend_data = extend_data or {}})
                if code ~= ErrorCode.OK then return code end 
                return bag:item_buy(ItemID, ItemNum)
                --}}}
            elseif code == ErrorCode.DEV_MAP_NOT_SHARED then
                --{{{ 地图并未分享
                self:mapstore_clear_cache(AuthorUin, MapID)
                --}}}
                return code
            else
                return code 
            end 
        end 
        return bag:item_buy(ItemID, ItemNum)
        --}}}
    end,

    mapbag_consume_item = function (self, HostUin, AuthorUin, MapID, ItemID, ItemNum)
        --{{{
        MapID = tostring(MapID)
        local code , bag = self:mapbag_info(MapID)
        if code ~= ErrorCode.OK then return code end 
        local code = AccountManager:remote_call('shopsvr', 'dev_item_consume', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum}, {MapBagVersion = bag.Version})
        if code ~= ErrorCode.OK then 
            if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH or code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                do --{{{ 
                    if code == ErrorCode.DEV_MAPSTORE_NEED_REFRESH then 
                        local synccode = self:mapstore_info(AuthorUin, MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                do --{{{ 
                    if code == ErrorCode.DEV_MAPBAG_NEED_REFRESH then 
                        local synccode = self:mapbag_info(MapID, 'force') 
                        if synccode ~= ErrorCode.OK then return synccode end 
                    end 
                end --}}}
                --{{{
                local code , bag = self:mapbag_info(MapID)
                if code ~= ErrorCode.OK then return code end 
                local code = AccountManager:remote_call('shopsvr', 'dev_item_consume', {HostUin = HostUin, AuthorUin = AuthorUin, MapID = MapID, ItemID = ItemID, ItemNum = ItemNum}, {MapBagVersion = bag.Version})
                if code ~= ErrorCode.OK then return code end 
                return bag:item_consume(ItemID, ItemNum)
                --}}}
            else
                return code 
            end 
        end
        return bag:item_consume(ItemID, ItemNum)
        --}}}
    end,


    developer_info = function (self, Uin, Force)
        --{{{
        local req_way = 'logic'     
        local account = AccountManager.account
        if account and account.svrinfo and account.svrinfo.runtime then
            print('developerinfo svrinfo=',account.svrinfo.runtime)
            local rate = account.svrinfo.runtime.req_dev_cfg
            local sum = 0
            for key, value in pairs(rate) do
                sum = sum + value
            end

            
            local random = math.random( 1, sum)
            print('developer_info random=',random)
            for key, value in pairs(rate) do
                random = random - value
                if random < 0 then
                    req_way = key
                    break
                end
            end
        end

        print('req_way =',req_way)
        local hash = self.hash
        local seq = string.format('developer.%s', tostring(Uin))
        if Uin == (account and account.Uin) then 
            local leveldb = account and account.leveldb
            local isdeveloper = leveldb and leveldb.isdeveloper
            if not isdeveloper then return ErrorCode.FAILED end 
        end 

        local env = utils.env
        local DevConfig = delegate(function()
            if env < 10 then
                return loadwwwcache('res.Developer')
            else
                return loadwwwcache('res.Developer_HW')
            end
        end)

        local time = os.time()
        if not Force then 
            if hash[seq] then 
                local code, obj, reqtime = unpack(hash[seq])
                if code == ErrorCode.OK then 
                    return ErrorCode.OK, obj.data, DevConfig.Developer[obj.data.Level] 
                else
                    if reqtime and type(reqtime) == 'number' and reqtime + 43200 > time then
                        return code
                    end
                end 
            end 
        end 

            -- 本地没有缓存
            
        if req_way == 'http' then
            --{{{
            local requrl = nil
            if env == 0 then
                --国内
                local port = {6000, 6010, 6010, 6010, 6010, 6020,6020,6020,6020, 6030, 6030,6030,6030,6040,6040,6040,6040, 6050,6050,6050,6050}
                local port_idx = math.random(1, #port) 
                requrl = "http://wskacchm.mini1.cn:"..port[port_idx].."/miscquery/query_developer_info/?uin="
            elseif env == 1 then
                --测试
                local port = {6000}
                local port_idx = math.random(1,#port)
                requrl = "http://120.24.63.165:"..port[port_idx].."/miscquery/query_developer_info/?uin="
            elseif env == 10 then
                --海外
                local port = {6000, 6010, 6010, 6010, 6010, 6020,6020,6020,6020, 6030, 6030,6030,6030,6040,6040,6040,6040, 6050,6050,6050,6050}
                local port_idx = math.random(1,#port)
                requrl = 'http://47.88.17.6:'..port[port_idx]..'/miscquery/query_developer_info/?uin='
            end
    
            local ok, url = pcall(string.format, '%s%d', requrl, tonumber(Uin))
            print('dev_developer_info3 url=',url)
            if ok then
                local seq_rpc = gen_gid()
                ns_http.func.rpc_string(url, function (ret) threadpool:notify(seq_rpc, ErrorCode.OK, ret) end )
                local code, str = threadpool:wait(seq_rpc, 5)
                print('dev_developer_info3 code=', code,' str=',str)
    
                if code == ErrorCode.OK and str then 
                    if type(str) == 'string' then
                        print('dev_developer_info before=',str)
                        local result = JSON:decode(str)
                        print('dev_developer_info after=', result)
                        if result and result.code == ErrorCode.OK then
                            -- 这里获取开发者配置
                            local level =  result and result.msg and result.msg.Level or 1
                            print('dev_developer_info level=', level)
    
                            local obj = class.Developer.new(self)
                            obj.data =  {
                                Status = result.msg.Status, 
                                Level = result.msg.Level, 
                                Version = result.msg.Version
                            }
                            hash[seq] = {ErrorCode.OK, obj, time}
                            return ErrorCode.OK, obj.data, DevConfig.Developer[obj.data.Level]
                        else
                            if result.code == ErrorCode.MYSQL_NOT_EXIST then 
                                local obj = class.Developer.new(self)
                                obj.data =  {
                                    Status = 0, 
                                    Level = 0, 
                                    Version = 0
                                }
                                hash[seq] = {result.code, obj, time}
                                return result.code
                            end
                        end
                    end
                end
            end
            --}}}
        end
        
        --if Uin ~= 5600168 then if pause then pause() end end 
        --if pause then pause() end
        local code, info = self.cluster.shopsvr.dev_developer_info(Uin)
        print('========== developer_info ', Uin, Force, '=>', {code, info}, ' ', debug.traceback())
        if code == ErrorCode.MYSQL_NOT_EXIST then 
            local obj = class.Developer.new(self)
            obj.data =  {
                Status = 0, 
                Level = 0, 
                Version = 0
            }
            hash[seq] = {code, obj, time}
            return code
        end 
        if code ~= ErrorCode.OK then 
            return code
        end 

        local obj = class.Developer.new(self)
        obj.data = info
        hash[seq] = {ErrorCode.OK, obj, time}
        return ErrorCode.OK, obj.data, obj.cfg
        --}}}
    end,


}, class.ServiceBase)

