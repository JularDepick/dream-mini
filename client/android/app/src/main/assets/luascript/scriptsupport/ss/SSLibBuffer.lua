
if not SSClassVar then assert(false) return end
if not SSClassIO then assert(false) return end
if not SSClassResource then assert(false) return end
if not ScriptSupportCtrl then assert(false) return end
if not ScriptSupportVariable then assert(false) return end

-- 缓存数据
_G.SSLibClassBuffer = SSClassResource:Class()
SSLibClassBuffer.__index = SSLibClassBuffer


SSLibClassBuffer.vartype = nil
SSLibClassBuffer.datapool = nil

--[[
    -- 变量类型 (SSClassVar.VARTYPE)
    vartype = number, 
    -- 关键ID ，跟变量类型相关
    keyid = number,
    -- 数据池
    datapool = {
        [keyid] = ssvar, -- 数据映射
        ...
    }
]]


-----------------------------------------------------------------------------------------

-- 实例
-- param : ssvarPool : SSVarClassPool : 变量池对象
function SSLibClassBuffer:Instance(vartype, ssvarPool)
    if not ssvarPool then
        return nil
    end

    local ins = SSClassResource.Instance(self)
    ins.ssvarPool = ssvarPool
    ins.vartype = vartype
    return ins
end

-- 初始化数据
function SSLibClassBuffer:InitData()
    self.datapool = {}
end

-- 清空
function SSLibClassBuffer:Clean()
    for _, ssvar in pairs(self.datapool) do
        ssvar:Decrement()
    end

    SSClassResource.Clean(self)
end

-- 创建变量
function SSLibClassBuffer:NewVar(val)
    local ssvar = self.ssvarPool:NewVar(self.vartype, val)
    if not ssvar then
        return nil
    end

    local keyid = ssvar:GetValue()
    if type(keyid) ~= "number" then
        return nil
    end

    -- 缓存
    ssvar:Increment()
    self.datapool[keyid] = ssvar
    return keyid
end

-- 释放变量
function SSLibClassBuffer:DelVar(keyid)
    local ssvar = self.datapool[keyid]
    if not ssvar then
        return false
    end

    -- 释放
    ssvar:Decrement()
    self.datapool[keyid] = nil
    return true
end

-----------------------------------------------------------------------------------------

-- 离开地图
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSLibClassBuffer:LeaveWorld(owid, reset)
    self:Clean() -- 离开地图存档前清理数据

    SSClassResource.LeaveWorld(self, owid, reset)
end
