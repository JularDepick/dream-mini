
if not SSClassVar then assert(false) return end
if not SSClassResource then assert(false) return end
if not ScriptSupportCtrl then assert(false) return end
if not ScriptSupportVariable then assert(false) return end

-- 变量库
_G.SSLibClassVar = SSClassResource:Class()
SSLibClassVar.__index = SSLibClassVar
SSLibClassVar._version = "1.0" -- 当前版本，用于迭代存档
SSLibClassVar._version100 = "1.0" -- 1.0版本


SSLibClassVar.datas = nil -- 数据缓存
SSLibClassVar.categorys = nil -- 分类
SSLibClassVar.rundata = nil -- 运行数据，提供预览


-- 变量库ID构成
SSLibClassVar.SCOPE_RATE = 100000000 -- scope 倍率
SSLibClassVar.VARCFG_RATE = 10000 -- 变量配置 倍率
-- 配置类型
SSLibClassVar.SCOPE = {
    GLOBAL = 1, -- 全局
    LOCAL = 2, -- 玩家局部
}
-- 变量类型映射
SSLibClassVar.CFGTOVARTYPE = {
    [1002] = SSClassVar.VARTYPE.POSITION, -- 位置(table，{x=number, y=number, z=number})
    [1001] = SSClassVar.VARTYPE.AREAINS, -- 区域实例(数值，区域ID，areaid)
    [1005] = SSClassVar.VARTYPE.NUMBER, -- 数值
    [1010] = SSClassVar.VARTYPE.STRING, -- 字符串
    [1014] = SSClassVar.VARTYPE.BOOLEAN, -- 布尔值
    [1018] = SSClassVar.VARTYPE.PLAYER, -- 玩家(数值，玩家ID, uin)
    [1019] = SSClassVar.VARTYPE.PLAYERGROUP, -- 玩家组(数值，玩家组ID, groupid)
    [1025] = SSClassVar.VARTYPE.BLOCKTYPE, -- 方块类型(数值)
    [1028] = SSClassVar.VARTYPE.ITEMTYPE, -- 道具类型(数值)
    [1031] = SSClassVar.VARTYPE.CREATURE, -- 生物(数值，生物ID, objid)
    [1032] = SSClassVar.VARTYPE.ACTORID, -- actor类型(数值，actor类型ID，actorid)
    [1033] = SSClassVar.VARTYPE.CREATUREGROUP, -- 生物组(数值，生物组ID，groupid)
    [1040] = SSClassVar.VARTYPE.TIMER, -- 定时器(数值，定时器ID，timerid)
    [1045] = SSClassVar.VARTYPE.EFFECTTYPE, -- 特效类型(数值，特效ID，effectid)
}
SSLibClassVar._vartype_2_cfg_ = delegate(function()
    local t = {}
    for varcfg, vartype in pairs(SSLibClassVar.CFGTOVARTYPE) do
        t[vartype] = varcfg
    end
    return t
end)
function SSLibClassVar:Varcfg2Vartype(varcfg)
    return self.CFGTOVARTYPE[varcfg]
end
function SSLibClassVar:Vartype2Varcfg(vartype)
    return SSLibClassVar._vartype_2_cfg_[vartype]
end

--[[
    -- 变量库变量ID
    libvarid = number -- 唯一
    -- 变量数据
    vardata = ? -- 可能为任意数据类型，由变量类型决定
    -- 变量库数据
    ssvar = SSClassVar
    --[=[ 数据信息
    libvar = {
        id = number, -- 唯一ID libvarid
        name = string, -- 变量名
        def = ?, -- 默认值
        iscloud = false, -- 是否是云变量
        vartype = number, -- 变量类型 SSClassVar.VARTYPE
        scope = number, -- 全局还是局部 SSLibClassVar.SCOPE
        val = table(ssvar), -- 全局是直接赋值
            or {
                [playerid] = table(ssvar), -- 每个玩家的私有变量
                ...
            }
    }
    ]=]
    -- 数据
    datas = {
        [libvarid] = libvar, -- 映射变量ID
        ...
    }
    -- 分类
    categorys = {
        [scope] = { -- 全局还是局部
            [vartype] = { -- 变量类型
                _newestid = number, -- 缓存最新ID
                _index_nameToId = {}, -- 名称索引

                -- 数组部分，变量ID
                [1] = libvarid,
                ...
            },
            ...
        },
        ...
    }
]]

-----------------------------------------------------------------------------------------


-- 实例
-- param : ssvarPool : SSVarClassPool : 变量池对象
-- param : modpacketid : number : 插件包ID，nil表示非插件包
-- return : @1 : SSLibClassVar : 变量库实例
function SSLibClassVar:Instance(ssvarPool, modpacketid)
    if not ssvarPool then
        return nil
    end

    local ins = SSClassResource.Instance(self, "libvar.data")
    ins.ssvarPool = ssvarPool
    ins.modpacketid = modpacketid
    return ins
end

-- 初始化数据
function SSLibClassVar:InitData()
    self.datas = {}
    self.categorys = {}
    self.rundata = nil -- 运行时加载
end

-- 获取变量
-- param : playerid : number : 玩家ID，私有变量必须传
-- param : libvarid : number : 变量库ID
-- return : @1 : SSClassVar : 变量数据
function SSLibClassVar:Get(playerid, libvarid)
    playerid = playerid or 0

    local libvar = self.datas[libvarid]
    if not libvar then
        return nil
    end

    -- 玩家私有变量
    local scope = libvar.scope
    local vartype = libvar.vartype
    if scope == SSLibClassVar.SCOPE.LOCAL and playerid <= 0 then
        return nil
    end
    
    local ssvar
    if scope == SSLibClassVar.SCOPE.GLOBAL then
        -- 全局
        ssvar = libvar.val
    elseif scope == SSLibClassVar.SCOPE.LOCAL then
        -- 玩家私有
        ssvar = libvar.val[playerid]
    else
        print("SS ERROR! lib var, get, scope error!", scope)
        return nil
    end

    -- 初始化
    if not ssvar then
        local defval = libvar.def

        if vartype == SSClassVar.VARTYPE.PLAYERGROUP or vartype == SSClassVar.VARTYPE.CREATUREGROUP then
            -- [玩家组]和[生物组]默认使用空table创建空数据的对象组
            defval = {}
        elseif vartype == SSClassVar.VARTYPE.TIMER then
            -- [定时器]默认使用nil创建出缺省的定时器
            defval = {name = libvar.name}
        end

        ssvar = self.ssvarPool:NewVar(vartype, defval) -- 默认值可能为nil

        -- 保存会缓存
        self:FillVarRunData(libvar, playerid, ssvar)
    end

    return ssvar
