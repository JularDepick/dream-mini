if not BTClass then assert(false) return end

-- 行为树任务实例
local BTTaskClass = BTClass:Class("BTTask")

BTTaskClass.result_successed = 10000
BTTaskClass.result_failed = 10001

------------------------------------------------------

-- 构造函数
-- bt : number : 行为树任务实例ID
-- cfg : table : 任务配置，{onbeg = function, onend = function, run = function}
-- taskname : string : 行为树任务名称(文件名)
function BTTaskClass:constructor(id, cfg, taskname, nodeptr)
    self.id = id -- 实例ID
    self.cfg = (type(cfg) == "table") and cfg or {} -- 执行配置
    self.taskname = tostring(taskname) -- 任务名(对应文件名)
    self.this = nodeptr

    self.subparam = nil
    self.fenv = nil
    self.func = nil -- 实际方法
    self.run = nil
    --self.activecondition = nil -- 暂不使用
    self.on_beg = nil
    self.on_end = nil
    self.co = nil -- 协程

    -- 副参数初始值
    local subparam = self.cfg.subparam
    self.subparam = type(subparam) == "table" and copy_table(subparam) or {}

    -- 重置运行状态
    self:ResetStatus()
end

-- 析构函数
function BTTaskClass:destructor()
    -- 重置运行状态
    self:ResetStatus()

    self.id = nil
    self.cfg = nil
    self.taskname = nil
    self.subparam = nil
    self.fenv = nil
    self.func = nil
    self.run = nil
    --self.activecondition = nil
    self.on_beg = nil
    self.on_end = nil
    self.co = nil
end

-- 设置副参数
function BTTaskClass:SetSubparam(subparam)
    -- 副参数设置配置
    if type(subparam) == "table" then
        subparam = copy_table(subparam)
        for k, v in pairs(subparam) do
            self.subparam[k] = v
        end
    elseif subparam then
        print("BT ERROR : task load subparam failed! subparam = ", subparam)
    end
end

-- 初始化
function BTTaskClass:Begin(...)
    if not self.cfg then
        return
    end

    -- 重置运行状态
    self:ResetStatus()

    -- 初始化运行函数
    if not self.func then
        --local activecondition = self.cfg and type(self.cfg.activecondition) == "function" and self.cfg.activecondition or function() return controller.success() end
        local onbeg = self.cfg and type(self.cfg.onbeg) == "function" and self.cfg.onbeg or function() end
        local onend = self.cfg and type(self.cfg.onend) == "function" and self.cfg.onend or function() end
        local decorator = self.cfg and type(self.cfg.decorator) == "function" and self.cfg.decorator or function() return controller.success() end
        local run = self.cfg and type(self.cfg.run) == "function" and self.cfg.run or function() return controller.fail() end
        local controller = self:MakeController(decorator, ...) -- 创建控制器
        local taskname = self.taskname

        -- 设置域
        local fenv = {
            controller = controller, -- 控制器
            coroutine = setmetatable({}, { -- 屏蔽默认的协程操作，强制使用封装的接口
                __index = function()
                    print("BT ERROR : coroutine has been limited in btree task!")
                end,
            }),
        }
        setmetatable(fenv, {
            __index = _G, -- 继承_G
        })

        self.fenv = fenv
        self.run = run
        self.on_beg = onbeg
        self.on_end = onend

        -- 运行函数函数封装
        self.func = function()
            setfenv(decorator, fenv)
            setfenv(run, fenv)
            -- 执行
            local ok, msg, ret = pcall(function()
                local msg, result = decorator()
                if result == BTTaskClass.result_failed then -- 装饰器
                    return controller.fail()
                end
                return run()
            end)
            if not ok then
                if string.find(msg, "over", string.len(msg) - 4 + 1) then
                    print("BT Task over!")
                else
                    print("BT ERROR : bttask instance [run] failed! taskname = " .. tostring(taskname) .. ", errorlog = " .. tostring(msg))
                end
                return controller.fail()
            end

            -- 返回失败则失败，否则就是成功
            if (ret ~= BTTaskClass.result_failed) then 
                return controller.success()
            else
                return controller.fail()
            end
        end

    end

    -- 开始
    setfenv(self.on_beg, self.fenv)
    local ok, error = pcall(self.on_beg)
    if not ok then
        print("BT ERROR : bttask [onbeg] failed! taskname=" .. tostring(self.taskname) .. ", errorlog = " .. tostring(error))
    end

    -- 创建协程
    self.co = coroutine.create(self.func)
