
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindPosByNeedType",
                subparam = {
                    searchType = 3, -- AI_FINDTYPE 枚举值 1最近储物箱中所需的道具 2 最近储物箱中所需的食物 3 最近所需床的位置 4 最近所需椅子的位置
                    equipslot = 2, -- 装备栏位置 0->4  头 胸甲 裤子  鞋子
                    bempty = false, -- 床和椅子类道具是否是空的
                    bbkey_itemid = "finditem", -- 查询到的需要的id
                    bbkey_targetpos = "BTTask_FindStoragePos", -- 查询到的位置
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
        local bempty = controller.subparam.bempty or false
        local searchType = controller.subparam.searchType
        local equipslot = controller.subparam.equipslot or 0

        if not searchType then return controller.fail() end

        if searchType >= 100 then --新增工作道具类型
            id,posX,posY,posZ = AIFunctionMgr:hasitemByType(obj,searchType,posX,posY,posZ,equipslot)
        elseif searchType > 2 then
            id,posX,posY,posZ = AIFunctionMgr:GetNearBlockPosByType(obj,searchType,posX,posY,posZ ,bempty)
        else
            id,posX,posY,posZ = AIFunctionMgr:hasitemByType(obj,searchType,posX,posY,posZ ,equipslot)
        end
        if id > 0 then
            controller.bb.set(controller.subparam.bbkey_itemid,id)
            controller.bb.set(controller.subparam.bbkey_targetpos,{x=posX, y=posY , z=posZ})
            return controller.success()
        end
        return controller.fail()
    end,
}
