if not SSDataClassPos then assert(false) return end
if not SSDataClassTimer then assert(false) return end
if not SSMgrClassBase then assert(false) return end

-- SSMgrClassMiniTimer 计时器管理器
_G.SSMgrClassMiniTimer = SSMgrClassBase:Class()
SSMgrClassMiniTimer.__index = SSMgrClassMiniTimer
SSMgrClassMiniTimer._version = "1.0" -- 当前版本，用于迭代存档

SSMgrClassMiniTimer.ticktime = 0.05 -- [常量]一个刻度时长，正向累加，反向递减

SSMgrClassMiniTimer.datapool = nil
SSMgrClassMiniTimer.curTimerid = nil -- 缓存最新的timerid，用于生成新的ID
SSMgrClassMiniTimer.timerShownPool = nil -- 计时器显示池，显示计时器窗口的玩家缓存

SSMgrClassMiniTimer.RUNSTATE = { -- 运行状态
    IDLE = 0, -- 空闲
    PLAYING = 1, -- 运行中
    PAUSE = 2, -- 暂停
    STOP = 3, -- 停止
}
--[[
    -- 计时器唯一ID
    timerid = number,
    -- 计时器信息
    timerinfo = {
        id = number, -- 计时器唯一ID
        name = string, -- 计时器名称，由变量库产生计时器名称同步变量库变量名
        begtime = number, -- 起始时间
        isbackward = boolean, -- 是否倒计时，false表示正向计时
        isrepeated = boolean, -- 是否重复
        
        -- 运行数据
        runtime = number, -- 计时器运行时间，每0.05一个刻度(tick)
        runstate = number, -- 是否活跃，正在计时 (SSMgrClassMiniTimer.RUNSTATE)
    }
    -- 数据池
    datapool = {
        [timerid] = timerinfo,
        ...
    }
    -- 计时器显示池
    timerShownPool = {
        id = number, -- 计时器ID
        title = string, -- 标题
        players = { -- 玩家列表
            [playerid] = true,
            ...
        },
        ...
    }
]]


-------------------------------------------------------------------------------

-- 实例
function SSMgrClassMiniTimer:Instance()
    local ins = SSMgrClassBase.Instance(self, "minitimer.data")
    return ins
end

-- 初始化数据
function SSMgrClassMiniTimer:InitData()
    self.datapool = {}
    self.curTimerid = 0
    self.timerShownPool = {}
    SSMgrClassBase.InitData(self)
end

-------------------------------------------------------------------------------

-- 计算新的计时器ID
function SSMgrClassMiniTimer:CalcNewTimerid()
    local newtimerid = self.curTimerid
    repeat
        newtimerid = newtimerid + 1
    until not self.datapool[newtimerid]
    return newtimerid
end

-- 新建计时器
function SSMgrClassMiniTimer:NewTimer(timerinfo)
    if type(timerinfo) ~= "table" or not timerinfo.name then -- 必须有计时器名称
        return nil
    end

    local newtimerid = self:CalcNewTimerid()
    if not self:NewTimerById(newtimerid, timerinfo.name) then
        return nil
    end
    
    -- 设置数据
    self:SetConfig(newtimerid, timerinfo.begtime, timerinfo.isbackward, timerinfo.isrepeated)

    -- 设置运行数据
    self:SetRundata(newtimerid, timerinfo.runtime, timerinfo.runstate)

    return newtimerid
end

-- 新建计时器(通过ID)
function SSMgrClassMiniTimer:NewTimerById(newtimerid, timername)
    newtimerid = tonumber(newtimerid)
    if not newtimerid or type(timername) ~= "string" then
        print("SS ERROR! mgr timer, new timer, params failed!", newtimerid, timername)
        return false
    end

    if self.datapool[newtimerid] then
        print("SS ERROR! mgr timer, new timer, timerid is always existed!", newtimerid)
        return false
    end

    local timerinfo = {
        id = newtimerid,
        name = timername,
        begtime = 0, -- 配置1
        isbackward = false, -- 配置2
        isrepeated = false, -- 配置3
        runtime = 0, -- 运行数据1
        triggertime = 0, -- 当前触发的事件，缓存，不重复触发
        runstate = SSMgrClassMiniTimer.RUNSTATE.IDLE, -- 运行数据2
    }
    self.datapool[newtimerid] = timerinfo
    self.curTimerid = newtimerid
    return true