end

-- 释放
function BTTaskClass:End()
    -- 停止协程
    if self.co then
        local costatus = coroutine.status(self.co)
        if costatus == "suspended" then
            coroutine.resume(self.co, "over") -- 结束
        end
    end

    -- 重置运行状态
    self:ResetStatus()

    -- 结束
    setfenv(self.on_end, self.fenv)
    local ok, error = pcall(self.on_end)
    if not ok then
        print("BT ERROR : bttask [onend] failed! taskname=" .. tostring(self.taskname) .. ", errorlog = " .. tostring(error))
    end

    -- 释放协程
    self.co = nil
end

-- 运行
function BTTaskClass:Run()
    if not self.co then
        return BTEnum.BTNODERESULT.FAIL
    end

    -- 检测当前的运行状态
    local rt = self:RunByStatus()
    if rt then
        return rt
    end

    -- 运行协程
    local ok, msg, param = coroutine.resume(self.co)
    if not ok then
        self.co = nil -- 协程没了
        return BTEnum.BTNODERESULT.FAIL
    end
    -- 判断结束
    local costatus = coroutine.status(self.co)
    if costatus == "dead" then
        msg = "over" -- 结束
    end

    -- 设置运行状态
    self:SetStatus(msg, param)

    -- 是否结束
    if self.runstatus == "over" then
        return self.result
    end

    return BTEnum.BTNODERESULT.WAIT -- 下个循环再执行状态处理
end

------------------------------------------------------

-- 重置运行状态
function BTTaskClass:ResetStatus()
    self.runstatus = "idle" -- 运行状态
    self.waittime = 0 -- 等待时间，进入等待后设置
    self.result = BTEnum.BTNODERESULT.SUCCESS -- 执行结果，默认成功
end

-- 设置运行状态
function BTTaskClass:SetStatus(msg, param)
    self.runstatus = msg

    if msg == "wait" then
        self.waittime = param or 0
    elseif msg == "over" then
        self.result = (param ~= BTTaskClass.result_failed) and BTEnum.BTNODERESULT.SUCCESS or BTEnum.BTNODERESULT.FAIL
    else
        self:ResetStatus()
    end
end

-- 根据运行状态执行
function BTTaskClass:RunByStatus()
    if self.runstatus == "wait" then
        -- 等待
        self.waittime = self.waittime - 0.05 -- 减去流逝时间
        if self.waittime <= 0 then
            self:ResetStatus()
            return nil
        end
        return BTEnum.BTNODERESULT.WAIT
    elseif self.runstatus == "over" then
        -- 结束
        return self.result
    end
end

-- 构建控制器，用来控制运行状态
function BTTaskClass:MakeController(decorator, btree)
    local coroutine = coroutine -- 协程
    local blackboard = btree and btree:GetBlackboard()
    local targetf = btree and btree:GetTargetF()
    local result_successed = BTTaskClass.result_successed
    local result_failed = BTTaskClass.result_failed
    local subparam = self.subparam -- 副参数

    return {
        -- 等待一定时间
        -- time : number : 等待多少秒
        wait = function(time)
            time = tonumber(time) or 0.001 -- 默认等待一个循环
            local status = coroutine.yield("wait", time)
            if status == "over" then
                error("over")
                return
            end
            local msg, result = decorator()
            if result == result_failed then
                --return coroutine.yield("over", result_failed)
                error("over")
                return
            end
        end,
        -- 执行返回：成功
        success = function()
            return "over", result_successed
        end,
        -- 执行返回：失败
        fail = function()
            return "over", result_failed
        end,
        -- 黑板
        bb = {
            set = function(key, data)
                return blackboard and key and blackboard:SetData(key, data)
            end,
            get = function(key)
                if type(key) ~= "string" then
                    return key
                end
                return blackboard and blackboard:GetData(key)
            end,
        },
        -- 行动者目标
        target = {
            get = function(type)
                return targetf and targetf(type)
            end,
        },
        -- 参数
        subparam = subparam,
    }
end
