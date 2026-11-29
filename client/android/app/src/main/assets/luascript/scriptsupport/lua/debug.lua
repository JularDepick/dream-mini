if not class then return end 
-- 触发器调试
return class.define('Debug', {
	constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 提交log
    commitLog = function(self, logidx, logdata, errorFlag)
        return self.Mini.debug.commitLog(logidx, logdata, errorFlag)
    end,

}, class.Base)
