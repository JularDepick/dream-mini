--[==[
    -- 描述:
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_PEventPlayAction",
                subparam = {
                    flag = false,                       --false:不触发概率事件 true:触发概率事件
                    type = 1,                           --1:饥饿摸肚子 2:打瞌睡 3:打哈欠
                    duration = 0,                       --持续时间 >0 持续时间才会生效
                },
            },
]==]

-- task 概率事件播放动作
return {
    onbeg = function() -- 激活事件
    end,
    onend = function() -- 执行完成事件
    end,
    decorator = function() -- 装饰器
        return controller.success()
    end,
    run = function() -- 执行
        local isPlay = true
        local flag = controller.subparam.flag
        local playtype = controller.bb.get(controller.subparam.type)
        local probability = 30
        --当前对象
        local obj = controller.target.get()
        if flag then
            local judgeTypeEnum = AIFunctionDefsGetDefByKey("judgeType")
            local judgeType, Value = {judgeTypeEnum.huggerStatus, judgeTypeEnum.fatigueStatus, judgeTypeEnum.fatigueStatus}, 1

            if judgeType[playtype] == judgeTypeEnum.huggerStatus then
                Value = AIFunctionMgr:getHuggerStatus(obj)
            elseif judgeType[playtype] == judgeTypeEnum.fatigueStatus then
                Value = AIFunctionMgr:GetFatigue(obj)
            end
            if Value > 1 then
                probability = 30 + 10 * (Value - 1)
            end

            --是否进入熬夜状态
            local isStay = AIFunctionMgr:isStayingUp(obj)
            if playtype > 1 and isStay and probability < 80 then
                probability = 80
            end
            if probability > 100 then probability = 100 end

            if probability < 100 then
                math.randomseed(os.time())
                local rnd = math.random(100)
                if probability < rnd then
                    isPlay = false
                end
            end
        end

        if isPlay then
            -- local config = {
            --     [1] = {animID = 100164, effectName = "mob_3200_hungery", soundName = "npc.hungry"},
            --     [2] = {animID = 200202, effectName = "mob_3402_1", soundName = "ent.3402.sleep"},
            --     [3] = {animID = 100163, effectName = "", soundName = "ent.3421.tired"},
            -- }
            local bGetConfOk = true
            local config = AIFunctionDefsGetDefByKey("interactActionDef")
            if not config or not config[playtype] then bGetConfOk = false end

            if bGetConfOk then
                --动作ID
                local animID = config[playtype].animID
                --特效ID
                local effectName = config[playtype].effectName
                --音效ID
                local soundName = config[playtype].soundName
                --设置面部表情
                local faceId = config[playtype].faceId
                --音效路径是否需要合成
                local bComposeSound = config[playtype].bComposeSound
                --持续时间
                local duration = controller.subparam.duration

                --播放动作
                if animID then
                    AIFunctionMgr:playAnimBySeqId(obj,animID)
                end
                --播放特效
                if effectName then
                    AIFunctionMgr:playEffect(obj,effectName)
                end
                --播放音效
                if bComposeSound then
                    soundName = string.format("ent.%d.%s", obj:getDefID(), soundName)
                end

                if soundName then
                    AIFunctionMgr:playSound(obj,soundName,1,1,2)
                end
                --面部表情
                if type(faceId) == 'number' and faceId > 0 then
                    AIFunctionMgr:setFaceId(obj, faceId)
                end 

                --持续一段时间
                if duration and duration > 0 then
                    controller.wait(duration)
                end

                if effectName then
                    AIFunctionMgr:stopEffect(obj, effectName)
                end
                --面部表情恢复
                if type(faceId) == 'number' and faceId > 0 then
                    AIFunctionMgr:setFaceId(obj, 1)
                end 

                if playtype > 1000 then
                    AIFunctionMgr:clearFlagBit(obj)
                end

                return controller.success()
            else
                return controller.fail()
            end
        else
            return controller.fail()
        end
    end,
}
