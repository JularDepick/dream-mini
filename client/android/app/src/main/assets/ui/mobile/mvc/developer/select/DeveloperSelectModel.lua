--声明
local DeveloperSelectModel = Class("DeveloperSelectModel",ClassList["UIBaseModel"])

--创建
function DeveloperSelectModel:Create(param)
	return ClassList["DeveloperSelectModel"].new(param)
end

--初始化
function DeveloperSelectModel:Init()
	self.data.enableState = {}
	self.data.openState = {}
	self.data.fucConfig = {}
	self.data.enumConfig = {}
	self.data.objConfig = {}
	self.data.varConfig = {}
end

--初始化选项可用状态
function DeveloperSelectModel:InitOptionEnableState()
	self.data.enableState = {}
	local useInput = self:GetIncomingParam().useInput
	local useFunction = self:GetIncomingParam().useFunction 
	local useEnum = self:GetIncomingParam().useEnum 
	local useLibrary = self:GetIncomingParam().useLibrary
	local useVariable = self:GetIncomingParam().useVariable
	local useObject = self:GetIncomingParam().useObject
	local useTrigger = self:GetIncomingParam().useTrigger
	table.insert(self.data.enableState,useInput)
	table.insert(self.data.enableState,useFunction) 
	table.insert(self.data.enableState,useEnum) 
	table.insert(self.data.enableState,useLibrary)
	table.insert(self.data.enableState,useObject)
	table.insert(self.data.enableState,useVariable)
	table.insert(self.data.enableState,useTrigger)

	table.insert(self.data.enableState,0)
	table.insert(self.data.enableState,1) --复制
	table.insert(self.data.enableState,1) --粘贴
end

--初始化选项列表展开状态
function DeveloperSelectModel:InitOptionOpenState()
	self.data.openState = {}
	table.insert(self.data.openState,false)
	table.insert(self.data.openState,false)
	table.insert(self.data.openState,false)
	table.insert(self.data.openState,false)
	table.insert(self.data.openState,true)
	table.insert(self.data.openState,false)
	table.insert(self.data.openState,false)
end

--初始化方法配置
function DeveloperSelectModel:InitFucConfig()
	self.data.fucConfig = {}
	local id = self:GetIncomingParam() and self:GetIncomingParam().id 
	local readOnly = self:GetIncomingParam() and self:GetIncomingParam().readOnly
	local blocaltrgger = self:isLocalTrggier()
	local function getfucConfig(childType)
		local childTable = {}
		local childTypeBase = childType * self.define.functionBaseID
		local startIndex = childTypeBase + 1
		local endIndex = startIndex + self.define.functionMaxCount
		for i = startIndex,endIndex do
			local triggerFunctionDef = ScriptSupportFunc:getTriggerFunctionDef(i, true)
			if not triggerFunctionDef then 
				-- break 
			else
				local returnType = triggerFunctionDef.ReturnType
				local ctrl = self:GetIncomingParam().triggerDetailCtrl
				local returnTypeTable = StringSplit(returnType,",")
				local returnId = returnTypeTable[1]
				local returnReadOnly = returnTypeTable[2]
				local localshow = returnTypeTable[3]
				if localshow == nil or (blocaltrgger == true and tonumber(localshow) ~= 0) then
					if returnId == id then
						if tonumber(returnReadOnly) == 1 then 
							if returnReadOnly == readOnly then 
								table.insert(childTable,triggerFunctionDef)
							end 
						else
							table.insert(childTable,triggerFunctionDef)
						end   
					end 
				end
			end 
		end 
		if #childTable ~= 0 then
			self.data.fucConfig[childType] = childTable
		end 
	end 
	for i = 1,self.define.fucConfigCount do
		getfucConfig(i)
	end 
end

