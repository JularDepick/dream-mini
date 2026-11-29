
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
        script = "BTTask_CraftingItemCompound",
        subparam = {
            compoundMode = 1, -- <默认全部都要合成> CompoundMode
            bbkey_targetItems = nil, -- <必须>合成目标道具(数组)
            bbkey_out_craftTimes = nil, -- <非必需>合成道具次数
        },
    },
]==]

local CompoundMode = {
    All = 1, -- 全部都要成功
    First = 2, -- 任一成功即可
}

return {
    -- >>>>>>[基础配置]
    subparam = {
        compoundMode = CompoundMode.All, -- <默认全部都要合成>
        bbkey_targetItems = nil, -- <必须>合成目标道具(数组)
        bbkey_out_craftTimes = nil, -- <非必需>合成道具次数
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
        local compoundMode = controller.bb.get(controller.subparam.compoundMode)
        local targetItems = controller.bb.get(controller.subparam.bbkey_targetItems)
        if not targetItems then
            print("BT ERROR : BTTask_CraftingItemCompound subparam failed! bbkey_targetItems=", controller.subparam.bbkey_targetItems)
            return controller.fail()
        end

        -- 兼容
        if type(targetItems) ~= "table" then
            targetItems = {targetItems}
        end

        -- 获取，含合成
        local finish = false
        local crafTimes = 0
        local result = {}
        if compoundMode == CompoundMode.All then -- 全都要合成
            finish = true
            for _, itemid in ipairs(targetItems) do
                local ok, times = AIFunctionMgr:CraftingItemRecursion(obj, itemid, 1, 0)
                crafTimes = times
                if not ok then
                    finish = false
                    break
                end
                table.insert(result, itemid)
            end
        elseif compoundMode == CompoundMode.First then -- 只需要合成一个
            for _, itemid in ipairs(targetItems) do
                local ok, times = AIFunctionMgr:CraftingItemRecursion(obj, itemid, 1, 0)
                crafTimes = times
                if ok then
                    finish = true
                    table.insert(result, itemid)
                    break
                end
            end
        else
            print("BT ERROR : BTTask_CraftingItemCompound compoundMode failed! compoundMode=", compoundMode)
        end

        -- 合成次数，输出
        local out_craftTimes = controller.subparam.bbkey_out_craftTimes
        if out_craftTimes then
            controller.bb.set(out_craftTimes, crafTimes)
        end

        if finish then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}


