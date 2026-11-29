--声明
local DeveloperEditTriggerVarLibModel = Class("DeveloperEditTriggerVarLibModel", ClassList["UIBaseModel"])

--创建
function DeveloperEditTriggerVarLibModel:Create(param)
	return ClassList["DeveloperEditTriggerVarLibModel"].new(param)
end

--初始化
function DeveloperEditTriggerVarLibModel:Init()
	if not self.def then self.def = {} end
	if not self.data then self.data = {} end

	self:InitDef()
	self:InitData()
end

function DeveloperEditTriggerVarLibModel:InitDef()
	self.def.datacfg = {--类型相关
		global = 1,--全局
		gmaxsize = 200,--最大

		personal = 2,--个人
		pmaxsize = 100,--最大

		cmaxsize = 20, --云变量
	}

	self.def.itemcfg = {--Item相关
		offsetX = 0,
		offsetY = 8,

		itemHeight = 47,
		sItemHeight = 71,
		nomalAngle = -90,
		checkAngle = 0,
	}
end

--初始化数据
function DeveloperEditTriggerVarLibModel:InitData()
	--[[当前选中变量库类型 对应 self.def.type]]
	self.data.curTab = self.def.datacfg.global;

	--[[ ValType显示 1-按钮, 2-number只允许数字, 3-string输入字符串, 4-bool开关--]]
	self.data.varsType = {
		{ID = 1, IsShow = true, Name = "位置", NameID = 1002, ValType = 1, Def = nil},
		{ID = 2, IsShow = true, Name = "区域", NameID = 1001, ValType = 1, Def = nil},
		{ID = 3, IsShow = true, Name = "数值", NameID = 1005, ValType = 2, Def = 0},
		{ID = 4, IsShow = true, Name = "字符串", NameID = 1010, ValType = 3, Def = ""},
		{ID = 5, IsShow = true, Name = "布尔值", NameID = 1014, ValType = 4, Def = false},
		{ID = 6, IsShow = true, Name = "玩家", NameID = 1018, ValType = 1, Def = nil},
		{ID = 7, IsShow = true, Name = "玩家组", NameID = 1019, ValType = 1, Def = nil},
		{ID = 8, IsShow = true, Name = "方块类型", NameID = 1025, ValType = 1, Def = GetS(15013), fun = 1},
		{ID = 9, IsShow = true, Name = "道具类型", NameID = 1028, ValType = 1, Def = GetS(15013), fun = 2},
		{ID = 10, IsShow = true, Name = "生物", NameID = 1031, ValType = 1, Def = nil},
		{ID = 11, IsShow = true, Name = "生物类型", NameID = 1032, ValType = 1, Def = GetS(15013), fun = 4},
		{ID = 12, IsShow = true, Name = "生物组", NameID = 1033, ValType = 1, Def = nil},
		{ID = 13, IsShow = true, Name = "计时器", NameID = 1040, ValType = 1, Def = nil},
		{ID = 14, IsShow = true, Name = "特效类型", NameID = 1045, ValType = 1, Def = GetS(15013), fun = 7},
	};

	-- 多语言设置
	for key, val in pairs(self.data.varsType) do
		local NameID = val.NameID
		local param = DefMgr:getTriggerParamDef(NameID)
		if param then val.Name = param.Desc end
	end

	--[[--变量库data
	{   --全局变量/个人变量
		[1]={[8]={{name="变量1", def=123, id=110250001}, 
						   		 {name="变量2", def=999, id=110250002}}}, 
		[2]={[1]={{name="变量1", def=123, id=210020001},}}

		[0] = {[8]=2, [50+1]=1} --存储变量数量
	}
	--]]

	--存储变量库数据
	self.newVarData = {}
end

function DeveloperEditTriggerVarLibModel:RefreshData()
end

--刷新Model参数->刷新数据
function DeveloperEditTriggerVarLibModel:ResetParam(param)
	local owid = param.owid
	local curOwid = self:getMapId()
	if owid ~= curOwid then
		self:SetIncomingParam(param)
		self:RefreshData()
	end
	self.modpaketid =  param.sstype and param.sstype.modpacketid or ""
end

--[[当前地图id]]
function DeveloperEditTriggerVarLibModel:getMapId()
	local param = self:GetIncomingParam()
	if param and param.owid then return param.owid end

	local owid = 0 --取不到ID的情况
	if ClientCurGame:isInGame() then
		owid = CurWorld:getOWID();
	else
		owid = GetOneArchiveData(SelectArchiveIndex).info.worldid;
	end
	return owid
end

function DeveloperEditTriggerVarLibModel:SaveVarLibInfo(wid)
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		SSLibVar:Save(owid)
	end
end

--增加指定类型变量到变量库
function DeveloperEditTriggerVarLibModel:AddVarToLib(scope, vtype, cvar)
	if not scope or not vtype or not cvar then return false end

	-- 创建变量
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		if not SSLibVar:NewVar(scope, vtype, cvar.id, cvar.name, cvar.def, cvar.iscloud) then
			assert(false)
		end
	end

	-- 更新存储变量库数据
	self:SaveVarLibInfo()
	return true
end

