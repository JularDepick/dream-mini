if not SSDataClassBase then assert(false) return end

-- SSDataClassItemType 道具类型变量
_G.SSDataClassItemType = SSDataClassBase:Class()
SSDataClassItemType.__index = SSDataClassItemType


-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassItemType:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local definfo = DefMgr:getItemDef(val)
        if definfo then
            desc = desc .. ("(" .. definfo.Name .. ")")
        end
        return desc
    end
end
