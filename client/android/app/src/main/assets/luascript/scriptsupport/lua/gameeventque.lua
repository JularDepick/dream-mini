if not class then return end
-- 游戏事件消息队列
return class.define('GameEventQue', {
    
    constructor = function(self)
        --{{{
	    self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 同步毒气时间
    postGasTimer = function(self, stage, curtime, starttime, endtime)
        self.Mini.gameeventque.postGasTimer(stage, curtime, starttime, endtime)
    end,
    -- 同步当前玩家人数
    postCurPlayerNum = function(self, alivenum, total)
        self.Mini.gameeventque.postCurPlayerNum(alivenum, total)
    end,
}, class.Base)