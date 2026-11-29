if not class then return end 
-- 地图服务
return class.define('World', {
    --{{{
    -- attr {{{
    --}}}
    --OnXXX {{{
    --}}}

    --本地函数 {{{
    --}}}

    --服务函数{{{
    --获取存档信息
    --[[{{{
        struct WorldDesc
        {
        //{{{
            long long worldid;
            long long fromowid;
            int worldtype;
            std::string worldname;
            int owneruin;
            int realowneruin;
            std::string ownernick;
            unsigned int logintime;
            unsigned int createtime;
            int credit;
            int open;
            int closepermits;
            int normalpermits;
            int otherpermits;
            int curplayers;
            int maxplayers;
            std::string memo;
            int openpushtype;
            int openpushprocess;
            int shareVersion;
            tdr_ulonglong active;
            int flag;
            int downloadNum;
            std::string ownerCltVer;
            int fileSize;
            std::string realNickName;
            char realModel;
            int ownerIconFrame;
            int ownerIconParts;
            int gameLabel;
            float creditfloat;

            WorldCreateData createdata;
            //{{{
            struct WorldCreateData
            {
                int terrtype; //0-平地,  1-正常地形
                unsigned int randseed1;
                unsigned int randseed2;
                char rolemodel;	//最近一次使用的模型
                char seedstr[MAX_SEED_STR+1];
                unsigned short xtiles;
                unsigned short ztiles;
                unsigned int biomes; //0表示使用所有地貌
                unsigned int flags; //bit0: 禁止生成怪物,  bit1: 禁止生成动物

                char sig[MAX_SIG_STR+1]; //to check world basic data change

                WorldCreateData()
                {
                    sig[0] = 0;
                }
            }
            //}}}

            WorldDesc()
            :worldid(0), fromowid(0)
            {}
        //}}}
        }
    --}}}]]
    
    constructor = function(self)
        --{{{
        self.Particlelist ={}
        --}}}
    end,

    info = function (self, worldid) -- worldid:string
        --{{{
        local desc = AccountManager:getMyWorldList():findWorldDesc(tonumber(worldid))
        if not desc then return ErrorCode.FAILED, string.format('@world get info of world failed', worldid) end 

        local info = { }
        --{{{
        local keys = {'worldid', 'fromowid', 'from_tdr','worldtype', 'worldname', 'owneruin', 'realowneruin', 'ownernick', 'logintime', 'createtime', 'credit', 'open', 'closepermits', 'normalpermits', 'otherpermits', 'curplayers', 'maxplayers', 'memo', 'openpushtype', 'openpushprocess', 'shareVersion', 'flag', 'downloadNum', 'ownerCltVer', 'fileSize', 'realNickName', 'realModel', 'ownerIconFrame', 'ownerIconParts', 'gameLabel', 'creditfloat'}
        for i, k in ipairs (keys) do info[k] = desc[k] end 
        local createdata = desc.createdata
        info.createdata = {}
        local keys2 = {'terrtype', 'randseed1', 'randseed2', 'rolemodel', 'seedstr', 'xtiles', 'ztiles', 'biomes', 'flag'}
        for i, k in ipairs (keys2) do info.createdata[k] = createdata[k] end 
        --}}}

        return ErrorCode.OK, info
        --}}}
    end,

    --获取存档列表
    list = function (self)
        --{{{
        local list = {}
        local num = AccountManager:getMyWorldList():getNumWorld()
        for i = 0, num - 1 do
            local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i)
            table.insert(list, tostring(worldInfo.worldid))
        end 
        return ErrorCode.OK, list
        --}}}
    end,

    enter = function (self, worldid, is_multi_player)
        return ErrorCode.OK
    end,

    leave = function (self)
        return ErrorCode.OK
    end,

    status = function (self)
        return ErrorCode.OK
    end,

    --}}}

    --}}}

    -- 是否是白天
    isDaytime = function(self)
        if CurWorld and CurWorld.isDaytime then
            local result = CurWorld:isDaytime()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    -- 获取游戏当前时间(h)
    getHours = function(self)
        if CurWorld and CurWorld.getWorldHour then
            local result = CurWorld:getWorldHour()
            return ErrorCode.OK, result
        end
        return ErrorCode.FAILED
    end,
    --  设置游戏当前时间(h)
    setHours = function(self,hour)
        local timehour = math.floor(hour)
        if timehour < 0 then
            timehour = 0
        elseif timehour > 24 then
            timehour = 24
        end
        if CurWorld and CurWorld.setHours then
            CurWorld:setHours(timehour)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    -- 是否是自定义游戏
    isCustomGame = function(self)
        if CurWorld and CurWorld.isCustomGame then
            local result = CurWorld:isCustomGame()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --是否是创造模式
    isCreativeMode = function(self)
        if CurWorld and CurWorld.isCreativeMode then
            local result = CurWorld:isCreativeMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    --多人创造模式 或者 自制玩法的编辑模式
    isGodMode = function(self)
        if CurWorld and CurWorld.isGodMode then
            local result = CurWorld:isGodMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    --极限模式
    isExtremityMode = function(self)
        if CurWorld and CurWorld.isExtremityMode then
            local result = CurWorld:isExtremityMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --冒险模式之自由模式
    isFreeMode = function(self)
        if CurWorld and CurWorld.isFreeMode then
            local result = CurWorld:isFreeMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    --单人模式 或者 冒险模式之自由模式
    isSurviveMode = function(self)
        if CurWorld and CurWorld.isSurviveMode then
            local result = CurWorld:isSurviveMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    --由创造模式转的生存
    isCreateRunMode = function(self)
        if CurWorld and CurWorld.isCreateRunMode then
            local result = CurWorld:isCreateRunMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    --自制玩法的编辑模式
    isGameMakerMode = function(self)
        if CurWorld and CurWorld.isGameMakerMode then
            local result = CurWorld:isGameMakerMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --自制玩法的运行模式
    isGameMakerRunMode = function(self)
        if CurWorld and CurWorld.isGameMakerRunMode then
            local result = CurWorld:isGameMakerRunMode()
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --获取视角编辑状态
    getCameraEditState = function(self)
        local state = CAMERA_EDIT_STATE_NULL
        if CurWorld then
            state = CurWorld:getCameraEditState()
        end
        return ErrorCode.OK, state;
    end,
    --设置视角编辑状态
    setCameraEditState = function(self, state)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        if CurWorld then
            CurWorld:setCameraEditState(state)
        end
        return ErrorCode.OK
    end,

    --获取自定义相机配置  返回了nil 可能不行
    getCustomCameraConfig = function(self)
        if CurMainPlayer and CurMainPlayer.getCurCameraConfig then
            --local config_sav = CurWorld:getCustomCameraConfig()
            local config = CurMainPlayer:getCurCameraConfig()
            return ErrorCode.OK, config
        end
        return ErrorCode.FAILED, nil
    end,

    setCameraFov = function (self,objid,fov)
        if CurMainPlayer then
            CurMainPlayer:setCameraFov(fov)
        end
        return ErrorCode.OK
    end,

    setCameraRotate = function (self,objid,Yaw,Pitch,mul)
        if CurMainPlayer then
            CurMainPlayer:setCameraRotate(Yaw,Pitch,mul)
        end
        return ErrorCode.OK
    end,

    -- 获取区块(chunk)范围，返回区块始末位置
    getRangeXZ = function(self)
        if CurWorld then
            if CurWorld.getRangeXZ ~= nil then
                local sx, sz, ex, ez = CurWorld:getRangeXZ(0, 0, 0, 0)
                sx = sx * 0.01
                sz = sz * 0.01
                ex = ex * 0.01
                ez = ez * 0.01
                return ErrorCode.OK, sx, sz, ex, ez
            end
        end
        return ErrorCode.FAILED, 0, 0, 0, 0
    end,

    -- 计算指定方向射线长度(遇到方块结束)
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- posDst : table({x=number, y=number, z=number}) : 目标点，确定方向
    -- distance : number : 最长检测距离
    getRayLength = function(self, srcx, srcy, srcz, dstx, dsty, dstz, distance)
        srcx = srcx and srcx * 100
        srcy = srcy and srcy * 100
        srcz = srcz and srcz * 100
        dstx = dstx and dstx * 100
        dsty = dsty and dsty * 100
        dstz = dstz and dstz * 100
        distance = distance and distance * 100
        if CurWorld and srcx and srcy and srcz and dstx and dsty and dstz and distance then
            local raylen = CurWorld:getRayLength(srcx, srcy, srcz, dstx, dsty, dstz, distance)
            return ErrorCode.OK,raylen
        end
        return ErrorCode.FAILED, 0
    end,

    -- 射线打到的方块类型(遇到方块结束)
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- face : FACE_DIRECTION : 方向
    -- distance : number : 最长检测距离
    getRayBlock = function(self, srcx, srcy, srcz, face, distance)
        srcx = srcx and srcx * 100
        srcy = srcy and srcy * 100
        srcz = srcz and srcz * 100
        distance = distance and distance * 100
        if CurWorld and srcx and srcy and srcz and distance and face then
            local blockid = CurWorld:getRayBlock(srcx, srcy, srcz,face, distance)
            return ErrorCode.OK,blockid
        end
        return ErrorCode.FAILED, 0
    end,

    --计算两个点之间的距离
    -- x1,y1,z1 : number : 起始点
    -- x2,y2,z2 : number : 终止点
    calcDistance = function(self,x1,y1,z1,x2,y2,z2)
        local ret = math.sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1) + (z2-z1)*(z2-z1))
        return ErrorCode.OK, ret
    end,

    -- 获取全部玩家数量，默认全部玩家
    getPlayerTotal = function(self, alive)
        alive = tonumber(alive) or -1
        if ClientCurGame then
            local size = ClientCurGame:requireArrayOfPlayers(-1, alive)
            return ErrorCode.OK, size
        end 
        return ErrorCode.FAILED
    end,

    -- 获取全部玩家,可限制存活情况(0表示存活，1表示阵亡)，默认全部玩家
    getAllPlayers = function(self, alive)
        alive = tonumber(alive) or -1
        if ClientCurGame then
            local size = ClientCurGame:requireArrayOfPlayers(-1, alive)
            local array = {}
            local num = 0
            for i = 1, size do
                local player = ClientCurGame:getIthPlayerInArray(i-1)
                if player then
                    num = num + 1
                    array[num] = player:getUin()
                end
            end
            return ErrorCode.OK, num, array
        end 
        return ErrorCode.FAILED
    end,

    -- 随机出一名玩家
    randomOnePlayer = function(self, alive)
        alive = alive or -1
	    if ClientCurGame then 
            local player = ClientCurGame:getRandomPlayer(-1, alive)
            if player then
                local uin = player:getUin()
                return ErrorCode.OK, uin
            end
	    end 
		return ErrorCode.FAILED
    end,

    -- 移除actor
    despawnActor = function(self, objid)
        if CurWorld then
            if CurWorld.despawnActor ~= nil then
                CurWorld:despawnActor(objid)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 生成怪物
    spawnMob = function(self, x, y, z, mobid, num)
        local mobdef = DefMgr:getMonsterDef(mobid)
        if not mobdef or mobdef.ID ~= mobid then
            return ErrorCode.FAILED
        end

        if mobdef.ScriptDisable == 1 then
            return ErrorCode.FAILED  -- 表格配置不可创建的生物
        end
        
        x = x and x * 100.0
        y = y and y * 100.0
        z = z and z * 100.0
        num = num or 1
        local objids = {}
        local CurWorld = self:getCurrentWorld()
        if CurWorld then
            local actorMgr = CurWorld:getActorMgr()
            if actorMgr then
                for i=1, num do
                    local mob = actorMgr:spawnMonsterEx(x, y, z, mobid)
                    if mob then
                        objids[#objids+1] = mob:getObjId()
                    end
                end
            end
        end
        if objids[1] then
            return ErrorCode.OK, objids
        else
            return ErrorCode.FAILED
        end
    end,

    -- 生成道具
    spawnItem = function(self, x, y, z, itemid, num)

        local itemdef = DefMgr:getItemDef(itemid)
        if not itemdef or (itemdef.ScriptMasking and itemdef.ScriptMasking == 1) then
            return ErrorCode.FAILED
        end

        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        num = num or 1
        if CurWorld then
            if CurWorld.spawnItem ~= nil then
                local objid = CurWorld:spawnItem(x, y, z, itemid, num)
                return ErrorCode.OK, objid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 移除道具(通过区域)
    despawnItemByBox = function(self, x1, y1, z1, x2, y2, z2)
        x2 = x2 or (x1 + 1)
        y2 = y2 or (y1 + 1)
        z2 = z2 or (z1 + 1)
        if CurWorld then
            if CurWorld.despawnItem ~= nil then
                x1 = x1 * 100.0
                y1 = y1 * 100.0
                z1 = z1 * 100.0
                x2 = x2 * 100.0
                y2 = y2 * 100.0
                z2 = z2 * 100.0
                CurWorld:despawnItem(x1, y1, z1, x2, y2, z2)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 请求指定范围内的actor, 返回数量和objid数组
    getActorsByBox = function(self, type, x1, y1, z1, x2, y2, z2)
        type = type or 0
        x2 = x2 or (x1 + 1)
        y2 = y2 or (y1 + 1)
        z2 = z2 or (z1 + 1)
        if CurWorld then
            if CurWorld.requireArrayOfActors ~= nil then
                x1 = x1 * 100.0
                y1 = y1 * 100.0
                z1 = z1 * 100.0
                x2 = x2 * 100.0
                y2 = y2 * 100.0
                z2 = z2 * 100.0
                local size = CurWorld:requireArrayOfActors(type, x1, y1, z1, x2, y2, z2)
                local array = {}
                local num = 0
                if size > 0 and CurWorld.getIthActorInArray ~= nil then
                    for i = 1, size do
                        local actor = CurWorld:getIthActorInArray(i-1)
                        if actor then
                            num = num + 1
                            array[num] = actor:getObjId()
                        end
                    end
                end
                return ErrorCode.OK, num, array
            end
        end
        return ErrorCode.FAILED
    end,

    -- 生成投掷物
    spawnProjectile = function(self, shooter, itemid, x, y, z, dstx, dsty, dstz, speed)
        local dirx = (dstx - x) * 100 -- 转换成方向
        local diry = (dsty - y) * 100
        local dirz = (dstz - z) * 100
        x = x * 100
        y = y * 100
        z = z * 100

        if not CurWorld then return ErrorCode.FAILED end

        local itemdef = DefMgr:getItemDef(itemid)
        if not itemdef or (itemdef.ScriptMasking and itemdef.ScriptMasking == 1) then
            return ErrorCode.FAILED
        end

        -- 如果是篮球/足球，需要特殊处理
        if itemid == ActorBasketBall:getitemid() or itemid == ActorBall:getitemid() then
            speed = speed and speed >= 0 and speed or 300

            -- 速度+方向 转化为 矢量
            if dirx ~= 0 or diry ~= 0 or dirz ~= 0 then
                speed = 1 / math.sqrt(dirx * dirx + diry * diry + dirz * dirz) * speed
                dirx = dirx * speed
                diry = diry * speed
                dirz = dirz * speed
            end

            local ball
            if itemid == ActorBasketBall:getitemid() then
                ball = ActorBasketBall:create(CurWorld, nil, x, y, z, dirx, diry, dirz)
            elseif itemid == ActorBall:getitemid() then
                ball = ActorBall:create(CurWorld, x, y, z, dirx, diry, dirz)
            end

            if ball then
                return ErrorCode.OK, ball:getObjId()
            end
            return ErrorCode.FAILED
        end

        local actor
        speed = speed or -1

        -- 其他投掷物
        if shooter then
            local actorMgr = CurWorld and CurWorld.getActorMgr and CurWorld:getActorMgr()
            if not actorMgr then
                return ErrorCode.FAILED
            end

            actor = actorMgr:findActorByWID(shooter)
            if not actor then
                return ErrorCode.FAILED
            end
        end

        local objid = CurWorld:createProjectileWithShooter(itemid, x, y, z, dirx, diry, dirz, speed, actor)
        if objid > 0 then
            return ErrorCode.OK, objid
        end
        return ErrorCode.FAILED
    end,

    -- 特效: 在指定位置上播放指定特效
    playParticleEffect = function(self, x, y, z, particleId, scale)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld and DefMgr then
            local def = DefMgr:getParticleDef(particleId);
            if def then
                local path = "particles/" .. def.EffectName .. ".ent";
                scale = scale or 1;
                local time = def.PlayMode == 2 and def.Playtime*100 or 0
                CurWorld:playParticleEffect(x, y, z, path, scale,time);
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 特效: 停止指定位置上指定特效
    stopParticleEffectOnPos = function(self, x, y, z, particleId)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld and DefMgr then
            local def = DefMgr:getParticleDef(particleId);
            if def then
                local path = "particles/" .. def.EffectName .. ".ent";
                CurWorld:stopParticleEffectOnPos(x, y, z, path);
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 特效: 设置指定位置上指定特效的大小
    setParticleEffectScale = function(self, x, y, z, particleId, scale)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld and DefMgr then
            local def = DefMgr:getParticleDef(particleId);
            if def then
                local path = "particles/" .. def.EffectName .. ".ent";

                if scale <= 0 then
					scale = 1;
				elseif scale > 5 then
					scale = 5;
                end
                
                CurWorld:setParticleEffectScale(x, y, z, path, scale);
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    --随机特效类型，随机返回一种特效ID
    randomParticleEffectID = function(self)
        if #self.Particlelist == 0 then
            -- 此处获取的是表格数据 无序多次获取
            local num = DefMgr:getParticleDefNum()
            for i=1,num do
                local def = DefMgr:getParticleDefByIndex(i-1)
                if def and def.TriggerType >= 1 then
                    table.insert(self.Particlelist, def.ID)
                end
            end
        end
		local size = #self.Particlelist
		if size > 0 then
			local ss = tostring(os.time() + math.random(90000)):reverse():sub(1, 6)
			math.randomseed(tonumber(ss))
			local idx = math.random(size)
			return ErrorCode.OK, self.Particlelist[idx]
		end
		
		return ErrorCode.FAILED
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

    -- 在指定位置上播放指定音效
    playSoundEffectOnPos = function(self, pos, soundId, volume, pitch, isLoop)
        local ret,fname = self:getSoundEffectById(soundId)
        if not pos or not fname then return ErrorCode.FAILED end

        if CurWorld and CurWorld.playSoundEffect then
            local x = pos.x or 0
            local y = pos.y or 0
            local z = pos.z or 0
            x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
            pitch = pitch or 1.0
            volume = tonumber(volume)*0.01
            CurWorld:playSoundEffect(x, y, z, fname, volume, pitch, isLoop)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 停止指定位置上的指定音效
    stopSoundEffectOnPos = function(self, pos, soundId)
        if CurWorld and CurWorld.stopSoundEffect then
            local x = pos.x or 0
            local y = pos.y or 0
            local z = pos.z or 0
            x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
            local ret, fname = self:getSoundEffectById(soundId)
            if ret == ErrorCode.OK then
                CurWorld:stopSoundEffect(x, y, z, fname)
           		return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED 
    end,

    --获取光照强度 ArchiveBtn4FunctionTipsDelete
    getLightByPos = function(self,x,y,z)
        if CurWorld.getBlockLightValue then
            return  ErrorCode.OK , CurWorld:getBlockLightValue(x,y,z)
        end
        return ErrorCode.FAILED 
	end,

	--设置光照强度
	setBlockLightEx = function(self,x,y,z,lv)
        -- CurWorld:setBlockLightEx(x,y,z,lv)
        -- return ErrorCode.OK
        -- 发送到客机执行
        local tdata = {
            x = math.floor(x),
            y = math.floor(y),
            z = math.floor(z),
            lv = lv,
        }
        local ret = ScriptSupportTask:sendTaskToPlayer(0, SSTASKID.WORLD_SET_LIGHT, tdata)
        if ret then
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 获取当前world
    getCurrentWorld = function(self)
        if WorldMgr:IsRentServerHost() then
            return WorldMgr:getWorld(0)
        else
            return CurWorld
        end
    end,
}, class.ServiceBase)