end

-- 删除计时器
function SSMgrClassMiniTimer:DelTimer(timerid)
    if not self.datapool[timerid] then
        --print("SS ERROR! mgr timer, can not found sstimer! id=" .. tostring(timerid))
        return false
    end

    self.datapool[timerid] = nil
    
    -- 隐藏计时器窗口
    self:SyncTimerFrame(timerid)

    return true
end

-- 设置计时器配置
function SSMgrClassMiniTimer:SetConfig(timerid, begtime, isbackward, isrepeated, syncflag)
    local timerinfo = self.datapool[timerid]
    if not timerinfo then
        return false
    end

    -- 初始化
    begtime = tonumber(begtime) or 0
    begtime = (begtime > 0) and begtime or 0
    isbackward = isbackward and true or false
    isrepeated = isrepeated and true or false

    -- 设置
    timerinfo.begtime = begtime
    timerinfo.isbackward = isbackward
    timerinfo.isrepeated = isrepeated
    timerinfo.triggertime = 0

    -- 运行时间同步到起始时间
    if syncflag then
        self:SetTimerTime(timerid, begtime)
    end
    return true
end

-- 设置计时器名称
function SSMgrClassMiniTimer:SetTimerName(timerid, timername)
    if type(timername) ~= "string" then
        return false
    end
    
    local timerinfo = self.datapool[timerid]
    if not timerinfo then
        return false
    end

    timerinfo.name = timername
    return true
end

-- 设置运行数据
function SSMgrClassMiniTimer:SetRundata(timerid, runtime, runstate)
    -- 运行时间
    if not self:SetTimerTime(timerid, runtime) then
        return false
    end

    -- 运行状态
    local tinfo = self:GetData(timerid)
    if tinfo then
        tinfo.runstate = runstate or SSMgrClassMiniTimer.RUNSTATE.IDLE
        return true
    end
    return false
end

-- 恢复计时器数据
function SSMgrClassMiniTimer:SetData(timerid, timerinfo)
    if timerid and timerinfo then
        self.datapool[timerid] = copy_table(timerinfo);
    end
end

-- 获取计时器数据
function SSMgrClassMiniTimer:GetData(timerid)
    local timerinfo = self.datapool[timerid]
    if timerinfo then
        return timerinfo
    end
end

-- 计时器是否存在
function SSMgrClassMiniTimer:IsExist(timerid)
    local timerinfo = self:GetData(timerid)
    return timerinfo and true or false
end

-- 计时器是否可用
function SSMgrClassMiniTimer:IsAvailable(timerid)
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return false
    end

    -- 倒计时，且启动时间为0
    if timerinfo.isbackward and timerinfo.begtime <= 0 then
        return false
    end

    return true
end

-- 设置计时器时间
function SSMgrClassMiniTimer:SetTimerTime(timerid, runtime)
    local tinfo = self:GetData(timerid)
    if tinfo then
        -- 运行时间
        runtime = tonumber(runtime) or 0
        runtime = (runtime > 0) and runtime or 0
        tinfo.runtime = runtime

        -- 同步时间
        self:SyncTimerFrame(timerid)
        return true
    end
    return false
end

-- 设置计时器时间(设置计时器秒)
function SSMgrClassMiniTimer:SetTimerSecond(timerid, second)
    second = tonumber(second)
    if not second or second < 1 then
        return false
    end
    second = math.floor(second)

    local tinfo = self:GetData(timerid)
    if tinfo then
        -- 转化为运行时间运行时间
        local runtime
        if tinfo.isbackward then
            runtime = second
        else
            runtime = second - 0.999 -- 正向计时需要减少1s，保证second时间能持续1s
        end

        return self:SetTimerTime(timerid, runtime)
    end
    return false
end

-- 获取计时器时间
function SSMgrClassMiniTimer:GetTimerTime(timerid)
    local timerinfo = self:GetData(timerid)
    if timerinfo then
        return math.ceil(timerinfo.runtime) -- 使用时向上取整
    end
end

