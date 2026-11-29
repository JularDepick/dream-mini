--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_AskHelperForNeed",
                desc = "向帮手申请需求",
                subparam = {
                    needNum = 2, --需求数量
                    needType = 2, --需求类型: AI_FINDTYPE 1工具，2食物，3床，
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
        --需求数量
        local needNum = controller.bb.get(controller.subparam.needNum) or 1
        --需求类型
        local needType = controller.bb.get(controller.subparam.needType)
        local obj = controller.target.get()

        --如果已经有需求直接返回
        local hasHelp = AIFunctionMgr:IsVillagerHasHelper(obj);
        if hasHelp then return controller.success() end
        
        if AIFunctionMgr:AskForVillageHelper(obj, needType, needNum) then
            return controller.success()
        end
        --当前数量
        -- local curNum = 0
        -- if needType == 2 then -- 食物
        --     curNum = AIFunctionMgr:GetOwnedFoodCount(obj)
        -- elseif needType == 1 then -- 道具
        --     curNum = AIFunctionMgr:GetItemOwnedCount(obj)
        -- end

        --真正需求的数量
        -- local num = needNum - curNum
        -- if num <= 0 then
        --     return controller.fail()
        -- end

        -- controller.bb.set("need_actor", {actor=obj:getObjId()})
        -- controller.bb.set("need_num", num)
        -- controller.bb.set("need_type", needType)
        return controller.fail()
    end,
}
