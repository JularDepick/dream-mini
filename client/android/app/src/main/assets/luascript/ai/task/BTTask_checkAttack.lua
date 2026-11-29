--[==[
    -- 描述:
            {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_checkAttack",
                    desc = "是否需要攻击",
                    subparam = {
                        range = 32, --攻击范围
                        bbKeyTargetPos = "bbKeyAttackTargetPos",  --保存的攻击对象位置
                        bbKeyTargetObjId = "bbKeyAttackTargetObjId", --保存的攻击对象OBJID
                    },
                },
            }
]==]

return {
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        --当前对象
        local obj = controller.target.get()
        --寻找范围
        local range = controller.subparam.range 
        --攻击对象列表
        local attackList = AIFunctionDefsGetDefByKey("attackEnemyIds")
        --是否为守卫
        local isGuard = false
        local profession = AIFunctionMgr:getProfession(obj)
        if profession == 2 or profession == 4 then 
            isGuard = true 
        end 
        --是否逃离
        local flag = false 
        local isFind = false 
        local findObjId = 0
        local posX = 0 
        local posY = 0 
        local posZ = 0
        local minDis = 0
        local minDisObjId = 0
        if isGuard then
            for i = 1,#attackList do
                local aAttackId = attackList[i]
                isFind,findObjId,posX,posY,posZ = AIFunctionMgr:GetNearestActorPos(obj,aAttackId,0,0,range,0,0,0)
                if isFind then
                    --找到了需要攻击的对象
                    local curDis = AIFunctionMgr:GetTargetDis(obj,posX,posY,posZ)
                    if minDis == 0 then 
                        minDis = curDis
                        minDisObjId = findObjId
                    else
                        if minDis > curDis then 
                            minDis = curDis
                            minDisObjId = findObjId
                        end 
                    end 
                    flag = true
                end
            end
        end
        --返回值
        if flag then
            controller.bb.set(controller.subparam.bbKeyTargetPos,{x = posX,y = posY,z = posZ})
            controller.bb.set(controller.subparam.bbKeyTargetObjId,{actor = minDisObjId})
            return controller.success()
        else
            return controller.fail()
        end 
    end,
}
