if not SSDataClassBase then assert(false) return end
if not SSDataClassObjGroup then assert(false) return end

-- SSDataClassCreatureGroup 生物组变量
_G.SSDataClassCreatureGroup = SSDataClassObjGroup:Class()
SSDataClassCreatureGroup.__index = SSDataClassCreatureGroup


-------------------------------------------------------------------------------

-- 获取对象管理器(重载)
function SSDataClassCreatureGroup:GetMgrObjGroup()
    return SSMgrCreatureGroup
end
