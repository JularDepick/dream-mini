
--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_FindDropByList",
                    desc = "搜寻范围内列表里的掉落物的位置",
                    subparam = {
                        listsKey = "toolsList", --掉落物列表
                        bbTargetIdKey = "find_drop_targetid", -- 记录在黑板中所需寻找掉落物的targerId
                        bbPosKey = "find_drop_pos", -- 记录在黑板中所需寻找掉落物的位置
                    },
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
        local isGet, targetObjID, posX, posY, posZ = false, 0, 0, 0, 0, 0
        local obj = controller.target.get()
        -- local list = AIFunctionDefsGetDefByKey(controller.subparam.listsKey)
        --这里改成根据职业去寻找掉落物
        local profession = AIFunctionMgr:getProfession(obj)
        local list = {}
        if profession == 1 then 
            list = AIFunctionDefsGetDefByKey("cutterToolsList")
        elseif profession == 3 then 
            list = AIFunctionDefsGetDefByKey("famerToolsList")
        else
            list = AIFunctionDefsGetDefByKey(controller.subparam.listsKey)
        end 
        --从本地配置里获取一个固定的距离值
        local dis = AIFunctionDefsGetDefByKey("dropRange")
        for _, v in ipairs(list) do
            isGet,targetObjID,posX,posY,posZ = AIFunctionMgr:GetNearestActorPos(obj,v,0,2,dis,0,0,0)
            if isGet then
                break
            end
        end

        if isGet then
            controller.bb.set(controller.subparam.bbTargetIdKey, {actor = targetObjID})
            controller.bb.set(controller.subparam.bbPosKey, {x=posX, y=posY, z=posZ})
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
