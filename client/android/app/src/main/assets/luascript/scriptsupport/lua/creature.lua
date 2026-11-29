if not class then return end
if not class.Actor then return end
-- 生物
return class.define('Creature', {
    constructor = function(self)
        --{{{
		self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub
        --}}}
    end,
    
    -- 生物属性设置获取
    getAttr = function(self, objid, attrtype)
        return self.Mini.mob.getAtt(objid, attrtype)
    end,
    -- 生物属性获取
    setAttr = function(self, objid, attrtype, val)
        return self.Mini.mob.setAtt(objid, val, attrtype)
    end,
    
    -- 判断该生物是否成年
    isAdult = function(self, objid)
        return self.Mini.mob.isAdult(objid)
    end,
    -- 设置是否依赖氧气
    setOxygenNeed = function(self, objid, v)
        return self.Mini.mob.setOxygenNeed(objid, v)
    end,
    -- 获取驯养主ID
    getTamedOwnerID = function(self, objid)
        return self.Mini.mob.getTamedOwnerID(objid)
    end,
    -- 设置是否正在惊慌
    setPanic = function(self, objid, v)
        return self.Mini.mob.setPanic(objid, v)
    end,
    -- 设置AI是否生效
    setAIActive = function(self, objid, v)
        return self.Mini.mob.setAIActive(objid, v)
    end,
    -- 获取生物actorID
    getActorID = function(self, objid)
        local ret, actorid = self.Mini.mob.getActorID(objid)
        if ret ~= ErrorCode.OK then
            return ret
        end

        actorid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "actor", actorid)
        return ErrorCode.OK, actorid
    end,
    -- 获取生物名称
    getActorName = function(self, objid)
        return self.Mini.mob.getActorName(objid)
    end,
    -- 增加模组属性
    addModAttrib = function (self, objid, attrtype, value)
        return self.Mini.actor.addModAttrib(objid, attrtype, value)
    end,
    -- 获取模组属性
    getModAttrib = function (self, objid, attrtype)
        return self.Mini.actor.getModAttrib(objid, attrtype)
    end,
    -- 设置生物队伍
    setTeam = function(self, objids, teamid)
        local typeobj = type(objids)
        if typeobj == 'table' then -- array
            local ret = ErrorCode.OK
            for _, objid in ipairs(objids) do
                local ret1 = self.Mini.actor.setTeam(objid, teamid)
                if ret1 ~= ErrorCode.OK then
                    ret = ret1
                end
            end
            return ret
        elseif typeobj == 'number' then -- objid
            return self.Mini.actor.setTeam(objids, teamid)
        end
    end,
    -- 获取生物队伍
    getTeam = function(self, objid)
        return self.Mini.actor.getTeam(objid)
    end,

    -- 获取最大饥饿度
    getMaxFood = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.MAX_HUNGER)
    end,
    -- 获取饥饿度
    getFood = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.CUR_HUNGER)
    end,
    -- 设置饥饿度
    setFood = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.CUR_HUNGER)
    end,
    
    --HP恢复
    getHpRecover = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.HP_RECOVER)
    end,
    --最大氧气值
    getMaxOxygen = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.MAX_OXYGEN)
    end,
    --行走速度
    getWalkSpeed = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.WALK_SPEED)
    end,
    --游泳速度（水中速度）
    getSwimSpeed = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.SWIN_SPEED)
    end,
    --跳跃力
    getJumpPower = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.JUMP_POWER)
    end,
    --重量
    getMass = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.WEIGHT)
    end,
    --闪避
    getDodge = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.MAX_OXYGEN)
    end,
    --近程攻击
    getPunchAttack = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.WALK_SPEED)
    end,
    --远程攻击
    getRangeAttack = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.SWIN_SPEED)
    end,
    --近程防御
    getPunchDefense = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.JUMP_POWER)
    end,
    --远程防御
    getRangeDefense = function(self, objid)
        return self.Mini.mob.getAtt(objid, CREATUREATTR.WEIGHT)
    end,

    --设置血量
    setMaxHp = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.MAX_HP)
    end,
    --设置血量
    setHP = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.CUR_HP)
    end,
    --设置HP恢复
    setHpRecover = function(self, objid,val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.HP_RECOVER)
    end,
    --设置氧气
    setOxygen = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.CUR_OXYGEN)
    end,
    --设置行走速度
    setWalkSpeed = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.WALK_SPEED)
    end,
    --设置游泳速度（水中速度）
    setSwimSpeed = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.SWIN_SPEED)
    end,
    --设置跳跃力
    setJumpPower = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.JUMP_POWER)
    end,
    --设置闪避
    setDodge = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.MAX_OXYGEN)
    end,
    --设置近程攻击
    setPunchAttack = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.WALK_SPEED)
    end,
    --设置远程攻击
    setRangeAttack = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.SWIN_SPEED)
    end,
    --设置近程防御
    setPunchDefense = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.JUMP_POWER)
    end,
    --设置远程防御
    setRangeDefense = function(self, objid, val)
        return self.Mini.mob.setAtt(objid, val, CREATUREATTR.WEIGHT)
    end,
}, class.Actor)