end

-- 设置变量
-- param : playerid : number : 玩家ID，私有变量需要传
-- param : libvarid : number : 变量库ID
-- param : ssvar : SSClassVar : 变量数据
-- return : @1 : boolean : 设置成功返回true，否则返回false
function SSLibClassVar:Set(playerid, libvarid, ssvar)
    playerid = playerid or 0

    local libvar = self.datas[libvarid]
    if not libvar then
        return false
    end

    -- 玩家私有变量
    if libvar.scope == SSLibClassVar.SCOPE.LOCAL and playerid <= 0 then
        return false
    end
    
    -- 验证ssvar类型是否匹配
    if ssvar:GetVartype() ~= libvar.vartype then
        return false
    end

    -- 设置
    if not self:FillVarRunData(libvar, playerid, ssvar) then
        return false
    end

    return true
end

-- 获取变量(纯数据获取)
-- param : playerid : number : 0表示私有变量，非0表示玩家私有变量
-- param : libvarid : number : 变量库ID
-- return : @1 : vardata : 变量数据
function SSLibClassVar:GetValue(playerid, libvarid)
    local ssvar = self:Get(playerid, libvarid)
    if ssvar then
        return ssvar:GetValue()
    end
end

-- 设置变量(纯数据设置)
-- param : playerid : number : 玩家ID，私有变量需要传
-- param : libvarid : number : 变量库ID
-- param : val : vardata : 变量数据
-- return : @1 : boolean : 设置成功返回true，否则返回false
function SSLibClassVar:SetValue(playerid, libvarid, val)
    playerid = playerid or 0

    local libvar = self.datas[libvarid]
    if not libvar then
        return false
    end

    -- 玩家私有变量
    if libvar.scope == SSLibClassVar.SCOPE.LOCAL and playerid <= 0 then
        return false
    end

    local ssvar = self.ssvarPool:NewVar(libvar.vartype, val)
    if not ssvar then
        return false
    end

    -- 设置
    if not self:FillVarRunData(libvar, playerid, ssvar) then
        return false
    else

    end
    return true
end

-- 新建变量
-- param : scope : number : 全局还是局部(SSLibClassVar.SCOPE)
-- param : vartype : number : 变量类型(SSClassVar.VARTYPE)
-- param : libvarid : number : 变量库ID(需要填充)
-- param : attr_name : string : 变量名(需要填充)
-- param : attr_def : nil : 默认值
-- param : iscloud : false : 云变量标识
-- return : @1 : boolean : 成功返回true，反之返回false
function SSLibClassVar:NewVar(scope, vartype, libvarid, attr_name, attr_def, iscloud)
    -- 校验ID
    if not self:CheckLibvaridValid(scope, vartype, libvarid) then
        print("SS ERROR! lib var, new var, libvarid is error!", scope, vartype, libvarid)
        return false
    end

    -- 已经存在
    if self.datas[libvarid] then
        print("SS ERROR! lib var, new var, is already exist!", libvarid)
        return false
    end

    -- 检测类型
    if not SSClassVar:CheckVarTypeAvailable(vartype) then
        print("SS ERROR! lib var, new var, vartype is error!", vartype)
        return false
    end

    if not libvarid or not attr_name or type(libvarid) ~= "number" then
        print("SS ERROR! lib var, new var, def data is error!", libvarid, attr_name)
        return false
    end

    -- 填充
    local libvar = {
        id = libvarid,
        name = tostring(attr_name),
        def = attr_def,
        vartype = vartype, -- 类型
        iscloud = iscloud, -- 云变量
        scope = scope, -- 全局还是私有 SSLibClassVar.SCOPE
        val = nil, -- 运行值
    }
    -- 初始化值
    if scope == SSLibClassVar.SCOPE.GLOBAL then
        libvar.val = nil
    elseif scope == SSLibClassVar.SCOPE.LOCAL then
        libvar.val = {}
    else
        print("SS ERROR! lib var, new var, scope error!", scope)
        return false
    end

    -- 插入
    self.datas[libvarid] = libvar

    -- 插入分类
    self:InsertCategory(libvar)

    -- 回调
    self:Callback_NewVar(libvar)

    -- 自动保存
    self:SetAutoSave()
    return true
end

-- 销毁变量
-- param : libvarid : number : 变量库ID(需要填充)
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassVar:DelVar(libvarid)
    local libvar = self.datas[libvarid]
    if not libvar then
        return false
    end

    -- 销毁
    self:CleanVarRunData(libvar)

    -- 移出分类
    self:RemoveCategory(libvar)

    -- 移除
    self.datas[libvarid] = nil

    -- 回调
    self:Callback_DelVar(libvar)

    -- 自动保存
    self:SetAutoSave()
    return true
end

-- 填充变量数据的运行值
-- param : libvar : table : 变量库数据
-- param : playerid : number : 玩家ID
-- param : ssvar : SSClassVar : 变量
-- return : @1 : boolean : 成功清除返回true，否则返回false
function SSLibClassVar:FillVarRunData(libvar, playerid, ssvar)
    if libvar then
        local scope = libvar.scope
        if scope == SSLibClassVar.SCOPE.GLOBAL then
            -- 全局
            if libvar.val then
                libvar.val:Decrement()
                libvar.val = nil
            end
            if ssvar then
                ssvar:Increment()
                libvar.val = ssvar
            end
        elseif scope == SSLibClassVar.SCOPE.LOCAL then
            -- 玩家私有
            if libvar.val[playerid] then
                libvar.val[playerid]:Decrement()
                libvar.val[playerid] = nil
            end
            if ssvar then
                ssvar:Increment()
                libvar.val[playerid] = ssvar
            end
        else
            print("SS ERROR! lib var, fill var runData, scope error!", scope)
            return false
        end

        -- 自动保存
        self:SetAutoSave()
    end
    return true
