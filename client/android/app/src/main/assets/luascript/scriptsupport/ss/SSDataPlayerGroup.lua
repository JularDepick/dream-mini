if not SSDataClassBase then assert(false) return end
if not SSDataClassObjGroup then assert(false) return end

-- SSDataClassPlayerGroup 玩家组变量
_G.SSDataClassPlayerGroup = SSDataClassObjGroup:Class()
SSDataClassPlayerGroup.__index = SSDataClassPlayerGroup


-------------------------------------------------------------------------------

-- 获取对象管理器(重载)
function SSDataClassPlayerGroup:GetMgrObjGroup()
    return SSMgrPlayerGroup
end

-- 获取对象描述(重载)
function SSDataClassPlayerGroup:GetObjDesc(objid)
    if objid then
        local desc = tostring(objid)
        local playername = SSMgrPlayer and SSMgrPlayer:GetPlayerName(objid)
        if playername then
            desc = desc .. ("[" .. playername .. "]")
        end
        return desc
    end
    return "nil"
end
