if not BTClass then assert(false) return end
if not BTClass.MobEventBase then assert(false) return end

-- 怪物任务实例
local MobEventClass = BTClass:Class("MobEvent_3200", nil, BTClass.MobEventBase) -- 类名保持与文件名相同


------------------------------------------------------
function MobEventClass:constructor(mobid, cppmob)
    BTClass.MobEventBase.constructor(self, mobid, cppmob) -- 继承自BTClass.MobEventBase
end

function MobEventClass:destructor()
    BTClass.MobEventBase.destructor(self) -- 继承自BTClass.MobEventBase
end

-- 事件：受到伤害(被攻击) - （重载过的事件）
function MobEventClass:OnNewBeHurt(param)
    print("MobEvent (" .. tostring(self.mobid) .. ") -> override [OnNewBeHurt]")
    if param.toobjid and param.toobjid ~= 0 then --有攻击者
        if (not CurWorld) or (not CurWorld:getActorMgr()) then
            return
        end

        local attackObj = CurWorld:getActorMgr():findActorByWID(param.toobjid)
        if not attackObj then
            return
        end
         --攻击者不是主人同时攻击者不是同袍
        if (self.cppmob:getTamedOwnerID() ~= param.toobjid) and (self.cppmob:getTamedOwnerID() ~= AIFunctionMgr:getTamedId(attackObj)) then
            local curEnemyId = self:GetDataFromBlackBoard("bbKeyBeHurtTargetObjId")
            local ok, subparam = pcall(JSON.decode, JSON, curEnemyId)
            if ok and type(subparam) == "table" then
                curEnemyId = subparam.actor
                if curEnemyId then
                    if param.toobjid ~= curEnemyId then
                        if not CurWorld:getActorMgr():findActorByWID(curEnemyId) then --上次的敌人已经死亡
                            self:SetDataToBlackBoard("bbKeyBeHurtTargetObjId",{actor = param.toobjid})
                            self:SetDataToBlackBoard("bbKeyBeHurtTargetPos",{x = param.x, y = param.y, z = param.z})
                        end
                    end
                else
                    self:SetDataToBlackBoard("bbKeyBeHurtTargetObjId",{actor = param.toobjid})
                    self:SetDataToBlackBoard("bbKeyBeHurtTargetPos",{x = param.x, y = param.y, z = param.z})
                end
            else
                self:SetDataToBlackBoard("bbKeyBeHurtTargetObjId",{actor = param.toobjid})
                self:SetDataToBlackBoard("bbKeyBeHurtTargetPos",{x = param.x, y = param.y, z = param.z})
            end
        end
    end
    local isSleeping = AIFunctionMgr:isSleeping(self.cppmob)
    if isSleeping then
        --AIFunctionMgr:setStayingUp(self.cppmob,true)
        AIFunctionMgr:setSleeping(self.cppmob, false)
        AIFunctionMgr:stopEffect(self.cppmob, "mob_3402_1")
        AIFunctionMgr:setFaceId(self.cppmob, 1)
        self.cppmob:ResetBTree()
    end
    local isSiting = AIFunctionMgr:getSitState(self.cppmob)
    if isSiting then
        AIFunctionMgr:setSitting(self.cppmob, false)
        self.cppmob:ResetBTree()
    end
end

function MobEventClass:OnInteractEvent(param)
    print("MobEvent (" .. tostring(param) .. ") -> override [OnInteractEvent]")
    self:SetDataToBlackBoard( "InteractEvent", param.itemid+1000);
    local actor_e = {actor = param.itemnum}
    self:SetDataToBlackBoard("greeted_obj_id", actor_e)
    self.cppmob:ResetBTree()
end

function MobEventClass:OnBeFed(param)
    print("MobEvent (" .. tostring(param) .. ") -> override [OnBeFed]")
    self:SetDataToBlackBoard( "BeFed", param.toolid);
    self.cppmob:ResetBTree()
end

function MobEventClass:OnBeGreetedBy(param)
    print("MobEvent (" .. tostring(param) .. ") -> override [OnBeGreetedBy]")
    if true == AIFunctionMgr:isSleeping(self.cppmob) then
        print("self.cppmob is sleeping, stop greet event.-------------------")
        return
    end
    local actor_e = {actor = param.toobjid}
    self:SetDataToBlackBoard("greeted_obj_id",actor_e)
    local actorAct = GetInst("AIFunctionDefs"):GetAnimIDByPlayer(param.act)
    self:SetDataToBlackBoard("greeted_act_id",actorAct)
    self.cppmob:ResetBTree()
end

-- function MobEventClass:OnReqHelp(param)
--     print("MobEvent (" .. tostring(param) .. ") -> override [OnReqHelp]")
--     local function updateBBData(param)
--         self:SetDataToBlackBoard( "helper_id", {actor = param.helperobjid});
--         self:SetDataToBlackBoard( "enemy_id", {actor = param.toobjid});
--         self:SetDataToBlackBoard( "enemy_pos",{value = {x = param.x, y = param.y, z = param.z}});
--     end
--     local curHelperId = self:GetDataFromBlackBoard("helper_id")
--     local curEnemyId = self:GetDataFromBlackBoard("enemy_id")
--     if param.helperobjid == curHelperId then --本次被攻击者和上次被攻击者相同
--         if CurWorld and (not CurWorld:getActorMgr():findMobByWID(curEnemyId)) then --上次的敌人已经死亡
--             updateBBData(param) -- 更新新的敌人
--         end
--     else --本次被攻击者和上次被攻击者不同
--         if CurWorld and (not CurWorld:getActorMgr():findMobByWID(curHelperId)) then --上次被攻击者已经死亡
--             updateBBData(param) -- 更新新的敌人
--         else
--             if CurWorld and (not CurWorld:getActorMgr():findMobByWID(curEnemyId)) then --上次的敌人已经死亡
--                 updateBBData(param) -- 更新新的敌人
--             end
--         end
--     end
--     self.cppmob:ResetBTree()
-- end

function MobEventClass:OnReqHelp(param)
    print("MobEvent (" .. tostring(param) .. ") -> override [OnReqHelp]")
    local function updateBBData(param)
        self:SetDataToBlackBoard( "enemy_id", {actor = param.toobjid});
        self:SetDataToBlackBoard( "enemy_pos",{x = param.x, y = param.y, z = param.z});
        self:SetDataToBlackBoard( "helper_id", {actor = param.helperobjid}); --求救者objid，保留
    end
    local curEnemyId = self:GetDataFromBlackBoard("enemy_id")
    local ok, subparam = pcall(JSON.decode, JSON, curEnemyId)
    if ok and type(subparam) == "table" then
        curEnemyId = subparam.actor
        if curEnemyId then
            if param.toobjid ~= curEnemyId then 
                if CurWorld and (not CurWorld:getActorMgr():findMobByWID(curEnemyId)) then --上次的敌人已经死亡
                    updateBBData(param) -- 更新新的敌人
                    self.cppmob:ResetBTree()
                end
            end
        else
            updateBBData(param) -- 更新新的敌人
            self.cppmob:ResetBTree()
        end
    else
        updateBBData(param) -- 更新新的敌人
        self.cppmob:ResetBTree()
    end
end