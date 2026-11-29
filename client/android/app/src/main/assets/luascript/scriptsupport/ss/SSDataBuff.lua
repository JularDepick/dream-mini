if not SSDataClassBase then assert(false) return end

-- SSDataClassBuff 效果变量
_G.SSDataClassBuff = SSDataClassBase:Class()
SSDataClassBuff.__index = SSDataClassBuff


-- 标准化
-- param : val : varval : 变量实际值
-- return : @1 : varval : 标准化后的变量实际值
function SSDataClassBuff:Normalize(val)
    local buffid, bufflvl = self:GetBuffData(val)
    if buffid and buffid > 0 then
        return {
            id = buffid,
            lvl = bufflvl,
        }
    end
end

-- 检测值是否有效
-- param : val : varval : 变量实际值
-- return : @1 : boolean : 有效返回true，否则返回false
function SSDataClassBuff:CheckValAvailable(val)
    local buffid, bufflvl = self:GetBuffData(val)
    if buffid and buffid > 0 then
        return true
    end
    return false
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassBuff:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local buffid, bufflvl = self:GetBuffData(val)
        if buffid and bufflvl and DefMgr and DefMgr.isCustomStatus and DefMgr.getStatusDef then
            local definfo
            if DefMgr:isCustomStatus(buffid) then -- 自定义ID
                definfo = DefMgr:getStatusDef(buffid)
            else
                definfo = DefMgr:getStatusDef(buffid * 1000 + bufflvl)
            end
            if definfo then
                desc = desc .. ("#ce96415(" .. definfo.Name .. ")#n")
            end
        end
        return desc
    end
end

-------------------------------------------------------------------------------

-- 获取效果ID和等级
function SSDataClassBuff:GetBuffData(val)
    val = val or self.value
    if val then
        local typebuff = type(val)
        if typebuff == "number" then
            local buffid = math.floor(val / 1000)
            local bufflvl = val % 1000
            return buffid, bufflvl
        elseif typebuff == "table" then
            local buffid = tonumber(val.id)
            local bufflvl = tonumber(val.lvl) or 0 -- 自定义BUFF没有等级
            if buffid then
                return buffid, bufflvl
            end
        end
    end
end