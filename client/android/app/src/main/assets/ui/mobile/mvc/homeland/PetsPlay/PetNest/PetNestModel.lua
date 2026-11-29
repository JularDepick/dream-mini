--声明
local PetNestModel = Class("PetNestModel", ClassList["UIBaseModel"])

--创建
function PetNestModel:Create(param)
	return ClassList["PetNestModel"].new(param)
end

--初始化
function PetNestModel:Init(param)
	self.data = {}
end


function PetNestModel:isClientOpenHost()
	if self.data.incomingParam and self.data.incomingParam.isClientOpenHost then 
		return true
	end 
	return false;
end

--接入外部参数
function PetNestModel:SetIncomingParam(param)
	self.data.incomingParam = param
end