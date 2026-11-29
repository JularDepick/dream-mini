if not class then return end
-- 触发器，区域
class.define("TriggerArea", {
    
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 创建区域(矩形)
    -- center : table(pos) : 中心位置{x=number, y=number, z=number}
    -- lengthx, lengthy, lengthz : number : 各边长度，默认1
    -- [return] : areaRange : table : 区域范围 {posbeg=table(pos), posend=table(pos)}
    createAreaRect = function(self, center, lengthx, lengthy, lengthz)
        lengthx = (lengthx > 0) and math.floor(lengthx) or 0
        lengthy = (lengthy > 0) and math.floor(lengthy) or 0
        lengthz = (lengthz > 0) and math.floor(lengthz) or 0
        local centerx = math.floor(center.x)
        local centery = math.floor(center.y)
        local centerz = math.floor(center.z)

        local bx, by, bz = centerx - lengthx, centery - lengthy, centerz - lengthz
        local ex, ey, ez = centerx + lengthx, centery + lengthy, centerz + lengthz
        local posbeg = { x=bx, y=by, z=bz, }
        local posend = { x=ex, y=ey, z=ez, }
        -- return {
        --     posbeg = posbeg,
        --     posend = posend,
        -- }
        local ok, areaid = Area:createAreaRectForTemp(posbeg, posend)
        if ok == ErrorCode.OK then
            return areaid
        end
    end,

    -- 删除区域
    -- areaid : number : 区域ID
    destroyArea = function(self, areaid)
        -- Area:destroyArea(areaid)
    end,

    -- 区域偏移
    -- areaid : number : 区域ID
    -- x, y, z : number : 偏移量
    -- [return] : areaRange : table : 区域范围 {posbeg=table(pos), posend=table(pos)}
    offsetArea = function(self, areaid, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if type(areaid) == 'table' then
            return self:offsetAreaReal(areaid.posbeg, areaid.posend, x, y, z)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:offsetAreaReal(posBeg, posEnd, x, y, z)
        end
    end,

    -- 区域偏移
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- x, y, z : number : 偏移量
    -- [return] : areaRange : table : 区域范围 {posbeg=table(pos), posend=table(pos)}
    offsetAreaReal = function(self, posbeg, posend, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if not posbeg or not posend then
            return
        end

        posbeg, posend = copy_table(posbeg), copy_table(posend)
        posbeg.x = posbeg.x + x
        posbeg.y = posbeg.y + y
        posbeg.z = posbeg.z + z
        posend.x = posend.x + x
        posend.y = posend.y + y
        posend.z = posend.z + z
        -- return {
        --     posbeg = posbeg,
        --     posend = posend,
        -- }
        local ok, areaid = Area:createAreaRectForTemp(posbeg, posend)
        if ok == ErrorCode.OK then
            return areaid
        end
    end,

    -- 扩大区域
    -- areaid : number : 区域ID
    -- x, y, z : number : 区域增量
    -- [return] : areaRange : table : 区域范围 {posbeg=table(pos), posend=table(pos)}
    expandArea = function(self, areaid, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if type(areaid) == 'table' then
            return self:expandAreaReal(areaid.posbeg, areaid.posend, x, y, z)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:expandAreaReal(posBeg, posEnd, x, y, z)
        end
    end,

    -- 扩大区域
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- x, y, z : number : 区域增量
    -- [return] : areaRange : table : 区域范围 {posbeg=table(pos), posend=table(pos)}
    expandAreaReal = function(self, posbeg, posend, x, y, z)
        x, y, z = math.floor(x), math.floor(y), math.floor(z)
        if not posbeg or not posend then
            return
        end

        posbeg, posend = copy_table(posbeg), copy_table(posend)
        if x > 0 then
            posend.x = posend.x + x
        else
            posbeg.x = posbeg.x + x
        end
        if y > 0 then
            posend.y = posend.y + y
        else
            posbeg.y = posbeg.y + y
        end
        if z > 0 then
            posend.z = posend.z + z
        else
            posbeg.z = posbeg.z + z
        end
        -- return {
        --     posbeg = posbeg,
        --     posend = posend,
        -- }
        local ok, areaid = Area:createAreaRectForTemp(posbeg, posend)
        if ok == ErrorCode.OK then
            return areaid
        end
    end,

    -- 获取区域中央位置
    -- areaid : number : 区域ID
    getCenterPos = function(self, areaid)
        if type(areaid) == 'table' then
            return self:getCenterPosReal(areaid.posbeg, areaid.posend)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:getCenterPosReal(posBeg, posEnd)
        end
    end,

    -- 获取区域中央位置
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    getCenterPosReal = function(self, posbeg, posend)
        if not posbeg or not posend then
            return
        end

        return {
            x = (posbeg.x + posend.x) * 0.5,
            y = (posbeg.y + posend.y) * 0.5,
            z = (posbeg.z + posend.z) * 0.5,
        }
    end,

    -- 获取区域随机位置
    -- areaid : number : 区域ID
    getRandomPos = function(self, areaid)
        if type(areaid) == 'table' then
            return self:getRandomPosReal(areaid.posbeg, areaid.posend)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:getRandomPosReal(posBeg, posEnd)
        end
    end,
    
    -- 获取区域随机位置
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    getRandomPosReal = function(self, posbeg, posend)
        if not posbeg or not posend then
            return
        end

        local bx, by, bz = math.floor(posbeg.x), math.floor(posbeg.y), math.floor(posbeg.z)
        local ex, ey, ez = math.floor(posend.x), math.floor(posend.y), math.floor(posend.z)
        return {
            x = math.random(bx, ex),
            y = math.random(by, ey),
            z = math.random(bz, ez),
        }
    end,

    -- 对象是否在区域中
    -- objid : number : 对象ID
    -- areaid : number : 区域ID
    objInArea = function(self, objid, areaid)
        -- 获取obj位置
        local ret, pos = Actor:getPositionV2(objid)
        if ret ~= ErrorCode.OK then
            return false
        end

        -- 检测位置是否在区域
        return self:posInArea(pos, areaid)
    end,

    -- 位置是否在区域内
    -- pos : table(pos) : 位置 {x=number, y=number, z=number}
    -- areaid : number : 区域唯一ID
    posInArea = function(self, pos, areaid)
        pos.x = math.floor(pos.x)
        pos.y = math.floor(pos.y)
        pos.z = math.floor(pos.z)
        if type(areaid) == 'table' then
            return self:posInAreaReal(pos, areaid.posbeg, areaid.posend)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:posInAreaReal(pos, posBeg, posEnd)
        end
        return false
    end,

    -- 位置是否在区域内
    -- pos : table(pos) : 位置 {x=number, y=number, z=number}
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    posInAreaReal = function(self, pos, posbeg, posend)
        pos.x = math.floor(pos.x)
        pos.y = math.floor(pos.y)
        pos.z = math.floor(pos.z)
        if not posbeg or not posend then
            return false
        end

        local function frange(val, min, max)
            return val >= min and val <= max
        end

        return frange(pos.x, posbeg.x, posend.x) and frange(pos.y, posbeg.y, posend.y) and frange(pos.z, posbeg.z, posend.z)
    end,

    -- 区域中是否含指定类型的方块
    -- areaid : number : 区域唯一ID
    -- blockid : number : 方块类型ID
    blockInArea = function(self, blockid, areaid)
        if type(areaid) == 'table' then
            return self:blockInAreaReal(blockid, areaid.posbeg, areaid.posend)
        end

        return Area:blockInArea(areaid, blockid) == ErrorCode.OK 
    end,

    -- 区域中是否含指定类型的方块
    -- blockid : number : 方块类型ID
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    blockInAreaReal = function(self, blockid, posbeg, posend)
        if not posbeg or not posend then
            return false
        end

        return Area:blockInAreaRange(blockid, posbeg, posend) == ErrorCode.OK
    end,

    -- 获取区域中的所有玩家->对象ID数组:array:{objid, objid, ...}
    -- areaid : number : 区域唯一ID
    getAreaPlayers = function(self, areaid)
        if type(areaid) == 'table' then
            return self:getAllPlayersInAreaReal(areaid.posbeg, areaid.posend)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:getAllPlayersInAreaReal(posBeg, posEnd)
        end
    end,

    -- 获取区域中的所有玩家->对象ID数组:array:{objid, objid, ...}
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    getAllPlayersInAreaReal = function(self, posbeg, posend)
        if not posbeg or not posend then
            return
        end

        local ret, objs = Area:getAllPlayersInAreaRange(posbeg, posend)
        if ret == ErrorCode.OK then
            return Trigger.PlayerGroup:createTempGroup(objs)
        end
    end,

    -- 获取区域中的所有生物->对象ID数组:array:{objid, objid, ...}
    -- areaid : number : 区域唯一ID
    getAreaCreatures = function(self, areaid)
        if type(areaid) == 'table' then
            return self:getAllCreaturesInAreaReal(areaid.posbeg, areaid.posend)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:getAllCreaturesInAreaReal(posBeg, posEnd)
        end
    end,

    -- 获取区域中的所有生物->对象ID数组:array:{objid, objid, ...}
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    getAllCreaturesInAreaReal = function(self, posbeg, posend)
        if not posbeg or not posend then
            return
        end

        local ret, objs = Area:getAllCreaturesInAreaRange(posbeg, posend)
        if ret == ErrorCode.OK then
            return Trigger.CreatureGroup:createTempGroup(objs)
        end
    end,

    -- 填充区域，指定方块填充
    -- areaid : number : 区域唯一ID
    -- blockid : number : 方块类型ID
    fillByBlock = function(self, blockid, areaid, face)
        face = face or 0
        if type(areaid) == 'table' then
            return self:fillAreaRealByBlock(blockid, areaid.posbeg, areaid.posend, face)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:fillAreaRealByBlock(blockid, posBeg, posEnd, face)
        end
        return false
    end,

    -- 填充区域，指定方块填充
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : 方块类型ID
    fillAreaRealByBlock = function(self, blockid, posbeg, posend, face)
        face = face or 0
       return Area:fillBlockAreaRange(posbeg, posend, blockid, face) == ErrorCode.OK
    end,

    -- 清空区域内方块，指定方块类型清空
    -- areaid : number : 区域唯一ID
    -- blockid : number : blockid 为0时 表示清除全部
    clearAllBlock = function(self, areaid, blockid)
        if type(areaid) == 'table' then
            return self:clearAreaRealAllBlock(areaid.posbeg, areaid.posend, blockid)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:clearAreaRealAllBlock(posBeg, posEnd, blockid)
        end
        return false
    end,

    -- 清空区域内方块，指定方块类型清空
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : blockid 为0时 表示清除全部
    clearAreaRealAllBlock = function(self, posbeg, posend, blockid)
        return Area:clearAllBlockAreaRange(posbeg, posend, blockid) == ErrorCode.OK
    end,

    -- 克隆区域另一个点，
    -- areaidSrc
    cloneArea = function(self, areaid, deststartpos)
        deststartpos.x = math.floor(deststartpos.x)
        deststartpos.y = math.floor(deststartpos.y)
        deststartpos.z = math.floor(deststartpos.z)
        if type(areaid) == 'table' then
            return self:cloneAreaReal(areaid.posbeg, areaid.posend, deststartpos)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:cloneAreaReal(posBeg, posEnd, deststartpos)
        end
        return false
    end,

    -- 克隆区域另一个点
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- deststartpos : table : 末点位置 {x=number, y=number, z=number}
    cloneAreaReal = function(self, posbeg, posend, deststartpos)
        deststartpos.x = math.floor(deststartpos.x)
        deststartpos.y = math.floor(deststartpos.y)
        deststartpos.z = math.floor(deststartpos.z)
        return Area:cloneAreaRange(posbeg, posend, deststartpos) == ErrorCode.OK
    end,

    -- 位置偏移
    --getPosOffset = function(self, srcpos, dim)
    --    return Area:getPosOffset(srcpos, dim)
    --end,

    -- 替换方块类型为新的方块类型
    -- areaid : number : 区域唯一ID
    -- bidsrc : number : blockid 原
    -- biddst : number : blockid 替换为
    replaceBlockToNewBlock = function(self, areaid, bidsrc, biddst, face)
        face = face or 0
        if bidsrc == biddst then
            return
        end

        if type(areaid) == 'table' then
            return self:replaceBlockToNewBlockReal(areaid.posbeg, areaid.posend, bidsrc, biddst, face)
        end

        local ret, posBeg, posEnd = Area:getAreaRectRange(areaid)
        if ret == ErrorCode.OK then
            return self:replaceBlockToNewBlockReal(posBeg, posEnd, bidsrc, biddst, face)
        end
        return false
    end,

    -- 替换方块类型为新的方块类型
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number} 
    -- bidsrc : number : blockid 原
    -- biddst : number : blockid 替换为
    -- face : number : 朝向
    replaceBlockToNewBlockReal = function(self, posBeg, posEnd, bidsrc, biddst, face)
        return Area:replaceAreaRangeBlock(posBeg, posEnd, bidsrc, biddst, face) == ErrorCode.OK
    end,

}, class.Base)
