--声明
local LoginUIModel = Class("LoginUIModel",ClassList["UIBaseModel"])

--创建
function LoginUIModel:Create(param)
	return ClassList["LoginUIModel"].new(param)
end

--初始化
function LoginUIModel:Init()
	self.define.LoginType = {
		number   = "NumberPwdLogin",
		text     = "TextPwdLogin",
		wechat   = "WeChatLogin",
		qq       = "QQLogin",
		facebook = "FaceBookLogin",
	}
	self:SetCurLoginType(self.define.LoginType.number)
end

function LoginUIModel:SetCurLoginType(type)
	self.data.curLoginType = type
end

function LoginUIModel:GetCurLoginType()
	return self.data.curLoginType
end