end

-- 清除变量数据的运行值
-- param : libvar : table : 变量库数据
-- return : @1 : boolean : 成功清除返回true，否则返回false
function SSLibClassVar:CleanVarRunData(libvar)
    if libvar then
        local scope = libvar.scope
        if scope == SSLibClassVar.SCOPE.GLOBAL then
            if libvar.val then
                libvar.val:Decrement()
                libvar.val = nil
            end
        elseif scope == SSLibClassVar.SCOPE.LOCAL then
            for playerid, valChild in pairs(libvar.val) do
                if valChild then
                    valChild:Decrement()
                    libvar.val[playerid] = nil
                end
            end
        else
            print("SS ERROR! lib var, clean var rundata, scope error!", scope)
            return false
        end
    end
    return true
end

-- 清空
function SSLibClassVar:Clean()
    for _, v in pairs(self.datas) do
        self:CleanVarRunData(v)
    end

    SSClassResource.Clean(self)
end

-- 获取变量库配置，通过变量库ID
-- param : libvarid : number : 变量库ID
-- return : @1 : table : 变量库配置
function SSLibClassVar:GetConfigById(libvarid)
    local libvar = self.datas[libvarid]
    if not libvar then
        return nil
    end

    -- 填充
    local out = {}
    for key, val in pairs(libvar) do
        if key ~= "val" then
            out[key] = type(val) == "table" and copy_table(val) or val
        end
    end

    return out
end

-----------------------------------------------------------------------------------------

--[[ 配置信息
    varcfg = { -- 变量配置
        id = number, -- 变量ID
        name = string, -- 变量名
        def = ?, -- 默认值，变量数据
    }
    varlist = {
        [scope] = { -- 全局 or 私有
            [vartype] = { -- 变量类型
                varcfg, -- 变量配置
                ...
            },
        },.
    }
]]
-- 获取分类配置信息
-- return : @1 : table(varlist) : 变量配置
function SSLibClassVar:GetCategory()
    local varlist = {}

    -- 生成只读
    local function lock_newindex(data)
        return setmetatable(data, {
            __newindex = function(t, k, v)
                print("SS ERROR! lib var, can not new data! k=" .. tostring(k) .. ", v=" .. tostring(v))
            end,
        })
    end

    -- 填充
    for scope, cfgdata in pairs(self.categorys) do
        local newcfgdata = {}
        for vartype, group in pairs(cfgdata) do
            local varlist = {}
            for _, libvarid in ipairs(group) do
                local libvar = self.datas[libvarid]
                if libvar then
                    -- 数据格式转换
                    local varcfg = {
                        id = libvar.id,
                        name = libvar.name,
                        def = libvar.def,
                        iscloud = libvar.iscloud,
                    }
                    table.insert(varlist, varcfg)
                else
                    print("SS ERROR! lib var, libvar is no found!", libvarid)
                end
            end
            newcfgdata[vartype] = lock_newindex(varlist)
        end
        varlist[scope] = lock_newindex(newcfgdata)
    end

    return lock_newindex(varlist)
end

--[[ 运行信息
    vardata = {
        pname = string, -- 玩家名称
        vname = string, -- 变量名称
        value = ?, -- 变量数据
    }
    rundata = {
        vardata, -- 变量运行数据
        ...
    }
]]
-- 获取运行信息
-- return : @1 : table(rundata) : 运行信息
function SSLibClassVar:GetRunData()
    if not self.rundata then
        -- 更新
        local rundata = {}
        local rundata_player = {}
        local playerlist = {}

        -- 全局
        local scope = SSLibClassVar.SCOPE.GLOBAL
        local category = self.categorys[scope] or {}
        for vartype, group in pairs(category) do
            for _, libvarid in ipairs(group) do
                local libvar = self.datas[libvarid]
                local libvarname = libvar.name or ""
                -- 填充数据
                local ssvar = libvar.val
                local desc = ssvar and ssvar:GetValueDesc() or SSClassVar:GetValueDescByVal(vartype, libvar.def)
                local vardata = {
                    pname = nil, -- 玩家名称
                    vname = libvarname, -- 变量名
                    value = desc or "nil", -- 运行值
                }
                table.insert(rundata, vardata)
            end
        end

        -- 玩家私有
        scope = SSLibClassVar.SCOPE.LOCAL
        category = self.categorys[scope] or {}
        for vartype, group in pairs(category) do
            for _, libvarid in ipairs(group) do
                local libvar = self.datas[libvarid] or {}
                local libvarname = libvar.name or ""
                for playerid, ssvar in pairs(libvar.val) do
                    -- 获取玩家名称
                    local playername = SSMgrPlayer and SSMgrPlayer:GetPlayerName(playerid)
                    local desc = ssvar and ssvar:GetValueDesc() or SSClassVar:GetValueDescByVal(vartype, libvar.def)
                    if playername then
                        -- 填充数据
                        local vardata = {
                            pname = playername, -- 玩家名称
                            vname = libvarname, -- 变量名
                            value = desc or "nil", -- 运行值
                        }
                        rundata_player[playerid] = rundata_player[playerid] or {}
                        table.insert(rundata_player[playerid], vardata)
                    end
                end
            end
        end

        -- 插入玩家私有变量
        for playerid, group in pairs(rundata_player) do
            for _, vardata in ipairs(group) do
                table.insert(rundata, vardata)
            end
        end
        self.rundata = rundata

        -- 延迟释放
        threadpool:work(function()
            threadpool:wait(1) -- 最快1s刷新一次
            self.rundata = nil -- 释放
        end)
    end

    return self.rundata
end

-----------------------------------------------------------------------------------------

