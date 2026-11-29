--声明
local IdentityNameAuthModel = Class("IdentityNameAuthModel", ClassList["UIBaseModel"])

--创建
function IdentityNameAuthModel:Create(param)
	return ClassList["IdentityNameAuthModel"].new(param)
end

--初始化
function IdentityNameAuthModel:Init()
	print("IdentityNameAuthModel:Init")
	self.data.TypeOptionIndex = g_enum_comm.identityauth.idtype.idcard;
end

function IdentityNameAuthModel:GetIdentityType()
	return self.data.TypeOptionIndex
end

function IdentityNameAuthModel:SetIdentityType(index)
	self.data.TypeOptionIndex = index
end