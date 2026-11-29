--声明
local LoginSafetyModel = Class("LoginSafetyModel", ClassList["UIBaseModel"])

--创建
function LoginSafetyModel:Create(param)
	return ClassList["LoginSafetyModel"].new(param)
end

--初始化
function LoginSafetyModel:Init(param)
	self.data.ShowType = self.define.ShowType.Phone
	self.data.SafetyType = self.define.SafetyType.forget
	
	self:Reset()
end

function LoginSafetyModel:Reset()	
	self.data.Uin_Email = 0
	self.data.Uin_Phone = 0
end

-- 当前界面的显示类型：手机(默认)/邮箱
function LoginSafetyModel:GetShowType()
	return self.data.ShowType
end

function LoginSafetyModel:SetShowType(showType)
	if showType and self.data.ShowType ~= showType then
		self.data.ShowType = showType
	end
end

-- 界面功能类型，修改密码/找回密码
function LoginSafetyModel:GetSafetyType()
	return self.data.SafetyType
end

function LoginSafetyModel:SetSafetyType(SafetyType)
	if SafetyType and self.data.SafetyType ~= SafetyType then
		self.data.SafetyType = SafetyType
	end
end

-- 邮箱验证码类型
function LoginSafetyModel:GetUin_Email()
	return self.data.Uin_Email
end

function LoginSafetyModel:SetUin_Email(uin)
	if uin and self.data.Uin_Email ~= uin then
		self.data.Uin_Email = uin
	end
end

-- 手机验证码类型
function LoginSafetyModel:GetUin_Phone()
	return self.data.Uin_Phone
end

function LoginSafetyModel:SetUin_Phone(uin)
	if uin and self.data.Uin_Phone ~= uin then
		self.data.Uin_Phone = uin
	end
end