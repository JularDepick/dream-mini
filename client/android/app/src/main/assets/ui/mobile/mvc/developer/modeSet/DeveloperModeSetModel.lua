--声明
local DeveloperModeSetModel = Class("DeveloperModeSetModel",ClassList["UIBaseModel"])

--创建
function DeveloperModeSetModel:Create(param)
	return ClassList["DeveloperModeSetModel"].new(param)
end

--初始化
function DeveloperModeSetModel:Init()
	self.data.selectTabType = 0
end
 
--获取当前的选择的页签索引
function DeveloperModeSetModel:GetTabType()
	return self.data.selectTabType
end

--设置当前的页签索引
function DeveloperModeSetModel:SetTabType(tabType)
	self.data.selectTabType = tabType
end