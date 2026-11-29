-- *base.lua*
if not loadwwwcache then return end 
local class = loadwwwcache('class')
local container = loadwwwcache('container')


local keyword_func = {
    --{{{
    visible = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'visible')
        if force or origin ~= value then 
            local cpp = obj.cpp
            if value == true then 
                cpp:Show()
            else
                cpp:Hide()
            end 
        end 
        obj.visible = value
        --}}}
    end,
    text = function (self, obj, src, value, force)
        --{{{
        --print('obj ', obj, src, value, force)
        local origin = rawget(obj, 'text')
        local cpp = obj.cpp
        if type(value) == 'string' then 
            --{{{
            if force or origin ~= value then 
                cpp:SetText(value)
                obj.text = value
            end 
            --}}}
        elseif type(value) == 'table' then
            --{{{
            local ok = true 
            --{{{
            if force ~= true then 
                if type(origin) == 'table' then 
                    for i = 1, 4 do
                        if origin[i] ~= value[i] then 
                            ok = false
                            break
                        end 
                    end 
                    for i, v in ipairs (value) do 
                        if origin[i] ~= v then 
                            ok = false
                            break
                        end 
                    end 
                else
                    ok = false
                end 
            else
                ok = false
            end 
            --}}}
            if not ok then 
                if type(origin) == 'table' then 
                    for i = 1, 4 do
                        origin[i] = value[i] or origin[i]
                    end 
                    cpp:SetText(unpack(origin)) 
                else
                    obj.text = value
                    cpp:SetText(unpack(value)) 
                end 
            end 
            --}}}
        else
        end 

        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        --}}}
    end,
    password = function (self, obj, src, value, force)
        --{{{
        --print('obj ', obj, value)
        local origin = rawget(obj, 'password')
        local cpp = obj.cpp
        if type(value) == 'string' then 
            --{{{
            if force or origin ~= value then 
                cpp:SetPassword(value)
                obj.password = value
            end 
            --}}}
        else
        end 

        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        --}}}
    end,
    uv = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'uv')
        local cpp = obj.cpp
        if type(value) == 'string'  then 
            if force or origin ~= value then 
                cpp:SetTexUV(value)
                obj.uv = value
            end 
        elseif type(value) == 'table' then
            --{{{
            local ok = true 
            --{{{
            if force == true then 
                ok = false
            else
                if type(origin) == 'table' then 
                    for i = 1, 4 do
                        if origin[i] ~= value[i] then 
                            ok = false
                            break
                        end 
                    end 
                    for i, v in ipairs (value) do 
                        if origin[i] ~= v then 
                            ok = false
                            break
                        end 
                    end 
                else
                    ok = false
                end 
            end 
            --}}}
            if not ok then 
                if type(origin) == 'table' then 
                    for i = 1, 4 do
                        origin[i] = value[i] or origin[i]
                    end 
                    cpp:SetTexUV(unpack(origin)) 
                else
                    obj.uv = value
                    cpp:SetTexUV(unpack(value)) 
                end 
            end 
            --}}}
        else
        end 

        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        obj.uv = value
        --}}}
    end,
    xml = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'xml')
        if (force or origin ~= value) and value then 
            local cpp = obj.cpp
            cpp:SetTextureHuiresXml(value)
        end  
        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        obj.xml = value
        --}}}
    end,
    texture = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'xml')
        if force or origin ~= value then 
            local cpp = obj.cpp
            --cpp:SetTextureHuires(value)
            cpp:SetTexture(value)
        end 
        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        obj.texture = value
        --}}}
    end,
    color = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'color')
        local cpp = obj.cpp
        if origin then 
            local same = (origin[1] == value[1] and origin[2] == value[2] and origin[3] == value[3] or false)
            if force or not same then 
                origin[1] = value[1] or origin[1]
                origin[2] = value[2] or origin[2]
                origin[3] = value[3] or origin[3]
                cpp:SetColor(origin[1], origin[2], origin[3])
            end 
        else
            cpp:SetColor(value[1], value[2], value[3])
            obj.color = value
        end 
        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        --}}}
    end,
    item = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'item')
        if force or origin ~= value then 
            local u = 0;
            local v = 0;
            local width = 0;
            local height = 0;
            local r = 255;
            local g = 255;
            local b = 255;
            h, u, v, width, height, r, g, b = ClientMgr:getItemIcon(value, u, v, width, height, r, g, b);
            self:texture(obj, src, h, froce)
            self:uv(obj, src, {u, v, width, height}, force)
            self:color(obj, src, {r, g, b}, force)
            self:xml(obj, src, nil, force)
        end 
        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        obj.item = value
        --}}}
    end,

    point = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'points')
        local cpp = obj.cpp
        if type(origin) == 'table' and type(value) == 'table' then 
            local ok = true 
            --{{{
            if force then 
                ok = false
            else
                if type(origin) == 'table' then 
                    for i, v in ipairs (value) do 
                        if origin[i] ~= v then 
                            ok = false
                            break
                        end 
                    end 
                else
                    ok = false
                end 
            end 
            if not ok then 
                obj.point = value
                cpp:SetPoint(unpack(value))
            end 
            --}}}
            
        else
            obj.point = value
            cpp:SetPoint(unpack(value))
        end 

        --}}}
    end,

    value = function (self, obj, src, value, force)
        --{{{
        local origin = rawget(obj, 'value')
        local cpp = obj.cpp
        if type(value) == 'number' then 
            if not force and origin and origin == value then 
            else
                obj.value = value
                cpp:SetValue(value)
            end 
        end 
        if src.visible ~= false and rawget(obj, 'visible') ~= true then self:visible(obj, src, true, force) end 
        --}}}
    end,
    --}}}
}


local function th_table_merge(ui, dest, src, prefix, force)
    --{{{
    prefix = prefix or ''
    if type(dest) == 'table' then 
        if src.xml then 
            local f = keyword_func.xml
            keyword_func:xml(dest, src, src.xml, force)
        end 
        for k, v in pairs(src) do
            if k ~= 'xml' then 
                local f = keyword_func[k]
                if type(f) == 'function' then 
                    f(keyword_func, dest, src, v, force)
                else
                    local tp = type(v)
                    if tp == 'table' then 
                        dest[k] = rawget(dest,k) or class.cast('BaseObject', {name = prefix .. k, getui = function () return ui end, })
                        th_table_merge(ui, rawget(dest, k), v, prefix .. k, force)
                    elseif tp == 'boolean' then
                        dest[k] = v
                    elseif tp == 'string' then
                        dest[k] = v
                    elseif tp == 'number' then
                        dest[k] = v
                    elseif tp == 'userdata' then
                    elseif tp == 'cdata' then
                    elseif tp == 'thread' then
                    elseif tp == 'function' then
                        dest[k] = v
                    else
                    end 
                end 
            end 
        end 
    else
        --目标不对
    end 
    --}}}
end

local function tbl_visit (tbl, func)
    --{{{
    if type(tbl) == 'table' then 
        for k, v in pairs(tbl) do
            if type(v) == 'table' and v.isobj then 
                tbl_visit(v, func)
                func(v)
            end 
        end 
    end 
    --}}}
end

