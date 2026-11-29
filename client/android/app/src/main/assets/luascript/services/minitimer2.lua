if not class then return end
-- 计时器
return class.define('SSMiniTimer2', {
    constructor = function(self)
    end,

    -- 判断计时器是否存在
    isExist = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:IsExist(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 添加计时器
    createTimer = function(self, name)
        if SSMgrMiniTimer then
            local timerinfo = {
                name = name
            }
            local timerid = SSMgrMiniTimer:NewTimer(timerinfo)
            if timerid then
                return ErrorCode.OK, timerid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 删除计时器
    deleteTimer = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:DelTimer(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 启动倒计时
    startBackwardTimer = function(self, timerid, intervalsec, repeated)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:PlayBackward(timerid, intervalsec, repeated)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 启动正向计时
    startForwardTimer = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:PlayForward(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 暂停计时器
    pauseTimer = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:Pause(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 恢复计时器
    resumeTimer = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:Resume(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 停止计时器
    stopTimer = function(self, timerid)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:Stop(timerid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 改变计时器计时
    -- timerid : number : 定时器ID
    -- second : number : 秒数
    -- return[1] : ErrorCode.OK
    changeTimerTime = function(self, timerid, second)
        if SSMgrMiniTimer then
            local ok = SSMgrMiniTimer:SetTimerSecond(timerid, second)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取计时器时间
    getTimerTime = function(self, timerid)
        if SSMgrMiniTimer then
            local runtime = SSMgrMiniTimer:GetTimerTime(timerid)
            if runtime then
                return ErrorCode.OK, runtime
            end
        end
        return ErrorCode.FAILED
    end,

    --[[显示计时器提示窗]]
    showTimerTips = function(self, playersid, timerid, title, isShow)
        if SSMgrMiniTimer and type(playersid) == "table" then
            for _, playerid in ipairs(playersid) do
                if isShow then
                    SSMgrMiniTimer:ShowTimerFrame(timerid, playerid, title)
                else
                    SSMgrMiniTimer:HideTimerFrame(timerid, playerid)
                end
            end
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)