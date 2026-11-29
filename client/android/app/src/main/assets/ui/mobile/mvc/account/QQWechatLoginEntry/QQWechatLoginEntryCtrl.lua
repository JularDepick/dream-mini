--声明
local QQWechatLoginEntryCtrl = Class("QQWechatLoginEntryCtrl",ClassList["UIBaseCtrl"])

--创建
function QQWechatLoginEntryCtrl:Create(param)
	return ClassList["QQWechatLoginEntryCtrl"].new(param)
end

--初始化
function QQWechatLoginEntryCtrl:Init(param)

end

--启动
function QQWechatLoginEntryCtrl:Start()
	print("=====QQWechatLoginEntryCtrl:Start=====")
end

--刷新
function QQWechatLoginEntryCtrl:Refresh()
	print("=====QQWechatLoginEntryCtrl:Refresh=====")
end

--重置
function QQWechatLoginEntryCtrl:Reset()

end

--消息处理
function QQWechatLoginEntryCtrl:HandleEvent()

end

--绑定已有迷你号
function QQWechatLoginEntryCtrl:BindHavedUINClicked()
	local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
	if LoginQQWeChatUserData and (LoginQQWeChatUserData.from == "BindUinAndLoginInGame" or LoginQQWeChatUserData.from == "BindUinAndLoginOutGame") then
		GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,LoginQQWeChatUserData.from,LoginQQWeChatUserData.isInGame,1)
		GetInst("UIManager"):Open("NumberPwdLogin")
	else
		print("========QQWechatLoginEntryCtrl:BindHavedUINClicked ERROR==============")
	end
end

--创建新的迷你号
function QQWechatLoginEntryCtrl:CreateNewUINClicked()
	local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
	if LoginQQWeChatUserData and (LoginQQWeChatUserData.from == "BindUinAndLoginInGame" or LoginQQWeChatUserData.from == "BindUinAndLoginOutGame") then
		GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,LoginQQWeChatUserData.from,LoginQQWeChatUserData.isInGame,2)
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
		if LoginQQWeChatUserData.appid == "wechat" then
			if ClientMgr:isPC() then
				local param = {method="bind",type="wechat",op = 1,bindfrom="login",source_open=bind_source}
				GetInst("UIManager"):Open("QQWeChatLoginPC",param)
			else
				SdkManager:sdkLogin(2);
			end
		elseif LoginQQWeChatUserData.appid == "qq" then
			if ClientMgr:isPC() then
				local param = {method="bind",type="qq",op = 1,bindfrom="login",source_open=bind_source}
				GetInst("UIManager"):Open("QQWeChatLoginPC",param)
			else
				SdkManager:sdkLogin(1)
			end
		elseif LoginQQWeChatUserData.appid == "kuaishou" then
			SdkManager:sdkLogin(3)
		end
	else
		print("========QQWechatLoginEntryCtrl:CreateNewUINClicked ERROR==============")
	end
end

--点击关闭按钮
function QQWechatLoginEntryCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end