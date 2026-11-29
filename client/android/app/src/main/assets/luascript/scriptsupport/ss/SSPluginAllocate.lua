
if not SSClassVar then assert(false) return end
if not SSClassIO then assert(false) return end
if not SSClassResource then assert(false) return end

-- 缓存数据
_G.SSClassPluginAllocate = SSClassResource:Class()
SSClassPluginAllocate.__index = SSClassPluginAllocate

-- 插件类型索引
SSClassPluginAllocate.modtype_idx = {
     -- 方块
    block = {
        checkdef = function(id) -- 插件是否是原始配置ID
            local def = DefMgr and DefMgr:getBlockDef(id,false)
            return def and def.CopyID <= 0
        end,
    },
    -- 生物
    actor = {
        checkdef = function(id)
            local def = DefMgr and DefMgr:getMonsterDef(id,false)
            return def and def.CopyID <= 0
        end,
    },
    -- 道具
    item = {
        checkdef = function(id)
            local def = DefMgr and DefMgr:getItemDef(id,false)
            return def and def.CopyID <= 0
        end,
    },
    -- 配方
    craft = {
        checkdef = function(id)
            local def = DefMgr and DefMgr:getCraftingDef(id,false)
            return def and def.CopyID <= 0
        end,
    },
    -- 熔炼
    furnace = {
        checkdef = function(id)
            local def = DefMgr and DefMgr:getFurnaceDef(id)
            return def and def.CopyID <= 0
        end,
    },
    -- 剧情
    plot = {
        checkdef = function(id)
            local def = DefMgr and DefMgr:getPlotDef(id)
            return def and def.CopyID and def.CopyID <= 0
        end,
    },
    -- 状态
    status = {
        checkdef = function(id) -- 使用的是buffid，忽略bufflvl
            if not DefMgr then
                return nil
            end
            if not DefMgr:isCustomStatus(id) then -- 新ID拼上
                id = id * 1000 + 1
            end
            local def = nil
            if UseNewModsLib then
                def = DefMgr:getStatusDef(id)
            else
                def = DefMgr:getBuffDef(id)
            end
            return def and def.CopyID <= 0
        end,
        checkdef_ui = function(fullid) -- ui使用的是完整的ID，buff*1000+1
            if not DefMgr then
                return nil
            end
            if DefMgr:isCustomStatus(fullid) then -- 新ID拼上
                fullid = math.floor(fullid * 0.001)
            end
            local def = nil
            if UseNewModsLib then
                def = DefMgr:getStatusDef(fullid)
            else
                def = DefMgr:getBuffDef(fullid)
            end
            return def and def.CopyID <= 0
        end,
    },
}


-- 参数
SSClassPluginAllocate.modpacket = nil
SSClassPluginAllocate.current = nil
SSClassPluginAllocate.modpacketActivePlugins = nil
SSClassPluginAllocate.origin2current = nil
SSClassPluginAllocate.current2origin = nil

--[[
    -- 当前映射
    current = {
        block = {
            modkey : string = modcurrentid : number, -- 地图内插件到插件地图内ID映射
            ...
        },
        actor = {...},
        ...
    }
    -- 插件包映射
    modpacket = {
        [modpacketid : string] = {
            author = number, -- 作者uin
            plugins = { -- 插件
                block = {
                    modoriginid : number = modkey : string, -- 插件包内原始ID到插件映射
                    ...
                },
                actor = {...},
                ...
            },
        },
        ...
    }
    -- 原始ID映射当前ID
    origin2current = {
        block = {
            originid : number = currentid : number, -- 插件原始ID到当前ID
            ...
        },
        actor = {...},
        ...
    }
    -- 当前ID映射原始ID
    current2origin = {
        block = {
            currentid : number = originid : number, -- 插件当前ID到原始ID
            ...
        },
        actor = {...},
        ...
    }
]]

-----------------------------------------------------------------------------------------

-- 实例
-- param : ssvarPool : SSVarClassPool : 变量池对象
function SSClassPluginAllocate:Instance()
    local ins = SSClassResource.Instance(self)
    ins.current = {}
    ins.modpacketActivePlugins = {}
    ins.modpacket = {}
    ins.origin2current_active = {}
    ins.current2origin_active = {}
    return ins
end

-- 初始化数据
function SSClassPluginAllocate:InitData()
    self.current = {}
    self.modpacketActivePlugins = {}
    self.modpacket = {}
    self.origin2current = {}
    self.current2origin = {}
    self.origin2current_active = {}
    self.current2origin_active = {}
end

-- 清空
function SSClassPluginAllocate:Clean()
    SSClassResource.Clean(self)
end

-----------------------------------------------------------------------------------------

