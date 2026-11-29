--声明
local AccountBindCtrl = Class("AccountBindCtrl", ClassList["UIBaseCtrl"])

--创建
function AccountBindCtrl:Create(param)
	return ClassList["AccountBindCtrl"].new(param)
end

--初始化
function AccountBindCtrl:Init(param)
	self.define.UIName = {"Mobile", "Email", "QQ", "WeChat", "FaceBook"}
end

--启动
function AccountBindCtrl:Start()
	
end

--刷新
function AccountBindCtrl:Refresh()
	local netState = ClientMgr:getNetworkState()
	if netState ==  0 then
		--ShowGameTips(DefMgr:getStringDef(161), 3)
		return
	end

	local bindCount = 1
	local bindState = {}
	local UIName = self.define.UIName

	-- 邮箱（国内 + 海外）
	bindState[UIName[2]] = (AccountManager.hasBindedEmail and AccountManager:hasBindedEmail() == 1)
	
	-- 海外版（邮箱和facebook）
	if (IsOverseasVer() or isAbroadEvn()) then

		-- FaceBook
		if GetInst("AccountSysConfig"):GetCfgByKey("faceBookBtnCfg") and ClientMgr:getApiId() ~= 999 then
			bindState[UIName[5]] = (AccountManager.hasBindedFacebook and AccountManager:hasBindedFacebook() == 1)
			bindCount = bindCount + 1
		end

	-- 国内版（手机、邮箱默认显示，QQ、微信由开关控制显示）
	else
	
		-- 手机
		if ClientMgr:getVersionParamInt("MobileBinding", 1) == 1 then			
			bindState[UIName[1]] = (AccountManager.hasBindedPhone and AccountManager:hasBindedPhone() == 1)
			bindCount = bindCount + 1
		end		
	
		-- QQ 、微信绑定状态
		local hasBindedQQ, hasBindedWeChat = GetQQAndWeChatBindState()
		
		-- QQ绑定开关是否显示
		if GetInst("AccountSysConfig"):GetCfgByKey("qqBindBtnCfg") then
			bindState[UIName[3]] = hasBindedQQ
			bindCount = bindCount + 1
		end

		-- 微信绑定开关是否显示
		if GetInst("AccountSysConfig"):GetCfgByKey("wxBindBtnCfg") then
			bindState[UIName[4]] = hasBindedWeChat
			bindCount = bindCount + 1
		end
	end

	-- 按钮位置和状态变更
	self.view:UpdateUI(bindCount, bindState)
end

--重置 
function AccountBindCtrl:Reset()
	g_open_accountmanagerui_source = 0
	g_from_activity_ui_open_account_manager_ui = 0
end

---------------------------------------------------按钮点击事件--------------------------------------------

-- 关闭按钮
function AccountBindCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

-- 返回上一界面按钮
function AccountBindCtrl:ReturnBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end

-- 安全校验开关提示按钮
function AccountBindCtrl:SafetyCheckAcountBtn_OnClick()
    self.view:ShowOrHideSafetyCheckTips()
end

-- 安全校验开关提示按钮
function AccountBindCtrl:SafetyCheckSwitchBtn_OnClick()
	local time = os.time()
	if time - AccountSafetyUIManage.SwitchLastClickTime > AccountSafetyUIManage.SwitchClickInterval then
		AccountSafetyUIManage.SwitchLastClickTime = time		
	else
		ShowGameTips(GetS(31028))
		return
	end

	if not AccountManager:isBindAccount() then
		ShowGameTips(GetS(100202))
		return
	end

	if AccountManager:hasBindedPhone() == 0 and AccountManager:hasBindedEmail() == 0 and AccountManager:hasBindedFacebook() == 0 then
		ShowGameTips(GetS(100203))
		return
	end

	-- 跳转到安全验证界面
	PushReturnEvent(ReturnEventName.AccountBind)
	GetInst("UIManager"):Close(self.define.uiName)
	OpenLoginSafetyPanel("Safety")
end

--点击了绑定手机按钮
function AccountBindCtrl:BindingMobileAcountBtn_OnClick()
	statisticsGameEvent(56024)	
	PushReturnEvent(ReturnEventName.AccountBind)
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneBindPanel("Phone", "Bind")
end

--点击解绑手机按钮
function AccountBindCtrl:UnboundMobileAcountBtn_OnClick()
	PushReturnEvent(ReturnEventName.AccountBind)
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneBindPanel("Phone", "UnBind")
end

--点击了绑定邮箱按钮
function AccountBindCtrl:BindingEmailAcountBtn_OnClick()
	PushReturnEvent(ReturnEventName.AccountBind)
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneBindPanel("Email", "Bind")
end

--点击解绑邮箱按钮
function AccountBindCtrl:UnboundEmailAcountBtn_OnClick()
	PushReturnEvent(ReturnEventName.AccountBind)
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneBindPanel("Email", "UnBind")
end

