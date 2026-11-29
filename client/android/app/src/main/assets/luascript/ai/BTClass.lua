
_G.BTClass = {}
BTClass.__index = BTClass


--[[
    -- 类名
    classname = string,
    -- 注册缓存
    {
        [classname] = table(class), -- 注册的类
    }
    -- 基类
    super = table(class)
]]

------------------------------------------------------

-- 写入默认方法
local function InitDefault(class)
    -- 创建实例
    function class:new(...)
        local ins = {}
        setmetatable(ins, {__index = self})

        -- 有构造函数，需要执行构造函数
        if self.constructor then
            self.constructor(ins, ...)
        end

        return ins
    end

    -- 删除实例
    function class:delete(...)
        -- 如果有析构函数
        if self.destructor then
            self:destructor(...)
        end
    end
end

------------------------------------------------------

-- 创建类
function BTClass:Class(classname, class, super)
    if self[classname] then
        return self[classname]
    end

    -- 新的类
    class = class or {}
    InitDefault(class)

    -- 继承
    if super then
        setmetatable(class, {__index = super})
    end

    self[classname] = class
    return class
end

-- 释放类
function BTClass:Release(classname)
    self[classname] = nil
end