-- 设置插件映射
-- param : pluginAllocate : table : 要加载插件包的插件映射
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
function SSClassPluginAllocate:SetCurrentPluginAllocate(pluginAllocate, activeMods)
    self.current = pluginAllocate or {}
    self.modpacketActivePlugins = activeMods or {}
end

-- 按插件包加载原始插件映射
function SSClassPluginAllocate:LoadOriginPluginAllocateForModPacket(owid, modpacketid)
    -- 读取存档数据
    local dirpath = ScriptSupportSetting:getMapDirPath(owid, modpacketid)
    if not dirpath then
        print("SS ERROR! modpacket path failed! owid=" .. tostring(owid) .. ", modpacketid=" .. tostring(modpacketid))
        return false
    end

    local filepath = dirpath .. "ss/originid.data"
    local origininfo = SSClassIO:ReadFile(filepath)
    if type(origininfo) ~= "table" then
        return true -- 没有文件也成功
    end

    -- 加载插件现有的配置ID
    local uuid = origininfo.uuid
    if uuid ~= modpacketid then
        print("SS ERROR! modpacket origin info error! owid=" .. tostring(owid) .. ", modpacketid=" .. tostring(modpacketid) .. ", origininfo=", origininfo)
        return false
    end

    -- 缓存
    self.modpacket[modpacketid] = origininfo

    -- 更新id映射
    self:UpdatePluginAllocate(modpacketid, origininfo)
    return true
end

-- 更新id映射
function SSClassPluginAllocate:UpdatePluginAllocate(modpacketid, origininfo)
    local activeMods = self.modpacketActivePlugins[modpacketid]
    local origin2current_modpacket, current2origin_modpacket = {}, {}
    local origin2current_modpacket_active, current2origin_modpacket_active = {}, {}

    for plugintype, _ in pairs(self.modtype_idx) do
        local curAllocates = self.current[plugintype]
        local activeModIds = activeMods and activeMods[plugintype]

        local author = origininfo.author
        local uuid = origininfo.uuid
        local originids = origininfo.ids and origininfo.ids[plugintype] or {}
        local origin2current_cell = origin2current_modpacket[plugintype] or {}
        local current2origin_cell = current2origin_modpacket[plugintype] or {}
        local origin2current_cell_active = origin2current_modpacket_active[plugintype] or {}
        local current2origin_cell_active = current2origin_modpacket_active[plugintype] or {}
        
        for originPluginid, englishname in pairs(originids) do
            local sskey = author .. uuid .. englishname
            local curPluginid = curAllocates and curAllocates[sskey]
            if curPluginid then
                origin2current_cell[originPluginid] = curPluginid
                current2origin_cell[curPluginid] = originPluginid

                local activeFlag = activeModIds and activeModIds[curPluginid] -- 活跃标记，存放到活跃列表
                if activeFlag then
                    origin2current_cell_active[originPluginid] = curPluginid
                    current2origin_cell_active[curPluginid] = originPluginid
                end

                -- 部分附带类型自动处理
                if plugintype == "block" then
                    -- 每个方块会自动生成一个道具
                    origin2current_modpacket.item = origin2current_modpacket.item or {}
                    current2origin_modpacket.item = current2origin_modpacket.item or {}
                    origin2current_modpacket.item[originPluginid] = curPluginid
                    current2origin_modpacket.item[curPluginid] = originPluginid

                    if activeFlag then
                        origin2current_modpacket_active.item = origin2current_modpacket_active.item or {}
                        current2origin_modpacket_active.item = current2origin_modpacket_active.item or {}
                        origin2current_modpacket_active.item[originPluginid] = curPluginid
                        current2origin_modpacket_active.item[curPluginid] = originPluginid
                    end
                elseif plugintype == "actor" then
                    -- 每个生物会自动生成一个道具(生物蛋)
                    local curAllocates_item = self.current.item
                    local curPluginid_item = curAllocates_item and curAllocates_item[sskey]
                    if curPluginid_item then
                        origin2current_modpacket.item = origin2current_modpacket.item or {}
                        current2origin_modpacket.item = current2origin_modpacket.item or {}
                        origin2current_modpacket.item[curPluginid_item] = curPluginid_item -- 生物蛋没有原始ID，直接使用新的ID
                        current2origin_modpacket.item[curPluginid_item] = curPluginid_item -- 生物蛋没有原始ID，直接使用新的ID
                        
                        if activeFlag then
                            origin2current_modpacket_active.item = origin2current_modpacket_active.item or {}
                            current2origin_modpacket_active.item = current2origin_modpacket_active.item or {}
                            origin2current_modpacket_active.item[curPluginid_item] = curPluginid_item -- 生物蛋没有原始ID，直接使用新的ID
                            current2origin_modpacket_active.item[curPluginid_item] = curPluginid_item -- 生物蛋没有原始ID，直接使用新的ID
                        end
                    end
                end
            end
        end

        origin2current_modpacket[plugintype] = origin2current_cell
        current2origin_modpacket[plugintype] = current2origin_cell
        origin2current_modpacket_active[plugintype] = origin2current_cell_active
        current2origin_modpacket_active[plugintype] = current2origin_cell_active
    end

    self.origin2current[modpacketid] = origin2current_modpacket
    self.current2origin[modpacketid] = current2origin_modpacket
    self.origin2current_active[modpacketid] = origin2current_modpacket_active
    self.current2origin_active[modpacketid] = current2origin_modpacket_active
