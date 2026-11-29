if not loadwwwcache then assert(false) return end
if not SSClassVar then assert(false) return end
if not SSMgrClassResource then assert(false) return end
if not SSMgrClassArea then assert(false) return end
if not SSMgrClassObjGroup then assert(false) return end
if not SSMgrClassMiniTimer then assert(false) return end
if not SSMgrClassPlayer then assert(false) return end
if not SSMgrClassGameMode then assert(false) return end
if not SSMgrClassShopModel then assert(false) return end

-- 主管理器
_G.SSClassMainManager = {}
SSClassMainManager.__index = SSClassMainManager


SSClassMainManager.datapack = nil -- 数据打包
SSClassMainManager.isDevelopmentMode = nil -- 是否是开发环境，开发环境会运行一些校验信息
SSClassMainManager.isWorldInside = nil -- 如果在地图内，缓存地图ID
SSClassMainManager.isRunning = nil -- 是否是运行模式
SSClassMainManager.mgrs = nil -- 加载的管理器(除资源管理器)

--[[
    -- 打包
    datapack = {
        fpack = function(data) ... end -- 数据打包,
        funpack = function(packet) ... end -- 数据解包
    }
]]

-----------------------------------------------------------------------------------------

-- 实例
-- return : @1 : table : 实例
function SSClassMainManager:Instance(isDevelopmentMode)
    local ins = {}
    setmetatable(ins, self)
    ins.isDevelopmentMode = isDevelopmentMode and true or false
    ins.isWorldInside = nil
    ins.isRunning = false
    ins.mgrs = {}

    -- 初始化
    ins:Init()

    return ins
end

-- 初始化
function SSClassMainManager:Init()
    -- pack
    self:InitPack()

    -- 区域管理器
    _G.SSMgrArea = _G.SSMgrArea or SSMgrClassArea:Instance()
    table.insert(self.mgrs, _G.SSMgrArea)

    -- 玩家组管理器
    _G.SSMgrPlayerGroup = _G.SSMgrPlayerGroup or SSMgrClassObjGroup:Instance(2000000)
    table.insert(self.mgrs, _G.SSMgrPlayerGroup)

    -- 生物组管理器
    _G.SSMgrCreatureGroup = _G.SSMgrCreatureGroup or SSMgrClassObjGroup:Instance(1000000)
    table.insert(self.mgrs, _G.SSMgrCreatureGroup)

    -- 计时器管理器
    _G.SSMgrMiniTimer = _G.SSMgrMiniTimer or SSMgrClassMiniTimer:Instance()
    _G.SSMgrMiniTimer:OpenAutoSave()
    table.insert(self.mgrs, _G.SSMgrMiniTimer)

    -- 玩家管理器
    _G.SSMgrPlayer = _G.SSMgrPlayer or SSMgrClassPlayer:Instance()
    _G.SSMgrPlayer:OpenAutoSave()
    table.insert(self.mgrs, _G.SSMgrPlayer)

    -- 资源管理器
    _G.SSMgrResource = _G.SSMgrResource or SSMgrClassResource:Instance() -- 放在最后

    -- 地图模式管理类
    _G.SSMgrGameMode = _G.SSMgrGameMode or SSMgrClassGameMode:Instance()
    table.insert(self.mgrs, _G.SSMgrGameMode)
    _G.SSMgrShopModel = _G.SSMgrShopModel or SSMgrClassShopModel:Instance()
    table.insert(self.mgrs, _G.SSMgrShopModel)

end

-- pack打包，解包
function SSClassMainManager:InitPack()
    self.datapack = delegate(function()
        local msgpack = loadwwwcache("MessagePack")
        if msgpack and ScriptSupportCtrl then
            msgpack.set_number("float")
            msgpack.set_array("without_hole")
    
            return {
                fpack = function(data)
                    local packet = msgpack.pack(data)
                    return packet and ScriptSupportCtrl:encrypt(packet)
                end,
                funpack = function(packet)
                    local data = ScriptSupportCtrl:decrypt(packet)
                    return data and msgpack.unpack(data)
                end,
            }
        end
    
        return {
            fpack = function(data)
                print("SS ERROR! fpack is nil!")
                return nil
            end,
            funpack = function(packet)
                print("SS ERROR! funpack is nil!")
                return nil
            end,
        }
    end)
