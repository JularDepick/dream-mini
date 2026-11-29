if not class then return end 
-- 出生点
return class.define('Spawnport', {
    
    -- 获取默认出生点
    getSpawnPoint = function(self)
        if WorldMgr then
            if WorldMgr.getSpawnPoint ~= nil then
                local x, y, z = WorldMgr:getSpawnPoint(0, 0, 0)
                return ErrorCode.OK, x, y, z
            end
        end
        return ErrorCode.FAILED
    end,

    setSpawnPoint = function(self,x,y,z)
        if WorldMgr then
            if WorldMgr.setSpawnPoint ~= nil then
                WorldMgr:setSpawnPoint(x,y,z)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区块有效刷新点，可作为出生点
    getChunkValidSpawnPos = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getChunkProperSpawnPos ~= nil then
                x, y, z = CurWorld:getChunkProperSpawnPos(x, y, z)
                if y >= 0 then
                    return ErrorCode.OK, x, y, z
                end
            end
        end
        return ErrorCode.FAILED, 0, 0, 0
    end,

}, class.ServiceBase)
