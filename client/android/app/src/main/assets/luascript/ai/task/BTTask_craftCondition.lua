--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_craftCondition",
                subparam = {
                    bbkey_needtype = "need_type", -- 合成类型  可以填成具体的道具ID
                    bbkey_targetActor = "mob_Target", -- 需要的对象
                    bbkey_craftID = "craft_ID", -- 能够合成的道具ID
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
        local id = controller.bb.get(controller.subparam.bbkey_craftID)
        if id > 0 then
            return controller.success()
        end
        local objid = controller.bb.get(controller.subparam.bbkey_targetActor).actor
        local type = controller.bb.get(controller.subparam.bbkey_needtype)
        if type <= 0 then  return controller.fail() end
        id = AIFunctionMgr:CraftingCondation(obj, objid ,type)
        if id  > 0 then -- 合成道具缺少材料
            controller.bb.set(controller.subparam.bbkey_craftID,id)
        else
            return controller.fail()
        end
        return controller.success()
    end,
}
