if not class then return end 
-- 变量库 ScriptSupportService
return class.define('SSSVariableLib2', {

    constructor = function(self)
    end,

    vartypename = {
        [SSClassVar.VARTYPE.BLOCKTYPE] = "block",
        [SSClassVar.VARTYPE.ITEMTYPE] = "item",
        [SSClassVar.VARTYPE.ACTORID] = "actor"
    },

    -- 检查类型ID 是否存在
    CheckOriginPluginidInMap = function(self, modpacketid, typeid, id) --nowiki--
        if  not modpacketid or not self.vartypename[typeid] then return ErrorCode.OK,id end
        local PluginAllocate = SSMgrResource:GetPluginAllocate()
        if PluginAllocate then
            id = PluginAllocate:CheckOriginPluginidInMap(modpacketid,self.vartypename[typeid], id)
        end
        return (id ~= 0 and ErrorCode.OK or ErrorCode.FAILED ),id
    end,
    
    -- 获取变量(playerid为0表示全局变量)
    -- param : playerid : number : 玩家ID，私有变量
    -- param : libvarid : number : 变量库ID
    -- return : @1 : ErrorCode.OK
    -- return : @2 : val : ? : 变量数据，跟变量类型相关
    getLibVar = function(self, playerid, libvarid, modpacketid)
        local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(modpacketid)
        if SSLibVar then
            local var = SSLibVar:Get(playerid, libvarid)
            if var then
                local id = var:GetValue(playerid, libvarid)
                local result = ErrorCode.OK
                if modpacketid then
                    result,id = self:CheckOriginPluginidInMap(modpacketid,var:GetVartype(),id)
                end
                return result, id
            end
            return ErrorCode.FAILED
        end
        return ErrorCode.FAILED
    end,

    -- 设置变量(playerid为0表示全局变量)
    -- param : playerid : number : 玩家ID，私有变量
    -- param : libvarid : number : 变量库ID
    -- param : val : ? : 变量数据，跟变量类型相关
    -- return : @1 : ErrorCode.OK
    setLibVar = function(self, playerid, libvarid, val, modpacketid)
        local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(modpacketid)
        if SSLibVar then
            local ret = SSLibVar:SetValue(playerid, libvarid, val)
            if ret then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 通过名称查找变量库ID
    -- param : isglobal : boolean : 全局还是玩家私有
    -- param : vartype : number : 变量类型
    -- param : libvarname : string : 变量库名称
    -- return : @1 : ErrorCode.OK
    -- return : @2 : libvarid : number : 变量库ID
    findLibvaridByName = function(self, isglobal, vartype, libvarname, modpacketid)
        local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(modpacketid)
        if SSLibVar then
            local scope = isglobal and SSLibClassVar.SCOPE.GLOBAL or SSLibClassVar.SCOPE.LOCAL
            local libvarid = SSLibVar:FindLibvaridByName(scope, vartype, libvarname)
            if libvarid then
                return ErrorCode.OK, libvarid
            end
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