-- 重新加载计时器
function SSMgrClassMiniTimer:ReloadTimer(timerinfo)
    local timerid = timerinfo.id
    local timername = timerinfo.name
    if not timerid or not timername then
        return false
    end

    -- 如果没有，新建
    if not self:IsExist(timerid) then
        if not self:NewTimerById(timerid, timername) then
            return false
        end
    end

    -- 设置数据
    if not self:SetConfig(timerid, timerinfo.begtime, timerinfo.isbackward, timerinfo.isrepeated) then
        return false
    end

    -- 设置运行数据
    if not self:SetRundata(timerid, timerinfo.runtime, timerinfo.runstate) then
        return false
    end

    return true
end

-----------------------------------------------------------------------------------------

-- 计时
function SSMgrClassMiniTimer:TickRunning()
    for timerid, timerinfo in pairs(self.datapool) do
        if timerinfo.runstate == SSMgrClassMiniTimer.RUNSTATE.PLAYING then
            -- 活跃的计时
            local delta = SSMgrClassMiniTimer.ticktime
            delta = timerinfo.isbackward and -delta or delta -- 倒计时递减

            local prevtime = timerinfo.runtime
            local runtime = prevtime + delta
            timerinfo.runtime = (runtime > 0) and runtime or 0

            -- 结束
            if prevtime > 0 and runtime <= 0 then
                self:Trigger_TimerRunEnd(timerid)

                -- 若重复，从头开始计时
                if timerinfo.isrepeated then
                    self:Repeat(timerid, timerinfo) -- 重复
                else
                    self:Stop(timerid, timerinfo) -- 停止
                    self:Trigger_TimerRunChange(timerid) -- 停止触发器0s时间变化
                end
            else
                -- 时间变化
                if math.ceil(timerinfo.runtime) ~= timerinfo.triggertime then
                    self:Trigger_TimerRunChange(timerid) -- 时间没有结束，正常触发时间变化
                end
            end
        end
    end
end

-- 启动计时器(倒计时)
function SSMgrClassMiniTimer:PlayBackward(timerid, begtime, isrepeated)
    if not self:SetConfig(timerid, begtime, true, isrepeated, true) then
        return false
    end

    return self:Play(timerid)
end

-- 启动计时器(正向计时)
function SSMgrClassMiniTimer:PlayForward(timerid)
    if not self:SetConfig(timerid, 0, false, false, true) then
        return false
    end

    return self:Play(timerid)
end

-- 启动计时器
function SSMgrClassMiniTimer:Play(timerid)
    -- 检测是否可以运行
    if not self:IsAvailable(timerid) then
        return false
    end

    -- 设置为运行状态
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return false
    end

    timerinfo.runstate = SSMgrClassMiniTimer.RUNSTATE.PLAYING
    
    -- 隐藏计时器窗口
    self:SyncTimerFrame(timerid)
    return true
end

-- 暂停计时器
function SSMgrClassMiniTimer:Pause(timerid)
    -- 设置为暂停状态
    local timerinfo = self:GetData(timerid)
    if timerinfo and timerinfo.runstate == SSMgrClassMiniTimer.RUNSTATE.PLAYING then
        timerinfo.runstate = SSMgrClassMiniTimer.RUNSTATE.PAUSE
        
        -- 隐藏计时器窗口
        self:SyncTimerFrame(timerid)
        return true
    end
    return false
end

-- 恢复计时器
function SSMgrClassMiniTimer:Resume(timerid)
    -- 恢复为运行状态
    local timerinfo = self:GetData(timerid)
    if timerinfo and timerinfo.runstate == SSMgrClassMiniTimer.RUNSTATE.PAUSE then
        timerinfo.runstate = SSMgrClassMiniTimer.RUNSTATE.PLAYING
        
        -- 隐藏计时器窗口
        self:SyncTimerFrame(timerid)
        return true
    end
    return false
end

-- 停止计时器
function SSMgrClassMiniTimer:Stop(timerid, timerinfo)
    -- 设置为空闲状态
    timerinfo = timerinfo or self:GetData(timerid)
    if not timerinfo then
        return false
    end

    timerinfo.runstate = SSMgrClassMiniTimer.RUNSTATE.STOP
    timerinfo.runtime = 0
    
    -- 同步计时器窗口
    self:SyncTimerFrame(timerid)
    return true
end

