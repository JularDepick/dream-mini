
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_sitDown",
                subparam = {
                    bbkey_chairPos  = "",    -- 椅子位置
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
        local pos = controller.bb.get(controller.subparam.bbkey_chairPos)
        local result = 0
        if pos then
            result = AIFunctionMgr:sitDown(obj,pos.x,pos.y,pos.z)
        else
            result = AIFunctionMgr:sitDown(obj)
        end
        if result == 0 then
            return controller.fail()
        end
        return controller.success()
    end,
}
