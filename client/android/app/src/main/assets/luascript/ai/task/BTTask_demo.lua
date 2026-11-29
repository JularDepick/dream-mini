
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

return {

    -- >>>>>>[基础配置]：配置的值会被行为树节点配置覆盖
    subparam = {
        bbkey_followobj = "Attr_Target",
        toolid = 1234, -- 定义默认配置，工具ID
        collectTotal = 100, -- 定义默认配置，需要采集的总数

        collectCount = 0, -- 定义局部变量，采集数量
    },

    -- >>>>>>[开始]：激活后开始实行。有过有临时数据需要初始化，状态变换等在这里处理
    onbeg = function()
        controller.subparam.collectCount = 0 -- 初始化为0
    end,

    -- >>>>>>[结束]：执行完成时调用。 如果有需要释放的缓存，需要重置的状态，在这里处理。如果都没有，可以不实现onend
    onend = function()
        controller.subparam.collectCount = 0 -- 重置成0
    end,

    -- >>>>>>[装饰器]：负责判断，判断任务执行是否能满足，如果不满足直接返回失败，等同于节点执行失败。
    decorator = function()
        local toolid = controller.subparam.toolid

        local obj = controller.target.get("mob") -- 获取行为树自身怪物对象，返回userdata，如果不是怪物返回nil
        if not obj then
            return controller.fail() -- 自身不是怪物
        end

        -- 是否有工具，立即停止工作
        if not obj.hasTool or not obj:hasTool(toolid) then
            return controller.fail()
        end

        return controller.success()
    end,

    -- >>>>>>[任务主体]：节点主要的内容。案例：收集，将周围的材料收集到身上
    run = function()
        local obj = controller.target.get("mob") -- 获取ClientMob指针

        -- test 1 beg
        local bb_hp = controller.bb.get("hp_1")
        if bb_hp then
            print("bb_hp=" .. tostring(bb_hp))
            print("obj hp=" .. tostring(obj:getLivingAttrib():getHP()))
            if obj:getLivingAttrib():getHP() >= bb_hp then
                print("BT 2")
            end
        end
        -- test 1 end
	
        -- 收集材料
        repeat
            if obj.collectMaterials and obj:collectMaterials() then -- 收集方法
                controller.subparam.collectCount = controller.subparam.collectCount + 1 -- 收集成功了
                return controller.wait()
            else
                return controller.fail() -- 收集不到材料
            end
        until controller.subparam.collectTotal <= controller.subparam.collectCount -- 直到数量足够

        controller.bb.get(controller.subparam.bbkey_followobj)

        return controller.success()
    end,
}


