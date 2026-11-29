--[==[
    -- 节点描述:
    node = "BTNodeTaskLua",
    param = {
        script = "BTTask_UnbindWorkTarget",
        desc = "判断并获取合成需求相关的数据",
        subparam = { --将target置为空
            bbkey_targetId = "Attr_Target",--清空target
            bbkey_needType = "need_type", --清空类型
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
        
        AIFunctionMgr:RemoveHelperRelationship(obj)

        if controller.subparam.bbkey_targetId then
            controller.bb.set(controller.subparam.bbkey_targetId, {actor=0})
        end
        if controller.subparam.bbkey_needType then
            controller.bb.set(controller.subparam.bbkey_needType, 0)
        end
        
        return controller.success()
    end,
}
