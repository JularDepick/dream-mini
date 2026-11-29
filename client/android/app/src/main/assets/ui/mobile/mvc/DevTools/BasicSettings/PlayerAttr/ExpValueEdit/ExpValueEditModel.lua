--声明
local ExpValueEditModel = Class("ExpValueEditModel",ClassList["UIBaseModel"])

--创建
function ExpValueEditModel:Create(param)
	return ClassList["ExpValueEditModel"].new(param)
end

--初始化
function ExpValueEditModel:Init()
	--等级数据
	--[[--示例
		self.data.levelList = {
			{value = 1000, },	--1级
			{value = 1100, },	--2级
		}	
	]]
	self.data.levelList = {};
	-- self.data.TestDatabase = self:CreateFastSetData();

	self.CurCurveIndex = 0;
end

--重置
function ExpValueEditModel:Reset()
	
end

--测试:加载数据
local m_TestDataType = 1
function ExpValueEditModel:LoadLevelListData()
	-- local testdata = self:TestGetData();
	local testdata = self:CreateFastSetData(m_TestDataType, 1, 50, 10, 1000);
	if m_TestDataType == 1 then
		m_TestDataType = 2;
	else
		m_TestDataType = 1;
	end

	self.data.levelList = self:CopyData(testdata);
end

function ExpValueEditModel:GetLevelListData()
	return self.data.levelList;
end

function ExpValueEditModel:SetLevelListData(levelList)
	self.data.levelList = self:CopyData(levelList);
end

function ExpValueEditModel:InitLevelValueByIndex(index, value)
	self.data.levelList[index] = {};
	self:SetLevelValueByIndex(index, value);
end

function ExpValueEditModel:SetLevelValueByIndex(index, value)
	self.data.levelList[index].value = math.floor(value);
end

--当前选择的成长曲线
function ExpValueEditModel:SetCurveIndex(index)
	self.CurCurveIndex = index;
end

function ExpValueEditModel:GetCurveIndex()
	return self.CurCurveIndex;
end

--------------------------------------------------------------------------------------------------------
--测试, 模拟数据保存
function ExpValueEditModel:TestSaveData()
	self.data.TestDatabase = self:CopyData(self.data.levelList);
end

function ExpValueEditModel:TestGetData()
	return self.data.TestDatabase;
end

--快速设定数据
function ExpValueEditModel:CreateFastSetData(fastsetType, nLevel1, nLevel2, nExp1, nExp2)
	local levelList = {};
	
	if fastsetType == 1 then
		levelList = self:FastSetData1(nLevel1, nLevel2, nExp1, nExp2);
	elseif fastsetType == 2 then
		levelList = self:FastSetData2(nLevel1, nLevel2, nExp1, nExp2);
	elseif fastsetType == 3 then
		levelList = self:FastSetData3(nLevel1, nLevel2, nExp1, nExp2);
	end

	local index = 1
	for i = nLevel1, nLevel2 do
		self.data.levelList[i].value = levelList[index].value;
		index = index + 1;
	end

	return levelList;
end

--快速设置:方案1
function ExpValueEditModel:FastSetData1(nLevel1, nLevel2, nExp1, nExp2)
	--公式: y(exp) = a * x(level) + b
	local ExpData = self:GetInitalExpData();

	if nLevel2 > nLevel1 then
		local a = (nExp1 - nExp2) / (nLevel1 - nLevel2);
		local b = nExp1 - a * nLevel1;
		local index = 1;

		for i = nLevel1, nLevel2 do
			local exp = a * i + b;

			ExpData[index] = {};
			ExpData[index].value = math.floor(exp + 0.5);
			index = index + 1;
		end
	end

	return ExpData;
end

--快速设置:方案2
function ExpValueEditModel:FastSetData2(nLevel1, nLevel2, nExp1, nExp2)
	--公式: y = a * (x * x * x) + b
	local ExpData = self:GetInitalExpData();

	if nLevel2 > nLevel1 then
		local a = (nExp1 - nExp2) / (nLevel1 * nLevel1 * nLevel1 - nLevel2 * nLevel2 * nLevel2);
		local b = nExp1 - a * (nLevel1 * nLevel1 * nLevel1);
		local index = 1;

		for i = nLevel1, nLevel2 do
			local exp = a * (i * i * i) + b;

			ExpData[index] = {};
			ExpData[index].value = math.floor(exp + 0.5);
			index = index + 1;
		end
	end

	return ExpData;
end

--快速设置:方案3
function ExpValueEditModel:FastSetData3(nLevel1, nLevel2, nExp1, nExp2)
	--公式: y = a * x ^0.3 + b
	local c = 0.3;
	local ExpData = self:GetInitalExpData();

	if nLevel2 > nLevel1 then
		local a = (nExp1 - nExp2) / (nLevel1 ^ c - nLevel2 ^ c);
		local b = nExp1 - a * (nLevel1 ^ c);
		local index = 1;

		for i = nLevel1, nLevel2 do
			local exp = a * (i ^ c) + b;
			ExpData[index] = {};
			ExpData[index].value = math.floor(exp + 0.5);
			index = index + 1;
		end
	end

	return ExpData;
end

function ExpValueEditModel:CopyData(src)
	local dest = {};

	if src then
		for i = 1, #src do
			dest[i] = {};
			dest[i].value = src[i].value;
		end
	end

	return dest;
end

function ExpValueEditModel:GetInitalExpData()
	local ExpData = {};

	for i = 1, 50 do
		ExpData[i] = {};
		ExpData[i].value = 100;		
	end

	return ExpData;
end
