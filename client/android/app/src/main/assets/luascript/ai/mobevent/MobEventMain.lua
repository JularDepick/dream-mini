if not BTClass then assert(false) return end
if not BTClass.MobEventMgr then assert(false) return end


-- 创建怪物事件管理器
function CreateMobEventManager()
    _G.MobEventMgr = BTClass.MobEventMgr:new()
end

-- 销毁怪物事件管理器
function DestroyMobEventManager()
    _G.MobEventMgr = nil
end

----------------------------------------------------------------------------------
-- 怪物事件 --

-- 加载怪物事件
function LoadMobEvent(mobid, cppmob, cppmobevent)
    return _G.MobEventMgr:CreateMobEvent(mobid, cppmob, cppmobevent)
end

-- 释放怪物事件
function ReleaseMobEvent(objid)
    _G.MobEventMgr:DestroyMobEvent(objid)
end

-- 触发怪物事件
function OnMobEvent(objid, eventname, obevent)
    return _G.MobEventMgr:OnMobEvent(objid, eventname, obevent)
end

----------------------------------------------------------------------------------