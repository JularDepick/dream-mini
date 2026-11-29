if not class then return end 
-- 变量设置
class.define('TriggerVarLib2', {
    
    -- 初始化数据
    constructor = function(self)
        -- 同步变量库配置
        self.SCOPE_RATE = 100000000 -- scope 倍率
        self.VARCFG_RATE = 10000 -- 变量配置 倍率
        self.CFGTOVARTYPE = {
            [1002] = VARTYPE.POSITION, -- 位置(table，{x=number, y=number, z=number})
            [1001] = VARTYPE.AREAINS, -- 区域实例(数值，区域ID，areaid)
            [1005] = VARTYPE.NUMBER, -- 数值
            [1010] = VARTYPE.STRING, -- 字符串
            [1014] = VARTYPE.BOOLEAN, -- 布尔值
            [1018] = VARTYPE.PLAYER, -- 玩家(数值，玩家ID, uin)
            [1019] = VARTYPE.PLAYERGROUP, -- 玩家组(数值，玩家组ID, groupid)
            [1025] = VARTYPE.BLOCKTYPE, -- 方块类型(数值)
            [1028] = VARTYPE.ITEMTYPE, -- 道具类型(数值)
            [1031] = VARTYPE.CREATURE, -- 生物(数值，生物ID, objid)
            [1032] = VARTYPE.ACTORID, -- actor类型(数值，actor类型ID，actorid)
            [1033] = VARTYPE.CREATUREGROUP, -- 生物组(数值，生物组ID，groupid)
            [1040] = VARTYPE.TIMER, -- 定时器(数值，定时器ID，timerid)
            [1045] = VARTYPE.EFFECTTYPE, -- 特效类型(数值，特效ID，effectid)
        }
    end,

    -- 获取全局变量
    getGlobalVarWithKey = function(self, libvarid)
        local ret, val = VarLib2:getGlobalVar(libvarid)
        if ret == ErrorCode.OK then
            return val
        end
    end,

    -- 设置全局变量
    setGlobalVarWithKey = function(self, libvarid, val)
        return VarLib2:setGlobalVar(libvarid, val) == ErrorCode.OK
    end,

    -- 获取私有变量
    getPrivateVarWithKey = function(self, libvarid, uin)
        local ret, val = VarLib2:getPlayerVar(uin, libvarid)
        if ret == ErrorCode.OK then
            return val
        end
    end,

    -- 设置私有变量
    setPrivateVarWithKey = function(self, libvarid, uin, val)
        return VarLib2:setPlayerVar(uin, libvarid, val) == ErrorCode.OK
    end,

}, class.Base)

-- 变量库左值变量
class.define('TriggerVarLibVar2', {
    
    constructor = function(self, key, uin)
        self.key = key
        self.uin = uin
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值
    Data = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key then
                return Trigger.VarLib2:getGlobalVarWithKey(self.key)
			end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key then
                return Trigger.VarLib2:setGlobalVarWithKey(self.key, val)
			end
        end,
    },

    -- 私有，玩家的左值
    PrivateData = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key and self.uin then
                return Trigger.VarLib2:getPrivateVarWithKey(self.key, self.uin)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key and self.uin then
                return Trigger.VarLib2:setPrivateVarWithKey(self.key, self.uin, val)
            end
        end,
    },

}, class.Base)
