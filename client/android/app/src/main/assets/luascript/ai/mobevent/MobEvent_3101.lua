if not BTClass then assert(false) return end
if not BTClass.MobEventBase then assert(false) return end

-- 怪物任务实例
local _mobid_ = 3101 -- 怪物类型ID
local MobEventClass = BTClass:Class("MobEvent_" .. tostring(_mobid_), nil, BTClass.MobEventBase) -- 类名保持与文件名相同


------------------------------------------------------

function MobEventClass:constructor(mobid, cppmob)
    BTClass.MobEventBase.constructor(self, mobid, cppmob) -- 继承自BTClass.MobEventBase
end

function MobEventClass:destructor()
    BTClass.MobEventBase.destructor(self) -- 继承自BTClass.MobEventBase
end

-- 事件：碰撞
-- function MobEventClass:OnCollide(param)
--     print("MobEvent (" .. tostring(_mobid_) .. ") -> [OnCollide]")
-- end
