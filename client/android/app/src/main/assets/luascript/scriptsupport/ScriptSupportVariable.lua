if not class then return end

-- 定义开发者接口变量库
class.define("ScriptSupportVariable", {

    constructor = function(self)
        self.cache = {} --缓存存取变量库str
        self.msgpack = loadwwwcache('MessagePack')
        if self.msgpack then
            self.msgpack.set_number('float')
            self.msgpack.set_array('without_hole')
        end
        self.StdioRoot = LuaInterface:getStdioRoot()

        --self.vardata = {}--存储变量库运行数据
    end,

    -- 创建多级文件目录
    -- LuaInterface:os_mkdir自带该功能
    os_mkdir = function(cpath)
        local path_tb = {}
        local new_path = nil
        
        -- 分割路径保存到table
        for strx in string.gmatch(cpath, "([^'/']+)") do
            if strx ~= nil then table.insert(path_tb, strx) end
        end
        
        -- 拼接路径检测是否存在，不存在则新建
        for idx, val in ipairs(path_tb) do
            if idx == 1 then
                new_path = val
            else
                new_path = new_path.."/"..val
            end
            if not LuaInterface:io_dir_exsit(prefix) then
                LuaInterface:os_mkdir(prefix)
            end
        end
    end,

    -- 保存数据到地图文件中
    data_to_file = function (self, owid, data, fname, dir)
        if not owid or not data then return false end

        fname = fname or 'temp.data'
        local prefix = string.format('data/w%s/', tostring(owid))
        if dir ~= nil then --目录参数存在
            local newdir = string.gsub(dir, "^/*(.-)/*$", "%1")
            prefix = prefix..newdir..'/'
        end

        if not gFunc_isStdioDirExist(prefix) then gFunc_makeStdioDir(prefix) end
        --if not LuaInterface:io_dir_exsit(prefix) then LuaInterface:os_mkdir(prefix) end

        local pkgdata = self.msgpack.pack(data)
        local b64str = ScriptSupportCtrl:encrypt(pkgdata)

        if b64str then --数据存在
            local file = io.open(self.StdioRoot..prefix..fname, 'w+')
            if file then 
                file:write(b64str)
                file:close()
                return true
            end
        else
            return false
        end
    end,

    -- 从地图文件中读取数据
    file_to_data = function (self, owid, fname, dir)
        if not owid or not fname then return nil end

        local prefix = string.format('data/w%s/', tostring(owid))
        if dir ~= nil then --目录参数存在
            local newdir = string.gsub(dir, "^/*(.-)/*$", "%1")
            prefix = prefix..newdir..'/'
        end
        
        local file = io.open(self.StdioRoot..prefix..fname, 'r')
        if file then 
            local b64str = file:read('*a')
            file:close()
            local pkgdata = ScriptSupportCtrl:decrypt(b64str)
            local data = self.msgpack.unpack(pkgdata)
            return data
        end

        return nil
    end,

    -- 保存变量库UI端数据
    saveVariableData = function(self, owid, data)
        local fname = 'varlib_arch.data'
        local vardir = '/ss/trigger_vars/'
        
        return self:data_to_file(owid, data, fname, vardir)
    end,

    -- 读取变量库UI端数据
    loadVariableData = function(self, owid)
        local fname = 'varlib_arch.data'
        local vardir = '/ss/trigger_vars/'
        return self:file_to_data(owid, fname, vardir)
    end,

    -- 获取变量库对应的base64字符串
    loadVariableStrx = function(self, owid)
        if not owid then return end

        local fname = 'varlib_arch.data'
        local vardir = '/ss/trigger_vars/'
        
        local newdir = string.gsub(dir, "^/*(.-)/*$", "%1")
        local prefix = string.format('data/w%s/%s/', tostring(owid), newdir)
        
        local file = io.open(self.StdioRoot..prefix..fname, 'r')
        if file then 
            local b64str = file:read('*a')
            file:close()
            local pkgdata = ScriptSupportCtrl:decrypt(b64str)
            return pkgdata
        end
    end,

}, class.ServiceBase)

--实例
_G.ScriptSupportVariable = class.ScriptSupportVariable.new()
