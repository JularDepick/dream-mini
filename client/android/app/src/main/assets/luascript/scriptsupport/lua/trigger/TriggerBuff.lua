if not class then return end
-- 触发器，效果
class.define("TriggerBuff", {

    -- 获得状态效果
    -- objid : number : 目标ID
    -- buff : number : 效果属性配置ID(含效果ID和等级)
    -- forever : boolean : 是否永久
    -- seconds : number : 持续时间,0代表永久
    addBuff = function(self, objid, buff, forever, seconds)
        local ok, buffid, bufflvl = Buff:getBuffData(buff)
        if ok ~= ErrorCode.OK then
            return false
        end

        seconds = tonumber(seconds) or -1
        if forever then
            seconds = 0 -- 0代表永久
        elseif seconds > 0 then
            seconds = seconds * 20 -- 转换成tick
        end
        return Buff:addBuff(objid, buffid, bufflvl, seconds) == ErrorCode.OK
    end,

    -- 移除状态效果
    -- objid : number : 生物实例ID
    -- buff : number : 效果属性配置ID(含效果ID和等级)
    removeBuff = function(self, objid, buff)
        local ok, buffid, bufflvl = Buff:getBuffData(buff)
        if ok ~= ErrorCode.OK then
            return false
        end
        return Buff:removeBuff(objid, buffid) == ErrorCode.OK
    end,

    -- 状态判断
    -- objid : number : 生物实例ID
    -- buff : number : 效果属性配置ID(含效果ID和等级)
    hasBuff = function(self, objid, buff)
        local ok, buffid, bufflvl = Buff:getBuffData(buff)
        if ok ~= ErrorCode.OK then
            return false
        end
        return Buff:hasBuff(objid, buffid,bufflvl) == ErrorCode.OK
    end,
    
	-- 检测状态是否相同
    -- buff1 : number : 效果属性配置ID(含效果ID和等级)
    -- buff2 : number : 效果属性配置ID(含效果ID和等级)
    compareBuff = function(self, buff1, buff2)
        local ok, buffid1, bufflvl1 = Buff:getBuffData(buff1)
        if ok ~= ErrorCode.OK then
            return false
        end
        local ok, buffid2, bufflvl2 = Buff:getBuffData(buff2)
        if ok ~= ErrorCode.OK then
            return false
        end
        return buffid1 == buffid2 and bufflvl1 == bufflvl2
    end,

    -- 替换已有状态
    -- objid : number : 生物实例ID
    -- buffsrc : number : 效果属性配置ID(含效果ID和等级)
    -- buffdst : number : 效果属性配置ID(含效果ID和等级)
    -- forever : boolean : 是否永久
    -- seconds : number : 持续时间
    replaceBuff = function(self, objid, buffsrc, buffdst, forever, seconds)
        local ok, buffidsrc, bufflvldsrc = Buff:getBuffData(buffsrc)
        if ok ~= ErrorCode.OK then
            return false
        end
        local ok, buffiddst, bufflvldst = Buff:getBuffData(buffdst)
        if ok ~= ErrorCode.OK then
            return false
        end
        if buffidsrc == buffiddst and bufflvldsrc == bufflvldst then -- 相同效果 相同等级则不需替换
            return true
        end
        local ok = Buff:hasBuff(objid, buffidsrc,bufflvldsrc)
        if ok ~= ErrorCode.OK then --没有这个Buff 不做处理
            return false
        end

        -- 获取数量 (获取到的)
        local ok, num = Buff:getBuffNumByBuffid(objid, buffidsrc)
        if ok ~= ErrorCode.OK or num == 0 then
            return false
        end

        -- 先移除
        if Buff:removeBuff(objid, buffidsrc) ~= ErrorCode.OK then
            return false
        end

        -- 在增加
        seconds = tonumber(seconds) or -1
        if forever then
            seconds = 0 -- 0代表永久
        elseif seconds > 0 then
            seconds = seconds * 20 -- 转换成tick
        end
        for i = 1, num do -- 有多少个旧的增加多少个新的
            if Buff:addBuff(objid, buffiddst, bufflvldst, seconds) ~= ErrorCode.OK then
                return false
            end
        end
        return true
    end,

}, class.Base)
