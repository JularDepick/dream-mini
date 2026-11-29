
-- 获取地图作者UIN
local function GetRealOwnerUin()
	if not CurWorld or not AccountManager then
		return nil
	end

	local realowneruin

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local owid = CurWorld:getOWID();
		local desc = AccountManager:findWorldDesc(owid)
		if desc then
			realowneruin = desc.realowneruin
		end
	else
		-- 客机
	end
	return realowneruin
end

-- 定义开发者游戏端功能函数，为开发者游戏端功能函数提供便利
_G.ScriptSupportFunc = {

	-- csv限制类型(按照位与)
	CSVLIMIT = {
		DEVELOPER = {2^0, 'checkIsDeveloper'}, -- 开发者
		CHANNEL999 = {2^1, 'checkIsChannel999'}, -- 渠道999
	},
	-- csv配置获取(各表格)
	CSVCONFIG = {
		TriggerItem = function(id) return ScriptSupportFunc:getTriggerItemDef(id) end,
		TriggerParam = function(id) return DefMgr:getTriggerParamDef(id) end,
		TriggerFunction = function(id) return ScriptSupportFunc:getTriggerFunctionDef(id) end,
		TriggerEnum = function(id) return ScriptSupportFunc:getTriggerEnumDef(id) end,
		itemdef = function(id,param)
			local def = nil
			if  ModEditorMgr and param and param.IsGetModDef then
				def = ModEditorMgr:getItemDefById(id)
			end
			if def == nil then
				def = DefMgr:getItemDef(id)
			end
			return def 
		end,
		monster = function(id,param)
			local def = nil
			if  ModEditorMgr and param and param.IsGetModDef then
				def = ModEditorMgr:getMonsterDefById(id)
			end
			if def == nil then
				def = DefMgr:getMonsterDef(id)
			end
			return def
		end,
		buffdef = function(id,param)
			local def = nil
			if  ModEditorMgr and param and param.IsGetModDef then
				def = ModEditorMgr:getStatusDefById(id)
			end

			if  ModMgr and param and param.findinall then -- 状态在全部插件中查找
				def = ModMgr:tryGetStatusDefEx(id)
			end

			if def == nil then
				if UseNewModsLib then 
					def = DefMgr:getStatusDef(id)
				else
					def = DefMgr:getBuffDef(id)
				end
			end
			return def
		
		end, -- 效果改版使用新接口
		triggeract = function(id)
			local def = DefMgr:getTriggerActDef(id)
			def.Name = def and GetS(def.stringID)
			return def
		end,
		particledef = function(id) return DefMgr:getParticleDef(id) end,
		sounddef = function(id) return DefMgr:getSoundDef(id) end,
	},


	-- 检测限制
	checkCsvLimit = function(self, limitVal)
		if not limitVal or limitVal == 0 then
			return true
		end

		for _, val in pairs(self.CSVLIMIT) do
			if LuaInterface and LuaInterface:band(limitVal, val[1]) ~= 0 then
				local f = self[val[2]]
				if f(self) then
					return true
				end
			end
		end

		-- debug 模式不限制
		if LuaInterface and LuaInterface:isdebug() then
			return false -- true
		else
			return false
		end
	end,

	-- 检测是否是开发者(认证过)
	checkIsDeveloper = function(self)
		-- 预加载
		if loadDeveloperInfo then
			return g_DeveloperInfo and true or false
		end
		
		local isDeveloper = AccountManager and AccountManager:dev_developer_info(AccountManager:getUin()) or ErrorCode.FAILED
		return isDeveloper == ErrorCode.OK
	end,

	-- 检测是否是渠道999
	checkIsChannel999 = function(self)
		local apiid = LuaInterface and LuaInterface.getApiId and LuaInterface:getApiId() or 0
		return apiid == 999
	end,

	-- 封装 triggeritem.csv 读取函数
	getTriggerItemDef = function(self, factor, limit)
		local config = factor and DefMgr and DefMgr:getTriggerItemDef(factor)
		if (not limit) or (config and self:checkCsvLimit(config.Display)) then
			return config
		end
	end,

	-- 封装 triggerfunction.csv 读取函数
	getTriggerFunctionDef = function(self, factor, limit)
		local config = factor and DefMgr and DefMgr:getTriggerFunctionDef(factor)
		if (not limit) or (config and self:checkCsvLimit(config.Display)) then
			return config
		end
	end,

	-- 封装 triggerenum.csv 读取函数
	getTriggerEnumDef = function(self, factor, limit)
		local config = factor and DefMgr and DefMgr:getTriggerEnumDef(factor)
		if (not limit) or (config and self:checkCsvLimit(config.Display)) then
			return config
		end
	end,

	--根据唯一ID获取配置
	GetCsvConfig = function(self, id, configName,param)
		-- 部分ID需要转换成实际表格ID
		if configName == "buffdef" then
			id = self:Buff2Csvid(id)
		end

		local id = tonumber(id) or 0
		local func = self.CSVCONFIG[configName]
		if func then
			return func(id,param)
		end
	end,

	-- 效果转换成表格ID
	-- param : buff : table or number : 效果数据table->{id=number, lvl=number} or number->id*1000+lvl
	Buff2Csvid = function(self, buff)
		local typebuff = type(buff)
		if typebuff == "table" then
			if DefMgr and DefMgr.isCustomStatus and DefMgr:isCustomStatus(buff.id) then
				return buff.id 
			else
				return buff.id * 1000 + buff.lvl
			end
		elseif typebuff == "number" then
			local buffid = math.floor(buff / 1000)
			if DefMgr and DefMgr.isCustomStatus and DefMgr:isCustomStatus(buffid) then
				return buffid
			else
				return buff
			end
		end
	end,

    -- 本地播放广告
	-- adname : string : 广告名称
    -- callbackevent : table : 回调事件信息
        -- name : string : 事件名称
        -- params : table : 事件参数
	playAdvertisingForSelf = function(self, adname, callbackevent)
		local eventname = callbackevent and callbackevent.name
		local eventparams = callbackevent and callbackevent.params

		-- 回调闭包
		local function make_callback(eventname, eventparams, ret)
			if type(eventname) ~= 'string' then
				return --function() end
			end

			local newparams = eventparams and copy_table(eventparams) or {}
			newparams.EventADName = adname
			newparams.EventExeResult = ret

            local tdata = {
                name = eventname,
                params = newparams,
            }

            return function()
                -- 上报回主机
				ScriptSupportTask:reportTaskToHost(SSTASKID.HOST_TRIGGEREVENT, tdata)
			end
		end

		-- 回调
		local funcsuccess = make_callback(eventname, eventparams, true)
		local funcfailed = make_callback(eventname, eventparams, false) -- 失败回调

		-- 播放广告
		if TriggerToPlayADPush then
			if TriggerToPlayADPush(adname, funcsuccess, funcfailed) then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,

    -- 本地播放广告
	-- adname : string : 广告名称
    -- taskname : string : 任务名
	playAdvertisingTaskForSelf = function(self, adname, taskname)
		-- 回调闭包
		local function make_callback(taskname, ret)
            local tdata = { taskname, ret, } -- 数组，为任务回调提供参数
            return function()
                -- 上报回主机
				ScriptSupportTask:reportTaskToHost(SSTASKID.HOST_RECEIVETASK, tdata)
			end
		end

		-- 回调
		local funcsuccess = make_callback(taskname, true)
		local funcfailed = make_callback(taskname, false) -- 失败回调

		-- 播放广告
		if TriggerToPlayADPush then
			if TriggerToPlayADPush(adname, funcsuccess, funcfailed) then
				return ErrorCode.OK
			end
		end
		return ErrorCode.FAILED
	end,

	-- 检测原始地图作者是否是开发者认证账号(主机有效)
	checkRealOwnerIsDeveloper = function(self)
		local realowneruin = GetRealOwnerUin()
		if not realowneruin then
			return false
		end

		local isDeveloper = AccountManager and AccountManager.dev_developer_info and AccountManager:dev_developer_info(realowneruin) or ErrorCode.FAILED
		return isDeveloper == ErrorCode.OK
	end,

	-- 检测原始地图作者是否是开发者认证账号(主机有效)(回调方式)
	checkRealOwnerIsDeveloperCallback = function(self, funcCallback, ...)
		if not funcCallback then
			return
		end

		threadpool:work(function(...)
			local realowneruin = GetRealOwnerUin()
			if not realowneruin then
				return
			end

			local isDeveloper = AccountManager and AccountManager.dev_developer_info and AccountManager:dev_developer_info(realowneruin) or ErrorCode.FAILED
			if isDeveloper == ErrorCode.OK or  ClientMgr:isPureServer() == true then
				funcCallback(...)
			else
				--MessageBox(4, "") -- 提示不是开发者
			end
		end, ...)
	end,

	-- 比较两个数据是否相等
	DataCompare = function(self, val1, val2)
		local typeval = type(val1)
		if typeval ~= type(val2) then
			return false
		end

		if typeval ~= "table" then
			return val1 == val2
		end

		local keycount = 0
		for k, v in pairs(val1) do
			if not self:DataCompare(v, val2[k]) then
				return false
			end
			keycount = keycount + 1
		end
		for k, v in pairs(val2) do
			keycount = keycount - 1
		end
		return keycount == 0
	end,

	-- 比较两个table相等，排除key
	-- param : val1 : ? : 数据1
	-- param : val2 : ? : 数据2
	-- param : excludeLocal : table : 需要排除的key {key1=true, key2=true, ...}
	-- param : ecludeGlobal : table : 需要排除的key {key1=true, key2=true, ...}
	DataCompareExclude = function(self, val1, val2, excludeLocal, ecludeGlobal)
		local typeval = type(val1)
		if typeval ~= type(val2) then
			return false
		end

		if typeval ~= "table" then
			return val1 == val2
		end
		
		excludeLocal = excludeLocal or {}
		ecludeGlobal = ecludeGlobal or {}

		local keycount = 0
		for k, v in pairs(val1) do
			if not excludeLocal[k] and not ecludeGlobal[k] then -- 跳过排除的key
				if not self:DataCompareExclude(v, val2[k], {}, ecludeGlobal) then
					return false
				end
				keycount = keycount + 1
			end
		end
		for k, v in pairs(val2) do
			if not excludeLocal[k] and not ecludeGlobal[k]  then -- 跳过排除的key
				keycount = keycount - 1
			end
		end
		return keycount == 0
	end,


	--获取model的名字
	GetModelName = function(self, modStr)
		local tab = utils.split(modStr,"_") --key1: custom key2 :modelfilename
		if tab and next(tab) then
			local pre = tab[1]
			local id = tab[2]
			if pre == "mob" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getMonsterDef(id)
				return def and def.Name or ""
			elseif pre == "role" then
				id = tonumber(id) --这里存的是Model字段
				local def = DefMgr:getRoleDef(id, 0) --获取天赋等级1的
				return def and def.Name or ""
			elseif pre == "skin" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getRoleSkinDef(id)
				return def and def.Name or ""
			elseif pre == "avator" then
				id = tonumber(id) --这里存的是 id
				local avatorPlugins = AvatarGetPlugins();
				if avatorPlugins then
					for i = 1, #avatorPlugins do
						local def = avatorPlugins[i]
						if def and def.id == id then
							return def.name
						end
					end
				end
			elseif pre == "item" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getItemDef(id)
				return def and def.Name or ""
			elseif pre == "importmodel" then
				--id是 modelfilename
				--RES_MODEL_CLASS MAP_MODEL_CLASS
				local model = ImportCustomModelMgr:findImportCustomModel(MAP_MODEL_CLASS,id)
				if model then
					return model:getName()
				else
					model = ImportCustomModelMgr:findImportCustomModel(RES_MODEL_CLASS,id)
					if model then
						return model:getName()
					end
				end
			elseif pre == "fullycustom" then
				local model = FullyCustomModelMgr:findFullyCustomModel(MAP_MODEL_CLASS,id,true)
				if model then
					return model:getName()
				else
					model = FullyCustomModelMgr:findFullyCustomModel(RES_MODEL_CLASS,id)
					if model then
						return model:getName()
					end
				end
			elseif pre == "custom" then
				local modelData = CustomModelMgr:findCustomActorModelData(MAP_MODEL_CLASS,id)
				if modelData then
					return modelData.modelname
				else
					modelData = CustomModelMgr:findCustomActorModelData(RES_MODEL_CLASS,id)
					if modelData then
						return modelData.modelname
					end
				end
			end
		end
		return ""
	end,

	--获取model的名字
	IsModelDataComplete = function(self, modStr)
		local tab = utils.split(modStr,"_") --key1: custom key2 :modelfilename
		if tab and next(tab) then
			local pre = tab[1]
			local id = tab[2]
			if pre == "mob" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getMonsterDef(id)
				return def ~= nil
			elseif pre == "role" then
				id = tonumber(id) --这里存的是Model字段
				local def = DefMgr:getRoleDef(id, 0) --获取天赋等级1的
				return def ~= nil
			elseif pre == "skin" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getRoleSkinDef(id)
				return def ~= nil
			elseif pre == "avator" then
				id = tonumber(id) --这里存的是 id
				if avatorPlugins then
					for i = 1, #avatorPlugins do
						local def = avatorPlugins[i]
						if def and def.id == id then
							return true
						end
					end
				end
				return false
			elseif pre == "item" then
				id = tonumber(id) --这里存的是 ID
				local def = DefMgr:getItemDef(id)
				return def ~= nil
			elseif pre == "importmodel" then
				--id是 modelfilename
				--RES_MODEL_CLASS MAP_MODEL_CLASS
				local model = ImportCustomModelMgr:findImportCustomModel(MAP_MODEL_CLASS,id)
				if model then
					return true
				else
					model = ImportCustomModelMgr:findImportCustomModel(RES_MODEL_CLASS,id)
					if model then
						return true
					end
				end
			elseif pre == "fullycustom" then
				local model = FullyCustomModelMgr:findFullyCustomModel(MAP_MODEL_CLASS,id,true)
				if model then
					return true
				else
					model = FullyCustomModelMgr:findFullyCustomModel(RES_MODEL_CLASS,id)
					if model then
						return true
					end
				end
			elseif pre == "custom" then
				local modelData = CustomModelMgr:findCustomActorModelData(MAP_MODEL_CLASS,id)
				if modelData then
					return true
				else
					modelData = CustomModelMgr:findCustomActorModelData(RES_MODEL_CLASS,id)
					if modelData then
						return true
					end
				end
			end
		end
		return false
	end,
}
