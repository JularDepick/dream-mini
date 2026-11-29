if not class then return end
-- 背包接口
return class.define('Backpack', {
    
    constructor = function(self)
        --{{{
	    self.BACKPACK_TYPE = {
            SHORTCUT = 1, -- 快捷栏
            INVENTORY = 2, -- 存储栏
            EQUIP = 3, -- 装备栏
        }
        --}}}
    end,

    -- 获取道具背包对象(私有使用)
    getBackpackObj = function(self, playerid)
        local player = nil
        if WorldMgr and WorldMgr.getPlayerByUin then
            player = WorldMgr:getPlayerByUin(playerid)
        elseif CurWorld and CurWorld:getActorMgr() then
            player = CurWorld:getActorMgr():findPlayerByUin(playerid)
        end
        if player then
            return player:getBackPack()
        end
		return nil
    end,

    -- 获取道具背包栏ID范围(起始ID~结束ID)
    getBackpackBarIDRange = function(self, bartype)
        if bartype == self.BACKPACK_TYPE.SHORTCUT then
            return ErrorCode.OK, ClientBackpack:getShortcutStartIndex(), ClientBackpack:getShortcutStartIndex()+7 -- SHORTCUT_START_INDEX(size=8)
        elseif bartype == self.BACKPACK_TYPE.INVENTORY then
            return ErrorCode.OK, 0, 29 -- BACKPACK_START_INDEX(size=30)
        elseif bartype == self.BACKPACK_TYPE.EQUIP then
            return ErrorCode.OK, 8000, 8004 -- EQUIP_START_INDEX(size=5)
        end
        return ErrorCode.FAILED
    end,

    -- 获取道具背包栏大小
    getBackpackBarSize = function(self, bartype)
        local ret, begid, endid = self:getBackpackBarIDRange(bartype)
        if ret == ErrorCode.OK then
            return ErrorCode.OK, endid - begid + 1
        end
        return ErrorCode.FAILED
    end,

    -- 设置背包格道具
    setGridItem = function(self, playerid, gridid, itemid, num, durability)

        local def = DefMgr:getItemDef(itemid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        num = num or 1
        durability = durability or -1
        -- 设置当前手持道具有问题,需先删除再设置
        --self:removeGridItem(playerid, gridid, num)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local gridobj = backpack:index2Grid(gridid)
            if gridobj then
                local num = gridobj:setItem(itemid, num, durability)
                if num > 0 then
                    if backpack.afterChangeGrid then
                        backpack:afterChangeGrid(gridid)
                    end
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 移除背包格内一定数量道具，通过道具格移除，默认全部移除
    removeGridItem = function(self, playerid, gridid, num)
        num = num or 9999999          -- 若num为很大的数，表示当前格全部移除
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            backpack:removeItem(gridid, num)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 移除背包内一定数量道具，通过道具ID移除，默认全部移除
    removeGridItemByItemID = function(self, playerid, itemid, num)
        num = num or 9999999          -- 若num为很大的数，表示当前格全部移除
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local num = backpack:removeItemInNormalPack(itemid, num)
            return ErrorCode.OK, num
        end
        return ErrorCode.FAILED
    end,

    -- 清空指定背包栏
    clearPack = function(self, playerid, bartype)
        local ret, begid = self:getBackpackBarIDRange(bartype)
        if ret == ErrorCode.OK then
            local backpack = self:getBackpackObj(playerid)
            if backpack then
                backpack:clearPackByType(begid)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 清空全部背包(包含背包栏、快捷栏、装备栏)
    clearAllPack = function(self, playerid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            backpack:clearPack()
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 移动背包道具，默认全部转移
    moveGridItem = function(self, playerid, gridsrc, griddst, num)
        num = num or 99999999       -- 表示当前格全部转移
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local ret = backpack:moveItem(gridsrc, griddst, num)
            if ret then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 交换背包道具
    swapGridItem = function(self, playerid, gridsrc, griddst)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            backpack:swapItem(gridsrc, griddst)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    -- 背包(包含背包栏、快捷栏)是否有足够的空间存放一定数量的道具
    enoughSpaceForItem = function(self, playerid, itemid, num)
        num = num or 1
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local rt = backpack:enoughGridForItem(itemid, num)
            if rt then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 计算背包(包含背包栏、快捷栏)能存放的道具剩余总数量
    calcSpaceNumForItem = function(self, playerid, itemid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local num = backpack:enoughGridForItemMaxNum(itemid, 0)
            return ErrorCode.OK, num
        end
        return ErrorCode.FAILED
    end,

    -- 获取道具背包栏有效格ID列表(道具已存在)，背包格ID数组
    getBackpackBarValidList = function(self, playerid, bartype)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local ret, begid, endid = self:getBackpackBarIDRange(bartype)
            if ret ~= ErrorCode.OK then
                return ErrorCode.FAILED
            end

            local arr = {}
            local num = 0
            for gridid = begid, endid do
                local itemid = backpack:getGridItem(gridid)
                if itemid > 0 then
                    num = num + 1
                    arr[num] = gridid
                end
            end
            return ErrorCode.OK, num, arr
        end
        return ErrorCode.FAILED
    end,

    -- 获取道具背包栏已拥有道具，道具ID数组
    getBackpackBarItemList = function(self, playerid, bartype)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local ret, begid, endid = self:getBackpackBarIDRange(bartype)
            if ret ~= ErrorCode.OK then
                return ErrorCode.FAILED
            end

            local items = {}
            for gridid = begid, endid do
                local itemid = backpack:getGridItem(gridid)
                if itemid > 0 then
                    items[itemid] = true
                end
            end
            local arr = {}
            local num = 0
            for itemid in pairs(items) do
                num = num + 1
                arr[num] = itemid
            end
            return ErrorCode.OK, num, arr
        end
        return ErrorCode.FAILED
    end,

    -- 检测背包是否持有某个道具(成功或失败 ， 道具位置 , itemid 传入0 则返回 一个空格索引)
    hasItemByBackpackBar = function(self, playerid, bartype, itemid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local ret, begid, endid = self:getBackpackBarIDRange(bartype)
            if ret ~= ErrorCode.OK then
                return ErrorCode.FAILED , nil
            end

            for gridid = begid, endid do
                print("hasItemByBackpackBar " .. gridid .. "  " .. itemid  .. " " ..backpack:getGridItem(gridid))
                if itemid == backpack:getGridItem(gridid) then
                    return ErrorCode.OK ,gridid
                end
            end
        end
        return ErrorCode.FAILED , nil
    end,

    -- 获取背包持有某个道具总数量，同时返回装有道具的背包格数组
    getItemNumByBackpackBar = function(self, playerid, bartype, itemid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local ret, begid, endid = self:getBackpackBarIDRange(bartype)
            if ret ~= ErrorCode.OK then
                return ErrorCode.FAILED
            end

            local num = 0
            local arr = {}
            local arridx = 1
            for gridid = begid, endid do
                local gridobj = backpack:index2Grid(gridid)
                if gridobj and gridobj:getItemID() == itemid then
                    num = num + gridobj:getNum()
                    arr[arridx] = gridid
                    arridx = arridx + 1
                end
            end
            return ErrorCode.OK, num, arr
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包格道具ID和数量
    getGridItemID = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local gridobj = backpack:index2Grid(gridid)
            if gridobj then
                local itemid = gridobj:getItemID()
                local num = gridobj:getNum()
                return ErrorCode.OK, itemid, num
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包格道具名称
    getGridItemName = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local name = backpack:getGridItemName(gridid)
            return ErrorCode.OK, name
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包格道具数量和最大堆叠数
    getGridStack = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local gridobj = backpack:index2Grid(gridid)
            if gridobj then
                local num = gridobj:getNum()
                local maxstack = gridobj:getMaxStack()
                return ErrorCode.OK, num, maxstack
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包格道具耐久度和最大耐久度
    getGridDurability = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local durcur = backpack:getGridDuration(gridid)
            local durmax = backpack:getGridMaxDuration(gridid)
            return ErrorCode.OK, durcur, durmax
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包格道具附魔，返回附魔id数组
    getGridEnchantList = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local arr = {}
            local num = backpack:getGridEnchantNum(gridid)
            if num > 0 then
                for index = 1, num do
                    arr[index] = backpack:getGridEnchantId(gridid, index-1)
                end
            end
            return ErrorCode.OK, num, arr
        end
        return ErrorCode.FAILED
    end,

    -- 获取背包道具工具类型(<0表示非工具)
    getGridToolType = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local type = backpack:getGridToolType(gridid)
            return ErrorCode.OK, type
        end
        return ErrorCode.FAILED
    end,

    --添加道具到背包里
    addItem = function(self, playerid, itemid, num)

        local def = DefMgr:getItemDef(itemid)
        if not def or (def.ScriptMasking and def.ScriptMasking == 1) then  return ErrorCode.FAILED end

        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local successNum = backpack:addItem(itemid, num)
            return ErrorCode.OK, successNum
        end
        return ErrorCode.FAILED
    end,

    --丢弃道具
    discardItem = function(self, playerid, gridid, num)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            backpack:discardItem(gridid, num)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,

    --获取某个格子的道具数量
    getGridNum = function(self, playerid, gridid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local num = backpack:getGridNum(gridid)
            return ErrorCode.OK, num
        end
        return ErrorCode.FAILED
    end,

    -- 玩家穿上装备
    --playerid 玩家id
    --resid 装备id
    actEquipUpByResID = function(self, playerid, resid)
        if resid <= 0 then return ErrorCode.FAILED end
        local has = false;
        local frompos = nil
        local topos = 0
        has , frompos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.SHORTCUT,resid) -- 快捷栏
        if has == ErrorCode.FAILED then
            has , frompos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.INVENTORY,resid) -- 存储栏
        end
        if has == ErrorCode.FAILED or frompos == nil then return ErrorCode.FAILED end -- 该装备不存在或不是装备
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            local offest = {[8] = 0, [9] = 1, [10] = 2, [11] = 3,[16] = 4} -- 装备类型偏移位置
            local dragitemtype = backpack:getGridToolType(frompos) -- 获取到该玩家背包里frompos装备类型
            if offest[dragitemtype] then
                topos = EQUIP_START_INDEX + offest[dragitemtype]
            else
                return ErrorCode.FAILED
            end
            if topos > 0 then
                if backpack:index2Grid(topos) then
                    backpack:swapItem(frompos, topos)
                else
                    backpack:moveItem(frompos, topos,1)
                end
                return ErrorCode.OK ,topos
            end
        end
        return ErrorCode.FAILED
    end,

    -- 玩家脱下装备
    --playerid 玩家id
    --equipid 装备栏位置id
    actEquipOffByEquipID = function(self, playerid, equipid)
        local backpack = self:getBackpackObj(playerid)
        if backpack then
            equipid = equipid + EQUIP_START_INDEX
            if equipid < 8000 or equipid > 8004 then return ErrorCode.FAILED end
            local dragitemtype = backpack:getGridToolType(equipid)
            if dragitemtype > 0 then
                local has = false;
                local topos = nil
                has , topos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.SHORTCUT,0) -- 快捷栏
                if has == ErrorCode.FAILED then
                    has , topos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.INVENTORY,0) -- 存储栏
                end
                if topos ~= nil then
                    backpack:moveItem(equipid, topos,1)
                else -- 背包已满，则丢弃
                    backpack:discardItem(equipid, 1)
                end
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    -- 创建装备
    --resid 装备id
    --playerid 玩家id
    actCreateEquip = function(self, playerid,resid)
        local player = nil
        if WorldMgr and WorldMgr.getPlayerByUin then
            player = WorldMgr:getPlayerByUin(playerid)
        elseif CurWorld and CurWorld:getActorMgr() then
            player = CurWorld:getActorMgr():findPlayerByUin(playerid)
        end
        if player then
            if player:isEquipByResID(resid) == false then
                local backpack = self:getBackpackObj(playerid)
                local itemDef = DefMgr:getToolDef(resid);
                if itemDef then
                    local tarpos = -1
                    local offest = {[8] = 0, [9] = 1, [10] = 2, [11] = 3,[16] = 4} -- 装备类型偏移位置
                    if offest[itemDef.Type] then
                        tarpos = EQUIP_START_INDEX + offest[itemDef.Type]
                    else
                        return ErrorCode.FAILED
                    end
                    local has = false
                    local topos = 0
                    has , topos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.SHORTCUT,0) -- 快捷栏
                    if has == ErrorCode.FAILED then
                        has , topos = self:hasItemByBackpackBar(playerid,self.BACKPACK_TYPE.INVENTORY,0) -- 存储栏
                    end
                    if has == ErrorCode.OK then  -- 目标位置如果已有装备则移入背包或快捷栏，否则丢弃
                        backpack:moveItem(tarpos,topos,1)
                    else
                        backpack:discardItem(tarpos, 1)
                    end
                    backpack:addItemToEquip(resid,tarpos,1)
                end
            else
                local succ , num =  self:addItem(playerid ,resid , 1)
                if succ ==  ErrorCode.OK and num > 0 then -- 创建成功直接装备上
                    return ErrorCode.OK
                else  --背包满则丢弃
                    local x,y,z = player:getPosition(0,0,0)
                    local ret, objid = CurWorld:spawnItem(x/100 ,y/100,z/100,resid, 1)
                    if ret == ErrorCode.OK then
                        return ErrorCode.OK
                    end
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 销毁装备
    --playerid 玩家id
    --equipid 装备栏位置id
    actDestructEquip = function(self, playerid, equipid)
        if equipid >=0 and equipid <= 4 then
            local backpack = self:getBackpackObj(playerid)
            if backpack then
                backpack:removeItemFromEquip(equipid + EQUIP_START_INDEX,1)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
	end,

}, class.ServiceBase)
