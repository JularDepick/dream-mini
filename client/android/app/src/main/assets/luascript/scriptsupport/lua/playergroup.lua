if not class then return end
-- 玩家组
return class.define('PlayerGroup', {

    constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 创建组
    -- playerids : table(array) : 玩家ID数组
    createGroup = function(self, playerids)
        return self.Mini.playergroup2.createGroup(playerids)
    end,

    -- 销毁玩家组 pgroupid:string 
    destroyGroup = function(self, pgroupid)
        return self.Mini.playergroup2.destroyGroup(pgroupid)
    end,

    -- 创建临时玩家组(会自动释放)
    -- playerids : table(array) : 玩家ID数组
    createGroupForTemp = function(self, playerids) --nowiki--
        return self.Mini.playergroup2.createGroupForTemp(playerids)
    end,

    -- 创建玩家的玩家组 pgroupid:string
    createGroupWithPlayerId = function(self, playerid, groupid) --nowiki--
        return ErrorCode.FAILED
    end,
    
    -- 创建玩家的玩家组 groups:table
    createGroupsWithPlayerId = function(self, playerid, groups) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 保存玩家组存档
    resetGroupData = function(self, owid, reset) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 读取玩家组存档
    loadArchive = function(self, owid, reset) --nowiki--
        return ErrorCode.FAILED
    end,

    --添加玩家到玩家组
    addPlayerToGroup = function(self, playerid, pgroupid)
        return self.Mini.playergroup2.addObjToGroup(playerid, pgroupid)
    end,

    --从玩家组移除玩家
    removePlayerFromGroup = function(self, playerid, pgroupid)
        return self.Mini.playergroup2.removeObjFromGroup(playerid, pgroupid)
    end,

    -- 清空玩家组
    clearPlayerGroup = function(self, pgroupid)
        return self.Mini.playergroup2.clearObjGroup(pgroupid)
    end,

    -- 对玩家组执行触发器
    execTriggerWithGroup = function(self,pgroupid,triggerid,isOff) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 获取玩家组中的玩家数量
    getPlayerNum = function(self, pgroupid)
        return self.Mini.playergroup2.getObjNum(pgroupid)
    end,

    -- 获取玩家编号
    getPlayerIdx = function(self,pgroupid,playerid)
        return self.Mini.playergroup2.getObjIdx(pgroupid,playerid)
    end,

    -- 获取指定编号的玩家
    getPlayerByIdx = function(self,pgroupid,index)
        return self.Mini.playergroup2.getObjByIdx(pgroupid,index)
    end,

    -- 设置玩家编号
    setPlayerByIdx = function(self,pgroupid,index,playerid)
        return self.Mini.playergroup2.setObjByIdx(pgroupid,index,playerid)
    end,

    -- 指定玩家是否在某玩家组中
    isPlayerInGroup = function(self, playerid, cgroupid)
        return self.Mini.playergroup2.isObjInGroup(playerid, cgroupid)
    end,

    -- 获取玩家组内所有的玩家 
    getAllPlayers = function(self,pgroupid)
        return self.Mini.playergroup2.getAllObjs(pgroupid)
    end,
    
    -- 获取玩家组内的随机生物
    randomPlayer = function(self,pgroupid)
        return self.Mini.playergroup2.randomObj(pgroupid)
    end,

}, class.Base)
