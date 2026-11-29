if not SSClassVar then assert(false) return end
if not SSVarClassPool then assert(false) return end
if not SSLibClassObj then assert(false) return end
if not SSLibClassVar then assert(false) return end
if not SSMgrClassBase then assert(false) return end
if not SSLibClassBuffer then assert(false) return end
if not SSClassPluginAllocate then assert(false) return end

-- 资源管理器
_G.SSMgrClassResource = SSMgrClassBase:Class()
SSMgrClassResource.__index = SSMgrClassResource


SSMgrClassResource.curowid = nil -- 地图ID，有效时为活跃状态
SSMgrClassResource.resources = nil -- 资源对象(除了变量池资源)
SSMgrClassResource.SSVarPool = nil -- 通用变量池
SSMgrClassResource.SSLibObj = nil -- 对象库
SSMgrClassResource.SSLibVar = nil -- 变量库
SSMgrClassResource.SSLibBufferArea = nil -- 区域缓存(非存档)
SSMgrClassResource.SSLibBufferPlayerGroup = nil -- 玩家组缓存(非存档)
SSMgrClassResource.SSLibBufferCreatureGroup = nil -- 生物组缓存(非存档)
SSMgrClassResource.SSLibVarPackets = nil -- 变量库(包)
SSMgrClassResource.SSPluginAllocate = nil -- 插件ID映射


-----------------------------------------------------------------------------------------

-- 实例
-- return : @1 : table : 实例
function SSMgrClassResource:Instance()
    local ins = SSMgrClassBase.Instance(self)

    -- 初始化
    ins:Init()
    ins.SSLibVarPackets = {}
    ins.SSPluginOriginID = {}

    -- 初始化通用变量
    SSClassVar:Init()

    return ins
end

-- 初始化数据
function SSMgrClassResource:InitData()
    self.curowid = nil
    self.resources = {}
    SSMgrClassBase.InitData(self)
end

-- 初始化
function SSMgrClassResource:Init()
    -- 通用变量池资源
    local SSVarPool = SSVarClassPool:Instance()
    SSVarPool:OpenAutoSave()
    self.SSVarPool = SSVarPool

    -- 对象库资源
    local SSLibObj = SSLibClassObj:Instance(SSVarPool)
    SSLibObj:OpenAutoSave()
    self.SSLibObj = SSLibObj
    table.insert(self.resources, SSLibObj)

    -- 变量库资源
    local SSLibVar = SSLibClassVar:Instance(SSVarPool)
    SSLibVar:OpenAutoSave()
    self.SSLibVar = SSLibVar
    table.insert(self.resources, SSLibVar)

    -- 区域缓存资源
    local SSLibBufferArea = SSLibClassBuffer:Instance(SSClassVar.VARTYPE.AREAINS, SSVarPool)
    self.SSLibBufferArea = SSLibBufferArea
    table.insert(self.resources, SSLibBufferArea)

    -- 玩家组缓存资源
    local SSLibBufferPlayerGroup = SSLibClassBuffer:Instance(SSClassVar.VARTYPE.PLAYERGROUP, SSVarPool)
    self.SSLibBufferPlayerGroup = SSLibBufferPlayerGroup
    table.insert(self.resources, SSLibBufferPlayerGroup)

    -- 生物组缓存资源
    local SSLibBufferCreatureGroup = SSLibClassBuffer:Instance(SSClassVar.VARTYPE.CREATUREGROUP, SSVarPool)
    self.SSLibBufferCreatureGroup = SSLibBufferCreatureGroup
    table.insert(self.resources, SSLibBufferCreatureGroup)

    -- 插件映射
    local SSPluginAllocate = SSClassPluginAllocate:Instance()
    self.SSPluginAllocate = SSPluginAllocate
    table.insert(self.resources, SSPluginAllocate)
end


-- 进入地图加载数据
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassResource:EnterWorld(owid, reset)
    if self.curowid then
        print("SS ERROR! mgr res, enter world, is always in the world!", debug.traceback())
        self:LeaveWorld(owid, reset)
    end

    self.SSVarPool:EnterWorld(owid, reset) -- 最先加载
    for _, resource in ipairs(self.resources) do
        resource:EnterWorld(owid, reset)
    end

    -- 设置活跃状态
    self.curowid = owid
end

-- 离开地图保存数据
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassResource:LeaveWorld(owid, reset)
    if not self.curowid then
        return
    end

    owid = owid or self.curowid

    -- 设置活跃状态
    self.curowid = nil

    -- 插件包存档
    self:CleanModPacket(owid)

    -- 存档
    self.SSPluginOriginID = {}
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:LeaveWorld(owid, reset)
    end
    for _, resource in ipairs(self.resources) do
        resource:LeaveWorld(owid, reset)
    end
    self.SSVarPool:LeaveWorld(owid, reset) -- 最后保存
end

