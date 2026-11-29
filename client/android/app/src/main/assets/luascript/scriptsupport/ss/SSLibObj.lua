
if not SSClassVar then assert(false) return end
if not SSClassResource then assert(false) return end
if not ScriptSupportCtrl then assert(false) return end
if not ScriptSupportVariable then assert(false) return end

-- 对象库
_G.SSLibClassObj = SSClassResource:Class()
SSLibClassObj.__index = SSLibClassObj
SSLibClassObj._version = "1.0" -- 当前版本，用于迭代存档


SSLibClassObj.areapool = nil -- 区域缓存
SSLibClassObj.syncpool = nil -- 同步缓存池


--[[
    -- 对象库ID
    libobjid = number -- 唯一ID
    -- 变量数据
    ssvar = SSClassVar
    -- 缓存
    areapool = {
        [libobjid] = table(ssvar), -- 缓存
        ...
    }
]]

-- 同步类型
SSLibClassObj.SYNCMODE = {
    APPEND = 1, -- 新增
    REMOVE = 2, -- 移除
    TRANSFORM = 3, -- 转换
}

-----------------------------------------------------------------------------------------


-- 实例
-- param : ssvarPool : SSVarClassPool : 变量池对象
-- return : @1 : SSLibClassObj : 对象库实例
function SSLibClassObj:Instance(ssvarPool)
    if not ssvarPool then
        return nil
    end

    local ins = SSClassResource.Instance(self, "libobj.data")
    ins.ssvarPool = ssvarPool
    ins.syncpool = {} -- 同步缓存池
    return ins
end

-- 初始化数据
function SSLibClassObj:InitData()
    self.areapool = {} -- 区域缓存
end

-- 清除全部缓存，会将缓存的变量释放
function SSLibClassObj:Clean()
    for _, ssvar in pairs(self.areapool) do
        if ssvar then
            ssvar:Decrement()
        end
    end

    SSClassResource.Clean(self)
end

-- 离开地图
function SSLibClassObj:LeaveWorld(owid, reset)
    SSClassResource.LeaveWorld(self, owid, reset)
    self.syncpool = {} -- 同步缓存池
end

-- 获取对象变量
-- param : vartype : number : 变量类型
-- param : libobjid : number : 对象库ID
-- return : @1 : SSClassVar : 变量，失败返回nil
function SSLibClassObj:Get(vartype, libobjid)
    if vartype == SSClassVar.VARTYPE.AREAINS then
        -- 区域
        return self.areapool[libobjid]
    elseif vartype == SSClassVar.VARTYPE.POSITION or vartype == SSClassVar.VARTYPE.CREATURE then
        -- 位置 和 生物
        local val = self:GetValue(vartype, libobjid)
        if val then
            return self.ssvarPool:NewVar(vartype, val)
        end
    end
    return nil
end

-- 设置对象变量
-- param : vartype : number : 变量类型
-- param : libobjid : number : 对象库ID
-- param : ssvar : SSClassVar : 变量
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassObj:Set(vartype, libobjid, ssvar)
    if vartype == SSClassVar.VARTYPE.AREAINS then
        -- 释放保护
        local oldssvar = self.areapool[libobjid]
        if oldssvar then
            oldssvar:Decrement()
        end

        -- 计数自增
        if ssvar then
            ssvar:Increment()
        end
        self.areapool[libobjid] = ssvar
        
        -- 自动保存
        self:SetAutoSave()
        return true
    end
    print("SS ERROR! lib obj, set data failed!", vartype, libobjid, ssvar)
    return false
end

-- 获取对象值
-- param : vartype : number : 变量类型
-- param : libobjid : number : 对象库ID
-- return : @1 : vardata : 变量数据
function SSLibClassObj:GetValue(vartype, libobjid)
    if vartype == SSClassVar.VARTYPE.AREAINS then
        -- 区域
        local ssvar = self.areapool[libobjid]
        if ssvar then
            return ssvar:GetValue()
        end
    elseif vartype == SSClassVar.VARTYPE.POSITION then
        -- 位置
        if TriggerObjLibMgr then
            local ret, x, y, z = TriggerObjLibMgr:getXYZByUUID(libobjid, 0, 0, 0)
            if ret then
                local pos = {x=x, y=y, z=z}
                return pos
            end
        end
    elseif vartype == SSClassVar.VARTYPE.CREATURE then
        -- 生物
        if LivingToolMgr then
            local val = LivingToolMgr:getLivingTool(libobjid)
            local objid = val and val.objid
            if objid and objid > 0 then
                return objid
            end
        end
    else
        print("SS ERROR! lib obj, get value failed!", vartype, libobjid)
    end
    return nil
