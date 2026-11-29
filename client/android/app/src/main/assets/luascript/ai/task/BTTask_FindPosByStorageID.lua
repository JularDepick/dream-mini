
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindPosByStorageID",
                subparam = {
                    bbkey_itemid = "finditem", -- 查询到的需要的id
                    bbkey_targetpos = "BTTask_FindStoragePos", -- 查询到的位置
                    bbkey_group = true, -- 是否包括组内容()
                    bbkey_targetid = "", -- 查询到的itemid ()
                },
            },
]==]

-- task 寻找附近方块位置 , 并到达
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
        local id,posX,posY,posZ = 0,0,0,0;
        local itemid = controller.bb.get(controller.subparam.bbkey_itemid) or 0  --itemid == 0 返回 有空闲储物箱的位置
        id,posX,posY,posZ = AIFunctionMgr:hasProp(obj,itemid,posX,posY,posZ ,controller.subparam.bbkey_group)
        if id > 0 then
            controller.bb.set(controller.subparam.bbkey_targetpos,{x=posX, y=posY , z=posZ})
            if itemid > 0 then
                controller.bb.set(controller.subparam.bbkey_targetid,id)
            end
            return controller.success()
        end
        return controller.fail()
    end,
}
