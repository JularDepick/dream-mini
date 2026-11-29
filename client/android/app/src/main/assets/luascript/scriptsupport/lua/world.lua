if not class then return end 
return class.define('World', {

	constructor = function(self)
        --{{{
		self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
	
	destroy = function (self)
        --{{{
        --}}}
    end,

	isDaytime = function (self)
		return self.Mini.world.isDaytime()
	end,
	isCustomGame = function (self)
		return self.Mini.world.isCustomGame()
	end,
	isCreativeMode  = function (self)
		return self.Mini.world.isCreativeMode()
	end,
	isGodMode  = function (self)
		return self.Mini.world.isGodMode()
	end,
	isExtremityMode  = function (self)
		return self.Mini.world.isExtremityMode()
	end,
	isFreeMode  = function (self)
		return self.Mini.world.isFreeMode()
	end,
	isSurviveMode  = function (self)
		return self.Mini.world.isSurviveMode()
	end,
	isCreateRunMode  = function (self)
		return self.Mini.world.isCreateRunMode()
	end,
	isGameMakerMode  = function (self)
		return self.Mini.world.isGameMakerMode()
	end,
	isGameMakerRunMode  = function (self)
		return self.Mini.world.isGameMakerRunMode()
	end,

	getHours = function (self)
		return self.Mini.world.getHours()
	end,
	
	setHours = function(self,hour)
		return self.Mini.world.setHours(hour)
	end,
	getCameraEditState  = function (self)
		return self.Mini.world.getCameraEditState()
	end,
	setCameraEditState  = function (self, state)
		return self.Mini.world.setCameraEditState(state)
	end,

	getCustomCameraConfig  = function (self)
		return self.Mini.world.getCustomCameraConfig()
	end,

    -- 获取区块(chunk)范围，返回区块始末位置
	getRangeXZ = function (self)
		return self.Mini.world.getRangeXZ()
	end,

    -- srcx,srcy,srcz : number : 起始点
    -- dstx,dsty,dstz : number : 目标点，确定方向
    -- distance : number : 最长检测距离
    -- 计算指定方向射线长度(遇到方块结束)
	getRayLength = function(self, srcx, srcy, srcz, dstx, dsty, dstz, distance)
		return self.Mini.world.getRayLength(srcx, srcy, srcz, dstx, dsty, dstz, distance)
	end,
	
    -- srcx,srcy,srcz : number : 起始点
    -- face : number : 方向FACE_DIRECTION
    -- distance : number : 最长检测距离
    -- [ret1] blockid : number : 方块类型ID
    -- 射线打到的方块类型(遇到方块结束)
	getRayBlock = function(self, srcx, srcy, srcz, face, distance)
		local ret, blockid = self.Mini.world.getRayBlock(srcx, srcy, srcz, face, distance)
		if ret ~= ErrorCode.OK then
			return ret
		end
		
		blockid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "block", blockid)
		return ErrorCode.OK, blockid
	end,

	-- 获取范围内actor,type参考OBJ_TYPE，0表示范围内全部的actor, 返回数量和objid数组
	getActorsByBox = function(self, objtype, x1, y1, z1, x2, y2, z2)
        x2 = x2 or (x1 + 1)
        y2 = y2 or (y1 + 1)
		z2 = z2 or (z1 + 1)

		local function appendArray(allarr, ret, num, array)
			local total = #allarr
			if ret ~= ErrorCode.OK then
				return total, allarr
			end
			
			for _, v in ipairs(array) do
				total = total + 1
				allarr[total] = v
			end
			return total, allarr
		end

		local world = self.Mini.world
		local total = 0
		local allarr = {}

		local actortypes = Actor.ObjTypeTosGameActorType[objtype]
		if actortypes then
			if _G.type(actortypes) == 'table' then
				for v in pairs(actortypes) do
					total, allarr = appendArray(allarr, world.getActorsByBox(v, x1, y1, z1, x2, y2, z2))
				end
			else
				total, allarr = appendArray(allarr, world.getActorsByBox(actortypes, x1, y1, z1, x2, y2, z2))
			end
		end
		return ErrorCode.OK, total, allarr
	end,

    -- 获取全部玩家数量，默认全部玩家
	getPlayerTotal = function(self, alive)
		return self.Mini.world.getPlayerTotal(alive)
	end,

	-- 获取全部玩家,可限制存活情况(0表示存活，1表示阵亡)，默认全部玩家
	getAllPlayers = function(self, alive)
		return self.Mini.world.getAllPlayers(alive)
	end,

	-- 随机获取一名玩家
	randomOnePlayer = function(self, alive)
		return self.Mini.world.randomOnePlayer(alive)
	end,

    -- 移除actor
	despawnActor = function(self, objid)
		return self.Mini.world.despawnActor(objid)
	end,
    -- 生成生物(包括怪物、NPC、动物等)
	spawnCreature = function(self, x, y, z, actorid, num)
		actorid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "actor", actorid)
		return self.Mini.world.spawnMob(x, y, z, actorid, num)
	end,
    -- 移除生物
	despawnCreature = function(self, objid)
		return self.Mini.world.despawnActor(objid)
	end,
    -- 在指定位置生成道具
	spawnItem = function(self, x, y, z, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
		return self.Mini.world.spawnItem(x, y, z, itemid, num)
	end,
    -- 移除道具(通过区域)
	despawnItemByBox = function(self, x1, y1, z1, x2, y2, z2)
		return self.Mini.world.despawnItemByBox(x1, y1, z1, x2, y2, z2)
	end,
    -- 移除道具(通过ID)
	despawnItemByObjid = function(self, objid)
		return self.Mini.world.despawnActor(objid)
	end,
	-- 生成投掷物
	spawnProjectile = function(self, shooter, itemid, x, y, z, dstx, dsty, dstz, speed)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
		return self.Mini.world.spawnProjectile(shooter, itemid, x, y, z, dstx, dsty, dstz, speed)
	end,
	-- 生成投掷物(通过方向)
	spawnProjectileByDir = function(self, shooter, itemid, x, y, z, dirx, diry, dirz, speed)
		local dstx, dsty, dstz = x + dirx, y + diry, z + dirz
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
		return self.Mini.world.spawnProjectile(shooter, itemid, x, y, z, dstx, dsty, dstz, speed)
	end,
 	-- 计算位置之间的距离
	calcDistance = function(self,pos1,pos2)
		if type(pos1) ~= "table" or not pos1.x or not pos1.y or not pos1.z then
			return ErrorCode.FAILED
		end
		if type(pos2) ~= "table" or not pos2.x or not pos2.y or not pos2.z then
			return ErrorCode.FAILED
		end
        return self.Mini.world.calcDistance(pos1.x,pos1.y,pos1.z,pos2.x,pos2.y,pos2.z)
	end,
	--在指定位置播放特效
	playParticalEffect = function(self, x, y, z, particleId, scale)
		return self.Mini.world.playParticleEffect(x, y, z, particleId, scale);
	end,
	--停止指定位置的特效
	stopEffectOnPosition = function(self, x, y, z, particleId)
		return self.Mini.world.stopParticleEffectOnPos(x, y, z, particleId);
	end,
	--设置指定位置的特效大小
	setEffectScaleOnPosition = function(self, x, y, z, particleId, scale)
		return self.Mini.world.setParticleEffectScale(x, y, z, particleId, scale);
	end,
	--随机特效类型，随机返回一种特效ID
	randomParticleEffectID = function(self, x, y, z, particleId, scale)
		return self.Mini.world.randomParticleEffectID();
	end,
	-- 在指定位置上播放指定音效
	playSoundEffectOnPos = function(self, pos, soundId, volume, pitch, isLoop)
		if type(pos) ~= "table" or not pos.x or not pos.y or not pos.z then
			return ErrorCode.FAILED
		end
		return self.Mini.world.playSoundEffectOnPos(pos, soundId, volume, pitch, isLoop);
	end,
	-- 停止指定位置上的指定音效
	stopSoundEffectOnPos = function(self, pos, soundId)
		if type(pos) ~= "table" or not pos.x or not pos.y or not pos.z then
			return ErrorCode.FAILED
		end
		return self.Mini.world.stopSoundEffectOnPos(pos, soundId);
	end,

	--获取光照强度
	getLightByPos = function(self,x,y,z)
		return self.Mini.world.getLightByPos(x,y,z)
	end,

	--设置光照强度
	setBlockLightEx = function(self,x,y,z,lv)
		return self.Mini.world.setBlockLightEx(x,y,z,lv)
	end,

}, class.Base)