end

-- 设置对象值
-- param : vartype : number : 变量类型
-- param : libobjid : number : 对象库ID
-- param : val : vardata : 变量数据
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassObj:SetValue(vartype, libobjid, val)
    -- 对象库不支持动态修改
    print("SS ERROR! lib obj, can not setValue!", vartype, libobjid, val)
    return false
end

-- 获取区域范围
-- param : libobjid : number : 对象库ID
-- return : @1 : table : 成功返回区域范围 {posbeg={x=number, y=number, z=number}, posend={x=number, y=number, z=number}}
function SSLibClassObj:GetAreaDataByLibobjid(libobjid)
    -- 区域
    if TriggerObjLibMgr then
        local ret, bx, by, bz, ex, ey, ez = TriggerObjLibMgr:getRangeByUUID(libobjid, 0, 0, 0, 0, 0, 0)
        if ret then
            local areadata = {
                posbeg = {
                    x = math.min(bx, ex),
                    y = math.min(by, ey),
                    z = math.min(bz, ez),
                },
                posend = {
                    x = math.max(bx, ex),
                    y = math.max(by, ey),
                    z = math.max(bz, ez),
                },
            }
            return areadata
        end
    end
    return nil
end

-----------------------------------------------------------------------------------------

-- 保存
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassObj:Save(owid)
    local ret = false
    local buffer = {
        version = SSLibClassObj._version, -- 记录版本，用于分析
        datas = {},
    }

    -- 填充数据
    for libobjid, ssvar in pairs(self.areapool) do
        buffer.datas[libobjid] = ssvar:GetPoolIdx()
    end

    -- 存档
    return self:SaveData(owid, buffer)
end

-- 加载
-- return : @1 : boolean : 成功返回true，失败返回false
function SSLibClassObj:Load(owid, reset)
    local ret = false

    -- 读档
    local buffer = self:LoadData(owid)

    -- 装载
    if buffer then
        local version = buffer.version
        local datas = buffer.datas
        if version and datas then
            -- 解析数据
            if version == SSLibClassVar._version then
                if not reset then
                    for libobjid, poolidx in pairs(datas) do
                        local ssvar = self.ssvarPool:GetSSVar(poolidx)
                        if not ssvar then
                            print("SS ERROR! lib obj, load ssvar failed!", libobjid, ssvar)
                        end
                        self:Set(SSClassVar.VARTYPE.AREAINS, libobjid, ssvar)
                    end
                end
                ret = true
            end
        end
    else
        ret = true
    end

    -- 同步
    self:SyncAreas()

    -- debug 模式下，打印出加载的数据
    if ret and SSMainManager.isDevelopmentMode then
        print("SSLibObj Load OK")
        print("areapool = " .. data_to_string(self.areapool))
    end

    if not ret then
        print("SS ERROR! load data failed!", owid)
    end
    return ret
end

-- tick
function SSLibClassObj:Tick()
    -- 同步区域
    self:SyncAreas()
end

-- 设置同步区域参数
-- param : libobjid : number : 对象库ID
-- param : libobjid_link : number : 对象库关联ID
-- param : areadata : table : 区域数据
-- param : syncmode : number : 同步模式 SSLibClassObj.SYNCMODE
function SSLibClassObj:AppendSyncArea(libobjid, libobjid_link, areadata, syncmode)
    local syncinfo = {
        id = libobjid,
        id_link = libobjid_link,
        data = areadata,
        syncmode = syncmode,
    }
    table.insert(self.syncpool, syncinfo)
end

