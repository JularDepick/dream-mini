if not BTClass then assert(false) return end
if not loadwwwcache then assert(false) return end

-- 怪物任务实例
local MobEventMgrClass = BTClass:Class("MobEventMgr")

MobEventMgrClass.cfgPath = "ai.mobevent." -- 路径


------------------------------------------------------

function MobEventMgrClass:constructor()
    self.pool = {}
    self.cfgs = {}
end

function MobEventMgrClass:destructor()
    self.pool = nil
    self.cfgs = nil
end

-- 创建怪物事件实例
function MobEventMgrClass:CreateMobEvent(mobid, cppmob, cppmobevent)
    local objid = cppmob:getObjId()
    if objid == 0 then
        return false
    end

    local mobevent = nil

    local mobeventname = _G.MobEventConfig[mobid]
    if mobeventname and not BTClass[mobeventname] then
        -- 加载
        self:LoadMobEventConfig(mobeventname) -- mobeventname 类名也是文件名
    end
    if mobeventname and BTClass[mobeventname] then
        -- 创建对应生物的事件处理
        mobevent = BTClass[mobeventname]:new(mobid, cppmob)
    else
        -- 创建默认事件
        mobevent = BTClass.MobEventBase:new(mobid, cppmob)
    end
    if not mobevent then
        return false
    end

    -- 缓存
    self.pool[objid] = mobevent

    -- 注册定义的全部事件
    self:RegMobAllEvents(mobevent, cppmobevent)
    return true
end

-- 销毁怪物事件实例
function MobEventMgrClass:DestroyMobEvent(objid)
    if not objid or objid == 0 then
        return
    end

    local mobevent = self.pool[objid]
    if mobevent then
        mobevent:delete()
        self.pool[objid] = nil
    end
end

-- 加载怪物事件配置
function MobEventMgrClass:LoadMobEventConfig(filename)
    if type(filename) ~= "string" then
        return
    end

    -- 加载文件
    local path = self.cfgPath .. filename
    -- local ok = LuaInterface and LuaInterface:dofile(path)
    -- if not ok then
    --     print("AE ERROR : load file failed! path=" .. tostring(path))
    -- end
    loadwwwcache(path)
end

-- 注册怪物全部事件
function MobEventMgrClass:RegMobAllEvents(mobevent, cppmobevent)
    for eventname, callbackname in pairs(MobEventCallbacks) do
        if mobevent[callbackname] then
            -- 有这个方法，注册
            cppmobevent:RegEvent(eventname)
        end
    end
end

-- 运行事件
function MobEventMgrClass:OnMobEvent(objid, eventname, obevent)
    local mobevent = self.pool[objid] -- 怪物事件
    if not mobevent then
        return false
    end

    local funcname = MobEventCallbacks[eventname]
    if not funcname or not mobevent[funcname] then -- 没有配置或者没有方法，因为已经注册成功过才会调用，这里不应该没有
        print("AE ERROR : on mob event failed! objid=" .. tostring(objid) .. ", eventname=" .. tostring(eventname))
        return false
    end

    local param = observer_event_table(obevent)
    if not param or not next(param) then
        return false
    end
    
    if param.eventobjid ~= objid then -- 触发的不是自己
        return true -- 不是自己返回成功
    end

    mobevent[funcname](mobevent, param) -- 调用
    return true
end