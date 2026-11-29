--声明
local ModsLibOptionModel = Class("ModsLibOptionModel",ClassList["UIBaseModel"])

--创建
function ModsLibOptionModel:Create(param)
	return ClassList["ModsLibOptionModel"].new(param)
end

--初始化
function ModsLibOptionModel:Init()
	self.curOptionIndex = 0;
end
