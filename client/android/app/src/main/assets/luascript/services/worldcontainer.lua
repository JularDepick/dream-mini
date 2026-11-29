if not class then return end 
-- 地图容器
return class.define('WorldContainer', {

    --{{{ world furnace 地图熔炉
    -- 新增熔炉
    addFurnace = function(self, x, y, z)
        if CurWorld then
            CurWorld:setBlockEx(802, x,y,z, 3)
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:addFurnace(x, y, z)
                if object then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 移除熔炉
    removeFurnace = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                containerMgr:removeFurnace(x, y, z)
                CurWorld:destroyBlock(x, y, z, false)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 检测是否是熔炉
    checkFurnace = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getFurnace(x, y, z)
                if object then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取熔炉热度百分比
    getFurnaceHeatPercent = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getFurnace(x, y, z)
                if object and object.getHeatPercent ~= nil then
                    local val = object:getHeatPercent()
                    return ErrorCode.OK, val
                end
            end
        end
        return ErrorCode.FAILED, 0
    end,

    -- 获取熔炉融化百分比
    getFurnaceMeltPercent = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getFurnace(x, y, z)
                if object and object.getMeltTicksPercent ~= nil then
                    local val = object:getMeltTicksPercent()
                    return ErrorCode.OK, val
                end
            end
        end
        return ErrorCode.FAILED, 0
    end,
    --}}}

    --{{{ world storage 地图仓库
    -- 新增仓库
    addStorageBox = function(self, x, y, z)
        if CurWorld then
            local blockid = BLOCK_CHEST
            CurWorld:setBlockEx(blockid, x,y,z, 3)
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:addStorageBox(x, y, z)
                if object then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 移除仓库
    removeStorageBox = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                containerMgr:removeStorageBox(x, y, z)
                CurWorld:destroyBlock(x, y, z, false)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 检测是否是仓库
    checkStorage = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getStorageBox(x, y, z)
                if object then
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 检测仓库空余格子，传入道具ID则同时检测已存该道具的格子
    checkStorageEmptyGrid = function(self, x, y, z, itemid)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getStorageBox(x, y, z)
                if object and object.checkEmptyGrid ~= nil then
                    local rt = object:checkEmptyGrid(itemid)
                    if rt then
                        return ErrorCode.OK
                    end
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置仓库道具
    setStorageItem = function(self, x, y, z, offset, itemid, num)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local object = containerMgr:getStorageBox(x, y, z)
                if object and object.setItem ~= nil then
                    object:setItem(offset, itemid, num)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 获取仓库道具ID及数量
    getStorageItem = function(self, x, y, z, offset)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local storage = containerMgr:getStorageBox(x, y, z)
                if storage ~= nil then
                    local grid = storage:index2Grid(offset)
                    
                    local itemId = grid:getItemID()
                    local itemCnt = grid:getNum()
                    return ErrorCode.OK, itemId, itemCnt
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 将一定数量道具添加到储物箱中
    addStorageItem = function(self, x, y, z, itemid, num)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local storage = containerMgr:getStorageBox(x, y, z)
                if storage ~= nil then
                    local itemCnt = storage:addItemByCount(itemid, num)
                return ErrorCode.OK, itemCnt
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 移除储物箱内一定数量道具
    removeStorageItemByID = function(self, x, y, z, itemid, num)
        num = num or 999999  -- 若num为很大的数，表示清除储物箱内所有此类道具
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local storage = containerMgr:getStorageBox(x, y, z)
                if storage ~= nil then
                    storage:removeItemByCount(itemid, num)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 移除储物箱指定格子的道具
    removeStorageItemByIndex = function(self, x, y, z, offset, num)
        num = num or 999  -- 若num为很大的数，表示清除该格子内所有道具
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local storage = containerMgr:getStorageBox(x, y, z)
                if storage ~= nil then
                    storage:removeItemByIndex(offset, num)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 清空指定位置的储物箱
    clearStorageBox = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local storage = containerMgr:getStorageBox(x, y, z)
                if storage ~= nil then
                    storage:clear()
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,

    -- 将一定数量道具添加到储物箱中
    addItemToContainer = function(self, x, y, z, itemid, num)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local container = containerMgr:getContainer(x, y, z)
                if container then
                    local itemCnt = container:addItemByCount(itemid, num)
                    if itemCnt > 0 then
                        return ErrorCode.OK, itemCnt
                    end
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 移除储物箱内一定数量道具
    removeContainerItemByID = function(self, x, y, z, itemid, num)
        num = num or 999999  -- 若num为很大的数，表示清除储物箱内所有此类道具
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local container = containerMgr:getContainer(x, y, z)
                if container then
                    container:removeItemByCount(itemid, num)
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    -- 清空指定位置的储物箱
    clearContainer = function(self, x, y, z)
        if CurWorld then
            if CurWorld.getContainerMgr ~= nil then
                local containerMgr = CurWorld:getContainerMgr()
                local container = containerMgr:getContainer(x, y, z)
                if container then
                    container:clear()
                    return ErrorCode.OK
                end
            end
        end
        return ErrorCode.FAILED
    end,
    --}}}
}, class.ServiceBase)