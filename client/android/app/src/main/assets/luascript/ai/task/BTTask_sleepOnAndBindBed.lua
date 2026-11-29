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
]==]

-- {
--     script = "BTTask_sleepOnAndBindBed",
--     desc = "驯服后的野人睡觉，同时绑定自己的私人床位",
--     subparam = {
--         bb_bedpos = "bedpos", --{x=0, y=0, z=0} --vector 床的位置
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
        local obj = controller.target.get()
        local bedpos = controller.bb.get(controller.subparam.bb_bedpos)
        if not bedpos then
            return controller.fail()
        end
        local ret = AIFunctionMgr:sleepInBed(obj, bedpos.x, bedpos.y, bedpos.z)
        if ret == 0 then
            AIFunctionMgr:setBedBindPos(obj, bedpos.x, bedpos.y, bedpos.z)
            controller.wait(1)
            return controller.success()
        end
        return controller.fail()
    end,
}