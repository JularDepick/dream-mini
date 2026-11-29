if not BTClass then assert(false) return end

-- 行为树基础管理器
local BTBaseManagerClass = BTClass:Class("BTBaseManager")

--[[
    -- 目标类型名
    classname = string
    -- 配置路径
    cfgPath = string
    -- 加载的配置缓存
    cfgs = {
        [filename] = config,
        ...
    }
    -- 缓存池
    pool = {
        [id] = ins,
        ...
    }
]]

------------------------------------------------------

-- 构造函数
function BTBaseManagerClass:constructor(classname, cfgPath)
    self.classname = classname
    self.cfgPath = cfgPath
    self.cfgs = {} -- 配置加载缓存
    self.pool = {} -- 缓存池
end

-- 析构函数
function BTBaseManagerClass:destructor()
    -- 释放缓存池
    if self.pool then
        for _, ins in pairs(self.pool) do
            ins:delete()
        end
        self.pool = nil
    end
    self.cfgs = nil
end

-- 加载实例
function BTBaseManagerClass:CreateInstance(id, filename, ...)
    local cfg = self:LoadConfig(filename)
    if not cfg then
        return nil
    end

    -- 检测是否已经存在，存在时为出错，释放掉已经存在的
    if self.pool[id] then
        -- ERROR
        print("BT ERROR : load " .. tostring(self.classname) .. " id is existed! id=" .. tostring(id) .. ", filename=" .. filename)
        return nil
    end

    if not self.classname or not BTClass[self.classname] then
        print("BT ERROR : load instance, class name is error! classname=" .. tostring(self.classname))
        return nil
    end

    local ins = BTClass[self.classname]:new(id, cfg, filename, ...)
    if not ins then
        return nil
    end

    self.pool[id] = ins -- 缓存
    return ins
end

-- 释放实例
function BTBaseManagerClass:DestroyInstance(id)
    local ins = self.pool[id]
    if ins then
        ins:delete()
        self.pool[id] = nil
    end
end

-- 加载配置文件
function BTBaseManagerClass:LoadConfig(filename)
    if type(filename) ~= "string" then
        return nil
    end

    -- 已加载
    if self.cfgs[filename] then
        return self.cfgs[filename]
    end

    local cfg = BTCommand:LoadConfig(self.cfgPath, filename)
    if not cfg then
        return nil
    end

    self.cfgs[filename] = cfg
    return cfg
end

-- 获取实例
function BTBaseManagerClass:GetInstance(id)
    return self.pool[id]
end

------------------------------------------------------
