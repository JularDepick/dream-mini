--声明
local LoginSafetyView = Class("LoginSafetyView", ClassList["UIBaseView"])

--创建
function LoginSafetyView:Create(param)
	return ClassList["LoginSafetyView"].new(param)
end

--初始化
function LoginSafetyView:Init(param)
	self.LoginSafety = getglobal("LoginSafety")
	self.PhoneEdit = self:GetChild("PhoneEdit", self.LoginSafety)
	self.EmailEdit = self:GetChild("EmailEdit", self.LoginSafety)
	self.VCEdit = self:GetChild("VCEdit", self.LoginSafety)
	self.RequestVCBtn = self:GetChild("RequestVCBtn", self.LoginSafety)
	self.RequestVCBtnNormal = self:GetChild("Normal", self.RequestVCBtn)
	self.RequestVCBtnText = self:GetChild("Text", self.RequestVCBtn)
	self.OKBtnText = self:GetChild("OkBtnText", self.LoginSafety)

	-- 界面提示文字
	self.Title = getglobal("LoginSafetyTitleFrameName")
	self.Desc = getglobal("LoginSafetyDesc")
	self.Switch = getglobal("LoginSafetySwitch")

end

function LoginSafetyView:Reset()
	self.EmailEdit:Clear()
	self.PhoneEdit:Clear()
	self.VCEdit:Clear()
	self.EmailEdit:enableEdit(true)
	self.PhoneEdit:enableEdit(true)
	self.VCEdit:enableEdit(true)
end

function LoginSafetyView:SetPhoneNumber(number)
	self.Phone:SetText(number)
end

function LoginSafetyView:GetPhoneEdit()
	return self.PhoneEdit
end

function LoginSafetyView:GetEmailEdit()
	return self.EmailEdit
end

function LoginSafetyView:GetVCEdit()
	return self.VCEdit
end

function LoginSafetyView:GetRequestVCBtn()
	return self.RequestVCBtn
end

function LoginSafetyView:GetVCBtnNormal()
	return self.RequestVCBtnNormal
end

function LoginSafetyView:GetVCBtnText()
	return self.RequestVCBtnText
end

-- 根据参数显示相应界面
function LoginSafetyView:UpdateUI(showType, safetyType)

	self:Reset()

	-- 安全验证
	if safetyType == self.define.SafetyType.Safety then
		self.Title:SetText(GetS(100228))
		self.Desc:SetText(GetS(100229))
		self.OKBtnText:SetText(GetS(969))
	-- 验证登陆
	elseif safetyType == self.define.SafetyType.LoginSafety then
		self.Title:SetText(GetS(100205))
		self.Desc:SetText(GetS(100206))
		self.OKBtnText:SetText(GetS(3565))
	end

	-- 邮箱
	if showType == self.define.ShowType.Email then	
		self.Switch:SetText(GetS(32122), 239, 45, 45)
		self.PhoneEdit:Hide()
		self.EmailEdit:Show()
		-- if SafetyType == self.define.SafetyType.LoginSafety and AccountManager:hasBindedEmail() == 1 then
		-- 	self.EmailEdit:SetText(AccountSafetyManage:GetBindingEmail() or "")
		-- 	self.EmailEdit:enableEdit(false)
		-- end

	-- 手机
	elseif showType == self.define.ShowType.Phone then	
		self.Switch:SetText(GetS(32123), 239, 45, 45)
		self.EmailEdit:Hide()
		self.PhoneEdit:Show()
		-- if SafetyType == self.define.SafetyType.LoginSafety and AccountManager:hasBindedPhone() == 1 then
		-- 	self.PhoneEdit:SetText(AccountSafetyManage:GetBindingPhone() or "")
		-- 	self.PhoneEdit:enableEdit(false)
		-- end
	end
end