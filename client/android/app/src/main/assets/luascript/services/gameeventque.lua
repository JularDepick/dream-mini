if not class then return end
-- 游戏事件消息队列
return class.define('GameEventQue', {

    -- 同步毒气时间
    postGasTimer = function(self, stage, curtime, starttime, endtime)
        if GameEventQue then
            if GameEventQue.postGasTimer ~= nil then
                GameEventQue:postGasTimer(stage, curtime, starttime, endtime)
            end
        end
    end,

    -- 同步当前玩家人数
    postCurPlayerNum = function(self, alivenum, total)
        if GameEventQue then
            if GameEventQue.postCurPlayerNum ~= nil then
                GameEventQue:postCurPlayerNum(alivenum, total)
            end
        end
    end,

}, class.ServiceBase)