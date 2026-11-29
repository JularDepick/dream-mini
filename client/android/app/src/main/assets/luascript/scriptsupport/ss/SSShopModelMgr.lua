
if not SSClassResource then assert(false) return end
if not ScriptSupportCtrl then assert(false) return end


-- 对象库
_G.SSMgrClassShopModel = SSClassResource:Class()
SSMgrClassShopModel.__index = SSMgrClassShopModel
SSMgrClassShopModel._version = "1.0" -- 当前版本，用于迭代存档


SSMgrClassShopModel.datas = nil

--[[
    datas = {
        [authoruin] = {
            owid = number,  -- 地图ID
            role = { 1,2,76}, -- 解锁角色
            skin = { 1,2,76}, -- 解锁皮肤
            avator = {225001,}, -- 解锁Avator ID
        },
    }

]] --
-----------------------------------------------------------------------------------------


-- 实例
-- param : ssvarPool : SSVarClassPool : 变量池对象
-- return : @1 : SSMgrClassShopModel : 对象库实例
function SSMgrClassShopModel:Instance()
    local ins = SSClassResource.Instance(self, "shoplock.data")
    return ins
end

-- 初始化数据
function SSMgrClassShopModel:InitData()
    self.datas = {} -- 区域缓存
end

-- 清除全部缓存，会将缓存的变量释放
function SSMgrClassShopModel:Clean()
    self.datas = {}
    SSClassResource.Clean(self)
end

-- 离开地图
function SSMgrClassShopModel:LeaveWorld(owid, reset)
    SSClassResource.LeaveWorld(self, owid, reset)
    self.datas = {} -- 同步缓存池
end

-- 创建时判断模型是否解锁
function SSMgrClassShopModel:checkModelUnlockInMap(modelName)
    if type(modelName) ~= "string" then return false end
    local ix = string.find(modelName,'_')
    if not ix then return false end
    local typename = string.sub(modelName,1,ix-1)
    local typeID = string.sub(modelName,ix + 1)
    if typename == 'avator' or typename == 'skin' or typename == 'role' then
        local block = false
        for uin, v in pairs(self.datas) do
            if typename == 'avator' then
                block = false
            elseif typename == 'skin' then
                block = v.skin[typeID]
            elseif typename == 'role' then
                block = v.role[typeID]
            end
            if block then break end
        end
        return block
    end
    return true
end

function SSMgrClassShopModel:checkModeLockInEdit(modelName)
    if type(modelName) ~= "string" then return false end
    local ix = string.find(modelName,'_')
    if not ix then return false end
    local typename = string.sub(modelName,1,ix-1)
    local typeID = string.sub(modelName,ix + 1)
    if typename == 'avator' then
        return self:checkAvatorLockInEdit(typeID)
    elseif typename == 'skin' then
        return self:checkSkinLockInEdit(typeID)
    elseif typename == 'role' then
        return self:checkRoleLockInEdit(typeID)
    end
    return false
end

function SSMgrClassShopModel:addModelInEdit(modelName)
    if type(modelName) ~= "string" then return end
    local ix = string.find(modelName,'_')
    if not ix then return end
    local typename = string.sub(modelName,1,ix-1)
    local typeID = string.sub(modelName,ix + 1)
    if typename == 'avator' then
        return self:addAvatorID(AccountManager:getUin(),typeID)
    elseif typename == 'skin' then
        return self:addEditSkinID(AccountManager:getUin(),typeID)
    elseif typename == 'role' then
        return self:addRoleID(AccountManager:getUin(),typeID)
    end
    self:Save(ScriptSupportCtrl:getCurOwid())
end

function SSMgrClassShopModel:removeModelInEdit(modelName)
    if type(modelName) ~= "string" then return end
    local ix = string.find(modelName,'_')
    if not ix then return end
    local typename = string.sub(modelName,1,ix-1)
    local typeID = string.sub(modelName,ix + 1)
    if typename == 'avator' then
        return self:removeAvator(AccountManager:getUin(),typeID)
    elseif typename == 'skin' then
        return self:removeSkin(AccountManager:getUin(),typeID)
    elseif typename == 'role' then
        return self:removeRole(AccountManager:getUin(),typeID)
    end
