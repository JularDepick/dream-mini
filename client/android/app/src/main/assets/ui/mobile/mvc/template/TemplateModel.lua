--声明
local TemplateModel = Class("TemplateModel",ClassList["UIBaseModel"])

--创建
function TemplateModel:Create(param)
	return ClassList["TemplateModel"].new(param)
end

--初始化
function TemplateModel:Init()
	self.data.exampleData = {}
	self.data.exampleData.titles = nil 
	self.data.exampleData.selectType = self.define.selectTypeEnum.none 
	self.data.exampleData.selectTimes = 0
end

--获取当前的选择类型
function TemplateModel:GetSelectType()
	return self.data.exampleData.selectType
end

--设置当前的选择类型
function TemplateModel:SetSelectType(selectType)
	self.data.exampleData.selectType = selectType
end

--获取当前的选择次数
function TemplateModel:GetSelectTimes()
	return self.data.exampleData.selectTimes
end

--设置当前的选择次数
function TemplateModel:SetSelectTimes(selectTimes)
	self.data.exampleData.selectTimes = selectTimes
end

--获取标题信息
function TemplateModel:GetTitles()
	return self.data.exampleData.titles
end

--设置标题信息
function TemplateModel:SetTitles(titles)
	self.data.exampleData.titles = titles
end