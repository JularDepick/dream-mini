if not class then return end 
return class.define('Area', {

    constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        -- 区域使用的类型索引
        self.ObjTypeToIdx = {
            [OBJ_TYPE.OBJTYPE_PLAYER] = 0, -- 玩家 (OBJTYPEIDX_PLAYER)
            [OBJ_TYPE.OBJTYPE_CREATURE] = 1, -- 生物 (OBJTYPEIDX_CREATURE)
            [OBJ_TYPE.OBJTYPE_DROPITEM] = 2, -- 掉落物 (OBJTYPEIDX_DROPITEM)
            [OBJ_TYPE.OBJTYPE_MISSILE] = 3, -- 投掷物 (OBJTYPEIDX_MISSILE)
        }
        --}}}
    end,

    -- 创建矩形区域
    createAreaRect = function(self, pos, dim)
        return self.Mini.area.createAreaRect(pos, dim)
    end,

    -- 创建矩形区域(通过范围)
    createAreaRectByRange = function(self, posBeg, posEnd)
        return self.Mini.area.createAreaRectByRange(posBeg, posEnd)
    end,

    -- 销毁区域
    destroyArea = function(self, areaid)
        return self.Mini.area.destroyArea(areaid)
    end,

    -- posBeg : table : 区域起始位置
    -- posEnd : table : 区域末端位置
    -- 创建临时区域
    createAreaRectForTemp = function(self, posBeg, posEnd) --nowiki--
        return self.Mini.area.createAreaRectForTemp(posBeg, posEnd)
    end,

    -- 通过位置查找区域
    getAreaByPos = function(self, pos)
        return self.Mini.area.getAreaByPos(pos)
    end,

    -- 区域偏移
    offsetArea = function(self, areaid, x, y, z)
        return self.Mini.area.offsetArea(areaid, x, y, z)
    end,

    -- 扩大区域
    expandArea = function(self, areaid, x, y, z)
        return self.Mini.area.expandArea(areaid, x, y, z)
    end,

    -- 获取区域中间点
    getAreaCenter = function(self, areaid)
        return self.Mini.area.getAreaCenter(areaid)
    end,

    -- 获取区域各边长
    getAreaRectLength = function(self, areaid)
        return self.Mini.area.getAreaRectLength(areaid)
    end,

    -- 获取区域范围
    getAreaRectRange = function(self, areaid)
        return self.Mini.area.getAreaRectRange(areaid)
    end,

    -- 随机区域内位置
    getRandomPos = function(self, areaid)
        return self.Mini.area.getRandomPos(areaid)
    end,

    -- 检测obj是否在区域内
    objInArea = function(self, areaid, objid)
        return self.Mini.area.objInArea(areaid, objid)
    end,

    -- 检测区域内是否有某个方块
    blockInArea = function(self, areaid, blockid)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.blockInArea(areaid, blockid)
    end,

    -- 位置是否再区域内
    posInArea = function(self, pos, areaid)
        return self.Mini.area.posInArea(pos, areaid)
    end,

    -- 获取区域中的所有玩家
    getAreaPlayers = function(self, areaid)
        return self.Mini.area.getAreaPlayers(areaid)
    end,

    -- 获取区域中的所有生物
    getAreaCreatures = function(self, areaid)
        return self.Mini.area.getAreaCreatures(areaid)
    end,

    -- 用方块填充区域
    fillBlock = function(self, areaid, blockid, face)
        face = face or 0
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.fillBlock(areaid, blockid, face)
    end,

    -- 清空区域内全部方块
    clearAllBlock = function(self, areaid, blockid)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.clearAllBlock(areaid, blockid)
    end,

    -- 复制区域内方块到另一个区域
    cloneArea = function(self, areaid, deststartpos)
        return self.Mini.area.cloneArea(areaid, deststartpos)
    end,

    getPosOffset = function(self, srcpos, dim)
        return self.Mini.area.getPosOffset(srcpos, dim)
    end,

    -- 替换方块类型为新的方块类型
    replaceAreaBlock = function(self, areaid, srcblockid, destblockid, face)
        face = face or 0
		srcblockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", srcblockid)
		destblockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", destblockid)
        return self.Mini.area.replaceAreaBlock(areaid, srcblockid, destblockid, face)
    end,
	
    -- blockid : number : 方块类型ID
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- 区域范围内有方块
    blockInAreaRange = function(self, blockid, posbeg, posend)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.blockInAreaRange(blockid, posbeg, posend)
    end,

    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- objtype : number : 对象类型 OBJ_TYPE
    -- 获取区域范围内全部对象
    getAllObjsInAreaRange = function(self, posbeg, posend, objtype)
        local objtypeidx = self.ObjTypeToIdx[objtype]
        if not objtypeidx then
            return ErrorCode.FAILED
        end

        return self.Mini.area.getAllObjsInAreaRange(posbeg, posend, objtypeidx)
    end,
    
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- objtypes : table : 对象类型OBJ_TYPE数组
    -- 获取区域范围内全部对象
    getAllObjsInAreaRangeByObjTypes = function(self, posbeg, posend, objtypes)
        local objtypeidxs = {}
        for _, val in ipairs(objtypes) do
            local oidx = self.ObjTypeToIdx[objtype]
            if oidx then
                table.insert(objtypeidxs, oidx)
            end
        end
        if not next(objtypeidxs) then
            return ErrorCode.FAILED
        end
        
        return self.Mini.area.getAllObjsInAreaRangByTypes(posbeg, posend, objtypeidxs)
    end,

    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- 获取区域范围内全部玩家
    getAllPlayersInAreaRange = function(self, posbeg, posend)
        return self:getAllObjsInAreaRange(posbeg, posend, OBJ_TYPE.OBJTYPE_PLAYER)
    end,

    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- 获取区域范围内全部生物
    getAllCreaturesInAreaRange = function(self, posbeg, posend)
        return self:getAllObjsInAreaRange(posbeg, posend, OBJ_TYPE.OBJTYPE_CREATURE)
    end,

    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : 方块ID
    -- face : number : 朝向
    -- 用方块填充区域范围
    fillBlockAreaRange = function(self, posbeg, posend, blockid, face)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.fillBlockAreaRange(posbeg, posend, blockid, face)
    end,
    
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- blockid : number : 方块ID
    -- 清空区域范围内方块
    clearAllBlockAreaRange = function(self, posbeg, posend, blockid)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
        return self.Mini.area.clearAllBlockAreaRange(posbeg, posend, blockid)
    end,
    
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- deststartpos : table : 目标起始位置 {x=number, y=number, z=number}
    -- 复制区域范围内方块到另一个区域
    cloneAreaRange = function(self, posbeg, posend, deststartpos)
        return self.Mini.area.cloneAreaRange(posbeg, posend, deststartpos)
    end,
    
    -- posbeg : table : 起始位置 {x=number, y=number, z=number}
    -- posend : table : 末点位置 {x=number, y=number, z=number}
    -- srcblockid : number : 替换原始方块
    -- destblockid : number : 替换目标方块
    -- face : number : 朝向
    -- 替换区域范围方块
    replaceAreaRangeBlock = function(self, posbeg, posend, srcblockid, destblockid, face)
		srcblockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", srcblockid)
		destblockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", destblockid)
        return self.Mini.area.replaceAreaRangeBlock(posbeg, posend, srcblockid, destblockid, face)
    end,

}, class.Base)
