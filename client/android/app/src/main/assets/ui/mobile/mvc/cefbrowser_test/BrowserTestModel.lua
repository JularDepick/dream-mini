--声明
local BrowserTestModel = Class("BrowserTestModel",ClassList["UIBaseModel"])

--创建
function BrowserTestModel:Create(param)
	return ClassList["BrowserTestModel"].new(param)
end

--初始化
function BrowserTestModel:Init()
end