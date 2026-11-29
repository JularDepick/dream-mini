if not class then return end
-- 触发器，调试
class.define("TriggerDebug", {
    
    constructor = function(self, param)
        self.debug = param and param.debugToggle and true or false -- 调试状态
        self.StartTime = os.time() -- 调试起始时刻

        -- 缓存
        self.logDatas = {} -- 当前的log缓存 （logdata 描述见 ScriptSupportDebug.lua）
        self.logIdx = 0 -- 当前log索引
    end,

    -- 是否是调试状态
    isDebug = function(self)
        return self.debug
    end,

    -- 设置调试状态
    setDebug = function(self, enable)
        self.debug = enable and true or false
    end,

    -- 获取log
    getLogData = function(self, logidx)
        if not self.debug then
            return
        end

        return self.logDatas[logidx]
    end,

    -- 触发器触发开始
    logTriggerBegin = function(self)
        if not self.debug then
            return
        end

        -- log参数
        local newidx = self.logIdx + 1
        local curTime = os.time() - self.StartTime

        self.logIdx = newidx

        -- 新log数据
        local logdata = {   -- 详情见 ScriptSupportDebug.lua
            logidx = newidx,
            exetime = curTime,
            triggerid = '',
            event = {
                index = 0,
                rundata = {},
                otherparams = {},
            },
            condition = {},
            action = {},
        }

        self.logDatas[newidx] = logdata
        return newidx
    end,

    -- 触发器触发结束
    -- valid : boolean : log是否有效，默认有效
    logTriggerEnd = function(self, logidx, valid)
        valid = (valid == nil) or valid

        if not self:checkTriggerLogValid(logidx) then
            self.logDatas[logidx] = nil
            return
        end

        local logdata = self.logDatas[logidx]

        -- 上报log，发到游戏端
        if valid and logdata then
            --{{{
            Debug:commitLog(logidx, logdata)
            --}}}
        end

        self.logDatas[logidx] = nil
    end,

    -- 检测log是否有效
    checkTriggerLogValid = function(self, logidx)
        local logdata = self:getLogData(logidx)
        if not logdata then
            print('-- <checkTriggerLogValid> error! not found log!', logidx)
            return false
        end

        if not logdata.triggerid then
            print('-- <checkTriggerLogValid> error! log triggerid is error!', logidx, logdata.triggerid)
            return false
        end

        return true
    end,

    -- 设置当前触发器
    setTriggerid = function(self, logidx, triggerid)
        local logdata = self:getLogData(logidx)
        if logdata then
            logdata.triggerid = triggerid
        end
    end,

    -- 设置当前触发器事件
    setTriggerEvent = function(self, logidx, index)
        local event = self:getTriggerEvent(logidx)
        if event then
            event.index = index or 0
        end
    end,

    -- 设置当前触发器事件参数
    setTriggerEventParams = function(self, logidx, rundata)
        local event = self:getTriggerEvent(logidx)
        if event then
            event.rundata = rundata or {}
        end
    end,

    -- 设置当前触发器其他参数(事件中的xxx)
    setTriggerOtherParams = function(self, logidx, otherparams)
        local event = self:getTriggerEvent(logidx)
        if event then
            event.otherparams = otherparams or {}
        end
    end,

    -- 设置当前触发器条件结果
    setTriggerConditionResult = function(self, logidx, index, result)
        local cell = self:getTriggerCondition(logidx, index)
        if cell then
            cell.result = (result == nil) or result
        end
    end,

    -- 设置当前触发器动作结果
    setTriggerActionResult = function(self, logidx, index, result)
        local cell = self:getTriggerAction(logidx, index)
        if cell then
            cell.result = (result == nil) or result
        end
    end,

    -- 获取触发器event
    getTriggerEvent = function(self, logidx)
        local logdata = self:getLogData(logidx)
        if logdata then
            local event = logdata.event or {}
            logdata.event = event
            return event
        end
    end,

    -- 获取触发器condition
    getTriggerCondition = function(self, logidx, index)
        local logdata = self:getLogData(logidx)
        if logdata then
            local condition = logdata.condition or {}
            logdata.condition = condition

            -- 补全
            for i = 1, index do
                condition[i] = condition[i] or {}
            end
            return condition[index]
        end
    end,

    -- 获取触发器action
    getTriggerAction = function(self, logidx, index)
        local logdata = self:getLogData(logidx)
        if logdata then
            local action = logdata.action or {}
            logdata.action = action

            -- 补全
            for i = 1, index do
                action[i] = action[i] or {}
            end
            return action[index]
        end
    end,

    -- 上报运行参数
    ReportCondtionRunData = function(self, logidx, index, paramidx, val)
        local cell = self:getTriggerCondition(logidx, index)
        self:ReportRunData(cell, paramidx, val)
    end,

    -- 上报运行参数
    ReportActionRunData = function(self, logidx, index, paramidx, val)
        local cell = self:getTriggerAction(logidx, index)
        self:ReportRunData(cell, paramidx, val)
    end,

    -- 上报运行参数
    ReportRunData = function(self, cell, paramidx, val)
        if not cell then
            return
        end

        local rundata = cell.rundata or {}

        local idxtype = type(paramidx)
        if idxtype == 'number' then
            rundata[paramidx] = val
        end

        cell.rundata = rundata
    end,

}, class.Base)
