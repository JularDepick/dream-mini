--声明
local DeveloperEditTriggerDetailModel = Class("DeveloperEditTriggerDetailModel",ClassList["UIBaseModel"])

--创建
function DeveloperEditTriggerDetailModel:Create(param)
	return ClassList["DeveloperEditTriggerDetailModel"].new(param)
end

--初始化
function DeveloperEditTriggerDetailModel:Init()
	--当前已被使用的选项索引
	self.data.curOptionIndex = 0
	--当前已被使用的描述文字索引
	self.data.curTextIndex = 0
	--当前的层级展开状态列表
	self.data.curOpenStateList = {}
	--当前选择的选项ID
	self.data.curSelectOptionID = 0
	--上一次挂载的选项索引
	self.data.lastOptionIndex = 0
	--当前层级的继承关系
	self.data.curUIinheritors = {}
	--Level层级选项基准ID
	self.data.optionLevelBase = 1000000
	--posIndex和paramIndex关系表 例如：中文：使|@1|朝|@2|发射|@3； 英文：Make |@1| launch |@3| towards |@2
	--{[3100013]={pos2param = {[1]=1,[2]=3,[3]=2},param2pos = {[1]=1,[2]=3,[3]=2}}
	self.data.posAndParamIndexMap = {}
end

--存储posIndex 和 paramIndex 的关系
function DeveloperEditTriggerDetailModel:SavePosAndParamIndex(factor, posIndex, paramIndex)
	local map = self.data.posAndParamIndexMap[factor]
	if not map then
		map = {
			pos2param = {},
			param2pos = {},
		}
		self.data.posAndParamIndexMap[factor] = map
	else
		if map.pos2param == nil then
			map.pos2param = {}
		end
		if map.param2pos == nil then
			map.param2pos = {}
		end
	end
	map.pos2param[posIndex] = paramIndex
	map.param2pos[paramIndex] = posIndex
end

function DeveloperEditTriggerDetailModel:GetPosIndexByParamIndex(factor, paramIndex)
	local map = self.data.posAndParamIndexMap[factor]
	if not map then
		return
	end
	if not map.param2pos then
		return
	end
	return map.param2pos[paramIndex]
end

function DeveloperEditTriggerDetailModel:GetParamIndexByPosIndex(factor, posIndex, level)
	local map = self.data.posAndParamIndexMap[factor]
	if map and map.pos2param and map.pos2param[posIndex] then
		return map.pos2param[posIndex]
	end

	local config = nil 
	if level == 1 then 
		config = ScriptSupportFunc:GetCsvConfig(factor,"TriggerItem")
	else
		config = ScriptSupportFunc:GetCsvConfig(factor,"TriggerFunction")
	end 
	local desc = config and config.Desc or ''
	local stringTable = StringSplit(desc,"|")
	if not stringTable then return end
	local paramTable = {}
	local tmpIdx = 0
	local retIdx = 0
	for i = 1,#stringTable do
		local aString = stringTable[i]
		local flag = string.sub(aString,1,1)
		if flag == "@" then 
			local paramIndex = string.sub(aString,2,#aString)
			table.insert(paramTable,tonumber(paramIndex)) 

			tmpIdx = tmpIdx + 1
			if tmpIdx == posIndex then
				retIdx = tonumber(paramIndex)
			end
			self:SavePosAndParamIndex(factor, tmpIdx, tonumber(paramIndex))
 		end 
	end
	return retIdx
end

--组织数据
function DeveloperEditTriggerDetailModel:OrganizeData()
	self.data.curOptionIndex = 0 
	self.data.curTextIndex = 0
	self.data.curOpenStateList = {}
	self.data.curSelectOptionID = 0
	self.data.lastOptionIndex = 0
	self.data.curUIinheritors = {}
	--多语言map
	self.data.langDescMap = {}
end

--设置UI层级关系
function DeveloperEditTriggerDetailModel:SetUIinheritor(sid, pid)
	self.data.curUIinheritors[sid] = pid
end

--将当前节点的子节点数据重置
function DeveloperEditTriggerDetailModel:DelChildOptionData(optionId)
	local newInheritors = {}
	for key, value in pairs(self.data.curUIinheritors) do
		if value ~= optionId then newInheritors[key] = value end
	end
	self.data.curUIinheritors = newInheritors

	local function isStillExist(frameId)
		for key, val in pairs(self.data.curUIinheritors) do
			if frameId == key then return frameId end
		end
	end

	local newOpenStates = {}
	for key, value in pairs(self.data.curOpenStateList) do
		local newKeyId = isStillExist(key)
		if newKeyId then newOpenStates[newKeyId] = value end
	end
	self.data.curOpenStateList = newOpenStates
end

function DeveloperEditTriggerDetailModel:SetLangDesc(key, lang)
	self.data.langDescMap[key] = lang;
	return self.data.langDescMap[key]
end

function DeveloperEditTriggerDetailModel:GetLangDescById(id)
	local dataIndex = self:GetIncomingParam().dataIndex
	local langkey = DeveloperGetLangKey(dataIndex, id)
	return self.data.langDescMap[langkey], langkey
end

--获取当前已被使用的控件索引
function DeveloperEditTriggerDetailModel:GetCurOptionIndex()
	return self.data.curOptionIndex
end

--设置当前已被使用的控件索引
function DeveloperEditTriggerDetailModel:SetCurOptionIndex(curOptionIndex)
	self.data.curOptionIndex = curOptionIndex
end

--获取当前已被使用的描述文字索引
function DeveloperEditTriggerDetailModel:GetCurTextIndex()
	return self.data.curTextIndex
end

--设置当前已被使用的控件索引
function DeveloperEditTriggerDetailModel:SetCurTextIndex(curTextIndex)
	self.data.curTextIndex = curTextIndex
end

--获取当前的层级展开状态列表
function DeveloperEditTriggerDetailModel:GetCurOpenStateList()
	for k,v in pairs(self.data.curOpenStateList) do 
		self:SetCurOpenState(k,v)
	end 
	--[[
	local tempTable = {}
	for k, v in pairs(self.data.curOpenStateList) do 
		tempTable[k] = v
	end
	self.data.curOpenStateList = {}
	for k, v in pairs(tempTable) do
		self:SetCurOpenState(k, v)
	end
	--]]
	
	return self.data.curOpenStateList
end

--设置当前的层级展开状态列表
function DeveloperEditTriggerDetailModel:SetCurOpenStateList(curOpenStateList)
	self.data.curOpenStateList = curOpenStateList
end

--设置当前的层级展开状态
function DeveloperEditTriggerDetailModel:SetCurOpenState(optionId,state)
	self.data.curOpenStateList[optionId] = state 
end

--获取当前的层级展开状态
function DeveloperEditTriggerDetailModel:GetCurOpenState(optionId)
	return self.data.curOpenStateList[optionId]
end

-- 获取当前层级第Idx个Option对应的ID
function DeveloperEditTriggerDetailModel:GetCurLevelOption(kLevel, posIndex)
	local baseOptions = self.data.optionLevelBase
	local curOptionId = self.data.curSelectOptionID
	
	local minKeys = kLevel * baseOptions;
	local maxKeys = (kLevel+1) * baseOptions - 1;

	local AllLevelList = {} -- 存储当前层级的所有数据
	for key, value in pairs(self.data.curUIinheritors) do
		if key>= minKeys and key < maxKeys then
			AllLevelList[#AllLevelList+1] = key
		end
	end

	local optionId = 0
	local parentId = curOptionId
	repeat
		for key, val in pairs(AllLevelList) do
			if parentId == val then 
				optionId = val; break
			end
		end
		if optionId >0 then break end
		parentId = self.data.curUIinheritors[parentId]
	until parentId==0 or not parentId

	-- 取到对应的ParentId
	if optionId > 0 then
		optionId = self.data.curUIinheritors[optionId]
	end

	-- 取到对应层的对应节点下的数据
	local CurLevelList = {}
	for key, val in pairs(self.data.curUIinheritors) do
		if val == optionId then
			CurLevelList[#CurLevelList+1] = key
		end
	end

	-- 取最后两位数进行匹配
	local result = 0;
	for key, val in pairs(CurLevelList) do
		local lastNum = math.fmod(val, 100)
		if lastNum == posIndex then
			result = val; break
		end
	end
	return result
end

-- 状态是否为正在展开状态(包括父级)
function DeveloperEditTriggerDetailModel:IsRealOpen(optionId)
	local isRealOpen = false
	repeat
		isRealOpen = self.data.curOpenStateList[optionId]
		if not isRealOpen then return false end
		optionId = self.data.curUIinheritors[optionId]
	until optionId==0 or not optionId

	return true
end

--状态是否为展开
function DeveloperEditTriggerDetailModel:IsOpenState(level,paramIndex,factor)
	local posIndex = self:GetPosIndexByParamIndex(factor, paramIndex)
	local curLevelOption = self:GetCurLevelOption(level, posIndex)
	local isRealOpen = self:IsRealOpen(curLevelOption)

	return isRealOpen;
end

--根据选项ID获取层级和索引
function DeveloperEditTriggerDetailModel:GetOptionLevelAndIndex(id)
	local temp = id

	local level = math.floor(id / self.define.optionLevelBase) 
	temp = temp - level * self.define.optionLevelBase

	local widgetIndex = math.floor(temp / self.define.optionIndexBase) 
	temp = temp - widgetIndex * self.define.optionIndexBase 

	local paramIndex = temp 

	return level,widgetIndex,paramIndex
end

--获取当前选择的选项ID
function DeveloperEditTriggerDetailModel:GetCurSelectOptionID()
	return self.data.curSelectOptionID
end

--设置当前选择的选项ID
function DeveloperEditTriggerDetailModel:SetCurSelectOptionID(curSelectOptionID)
	self.data.curSelectOptionID = curSelectOptionID
end

--获取当前数据完整性
function DeveloperEditTriggerDetailModel:GetIsComplete()
	local result = true
	local triggerCtrl = self:GetIncomingParam().triggerCtrl 
	if triggerCtrl and triggerCtrl.model then
		local data = self:GetIncomingParam().data
		result = triggerCtrl.model:IsDataComplete(data)
	end
	return result
end

--获取当前参数可用性
function DeveloperEditTriggerDetailModel:GetIsPaUseful()
	local result = true
	local triggerCtrl = self:GetIncomingParam().triggerCtrl 
	if triggerCtrl and triggerCtrl.model then
		local data = self:GetIncomingParam().data
		local params = self:GetIncomingParam().itemParams
		result = triggerCtrl.model:IsParamCanUse(data, params)
	end
	return result
end

--获取当前参数是否可用
function DeveloperEditTriggerDetailModel:IsParamCanUse(param)
	local exits = false
	local allParams = TriggerEventAllParams
	for idx = 1, #allParams do
		if param == allParams[idx] then
			exits=true; break
		end
	end
	-- 使用的非事件中的参数则不管
	if not exits then return true end
	
	local itemParams = self:GetIncomingParam().itemParams
	for idx = 1, #itemParams do
		if param == itemParams[idx] then
			return true;
		end
	end
	
	return false;
end

--根据ID寻找参数
function DeveloperEditTriggerDetailModel:FindParamByIdAndLevel(id,level)
	local id = id
	local level = level
	local curLevel = 0
	local firstLevelParam = self:GetIncomingParam().data 
	local function find(param)
		curLevel = curLevel + 1
		if curLevel < level then 
			local factor = param.factor
			for i = 1,#param.param do 
				if self:IsOpenState(curLevel,i,factor) then
					local childParam = param.param[i] 
					return find(childParam)
				end 
			end 
		else
			return param
		end 
	end 
	local param = find(firstLevelParam)
	return param 
end

--参数位置转换成参数索引  2070001 2 1 nil
function DeveloperEditTriggerDetailModel:ConvertParamPosToIndex(id,level,posIndex,param)
	local param = param or self:FindParamByIdAndLevel(id,level)
	local factor = param.factor 
	return self:GetParamIndexByPosIndex(factor, posIndex, level)
end

--寻找参数
function DeveloperEditTriggerDetailModel:FindCurParam()
	local id = self:GetCurSelectOptionID()
	local level,widgetIndex,paramIndex = self:GetOptionLevelAndIndex(id) 
	local curLevel = 0
	local firstLevelParam = self:GetIncomingParam().data 
	local function find(param)
		curLevel = curLevel + 1
		if curLevel < level then 
			local factor = param.factor
			for i = 1,#param.param do 
				if self:IsOpenState(curLevel,i,factor) then
					local childParam = param.param[i] 
					return find(childParam)
				end 
			end 
		else
			return param
		end 
	end 
	local param = find(firstLevelParam)
	paramIndex = self:ConvertParamPosToIndex(id,level,paramIndex,param)
	return param,paramIndex
end

function DeveloperEditTriggerDetailModel:GetParamType(factor, idx)
	if not factor then
		return
	end

	local config = ScriptSupportFunc:GetCsvConfig(factor,"TriggerItem")
	if not config then 
		config = ScriptSupportFunc:GetCsvConfig(factor,"TriggerFunction")
	end
	if not config then
		return
	end
	
	local aParam = config["Param" .. tostring(idx)]
	aParam = aParam and StringSplit(aParam,",")
	local aParamType = aParam and tonumber(aParam[1])
	return aParamType
end

--添加值类型参数
function DeveloperEditTriggerDetailModel:AddValueParam(value)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end
	if value ~= nil then
		param.param[index] = self:ValueWithLangFlag(param.factor, value)
	else
		local pType = self:GetParamType(param.factor, index)
		if pType == self.define.stringTypeId then --字符串
			param.param[index] = ""
		else-- if pType == 1005 then --数值
			param.param[index] = 0
		end
	end
	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--触发器多语言转换 --显示计时器窗口/聊天框/飘窗信息
local ActionFactors = {[3110009]=true, [3060005]=true, [3060006]=true, [3050025]=true, [3050027]=true}
function DeveloperEditTriggerDetailModel:ValueWithLangFlag(factor, value)
	if not factor then return value end;
	
	if ActionFactors[factor] then --factor在表里

	end

	return value;
end

--是否要显示翻译按钮
function DeveloperEditTriggerDetailModel:IsShowTranslate()
	local id = self:GetIncomingParam().data.factor
	return ActionFactors[id] ~= nil and true or false
end

--添加方法类型参数
function DeveloperEditTriggerDetailModel:AddFucParam(paramID)
	local param,index = self:FindCurParam()
	local config = ScriptSupportFunc:GetCsvConfig(paramID,"TriggerFunction")
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = self:GetIncomingParam().triggerCtrl.model:AddData(paramID,"TriggerFunction")
	param.param[index].paramtype = param.param[index] and self:GetParamType(param.factor, index)

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加枚举类型参数
function DeveloperEditTriggerDetailModel:AddEnumParam(paramID)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = {}
	param.param[index].factor = DeveloperEnumTypeID 
	param.param[index].param = paramID
	param.param[index].paramtype = self:GetParamType(param.factor, index)

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加素材库类型参数
function DeveloperEditTriggerDetailModel:AddLibraryParam(libraryParam)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = libraryParam
	param.param[index].paramtype = self:GetParamType(param.factor, index)

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加变量库类型参数
function DeveloperEditTriggerDetailModel:AddVariableParam(value)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end  
	param.param[index] = {}
	param.param[index].factor = DeveloperVariableTypeID 
	param.param[index].param = value or 0
	param.param[index].paramtype = self:GetParamType(param.factor, index)

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加OBJ类型参数
function DeveloperEditTriggerDetailModel:AddObjParam(value)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end  
	param.param[index] = {}
	param.param[index].factor = DeveloperObjTypeID 
	param.param[index].param = value or 0
	param.param[index].paramtype = self:GetParamType(param.factor, index)

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加触发器类型参数
function DeveloperEditTriggerDetailModel:AddTriggerParam(triggerParam)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = triggerParam

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加'导入脚本'类型参数
function DeveloperEditTriggerDetailModel:AddScriptParam(scriptParam)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = scriptParam

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

--添加'开发者商店商品购买'类型参数
function DeveloperEditTriggerDetailModel:AddDevGoodsBuyParam(scriptParam)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end 
	param.param[index] = scriptParam

	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end 
end

function DeveloperEditTriggerDetailModel:AddPasterParam(pParam)
	local param,index = self:FindCurParam()
	for i = 1,index - 1 do 
		if not param.param[i] then 
			param.param[i] = {}
		end 
	end  
	param.param[index] = pParam
	local triggerCtrl = self:GetIncomingParam().triggerCtrl
	if triggerCtrl then 
		triggerCtrl.model:SetItemData()
	end
	GetInst("UIManager"):GetCtrl("DeveloperEditTriggerDetail"):RefreshOptionState(self.data.curSelectOptionID,false)
end

--获取上一次挂载的选项索引
function DeveloperEditTriggerDetailModel:GetLastOptionIndex()
	return self.data.lastOptionIndex 
end

--设置上一次挂载的选项索引
function DeveloperEditTriggerDetailModel:SetLastOptionIndex(lastOptionIndex)
	self.data.lastOptionIndex = lastOptionIndex
end

