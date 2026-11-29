--声明
local QQWechatAccessTokenLoginCtrl = Class("QQWechatAccessTokenLoginCtrl",ClassList["UIBaseCtrl"])

--创建
function QQWechatAccessTokenLoginCtrl:Create(param)
	return ClassList["QQWechatAccessTokenLoginCtrl"].new(param)
end

--初始化
function QQWechatAccessTokenLoginCtrl:Init(param)
	self.define.agree_checked = false
end

--启动
function QQWechatAccessTokenLoginCtrl:Start()

end

--刷新
function QQWechatAccessTokenLoginCtrl:Refresh()
	self.define.agree_checked = true
	self.view:InitLayout()
	self.view:RefreshSelectLoginTypeList(self.model:GetLoginHistoryData())
end

--重置
function QQWechatAccessTokenLoginCtrl:Reset()

end 

--消息处理
function QQWechatAccessTokenLoginCtrl:HandleEvent()

end

function QQWechatAccessTokenLoginCtrl:QuestionDropDown_OnClick()
	self.view:DropDownView()
end

--点击关闭按钮
function QQWechatAccessTokenLoginCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--快捷登录按钮
function QQWechatAccessTokenLoginCtrl:LoginBtn_OnClick()
	if not self.define.agree_checked then
		return
	end
	GetInst("QQWeChatLoginManager"):QQWeChatLogin()
end

--协议提示
function QQWechatAccessTokenLoginCtrl:AgreementTipsOnClick()
	--GetInst("UIManager"):Open("CommonHelp", {textTitle=GetS(3838), textContent=GetS(16137)})
	local url = "https://www.mini1.cn/article/20190527/839.html"
	SdkManager:BrowserShowWebpage(url);
end

--反选同意
function QQWechatAccessTokenLoginCtrl:AgreementClicked()
	self.view:InvertAgreement()
end

function QQWechatAccessTokenLoginCtrl:SwitchLoginMethod_OnClick()
	GetInst("UIManager"):Close("QQWechatAccessTokenLogin")
	if IsEnableNewAccountSystem() then
		OpenAccountManagePanel("MinilobbyAccountManage")
	else
		if not getglobal("AccountLoginFrame"):IsShown() then
			-- 账号管理的对话框显示
			getglobal("AccountLoginFrame"):Show();
		end
	end
end

function QQWechatAccessTokenLoginCtrl:LoginTypeTemplate1_OnClick()
	print("===QQWechatAccessTokenLoginCtrl:LoginTypeTemplate1_OnClick===")
	local userData = this:GetClientUserData(0)
	self.view:FreshSelectedItem()
end