-- 保存
-- param : owid : number : 地图id，缺省会自动获取
-- return : @1 : boolean : 保存成功返回true，否则返回false
function SSLibClassVar:Save(owid)
    local ret = false
    local buffer = {
        version = SSLibClassVar._version, -- 记录版本，用于分析
        datas = {},
    }

    -- 填充，变量
    for scope, category in pairs(self.categorys) do
        local savecategory = {}
        for vartype, group in pairs(category) do
            local savegroup = {}
            for _, libvarid in ipairs(group) do
                -- 解析变量数据
                local libvar = self.datas[libvarid]
                if libvar then
                    local savedata = {}
                    for k, v in pairs(libvar) do
                        if k == "val" then
                             -- 运行数据存索引即可
                            if libvar.scope == SSLibClassVar.SCOPE.GLOBAL then
                                savedata.val = v:GetPoolIdx()
                            elseif libvar.scope == SSLibClassVar.SCOPE.LOCAL then
                                local ssvars = {}
                                for playerid, ssvar in pairs(v) do
                                    ssvars[playerid] = ssvar:GetPoolIdx()
                                end
                                savedata.val = ssvars
                            else
                                print("SS ERROR! lib var, save, scope error!", libvar.scope)
                            end
                        else
                            -- 其他存原始数据
                            savedata[k] = (type(v) == "table") and copy_table(v) or v
                        end
                    end
                    table.insert(savegroup, savedata)
                else
                    print("SS ERROR! lib var, can not found!", debug.traceback())
                end
            end
            savecategory[vartype] = savegroup
        end
        buffer.datas[scope] = savecategory
    end

    -- 存档
    return self:SaveData(owid, buffer, self.modpacketid)
end

-- 加载变量
local function load_libvar_data(self, scope, vartype, varinfo, loadbuffer_player, reset)
    local libvarid = varinfo.id
    local libvarname = varinfo.name
    local libvardef = varinfo.def
    if not libvarid or not libvarname then
        print("SS ERROR! lib var, varinfo.? is nil!", varinfo)
        return false
    end

    if not self:NewVar(scope, vartype, libvarid, libvarname, libvardef) then
        -- 失败
        print("SS ERROR! lib var, load origin failed.")
        return false
    end

    -- 填充数据
    local libvar = self.datas[libvarid]
    local ret = true
    if reset then
        if scope == SSLibClassVar.SCOPE.GLOBAL then
            libvar.val = nil
        elseif scope == SSLibClassVar.SCOPE.LOCAL then
            libvar.val = {}
        else
            print("SS ERROR! lib var, load_libvar_data, scope error!", scope)
            ret = false
        end
    else
        if scope == SSLibClassVar.SCOPE.GLOBAL then
            -- 写全局参数
            local ssvar = self.ssvarPool:NewVar(vartype, varinfo.value)
            if ssvar then
                ssvar:Increment()
            else
                print("SS ERROR! lib var, ssvar ins failed!", vartype, varinfo.value)
                ret = false
            end
            libvar.val = ssvar
        elseif scope == SSLibClassVar.SCOPE.LOCAL then
            -- 写玩家私有参数
            local vals = {}
            for playerid, buffer_vartype in pairs(loadbuffer_player) do
                local buffer_datas = buffer_vartype[vartype]
                local var = buffer_datas and buffer_datas[libvarid]
                local ssvar = self.ssvarPool:NewVar(vartype, var)
                if ssvar then
                    ssvar:Increment()
                    vals[playerid] = ssvar
                else
                    print("SS ERROR! lib var, ssvar ins failed! 2 ", vartype, varinfo.value)
                    ret = false
                end
            end
            libvar.val = vals
        else
            print("SS ERROR! lib var, load_libvar_data private, scope error!", scope)
            ret = false
        end
    end

    return ret
end

-- 加载
-- param : owid : number : 地图id，缺省会自动获取
-- return : @1 : boolean : 加载成功返回true，否则返回false
function SSLibClassVar:Load(owid, reset)
    local ret = false

    -- 读档
    local buffer = self:LoadData(owid, self.modpacketid)

    -- 装载
    if buffer then
        local version = buffer.version
        local datas = buffer.datas
        if version and datas then
            -- 解析加载数据 (分版本加载)
            if version == SSLibClassVar._version100 then
                ret = self:LoadDatas100(datas, reset)
            end
        end
    else
        -- 兼容旧版变量库
        ret = self:LoadOrigin(owid, reset)
    end

    if not ret then
        print("SS ERROR! lib var, load failed!", debug.traceback())
    end
    return ret
end

-- 加载数据(版本1.0)
-- param : datas : table : 读取数据，同Save存档填充数据格式
-- param : reset : boolean : 重置状态，重置运行数据
function SSLibClassVar:LoadDatas100(datas, reset)
    local ret = true
    for scope, category in pairs(datas) do
        for vartype, group in pairs(category) do
            for _, savedata in ipairs(group) do
                -- 解析
                local libvar = {}
                for k, v in pairs(savedata) do
                    if k == "val" then
                        if reset then
                            -- 默认值
                            if scope == SSLibClassVar.SCOPE.GLOBAL then
                                libvar.val = nil
                            elseif scope == SSLibClassVar.SCOPE.LOCAL then
                                libvar.val = {}
                            else
                                print("SS ERROR! lib var, load var 100, scope error!", scope)
                                ret = false
                            end
                        else
                            -- 运行数据索引转通用变量
                            if scope == SSLibClassVar.SCOPE.GLOBAL then
                                local ssvar = self.ssvarPool:GetSSVar(v)
                                if ssvar then
                                    ssvar:Increment()
                                else
                                    print("SS ERROR! lib var, var get failed!", v)
                                    ret = false
                                end
                                libvar.val = ssvar
                            elseif scope == SSLibClassVar.SCOPE.LOCAL then
                                local ssvars = {}
                                for playerid, poolidx in pairs(v) do
                                    local ssvar = self.ssvarPool:GetSSVar(poolidx)
                                    if ssvar then
                                        ssvar:Increment()
                                        ssvars[playerid] = ssvar
                                    else
                                        print("SS ERROR! lib var, var get failed! 2 ", poolidx)
                                        ret = false
                                    end
                                end
                                libvar.val = ssvars
                            else
                                print("SS ERROR! lib var, load var 100 private, scope error!", scope)
                                ret = false
                            end
                        end
                    else
                        -- 其他存原始数据
                        libvar[k] = v
                    end
                end

                -- 插入缓存
                local libvarid = libvar.id
                if libvarid then
                    self.datas[libvarid] = libvar

                    -- 分类
                    self:InsertCategory(libvar)
                else
                    print("SS ERROR! lib var, libvar.id is nil!", libvar)
                    ret = false
                end
            end
        end
    end
    return ret
