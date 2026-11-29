if not SSDataClassBase then assert(false) return end

-- SSDataClassPos 位置变量
_G.SSDataClassPos = SSDataClassBase:Class()
SSDataClassPos.__index = SSDataClassPos

--[[
    -- 位置实际数据
    posdata = {x=number, y=number, z=number}
    -- 值
    varval = posdata -- 实际值，根据类型各有不同
--]]

-----------------------------------------------------------------------------------------


-- 重载标准化
-- param : val : varval : 变量实际值
-- return : @1 : varval : 标准化后的变量实际值
function SSDataClassPos:Normalize(val)
    if not self:CheckValAvailable(val) then
        return nil
    end
    return {
        x = math.floor(val.x),
        y = math.floor(val.y),
        z = math.floor(val.z),
    }
end

-- 重载检测值是否有效
-- param : val : varval : 变量实际值
-- return : @1 : boolean : 有效返回true，否则返回false
function SSDataClassPos:CheckValAvailable(val)
    if type(val) ~= "table" then
        return false
    end
    if not val.x or not val.y or not val.z then
        return false
    end
    return true
end

-- 检测是否相同(只比较有效数据)
function SSDataClassPos:CheckSame(val1, val2)
    val1 = self:Normalize(val1)
    val2 = self:Normalize(val2)
    if not val1 or not val2 then
        return false
    end
    return self:CheckPosSame(val1, val2)
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassPos:GetValueDesc(val)
    val = val or self.value
    if type(val) == "table" then
        return "{x=" .. tostring(val.x) .. ", y=" .. tostring(val.y) .. ", z=" .. tostring(val.z) .. "}"
    end
end

-- 检测是否相同(已标准化normalize的数据)
function SSDataClassPos:CheckPosSame(val1, val2)
    return val1.x == val2.x and val1.y == val2.y and val1.z == val2.z
end

-----------------------------------------------------------------------------------------
