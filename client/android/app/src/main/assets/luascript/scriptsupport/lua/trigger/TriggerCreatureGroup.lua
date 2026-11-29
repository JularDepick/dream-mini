if not class then return end
-- 触发器，生物组
class.define("TriggerCreatureGroup", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 转发到TriggerCreature接口
    makeObjGroupEx = function(self)
        local ins = {}
        setmetatable(ins, {
            __index = function(t, key)
                local objmgr = Trigger.Creature
                local objgroupins = Trigger.CreatureGroupIns
                if not objmgr or not objgroupins then
                    return nil
                end

                local func = objgroupins[key]
                if func then
                    return function(t, ...)
                        return func(objgroupins, ...)
                    end
                end
                func = objmgr[key]
                if func then
                    return function(t, groupid, ...)
                        local arrobjs = objgroupins:getAllCreatures(groupid)
                        if arrobjs then
                            for _, objid in pairs(arrobjs) do
                                func(objmgr, objid, ...)
                            end
                        end
                    end
                end
            end,
        })
        return ins
    end,

    -- 创建临时组
    createTempGroup = function(self, arr)
        arr = arr or {}
        local ret, cgroupid = CreatureGroup:createGroupForTemp(arr)
        if ret == ErrorCode.OK then return cgroupid end
    end,

    --添加生物到生物组 3080001
    -- cobjid : number : 生物对象
    -- cgroupid : number : 组唯一ID
    addCreatureToGroup = function(self, cobjid, cgroupid)
        local ret = CreatureGroup:addCreatureToGroup(cobjid, cgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    --从生物组移除生物 3080002
    -- cobjid : number : 生物对象
    -- cgroupid : number : 组唯一ID
    removeCreatureFromGroup = function(self, cobjid, cgroupid)
        local ret = CreatureGroup:removeCreatureFromGroup(cobjid, cgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 清空生物组 3080003
    -- cgroupid : number : 组唯一ID
    clearCreatureGroup = function(self, cgroupid)
        local ret = CreatureGroup:clearCreatureGroup(cgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 对生物组执行触发器 3080004
    execTriggerWithGroup = function(self,cgroupid,triggerid,toggle, data)
        local allCreatures = self:getAllCreatures(cgroupid)
        if allCreatures and #allCreatures>0 then
            local newdata = data and copy_table(data) or {}
            newdata.curparams = newdata.curparams or {}
            for idx = 1, #allCreatures do
                local creatureid = allCreatures[idx]

                -- 对生物执行触发器
                newdata.curparams.TriggerByCreature = creatureid
                Trigger:exeTrigger(triggerid,toggle, newdata)
            end
        end
    end,

    -- 获取生物组的生物数量 2070001/80001
    getCreatureNum = function(self, cgroupid)
        local ret, num = CreatureGroup:getCreatureNum(cgroupid)
        if ret == ErrorCode.OK then return num end
        return -1
    end,

    -- 获取指定生物的编号 2070003/70004
    getCreatureIdx = function(self, cgroupid, cobjid)
        local ret, idx = CreatureGroup:getCreatureIdx(cgroupid,cobjid)
        if ret == ErrorCode.OK then return idx end
        return -1
    end,

    -- 获取指定编号的生物 2070002/80002
    getCreatureByIdx = function(self,cgroupid,index)
        local ret, cobjid = CreatureGroup:getCreatureByIdx(cgroupid,index)
        if ret == ErrorCode.OK then return cobjid end
        return -1
    end,

    -- 设置指定生物的编号 2070003/70004
    setCreatureByIdx = function(self, cgroupid, index, cobjid)
        local result = CreatureGroup:setCreatureByIdx(cgroupid,index,cobjid)
        if result == ErrorCode.OK then return true end
        return false
    end,

    -- 指定生物是否在某生物组中 2060003/70009
    IsCreatureInGroup = function(self, cobjid, cgroupid)
        local ret = CreatureGroup:isCreatureInGroup(cobjid, cgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 获取生物组内所有的生物
    getAllCreatures = function(self,cgroupid)
        local ret, creatures = CreatureGroup:getAllCreatures(cgroupid)
        if ret == ErrorCode.OK then return creatures end
        return nil
    end,

    -- 获取生物组内的随机生物 80003
    randomCreature = function(self,cgroupid)
        local ret, cobjid = CreatureGroup:randomCreature(cgroupid)
        if ret == ErrorCode.OK then return cobjid end
        return -1
    end,

}, class.Base)

-- 生物组左值变量
class.define("TriggerCGroupVar", {
    
    constructor = function(self, cgroupid, no)
        --{{{
        self.cgroupid = cgroupid
        self.no = no -- 玩家编号
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，编号玩家
    NOCreature = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.cgroupid and self.no then
                return Trigger.CreatureGroup:getCreatureByIdx(self.cgroupid, self.no)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.cgroupid and self.no then
                Trigger.CreatureGroup:setCreatureByIdx(self.cgroupid, self.no, val)
            end
        end,
    },

}, class.Base)
