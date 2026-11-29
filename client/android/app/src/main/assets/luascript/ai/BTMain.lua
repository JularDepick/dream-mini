if not BTClass then assert(false) return end
if not BTClass.BTEnum then assert(false) return end
if not BTClass.BTCommand then assert(false) return end
if not BTClass.BTBaseManager then assert(false) return end

local inslist = {
    "BTEnum", -- 枚举
    "BTCommand", -- 基础方法
    "BTBaseManager", -- 行为树基础管理器
}
local regtasklist = nil -- 注册的任务列表


-- 初始化
function BehaviorTreeInit()
    -- 创建实例
    local inslistsize = #inslist
    for i = 1, inslistsize do
        local insname = inslist[i]
        _G[insname] = BTClass[insname]:new() -- 创建
    end

    -- 创建管理器
    _G.BTManager = BTClass.BTBaseManager:new("BTree", "ai.btree") -- 行为树
    _G.BBManager = BTClass.BTBaseManager:new("BTBlackboard", "ai.bb") -- 黑板
    _G.BTTaskMgr = BTClass.BTBaseManager:new("BTTask", "ai.task") -- 任务

    -- debug : 需要注册任务
    if LuaInterface and LuaInterface:isdebug() then
        regtasklist = {}
        local configs = BTCommand:LoadConfig("ai.task", "_BTTaskReg_")
        for _, v in ipairs(configs) do
            local script = v.script
            if script then
                regtasklist[script] = true
            end
        end
    end
end

-- 释放
function BehaviorTreeRelease()
    -- 销毁管理器
    if _G.BTTaskMgr then
        _G.BTTaskMgr:delete()
        _G.BTTaskMgr = nil
    end
    if _G.BBManager then
        _G.BBManager:delete()
        _G.BBManager = nil
    end
    if _G.BTManager then
        _G.BTManager:delete()
        _G.BTManager = nil
    end

    -- 销毁实例
    local inslistsize = #inslist
    for i = inslistsize, 1, -1 do
        local insname = inslist[i]
        if _G[insname] then
            _G[insname]:delete() -- 释放
            _G[insname] = nil
        end
    end
end

----------------------------------------------------------------------------------
-- 行为树相关 --

-- 加载行为树
function BehaviorTreeLoadBTree(id, btscript, btreeptr)
    local filename = GetBTreeConfig(btscript)
    if not filename then
        return false -- 没有行为树，正常的
    end

    local btree = _G.BTManager:CreateInstance(id, filename, btreeptr)
    if not btree then
        return false
    end

    return true
end

-- 释放行为树
function BehaviorTreeReleaseBTree(btreeid)
    _G.BTManager:DestroyInstance(btreeid)
end

----------------------------------------------------------------------------------
-- 任务节点相关 --

-- 创建任务
function BehaviorTreeCreateTask(id, taskname, nodeptr)
    -- debug : 需要注册任务
    if LuaInterface and LuaInterface:isdebug() and regtasklist then
        if not regtasklist[taskname] then
            print("BT ERROR : not found in _BTTaskReg_.lua! taskname=" .. tostring(taskname))
            return false
        end
    end

    return _G.BTTaskMgr:CreateInstance(id, taskname, nodeptr) ~= nil
end

-- 设置参数
function BehaviorTreeTaskSetSubparam(id, subparam)
    local task = _G.BTTaskMgr:GetInstance(id)
    if task then
        task:SetSubparam(subparam)
    end
end

-- 释放任务
function BehaviorTreeDestroyTask(id)
    _G.BTTaskMgr:DestroyInstance(id)
end

-- 开始任务
function BehaviorTreeBeginTask(id, btreeid)
    local btree = _G.BTManager:GetInstance(btreeid)
    local task = _G.BTTaskMgr:GetInstance(id)
    if task and btree then
        task:Begin(btree)
    end
end

-- 结束任务
function BehaviorTreeEndTask(id)
    local task = _G.BTTaskMgr:GetInstance(id)
    if task then
        task:End()
    end
end

-- 运行任务
function BehaviorTreeExecTask(id)
    local task = _G.BTTaskMgr:GetInstance(id)
    if task then
        return task:Run() -- 运行
    end
    return BTEnum.BTNODERESULT.FAIL
end

----------------------------------------------------------------------------------
-- 黑板 --

-- 加载黑板
function BehaviorTreeLoadBlackboard(id, btscript, blackboard)
    local filename = GetBlackboardConfig(btscript)
    if not filename then
        return false -- 没有黑板，正常的
    end

    local bb = _G.BBManager:CreateInstance(id, filename, blackboard)
    if not bb then
        return false
    end

    -- 初始化
    local initFuncName = "InitBlackboard_" .. btscript
    local initFunc = _G[initFuncName]
    if initFunc then
        initFunc(bb)
    end
    return true
end

-- 释放黑板
function BehaviorTreeReleaseBlackboard(id)
    _G.BBManager:DestroyInstance(id)
end

-- 设置黑板数据
function BehaviorTreeBlackboardSetData(id, key, value)
    local bb = _G.BBManager:GetInstance(id)
    if bb then
        return bb:SetData(key, value)
    end
    return false
end

-- 获取黑板数据
function BehaviorTreeBlackboardGetData(id, key)
    local bb = _G.BBManager:GetInstance(id)
    if bb then
        return bb:GetData(key)
    end
    return nil
end


----------------------------------------------------------------------------------

