--声明
local CommonAccountPlaneView = Class("CommonAccountPlaneView",ClassList["UIBaseView"])

--创建
function CommonAccountPlaneView:Create(param)
	return ClassList["CommonAccountPlaneView"].new(param)
end

--初始化
function CommonAccountPlaneView:Init()
	--初始化控件
	self.title = getglobal("CommonAccountPlaneTitleFrameName")
	self.mobilePhoneRrtrieveBtn = getglobal("CommonAccountPlaneMobilePhoneRrtrieveBtn")
	self.emailRetrieveBtn = getglobal("CommonAccountPlaneEmailRetrieveBtn")
	self.mobilePhoneVerificationBtn = getglobal("CommonAccountPlaneMobilePhoneVerificationBtn")
	self.emailVerificationBtn = getglobal("CommonAccountPlaneEmailVerificationBtn")
	self.accountBindBtn = getglobal("CommonAccountPlaneAccountBindBtn")
	self.accountLogoutBtn = getglobal("CommonAccountPlaneAccountLogoutBtn")
end

--根据不同场景显示界面
function CommonAccountPlaneView:ShowCommonAccountPlaneUIPlane(showType)
	if showType == self.define.ShowType.RrtrieveAccount then --账号找回界面
		self.title:SetText(GetS(35564))
		self.mobilePhoneRrtrieveBtn:Show()
		self.emailRetrieveBtn:Show()
		self.mobilePhoneVerificationBtn:Hide()
		self.emailVerificationBtn:Hide()
		self.accountBindBtn:Hide()
		self.accountLogoutBtn:Hide()
		-- 邮箱找回按钮需根据配置显示
		if GetInst("AccountSysConfig"):GetCfgByKey("emailFindBackCfg") then
			self.mobilePhoneRrtrieveBtn:SetPoint("center", "CommonAccountPlanecontentBkg", "center", -100, -15)
		else
			self.emailRetrieveBtn:Hide()
			self.mobilePhoneRrtrieveBtn:SetPoint("center", "CommonAccountPlanecontentBkg", "center", 0, -15)
		end
		--LLTODO:海外版本隐藏手机找回密码按钮
		if isAbroadEvn() then
			self.mobilePhoneRrtrieveBtn:Hide()
			self.emailRetrieveBtn:SetPoint("center", "CommonAccountPlanecontentBkg", "center", 0, -15)	
			--self.emailRetrieveBtn:SetPoint("center", "CommonAccountPlanecontentBkg", "center", -100, -15)
		end
	elseif showType == self.define.ShowType.VerificationMode then --账号验证界面--
		self.title:SetText(GetS(35566))
		self.mobilePhoneVerificationBtn:Show()
		self.emailVerificationBtn:Show()
		self.mobilePhoneRrtrieveBtn:Hide()
		self.emailRetrieveBtn:Hide()
		self.accountBindBtn:Hide()
		self.accountLogoutBtn:Hide()
	elseif showType == self.define.ShowType.AccountSafe then --账号安全界面--
		self.title:SetText(GetS(35565))

		if ClientMgr:getVersionParamInt("SecurityBinding", 1) ~= 1 then
			self.accountBindBtn:Hide()
		else
			self.accountBindBtn:Show()
		end

		local env = get_game_env();
		if env == 10 then
			self.accountLogoutBtn:Hide()
		else
			self.accountLogoutBtn:Show()
		end
		self.mobilePhoneRrtrieveBtn:Hide()
		self.emailRetrieveBtn:Hide()
		self.mobilePhoneVerificationBtn:Hide()
		self.emailVerificationBtn:Hide()
	end
	local env = get_game_env();
	if env == 10 then
		self.mobilePhoneRrtrieveBtn:Hide()
		self.mobilePhoneVerificationBtn:Hide()
	end
end