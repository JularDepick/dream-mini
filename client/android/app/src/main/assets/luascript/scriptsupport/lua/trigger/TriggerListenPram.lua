if not class then return end

-- 
class.define("TriggerListenPram", {
    constructor = function(self)
    end,

    -- 添加监听信息
    AddGraphicsListenParam = function (self,objid,funcs,param)
        ListenParam:AddGraphicsListenParam(objid,funcs,param)
    end,

}, class.Base)
