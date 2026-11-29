--[==[
    -- 描述:
            {
                script = "BTTask_checkEscape",
                desc = "是否需要逃离",
                subparam = {
                    range = 32, --逃离范围
                    bbKeyTargetPos = "bbKeyEscapeTargetPos",  --保存的逃离对象位置
                    bbKeyTargetObjId = "bbKeyEscapeTargetObjId", --保存的逃离对象OBJID
                },
            },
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
        --逃离对象列表
        local escapeList = AIFunctionDefsGetDefByKey("escapeEnemyIds")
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
        if not isGuard then 
            --不是守卫
            for i = 1,#escapeList do 
                local aEscapeId = escapeList[i]
                local aEscapeObjId = 0
                isFind,findObjId,posX,posY,posZ = AIFunctionMgr:GetNearestActorPos(obj,aEscapeId,0,0,range,0,0,0)
                if isFind then
					if AIFunctionMgr:canSeeInAICache(obj, findObjId) then
						--找到了需要逃离的对象
						flag = true 
						break 
					end
                end 
            end 
        end 
        if not flag then
            local hurtType = AIFunctionMgr:getHurtType(obj) 
            if 1 == hurtType then --1为场景伤害
                flag = true
            end
        end
        --返回值
        if flag then
            local findObj = AIFunctionMgr:getActorByObjId(obj,findObjId)
            -- if AIFunctionMgr:GetTargetDis(obj,posX,posY,posZ) >= 8 then 
                -- return controller.fail()
            -- else
                local isFind,posX,posY,posZ = AIFunctionMgr:getEscapePos(obj,findObj,range,0,0,0)
                if isFind then 
                    controller.bb.set(controller.subparam.bbKeyTargetPos,{x = posX,y = posY,z = posZ})
                    return controller.success()
                else
                    return controller.fail()
                end 
            -- end 
        else
            return controller.fail()
        end 
    end,
}
