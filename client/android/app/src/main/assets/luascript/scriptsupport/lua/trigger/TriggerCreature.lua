if not class then return end
-- 触发器，生物
class.define("TriggerCreature", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取生物属性
    -- objid : number : 对象ID
    -- attrtype : number : 属性类型，见_G.CREATUREATTR
    getAttribute = function(self, objid, attrtype)
        if not objid or objid == 0 then
            return
        end

        local ret, val = Creature:getAttr(objid, attrtype)
        if ret == ErrorCode.OK then
            return val
        end
    end,

    -- 设置生物属性
    -- objid : number : 对象ID
    -- attrtype : number : 属性类型，见_G.CREATUREATTR
    -- value : number or other : 属性值
    setAttribute = function(self, objid, attrtype, value)
        if not objid or objid == 0 then
            return
        end

        Creature:setAttr(objid, attrtype, value)
    end,

    -- 生物受到伤害类型 2060003
    -- attacktype : number : 伤害类型
    -- return value
    getAttackType = function(self, attacktype)
        return attacktype
    end,

    -- 生物ID 2060005
    -- id : number : 生物ID
    -- return id
    getCreatureID = function(self, id)
        return id
    end,

    -- 生物实例ID 2060006
    -- objid : number : 生物实例ID
    -- return objid
    getCreatureInstanceID = function(self, objid)
        return objid
    end,

    -- 获取生物类型
    -- objid : number : 生物实例ID
    getActorID = function(self, objid)
        local ret, actorid = Creature:getActorID(objid)
        if ret == ErrorCode.OK then
            return actorid
        end
    end,

    -- 获取生物名称
    getActorName = function(self, objid)
        local ret, name = Creature:getActorName(objid)
        if ret == ErrorCode.OK then
            return name
        end
    end,

    -- 获取位置
    -- objid : number : 生物实例ID
    getPosition = function(self, objid)
        local ret, x, y, z =  Actor:getPosition(objid)
        if ret == ErrorCode.OK then
            return {x=x, y=y, z=z}
        end
    end,

    -- 生物面向的角度 2060007
    -- objid : number : 生物实例ID
    -- return yaw
    getFaceYaw = function(self, objid)
        local ret, yaw = Actor:getFaceYaw(objid)
        if ret == ErrorCode.OK then
            return yaw
        end
    end,

    -- 判断是否在区域中 2060008
    -- objid : number : 生物实例ID
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向{x=number, y=number, z=number}
    -- return ret
    checkIfCreatureInBoxArea = function(self, objid, startpos, dim)
        local ret, x, y, z = Actor:getPosition(objid)
        if ret == ErrorCode.FAILED then return false end

        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)
        local maxx = dim.x > 0 and (startpos.x+dim.x) or startpos.x
        local maxy = dim.y > 0 and (startpos.y+dim.y) or startpos.y
        local maxz = dim.z > 0 and (startpos.z+dim.z) or startpos.z

        if x >= minx and x <= maxx and y >= miny and y <= maxy and z >= minz and z <= maxz then
            return true
        end

        return false
    end,

    -- 生物队伍ID 2060010
    -- teamid : number : 生物ID
    -- return teamid
    getCreatureTeam = function(self, teamid)
        return teamid
    end,

    -- 生物队伍ID 2060011
    -- groupidx : number : 生物组中的生物编号
    -- return teamid
    getGroupIdx = function(self, groupidx)
        return groupidx
    end,

    ---------------------------Actions---------------------------
    -- 创建生物 3070001
    -- pos : table : 位置{x=number, y=number, z=number}
    -- itemid : number : 创建的道具ID
    -- actorid : number : creature def actorid
    -- dirpos : table : 位置{x=number, y=number, z=number}
    createActor = function(self, pos, num, actorid, teamid)
        if not pos or not actorid then return false end
        num = num or 1

        local ret, objid = World:spawnCreature(pos.x, pos.y, pos.z, actorid, num)
        if ret == ErrorCode.OK then
            Creature:setTeam(objid, teamid)
        end
    end,

    -- 杀死生物 3070003
    -- objid : number : 生物实例ID
    killActor = function(self, objid)
        Actor:killSelf(objid)
    end,

    -- 移除生物 3070004
    -- objid : number : 生物实例ID
    removeActor = function(self, objid)
        World:despawnActor(objid)
    end,

    -- 杀死一类生物 3070005
    -- actorid : number : 生物ID
    killActorsWithId = function(self, actorid)
        Actor:clearActorWithId(actorid, true)
    end,

    -- 移除一类生物 3070006
    -- actorid : number : 生物ID
    removeActorsWithId = function(self, actorid)
        Actor:clearActorWithId(actorid)
    end,

    -- 设置伤害类型 3070008
    -- objid : number : 生物实例ID
    -- attacktype : number : 伤害类型
    setAttackType = function(self, objid, attacktype)
        Actor:setAttackType(objid, attacktype)
    end,

    -- 设置免疫伤害类型 3070009
    -- objid : number : 生物实例ID
    -- immunetype : number : 免疫伤害类型 ImmuneAttackType
    -- isadd : boolean : 添加 or 减少
    setImmuneAttackType = function(self, objid, immunetype, isadd)
        isadd = isadd == nil and true or isadd
        Actor:setImmuneType(objid, immunetype, isadd)
    end,

    -- 改变生物设置开关 3070010
    -- objid : number : 生物实例ID
    -- attrtype : number : 设置属性类型
    -- bopen : boolean : 开关是否打开
    setSettingAttStatus = function(self, objid, attrtype, bopen)
		if not attrtype then return end 
        Actor:setActionAttrState(objid, attrtype, bopen)
    end,

    -- 获取生物设置开关 3070010
    getActionAttrStatus = function(self, objid, attrtype)
		if not attrtype then return end 
        local ret, toggle = Actor:getActionAttrState(objid, attrtype)
        if ret == ErrorCode.OK then
            return toggle
        end
    end,

    -- 触发生物播放动画 3070011
    -- objid : number : 生物实例ID
    -- attrtype : number : ACTORBODY_EFFECT
    playBodyEffect = function(self, objid, attrtype)
        Actor:playBodyEffect(objid, attrtype)
    end,

    -- 改变生物面向 3070014
    -- objid : number : 生物实例ID
    -- yaw : number : 旋转度数
    setFaceYaw = function(self, objid, yaw)
        Actor:setFaceYaw(objid, yaw)
    end,

    -- 改变生物位置 3070015
    -- objid : number : 生物实例ID
    -- pos : table : 位置
    setPosition = function(self, objid, pos)
        if not objid or not pos then return end

        Actor:setPosition(objid, pos.x, pos.y+1, pos.z)
    end,

    -- 获取生物队伍
    -- objid : number : 生物实例ID
    getTeam = function(self, objid)
        local ret, teamid = Creature:getTeam(objid)
        if ret == ErrorCode.OK then
            return teamid
        end
        return -1
    end,

    -- 随机生物类型，随机返回一种生物
    randomActorID = function(self)
        local ret, actorid = Actor:randomActorID()
        if ret == ErrorCode.OK then
            return actorid
        end
        
        return 0
    end,

    -- 自动寻路
    tryMoveToPos = function(self, objid, pos)
        Actor:tryMoveToPos(objid, pos.x, pos.y, pos.z)
    end,

    --在指定生物身上播放特效
    -- objid : number : 玩家ID，particleId : 特效名
    playBodyEffectById = function(self, objid, particleId, scale)
        return Actor:playBodyEffectById(objid, particleId, scale);
    end,

    --删除指定生物身上的特效
    --objid : number : 玩家ID，particleId : 特效ID
    stopBodyEffectById = function(self, objid, particleId)
        return Actor:stopBodyEffectById(objid, particleId);
    end,

    --设置生物身上的特效大小
    --objid : number : 玩家ID，particleId : 特效ID
    setBodyEffectScale = function(self, objid, particleId, scale)
        return Player:setBodyEffectScale(objid, particleId, scale);
    end,

    --在指定生物身上播放音效
    -- objid : number : 玩家ID，soundId : 音效ID
    playSoundEffectById = function(self, objid, soundId, volume, pitch, isLoop)
        return Actor:playSoundEffectById(objid, soundId, volume, pitch, isLoop);
    end,

    --停止指定生物身上的音效
    --objid : number : 玩家ID，soundId : 音效ID
    stopSoundEffectById = function(self, objid, soundId)
        return Actor:stopSoundEffectById(objid, soundId);
    end,

    -- 生物播放动作 3070011
    -- objid : number : 生物实例ID
    -- actid : number : 动作ID
    playAct = function(self, objid, actid)
        return Creature:playAct(objid, actid) == ErrorCode.OK
    end,

}, class.Base)

-- 生物左值变量
class.define("TriggerCreatureVar", {
    
    constructor = function(self, objid, attr)
        --{{{
        -- 生物属性获取、设置
        self.objid = objid
        self.attr = attr
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，生物属性
    AttrData = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.objid and self.attr then
                return Trigger.Creature:getAttribute(self.objid, self.attr)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.objid and self.attr then
                Trigger.Creature:setAttribute(self.objid, self.attr, val)
            end
        end,
    },

}, class.TriggerActor)