end

-- 加载原始版本数据
-- return : @1 : boolean : 成功返回true，否则返回false
function SSLibClassVar:LoadOrigin(owid, reset)
    owid = owid or ScriptSupportCtrl:getCurOwid()
    if not owid then
        print("SS ERROR! lib var, owid is nil!")
        return false
    end

    -- 加载玩家组、生物组
    local vartype_playergroup = SSClassVar.VARTYPE.PLAYERGROUP
    local vartype_creaturegroup = SSClassVar.VARTYPE.CREATUREGROUP
    local temp_objgroupids = {} -- 缓存旧的对象组ID(string)->新的对象组ID(number)的映射
    temp_objgroupids[vartype_playergroup] = {}
    temp_objgroupids[vartype_creaturegroup] = {}
    if not reset then
        self:LoadOrigin_ObjGroup(owid, vartype_playergroup, temp_objgroupids[vartype_playergroup])
        self:LoadOrigin_ObjGroup(owid, vartype_creaturegroup, temp_objgroupids[vartype_creaturegroup])
        if SSMainManager.isDevelopmentMode then
            print("player group origin data:")
            print("pgroups = ", temp_objgroupids[vartype_playergroup])
            print("creature group origin data:")
            print("cgroups = ", temp_objgroupids[vartype_creaturegroup])
        end
    end

    -- 加载定时器
    local vartype_timer = SSClassVar.VARTYPE.TIMER
    local temp_timers = {} -- 缓存计时器运行数据
    if not reset then
        self:LoadOrigin_Timer(owid, temp_timers)
        if SSMainManager.isDevelopmentMode then
            print("timer origin data:")
            print("timerdata = ", temp_timers)
        end
    end

    -- 加载玩家运行数据
    local loadbuffer_player = {}
    if not reset then
        local dataPlayer = ScriptSupportVariable:file_to_data(owid, "player_arch.data", "ss/trigger_vars")
        if type(dataPlayer) == "table" then
            for playerid, data_types in pairs(dataPlayer) do -- 玩家ID拆分
                playerid = tonumber(playerid)
                local loadbuffer_vartype = {}
                for vartype, data_vars in pairs(data_types) do -- 变量类型拆分
                    local var_datas = {}
                    if vartype == vartype_playergroup or vartype == vartype_creaturegroup then
                        -- 玩家组、生物组数据转换
                        local objbuffers = temp_objgroupids[vartype]
                        for _, var in ipairs(data_vars) do -- 数组拆分
                            local objs = objbuffers[var.value]
                            if not objs then
                                print("SS ERROR! lib var, load origin failed! objbuffers=", objbuffers)
                            end
                            var_datas[var.id] = objs or {}
                        end
                    elseif vartype == vartype_timer then
                        -- 计时器
                        for _, var in ipairs(data_vars) do
                            local timerinfo = temp_timers[var.value]
                            if not timerinfo then
                                print("SS ERROR! lib var, load origin failed! timerinfo=", timerinfo)
                            end
                            timerinfo = timerinfo or {}
                            timerinfo.name = var.name
                            var_datas[var.id] = timerinfo
                        end
                    else
                        -- 其他
                        for _, var in ipairs(data_vars) do -- 数组拆分
                            var_datas[var.id] = var.value
                        end
                    end
                    loadbuffer_vartype[vartype] = var_datas
                end
                loadbuffer_player[playerid] = loadbuffer_vartype
            end
        end
    end

    -- 加载成新的数据
    local data = ScriptSupportCtrl:loadVariableData(owid)
    if not data or type(data) ~= "table" then
        return true
    end

    local ret = true
    for scope, cfgdata in pairs(data) do -- 全局 or 局部拆分
        if scope == SSLibClassVar.SCOPE.GLOBAL or scope == SSLibClassVar.SCOPE.LOCAL then
            for vartype, group in pairs(cfgdata) do -- 变量类型拆分
                for _, varinfo in ipairs(group) do -- 数组拆分
                    if vartype == vartype_playergroup or vartype == vartype_creaturegroup then
                        -- 玩家组、生物组数据转换
                        local objbuffers = temp_objgroupids[vartype]
                        local objs = varinfo.value and objbuffers[varinfo.value]
                        if not reset and not objs then
                            print("SS ERROR! lib var, origin var data invailed! vartype=" .. tostring(vartype), varinfo)
                        end
                        varinfo.value = objs or {}
                        varinfo.def = nil -- 清空掉旧的缓存
                    elseif vartype == vartype_timer then
                        local timerinfo = temp_timers[varinfo.value]
                        if not reset and not timerinfo then
                            print("SS ERROR! lib var, origin var data invailed! vartype=" .. tostring(vartype), varinfo)
                        end
                        timerinfo = timerinfo or {}
                        timerinfo.name = varinfo.name
                        varinfo.value = timerinfo
                        varinfo.def = nil -- 清空掉旧的缓存
                    end

                    -- 加载
                    if not load_libvar_data(self, scope, vartype, varinfo, loadbuffer_player, reset) then
                        print("SS ERROR! lib var, load origin failed! - load_libvar_data")
                        ret = false
                    end
                end
            end
        end
    end

    return ret
end

-- 加载原始版本对象组
function SSLibClassVar:LoadOrigin_ObjGroup(owid, vartype, ret_groupids)
    local savefile = nil
    if vartype == SSClassVar.VARTYPE.PLAYERGROUP then
        savefile = "pgroup_arch.data"
    elseif vartype == SSClassVar.VARTYPE.CREATUREGROUP then
        savefile = "cgroup_arch.data"
    else
        return false
    end

    local data = ScriptSupportVariable:file_to_data(owid, savefile, "/ss/trigger_vars/")
    if SSMainManager.isDevelopmentMode then
        print("origin obj group:", vartype)
        print(data)
    end
    if not data then
        return true
    end
    -- 非nil，必须是table类型
    if type(data) ~= "table" then
        print("SS ERROR! lib var, load origin - obj group failed! data=", data)
        return false
    end

    local ret = true

    -- 解析
    data.dataIdx = nil
    for key, objs in pairs(data) do
        if type(key) ~= "string" then
            print("SS ERROR! lib var, failed! key=", key)
        end
        -- 不重复
        if ret_groupids[key] then
            print("SS ERROR! lib var, the same objgroup id!", tostring(vartype), tostring(key))
        else
            ret_groupids[key] = objs
        end
    end

    return ret
