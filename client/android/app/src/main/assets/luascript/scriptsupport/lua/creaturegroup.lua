if not class then return end

--生物组
return class.define("CreatureGroup", {

    constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 创建组
    -- creatureids : table(array) : 生物ID数组
    createGroup = function(self, creatureids)
        return self.Mini.creaturegroup2.createGroup(creatureids)
    end,

    -- 销毁组 cgroupid:string
    destroyGroup = function(self, cgroupid)
        return self.Mini.creaturegroup2.destroyGroup(cgroupid)
    end,

    -- 创建临时生物组(会自动释放)
    -- creatureids : table(array) : 生物ID数组
    createGroupForTemp = function(self, creatureids) --nowiki--
        return self.Mini.creaturegroup2.createGroupForTemp(creatureids)
    end,

    -- 创建玩家的生物组 cgroupid:string
    createGroupWithPlayerId = function(self, playerid, groupid) --nowiki--
        return ErrorCode.FAILED
    end,
    
    -- 创建玩家的生物组 groups:table
    createGroupsWithPlayerId = function(self, playerid, groups) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 保存生物组存档
    resetGroupData = function(self, owid, reset) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 读取生物组存档
    loadArchive = function(self, owid, reset) --nowiki--
        return ErrorCode.FAILED
    end,

    --添加生物到生物组
    addCreatureToGroup = function(self, cobjid, cgroupid)
        return self.Mini.creaturegroup2.addObjToGroup(cobjid, cgroupid)
    end,

    --从生物组移除生物    
    removeCreatureFromGroup = function(self, cobjid, cgroupid)
        return self.Mini.creaturegroup2.removeObjFromGroup(cobjid, cgroupid)
    end,

    -- 清空生物组
    clearCreatureGroup = function(self, cgroupid)
        return self.Mini.creaturegroup2.clearObjGroup(cgroupid)
    end,

    -- 对生物组执行触发器
    execTriggerWithGroup = function(self,cgroupid,trigger,isOff) --nowiki--
        return ErrorCode.FAILED
    end,

    -- 获取生物组的生物数量
    getCreatureNum = function(self, cgroupid)
        return self.Mini.creaturegroup2.getObjNum(cgroupid)
    end,

    -- 获取指定生物的编号
    getCreatureIdx = function(self, cgroupid, cobjid)
        return self.Mini.creaturegroup2.getObjIdx(cgroupid, cobjid)
    end,

    -- 获取指定编号的生物
    getCreatureByIdx = function(self,cgroupid,index)
        return self.Mini.creaturegroup2.getObjByIdx(cgroupid,index)
    end,

    -- 设置指定编号的生物
    setCreatureByIdx = function(self,cgroupid,index,cobjid)
        return self.Mini.creaturegroup2.setObjByIdx(cgroupid,index,cobjid)
    end,
    
    -- 指定生物是否在某生物组中
    isCreatureInGroup = function(self, cobjid, cgroupid)
        return self.Mini.creaturegroup2.isObjInGroup(cobjid, cgroupid)
    end,

    -- 获取生物组内所有的生物
    getAllCreatures = function(self,cgroupid)
        return self.Mini.creaturegroup2.getAllObjs(cgroupid)
    end,

    -- 获取生物组内的随机生物
    randomCreature = function(self,cgroupid)
        return self.Mini.creaturegroup2.randomObj(cgroupid)
    end,

}, class.Base)
