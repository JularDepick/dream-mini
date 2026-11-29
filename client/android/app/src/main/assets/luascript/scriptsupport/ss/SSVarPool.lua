
if not SSClassVar then assert(false) return end
if not SSClassResource then assert(false) return end

-- 通用变量缓存池
_G.SSVarClassPool = SSClassResource:Class()
SSVarClassPool.__index = SSVarClassPool
SSVarClassPool._version = "1.0" -- 当前版本，用于迭代存档

-- 参数
SSVarClassPool.maxid = nil -- 当前最大的池关键字
SSVarClassPool.buffer = nil -- 缓存
SSVarClassPool.unique = nil -- 唯一缓存，负责索引数据到变量

--[[
    -- 变量类型
    vartype = number -- SSClassVar.VARTYPE
    -- 变量数据
    vardata = ? -- 可能为任意数据类型，由变量类型决定
    -- 当前最大得池关键字
    maxid = number
    -- 池关键字
    poolidx = number
    -- 缓存
    buffer = {
        [poolidx] = ssvar, -- 变量缓存
        ...
    }
    -- 唯一(新建时如果存在，只修改计数)
    unique = {
        [vartype] = { -- 按类型数组
            [val] = ssvar, -- 池关键字
            ...
        },
        ...
    }
--]]

-----------------------------------------------------------------------------------------

-- 实例
-- return : @1 : SSVarClassPool : 变量缓存池对象
function SSVarClassPool:Instance()
    local ins = SSClassResource.Instance(self, "varpool.data")
    return ins
end

-- 数据初始化
function SSVarClassPool:InitData()
    self.maxid = 0 -- 缓存池索引
    self.buffer = {} -- 缓存
    self.unique = { -- 唯一，使用引用计数进行复用，暂时仅支持如下
        [SSClassVar.VARTYPE.BLOCKTYPE] = {},
        [SSClassVar.VARTYPE.ITEMTYPE] = {},
        [SSClassVar.VARTYPE.ACTORID] = {},
        [SSClassVar.VARTYPE.PLAYER] = {},
        [SSClassVar.VARTYPE.PLAYERGROUP] = {},
        [SSClassVar.VARTYPE.CREATURE] = {},
        [SSClassVar.VARTYPE.CREATUREGROUP] = {},
        [SSClassVar.VARTYPE.AREAINS] = {},
        [SSClassVar.VARTYPE.TIMER] = {},
        [SSClassVar.VARTYPE.EFFECTTYPE] = {},
    }
end

-- 清空缓存，会同时释放变量缓存池内的变量
function SSVarClassPool:Clean()
    -- 清理缓存
    for _, ssvar in pairs(self.buffer) do
        ssvar:_Release_Data()
    end

    SSClassResource.Clean(self)
end

-- 新建变量
-- param : vartype : number : 变量类型 SSClassVar.VARTYPE
-- param : val : vardata : 变量数据
-- return : @1 : SSClassVar : 返回获取到的变量
function SSVarClassPool:NewVar(vartype, val)
    return SSClassVar:Instance(vartype, val, self)
end

-- 获取唯一变量
-- param : vartype : number : 变量类型
-- param : val : vardata : 变量数据
-- return : @1 : SSClassVar : 返回获取到的变量
function SSVarClassPool:GetUnique(vartype, val)
    if not val then
        return nil
    end

    -- 检查值类型
    local dataclass = SSClassVar._get_data_class_[vartype]
    if not dataclass or not dataclass:CheckValAvailable(val) then
        return nil
    end

    -- 获取
    local vars = self.unique[vartype]
    if vars then
        local ssvar = vars[val]
        return ssvar
    end
    return nil
end

-- 插入缓存池
-- param : ssvar : SSClassVar : 变量
-- param : poolidx : number : 变量池索引，nil表示新增，重新加载时使用实际索引
function SSVarClassPool:Push(ssvar, poolidx)
    if not poolidx then
        -- 获取poolidx
        poolidx = self.maxid + 1 -- 增加
        while self.buffer[poolidx] do
            poolidx = poolidx + 1
        end
        self.maxid = poolidx
    end

    -- 保护
    if self.buffer[poolidx] then
        print("SS ERROR! var pool, push, poolidx is always exist!", poolidx)
        self.buffer[poolidx]:Release(self)
    end

    ssvar._poolidx = poolidx
    self.buffer[poolidx] = ssvar
    self:SyncUniquePush(poolidx)

    -- 自动保存
    self:SetAutoSave()
