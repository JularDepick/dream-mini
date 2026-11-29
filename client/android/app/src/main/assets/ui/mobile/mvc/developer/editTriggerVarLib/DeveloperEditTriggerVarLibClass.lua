DeveloperVarLibClass = {
	--[[变量作用域范围 1全局 2私有]]
	Scope = {1,2};
	--[[ui展示类型 与 变量类型匹配关系 对应TriggerParam.csv表配置]]
	TypeDef = {
		{Type = 1002, Name = "位置", ValType = 1, Def = nil},
		{Type = 1001, Name = "区域", ValType = 1, Def = nil},
		{Type = 1005, Name = "数值", ValType = 2, Def = 0},
		{Type = 1010, Name = "字符串", ValType = 3, Def = ""},
		{Type = 1014, Name = "布尔值", ValType = 4, Def = false},
		{Type = 1018, Name = "玩家", ValType = 1, Def = nil},
		{Type = 1019, Name = "玩家组", ValType = 1, Def = nil},
		{Type = 1025, Name = "方块类型", ValType = 1, Def = GetS(15013), fun = 1},
		{Type = 1028, Name = "道具类型", ValType = 1, Def = GetS(15013), fun = 2},
		{Type = 1031, Name = "生物", ValType = 1, Def = nil},
		{Type = 1032, Name = "生物类型", ValType = 1, Def = GetS(15013), fun = 4},
		{Type = 1033, Name = "生物组", ValType = 1, Def = nil},
		{Type = 1040, Name = "计时器", ValType = 1, Def = nil},
		{Type = 1045, Name = "特效类型", ValType = 1, Def = GetS(15013), fun = 7},
	};
	--[[生成变量id scope作用域 type类型]]
	CreateVarID = function(self, scope, type) end;
	--[[解析变量id  返回 scope作用域 type类型 对应组中seat位置]]
	ParseVarType = function(self, id) end;
	--[[变量组id转换 变量id对应TriggerParam.csv表配置]]
	VarTypeToUIType = function(self, vtype) end;
	--[[获取变量库指定类型数据]]
	GetScopeTypeVar = function(self, scope, type) end;
}

function DeveloperVarLibClass:GetScopeTypeVar(scope, type) 
	if not self.UiCtrl then
		self:Init();
	end

	local info = nil;
	if scope and type and self.UiCtrl.model.data.dataList[scope] and self.UiCtrl.model.data.dataList[scope][type] then
		info = self.UiCtrl.model.data.dataList[scope][type];
	end
	return info;
end

function DeveloperVarLibClass:CheckScope(scope)
	if type(scope) == "number" then
		local scopeDef = self.Scope;
		for i=1, #scopeDef do
			if scopeDef[i] == scope then
				return true;
			end
		end
	end

	return false;
end

function DeveloperVarLibClass:CheckVarType(vtype)
	if type(vtype) == "number" then
		local typeDef = self.TypeDef;
		for i=1, #typeDef do
			if typeDef[i].Type == vtype then
				return true;
			end
		end
	end

	return false;
end

function DeveloperVarLibClass:CheckVarID(site)
	if type(site) == "number" then
		return true;
	end

	return false;
end

function DeveloperVarLibClass:CreateVarID(scope, vtype, site) 
	if scope and self:CheckScope(scope) and 
		vtype and self:CheckVarType(vtype) and
		site and self:CheckVarID(site) then
		local id = scope * 100000000 + vtype * 10000 + site;
		return id;
	else
		return nil;
	end
end;

function DeveloperVarLibClass:ParseVarType(id)
	id = tonumber(id);
	if id and id > 100000000 then
		local scope = math.modf(id / 100000000);
		local temp1 = math.fmod(id, 100000000);
		local vtype = math.modf(temp1 / 10000);
		local site = math.fmod(temp1, 10000);

		if scope and self:CheckScope(scope) and 
		vtype and self:CheckVarType(vtype) and
		site and self:CheckVarID(site) then
			return scope, vtype, site;
		else
			return nil
		end
	end
end

function DeveloperVarLibClass:VarTypeToUIType(vtype)
	local uiSeat = 0;
	for k, v in pairs(self.TypeDef) do
		uiSeat = uiSeat + 1;
		if v.Type == vtype then
			break;
		end
	end

	return uiSeat;
end
