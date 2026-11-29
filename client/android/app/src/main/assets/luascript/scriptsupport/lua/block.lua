if not class then return end 
return class.define('Block', {

    constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
    listento = function (self, eid, func)
        --{{{
        --}}}
    end,
    
    -- 是否是固体方块
	isSolidBlock = function(self,x,y,z)
		return self.Mini.block.isSolidBlock(x,y,z)
    end,
    -- 是否是液体方块
	isLiquidBlock = function(self,x,y,z)
		return self.Mini.block.isLiquidBlock(x,y,z)
    end,
    -- 是否是气体方块
	isAirBlock = function(self,x,y,z)
		return self.Mini.block.isAirBlock(x,y,z)
	end,

	-- x,y,z : number : 指定位置 
	-- 获取指定位置的方块
	getBlockID = function(self,x,y,z)
		local ret, blockid = self.Mini.block.getBlockID(x,y,z)
		if ret ~= ErrorCode.OK then
			return ret
		end
		blockid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "block", blockid)
		return ErrorCode.OK, blockid
	end,
	setBlockAll = function(self,x,y,z,blockid,data)
		data = data or 0
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
		return self.Mini.block.setBlockAll(x,y,z,blockid,data,3)
	end,
	getBlockData = function(self,x,y,z) --nowiki--
		return self.Mini.block.getBlockData(x,y,z)
	end,

	-- 摧毁方块 dropitem:掉落道具(默认false,不掉落)
	destroyBlock = function(self,x,y,z,dropitem)
		return self.Mini.block.destroyBlock(x,y,z, dropitem)
	end,
	placeBlock = function(self,blockid, x, y, z,face,color)
		face = face or 0
		color = color or -1
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
		return self.Mini.block.placeBlock(blockid, x, y, z,face,color)
	end,
	--替换方块
	replaceBlock = function(self,blockid,x,y,z,face,color)
		face = face or 0
		color = color or -1
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
		return self.Mini.block.replaceBlock(blockid,x, y, z, face,color)
	end,
	-- 设置blockalldata 通知周围方块
	setBlockAllForUpdate = function(self,x,y,z,blockid)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
		return self.Mini.block.setBlockAll(x,y,z,blockid,0,1)
	end,
	-- 设置blockalldata 更新当前位置方块
	setBlockAllForNotify = function(self,x,y,z,blockid)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
		return self.Mini.block.setBlockAll(x,y,z,blockid,0,2)
	end,
	--设置方块设置属性状态
    setBlockSettingAttState = function(self, blockid, attrtype, switch)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
    	return self.Mini.block.setBlockSettingAttState(blockid, attrtype, switch)
    end,
    --获取方块设置属性状态
    getBlockSettingAttState = function(self, blockid, attrtype)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
    	return self.Mini.block.getBlockSettingAttState(blockid, attrtype)
    end,
    -- 获取功能方块的开关状态
    getBlockSwitchStatus = function(self, pos)
    	return self.Mini.block.getBlockSwitchStatus(pos.x, pos.y, pos.z)
    end,
    -- 设置功能方块的开关状态
    setBlockSwitchStatus = function(self, pos, isactive)
        return self.Mini.block.setBlockSwitchStatus(pos.x, pos.y, pos.z, isactive)
    end,
    convertBlockDirToData = function(self, blockid, data, dir)--nowiki--
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
    	return self.Mini.block.convertBlockDirToData(blockid, data, dir)
	end,
    -- blockid : number : 方块类型ID
    -- dir : number : 方向
	-- 通过方向获取方块data值
	getBlockDataByDir = function(self, blockid, dir)
		blockid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "block", blockid)
    	return self.Mini.block.getBlockDataByDir(blockid, dir)
	end,
    -- 获取方块的通电状态
    getBlockPowerStatus = function(self, pos)
    	return self.Mini.block.getBlockPowerStatus(pos.x, pos.y, pos.z)
    end,

}, class.Base)

