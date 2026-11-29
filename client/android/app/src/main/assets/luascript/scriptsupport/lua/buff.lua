if not class then return end
return class.define('Buff', {
    
    constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 是否是插件库自定义效果
    isCustomBuff = function(self, buffid) --nowiki--
        return self.Mini.buff.isCustomBuff(buffid)
    end,

    -- buff : number or table : 效果信息(含效果ID和等级)
    -- 获取效果等级和ID
    getBuffData = function(self, buff) --nowiki--
        local typebuff = type(buff)
        if typebuff == "number" then
            local buffid = math.floor(buff / 1000)
            local bufflv = buff % 1000
            return ErrorCode.OK, buffid, bufflv
        elseif typebuff == "table" then
            local buffid = tonumber(buff.id)
            local bufflv = tonumber(buff.lvl) or 1 -- 自定义BUFF没有等级
            if buffid then
                return ErrorCode.OK, buffid, bufflv
            end
        end
        return ErrorCode.FAILED
    end,

    -- buff : number or table : 效果信息(含效果ID和等级)
    -- 获取效果配置的ID
    getBuffCfg = function(self, buff) --nowiki--
        local ret, buffid, bufflv = self:getBuffData(buff)
        if ret ~= ErrorCode.OK then
            return ret
        end

        if self:isCustomBuff(buffid) == ErrorCode.OK then
            return ErrorCode.OK, buffid
        else
            return ErrorCode.OK, (buffid * 1000 + bufflv)
        end
    end,

    -- 转换效果，从原始ID到当前ID (内部使用)
    transfomPluginOrigin2Current = function(self, buffid, bufflv) --nowiki--
        bufflv = bufflv or 1
        return TransfomPluginOrigin2Current(__modpacketid__,buffid,bufflv)
    end,
    
    -- 转换效果，从当前ID到原始ID (内部使用)
    transfomPluginCurrent2Origin = function(self, buffid, bufflv) --nowiki--
        bufflv = bufflv or 1
        return TransfomStatusCurrent2Origin(__modpacketid__,buffid,bufflv)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- bufflv : number : 效果等级
    -- customticks : number : 效果持续时间，-1表示默认配置，0表示无限
    -- return@1 : number : ErrorCode.OK 表示成功
    -- 给对象附加效果
    addBuff = function (self, objid, buffid, bufflv, customticks)
        local ok, buffid, bufflv = self:transfomPluginOrigin2Current(buffid, bufflv)
        return self.Mini.buff.addBuff(objid, buffid, bufflv, customticks)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- 给对象移除指定效果
    removeBuff = function (self, objid, buffid)
        local ok, buffid = self:transfomPluginOrigin2Current(buffid)
        return self.Mini.buff.removeBuff(objid, buffid)
    end,

    -- objid : number : 对象ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- 给对象清除所有效果
    clearAllBuff = function (self, objid)
        return self.Mini.buff.clearAllBuff(objid)
    end,

    -- objid : number : 对象ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- 为对象清除所有负面效果
    clearAllBadBuff = function (self, objid)
        return self.Mini.buff.clearAllBadBuff(objid)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示有效果
    -- 判断对象身上是否有指定效果
    hasBuff = function (self, objid, buffid ,bufflv)
        local ok,buffid, bufflv = self:transfomPluginOrigin2Current(buffid, bufflv)
        return self.Mini.buff.hasBuff(objid, buffid,bufflv)
    end,

    -- objid : number : 对象ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : number : 效果数量
    -- return@3 : number : 效果ID数组，存档对象身上效果ID的数组
    -- 获取对象身上效果列表
    getBuffList = function (self, objid)
        local ret, num, arr = self.Mini.buff.getBuffList(objid)
        if ret ~= ErrorCode.OK then
            return ret
        end

        for key, buffid in ipairs(arr) do
            local ok, buffid_origin = self:transfomPluginCurrent2Origin(buffid)
            arr[key] = buffid_origin
        end
        return ErrorCode.OK, num, arr
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : number : 数量
    -- 获取对象身上指定效果数量
    getBuffNumByBuffid = function(self, objid, buffid)
        local ok,buffid = self:transfomPluginOrigin2Current(buffid)
        return self.Mini.buff.getBuffNumByBuffid(objid, buffid)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : number : 效果索引，从1开始
    -- 获取对象身上指定效果的索引位置(索引从1开始)
    getBuffIndex = function(self, objid, buffid)
        local ok,buffid = self:transfomPluginOrigin2Current(buffid)
        return self.Mini.buff.getBuffIndex(objid, buffid)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : number : 剩余ticks，0表示永久
    -- 获取对象身上指定效果剩余时间
    getBuffLeftTick = function (self, objid, buffid) --nowiki--
        local ok,buffid = self:transfomPluginOrigin2Current(buffid)
        return self.Mini.buff.getBuffLeftTick(objid, buffid)
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : number : 剩余时间(秒)，0表示永久
    -- 获取对象身上指定效果剩余时间
    getBuffLeftTime = function (self, objid, buffid)
        local ok1,buffid = self:transfomPluginOrigin2Current(buffid)
        local ok, ticks = self:getBuffLeftTick(objid, buffid)
        if ok == ErrorCode.OK then
            local seconds = ticks / 20 -- 转换成秒
            return ok, seconds
        end
        return ok
    end,

    -- objid : number : 对象ID
    -- buffid : number : 效果ID
    -- return@1 : number : ErrorCode.OK 表示成功
    -- return@2 : string : 效果名称
    -- 获取状态效果名称
    getBuffName = function (self, objid, buffid)
        local ok,buffid = self:transfomPluginOrigin2Current(buffid)
        return self.Mini.buff.getBuffName(objid, buffid)
    end,

}, class.Base)
