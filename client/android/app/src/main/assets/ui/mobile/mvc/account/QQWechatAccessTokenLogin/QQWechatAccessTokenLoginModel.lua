--声明
local QQWechatAccessTokenLoginModel = Class("QQWechatAccessTokenLoginModel",ClassList["UIBaseModel"])

--创建
function QQWechatAccessTokenLoginModel:Create(param)
	return ClassList["QQWechatAccessTokenLoginModel"].new(param)
end

--初始化
function QQWechatAccessTokenLoginModel:Init()
	self.data.LoginMgr = GetInst("QQWeChatLoginManager")
end

function QQWechatAccessTokenLoginModel:GetLoginHistoryData()
	return self.data.LoginMgr:GetLoginHistoryData()
end

