if not class then return end
-- player
return class.define('Player', {

	-- 玩家属性枚举(跟开发者端保持一致)
	PLAYERATTR = {
		MAX_HP = 1, -- 最大生命值
		CUR_HP = 2, -- 当前生命值
		HP_RECOVER = 3, -- 生命恢复
		LIFE_NUM = 4, -- 生命数
		MAX_HUNGER = 5, -- 最大饥饿值
		CUR_HUNGER = 6, -- 当前饥饿值
		MAX_OXYGEN = 7, -- 最大氧气值
		CUR_OXYGEN = 8, -- 当前氧气值
		RECOVER_OXYGEN = 9, -- 氧气恢复速度
		WALK_SPEED = 10, -- 移动速度
		RUN_SPEED = 11, -- 奔跑速度
		SNEAK_SPEED = 12, -- 潜行速度
		SWIN_SPEED = 13, -- 游泳速度
		JUMP_POWER = 14, -- 跳跃力
		DODGE = 16, -- 闪避率
		ATK_MELEE = 17, -- 近战攻击
		ATK_REMOTE = 18, -- 远程攻击
		DEF_MELEE = 19, -- 近战防御
		DEF_REMOTE = 20, -- 远程防御
		DIMENSION = 21, -- 大小
		SCORE = 22, -- 分数
		LEVEL = 23, -- (星星数)等级
	
		--{{ 被策划删减的条目，暂时可以不处理
		WEIGHT = 15, -- 重量
		DEF_CHAOS = 24, -- 混乱防御
		PACK_SIZE = 25, -- 背包空间
		--}}

		CUR_LEVELEXP = 26, --当前经验
		CUR_LEVEL = 27, --当前等级
		
		-- 设置属性
		ENABLE_MOVE = 1, -- 可移动
		ENABLE_PLACEBLOCK = 2, -- 可摆放方块
		ENABLE_OPERATEBLOCK = 4, -- 可操作方块
		ENABLE_DESTROYBLOCK = 8, -- 可破坏方块
		ENABLE_USEITEM = 16, -- 可使用道具
		ENABLE_ATTACK = 32, -- 可攻击
		ENABLE_BEATTACKED = 64, -- 可被攻击
		ENABLE_BEKILLED = 128, -- 可被杀死
		ENABLE_PICKUP = 256, -- 可拾取道具
		ENABLE_DEATHDROPITEM = 512, -- 死亡掉落
		ENABLE_VEHICLEAUTOFORWARD = 1024, -- 载具自动前行
	},

    constructor = function(self)
        --{{{
        --}}}
    end,

	--{{{ 内部函数
	getPlayerByUin = function(self, objid)
		local player
		if not objid or objid == 0 then
			player = CurMainPlayer
		else
			if WorldMgr and WorldMgr.getPlayerByUin then
				player = WorldMgr:getPlayerByUin(objid)
			elseif CurWorld then
				player = CurWorld:getActorMgr():findPlayerByUin(objid)
			end
		end
		if player then
			return ErrorCode.OK, player
		else
			return ErrorCode.FAILED
		end
	end,

	--}}}

	-- 获取房主uin
	getHostUin = function(self)
		if ClientCurGame and ClientCurGame.getHostUin then
			local uin = ClientCurGame:getHostUin()
			return ErrorCode.OK, uin
		end
		return ErrorCode.FAILED
	end,

	getGameResults = function(self, objid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getGameResults();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,		
	
	-- 移除玩家 result 为2 游戏结束
	setGameResults = function(self, objid, result)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setGameResults(result);
			-- 如果有队伍要同步队伍的result
			local teamid = player:getTeam()
			if teamid and teamid > 0 then
			 	if ClientCurGame then 
            		ClientCurGame:setTeamResults(teamid, result)
            	end
           	end
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,	
	
	getGameScore = function(self, objid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local score = player:getGameScore();
			return ErrorCode.OK, score; 
		end
		return ErrorCode.FAILED;
	end,
	setGameScore = function(self, objid, score)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setGameScore(score);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

	getGameRanking = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getGameRanking();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,
	
	setGameRanking = function(self, objid, rank)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setGameRanking(rank);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,	

	-- 先前走distance格（distance为负表示向后）
	walkForward = function(self, objid, distance, exid)
		exid = exid or 0 -- 扩充ID
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:walkForward(distance, exid)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	-- 先右走distance格（distance为负表示向左）
	walkStrafing = function(self, objid, distance, exid)
		exid = exid or 0 -- 扩充ID
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:walkStrafing(distance, exid)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 锁定镜头，先前走distance格（distance为负表示向后）
	walkUp = function(self, objid, distance, exid)
		exid = exid or 0 -- 扩充ID
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:walkUp(distance, exid)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	-- 锁定镜头，先右走distance格（distance为负表示向左）
	walkRight = function(self, objid, distance, exid)
		exid = exid or 0 -- 扩充ID
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:walkRight(distance, exid)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	-- 锁定镜头，沿Y轴向上走distance格（distance为负表示向下）
	walkAlongY = function(self, objid, distance, exid)
		exid = exid or 0 -- 扩充ID
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:walkAlongY(distance, exid)
			return ErrorCode.OK
		end	
		return ErrorCode.FAILED
	end,
	gainItems = function(self, objid, itemid, num, prioritytype)

        local def = DefMgr:getItemDef(itemid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

		local rt, player = self:getPlayerByUin(objid)
		if player then
			local addnum = player:gainItems(itemid, num, prioritytype);
			if addnum >= 0 then
				return ErrorCode.OK, addnum
			end
		end
		return ErrorCode.FAILED;
	end,

	teleportHome = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:teleportHome();
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,	

	getCurToolID = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getCurToolID();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,

	getNickname = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local name = player:getNickname();
			return ErrorCode.OK, name; 
		end
		return ErrorCode.FAILED;
	end,
	
	removeBackpackItem = function(self, objid, itemid, num)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:removeBackpackItem(itemid, num);
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,
	
	getDieTimes = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getDieTimes();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,
	
	getLeftLifeNum = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getLeftLifeNum();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,
	
	setTeam = function(self, objid, teamid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setTeam(teamid)
			return ErrorCode.OK
		end
		--[[if CurWorld then
			local player = CurWorld:getActorMgr():findPlayerByUin(objid);
			if player then
				player:setTeam(teamid)
				return ErrorCode.OK
			end
		elseif ClientMgr and ClientMgr.getHostPlayer then
			-- 游戏没有创建的时候，CurWorld不存在
			local player = ClientMgr:getHostPlayer()
			if player then
				player:setTeam(teamid)
				return ErrorCode.OK
			end
		end]]
		return ErrorCode.FAILED
	end,
	
	getTeam = function(self, objid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		local rt, player = self:getPlayerByUin(objid)
		if player then
			local ret = player:getTeam();
			return ErrorCode.OK, ret; 
		end
		return ErrorCode.FAILED;
	end,

	-- 是否是本地玩家
	isMainPlayer = function(self, objid)
		if CurMainPlayer ~= nil then
			if CurMainPlayer:getUin() == objid then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,

	-- 获取本地玩家的uin
	getMainPlayerUin = function()
		if CurMainPlayer ~= nil then
			local uin = CurMainPlayer:getUin()
			return ErrorCode.OK, uin
		end
		return ErrorCode.FAILED
	end,

	--for minicode
	setMainPlayerUin = function(self, uin, token, sign)
		if not ClientMgr or not ClientMgr:isEducationLiteGame() then
			return ErrorCode.FAILED;
		end
	
		local conn = _G.container.conn
		conn.authed = true
		conn.token = token
		conn.sign = sign
		reset_login_sign();
		get_login_sign();    -- 这个函数里会设置 g_login_sign, g_login_s2t, g_login_pure_s2t
		if CurMainPlayer ~= nil then
			CurMainPlayer:setUin(uin);
		end
		
		-- 所有错误码都不打印消息在游戏窗口上
		--if not _G.minicode_do_not_show_errorcode_set then
			--_G.minicode_do_not_show_errorcode_set = true;
			--ShowGameTips = function(text, type, itemId, num, bNoLimit) end;
		--end
		threadpool:work(function()
				if _G.minicode_requestEnterGame2New_once or AccountManager:requestEnterGame2New() then  
					_G.minicode_requestEnterGame2New_once = true;
					local code, extraArcvNum = AccountManager:setAccountAuth_MiniCode(uin, token);
					-- 不管成功与否都用minicode获取的认证信息
					conn.authed = true
					conn.token = token
					conn.sign = sign
					reset_login_sign();
					get_login_sign();    -- 这个函数里会设置 g_login_sign, g_login_s2t, g_login_pure_s2t
					if CurMainPlayer ~= nil then
						CurMainPlayer:setUin(uin);
					end
					if MCodeMgr then
						local tExtraArcvNumInfo = {0, uin, extraArcvNum};
						MCodeMgr:miniCodeCallBack(-17, JSON:encode(tExtraArcvNumInfo));
					end
					if code == ErrorCode.OK then
						-- 处理获得的道具解锁信息
						local tNeedCheckItemIdS = {
						419, 420, 424, 427, 428, 429, 539, 551, 552, 553,
						554, 854, 855, 856, 857, 858, 859, 860, 861, 862,
						863, 864, 865, 866, 867, 868, 869, 870, 871, 872, 873
					  , 874, 875, 876, 877, 881, 883, 884, 885, 886, 888
					  , 890, 892, 893, 894, 895, 896, 897, 898, 899, 900
					  , 926, 927, 928, 929, 931, 933, 934, 935, 936, 940
					  , 941, 942, 943, 945, 946, 947, 948, 949, 960, 961
					  , 962, 963, 964, 965, 966, 967, 968, 969, 970, 971
					  , 972, 973, 974, 975, 976, 977, 978, 979,1104,1105
					  ,1106,1107,1108,1109,1110,1111,1112,1113,1114,1115
					  ,1116,1117,1118,1119,1120,1136,1137,1060,1101,1102,1103,13609,13610,13611};
					
						local tUnlocked = {0, uin}		-- 0表示成功，uin, 后面接上已经解锁的itemid							
						for i = 1, #tNeedCheckItemIdS do
							local itemDef = DefMgr:getItemDef(tNeedCheckItemIdS[i]);
							if itemDef and itemDef.UnlockFlag > 0 then
								if AccountManager:getAccountData():isItemUnlock(itemDef.UnlockFlag) then
									local unlockedId = tNeedCheckItemIdS[i];
									if unlockedId > 10000 then
										unlockedId = unlockedId - 10000;
									end
									tUnlocked[#tUnlocked + 1] = unlockedId;
								end
							end
						end
						if MCodeMgr then
							MCodeMgr:miniCodeCallBack(-16, JSON:encode(tUnlocked));
						end
					end
				end
			end
		);
		
		return ErrorCode.OK
	end,
	--for minicode
	setRoleInfoForEducationMap = function(self, modle, nickname, skinid, uin, wid)	
		LuaInterface:setRoleInfoForEducationMap(modle, nickname, skinid, uin, wid)
		return ErrorCode.OK
	end,

	--设置玩家饱食度
	getFoodLevel = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player and player.getPlayerAttrib then
			local value = player:getPlayerAttrib():getFoodLevel();  
			return ErrorCode.OK, value; 
		end
		return ErrorCode.FAILED;
	end,
	--设置玩家饱食度
	setFoodLevel = function(self, objid, foodLevel)
		local rt, player = self:getPlayerByUin(objid)
		if player and player.getPlayerAttrib then
			player:getPlayerAttrib():setFoodLevel(foodLevel);  
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,
	--获取玩家当前快捷栏
	getCurShotcut = function(self, objid)
		local rt, player = self:getPlayerByUin(objid)
		if player and player.getPlayerAttrib then
			local scutIdx = player:getPlayerAttrib():getCurShotcut();  
			return ErrorCode.OK, scutIdx;
		end
		return ErrorCode.FAILED, 0;
	end,
	--设置玩家的道具消耗
	onCurToolUsed = function(self, objid, num)
		local rt, player = self:getPlayerByUin(objid)
		if player and player.getPlayerAttrib then
			player:getPlayerAttrib():onCurToolUsed(num);  
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,
	--设置CD
	setSkillCD = function(self, objid, itemid, cd)
		if not cd then
			-- 使用默认值
			local toolDef = DefMgr:getToolDef(itemid)
			if not toolDef then
				return ErrorCode.FAILED
			end

			cd = toolDef.SkillCD
		end

		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setSkillCD(itemid, cd)
			player:syncSkillCD(itemid, cd)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,
	--复活玩家到指定点
	reviveToPos = function(self, objid, x, y, z)
		x = x * 100.0 + 50;
		y = y * 100.0
		z = z * 100.0 + 50;
		local rt, player = self:getPlayerByUin(objid)
		if player then
			if player:revive(0, x, y, z) then
				return ErrorCode.OK;
			else
				return ErrorCode.FAILED;
			end
		end
		return ErrorCode.FAILED;
	end,
	--改变玩家复活点位置
	setRevivePoint = function(self, objid, x, y, z)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setRevivePoint(x, y, z)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,

	--登上、脱离载具
	mountActor = function(self, playerid, objid, posindex)
		--print("server:mountActor:111: playerid = ", playerid, ", objid = ", objid);
		local rt, player = self:getPlayerByUin(playerid);
		if player then
			player:mountActorForTrigger(objid, posindex);
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
    end,

	-- 播放动作
	-- param : objid : number : 对象ID
	-- param : actid : number : 动作ID
	-- return : ret : number : ErrorCode.OK
	playAct = function(self, objid, actid)
		local tdata = {
			objid = objid,
			actid = actid,
		}
		return ScriptSupportTask:sendTaskToPlayer(objid, SSTASKID.PLAYER_PLAY_ACT, tdata)
	end,

	notifyGameInfo2Self = function(self, objid, info)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:notifyGameInfo2Self(1, 0, 0, info)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,

	useItem = function(self, objid, itemid, status, onshift)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			if player:useItem(itemid, status, onshift) then
				return ErrorCode.OK;
			end
		end
		return ErrorCode.FAILED;
	end,

	rotateCamera = function(self, objid, yaw, pitch)
		local rt, player = self:getPlayerByUin(objid)
		yaw = tonumber(yaw)
		pitch = tonumber(pitch)
		if player and yaw and pitch then
			player:rotateCamera(yaw, pitch)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,

	changeViewMode = function(self, objid, viewmodel, islock)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:changeViewMode(viewmodel, islock)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,

	setActionAttrState = function(self, objid, actionattr, switch)
		local rt, player = self:getPlayerByUin(objid)
		if player then
			player:setActionAttrState(actionattr, switch)
			return ErrorCode.OK;
		end
		return ErrorCode.FAILED;
	end,

	checkActionAttrState = function(self, objid, actionattr)
		local ret, player = self:getPlayerByUin(objid)
		if player then
			if player:checkActionAttrState(actionattr) then
				return ErrorCode.OK
			end
		end

		return ErrorCode.FAILED
	end,

	--玩家是否装备了某个装备
	isEquipByResID = function(self, objid, resid)
		local ret, player = self:getPlayerByUin(objid)
		if player and player.isEquipByResID then
			if player:isEquipByResID(resid) then
				return ErrorCode.OK
			end
		end

		return ErrorCode.FAILED
	end,

	--获取玩家属性
	getAtt = function(self, objid, atttype)
		local ret, player = self:getPlayerByUin(objid)
		if ret == ErrorCode.OK and player then
			local att = player:getAttrib()

			if atttype == self.PLAYERATTR.MAX_HP then -- 最大生命值
				return ret, att:getMaxHP()
			elseif atttype == self.PLAYERATTR.CUR_HP then -- 当前生命值
				return ret, att:getHP()
			elseif atttype == self.PLAYERATTR.HP_RECOVER then -- HP恢复
				return ret, att:getHPRecover()
				--[[
			elseif atttype == self.PLAYERATTR.MAX_HUNGER then -- 最大饥饿度
				local attmob = player:getMobAttrib()
				if attmob then
					return ret, attmob:getMaxFood()
				end
				]]
			elseif atttype == self.PLAYERATTR.CUR_HUNGER then -- 当前饥饿度
				local playerAtt = player:getPlayerAttrib()
                if playerAtt then
					return ret, playerAtt:getFoodLevel()
				end
				--[[
			elseif atttype == self.PLAYERATTR.MAX_OXYGEN then -- 最大氧气值
				local attliving = player:getLivingAttrib()
				if attliving then
					return ret, attliving:getMaxOxygen()
				end
				]]
			elseif atttype == self.PLAYERATTR.CUR_OXYGEN then-- 当前氧气值
				local livingAtt = player:getLivingAttrib()
				if livingAtt then
					return ret, livingAtt:getOxygen()
				end
			elseif atttype == self.PLAYERATTR.WALK_SPEED then -- 移动速度
				return ret, att:getSpeedAtt(Actor_Walk_Speed)
			elseif atttype == self.PLAYERATTR.RUN_SPEED then -- 奔跑速度
				return ret, att:getSpeedAtt(Actor_Run_Speed)
			elseif atttype == self.PLAYERATTR.SWIN_SPEED then -- 游泳速度
				return ret, att:getSpeedAtt(Actor_Swim_Speed)
			elseif atttype == self.PLAYERATTR.JUMP_POWER then -- 跳跃力
				return ret, att:getSpeedAtt(Actor_Jump_Speed)
				elseif atttype == self.PLAYERATTR.SNEAK_SPEED then -- 潜行速度
				return ret, att:getSpeedAtt(Actor_Sneak_Speed)
			elseif atttype == self.PLAYERATTR.DODGE then -- 闪避率
				return ret, player:getAiInvulnerableProb()
			elseif atttype == self.PLAYERATTR.ATK_MELEE then -- 近战攻击
				local livingAtt = player:getLivingAttrib()
				if livingAtt then
					return ret, livingAtt:getAttackBaseLua(0)
				end
			elseif atttype == self.PLAYERATTR.ATK_REMOTE then -- 远程攻击
				local livingAtt = player:getLivingAttrib()
				if livingAtt then
					return ret, livingAtt:getAttackBaseLua(1)
				end
			elseif atttype == self.PLAYERATTR.DEF_MELEE then -- 近战防御
				local livingAtt = player:getLivingAttrib()
				if livingAtt then
					return ret, livingAtt:getArmorBaseLua(0)
				end
			elseif atttype == self.PLAYERATTR.DEF_REMOTE then -- 远程防御
				local livingAtt = player:getLivingAttrib()
				if livingAtt then
					return ret, livingAtt:getArmorBaseLua(1)
				end
			elseif atttype == self.PLAYERATTR.LEVEL then -- 星星数
				local playerAtt = player:getPlayerAttrib()
                if playerAtt then
					return ret, math.ceil(playerAtt:getExp()/100)
				end
			elseif atttype == self.PLAYERATTR.DIMENSION then -- 模型大小
            	return ret, player:getCustomScale()
            elseif atttype == self.PLAYERATTR.SCORE then
            	return ret, self:getGameScore(objid)
			elseif atttype == self.PLAYERATTR.CUR_LEVELEXP then	--当前经验
            	local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                	return ret, playerAtt:getCurLevelExp();
				end
			elseif atttype == self.PLAYERATTR.CUR_LEVEL then	--当前等级
            	local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                	return ret, playerAtt:getCurLevel();
				end
			end
		end

		return ErrorCode.FAILED
	end,

	--设置玩家属性
    setAtt = function(self, objid, val, atttype)
        local ret, player = self:getPlayerByUin(objid)
		if player then
            local att = player:getAttrib()
            if not att then return ErrorCode.FAILED end

			if atttype == self.PLAYERATTR.MAX_HP then -- 最大生命值
				val = math.max(val, 0)
                att:setMaxHP(val)
                return ret
			elseif atttype == self.PLAYERATTR.CUR_HP then -- 当前生命值
				val = math.max(val, 0)
				--att:setHP(val)
				att:setHpForTrigger(val);
                return ret
            elseif atttype == self.PLAYERATTR.HP_RECOVER then -- HP恢复
				val = math.max(val, 0)
                att:setHPRecover(val)
                return ret
                --[[
            elseif atttype == self.PLAYERATTR.MAX_HUNGER then -- 最大饥饿度
            	return ret
            	]]
            elseif atttype == self.PLAYERATTR.CUR_HUNGER then -- 当前饥饿度
				val = math.max(val, 0)
                local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                    playerAtt:setFoodLevel(val)
                    return ret
                end
                --[[
            elseif atttype == self.PLAYERATTR.MAX_OXYGEN then -- 最大氧气值
                return ret
                ]]
            elseif atttype == self.PLAYERATTR.CUR_OXYGEN then-- 当前氧气值
				val = math.max(val, 0)
                local livingAtt = player:getLivingAttrib()
                if livingAtt then
                    livingAtt:setOxygen(val)
                    return ret
                end
            elseif atttype == self.PLAYERATTR.WALK_SPEED then -- 移动速度
                att:setSpeedAtt(Actor_Walk_Speed, val)
                return ret
            elseif atttype == self.PLAYERATTR.RUN_SPEED then -- 奔跑速度
            	att:setSpeedAtt(Actor_Run_Speed, val)
                return ret
            elseif atttype == self.PLAYERATTR.SWIN_SPEED then -- 游泳速度
                att:setSpeedAtt(Actor_Swim_Speed, val)
                return ret
            elseif atttype == self.PLAYERATTR.JUMP_POWER then -- 跳跃力
                att:setSpeedAtt(Actor_Jump_Speed, val)
                return ret
            elseif atttype == self.PLAYERATTR.SNEAK_SPEED then -- 潜行速度
                att:setSpeedAtt(Actor_Sneak_Speed, val)
                return ret
            elseif atttype == self.PLAYERATTR.DODGE then -- 闪避率
                player:setDodge(val)
                return ret
            elseif atttype == self.PLAYERATTR.ATK_MELEE then -- 近战攻击
            	local livingAtt = player:getLivingAttrib()
                if livingAtt then
                	livingAtt:setAttackBaseLua(0, val)
                	return ret
                end
            elseif atttype == self.PLAYERATTR.ATK_REMOTE then -- 远程攻击
            	local livingAtt = player:getLivingAttrib()
                if livingAtt then
                	livingAtt:setAttackBaseLua(1, val)
                	return ret
                end
            elseif atttype == self.PLAYERATTR.DEF_MELEE then -- 近战防御
            	local livingAtt = player:getLivingAttrib()
                if livingAtt then
                	livingAtt:setArmorBaseLua(0, val)
                	return ret
                end
            elseif atttype == self.PLAYERATTR.DEF_REMOTE then -- 远程防御
            	local livingAtt = player:getLivingAttrib()
                if livingAtt then
                	livingAtt:setArmorBaseLua(1, val)
                	return ret
                end
            elseif atttype == self.PLAYERATTR.LEVEL then -- 星星数
				if val < 0 then return ErrorCode.FAILED end
				local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                	playerAtt:setExp(val*100)
					return ret
				end
			elseif atttype == self.PLAYERATTR.DIMENSION then -- 模型大小
				if val <= 0 then return ErrorCode.FAILED end
				player:setCustomScale(val)
            	player:syncCustomScale() --设置主客机同步
				return ret;
			elseif atttype == self.PLAYERATTR.SCORE then
				if val < 0 then return ErrorCode.FAILED end
            	self:setGameScore(objid, val)
            	return ret
            elseif atttype == self.PLAYERATTR.CUR_LEVELEXP then	--设置当前等级经验
				if val < 0 then return ErrorCode.FAILED end
            	local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                	playerAtt:setCurLevelExp(val)
					return ret
				end
            elseif atttype == self.PLAYERATTR.CUR_LEVEL then	--设置当前等级
				if val < 0 then return ErrorCode.FAILED end
            	local playerAtt = player:getPlayerAttrib()
                if playerAtt then
                	playerAtt:setCurLevel(val)
					return ret
				end
            end
        end

        return ErrorCode.FAILED
    end,

    -- 设置Playre位置-带物理位置
	setPosition = function(self, objid, x, y, z)
		local ret, player = self:getPlayerByUin(objid)
		if not player then return ErrorCode.FAILED end

		x = x and x * 100.0
		y = y and y * 100.0
		z = z and z * 100.0
		if not x or not y or not z then
			local srcx, srcy, srcz = player:getPosition(0,0,0)
			x = x or srcx
			y = y or srcy
			z = z or srcz
		end

		if CurWorld and player.gotoPosEx then
			player:gotoPosEx(CurWorld, x, y, z)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	--获取准星位置
	getAimPos = function(self, objid) 
		local ret, player = self:getPlayerByUin(objid)
		if player then
			local ret, x, y, z = player:getAimPos(0, 0, 0);
			if ret then
				x, y, z = x * 0.01, y * 0.01, z * 0.01
				return ErrorCode.OK, x, y, z
			end
		end

		return ErrorCode.FAILED
	end,

	--设置玩家道具设置属性 PLAYERATTR.ITEM_DISABLE_THROW
	setItemAttAction = function(self, objid, itemid, atttype, switch) 
		local ret, player = self:getPlayerByUin(objid)
		if player then
			local playerAtt = player:getPlayerAttrib()
			if playerAtt then
				playerAtt:setItemAttAction(itemid, atttype, switch)
				return ErrorCode.OK
			end
		end

		return ErrorCode.FAILED
	end,

	-- 通过音乐ID获取路径名
    getMusicPathById = function(self, soundId)
        if not soundId then return ErrorCode.FAILED end
        if DefMgr and DefMgr.getSoundDef then 
            local soundDef = DefMgr:getSoundDef(soundId);
            if soundDef then
                local path = soundDef.SoundPath
                local name = string.gsub(path, '%.', '/')
                return ErrorCode.OK, 'sounds/'..name..'.ogg'
            end
        end

        return ErrorCode.FAILED
    end,

	--播放指定玩家身上的指定音乐
	playMusic = function(self, objid, musicId, volume, pitch, isLoop)
		local ret, player = self:getPlayerByUin(objid)
		local ret, fpath = self:getMusicPathById(musicId)
		if player and fpath then
			volume = tonumber(volume)*0.01
			player:playMusicByTrigger(fpath, volume, pitch, isLoop)
			return ErrorCode.OK
		end

		return ErrorCode.FAILED
	end,
	
	--停止播放指定玩家身上的音乐
	stopMusic = function(self, objid, musicId)
		local ret, player = self:getPlayerByUin(objid)
		local ret, fpath = self:getMusicPathById(musicId)
		if player and fpath then
			player:stopMusicByTrigger(fpath)
			return ErrorCode.OK
		end

		return ErrorCode.FAILED
	end,

    --设置玩家胜利
    setGameWin = function(self, objid)
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
		if WorldMgr then --同时结束游戏
			GameMakerMgr = WorldMgr:getGameMakerManager()
		   	if GameMakerMgr and GameMakerMgr.doGameEnd ~= nil then
				local ret = GameMakerMgr:doGameEndWithWinner(objid)
				if ret then return ErrorCode.OK end
		   	end
		end
        return ErrorCode.FAILED
    end,

    --打开开发者商店
	openDevStore = function(self, objid)

		local worldDesc = AccountManager:getCurWorldDesc()
		-- 以仅供学习模板的新地图屏蔽广告播放
	   if worldDesc and worldDesc.TempType and worldDesc.TempType == 1 and (worldDesc.gwid > 0 or worldDesc.pwid > 0) then
		   self:notifyGameInfo2Self(objid,GetS(34434))
		   return ErrorCode.FAILED
	   end

		ScriptSupportFunc:checkRealOwnerIsDeveloperCallback(function(cobjid)
			-- 稍稍延迟再打开
			threadpool:work(function()
				threadpool:wait(0.1)

				local ret, player = self:getPlayerByUin(cobjid)
				if player then
					player:openDevStoreByTrigger()
					return ErrorCode.OK
				end
			end)
		end, objid)
		return ErrorCode.OK
	end,
	
	--玩家手持道具的类型
	getPropsType = function(self,objid)
		local ret, player = self:getPlayerByUin(objid)
		if player and player.getCurToolID then
			local itemid = player:getCurToolID()
			if itemid > 0 then
				return ErrorCode.OK, itemid
			end
		end
		return ErrorCode.FAILED
	end,

    -- 玩家播放广告(异步)
    -- objid : number : 玩家id
	-- adname : string : 广告名称
    -- callbackevent : table : 回调事件信息
        -- name : string : 事件名称
        -- params : table : 事件参数
	playAdvertising = function(self, objid, adname, callbackevent)
		-- if callbackevent.params.def.EventExeResult == false then return ErrorCode.OK end -- 点击取消之后的广告返回
		local eventname = callbackevent and callbackevent.name
		local eventparams = callbackevent and callbackevent.params
		if not objid or not eventname then
			return ErrorCode.FAILED
		end

		local worldDesc = AccountManager:getCurWorldDesc()
		-- 以仅供学习模板的新地图屏蔽广告播放
	   if worldDesc and worldDesc.TempType and worldDesc.TempType == 1 and (worldDesc.gwid > 0 or worldDesc.pwid > 0) then
		   self:notifyGameInfo2Self(objid,GetS(34434))
		   return ErrorCode.FAILED
	   end

		ScriptSupportFunc:checkRealOwnerIsDeveloperCallback(function(objid, adname, callbackevent)
			-- 发送给客机播放
			local tdata = {
				adname = adname,
				triggerevent = callbackevent,
			}
			ScriptSupportTask:sendTaskToPlayer(objid, SSTASKID.PLAYER_ADVERTISING, tdata)
		end, objid, adname, callbackevent)
		return ErrorCode.OK
	end,

    -- 玩家播放广告(异步)(回调任务)
    -- objid : number : 玩家id
	-- adname : string : 广告名称
    -- taskname : string : 任务名称
	playAdvertisingTask = function(self, objid, adname, taskname)
		if not objid or not adname or not taskname then
			return ErrorCode.FAILED
		end

		local worldDesc = AccountManager:getCurWorldDesc()
		-- 以仅供学习模板的新地图屏蔽广告播放
	   if worldDesc and worldDesc.TempType and worldDesc.TempType == 1 and (worldDesc.gwid > 0 or worldDesc.pwid > 0) then
		   self:notifyGameInfo2Self(objid,GetS(34434))
		   return ErrorCode.FAILED
	   end

		ScriptSupportFunc:checkRealOwnerIsDeveloperCallback(function(objid, adname, taskname)
			-- 发送给客机播放
			local tdata = {
				adname = adname,
				taskname = taskname,
			}
			ScriptSupportTask:sendTaskToPlayer(objid, SSTASKID.PLAYER_ADVERTISING_CALLBACK, tdata)
		end, objid, adname, taskname)
		return ErrorCode.OK
	end,
	
	-- 给actor附加一个速度
	appendSpeed = function(self, objid, vx, vy, vz)
		local ret, player = self:getPlayerByUin(objid)
		if player then
			-- 发送到客机执行
			local tdata = {
				vx = vx * 100,
				vy = vy * 100,
				vz = vz * 100,
			}
			local ret = ScriptSupportTask:sendTaskToPlayer(objid, SSTASKID.PLAYER_APPENDSPEED, tdata)
			if ret then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,

	-- 设置检测掉落物半径
	setCheckBoxScale = function(self, objid,range)
		local ret, player = self:getPlayerByUin(objid)
		if player and player:setCheckBoxScale(range) then
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 打开坐标为箱子或熔炼炉的方块
	openBoxByPos = function(self, objid ,x,y,z)
		x = math.floor(x)
		z = math.floor(z)
		local ret, player = self:getPlayerByUin(objid)
		if player and player:openBoxByPos(x,y,z) then
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,
	-- 强制打开某个工作台
	-- itemid 为固定参数 WOKESTAGE-> 800  824 833  工具箱  修理台 附魔台
	forceOpenBoxUI = function(self, objid,itemid)
		local ret, player = self:getPlayerByUin(objid)
		if player and player:forceOpenBoxUI(itemid) then
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	-- 打开开发者商店商品购买弹框
	-- objid : number : 玩家id
	-- devGoodsId : number : 商品id
	-- customDesc : string : 自定义商品描述
	openDevGoodsBuyDialog = function(self, objid, devGoodsId, customDesc)
		local worldDesc = AccountManager:getCurWorldDesc()
		if worldDesc and worldDesc.TempType and worldDesc.TempType == 1 and (worldDesc.gwid > 0 or worldDesc.pwid > 0) then
			-- self:notifyGameInfo2Self(objid,GetS(34434))
			return ErrorCode.FAILED
		end

		local ret, player = self:getPlayerByUin(objid)
		if player and player:openDevGoodsBuyDialog(devGoodsId, customDesc) then
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

}, class.ServiceBase)
