--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_craftingItem",
                subparam = {
                    bbkey_craftID = "craft_ID", -- 合成ID
                    bbkey_needtype = "need_type", --需要合成的道具类型
                    bbkey_takeItemID = "baseitemid", -- 当前需要去储物箱拿的材料
                    bbkey_takenum = "basenum", -- 当前需要去储物箱拿的材料

                    craftdifferID = 0, -- 差材料ID
                    craftdiffernum = 0, --差材料数量
                },
            },
]==]

-- task 任务
return {
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        local obj = controller.target.get()

        local targetID = controller.bb.get(controller.subparam.bbkey_craftID) -- 最终合成的道具ID
        local need_type = controller.bb.get(controller.subparam.bbkey_needtype) -- 最终合成的道具ID

        if not targetID or targetID <= 0 or need_type <= 0 then
            return controller.fail()
        end

        -- 缺的需要合成的材料 没找到
        --local cancraft = controller.bb.get(controller.subparam.bbkey_cancraft)
        --if cancraft and cancraft == 1 then return controller.fail() end

        local baseCraftId = controller.bb.get(controller.subparam.bbkey_baseCraftId)
        local baseCraftNum = controller.bb.get(controller.subparam.bbkey_baseCraftNum)

        local currCraftId = targetID
        local result, lackItemId, lackItemNum = 0,0,0 -- 当前合成的结果
        if not baseCraftId or baseCraftId == 0 then  -- 尝试合成目标道具
            result, lackItemId, lackItemNum = AIFunctionMgr:NewCraftingItem(obj, targetID, 1, 0, 0)
        else
            currCraftId = baseCraftId
            result, lackItemId, lackItemNum = AIFunctionMgr:NewCraftingItem(obj, baseCraftId, baseCraftNum, 0, 0)
        end

        controller.bb.set(controller.subparam.bbkey_cancraft,0)
        controller.bb.set(controller.subparam.bbkey_baseCraftId,0)
        controller.bb.set(controller.subparam.bbkey_baseCraftNum,0)

        if result > 0 then -- 缺合成材料
            if result == 1 then --缺不可合成材料
                controller.bb.set(controller.subparam.bbkey_cancraft,1)
            elseif result == 2 then --缺可合成材料
                controller.bb.set(controller.subparam.bbkey_baseCraftId,lackItemId)
                controller.bb.set(controller.subparam.bbkey_baseCraftNum,lackItemNum)
            end
            controller.bb.set(controller.subparam.bbkey_takeItemID,lackItemId)
            controller.bb.set(controller.subparam.bbkey_takenum, lackItemNum)
            return controller.success()
        elseif result == 0 then --合成成功
            if currCraftId == targetID then
                controller.bb.set(controller.subparam.bbkey_needtype,0)
            end
            return controller.success()
        else --合成失败
            controller.bb.set(controller.subparam.bbkey_craftID,0)
            controller.bb.set(controller.subparam.bbkey_needtype,0)
            return controller.fail()
        end
    end,
}
