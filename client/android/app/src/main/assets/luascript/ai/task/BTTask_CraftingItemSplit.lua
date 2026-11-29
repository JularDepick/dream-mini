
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
        script = "BTTask_CraftingItemSplit",
        subparam = {
            bbkey_targetItem = nil, -- <必须>合成目标道具
            bbkey_out_materails = nil, -- <必须>计算的合成材料
        },
    },
]==]

return {
    -- >>>>>>[基础配置]
    subparam = {
        bbkey_targetItem = nil, -- <必须>合成目标道具
        bbkey_out_materails = nil, -- <必须>计算的合成材料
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
        local itemid = controller.bb.get(controller.subparam.bbkey_targetItem)
        if not itemid or itemid == 0 then
            print("BT ERROR : BTTask_CraftingItemSplit subparam failed! bbkey_targetItem=", controller.subparam.bbkey_targetItem)
            return controller.fail()
        end

        -- 计算素材
        local ok = AIFunctionMgr:CraftingItemMaterials(obj, itemid)
        if not ok then
            return controller.fail()
        end

        -- 取结果
        local result = AIFunctionMgr:Get_RtFindList()
        local size = result:size()
        local out = {} -- 数组
        for i = 1, size do
            local finditem = result:getData(i-1)
            local itemid = finditem.m_itemid
            local num = finditem.m_num
            local isgroup = finditem.m_isgroup
            print("-BTTask_CraftingItemSplit- i=" .. tostring(i))
            print("itemid=" .. tostring(itemid))
            print("num=" .. tostring(num))
            print("isgroup=" .. tostring(isgroup))
            table.insert(out, {itemid = itemid, num = num, isgroup = isgroup})
        end

        -- 输出
        local out_materails = controller.subparam.bbkey_out_materails
        if out_materails then
            local ok = controller.bb.set(out_materails, out)
            if not ok then
                return controller.fail()
            end
        end

        return controller.success()
    end,
}


