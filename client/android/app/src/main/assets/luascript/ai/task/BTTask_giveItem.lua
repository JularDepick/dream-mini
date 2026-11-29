
--[==[
    -- 描述:
    controller.target
        功能 ： 获取当前行为树绑定的目标对象
        get(type) ： 获取目标对象指针，type默认nil表示ClientActor*，"mob"表示ClientMob*，"player"表示ClientPlayer*
    controller.bb
        功能 ： 获取当前行为树关联黑板数据
        get(key) ： 获取黑板数据，(key:string:每个数据对应的键值) -> [1]:?:黑板当前数据
        set(key, data) ： 设置黑板数据，(key:string, data:?) -> [1]:boolean:成功或失败
    controller.wait
        功能 ： 等待一定时间，默认为等待到下一个tick
    controller.success
        功能 ： 成功返回
    controller.fail
        功能 ： 失败返回
    controller.subparam
        功能 ： 获取(设置)配置的副参数，原数据来自行为树配置。也可以用作任务的数据缓存
        get(key) ： 获取副参数数据，(key:string:每个数据对应的键值) -> [1]:?:副参数
        set(key, data) ： 设置副参数数据，(key:string, data:?)
]==]

-- {
--     script = "BTTask_giveItem",
--     desc = "给与物品",
--     subparam = {
--         bbKeyTargetObjId = "bbKeyTargetObjId", --给予对象的objId,
--         bbKeyGiveItemId = "bbKeyGiveItemId",   --给予物品ID
--         bbKeyGiveItemCount = "bbKeyGiveItemCount", --给予物品数量
--     },
-- },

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
        local targetObjId = controller.bb.get(controller.subparam.bbKeyTargetObjId).actor
        local target = AIFunctionMgr:getActorByObjId(obj,targetObjId)
        --给与物品ID
        local itemId = controller.bb.get(controller.subparam.bbKeyGiveItemId)
        --给与物品数量
        local itemCount = controller.bb.get(controller.subparam.bbKeyGiveItemCount)
        --是否从手持物品给与
        local itemGiveFromHand = controller.bb.get(controller.subparam.bbKeyGiveItemFromHand) or false
        --给与逻辑
        local flag = false
        local giveCount = AIFunctionMgr:giveItem(itemId,itemCount,obj,target,itemGiveFromHand)
        if giveCount > 0 then 
            flag = true 
        end 
        --返回值
        if flag then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
