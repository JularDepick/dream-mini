if not class then return end
-- 任务
return class.define('Task', {
    
    TASK_TYPE = { -- 任务类型
        LUA = 1, -- 开发者lua虚拟机(默认)
        PY = 2, -- 开发者python虚拟机
    },

    TaskID = 0, -- 任务ID(用来生成唯一的任务ID)
    TaskCount = 0, -- 用于生成唯一的TaskName
    --[[
        taskinfo = {
            taskid = number, -- 用于移除
            taskname = string, -- 任务名称
            tasktype = number, -- 任务类型 TASK_TYPE
            func = function(...) end, -- 用于回调
            count = number, -- 可调用次数,默认-1表示无数次
        }  
    --]]
    --[[
        Pool = {
            [taskid] = taskinfo,
            ...
        }
    --]]
    Pool = {}, -- 任务池
    --[[
        PoolCategory = {
            [taskname] = {taskid, taskid, ...},
            ...
        }
    --]]
    PoolCategory = {}, -- 任务类型池


    -- 新建ID(私有)
    newTaskID = function(self) --nowiki--
        self.TaskID = self.TaskID + 1
        return self.TaskID
    end,

    -- 生成回调方法(私有)
    makeCallback = function(self, func) --nowiki--
        return function(...)
            local ok, ret = pcall(func, ...)
            if ok then
                return ret
            end
        end
    end,

    -- 生成python回调方法(私有)
    makePyCallback = function(self, taskname) --nowiki--
        return function(...)
            local ok, jsonstr = pcall(JSON.encode, JSON, {...})
            if ok then
                scriptsupport.send_task2python(taskname, jsonstr)
            end
        end
    end,


    --------------------------------------------------------------------------------

    -- 生成唯一任务名
    createTaskName = function(self)
        self.TaskCount = self.TaskCount + 1
        return ErrorCode.OK, "AutoTask_" .. tostring(self.TaskCount)
    end,

    -- taskname : string : 任务名称
    -- callback : function : 回掉函数
    -- tasktype : number : 任务类型 TASK_TYPE
    -- count : number : 可调用次数，默认-1表示无数次
    -- 注册任务
    reg = function(self, taskname, callback, tasktype, count) --nowiki--
        tasktype = tasktype or self.TASK_TYPE.LUA
        count = count or -1

        if not taskname then
            return ErrorCode.FAILED
        end
        if tasktype == self.TASK_TYPE.LUA and not callback then
            return ErrorCode.FAILED
        end

        -- 生成唯一回调方法
        local newfunc
        if tasktype == self.TASK_TYPE.LUA then
            newfunc = self:makeCallback(callback)
        elseif tasktype == self.TASK_TYPE.PY then
            newfunc = self:makePyCallback(taskname)
        else
            return ErrorCode.FAILED
        end

        local newtaskid = self:newTaskID()
        local taskinfo = {
            taskid = newtaskid,
            taskname = taskname,
            tasktype = tasktype,
            func = newfunc,
            count = count,
        }
        self.Pool[newtaskid] = taskinfo
        self.PoolCategory[taskname] = self.PoolCategory[taskname] or {}
        table.insert(self.PoolCategory[taskname], newtaskid)
        return ErrorCode.OK
    end,

    -- taskid : number : 任务ID
    -- 注销任务
    unreg = function(self, taskid)
        if not taskid then
            return ErrorCode.FAILED
        end

        local taskinfo = self.Pool[taskid]
        if not taskinfo then
            return ErrorCode.FAILED
        end

        -- 移除PoolCategory
        local category = self.PoolCategory[taskinfo.taskname]
        for k, v in ipairs(category) do
            if v == taskid then
                table.remove(category, k)
                break
            end
        end

        -- 移除Pool
        self.Pool[taskid] = nil
        return ErrorCode.OK
    end,

    -- taskname : string : 任务名称
    -- callback : function : 回掉函数
    -- 注册单次任务
    regOnce = function(self, taskname, callback)
        return self:reg(taskname, callback, nil, 1)
    end,

    -- taskname : string : 任务名称
    -- 注册python任务
    regPython = function(self, taskname) --nowiki--
        return self:reg(taskname, nil, self.TASK_TYPE.PY, -1)
    end,

    -- taskname : string : 任务名称
    -- 注册python任务
    regPythonOnce = function(self, taskname) --nowiki--
        return self:reg(taskname, nil, self.TASK_TYPE.PY, 1)
    end,

    -- 发送任务
    send = function(self, taskname) --nowiki--
    end,

    -- 接收任务
    receive = function(self, taskname, ...) --nowiki--
        if not taskname then
            return ErrorCode.FAILED
        end
        
        local category = self.PoolCategory[taskname]
        if not category then
            return ErrorCode.FAILED
        end

        local delList = {} -- 删除列表
        for k, v in ipairs(category) do
            local taskinfo = self.Pool[v]
            if taskinfo then
                local func = taskinfo and taskinfo.func
                if func then
                    func(...)
                end

                -- 检测删除标记
                local count = taskinfo.count
                if count > 0 then
                    count = count - 1
                end
                if count == 0 then
                    table.insert(delList, v)
                end
            end
        end

        -- 删除
        for _, v in ipairs(delList) do
            self:unreg(v)
        end
        return ErrorCode.OK
    end,

    -----------------------------------------------------------------

    -- eventname : string : 注册的事件名
    -- taskname : string : 回调用的任务名
    -- 注册事件(使用task)
    registerEvent = function(self, eventname, taskname) --nowiki--
        ScriptSupportEvent:registerEvent(eventname, function(param)
            if Task then
                Task:receive(taskname, param)
            end
        end)
        return ErrorCode.OK
    end,

}, class.Base)