if not SSDataClassBase then assert(false) return end

-- SSDataClassActorid 生物类型ID变量
_G.SSDataClassActorid = SSDataClassBase:Class()
SSDataClassActorid.__index = SSDataClassActorid


-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassActorid:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local definfo = DefMgr:getMonsterDef(val)
        if definfo then
            desc = desc .. ("(" .. definfo.Name .. ")")
        end
        return desc
    end
end
