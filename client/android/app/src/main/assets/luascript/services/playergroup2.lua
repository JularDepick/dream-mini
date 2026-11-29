if not class then return end

if not class.SSObjGroup then
    loadwwwcache("services.objgroup")
end

-- 玩家组
return class.define("SSPlayerGroup2", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取变量类型(私有, 需要重载)
    getVartype = function(self)
        return SSClassVar.VARTYPE.PLAYERGROUP -- 变量类型
    end,

    -- 获取对象组缓存库(私有, 需要重载)
    getLibBufferGroup = function(self)
        local SSLibBufferPlayerGroup = SSMgrResource and SSMgrResource:GetBufferPlayerGroupIns()
        return SSLibBufferPlayerGroup -- 对象组缓存库
    end,

    -- 获取对象组管理器(私有, 需要重载)
    getMgrGroup = function(self)
        return SSMgrPlayerGroup -- 对象组管理器
    end,

}, class.SSObjGroup)
