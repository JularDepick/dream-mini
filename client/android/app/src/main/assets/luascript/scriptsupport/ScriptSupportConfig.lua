

-- 定义开发者接口控制器，外部调用
_G.ScriptSupportConfig = {

    -- 配置数据(默认值需要显式指定类型)
    definfo = {
        debugToggle = false, -- 调试开关
    },

    constructor = function(self)
        self.info = {}
        setmetatable(self.info, {__index = self.definfo})

        self.Func_sync = {} -- 回调函数数组 {debugToggle = {func1, func2, ...}, ...}
    end,

    -- 加载
    load = function(self, owid)
         -- 设置为初始值
        self.info = {}
        setmetatable(self.info, {__index = self.definfo})

        local filepath = self:getFilepath(owid)
        if not filepath then
            return false
        end

        -- 读取
        local content = self:readFile(filepath)
        if not content then
            return false
        end

        -- 解码
        content = ScriptSupportCtrl:decrypt(content)

        -- 转化为table
        local t = self:contentToInfo(content)
        if not t then
            return false
        end

        self.info = t
        setmetatable(self.info, {__index = self.definfo})

        -- 同步
        self:sync()
        return true
    end,

    -- 存档
    save = function(self)
        local filepath = self:getFilepath()
        if not filepath then
            return false
        end

        -- 转换文本
        local content = self:infoToContent(self.info)
        if not content then
            return false
        end

        -- 加密
        content = ScriptSupportCtrl:encrypt(content)

        -- 存储
        return self:writeFile(filepath, content)
    end,

    -- 同步
    sync = function(self, key)
        if key then
            -- 单个同步
            local val = self[key]
            local list = self.Func_sync[key]
            if val and list then
                for _, f in ipairs(list) do
                    f(val)
                end
            end
        else
            -- 全部同步
            for key, list in pairs(self.Func_sync) do
                local val = self[key]
                if val then
                    for _, f in ipairs(list) do
                        f(val)
                    end
                end
            end
        end
    end,

    -- 写文件
    writeFile = function(self, filepath, content)
        if not string.find(filepath, ':') then -- 非全路径
            filepath = LuaInterface:getStdioRoot() .. filepath
        end

        local filedata = io.open(filepath, 'w')
        if filedata then
            filedata:write(content)
            filedata:close()
            return true
        end
        return false
    end,

    -- 读文件
    readFile = function(self, filepath)
        if not string.find(filepath, ':') then -- 非全路径
            filepath = LuaInterface:getStdioRoot() .. filepath
        end

        local filedata = io.open(filepath, 'r')
        if filedata then
            local content = filedata:read('*a')
            filedata:close()
            return content
        end
    end,

    -- 获取配置文件路径
    getFilepath = function(self, owid)
        owid = owid or ScriptSupportCtrl:getCurOwid()
        if not owid then
            return
        end

        local filepath = 'data/w' .. tostring(owid) .. '/ss/config.lua'
        return filepath
    end,

    -- 配置转化为文本
    infoToContent = function(self, info)
        local code = 'return ' .. self:tableToContent(info)
        return code
    end,
    
    -- 文本转化为配置
    contentToInfo = function(self, content)
        local f = assert(loadstring(content))
        if f then
            return f()
        end
    end,

    -- table转化为文本
    tableToContent = function(self, info, tab)
        local tabspace = ''
        local tabspacenext = ''

        if tab and tab > 0 then
            tabspace = string.rep('    ', tab)
            tabspacenext = string.rep('    ', tab + 1)
        else
            tabspace = ''
            tabspacenext = '    '
            tab = 0
        end

        -- 生成代码
        local code = '{\n'

        for key, val in pairs(info) do
            local valtype = type(val)
            if valtype == 'table' then
                code = code .. (tabspacenext .. tostring(key) .. ' = ' .. self:tableToContent(val, tab + 1))
            else
                code = code .. (tabspacenext .. tostring(key) .. ' = ' .. tostring(val) .. ',\n')
            end
        end

        code = code .. (tabspace .. '}\n')
        return code
    end,

}
ScriptSupportConfig:constructor()

-- 支持便捷操作 (self.debugToggle 等价于操作 self.info.debugToggle)
-- 支持便捷操作 (self.AddSync_debugToggle 等价于新增同步回调)
setmetatable(ScriptSupportConfig, {
    __index = function(self, key)
        -- [key] 直接访问 例：ScriptSupportConfig.debugToggle
        if self.definfo[key] ~= nil then
            return self.info[key]
        end
    end,
    __newindex = function(self, key, val)
        print('<ScriptSupportConfig> __newidex key=[' .. tostring(key) .. '], val=[' .. tostring(val) .. ']')
        -- [key] 直接访问 例：ScriptSupportConfig.debugToggle
        if self.definfo[key] ~= nil and type(self.definfo[key]) == type(val) then
            if self.info[key] == val then
                return
            end

            self.info[key] = val

            -- save
            self:save()

            -- 同步
            self:sync(key)
            return
        end

        -- AddSync_[key] 直接新增同步回调 例：ScriptSupportConfig.AddSync_debugToggle
        if type(key) == 'string' and type(val) == 'function' then
            local begi, endi = string.find(key, 'AddSync_')
            if begi and endi and #key > endi then
                key = string.sub(key, endi+1)
            end

            if self.definfo[key] ~= nil then
                self.Func_sync[key] = self.Func_sync[key] or {}
                table.insert(self.Func_sync[key], val)
            end
        end
    end,
})
