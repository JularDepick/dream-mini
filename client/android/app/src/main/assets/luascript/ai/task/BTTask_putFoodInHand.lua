--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_putFoodInHand",
                    desc = "把食物放在手上",
                    subparam = {
                        bbFoodId = "", --把手上的食物id记录在黑板中
                    },
                },
            }
]==]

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
        --当前食物数量
        local curNum = AIFunctionMgr:GetOwnedFoodCount(obj)
        if curNum == 0 then
            return controller.fail()
        end

        --查找最高优先级的食物id
        local itemId = AIFunctionMgr:findFoodByBags(obj)
        if itemId == 0 then
            return controller.fail()
        end

        --手持物品
        AIFunctionMgr:equipWeapon(obj, itemId, 1)
        --把手上的食物id记录在黑板中
        --controller.bb.set(controller.subparam.bbFoodId, itemId)

        return controller.success()
    end,
}
