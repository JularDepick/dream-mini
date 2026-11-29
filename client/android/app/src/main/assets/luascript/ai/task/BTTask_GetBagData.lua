--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_GetBagData",
                subparam = {
                    bbFirstItemId = "first_id",     --第一个id
                    typeId = 1, -- 类型 1为所有，2为树苗, 3为食物,4为木头,5为斧头，6为铲子，7为锄头，8为近战武器，9为远程武器
                },
            },
]==]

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
        local typeid = controller.subparam.typeId-- 差的材料
        if not typeid then return controller.fail() end
        local count,idlist,countlist = AIFunctionMgr:GetItemsDataWithTypeInBag(obj, typeid ,0,"" ,"")

        if count and count > 0 then
            local l = utils.split(idlist, '|')
            local t = utils.split(countlist, '|')
            controller.bb.set(controller.subparam.bbFirstItemId,tonumber(l[1]))
            return controller.success()
        else
            return controller.fail()
        end
    end,
}
