if not SSDataClassNumber then assert(false) return end

-- SSDataClassEffectType 特效类型变量
_G.SSDataClassEffectType = SSDataClassNumber:Class()
SSDataClassEffectType.__index = SSDataClassEffectType


-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassEffectType:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local definfo = DefMgr:getParticleDef(val)
        if definfo then
            desc = desc .. ("#ce96415(" .. definfo.Name .. ")#n")
        end
        return desc
    end
end