end

-- 通过原始ID获取当前ID
-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，参见SSClassPluginAllocate.modtype_idx
-- param : pluginid : number : 插件包插件原始ID
-- param : editorFlag : boolean : 非编辑标志，需要检测可用（有可能被上锁或者被覆盖了）
function SSClassPluginAllocate:TransfomOrigin2Current(modpacketid, plugintype, pluginid, editorFlag)
    if not modpacketid or (editorFlag and modpacketid == "")then
        return pluginid
    end

    -- 是否是插件包内插件
    local origin2current = editorFlag and self.origin2current or self.origin2current_active -- 编辑模式使用全部数据，非标记模式使用活跃数据
    local origin2current_modpacket = origin2current[modpacketid]
    if not origin2current_modpacket then
        return 0
    end

    -- 检测插件是否是原始插件
    local modtypeInfo = self.modtype_idx[plugintype]
    if modtypeInfo then
        local check_func = editorFlag and modtypeInfo.checkdef_ui or modtypeInfo.checkdef -- 编辑模式使用其他校验函数
        if check_func(pluginid) then
            return pluginid
        end
    end

    -- ID转换，旧转新
    local origin2current_cell = origin2current_modpacket[plugintype]
    local currentid = origin2current_cell and origin2current_cell[pluginid] or 0
    if currentid <= 0 then
        return 0
    end

    return currentid
end

-- 通过当前ID获取原始ID
-- param : modpacketid : string : 插件包ID
-- param : plugintype : string : 插件类型，参见SSClassPluginAllocate.modtype_idx
-- param : pluginid : number : 插件包插件当前ID
-- param : editorFlag : boolean : 非编辑标志，需要检测可用（有可能被上锁或者被覆盖了）
function SSClassPluginAllocate:TransfomCurrent2Origin(modpacketid, plugintype, pluginid, editorFlag)
    if not modpacketid or (editorFlag and modpacketid == "")then
        return pluginid
    end

    -- 是否是插件包内插件
    local current2origin = editorFlag and self.current2origin or self.current2origin_active -- 编辑模式使用全部数据，非标记模式使用活跃数据
    local current2origin_modpacket = current2origin[modpacketid]
    if not current2origin_modpacket then
        return 0
    end

    -- 检测插件是否是原始插件
    local modtypeInfo = self.modtype_idx[plugintype]
    if modtypeInfo then
        local check_func = editorFlag and modtypeInfo.checkdef_ui or modtypeInfo.checkdef -- 编辑模式使用其他校验函数
        if check_func(pluginid) then
            return pluginid
        end
    end

    -- ID转换，新转旧
    local current2origin_cell = current2origin_modpacket[plugintype]
    local originid = current2origin_cell and current2origin_cell[pluginid] or 0
    if originid <= 0 then
        return 0
    end

    return originid
end

-- 检查原始ID插件是否导入了地图
-- param : modpacketid : string : 插件包原始ID
-- param : plugintype : string : 插件类型，参见SSClassPluginAllocate.modtype_idx
-- param : pluginid : number : 插件包插件原始ID
-- return 原始ID
function SSClassPluginAllocate:CheckOriginPluginidInMap(modpacketid, plugintype, pluginid)
    local pluginid_ex = self:TransfomOrigin2Current(modpacketid, plugintype, pluginid)
    return pluginid_ex > 0 and pluginid or 0
end

-- 检查当前ID插件是否导入了地图
-- param : modpacketid : string : 插件包当前ID
-- param : plugintype : string : 插件类型，参见SSClassPluginAllocate.modtype_idx
-- param : pluginid : number : 插件包插件当前ID
-- return 当前ID
function SSClassPluginAllocate:CheckCurrentPluginidInMap(modpacketid, plugintype, pluginid)
    local pluginid_ex = self:TransfomCurrent2Origin(modpacketid, plugintype, pluginid)
    return pluginid_ex > 0 and pluginid or 0
end