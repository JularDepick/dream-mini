
-- SSDataClassBase 基础变量数据
_G.SSDataClassBase = {}
SSDataClassBase.__index = SSDataClassBase

--[[
    -- 值
    varval -- 实际值，根据类型各有不同
--]]

-----------------------------------------------------------------------------------------

-- 类，用于继承
function SSDataClassBase:Class()
    local class = {}
    class.__index = class
    setmetatable(class, self)
    return class
end

-- 实例
-- param : val : varval : 变量实际值
-- return : @1 : SSDataClassBase : 变量数据对象
function SSDataClassBase:Instance(val)
    -- 值处理
    local value = val and self:Normalize(val)
    if not value then
        return nil
    end

    -- 对象
    local ins = {}
    setmetatable(ins, self)
    ins.value = value
    return ins
end

-- 释放
function SSDataClassBase:Release()
end

-- 标准化
-- param : val : varval : 变量实际值
-- return : @1 : varval : 标准化后的变量实际值
function SSDataClassBase:Normalize(val)
    if not self:CheckValAvailable(val) then
        return nil
    end
    return val
end

-- 检测值是否有效
-- param : val : varval : 变量实际值
-- return : @1 : boolean : 有效返回true，否则返回false
function SSDataClassBase:CheckValAvailable(val)
    return true
end

-- 获取值
-- return : @1 : varval : 获取变量实际值
function SSDataClassBase:GetValue()
    return self.value
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassBase:GetValueDesc(val)
    if val == nil then
        val = self.value
    end
    if val then
        return tostring(val)
    end
end

-- 同步值(默认不可用)
-- param : val : varval : 需要同步的变量实际值
function SSDataClassBase:SyncData(val)
    print("SS ERROR! data base, syncData be triggered")
end

-------------------------------------------------------------------------------

-- 填充保存数据
-- param : val : varval : 数据
-- return : @1 : ? : 保存数据，用于读档
function SSDataClassBase:FillSaveData(val)
    val = val or self.value
    return val
end

-- 填充加载数据
-- param : val : ? : 保存数据
-- return : @1 : SSDataClassBase : 通过保存数据重新加载的变量数据对象
function SSDataClassBase:FillLoadData(val)
    return self:Instance(val)
end