--绑定微信
function AccountBindCtrl:BindingWeChatBtn_OnClick()
	if IsStandAloneMode() then
		ShowGameTipsWithoutFilter(GetS(32169))
		return
	end
	BindingOrUnbound = 1
	if ClientMgr:isPC() then
		local bind_source = 0
		if g_open_accountmanagerui_source == 3 then
			bind_source = 3
		else
			if g_from_activity_ui_open_account_manager_ui == 1 then
				bind_source = 2
			else
				bind_source = 1
			end
		end
		local param = {method = "bind", type = "wechat", op = 1, bindfrom = "bind",source_open=bind_source}
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(2)
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("wechat", "Bind", 1)
end

--解绑微信
function AccountBindCtrl:UnboundWeChatBtn_OnClick()
	if IsStandAloneMode() then
		ShowGameTipsWithoutFilter(GetS(32169))
		return
	end
	local account_svr = AccountManager.account and AccountManager.account.Account
	local pwdChangeTime = account_svr.AccountBindTime or 0
	if pwdChangeTime <= 0 then --该迷你号还没有设置密码，不允许解绑微信
		--tips提示~~~
		ShowGameTipsWithoutFilter(GetS(32167))
		return
	end

	BindingOrUnbound = 2
	if ClientMgr:isPC() then
		local bind_source = 0
		if g_open_accountmanagerui_source == 3 then
			bind_source = 3
		else
			if g_from_activity_ui_open_account_manager_ui == 1 then
				bind_source = 2
			else
				bind_source = 1
			end
		end
		local param = {method = "bind", type = "wechat", op = 0, bindfrom = "bind",source_open=bind_source}
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(2)
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("wechat", "UnBind", 1)
end

--绑定QQ
function AccountBindCtrl:BindingQQBtn_OnClick()
	if IsStandAloneMode() then
		ShowGameTipsWithoutFilter(GetS(32169))
		return
	end
	BindingOrUnbound = 1
	if ClientMgr:isPC() then
		local bind_source = 0
		if g_open_accountmanagerui_source == 3 then
			bind_source = 3
		else
			if g_from_activity_ui_open_account_manager_ui == 1 then
				bind_source = 2
			else
				bind_source = 1
			end
		end
		local param = {method = "bind", type = "qq", op = 1, bindfrom = "bind",source_open=bind_source}
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(1)
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("qq", "Bind", 1)
end

--解绑QQ
function AccountBindCtrl:UnboundQQBtn_OnClick()
	if IsStandAloneMode() then
		ShowGameTipsWithoutFilter(GetS(32169))
		return
	end
	local account_svr = AccountManager.account and AccountManager.account.Account
	local pwdChangeTime = account_svr.AccountBindTime or 0
	if pwdChangeTime <= 0 then --该迷你号还没有设置密码，不允许解绑QQ
		--tips提示~~~
		ShowGameTipsWithoutFilter(GetS(32167))
		return
	end
	BindingOrUnbound = 2
	if ClientMgr:isPC() then
		local bind_source = 0
		if g_open_accountmanagerui_source == 3 then
			bind_source = 3
		else
			if g_from_activity_ui_open_account_manager_ui == 1 then
				bind_source = 2
			else
				bind_source = 1
			end
		end
		local param = {method = "bind", type = "qq", op = 0, bindfrom = "bind",source_open=bind_source}
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(1)
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("qq", "UnBind", 1)
end

-- PC版: QQ、微信绑定状态更新，刷新UI
-- bindType：0解绑 1绑定
function AccountBindCtrl:PCUpdateUI(bindType, platform)
	local UIName = self.define.UIName
	print("PCUpdateUI bindType = %d", bindType)
	self.view:BindOrUnBindUI(platform == "qq" and UIName[3] or UIName[4], bindType == 1)
	--self.model:SetQQOrWeChatBindState(platform == "qq" and UIName[3] or UIName[4], bindType == 1)
end

-- Mobile版: QQ、微信绑定状态更新，刷新UI
-- platform 1:QQ 2:微信 bindType: true 绑定 false取消绑定
function AccountBindCtrl:MobileUpdateUI(platform, bindType)
	local UIName = self.define.UIName
	print("MobileUpdateUI bindType = %d", bindType)
	self.view:BindOrUnBindUI(platform == 1 and UIName[3] or UIName[4], bindType)
	--self.model:SetQQOrWeChatBindState(platform == 1 and UIName[3] or UIName[4], bindType)
end

function AccountBindCtrl:FaceBookBingingAndUnBinding_OnClick()
	if NewLoginSystem_IsProtectMode() then
		ShowGameTips(GetS(20211), 3);
		return;
	end
	NewLoginSystem_ConstructorFacebookAccountInfo(1);
	SdkManager:sdkAccountBinding(1);
end