--声明
local BlockSetGravityModel = Class("BlockSetGravityModel",ClassList["UIBaseModel"])

--创建
function BlockSetGravityModel:Create(param)
	return ClassList["BlockSetGravityModel"].new(param)
end

--初始化
function BlockSetGravityModel:Init()
	self.data = {};
end
