
--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_LookAt",
                subparam = {
                    searchRange  = 200,    -- 绑定对象搜寻玩家范围
                    actorwaittime  = 0.2,  -- 看向某个玩家每次刷新时间
                    waittimemin  = 1,     -- 左右看看 持续的最低时间
                    waittimemax  = 4,     -- 左右看看 持续的最高时间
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
        local targtid = AIFunctionMgr:findNearPlayer(obj,controller.subparam.searchRange*100)
        if targtid > 0 then --查询到有玩家则看向玩家
            AIFunctionMgr:keepLookAt(obj,targtid)
            controller.wait(controller.subparam.actorwaittime)
            AIFunctionMgr:stopLookAt(obj)
        else --左右看看
            local X = math.cos(math.random(180))*100
            local Z = math.sin(math.random(180))*100
            AIFunctionMgr:keepLookAt(obj,X,Z)
            controller.wait(math.random(controller.subparam.waittimemin , controller.subparam.waittimemax))
            AIFunctionMgr:stopLookAt(obj)
        end
        return controller.success()
    end,
}
