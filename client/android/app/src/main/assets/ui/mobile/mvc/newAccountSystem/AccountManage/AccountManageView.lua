--声明
local AccountManageView = Class("AccountManageView",ClassList["UIBaseView"])

--创建
function AccountManageView:Create(param)
	return ClassList["AccountManageView"].new(param)
end

--初始化
function AccountManageView:Init()
	--初始化控件
	self.tipsText = getglobal("AccountManageTipsBtnTipsTxt")
	self.setPasswordBtn = getglobal("AccountManageSetPassword")
	self.miniID = getglobal("AccountManageMini")
	self.switchAccountBtn = getglobal("AccountManageSwitchAccountBtn")
	self.retrieveAccountBtn = getglobal("AccountManageRetrieveAccountBtn")
	self.accountSafeBtn = getglobal("AccountManageAccountSafeBtn")
	self.modifyPasswordBtn = getglobal("AccountManageModifyPassword")
	self.title = getglobal("AccountManageTitleFrameTitle")
end

--设置标题
function AccountManageView:SetTitle(text)
	self.title:SetText(text)
end

--设置当前迷你号
function AccountManageView:SetAccountID(text)
	self.miniID:SetText(text)
end

--设置提示文本
function AccountManageView:SetTipsText(text)
	self.tipsText:SetText(text,61,69,70)
end

--根据不同入口设置账号管理界面
function AccountManageView:ShowAccountManageUIPlane(showType,isHasPassword)
	local showAccountManage = showType == self.define.ShowType.MinilobbyAccountManage
	if showAccountManage then
		self.accountSafeBtn:Show()
		if isHasPassword then
			self.setPasswordBtn:Hide()
			self.modifyPasswordBtn:Show()
		else
			self.setPasswordBtn:Show()
			self.modifyPasswordBtn:Hide()
		end
	else
		self.accountSafeBtn:Hide()
		self.setPasswordBtn:Hide()
		self.modifyPasswordBtn:Hide()
	end
	self.miniID:SetPoint("top", "AccountManageBkg", "top", showAccountManage and -73 or 0, 59)
	self.switchAccountBtn:SetPoint("center", "AccountManagecontentBkg", "center", showAccountManage and -180 or -100, -15)
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "SwitchAccount", "view")
	
	if ClientMgr:getVersionParamInt("AccSwitch", 1) ~= 1  then
		self.retrieveAccountBtn:Hide()
		--self.retrieveAccountBtn:SetPoint("center", "AccountManagecontentBkg", "center", showAccountManage and 0 or 100, -15)
	else
		self.retrieveAccountBtn:Show()
		standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "RetrieveAccount", "view")
		self.retrieveAccountBtn:SetPoint("center", "AccountManagecontentBkg", "center", showAccountManage and 0 or 100, -15)
	end

end
