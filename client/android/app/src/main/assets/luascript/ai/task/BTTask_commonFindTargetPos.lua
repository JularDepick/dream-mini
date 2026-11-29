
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
--     script = "BTTask_commonFindTargetPos",
--     desc = "通用寻找目标位置叶子，所有的寻找目标位置都可用此叶子实现",
--     subparam = 
--     {
--         range = "寻找范围(必要参数)",
--         targetType = "寻找对象的类型(必要参数,类型定义在AIFunctionDefs)",
--         actorObjType = "生物的类型",
--         targetID = "寻找对象的ID(必要参数)",
--         bbKeyTargetPos = "保存寻找对象的位置",
--         bbKeyTargetObjId = "保存寻找对象的OBJID",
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
        --寻找范围
        local findRange = controller.subparam.range
        --寻找对象的类型
        local targetType = controller.subparam.targetType 
        --寻找对象的ID
        local targetID = controller.bb.get(controller.subparam.targetID)
        --寻找对象的OBJID
        local targetObjID = 0
        --寻找对象的objtype
        local targetObjtype = controller.subparam.actorObjType or obj:getObjType()
        --寻找逻辑
        local flag = false
        local posX = 0
        local posY = 0 
        local posZ = 0
        local findTargetTypeEnum = AIFunctionDefsGetDefByKey("findTargetType")
        if targetType == findTargetTypeEnum.block then 
            flag,posX,posY,posZ = AIFunctionMgr:GetNearestBlockPos(obj,targetID,findRange,0,0,0)
        elseif targetType == findTargetTypeEnum.actor then 
            flag,targetObjID,posX,posY,posZ = AIFunctionMgr:GetNearestActorPos(obj,targetID,targetObjID,targetObjtype,findRange,0,0,0)
        elseif targetType == findTargetTypeEnum.player then 
            flag,targetObjID,posX,posY,posZ = AIFunctionMgr:GetNearestPlayerPos(obj,targetObjID,findRange,0,0,0)
        end

        --返回值
        if flag then
            --设置当前寻路点到黑板
            controller.bb.set(controller.subparam.bbKeyTargetPos,{x = posX,y = posY,z = posZ})
            controller.bb.set(controller.subparam.bbKeyTargetObjId,{actor = targetObjID})
            return controller.success()
        else
            return controller.fail()
        end 
    end,
}
