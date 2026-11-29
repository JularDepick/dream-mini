
--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_FindEmptyStoreByType",
                    desc = "寻找某个寻范围内空箱子的位置",
                    subparam = {
                        type = 1, --类型:1寻找某个中心的范围 2寻找自身的范围
                        range = 8, --范围格数
                        bbCenterpos = "centerpos", --寻找范围的中心位置
                        bbTargetpos = "targetpos", --找到的目标位置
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
        local isFind, posX, posY, posZ = false, 0, 0, 0, 0, 0
        local obj = controller.target.get()
        local centerX, centerY, centerZ = 0, 0, 0
        local type = controller.subparam.type or 1
        local range = controller.subparam.range or 8
        if type == 1 then
            local center = controller.bb.get(controller.subparam.bbCenterpos)
            centerX = center.x
            centerY = center.y
            centerZ = center.z
        end
        isFind, posX, posY, posZ = AIFunctionMgr:GetSurvivableStorePosInRange(obj, type, range, centerX, centerY, centerZ, posX, posY, posZ)
        if isFind then
            controller.bb.set(controller.subparam.bbTargetpos, {x=posX, y=posY, z=posZ})
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
