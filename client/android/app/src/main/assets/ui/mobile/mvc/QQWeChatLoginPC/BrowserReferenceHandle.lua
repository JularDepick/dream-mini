--声明
--[[ 可替换凭据常量, 见 ui/mobile/replacableConstants/ReplacableConstants.lua ]]
local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")

local BrowserReferenceHandle = Class("BrowserReferenceHandle")

--实例
local instance = nil

--获取实例
function BrowserReferenceHandle:GetInst()
	if instance == nil then 
		instance = ClassList["BrowserReferenceHandle"].instance()
	end 
	return instance
end

--初始化
function BrowserReferenceHandle:Init()
    self.data = {}
    self.define = {}
	self.data.hasInitCefBrowser = false
	self.data.QQOrWeChatLoginedCode = {
		appid = "",
	}
end

function BrowserReferenceHandle:InitCefBrowser(isNeedLoopFrame)
	if isNeedLoopFrame then
		getglobal("LoadLoopFrame2"):Show()
	end
	threadpool:delay(0.5, function()
		ClientMgr:InitCefBrowser()
	end)
	self:SetInitCefBrowserFlag(true)
	-- -- 设置5秒后去掉loading防止卡界面
	if isNeedLoopFrame then
		threadpool:delay(5.5, function()
			getglobal("LoadLoopFrame2"):Hide()
		end)
	end
end

--设置已创建cef3浏览器标识
function BrowserReferenceHandle:SetInitCefBrowserFlag(flag)
	self.data.hasInitCefBrowser = flag
end

--获取cef初始化标识
function BrowserReferenceHandle:HasInitCefBrowser()
	return self.data.hasInitCefBrowser
end

function BrowserReferenceHandle_OnBrowserCreated()
	local ScriptCtrl = GetInst("UIManager"):GetCurCtrl()
	local DeveloperEditScriptItem = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
	if DeveloperEditScriptItem then DeveloperEditScriptItem:OnBrowserCreated() end
	if ScriptCtrl ~= DeveloperEditScriptItem then
		if ScriptCtrl and ScriptCtrl.OnBrowserCreated then ScriptCtrl:OnBrowserCreated() end
	end
	GetInst("BrowserReferenceHandle"):SetInitCefBrowserFlag(true)
end

function BrowserReferenceHandle:SetQQLoginBindOrUnBindResult(type,result,code)
	print("=====qq type====",type)
	print("=====qq result====",result)
	print("=====qq code====",code)
	if IsEnableNewAccountSystem() then
		NewLoginSystem_PCWebWeChatAndQQCallBack("qq",type,result,code)
	else
		PCWebWeChatAndQQCallBack("qq",type,result,code)
	end
end

function BrowserReferenceHandle:SetWeChatLoginBindOrUnBindResult(type,result,code)
	print("=====wechat type====",type)
	print("=====wechat result====",result)
	print("=====wechat code====",code)
	if IsEnableNewAccountSystem() then
		NewLoginSystem_PCWebWeChatAndQQCallBack("wechat",type,result,code)
	else
		PCWebWeChatAndQQCallBack("wechat",type,result,code)
	end
end

function BrowserReferenceHandle:SetQQLoginedResult(authinfo,result)
	if result == 0 then
		GetInst("QQWeChatLoginManager"):QQWeChatLogin(ReplacableConstants.QQ_APPID_PC_WEB,'',authinfo.token,'')
	else
		self.data.QQOrWeChatLoginedCode.appid = "qq"
		local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
		if LoginQQWeChatUserData.isInGame ~= 0 then
			GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,"BindUinAndLoginInGame",LoginQQWeChatUserData.isInGame)
		else
			GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,"BindUinAndLoginOutGame",LoginQQWeChatUserData.isInGame)
		end
		GetInst("UIManager"):Close("QQWeChatLoginPC")
		GetInst("UIManager"):Open("QQWechatLoginEntry")
	end 
end

function BrowserReferenceHandle:SetWeChatLoginedResult(authinfo,result)
	if result == 0 then
		GetInst("QQWeChatLoginManager"):QQWeChatLogin(ReplacableConstants.WX_APPID_PC_WEB,'',authinfo.token,'')
	else
		local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
		if LoginQQWeChatUserData.isInGame ~= 0 then
			GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,"BindUinAndLoginInGame",LoginQQWeChatUserData.isInGame)
		else
			GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(LoginQQWeChatUserData.appid,"BindUinAndLoginOutGame",LoginQQWeChatUserData.isInGame)
		end
		self.data.QQOrWeChatLoginedCode.appid = "wechat"
		GetInst("UIManager"):Close("QQWeChatLoginPC")
		GetInst("UIManager"):Open("QQWechatLoginEntry")
	end 
end

function BrowserReferenceHandle:GetQQWeChatLoginCode()
	return self.data.QQOrWeChatLoginedCode
end

function BrowserReferenceHandle:SetQQWeChatLoginCode(loginedResult)
	self.data.QQOrWeChatLoginedCode.appid = loginedResult
end

--网页端绑定QQ和微信返回
function BrowserReferenceHandle_SetBindedResult(bindedResult)
	local result,json = pcall(JSON.decode,JSON,bindedResult)
	if result and json then
		if json.bindtype == 1 then
			GetInst("BrowserReferenceHandle"):SetQQLoginBindOrUnBindResult(json.type,json.result,json.code)
		elseif json.bindtype == 0 then
			GetInst("BrowserReferenceHandle"):SetWeChatLoginBindOrUnBindResult(json.type,json.result,json.code)
		end
	end
end

--网页端登录QQ和微信返回
function BrowserReferenceHandle_SetLoginedResult(loginedResult)
	local result,json = pcall(JSON.decode,JSON,loginedResult)
	if result and json then
		local login_authinfo = json.authinfo or "" 
		local login_result = json.result or -1
		if json.appid and type(json.appid) == 'string' then
			if json.appid == ReplacableConstants.WX_APPID_PC_WEB then --微信登录返回
				GetInst("BrowserReferenceHandle"):SetWeChatLoginedResult(login_authinfo,login_result)
			elseif json.appid == ReplacableConstants.QQ_APPID_PC_WEB then --qq登录返回
				GetInst("BrowserReferenceHandle"):SetQQLoginedResult(login_authinfo,login_result)
			end
		end
	end
end
