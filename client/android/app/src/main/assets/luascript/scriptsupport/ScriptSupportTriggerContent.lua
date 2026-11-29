
_G.SSClassTriggerContent = {}
SSClassTriggerContent.__index = SSClassTriggerContent


SSClassTriggerContent.triggerpool = nil -- 触发器文本缓存
SSClassTriggerContent.callback_set = nil -- 回调：设置

--[[
    -- 缓存
    triggerpool = {
        [triggerid] = {?},
        ...
    }
    -- 回调函数, 触发器文本新增、修改、删除时触发
    callback_set = function(key, content)
        ...
    end
]]

--------------------------------------------------------------------------

-- 类
function SSClassTriggerContent:Class()
    local class = {}
    class.__index = class
    setmetable(class, self)
    return class
end

-- 实例
function SSClassTriggerContent:Instance(fcallback)
    if type(fcallback) ~= "function" then
        return nil
    end

    local ins = {}
    ins.callback_set = fcallback -- 回调，文本信息
    setmetatable(ins, self)
    if ins:Init() then -- 初始化成功了才会成功返回
        return ins
    end
end

-- 初始化
function SSClassTriggerContent:Init()
    self.triggerpool = {}
    return true
end

-- 释放
function SSClassTriggerContent:Release()
    self:Clean()

    self.callback_set = nil
end

-- 清空
function SSClassTriggerContent:Clean()
    self.triggerpool = {}
end

-- 设置触发器(包含新增和修改)
function SSClassTriggerContent:SetTriggerInfo(triggerid, info)
    if not triggerid then
        return false
    end

    info = copy_table(info) -- 保护，避免修改了原数据
    local idxtcur = self.triggerpool[triggerid] or {}
    local key = ""
    local datas = {}
    datas[1] = info.event
    datas[2] = info.condition
    datas[3] = info.action

    for i = 1, 3 do
        local idxt = idxtcur[i] or {}
        key = tostring(i)
        if datas[i] then
            self:AnalyzeData(triggerid, datas[i], idxt, key)
        end
        idxtcur[i] = idxt
    end

    self.triggerpool[triggerid] = idxtcur -- 覆盖
    return true
end

-- 删除触发器
function SSClassTriggerContent:DelTriggerInfo(triggerid)
    if not triggerid then
        return false
    end

    local idxtcur = self.triggerpool[triggerid]
    if idxtcur then
        local key = ""
        for i = 1, 3 do
            local idxt = idxtcur[i]
            key = tostring(i)
            if idxt then
                -- 移除table
                self:SyncDelTable(triggerid, key, idxt)
            end
        end
    
    end
    self.triggerpool[triggerid] = nil
    return true
end

-- 分析格式，检测上报数据
function SSClassTriggerContent:AnalyzeData(triggerid, data, idxt, key)
    key = key .. "&"

    -- 比较现有数据
    for i, parami in ipairs(data) do
        local idxtold = idxt[i]
        local typeidxtold = type(idxtold)
        local keycur = key .. tostring(i)

        local typeparami = type(parami)
        if typeparami == "table" then
            local factor = parami.factor
            local param = parami.param
            if factor then
                if factor ~= ScriptSupportTrigger.scriptFactorID then -- 排除脚本
                    if typeidxtold == "string" then
                        -- 移除string
                        self:SyncSetString(triggerid, keycur, nil)
                    end
                    if typeidxtold ~= "table" then
                        idxt[i] = {}
                    end
                    if type(param) == "table" then
                        self:AnalyzeData(triggerid, param, idxt[i], keycur)
                    end
                end
            end
        elseif typeparami == "string" then
            if typeidxtold == "table" then
                -- 移除table
                self:SyncDelTable(triggerid, keycur, idxtold)
            end
            if idxtold ~= parami then
                -- 更新string
                self:SyncSetString(triggerid, keycur, parami)

                idxt[i] = parami
            end
        end
    end

    -- 移除缺少数据
    local i, idxtold = next(idxt)
    while i do
        local nexti, nextidxtold = next(idxt, i)
        if not data[i] then
            local keycur = key .. tostring(i)
            local typeidxtold = type(idxtold)
            if typeidxtold == "table" then
                -- 移除table
                self:SyncDelTable(triggerid, keycur, idxtold)
            elseif typeidxtold == "string" then
                -- 移除string
                self:SyncSetString(triggerid, keycur, nil)
            end

            -- 移除
            idxt[i] = nil
        end
        i, idxtold = nexti, nextidxtold
    end
end

-- 同步：递归删除table中的string
function SSClassTriggerContent:SyncDelTable(triggerid, key, idxt)
    key = key .. "&"
    for i, idxtnext in pairs(idxt) do
        local keycur = key .. tostring(i)

        local typeidxtnext = type(idxtnext)
        if typeidxtnext == "table" then
            self:SyncDelTable(triggerid, keycur, idxtnext)
        elseif typeidxtnext == "string" then
            self:SyncSetString(triggerid, keycur, nil)
        end
    end
end

-- 同步：设置string
function SSClassTriggerContent:SyncSetString(triggerid, key, content)
    local keyreal = "TRIGGER:" .. tostring(triggerid) .. "?" .. key
    
    -- 回调
    if self.callback_set then
        self.callback_set(keyreal, content)
    end
end
