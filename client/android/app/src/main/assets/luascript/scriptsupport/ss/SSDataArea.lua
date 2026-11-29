if not SSDataClassBase then assert(false) return end
if not SSDataClassPos then assert(false) return end

-- SSDataClassArea 区域变量
_G.SSDataClassArea = SSDataClassBase:Class()
SSDataClassArea.__index = SSDataClassArea

--[[
    -- 区域实际数据
    areadata = {
        posbeg = {x=number, y=number, z=number}, -- 起点 posdata
        posbeg = {x=number, y=number, z=number}, -- 终点 posdata
    }
    -- 值
    varval = areadata -- 实际值，根据类型各有不同
--]]

-----------------------------------------------------------------------------------------


-- 重载标准化
-- param : val : table({posbeg = table(pos), posend = table(pos)}) : 区域数据
-- return : @1 : table({posbeg = table(pos), posend = table(pos)}) or nil : 成功返回区域数据, 失败返回nil
function SSDataClassArea:Normalize(val)
    if not self:CheckValAvailable(val) then
        return nil
    end
    local posbeg = SSDataClassPos:Normalize(val.posbeg)
    local posend = SSDataClassPos:Normalize(val.posend)
    return {
        posbeg = {
            x = math.min(posbeg.x, posend.x),
            y = math.min(posbeg.y, posend.y),
            z = math.min(posbeg.z, posend.z),
        },
        posend = {
            x = math.max(posbeg.x, posend.x),
            y = math.max(posbeg.y, posend.y),
            z = math.max(posbeg.z, posend.z),
        },
    }
end

-- 重载检测值是否有效
-- param : val : table({posbeg = table(pos), posend = table(pos)}) : 区域数据
-- return : @1 : boolean : 成功返回true，失败返回false
function SSDataClassArea:CheckValAvailable(val)
    if type(val) ~= 'table' then
        return false
    end
    local posbeg, posend = val.posbeg, val.posend
    if not posbeg or not posend then
        return false
    end
    if not SSDataClassPos:CheckValAvailable(posbeg) or not SSDataClassPos:CheckValAvailable(posend) then
        return false
    end
    return true
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassArea:GetValueDesc(val)
    val = val or self.value
    if val then
        local posbeg, posend = val.posbeg, val.posend
        if posbeg and posend then
            return ("{posbeg={x=" .. tostring(posbeg.x) .. ", y=" .. tostring(posbeg.y) .. ", z=" .. tostring(posbeg.z) .. "}")
                .. (", posend={x=" .. tostring(posend.x) .. ", y=" .. tostring(posend.y) .. ", z=" .. tostring(posend.z) .. "}}")
        else
            print("SS ERROR! Data Area getDes failed!")
        end
    end
end

-- 检测是否相同(只比较有效数据)
function SSDataClassArea:CheckSame(val1, val2)
    val1 = self:Normalize(val1)
    val2 = self:Normalize(val2)
    if not val1 or not val2 then
        return false
    end
    return self:CheckAreaSame(val1, val2)
end

-- 检测是否相同(已标准化normalize的数据)
function SSDataClassArea:CheckAreaSame(val1, val2)
    local posbeg1, posend1 = val1.posbeg, val1.posend
    local posbeg2, posend2 = val2.posbeg, val2.posend
    return SSDataClassPos:CheckPosSame(posbeg1, posbeg2) and SSDataClassPos:CheckPosSame(posend1, posend2)
end

-----------------------------------------------------------------------------------------

-- 检测位置是否在区域中
function SSDataClassArea:CheckPosInAreadata(areadata, pos)
    local posbeg = areadata.posbeg
    local posend = areadata.posend
    return (pos.x >= posbeg.x and pos.x <= posend.x)
            and (pos.y >= posbeg.y and pos.y <= posend.y)
            and (pos.z >= posbeg.z and pos.z <= posend.z)
end

-- 移动
function SSDataClassArea:MoveAreadata(areadata, x, y, z)
    x, y, z = math.floor(x), math.floor(y), math.floor(z)
    local posbeg = areadata.posbeg
    local posend = areadata.posend
    return {
        posbeg = {
            x = posbeg.x + x,
            y = posbeg.y + y,
            z = posbeg.z + z,
        },
        posend = {
            x = posend.x + x,
            y = posend.y + y,
            z = posend.z + z,
        },
    }
end

-- 缩放
function SSDataClassArea:ScaleAreadata(areadata, x, y, z)
    x, y, z = math.floor(x), math.floor(y), math.floor(z)
    x, y, z = x * 0.5, y * 0.5, z * 0.5
    x, y, z = math.floor(x), math.floor(y), math.floor(z)
    local posbeg = areadata.posbeg
    local posend = areadata.posend
    return {
        posbeg = {
            x = posbeg.x - x,
            y = posbeg.y - y,
            z = posbeg.z - z,
        },
        posend = {
            x = posend.x + x,
            y = posend.y + y,
            z = posend.z + z,
        },
    }
end

-- 计算中心点
function SSDataClassArea:CalcCenterAreadata(areadata)
    local posbeg = areadata.posbeg
    local posend = areadata.posend
    return {
        x = (posbeg.x + endpos.x) * 0.5,
        y = (posbeg.y + endpos.y) * 0.5,
        z = (posbeg.z + endpos.z) * 0.5,
    }
end

-----------------------------------------------------------------------------------------
