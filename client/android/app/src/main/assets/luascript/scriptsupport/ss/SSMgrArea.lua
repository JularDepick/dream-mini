if not SSDataClassPos then assert(false) return end
if not SSDataClassArea then assert(false) return end
if not SSDataClassAreaIns then assert(false) return end
if not SSMgrClassBase then assert(false) return end

-- SSMgrClassArea 区域变量
_G.SSMgrClassArea = SSMgrClassBase:Class()
SSMgrClassArea.__index = SSMgrClassArea


SSMgrClassArea.datapool = nil
SSMgrClassArea.syncpool = nil

--[[
    -- 通用数据
    ssvar -- SSClassVar
    -- 区域实际数据
    areadata = {
        posbeg = {x=number, y=number, z=number}, -- 起点 posdata
        posbeg = {x=number, y=number, z=number}, -- 终点 posdata
    }
    -- 区域配置
    areainfo = {
        id = number, -- 区域ID
        data = areadata, -- 区域范围
        syncFlag = boolean, -- 同步标记
    }
    -- 缓存池
    datapool = {
        [areaid] = areainfo,
        ...
    }
    -- 同步池
    syncpool = {
        [areaid] = true,
        ...
    }
--]]

-------------------------------------------------------------------------------


-- 实例
-- return : @1 : SSMgrClassArea : 返回区域管理器实例
function SSMgrClassArea:Instance()
    local mgr = SSMgrClassBase.Instance(self)
    local ins = {}
    ins._mgr = mgr
    setmetatable(ins, {
        __index = function(t, k)
            if t._mgr[k] then
                return t._mgr[k]
            end
            -- 继承C代码方法
            local areaMgr = CurWorld and CurWorld:getSceneAreaMgr()
            local f = areaMgr and areaMgr[k]
            if type(f) == "function" then
                return function(self, ...)
                    return f(areaMgr, ...) -- call SceneAreaManager function
                end
            end
        end,
        __newindex = function(t, k, v)
            t._mgr[k] = v
        end,
    })
    ins.syncpool = {}
    return ins
end

-- 初始化数据
function SSMgrClassArea:InitData()
    self.datapool = {}
    SSMgrClassBase.InitData(self)
end

-- 生成新的区域ID
function SSMgrClassArea:CalcNewAreaid()
    local newareaid = (os.time() % 90000000) * 10 -- 使用时间确保不会重复，取余是为了限制为正数
    repeat
        newareaid = newareaid + 1
    until not self.datapool[newareaid]
    return newareaid
end

-- 新建区域
-- param : areadata : table({posbeg = table(pos), posend = table(pos)}) : 区域数据
-- return : @1 : number : 成功返回区域ID，否则返回nil
function SSMgrClassArea:New(areadata, syncFlag)
    syncFlag = (syncFlag == nil) and true or syncFlag
    local newareaid = self:CalcNewAreaid()
    if self:NewByAreaid(newareaid, areadata, syncFlag) then
        return newareaid
    end
end

-- 删除区域
-- param : areaid : number : 区域ID
function SSMgrClassArea:Del(areaid)
    local areainfo = self.datapool[areaid]
    if not areainfo then
        return
    end

    local syncFlag = areainfo.syncFlag

    self.datapool[areaid] = nil

    -- 同步
    if syncFlag then
        self:SetSync(areaid)
    end
end

-- 新建区域(区域ID)
-- param : areadata : table({posbeg = table(pos), posend = table(pos)}) : 区域数据
-- return : @1 : number : 成功返回区域ID，否则返回nil
function SSMgrClassArea:NewByAreaid(areaid, areadata, syncFlag)
    syncFlag = (syncFlag == nil) and true or syncFlag
    if not areaid or self.datapool[areaid] then
        print("SS ERROR! mgr area, new area, areaid is exist!", areaid)
        return false
    end

    areadata = SSDataClassArea:Normalize(areadata)
    if not areadata then
        return false
    end

    -- 设置
    local areainfo = {
        id = areaid,
        data = copy_table(areadata),
        syncFlag = syncFlag,
    }
    self.datapool[areaid] = areainfo

    -- 同步
    if syncFlag then
        self:SetSync(areaid)
    end

    return true
end

-- 获取区域范围
-- param : areaid : number : 区域ID
-- return : @1 : table(areadata) : 成功返回区域数据, 失败返回nil
function SSMgrClassArea:GetAreaData(areaid)
    local areainfo = self.datapool[areaid]
    if areainfo then
        return areainfo.data
    end
end

