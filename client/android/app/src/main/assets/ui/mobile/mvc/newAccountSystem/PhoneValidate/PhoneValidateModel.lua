--声明
local PhoneValidateModel = Class("PhoneValidateModel", ClassList["UIBaseModel"])

--创建
function PhoneValidateModel:Create(param)
	return ClassList["PhoneValidateModel"].new(param)
end

--初始化
function PhoneValidateModel:Init(param)
	self.data.ShowType = self.define.ShowType.Phone
	self.data.ValidateType = self.define.ValidateType.Forget
	
	self:Reset()
end

function PhoneValidateModel:Reset()	
	self.data.ValidateResetUin_Email = 0
	self.data.ValidateResetUin_Phone = 0
end

-- 当前界面的显示类型：手机(默认)/邮箱
function PhoneValidateModel:GetShowType()
	return self.data.ShowType
end

function PhoneValidateModel:SetShowType(showType)
	if showType and self.data.ShowType ~= showType then
		self.data.ShowType = showType
	end
end

-- 界面功能类型，修改密码/找回密码
function PhoneValidateModel:GetValidateType()
	return self.data.ValidateType
end

function PhoneValidateModel:SetValidateType(validateType)
	if validateType and self.data.ValidateType ~= validateType then
		self.data.ValidateType = validateType
	end
end

-- 邮箱验证码类型
function PhoneValidateModel:GetValidateResetUin_Email()
	return self.data.ValidateResetUin_Email
end

function PhoneValidateModel:SetValidateResetUin_Email(uin)
	if uin and self.data.ValidateResetUin_Email ~= uin then
		self.data.ValidateResetUin_Email = uin
	end
end

-- 手机验证码类型
function PhoneValidateModel:GetValidateResetUin_Phone()
	return self.data.ValidateResetUin_Phone
end

function PhoneValidateModel:SetValidateResetUin_Phone(uin)
	if uin and self.data.ValidateResetUin_Phone ~= uin then
		self.data.ValidateResetUin_Phone = uin
	end
end