if not BTClass then assert(false) return end

-- 行为树黑板
local BTBlackboardClass = BTClass:Class("BTBlackboard")


------------------------------------------------------

-- 构造函数
-- btreeid : number : 行为树实例ID
-- cfg : table : 黑板配置
-- bbname : string : 行为树名
function BTBlackboardClass:constructor(btreeid, cfg, bbname, blackboard)
    self.btreeid = btreeid
    self.bbname = bbname
    self.this = blackboard

    -- 加载黑板
    self:LoadData(cfg)
end

-- 析构函数
function BTBlackboardClass:destructor()
    -- 加载的数据会自动释放，不需要额外释放
    self.btreeid = nil
    self.bbname = nil
    self.this = nil
end

-- 加载数据
function BTBlackboardClass:LoadData(cfg)
    if type(cfg) ~= "table" then
        return false
    end

    for _, cell in ipairs(cfg) do
        local key = cell.key -- 关键值，用来设置、获取黑板数据，不重复
        local bbtype = cell.type -- 黑板数据类型名 BTLuaDataType
        local value = cell.value -- 黑板数据初始值，nil表示默认值

        if type(key) == "string" and type(bbtype) == "number" then
            local ret = self:CreateData(key, bbtype, value)
            if not ret then
                print("BT ERROR : blackboard load failed! key=" .. tostring(key) .. ", type=" .. tostring(bbtype))
            elseif value then
                -- 如果有初始值，设置初始值
                self:SetData(key, value)
            end
        end
    end
    return true
end

------------------------------------------------------
-- to [C] begin

-- 创建黑板数据
function BTBlackboardClass:CreateData(key, valtype, value)
    local this = self.this
    if not this or not this.CreateData then
        return false
    end

    -- 获取userdata缓存
    local luadata = this:GetTempLuaData()
    if not luadata then
        return false
    end

    -- 新建
    local ok = BTDataEncodeLuaData(luadata, valtype, value)
    if ok then
        ok = this:CreateData(key, luadata)
    end

    if not ok then
        print("BT ERROR! blackboard create bb data failed! key=" .. tostring(key) .. ", valtype=" .. tostring(valtype) .. ", value=", value)
    end
    return ok
end

-- 销毁黑板数据
function BTBlackboardClass:DestroyData(key)
    local this = self.this
    if this and this.DestroyData then
        return this:DestroyData(key)
    end
    return false
end

-- 设置黑板数据
function BTBlackboardClass:SetData(key, value)
    local this = self.this
    if not this then
        return false
    end

    -- 获取
    local ok, luadata = this:GetDataLua(key, nil)
    if not ok then
        return false
    end
    if not luadata then
        print("BT ERROR! blackboard set bb data failed! -1- key=" .. tostring(key) .. ", value=", value)
        return false
    end

    -- 获取
    local valtype = luadata:GetType()
    ok = BTDataEncodeLuaData(luadata, valtype, value)
    if not ok then
        print("BT ERROR! blackboard set bb data failed! -2- key=" .. tostring(key) .. ", valtype=" .. tostring(valtype) .. ", value=", value)
        return false
    end

    ok = this:SetDataLua(key, luadata)
    if not ok then
        print("BT ERROR! blackboard set bb data failed! -3- key=" .. tostring(key) .. ", valtype=" .. tostring(valtype) .. ", value=", value)
        return false
    end
    return ok
end

-- 获取黑板数据
function BTBlackboardClass:GetData(key)
    local this = self.this
    if not this then
        return nil
    end

    -- 获取
    local ok, luadata = this:GetDataLua(key, nil)
    if not ok then
        return nil
    end
    if not luadata then
        print("BT ERROR! blackboard get bb data failed! -1- key=" .. tostring(key))
        return nil
    end

    local ok, data = BTDataDecodeLuaData(luadata)
    if not ok then
        print("BT ERROR! blackboard get bb data failed! -2- key=" .. tostring(key) .. ", valtype=" .. tostring(luadata:GetType()))
        return nil
    end

    return data
end

-- to [C] end
------------------------------------------------------