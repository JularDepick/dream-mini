
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_storeAllItem",
                subparam = {
                    bbkey_targetpos = "BTTask_FindStoragePos",--储物箱位置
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
        --当前对象
        local obj = controller.target.get()
        --存放位置
        local targetPos = controller.bb.get(controller.subparam.bbkey_targetpos)
        --存放逻辑
        local flag = AIFunctionMgr:StoreAllItem(obj,targetPos.x,targetPos.y,targetPos.z)
        --返回值
        if flag then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