-- 设置区域范围
-- param : areaid : number : 区域ID
-- param : areadata : table : 区域数据
-- return : @1 : boolean : 成功设置返回true，否则返回false
function SSMgrClassArea:SetAreaData(areaid, areadata)
    local areainfo = self.datapool[areaid]
    if not areainfo then
        print("SS ERROR! mgr area, set area, areaid is not found!", areaid)
        return false
    end

    local olddata = areainfo.data
    local syncFlag = areainfo.syncFlag

    -- 标准化
    areadata = SSDataClassArea:Normalize(areadata)
    if not areadata then
        return false
    end
    
    -- 相同数据，不需要更新
    if SSDataClassArea:CheckAreaSame(olddata, areadata) then
        return true
    end

    -- 设置
    areainfo.data = copy_table(areadata)

    -- 同步
    if syncFlag then
        self:SetSync(areaid)
    end
    return true
end

-- 获取区域数据(兼容模式)
-- param : val : ? : 通用变量数据
-- return : @1 : table(areadata) : 区域范围
function SSMgrClassArea:GetAreaDataByVal(val)
    if SSDataClassAreaIns:CheckValAvailable(val) then
        return self:GetAreaData(val)
    elseif SSDataClassArea:CheckValAvailable(val) then
        return val
    end
end

-- 重新加载区域
-- param : areaid : number : 区域ID
-- param : areadata : table : 区域数据
function SSMgrClassArea:ReloadAreaRect(areaid, areadata)
    if not areaid then
        print("SS ERROR! mgr area, reload area, areaid is nil")
        return false
    end

    -- 如果有，不需要创建，直接设置数据
    if self.datapool[areaid] then
        return self:SetAreaData(areaid, areadata)
    end

    return self:NewByAreaid(areaid, areadata)
end

-----------------------------------------------------------------------------------------

-- 位置是否在区域中
function SSMgrClassArea:CheckPosInside(areaid, pos)
    local areadata = self:GetAreaData(areaid)
    if not areadata then
        return false
    end

    pos = SSDataClassPos:Normalize(pos)
    if not pos then
        return false
    end

    return SSDataClassArea:CheckPosInAreadata(areadata, pos)
end

-- 通过位置查找区域
function SSMgrClassArea:FindAreaByPos(pos)
    pos = SSDataClassPos:Normalize(pos)
    if not pos then
        return nil
    end

    for areaid, areainfo in pairs(self.datapool) do
        local areadata = areainfo.data
        if SSDataClassArea:CheckPosInAreadata(areadata, pos) then
            return areaid
        end
    end
end

-- 获取区域中心点
function SSMgrClassArea:CalcAreaCenterPos(areaid)
    local areadata = self:GetAreaData(areaid)
    if not areadata then
        return nil
    end

    return SSDataClassArea:CalcCenterAreadata(areadata)
end

-- 区域偏移
function SSMgrClassArea:AreaMove(areaid, x, y, z)
    local areadata = self:GetAreaData(areaid)
    if not areadata then
        return nil
    end

    return SSDataClassArea:MoveAreadata(areadata, x, y, z)
end

-- 区域缩放
function SSMgrClassArea:AreaScale(areaid, x, y, z)
    local areadata = self:GetAreaData(areaid)
    if not areadata then
        return nil
    end

    return SSDataClassArea:ScaleAreadata(areadata, x, y, z)
end

-----------------------------------------------------------------------------------------

-- 设置同步
function SSMgrClassArea:SetSync(areaid)
    self.syncpool[areaid] = true

    -- 立即同步
    local areaMgr = CurWorld and CurWorld:getSceneAreaMgr()
    if areaMgr then
        self:Sync(areaMgr)
    end
end

-- 同步功能
local function syncResize(areaMgr, areaid, areadata)
    local posbeg, posend = areadata.posbeg, areadata.posend
    return areaMgr:ResizeSceneAreaRect(areaid, posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z)
end
local function syncNew(areaMgr, areaid, areadata)
    local posbeg, posend = areadata.posbeg, areadata.posend
    return areaMgr:ReloadAreaRect(areaid, posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z)
end
local function syncDel(areaMgr, areaid)
    return areaMgr:DestroySceneArea(areaid)
end

-- 定时同步
function SSMgrClassArea:Sync(areaMgr)
    local areaid = next(self.syncpool)
    while areaid do
        local areadata = self:GetAreaData(areaid)
        local isexist = areaMgr:CheckAreaExist(areaid)
        local ret = true

        if areadata then
            if isexist then
                -- 更新范围
                ret = syncResize(areaMgr, areaid, areadata)
            else
                -- 新建
                ret = syncNew(areaMgr, areaid, areadata)
            end
        elseif isexist then
            -- 删除
            ret = syncDel(areaMgr, areaid)
        end

        if not ret then
            print("SS ERROR! mgr area, sync failed! areaid=" .. tostring(areaid) .. ", areadata=" .. data_to_string(areadata))
        end

        -- next
        local nextareaid = next(self.syncpool, areaid)

        -- 完成同步，删除
        self.syncpool[areaid] = nil

        areaid = nextareaid
    end
end

-----------------------------------------------------------------------------------------

-- 离开地图
function SSMgrClassArea:LeaveWorld(owid, reset)
    SSMgrClassBase.LeaveWorld(self, owid, reset)
    self.syncpool = {}
end

