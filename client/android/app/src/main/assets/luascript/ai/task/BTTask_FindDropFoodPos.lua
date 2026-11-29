
--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_FindDropFoodPos",
                    desc = "搜寻范围内掉落食物的位置",
                    subparam = {
                        bbTargetIdKey = "find_food_targetid", -- 记录在黑板中所需寻找掉落食物的targerId
                        bbPosKey = "find_food_pos", -- 记录在黑板中所需寻找掉落食物的位置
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
        local AiFoods = AIFunctionDefsGetDefByKey("foodsList")
        --从本地配置里获取一个固定的距离值
        local dis = AIFunctionDefsGetDefByKey("dropRange")
        for _, v in ipairs(AiFoods) do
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
