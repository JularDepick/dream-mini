if not loadwwwcache then assert(false) return end
if not ScriptSupportCtrl then assert(false) return end

-- 输入输出类
_G.SSClassIO = {}
SSClassIO.__index = SSClassIO

SSClassIO.config = nil
SSClassIO.datapack = nil

--[[
    -- 缓存格式
    config = {
        filepath = string, -- 存档文件路径
        lock = boolean, -- 存档开关
    }
    -- 打包
    datapack = {
        fpack = function(data) ... end -- 数据打包,
        funpack = function(packet) ... end -- 数据解包
    }
--]]
SSClassIO.datapack = delegate(function()
    local msgpack = loadwwwcache("MessagePack")
    if msgpack and ScriptSupportCtrl then
        msgpack.set_number("float")
        msgpack.set_array("without_hole")

        return {
            fpack = function(data)
                local packet = data and msgpack.pack(data)
                return packet and ScriptSupportCtrl:encrypt(packet)
            end,
            funpack = function(packet)
                local data = ScriptSupportCtrl:decrypt(packet)
                return data and (data ~= "") and msgpack.unpack(data)
            end,
        }
    end

    return {
        fpack = function(data)
            print("SS ERROR! IO fpack failed!")
            return nil
        end,
        funpack = function(packet)
            print("SS ERROR! IO funpack failed!")
            return nil
        end,
    }
end)

-----------------------------------------------------------------------------------------


-- 实例
-- param : filename : string : 存档文件名
-- return : @1 : SSClassIO : io对象
function SSClassIO:Instance(filename)
    local ins = {}
    setmetatable(ins, self)
    ins.config = {
        filename = filename or nil, -- 保存路径
        lock = true, -- 保存锁默认锁住
    }
    return ins
end

-- 获取当前文件目录
-- param : owid : number : 地图id，缺省会自动获取
-- param : modpacketid : number : 插件包ID
-- return : @1 : string : 返回存档路径(data/...)
function SSClassIO:_getCurDir(owid, modpacketid)
    owid = owid or ScriptSupportCtrl:getCurOwid()
    if not owid then
        return nil
    end

    -- 插件包
    if modpacketid then
        local path = ScriptSupportSetting:getMapDirPath(owid, modpacketid)
        if not path then
            print("SS ERROR! IO, get modpacket path failed! uuid=" .. tostring(modpacketid))
            return ""
        end

        return path .. "ss/vardata/"
    end
    --家园需求 
    if AccountManager and AccountManager.getSpecialType and 1 == AccountManager:getSpecialType() then
        return 'data/homegarden/homegarden_map/w' .. tostring(owid) .. "/ss/vardata/"
    end
    return ("data/w" .. tostring(owid) .. "/ss/vardata/")
end

-- 备份文件
-- param : dir : string : 文件路径(data/.../)
-- param : filename : string : 文件名
function SSClassIO:_file_backup(dir, filename)
    local filepath = dir .. filename
    if ScriptSupportCtrl:checkFileExist(filepath) then
        local tempdir = dir .. "tmp/"
        local newfilepath = tempdir .. filename
        -- 检查目录
        ScriptSupportCtrl:createDirectory(tempdir)
        -- 检查文件
        if ScriptSupportCtrl:checkFileExist(newfilepath) then
            ScriptSupportCtrl:delFile(newfilepath)
        end
        -- 改名(移动)
        ScriptSupportCtrl:renameFile(filepath, newfilepath)
    end
end

-- 检测备份文件
-- param : dir : string : 文件路径(data/.../)
-- param : filename : string : 文件名
-- return : @1 : boolean : 存在返回true，否则返回false
function SSClassIO:_check_backup(dir, filename)
    local newfilepath = dir .. "tmp/" .. filename
    return ScriptSupportCtrl:checkFileExist(newfilepath)
end

-- 保存到文件
-- param : filepath : string : 文件路径
-- param : datas : table : 数据
-- return : @1 : boolean : 写入文件成功 or 失败
function SSClassIO:WriteFile(filepath, datas)
    local content = nil -- 打包缓存
    
    -- 打包
    if self.datapack.fpack then
        content = self.datapack.fpack(datas)
    end
    if not content then
        print("SS ERROR! datas can not pack! datas", datas)
        return false
    end

    -- 写文件
    local file = io.open(LuaInterface:getStdioRoot() .. filepath, 'w')
    if not file then
        print("SS ERROR! file can not write! filepath=" .. tostring(filepath))
        return false
    end

    file:write(content)
    file:close()

    return true
end

