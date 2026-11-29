--[[
{
    script = "BTTask_isReachTime",
    desc = "是否在某个时间段内",
    subparam = {
        timeType = 0, --类型:AIFunctionDefsGetDefByKey("timeType").work等
    }
},
--]]

-- task 是否在某个时间段内
return {
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        local obj = controller.target.get()
        local timeType = controller.subparam.timeType or 0 
        local timeTypeEnum = AIFunctionDefsGetDefByKey("timeType")
        local curTime = AIFunctionMgr:GetTime()
        local startTime, endTime = 0, 0

        local wakeUpTime = AIFunctionMgr:getWakeupTime(obj)
        local workTime = wakeUpTime
        local offWorkTime = AIFunctionMgr:getSleepTime(obj) - 2
        if offWorkTime<0 then
            offWorkTime = 24 + offWorkTime
        end
        local sleepTime = AIFunctionMgr:getSleepTime(obj)
        local stayUpTime = AIFunctionMgr:getStayupTime(obj)

        if timeType == timeTypeEnum.wakeUp then 
            startTime, endTime = wakeUpTime, sleepTime --起床-睡觉
        elseif timeType == timeTypeEnum.offWork then
            startTime, endTime = offWorkTime, sleepTime --下班-睡觉
        elseif timeType == timeTypeEnum.sleep then
            startTime, endTime = sleepTime, wakeUpTime --睡觉-起床
        elseif timeType == timeTypeEnum.stayUpLate then
            startTime, endTime = stayUpTime, wakeUpTime --熬夜-起床
        elseif timeType == timeTypeEnum.work then
            startTime, endTime = workTime, offWorkTime --工作（起床）-下班
        end 

        if startTime < endTime then 
            if startTime<=curTime and curTime<endTime then
                return controller.success()
            end
        elseif startTime>endTime then
            if startTime<=curTime or curTime<endTime then
                return controller.success()
            end
        end

        return controller.fail()
    end,
}