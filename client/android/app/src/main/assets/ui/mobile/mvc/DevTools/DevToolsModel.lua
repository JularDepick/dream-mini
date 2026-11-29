--声明
local DevToolsModel = Class("DevToolsModel",ClassList["UIBaseModel"])

--创建
function DevToolsModel:Create(param)
	return ClassList["DevToolsModel"].new(param)
end

--初始化
function DevToolsModel:Init()
	self.data.exampleData = {}
	self.data.exampleData.titles = nil 
	self.data.exampleData.selectType = self.define.selectTypeEnum.none 
	self.data.exampleData.selectTimes = 0
	self.data.leftTabBtnIndex = 0;
	self.data.leftTabBtnInfos = {
		{name = "DevToolsTabTypeBoxBasicSettings" ,nameId = 584},
		{name = "DevToolsTabTypeBoxDevEditTrigger" ,nameId = 13001},
		{name = "DevToolsTabTypeBoxScript" ,nameId = 13002},
	}
end

--获取当前的选择类型
function DevToolsModel:GetSelectType()
	return self.data.exampleData.selectType
end

--设置当前的选择类型
function DevToolsModel:SetSelectType(selectType)
	self.data.exampleData.selectType = selectType
end

--获取当前的选择次数
function DevToolsModel:GetSelectTimes()
	return self.data.exampleData.selectTimes
end

--设置当前的选择次数
function DevToolsModel:SetSelectTimes(selectTimes)
	self.data.exampleData.selectTimes = selectTimes
end

--获取标题信息
function DevToolsModel:GetTitles()
	return self.data.exampleData.titles
end


function DevToolsModel:SetTitles(titles)
	self.data.exampleData.titles = titles
end

function DevToolsModel:GetLeftTabBtnsIndex()
	return self.data.leftTabBtnIndex
end

function DevToolsModel:SetLeftTabBtnsIndex(index)
	self.data.leftTabBtnIndex = index
end

function DevToolsModel:LeftTabBtnInfo(index)
	return self.data.leftTabBtnInfos[index]
end