-- 从文件读取
-- param : filepath ; string : 文件路径
-- return : @1 : data : 文件读出的内容
function SSClassIO:ReadFile(filepath)
    -- 读文件
    local file = io.open(LuaInterface:getStdioRoot() .. filepath, 'r')
    if not file then
        return nil
    end

    local content = file:read("*a")
    file:close()

    if not content then
        return nil
    end

    -- 解包
    if self.datapack.funpack then
        return self.datapack.funpack(content) or {}
    end

    return nil
end

-- 保存
-- param : owid : number : 地图id，缺省会自动获取
-- param : datas : table : 需要存档的数据
-- param : modpacketid : number : 插件包ID
-- return : @1 : boolean : 保存成功返回true，否则返回false
function SSClassIO:Save(owid, datas, modpacketid)
    if self.config.lock == false then
        print("SS ERROR! IO save failed!")
        return false
    end
    owid = owid or ScriptSupportCtrl:getCurOwid()

    self.config.lock = false -- 解锁

    local content = nil -- 打包缓存
    local ret = false -- 返回
    local savedata = {
        owid = owid,
        modpacketid = modpacketid,
        data = datas,
    }
    -- 打包
    if self.datapack.fpack then
        content = self.datapack.fpack(savedata)
    end

    -- 创建目录
    local dir = self:_getCurDir(owid, modpacketid)
    if not dir then
        print("SS ERROR! IO save dir failed!")
        return false
    end
    -- 检查目录
    ScriptSupportCtrl:createDirectory(dir)

    -- 存文件
    local filename = self.config.filename
    if content and filename then
        -- 如果文件存在，备份
        self:_file_backup(dir, filename)

        -- 写文件
        local filepath = dir .. filename
        local file = io.open(LuaInterface:getStdioRoot() .. filepath, 'w')
        if file then
            file:write(content)
            file:close()
            ret = true
        end
    else
        print("SS ERROR! IO content is nil!", content, filename)
    end

    self.config.lock = true -- 加锁
    return ret
end

-- 读取
-- param : owid : number : 地图id，缺省会自动获取
-- param : modpacketid : number : 插件包ID
-- return : @1 : table : 读取的存档数据，失败为nil
function SSClassIO:Load(owid, modpacketid)
    if self.config.lock == false then
        print("SS ERROR! IO load failed")
        return
    end

    self.config.lock = false -- 解锁
    local content = nil -- 解包缓存
    local savedata = nil -- 存档数据
    local datas = nil -- 加载数据
    
    local dir = self:_getCurDir(owid, modpacketid)
    if not dir then
        print("SS ERROR! IO load dir failed")
        return
    end

    -- 读文件
    local filename = self.config.filename
    if filename then
        local filepath = filename and (dir .. filename)

        local file = io.open(LuaInterface:getStdioRoot() .. filepath, 'r')
        if file then
            content = file:read('*a')
            file:close()
        else
            -- 检查备份
            if self:_check_backup(dir, filename) then
                -- 恢复备份
                -- TODO...
            end
        end
    else
        print("SS ERROR! IO load filename failed")
    end

    -- 解包
    if content and self.datapack.funpack then
        savedata = self.datapack.funpack(content) or {}
        if savedata.modpacketid then -- 检测插件包
            if savedata.modpacketid == modpacketid then
                datas = savedata.data
            end
        elseif savedata.owid then
            datas = savedata.data
        else
            datas = savedata -- 保留没有owid时的原始数据
        end
    end
    if not datas then
        print("SSClassIO, IO load datas failed")
        --print(debug.traceback())
    end

    self.config.lock = true -- 加锁
    return datas
end

-- 压缩字符串
-- param : datas : table : 变量数据
-- return : @1 : table : 生成的字符串数据，失败为nil
function SSClassIO:PackContent(datas, uin)
    if not datas then return nil; end

    local content = nil;
    local savedata = {
        uin = uin,
        data = datas,
    }

    if self.datapack.fpack then
        content = self.datapack.fpack(savedata)
    end

    if not content then
        print("SSClassIO, IO pick datas failed")
        print(debug.traceback())
    end

    return content;
end

-- 解压缩
-- param : content : str : 变量数据
-- return : @1 : table : 解析的变量数据，失败为nil
function SSClassIO:UnPackContent(content, uin)
    local datas = nil; --云变量

    if content and self.datapack.funpack then
        savedata = self.datapack.funpack(content) or {}
        if savedata.uin then
            datas = savedata.data;
        end
    end

    if not datas then
        print("SSClassIO, IO unpick content failed")
        print(debug.traceback())
    end

    return datas;
end