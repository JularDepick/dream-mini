
if not SSClassVar then assert(false) return end
if not SSClassIO then assert(false) return end
if not SSClassAutoSave then assert(false) return end

-- 资源
_G.SSClassResource = {}
SSClassResource.__index = SSClassResource

SSClassResource.io = nil -- io操作
SSClassResource.autosave = nil -- 自动存档

-----------------------------------------------------------------------------------------

-- 类，用于继承
function SSClassResource:Class()
    local class = {}
    class.__index = class
    setmetatable(class, self)
    return class
end

-- 实例
-- param : savefile ; string : 存档文件
-- return : @1 : table : 实例
function SSClassResource:Instance(savefile)
    local ins = {}
    setmetatable(ins, self)
    -- 存档文件
    if type(savefile) == "string" then
        ins.io = SSClassIO:Instance(savefile)
    end
    ins:InitData()
    return ins
end

-- 初始化数据
function SSClassResource:InitData()
end

-- 清除
function SSClassResource:Clean()
    self:InitData()

    -- 清理自动保存
    if self.autosave then
        self.autosave:CleanFlag()
    end
end

-- 进入地图
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSClassResource:EnterWorld(owid, reset)
    self:Load(owid, reset)
end

-- 离开地图
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSClassResource:LeaveWorld(owid, reset)
    self:Save(owid) -- 读档
end

-- 转运行模式
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSClassResource:ToRunMode(owid, reset)
end

-- 转编辑模式
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSClassResource:ToEditMode(owid, reset)
end

-----------------------------------------------------------------------------------------

-- 保存
-- param : owid : number : 地图ID
function SSClassResource:Save(owid)
    return true
end

-- 读档
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSClassResource:Load(owid, reset)
    return true
end

-- 保存数据
-- param : owid : number : 地图ID
-- param : buffer : table : 存档数据
-- param : modpacketid : number : 插件包ID
function SSClassResource:SaveData(owid, buffer, modpacketid)
    -- 存档
    if self.io and buffer then
        return self.io:Save(owid, buffer, modpacketid)
    end
    return false
end

-- 读取数据
-- param : owid : number : 地图ID
-- param : modpacketid : number : 插件包ID
function SSClassResource:LoadData(owid, modpacketid)
    -- 读档
    if self.io then
        return self.io:Load(owid, modpacketid)
    end
    return nil
end

-- tick时钟
function SSClassResource:Tick()
end

-- tick时钟，运行状态
function SSClassResource:TickRunning()
    if self.autosave then
        self.autosave:Tick()
    end
end

-- 开启自动保存
function SSClassResource:OpenAutoSave()
    if self.io then -- 有存档才能开启
        self.autosave = SSClassAutoSave:Instance(function()
            self:Save()
        end)
    end
end

-- 设置自动保存
function SSClassResource:SetAutoSave()
    if self.autosave then
        self.autosave:SetFlag()
    end
end

-----------------------------------------------------------------------------------------
