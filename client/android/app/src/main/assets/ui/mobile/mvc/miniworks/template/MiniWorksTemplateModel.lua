--声明
local MiniWorksTemplateModel = Class("MiniWorksTemplateModel",ClassList["UIBaseModel"])

--创建
function MiniWorksTemplateModel:Create(param)
	return ClassList["MiniWorksTemplateModel"].new(param)
end

--初始化
function MiniWorksTemplateModel:Init()
	self.data.CurLable = 1;
	self.data.CurOrder = 1;

	self.data.MapTemplateList = {};
end