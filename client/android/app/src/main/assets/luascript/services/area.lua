if not class then return end 
-- 区域
return class.define('Area', {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 创建区域
    -- pos : table = {x=number, y=number, z=number} : 区域中心点
    -- dim : table = {x=number, y=number, z=number} : 区域尺寸
    -- [return] : ErrorCode.OK, areaid : number : 区域唯一ID
    createAreaRect = function(self, pos, dim)
        if not SSDataClassPos:CheckValAvailable(pos) or not SSDataClassPos:CheckValAvailable(dim) then
            return ErrorCode.FAILED
        end

        local posbeg = {
            x = pos.x - dim.x,
            y = pos.y - dim.y,
            z = pos.z - dim.z,
        }
        local posend = {
            x = pos.x + dim.x,
            y = pos.y + dim.y,
            z = pos.z + dim.z,
        }
        return self:createAreaRectByRange(posbeg, posend)
    end,

    -- 创建区域(通过范围)
    createAreaRectByRange = function(self, posBeg, posEnd)
        local areadata = {
            posbeg = posBeg,
            posend = posEnd,
        }
        local SSLibBufferArea = SSMgrResource and SSMgrResource:GetBufferAreaIns()
        if SSLibBufferArea then
            local keyid = SSLibBufferArea:NewVar(areadata)
            if keyid then
                return ErrorCode.OK, keyid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 销毁区域
    -- areaid : number : 区域唯一ID
    destroyArea = function(self, areaid)
        local SSLibBufferArea = SSMgrResource and SSMgrResource:GetBufferAreaIns()
        if SSLibBufferArea then
            local ok = SSLibBufferArea:DelVar(areaid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 创建临时区域
    -- param : posBeg : table : 区域起始位置
    -- param : posEnd : table : 区域末端位置
    -- return : @1 : number : ErrorCode.OK
    -- return : @2 : number : 区域ID
    createAreaRectForTemp = function(self, posBeg, posEnd)
        local areadata = {
            posbeg = posBeg,
            posend = posEnd,
        }
        local SSVarPool = SSMgrResource and SSMgrResource:GetVarPoolIns()
        local ssvar = SSVarPool and SSVarPool:NewVar(SSClassVar.VARTYPE.AREAINS, areadata)
        if ssvar then
            local areaid = ssvar:GetValue()
            return ErrorCode.OK, areaid
        end
        return ErrorCode.FAILED
    end,

    -- 通过位置查找区域
    -- pos : table = {x=number, y=number, z=number}
    getAreaByPos = function(self, pos)
        if not SSDataClassPos:CheckValAvailable(pos) then
            return ErrorCode.FAILED
        end

        if SSMgrArea then
            local areaid = SSMgrArea:FindAreaByPos(pos)
            if areaid then
                return ErrorCode.OK, areaid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 区域偏移(产生新的区域)
    -- areaid : number : 区域ID
    -- x, y, z : number : 偏移量
    -- return : @1 : number : 新区域ID
    offsetArea = function(self, areaid, x, y, z)
        if SSMgrArea then
            local areadata = SSMgrArea:AreaMove(areaid, x, y, z)
            if areadata then
                local SSVarPool = SSMgrResource and SSMgrResource:GetVarPoolIns()
                local ssvar = SSVarPool and SSVarPool:NewVar(SSClassVar.VARTYPE.AREAINS, areadata)
                if ssvar then
                    local areaid = ssvar:GetValue()
                    return ErrorCode.OK, areaid
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 扩大区域(产生新的区域)
    -- areaid : number : 区域ID
    -- x, y, z : number : 区域增量
    -- return : @1 : number : 新区域ID
    expandArea = function(self, areaid, x, y, z)
        if SSMgrArea then
            local areadata = SSMgrArea:AreaScale(areaid, x, y, z)
            if areadata then
                local SSVarPool = SSMgrResource and SSMgrResource:GetVarPoolIns()
                local ssvar = SSVarPool and SSVarPool:NewVar(SSClassVar.VARTYPE.AREAINS, areadata)
                if ssvar then
                    local areaid = ssvar:GetValue()
                    return ErrorCode.OK, areaid
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域中间点
    -- areaid : number : 区域唯一ID
    getAreaCenter = function(self, areaid)
        if SSMgrArea then
            local pos = SSMgrArea:CalcAreaCenterPos(areaid)
            if pos then
                return ErrorCode.OK, pos
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域各边长
    getAreaRectLength = function(self, areaid)
        if SSMgrArea then
            local areadata = SSMgrArea:GetAreaData(areaid)
            if areadata then
                local posbeg = areadata.posbeg
                local posend = areadata.posend
                local lenx = posend.x - posbeg.x + 1
                local leny = posend.y - posbeg.y + 1
                local lenz = posend.z - posend.z + 1
                return ErrorCode.OK, lenx, leny, lenz
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域范围
    getAreaRectRange = function(self, areaid)
        if SSMgrArea then
            local areadata = SSMgrArea:GetAreaData(areaid)
            if areadata then
                return ErrorCode.OK, areadata.posbeg, areadata.posend
            end
        end
        return ErrorCode.FAILED
    end,

    -- 随机区域内位置
    -- areaid : number : 区域ID
    getRandomPos = function(self, areaid)
        if SSMgrArea then
            local areadata = SSMgrArea:GetAreaData(areaid)
            if areadata then
                local posbeg = areadata.posbeg
                local posend = areadata.posend
                local pos = {
                    x = math.random(posbeg.x, posend.x),
                    y = math.random(posbeg.y, posend.y),
                    z = math.random(posbeg.z, posend.z),
                }
                return ErrorCode.OK, pos
            end
        end
        return ErrorCode.FAILED
    end,

    -- 检测obj是否在区域内
    -- areaid : number : 区域ID
    -- objid : number : objid
    objInArea = function(self, areaid, objid)
        if CurWorld then
            local actor = CurWorld:getActorMgr():findActorByWID(objid)
            if actor then
                local x, y, z = actor:getPosition(0, 0, 0)
                local pos = {
                    x = x * 0.01,
                    y = y * 0.01,
                    z = z * 0.01,
                }
                return self:posInArea(pos, areaid)
            end
        end

        return ErrorCode.FAILED
    end,

    -- 检测区域内是否有某个方块
    -- areaid : number : 区域唯一ID
    -- blockid : number : 方块类型ID
    blockInArea = function(self, areaid, blockid)
        if SSMgrArea then
            local ret = SSMgrArea:FindBlock(areaid, blockid)
            if ret then
                return ErrorCode.OK
            end
        end

        return ErrorCode.FAILED
    end,

    -- 位置是否再区域内
    -- pos : table(pos) : 位置
    -- areaid : number : 区域唯一ID
    posInArea = function(self, pos, areaid)
        if SSMgrArea then
            local ok = SSMgrArea:CheckPosInside(areaid, pos)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域中的所有玩家->返回玩家组ID
    getAreaPlayers = function(self, areaid)
        if SSMgrArea then
            local num = SSMgrArea:LockAllObj_Player(areaid)
            if num >= 0 then
                local playerlist = {}
                for i=1,num do
                    table.insert(playerlist, SSMgrArea:GetLockedObj(i-1))
                end
                SSMgrArea:UnlockAllObjsInAreaRange() --释放查到数据
                return ErrorCode.OK, playerlist
            end
        end

        return ErrorCode.FAILED
    end,

    -- 获取区域中的所有生物->返回生物组ID
    -- areaid : number : 区域唯一ID
    getAreaCreatures = function(self, areaid)
        if SSMgrArea then
            local num = SSMgrArea:LockAllObj_Creature(areaid)
            if num >= 0 then
                local playerlist = {}
                for i=1,num do
                    table.insert(playerlist, SSMgrArea:GetLockedObj(i-1))
                end
                SSMgrArea:UnlockAllObjsInAreaRange() --释放查到数据
                return ErrorCode.OK, playerlist
            end
        end

        return ErrorCode.FAILED
    end,

    -- 用方块填充区域
    -- areaid : number : 区域唯一ID
    -- blockid : number : 方块类型ID
    -- face : number : 朝向,默认0
    -- return : ErrorCode.OK
    fillBlock = function(self, areaid, blockid, face)

        local def = DefMgr:getItemDef(blockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        face = face or 0
        if SSMgrArea then
            SSMgrArea:FillAreaByBlock(areaid, blockid, face)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 清空区域内全部方块
    -- areaid : number : 区域唯一ID
    clearAllBlock = function(self, areaid, blockid)
        blockid = blockid or 0
        if SSMgrArea then
            SSMgrArea:ClearAllBlock(areaid, blockid)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 赋值区域内方块到另一个区域
    -- areaidSrc
    cloneArea = function(self, areaid, deststartpos)
        if SSMgrArea then
            local x, y, z = math.floor(deststartpos.x), math.floor(deststartpos.y), math.floor(deststartpos.z)
            SSMgrArea:CopyAllBlockToArea(areaid, x, y, z)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 位置偏移
    getPosOffset = function(self, srcpos, dim)
        return ErrorCode.OK, {x=srcpos.x+dim.x, y=srcpos.y+dim.y, z=srcpos.z+dim.z}
    end,

    -- 替换区域方块
    replaceAreaBlock = function(self, areaid, srcblockid, destblockid, face)

        local def = DefMgr:getItemDef(destblockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        face = face or 0
        if SSMgrArea then
            SSMgrArea:replaceAreaBlock(areaid, srcblockid, destblockid, face)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 区域范围矫正
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    areaRangeAjust = function(self, posbeg, posend)
        local areadata = {
            posbeg = posbeg,
            posend = posend,
        }
        areadata = SSDataClassArea:Normalize(areadata)
        if areadata then
            return areadata.posbeg, areadata.posend
        end
    end,
    

    -- 区域范围内有方块
    -- blockid : number : 方块类型ID
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    blockInAreaRange = function(self, blockid, posbeg, posend)
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            local ret = SSMgrArea:blockInAreaRange(blockid, posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z)
            if ret then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域范围内全部对象
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- objtypeidx : number : 对象类型索引
    getAllObjsInAreaRange = function(self, posbeg, posend, objtypeidx)
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            local num = SSMgrArea:LockAllObjsInAreaRange(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, objtypeidx)
            if num >= 0 then
                local objs = {}
                for i = 1, num do
                    local objid = SSMgrArea:getLockedObjInAreaRange(i-1)
                    table.insert(objs, objid)
                end
                SSMgrArea:UnlockAllObjsInAreaRange()
                return ErrorCode.OK, objs
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取区域范围内全部对象
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- objtypeidxs : table : 对象类型索引数组
    getAllObjsInAreaRangByTypes = function(self, posbeg, posend, objtypeidxs)
        -- 修改对象类型值(位与)
        local objtypeidx = 0
        for _, oidx in ipairs(objtypeidxs) do
            objtypeidx = objtypeidx + (2 ^ oidx)
        end
        if objtypeidx == 0 then
            return ErrorCode.FAILED
        end

        -- 获取
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            local num = SSMgrArea:LockAllObjsInAreaRange_Types(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, objtypeidx)
            if num >= 0 then
                local objs = {}
                for i = 1, num do
                    local objid = SSMgrArea:getLockedObjInAreaRange(i-1)
                    table.insert(objs, objid)
                end
                SSMgrArea:UnlockAllObjsInAreaRange()
                return ErrorCode.OK, objs
            end
        end
        return ErrorCode.FAILED
    end,

    -- 用方块填充区域
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : 方块ID
    -- face : number : 朝向
    -- return ret
    fillBlockAreaRange = function(self, posbeg, posend, blockid, face)

        local def = DefMgr:getItemDef(blockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        face = face or 0
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            SSMgrArea:FillAreaRangeByBlock(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, blockid, face)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 清空区域内方块
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : 方块ID
    clearAllBlockAreaRange = function(self, posbeg, posend, blockid)
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            SSMgrArea:ClearAllBlockAreaRange(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, blockid)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 克隆区域内方块到另一个区域
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- deststartpos : table : 起始位置 {x=number, y=number, z=number}
    cloneAreaRange = function(self, posbeg, posend, deststartpos)
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            local x, y, z = math.floor(deststartpos.x), math.floor(deststartpos.y), math.floor(deststartpos.z)
            SSMgrArea:CopyAllBlockAreaRangeToArea(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, x, y, z)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

    -- 替换区域方块
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- srcblockid : number : 替换原始方块
    -- destblockid : number : 替换目标方块
    -- face : number : 朝向
    replaceAreaRangeBlock = function(self, posbeg, posend, srcblockid, destblockid, face)
        
        local def = DefMgr:getItemDef(destblockid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        face = face or 0
        posbeg, posend = self:areaRangeAjust(posbeg, posend)
        if SSMgrArea and posbeg and posend then
            SSMgrArea:replaceAreaRangeBlock(posbeg.x, posbeg.y, posbeg.z, posend.x, posend.y, posend.z, srcblockid, destblockid, face)
            return ErrorCode.OK
        end

        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
