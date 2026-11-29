if not class then return end 
-- 对象库
return class.define('ObjectLib', {

    -- 获取区域数据
    getAreaData = function(self, libobjid, modpacketid)
        local SSLibObj = SSMgrResource and SSMgrResource:GetObjLibIns(modpacketid)
        if SSLibObj then
            local areaid = SSLibObj:GetValue(SSClassVar.VARTYPE.AREAINS, libobjid)
            if areaid then
                return ErrorCode.OK, areaid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取位置数据
    getPositionData = function(self, libobjid, modpacketid)
        local SSLibObj = SSMgrResource and SSMgrResource:GetObjLibIns(modpacketid)
        if SSLibObj then
            local pos = SSLibObj:GetValue(SSClassVar.VARTYPE.POSITION, libobjid)
            if pos then
                return ErrorCode.OK, pos
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取生物数据
    getLivingData = function(self, libobjid, modpacketid)
        local SSLibObj = SSMgrResource and SSMgrResource:GetObjLibIns(modpacketid)
        if SSLibObj then
            local objid = SSLibObj:GetValue(SSClassVar.VARTYPE.CREATURE, libobjid)
            if objid then
                return ErrorCode.OK, objid
            end
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
