--声明
local GameRequestUpdateModel = Class("GameRequestUpdateFrameModel",ClassList["UIBaseModel"])

--创建
function GameRequestUpdateModel:Create(param)
	return ClassList["GameRequestUpdateFrameModel"].new(param)
end