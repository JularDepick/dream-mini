if not class then return end 
-- actor
return class.define('SSActor', {
	
	constructor = function(self)
		self.actorlist = {}
	end,
	
	--{{{ 内部函数
	getActorByObjid = function(self, objid, bCheckPlayerOrMob)
		local actor
		if not objid or objid == 0 then
			actor = CurMainPlayer
		else
			if bCheckPlayerOrMob and objid < 2^32 and WorldMgr and WorldMgr.getPlayerByUin then
				actor = WorldMgr:getPlayerByUin(objid)
				if actor then
					return ErrorCode.OK, actor
				end
			end
			
			if CurWorld then
				if bCheckPlayerOrMob then
					if objid < 2^32 then
						actor = CurWorld:getActorMgr():findPlayerByUin(objid)
					else
						actor = CurWorld:getActorMgr():findMobByWID(objid)
					end
					if actor then
						return ErrorCode.OK, actor
					end
				end
				actor = CurWorld:getActorMgr():findActorByWID(objid)
			end
		end
		if actor then
			return ErrorCode.OK, actor
		else
			return ErrorCode.FAILED
		end
	end,
	--}}}

	-- 检测是否是玩家
	isPlayer = function(self, objid)
		if objid < 2^32 then
			local player = nil
			if WorldMgr and WorldMgr.getPlayerByUin then
				player = WorldMgr:getPlayerByUin(objid)
			elseif CurWorld and CurWorld:getActorMgr() then
				player = CurWorld:getActorMgr():findPlayerByUin(objid)
			end
			if player then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,
	-- 检测是否是怪物
	isMob = function(self, objid)
		if objid > 2^32 then
			if CurWorld then
				local actor = CurWorld:getActorMgr():findMobByWID(objid)
				if actor then
					return ErrorCode.OK
				end
			end
		end
		return ErrorCode.FAILED
	end,
	-- 获取actor类型
	getObjType = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local objtype = actor:getObjType()
			return ErrorCode.OK, objtype
		end
		return ErrorCode.FAILED
	end,

	getPosition = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local x,y,z = actor:getPosition(0,0,0);
			x = x * 0.01
			y = y * 0.01
			z = z * 0.01
			return ErrorCode.OK,x,y,z; 
		end
		return ErrorCode.FAILED;
	end,		
	
	-- 设置actor位置
	setPosition = function(self, objid, x, y, z)
		x = x and x * 100.0
		y = y and y * 100.0
		z = z and z * 100.0
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			if not x or not y or not z then
				local srcx, srcy, srcz = actor:getPosition(0,0,0)
				x = x or srcx
				y = y or srcy
				z = z or srcz
			end
			actor:setPosition(x, y, z)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 跳跃
	jumpOnce = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:jumpOnce()
			actor:syncJump()
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 自杀
	killSelf = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:kill();
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,	
	
	getFlying = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local fly = actor:getFlying()
			if fly then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,	
	--[[
	enum DirectionType
	{
		DIR_NOT_INIT = -1,
		DIR_NEG_X = 0,
		DIR_POS_X,
		DIR_NEG_Z,
		DIR_POS_Z,
		DIR_NEG_Y,
		DIR_POS_Y
	};
	]]	
	getCurPlaceDir = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local dir = actor:getCurPlaceDir();
			return ErrorCode.OK, dir; 
		end
		return ErrorCode.FAILED;
	end,

	tryMoveToActor = function(self, objid, target_objid, speed)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:tryMoveToActor(target_objid, speed);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,
	
	tryMoveToPos = function(self, objid, x, y, z, speed)
		x = x * 100.0
		y = y * 100.0
		z = z * 100.0
		speed = speed or 1.0
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:tryMoveToPos(x, y, z, speed);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

	addHP = function(self, objid, hp)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():addHP(hp);  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

 	getHP = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local value = actor:getLivingAttrib():getHP();  
			return ErrorCode.OK, value; 
		end
		return ErrorCode.FAILED;
	end,
	
	getMaxHP = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local value = actor:getLivingAttrib():getMaxHP();  
			return ErrorCode.OK, value; 
		end
		return ErrorCode.FAILED;
	end, 
	
	addOxygen = function(self, objid, oxygen)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():addOxygen(oxygen);  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end, 
	
	getOxygen = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local value = actor:getLivingAttrib():getOxygen();  
			return ErrorCode.OK, value; 
		end
		return ErrorCode.FAILED;
	end,

	--装备附魔
	--[[
	 enum EQUIP_SLOT_TYPE
	{
		EQUIP_HEAD = 0,
		EQUIP_BREAST,
		EQUIP_LEGGING,
		EQUIP_SHOE,
		EQUIP_PIFENG,
		EQUIP_WEAPON,
		MAX_EQUIP_SLOTS
	};
	]]
	addEnchant = function(self, objid, slot, enchantId, enchantLevel)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local ret = actor:getLivingAttrib():addEnchant(slot, enchantId, enchantLevel)
			if ret then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED;
	end,
	removeEnchant = function(self, objid, slot, enchantId)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local ret = actor:getLivingAttrib():removeEnchant(slot, enchantId)
			if ret then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED;
	end, 	 
	 
	findNearestBlock = function(self, objid, blockid, blockRange)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local ret, x, y, z = actor:findNearestBlock(0, 0, 0, blockid, blockRange)
			if ret then
				x = x / 100.0
				y = y / 100.0
				z = z / 100.0
				return ErrorCode.OK, x, y, z
			end
		end
		return ErrorCode.FAILED;
	end, 	

	-- 设置actor视角偏移角度
	setFaceYaw = function(self, objid, yaw)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:setFaceYaw(yaw,true)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 获取actor视角偏移角度
	getFaceYaw = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local yaw = actor:getFaceYaw()
			return ErrorCode.OK, yaw
		end
		return ErrorCode.FAILED
	end,

	-- 转动actor横向偏移角度
	turnFaceYaw = function(self, objid, offset)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local yaw = actor:getFaceYaw()
			yaw = yaw + offset
			actor:setFaceYaw(yaw,true)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 设置actor视角仰望角度
	setFacePitch = function(self, objid, pitch)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:setFacePitch(pitch)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 获取actor视角仰望角度
	getFacePitch = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local pitch = actor:getFacePitch()
			return ErrorCode.OK, pitch
		end
		return ErrorCode.FAILED
	end,

	-- 转动actor仰望偏移角度
	turnFacePitch = function(self, objid, offset)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local pitch = actor:getFacePitch()
			pitch = pitch + offset
			actor:setFacePitch(pitch)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 播放特效
	playBodyEffect = function(self, objid, type)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:playBodyEffect(type)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 停止特效
	stopBodyEffect = function(self, objid, type)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:stopBodyEffect(type)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 播放文件特效
	playBodyEffectByFile = function(self, objid, filename, sync)
		sync = sync == nil and true or sync
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:playBodyEffectByName(filename, sync)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 停止文件特效
	stopBodyEffectByFile = function(self, objid, filename)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:stopBodyEffectForTrigger(filename, true)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 播放特效, 根据特效id
	playBodyEffectById = function(self, objid, particleId, scale)
		print("server:playBodyEffectById:");
		print("objid:", objid);
		print("particleId:", particleId);
		local def = DefMgr:getParticleDef(particleId);
		if def then
			print("EffectName = ", def.EffectName);
			-- local startIndex = string.find(def.EffectName, '.', 1, -1) or 1;
			-- local name = string.sub(def.EffectName, 1, startIndex - 1);
			local name = def.EffectName;
			
			local rt, actor = self:getActorByObjid(objid)
			if actor then
				scale = scale or 1.0
				actor:playBodyEffectForTrigger(name, scale, true);
				return ErrorCode.OK
			end
			return ErrorCode.FAILED
        end
	end,

	-- 停止特效, 根据特效id
	stopBodyEffectById = function(self, objid, particleId)
		print("server:playBodyEffectById:");
		print("objid:", objid);
		print("particleId:", particleId);
		local def = DefMgr:getParticleDef(particleId);
		if def then
			print("EffectName = ", def.EffectName);
			-- local startIndex = string.find(def.EffectName, '.', 1, -1) or 1;
			-- local name = string.sub(def.EffectName, 1, startIndex - 1);
			local name = def.EffectName;
            return self:stopBodyEffectByFile(objid, name);
        end
	end,

	--设置特效大小
	setBodyEffectScale = function(self, objid, particleId, scale)
		local def = DefMgr:getParticleDef(particleId);
		if def then
			-- local startIndex = string.find(def.EffectName, '.', 1, -1) or 1;
			-- local name = string.sub(def.EffectName, 1, startIndex - 1);
			local name = def.EffectName;
			
			local rt, actor = self:getActorByObjid(objid)
			if actor then
				if scale <= 0 then
					scale = 1;
				elseif scale > 5 then
					scale = 5;
				end
				
				actor:setBodyEffectScale(name, scale);
				return ErrorCode.OK
			end
			return ErrorCode.FAILED
        end
	end,

	-- 通过音效ID获取音效名
    getSoundEffectById = function(self, soundId)
        if not soundId then return ErrorCode.FAILED end
        if DefMgr and DefMgr.getSoundDef then 
            local soundDef = DefMgr:getSoundDef(soundId);
            if soundDef then
                local path = soundDef.SoundPath
                local name = string.gsub(path, '/', '.')
                return ErrorCode.OK, name
            end
        end

        return ErrorCode.FAILED
    end,

	--在指定Actor身上播放指定音效
    playSoundEffectById = function(self, objid, soundId, volume, pitch, isLoop)
		local ret, actor = self:getActorByObjid(objid)
		local ret, fname = self:getSoundEffectById(soundId)
		if actor and fname then
			pitch = pitch or 1.0
			volume = tonumber(volume)*0.01
			actor:playSoundByTrigger(fname, volume, pitch, isLoop)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
    end,

    --停止指定Actor身上的指定音效
    stopSoundEffectById = function(self, objid, soundId)
        local ret, actor = self:getActorByObjid(objid)
		local ret, fname = self:getSoundEffectById(soundId)
        if objid and soundId then
        	actor:stopSoundByTrigger(fname)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

	-- 播放声音
	playSound = function(self, objid, name, volume, pitch, flag)
		volume = volume or 1.0
		pitch = pitch or 1.0
		flag = flag or 3
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:playSound(name, volume, pitch, flag)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 播放声音(特定类型:GSOUND_TYPE)
	playSoundSpecial = function(self, objid, name, type)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:playSound(name, type)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	
	--[[
	MODATTR_MOVE_SPEED = 0, //移动速度
	MODATTR_SWIM_SPEED,     //游泳速度
	MODATTR_JUMP_SPEED,     //往上跳的速度

	MODATTR_ATTACK_PUNCH, //近程攻击别人时加成的百分比
	MODATTR_ATTACK_RANGE, //远程攻击别人时加成的百分比
	MODATTR_ATTACK_EXPLODE, //爆炸攻击别人时加成的百分比
	MODATTR_ATTACK_FIRE,    //火攻击别人时加成的百分比
	MODATTR_ATTACK_POISON,  //毒攻击别人时加成的百分比
	MODATTR_ATTACK_WITHER,  //凋零攻击别人时加成的百分比
	MODATTR_ATTACK_PLAYER,  //攻击玩家时加成的百分比
	MODATTR_ATTACK_UNDEAD,  //攻击亡灵时加成的百分比
	MODATTR_ATTACK_ANIMAL,  //攻击动物别人时加成的百分比

	MODATTR_DAMAGED_PUNCH, //被近程攻击时加成的百分比
	MODATTR_DAMAGED_RANGE, //被远程攻击时加成的百分比
	MODATTR_DAMAGED_EXPLODE, //被爆炸攻击时加成的百分比
	MODATTR_DAMAGED_FIRE,    //被火攻击时加成的百分比
	MODATTR_DAMAGED_POISON,  //被毒攻击时加成的百分比
	MODATTR_DAMAGED_WITHER,  //被凋零攻击时加成的百分比
	MODATTR_DAMAGED_FALLING, //高处掉下伤害加成的百分比

	MODATTR_ARMOR_PUNCH,    //近程护甲加点
	MODATTR_ARMOR_RANGE,    //远程护甲加点
	MODATTR_ARMOR_EXPLODE,  //爆炸护甲加点

	MODATTR_DAMAGE_ABSORB,  //吸收伤害
	MODATTR_CRITICAL_HIT,   //暴击伤害加成
	MODATTR_KNOCK,          //增加攻击别人的击退距离
	MODATTR_KNOCK_RESIST,   //减少击退距离
	MODATTR_KNOCK_RESIST_PROB, //击退概率抵抗值, 0.2表示有20%概率不被击退

	MAX_MOB_MODATTR,
	]]
	addModAttrib = function(self, objid, attrtype, v)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():addModAttrib(attrtype, v);  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end, 
	getModAttrib = function(self, objid, attrtype)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.getLivingAttrib then
			local value = actor:getLivingAttrib():getModAttrib(attrtype);  
			return ErrorCode.OK, value; 
		end
		return ErrorCode.FAILED;
	end,
	-- 清除生物ID为actorid的生物
	clearActorWithId = function(self, actorid, bkill)
		if CurWorld and CurWorld:getActorMgr() then
			bkill = bkill or false
			CurWorld:getActorMgr():clearActorsWithId(actorid, bkill)
			return ErrorCode.OK
		end

		return ErrorCode.FAILED
	end,
	-- 设置生物队伍
	setTeam = function(self, objid, teamid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and self:isMob(objid) == ErrorCode.OK then
			actor:setTeam(teamid)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	-- 获取生物队伍
	getTeam = function(self, objid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and self:isMob(objid) == ErrorCode.OK then
			return ErrorCode.OK, actor:getTeam()
		end

		return ErrorCode.FAILED
	end,
	-- 设置伤害类型
	setAttackType = function(self, objid, attacktype)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			local att = actor:getAttrib()
			if att then
				att:setAttackType(attacktype)
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,
	-- 设置免疫伤害类型 immunetype --> ImmuneAttackType
	setImmuneType = function(self, objid, immunetype, isadd)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			local att = actor:getAttrib()
			if att then
				att:setImmuneType(immunetype, isadd)
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,
	--骑乘或取消骑乘载具
	mountActor = function(self, objid, mountobjid, posindex)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			if actor:mountActor(mountobjid, posindex) then
				return ErrorCode.OK;
			end
		end
		return ErrorCode.FAILED;
	end,
	--设置生物行为属性状态
	setActionAttrState = function(self, objid, actionattr, switch)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			actor:setActionAttrState(actionattr, switch)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,
	--获取生物行为开关
	getActionAttrState = function(self, objid, actionattr)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			local switch = actor:checkActionAttrState(actionattr)
			return ErrorCode.OK, switch
		end
		return ErrorCode.FAILED;
	end,

	--寻路到位置
	tryNavigationToPos = function(self, objid, x, y, z, cancontrol,bshowtip)
		x = x * 100.0 + 50;
		y = y * 100.0
		z = z * 100.0 + 50;
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			actor:tryMoveTo(x, y, z, 1.0, cancontrol,true,bshowtip);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

	--获取物品ID
	getItemId = function(self, objid)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			return ErrorCode.OK, actor:GetItemId()
		end

		return ErrorCode.FAILED
	end,
	--获取掉落物数量
	getDropItemNum = function(self, objid)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			return ErrorCode.OK, actor:getDropItemNum()
		end

		return ErrorCode.FAILED
	end,

	-- 在资源库里随机创建一个生物
	-- return : @1 : ErrorCode.OK
	-- return : @2 : 随机出来的生物ID
	randomActorID = function(self)
		if #self.actorlist == 0 then
			-- 此处获取的是表格数据 无序多次获取
			local num = DefMgr:getMonsterDefNum()
			for i=1,num do
				local def = DefMgr:getMonsterDefByIndex(i-1)
				if def and def.TriggerType >= 1 and def.TriggerType <= 4 then
					table.insert(self.actorlist, def.ID)
				end
			end
		end
		local size = #self.actorlist
		if size > 0 then
			local ss = tostring(os.time() + math.random(90000)):reverse():sub(1, 6)
			math.randomseed(tonumber(ss))
			local idx = math.random(size)
			local actorid = self.actorlist[idx]
			return ErrorCode.OK, actorid
		end
		
		return ErrorCode.FAILED
	end,
	--获取骑乘生物的id
	getRidingActorObjId = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			return ErrorCode.OK, actor:getRidingActorObjId() 
		end

		return ErrorCode.FAILED;
	end,
	
	-- 给actor附加一个速度
	appendSpeed = function(self, objid, vx, vy, vz)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			vx = vx * 100
			vy = vy * 100
			vz = vz * 100
			actor:setMotionChange(vx, vy, vz, true)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 获取actor朝向
	getFaceDirection = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local dirx, diry, dirz = actor:getFaceDir(0, 0, 0)
			return ErrorCode.OK, dirx, diry, dirz
		end
		return ErrorCode.FAILED
	end,

    -- 通过局部坐标方向计算绝对方向
    -- objid : number : 唯一ID
    -- x,y,z : number : 坐标
	calcDirectionByDirection = function(self, objid, vx, vy, vz)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local ret, dirx, diry, dirz = actor:getWorldDirectionByDir(vx, vy, vz)
			if ret then
				return ErrorCode.OK, {x = dirx, y = diry, z = dirz}
			end
		end
		return ErrorCode.FAILED
	end,

    -- 通过局部球坐标方向计算绝对方向
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
	calcDirectionByAngle = function(self, objid, yaw, pitch)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local ret, dirx, diry, dirz = actor:getWorldDirectionByAngle(yaw, pitch, 0, 0, 0)
			if ret then
				return ErrorCode.OK, {x = dirx, y = diry, z = dirz}
			end
		end
		return ErrorCode.FAILED
	end,

    -- 通过局部坐标方向计算绝对正方向(忽略视角仰角)
    -- objid : number : 唯一ID
    -- x,y,z : number : 坐标
	calcDirectionByYawDirection = function(self, objid, vx, vy, vz)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local ret, dirx, diry, dirz = actor:getWorldDirectionByYawDir(vx, vy, vz)
			if ret then
				return ErrorCode.OK, {x = dirx, y = diry, z = dirz}
			end
		end
		return ErrorCode.FAILED
	end,

    -- 通过局部球坐标方向计算绝对正方向(忽略视角仰角)
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
	calcDirectionByYawAngle = function(self, objid, yaw, pitch)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local ret, dirx, diry, dirz = actor:getWorldDirectionByYawAngle(yaw, pitch, 0, 0, 0)
			if ret then
				return ErrorCode.OK, {x = dirx, y = diry, z = dirz}
			end
		end
		return ErrorCode.FAILED
	end,

	-- 获取眼睛高度
    -- objid : number : 唯一ID
	getEyeHeight = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local height = actor:getEyeHeight()
			height = height * 0.01
			return ErrorCode.OK, height
		end
		return ErrorCode.FAILED
	end,

	-- 获取眼睛位置 (取体表位置)
    -- objid : number : 唯一ID
	getEyePosition = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local x,y,z = actor:getPosition(0,0,0)
			local vx,vy,vz = actor:getFaceDir(0, 0, 0)
			local w, h = actor:getBodySize(0,0)
			local height = actor:getEyeHeight()
			local ratio = 1 / math.sqrt(vx * vx + vz * vz) * w
			vx = vx * ratio
			vz = vz * ratio
			x = (x + vx) * 0.01
			y = (y + height) * 0.01
			z = (z + vz) * 0.01
			return ErrorCode.OK, x, y, z
		end
		return ErrorCode.FAILED
	end,

	-- 获取身体尺寸
    -- objid : number : 唯一ID
	getBodySize = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local w, h = actor:getBodySize(0,0)
			w = w * 0.01
			h = h * 0.01
			return ErrorCode.OK, w, h
		end
		return ErrorCode.FAILED
	end,

	-- 播放动作
	-- param : objid : number : 对象ID
	-- param : actid : number : 动作ID
	-- return : ret : number : ErrorCode.OK
	playAct = function(self, objid, actid)
		local rt, actor = self:getActorByObjid(objid)
		if actor and actor.playActForTrigger then
			if actor:playActForTrigger(actid) then
				return ErrorCode.OK
			end
		end
        return ErrorCode.FAILED
	end,

	-- 设置昵称显示
	shownickname = function(self, objid, bshow)
		local ret, actor = self:getActorByObjid(objid)
		if actor then
			-- 发送到客机执行
			local tdata = {
				targetid = objid,
				show = bshow
			}
			local ret = ScriptSupportTask:sendTaskToPlayer(0, SSTASKID.ACTOR_SHOW_NAME, tdata)
			if ret then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED

	end,
	setnickname = function(self, objid, nickname)
		local ret, actor = self:getActorByObjid(objid)
		if actor then
			-- 发送到客机执行
			local tdata = {
				targetid = objid,
				name = nickname
			}
			local ret = ScriptSupportTask:sendTaskToPlayer(0, SSTASKID.ACTOR_SET_NAME, tdata)
			if ret then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED

    end,

	getActorFacade = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local facade = actor:getActorFacade();
			return ErrorCode.OK,facade; 
		end
		return ErrorCode.FAILED;
	end,

	--改变生物外观
    -- objid : number : 唯一ID
    -- modleName : string : role_2
    changeCustomModel = function(self, objid, modleName)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			local unlock = SSMgrShopModel and SSMgrShopModel:checkModelUnlockInMap(modleName) or false
			if not unlock then return ErrorCode.FAILED end
			
			-- 表格禁止类生物模型屏蔽
			local ix = string.find(modleName,'_')
			if not ix then return false end
			local typename = string.sub(modleName,1,ix-1)
			local typeID = tonumber(string.sub(modleName,ix + 1))
			if typename == 'mob' then
				local mobdef = DefMgr:getMonsterDef(typeID)
				if not mobdef or mobdef.ID ~= typeID then
					return ErrorCode.FAILED
				end
				if mobdef.ScriptDisable == 1 then
					return ErrorCode.FAILED
				end
			end
			
			if actor:changeCustomModel(modleName) then
				return ErrorCode.OK;
			end
		end
		return ErrorCode.FAILED;
    end,

	--恢复生物外观
    -- objid : number : 唯一ID
    recoverinitialModel = function(self, objid)
		local rt, actor = self:getActorByObjid(objid)
		if actor then
			if actor:recoverinitialModel() then
				return ErrorCode.OK;
			end
		end
		return ErrorCode.FAILED;
    end,
	

}, class.ServiceBase)
