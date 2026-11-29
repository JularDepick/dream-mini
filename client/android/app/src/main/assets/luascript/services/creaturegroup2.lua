if not class then return end

if not class.SSObjGroup then
    loadwwwcache("services.objgroup")
end

-- 生物组
return class.define("SSCreatureGroup2", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取变量类型(私有, 需要重载)
    getVartype = function(self)
        return SSClassVar.VARTYPE.CREATUREGROUP -- 生物组变量类型
    end,

    -- 获取对象组缓存库(私有, 需要重载)
    getLibBufferGroup = function(self)
        local SSLibBufferCreatureGroup = SSMgrResource and SSMgrResource:GetBufferCreatureGroupIns()
        return SSLibBufferCreatureGroup -- 生物组缓存库
    end,

    -- 获取对象组管理器(私有, 需要重载)
    getMgrGroup = function(self)
        return SSMgrCreatureGroup -- 生物组管理器
    end,

}, class.SSObjGroup)