-- 同步区域
function SSLibClassObj:SyncAreas()
    if not next(self.syncpool) then
        return
    end

    for _, syncinfo in pairs(self.syncpool) do
        self:SyncArea(syncinfo.id, syncinfo.id_link, syncinfo.data, syncinfo.syncmode)
    end
    -- 清空
    self.syncpool = {}
end

-- 同步区域
-- param : libobjid : number : 对象库ID
-- param : libobjid_link : number : 对象库关联ID
-- param : areadata : table : 区域数据
-- param : syncmode : number : 同步模式 SSLibClassObj.SYNCMODE
function SSLibClassObj:SyncArea(libobjid, libobjid_link, areadata, syncmode)
    if libobjid <= 0 then
        return
    end

    if syncmode == SSLibClassObj.SYNCMODE.APPEND then
        -- 获取当前数据
        local ssvar = self.areapool[libobjid]
        local areaid = ssvar and ssvar:GetValue()
        if not areaid and libobjid_link > 0 then
            ssvar = self.areapool[libobjid_link]
            areaid = ssvar and ssvar:GetValue()
            if areaid then
                -- 指向
                self:SyncAreaSetAreaid(libobjid, areaid)
            end
        end

        if not areaid then
            -- 新建
            ssvar = self:SyncAreaCreate(libobjid, areadata)
            areaid = ssvar and ssvar:GetValue()
            if areaid then
                -- 指向
                if libobjid_link > 0 then
                    self:SyncAreaSetAreaid(libobjid_link, areaid)
                end
            end
        else
            self:SyncAreaResize(libobjid, areadata)
        end
    elseif syncmode == SSLibClassObj.SYNCMODE.REMOVE then
        -- 删除
        self:SyncAreaDestroy(libobjid)
        if libobjid_link > 0 then
            self:SyncAreaDestroy(libobjid_link)
        end
    elseif syncmode == SSLibClassObj.SYNCMODE.TRANSFORM then
        -- 修改
        self:SyncAreaResize(libobjid, areadata)
    end

    -- 自动保存
    self:SetAutoSave()
end

-- 同步区域：创建
-- param : libobjid : number : 对象库ID
-- param : areadata : table : 区域数据
-- return : @1 : SSClassVar : 变量
function SSLibClassObj:SyncAreaCreate(libobjid, areadata)
    local ssvar = self.ssvarPool:NewVar(SSClassVar.VARTYPE.AREAINS, areadata)
    if not ssvar then
        print("SS ERROR! lib obj, sync area create failed!", libobjid, areadata)
    end
    self:Set(SSClassVar.VARTYPE.AREAINS, libobjid, ssvar)
    return ssvar
end

-- 同步区域：删除
-- param : libobjid : number : 对象库ID
function SSLibClassObj:SyncAreaDestroy(libobjid)
    local ssvar = self.areapool[libobjid]
    if ssvar then
        ssvar:Decrement()
        self.areapool[libobjid] = nil
    end
end

-- 同步区域：指定
-- param : libobjid : number : 对象库ID
-- param : areaid : number : 区域ID
function SSLibClassObj:SyncAreaSetAreaid(libobjid, areaid)
    local ssvar = self.ssvarPool:NewVar(SSClassVar.VARTYPE.AREAINS, areaid)
    if not ssvar then
        print("SS ERROR! lib obj, sync area setAreaid failed!", libobjid, areaid)
    end
    self:Set(SSClassVar.VARTYPE.AREAINS, libobjid, ssvar)
end

-- 同步区域：修改大小
-- param : libobjid : number : 对象库ID
-- param : areadata : table : 区域数据
function SSLibClassObj:SyncAreaResize(libobjid, areadata)
    local ssvar = self.areapool[libobjid]
    if ssvar then
        ssvar:SyncData(areadata)
    end
end


-----------------------------------------------------------------------------------------

-- 触发器区域工具编辑，同步区域
function TriggerAreaTool_SyncArea(libobjid, libobjid_link, areadata, syncmode)
    local SSLibObj = SSMgrResource and SSMgrResource:GetObjLibIns()
    if SSLibObj then
        SSLibObj:AppendSyncArea(libobjid, libobjid_link, areadata, syncmode)
    end
end
