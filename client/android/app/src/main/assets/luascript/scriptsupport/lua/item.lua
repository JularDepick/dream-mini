if not class then return end
-- 道具
return class.define('Item', {
    
    constructor = function(self)
        --{{{
	    self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 获取道具名称
    getItemName = function(self, itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.item.getItemName(itemid)
    end,

    -- objid : number : actor对象ID
    --获取actor对应的道具ID，如球类等
    getItemId = function(self, objid)
        local ret, itemid = self.Mini.actor.getItemId(objid)
        if ret ~= ErrorCode.OK then
            return ret
        end

        itemid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "item", itemid)
        return ErrorCode.OK, itemid
    end,

    -- 获取掉落物数量
    getDropItemNum = function(self, objid)
        return self.Mini.actor.getDropItemNum(objid)
    end,

}, class.Actor)