end

-- 加载原始版本定时器
function SSLibClassVar:LoadOrigin_Timer(owid, ret_timers)
    local datas = ScriptSupportVariable:file_to_data(owid, "timervar.data", "timers")
    if SSMainManager.isDevelopmentMode then
        print("origin minitimer:")
        print(datas)
    end
    if not datas then
        return
    end

    local m_maxPauseVal = datas.maxpause or 1
    local m_AllSecond = m_maxPauseVal + 1
    local t_timers = datas.data or {}
    for timerid, val in pairs(t_timers) do
        local interval = val.interval -- 间隔时间，倒计时的初始时间
        local positive = val.positive -- 正向计时，false为倒计时
        local repeated = val.repeated -- 重复标记
        local pauseval = val.pauseval -- 暂停标记，实际存放暂停时刻的流逝时间
        local firetime = val.firetime -- 流逝时间
        interval = (interval > 0) and interval or 0
        if pauseval > 0 and firetime == -1 then
            firetime = m_AllSecond - pauseval
            pauseval = 0
        end
        local runtime = delegate(function() -- minitimer -> getTimerTime
            -- 检测开始运行
            if firetime == 0 then -- 没有运行
                return 0
            end
            -- 检测暂停
            if pauseval > 0 then -- 有暂停
                if interval == 0 then -- 正向计时
                    return pauseval
                elseif not repeated and m_AllSecond > (firetime + interval) then -- 不重复，并且时间超出
                    return 0
                end
                return (interval > pauseval) and (interval - pauseval) or 0 -- 倒计时
            end
            -- 没有暂停
            local deltatime = m_AllSecond - firetime -- 流逝时间
            if interval == 0 then -- 正向计时
                return (deltatime > 0) and deltatime or 0
            end
            -- 倒计时
            if deltatime < 0 then
                return 0
            end
            if repeated then -- 重复计时
                return (deltatime < interval) and (interval - deltatime) or interval
            end
            -- 这里 positive 应该必定false，这个判断好像没意义
            return positive and (interval + deltatime) or (interval - deltatime)
        end)
        local runstate = delegate(function()
            if firetime == 0 then
                return SSMgrClassMiniTimer.RUNSTATE.IDLE
            elseif pauseval > 0 then
                return SSMgrClassMiniTimer.RUNSTATE.PAUSE
            else
                return SSMgrClassMiniTimer.RUNSTATE.PLAYING
            end
        end)

        -- 缓存
        if ret_timers[timerid] then
            print("SS ERROR! lib var, the same timer id!", tostring(timerid))
        else
            local timerinfo = {
                begtime = interval,
                isbackward = not positive,
                isrepeated = repeated,
                runtime = runtime,
                runstate = runstate,
            }
            ret_timers[timerid] = timerinfo
        end
    end
end

-- 变量库导出，按id
-- param : libvarids : table : 变量库ID，nil表示全部变量
-- return : @1 : table : 数组，变量库配置
function SSLibClassVar:ExportLibVars(libvarids)
    local exportdatas = {} -- 导出数据

    -- 填充，变量
    for scope, category in pairs(self.categorys) do
        local savecategory = {}
        for vartype, group in pairs(category) do
            local savegroup = {}
            for _, libvarid in ipairs(group) do
                if not libvarids or libvarids[libvarid] then
                    -- 解析变量数据
                    local libvar = self.datas[libvarid] -- libvarids勾选才计算在内
                    if libvar then
                        local savedata = {}
                        for k, v in pairs(libvar) do
                            if k == "val" then
                                local scope = libvar.scope
                                if scope == SSLibClassVar.SCOPE.GLOBAL then -- val 是运行值，导出的时候不需要，直接跳过就好
                                    -- savedata[k] = nil
                                elseif scope == SSLibClassVar.SCOPE.LOCAL then -- 玩家私有
                                    savedata[k] = {}
                                end
                            elseif k == "def" then
                                local def = nil
                                if libvar.vartype == SSClassVar.VARTYPE.BLOCKTYPE then
                                    def = DefMgr:getBlockDef(v,false)
                                elseif libvar.vartype == SSClassVar.VARTYPE.ITEMTYPE then
                                    def = DefMgr:getItemDef(v,false)
                                elseif libvar.vartype == SSClassVar.VARTYPE.ACTORID then
                                    def = DefMgr:getMonsterDef(v,false)
                                end
                                -- 如果是插件包内容则重置,其他就给原值
                                if def and def.gamemod and def.gamemod:isExportMod() then
                                    savedata[k] = 0
                                else
                                    savedata[k] = v
                                end
                            else
                                -- 其他存原始数据
                                savedata[k] = (type(v) == "table") and copy_table(v) or v
                            end
                        end
                        table.insert(savegroup, savedata)
                    end
                end
            end
            savecategory[vartype] = savegroup
        end
        exportdatas[scope] = savecategory
    end

    -- 含版本号，方便升级和默认加载
    local buffer = {
        version = SSLibClassVar._version, -- 记录版本，用于分析
        datas = exportdatas,
    }
    return buffer
end

-- 变量库导入
-- param : datas : table : 导出的数据
-- return : @1 : boolean : 导入成功 or 失败
function SSLibClassVar:ImportLibVars(datas)
    self:InitData() -- 清空

    local ret = false

    local version = buffer.version
    local datas = buffer.datas
    if version and datas then
        -- 解析加载数据 (分版本加载)
        if version == SSLibClassVar._version100 then
            ret = self:LoadDatas100(datas) -- 导出的数据兼容，直接走加载流程就能导入
        end
    end

    return ret
end


-----------------------------------------------------------------------------------------

