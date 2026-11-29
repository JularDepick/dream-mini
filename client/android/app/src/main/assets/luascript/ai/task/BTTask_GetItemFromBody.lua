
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

    
    node = "BTNodeTaskLua",
    param = {
        script = "BTTask_GetItemFromBody",
        subparam = {
            getMode = AI_FINDPOSITION_HAND_BAG, -- <默认手上和背包都找>获取道具的模式
            itemType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
            itemCustomDatas = {}, -- <非必要>自定义道具类型，数组，AI_FIND_CUSTOM 时起效
            result_out_items = nil, -- <非必要>输出道具
            result_out_itemid = nil, -- <非必要>输出道具ID
        },
    },
]==]

return {
    -- >>>>>>[基础配置]
    subparam = {
        getMode = AI_FINDPOSITION_HAND_BAG, -- <默认手上和背包都找>获取道具的模式 AI_FINDPOSITION
        itemType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
        itemCustomDatas = {}, -- 自定义道具类型，数组，AI_FIND_CUSTOM 时起效
        result_out_items = nil, -- <非必要>输出道具
        result_out_itemid = nil, -- <非必要>输出道具ID
    },
    -- >>>>>>[开始]
    onbeg = function()
    end,
    -- >>>>>>[结束]
    onend = function()
    end,
    -- >>>>>>[任务主体]
    run = function()
        local obj = controller.target.get()
        
        -- 获取模式
        local getmode = controller.bb.get(controller.subparam.getMode)

        -- 道具
        local itemType = controller.bb.get(controller.subparam.itemType)
        local customItems = controller.bb.get(controller.subparam.itemCustomDatas)

        -- 参数
        local param = AIFunctionMgr:Get_inFindParam()
        param:Clear() -- 先清理缓存状态
        param:SetGetMode(getmode)
        param:SetFindType(itemType)
        if itemType == AI_FIND_CUSTOM then
            for _, iteminfo in ipairs(customItems) do
                local typeinfo = type(iteminfo)
                if typeinfo == "table" then
                    local itemid = iteminfo.itemid
                    local isgroup = iteminfo.isgroup
                    if itemid and itemid > 0 then
                        param:AddCustomItem(itemid, isgroup)
                    end
                elseif typeinfo == "number" then
                    param:AddCustomItem(iteminfo)
                else
                    print("BT ERROR : BTTask_GetItemFromBody itemCustomDatas is failed! customItems=", customItems)
                    return controller.fail()
                end
            end
        end
    
        -- 找
        local ok = AIFunctionMgr:GetItemUseBuffer(obj)
        if not ok then
            return controller.fail()
        end

        -- 返回值缓存
        local result = AIFunctionMgr:Get_RtFindTarget()
        print("-BTTask_GetItemFromBody-")
        print("itemid=" .. tostring(result.m_itemid))
        print("num=" .. tostring(result.m_num))
        print("grididx=" .. tostring(result.m_gridIndex))

        -- 输出
        local out_items = controller.subparam.result_out_items
        if out_items then
            local ok = controller.bb.set(out_items, {itemid=result.m_itemid, num=result.m_num})
            if not ok then
                return controller.fail()
            end
        end
        local out_itemid = controller.subparam.result_out_itemid
        if out_itemid then
            local ok = controller.bb.set(out_itemid, result.m_itemid)
            if not ok then
                return controller.fail()
            end
        end

        return controller.success()
    end,
}


