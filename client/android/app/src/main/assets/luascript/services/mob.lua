if not class then return end 
-- 怪物
return class.define('Mob', {
	
	-- 生物属性枚举(跟开发者端保持一致)
	CREATUREATTR = {
		MAX_HP = 1, -- 最大生命值
		CUR_HP = 2, -- 当前生命值
		HP_RECOVER = 3, -- 生命恢复
		MAX_HUNGER = 5, -- 最大饥饿值 这期不做
		CUR_HUNGER = 6, -- 当前饥饿值
		MAX_OXYGEN = 7, -- 最大氧气值 这期不做
		CUR_OXYGEN = 8, -- 当前氧气值
		RECOVER_OXYGEN = 9, -- 氧气恢复速度 这期不做
		WALK_SPEED = 10, -- 移动速度
		RUN_SPEED = 11, -- 奔跑速度
		SWIN_SPEED = 13, -- 游泳速度
		JUMP_POWER = 14, -- 跳跃力
		WEIGHT = 15, -- 重量
		DODGE = 16, -- 闪避率
		ATK_MELEE = 17, -- 近战攻击
		ATK_REMOTE = 18, -- 远程攻击
		DEF_MELEE = 19, -- 近战防御
		DEF_REMOTE = 20, -- 远程防御
		DIMENSION = 21, -- 模型大小

		--{{ 被策划删减的条目，暂时可以不处理
		LEVEL = 23, -- 等级
		DEF_CHAOS = 24, -- 混乱防御
		PACK_SIZE = 25, -- 背包空间
		--}}

		-- 设置属性
		ENABLE_MOVE = 1, -- 可移动
		ENABLE_ATTACK = 32, -- 可攻击
		ENABLE_BEATTACKED = 64, -- 可被攻击
		ENABLE_BEKILLED = 128, -- 可被杀死
		ENABLE_PICKUP = 256, -- 可拾取道具
		ENABLE_DEATHDROPITEM = 512, -- 死亡掉落
	},

	--{{{ 内部函数
	getActorByObjid = function(self, objid)
		local actor
		if not objid or objid == 0 then
			actor = CurMainPlayer
		else
			if CurWorld then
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

	isAdult = function (self, objid)
			if CurWorld then
				local actor = CurWorld:getActorMgr():findMobByWID(objid);
				if actor then
					local ret = actor:isAdult()
					if ret then
						return ErrorCode.OK
					end
				end
			end
			return ErrorCode.FAILED;
	end, 
	 
	setOxygenNeed = function (self, objid, v)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid);
			if actor then
				actor:setOxygenNeed(v);  
				return ErrorCode.OK; 
			end
		end
		return ErrorCode.FAILED;
	end,

	getTamedOwnerID = function (self, objid)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid);
			if actor then
				local uin = actor:getTamedOwnerID(); 
				return ErrorCode.OK, uin; 
			end
		end
		return ErrorCode.FAILED;
	end,
	
	setPanic = function (self, objid, v)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid);
			if actor then
				actor:setPanic(v);  
				return ErrorCode.OK; 
			end
		end
		return ErrorCode.FAILED;
	end,
	
	setAIActive = function (self, objid, v)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid);
			if actor then
				actor:setAIActive(v);  
				return ErrorCode.OK; 
			end
		end
		return ErrorCode.FAILED;
	end,

	-- 获取生物类型ID，actorid
	getActorID = function(self, objid)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid);
			if actor then
				local actorid = actor:getDefID()
				return ErrorCode.OK, actorid
			end
		end
		return ErrorCode.FAILED;
	end,

	-- 获取生物类型名称
	getActorName = function(self, objid)
		local ret, actorid = self:getActorID(objid)
		if ret ~= ErrorCode.OK then
			return ret
		end

		local mobdef = DefMgr:getMonsterDef(actorid)
		if mobdef then
			local name = mobdef.Name
			return ErrorCode.OK, name
		end
		return ErrorCode.FAILED
	end,

	--获取生物属性
	getAtt = function(self, objid, atttype)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			local att = actor:getAttrib()

			if atttype == self.CREATUREATTR.MAX_HP then -- 最大生命值
				return ret, att:getMaxHP()
			elseif atttype == self.CREATUREATTR.CUR_HP then -- 当前生命值
				return ret, att:getHP()
			elseif atttype == self.CREATUREATTR.HP_RECOVER then -- HP恢复
				return ret, att:getHPRecover()
			elseif atttype == self.CREATUREATTR.WALK_SPEED then -- 移动速度
				return ret, att:getSpeedAtt(Actor_Walk_Speed)
			elseif atttype == self.CREATUREATTR.RUN_SPEED then -- 奔跑速度
				return ret, att:getSpeedAtt(Actor_Walk_Speed)
			elseif atttype == self.CREATUREATTR.SWIN_SPEED then -- 游泳速度
				return ret, att:getSpeedAtt(Actor_Swim_Speed)
			elseif atttype == self.CREATUREATTR.JUMP_POWER then -- 跳跃力
				return ret, att:getSpeedAtt(Actor_Jump_Speed)
			elseif atttype == self.CREATUREATTR.WEIGHT then -- 重量
				return ret, actor:getMass()
			elseif atttype == self.CREATUREATTR.DODGE then -- 闪避率
				return ret, actor:getAiInvulnerableProb()
			elseif atttype == self.CREATUREATTR.DIMENSION then -- 模型大小
				return ret, actor:getCustomScale()
			elseif CurWorld then
				actor = CurWorld:getActorMgr():findMobByWID(objid)
				if actor and actor:getMobAttrib() then
					local attmob = actor:getMobAttrib()
					if atttype == self.CREATUREATTR.MAX_HUNGER then -- 最大饥饿度
						return ret, attmob:getMaxFood()
					elseif atttype == self.CREATUREATTR.CUR_HUNGER then -- 当前饥饿度
						return ret, attmob:getFood()
					elseif atttype == self.CREATUREATTR.MAX_OXYGEN then -- 最大氧气值
						return ret, attmob:getMaxOxygen()
					elseif atttype == self.CREATUREATTR.CUR_OXYGEN then-- 当前氧气值
						return ret, attmob:getOxygen()
					elseif atttype == self.CREATUREATTR.ATK_MELEE then -- 近战攻击
						return ret, attmob:getAttackBaseLua(0)
					elseif atttype == self.CREATUREATTR.ATK_REMOTE then -- 远程攻击
						return ret, attmob:getAttackBaseLua(1)
					elseif atttype == self.CREATUREATTR.DEF_MELEE then -- 近战防御
						return ret, attmob:getArmorBaseLua(0)
					elseif atttype == self.CREATUREATTR.DEF_REMOTE then -- 远程防御
						return ret, attmob:getArmorBaseLua(1)
					end
				end
			end
		end

		return ErrorCode.FAILED
	end,

	--设置生物属性
	setAtt = function(self, objid, val, atttype)
		local ret, actor = self:getActorByObjid(objid)
		if ret == ErrorCode.OK and actor then
			local att = actor:getAttrib()

			if atttype == self.CREATUREATTR.MAX_HP then -- 最大生命值
				val = math.max(val, 0)
				att:setMaxHP(val)
				return ret
			elseif atttype == self.CREATUREATTR.CUR_HP then -- 当前生命值
				val = math.max(val, 0)
				att:setHP(val)
				return ret
			elseif atttype == self.CREATUREATTR.HP_RECOVER then -- HP恢复
				val = math.max(val, 0)
				att:setHPRecover(val)
				return ret
			-- elseif atttype == self.CREATUREATTR.MAX_HUNGER then -- 最大饥饿度
			-- elseif atttype == self.CREATUREATTR.MAX_OXYGEN then -- 最大氧气值
			-- 	return ret
			elseif atttype == self.CREATUREATTR.WALK_SPEED then -- 移动速度
				att:setSpeedAtt(Actor_Walk_Speed, val)
				return ret
			elseif atttype == self.CREATUREATTR.RUN_SPEED then -- 奔跑速度
				return ret
			elseif atttype == self.CREATUREATTR.SWIN_SPEED then -- 游泳速度
				att:setSpeedAtt(Actor_Swim_Speed, val)
				return ret
			elseif atttype == self.CREATUREATTR.JUMP_POWER then -- 跳跃力
				att:setSpeedAtt(Actor_Jump_Speed, val)
				return ret
			-- elseif atttype == self.CREATUREATTR.WEIGHT then -- 重量
			-- 	-- actor:setMass(val)
			-- 	return ret
			elseif atttype == self.CREATUREATTR.DODGE then -- 闪避率
				actor:setDodge(val)
				return ret
			elseif atttype == self.CREATUREATTR.DIMENSION then -- 模型大小
				if val <= 0 then return ErrorCode.FAILED end
				actor:setCustomScale(val)
				actor:updateScale()
				return ret
			elseif CurWorld then
				actor = CurWorld:getActorMgr():findMobByWID(objid)
				if actor and actor:getMobAttrib() then
					local attmob = actor:getMobAttrib()
					if atttype == self.CREATUREATTR.CUR_HUNGER then -- 当前饥饿度
						val = math.max(val, 0)
						attmob:setFood(val)
						return ret
					elseif atttype == self.CREATUREATTR.CUR_OXYGEN then-- 当前氧气值
						val = math.max(val, 0)
						attmob:setOxygen(val)
						return ret
					elseif atttype == self.CREATUREATTR.ATK_MELEE then -- 近战攻击
						attmob:setAttackBaseLua(0, val)
						return ret
					elseif atttype == self.CREATUREATTR.ATK_REMOTE then -- 远程攻击
						attmob:setAttackBaseLua(1, val)
						return ret
					elseif atttype == self.CREATUREATTR.DEF_MELEE then -- 近战防御
						attmob:setArmorBaseLua(0, val)
						return ret
					elseif atttype == self.CREATUREATTR.DEF_REMOTE then -- 远程防御
						attmob:setArmorBaseLua(1, val)
						return ret
					end
				end
			end
		end

		return ErrorCode.FAILED
	end,

	--[==[ 定义提供给开发者接口的AI
	-- 近战
	attackMelee = function(self, objid, priority)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid)
			if actor then
				actor:addAiTaskAtk(priority, 0, false, 1.0)
			end
		end
	end,

	-- 远程、抛射道具
	attackRemote = function(self, objid, priority)
		if CurWorld then
			local actor = CurWorld:getActorMgr():findMobByWID(objid)
			if actor then
				actor:addAiTaskProjectileAttack(priority, 1.0, 80, 60, 1500,15050,1,0,1)
			end
		end
	end,
	--]==]

}, class.ServiceBase)
