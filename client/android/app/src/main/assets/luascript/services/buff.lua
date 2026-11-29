if not class then return end 
-- buff 效果
return class.define('SSBuff', {
	
    --{{{ 内部函数
    -- 获得Actor(内部函数)
	getActor = function(self, objid)
        local actor = nil

        if MCodeMgr and objid < 100 and MCodeMgr:isEduVersionOrEduRunMode() then
            return MCodeMgr:findActorByWID(objid);
        end

        if objid and objid > 0 then
            if objid < 2^32 and WorldMgr and WorldMgr.getPlayerByUin then
				actor = WorldMgr:getPlayerByUin(objid)
				if actor then
					return actor
				end
            end

            local ActorMgr = CurWorld and CurWorld:getActorMgr()
            if ActorMgr then
                if objid < 2^32 then
                    actor = ActorMgr:findPlayerByUin(objid)
                else
                    actor = ActorMgr:findMobByWID(objid)
                end
                if not actor then
                    actor = ActorMgr:findActorByWID(objid)
                end
            end
        end
		return actor
    end,
    
    -- 获取效果信息(内部函数)
    getBuffInfo = function(self, objid)
        local actor = self:getActor(objid)
        if actor and actor.getLivingAttrib then
            local index = actor:getLivingAttrib():getBuffIndex(buffid)
            if index < 0 then
                return nil
            end
    
            return actor:getLivingAttrib():getBuffInfo(index)
        end
        return nil
    end,
    --}}}
    
    -- 是否是插件库自定义效果
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示是插件库自定义BUFF
	isCustomBuff = function(self, buffid)
		buffid = tonumber(buffid)
		if buffid and DefMgr and DefMgr.isCustomStatus then
			if DefMgr:isCustomStatus(buffid) then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,
	
    -- 给对象附加效果
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- param : bufflv : number : 效果等级
    -- param : customticks : number : 效果持续时间，-1表示默认配置，0表示无限
    -- return : @1 : number : ErrorCode.OK 表示成功
	addBuff = function(self, objid, buffid, bufflv, customticks)
		bufflv = bufflv or 0
        customticks = customticks or -1
        local actor = self:getActor(objid)
		if actor then
			actor:getLivingAttrib():addBuff(buffid, bufflv, customticks);  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

    -- 给对象移除指定效果
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示成功
	removeBuff = function(self, objid, buffid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():removeBuff(buffid, false)
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

    -- 给对象清除所有效果
    -- param : objid : number : 对象ID
    -- return : @1 : number : ErrorCode.OK 表示成功
	clearAllBuff = function(self, objid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():clearBuff();  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,

    -- 为对象清除所有负面效果
    -- param : objid : number : 对象ID
    -- return : @1 : number : ErrorCode.OK 表示成功
	clearAllBadBuff = function(self, objid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			actor:getLivingAttrib():clearAllBadBuff();  
			return ErrorCode.OK; 
		end
		return ErrorCode.FAILED;
	end,	

    -- 判断对象身上是否有指定效果
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示有效果
	hasBuff = function(self, objid, buffid ,bufflv)
        local actor = self:getActor(objid)
        if actor and actor.getLivingAttrib then
            if not bufflv then bufflv = -1 end
			local rt = actor:getLivingAttrib():hasBuff(buffid,bufflv)
			if rt then
				return ErrorCode.OK; 
			end
		end
		return ErrorCode.FAILED;
	end,
	
    -- 获取对象身上效果列表
    -- param : objid : number : 对象ID
    -- return : @1 : number : ErrorCode.OK 表示成功
    -- return : @2 : number : 效果数量
    -- return : @3 : number : 效果ID数组，存档对象身上效果ID的数组
	getBuffList = function(self, objid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			local num = actor:getLivingAttrib():getBuffNum()
			local array = {}
			local arrnum = 0
			for index = 1, num do
				local buffinfo = actor:getLivingAttrib():getBuffInfo(index-1)
				if buffinfo then
					arrnum = arrnum + 1
					array[arrnum] = buffinfo.buffid
				end
			end
			return ErrorCode.OK, arrnum, array
		end
		return ErrorCode.FAILED
	end,	

    -- 获取对象身上指定效果数量
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示成功
    -- return : @2 : number : 数量
	getBuffNumByBuffid = function(self, objid, buffid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			local num = actor:getLivingAttrib():getBuffNumById(buffid)
			return ErrorCode.OK, num
		end
		return ErrorCode.FAILED
	end,

    -- 获取对象身上指定效果的索引位置(索引从1开始)
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示成功
    -- return : @2 : number : 效果索引，从1开始
	getBuffIndex = function(self, objid, buffid)
        local actor = self:getActor(objid)
		if actor and actor.getLivingAttrib then
			local index = actor:getLivingAttrib():getBuffIndex(buffid)
			index = index < 0 and index or index + 1
			return ErrorCode.OK, index
		end
		return ErrorCode.FAILED
	end,

    -- 获取对象身上指定效果剩余时间
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示成功
    -- return : @2 : number : 剩余时间，0表示永久
    getBuffLeftTick = function(self, objid, buffid)
        local buffinfo = self:getBuffInfo(objid, buffid)
        if buffinfo then
            return ErrorCode.OK, buffinfo.ticks
        end
        return ErrorCode.FAILED
	end,

    -- 获取状态效果名称
    -- param : objid : number : 对象ID
    -- param : buffid : number : 效果ID
    -- return : @1 : number : ErrorCode.OK 表示成功
    -- return : @2 : string : 效果名称
    getBuffName = function(self, objid, buffid)
        local buffinfo = self:getBuffInfo(objid, buffid)
        if buffinfo then
            local buffname = buffinfo.def.Name
            return ErrorCode.OK, buffname
        end
        return ErrorCode.FAILED
	end,

}, class.ServiceBase)
