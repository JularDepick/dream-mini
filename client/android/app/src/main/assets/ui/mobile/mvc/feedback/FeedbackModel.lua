--声明
local FeedbackModel = Class("FeedbackModel", ClassList["UIBaseModel"])

--创建
function FeedbackModel:Create(param)
	return ClassList["FeedbackModel"].new(param)
end

--初始化
function FeedbackModel:Init()
	self.data.selectTick = 0
end