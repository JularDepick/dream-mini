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
--     script = "BTTask_findPosOfObjects",
--     desc = "获取指定的一组id，在指定范围内最近的位置",
--     subparam = {
--         bb_centerpos = "centerpos", --vector 寻找范围的中心位置，{x=0, y=0, z=0}
--         bb_targetpos = "targetpos", --vector 找到的目标位置，{x=0, y=0, z=0}
--         rangexyz = {x=1, y=1, z=1}, --指定中心点xyz三个方向的搜索半径（格）
--         objects = {200,201}, --指定的一组id(如果是一个就这样填 objects = {200} )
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
        local center = controller.bb.get(controller.subparam.bb_centerpos)
        local range = controller.subparam.rangexyz or {x=1, y=1, z=1}
        local objs = controller.subparam.objects or {}
        local strObjs = JSON:encode(objs)
        local ret, x, y, z = false, 0, 0, 0
        ret, x, y, z = AIFunctionMgr:GetOneOfBlockPosInRange(obj, center.x, center.y, center.z, range.x, range.y, range.z, strObjs, x, y, z)
        if ret==true then
            controller.bb.set(controller.subparam.bb_targetpos, {x=x, y=y, z=z})
            return controller.success()
        end
        return controller.fail()
    end,
}