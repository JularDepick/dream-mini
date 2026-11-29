
--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_EatHandFood",
                    desc = "吃手上的食物",
                },
            },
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
        local canEat, eatTime = AIFunctionMgr:eatHandFood(obj,0)
        if canEat then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
