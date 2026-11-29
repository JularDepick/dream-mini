--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_cancelHelperService",
                desc = "取消帮手需求",
                subparam = { 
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
        AIFunctionMgr:CancelVillageHelperTask(obj)
        return controller.success()
    end,
}