end

-- 清除
function SSClassMainManager:Clean()
    for _, mgr in ipairs(self.mgrs) do
        mgr:Clean()
    end
    SSMgrResource:Clean()
end

-- 进入地图
-- param : owid : number : 地图ID
function SSClassMainManager:EnterWorld(owid)
    if not WorldMgr then -- 可能是lobby界面触发的
        return
    end

    if self.isWorldInside then
        print("SS ERROR! main manager, isWorldInside is true!", debug.traceback())
        self:LeaveWorld()
    end

    self.isWorldInside = owid

    local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置
    ScriptSupportWorldEnter(owid) -- 旧的进入地图函数

    self:Clean()

    SSMgrResource:EnterWorld(owid, reset) -- 资源最先加载
    for _, mgr in ipairs(self.mgrs) do
        mgr:EnterWorld(owid, reset)
    end
end

-- 离开地图
function SSClassMainManager:LeaveWorld()
    if not self.isWorldInside then
        return
    end

    local owid = self.isWorldInside
    local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置

    SSMgrResource:LeaveWorld(owid, reset) -- 资源最先释放
    for _, mgr in ipairs(self.mgrs) do
        mgr:LeaveWorld(owid, reset)
    end

    self:Clean()

    ScriptSupportWorldQuit() -- 旧的离开地图函数
    
    self.isWorldInside = nil
    self.isRunning = false
end

-- 转换模式到运行模式加载数据
-- param : owid : number : 地图ID
function SSClassMainManager:ToRunMode(owid)
    local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置

    SSMgrResource:ToRunMode(owid, reset)
    for _, mgr in ipairs(self.mgrs) do
        mgr:ToRunMode(owid, reset)
    end

    self.isRunning = true -- 进入运行模式
end

-- 转换模式到编辑模式保存数据
function SSClassMainManager:ToEditMode()
    self.isRunning = false -- 离开运行模式

    local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置
    local owid = self.isWorldInside
    
    -- 冒险转创造模式 需要重置变量库运行数据
    local isCreativeMode = (WorldMgr and WorldMgr.isCreativeMode) and WorldMgr:isCreativeMode() or false
    if isCreativeMode then
        SSMgrResource:ClearVarlibRunData()
    end

    SSMgrResource:ToEditMode(owid, reset)
    for _, mgr in ipairs(self.mgrs) do
        mgr:ToEditMode(owid, reset)
    end

end

-- tick时钟
function SSClassMainManager:Tick()
    if not self.isWorldInside then
        return
    end

    -- local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置
    -- local owid = self.isWorldInside

    SSMgrResource:Tick()
    for _, mgr in ipairs(self.mgrs) do
        mgr:Tick()
    end
    
    if self.isRunning then
        self:TickRunning()
    end
end

-- tick时钟，运行模式执行
function SSClassMainManager:TickRunning()
    SSMgrResource:TickRunning()
    for _, mgr in ipairs(self.mgrs) do
        mgr:TickRunning()
    end
end

-----------------------------------------------------------------------------------------

-- 事件：玩家进入
function SSClassMainManager:OnPlayerEnter(playerid)
    -- 触发其他玩家进入逻辑
    if SSMgrMiniTimer.OnPlayerEnter then
        SSMgrMiniTimer:OnPlayerEnter(playerid)
    end
end

-- 事件：玩家离开
function SSClassMainManager:OnPlayerLeave(playerid)
    -- 触发其他玩家进入逻辑
end

-----------------------------------------------------------------------------------------