--初始化枚举配置
function DeveloperSelectModel:InitEnumConfig()
	self.data.enumConfig = {}
	local useEnum = self:GetIncomingParam() and self:GetIncomingParam().useEnum 
	local function getEnumConfig(childType)
		local childTable = {}
		local startIndex = self.define.functionBaseID * tonumber(useEnum) + 1
		local endIndex = startIndex + self.define.functionMaxCount
		for i = startIndex,endIndex do
			local triggerEnumDef = ScriptSupportFunc:getTriggerEnumDef(i, true)
			if not triggerEnumDef then 
				-- break 
			else
				local type = triggerEnumDef.Type
				if type == useEnum then 
					table.insert(childTable,triggerEnumDef)
				end 
			end 
		end 
		if #childTable ~= 0 then
			self.data.enumConfig[childType] = childTable
		end 
	end 
	getEnumConfig(1)
end

--初始化OBJ配置
function DeveloperSelectModel:InitObjConfig()
	self.data.objConfig = {}
	-- 当前触发器是否是局部触发器
	local blocaltrgger = self:isLocalTrggier()
	-- 需要忽略的ID
	local ignorelist = StringSplit(self:GetIncomingParam() and self:GetIncomingParam().ObjFilter,",")
	if blocaltrgger and ignorelist then
		ignorelist = StringSplit(ignorelist[2],"|")
	end
	local function checkIgnore(id)
		if blocaltrgger == false or ignorelist == nil then return true end
		for i = 1, #ignorelist do
			if tonumber(ignorelist[i]) == id then
				return false
			end
		end
		return true
	end
	local useObject = self:GetIncomingParam() and self:GetIncomingParam().useObject
	local startIndex = self.define.functionBaseID * tonumber(useObject) + 1
	local endIndex = startIndex + self.define.functionMaxCount
	for i = startIndex,endIndex do
		local triggerEnumDef = ScriptSupportFunc:getTriggerEnumDef(i)
		if not triggerEnumDef then 
			-- break
		else
			local type = triggerEnumDef.Type
			if type == useObject and checkIgnore(triggerEnumDef.ID) then 
				table.insert(self.data.objConfig,triggerEnumDef)
			end 
		end 
	end
	if #self.data.objConfig == 0 then
		self.data.enableState[5] = 0
	end
end

--初始化变量配置
function DeveloperSelectModel:InitVarConfig()
	self.data.varConfig = {}
	local type = self:GetVarType()
	local useVariable = self:GetIncomingParam().useVariable
	self.data.varConfig = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):GetScopeTypeVarGrop(useVariable,type)
	if not self.data.varConfig then 
		self.data.varConfig = {}
	end 
end

--根据变量配型
function DeveloperSelectModel:GetVarType()
	local type = nil
	local paramId = tonumber(self:GetIncomingParam().id)
	if paramId ~= self.define.privateVarId then
		type = DeveloperVarLibClass:VarTypeToUIType(paramId)
	else
		local configId = tonumber(self:GetIncomingParam().configId)
		local triggerFunctionDef = ScriptSupportFunc:getTriggerFunctionDef(configId)
		if not triggerFunctionDef then
			return type
		end
		local returnType = triggerFunctionDef.ReturnType
		local returnTypeTable = StringSplit(returnType,",")
		local returnId = tonumber(returnTypeTable[1])
		type = DeveloperVarLibClass:VarTypeToUIType(returnId)
	end 
	return type 
end

--获取选项可用状态
function DeveloperSelectModel:GetOptionEnableState()
	return self.data.enableState
end

--获取选项展开状态
function DeveloperSelectModel:GetOptionOpenState()
	return self.data.openState
end

--设置选项展开状态
function DeveloperSelectModel:SetOptionOpenState(state,index)
	self.data.openState[index] = state 
end

--获取类型配置
function DeveloperSelectModel:GetFucConfig()
	return self.data.fucConfig
end

--获取枚举配置
function DeveloperSelectModel:GetEnumConfig()
	return self.data.enumConfig
end

--获取OBJ配置
function DeveloperSelectModel:GetObjConfig()
	return self.data.objConfig
end

--获取变量配置
function DeveloperSelectModel:GetVarConfig()
	return self.data.varConfig
end

--是否是局部触发器
function DeveloperSelectModel:isLocalTrggier()
	local trggername = self:GetIncomingParam().sstype.name
	return ScriptSupportCtrl:checkLocalMainType(trggername)
end