end

-- 弹出缓存池
-- param : ssvar : SSClassVar : 变量
function SSVarClassPool:Pop(ssvar)
    local poolidx = ssvar._poolidx
    self:SyncUniquePop(poolidx)
    self.buffer[poolidx] = nil
    ssvar._poolidx = 0

    -- 自动保存
    self:SetAutoSave()
end

-- 同步插入唯一缓存
-- param : poolidx : number : 变量池索引
function SSVarClassPool:SyncUniquePush(poolidx)
    local ssvar = self.buffer[poolidx]
    if not ssvar then
        print("SS ERROR!, var pool, sync unique push, poolidx error!", poolidx)
        return
    end

    local val = ssvar:GetValue()
    if not val then
        return
    end

    local vartype = ssvar:GetVartype()
    local vars = self.unique[vartype]
    if vars then
        vars[val] = ssvar -- 插入
    end
end

-- 同步弹出唯一缓存
-- param : poolidx : number : 变量池索引
function SSVarClassPool:SyncUniquePop(poolidx)
    local ssvar = self.buffer[poolidx]
    if not ssvar then
        print("SS ERROR!, var pool, sync unique pop, poolidx error!", poolidx)
        return
    end

    local val = ssvar:GetValue()
    if not val then
        return
    end

    local vartype = ssvar:GetVartype()
    local vars = self.unique[vartype]
    if vars then
        vars[val] = nil -- 弹出
    end
end

-- 通过变量池索引获取变量
-- param : poolidx : number : 变量池索引
function SSVarClassPool:GetSSVar(poolidx)
    if not poolidx then
        print("SS ERROR!, var pool, get var, poolidx is nil!")
    end
    return poolidx and self.buffer[poolidx]
end

-- 定时清理计数为0的通用变量
function SSVarClassPool:CleanRefcntZero()
    local k, v = next(self.buffer)
    while k do
        local curk, curv = k, v
        k, v = next(self.buffer, k)
        
        -- 计数小于等于0，清除
        if curv.refcnt <= 0 then
            curv:Release(self)
        end
    end
end

-----------------------------------------------------------------------------------------

-- 存档
-- param : owid : number : 地图ID
-- return : @1 : boolean : 成功返回true，失败返回false
function SSVarClassPool:Save(owid)
    -- 清除掉计数为0的数据
    self:CleanRefcntZero()

    local buffer = {
        version = SSVarClassPool._version, -- 记录版本
        datas = {},
        maxid = self.maxid, -- 当前缓存池ID
    }

    -- 填充存档数据
    for poolidx, ssvar in pairs(self.buffer) do
        buffer.datas[poolidx] = ssvar:MakeSaveData()
    end

    -- 存档
    return self:SaveData(owid, buffer)
end

-- 加载
-- param : owid : number : 地图ID
-- param : reset : boolean : 重置标记
-- return : @1 : boolean : 成功返回true，失败返回false
function SSVarClassPool:Load(owid, reset)
    if reset then
        return true
    end

    -- 读档
    local buffer = self:LoadData(owid)
    if not buffer then
        return true
    end

    local ret = false

    -- 读取到当前缓存
    local version = buffer.version
    local datas = buffer.datas
    local maxid = buffer.maxid
    if version and datas and maxid then
        -- 解析加载数据 (分版本加载)
        if version == SSVarClassPool._version then
            self.maxid = maxid
    
            for poolidx, data in pairs(datas) do
                local ins = SSClassVar:InstanceByLoadData(data)
                ins._poolidx = poolidx
                self:Push(ins, poolidx)
            end
            ret = true
        end    
    end
    
    -- debug 模式下，打印出加载的数据
    if ret and SSMainManager.isDevelopmentMode then
        print("SSVarPool Load OK")
        print("buffer = " .. data_to_string(self.buffer))
        print("unique = " .. data_to_string(self.unique))
    end

    if not ret then
        print("SS ERROR!, var pool, load failed!")
    end
    return ret
end

-- tick时钟
function SSVarClassPool:Tick()
    self:CleanRefcntZero()
end

-----------------------------------------------------------------------------------------

