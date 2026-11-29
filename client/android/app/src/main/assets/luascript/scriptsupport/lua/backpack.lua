if not class then return end
-- 背包接口
return class.define('Backpack', {

    constructor = function(self)
        --{{{
		self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub

        --_G.BACKPACK_TYPE = self.Mini.backpack.BACKPACK_TYPE
        --}}}
    end,
    
    -- 获取道具背包栏ID范围(起始ID~结束ID)
    getBackpackBarIDRange = function(self, bartype)
        return self.Mini.backpack.getBackpackBarIDRange(bartype)
    end,

    -- 获取道具背包栏大小
    getBackpackBarSize = function(self, bartype)
        return self.Mini.backpack.getBackpackBarSize(bartype)
    end,

    -- 设置背包格道具
    setGridItem = function(self, playerid, gridid, itemid, num, durability)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.setGridItem(playerid, gridid, itemid, num, durability)
    end,

    -- 移除背包格内一定数量道具，通过道具格移除，默认全部移除
    removeGridItem = function(self, playerid, gridid, num)
        return self.Mini.backpack.removeGridItem(playerid, gridid, num)
    end,

    -- 移除背包内一定数量道具，通过道具ID移除，默认全部移除
    removeGridItemByItemID = function(self, playerid, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.removeGridItemByItemID(playerid, itemid, num)
    end,

    -- 清空指定背包栏
    clearPack = function(self, playerid, bartype)
        return self.Mini.backpack.clearPack(playerid, bartype)
    end,
    
    -- 清空全部背包(包含背包栏、快捷栏、装备栏)
    clearAllPack = function(self, playerid)
        return self.Mini.backpack.clearAllPack(playerid)
    end,
    
    -- 移动背包道具，默认全部转移
    moveGridItem = function(self, playerid, gridsrc, griddst, num)
        return self.Mini.backpack.moveGridItem(playerid, gridsrc, griddst, num)
    end,
    
    -- 交换背包道具
    swapGridItem = function(self, playerid, gridsrc, griddst)
        return self.Mini.backpack.swapGridItem(playerid, gridsrc, griddst)
    end,
    
    -- 背包(包含背包栏、快捷栏)是否有足够的空间存放一定数量的道具
    enoughSpaceForItem = function(self, playerid, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.enoughSpaceForItem(playerid, itemid, num)
    end,
    
    -- 计算背包(包含背包栏、快捷栏)能存放的道具剩余总数量
    calcSpaceNumForItem = function(self, playerid, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.calcSpaceNumForItem(playerid, itemid)
    end,
    
    -- 获取道具背包栏有效格ID列表(道具已存在)，背包格ID数组
    getBackpackBarValidList = function(self, playerid, bartype)
        return self.Mini.backpack.getBackpackBarValidList(playerid, bartype)
    end,
    
    -- 获取道具背包栏已拥有道具，道具ID数组
    getBackpackBarItemList = function(self, playerid, bartype)
        return self.Mini.backpack.getBackpackBarItemList(playerid, bartype)
    end,
    
    -- 检测背包是否持有某个道具
    hasItemByBackpackBar = function(self, playerid, bartype, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.hasItemByBackpackBar(playerid, bartype, itemid)
    end,
    
    -- 获取背包持有某个道具总数量，同时返回装有道具的背包格数组
    getItemNumByBackpackBar = function(self, playerid, bartype, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.getItemNumByBackpackBar(playerid, bartype, itemid)
    end,
    
    -- 获取背包格道具ID(返回itemid, num)
    getGridItemID = function(self, playerid, gridid)
        return self.Mini.backpack.getGridItemID(playerid, gridid)
    end,
    
    -- 获取背包格道具名称
    getGridItemName = function(self, playerid, gridid)
        return self.Mini.backpack.getGridItemName(playerid, gridid)
    end,
    
    -- 获取背包格道具堆叠数(返回curstack, maxstack)
    getGridStack = function(self, playerid, gridid)
        return self.Mini.backpack.getGridStack(playerid, gridid)
    end,
    
    -- 获取背包格道具耐久度(返回durcur, durmax)
    getGridDurability = function(self, playerid, gridid)
        return self.Mini.backpack.getGridDurability(playerid, gridid)
    end,
    
    -- 获取背包格道具附魔，返回附魔id数组
    getGridEnchantList = function(self, playerid, gridid)
        return self.Mini.backpack.getGridEnchantList(playerid, gridid)
    end,
    
    -- 获取背包道具工具类型(<0表示非工具)
    getGridToolType = function(self, playerid, gridid)
        return self.Mini.backpack.getGridToolType(playerid, gridid)
    end,

    -- 添加道具到背包
    addItem = function(self, playerid, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.addItem(playerid, itemid, num)
    end,

    -- 丢弃背包某个格子里的道具
    discardItem = function(self, playerid, gridid, num)
        return self.Mini.backpack.discardItem(playerid, gridid, num)
    end,

    -- 获取背包某个格子的道具数量
    getGridNum = function(self, playerid, gridid)
        return self.Mini.backpack.getGridNum(playerid, gridid)
    end,

    -- 玩家穿上装备
    actEquipUpByResID = function(self, objid, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.actEquipUpByResID(objid, itemid)
    end,
    -- 玩家脱下装备栏装备
    actEquipOffByEquipID = function(self, objid, equipid)
        return self.Mini.backpack.actEquipOffByEquipID(objid, equipid)
    end,
    -- 创建装备
    actCreateEquip = function(self, objid,itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.backpack.actCreateEquip(objid,itemid)
    end,
    -- 销毁装备
    actDestructEquip = function(self, objid, equipid)
        return self.Mini.backpack.actDestructEquip(objid, equipid)
    end,

}, class.Base)