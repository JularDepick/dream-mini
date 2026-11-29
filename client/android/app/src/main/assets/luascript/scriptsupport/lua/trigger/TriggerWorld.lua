if not class then return end
-- 触发器，世界/游戏主体
class.define("TriggerWorld", {
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 左值，当前时间
    CurHour = {
        get = function(self)
            return self:getHours()
        end,
        set = function(self, val)
            self:setWorldTime(val)
        end,
    },

    -- 获取出生点
    getDefSpawn = function(self)
        local ret, x, y, z = Spawnport:getSpawnPoint()
        if ret == ErrorCode.OK then
            return {x=x, y=y, z=z}
        end
        return {x=0, y=-1, z=0}
    end,

    setDefSpawn = function(self,pos)
        if pos.x and pos.y and pos.z then
            return Spawnport:setSpawnPoint(pos.x,pos.y,pos.z)
        end
        return ErrorCode.FAILED
    end,


    -- 指定坐标位置
    -- x, y, z : number : 坐标分量
    xyzToPos = function(self, x, y, z)
        return {x=x, y=y, z=z}
    end,

    -- 位置偏移
    -- pos : table : {x=number, y=number, z=number} : 
    -- x, y, z : number : 坐标偏移分量
    offsetPos = function(self, pos, x, y, z)
        pos.x = pos.x + x
        pos.y = pos.y + y
        pos.z = pos.z + z
        return pos
    end,

    -- 位置偏移
    -- pos : table : {x=number, y=number, z=number} : 
    -- x, y, z : number : 坐标偏移分量
    offsetPosVal = function(self, pos, x, y, z)
        local x2 = pos.x + x
        local y2 = pos.y + y
        local z2 = pos.z + z
        return {x=x2, y=y2, z=z2}
    end,

    -- 获取当前时间(小时)
    getHours = function(self)
        local ret, hour = World:getHours()
        if ret == ErrorCode.OK then
            return hour
        end
    end,

    -- 获取当前时间
    getWorldTime = function(self)
        --return World:getHours()
        return GameRule.CurTime
    end,

    -- 获取当前天气
    getWeather = function(self)
        --return GameRule:getWeather()
        return GameRule.Weather
    end,

    -- 获取当前玩家总数量
    getPlayerTotal = function(self)
        local ret, total = World:getPlayerTotal()
        if ret == ErrorCode.OK then
            return total
        end
    end,

    -- 获取所有玩家->返回玩家组ID
    getAllPlayers = function(self)
        local ret, num, arr = World:getAllPlayers()
        if ret ~= ErrorCode.OK then
            return
        end

        return Trigger.PlayerGroup:createTempGroup(arr)
    end,

    -- 获取重力
    getGravity = function(self)
        --return GameRule:getGravityFactor()
        return GameRule.GravityFactor
    end,
    
    -- 设置天气
    setWeather = function(self, weather)
        --GameRule:setWeather(GameRule,GAMEMAKER_RULE.GMRULE_WEATHER, weather)
        GameRule.Weather = weather
    end,
    -- 设置重力
    setGravity = function(self, gravity)
        gravity = tonumber(gravity)
        if gravity then
            gravity = math.max(0.1, gravity)
            gravity = math.min(10, gravity)

            --return GameRule:setGravityFactor(GameRule,GAMEMAKER_RULE.GMRULE_GRAVITYFACTOR, gravity)
            GameRule.GravityFactor = gravity
        end
    end,
    -- 设置时间
    setWorldTime = function(self, time)
        if time then
            --return GameRule:setCurTime(GameRule,GAMEMAKER_RULE.GMRULE_CURTIME, time)
            -- GameRule.CurTime = time
            return World:setHours(time) == ErrorCode.OK
        end
    end,

    -- 计算指定方向射线长度(遇到方块结束)
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- posDst : table({x=number, y=number, z=number}) : 目标点，确定方向
    -- distance : number : 最长检测距离
    getRayLength = function(self, posSrc, posDst, distance)
        local ok, length = World:getRayLength(posSrc.x,posSrc.y,posSrc.z,posDst.x,posDst.y,posDst.z, distance)
        if ok == ErrorCode.OK then
            return length
        end
    end,

    -- 射线打到的方块类型(遇到方块结束)
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- direction : FACE_DIRECTION : 方向
    -- distance : number : 最长检测距离
    getRayBlock = function(self, posSrc, direction,distance)
        local ok, blockid = World:getRayBlock(posSrc.x,posSrc.y,posSrc.z,direction,distance)
        if ok == ErrorCode.OK then
            return blockid
        end
    end,

    -- 计算位置之间的距离
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- posDst : table({x=number, y=number, z=number}) : 目标点
    calcDistance = function(self, posSrc, posDst)
        local ok, length = World:calcDistance(posSrc,posDst)
        if ok == ErrorCode.OK then
            return length
        end
    end,

    -- 计算位置间的水平角度
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- posDst : table({x=number, y=number, z=number}) : 目标点
    calcHorizontalAngle = function(self, posSrc, posDst)
        local posSrc_h = {x = posSrc.x, z = posSrc.z}
        local posDst_h = {x = posDst.x, z = posDst.z}
        local PosMul = posSrc_h.x*posDst_h.x + posSrc_h.z*posDst_h.z
        local pos_distance = math.sqrt((posSrc_h.x ^ 2) + (posSrc_h.z ^ 2)) * math.sqrt((posDst_h.x ^ 2) + (posDst_h.z ^ 2))
        local v_degree = -1 --默认是error值
        if pos_distance ~= 0 then
            local costheta = PosMul * (1 / pos_distance)
            v_degree = math.deg(math.acos(costheta))
        end
        return v_degree
    end,

    -- 计算位置间的垂直角度
    -- posSrc : table({x=number, y=number, z=number}) : 起始点
    -- posDst : table({x=number, y=number, z=number}) : 目标点
    calcVerticalAngle = function(self, posSrc, posDst)
        local posSrc_v = {x = posSrc.x, y = posSrc.y}
        local posDst_v = {x = posDst.x, y = posDst.y}
        local PosMul = posSrc_v.x*posDst_v.x + posSrc_v.y*posDst_v.y
        local pos_distance = math.sqrt((posSrc_v.x ^ 2) + (posSrc_v.y ^ 2)) * math.sqrt((posDst_v.x ^ 2) + (posDst_v.y ^ 2))
        local v_degree = -1 --默认是error值
        if pos_distance ~= 0 then
            local costheta = PosMul * (1 / pos_distance)
            v_degree =  math.deg(math.acos(costheta))
        end
        return v_degree
    end,

    --在指定位置播放特效
    -- 播放特效:3130001
    -- pos : table : 位置{x=number, y=number, z=number}
    -- particleId : number : 特效ID
    playEffectOnPosition = function(self, pos, particleId, scale)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        scale = scale or 1;
        
        if not x or not y or not z or not particleId then
            return false
        end

        return World:playParticalEffect(x, y, z, particleId, scale) == ErrorCode.OK
    end,

    --停止指定位置的特效
    -- 停止特效:3130005
    -- pos : table : 位置{x=number, y=number, z=number}
    -- particleId : number : 特效ID
    stopEffectOnPosition = function(self, pos, particleId)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        if not x or not y or not z or not particleId then
            return false
        end

        return World:stopEffectOnPosition(x, y, z, particleId) == ErrorCode.OK
    end,

    --设置指定位置的特效大小
    -- 停止特效:3130009
    -- pos : table : 位置{x=number, y=number, z=number}
    -- particleId : number : 特效ID
    -- scale : number : 特效大小
    setEffectScaleOnPosition = function(self, pos, particleId, scale)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        if not x or not y or not z or not particleId or not scale then
            return false
        end

        return World:setEffectScaleOnPosition(x, y, z, particleId, scale) == ErrorCode.OK
    end,

    -- 随机特效类型，随机返回一种特效ID
    randomParticleEffectID = function(self)
        local ret, particleId = World:randomParticleEffectID()
        if ret == ErrorCode.OK then
            return particleId
        end
        
        return 0
    end,

    --在指定生物身上播放音效
    -- pos :{x,y,z} : 地图中的位置，soundId : 音效ID
    playSoundEffectOnPos = function(self, pos, soundId, volume, pitch, isLoop)
        return World:playSoundEffectOnPos(pos, soundId, volume, pitch, isLoop) == ErrorCode.OK
    end,

    --停止指定生物身上的音效
    -- pos :{x,y,z} : 地图中的位置，soundId : 音效ID
    stopSoundEffectOnPos = function(self, pos, soundId)
        return World:stopSoundEffectOnPos(pos, soundId) == ErrorCode.OK
    end,

    -- 位置到位置的方向
    -- pos1 : {x,y,z} : 起始位置
    -- pos2 : {x,y,z} : 目标位置
    calcDirectionByPos2Pos = function(self, pos1, pos2)
        local x = pos2.x - pos1.x
        local y = pos2.y - pos1.y
        local z = pos2.z - pos1.z
        return {x = x, y = y, z = z}
    end,

    -- 绝对坐标方向
    -- x,y,z : number : 坐标
    calcDirectionByCoord = function(self, x, y, z)
        return {x = x, y = y, z = z}
    end,

    -- 角度坐标方向
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
    calcDirectionByAngle = function(self, yaw, pitch)
        yaw = math.rad(yaw)
        pitch = math.rad(pitch)
        local y = math.sin(pitch)
        local k = math.cos(pitch)
        local x = k * math.sin(yaw)
        local z = k * math.cos(yaw)
        return {x = x, y = y, z = z}
    end,

    -- 标准化方向
    -- dir : table : 方向
    normalizeDir = function(self, dir)
        local delta = 1 / math.sqrt(dirx * dirx + diry * diry + dirz * dirz)
        local x = dir.x * delta
        local y = dir.y * delta
        local z = dir.z * delta
        return {x = x, y = y, z = z}
    end,

    -- 方向转矢量
    -- dir : table : 方向
    -- length : number : 长度
    dirToVector = function(self, dir, length)
        local vector = self:normalizeDir(dir)
        vector.x = vector.x * length
        vector.y = vector.y * length
        vector.z = vector.z * length
        return vector
    end,

    -- 位置沿方向距离的位置
    -- pos : table : 起始位置
    -- dir : table : 方向
    -- length : number : 距离
    calcDirectionToPos = function(self, pos, dir, length)
        local vector = self:dirToVector(dir, length)
        local x = pos.x + vector.x
        local y = pos.y + vector.y
        local z = pos.z + vector.z
        return {x = x, y = y, z = z}
    end,

    -- 获取事件中的广告名字
    getEventAdname = function(self)
        return CurEventParam.EventADName
    end,

}, class.Base)


-- 玩家组左值变量
class.define("TriggerWorldValue", {
    
    constructor = function(self,val)
        self.m_val = val
    end,
    
    setenv = function(self, env)
        self.env = env
    end,

    Position = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            return self.m_val
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            self.m_val = val
            return ErrorCode.OK
        end,
    },

    -- 出生位置左值，位置
    SpawnPosition = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            return Trigger.World:getDefSpawn()
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            Trigger.World:setDefSpawn(val)
            return ErrorCode.OK
        end,
    },

}, class.Base)
