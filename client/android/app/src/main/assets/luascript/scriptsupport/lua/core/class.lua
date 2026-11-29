-- *class* *class.lua*
-- 一个极其简单的 lua 版本的面向对象实现
--require("utils")
print(' class at dev side ')
_G.class = { }


local deep_copy --{{{
deep_copy = function(obj, b_tpl)
    if type(obj) == 'table' then
        if obj.__cls__ == 'class' then
        elseif (type(obj.get) == 'function' or type(obj.set) == 'function' or obj.pre or obj.post) and not b_tpl  then
        else
            local ret = {}
            for k, v in pairs(obj) do
                if b_tpl then 
                    if k ~= 'trace' and k ~= 'pre' and k ~= 'post' then ret[k] = deep_copy(v) end 
                else
                    ret[k] = deep_copy(v)
                end 
            end
            return ret
        end
    elseif type(obj) == 'number' or type(obj) == 'string' or type(obj) == 'boolean' then
        return obj
    end
end
--}}}
local deep_merge --{{{
deep_merge = function (src, dest)
    dest = dest or src
    if type(src) == 'table' then
        if src.__cls__ == 'class' then
        else
            for k, v in pairs(src) do
                dest[k] = deep_merge(v, dest[k])
            end
            return dest
        end
    elseif type(src) == 'number' or type(src) == 'string' or type(src) == 'boolean'  or type(src) == 'function' then
        return src
    end
    return dest
end 
--}}}

local create_class = function(name, template)
    --{{{
    local setters, getters, objdecls = {}, {}, {}
    for pname, prop in pairs(template) do
        --{{{
        if type(prop) == 'table' then
            --{{{
            if (type(prop.set) == 'function' or type(prop.get) == 'function') then
                --{{{
                if type(prop.set) == 'function' then
                    setters[pname] = prop.set
                else
                    setters[pname] = function() error(pname .. ' is readonly property!'..debug.traceback()) end
                end
                if type(prop.get) == 'function' then
                    getters[pname] = prop.get
                else
                    getters[pname] = function() error(pname .. ' is not readable property!') end
                end
                --}}}
            elseif prop.__cls__ == 'class' then
                objdecls[pname] = prop
                template[pname] = nil
            end
            --}}}
        end
        --}}}
    end

    local mt_index, mt_newindex
    local mt = {
        --{{{
        __index = function(tbl, key)
            --{{{
            if getters[key] then
                return getters[key](tbl)
            elseif template[key] ~= nil then
                return template[key]
            elseif key == '__index' then
                return mt_index
            elseif key == '__newindex' then
                return mt_newindex
            elseif template.__index then
                return template.__index(tbl,key)
            end
            --}}}
        end,
        __newindex = function(tbl, key, val)
            --{{{
            if setters[key] then
                setters[key](tbl, val)
            else
                rawset(tbl, key, val)
            end
            --}}}
        end
        --}}}
    }
    mt_index = mt.__index
    mt_newindex = mt.__newindex

    local mm = {}

    local super = function (tbl, super_name, method_name, ...)
        --{{{
        method_name = method_name or 'constructor'
        local f = mm[super_name] and mm[super_name][method_name]
        if type(f) ~= 'function' then 
            local super_cls = class[super_name]
            if type(super_cls) == 'table' then 
                local super_template = super_cls.template
                if type(super_template) == 'table' then 
                    f = super_template[method_name]
                    if type(f) == 'function' then 
                        mm[super_name] = mm[super_name] or {}
                        mm[super_name][method_name] = f
                    end 
                end 
            end 
        end 
        if f then return f(tbl, ...) end 
        --}}}
    end 

    local new_func = function(...)
        --{{{
        local inc = deep_copy(template, true)
        inc.__cls__ = name
        local obj = setmetatable(inc, mt)


        obj.super = super
        if type(template.constructor) == 'function' then template.constructor(obj, ...) end

        return obj
        --}}}
    end

    local cast_func = function(obj)
        --{{{
        setmetatable(obj, mt)
        for pname, cls in pairs(objdecls) do
            if type(obj[pname]) == 'table' then cls.cast(obj[pname]) end
        end
        obj.__cls__ = name
        obj.super = super
        return obj
        --}}}
    end

    return new_func, cast_func
    --}}}
end

-- *class.define* 
local backup = {}
class.define = function(name, template, ...)
    --{{{
    if type(name) ~= 'string' or type(template) ~= 'table' then error('ERROR: class define error', name, template) end 
    local baselist = {...}
    if type(name) == 'table' then 
        baselist = {template}
        template = name
    else
        if class[name] then 
            backup[name] = class[name]
            print('ERROR: redefine class '..name, debug.traceback()) 
        end 
    end 

    for i,base in ipairs (baselist) do --{{{
        if base.template then 
            local b = table.clone(base.template)
            template = deep_merge(template,b)
        end 
    end --}}}
   
 
    local new_func, cast_func = create_class(name, template)
    class[name] = {
        new = new_func,
        cast = cast_func,
        template = template,
    }
    return class[name]
    --}}}
end
class.revert = function (name)
    if type(name) == 'table' then name = name.__cls__ end 
    if backup[name] then class[name] = backup[name] end 
end 
-- *class.undefine*
class.undefine = function (name)
    class[name] = nil
end 

