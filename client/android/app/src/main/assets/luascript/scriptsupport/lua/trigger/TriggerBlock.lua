if not class then return end
-- 触发器，方块
class.define("TriggerBlock", {
    
    -- 方块属性获取、设置
    attrGet = {
        [BLOCKATTR.EXPLODE_RESISTANCE] = {}, --{'Block', 'xxxx'},
    },
    attrSet = {
        [BLOCKATTR.EXPLODE_RESISTANCE] = {},
    },

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取方块属性
    -- attrtype : number : 枚举，映射属性，见_G.BLOCKATTR
    -- blockid : number : 方块ID
    getBlockAttr = function(self, attrtype, blockid)
        local servicename, funcname = unpack(self.attrGet[attrtype])
        local service = servicename and _G[servicename]
        if service then
            local func = service[funcname]
            if func then
                local ret, value = func(service, blockid)
                if ret == ErrorCode.OK then
                    return value
                end
            end
        end
    end,

    -- 设置方块属性
    -- attrtype : number : 枚举，映射属性，见_G.BLOCKATTR
    -- blockid : number : 方块ID
    -- value : numer or other : 属性值
    setBlockAttr = function(self, attrtype, blockid, value)
        local service, funcname = unpack(self.attrSet[attrtype])
        if service then
            local func = service[funcname]
            if func then
                local ret = func(service, blockid, value)
                if ret == ErrorCode.OK then
                    return true
                end
            end
        end
    end,

    -- 获取方块位置间的距离 2090001
    -- pos1 : table : 位置{x=number, y=number, z=number}
    -- pos2 : table : 位置{x=number, y=number, z=number}
    -- return ret, distance
    getBlocksDistance = function(self, pos1, pos2)
        if not pos1 or not pos2 then return false, 0 end

        if not pos1.x or not pos1.y or not pos1.z or not pos2.x or not pos2.y or not pos2.z then
            return 0
        end

        local distance = math.sqrt((pos1.x-pos2.x)*(pos1.x-pos2.x) + (pos1.y-pos2.y)*(pos1.y-pos2.y) + (pos1.z-pos2.z)*(pos1.z-pos2.z))
        return distance
    end,

    -- 判断方块的类型 2090002
    -- blockid : number : 方块ID
    -- return ret
    CompareBlockid = function(self, blockid, blockid2)
        if blockid == nil or blockid2 == nil then
            return false
        end
        return blockid == blockid2
    end,

    -- 获取指定位置的方块的类型 2090006
    -- pos : table : 位置{x=number, y=number, z=number}
    -- return ret
    getBlockByPos = function(self, pos)
        local ret, id = Block:getBlockID(pos.x, pos.y, pos.z)
        if ret == ErrorCode.OK then
            return id
        end

        return 0
    end,

    -- 获取功能方块的开关状态 2090003
    -- pos : table : 位置{x=number, y=number, z=number}
    -- return ret
    checkBlockSwitchStatus = function(self, pos)
        local ret, status = Block:getBlockSwitchStatus(pos)
        if ret == ErrorCode.OK and status then
            return true
        end

        return false
    end,

    -- 判断方块是否在区域里 2090004
    -- pos : table : 位置{x=number, y=number, z=number}
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向位置{x=number, y=number, z=number}
    -- return ret
    checkIfBlockInBoxArea = function(self, pos, startpos, dim)
        if not pos or not startpos or not dim then return end

        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)
        local maxx = dim.x > 0 and (startpos.x+dim.x) or startpos.x
        local maxy = dim.y > 0 and (startpos.y+dim.y) or startpos.y
        local maxz = dim.z > 0 and (startpos.z+dim.z) or startpos.z

        if pos.x >= minx and pos.x <= maxx and pos.y >= miny and pos.y <= maxy and pos.z >= minz and pos.z <= maxz then
            return true
        end

        return false
    end,

    -- 获取方块的朝向 2090005
    -- pos : table : 位置{x=number, y=number, z=number}
    -- return dir (number)
    getBlockDir = function(self, pos)
        local ret, blockdata = Block:getBlockData(pos.x, pos.y, pos.z)
        if ret == ErrorCode.OK then
            local dir = math.floor(blockdata % 4) -- blockdata & 3
            return dir
        end
        return 0
    end,

    -- 判断是否该方块类型有改属性 2090007
    -- blockid : number : 方块ID
    -- settingatttype : number : 方块的属性类型  如BLOCKATTR.ENABLE_DESTROYED
    getBlockSettingAttState = function(self, blockid, settingatttype)
        local ret, isactive = Block:getBlockSettingAttState(blockid, settingatttype)
        if ret == ErrorCode.OK then
            return isactive
        end

        return false
    end,

    --------------------------------------------------action-------------------------------------------------
    -- 创建方块 3040001
    -- pos : table : 位置{x=number, y=number, z=number}
    -- blockid : number : 方块ID
    -- face : number : 朝向 (FACE_DIRECTION)
    createBlock = function(self, pos, blockid, face)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        if not x or not y or not z then
            return false
        end

        face = face or 0
        --local ret, data = Block:getBlockDataByDir(blockid, face)
        --return Block:setBlockAll(x, y, z, blockid, data) == ErrorCode.OK
        return Block:replaceBlock(blockid, x, y, z, face) == ErrorCode.OK
    end,

    -- 摧毁方块 3040002
    -- pos : table : 位置{x=number, y=number, z=number}
    destroyBlock = function(self, pos)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        if not x or not y or not z then
            return false
        end

        return Block:destroyBlock(x, y, z) == ErrorCode.OK
    end,

    -- 摧毁方块 掉落
    -- pos : table : 位置{x=number, y=number, z=number}
    destroyBlockDrop = function(self, pos)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        if not x or not y or not z then
            return false
        end

        return Block:destroyBlock(x, y, z, true) == ErrorCode.OK
    end,

    -- 替换方块 3040003
    -- pos : table : 位置{x=number, y=number, z=number}
    -- blockid : number : 方块ID
    replaceBlock = function(self, pos, blockid, face)
        face = face or 0
        if not pos or not pos.x or not pos.y or not pos.z then
            return false
        end
        return Block:replaceBlock(blockid,pos.x, pos.y, pos.z, face) == ErrorCode.OK
    end,

    -- 设置功能方块的开关状态 3040004 (电路方块)
    -- pos : table : 位置{x=number, y=number, z=number}
    -- isactive : boolean : 方块是否被激活
    -- return ret
    setBlockSwitchStatus = function(self, pos, isactive)
        Block:setBlockSwitchStatus(pos, isactive)
    end,

    -- 改变方块设置开关 3040005
    -- blockid : number : 方块类型ID
        -- pos : table : 位置{x=number, y=number, z=number}
    -- type : number : 方块被改变的属性类型
    -- isactive : boolean : 方块是否被激活
    -- return ret
    setBlockSettingAttStatus = function(self, blockid, type, isactive)
        Block:setBlockSettingAttState(blockid, type, isactive)
    end,

    -- 以方块填充区域 3040006
    -- blockid : number : 方块ID
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向{x=number, y=number, z=number}
    -- return ret
    fillBlockInBoxArea = function(self, blockid, startpos, dim)
        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)

        local dimx = math.abs(dim.x)-1
        local dimy = math.abs(dim.y)-1
        local dimz = math.abs(dim.z)-1
        local posx = 0
        local posy = 0
        local posz = 0

        for x=0,dimx do
            for y=0,dimy do
                for z=0,dimz do
                    posx = minx+x
                    posy = miny+y
                    posz = minz+z
                    local ret, block = Block:getBlockID(posx, posy, posz)
                    if ret == ErrorCode.OK and block == 0 then
                        Block:placeBlock(blockid, posx, posy, posz)
                    end
                end
            end
        end
    end,

    -- 清空区域内的所有方块 3040007
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向{x=number, y=number, z=number}
    -- return ret
    clearAllBlockInBoxArea = function(self, startpos, dim)
        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)

        local dimx = math.abs(dim.x)-1
        local dimy = math.abs(dim.y)-1
        local dimz = math.abs(dim.z)-1
        local posx = 0
        local posy = 0
        local posz = 0

        for x=0,dimx do
            for y=0,dimy do
                for z=0,dimz do
                    posx = minx+x
                    posy = miny+y
                    posz = minz+z

                    Block:setBlockAll(posx, posy, posz, 0, 0)
                end
            end
        end
    end,

    -- 复制区域内的所有方块到另一个区域 3040008
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向{x=number, y=number, z=number}
    -- destpos : table : 另一区域起始位置{x=number, y=number, z=number}
    -- destdim : table : 另一区域大小和方向{x=number, y=number, z=number} 此处大小是和dim一样的
    -- return ret
    copyAreaBlockToAreaBlock = function(self, startpos, dim, destpos, destdim)
        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)

        local dimx = math.abs(dim.x)-1
        local dimy = math.abs(dim.y)-1
        local dimz = math.abs(dim.z)-1
        local disx = destpos.x-startpos.x
        local disy = destpos.y-startpos.y
        local disz = destpos.z-startpos.z
        local posx = 0
        local posy = 0
        local posz = 0
        local tmp = {}

        for x=0,dimx do
            for y=0,dimy do
                for z=0,dimz do
                    posx = minx+x
                    posy = miny+y
                    posz = minz+z

                    local ret, blockid = Block:getBlockID(posx, posy, posz)
                    if ret == ErrorCode.OK then
                        local pos = {x=posx, y=posy, z=posz}
                        local dir = self:getBlockDir(pos)
                        tmp[pos] = {blockid=blockid, face=dir}
                    end
                end
            end
        end

        for x=0,dimx do
            for y=0,dimy do
                for z=0,dimz do
                    posx = minx+x
                    posy = miny+y
                    posz = minz+z

                    local pos = {x=posx, y=posy, z=posz}
                    local blockinfo = tmp[pos] 
                    if blockinfo then
                        Block:placeBlock(blockinfo.blockid, posx+disx, posy+disy, posz+disz, blockinfo.face)
                    end
                end
            end
        end

        tmp = nil
    end,

}, class.Base)
