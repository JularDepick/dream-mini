if not class then return end 
-- 任务
return class.define('Quest', {

    -- 创建任务
    -- playerid : number : 玩家ID
    -- questid : number or other : 接取的任务ID 或者 任务其他说明，添加逻辑时根据实际情况调整
    createQuest = function(self, playerid, questid)
        -- do some thing
        return ErrorCode.OK
    end,

    -- 删除任务
    -- playerid : number : 玩家ID
    -- questid : number or other : 接取的任务ID 或者 任务其他说明，添加逻辑时根据实际情况调整
    destroyQuest = function(self, playerid, questid)
        -- do some thing
        return ErrorCode.OK
    end,

}, class.ServiceBase)