-- 重复(从头开始计时)
function SSMgrClassMiniTimer:Repeat(timerid, timerinfo)
    timerinfo = timerinfo or self:GetData(timerid)
    if not timerinfo or not timerinfo.isrepeated then -- 重复需要有重复标记
        return false
    end
    
    timerinfo.runtime = timerinfo.begtime -- 从头开始

    -- 同步计时器窗口
    self:SyncTimerFrame(timerid)

    -- 触发事件
    self:Trigger_TimerRepeated(timerid)
    return true
end

-----------------------------------------------------------------------------------------

-- 显示计时器窗口
function SSMgrClassMiniTimer:ShowTimerFrame(timerid, playerid, title)
    -- 获取数据
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return false
    end

    -- 设置缓存
    if self.timerShownPool.id == timerid then
        self.timerShownPool.title = title
        -- 插入玩家
        local players = self.timerShownPool.players or {}
        players[playerid] = true
        self.timerShownPool.players = players
    else
        -- 更新
        self.timerShownPool = {
            id = timerid,
            title = title,
            players = {
                [playerid] = true, -- 第一个玩家
            }
        }
    end

    -- 显示窗口
    return self:SendShowTimerWnd(playerid, true, title, timerinfo)
end

-- 隐藏计时器窗口(指定玩家)
function SSMgrClassMiniTimer:HideTimerFrame(timerid, playerid)
    -- 设置缓存
    if timerid then
        if self.timerShownPool.id == timerid then
            -- 剔除玩家
            local players = self.timerShownPool.players or {}
            players[playerid] = nil
            if next(players) then
                self.timerShownPool.players = players
            else
                self.timerShownPool = {} -- 隐藏当前计时器
            end
        else
            return true -- 当前显示的计时器不同
        end
    else
        self.timerShownPool = {} -- 隐藏当前计时器
    end

    -- 隐藏窗口
    return self:SendShowTimerWnd(playerid, false)
end

-- 发送计时器窗口数据
function SSMgrClassMiniTimer:SendShowTimerWnd(playerid, isshow, title, timerinfo)
    local tdata = {}
    
    -- 若显示，填充数据
    if isshow and timerinfo then
        local wndrunmode = SSTIMER_RUNMODE and SSTIMER_RUNMODE.IDLE or 0 -- 计时不变
        if timerinfo.runstate == SSMgrClassMiniTimer.RUNSTATE.PLAYING then
            if timerinfo.isbackward then
                wndrunmode = SSTIMER_RUNMODE and SSTIMER_RUNMODE.DEC or 2 -- 计时递减
            else
                wndrunmode = SSTIMER_RUNMODE and SSTIMER_RUNMODE.INC or 1 -- 计时累加
            end
        end
        tdata = {
            time = timerinfo.runtime,
            title = title,
            wndrunmode = wndrunmode,
        }
    end

    -- 发送
    playerid = tonumber(playerid)
    if ScriptSupportTask and playerid then
        return ScriptSupportTask:sendTaskToPlayer(playerid, SSTASKID.PLAYER_SHOW_TIMERWND, tdata)
    end
    return false
end

-- 同步计时器窗口
function SSMgrClassMiniTimer:SyncTimerFrame(timerid)
    -- 是否是当前显示的计时器
    if self.timerShownPool.id ~= timerid then
        return
    end

    -- 获取计时器数据
    local title = self.timerShownPool.title
    local players = self.timerShownPool.players or {}
    local timerinfo = self:GetData(timerid)
    if timerinfo then
        -- 显示窗口
        for playerid, _ in pairs(players) do
            self:SendShowTimerWnd(playerid, true, title, timerinfo)
        end
    else
        -- 隐藏窗口
        for playerid, _ in pairs(players) do
            self:SendShowTimerWnd(playerid, false)
        end
        self.timerShownPool = {}
    end
end

-----------------------------------------------------------------------------------------

-- 计时器运行改变(每秒触发一次)
function SSMgrClassMiniTimer:Trigger_TimerRunChange(timerid)
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return
    end

    -- 更新触发事件的事件(整型)
    timerinfo.triggertime = math.ceil(timerinfo.runtime)

    -- 事件
    local t_param = {
        timerid = timerid, -- 计时器ID
        timername = timerinfo.name, -- 计时器名称
        timertime = timerinfo.triggertime, -- 事件中的计时器的时间
    }
    local obevent = observer_event_init_timer(t_param)
    if obevent then
        scriptsupport.ss_trigger_event("minitimer.change", obevent)
    end

    -- 自动保存
    self:SetAutoSave()
