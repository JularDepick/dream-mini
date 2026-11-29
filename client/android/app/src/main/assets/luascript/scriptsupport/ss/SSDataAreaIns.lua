if not SSDataClassBase then assert(false) return end
if not SSDataClassPos then assert(false) return end
if not SSDataClassArea then assert(false) return end

-- SSDataClassAreaIns 区域实例变量，具有实例，具备事件
_G.SSDataClassAreaIns = SSDataClassBase:Class()
SSDataClassAreaIns.__index = SSDataClassAreaIns

--[[
    -- 区域实例实际数据
    areaid = number
    -- 值
    varval = areadata or areaid -- 实际值，根据类型各有不同。(区域可能是区域范围也可能是区域ID)
--]]

-----------------------------------------------------------------------------------------


-- 重载实例
-- param : val : varval : 变量实际值
-- return : @1 : SSDataClassAreaIns : 变量数据对象
function SSDataClassAreaIns:Instance(val)
    -- 值处理
    local value = nil
    if SSDataClassAreaIns:CheckValAvailable(val) then
        -- 实例，直接创建对象
        value = val
    elseif SSDataClassArea:CheckValAvailable(val) and SSMgrArea then
        -- 区域原始数据，先创建区域实例
        value = SSMgrArea:New(val) -- 新建区域
    end
    if not value then
        return nil
    end
    
    local ins = {}
    setmetatable(ins, self)
    ins.value = value
    return ins
end

-- 重载释放
function SSDataClassAreaIns:Release()
    if self.value and SSMgrArea then
        SSMgrArea:Del(self.value)
    end
end

-- 重载标准化
-- param : val : varval : 变量实际值
-- return : @1 : varval : 标准化后的变量实际值
function SSDataClassAreaIns:Normalize(val)
    if self:CheckValAvailable(val) then
        return nil
    end
    return val
end

-- 重载检测值是否有效
-- param : val : varval : 变量实际值
-- return : @1 : boolean : 有效返回true，否则返回false
function SSDataClassAreaIns:CheckValAvailable(val)
    if type(val) == 'number' and val > 0 then
        return true
    end
    return false
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassArea:GetValueDesc(val)
    val = val or self.value
    if val then
        local desc = tostring(val)
        local areadata = SSMgrArea and SSMgrArea:GetAreaData(val)
        if areadata then
            desc = desc .. ("(" .. SSDataClassArea:GetValueDesc(areadata) .. ")")
        end
        return desc
    end
end

-- 同步值
-- param : val : varval : 需要同步的变量实际值
function SSDataClassAreaIns:SyncData(val)
    if SSDataClassArea:CheckValAvailable(val) then
        self:ResizeRange(val)
    end
end

-----------------------------------------------------------------------------------------

-- 填充保存数据
-- param : val : varval : 数据
-- return : @1 : ? : 保存数据，用于读档
function SSDataClassAreaIns:FillSaveData(val)
    val = val or self.value
    if not val then
        return nil
    end

    if SSMgrArea then
        local areadata = SSMgrArea:GetAreaData(val)
        if not areadata then
            print("SS ERROR! data area can not found! areaid=" .. tostring(val))
            return nil
        end

        return {
            id = val,
            data = areadata
        }
    end
    return nil
end

-- 填充加载数据
-- param : val : ? : 保存数据
-- return : @1 : SSDataClassBase : 通过保存数据重新加载的变量数据对象
function SSDataClassAreaIns:FillLoadData(val)
    if not val then
        return
    end

    local areaid = val.id
    local areadata = val.data
    if not areaid or not areadata then
        print("SS ERROR! data area fillLoadData val.? is nil", val)
        return
    end

    -- 加载
    if SSMgrArea then
        local ret = SSMgrArea:ReloadAreaRect(areaid, areadata)
        if ret then
            return self:Instance(areaid)
        end
    end

    print("SS ERROR! data area fillLoadData failed")
    return
end

-----------------------------------------------------------------------------------------

-- 修改区域范围
-- param : areadata : table : 区域范围
-- return : @1 : boolean : 修改成功返回true，否则返回false
function SSDataClassAreaIns:ResizeRange(areadata)
    if SSMgrArea and self.value then
        return SSMgrArea:SetAreaData(self.value, areadata)
    end
    return false
end

-- 获取区域范围
-- return : @1 : table(areadata) : 区域范围
function SSDataClassAreaIns:GetAreaData()
    if SSMgrArea and self.value then
        return SSMgrArea:GetAreaData(self.value)
    end
    return nil
end