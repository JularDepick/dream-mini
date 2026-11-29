if not BTClass then assert(false) return end

-- 怪物任务实例，通用怪物
local MobEventClass = BTClass:Class("MobEventBase")

--[[
    mobid = number, -- 怪物ID
    cppmob = userdata, -- ClientMob指针
]]

--------------------------------------------------------------------------------------
-- 构造、析构
function MobEventClass:constructor(mobid, cppmob)
    self.mobid = mobid
    self.cppmob = cppmob
end

function MobEventClass:destructor()
    self.cppmob = nil
end

--------------------------------------------------------------------------------------
-- 黑板设置、获取
function MobEventClass:SetDataToBlackBoard(key, value)
    local bbid = self.cppmob:GetBlackboardID()
    return BehaviorTreeBlackboardSetData(bbid, key, value)
end

function MobEventClass:GetDataFromBlackBoard(key)
    local bbid = self.cppmob:GetBlackboardID()
    return BehaviorTreeBlackboardGetData(bbid, key)
end

--------------------------------------------------------------------------------------
-- 事件，怪物通用事件，可以被 MobEvent_xxx 重载
-- function MobEventClass:OnBeHurt(param)
--     print("MobEvent (base) -> [OnBeHurt]")
-- end