if not class then return end
-- 触发器，actor
class.define("TriggerActor", {
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取位置
    -- objid : number : 唯一ID
    getPosition = function(self, objid)
        local ret, posx, posy, posz = Actor:getPosition(objid)
        if ret == ErrorCode.OK then
            return {x = posx, y = posy, z = posz}
        end
    end,

    -- 获取朝向
    -- objid : number : 唯一ID
    getFaceDirection = function(self, objid)
        local ret, vx, vy, vz = Actor:getFaceDirection(objid)
        if ret == ErrorCode.OK then
            return {x = vx, y = vy, z = vz}
        end
    end,

    -- 相对坐标方向
    -- objid : number : 唯一ID
    -- x,y,z : number : 坐标
    calcDirectionByDirection = function(self, objid, vx, vy, vz)
        local ret, dir = Actor:calcDirectionByDirection(objid, vx, vy, vz)
        if ret == ErrorCode.OK then
            return dir
        end
    end,

    -- 相对球坐标方向
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
    calcDirectionByAngle = function(self, objid, yaw, pitch)
        local ret, dir = Actor:calcDirectionByAngle(objid, yaw, pitch)
        if ret == ErrorCode.OK then
            return dir
        end
    end,

    -- 相对坐标方向(忽略仰角)
    -- objid : number : 唯一ID
    -- x,y,z : number : 坐标
    calcDirectionByYawDirection = function(self, objid, vx, vy, vz)
        local ret, dir = Actor:calcDirectionByYawDirection(objid, vx, vy, vz)
        if ret == ErrorCode.OK then
            return dir
        end
    end,

    -- 相对球坐标方向(忽略仰角)
    -- objid : number : 唯一ID
    -- yaw : number : 水平偏移夹角
    -- pitch : number : 垂直偏移夹角
    calcDirectionByYawAngle = function(self, objid, yaw, pitch)
        local ret, dir = Actor:calcDirectionByYawAngle(objid, yaw, pitch)
        if ret == ErrorCode.OK then
            return dir
        end
    end,

    -- 给对象施加一个外界速度
    -- objid : number : 唯一ID
    -- dir : table : 方向
    -- speed : number : 速度
    -- decay : number : 衰减系数 (无效)
    appendSpeed = function(self, objid, dir, speed, decay)
        decay = decay or 0
        local vx = dir.x * speed
        local vy = dir.y * speed
        local vz = dir.z * speed
        local ret = Actor:appendSpeed(objid, vx, vy, vz)
        return ret == ErrorCode.OK
    end,

    -- 获取对象正方向
    getOrthogonalDirection = function(self, objid, dirtype)
        local face = self:getFaceDirection(objid)
        if not face then
            return
        end

        -- 修正
        if dirtype == FACE_DIRECTION.DIR_NEG_X then
            face.x, face.z = -face.z, face.x
            face.y = 0
        elseif dirtype == FACE_DIRECTION.DIR_POS_X then
            face.x, face.z = face.z, -face.x
            face.y = 0
        elseif dirtype == FACE_DIRECTION.DIR_NEG_Z then
            face.x, face.z = -face.x, -face.z
            face.y = 0
        elseif dirtype == FACE_DIRECTION.DIR_POS_Z then
            face.y = 0
        elseif dirtype == FACE_DIRECTION.DIR_NEG_Y then
            face.x, face.z = 0, 0
            face.y = -1
        elseif dirtype == FACE_DIRECTION.DIR_POS_Y then
            face.x, face.z = 0, 0
            face.y = 1
        end
        return face
    end,

    -- 获取位置
    -- objid : number : 唯一ID
    getActorFacade = function(self, objid)
        local ret, facade = Actor:getActorFacade(objid)
        if ret == ErrorCode.OK then
            return facade
        end
    end,

    --改变生物外观
    -- objid : number : 唯一ID
    -- modleName : string : role_2
    changeCustomModel = function(self, objid, modleName)
        local ret = Actor:changeCustomModel(objid, modleName)
        return ret == ErrorCode.OK
    end,

    --恢复生物外观
    -- objid : number : 唯一ID
    recoverinitialModel = function(self, objid)
        local ret = Actor:recoverinitialModel(objid)
        return ret == ErrorCode.OK
    end,
    
}, class.Base)
