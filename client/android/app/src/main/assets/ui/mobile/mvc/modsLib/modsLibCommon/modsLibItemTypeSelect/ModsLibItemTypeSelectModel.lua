--声明
local ModsLibItemTypeSelectModel = Class("ModsLibItemTypeSelectModel",ClassList["UIBaseModel"])

--创建
function ModsLibItemTypeSelectModel:Create(param)
	return ClassList["ModsLibItemTypeSelectModel"].new(param)
end

--初始化
function ModsLibItemTypeSelectModel:Init()
	self.data.curIndex = 0;
end