-- 打包数据
function BTDataEncodeLuaData(luadata, valtype, value)
    if not luadata then
        return false
    end

    local ok = false

    if valtype == BTLuaDataType_Bool then
        -- 布尔
        value = value ~= false and true or false
        if luadata:SetValue_Bool(value) then
            ok = true
        end
    elseif valtype == BTLuaDataType_Number then
        -- 数值
        value = tonumber(value) or 0
        if luadata:SetValue_Number(value) then
            ok = true
        end
    elseif valtype == BTLuaDataType_String then
        -- 字符串
        value = type(value) == "string" and value or ""
        if luadata:SetValue_String(value) then
            ok = true
        end
    elseif valtype == BTLuaDataType_Vector3 then
        -- 矢量
        local x, y, z = 0, -1, 0
        if type(value) == "table" then
            x = tonumber(value.x) or x
            y = tonumber(value.y) or y
            z = tonumber(value.z) or z
        end
        if luadata:SetValue_Vector3(x, y, z) then
            ok = true
        end
    elseif valtype == BTLuaDataType_ArrayNumber then
        -- 数值数组
        local arr = {}
        if type(value) == "table" then
            for k, v in ipairs(value) do
                arr[k] = tonumbe(v) or 0
            end
        end
        local size = luadata:SetValue_ArrayNumber(#arr)
        if size then
            for i = 1, size do
                luadata:SetValue_ArrayNumber_ByIndex(i-1, arr[i])
            end
            ok = true
        end
    elseif valtype == BTLuaDataType_Object then
        -- 对象
        local objid = 0
        if type(value) == "table" then
            objid = tonumber(value.actor) or objid
        end
        if luadata:SetValue_Object(objid) then
            ok = true
        end
    elseif valtype == BTLuaDataType_Item then
        -- 道具
        local itemid, num, isgroup = 0, 1, false
        if type(value) == "table" then
            itemid = tonumber(value.itemid) or itemid
            num = tonumber(value.num) or num
            if value.isgroup ~= nil then
                isgroup = value.isgroup and true or false
            end
        end
        if luadata:SetValue_Item(itemid, num, isgroup) then
            ok = true
        end
    elseif valtype == BTLuaDataType_ArrayItem then
        -- 道具数组
        local arr = {}
        if type(value) == "table" then
            for k, v in ipairs(value) do
                local itemid, num, isgroup = 0, 1, false
                if type(v) == "table" then
                    itemid = tonumber(v.itemid) or itemid
                    num = tonumber(v.num) or num
                    if v.isgroup ~= nil then
                        isgroup = v.isgroup and true or false
                    end
                end
                arr[k] = {
                    itemid = itemid,
                    num = num,
                    isgroup = isgroup,
                }
            end
        end
        local size = luadata:SetValue_ArrayItem(#arr)
        if size then
            for i = 1, size do
                local iteminfo = arr[i]
                luadata:SetValue_ArrayItem_ByIndex(i-1, iteminfo.itemid, iteminfo.num, iteminfo.isgroup)
            end
            ok = true
        end
    end

    if not ok then
        print("BT ERROR! BTDataEncodeLuaData valtype=" .. tostring(valtype) .. ", value=", value)
    end
    return ok
end

-- 解析数据
function BTDataDecodeLuaData(luadata)
    if not luadata then
        return false, nil
    end
    
    local valtype = luadata:GetType()
    if not valtype or valtype == BTLuaDataType_Idle then
        return false, nil
    end

    local ok = false
    local data = nil

    if valtype == BTLuaDataType_Bool then
        -- 布尔
        data = luadata:GetValue_Bool()
        ok = true
    elseif valtype == BTLuaDataType_Number then
        -- 数值
        data = luadata:GetValue_Number()
        ok = true
    elseif valtype == BTLuaDataType_String then
        -- 字符串
        data = luadata:GetValue_String()
        ok = true
    elseif valtype == BTLuaDataType_Vector3 then
        -- 矢量
        local v3 = luadata:GetValue_Vector3()
        if v3 then
            data = {
                x = v3._x,
                y = v3._y,
                z = v3._z,
            }
            ok = true
        end
    elseif valtype == BTLuaDataType_ArrayNumber then
        -- 数值数组
        local arr = luadata:GetValue_ArrNumber()
        if arr then
            local size = arr._size
            data = {}
            for i = 1, size do
                data[i] = arr._arr[i-1] or 0 -- lua转C索引
            end
            ok = true
        end
    elseif valtype == BTLuaDataType_Object then
        -- 对象
        local obj = luadata:GetValue_Object()
        if obj then
            data = {
                actor = obj._objid
            }
            ok = true
        end
    elseif valtype == BTLuaDataType_Item then
        -- 道具
        local iteminfo = luadata:GetValue_Item()
        if iteminfo then
            data = {
                itemid = iteminfo._itemid,
                num = iteminfo._num,
                isgroup = iteminfo._isgroup and true or false
            }
            ok = true
        end
    elseif valtype == BTLuaDataType_ArrayItem then
        -- 道具数组
        local arr = luadata:GetValue_ArrItem()
        if arr then
            local size = arr._size
            data = {}
            for i = 1, size do
                local iteminfo = arr._arr[i-1] -- lua转C索引
                local itemid = iteminfo and iteminfo._itemid or 0
                local num = iteminfo and iteminfo._num or 1
                local isgroup = iteminfo and iteminfo._isgroup and true or false
                data[i] = {
                    itemid = itemid,
                    num = num,
                    isgroup = isgroup,
                }
            end
            ok = true
        end
    end

    if not ok then
        print("BT ERROR! BTDataDecodeLuaData valtype=" .. tostring(valtype))
    end
    return ok, data
end
