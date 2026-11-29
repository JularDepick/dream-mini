if not SSDataClassBase then assert(false) return end
if not SSDataClassNumber then assert(false) return end
if not SSDataClassString then assert(false) return end
if not SSDataClassBoolean then assert(false) return end
if not SSDataClassBlockType then assert(false) return end
if not SSDataClassItemType then assert(false) return end
if not SSDataClassActorid then assert(false) return end
if not SSDataClassPlayer then assert(false) return end
if not SSDataClassPlayerGroup then assert(false) return end
if not SSDataClassCreature then assert(false) return end
if not SSDataClassCreatureGroup then assert(false) return end
if not SSDataClassPos then assert(false) return end
if not SSDataClassAreaIns then assert(false) return end
if not SSDataClassTimer then assert(false) return end
if not SSDataClassEffectType then assert(false) return end


-- SSClassVAR 通用变量
_G.SSClassVar = {}
SSClassVar.__index = SSClassVar


-- 定义开发者使用通用变量类型(使用原变量库使用值)
SSClassVar.VARTYPE = {
    NUMBER = 3, -- 数值
    STRING = 4, -- 字符串
    BOOLEAN = 5, -- 布尔值
    BLOCKTYPE = 8, -- 方块类型(blockid:number:方块类型ID)
    ITEMTYPE = 9, -- 道具类型(itemid:number:道具类型ID)
    ACTORID = 11, -- actor类型(actorid:number:actor类型ID)
    PLAYER = 6, -- 玩家(playerid(or uin):number:玩家ID)
    PLAYERGROUP = 7, -- 玩家组(groupid:number:玩家组ID)
    CREATURE = 10, -- 生物(objid:number:生物ID)
    CREATUREGROUP = 12, -- 生物组(groupid:number:生物组ID)
    POSITION = 1, -- 位置(pos:table={x=number, y=number, z=number}:位置信息)
    AREAINS = 2, -- 区域(areaid:number:区域ID)
    TIMER = 13, -- 计时器(timerid:number:计时器ID)
    EFFECTTYPE = 14, -- 特效类型(effectid:number:特效ID)
}
SSClassVar._vartypeAvailable = delegate(function()
    local varType = SSClassVar.VARTYPE
    local varTypeVal = {}
    for _, v in pairs(varType) do
        varTypeVal[v] = true
    end
    return varTypeVal
end)
function SSClassVar:CheckVarTypeAvailable(vartype)
    return vartype and self._vartypeAvailable[vartype]
end

-- 数据创建
SSClassVar._get_data_class_ = nil -- 在Init里初始化


SSClassVar._poolidx = nil -- 缓存池索引
SSClassVar.vartype = nil -- 类型
SSClassVar.data = nil -- 数据，对应各个类型

--[[
    -- 变量类型
    vartype = number -- SSClassVar.VARTYPE
    -- 变量数据
    vardata = ? -- 可能为任意数据类型，由变量类型决定
    -- 通用变量数据格式
    data = SSDataClassBase. -- 各种数据格式，对象
--]]

-----------------------------------------------------------------------------------------

-- 初始化
function SSClassVar:Init()
    -- 数据创建
    SSClassVar._get_data_class_ = delegate(function()
        return {
            [SSClassVar.VARTYPE.NUMBER] = SSDataClassNumber:Class(),
            [SSClassVar.VARTYPE.STRING] = SSDataClassString:Class(),
            [SSClassVar.VARTYPE.BOOLEAN] = SSDataClassBoolean:Class(),
            [SSClassVar.VARTYPE.BLOCKTYPE] = SSDataClassBlockType:Class(),
            [SSClassVar.VARTYPE.ITEMTYPE] = SSDataClassItemType:Class(),
            [SSClassVar.VARTYPE.ACTORID] = SSDataClassActorid:Class(),
            [SSClassVar.VARTYPE.PLAYER] = SSDataClassPlayer:Class(),
            [SSClassVar.VARTYPE.PLAYERGROUP] = SSDataClassPlayerGroup:Class(),
            [SSClassVar.VARTYPE.CREATURE] = SSDataClassCreature:Class(),
            [SSClassVar.VARTYPE.CREATUREGROUP] = SSDataClassCreatureGroup:Class(),
            [SSClassVar.VARTYPE.POSITION] = SSDataClassPos:Class(),
            [SSClassVar.VARTYPE.AREAINS] = SSDataClassAreaIns:Class(),
            [SSClassVar.VARTYPE.TIMER] = SSDataClassTimer:Class(),
            [SSClassVar.VARTYPE.EFFECTTYPE] = SSDataClassEffectType:Class(),
        }
    end)
end

