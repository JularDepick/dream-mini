if not class then return end 
-- UI服务
return class.define('WorldContainer', {
    
	constructor = function(self)
        self.Mini = scriptsupport.wrapper.stub
    end,

    --{{{ world furnace 地图熔炉
    -- 新增熔炉
    addFurnace = function(self, x, y, z)
        return self.Mini.worldcontainer.addFurnace(x, y, z)
    end,
    -- 移除熔炉
    removeFurnace = function(self, x, y, z)
        return self.Mini.worldcontainer.removeFurnace(x, y, z)
    end,
    -- 检测是否是熔炉
    checkFurnace = function(self, x, y, z)
        return self.Mini.worldcontainer.checkFurnace(x, y, z)
    end,
    -- 获取熔炉热度百分比
    getFurnaceHeatPercent = function(self, x, y, z)
        return self.Mini.worldcontainer.getFurnaceHeatPercent(x, y, z)
    end,
    -- 获取熔炉融化百分比
    getFurnaceMeltPercent = function(self, x, y, z)
        return self.Mini.worldcontainer.getFurnaceMeltPercent(x, y, z)
    end,
    --}}}
    
    --{{{ world storage 地图储物箱
    -- 新增储物箱
    addStorageBox = function(self, x, y, z)
        return self.Mini.worldcontainer.addStorageBox(x, y, z)
    end,
    -- 移除储物箱
    removeStorageBox = function(self, x, y, z)
        return self.Mini.worldcontainer.removeStorageBox(x, y, z)
    end,
    -- 检测是否是储物箱
    checkStorage = function(self, x, y, z)
        return self.Mini.worldcontainer.checkStorage(x, y, z)
    end,
    -- 清空储物箱
    clearStorageBox = function(self, x, y, z)
        return self.Mini.worldcontainer.clearStorageBox(x, y, z)
    end,
    -- 检测储物箱空余格子，传入道具ID则同时检测已存该道具的格子
    checkStorageEmptyGrid = function(self, x, y, z, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.checkStorageEmptyGrid(x, y, z, itemid)
    end,
    -- 设置储物箱道具
    setStorageItem = function(self, x, y, z, offset, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.setStorageItem(x, y, z, offset, itemid, num)
    end,
    -- 获取储物箱道具ID
    getStorageItem = function(self, x, y, z, offset)
        local ret, itemid, itemnum = self.Mini.worldcontainer.getStorageItem(x, y, z, offset)
        if ret ~= ErrorCode.OK then
            return ret
        end

        itemid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "item", itemid)
        return ErrorCode.OK, itemid, itemnum
    end,
    -- 给储物箱添加道具
    addStorageItem = function(self, x, y, z, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.addStorageItem(x, y, z, itemid, num)
    end,
    -- 移除储物箱内指定类型的道具
    removeStorageItemByID = function(self, x, y, z, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.removeStorageItemByID(x, y, z, itemid, num)
    end,
    -- 移除储物箱内指定格子的道具
    removeStorageItemByIndex = function(self, x, y, z, offset, num)
        return self.Mini.worldcontainer.removeStorageItemByIndex(x, y, z, offset, num)
    end,
    -- containertype  如CONTAINER_TYPE.BOX
    -- 将一定数量道具添加到储物箱中
    addItemToContainer = function(self, x, y, z, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.addItemToContainer(x, y, z, itemid, num)
    end,
    -- 移除储物箱内一定数量道具
    removeContainerItemByID = function(self, x, y, z, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.worldcontainer.removeContainerItemByID(x, y, z, itemid, num)
    end,
    -- 清空指定位置的储物箱
    clearContainer = function(self, x, y, z)
        return self.Mini.worldcontainer.clearContainer(x, y, z)
    end,
    --}}}
}, class.Base)