-- 获取游戏规则项
-- param : ruleId : number : 规则ID
-- param : def : number : 默认值(默认为0)
-- return : @1 : number : 成功获取返回规则值，否则返回默认值
function SSClassMainManager:GetGameRuleValue(ruleId, def)
    def = def or 0
    if WorldMgr and WorldMgr.getGameRuleValue ~= nil then
        local val = WorldMgr:getGameRuleValue(ruleId, def)
        return val
    end
    return def
end

-- 打包：数据打包成文本
function SSClassMainManager:PackData2Content(data)
    if type(data) == "table" and self.datapack.fpack then
        return self.datapack.fpack(data)
    end
end

-- 解包：文本解包成数据
function SSClassMainManager:UnpackContent2Data(content)
    if type(content) == "string" and string.len(content) > 0 and self.datapack.funpack then
        return self.datapack.funpack(content)
    end
end

-----------------------------------------------------------------------------------------

-- 插件类型索引
local modtype_idx = {
    block = {"blocklocal", "blockid"}, -- 方块
    actor = {"actorlocal", "actorid"}, -- 生物
    item = {"itemlocal", "itemid"}, -- 道具
    craft = {"craftlocal", "craftid"}, -- 配方
    furnace = {"furnacelocal", "furnaceid"}, -- 熔炼
    plot = {"plotlocal", "plotid"}, -- 剧情
    status = {"statuslocal", "statusid"}, -- 状态
}

-- 解析插件类型
function SSClassMainManager:ParseModType(modtype)
    local modtypeinfo = modtype_idx[modtype]
    if not modtypeinfo then
        print("SS ERROR! modtype error! modtype=" .. tostring(modtype))
        print(debug.traceback())
        return nil
    end

    return modtypeinfo[1], modtypeinfo[2]
end

-- 插件包加载 - 触发器/脚本
-- param : modpacketid : number : 插件包ID
-- param : mods : table : 要加载插件包的插件
    -- {
    --    block={number, number, ...},
    --    actor={number, number, ...},
    --    ...
    -- }
function SSClassMainManager:LoadModPacket_Script(modpacketid, mods)
    local owid = self.isWorldInside
    if not owid then
        print("SS ERROR! modpacket load script failed! is out of world! modpacketid=" .. tostring(modpacketid))
        return false
    end

    -- 插件为空，不需要加载
    if not mods or not next(mods) then
        return true
    end

    local PluginAllocate = SSMgrResource:GetPluginAllocate()
    local dirpath = ScriptSupportSetting:getScriptDirPath(owid, modpacketid)
    if not dirpath then
        print("SS ERROR! load ss failed! owid=" .. tostring(owid) .. ", modpacketid=" .. tostring(modpacketid))
        return false
    end


    -- 加载触发器/脚本
    for modtype, modids in pairs(mods) do
        local modtypelocal, modtypekey = self:ParseModType(modtype)
        if modtypelocal and ScriptSupportCtrl:checkLocalMainType(modtypelocal) then
            local sstype = {
                name = modtypelocal,
                require = nil,
                scripttype = 0,
                modpacketid = modpacketid,
            }
            local sstype_origin = copy_table(sstype)
            for _, modid in ipairs(modids) do
                sstype.require = {
                    [modtypekey] = modid, -- 使用现ID加载触发器
                }
                sstype_origin.require = {
                    [modtypekey] = PluginAllocate:TransfomCurrent2Origin(modpacketid, modtype, modid,true), -- 使用原始ID加载触发器文件名
                }
                ScriptSupportLoad:loadSSSystem_ModPacket(owid, dirpath, sstype, sstype_origin)
            end
        end
    end
    return true
end

-- 插件包加载 - 变量库加载
-- param : modpacketid : number : 插件包ID
function SSClassMainManager:LoadModPacket_VarLib(modpacketid)
    local owid = self.isWorldInside
    if not owid then
        print("SS ERROR! modpacket load varlib failed! is out of world! modpacketid=" .. tostring(modpacketid))
        return false
    end

    local reset = (self:GetGameRuleValue(GMRULE_SAVEMODE) == 1) -- 是否重置
    
    -- 加载插件包资源(变量库等)
    SSMgrResource:LoadModPacket(owid, reset, modpacketid)
    return true
