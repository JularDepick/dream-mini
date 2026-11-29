--声明
local NumberPwdLoginCtrl = Class("NumberPwdLoginCtrl",ClassList["UIBaseCtrl"])

--创建
function NumberPwdLoginCtrl:Create(param)
	return ClassList["NumberPwdLoginCtrl"].new(param)
end

--初始化
function NumberPwdLoginCtrl:Init(param)
	self.data = {}
	self.data.LoginMgr = GetInst("QQWeChatLoginManager")
	
end

--启动
function NumberPwdLoginCtrl:Start()

end

--刷新
function NumberPwdLoginCtrl:Refresh()

end

--重置
function NumberPwdLoginCtrl:Reset()

end 

--消息处理
function NumberPwdLoginCtrl:HandleEvent()

end

--点击关闭按钮
function NumberPwdLoginCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--迷你号输入框的下拉按钮点击事件
function NumberPwdLoginCtrl:DropDown_OnClick()
	self.data.AccoutHistoryData = self.data.LoginMgr:GetAccountHistoryList()
	if (not self.data.AccoutHistoryData) or (not next(self.data.AccoutHistoryData)) then
		return
	end
	self.view:ShowMiniAccountDropDownListPanel(self.data.AccoutHistoryData)
end

--点击DropDownPanel Item后的回调事件
function NumberPwdLoginCtrl:DropDownItem_OnClick()
	print("===NumberPwdLoginCtrl:DropDownItem_OnClick===")
	self:DropDown_OnClick()
	local btnName = this:GetName();
	local num=tonumber(string.sub(btnName,-1));
	local dataNum = #self.data.AccoutHistoryData
	if num==0 then	num=10 end
	if self.data.AccoutHistoryData ~= nil and (num <= dataNum) then 
		local uin = self.data.AccoutHistoryData[num].Uin;
		self.view:SetMiniEditText(uin)
	end
end

--密码框明文/密码模式切换按钮
function NumberPwdLoginCtrl:PassWordCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(self.view.PassWordEdit,this)
end

--密码框显示事件
function NumberPwdLoginCtrl:PassWordCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(self.view.PassWordEdit, this)
end

--登录按钮
function NumberPwdLoginCtrl:LoginBtn_OnClick()
	local MiniAccount = self.view:GetMiniEditText()
	local MiniPwd = self.view:GetPassWordText()
	local PWdIsCoderMethod = self.view:IsCoderEditMethod()
	--如果是密码格式，要读取明文的内容
	if PWdIsCoderMethod then
		MiniPwd = self.view:GetPassWord()
	end
	if MiniAccount == "" then
		ShowGameTips(GetS(3104), 3);
		return;
	end
	if MiniPwd == "" then
		ShowGameTips(GetS(3105), 3);
		return;
	elseif MiniPwd == "0" and self.data.LoginMgr:CheckHistoryInSide(MiniAccount) == false then
		ShowGameTips(GetS(9035))
		return;
	end
	local loginFailedCode = GetInst("BrowserReferenceHandle"):GetQQWeChatLoginCode()
	if not loginFailedCode or type(loginFailedCode.appid) ~= 'string' then
		print("NumberPwdLoginCtrl get login code faild")
	end
	
	--缓存账号密码
	GetInst("QQWeChatLoginManager"):SetBindUinAndLoginData("number",MiniAccount,MiniPwd)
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
	if ClientMgr:isPC() then
		local param = {method="bind",type="",op = 1,bindfrom="login",source_open=bind_source}
		if loginFailedCode.appid == "wechat" then
			param.type = "wechat"
			GetInst("UIManager"):Open("QQWeChatLoginPC",param)
		elseif loginFailedCode.appid == "qq" then
			param.type = "qq"
			GetInst("UIManager"):Open("QQWeChatLoginPC",param)
		end
	else
		if loginFailedCode.appid == "wechat" then
			SdkManager:sdkLogin(2);
		elseif loginFailedCode.appid == "qq" then
			SdkManager:sdkLogin(1);
		elseif loginFailedCode.appid == "kuaishou" then
			SdkManager:sdkLogin(3);
		end
	end
end

--账号输入框按下
function NumberPwdLoginCtrl:MiniEdit_OnEnterPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--账号输入框Tab键按下
function NumberPwdLoginCtrl:MiniEdit_OnTabPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--密码输入框按下
function NumberPwdLoginCtrl:PasswordEdit_OnEnterPressed()
	self:LoginBtn_OnClick()
end

--密码输入框Tab键按下
function NumberPwdLoginCtrl:PasswordEdit_OnTabPressed()
	local MiniEditName = self.view.MiniEdit:GetName()
	SetCurEditBox(MiniEditName)
end

--选择数字密码登录
function NumberPwdLoginCtrl:NumberPwdLogin_OnClick()
	print("can not click it!!")
end

--选择文字密码登录
function NumberPwdLoginCtrl:TextPwdLogin_OnClick()
	GetInst("UIManager"):Close("NumberPwdLogin")
	GetInst("UIManager"):Open("TextPwdLogin")
end

