if not class then return end 
return class.define('ObjectLib', {

    constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
    
    -- 获取区域数据
    getAreaData = function(self, uuid)
        return self.Mini.objlib.getAreaData(uuid, __modpacketid__)
    end,

    -- 获取位置数据
    getPositionData = function(self, uuid)
        return self.Mini.objlib.getPositionData(uuid, __modpacketid__)
    end,
    
    -- 获取生物数据
    getLivingData = function(self, uuid)
        return self.Mini.objlib.getLivingData(uuid, __modpacketid__)
    end,

}, class.Base)