end

-- 加载插件配置
-- param : dir : string : 插件包管理目录
-- param : pluginAllocated : table : 要加载插件包的插件映射
    -- {
    --    block={ [sskey]=number, ... },
    --    actor={ [sskey]=number, ... },
    --    ...
    -- }
-- param : activeMods : table : 活跃插件
    -- {
    --     [modpacketid] = {
    --         block={[number]=true, [number]=true, ...},
    --         actor={[number]=true, [number]=true, ...},
    --         ...
    --     },
    --     ...
    -- }
function SSClassMainManager:LoadPluginAllocated(dir, pluginAllocated, activeMods)
    local owid = self.isWorldInside
    if not owid then
        print("SS ERROR! modpacket load plugin allocated failed! is out of world! dir=" .. tostring(dir) .. ", pluginAllocated, activeMods=", pluginAllocated, activeMods)
        return false
    end

    -- 设置当前的插件包插件映射
    SSMgrResource:SetPluginAllocated(pluginAllocated, activeMods)
    return true
end

-- 释放插件包(触发器/脚本相关)
-- param : modpacketid : number : 插件包ID
function SSClassMainManager:ReleaseModPacket(modpacketid)
    local owid = self.isWorldInside
    if not owid then
        return false
    end

    -- 释放插件包资源，存档(变量库)
    SSMgrResource:ReleaseModPacket(owid, modpacketid)

    -- 触发器/脚本释放随原有逻辑，不作区分，无需额外释放

    return true
end

-- 删除插件包(目录已经被删除，只需要清除缓存即可)
function SSClassMainManager:DeleteModPacket(modpacketid)
    -- 清除资源
    if SSMgrResource then
        SSMgrResource:DeleteModPacket(modpacketid)
    end
end

-- 打包插件包 - 触发器/脚本
function SSClassMainManager:PackModPacket_Script(modpacketid, mods)
    local owid = self.isWorldInside
    if not owid then
        return 0
    end

    if not mods then
        return 0
    end

    local dirpath = ScriptSupportCtrl:GetModPacketPath(modpacketid)
    if not dirpath then
        print("SS ERROR! get modpacket path failed! modpacketid=" .. tostring(modpacketid))
        return 0
    end

    local validCout = 0
    local modtypelocal, modtypekey

    -- 打包插件触发器/脚本
    for modtype, modids in pairs(mods) do
        -- 局部插件
        local modtypelocal, modtypekey = self:ParseModType(modtype)
        if modtypelocal and ScriptSupportCtrl:checkLocalMainType(modtypelocal) then
            local sstype = {
                name = modtypelocal,
                require = {
                    [modtypekey] = 0,
                },
                scripttype = 0,
            }

            for _, modid in ipairs(modids) do
                sstype.require = {
                    [modtypekey] = modid,
                }
                local packNum = ScriptSupportCtrl:packScripts(owid, sstype, modpacketid, dirpath)
                if packNum > 0 then
                    -- 获取插件库插件foreignid
                end
                validCout = validCout + packNum
            end
        end
    end

    return validCout
end

-- 打包插件包 - 变量库
function SSClassMainManager:PackModPacket_VarLib(modpacketid, libvars)
    local owid = self.isWorldInside
    if not owid then
        return false
    end

    local dirpath = ScriptSupportCtrl:GetModPacketPath(modpacketid)
    if not dirpath then
        return false
    end

    local libvarMgr = SSMgrResource and SSMgrResource:GetVarLibIns()
    if not libvarMgr then
        return false
    end

    -- 从变量库导出数据
    local datas = libvarMgr:ExportLibVars(libvars) -- libvarid 存放在key中(libvars={libvarid=true, ...}), nil表示全部变量
    local dstdir = dirpath .. "/vardata"

    -- 创建目标
    ScriptSupportCtrl:createDirectory(dstdir)

    -- 存文件
    local filepath = dstdir .. "/libvar.data"
    if not SSClassIO:WriteFile(filepath, datas) then
        print("SS ERROR! modpacket pack libvar data failed! datas=", datas)
        return false
    end

    return true
