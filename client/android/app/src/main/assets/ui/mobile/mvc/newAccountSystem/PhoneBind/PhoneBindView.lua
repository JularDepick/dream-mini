--声明
local PhoneBindView = Class("PhoneBindView", ClassList["UIBaseView"])

--创建
function PhoneBindView:Create(param)
	return ClassList["PhoneBindView"].new(param)
end

--初始化
function PhoneBindView:Init(param)
	self.PhoneBind = getglobal("PhoneBind")
	self.PhoneEdit = self:GetChild("PhoneEdit", self.PhoneBind)
	self.EmailEdit = self:GetChild("EmailEdit", self.PhoneBind)
	self.VCEdit = self:GetChild("VCEdit", self.PhoneBind)
	self.RequestVCBtn = self:GetChild("RequestVCBtn", self.PhoneBind)
	self.RequestVCBtnNormal = self:GetChild("Normal", self.RequestVCBtn)
	self.RequestVCBtnText = self:GetChild("Text", self.RequestVCBtn)
	self.OKBtn = self:GetChild("OkBtn", self.PhoneBind)
	self.OKBtnText = self:GetChild("Text", self.OKBtn)

	-- 界面提示文字
	self.Title = getglobal("PhoneBindTitleFrameName")
	self.Desc = getglobal("PhoneBindDesc")
	self.UnBindPhone = ""
	self.UnBindMail = ""
end

function PhoneBindView:Reset()
	self.EmailEdit:Clear()
	self.PhoneEdit:Clear()
	self.VCEdit:Clear()
	self.EmailEdit:enableEdit(true)
	self.PhoneEdit:enableEdit(true)
	self.VCEdit:enableEdit(true)
end

function PhoneBindView:GetPhoneEdit()
	return self.PhoneEdit
end

function PhoneBindView:GetEmailEdit()
	return self.EmailEdit
end

function PhoneBindView:GetVCEdit()
	return self.VCEdit
end

function PhoneBindView:GetRequestVCBtn()
	return self.RequestVCBtn
end

function PhoneBindView:GetVCBtnNormal()
	return self.RequestVCBtnNormal
end

function PhoneBindView:GetVCBtnText()
	return self.RequestVCBtnText
end

-- 根据参数显示相应界面
function PhoneBindView:UpdateUI(showType, bindType)
	self:Reset()

	local unbind = bindType == self.define.BindType.UnBind  -- 显示解绑
	self.OKBtnText:SetText(GetS(unbind and 16606 or 16605))
	self.UnBindPhone = ""
	self.UnBindMail = ""
	if showType == self.define.ShowType.Email then
		self.Title:SetText(GetS(unbind and 100210 or 3425))  -- 解绑/绑定邮箱
		self.Desc:SetText(GetS(unbind and 100212 or 35573))   -- 100212 邮箱解绑 3567  绑定邮箱的好处
		self.PhoneEdit:Hide()
		self.EmailEdit:Show()		
		if unbind and AccountManager:hasBindedEmail() == 1 then
			--self.EmailEdit:SetText(AccountSafetyManage:GetBindingEmail() or "")
			self.EmailEdit:SetText(AccountManager:getBindedEmailWithEncryption() or "")
			self.EmailEdit:enableEdit(false)
			self.UnBindMail = AccountSafetyManage:GetBindingEmail() or ""
		end
	elseif showType == self.define.ShowType.Phone then
		self.Title:SetText(GetS(unbind and 100211 or 3424))  -- 解绑/绑定手机
		self.Desc:SetText(GetS(unbind and 100213 or 35573))   --  100213 手机解绑 3571  绑定手机的作用
		self.EmailEdit:Hide()
		self.PhoneEdit:Show()
		if unbind and AccountManager:hasBindedPhone() == 1 then
			--self.PhoneEdit:SetText(AccountSafetyManage:GetBindingPhone() or "")
			self.PhoneEdit:SetEditMethod(527)
			self.PhoneEdit:SetText(AccountManager:getBindedPhoneWithEncryption() or "")
			self.PhoneEdit:enableEdit(false)
			self.UnBindPhone = AccountSafetyManage:GetBindingPhone() or ""
		else
			self.PhoneEdit:SetEditMethod(2)
		end
	end
end