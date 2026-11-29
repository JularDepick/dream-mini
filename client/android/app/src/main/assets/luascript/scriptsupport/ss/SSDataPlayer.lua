if not SSDataClassBase then assert(false) return end

-- SSDataClassPlayer 玩家变量
_G.SSDataClassPlayer = SSDataClassBase:Class()
SSDataClassPlayer.__index = SSDataClassPlayer


-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassPlayer:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        local playername = SSMgrPlayer and SSMgrPlayer:GetPlayerName(val)
        if playername then
            desc = desc .. ("#ce96415[" .. playername .. "]#n")
        end
        return desc
    end
end