-- 插入分类
-- param : libvar : table : 变量库数据
function SSLibClassVar:InsertCategory(libvar)
    local scope = libvar.scope
    local vartype = libvar.vartype
    local libvarid = libvar.id
    local libvarname = libvar.name

    -- 分类
    local category = self.categorys[scope] or {}
    local group = category[vartype] or {}
    table.insert(group, libvarid)
    group._newestid = libvarid -- 缓存最新ID
    group._index_nameToId = group._index_nameToId or {}
    group._index_nameToId[libvarname] = libvarid -- 更新索引
    category[vartype] = group
    self.categorys[scope] = category
end

-- 移出分类
-- param : libvar : table : 变量库数据
function SSLibClassVar:RemoveCategory(libvar)
    local scope = libvar.scope
    local vartype = libvar.vartype
    local libvarid = libvar.id
    local libvarname = libvar.name

    -- 分类
    local category = self.categorys[scope]
    local group = category and category[vartype]
    if group then
        for i, v in ipairs(group) do
            if v == libvarid then
                table.remove(group, i)
                break
            end
        end

        group._index_nameToId[libvarname] = nil -- 更新索引
    end
end

-- 通过变量库ID获取数据
-- param : libvarid : number : 变量库ID
-- return : @1 : libvar : 变量配置
function SSLibClassVar:GetLibvar(libvarid)
    return self.datas[libvarid]
end

-- 通过变量库ID获取局部id
function SSLibClassVar:Libvarid2Localid(libvarid)
    return libvarid % SSLibClassVar.VARCFG_RATE
end

-- 通过变量库ID获取类型
-- param : libvarid : number : 变量库ID
-- return : @1 : number : 全局还是玩家私有
-- return : @2 : number : 变量类型
-- return : @3 : number : 变量局部id
function SSLibClassVar:Libvarid2Vartype(libvarid)
    local scope = math.floor(libvarid / SSLibClassVar.SCOPE_RATE)
    libvarid = libvarid % SSLibClassVar.SCOPE_RATE
    local varcfg = math.floor(libvarid / SSLibClassVar.VARCFG_RATE)
    local vartype = self:Varcfg2Vartype(varcfg)
    local localid = libvarid % SSLibClassVar.VARCFG_RATE
    return scope, vartype, localid
end

-- 校验变量库ID
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : libvarid : number : 变量库ID
-- return : @1 : boolean : 成功返回true，否则返回false
function SSLibClassVar:CheckLibvaridValid(scope, vartype, libvarid)
    if not scope or not vartype then
        print("SS ERROR! lib var, check libid valid! params error!", scope, vartype, libvarid)
    end

    if not libvarid then
        return false
    end

    local varcfg = self:Vartype2Varcfg(vartype)
    local min = scope * SSLibClassVar.SCOPE_RATE + varcfg * SSLibClassVar.VARCFG_RATE + 1 -- 最小
    local max = min + SSLibClassVar.VARCFG_RATE - 2 -- 最大
    return libvarid >= min and libvarid <= max
end

-- 获取新的变量库ID
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- return : @1 : number : 成功返回新的ID，否则返回nil
function SSLibClassVar:CalcNewLibvarid(scope, vartype)
    if not scope or not vartype then
        print("SS ERROR! lib var, calc new libid! params error!", scope, vartype)
    end

    local category = self.categorys[scope]
    local group = category and category[vartype]
    local newestid = group and group._newestid or 0

    -- 范围
    local varcfg = self:Vartype2Varcfg(vartype)
    local min = scope * SSLibClassVar.SCOPE_RATE + varcfg * SSLibClassVar.VARCFG_RATE
    local max = min + SSLibClassVar.VARCFG_RATE - 2

    -- 若越界，设置为最小
    if newestid < min or newestid >= max then
        newestid = min
    end

    -- 保护机制，避免重复
    for libvarid = newestid + 1, max do
        if not self.datas[libvarid] then
            return libvarid
        end
    end

    -- ID使用完了，找空闲ID
    for libvarid = min + 1, newestid do
        if not self.datas[libvarid] then
            return libvarid
        end
    end

    -- ID全部使用完了
    print("SS ERROR! lib var, libid is overflow!")
    return nil
end

-- 通过分类获取变量ID
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : idx : number : 数据索引
-- return : @1 : number : 变量库ID
function SSLibClassVar:GetLibvaridByCategory(scope, vartype, idx)
    local category = self.categorys[scope]
    local group = category and category[vartype]
    local libvarid = group and group[idx]
    return libvarid
end

-- 通过分类获取变量
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : idx : number : 数据索引
-- return : @1 : table : 变量库变量
function SSLibClassVar:GetDataByCategory(scope, vartype, idx)
    local libvarid = self:GetLibvaridByCategory(scope, vartype, idx)
    return libvarid and self.datas[libvarid]
end

-- 获取已经设置的变量类型
-- param : scope : number : 全局还是玩家私有
-- return : @1 : table : 变量数组
function SSLibClassVar:GetAvailableVartypesByCategory(scope)
    local vartypes = {}
    local category = self.categorys[scope]
    if category then
        for vartype, group in pairs(category) do
            if #group > 0 then
                table.insert(vartypes, vartype)
            end
        end
    end
    return vartypes
end

-- 通过分类修改变量
-- param : libvarid : number : 变量ID
-- param : varname : string : 变量名
-- param : vardef : ? : 变量默认数据，数据类型由变量类型决定
-- param : iscloud : bool : 云变量标识
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassVar:SetDataByCategory(libvarid, varname, vardef, iscloud)
    if not libvarid or not varname or string.len(varname) == 0 then
        print("SS ERROR! lib var, SetDataByCategory, params error!", libvarid, varname, vardef)
        return false
    end

    local libvar = self.datas[libvarid]

    -- 校验
    if not libvar or (libvar.id ~= libvarid) then
        print("SS ERROR! lib var, SetDataByCategory, libid not same!", libvarid, libvar)
        return false
    end

    local scope = libvar.scope
    local vartype = libvar.vartype
    local oldname = libvar.name
    local olddef = libvar.def
    local oldcloud = libvar.iscloud
    local ret = true

    -- 云变量标签
    if oldcloud ~= iscloud then
        libvar.iscloud = iscloud
    end

    -- 改名
    if oldname ~= varname then
        -- 更新索引
        do
            local category = self.categorys[scope]
            local group = category and category[vartype]
            local nameToId = group and group._index_nameToId
            if nameToId then
                nameToId[oldname] = nil
                nameToId[varname] = libvarid
            else
                print("SS ERROR! lib var, SetDataByCategory, nameToId is error!", group)
            end
        end

        -- 修改名称
        libvar.name = varname

        -- 回调
        self:Callback_ChangeVarName(libvar)
    end

    -- 修改默认值
    if olddef ~= vardef then
        libvar.def = vardef

        -- 部分影响运行值(玩家组、生物组、计时器)
        if (vartype ~= SSClassVar.VARTYPE.PLAYERGROUP
            and vartype ~= SSClassVar.VARTYPE.CREATUREGROUP
            and vartype ~= SSClassVar.VARTYPE.TIMER) then
            if not self:CleanVarRunData(libvar) then
                ret = false
            end
        end
    end

    -- 自动保存
    self:SetAutoSave()
    return ret
