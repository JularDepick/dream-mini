
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getOwnerInfo",
                subparam = {
                    bbKey_ownerPos  = "",    -- 主人位置
                    bbKey_ownerID  = "",    -- 主人ID
                    bbKey_ownerRevive  = "",    -- 主人出生点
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
        --给与对象
        local owner = AIFunctionMgr:GetOwner(obj)
        --返回值
        if owner then
            local x,y,z = 0,0,0
            if controller.subparam.bbKey_ownerPos then
                x,y,z = AIFunctionMgr:GetPlayerPos(owner,0,0,0)
                controller.bb.set(controller.subparam.bbKey_ownerPos, {x = x,y =y, z= z})
            end
            if controller.subparam.bbKey_ownerID then
                controller.bb.set(controller.subparam.bbKey_ownerID,{actor = owner:getObjId()} )
            end
            if controller.subparam.bbKey_ownerRevive then
                x,y,z = AIFunctionMgr:GetOwnerRevivePos(owner,0,0,0)
                controller.bb.set(controller.subparam.bbKey_ownerRevive, {x = x,y =y, z= z})
            end
            return controller.success()
        end
        return controller.fail()
    end,
}