class.define('BaseObject', {
    --{{{
    name = nil,
    --}}}
    --{{{
    ui = { get = function (self) return self:getui() end, },
    isobj = { get = function (self) return true end, },
    getui = function (self) assert(false) end,
    cpp = { get = function (self) return getglobal(self.name) end, },
    __index = function (t, k)
        --{{{
        if k == 'this' then 
            print('BaseObject, key = ', debug.traceback(), type(key), key)
            return nil 
        end 
        local cpp = rawget(t, 'cpp')
        if not cpp then 
            local name = rawget(t, 'name')
            cpp = name and getglobal(name) or nil
            --print('BaseObject, key = ', debug.traceback(), type(key), key)
        end 
        if not cpp then return nil end 

        local f = cpp[k]
        if type(f) == 'function' then 
            return function (tt, ...) return f(cpp, ...) end 
        else
            return f
        end 
        --}}}
    end,
    destroy = function (self)
        self.name = nil
    end,
    --}}}
})

 


class.define('BaseUI', {
    --{{{
    valid = true,
    waitdata = {},
    hooklist = {},
    container = { get = function (self) return container end, },
    root = { get = function (self) return self:get_root() end, },
    uiroot = { get = function (self) return _G.g_uiroot end, },
    isui = { get = function (self) return true end, },
    name = { get = function (self) return self.__cls__ end, },
    cpp = { get = function (self) return getglobal(self.name) end, },

    account = { get = function (self) return self.root.service.AccountManager.account end, },
    account_def = { get = function (self) return self.account.account_def end, },
    cluster = { get = function (self) return _G.g_uiroot.service.cluster end, },
    --}}}
    
    --{{{
    ctx = function (self, name)
        --{{{
        local f = _G['GetUIContextOf' .. name]
        if type(f) == 'function' then 
            return f()
        else
            return {}
        end 
        --}}}
    end,
    constructor = function (self)
    end,
    OnInit = function (self)
        --子类应该在在这里做初始化操作和hook
    end,
    refresh = function (self, tbl, force)
        if tbl then th_table_merge(self, self, tbl, self.__cls__, force) end 
        return self
    end,

    Refresh = function (self, tbl)
        --{{{
        self:refresh(tbl)
        if self.OnRefresh then self:OnRefresh() end 
        return self
        --}}}
    end,
    OnRefresh = function (self)
    end,
    OnLoop = function (self)
    end,

    hook = function (self, s, path)
        --{{{
        local container = self.container

        if type(path) == 'string' then 
            local a = table.clone(utils.path2array(path))
            local methodname = a[#a]
            --local methodname = table.remove(a)
            local obj = self
            for i, v in ipairs (a) do 
                if i < #a then obj = obj[v] end 
            end 
            if not obj[methodname] then 
                print('Error:', s, path)
            end 
            assert(obj[methodname])
            container.hook[s] = {
                method = methodname,
                obj = obj,
            }
        else
            container.hook[s] = function (...)
                local ok, result = pcall(func, self, ...)
                if ok then 
                    return result
                else
                    print('call ', s , 'failed:', result)
                    return 
                end 
            end 
        end 
        table.insert(self.hooklist, s)
        --print(container.hook)
        --}}}
    end,
    destroy = function (self)
        --{{{
        self.valid = false
        local name = self.__cls__
        local root = self.root
        local container = self.container
        for i, v in ipairs (self.hooklist) do 
            container.hook[v] = nil
        end 
        self.hooklist = nil
        self.waitdata = nil
        tbl_visit(self, function (obj) obj:destroy() end )
        self.get_root = nil
        root[name] = nil
        print('destroy ')
        --}}}
    end,
    OnDummy = function (self)
    end,

    -- Show和Hide的行为与C++的行为一致
    Hide = function (self)
        --{{{
        --Hide的是状态仍然在, 这个函数用于把隐藏, 然后做一定事情,在把字节Show出来
        self.valid = true
        local cpp = getglobal(self.name)
        if cpp then 
            if cpp:IsShown() then cpp:Hide() end 
            if type(self.OnHide) == 'function' then self:OnHide() end 
        end 
        return self
        --}}}
    end,
    Show = function (self)
        --{{{
        self.valid = true
        local cpp = self.cpp
        if cpp then 
            cpp:Show() 
            if type(self.OnShow) == 'function' then self:OnShow() end 
        end 
        return self
        --}}}
    end,
    IsShown = function (self)
        --{{{
        local cpp = self.cpp
        return cpp and cpp:IsShown() or false
        --}}}
    end,
    Clear = function (self)
    end,
    -- Open和Close是带状态的
    Close = function (self, ...)
        --Close会清理状态, 所有本对象的协程会退出 {{{
        self.valid = false
        local cpp = self.cpp
        if cpp and cpp:IsShown() then cpp:Hide() end 
        self:Clear()
        if self:waitting('close') then return self:notify('close', ...) end 
        --}}}
    end,
    Destroy = function (self, ...)
        --清理所有的东东 {{{
        self.valid = false
        local cpp = self.cpp
        if cpp and cpp:IsShown() then cpp:Hide() end 
        if self.OnDestroy then self:OnDestroy() end 
        self:Clear()
        --clear hook
        if self:waitting('close') then
            local gid = self:pop_notify_gid('close')
            self:destroy()
            return threadpool:notify(gid, ...)
        end 
        --}}}
    end,
    Open = function (self)
        --Open与Show行为一样, 与Close配对使用 {{{
        self.valid = true
        local cpp = self.cpp
        if cpp and not cpp:IsShown() then cpp:Show() end 
        return self
        --}}}
    end,
    WaitClose = function (self)
        self.valid = true
        return self:wait('close')
    end,

    wait = function (self, key, timeout, func)
        --{{{
        if type(key) == 'number' and timeout == nil and func == nil then 
            local gid = gen_gid()
            return threadpool:wait(gid, key, function ()
                if self.valid ~= true then return threadpool:notify(gid) end 
            end )
        end 

        local data = self.waitdata
        if data[key] then return print('已经有个thread在等', key) end 
        local gid = gen_gid()
        data[key] = gid
        timeout = timeout or 9999999
        local ret = { threadpool:wait(gid, timeout, function (sec)
            --{{{
            if self.valid ~= true then return threadpool:notify(gid) end 
            local percent = sec/timeout
            if percent > 1 then percent = 1 end 
            if percent < 0 then percent = 0 end 
            if func then return func(percent, sec, timeout) end 
            --}}}
        end ) }
        data[key] = nil
        return unpack(ret)
        --}}}
    end,
    waitting = function (self, key)
        local data = self.waitdata
        return data[key] and true or false
    end,
    notify = function (self, key, ...)
        --{{{
        local data = self.waitdata
        local gid = data[key]
        if gid then 
            data[key] = nil
            return threadpool:notify(gid, ...)
        end 
        --}}}
    end,
    pop_notify_gid = function (self, key)
        --{{{
        local data = self.waitdata
        local gid = data[key]
        if gid then 
            data[key] = nil
            return gid
        end 
        return nil
        --}}}
    end,
    remote_call = function (self, servicename, methodname, ...)
        return AccountManager:remote_call(servicename, methodname, ...)
    end,
    --}}}
})

class.define('UIRoot', {
    --{{{
    servicename = nil,
    service = { get = function (self) return container.servicemap[self.servicename] end, },
    --}}}
    --{{{
    constructor = function (self, service)
        self.servicename = service and service.name or nil
        _G.g_uiroot = self
        --{{{
        local gets = _G.GetS
        if gets then 
            _G.GetS = function (id, ...)
                if type(id) == 'number' then 
                    local s = DefMgr:getStringDef(id)
                    if s then 
                        return gets(id, ...)
                    else
                        return ''
                    end 
                else
                    return gets(id, ...)
                end 
            end 
        end 
        --}}}
    end,
    init = function (self)
        print('UIRoot Init')
        local mode = ClientMgr and ClientMgr.mode and ClientMgr:mode() or 1
        if mode ~= 0 then 
            --{{{
            self:add('LoginScreenFrame')
            --self:add('StoreFrame')
            self:add('GameUpdateFrame')
            --hotfix 
            --{{{
            if loadwwwcache and mode ~= 0 then 
                local CltVersion = LuaInterface and LuaInterface.getCltVersion and  LuaInterface:getCltVersion() or 0

                if CltVersion >= 24 * 256 then 
                    print('kekeke 版本 0.24.+')
                    while type(t_autojump_service) ~= 'table' do threadpool:wait(0) end 
                    print('kekeke t_autojump_service 存在 autotype ', t_autojump_service.autotype)
                    if t_autojump_service.autotype == 'auz' then  --从app调过来的,做授权用的
                        print('kekeke 鉴权函数 t_autojump_service.auz.Login(true)')
                        t_autojump_service.auz.Login(true)
                    end 
                end


                if CltVersion < 22 * 256 and CltVersion >= 21 * 256 then 
                    --{{{
                    for i = 1, 10 do
                        if _G.F3402_SetAi then 
                            print('========== 热补丁 猪的ai =============== ')
                            _G.F3402_SetAi = function (actor)
                                --{{{
                                actor:setAvoidWater(true)
                                actor:addAiTaskSwimming(0)
                                actor:addAiTaskFollowDirection(1, 1.1)--寻找路径方块
                                actor:addAiTaskPanic(2, 1.25)
                                actor:addAiMate(3, 1.0, 3, 5)
                                --actor:addAiTaskTempt(4, 1.2, 236, false)
                                --actor:addAiTaskTempt(4, 1.25, 11400, false)--被小麦种子吸引
                                actor:addAiTaskTempt(4, 1.2, 12577, false)
                                actor:addAiTaskSleep(5, 4000, 100*20) --游戏里面5小时, 睡100秒
                                actor:addAiTaskFollowParent(6, 1.1)
                                actor:addAiTaskWander(7, 1.0)
                                actor:addAiTaskWatchClosest(8, 600)
                                actor:addAiTaskLookIdle(9)
                                --}}}
                            end 
                            break
                        end 
                        threadpool:wait(1) 
                    end 
                    --}}}
                end 

                if CltVersion == 22 * 256 + 3 then 
                    --{{{
                    _G.IsShouQChannel = function (apiId)
                        if apiId == 1 then
                            return true;
                        end
                        if HideMiniLobbyQQVipBtn then
                            HideMiniLobbyQQVipBtn(); --mark by hfb for new minilobby
                        else
                            getglobal("MiniLobbyFrameTopQQVipBtn"):Hide();
                        end
                        if HideMiniLobbyQQBuLuoBtn then
                            HideMiniLobbyQQBuLuoBtn(); --mark by hfb for new minilobby
                        else
                            getglobal("MiniLobbyFrameTopQQBuLuoBtn"):Hide();
                        end
                        return false;
                    end
                    --}}}
                end 
                if CltVersion == 23 * 256 + 5 or CltVersion == 23 * 256 + 6  then 
                    --{{{
                    local Old_IsShouQChannel = _G.IsShouQChannel
                    _G.IsShouQChannel = function (apiId)
                        if apiId > 50  then 
                            if HideMiniLobbyQQVipBtn then
                                HideMiniLobbyQQVipBtn(); --mark by hfb for new minilobby
                            else
                                getglobal("MiniLobbyFrameTopQQVipBtn"):Hide();
                            end
                            if HideMiniLobbyQQBuLuoBtn then
                                HideMiniLobbyQQBuLuoBtn(); --mark by hfb for new minilobby
                            else
                                getglobal("MiniLobbyFrameTopQQBuLuoBtn"):Hide();
                            end
                            return false
                        end 
                        return Old_IsShouQChannel(apiId)
                    end
                    --}}}
                end 


                if CltVersion >= 22 * 256 and CltVersion <= 22 * 256 + 5 then 
                    --{{{
                    _G.F3401_Interact = function(mob, player)
                        --{{{
                        local itemid = player:getCurToolID()
                        local ids = {11311};

                        if itemid == ITEM_SMALL_GLASS_BOTTLE then
                            if mob:getFlagBit(ACTORFLAG_AI_MILKING) then
                                if mob:getMilkingTimes() > 0 then
                                    player:playCurToolSound()
                                    player:shortcutItemUsed()
                                    mob:setMilkingTimes(mob:getMilkingTimes()-1)
                                    local num = player:getBackPack():addItem(ITEM_BOTTLED_MILK, 1)
                                    if num ~= 1 then
                                        player:dropItem(ITEM_BOTTLED_MILK, 1)
                                    end
                                else			
                                    --mob:playBodyEffect(BODYFX_FORBIDDEN)
                                    --mob:stopBodyEffect(BODYFX_MILKING)
                                end
                            else
                                --mob:playBodyEffect(BODYFX_AI_NEEDREEDS)
                            end
                            return true
                        elseif itemid == 11400 then		-- 小麦
                            local result = ids[math.random(1)];
                            if math.random(3)==1 then
                                mob:dropItem(result, 1);
                                mob:playSound("misc.fart", 1.0, 1.0);
                            end	
                            player:shortcutItemUsed();
                            return true

                            --mob:playInteractionEffect();
                        elseif itemid == 228 then		-- 甘蔗
                            if not mob:getFlagBit(ACTORFLAG_AI_MILKING) then
                                player:playCurToolSound()
                                player:shortcutItemUsed()
                            end
                            return true
                        end

                        return false
                        --}}}
                    end
                    --}}}
                end 

                local env = ClientMgr and ClientMgr.getGameData and ClientMgr:getGameData("game_env") or 0
                if env < 10 and CltVersion >= 23 * 256 + 4 and CltVersion <= 23 * 256 + 6 then 
                    --针对 23.4 23.5 23.6  {{{
                    --更新至【0.23.6】版本将会大大提升联机成功率
                    --连接【0.23.6】版本的房间将会大大提升联机成功率

                    local RSConnectLost_Back = _G.RSConnectLost
                    local gettxt = function (txtid)
                        --{{{
                        if txtid == '135' then 
                            if CltVersion == 23 * 256 + 4 or CltVersion == 23 * 256 + 5 then 
                                return '更新至【0.23.6】版本将会大大提升联机成功率'
                            elseif CltVersion == 23 * 256 + 6 then
                                return '连接【0.23.6】版本的房间将会大大提升联机成功率'
                            else
                                return GetS('135')
                            end
                        else
                            return GetS(txtid)
                        end 
                        --}}}
                    end 
                    _G.RSConnectLost = function (cause)
                        --{{{
                        if cause == 3 then
                            ShowGameTips(GetS(4985), 3)
                        else
                            getglobal("RSConnectLostFrameADTips"):Hide();
                            getglobal("RSConnectLostFrameWatchADBtn"):Hide();
                            getglobal("RSConnectLostFrameConfirmBtn"):SetPoint("bottom", "RSConnectLostFrameChenDi", "bottom", 0, -16);
                            if not getglobal("RSConnectLostFrame"):IsShown() then
                                local text = ""
                                if cause == 0 then	--踢出房间
                                    text = GetS("134");
                                elseif cause == 1 then	--房间断连
                                    text = gettxt("135");
                                    t_ad_data.onlineRoomFailNum = t_ad_data.onlineRoomFailNum + 1;
                                    if t_ad_data.canShow(6) then	--广告
                                        getglobal("RSConnectLostFrameADTips"):Show();
                                        getglobal("RSConnectLostFrameWatchADBtn"):Show();
                                        getglobal("RSConnectLostFrameConfirmBtn"):SetPoint("bottom", "RSConnectLostFrameChenDi", "bottom", -125, -16);
                                        StatisticsAD('show', 6);
                                        if AccountManager.ad_show then
                                            AccountManager:ad_show(6);
                                        end
                                    end
                                elseif cause == 2 then	--房主关闭房间
                                    text = GetS("136");
                                elseif cause == 4 then --房间人数已满
                                    text = GetS("566");
                                elseif cause == 99 then --load地图错误
                                    text = GetS("137");
                                else
                                    text = gettxt("135").."("..tostring(cause)..")";
                                end
								if RecordPkgMgr ~= nil then
									if not IsCustomGameEnd and RecordPkgMgr:isRecordPlaying() == false then
										getglobal("RSConnectLostFrameDesc"):SetText(text, 98, 65, 48);
                                        getglobal("RSConnectLostFrame"):SetClientUserData(0, cause);
                                        getglobal("RSConnectLostFrame"):Show();
									end
								else
									if not IsCustomGameEnd then
										getglobal("RSConnectLostFrameDesc"):SetText(text, 98, 65, 48);   
                                        getglobal("RSConnectLostFrame"):SetClientUserData(0, cause);
                                        getglobal("RSConnectLostFrame"):Show();
									end								
								end
                            end
                        end
                        --}}}
                    end 
                    --}}}
                end 


                --print('XXXXXXXXXXXXXXXXXXXX ', _G.ReqInviteFriendJoinRoom)

                local url_encode = function(s)
                    s = string.gsub(s, "([^%w%.%- ])", function(c) return string.format("%%%02X", string.byte(c)) end)
                    return string.gsub(s, " ", "+")
                end

                local url_decode = function(s)
                    s = string.gsub(s, '%%(%x%x)', function(h) return string.char(tonumber(h, 16)) end)
                    return s
                end
                --针对0.23.6版本以下 
                if (CltVersion <= 23 * 256 + 6) and CreateFriendRequest and RoomInteractiveData and RespInviteFriendJoinRoom_UIHandle and RespInviteFriendJoinRoom then 
                    print('重新写 这个函数 _G.ReqInviteFriendJoinRoom ')
                    --{{{
                    _G.ReqInviteFriendJoinRoom = function (frientUin, uiName)
                        Log("=========== ReqInviteFriendJoinRoom");
                        local src_uin = AccountManager:getUin();
                        local text = GetS(1197, AccountManager:getNickName(), ClientCurGame:getHostUin());

                        local t_extendData = {};
                        t_extendData.InviterName	= AccountManager:getNickName();
                        t_extendData.RoomName 		= RoomInteractiveData.curRoomName;
                        t_extendData.RoomUin 		= ClientCurGame:getHostUin();
                        t_extendData.PlayerNum 		= ClientCurGame:getNumPlayerBriefInfo()+1;
                        t_extendData.PlayerMaxNum 	= ClientCurGame:getMaxPlayerNum();
                        t_extendData.RoomVer		= ClientMgr:clientVersion();
                        t_extendData.Password		= RoomInteractiveData.curRoomPW;
                        t_extendData.Type			= 'InviteJoinRoom';

                        local jsonStr = JSON:encode(t_extendData)
                        local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
                        local encode_jsonStr = url_encode(base64_encode_jsonStr);



                        local url = CreateFriendRequest("/server/friend")
                        :addparam("apiid", ClientMgr:getApiId())
                        :addparam("cmd", "send_chat_msg")
                        :addparam("country", get_game_country())
                        :addparam("des_uin", frientUin)
                        :addparam("extend_data", encode_jsonStr)
                        :addparam("lang", get_game_lang())
                        :addparam("msg", text, true)
                        :addparam("src_uin", AccountManager:getUin())
                        :addparam("ver", ClientMgr:clientVersionStr())
                        :finish();

                        local data = {
                            des_uin = frientUin,

                            --新增回调函数和用户参数
                            _callback = RespInviteFriendJoinRoom_UIHandle;
                            _userdata = uiName;
                        };

                        getglobal("LoadLoopFrame"):Show();
                        ns_http.func.rpc_string_raw(url, RespInviteFriendJoinRoom, data);
                    end



                    --}}}
                end 




                if (CltVersion <= 23 * 256 + 6) and GetFriendDataByUin then 
                    --{{{
                    _G.InviteJoinRoomMsgHandle = function(msgUI, msgData)
                        Log("InviteJoinRoomMsgHandle")
                        print("=============== kekeke InviteJoinRoomMsgHandle", msgUI:GetName(), msgData);

                        local ret = true;
                        local analyzeStr = "ShareMap,wid=";		--协议头
                        local msgUIName 		= msgUI:GetName();
                        local joinRoomUI	 	= getglobal(msgUIName.."InviteJoinRoom");
                        local headName 			= msgUIName.."HeadBkg";
                        local textUi 			= getglobal(msgUIName.."Text");


                        if msgData.extend_data then
                            local url_decode_jsonStr = url_decode(msgData.extend_data);
                            local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
                            local t_extend = JSON:decode(base64_decode_jsonStr);
                            print("kekeke InviteJoinRoomMsgHandle t_extend", t_extend);
                            if t_extend and t_extend.Type == 'InviteJoinRoom' then --是邀请加入消息
                                --UI处理
                                joinRoomUI:Show();
                                getglobal(msgUIName.."ArrowLeft"):Hide();
                                getglobal(msgUIName.."ArrowRight"):Hide();
                                getglobal(msgUIName.."Bkg"):Hide();
                                textUi:SetText("", 144, 101, 63);

                                --调整地图条目位置
                                if msgData.uin == AccountManager:getUin() then --自己说的话
                                    joinRoomUI:SetPoint("topright", msgUIName.."HeadBkg", "topleft", -20, -5);
                                else --别人说的话
                                    joinRoomUI:SetPoint("topleft", msgUIName.."HeadBkg", "topright", 20, -5);
                                end

                                --标题
                                local fridData = GetFriendDataByUin(msgData.uin);
                                if fridData then
                                    getglobal(joinRoomUI:GetName().."Title"):SetText(GetS(1198, fridData.name));
                                end

                                --房间名
                                getglobal(joinRoomUI:GetName().."RoomName"):SetText(GetS(1199, t_extend.RoomName));

                                --房间号
                                getglobal(joinRoomUI:GetName().."RoomUin"):SetText(GetS(1200, t_extend.RoomUin));

                                --房间版本
                                local verText = GetS(1202);
                                local myVer = math.floor(ClientMgr:clientVersion()/256);
                                local roomVer = math.floor(t_extend.RoomVer/256);
                                if myVer ~= roomVer then
                                    verText = verText.."#cEE5012"..ClientMgr:clientVersionToStr(t_extend.RoomVer).."#n";
                                else
                                    verText = verText.."#c268F2E"..ClientMgr:clientVersionToStr(t_extend.RoomVer).."#n";
                                end

                                getglobal(joinRoomUI:GetName().."RoomVer"):SetText(verText);

                                --房间人数
                                local playerNumText = t_extend.PlayerNum.."/"..t_extend.PlayerMaxNum;
                                getglobal(joinRoomUI:GetName().."PlayerNum"):SetText(GetS(1201, playerNumText));

                                getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(0, t_extend.RoomUin);
                                getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(1, t_extend.RoomVer);
                                getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientString(t_extend.Password);
                            else
                                ret = false;

                                joinRoomUI:Hide();
                                getglobal(msgUIName.."Bkg"):Show();
                            end
                        else
                            ret = false;

                            joinRoomUI:Hide();
                            getglobal(msgUIName.."Bkg"):Show();
                        end

                        return ret;
                    end



                    --}}}
                end 

                if (CltVersion >= 24*256 and CltVersion <= 24*256+4) then
                    --{{{
                    _G.BuySkin = function (type)
                        local ctx = GetUIContextOfStore();
                        local CurSelectStoreSkinIndex = ctx.CurSelectStoreSkinIndex;
                        local t_CanShowSkinDef = ctx.t_CanShowSkinDef;


                        local skinDef = GetCanShowSkinDef(CurSelectStoreSkinIndex);
                        local skinModel = t_CanShowSkinDef[CurSelectStoreSkinIndex].ID;
                        if skinDef ~= nil then
                            --{{{
                            local needNum = skinDef.Price[type];
                            local costType = skinDef.MoneyType[type];
                            local costId = skinDef.ItemID[type];
                            local days = skinDef.UseDays[type];

                            local hasNum = 0;
                            local tips = "";
                            if type == 0 then
                                tips = days..GetS(3118);    --天
                            elseif type == 1 then
                                tips = days..GetS(3118);    --天
                            elseif type == 2 then
                                tips = GetS(611);   --永久
                            end

                            if costType == 1 or costType == 3 or costType == 5 then         --道具,可用迷你币代替、只能道具、道具可用迷你豆代替
                                hasNum = AccountManager:getAccountData():getAccountItemNum(costId);         
                            elseif costType == 2 then       --只迷你币
                                hasNum = AccountManager:getAccountData():getMiniCoin(); 
                            elseif costType == 4 then       --只迷你豆
                                local state = CheckMiniBean(needNum);
                                if state == 0 then
                                    getglobal("BeanConvertFrame"):Show();
                                    return;
                                end
                                hasNum = AccountManager:getAccountData():getMiniBean();
                            end

                            if hasNum >= needNum then
                                local costName;
                                if costType == 1 or costType == 3 or costType == 5 then         --道具
                                    local itemDef = DefMgr:getItemDef(costId);
                                    if itemDef == nil then return end
                                    costName = itemDef.Name;
                                    costId = itemDef.ID;
                                elseif costType == 2 then       --只迷你币
                                    costName = GetS(74);
                                    costId = 10002;
                                elseif costType == 4 then       --只迷你豆
                                    costName = GetS(372);       
                                    costId = 10000;
                                end
                                local skinName = t_CanShowSkinDef[CurSelectStoreSkinIndex].Name.."("..tips..")";
                                local text = GetS(3801, costName, needNum, skinName);
                                StoreMsgBox(5, text, GetS(3802), -4, needNum, needNum, costId);
                                getglobal("StoreMsgboxFrame"):SetClientUserData(0, type);
                                getglobal("StoreMsgboxFrame"):SetClientString( "确认购买皮肤" );
                            else
                                if costType == 2 then   --只迷你币
                                    local lackMiniNum = needNum - hasNum;
                                    local cost, buyNum = GetPayRealCost(lackMiniNum);
                                    local text = GetS(453, cost, buyNum);
                                    StoreMsgBox(6, text, GetS(456), -1, lackMiniNum, needNum, nil, NotEnoughMiniCoinCharge, cost);
                                elseif costType == 3 then   --只道具
                                    local lackMiniNum = needNum - hasNum;
                                    local text = skinDef.BuyTips;
                                    local boxType = 8;
                                    if skinDef.BuyTipsType == 2 then
                                        boxType = 9;
                                    end
                                    StoreMsgBox(boxType, text, GetS(609), costId, lackMiniNum, needNum);
                                    getglobal("StoreMsgboxFrame"):SetClientString( "道具不足前往家园获取" );
                                elseif costType == 4 then --只迷你豆
                                    getglobal("BeanConvertFrame"):Show();
                                end
                            end
                            --}}}
                        end
                    end 
                    --}}}
                end


                -- 26.x版本 热更新
                if CltVersion >= 26 * 256 and CltVersion < 27 * 256 then 
                    --{{{
                    _G.CheckBottomCommunityShow = function()
                        Log( "call CheckBottomCommunityShow" );
                        if  ns_version and ns_version.btn and ns_version.btn.community == 1 then		
                            --是否打开PC
                            local apiId = ClientMgr:getApiId();
                            if  apiId ==999 or (apiId>100 and apiId<200) or (apiId>300 and apiId<400) then
                                --pc
                                if  ns_version.shequ and ns_version.shequ.url_pc2 then
                                    --打开PC
                                    ns_version.shequ.url = ns_version.shequ.url_pc2;
                                else
                                    Log( "pc not open" );
                                    --if  apiId ==999 then
                                    --ns_version.shequ.url_pc2 = ns_version.shequ.url_mb2;
                                    --end
                                    return;
                                end
                            else
                                --mb
                                if  ns_version.shequ and ns_version.shequ.url_mb2 then
                                    --打开mobile
                                    ns_version.shequ.url = ns_version.shequ.url_mb2;
                                else
                                    Log( "mb not open" );
                                    return;
                                end			
                            end


                            --标准检测开关
                            if  not check_apiid_ver_conditions( ns_version.shequ ) then
                                Log("check_apiid_ver_conditions shequ not open")
                                return;
                            end


                            --是否登录成功
                            local s2, s2t = get_login_sign();
                            if  s2t and  #s2t > 10 then
                                if ShowMiniLobbyCommunityBtn then
                                    ShowMiniLobbyCommunityBtn(); --mark by hfb for new minilobby
                                else
                                    getglobal("MiniLobbyFrameBottomCommunity"):Show();
                                    getglobal("MiniLobbyFrameBottomCommunity"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0, 0);
                                end
                            else
                                Log( "not login s2" );
                            end
                        else
                            Log( "no community btn" );
                        end
                    end
                    --}}}
                end 

                --{{{
                -- < 0.27.6
                if CltVersion <= 27 * 256 + 6 then 
                    --{{{
                    for i = 1, 10 do
                        local func = _G.OnOpenRoomFinish
                        if func then break end 
                        threadpool:wait(0.1)
                    end 
                    --}}}

                    local func = _G.OnOpenRoomFinish
                    if func then 
                        local bindings = {}
                        --{{{ get local value of _G.OnOpenRoomFinish
                        local max = 100
                        do local i = 1; repeat
                            local name, value = debug.getupvalue(func, i)
                            if name then bindings[name] = value end
                            i = i + 1
                            if i >= max then break end   --最多100个, 谨慎点好.
                        until name == nil end
                        --}}}
                        local mCreateRoomVar = bindings.mCreateRoomVar
                        if mCreateRoomVar then 
                            _G.OnOpenRoomFinish = function ()
                                if mCreateRoomVar and mCreateRoomVar.Map and mCreateRoomVar.Map.CurChooseArchiveIdx and mCreateRoomVar.Map.CurChooseArchiveIdx <= 0 then return end 
                                return func()
                            end 
                        end 
                    end 
                end 

                --}}}


                -- 热更新avatar崩溃的问题 {{{
                if CltVersion == 28 * 256 + 6 or CltVersion == 28 * 256 + 5 then 
                    _G.GetPlayer2Model = function ()
                        --{{{
                        local skinModel = AccountManager:getRoleSkinModel();
                        local model = AccountManager:getRoleModel();
                        local myBool = true;
                        if getglobal("HomeChestFrame"):IsShown() then
                            myBool = false;
                        else
                            myBool = true;
                        end
                        local player = UIActorBodyManager:getRoleBody(model-1, myBool);
                        if skinModel > 0 then
                            player = UIActorBodyManager:getSkinBody(skinModel, myBool);
                        end

                        local seatID = AccountManager:avatar_seat_current();
                        if seatID and seatID > 0 then
                            local code, uSeatInfo = AccountManager:avatar_seat_info(seatID)
                            player = UIActorBodyManager:getAvatarBody(seatID, myBool);
                            SetDefaultAvatarModel(player);
                            for i = 1, 10 do
                                if uSeatInfo and uSeatInfo.skin and uSeatInfo.skin[i] then 
                                    if uSeatInfo.skin[i].cfg.ModelID <= 5 or (uSeatInfo.skin[i].skin and uSeatInfo.skin[i].skin.ExpireTime and not PartIsExpire(uSeatInfo.skin[i].skin.ExpireTime)) then
                                        if i == 2 then
                                            player:exchangePartFace(uSeatInfo.skin[i].cfg.ModelID, uSeatInfo.skin[i].cfg.Part, true);
                                        else
                                            player:addAvatarPartModel(uSeatInfo.skin[i].cfg.ModelID, uSeatInfo.skin[i].cfg.Part);
                                        end

                                        if uSeatInfo.skin[i].skin.Data and uSeatInfo.skin[i].skin.Data.DyeInfo and #uSeatInfo.skin[i].skin.Data.DyeInfo > 0 then
                                            for j = 1, #uSeatInfo.skin[i].skin.Data.DyeInfo do
                                                local blockInfo = uSeatInfo.skin[i].skin.Data.DyeInfo[j];
                                                if #uSeatInfo.skin[i].skin.Data.DyeInfo[j] == 4 then
                                                    player:alterAvatarPartColor(uSeatInfo.skin[i].skin.Data.DyeInfo[j][2], 
                                                    uSeatInfo.skin[i].skin.Data.DyeInfo[j][3],
                                                    uSeatInfo.skin[i].skin.Data.DyeInfo[j][4],
                                                    uSeatInfo.skin[i].cfg.Part,
                                                    uSeatInfo.skin[i].cfg.ModelID,
                                                    uSeatInfo.skin[i].skin.Data.DyeInfo[j][1]);
                                                end
                                            end
                                        end
                                    end
                                end
                            end	
                            if uSeatInfo and uSeatInfo.scale then
                                player:setScale(uSeatInfo.scale)
                            end
                        end
                        return player;
                        --}}}
                    end
                end 
                -- }}}

                --{{{ 热更新avatar显示问题
                if CltVersion < 30 * 256 then 
                    _G.UpdatePartServerInfo = function (modelID)
                        --{{{
                        if not GetAvatarPartID then return end 
                        if not g_AvatarPartInfo_Table then return end 
                        print("UpdatePartServerInfo", modelID)
                        if modelID and type(modelID) == "number" and modelID > 0 then
                            local partID = GetAvatarPartID(modelID)
                            local partInfo = g_AvatarPartInfo_Table.Official.ServerInfo[partID].InfoList[modelID]
                            if partInfo and partInfo.skin and partInfo.skin.ExpireTime then
                                return
                            end

                            local partCfg = partInfo.cfg
                            if partCfg then
                                local tempInfo = {}
                                table.insert(tempInfo, partCfg)
                                local code, skin = AccountManager:avatar_skin_info_list(tempInfo)
                                print("UpdatePartServerInfo", modelID, code, skin);
                                if code == 0 then
                                    g_AvatarPartInfo_Table.Official.DefaultInfo[modelID].IsNewest = true
                                    if skin then
                                        g_AvatarPartInfo_Table.Official.ServerInfo[partID].InfoList[modelID]["skin"] = skin[1]
                                    end
                                end
                            end
                        elseif modelID and type(modelID) == "table" and #modelID > 0 then
                            local partCfgTab = {}
                            for k, v in pairs(modelID) do
                                if v > 5 and v ~= 7 and g_AvatarPartInfo_Table.Official.DefaultInfo[v] then
                                    table.insert(partCfgTab, g_AvatarPartInfo_Table.Official.DefaultInfo[v])
                                end
                            end

                            if partCfgTab and #partCfgTab > 0 then
                                local code, skinTab = AccountManager:avatar_skin_info_list(partCfgTab)
                                if code == 0 then
                                    for k, v in pairs(skinTab)do
                                        g_AvatarPartInfo_Table.Official.DefaultInfo[v.ModelID].IsNewest = true
                                        g_AvatarPartInfo_Table.Official.ServerInfo[v.Part].InfoList[v.ModelID]["skin"] = v
                                    end
                                end
                            end
                        elseif modelID and modelID == "all" then
                            if g_AvatarPartInfo_Table.IsAllNewest then
                                return
                            end

                            local partCfgTab = {}
                            for k, v in pairs(g_AvatarPartInfo_Table.Official.DefaultInfo) do
                                if v.ModelID > 5 and v.ModelID ~= 7 and not g_AvatarPartInfo_Table.Official.DefaultInfo[v.ModelID].IsNewest then
                                    table.insert(partCfgTab, v)
                                end
                            end

                            local code, skinTab = AccountManager:avatar_skin_info_list(partCfgTab)
                            if code == 0 then
                                for k, v in pairs(skinTab) do
                                    g_AvatarPartInfo_Table.Official.DefaultInfo[v.ModelID].IsNewest = true
                                    g_AvatarPartInfo_Table.Official.ServerInfo[v.Part].InfoList[v.ModelID]["skin"] = v
                                end
                                g_AvatarPartInfo_Table.IsAllNewest = true
                            end
                        end
                        --}}}
                    end 
                end

                if CltVersion >= 27 * 256 and CltVersion < 30 * 256 then 
                    --[[
                    _G.IsShow = function (PartInfo)
                        --{{{
                        if not PartInfo.ModelID then
                            return false
                        end

                        if PartInfo.ModelID and (tonumber(PartInfo.ModelID) <= 5 or tonumber(PartInfo.ModelID) == 7) then
                            return false
                        end

                        if PartInfo.BeginTime and PartInfo.BeginTime > os.time() then
                            return false		
                        end

                        if PartInfo.BeginTime and PartInfo.EndTime and PartInfo.BeginTime > 1500000000 and PartInfo.EndTime > PartInfo.BeginTime then
                            if PartInfo.BeginTime > os.time() or PartInfo.EndTime < os.time() then
                                local partIsOwn = PartIsOwn(PartInfo.ModelID);
                                if partIsOwn then
                                    return true;
                                end

                                return false	
                            end	
                        end

                        return true
                        --}}}
                    end
                    _G.GetServerAvatarPartInfo = function(partID, modelID)
                        --{{{
                        if not partID or type(partID) ~= "number" or partID <= 0 or partID > 9 then
                            return nil
                        end

                        if not modelID or type(modelID) ~= "number" or modelID <= 0 or modelID == 7 then
                            return nil
                        end

                        if modelID > 5 and not g_AvatarPartInfo_Table.Official.DefaultInfo[modelID].IsNewest then
                            UpdatePartServerInfo(modelID)
                        end

                        local partInfo = g_AvatarPartInfo_Table.Official.ServerInfo[partID].InfoList[modelID]
                        if partInfo and partInfo.cfg and partInfo.cfg.ModelID == modelID then
                            return deep_copy_table(partInfo)
                        else
                            return nil
                        end
                        --}}}
                    end
                    _G.GetAvatarPartInfo = function(partID, modelID)
                        --{{{
                        if not partID or type(partID) ~= "number" or partID <= 0 or partID > 10 then
                            return nil
                        end

                        if not modelID or type(modelID) ~= "number" or modelID <= 0 or modelID == 7 then
                            return nil
                        end

                        local partInfo = g_AvatarPartInfo_Table.Official.ServerInfo[partID].InfoList[modelID]
                        if partInfo and partInfo.cfg and partInfo.cfg.ModelID == modelID then
                            return deep_copy_table(partInfo)
                        else
                            return nil
                        end
                        --}}}
                    end
                    _G.NewStoreFrameAvatarSkin_UpdateSignalSkinItem = function(item, skinDef)
                        --{{{
                        if item and skinDef and skinDef.ModelID then
                            local modelID = skinDef.ModelID
                            local partID = GetAvatarPartID(modelID)
                            local partInfo = GetAvatarPartInfo(partID, modelID)
                            if not partInfo then
                                return
                            end

                            local itemUIName = item:GetName();
                            local icon = getglobal(itemUIName .. "Icon");
                            local path = nil;
                            path = "ui/roleicons/avatar_icon1000_"..modelID..".png";

                            --更新显示图标,  如果不是下载目录， 不要用stdio file exist
                            local verifyFile = nil;
                            verifyFile = "data/http/productions/1000_" .. modelID.. "/" .. modelID .. g_AvatarPartInfo_Table.Official.ServerInfo[partID].Format;
                            if verifyFile and gFunc_isStdioFileExist(verifyFile) then
                                icon:SetTexture(path);
                            else
                                icon:SetTexture("ui/roleicons/sdjm_bd07_no.png");
                            end

                            --更新标签
                            local tagUI = itemUIName .. "Tag";
                            AvatarPartSkin_UpdateTag(tagUI, partInfo);

                            --使用按钮
                            AvatarPartSkin_UpdateUseBtnState(itemUIName, partInfo);

                            --价格标识
                            AvatarPartSkin_UpdateCastBtn(itemUIName .. "CastBtn", partInfo);

                            getglobal(itemUIName .. "DeleteBtn"):Hide();

                            if getglobal("AvatarSaveFrame"):IsShown() then
                                getglobal(itemUIName .. "Check"):Hide();

                                if not partInfo.skin or (partInfo.skin and PartIsExpire(partInfo.skin.ExpireTime)) then
                                    getglobal(itemUIName .. "DeleteBtn"):Show();
                                end	
                            end
                            if getglobal("AvatarWishListFrame"):IsShown() then
                                getglobal(itemUIName .. "Check"):Hide();

                                if not partInfo.skin or (partInfo.skin and PartIsExpire(partInfo.skin.ExpireTime)) then
                                    getglobal(itemUIName .. "DeleteBtn"):Show();
                                end	
                            end
                        end
                        --}}}
                    end
                    _G.ShowAvatarTipsFrame = function(clientID, parentID)
                        --{{{
                        local addHeight = 0;

                        local partUIList = nil;
                        local modelID = UIIDGetAvatarPartModelID(clientID, m_AtUITypeID())
                        local partID = GetAvatarPartID(modelID)
                        if getglobal("AvatarSaveFrame"):IsShown() then
                            if parentID == 1 then
                                partUIList = t_AvatarStoreTempSeta.partUiInfo[1].pageConfig.Grop[1].partInfoList
                            elseif parentID == 2 then
                                partUIList = t_AvatarStoreTempSeta.partUiInfo[1].pageConfig.Grop[2].partInfoList
                            else
                                return
                            end
                            modelID = partUIList[clientID].ModelID
                            partID = GetAvatarPartID(modelID)
                        elseif getglobal("AvatarWishListFrame"):IsShown() then
                            partUIList = t_AvatarStoreWishListSeat.partList
                            modelID = partUIList[clientID].ModelID
                            partID = GetAvatarPartID(modelID)
                        else
                            partUIList = m_AvatarPartUITable.GropTable[m_AtUITypeID()].TagGrop[1].PartUIList
                            modelID = UIIDGetAvatarPartModelID(clientID, m_AtUITypeID())
                            partID = GetAvatarPartID(modelID)
                        end

                        local avatarPartDef = GetAvatarPartInfo(partID, modelID);
                        if not avatarPartDef then
                            return;
                        end

                        getglobal("AvatarTipsFrameName"):SetText(GetS(avatarPartDef.cfg.Name));

                        local  iconId = 10002; 
                        local costType = avatarPartDef.cfg.CostType
                        local coinDesc = avatarPartDef.cfg.Num;
                        local icon = getglobal("AvatarTipsFrameCostIcon");

                        icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
                        icon:SetTexUV("icon_coin");	
                        if costType == 0 then
                            --免费
                            coinDesc = GetS(372);
                        elseif costType == 4 then
                            --迷你豆
                            iconId = 10000;
                            icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
                            icon:SetTexUV("icon_coin");		
                        elseif costType == 2 then
                            --迷你币
                            iconId = 10002;
                            icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
                            icon:SetTexUV("icon_coin");	
                        elseif costType == 1 then
                            iconId = 10000;
                        end

                        if iconId > 0 then
                            getglobal("AvatarTipsFrameCostIcon"):Show();
                            SetItemIcon(getglobal("AvatarTipsFrameCostIcon"), iconId);
                        else
                            getglobal("AvatarTipsFrameCostIcon"):Hide();
                        end
                        getglobal("AvatarTipsFrameCost"):SetText(coinDesc);
                        local desc = "表格Desc字段没填";
                        if avatarPartDef.cfg.Desc ~= "" then
                            desc = GetS(tonumber(avatarPartDef.cfg.Desc));
                        end
                        --getglobal("AvatarTipsFrameDesc"):SetText(GetS(avatarPartDef.cfg.Desc));
                        getglobal("AvatarTipsFrameDesc"):SetText(desc);
                        addHeight  = getglobal("AvatarTipsFrameDesc"):GetTextExtentHeight(desc);

                        getglobal("AvatarTipsFrameDesc"):SetHeight(addHeight+5);
                        addHeight = addHeight + 10;

                        getglobal("AvatarTipsFrameExperience"):SetText("");
                        if avatarPartDef.skin and avatarPartDef.skin.Tag == 4 then
                            local curTime = AccountManager:getSvrTime();
                            local limitTime = avatarPartDef.skin.ExpireTime - curTime;
                            if avatarPartDef.skin.ExpireTime > 0 and curTime < avatarPartDef.skin.ExpireTime then	
                                local day = math.floor(limitTime/86400);
                                local hour = math.floor((limitTime%86400)/3600);
                                local minute = math.floor((limitTime%3600)/60);
                                getglobal("AvatarTipsFrameExperience"):SetText(GetS(9247,day,hour,minute));
                                addHeight = addHeight + 32;
                            end
                        end

                        getglobal("AvatarTipsFrameLimit"):SetText("");
                        if avatarPartDef.cfg.Tag == 1 then
                            --限时
                            local curTime = AccountManager:getSvrTime();
                            local limitTime = avatarPartDef.cfg.EndTime - curTime;
                            if avatarPartDef.cfg.BeginTime > 0 and curTime < avatarPartDef.cfg.EndTime and curTime > avatarPartDef.cfg.BeginTime then
                                local day = math.floor(limitTime/86400);
                                local hour = math.floor((limitTime%86400)/3600);
                                local minute = math.floor((limitTime%3600)/60);
                                getglobal("AvatarTipsFrameLimit"):SetText(GetS(9248,day,hour,minute));
                                addHeight = addHeight + 32;
                                if getglobal("AvatarTipsFrameExperience"):GetText() == "" then
                                    getglobal("AvatarTipsFrameLimit"):SetPoint("topleft", "AvatarTipsFrameExperience", "topleft", 0, 0);
                                else
                                    getglobal("AvatarTipsFrameLimit"):SetPoint("topleft", "AvatarTipsFrameExperience", "topleft", 0, 32);
                                end
                            end
                        end

                        --LLDO:设置位置.
                        local tipFrame = getglobal("AvatarTipsFrame");
                        local leftArrow = getglobal("AvatarTipsFrameArrow");
                        local rightArrow = getglobal("AvatarTipsFrameRightArrow");
                        local realWidth = tipFrame:GetRealWidth();
                        if realWidth < this:GetLeft() then
                            tipFrame:SetPoint("topright", this:GetName(), "topleft", 0, 0);
                            leftArrow:Show();
                            rightArrow:Hide();
                        else
                            tipFrame:SetPoint("topleft", this:GetName(), "topright", 0, 0);
                            leftArrow:Hide();
                            rightArrow:Show();
                        end

                        getglobal("AvatarTipsFrame"):SetHeight(115+addHeight);
                        getglobal("AvatarTipsFrame"):Show();
                        --}}}
                    end
                    --]]
                end 
                --}}}


                -- 热更新设置密码的问题 {{{
                local CltVersion = LuaInterface:getCltVersion()
                if CltVersion >= 30 * 256 and CltVersion < 31 * 256 then 
                    --{{{
                    local SetAccountLoginFrame_Save = _G.SetAccountLoginFrame
                    local ActivateAccountType = 1
                    local ActivateAccountCode = ""
                    _G.SetAccountLoginFrame = function (type, uin, code)
                        --{{{
                        ActivateAccountType = type
                        ActivateAccountCode = code
                        return SetAccountLoginFrame_Save(type, uin, code)
                        --}}}
                    end 
                    local auth_set_save = AccountManager.auth_set

                    AccountManager.auth_set = function (self, list)
                        --{{{
                        if ActivateAccountType == 1 then ActivateAccountCode = ""; end  
                        print('AccountManager.auth_set , hotfix ', ActivateAccountType, ActivateAccountCode)
                        if ActivateAccountType == 2 then 
                            local question1=getglobal("ActivateAccountFrameQ1Content"):GetText();
                            local question2=getglobal("ActivateAccountFrameQ2Content"):GetText();
                            local question1ID=0;
                            local question2ID=0;
                            question1ID=questionID_switch(question1)
                            question2ID=questionID_switch(question2)
                            local edit = getglobal("ActivateAccountFramePasswordEdit"); 
                            local password = edit:GetText();
                            local answer1=getglobal("ActivateAccountFrameStrA1"):GetText();
                            local answer2=getglobal("ActivateAccountFrameStrA2"):GetText();

                            local uin = tonumber( getglobal("ActivateAccountFrameMini"):GetText() );
                            uin = getLongUin(uin);
                            print(uin, password, ActivateAccountCode, {{1, tostring(question1ID), tostring(answer1)}, {2, tostring(question2ID), tostring(answer2)}})
                            --{{{ 使用手机重置密码
                            if question1ID ~= 0 and question2ID ~= 0 then 
                                return AccountManager:bindAccount(uin, password, ActivateAccountCode, {{1, tostring(question1ID), tostring(answer1)}, {2, tostring(question2ID), tostring(answer2)}});
                            else
                                return AccountManager:bindAccount(uin, password, ActivateAccountCode);
                            end
                            --}}}
                        else
                            return auth_set_save(self, list)
                        end 
                        --}}}
                    end 

                    --}}}
                end 

                -- }}}

                --{{{ 热更新 解决 皮肤的bug

                if CltVersion >= 30 * 256 and CltVersion < 31 * 256 then 
                    local NewStoreFrame_SkinUseHandle_Save = _G.NewStoreFrame_SkinUseHandle 
                    _G.NewStoreFrame_SkinUseHandle = function (bIsUsed, skinDef)
                        --{{{
                        Log("NewStoreFrame_SkinUseHandle:");
                        local skinModel = skinDef.ID;

                        if bIsUsed then
                            --取消使用
                            if AccountManager:useRoleSkinModel(0) then
                                if ClientCurGame:isInGame() then
                                    local model = AccountManager:getRoleModel()
                                    local index = CurMainPlayer:composePlayerIndex(model, AccountManager:getAccountData():getGenuisLv(model), 0);
                                    CurMainPlayer:changePlayerModel(index);
                                    CurMainPlayer:setActorSkin(1, index, "");
                                end

                                ShowGameTips(GetS(614), 3);
                            end
                        else
                            --使用
                            local roleModel = AccountManager:getRoleModel();		
                            --local model = skinModel * 256 + roleModel;

                            if AccountManager:useRoleSkinModel(skinModel) then
                                if ClientCurGame:isInGame() then
                                    local index = CurMainPlayer:composePlayerIndex(roleModel, AccountManager:getAccountData():getGenuisLv(roleModel), skinModel);
                                    CurMainPlayer:changePlayerModel(index);
                                    CurMainPlayer:setActorSkin(1, index, "");
                                end

                                ShowGameTips(GetS(615, skinDef.Name), 3);
                            else
                                ShowGameTips(GetS(3865), 3);
                            end
                        end

                        --重置头像.
                        NewStoreFrame_ReSetAllHead();
                        --}}}
                    end 
                end 

                --}}}
            end 
            --}}}


            --}}}
        end 
        return self
    end,
    add = function (self, uiname)
        --{{{
        print('uiname = ', uiname)
        local ui = self[uiname]
        if ui then ui:destroy() end 
        local cls = class[uiname]
        assert(cls)
        local ins = cls.new()
        ins.get_root = function () return self end 
        ins.valid = true
        self[uiname] = ins
        ins:Clear()
        ins:OnInit()
        ins:OnRefresh()
        threadpool:work(function () ins:OnLoop() end )
        return ins
        --}}}
    end,
    rm = function (self, uiname)
        --{{{
        local ui = self[uiname]
        ui:destroy()
        --}}}
    end,
    get = function (self, uiname)
        --{{{
        if self[uiname] then return self[uiname] end 
        return self:add(uiname)
        --}}}
    end,

    destroy = function (self)
        --{{{
        print('destroy uiroot')
        for k, v in pairs(self) do if type(v) == 'table' and v.isui then v:destroy() end end 
        --}}}
    end,

    show = function (self, uiname)
        --{{{
        local ui = self:get(uiname)
        if not ui then 
            if class[uiname] then 
                ui = self:add(uiname)
            else
                local frame = getglobal(uiname)
                frame:Show()
                return
            end 
        end 
        if ui then 
            ui:Show()
            return self
        end 
        --}}}
    end,

    hide = function (self, uiname)
        --{{{
        local ui = self:get(uiname)
        if ui then 
            ui:Hide() 
            return self
        else
            local frame = getglobal(uiname)
            if frame then 
                frame:Hide()
            end 
        end 
        --}}}
    end,

    --}}}
})


class.define('DummyUI', {
    --{{{
    name = nil,
    --}}}
    --{{{
    constructor = function (self, name)
        self.name = name
    end,
    Hide = function (self)
        --{{{
        --Hide的是状态仍然在, 这个函数用于把隐藏, 然后做一定事情,在把字节Show出来
        print('Hide', name, debug.traceback()) 
        --}}}
    end,
    Show = function (self)
        --{{{
        print('Show ', name, debug.traceback()) 
        --}}}
    end,
    IsShownSelf = function (self)
        return false
    end,
    IsShown = function (self)
        return false
    end,
    --}}}
})
