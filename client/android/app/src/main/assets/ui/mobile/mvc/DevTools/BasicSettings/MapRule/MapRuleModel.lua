--声明
local MapRuleModel = Class("MapRuleModel",ClassList["UIBaseModel"])

--创建
function MapRuleModel:Create(param)
	return ClassList["MapRuleModel"].new(param)
end

--初始化
function MapRuleModel:Init(param)
	self.data = {}
	self.define = param.define
end
