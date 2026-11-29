
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_standUp",
                subparam = {
                },
            },
]==]

-- task 寻找附近方块位置 , 并到达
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
        local result = AIFunctionMgr:standUp(obj)
        if result == 0 then
            return controller.fail()
        end
        return controller.success()
    end,
}
