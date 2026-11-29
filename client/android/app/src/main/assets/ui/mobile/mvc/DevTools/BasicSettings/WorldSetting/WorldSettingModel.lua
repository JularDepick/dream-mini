--声明
local WorldSettingModel = Class("WorldSettingModel",ClassList["UIBaseModel"])

--创建
function WorldSettingModel:Create(param)
	return ClassList["WorldSettingModel"].new(param)
end

--初始化
function WorldSettingModel:Init(param)
	self.data = {}
	self.define = param.define
end
