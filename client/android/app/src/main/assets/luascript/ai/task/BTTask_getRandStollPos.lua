--[==[
    -- 描述:
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getRandStollPos",
                subparam = {
                    bb_stollpos = "targetpos"
                },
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
        local pos = {x=0, y=0, z=0}
        local centerPos = controller.bb.get(controller.subparam.centerPos)
        local rangeWidth = controller.bb.get(controller.subparam.rangeWidth) or 0
        local rangeHeight = controller.bb.get(controller.subparam.rangeHeight) or 0
        if not centerPos then 
            pos.x, pos.y, pos.z = AIFunctionMgr:GetRandStrollPosBySelf(obj, pos.x, pos.y, pos.z,rangeWidth,rangeHeight)
        else
            pos.x, pos.y, pos.z = AIFunctionMgr:GetRandStrollPos(obj, pos.x, pos.y, pos.z, centerPos.x,centerPos.y,centerPos.z,rangeWidth,rangeHeight)
        end 

        --检查大框范围，比如村庄点/工作点为中心，xyz正负方向范围内
        if controller.subparam.bigCenterPos and controller.subparam.bigRange then
            local bigCenterPos = controller.bb.get(controller.subparam.bigCenterPos)
            local bigRange = controller.bb.get(controller.subparam.bigRange)
            pos.x = math.min(math.max(pos.x, bigCenterPos.x - bigRange.x), (bigCenterPos.x + bigRange.x))
            pos.y = math.min(math.max(pos.y, bigCenterPos.y - bigRange.y), (bigCenterPos.y + bigRange.y))
            pos.z = math.min(math.max(pos.z, bigCenterPos.z - bigRange.z), (bigCenterPos.z + bigRange.z))
        end

        controller.bb.set(controller.subparam.bb_stollpos, pos)
        return controller.success()
    end,
}