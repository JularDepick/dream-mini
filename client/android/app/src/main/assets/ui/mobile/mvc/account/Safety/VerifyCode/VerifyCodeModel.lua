--声明
local VerifyCodeModel = Class("VerifyCodeModel", ClassList["UIBaseModel"])

--创建
function VerifyCodeModel:Create(param)
	return ClassList["VerifyCodeModel"].new(param)
end

--初始化
function VerifyCodeModel:Init()
	self.data.CheckType = VerifyCode.CheckType.PHONE_SENDCHECK
	self.data.CallBack = nil
	self.data.CBParam = nil
end

function VerifyCodeModel:SetCheckType(ct)
	self.data.CheckType = ct
end

function VerifyCodeModel:SetCallBack(fun, param)
	self.data.CallBack = fun
	self.data.CBParam = param
end