-- *class.restore*
class.restore = function(obj)
    --{{{
    if type(obj) == 'table' and obj.__cls__ then
        return class[obj.__cls__].cast(obj)
    else
        return obj
    end
    --}}}
end

-- *class.cast*
class.cast = function (name, tbl)
    --{{{
    local cls = name and class[name]
    if cls and tbl and not getmetatable(tbl) then return cls.cast(tbl) end 
    --}}}
end 

--table {{{
local function __tostring(value, indent, vmap)
    --{{{
    local str = ''
    indent = indent or ''
    vmap = vmap or {}

    if (type(value) ~= 'table') then
        if (type(value) == 'string') then
            
            if string.byte(value,1) == 91 then 
                str = string.format("'%s'", value)
            else
                if value:match('%[') then 
                    str = string.format('"%s"', value)
                else
                    str = string.format("[[%s]]", value)
                end 
            end 

        else
            str = tostring(value)
        end
    else
        if type(vmap) == 'table' then
            if vmap[value] then return '('..tostring(value)..')' end
            vmap[value] = true
        end
        local auxTable = {}
        local iauxTable = {}
        local iiauxTable = {}
        for i, v in pairs(value) do
            if type(i) == 'number' then
                if i == 0 then
                    table.insert(iiauxTable, i)
                else
                    table.insert(iauxTable, i)
                end
            else
                table.insert(auxTable, i)
            end
        end 

        table.sort(iauxTable)

        str = str..'{\n'
        local separator = ""
        local entry = "\n"
        local barray = true
        local kk,vv
        for i, k in ipairs (iauxTable) do 
            if i == k and barray then
                entry = __tostring(value[k], indent..'    ', vmap)
                str = str..separator..indent..'    '..entry
                separator = ", \n"
            else
                barray = false
                table.insert(iiauxTable, k)
            end
        end 
        for i, fieldName in ipairs (iiauxTable) do 
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-")) then kk = '["'..kk..'"]' end 
            entry = kk .. " = " .. __tostring(value[fieldName],indent..'    ',vmap)

            str = str..separator..indent..'    '..entry
            separator = ", \n"
        end 
        for i, fieldName in ipairs (auxTable) do 
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-"))then kk = '["'..kk..'"]' end 

            vv = value[fieldName]
            entry = kk .. " = " .. __tostring(value[fieldName],indent..'    ',vmap)


            str = str..separator..indent..'    '..entry
            separator = ", \n"
        end 
        str = str..'\n'..indent..'}'
    end
    return str
    --}}}
end
table.tostring =  __tostring

local function th_table_dup(ori_tab)
    --{{{
    if (type(ori_tab) ~= "table") then
        return nil;
    end
    local new_tab = {};
    for i,v in pairs(ori_tab) do
        local vtyp = type(v);
        if (vtyp == "table") then
            new_tab[i] = th_table_dup(v);
        elseif (vtyp == "thread") then
            -- TODO: dup or just point to?
            new_tab[i] = v;
        elseif (vtyp == "userdata") then
            -- TODO: dup or just point to?
            new_tab[i] = v;
        else
            new_tab[i] = v;
        end
    end
    return new_tab;
    --}}}
end
table.clone = th_table_dup

local function th_table_merge(dest, src, cb, path)
    --{{{
    if type(dest) == 'table' then 
        for k, v in pairs(src) do
            local tp = type(v)
            local origin = dest[k]
            if tp == 'table' then 
                dest[k] = dest[k] or {}
                th_table_merge(dest[k], v, cb, (cb and (path and path..'.'..k or k)) or nil)
            elseif tp == 'boolean' then
                dest[k] = v
            elseif tp == 'string' then
                dest[k] = v
            elseif tp == 'number' then
                dest[k] = v
            elseif tp == 'userdata' then
            elseif tp == 'cdata' then
            elseif tp == 'thread' then
            elseif tp == 'function' then
                dest[k] = v
            else
            end 
            if type(cb) == 'function' then 
                cb((path and path..'.'..k or k), v, origin)
            end 
        end 
    else
        --目标不对
    end 
    --}}}
end
table.merge = th_table_merge

local function th_table_equal(a, b)
    --{{{
    local ta = type(a)
    local tb = type(b)
    if ta ~= tb then return false end 
    if ta == 'table' then 
        --{{{
        local n = 0
        for k, v in pairs(a) do
            n = n + 1
            if th_table_equal(v, b[k]) == false then
                return false
            end 
        end 
        for k, v in pairs(b) do
            n = n - 1
        end 
        return n == 0
        --}}}
    else
        return a == b
    end 
    --}}}
end
table.equal = th_table_equal



--}}}

--{{{
local test = function ()
    class.define('a', {
        constructor = function (self)
            self.xixi = 'haha'
        end,
        hello = function (self)
            print('@a', tostring(self))
        end 
    })
    class.define('b', {
        world = function (self)
            print('world')
        end,
    }, class.a)
    class.define('c', {
    }, class.b)
    local ins = class.b.new()
    print(ins.xixi, tostring(ins), tostring(class.a), table.tostring(class.a), table.tostring(ins))
    print(ins:world())

    --local c = class.b.cast({})
    local c = class.cast('c', {})
    c:world()
    print(table.tostring(c))


end 
--test()
--}}}

return class

-- vim:ft=lua:
