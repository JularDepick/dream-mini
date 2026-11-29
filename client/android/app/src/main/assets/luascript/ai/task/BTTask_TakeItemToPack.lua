
--[==[
    -- 描述:
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增
                    bbkey_in_boxpos = nil, -- <必须>箱子位置
                    bbkey_one_takeid = nil, -- 单一道具操作，取出ID
                    bbkey_one_takenum = 1, -- 单一道具操作，取出数量
                    bbkey_multi_iteminfos = nil, -- 多个道具操作，取出道具+数量(数组表示多个)
                },
            },
        },
]==]

-- 取道具模式
local TakeItemMode = {
    New = 1, -- 新增，取目标数量放到身上
    Total = 2, -- 总数，取身上数量到目标数量差，放到身上
}


-- task 从目标箱子里拿出道具至背包
return {
    -- >>>>>>[基础配置]
    subparam = {
        takeitemmode = TakeItemMode.New, -- 新增
        bbkey_in_boxpos = nil, -- <必须>箱子位置
        bbkey_one_takeid = nil, -- 单一道具操作，取出ID
        bbkey_one_takenum = 1, -- 单一道具操作，取出数量
        bbkey_multi_iteminfos = nil, -- 多个道具操作，取出道具+数量(数组表示多个)
    },
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    -- >>>>>>[任务主体]
    run = function() -- 执行
        local obj = controller.target.get()
        local takeitemmode = controller.bb.get(controller.subparam.takeitemmode) or TakeItemMode.New
        local boxpos = controller.bb.get(controller.subparam.bbkey_in_boxpos)
        if not boxpos then
            return controller.fail()
        end
        
        local takeid = controller.bb.get(controller.subparam.bbkey_one_takeid)
        local takecount = controller.bb.get(controller.subparam.bbkey_one_takenum) or 1
        local iteminfos = controller.bb.get(controller.subparam.bbkey_multi_iteminfos)
        if not iteminfos then
            if not takeid then
                return controller.fail()
            end

            -- 转成数组
            iteminfos = {itemid = takeid, num = takecount}
        end

        if not iteminfos[1] then -- 数组为空
            iteminfos = {iteminfos}
        end
    
        -- 整理道具
        local datas = {}
        for _, v in ipairs(iteminfos) do
            local itemid, num, isgroup = v.itemid, v.num, v.isgroup

            local data = datas[itemid] or {}
            if isgroup then
                data[1] = data[1] and data[1] + num or num -- 组
            else
                data[2] = data[2] and data[2] + num or num -- 非组
            end
            datas[itemid] = data
        end

        -- 取道具
        local getnum = 0
        if takeitemmode == TakeItemMode.New then
            for itemid, data in pairs(datas) do
                local groupnum, selfnum = data[1], data[2]
                if selfnum then
                    getnum = getnum + AIFunctionMgr:TakeItem(obj, boxpos.x, boxpos.y, boxpos.z, itemid, selfnum, false)
                end
                if groupnum then
                    getnum = getnum + AIFunctionMgr:TakeItem(obj, boxpos.x, boxpos.y, boxpos.z, itemid, groupnum, true)
                end
            end
        elseif takeitemmode == TakeItemMode.Total then
            for itemid, data in pairs(datas) do
                local groupnum, selfnum = data[1], data[2]
                local curnum = AIFunctionMgr:getItemCountByBags(obj, itemid, false)
                local curgroup = AIFunctionMgr:getItemCountByBags(obj, itemid, true)
                if selfnum then
                    curgroup = curgroup > selfnum and curgroup - selfnum or 0 -- 优先非组
                end

                if selfnum and selfnum > curnum then
                    getnum = getnum + AIFunctionMgr:TakeItem(obj, boxpos.x, boxpos.y, boxpos.z, itemid, selfnum - curnum, false)
                end
                if groupnum and groupnum > curgroup then
                    getnum = getnum + AIFunctionMgr:TakeItem(obj, boxpos.x, boxpos.y, boxpos.z, itemid, groupnum - curgroup, true)
                end
            end
        end
        if getnum == 0 then
            return controller.fail()
        end

        return controller.success()
    end,
}