-- 实例
-- param : vartype : number : 变量类型 SSClassVar.VARTYPE
-- param : val : vardata : 变量数据
-- param : ssvarPool : SSVarClassPool : 变量池对象
-- return : @1 : SSClassVar : 变量
function SSClassVar:Instance(vartype, val, ssvarPool)
    if not ssvarPool then
        print("SS ERROR! SSClassVar instance failed!")
        return nil
    end

    if not vartype or not self:CheckVarTypeAvailable(vartype) then
        return nil
    end

    -- 检查唯一性，并返回存在的变量
    -- 指定唯一性的ssvar需要保持唯一，否则计数就没有效果。需要的话，每次请使用新建+赋值
    if val then
        local oldssvar = ssvarPool:GetUnique(vartype, val)
        if oldssvar then
            return oldssvar
        end
    end

    -- 创建数据
    local data = self:_create_data(vartype, val)

    -- 创建对象
    local ins = {}
    setmetatable(ins, self)
    ins.vartype = vartype -- 类型
    ins.data = data -- 数据
    ins.refcnt = 0 -- 引用计数，想保持有效，需要增加引用计数

    -- 缓存池
    ssvarPool:Push(ins)
    return ins
end

-- 创建数据
-- param : vartype : number : 变量类型 SSClassVar.VARTYPE
-- param : val : vardata : 变量数据
-- return : @1 : SSDataClassBase : 变量数据对象
function SSClassVar:_create_data(vartype, val)
    local dataclass = self._get_data_class_[vartype]
    if not dataclass then
        print("SS ERROR! var, vartype overflow!", vartype)
        return nil
    end

    local data = val and dataclass:Instance(val) -- 初始化数据
    if val and not data then
        print("SS ERROR! var, data ins falied!", vartype, val)
        return nil
    end

    return data
end

-- 增量，引用计数增加
function SSClassVar:Increment()
    self.refcnt = self.refcnt + 1
end

-- 减量，引用计数减少
function SSClassVar:Decrement()
    self.refcnt = self.refcnt - 1
end

-- 获取类型
-- return : @1 : number : 变量类型 SSClassVar.VARTYPE
function SSClassVar:GetVartype()
    return self.vartype
end

-- 获取值
-- return : @1 : vardata : 变量数据
function SSClassVar:GetValue()
    return self.data and self.data:GetValue()
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSClassVar:GetValueDesc()
    if self.data then
        return self.data:GetValueDesc()
    end
end

-- 获取值描述
-- param : vartype : number : 变量类型
-- param : val : vardata : 变量数据
-- return : @1 : string : 变量数据描述
function SSClassVar:GetValueDescByVal(vartype, val)
    local dataclass = self._get_data_class_[vartype]
    if dataclass then
        return dataclass:GetValueDesc(val)
    end
end

-- 设置数据
-- param : val : vardata : 变量数据
function SSClassVar:SyncData(val)
    if self.data then
        self.data:SyncData(val)
    end
end

-- 变量释放，引用计数小于等于0，释放变量
-- param : ssvarPool : SSVarClassPool : 变量池对象
function SSClassVar:Release(ssvarPool)
    if not ssvarPool then
        print("SS ERROR! SSClassVar release failed!")
        return nil
    end

    if self.refcnt ~= 0 then
        print("SS ERROR! var, release, refcnt is not zero!", self.refcnt)
    end

    -- 计数
    self.refcnt = 0
    
    -- 弹出
    ssvarPool:Pop(self)

    -- 释放
    self:_Release_Data()
end

-- 释放变量数据，释放变量对象
function SSClassVar:_Release_Data()
    if self.data then
        self.data:Release()
        self.data = nil
    end
end


-----------------------------------------------------------------------------------------

-- 获取缓存索引
-- return : @1 : number : 缓存池索引
function SSClassVar:GetPoolIdx()
    return self._poolidx
end

-- 填充存档数据(1.0版本)
-- return : @1 : table : 转换成保存数据
function SSClassVar:MakeSaveData()
    local data = self:_fill_save_data()
    return {
        type = self:GetVartype(), -- 变量类型
        val = data, -- 实际值
    }
end

-- 填充存档数据(1.0版本)
-- param : savedata : table : 读档数据，同SaveData返回的数据格式
function SSClassVar:LoadData(savedata)
    local vartype = savedata.type
    local val = savedata.val

    if not vartype then
        print("SS ERROR! var, load data, data is error!", savedata)
    end

    -- 创建数据
    local vardata = self:_fill_load_data(vartype, val) -- 初始化数据

    -- 赋值
    self.vartype = vartype -- 类型
    self.data = vardata -- 数据
    self.refcnt = 0 -- 引用计数
end

-- 通过加载数据创建实例
-- param : savedata : table : 读档数据，同SaveData返回的数据格式
-- return : @1 : SSClassVar : 变量
function SSClassVar:InstanceByLoadData(savedata)
    local ins = {}
    setmetatable(ins, self)
    ins:LoadData(savedata)
    return ins
end

-- 保存数据
-- return : @1 : ? : 变量数据保存格式
function SSClassVar:_fill_save_data()
    if self.data then
        return self.data:FillSaveData()
    end
    return nil
end

-- 载入数据
-- param : vartype : number : 变量类型
-- param : val : ? : 读档数据，同_fill_save_data返回的数据格式
-- return : @1 : SSDataClassBase : 变量数据
function SSClassVar:_fill_load_data(vartype, val)
    local dataclass = vartype and self._get_data_class_[vartype]
    if not dataclass then
        print("SS ERROR! var, fill load data, vartype is invalid!", vartype)
        return nil
    end

    local vardata = val and dataclass:FillLoadData(val)
    if val and not vardata then
        print("SS ERROR! var, fill load data, vardata is nil!", val)
        return nil
    end

    return vardata
end

