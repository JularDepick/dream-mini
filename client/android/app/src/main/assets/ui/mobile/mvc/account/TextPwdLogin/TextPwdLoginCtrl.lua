--声明
local TextPwdLoginCtrl = Class("TextPwdLoginCtrl",ClassList["UIBaseCtrl"])

--创建
function TextPwdLoginCtrl:Create(param)
	return ClassList["TextPwdLoginCtrl"].new(param)
end

--初始化
function TextPwdLoginCtrl:Init(param)
	self.data = {}
	self.data.LoginMgr = GetInst("QQWeChatLoginManager")
end

--启动
function TextPwdLoginCtrl:Start()

end

--刷新
function TextPwdLoginCtrl:Refresh()

end

--重置
function TextPwdLoginCtrl:Reset()

end 

--消息处理
function TextPwdLoginCtrl:HandleEvent()

end

--点击关闭按钮
function TextPwdLoginCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击问题选择的下拉按钮
function TextPwdLoginCtrl:QuestionDropDown_OnClick()
	self.view:FreshQuestionDropListView()
end

--迷你号输入框的下拉按钮点击事件
function TextPwdLoginCtrl:DropDown_OnClick()
	self.data.AccoutHistoryData = self.data.LoginMgr:GetAccountHistoryList()
	if (not self.data.AccoutHistoryData) or (not next(self.data.AccoutHistoryData)) then
		return
	end
	self.view:ShowMiniAccountDropDownListPanel(self.data.AccoutHistoryData)
end

function TextPwdLoginCtrl:DropDownItem_OnClick()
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

--答案框明文/密码模式切换按钮
function TextPwdLoginCtrl:PassWordCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(self.view.PassWordEdit,this)
end

--答案框显示事件
function TextPwdLoginCtrl:PassWordCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(self.view.PassWordEdit, this)
end

--登录按钮
function TextPwdLoginCtrl:LoginBtn_OnClick()
	--迷你号
	local mini = self.view:GetMiniNumber()
	--问题
	local question = self.view:GetQuestion()
	--数字密码
	local password = self.view:GetPassWord()
	if mini == "" then
		ShowGameTips(GetS(3104), 3);
		return;
	end
	if question=="" then
		ShowGameTips(GetS(9016),3)
		return;
	end
	if password == "" then
		ShowGameTips(GetS(9017), 3);
		return;
	end
	print("====mini====",mini)
	print("====question====",question)
	print("====password====",password)

	local questionID=0;
	questionID=questionID_switch(question);
	
	local loginFailedCode = GetInst("BrowserReferenceHandle"):GetQQWeChatLoginCode()
	if not loginFailedCode or type(loginFailedCode.appid) ~= 'string' then
		print("TextPwdLoginCtrl get login code faild")
	end
	--缓存账号密码
	GetInst("QQWeChatLoginManager"):SetBindUinAndLoginData("text",mini,password,questionID)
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
		end
	end
end

--账号输入框按下
function TextPwdLoginCtrl:MiniEdit_OnEnterPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--账号输入框Tab键按下
function TextPwdLoginCtrl:MiniEdit_OnTabPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--答案输入框按下
function TextPwdLoginCtrl:PasswordEdit_OnEnterPressed()
	self:LoginBtn_OnClick()
end

--答案输入框Tab键按下
function TextPwdLoginCtrl:PasswordEdit_OnTabPressed()
	local MiniEditName = self.view.MiniEdit:GetName()
	SetCurEditBox(MiniEditName)
end

--选择数字密码登录
function TextPwdLoginCtrl:NumberPwdLogin_OnClick()
	GetInst("UIManager"):Open("NumberPwdLogin")
	GetInst("UIManager"):Close("TextPwdLogin")
end

--选择文字密码登录
function TextPwdLoginCtrl:TextPwdLogin_OnClick()
	print("can not click it!")
end

function TextPwdLoginCtrl:QuestionItemSelect_OnClick()
	self.view:FreshQuestionItem()
end


