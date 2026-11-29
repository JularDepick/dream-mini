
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
--     script = "BTTask_commonPlayAction",
--     desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
--     subparam = 
--     {
--         animID = "动作ID",
--         soundName = "音效名",
--         effectID = "特效ID",
--         tipsType = "头顶提示类型",
--         tipsBgName = "头顶提示背景图名",
--         tipsItemId = "头顶提示内容图名",
--         duration = "持续时间",
--         --(以上参数至少需要1个),
--     },
-- },

-- task 任务
return {
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
        --当前对象
        local obj = controller.target.get()
        --动作ID
        -- local animID = controller.bb.get(controller.subparam.animID)
        --提示内容图名称
        local tipsItemId = controller.subparam.tipsItemId and controller.bb.get(controller.subparam.tipsItemId) or nil
        --特效ID
        local effectID = controller.subparam.effectID
        --设置面部表情
        local faceId = controller.subparam.faceId and controller.bb.get(controller.subparam.faceId) or nil
        -- --恢复默认动作
        -- if animID then 
        --     AIFunctionMgr:playAnimBySeqId(obj,100100)
        -- end 
        --停止弹出提示
        if type(tipsItemId) == 'number' and tipsItemId > 0 then
            AIFunctionMgr:SetHeadDisplayIcon(obj, tipsItemId, 1)
        end 
        --关闭特效
        if effectID then
            AIFunctionMgr:stopEffect(obj, effectID)
        end
        --面部表情
        if type(faceId) == 'number' and faceId > 0 then
            AIFunctionMgr:setFaceId(obj, 1)
        end 
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        --当前对象
        local obj = controller.target.get()
        --动作ID
        local animID = controller.bb.get(controller.subparam.animID)
        --音效名
        local soundName = controller.bb.get(controller.subparam.soundName) or controller.subparam.soundName
        --特效ID
        local effectID = controller.subparam.effectID
        --提示类型
        local tipsType = controller.subparam.tipsType or 0
        --提示背景图名称
        local tipsBgName = controller.subparam.tipsBgName or ""
        --提示内容图名称
        local tipsItemId = controller.subparam.tipsItemId and controller.bb.get(controller.subparam.tipsItemId) or nil
        --设置面部表情
        local faceId = controller.subparam.faceId and controller.bb.get(controller.subparam.faceId) or nil
        --持续时间
        local duration = controller.subparam.duration
        --播放逻辑
        local flag = false 
        if obj and (animID or soundName or effectID or tipsType or tipsBgName or tipsItemId or faceId or duration) then
            flag = true 
            --播放动作
            if animID then
                AIFunctionMgr:playAnimBySeqId(obj,animID)
            end 
            --播放音效
            if soundName then
                -- soundName = string.format("ent/%d/%s",obj:getDefID(),soundName)
                AIFunctionMgr:playSound(obj,soundName,1,1,2)
            end 
            --播放特效
            if effectID then
                AIFunctionMgr:playEffect(obj,effectID)
            end 
            --弹出提示
            if type(tipsItemId) == 'number' and tipsItemId > 0 then --这里是itemid
                AIFunctionMgr:SetHeadDisplayIcon(obj, tipsItemId)
            end 
            --面部表情
            if type(faceId) == 'number' and faceId > 0 then
                AIFunctionMgr:setFaceId(obj, faceId)
            end 
            --持续一段时间
            if duration then 
                controller.wait(duration)
            end 
        end 
        --返回值
        if flag then
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
