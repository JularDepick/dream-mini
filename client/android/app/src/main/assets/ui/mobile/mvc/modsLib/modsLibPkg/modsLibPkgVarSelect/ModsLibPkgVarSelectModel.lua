--声明
local ModsLibPkgVarSelectModel = Class("ModsLibPkgVarSelectModel",ClassList["UIBaseModel"])

--创建
function ModsLibPkgVarSelectModel:Create(param)
	return ClassList["ModsLibPkgVarSelectModel"].new(param)
end

--初始化
function ModsLibPkgVarSelectModel:Init()
	self.data.tabIndex = 1;
	self.data.dataList = {};	--变量数据列表
	self.data.dataTypeList = {};

	self.data.foldList = {};	--true:展开 false:折叠
	--[[
		foldList = {
			{	--全局
				true, true, false,
			},
			{	--私有
				false, true,
			}
		};
	]]

	self.data.tickList = {};	--state: 1: 未勾选 2:已勾选 3:默认已勾选, 无法取消
	--[[
		tickList = {
			{	--全局
				{
					{ --位置
						true, true, false, true,
					},
					{ --字符串
						false, true,
					}
				}
			},
			{	--私有

			}
		};
	]]
end

function ModsLibPkgVarSelectModel:OrganizeDataList()
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns()
	local dataList = SSLibVar and SSLibVar:GetCategory()
	self.data.dataList = dataList;

	self.data.dataTypeList = SSLibVar and SSLibVar._vartype_2_cfg_;
end

function ModsLibPkgVarSelectModel:SetDataList(dataList)
	self.data.dataList = dataList;
end

function ModsLibPkgVarSelectModel:SetDataTypeList(dataTypeList)
	self.data.dataTypeList = dataTypeList;
end

function ModsLibPkgVarSelectModel:GetCurDataList()
	local Type = self:GetCurGroupType();
	local dataList = self.data.dataList[Type];

	return dataList;
end

function ModsLibPkgVarSelectModel:GetDataTypeList()
	return self.data.dataTypeList;
end

function ModsLibPkgVarSelectModel:GetCurGroupType()
	local Type = self.data.tabIndex == 2 and self.define.TypeDef.LOCAL or self.define.TypeDef.GLOBAL;
	return Type;
end

function ModsLibPkgVarSelectModel:Index2VarType(index)
	local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns();
	local count = 1;

	if SSLibVar then
		for nType, v in pairs(SSLibVar.CFGTOVARTYPE) do
			if nType and v then
				if count == index then
					return v;
				end
			end			
		end
	end

	return 0;
end

function ModsLibPkgVarSelectModel:SetCurTabIndex(tabIndex)
	self.data.tabIndex = tabIndex;
end

function ModsLibPkgVarSelectModel:GetCurTabIndex()
	return self.data.tabIndex;
end

----------------------------------折叠状态----------------------------------
function ModsLibPkgVarSelectModel:InitFoldState()
	for nGroup , v in pairs(self.data.dataList) do
		if self.data.foldList[nGroup] == nil then
			self.data.foldList[nGroup] = {};
		end

		local index = 1;
		local dataList = self.data.dataList[nGroup];

		for nType, data in pairs(dataList) do
			if self.data.foldList[nGroup][index] == nil then
				self.data.foldList[nGroup][index] = true;
			end

			index = index + 1;
		end
	end
end

function ModsLibPkgVarSelectModel:ChangeFoldState(index)
	local Type = self:GetCurGroupType();
	self.data.foldList[Type][index] = not self.data.foldList[Type][index];
end

function ModsLibPkgVarSelectModel:GetFoldList()
	local Type = self:GetCurGroupType();
	return self.data.foldList[Type];
end

----------------------------------勾选状态----------------------------------
function ModsLibPkgVarSelectModel:InitTickList(varList)
	local dataList = self.data.dataList;

	for nGroup = 1, #self.data.dataList do
		self.data.tickList[nGroup] = {};

		for i = 1, 20 do
			self.data.tickList[nGroup][i] = {};
	
			for j = 1, 50 do
				--if self.data.tickList[i][j] == nil then
					self.data.tickList[nGroup][i][j] = self.define.TickState.Disable;
				--end
	
				local nType = self:Index2VarType(i);
				if nType > 0 then
					if self.data.dataList[nGroup] and self.data.dataList[nGroup][nType] and self.data.dataList[nGroup][nType][j] and self.data.dataList[nGroup][nType][j].default then
						--标记的参数默认勾选, 且无法取消
						self.data.tickList[nGroup][i][j] = self.define.TickState.Default;
					end
				end
			end
		end
	end
end

function ModsLibPkgVarSelectModel:ChangeTickState(typeIndex, itemIndex)
	local Type = self:GetCurGroupType();
	if self.data.tickList[Type][typeIndex][itemIndex] == self.define.TickState.Disable then
		self.data.tickList[Type][typeIndex][itemIndex] = self.define.TickState.Enable;
	elseif self.data.tickList[Type][typeIndex][itemIndex] == self.define.TickState.Enable then
		self.data.tickList[Type][typeIndex][itemIndex] = self.define.TickState.Disable;
	end
end

function ModsLibPkgVarSelectModel:GetTickList()
	local Type = self:GetCurGroupType();
	return self.data.tickList[Type];
end

--组织结果数据
function ModsLibPkgVarSelectModel:OrganizeResult()
	local resultDataList = {};
	local TypeIndex = 1;

	if self.data.dataList then
		for nGroup, dataList in pairs(self.data.dataList) do
			resultDataList[nGroup] = {};
		end
	end
end
