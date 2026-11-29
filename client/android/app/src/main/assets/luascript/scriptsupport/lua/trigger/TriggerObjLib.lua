if not class then return end 
-- 对象库设置
return class.define('TriggerObjLib', {
    
    -- 获取对象库数据
    getObjWithKey = function(self, uuid)
        local ret, val = ObjectLib:getAreaData(uuid)
        if ret == ErrorCode.OK then
            return val
        end

        local ret, val = ObjectLib:getPositionData(uuid)
        if ret == ErrorCode.OK then
            return val
        end
        
        local ret, val = ObjectLib:getLivingData(uuid)
        if ret == ErrorCode.OK then
            return val
        end
    end,

}, class.Base)