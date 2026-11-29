if not class then return end
-- 触发器，任务
class.define("TriggerQuest", {
    
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 创建任务
    -- questinfo : table or other : 任务信息
    -- playerid : number : 玩家ID
    createQuest = function(self, questinfo, playerid)
    end,

    -- 删除任务
    -- playerid : number : 玩家ID
    -- questid : number or other : 任务ID
    destroyQuest = function(self, playerid, questid)
    end,

}, class.Base)
