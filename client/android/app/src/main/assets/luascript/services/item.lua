if not class then return end
-- 背包接口
return class.define('Item', {
    
    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取道具名称
    getItemName = function(self, itemid)
        itemid = tonumber(itemid)
        if not itemid then
            return ErrorCode.FAILED
        end

        local itemdef = DefMgr:getItemDef(itemid)
        if itemdef then
            return ErrorCode.OK, itemdef.Name
        end
        return ErrorCode.FAILED
    end,

    -- 
    
}, class.ServiceBase)
