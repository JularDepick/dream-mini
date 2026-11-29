--[==[
    -- 节点描述:
    node = "BTNodeTaskLua",
    param = {
        script = "BTTask_FindWorkTarget",
        desc = "判断并获取合成需求相关的数据",
        subparam = {
            bbkey_out_targetId = "Attr_Target", --记录在黑板中的目标
            bbkey_out_needType = "need_type", --需要合成的类型
            bbkey_out_needItems = "need_items", --需求的道具信息，道具ID+数量
        },
    },
]==]

-- task 任务
return {
    subparam = {
        bbkey_out_targetId = nil, --记录在黑板中的目标
        bbkey_out_needType = nil, --需要合成的类型
        bbkey_out_needItems = nil, --需求的道具信息，道具ID+数量
    },
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        local obj = controller.target.get()
        local bbkey_out_targetId = controller.subparam.bbkey_out_targetId
        local bbkey_out_needType = controller.subparam.bbkey_out_needType
        local bbkey_out_needItems = controller.subparam.bbkey_out_needItems
        if not bbkey_out_targetId or not bbkey_out_needType or not bbkey_out_needItems then
            return controller.fail()
        end

        local ret, targetId, itemType, itemNum = AIFunctionMgr:IsHelperHasWorkTarget(obj, 0, 0, 0)
        if not ret then
            -- 清空需求
            controller.bb.set(bbkey_out_targetId, {actor = 0})
            controller.bb.set(bbkey_out_needType, 0)
            controller.bb.set(bbkey_out_needItems, {}) -- 数组

            return controller.fail()
        end

        -- 找到了，目标不存在
        if not AIFunctionMgr:getActorByObjId(obj, targetId) then
            AIFunctionMgr:RemoveHelperRelationship(obj)
            return controller.fail()
        end

        -- 根据道具获取类型
        local itemids = AIFunctionDefsGetDefByKey("itemType")[itemType]
        if not itemids then
            return controller.fail() 
        end
        local iteminfos = {}
        for _, itemid in ipairs(itemids) do
            table.insert(iteminfos, {itemid=itemid, num=1})
        end

        -- 输出
        controller.bb.set(bbkey_out_targetId, {actor = targetId})
        controller.bb.set(bbkey_out_needType, itemType)
        controller.bb.set(bbkey_out_needItems, iteminfos)
    
        return controller.success()
    end,
}