end

-- 计时器运行结束(倒计时运行到0触发)
function SSMgrClassMiniTimer:Trigger_TimerRunEnd(timerid)
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return
    end

    -- 事件
    local t_param = {
        timerid = timerid, -- 计时器ID
        timername = timerinfo.name, -- 计时器名称
    }
    local obevent = observer_event_init_timer(t_param)
    if obevent then
        scriptsupport.ss_trigger_event("minitimer.end", obevent)
    end
    
    -- 自动保存
    self:SetAutoSave()
end

-- 计时器重复(倒计时运行到0，重复运行时触发)
function SSMgrClassMiniTimer:Trigger_TimerRepeated(timerid)
    local timerinfo = self:GetData(timerid)
    if not timerinfo then
        return
    end

    -- 事件
    local t_param = {
        timerid = timerid, -- 计时器ID
        timername = timerinfo.name, -- 计时器名称
    }
    local obevent = observer_event_init_timer(t_param)
    if obevent then
        scriptsupport.ss_trigger_event("minitimer.repeat", obevent)
    end

    -- 自动保存
    self:SetAutoSave()
end

-----------------------------------------------------------------------------------------

-- 存档
-- param : owid : number : 地图ID
-- return : @1 : boolean : 成功返回true，失败返回false
function SSMgrClassMiniTimer:Save(owid)
    local buffer = {
        version = SSMgrClassMiniTimer._version, -- 记录版本
        datas = self.datapool,
        wnddata = self.timerShownPool,
    }

    -- 存档
    return self:SaveData(owid, buffer)
end

-- 加载
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
-- return : @1 : boolean : 成功返回true，失败返回false
function SSMgrClassMiniTimer:Load(owid, reset)
    if reset then -- 如果重置，所有计时器都需要重新创建
        return true
    end

    -- 读档
    local buffer = self:LoadData(owid)
    if not buffer then
        return true
    end

    local ret = false

    -- 读取到当前缓存
    local version = buffer.version
    local datas = buffer.datas
    local wnddata = buffer.wnddata
    if version then
        -- 解析加载数据 (分版本加载)
        if version == SSMgrClassMiniTimer._version then
            ret = self:LoadDatas100(datas, wnddata)
        end
    end
    return ret
end

-- 加载数据(版本1.0)
-- param : datas : table : 读取数据，同Save存档填充数据格式
function SSMgrClassMiniTimer:LoadDatas100(datas, wnddata)
    if not datas or not wnddata then
        return false
    end

    -- 变量池需要提前加载
    local SSVarPool = SSMgrResource and SSMgrResource:GetVarPoolIns()
    if not SSVarPool then
        print("SS ERROR! mgr timer, var pool is not loaded!")
    end
    local vartype = SSClassVar.VARTYPE.TIMER

    -- 数据池
    self.datapool = {}
    for timerid, timerinfo in pairs(datas) do
        if SSVarPool:GetUnique(vartype, timerid) then -- 仅在变量池中的定时器有效
            self.datapool[timerid] = timerinfo
            self.curTimerid = math.max(self.curTimerid, timerid)
        end
    end

    -- 显示池
    local timerid = wnddata.id
    if timerid and datas[timerid] then
        self.timerShownPool = wnddata
    end

    return true
end

-----------------------------------------------------------------------------------------

-- 事件：玩家进入
function SSMgrClassMiniTimer:OnPlayerEnter(playerid)
    -- 当前是否显示计时器
    local timerid = self.timerShownPool.id
    if not timerid then
        return
    end

    -- 进入玩家是否需要显示计时器窗口
    local players = self.timerShownPool.players or {}
    if not players[playerid] then
        return
    end

    -- 获取计时器数据
    local title = self.timerShownPool.title
    local timerinfo = self:GetData(timerid)
    if timerinfo then
        -- 显示窗口
        self:SendShowTimerWnd(playerid, true, title, timerinfo)
    end
end