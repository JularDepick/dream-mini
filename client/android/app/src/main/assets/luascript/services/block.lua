if not class then return end 
-- 方块
return class.define('Block', {

    attr_get = function (self, x, y, z, blockid)
        --{{{
        return ErrorCode.FAILED
        --}}}
    end,
    attr_set = function (self, x, y, z, blockid, data)
        --{{{
        return ErrorCode.FAILED
        --}}}
    end,

    isSolidBlock = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            local result = CurWorld:isBlockSolid( x, y, z)
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    isLiquidBlock = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            local result = CurWorld:isBlockLiquid( x, y, z)
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    isAirBlock = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            local result = CurWorld:isBlockAir( x, y, z)
            if result then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取指定位置方块ID
    getBlockID = function(self,x,y,z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            local blockid = CurWorld:getBlockID(x, y, z)
            return ErrorCode.OK, blockid
        end
        return ErrorCode.FAILED
    end,
    -- 设置方块
    setBlockAll = function(self,x, y, z, blockid, data)
        local def = DefMgr:getItemDef(blockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        data = data or 0
        if CurWorld and blockid then
            CurWorld:setBlockAll(x, y, z, blockid, data, 3)
            --CurWorld:setBlockEx(blockid,x,y,z, data)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    -- 摧毁方块
    destroyBlock = function(self, x, y, z, dropitem)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        dropitem = dropitem or false
        if CurWorld then
            CurWorld:destroyBlock( x, y, z, dropitem)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    -- 放置方块
    placeBlock = function(self, blockid, x, y, z, face,color)
        local def = DefMgr:getItemDef(blockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        face = face or 0
        color = color or -1
        if color > 0 and  IsColorBlock(blockid) then
            color = getSimilarColor(color)
            local  newblockid , data = GetBlockInfoFromColor(color)
            return self:setBlockAll(x, y, z, newblockid, data)
        else
            local ret, data = self:getBlockDataByDir(blockid, face)
            return self:setBlockAll(x, y, z, blockid, data)
        end
        return ErrorCode.FAILED
    end,
    --替换方块
    replaceBlock = function(self,blockid,x,y,z, face,color)
        local def = DefMgr:getItemDef(blockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        face = face or 0
        color = color or -1
        if color > 0 and  IsColorBlock(blockid) then
            color = getSimilarColor(color)
            local newblockid , data = GetBlockInfoFromColor(color)
            if CurWorld and newblockid then
                CurWorld:setBlockAll(x,y,z,newblockid,data)
                return ErrorCode.OK
            end
        else
            if CurWorld and blockid then
                CurWorld:setBlockEx(blockid,x,y,z, face)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    -- 设置方块数据
    setBlockData = function(self, x, y, z, data)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            CurWorld:setBlockData( x, y, z, data)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    -- 获取方块数据
    getBlockData = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            local data = CurWorld:getBlockData(x, y, z)
            return ErrorCode.OK, data
        end
        return ErrorCode.FAILED
    end,
    --设置方块设置属性状态
    setBlockSettingAttState = function(self, blockid, atttype, switch)
        if CurWorld then
            CurWorld:setBlockSettingAtt(blockid, atttype, switch)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,
    --获取方块设置属性状态
    getBlockSettingAttState = function(self, blockid, atttype)
        if CurWorld then
            return ErrorCode.OK, CurWorld:getBlockSettingAttStatus(blockid, atttype)
        end
        return ErrorCode.FAILED
    end,
    -- 获取功能方块的开关状态
    getBlockSwitchStatus = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            return ErrorCode.OK, CurWorld:getFuncBlockTrigger(x, y, z)
        end

        return ErrorCode.FAILED
    end,
    -- 设置功能方块的开关状态
    setBlockSwitchStatus = function(self, x, y, z, isactive)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            CurWorld:setFuncBlockTrigger(x, y, z, isactive)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    convertBlockDirToData = function(self, blockid, data, dir)
        if data == 0 then
            return self:getBlockDataByDir(blockid, dir)
        end
        
        if CurWorld then
            return ErrorCode.OK, CurWorld:convertDirToData(blockid, data, dir)
        end

        return ErrorCode.OK, data
    end,
    -- 通过方向获取方块data值
    -- blockid : number : 方块类型ID
    -- dir : number : 方向
    getBlockDataByDir = function(self, blockid, dir)
        if CurWorld then
            return ErrorCode.OK, CurWorld:getBlockDataByDir(blockid, dir)
        end

        return ErrorCode.FAILED
    end,
    -- 获取方块的通电状态
    getBlockPowerStatus = function(self, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z) -- to int
        if CurWorld then
            return ErrorCode.OK, CurWorld:IsBlockInPowered(x, y, z)
        end

        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
