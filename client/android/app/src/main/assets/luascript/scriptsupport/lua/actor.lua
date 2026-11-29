if not class then return end
return class.define('Actor', {
    
    constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        -- 开发者对象类型映射游戏actor类型
        self.ObjTypeTosGameActorType = {} -- {[OBJTYPE_PLAYER] = {ACTORTYPE_ROLE = true, ...}, ...}
        for key, value in pairs(GameActorTypeToObjType) do
            local actortypes = self.ObjTypeTosGameActorType[value] or {}
            actortypes[key] = true
            self.ObjTypeTosGameActorType[value] = actortypes
        end
        --}}}
    end,

	-- 检测是否是玩家
    isPlayer = function(self, objid)
        return self.Mini.actor.isPlayer(objid)
    end,
	-- 检测是否是怪物
    isMob = function(self, objid)
        return self.Mini.actor.isMob(objid)
    end,
    -- 获取对象类型（玩家、生物、投掷物、掉落物等^）
    getObjType = function(self, objid)
        local ret, gameobjtype = self.Mini.actor.getObjType(objid)
        if ret == ErrorCode.OK then
            local objtype = GameActorTypeToObjType[gameobjtype]
            if objtype then
                return ErrorCode.OK, objtype
            end
        end
        return ErrorCode.FAILED
    end,
    -- 是否在空中
    isInAir = function (self, objid)
        return self.Mini.actor.getFlying(objid)
    end,
    -- 获取actor位置 
    getPosition = function (self, objid)
        return self.Mini.actor.getPosition(objid)
    end,
    
    -- 获取actor位置
    getPositionV2 = function (self, objid) --nowiki--
        local ret, x, y, z = self.Mini.actor.getPosition(objid)
        if ret == ErrorCode.OK then
            return ErrorCode.OK, {x=x, y=y, z=z}
        end
        return ret
    end,
	-- 设置actor位置
    setPosition = function(self, objid, x, y, z)
        return self.Mini.actor.setPosition(objid, x, y, z)
    end,
	-- 跳跃
    jump = function(self, objid)
        return self.Mini.actor.jumpOnce(objid)
    end,
    -- 杀死自己
    killSelf = function(self, objid)
        return self.Mini.actor.killSelf(objid)
    end,
    -- 获取当前朝向
    getCurPlaceDir = function (self, objid)
        return self.Mini.actor.getCurPlaceDir(objid)
    end,
    -- 向目标行动者移动
    tryMoveToActor = function (self, self_objid, target_objid, speed)
        return self.Mini.actor.tryMoveToActor(self_objid, target_objid, speed)
    end,
    -- 向目标位置移动
    tryMoveToPos = function (self, objid, x, y, z, speed)
        return self.Mini.actor.tryMoveToPos(objid, x, y, z, speed)
    end,

    -- 增加指定BUFF
    addBuff = function (self, objid, buffid, bufflv, customticks) --nowiki--
        return Buff:addBuff(objid, buffid, bufflv, customticks)
    end,
    -- 是否已经有了指定BUFF
    hasBuff = function (self, objid, buffid) --nowiki--
        return Buff:hasBuff(objid, buffid,-1)
    end,
    -- 移除指定BUFF
    removeBuff = function (self, objid, buffid) --nowiki--
        return Buff:removeBuff(objid, buffid)
    end,
    -- 清除全部BUFF
    clearAllBuff = function (self, objid) --nowiki--
        return Buff:clearAllBuff(objid)
    end,
    -- 清除全部减益BUFF
    clearAllBadBuff = function (self, objid) --nowiki--
        return Buff:clearAllBadBuff(objid)
    end,
    -- 获取已有BUFF
    getBuffList = function (self, objid) --nowiki--
        return Buff:getBuffList(objid)
    end,
    -- 获取BUFF剩余tick
    getBuffLeftTick = function (self, objid, buffid) --nowiki--
        return Buff:getBuffLeftTick(objid, buffid)
    end,

    -- 增加当前生命量
    addHP = function (self, objid, hp)
        return self.Mini.actor.addHP(objid, hp)
    end,
    -- 获取当前生命量
    getHP = function (self, objid)
        return self.Mini.actor.getHP(objid)
    end,
    -- 获取最大生命量
    getMaxHP = function (self, objid)
        return self.Mini.actor.getMaxHP(objid)
    end,
    -- 增加当前氧气值
    addOxygen = function (self, objid, oxygen)
        return self.Mini.actor.addOxygen(objid, oxygen)
    end,
    -- 获取当前氧气值
    getOxygen = function (self, objid)
        return self.Mini.actor.getOxygen(objid)
    end,
    -- 增加装备附魔
    addEnchant = function (self, objid, slot, enchantId, enchantLevel)
        return self.Mini.actor.addEnchant(objid, slot, enchantId, enchantLevel)
    end,
    -- 移除装备附魔
    removeEnchant = function (self, objid, slot, enchantId)
        return self.Mini.actor.removeEnchant(objid, slot, enchantId)
    end,
    -- 寻找附近方块
    findNearestBlock = function (self, objid, blockid, blockRange)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.actor.findNearestBlock(objid, blockid, blockRange)
    end,
	-- 设置actor原地旋转偏移角度
    setFaceYaw = function(self, objid, yaw)
        return self.Mini.actor.setFaceYaw(objid, yaw)
    end,
	-- 获取actor原地旋转偏移角度
    getFaceYaw = function(self, objid)
        return self.Mini.actor.getFaceYaw(objid)
    end,
    -- 转动actor横向偏移角度
    turnFaceYaw = function(self, objid, offset)
        return self.Mini.actor.turnFaceYaw(objid, offset)
    end,
	-- 设置actor视角仰望角度
    setFacePitch = function(self, objid, pitch)
        return self.Mini.actor.setFacePitch(objid, pitch)
    end,
	-- 获取actor视角仰望角度
    getFacePitch = function(self, objid)
        return self.Mini.actor.getFacePitch(objid)
    end,
	-- 转动actor仰望偏移角度
    turnFacePitch = function(self, objid, offset)
        return self.Mini.actor.turnFacePitch(objid, offset)
    end,
	-- 播放特效
    playBodyEffect = function(self, objid, type)
        return self.Mini.actor.playBodyEffect(objid, type)
    end,
	-- 停止特效
    stopBodyEffect = function(self, objid, type)
        return self.Mini.actor.stopBodyEffect(objid, type)
    end,
    -- 播放文件特效
    playBodyEffectByFile = function(self, objid, filename, sync)
        return self.Mini.actor.playBodyEffectByFile(objid, filename, sync)
    end,
    -- 停止文件特效
    stopBodyEffectByFile = function(self, objid, filename)
        return self.Mini.actor.stopBodyEffectByFile(objid, filename)
    end,
	-- 播放声音
    playSound = function(self, objid, name, volume, pitch, flag)
        return self.Mini.actor.playSound(objid, name, volume, pitch, flag)
    end,
	-- 播放声音(特定类型:GSOUND_TYPE)
    playSoundSpecial = function(self, objid, name, type)
        return self.Mini.actor.playSoundSpecial(objid, name, type)
    end,
    -- 清除生物ID为actorid的生物
    clearActorWithId = function(self, actorid, bkill)
		actorid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "actor", actorid)
        return self.Mini.actor.clearActorWithId(actorid, bkill)
    end,
    -- 设置伤害类型
    setAttackType = function(self, objid, attacktype)
        return self.Mini.actor.setAttackType(objid, attacktype)
    end,
    -- 设置免疫伤害类型
    setImmuneType = function(self, objid, immunetype, isadd)
        return self.Mini.actor.setImmuneType(objid, immunetype, isadd)
    end,
    --登上、脱离载具
    mountActor = function(self, objid, mountobjid, posindex)
        return self.Mini.actor.mountActor(objid, mountobjid, posindex)
    end,
    --设置生物行为属性状态
    setActionAttrState = function(self, objid, actionattr, switch)
        return self.Mini.actor.setActionAttrState(objid, actionattr, switch)
    end,
    getActionAttrState = function(self, objid, actionattr)
        return self.Mini.actor.getActionAttrState(objid, actionattr)
    end,
    --寻路到目标位置
    tryNavigationToPos = function(self, objid, x, y, z, cancontrol,bshowtip)
        bshowtip = bshowtip or false
        return self.Mini.actor.tryNavigationToPos(objid, x, y, z, cancontrol,bshowtip)
    end,
    --在资源库里随机创建一个生物
    randomActorID = function(self)
        local ret, actorid = self.Mini.actor.randomActorID()
        if ret ~= ErrorCode.OK then
            return ret
        end

        actorid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "actor", actorid)
        return ErrorCode.OK, actorid
    end,
    --获取骑乘生物的objid
    getRidingActorObjId = function(self, objid)
        return self.Mini.actor.getRidingActorObjId(objid)
    end,
    --在指定玩家身上播放特效
    playBodyEffectById = function(self, objid, particleId, scale)
        return self.Mini.actor.playBodyEffectById(objid, particleId, scale);
    end,
    --停止指定玩家身上的特效
    stopBodyEffectById = function(self, objid, particleId)
        return self.Mini.actor.stopBodyEffectById(objid, particleId);
    end,
    --设置指定玩家身上的特效大小
    setBodyEffectScale = function(self, objid, particleId, scale)
        return self.Mini.actor.setBodyEffectScale(objid, particleId, scale);
    end,
    --在指定Actor身上播放音效
    playSoundEffectById = function(self, objid, soundId, volume, pitch, isLoop)
        return self.Mini.actor.playSoundEffectById(objid, soundId, volume, pitch, isLoop);
    end,
    --停止指定Actor身上的音效
    stopSoundEffectById = function(self, objid, soundId)
        return self.Mini.actor.stopSoundEffectById(objid, soundId);
    end,
    -- 给actor附加一个速度
    appendSpeed = function(self, objid, x, y, z)
        if self:isPlayer(objid) == ErrorCode.OK then
            return self.Mini.player.appendSpeed(objid, x, y, z)
        end
        return self.Mini.actor.appendSpeed(objid, x, y, z)
    end,
	-- 获取actor朝向
    getFaceDirection = function(self, objid)
        return self.Mini.actor.getFaceDirection(objid)
    end,
    -- objid : number : 唯一ID
    -- vx,vy,vz : number : 坐标
    -- 通过局部坐标方向计算绝对方向
	calcDirectionByDirection = function(self, objid, vx, vy, vz)
        return self.Mini.actor.calcDirectionByDirection(objid, vx, vy, vz)
	end,
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
    -- 通过局部球坐标方向计算绝对方向
	calcDirectionByAngle = function(self, objid, yaw, pitch)
        return self.Mini.actor.calcDirectionByAngle(objid, yaw, pitch)
	end,
    -- objid:number:唯一ID
	-- vx,vy,vz : number : 坐标
    -- 通过局部坐标方向计算绝对正方向(忽略视角仰角)
	calcDirectionByYawDirection = function(self, objid, vx, vy, vz)
        return self.Mini.actor.calcDirectionByYawDirection(objid, vx, vy, vz)
    end,
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
    -- 通过局部球坐标方向计算绝对正方向(忽略视角仰角)
    calcDirectionByYawAngle = function(self, objid, yaw, pitch)
        return self.Mini.actor.calcDirectionByYawAngle(objid, yaw, pitch)
    end,
    -- objid : number : 唯一ID
    -- 获取眼睛高度
    getEyeHeight = function(self, objid)
        return self.Mini.actor.getEyeHeight(objid)
    end,
    -- objid : number : 唯一ID
    -- 获取眼睛位置
    getEyePosition = function(self, objid)
        return self.Mini.actor.getEyePosition(objid)
    end,
    -- objid : number : 唯一ID
    -- 获取身体尺寸
    getBodySize = function(self, objid)
        return self.Mini.actor.getBodySize(objid)
    end,
	-- objid : number : 对象ID
	-- actid : number : 动作ID
	-- 播放动作
    playAct = function(self, objid, actid)
        if self:isPlayer(objid) == ErrorCode.OK then
            return self.Mini.player.playAct(objid, actid)
        end
        return self.Mini.actor.playAct(objid, actid)
    end,

	-- 设置昵称显示
    shownickname = function(self, objid, bshow)
        return self.Mini.actor.shownickname(objid, bshow)
    end,
    --设置昵称
    setnickname = function(self, objid, nickname)
        if not nickname then return ErrorCode.FAILED end
        return self.Mini.actor.setnickname(objid, nickname)
    end,

    --玩家生物modelname
    getActorFacade = function(self, objid)
        return self.Mini.actor.getActorFacade(objid)
    end,

    --改变生物外观
    -- objid : number : 唯一ID
    -- modleName : string : role_2
    changeCustomModel = function(self, objid, modleName)
        if modleName == nil or modleName == "" then 
            return ErrorCode.FAILED 
        end
        return self.Mini.actor.changeCustomModel(objid, modleName)
    end,

    --改变生物外观
    -- objid : number : 唯一ID
    recoverinitialModel = function(self, objid)
        return self.Mini.actor.recoverinitialModel(objid)
    end,
    
}, class.Base)