--编辑变量库指定变量:改名/改值
function DeveloperEditTriggerVarLibModel:EditVarToLib(scope, vtype, cvar, seat)
	if not scope or not vtype or not cvar then return false end

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		if not SSLibVar:CheckLibvaridValid(scope, vtype, cvar.id) then -- 校验
			assert(false)
		end
		if not SSLibVar:SetDataByCategory(cvar.id, cvar.name, cvar.def, cvar.iscloud) then
			assert(false)
		end
	end

	-- 更新存储变量库数据
	self:SaveVarLibInfo()

	return true
end

--[[从变量库删除指定类型变量]]
function DeveloperEditTriggerVarLibModel:DelVarToLib(scope, vtype, seat)
	local defInfo = self.data.varsType[vtype];
	if defInfo.ValType == 3 then --字符串
		local libvar = self:GetDataList(scope, vtype, seat)
		if libvar.id then
			if ScriptSupportReport and ScriptSupportReport.SyncLibvarDelString then
				ScriptSupportReport:SyncLibvarDelString(libvar.id)
			end
		end
	end

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		if not SSLibVar:DelVarByCategory(scope, vtype, seat) then
			return false
		end
	end

	-- 更新存储变量库数据
	self:SaveVarLibInfo()
end

--获取当前的选择类型
function DeveloperEditTriggerVarLibModel:GetCurrTabType()
	return self.data.curTab
end

--设置当前的选择类型
function DeveloperEditTriggerVarLibModel:SetCurrTabType(scope)
	self.data.curTab = scope
end

--获取当前变量库数据=>data/type/vars/varItem
function DeveloperEditTriggerVarLibModel:GetDataList(scope, vtype, seat)
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	local dataList = SSLibVar and SSLibVar:GetCategory()

	if not scope and not vtype and not seat then return dataList end

	local typeList = nil --变量类型列表
	if scope and dataList then typeList = dataList[scope] end
	if not vtype and not seat then return typeList end

	local varsList = nil --某一类型变量
	if vtype and typeList then varsList = typeList[vtype] end
	if not seat then return varsList end

	local varItem = nil --单个变量:{id,name,def}
	if seat and varsList then varItem = varsList[seat] end
	return varItem
end

-- 获取当前Scope的变量数量
function DeveloperEditTriggerVarLibModel:GetVarCount(scope)
	local totalCount = 0

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		totalCount = SSLibVar:GetVarCountByCategory(scope)
	end

	return totalCount
end

-- 获取当前变量ID
function DeveloperEditTriggerVarLibModel:GetVarIdx(scope, vtype, seat)
	scope = scope and scope or self.data.curTab

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		return SSLibVar:GetLibvaridByCategory(scope, vtype, seat)
	end
end

--生成新变量的ID
function DeveloperEditTriggerVarLibModel:GensVarIdx(scope, vtype)
	scope = scope and scope or self.data.curTab

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		return SSLibVar:CalcNewLibvarid(scope, vtype) or 0
	end
	assert(false)
	return 0
end

--判断是否还可创建变量
function DeveloperEditTriggerVarLibModel:IsCanNewVar(scope)
	local maxCount = 0 --最多可建量

	scope = scope and scope or self.data.curTab
	if scope == self.def.datacfg.global then
		maxCount = self.def.datacfg.gmaxsize
	elseif scope == self.def.datacfg.personal then
		maxCount = self.def.datacfg.pmaxsize
	end

	local varCount = self:GetVarCount(scope)
	return varCount < maxCount
end

--判断是否还可勾选创建云变量
function DeveloperEditTriggerVarLibModel:IsCanNewCloudVar(scope)
	scope = scope and scope or self.data.curTab

	local cloudCount = 0
	local maxCount = self.def.datacfg.cmaxsize
	
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		cloudCount = SSLibVar:GetCVarCountByScope(scope)
	end

	return cloudCount < maxCount;
end

function DeveloperEditTriggerVarLibModel:IsSameName(scope, vtype, name, seat)
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		return SSLibVar:CheckLibvarSameName(scope, vtype, name, seat)
	end
	return false
end

-- 获取已有变量类型
function DeveloperEditTriggerVarLibModel:GetTotalType(scope)
	local totalTypes = {}

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		local vartypes = SSLibVar:GetAvailableVartypesByCategory(scope)
		for _, vartype in ipairs(vartypes) do
			local type_obj = {}
			type_obj.typeId   = vartype
			type_obj.typeName = self:GetTypeNameByIdx(vartype)
			totalTypes[#totalTypes+1] = type_obj
		end
	end
	return totalTypes
end

-- 获取变量类型名
function DeveloperEditTriggerVarLibModel:GetTypeNameByIdx(typeIdx)
	for idx = 1, #self.data.varsType do
		local typeItem = self.data.varsType[idx]
		if typeItem.ID == typeIdx then
			return typeItem.Name
		end
	end
end

-- 通过变量ID获取变量
function DeveloperEditTriggerVarLibModel:GetDataByVarid(id)
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		return SSLibVar:GetLibvar(id)
	end
end

-- 创建新变量名编号
function DeveloperEditTriggerVarLibModel:CalcNewNameID(scope, vtype)
	if not scope or not vtype then
		return
	end

	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns(self.modpaketid)
	if SSLibVar then
		local libvarid = SSLibVar:CalcNewLibvarid(scope, vtype)
		return libvarid and SSLibVar:Libvarid2Localid(libvarid)
	end
end

function DeveloperEditTriggerVarLibModel:GetModUUID()
	return self.modpaketid
end