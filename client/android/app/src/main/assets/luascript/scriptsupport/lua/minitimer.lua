if not class then return end
-- 传送点
return class.define('MiniTimer', {
    constructor = function(self)
        self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub
    end,

    -- 玩家数组获取默认值(nil表示全部玩家) --nowiki--
    transPlayersid = function(self, playerids)
        if playerids == nil then -- nil默认全部玩家
            if World then
                local ok, num, arr = World:getAllPlayers()
                if ok == ErrorCode.OK then
                    playerids = arr
                end
            end
            if playerids == nil then
                return ErrorCode.FAILED
            end
        elseif type(playerids) ~= "table" then -- 支持单个玩家ID
            playerids = tonumber(playerids)
            if playerids then
                playerids = {playerids}
            else
                return ErrorCode.FAILED
            end
        end
        return ErrorCode.OK, playerids
    end,

    -- Tick计时
    updateTick = function(self)--nowiki--
        return ErrorCode.FAILED
    end,

    -- 加载TimerCache
    loadTimerCache = function(self,owid, reset)--nowiki--
        return ErrorCode.FAILED
    end,

    --保存计时器缓存
    saveTimerCache = function(self,owid)--nowiki--
        return ErrorCode.FAILED
    end,

    -- 退出地图
    exitGame = function(self,owid)--nowiki--
        return ErrorCode.FAILED
    end,

    -- 判断计时器是否存在
    isExist = function(self, id)
        return self.Mini.minitimer2.isExist(id)
    end,

    -- 添加计时器
    createTimer = function(self, name)
        if not name then
            return ErrorCode.FAILED
        end
        name = tostring(name)
        return self.Mini.minitimer2.createTimer(name)
    end,

    createTimerWithParentID = function(self, id, owid)--nowiki--
        return ErrorCode.FAILED
    end,

    -- 删除计时器
    deleteTimer = function(self, id)
        return self.Mini.minitimer2.deleteTimer(id)
    end,

    -- 启动倒计时
    startBackwardTimer = function(self, id, interval, repeated)
        return self.Mini.minitimer2.startBackwardTimer(id, interval, repeated)
    end,

    -- 启动正向计时
    startForwardTimer = function(self, id)
        return self.Mini.minitimer2.startForwardTimer(id)
    end,

    -- 暂停计时器
    pauseTimer = function(self, id)
        return self.Mini.minitimer2.pauseTimer(id)
    end,

    -- 恢复计时器
    resumeTimer = function(self, id)
        return self.Mini.minitimer2.resumeTimer(id)
    end,

    -- 停止计时器
    stopTimer = function(self, id)
        return self.Mini.minitimer2.stopTimer(id)
    end,

    changeTimeInterval = function(self, id, interval)--nowiki--
        return ErrorCode.FAILED
    end,

    -- id : number : 计时器ID
    -- curtime : number : 计时器当前时刻
    -- 改变计时器计时
    changeTimerTime = function(self, id, curtime)
        return self.Mini.minitimer2.changeTimerTime(id, curtime)
    end,

    -- 获取计时器时间
    getTimerTime = function(self, id)
        return self.Mini.minitimer2.getTimerTime(id)
    end,

    -- playerids : table : 玩家ID数组
    -- timerid : number : 计时器ID
    -- text : string : 计时器窗口显示的标题
    -- show : boolean : true表示显示窗口，false表示隐藏窗口
    -- 显示计时器窗口
    showTimerTips = function(self, playerids, timerid, text, show) --nowiki--
        return self.Mini.minitimer2.showTimerTips(playerids, timerid, text, show)
    end,

    -- playerids : table : 玩家ID数组 (nil表示全部玩家)
    -- timerid : number : 计时器ID
    -- title : string : 计时器窗口显示标题
    -- 显示计时器窗口(若其他计时器已经显示，则替换显示)
    showTimerWnd = function(self, playerids, timerid, title)
        local ok, playerids = self:transPlayersid(playerids)
        if ok ~= ErrorCode.OK then
            return ErrorCode.FAILED
        end
        return self:showTimerTips(playerids, timerid, title, true)
    end,

    -- playerids : table : 玩家ID数组 (nil表示全部玩家)
    -- timerid : number : 计时器ID (nil表示隐藏当前显示的计时器窗口)
    -- 隐藏计时器窗口
    hideTimerWnd = function(self, playerids, timerid)
        local ok, playerids = self:transPlayersid(playerids)
        if ok ~= ErrorCode.OK then
            return ErrorCode.FAILED
        end
        return self:showTimerTips(playerids, timerid, nil, false)
    end,

}, class.Base)