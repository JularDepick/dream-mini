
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
--     script = "BTTask_commonJudge",
--     desc = "通用判断叶子，所有的判断都可用此叶子实现",
--     subparam = 
--     {
--         judgeType = "判断类型(必要参数,类型定义在AIFunctionDefs)",
--         compareType = "比较类型(必要参数,类型定义在AIFunctionDefs)",
--         compareValue = "比较值(必要参数,如果是bool类型，真为1，假为0)",
--         extraValue = "增量值(非必要参数,用于一些特殊判断)",
--     },
-- }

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
        --当前对象
        local obj = controller.target.get()
        --根据判断类型获取当前值
        local function getCurValueByJudgeType(judgeType)
            local extraValue = controller.bb.get(controller.subparam.extraValue)
            local curValue = 0
            local judgeTypeEnum = AIFunctionDefsGetDefByKey("judgeType")
            if judgeType == judgeTypeEnum.sleepTime then 
                curValue = AIFunctionMgr:GetTime()
            elseif judgeType == judgeTypeEnum.isSleeping then 
                curValue = AIFunctionMgr:isSleeping(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.stayUpLateTime then 
                curValue = AIFunctionMgr:GetTime()
            elseif judgeType == judgeTypeEnum.isStayUpLate then 
                curValue = AIFunctionMgr:isStayingUp(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.getUpTime then 
                curValue = AIFunctionMgr:GetTime()
            elseif judgeType == judgeTypeEnum.fullUp then 
                curValue = AIFunctionMgr:GetFullUp(obj) 
            elseif judgeType == judgeTypeEnum.huggerStatus then 
                curValue = AIFunctionMgr:getHuggerStatus(obj) 
            elseif judgeType == judgeTypeEnum.fatigueStatus then 
                curValue = AIFunctionMgr:GetFatigue(obj)
            elseif judgeType == judgeTypeEnum.isDefection then 
                curValue = AIFunctionMgr:IsDefection(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.professionType then 
                curValue = AIFunctionMgr:getProfession(obj)
            elseif judgeType == judgeTypeEnum.professionCount then 
                local professionType = extraValue 
                local player = AIFunctionMgr:GetOwner(obj)
                if player then 
                    curValue = AIFunctionMgr:GetPlayerSavageCount(player,professionType)
                end 
            elseif judgeType == judgeTypeEnum.bagItemCount then 
                local itemId = 0
                local isTypeItemId = false 
                if type(extraValue) ~= "number" then
                    --isTypeItemId:true 1食物 2工作产生相关的道具
                    itemId = extraValue[1]
                    isTypeItemId = extraValue[2]
                else
                    itemId = extraValue
                    isTypeItemId = false
                end 
                curValue = AIFunctionMgr:GetItemOwnedCount(obj,itemId,isTypeItemId)
            elseif judgeType == judgeTypeEnum.isCooling then 
                local cdType = extraValue
                curValue = AIFunctionMgr:IsCooling(obj,cdType,getServerTime()) and 1 or 0
            elseif judgeType == judgeTypeEnum.isHaveBindPoint then 
                local player = AIFunctionMgr:GetOwner(obj)
                if player then 
                    curValue = AIFunctionMgr:IsPlayerHaveBindPoint(player) and 1 or 0
                end 
            elseif judgeType == judgeTypeEnum.isBindWithWorkPoint then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:IsBindWithPoint(obj,1,posX,posY,posZ) and 1 or 0
            elseif judgeType == judgeTypeEnum.isBindWithBedPoint then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:IsBindWithPoint(obj,2,posX,posY,posZ) and 1 or 0
            elseif judgeType == judgeTypeEnum.isBindWithVillagePoint then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:IsBindWithPoint(obj,3,posX,posY,posZ) and 1 or 0
            elseif judgeType == judgeTypeEnum.targetDis then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:GetTargetDis(obj,posX,posY,posZ)
            elseif judgeType == judgeTypeEnum.isBlockOccupyed then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:GetBlockOccupieState(posX,posY,posZ) and 1 or 0
            elseif judgeType == judgeTypeEnum.disposition then 
                curValue = AIFunctionMgr:getDisposition(obj)
            elseif judgeType == judgeTypeEnum.favor then 
                curValue = AIFunctionMgr:getFavor(obj)
            elseif judgeType == judgeTypeEnum.extremisVal then 
                curValue = AIFunctionMgr:getExtremisVal(obj)
            elseif judgeType == judgeTypeEnum.isTamed then 
                if AIFunctionMgr:getTamedId(obj) ~= 0 then 
                    curValue = 1
                end
            elseif judgeType == judgeTypeEnum.emptygrid then 
                curValue = AIFunctionMgr:GetEmptyGridCount(obj)
            elseif judgeType == judgeTypeEnum.demand then
                curValue = AIFunctionMgr:getDemand(obj)
            elseif judgeType == judgeTypeEnum.foodByTamed then
                curValue = AIFunctionMgr:getFoodByTamed(obj)
            elseif judgeType == judgeTypeEnum.hairId then
                curValue = AIFunctionMgr:getHairId(obj) 
            elseif judgeType == judgeTypeEnum.hairColor then
                curValue = AIFunctionMgr:getHairColor(obj)
            elseif judgeType == judgeTypeEnum.faceId then
                curValue = AIFunctionMgr:getFaceId(obj) 
            elseif judgeType == judgeTypeEnum.bedBindPos then
                local posX,posY,posZ = AIFunctionMgr:getBedBindPos(obj,0,0,0)
                curValue = {x = posX,y = posY,z = posZ} 
            elseif judgeType == judgeTypeEnum.workBindPos then
                local posX,posY,posZ = AIFunctionMgr:getWorkBindPos(obj,0,0,0)
                curValue = {x = posX,y = posY,z = posZ} 
            elseif judgeType == judgeTypeEnum.hugger then
                curValue = AIFunctionMgr:getHugger(obj) 
            elseif judgeType == judgeTypeEnum.speedOfBreakingBlock then
                curValue = AIFunctionMgr:getSpeedOfBreakingBlock(obj) 
            elseif judgeType == judgeTypeEnum.moveSpeed then
                local moveType = extraValue or 0
                curValue = AIFunctionMgr:GetMoveSpeed(obj,moveType)
            elseif judgeType == judgeTypeEnum.maxHp then
                curValue = AIFunctionMgr:getMaxHp(obj) 
            elseif judgeType == judgeTypeEnum.curHp then
                curValue = AIFunctionMgr:getHp(obj) 
            elseif judgeType == judgeTypeEnum.shortRangeAttack then
                curValue = AIFunctionMgr:GetAttackBase(obj,0) 
            elseif judgeType == judgeTypeEnum.longRangeAttack then
                curValue = AIFunctionMgr:GetAttackBase(obj,1) 
            elseif judgeType == judgeTypeEnum.shortRangeDefense then
                curValue = AIFunctionMgr:GetDefenseBase(obj,0) 
            elseif judgeType == judgeTypeEnum.longRangeDefense then
                curValue = AIFunctionMgr:GetDefenseBase(obj,1) 
            elseif judgeType == judgeTypeEnum.modelScale then    
                curValue = AIFunctionMgr:getScale(obj) 
            elseif judgeType == judgeTypeEnum.handItem then
                curValue = AIFunctionMgr:GetHoldItemId(obj) 
            elseif judgeType == judgeTypeEnum.sitstate then
                curValue = AIFunctionMgr:getSitState(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.isReachTime then 
                local timeType = extraValue or 0 
                local timeTypeEnum = AIFunctionDefsGetDefByKey("timeType")
                local curTime = 0
                if timeType == timeTypeEnum.wakeUp then 
                    curTime = AIFunctionMgr:getWakeupTime(obj)
                elseif timeType == timeTypeEnum.offWork then
                    curTime = AIFunctionMgr:getSleepTime(obj) - 2
                elseif timeType == timeTypeEnum.sleep then
                    curTime = AIFunctionMgr:getSleepTime(obj)
                elseif timeType == timeTypeEnum.stayUpLate then
                    curTime = AIFunctionMgr:getStayupTime(obj)
                end 
                if curTime <= AIFunctionMgr:GetTime() then
                    curValue = 1
                end 
            elseif judgeType == judgeTypeEnum.isBedBindWithOthers then 
                local posX = extraValue.x
                local posY = extraValue.y
                local posZ = extraValue.z
                curValue = AIFunctionMgr:IsBedCanBeBind(posX,posY,posZ) and 0 or 1
            elseif judgeType == judgeTypeEnum.randomValue then
                local randomMax = extraValue 
                curValue = AIFunctionMgr:GenRandomIntAi(randomMax)
            elseif judgeType == judgeTypeEnum.isInRange then 
                local rangeType = 0
                if type(extraValue) == "number" then 
                    rangeType = extraValue or AIFunctionDefsGetDefByKey("rangeType").work
                else
                    rangeType = extraValue and extraValue[1] or AIFunctionDefsGetDefByKey("rangeType").work
                end 
                local range = 0
                local centerPos = {x = 0,y = 0,z = 0}
                local selfPos = {x = 0,y = 0,z = 0}
                local function isInRange(selfPos,centerPos,range)
                    if selfPos.x == 0 and selfPos.y == 0 and selfPos.z == 0 then 
                        return false
                    end    
                    if centerPos.x == 0 and centerPos.y == 0 and centerPos.z == 0 then 
                        return false
                    end
                    if range == 0 then 
                        return false
                    end 
                    local minX = centerPos.x - range
                    local maxX = centerPos.x + range
                    local minY = centerPos.y - range
                    local maxY = centerPos.y + range
                    local minZ = centerPos.z - range
                    local maxZ = centerPos.z + range
                    if selfPos.x >= minX and selfPos.x <= maxX and selfPos.y >= minY and selfPos.y <= maxY and selfPos.z >= minZ and selfPos.z <= maxZ then 
                        return true 
                    else
                        return false 
                    end 
                end 
                selfPos.x,selfPos.y,selfPos.z = AIFunctionMgr:GetActorPos(obj,0,0,0)
                if rangeType == AIFunctionDefsGetDefByKey("rangeType").work then 
                    range = AIFunctionDefsGetDefByKey("workRange")
                    centerPos.x,centerPos.y,centerPos.z = AIFunctionMgr:getWorkBindPos(obj,0,0,0)
                elseif rangeType == AIFunctionDefsGetDefByKey("rangeType").village then 
                    range = AIFunctionDefsGetDefByKey("villageRange")
                    centerPos.x,centerPos.y,centerPos.z = AIFunctionMgr:GetVillagePoint(obj,0,0,0)
                elseif rangeType == AIFunctionDefsGetDefByKey("rangeType").villageStore then
                    range = AIFunctionDefsGetDefByKey("villageStoreRange")
                    centerPos.x,centerPos.y,centerPos.z = AIFunctionMgr:GetVillagePoint(obj,0,0,0)
                elseif rangeType == AIFunctionDefsGetDefByKey("rangeType").view then
                    range = AIFunctionMgr:GetViewDis(obj)
                    local actor = AIFunctionMgr:getActorByObjId(obj,controller.bb.get(extraValue[2]).actor)
                    local actorPos = {}
                    actorPos.x,actorPos.y,actorPos.z = AIFunctionMgr:GetActorPos(actor,0,0,0)
                    selfPos = actorPos
                    centerPos.x,centerPos.y,centerPos.z = AIFunctionMgr:GetActorPos(obj,0,0,0)
                end 
                curValue = isInRange(selfPos,centerPos,range) and 1 or 0
            elseif judgeType == judgeTypeEnum.isHelperWorking then 
                curValue = AIFunctionMgr:IsVillagerHasHelper(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.isActorExist then 
                local actorObjId = extraValue.actor 
                if actorObjId then 
                    curValue = AIFunctionMgr:getActorByObjId(obj,actorObjId) and 1 or 0
                end 
            elseif judgeType == judgeTypeEnum.handItemType then 
                local handItemId = AIFunctionMgr:GetHoldItemId(obj) 
                local profession = AIFunctionMgr:getProfession(obj)
                curValue = GetInst("AIFunctionDefs"):GetItemType(handItemId,profession) 
            elseif judgeType == judgeTypeEnum.isInWater then 
                curValue = AIFunctionMgr:GetIsInWater(obj) and 1 or 0
            elseif judgeType == judgeTypeEnum.value then 
                curValue = controller.bb.get(controller.subparam.curValue)
            end 
            return curValue
        end 
        --判断类型
        local judgeType = controller.subparam.judgeType
        --比较值类型
        local compareType = controller.subparam.compareType
        --比较值
        local compareValue = controller.bb.get(controller.subparam.compareValue)
        --当前值
        local curValue = getCurValueByJudgeType(judgeType)
        --通用比较方法
        local flag = false
        local compareTypeEnum = AIFunctionDefsGetDefByKey("compareType")
        if type(curValue) == "number" then  
            if compareType == compareTypeEnum.less then
                if curValue < compareValue then
                    flag = true
                end
            elseif compareType == compareTypeEnum.equal then
                if curValue == compareValue then
                    flag = true
                end
            elseif compareType == compareTypeEnum.more then
                if curValue > compareValue then
                    flag = true
                end
            elseif compareType == compareTypeEnum.lessEqual then
                if curValue <= compareValue then
                    flag = true
                end
            elseif compareType == compareTypeEnum.moreEqual then
                if curValue >= compareValue then
                    flag = true
                end
            elseif compareType == compareTypeEnum.notequal then
                if curValue ~= compareValue then
                    flag = true
                end
            end
        else
            if compareType == compareTypeEnum.equal then 
                if IsTableEqual(curValue,compareValue) then 
                    flag = true 
                end 
            elseif compareType == compareTypeEnum.notequal then 
                if not IsTableEqual(curValue,compareValue) then 
                    flag = true 
                end 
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
