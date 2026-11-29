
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
--     script = "BTTask_commonTips",
--     desc = "通用提示叶子",
--     subparam = 
--     {
--         content = "提示内容",
--         contentType = "0表示手写文本，1表示从黑板取信息",
--         type = "0表示普通聊天，1表示系统消息",
--         targetUin = "0表示发给所有玩家 >0表示发给uin为targetuin的玩家",
--         bbflag = 0, -- 是否是黑板值 0表示不是黑板，1表示是黑板
--     },
-- },
    
-- task 任务
return {
    subparam = { -- 初始数据
        content = "default commonTips", -- 消息
        contentType = 0, -- 提示消息
        type = 1, -- 系统消息
        targetUin = 0, -- 所有玩家
        bbflag = 0, -- 是否是黑板值 0表示不是黑板，1表示是黑板
    },
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        --提示内容 
        local tipsContent = controller.subparam.content
        if controller.subparam.bbflag == 1 then
            tipsContent = controller.bb.get(tipsContent)
        end
        --提示内容类型
        local tipsContentType = controller.subparam.contentType
        --提示类型
        local tipsType = controller.subparam.type
        --提示向谁发送
        local tipsUin = controller.subparam.targetUin
        --显示提示内容
        local flag = false
        if tipsContent and tipsType then  
            if isEducationalVersion and MiniCode then
              MiniCode:setVisible_noticeboard(true)
            end
            if ClientCurGame and ClientCurGame.sendChat then 
                if tipsContentType == 1 then 
                    tipsContent = controller.bb.get(tipsContent)
                    if type(tipsContent) == "table" then 
                        local tempContent = ""
                        for k,v in pairs(tipsContent) do 
                            tempContent = tempContent .. " " .. v
                        end 
                        tipsContent = tempContent
                    elseif type(tipsContent) == "boolean" then 
                        if tipsContent then 
                            tipsContent = "true"
                        else
                            tipsContent = "false"
                        end 
                    end 
                end 
                ClientCurGame:sendChat(tipsContent,tipsType,tipsUin)
                flag = true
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
