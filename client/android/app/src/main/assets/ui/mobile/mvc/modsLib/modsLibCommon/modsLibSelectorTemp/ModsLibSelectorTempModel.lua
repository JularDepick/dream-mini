--声明
local ModsLibSelectorTempModel = Class("ModsLibSelectorTempModel",ClassList["UIBaseModel"])

--创建
function ModsLibSelectorTempModel:Create(param)
	return ClassList["ModsLibSelectorTempModel"].new(param)
end

--初始化
function ModsLibSelectorTempModel:Init()
	self.data.curCellIndex = 0;		--当前cell索引(数据)
end