end

-- 保存avator数据
function SSMgrClassShopModel:SaveAvatorInMap(mapid , data)

end

----------------------------------------------------------------------


-- 检测编辑时 引用的模型是否解锁
function SSMgrClassShopModel:checkSkinLockInEdit(skinID)
    skinID = tonumber(skinID)
    local skinTime = AccountManager:getAccountData():getSkinTime(skinID)  --skinTime == 0 未解锁   skinTime > 0 时限皮肤  skinTime == -1 永久解锁装扮
    if skinTime == -1 then
        return true
    end
    return false
end

function SSMgrClassShopModel:checkRoleLockInEdit(roleid)
    roleid = tonumber(roleid)
    local skinTime = AccountManager:getAccountData():getGenuisLv(roleid)
    if skinTime > -1 then
        return true
    end
    return false
end

function SSMgrClassShopModel:checkAvatorLockInEdit(skinID)
    local skinTime = AccountManager:getAccountData():getSkinTime(skinID)
    if skinTime == -1 then
        return true
    end
    return false
end

-- 添加皮肤ID
function SSMgrClassShopModel:addEditSkinID(uin,skinID)
    if not uin then return end
    if self.datas[uin] == nil then
        self.datas[uin] = {}
    end
    self.datas[uin].owid = ScriptSupportCtrl:getCurOwid()
    if not self.datas[uin].skin then  self.datas[uin].skin = {} end

    self.datas[uin].skin[skinID] = true
end

function SSMgrClassShopModel:addAvatorID(uin,avatorID)
    if not uin then return end
    if self.datas[uin] == nil then
        self.datas[uin] = {}
        self.datas[uin].skin = {}
    end
    self.datas[uin].owid = ScriptSupportCtrl:getCurOwid()
    if not self.datas[uin].avator then  self.datas[uin].avator = {} end

    self.datas[uin].avator[avatorID] = true
end

function SSMgrClassShopModel:addRoleID(uin,avatorID)
    if not uin then return end
    if self.datas[uin] == nil then
        self.datas[uin] = {}
    end
    self.datas[uin].owid = ScriptSupportCtrl:getCurOwid()
    if not self.datas[uin].role then  self.datas[uin].role = {} end
    self.datas[uin].role[avatorID] = true
end

function SSMgrClassShopModel:removeSkin(uin,skinID)
    if not uin then return end
    self.datas[uin].skin[skinID] = nil
end

function SSMgrClassShopModel:removeAvator(uin,avatorID)
    if not uin then return end
    self.datas[uin].avator[avatorID] = nil
end

function SSMgrClassShopModel:removeRole(uin,roleID)
    if not uin then return end
    self.datas[uin].role[roleID] = nil
end
-----------------------------------------------------------------------------------------

-- 转换模式到运行模式, 重置变量
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassShopModel:ToRunMode(owid, reset)
    self:Save(ScriptSupportCtrl:getCurOwid())
end

-- 转换模式到编辑模式, 重置变量
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
function SSMgrClassShopModel:ToEditMode(owid, reset)

end

-- 保存
-- return : @1 : boolean : 成功返回true，失败返回false
function SSMgrClassShopModel:Save(owid)
    local buffer = {
        version = SSMgrClassShopModel._version, -- 记录版本，用于分析
        datas = {},
    }
    buffer.datas = copy_table(self.datas)
    -- 存档
    return self:SaveData(owid, buffer)
end

-- 加载
-- return : @1 : boolean : 成功返回true，失败返回false
function SSMgrClassShopModel:Load(owid)
    local ret = false
    -- 读档
    local buffer = self:LoadData(owid)
    -- 装载
    if buffer then
        local version = buffer.version
        local datas = buffer.datas
        if version and datas then
            -- 解析数据
            if version == SSLibClassVar._version then
                self.datas = copy_table(datas)
                ret = true
            end
        end
    else
        ret = true
    end

    -- debug 模式下，打印出加载的数据
    if ret and SSMainManager.isDevelopmentMode then
        print("SSMgrClassShopModel = " .. data_to_string(self.datas))
    end

    if not ret then
        print("SS ERROR! load data failed!", owid)
    end
    return ret
end


