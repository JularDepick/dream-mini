if not class then return end 

class.define('VarLib2', {

	constructor = function (self)
		self.Mini = scriptsupport.wrapper.stub
    end,

    -- libvarid : number : 变量ID
    -- 获取全局变量
    getGlobalVar = function(self, libvarid)
        return self.Mini.varlib2.getLibVar(0, libvarid, __modpacketid__)
    end,

    -- libvarid : number : 变量ID
    -- val : nil : 变量数据，跟变量类型相关
    -- 设置全局变量
    setGlobalVar = function(self, libvarid, val)
        return self.Mini.varlib2.setLibVar(0, libvarid, val, __modpacketid__)
    end,

    -- playerid : number : 玩家ID
    -- libvarid : number : 变量ID
    -- 获取玩家私有变量
    getPlayerVar = function(self, playerid, libvarid)
        if not playerid or playerid <= 0 then
            return ErrorCode.FAILED
        end

        return self.Mini.varlib2.getLibVar(playerid, libvarid, __modpacketid__)
    end,

    -- playerid : number : 玩家ID
    -- libvarid : number : 变量ID
    -- val : nil : 变量数据，跟变量类型相关
    -- 设置玩家私有变量
    setPlayerVar = function(self, playerid, libvarid, val)
        if not playerid or playerid <= 0 then
            return ErrorCode.FAILED
        end

        return self.Mini.varlib2.setLibVar(playerid, libvarid, val, __modpacketid__)
    end,
    
    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- 查找全局变量库ID(通过名称)
    findGlobalLibvaridByName = function(self, vartype, libvarname)
        return self.Mini.varlib2.findLibvaridByName(true, vartype, libvarname, __modpacketid__)
    end,

    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- 查找玩家私有变量库ID(通过名称)
    findPlayerLibvaridByName = function(self, vartype, libvarname)
        return self.Mini.varlib2.findLibvaridByName(false, vartype, libvarname, __modpacketid__)
    end,

    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- 获取全局变量(通过名称)
    getGlobalVarByName = function(self, vartype, libvarname)
        local ret, libvarid = self:findGlobalLibvaridByName(vartype, libvarname)
        if ret == ErrorCode.OK then
            return self:getGlobalVar(libvarid)
        end
        return ErrorCode.FAILED
    end,

    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- val : nil : 给变量设置的数据
    -- 设置全局变量(通过名称)
    setGlobalVarByName = function(self, vartype, libvarname, val)
        local ret, libvarid = self:findGlobalLibvaridByName(vartype, libvarname)
        if ret == ErrorCode.OK then
            return self:setGlobalVar(libvarid, val)
        end
        return ErrorCode.FAILED
    end,

    -- playerid : number : 玩家ID
    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- 获取玩家私有变量(通过名称)
    getPlayerVarByName = function(self, playerid, vartype, libvarname)
        local ret, libvarid = self:findPlayerLibvaridByName(vartype, libvarname)
        if ret == ErrorCode.OK then
            return self:getPlayerVar(playerid, libvarid)
        end
        return ErrorCode.FAILED
    end,

    -- playerid : number : 玩家ID
    -- vartype : number : 变量类型,参考_G.VARTYPE
    -- libvarname : string : 变量库名称
    -- val : nil : 给变量设置的数据
    -- 设置玩家私有变量(通过名称)
    setPlayerVarByName = function(self, playerid, vartype, libvarname, val)
        local ret, libvarid = self:findPlayerLibvaridByName(vartype, libvarname)
        if ret == ErrorCode.OK then
            return self:setPlayerVar(playerid, libvarid, val)
        end
        return ErrorCode.FAILED
    end,

}, class.Base)