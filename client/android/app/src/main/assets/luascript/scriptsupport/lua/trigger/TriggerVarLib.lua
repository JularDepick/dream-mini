if not class then return end 
-- 变量设置
--[[
class.define('TriggerVarLib', {
    
    -- 初始化数据
    constructor = function(self)
        self.curOwid = -1 --地图ID
        self.dataVars = {} --变量库数据
        self.playerVars = {} --玩家私有变量

        self.TypeDef = {--变量类型<->ID映射--
            [1002] = {idx=1, name='位置'},
            [1001] = {idx=2, name='区域'},
            [1005] = {idx=3, name='数值'},
            [1010] = {idx=4, name='字符串'},
            [1014] = {idx=5, name='布尔值'},
            [1018] = {idx=6, name='玩家'},
            [1019] = {idx=7, name='玩家组'},
            [1025] = {idx=8, name='方块类型'},
            [1028] = {idx=9, name='道具类型'},
            [1031] = {idx=10, name='生物'},
            [1032] = {idx=11, name='生物类型'},
            [1033] = {idx=12, name='生物组'},
            [1040] = {idx=13, name='计时器'},
            [1045] = {idx=14, name='特效类型'},
        };
        self.dataType = {global=1,personal=2}
    end,

    -- 读取变量库读档数据
    loadVarlib = function(self, owid)
        self.curOwid = owid --当前地图ID
        FileMgr:setCurOwid(owid)
        
        -- 变量库数据
        local reset = GameRule.SaveMode == 1
        print("ModeL ==>>>", GameRule.SaveMode, reset)

        local ret1, data = FileMgr:loadVarsArchive(self.dataType.global)
        if ret1==ErrorCode.OK then --解析Json数据
            self.dataVars = data
            if reset then -- 重置模式
                for scope, typeList in pairs(data) do
                    if typeList and type(typeList)=='table' then
                        for vtype, varsList in pairs(typeList) do
                            if varsList and type(varsList)=='table' then
                                for idx = 1, #varsList do 
                                    local tempVar = varsList[idx]
                                    tempVar.value = tempVar.def
                                end
                            end
                        end
                    end
                end
            end
        end

        -- 玩家的私有数据
        if not reset then -- 非重置模式才存在该类型数据
            local ret2, data = FileMgr:loadVarsArchive(self.dataType.personal)
            if ret2==ErrorCode.OK then --解析Json数据
                self.playerVars = data
            end
        end
    end,
    
    -- 保存变量库读档数据
    saveVarlib = function(self)
        local saveMode = GameRule.SaveMode--退出游戏时的重置模式

        local reset = GameRule.SaveMode == 1
        print("ModeS ==>>>", GameRule.SaveMode, reset)

        if not reset then --非重置模式 表数据不为空时,保存存档
            if self.dataVars and next(self.dataVars) then --变量库数据
                FileMgr:saveVarsArchive(self.dataVars, self.dataType.global)
            end
            if self.playerVars and next(self.playerVars) then --挂载到玩家下的私有变量数据
                FileMgr:saveVarsArchive(self.playerVars, self.dataType.personal)
            end
        end

        --玩家组/生物组/计时器
        PlayerGroup:resetGroupData(self.curOwid, reset)
        CreatureGroup:resetGroupData(self.curOwid, reset)
        MiniTimer:exitGame(self.curOwid)
    end,

    -- 解析变量id获取对应的scope和vtype
    decodeTabKey = function(self, varid)
        if type(varid)=='string' then varid = tonumber(varid) end

        if varid and varid>100000000 then
            local dataType = math.modf(varid/100000000)
            local tempKey = math.fmod(varid,100000000)
            local varTypeId = math.modf(tempKey/10000)
            --local site = math.fmod(tempKey, 10000)
            return dataType, varTypeId
        end
    end,

    -- 设置全局/私人变量 playerid非空则为私人变量
    setVarWithKey = function(self, varid, value, playerid)
        playerid = playerid and tostring(playerid) or nil 
        local dataType,typeId = self:decodeTabKey(varid)
        if not dataType or not typeId then return false end
        
        if not self.TypeDef[typeId] then return false end
        local varType = self.TypeDef[typeId]['idx']

        dataType = tostring(dataType)
        local dataVars = self.dataVars[dataType]

        local data_types = nil
        if playerid ~= nil then --私人变量
            data_types = self.playerVars[playerid]
            if not data_types then--玩家对应的私有变量不存在
                data_types = self:dispatchData(playerid, dataVars)
                self.playerVars[playerid] = data_types
            end
        else --全局变量
            data_types = dataVars
        end
        if not data_types then return false end
        
        local data_vars = data_types[varType]
        if data_vars and type(data_vars)=='table' then
            for key, var in pairs(data_vars) do
                if type(var)=='table' then
                    if var.id == varid then
                        var.value = value
                        return true
                    end
                end
            end
        end
        return false
    end,

    -- 获取全局/私人变量对应的值 playerid非空则为私人变量
    getVarWithKey = function(self, varid, playerid)
        playerid = playerid and tostring(playerid) or nil
        local dataType,typeId = self:decodeTabKey(varid)
        if not dataType or not typeId then return end

        if not self.TypeDef[typeId] then return end
        local varType = self.TypeDef[typeId]['idx']

        dataType = tostring(dataType)
        local dataVars = self.dataVars[dataType]

        local data_types = nil
        if playerid ~= nil then --私有变量
            data_types = self.playerVars[playerid]
            if not data_types then--玩家对应的私有变量不存在
                data_types = self:dispatchData(playerid, dataVars)
                self.playerVars[playerid] = data_types
            end
        else --全局变量
            data_types = dataVars
        end
        if not data_types then return end
        
        local data_vars = data_types[varType]
        if data_vars and type(data_vars)=='table' then
            for key, var in pairs(data_vars) do
                if type(var)=='table' then
                    if var.id == varid then
                        return var.value
                    end
                end
            end
        end
    end,

    -- 将UI端私有变量分发到玩家身上
    dispatchData = function(self, playerid, vardata)
        if type(vardata)~='table' or not next(vardata) then return end
        
        local newdata = copy_table(vardata)
        -- 玩家组/生物组/计时器
        local needSaveTimer = false
        for key, vars in pairs(newdata) do
            if (key ==7 or key==12 or key==13) and type(vars)=='table' then --玩家组/生物组
                local ret, groupids = -1, nil
                if key == 7 then --新建属于玩家的玩家组
                    ret, groupids = PlayerGroup:createGroupsWithPlayerId(playerid, vars)
                elseif key == 12 then --新建属于玩家的生物组
                    ret, groupids = CreatureGroup:createGroupsWithPlayerId(playerid, vars)
                end

                -- 生物组/玩家组
                if groupids ~= nil then
                    for idx = 1, #vars do
                        local groupVar = vars[idx]
                        local newgVar = groupids[idx]
                        if newgVar and newgVar.id==groupVar.id then
                            groupVar.def = newgVar.value
                            groupVar.value = newgVar.value
                        end
                    end
                end
                
                for idx = 1, #vars do
                    local groupId = nil
                    local groupVar = vars[idx]
                    if key == 13 then --新建计时器
                        local ret,timerid = MiniTimer:createTimerWithParentID(groupVar.value, self.curOwid)
                        if ret == ErrorCode.OK then groupId = timerid end
                        needSaveTimer = true
                    end
                    if groupId~= nil then
                        groupVar.def = groupId
                        groupVar.value = groupId
                    end
                end
            end
        end
        if needSaveTimer then
            MiniTimer:saveTimerCache(self.curOwid)
        end
        return newdata
    end,

    -- 编辑全局变量数据
    setGlobalVarWithKey = function(self, varid, value)
        return self:setVarWithKey(varid, value)
    end,

    -- 获取全局变量对应的值
    getGlobalVarWithKey = function(self, varid)
        return self:getVarWithKey(varid)
    end,

    -- 编辑私有变量数据
    setPrivateVarWithKey = function(self, varid, playerid, value)
        return self:setVarWithKey(varid, value, playerid)
    end,

    -- 获取私有变量对应的值
    getPrivateVarWithKey = function(self, varid, playerid)
        return self:getVarWithKey(varid, playerid)
    end,

    -- 新建变量
    newVarWithKey = function(self, dkey, value)
        self:setVarWithKey(dkey, value)
    end,

    -- 删除变量
    removeVarWithKey = function(self, dkey)
        local varType = dkey['varType']
        local varName = dkey['varName']
        local dataType = dkey['dataType']

        --全局/个人变量
        local data_vars = self.dataVars[dataType]
        if not data_vars then return end
        
        if data_vars[varType] then
            data_vars[varType][varName] = nil
            return true
        end
    end,

    -- 获取所有变量
    getAllVars = function(self, dataType)
        --{playerName:str, varName:str, varValue:str/bool/number/table}
        return self.dataVars
    end,

    updateTick = function(self)
        local arrdata = self:getVarArray()
        FileMgr:updateVarData(arrdata)
    end,

    -- 读取玩家组存档(内部使用)
    loadGroupData = function(self, grouptype, groupid)
        if grouptype == 1 then --玩家组/返回玩家NickName
            local ret, players = PlayerGroup:getAllPlayers(groupid)
            if ret == ErrorCode.OK and type(players)=='table' then
                local arrdata = {}
                for idx, objid in pairs(players) do
                    local ret, nickName = Player:getNickname(objid)
                    if ret==ErrorCode.OK then arrdata[#arrdata+1] = nickName end
                end
                return arrdata
            end
        else --生物组/直接返回ID
            local ret, creatures = CreatureGroup:getAllCreatures(groupid)
            if ret == ErrorCode.OK then return creatures end
        end
    end,

    -- 解析变量库-运行调试界面(内部使用)
    getVarArray = function(self)
        local arrayVars = {}
        local gType = self.dataType.global
        local pType = self.dataType.personal

        local function get_array(vdata, pname)
            for ctype, vararr in pairs(vdata) do
                for idx, cvar in pairs(vararr) do
                    local value = cvar.value
                    local dtype, typeid = self:decodeTabKey(cvar.id)

                    if typeid == 1018 and value and CurWorld then --玩家
                        local ret, nickName = Player:getNickname(value)
                        if ret==ErrorCode.OK then value = nickName end
                    elseif typeid == 1019 then --玩家组/取玩家名
                        local arrdata = self:loadGroupData(1, cvar.value)
                        if arrdata then value = arrdata end
                    elseif typeid == 1033 then --生物组/直接取ID
                        local arrdata = self:loadGroupData(2, cvar.value)
                        if arrdata then value = arrdata end
                    elseif typeid==1025 or typeid==1028 or typeid==1032 or typeid==1045 then
                        --方块类型/道具类型/生物类型/特效类型
                        local ctype = RESLIBTYPE.NONE
                        if typeid == 1025 then ctype = RESLIBTYPE.BLOCK end
                        if typeid == 1028 then ctype = RESLIBTYPE.ITEM end
                        if typeid == 1032 then ctype = RESLIBTYPE.MONSTER end
                        if typeid == 1045 then ctype = RESLIBTYPE.PARTICLE end
                        local ret, typeName = FileMgr:getVTypeName(ctype, value)
                        if ret==ErrorCode.OK then value = typeName end
                    else
                        value = tostring(cvar.value)
                    end
                    
                    local varObj = {pname=pname, vname=cvar.name, value=value}
                    arrayVars[#arrayVars+1] = varObj
                end
            end
        end

        -- 全局数据
        local gAllData = self.dataVars
        if type(gAllData) == 'table' then
            local gData = gAllData[tostring(gType)]
            if type(gData) == 'table' then get_array(gData) end
        end

        -- 玩家数据
        local pAllData = self.playerVars
        if type(pAllData) == 'table' then
            for playerId, pData in pairs(pAllData) do
                local ret, nickName = Player:getNickname(playerId)
                if type(pData) == 'table' then
                    get_array(pData, nickName)
                end
            end
        end
        return arrayVars
    end,

    -- table深拷贝
    deepCopy = function(object)
        local lookup_table = {}
        local function _copy(object)
            if type(object) ~= "table" then
                return object
            elseif lookup_table[object] then
                return lookup_table[object]
            end
            local new_table = {}
            lookup_table[object] = new_table
            for key, value in pairs(object) do
                new_table[_copy(key)] = _copy(value)
            end
            return setmetatable(new_table, getmetatable(object))
        end
        return _copy(object)
    end,
}, class.Base)
--]]

-- 变量库左值变量
class.define('TriggerVarLibVar', {
    
    constructor = function(self, key, uin)
        self.key = key
        self.uin = uin
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值 -- (旧)，为了支持开发者原本使用直接修改get获取的值的方式
    Data = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key then
                local key1 = self.key
                local data = Trigger.VarLib2:getGlobalVarWithKey(key1)
                if type(data) == "table" then
                    return setmetatable({}, {
                        __index = function(_, k)
                            return data[k]
                        end,
                        __newindex = function(_, k, v)
                            data[k] = v
                            Trigger.VarLib2:setGlobalVarWithKey(key1, data)
                        end,
                    })
                else
                    return data
                end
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

    -- 私有，玩家的左值 -- (旧)，为了支持开发者原本使用直接修改get获取的值的方式
    PrivateData = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.key and self.uin then
                local key1 = self.key
                local uin1 = self.uin
                local data = Trigger.VarLib2:getPrivateVarWithKey(key1, uin1)
                if type(data) == "table" then
                    return setmetatable({}, {
                        __index = function(_, k)
                            return data[k]
                        end,
                        __newindex = function(_, k, v)
                            data[k] = v
                            Trigger.VarLib2:setPrivateVarWithKey(key1, uin1, data)
                        end,
                    })
                else
                    return data
                end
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
