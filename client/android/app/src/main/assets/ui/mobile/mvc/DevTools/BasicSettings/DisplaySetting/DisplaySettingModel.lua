--声明
local DisplaySettingModel = Class("DisplaySettingModel",ClassList["UIBaseModel"])

--创建
function DisplaySettingModel:Create(param)
	return ClassList["DisplaySettingModel"].new(param)
end

--初始化
function DisplaySettingModel:Init(param)
	self.data = {}
	self.define = param.define
end
