--声明
local CommonAccountPlaneCtrl = Class("CommonAccountPlaneCtrl",ClassList["UIBaseCtrl"])

--创建
function CommonAccountPlaneCtrl:Create(param)
	return ClassList["CommonAccountPlaneCtrl"].new(param)
end

--初始化
function CommonAccountPlaneCtrl:Init(param)
	self.define.ShowType = {
		RrtrieveAccount = "RrtrieveAccount",     -- 账号找回界面
		VerificationMode = "VerificationMode",   -- 账号验证界面
		AccountSafe = "AccountSafe"              -- 账号安全界面
	}
end

--启动
function CommonAccountPlaneCtrl:Start()
end

--刷新
function CommonAccountPlaneCtrl:Refresh()
end

--重置
function CommonAccountPlaneCtrl:Reset()
end

-- 根据传入的参数显示UI
function CommonAccountPlaneCtrl:ShowUI(showType)
	self.model:SetShowType(showType)
	self.view:ShowCommonAccountPlaneUIPlane(showType)
end

--手机找回
function CommonAccountPlaneCtrl:RetrievePasswordByMobilePhoneOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneValidatePanel("Phone", "Forget")
	PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
end

--邮箱找回
function CommonAccountPlaneCtrl:RetrievePasswordByEmailOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneValidatePanel("Email", "Forget")
	PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
end

--手机验证
function CommonAccountPlaneCtrl:MobilePhoneVerificationOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneValidatePanel("Phone", "Forget")
	PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
end

--邮箱验证
function CommonAccountPlaneCtrl:EmailVerificationOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	OpenPhoneValidatePanel("Email", "Forget")
	PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
end

--账号绑定
function CommonAccountPlaneCtrl:AccountBindOnClick()
	if ClientMgr:getVersionParamInt("SecurityBinding", 1) ~= 1 then
		ShowGameTips(GetS(35576), 3);
		return;
	end
	statisticsGameEvent(56023)
	GetInst("UIManager"):Close(self.define.uiName)
	GetInst("UIManager"):Open("AccountBind")
	PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
end

--账号注销
function CommonAccountPlaneCtrl:AccountlogoutOnClick()
	GetInst("UIManager"):Close(self.define.uiName)

	local env = get_game_env();
	if env == 10 then
		getglobal("ForeignCloseAccountFrame"):Show();
	else
		GetInst("UIManager"):Open("Logout", {frameType = 1}) 
		PushReturnEvent(ReturnEventName.CommonAccount, {showType = self.model:GetShowType()})
	end
	if ClientMgr and ClientMgr.logout then
		ClientMgr:logout();
	end

end

--点击关闭按钮
function CommonAccountPlaneCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

--返回按钮
function CommonAccountPlaneCtrl:ReturnBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end