end

-- 打包插件id映射关系
function SSClassMainManager:PackModPacket_Originid(modpacketid, originidInfos)
    if not originidInfos then
        return false
    end

    local originids = copy_table(originidInfos)
    local origininfo = {
        author = AccountManager:getUin(), -- 作者
        uuid = modpacketid, -- 插件包ID
        ids = originids, -- id索引
    }

    -- 存档
    local dirpath = ScriptSupportCtrl:GetModPacketPath(modpacketid)
    if not dirpath then
        return false
    end

    local filepath = dirpath .. "/originid.data"
    if not SSClassIO:WriteFile(filepath, origininfo) then
        print("SS ERROR! modpacket pack originid failed! origininfo=", origininfo)
        return false
    end

    return true
end

-- 打包插件包(触发器/脚本相关)
-- param : modpacketid : string : 插件包ID
-- param : mods : table : 要打包的插件
-- param : originidInfos : table : 原始ID映射信息
function SSClassMainManager:PackModPacket(modpacketid, mods, originidInfos)
    local owid = self.isWorldInside
    if not owid then
        print("SS ERROR! pack mod failed! outside world!")
        return false
    end

    -- 打包触发器/脚本
    local validCount = self:PackModPacket_Script(modpacketid, mods)
    if not validCount then
        print("SS ERROR! pack script failed! modpacketid=" .. tostring(modpacketid) .. ", mods=", mods)
    end

    -- 打包变量库，存在有效触发器/脚本才需要打包变量库
    local ret = self:PackModPacket_VarLib(modpacketid, nil)
    if not ret then
        print("SS ERROR! pack varlib failed! modpacketid=" .. tostring(modpacketid))
    end

    -- 插件映射
    local ret2 = self:PackModPacket_Originid(modpacketid, originidInfos)
    if not ret2 then
        print("SS ERROR! pack originid failed! modpacketid=" .. tostring(modpacketid) .. ", originidInfos=", originidInfos)
    end

    return validCount > 0 and ret and ret2
end

-- 解包插件包(触发器/脚本相关)
function SSClassMainManager:UnPackModPacket()
    local owid = owid or self.isWorldInside
    if not owid then
        return false
    end

    -- TODO...
end

-- 同步地图内插件包到全局
function SSClassMainManager:SyncToGlobal(modpacketid)
    local owid = self.isWorldInside
    if not owid then
        print("SS ERROR! pack mod failed! outside world!")
        return false
    end

    local srcdir = ScriptSupportCtrl:GetModPacketPath(owid, modpacketid)
    local dstdir = ScriptSupportCtrl:GetModPacketPath(modpacketid)
    if not srcdir or not dstdir then
        print("SS ERROR! sync pack failed! srcdir=" .. tostring(srcdir) .. ", dstdir=" .. tostring(dstdir))
        return false
    end

    -- 拷贝文件(文件夹递归处理)
    local copylist = {
        {name = "trigger", isdir = true}, -- 触发器
        --{name = "vardata/libvar.data", isdir = false}, -- 变量库
        {name = "config.lua", isdir = false}, -- 插件映射配置
    }
    for _, copyinfo in ipairs(copylist) do
        local srcpath = srcdir .. "/" .. copyinfo.name
        local dstpath = dstdir .. "/" .. copyinfo.name
        if copyinfo.isdir then
            ScriptSupportCtrl:copyDir(srcpath, dstpath)
        else
            ScriptSupportCtrl:copyFile(srcpath, dstpath)
        end
    end

    -- 变量库
    local libvarMgr = SSMgrResource and SSMgrResource:GetVarLibIns(modpacketid)
    if libvarMgr then    -- 从变量库导出数据
        local datas = libvarMgr:ExportLibVars(nil)
        local dstdir2 = dstdir .. "/vardata"
    
        -- 创建目标
        ScriptSupportCtrl:createDirectory(dstdir2)
    
        -- 存文件
        local dstpath = dstdir2 .. "/libvar.data"
        if not SSClassIO:WriteFile(dstpath, datas) then
            print("SS ERROR! 2 modpacket pack libvar data failed! datas=", datas)
        end
    end

    return true
