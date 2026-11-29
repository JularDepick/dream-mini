--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_TurnToTarget",
                    desc = "转向目标",
                    subparam = {
                        bbTargetKey = "target_actor", --记录在黑板中的目标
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
        local succ = false
        --目标
        local targetActor = controller.bb.get(controller.subparam.bbTargetKey)
        if targetActor.actor > 0 then
            local obj = controller.target.get()
            local target = AIFunctionMgr:getActorByObjId(obj, targetActor.actor)
            if target then
                succ = AIFunctionMgr:rotateBodyToActor(obj, target)
            end
        end
        if succ then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
