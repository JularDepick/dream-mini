if not SSDataClassBase then assert(false) return end

-- SSDataClassBlockType 方块类型变量
_G.SSDataClassBlockType = SSDataClassBase:Class()
SSDataClassBlockType.__index = SSDataClassBlockType


-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassBlockType:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local definfo = DefMgr:getBlockDef(val)
        if definfo then
            desc = desc .. ("(" .. definfo.Name .. ")")
        end
        return desc
    end
end
