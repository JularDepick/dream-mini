if not class then return end
-- 触发器，定时器
class.define("TriggerTimer", {
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 创建计时器
    -- name : string : 计时器名称
    -- return: ErrorCode : 错误码 , id : number : 计时器索引id
    createTimer = function(self, name, owid, isprivate)
        return MiniTimer:createTimer(name, owid,isprivate)
    end,

    -- 删除计时器
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码
    deleteTimer = function(self, timerid)
        return MiniTimer:deleteTimer(timerid)
    end,

    -- 启动倒计时
    -- timerid : number : 计时器ID ,intervalsec : number : 倒计时间隔时间, repeated : bool : 是否重复执行
    -- return: ErrorCode : 错误码
    startBackwardTimer = function(self,timerid,intervalsec,repeated)
        return MiniTimer:startBackwardTimer(timerid,intervalsec,repeated)
    end,

    -- 启动正向计时
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码
    startForwardTimer = function(self,timerid)
        return MiniTimer:startForwardTimer(timerid)
    end,

    -- 暂停计时器
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码
    pauseTimer = function(self,timerid)
        return MiniTimer:pauseTimer(timerid)
    end,

    -- 恢复计时器
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码
    resumeTimer = function(self,timerid)
        return MiniTimer:resumeTimer(timerid)
    end,

    -- 停止计时器
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码
    stopTimer = function(self,timerid)
        return MiniTimer:stopTimer(timerid)
    end,

    -- 改变计时器计时
    -- timerid : number : 计时器索引ID, interval : number : 倒计时间隔时间
    -- return: ErrorCode : 错误码
    changeTimerTime = function(self,timerid,interval)
        return MiniTimer:changeTimerTime(timerid,interval)
    end,

    -- 获取计时器时间
    -- timerid : number : 计时器索引ID
    -- return: ErrorCode : 错误码, second : number : 计时器运行时间 单位：秒
    getTimerTime = function(self,timerid)
        local ret, value = MiniTimer:getTimerTime(timerid)
        if ret == ErrorCode.OK then
            return value
        end
    end,

    -- 显示计时器窗口
    showTimerTips = function(self, pgroupid, timerid, content)
        local arrplayers = Trigger.PlayerGroup:getAllPlayers(pgroupid)
        if arrplayers then
            MiniTimer:showTimerTips(arrplayers, timerid, content, true)
        end
    end,

    -- 隐藏计时器窗口
    hideTimerTips = function(self, pgroupid, timerid)
        local arrplayers = Trigger.PlayerGroup:getAllPlayers(pgroupid)
        if arrplayers then
            MiniTimer:showTimerTips(arrplayers, timerid, '', false)
        end
    end,
}, class.Base)