end

-- 插件包使用插件ID转换，原始ID转换成当前ID
-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，"block","actor","item"等
-- param : pluginid : number : 插件ID，原ID
-- return : @1 : number : 转换后当前地图内的插件ID
function SSClassMainManager:TransfomOrigin2Current(modpacketid, plugintype, pluginid)
    if not modpacketid then
        return pluginid
    end
    local PluginAllocate = SSMgrResource:GetPluginAllocate()
    if PluginAllocate then
        return PluginAllocate:TransfomOrigin2Current(modpacketid, plugintype, pluginid)
    end
    return pluginid
end

-- 插件包使用插件ID转换，当前ID转换成原始ID
-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，"block","actor","item"等
-- param : pluginid : number : 插件ID，地图内ID
-- param : editorFlag : boolean : 非编辑标志，需要检测可用（有可能被上锁或者被覆盖了）
-- return : @1 : number : 转换后当前原插件ID
function SSClassMainManager:TransfomCurrent2Origin(modpacketid, plugintype, pluginid, editorFlag)
    if not modpacketid then
        return pluginid
    end
    local PluginAllocate = SSMgrResource:GetPluginAllocate()
    if PluginAllocate then
        return PluginAllocate:TransfomCurrent2Origin(modpacketid, plugintype, pluginid, editorFlag)
    end
    return pluginid
end

-- 当前插件是否在地图中
-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，"block","actor","item"等
-- param : Currpluginid : number : 插件ID，地图内ID
-- param : editorFlag : boolean : 非编辑标志，需要检测可用（有可能被上锁或者被覆盖了）
-- return : @1 : number : 转换后当前原插件ID
function SSClassMainManager:CheckCurrentPluginidInMap(modpacketid, plugintype, Currpluginid, editorFlag)
    if not modpacketid then
        return Currpluginid
    end
    local PluginAllocate = SSMgrResource:GetPluginAllocate()
    if PluginAllocate then
        return PluginAllocate:CheckCurrentPluginidInMap(modpacketid, plugintype, Currpluginid, editorFlag)
    end
    return Currpluginid
end

-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，"block","actor","item"等
-- param : pluginid : number : 插件ID，地图内ID
-- return : @1 : number : 转换后当前原插件ID
function SSClassMainManager:CheckOriginPluginidInMap(modpacketid, plugintype,Originid)
    if not modpacketid then
        return Originid
    end
    local PluginAllocate = SSMgrResource:GetPluginAllocate()
    if PluginAllocate then
        return PluginAllocate:CheckOriginPluginidInMap(modpacketid, plugintype, Originid)
    end
    return Originid
end
-----------------------------------------------------------------------------------------
-- 遍历变量库获取云变量数据
function SSClassMainManager:GetLibvarCloudData(owid, playerid)
    local libvarMgr = SSMgrResource and SSMgrResource:GetVarLibIns()
    if not libvarMgr then return ""; end
    
    -- 遍历获取云变量
    local rundata_player = {};
    local scope = SSLibClassVar.SCOPE.LOCAL
    local category = libvarMgr.categorys[scope];
    if not category then return "" end
    
    for vartype, group in pairs(category) do
        for _, libvarid in ipairs(group) do
            local libvar = libvarMgr.datas[libvarid] or {}
            if libvar.iscloud then -- 云变量
                for pid, ssvar in pairs(libvar.val) do
                    if pid == playerid then
                        local varval = ssvar and ssvar:GetValue();
                        local vardata = { -- 填充数据
                            libvarid = libvarid, -- 变量ID
                            playerid = playerid, -- 玩家名称
                            value = varval or nil, -- 运行值
                            vartype = vartype, --变量类型
                        }
                        if vartype == SSClassVar.VARTYPE.TIMER then
                            if SSMgrMiniTimer and varval then
                                vardata.ref = SSMgrMiniTimer:GetData(varval)
                            end
                        elseif vartype == SSClassVar.VARTYPE.AREAINS then
                            if SSMgrArea and varval then
                                vardata.ref = SSMgrArea:GetAreaData(varval)
                            end
                        elseif vartype == SSClassVar.VARTYPE.PLAYERGROUP then
                            if SSMgrPlayerGroup and varval then
                                vardata.ref = SSMgrPlayerGroup:GetData(varval)
                            end
                        elseif vartype == SSClassVar.VARTYPE.CREATUREGROUP then
                            if SSMgrCreatureGroup and varval then
                                vardata.ref = SSMgrCreatureGroup:GetData(varval)
                            end
                        end
                        table.insert(rundata_player, vardata)
                    end
                end
            end
        end
    end
    local content = libvarMgr:PackContent(rundata_player, playerid) or "";
    return content;
