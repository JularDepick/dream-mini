--声明
local AccountManageCtrl = Class("AccountManageCtrl",ClassList["UIBaseCtrl"])

--创建
function AccountManageCtrl:Create(param)
	return ClassList["AccountManageCtrl"].new(param)
end

--初始化
function AccountManageCtrl:Init(param)
	-- LoginAccountManage：登陆时显示 MinilobbyAccountManage：设置界面显示
	self.define.ShowType = {LoginAccountManage = "LoginAccountManage", MinilobbyAccountManage = "MinilobbyAccountManage"}
end

--启动
function AccountManageCtrl:Start()
	self.view:SetTitle(GetS(35557))
	self.view:SetTipsText(GetS(32112))
	self:SetMiniAccount()
end

--刷新
function AccountManageCtrl:Refresh()
	self:SetMiniAccount()
	g_open_accountmanagerui_source = 0
	if IsUIFrameShown("LoginScreenFrame") then
		g_open_accountmanagerui_source = 3
	else
		g_open_accountmanagerui_source = 1
	end
	print("=======AccountManageCtrl:Refresh g_open_accountmanagerui_source======",g_open_accountmanagerui_source)
end

--重置
function AccountManageCtrl:Reset()

end

-- 根据showType显示UI
function AccountManageCtrl:ShowUI(showType)
	self.model:SetShowType(showType)
	self.view:ShowAccountManageUIPlane(showType,AccountManager:isBindAccount())
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "-", "view")
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "Close", "view")
end

--设置迷你号
function AccountManageCtrl:SetMiniAccount()
	local Uin = AccountManager:getUin() or 0
	local current = AccountManager:load_from_file('current')
	if IsUIFrameShown("LoginScreenFrame") then
		Uin = current and current.Uin or AccountManager:getUin()
	else
		Uin = AccountManager:getUin() or current and current.Uin
	end
	if Uin == 0 then
		self.view.miniID:Hide()
	else
		local accountText = table.concat({GetS(32127),': ',Uin})
		self.view:SetAccountID(accountText)
		self.model:SetMiniAccount(Uin)
		self.view.miniID:Show()
	end
	
end

--切换账号
function AccountManageCtrl:SwitchAccountBtnOnClick()
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "SwitchAccount", "click")
	if ClientMgr:getVersionParamInt("AccSwitch", 1) ~= 1 then
		ShowGameTips(GetS(778), 3);
		return;
	end
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "-", "view")
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "Close", "view")
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "Return", "view")
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "MoreLogInType", "view")
	standReportEvent("10000", "SWITCH_ACCOUNT_POPUP", "LogIn", "view")
	GetInst("UIManager"):Open("SwitchAccountUI")
	PushReturnEvent(ReturnEventName.AccountManage, {showType = self.model:GetShowType()})
	GetInst("UIManager"):Close(self.define.uiName)
end

--找回账号
function AccountManageCtrl:RetrieveAccountBtnOnClick()
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "RetrieveAccount", "click")
	if ClientMgr:getVersionParamInt("AccSwitch", 1) ~= 1 then
		ShowGameTips(GetS(35577), 3);
		return;
	end
	OpenCommonAccountPanel("RrtrieveAccount")
	PushReturnEvent(ReturnEventName.AccountManage, {showType = self.model:GetShowType()})
	GetInst("UIManager"):Close(self.define.uiName)
end

--账号安全
function AccountManageCtrl:AccountSafeBtnOnClick()
	OpenCommonAccountPanel("AccountSafe")
	PushReturnEvent(ReturnEventName.AccountManage, {showType = self.model:GetShowType()})
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击关闭按钮
function AccountManageCtrl:CloseBtnOnClick()
	standReportEvent("10000", "ACCOUNT_MANAGEMENT_POPUP", "Close", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

--设置密码
function AccountManageCtrl:SetPasswordBtnOnClick()
	-- 玩家第一次设置密码，直接跳转到设置密码界面
	if ClientMgr:getVersionParamInt("AccEncode", 1) ~= 1 then
		ShowGameTips(GetS(779), 3)
		return
	end
	OpenActivateAccountPanel("Activate")
	PushReturnEvent(ReturnEventName.AccountManage, {showType = self.model:GetShowType()})
	GetInst("UIManager"):Close(self.define.uiName)
end

--修改密码
function AccountManageCtrl:ModifyPasswordBtnOnClick()

	if ClientMgr:getVersionParamInt("AccEncode", 1) ~= 1 then
		ShowGameTips(GetS(779), 3)
		return
	end

	local hasBindPhone = AccountManager:hasBindedPhone() == 1
	local hasBindEmail = AccountManager:hasBindedEmail() == 1

	-- 判断海外账号是否绑定邮箱
	if (IsOverseasVer() or isAbroadEvn()) then
		-- 海外版账号绑定了邮箱直接跳转到邮箱
		if hasBindEmail then		
			OpenPhoneValidatePanel("Email", "Modify")
		-- 没有绑定提示先绑定邮箱
		else
			ShowGameTipsWithoutFilter(GetS(32113))
			return
		end
	else
		-- 同时绑定邮箱和手机，跳转到账号找回界面，选择验证方式
		if hasBindPhone and hasBindEmail then
			OpenCommonAccountPanel("RrtrieveAccount")
		-- 只绑定了邮箱，则直接跳转至邮箱验证界面
		elseif hasBindEmail then
			OpenPhoneValidatePanel("Email", "Modify")
		-- 只绑定了手机，则直接跳转至手机验证界面
		elseif hasBindPhone then
			OpenPhoneValidatePanel("Phone", "Modify")
		-- 没有绑定手机或邮箱，提示先绑定邮箱或手机
		else		
			ShowGameTipsWithoutFilter(GetS(32113))
			return
		end		
	end

	PushReturnEvent(ReturnEventName.AccountManage, {showType = self.model:GetShowType()})
	GetInst("UIManager"):Close(self.define.uiName)	
end