end

-- 通过分类删除变量
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : idx : number : 数据索引
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassVar:DelVarByCategory(scope, vartype, idx)
    local libvar = self:GetDataByCategory(scope, vartype, idx)
    local libvarid = libvar and libvar.id
    if libvarid then
        return self:DelVar(libvarid)
    end
    return false
end

-- 通过分类获取变量数量
-- param : scope : number : 全局还是玩家私有
-- return : @1 : number : 获取的总数
function SSLibClassVar:GetVarCountByCategory(scope)
    local category = self.categorys[scope]
    if not category then
        return 0
    end

    local count = 0
    for vartype, group in pairs(category) do
        count = count + #group
    end
    return count
end

-- 通过分类获取云变量数量
-- param : scope : number : 全局还是玩家私有
-- return : @1 : number : 获取的总数
function SSLibClassVar:GetCVarCountByScope(scope)
    local category = self.categorys[scope]
    if not category then
        return 0
    end

    local count = 0
    for vartype, group in pairs(category) do
        for _, libvarid in ipairs(group) do
            local libvar = self.datas[libvarid]
            if libvar and libvar.iscloud then
                count = count + 1
            end
        end
    end
    return count
end

-----------------------------------------------------------------------------------------

-- 通过变量库名称查找变量库ID
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : libvarname : string : 变量库名称
-- return : @1 : number : 变量库ID
function SSLibClassVar:FindLibvaridByName(scope, vartype, libvarname)
    if not (scope and vartype and libvarname and string.len(libvarname) > 0) then
        print("SS ERROR! lib var, FindLibvaridByName, params is error!", scope, vartype, libvarname)
        return nil
    end

    local category = self.categorys[scope]
    local group = category and category[vartype]
    local nameToId = group and group._index_nameToId
    local libvarid = nameToId and nameToId[libvarname]
    return libvarid
end

-- 检测变量库重名
-- param : scope : number : 全局还是玩家私有
-- param : vartype : number : 变量类型
-- param : checkname : string : 检测名称
-- param : exceptIdx : number : 排除的索引，默认nil表示全部
-- return : @1 : boolean : 找到相同返回true，否则返回false
function SSLibClassVar:CheckLibvarSameName(scope, vartype, checkname, exceptIdx)
    if not (scope and vartype and checkname) then
        print("SS ERROR! lib var, CheckLibvarSameName, params is error!", scope, vartype, checkname, exceptIdx)
    end

    local libvarid = self:FindLibvaridByName(scope, vartype, checkname)
    if not libvarid then
        return false
    end

     -- 排除
    if exceptIdx then
        local exceptLibvarid = self:GetLibvaridByCategory(scope, vartype, exceptIdx)
        if exceptLibvarid == libvarid then
            return false
        end
    end

    return true
end

-----------------------------------------------------------------------------------------

-- 回调：新建变量
-- param : libvar : table : 变量库数据
function SSLibClassVar:Callback_NewVar(libvar)
    -- local scope = libvar.scope
    -- local vartype = libvar.vartype
end

-- 回调：删除变量
-- param : libvar : table : 变量库数据
function SSLibClassVar:Callback_DelVar(libvar)
    -- local scope = libvar.scope
    -- local vartype = libvar.vartype
end

-- 回调：改名
-- param : libvar : table : 变量库数据
function SSLibClassVar:Callback_ChangeVarName(libvar)
    local scope = libvar.scope
    local vartype = libvar.vartype

    -- 计时器改名需要同步
    if vartype == SSClassVar.VARTYPE.TIMER then
        local function func_changename(id, name)
            if SSMgrMiniTimer then
                SSMgrMiniTimer:SetTimerName(id, name)
            end
        end
        if scope == SSLibClassVar.SCOPE.GLOBAL then
            -- 全局
            local value = libvar.val and libvar.val:GetValue()
            local name = libvar.name
            if value and name then
                func_changename(value, name)
            end
        elseif scope == SSLibClassVar.SCOPE.LOCAL then
            -- 玩家私有
            local name = libvar.name
            for _, ssvar in pairs(libvar.val) do
                local value = ssvar:GetValue()
                func_changename(value, name)
            end
        end
    end
end

-----------------------------------------------------------------------------------------
-- 压缩字符串
-- param : datas : table : 变量数据
-- return : @1 : str : 生成的字符串数据，失败为nil
function SSLibClassVar:PackContent(datas, uin)
    if self.io then return self.io:PackContent(datas, uin) end
end

-- 解压缩
-- param : content : str : 变量数据
-- return : @1 : table : 解析的变量数据，失败为nil
function SSLibClassVar:UnPackContent(content, uin)
    if self.io then return self.io:UnPackContent(content, uin) end
end
-----------------------------------------------------------------------------------------

-- 转换模式到运行模式, 重置变量
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSLibClassVar:ToRunMode(owid, reset)
    if reset then
        for _, v in pairs(self.datas) do
            self:CleanVarRunData(v)
        end
        self.ssvarPool:CleanRefcntZero()
    end
end

-- 转换模式到编辑模式, 重置变量
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSLibClassVar:ToEditMode(owid, reset)
    if reset then
        for _, v in pairs(self.datas) do
            self:CleanVarRunData(v)
        end
        self.ssvarPool:CleanRefcntZero()
    end
end