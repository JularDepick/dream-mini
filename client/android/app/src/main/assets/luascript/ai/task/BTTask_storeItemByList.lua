
--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_storeItemByList",
                    desc = "把列表里的物品往箱子里存放",
                    subparam = {
                        in_TargetPos = nil, -- <必须>存储位置
                        storeMode = 1, -- <默认全部道具>
                        customList = {}, -- 自定义存储列表(可选) storeMode==100时有效
                    },
                },
            },
]==]

-- 存储模式
local StoreMode = {
    -- 全部道具
    AllItems = 1,
    -- 配置：工作相关掉落物
    Def_Drops = 2,
    -- 配置：农夫工作相关掉落物
    Def_FamerDrops = 3,
    -- 配置：樵夫工作相关掉落物
    Def_CutterDrops = 4,

    -- 自定义
    CustomItems = 100,
}

return {
    subparam = {
        in_TargetPos = nil, -- <必须>存储位置
        storeMode = StoreMode.AllItems, -- <默认全部道具>
        customList = {}, -- 自定义存储列表(可选) storeMode==100时有效
    },
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件 
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        --当前对象
        local obj = controller.target.get()

        -- 位置
        local boxpos = controller.bb.get(controller.subparam.in_TargetPos)
        if not boxpos then
            return controller.fail()
        end
        local posX, posY, posZ = boxpos.x, boxpos.y, boxpos.z
        if not posX or not posY or not posY then
            return controller.fail()
        end

        -- 存储模式
        local storeMode = controller.bb.get(controller.subparam.storeMode)
        if not storeMode then
            return controller.fail()
        end

        -- 模式：全部道具
        if storeMode == StoreMode.AllItems then
            local ok = AIFunctionMgr:StoreAllItem(obj, posX, posY, posZ)
            if ok then
                return controller.success()
            else
                return controller.fail()
            end
        end

        -- 其他模式
        local storeList = nil
        if storeMode == StoreMode.Def_Drops then
            storeList = AIFunctionDefsGetDefByKey("toolsList")
        elseif storeMode == StoreMode.Def_FamerDrops then
            storeList = AIFunctionDefsGetDefByKey("famerToolsList")
        elseif storeMode == StoreMode.Def_CutterDrops then
            storeList = AIFunctionDefsGetDefByKey("cutterToolsList")
        elseif storeMode == StoreMode.CustomItems then
            storeList = controller.bb.get(controller.subparam.customList)
        end
        if not storeList or not next(storeList) then
            return controller.fail()
        end

        -- 遍历
        local ok = false
        for _, itemid in ipairs(storeList) do
            local num = AIFunctionMgr:getItemCountByBags(obj, itemid)
            if num > 0 then
                --存放储物箱
                local ok = AIFunctionMgr:StoreItem(obj, posX, posY, posZ, itemid, num)
                if not ok then
                    return controller.fail()
                end
                controller.wait()
            end
        end

        return controller.success()
    end,
}
