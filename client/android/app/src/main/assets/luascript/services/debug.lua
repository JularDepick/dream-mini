if not class then return end 
-- 开发者调试
return class.define('SSDebug', {
    
    -- 提交调试log
    commitLog = function(self, logidx, logdata, errorFlag)
        if ScriptSupportDebug then
            ScriptSupportDebug:addLog(logidx, logdata, errorFlag)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
