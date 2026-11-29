if not class then return end

-- 玩家组
return class.define("SSObjGroup", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取变量类型(私有, 需要重载)
    getVartype = function(self)
        return nil
    end,

    -- 获取对象组缓存库(私有, 需要重载)
    getLibBufferGroup = function(self)
        return nil
    end,

    -- 获取对象组管理器(私有, 需要重载)
    getMgrGroup = function(self)
        return nil
    end,

    -- 创建对象组
    -- objs : table(array) : 对象数组
    createGroup = function(self, objs)
        objs = objs or {}
        local libBufferGroup = self:getLibBufferGroup()
        if libBufferGroup then
            local groupid = libBufferGroup:NewVar(objs)
            if groupid then
                return ErrorCode.OK, groupid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 销毁/移除对象组
    -- groupid : number : 对象组ID
    destroyGroup = function(self, groupid)
        groupid = tonumber(groupid)
        local libBufferGroup = self:getLibBufferGroup()
        if libBufferGroup and groupid then
            local ok = libBufferGroup:DelVar(groupid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 创建临时对象组
    -- objs : table(array) : 对象数组
    createGroupForTemp = function(self, objs)
        objs = objs or {}
        local vartype = self:getVartype()
        if not vartype then
            return ErrorCode.FAILED
        end

        local SSVarPool = SSMgrResource and SSMgrResource:GetVarPoolIns()
        local ssvar = SSVarPool and SSVarPool:NewVar(vartype, objs)
        if ssvar then
            local groupid = ssvar:GetValue()
            return ErrorCode.OK, groupid
        end
        return ErrorCode.FAILED
    end,

    -- 添加对象到对象组
    -- objid : number : 对象ID
    -- groupid : number : 对象组ID
    addObjToGroup = function(self, objid, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local ok = mgrGroup:AddObjid(groupid, objid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 从对象组删除对象
    -- objid : number : 对象ID
    -- groupid : number : 对象组ID
    removeObjFromGroup = function(self, objid, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local ok = mgrGroup:RemoveObjid(groupid, objid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 清空对象组
    -- groupid : number : 对象组ID
    clearObjGroup = function(self, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local ok = mgrGroup:Clear(groupid)
            if ok then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取对象组中的对象数量(对象不重复统计)
    -- groupid : number : 对象组ID
    getObjNum = function(self, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local count = mgrGroup:GetCountUniqueness(groupid)
            if count then
                return ErrorCode.OK, count
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取对象编号
    -- groupid : number : 对象组ID
    -- objid : number : 对象ID
    getObjIdx = function(self, groupid, objid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local arr = mgrGroup:GetObjNos(groupid, objid)
            if arr and arr[1] then
                return ErrorCode.OK, arr[1]
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取指定编号的对象
    -- groupid : number : 对象组ID
    -- index : number : 编号
    getObjByIdx = function(self, groupid, index)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local objid = mgrGroup:GetObjidByNo(groupid, index)
            if objid then
                return ErrorCode.OK, objid
            end
        end
        return ErrorCode.FAILED
    end,

    -- 设置指定编号的对象
    -- groupid : number : 对象组ID
    -- index : number : 编号
    -- objid : number : 对象ID
    setObjByIdx = function(self, groupid, index, objid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local ret = mgrGroup:SetObjidByNo(groupid, index, objid)
            if ret then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 检测对象是否在对象组内
    -- objid : number : 对象ID
    -- groupid : number : 对象组ID
    isObjInGroup = function(self, objid, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local ret = mgrGroup:CheckObjIn(groupid, objid)
            if ret then
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 获取对象组内所有的对象(不重复)
    -- groupid : number : 对象组ID
    getAllObjs = function(self, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local objs = mgrGroup:GetAllObjsUniqueness(groupid)
            if objs then
                return ErrorCode.OK, objs
            end
        end
        return ErrorCode.FAILED
    end,
    
    -- 获取对象组内的随机对象
    -- groupid : number : 对象组ID
    randomObj = function(self, groupid)
        groupid = tonumber(groupid)
        local mgrGroup = self:getMgrGroup()
        if mgrGroup and groupid then
            local objid = mgrGroup:RandomObj(groupid)
            if objid then
                return ErrorCode.OK, objid
            end
        end
        return ErrorCode.FAILED
    end,

}, class.ServiceBase)