-- 转换模式到运行模式加载数据
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassResource:ToRunMode(owid, reset)
    for _, resource in ipairs(self.resources) do
        resource:ToRunMode(owid, reset)
    end
    -- 重置插件包的变量
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:ToRunMode(owid, reset)
    end
    self.SSVarPool:ToRunMode(owid, reset)
end

-- 转换模式到编辑模式保存数据
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassResource:ToEditMode(owid, reset)
    for _, resource in ipairs(self.resources) do
        resource:ToEditMode(owid, reset)
    end
    -- 重置插件包的变量
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:ToEditMode(owid, reset)
    end
    self.SSVarPool:ToEditMode(owid, reset)
end

-- 定时操作
function SSMgrClassResource:Tick()
    for _, resource in ipairs(self.resources) do
        resource:Tick()
    end
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:Tick()
    end
    self.SSVarPool:Tick()
end

-- tick时钟
function SSMgrClassResource:TickRunning()
    for _, resource in ipairs(self.resources) do
        resource:TickRunning()
    end
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:TickRunning()
    end
    self.SSVarPool:TickRunning()
end

-- 清除全部数据
function SSMgrClassResource:Clean()
    for _, resource in ipairs(self.resources) do
        resource:Clean()
    end
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        libvarpacket:Clean()
    end
    self.SSVarPool:Clean()
end

-----------------------------------------------------------------------------------------

-- 创建插件包变量库实例
function SSMgrClassResource:CreateLibVarModPacket(modpacketid)
    local SSVarPool = self:GetVarPoolIns()
    if not SSVarPool then
        print("SS ERROR! resource not loaded! mopacketid=" .. tostring(modpacketid))
        return 
    end

    return SSLibClassVar:Instance(SSVarPool, modpacketid)
end

-- 设置插件映射
function SSMgrClassResource:SetPluginAllocated(...)
    self.SSPluginAllocate:SetCurrentPluginAllocate(...)
end

-- 加载插件包
function SSMgrClassResource:LoadModPacket(owid, reset, modpacketid)
    owid = owid or self.curowid

    -- 创建变量库
    local SSLibVar = self:CreateLibVarModPacket(modpacketid)
    if SSLibVar then
        SSLibVar:OpenAutoSave()
        self.SSLibVarPackets[modpacketid] = SSLibVar

        -- 加载
        SSLibVar:Load(owid, reset)
    end

    -- 加载插件ID映射配置
    self.SSPluginAllocate:LoadOriginPluginAllocateForModPacket(owid, modpacketid)
    return true
end

-- 释放插件包
function SSMgrClassResource:ReleaseModPacket(owid, modpacketid)
    owid = owid or self.curowid

    -- 变量库
    local SSLibVar = self.SSLibVarPackets[modpacketid]
    if SSLibVar then
        -- 存档并释放
        SSLibVar:Save(owid)
    
        -- 销毁变量库
        self.SSLibVarPackets[modpacketid] = nil
    end

end

-- 清除全部插件包
function SSMgrClassResource:CleanModPacket(owid)
    owid = owid or self.curowid

    -- 变量库
    for modpacketid, SSLibVar in pairs(self.SSLibVarPackets) do
        SSLibVar:Save(owid)
    end
    self.SSLibVarPackets = {}
end

-- 删除插件包
function SSMgrClassResource:DeleteModPacket(modpacketid)
    -- 销毁变量库
    self.SSLibVarPackets[modpacketid] = nil
end

-- 清理运行时产生的数据
function SSMgrClassResource:ClearVarlibRunData()
    for _, libvarpacket in pairs(self.SSLibVarPackets) do
        for _, v in pairs(libvarpacket.datas) do
            libvarpacket:CleanVarRunData(v)
        end
    end
end
-----------------------------------------------------------------------------------------

-- 获取对象池
function SSMgrClassResource:GetVarPoolIns()
    return self.SSVarPool
end

-- 获取对象库实例
-- param : modpacketid : string : 插件包ID，nil表示不是插件包
function SSMgrClassResource:GetObjLibIns(modpacketid)
    if modpacketid and modpacketid ~= "" then
        return nil
    end
    return self.SSLibObj
end

-- 获取变量库实例
-- param : modpacketid : string : 插件包ID，nil表示不是插件包
function SSMgrClassResource:GetVarLibIns(modpacketid)
    if modpacketid and modpacketid ~= "" then
        return self.SSLibVarPackets[modpacketid]
    end

    return self.SSLibVar
end

-- 获取区域缓存实例
function SSMgrClassResource:GetBufferAreaIns()
    return self.SSLibBufferArea
end

-- 获取玩家组缓存实例
function SSMgrClassResource:GetBufferPlayerGroupIns()
    return self.SSLibBufferPlayerGroup
end

-- 获取生物组缓存实例
function SSMgrClassResource:GetBufferCreatureGroupIns()
    return self.SSLibBufferCreatureGroup
end

-- 获取映射
function SSMgrClassResource:GetPluginAllocate()
    return self.SSPluginAllocate
end