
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
        script = "BTTask_CraftingItemNext",
        subparam = {
            bbkey_targetItems = nil, -- <必须>合成目标道具(数组)
            bbkey_out_first = nil, -- <必须>取出首个黑板值 
        },
    },
]==]

return {
    -- >>>>>>[基础配置]
    subparam = {
        bbkey_targetItems = nil, -- <必须>合成目标道具ID+数量(数组)
        bbkey_out_first = nil, -- <必须>取出首个黑板值 
    },
    -- >>>>>>[开始]
    onbeg = function()
    end,
    -- >>>>>>[结束]
    onend = function()
    end,
    -- >>>>>>[任务主体]
    run = function()
        local targetItems = controller.bb.get(controller.subparam.bbkey_targetItems)
        if not targetItems or not next(targetItems) then
            return controller.fail()
        end
        
        local firstitem = targetItems[1]
        table.remove(targetItems, 1) -- 删除首个

        -- 道具信息
        local itemid = firstitem.itemid
        local num = firstitem.num or 1
        if not itemid then
            return controller.fail()
        end

        -- 存回黑板
        local ok1 = controller.bb.set(controller.subparam.bbkey_out_first, itemid)
        local ok2 = controller.bb.set(controller.subparam.bbkey_targetItems, targetItems)

        if ok1 and ok2 then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}