end

function SSClassMainManager:SetLibvarCloudData(owid, playerid, varJson)
    local libvarMgr = SSMgrResource and SSMgrResource:GetVarLibIns()
    if not libvarMgr then return false; end

    local rundata = libvarMgr:UnPackContent(varJson, playerid);
    if not rundata then return false; end

    for _, libvar in ipairs(rundata) do
        local libvarid = libvar.libvarid
        local vplayerid = libvar.playerid
        if vplayerid == playerid then
            libvarMgr:SetValue(playerid, libvarid, libvar.value);
            if libvar.vartype == SSClassVar.VARTYPE.TIMER then
                if SSMgrMiniTimer and libvar.ref then
                    SSMgrMiniTimer:SetData(libvar.value, libvar.ref)
                end
            elseif libvar.vartype == SSClassVar.VARTYPE.AREAINS then
                if SSMgrArea and libvar.ref then
                    SSMgrArea:ReloadAreaRect(libvar.value, libvar.ref)
                end
            elseif libvar.vartype == SSClassVar.VARTYPE.PLAYERGROUP then
                if SSMgrPlayerGroup and libvar.ref then
                    SSMgrPlayerGroup:NewGroupByGroupid(libvar.value, libvar.ref)
                end
            elseif libvar.vartype == SSClassVar.VARTYPE.CREATUREGROUP then
                if SSMgrCreatureGroup and libvar.ref then
                    SSMgrCreatureGroup:NewGroupByGroupid(libvar.value, libvar.ref)
                end
            end
        end
    end
    
    return true;
end
-----------------------------------------------------------------------------------------

local function key_to_string(key)
    local typekey = type(key)
    if typekey == "string" then
        return key
    elseif typekey == "number" or typekey == "boolean" then
        return "[" .. tostring(key) .. "]"
    else
        return "[(" .. tostring(key) .. ")]"
    end
end
-- 数据转化为字符串
-- param : data : ? : 任意数据
-- param : tab : string : 退格字符(长度)
-- return : @1 : string : 转换出的字符串
function data_to_string(data, tab)
    local typedata = type(data)
    if not data or typedata == 'number' or typedata == 'boolean' then
        return tostring(data)
    elseif typedata == "string" then
        return "'" .. tostring(data) .. "'"
    elseif typedata == "table" then
        tab = tab or ""
        local content = "{\n"
        local tabnext = tab .. "    "
        
        for k, v in pairs(data) do
            local kstr = key_to_string(k)
            content = content .. (tabnext .. kstr .. " = " .. data_to_string(v, tabnext) ..",\n")
        end
        content = content .. (tab .. "}")
        return content
    else
        return "(" .. tostring(data) .. ")"
    end
end

-----------------------------------------------------------------------------------------

-- 单例
-- return : @1 : table : 主函数
function SSClassMainManager:Singleton(isDevelopmentMode)
    if not _G.SSMainManager then
        _G.SSMainManager = SSClassMainManager:Instance(isDevelopmentMode)
    end
end
