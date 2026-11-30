--[[ 可替换凭据常量, 见 ui/mobile/replacableConstants/ReplacableConstants.lua ]]
local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")

--没有current记录，但是有history记录的情况
HasNotCurrentAndHasHistory = false

-- BindingOrUnbound: 1 绑定 、 2 解绑
BindingOrUnbound = 0
PCBindedResult = {
	platform = "",
	bindingOrUnBind = false,  --true:解绑 false:绑定
}

--新账号系统开关
function IsEnableNewAccountSystem()
	--print("====ns_version.new_account_sys====",ns_version.new_account_sys)
	return true
	--return check_apiid_ver_conditions(ns_version.new_account_sys)	
end

--登录系统的初始化工作
--LoginMainUIIsInited = false
function LoginMainUIInit()
    -- if LoginMainUIIsInited then
    --     return
    -- end
    --只初始化一次
    --LoginMainUIIsInited = true 
    --初始化账号系统配置信息
    GetInst("AccountSysConfig"):Init()
end
--------------------------------------------处理全局方法，比如ListView的CallBack方法--------------------------------------------------

-- PC版：QQ、微信绑定状态更新，刷新UI
-- bindType：0解绑 1绑定
function NewLoginSystem_FreshBindQQAndWeChatUI(bindType, result, platform)
	if result == 0 then
		if GetInst("UIManager"):GetCtrl("AccountBind") then
			PCBindedResult.platform = platform
        	PCBindedResult.bindingOrUnBind = bindType == 1 -- true:是否绑定
			GetInst("UIManager"):GetCtrl("AccountBind"):PCUpdateUI(bindType, platform)
		end
	end
end

-- PC版：QQ、微信绑定回调函数
function NewLoginSystem_PCWebWeChatAndQQCallBack(platform, bindType, result, authCode)
	local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
	if LoginQQWeChatUserData.from == "Bind" or LoginQQWeChatUserData.from == "UnBind" then
		NewLoginSystem_FreshBindQQAndWeChatUI(bindType, result, platform)
	elseif LoginQQWeChatUserData.from == "BindUinAndLoginInGame" then
		if result == 0 then
			local info = {}
			if platform == "qq" then
				info.appid = ReplacableConstants.QQ_APPID_PC_WEB
			elseif platform == "wechat" then
				info.appid = ReplacableConstants.WX_APPID_PC_WEB
			end
			info.code = authCode
			info.apiid = ClientMgr:getApiId()
			if LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 1 then
				local LoginData = GetInst("QQWeChatLoginManager"):GetBindUinAndLoginData()
				if not LoginData or not next(LoginData) then
					print("========PC BindUinAndLoginInGame OCCURS ERROR!!!===========")
					return
				end
				info.uin = tonumber(LoginData.Uin or 0)
				if LoginData.Type == "number" then
					info.passwd = LoginData.PassWord
				else
					info.key = LoginData.Question
					info.value = LoginData.PassWord
				end
				GetInst("QQWeChatLoginManager"):BindAndLogin(info,function ()
					NewLoginSystem_FreshBindQQAndWeChatUI(bindType, result, platform)
				end)
			else
				--注册绑定并登录
				GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin(info,function ()
					NewLoginSystem_FreshBindQQAndWeChatUI(bindType, result, platform)
				end)
			end
		end
	elseif LoginQQWeChatUserData.from == "BindUinAndLoginOutGame" then
		if result == 0 then
			local info = {}
			if platform == "qq" then
				info.appid = ReplacableConstants.QQ_APPID_PC_WEB
			elseif platform == "wechat" then
				info.appid = ReplacableConstants.WX_APPID_PC_WEB
			end
			info.code = authCode
			info.apiid = ClientMgr:getApiId()
			NewLoginSystem_FreshBindQQAndWeChatUI(bindType, result, platform)
			if LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 1 then
				local LoginData = GetInst("QQWeChatLoginManager"):GetBindUinAndLoginData()
				if not LoginData or not next(LoginData) then
					print("========PC BindUinAndLoginOutGame OCCURS ERROR!!!===========")
					return
				end
				info.uin = tonumber(LoginData.Uin or 0)
				if LoginData.Type == "number" then
					info.passwd = LoginData.PassWord
				else
					info.key = LoginData.Question
					info.value = LoginData.PassWord
				end
				GetInst("QQWeChatLoginManager"):BindAndLogin(info)
			else
				--注册绑定并登录
				GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin(info)
			end
		end
	end
	GetInst("QQWeChatLoginManager"):ResetLoginQQWeChatSdkUserData()
end

-- 手机版：绑定platform 1:QQ 2:微信 bindType: true 绑定 false取消绑定
function NewLoginSystem_MobileBindQQWeChatFreshUI(platform, bindType)
	if platform == 1 and isIOSShouQ() then
		local bindQQBtn = getglobal("MiniLobbyFrameTopBindQQBtn")
		if bindType then
			getShouQNickName();
			bindQQBtn:Hide();
		else
			bindQQBtn:Show();
            setIsShouQLogin(false);
		end
	end
	if GetInst("UIManager"):GetCtrl("AccountBind") then
		GetInst("UIManager"):GetCtrl("AccountBind"):MobileUpdateUI(platform, bindType)
	end
end

-- 手机版：SDK登陆回调
function NewLoginSystem_SDKLoginCallBack(type, appId, authCode, result)
	print("=====type,appId,authCode,result======",type,appId,authCode,result)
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
	GetInst("QQWeChatLoginManager"):OrganizeLoginSdkUserData(type)

	if type == 3 then
		--快手游客登录不走绑定流程
		GetInst("QQWeChatLoginManager"):OrganizeInfoData_kuaishou({authCode = authCode})
		local kuaiShouOpenData = GetInst("QQWeChatLoginManager"):GetKuaishouOpenData()
		if kuaiShouOpenData and kuaiShouOpenData.game_name == "游客" then
			return
		end
	end

	local LoginQQWeChatUserData = GetInst("QQWeChatLoginManager"):GetLoginQQWeChatSdkUserData()
	if LoginQQWeChatUserData.from == "Login" then
		local function LoginFailedCallBack()
			local appid = ""
			if type == 1 then
				appid = "qq"
			elseif type == 2 then
				appid = "wechat"
			elseif type == 3 then
				if not (check_apiid_ver_conditions( ns_version.kuaishou_bind ) and ns_version.kuaishou_bind.Loginshow == 1 ) then
					return
				end
				appid = "kuaishou"
			end
			if LoginQQWeChatUserData.isInGame ~= 0 then
				GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(appid,"BindUinAndLoginInGame",LoginQQWeChatUserData.isInGame)
			else
				GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData(appid,"BindUinAndLoginOutGame",LoginQQWeChatUserData.isInGame)
			end
			GetInst("BrowserReferenceHandle"):SetQQWeChatLoginCode(appid)
			GetInst("UIManager"):Open("QQWechatLoginEntry")
		end
		
		if result == 0 then
			if type == 1 then --qq
				GetInst("QQWeChatLoginManager"):QQWeChatLogin(appId,'','',authCode,LoginFailedCallBack)
			elseif type == 2 then --wechat
				GetInst("QQWeChatLoginManager"):QQWeChatLogin(appId,authCode,'','',LoginFailedCallBack)
			elseif type == 3 then --kuaishou
				GetInst("QQWeChatLoginManager"):KuaiShouLogin(appId,authCode,LoginFailedCallBack)
			end
		-- elseif result ~= -1 then
		-- 	LoginFailedCallBack()
		end
		return
	elseif LoginQQWeChatUserData.from == "Bind" or LoginQQWeChatUserData.from == "UnBind" then
		threadpool:wait(0);
		threadpool:work(function ()
			local info = {}
			info.appid = appId
			if type == 1 then --qq
				info.access_token = authCode
			elseif type == 2 then --wechat
				info.code = authCode
			end
			info.source = bind_source --账号管理页绑定或者解绑(For打点)
			if BindingOrUnbound == 1 then  -- 绑定
				if result == 0 then
					if AccountManager.bind_unionid then
						getglobal("LoadLoopFrame"):Show();
						local ret = AccountManager:bind_unionid(info)
						if ret and ret.code == 'OK' then
							getglobal("LoadLoopFrame"):Hide();
							NewLoginSystem_MobileBindQQWeChatFreshUI(type, true)
							if ret.msg and ret.msg ~= "" then
								ShowGameTipsWithoutFilter(ret.msg)
							end
						else
							getglobal("LoadLoopFrame"):Hide();
							if ret and ret.msg and ret.msg ~= "" then
								ShowGameTipsWithoutFilter(ret.msg)
							else
								ShowGameTipsWithoutFilter(GetS(3436))
							end
						end
					end
				else
					ShowGameTipsWithoutFilter(GetS(3436))
				end
			elseif BindingOrUnbound == 2 then  -- 解绑
				if result == 0 then
					if AccountManager.unbind_unionid then
						getglobal("LoadLoopFrame"):Show();
						local ret = AccountManager:unbind_unionid(info)
						if ret and ret.code == 'OK' then
                            getglobal("LoadLoopFrame"):Hide();
                            NewLoginSystem_MobileBindQQWeChatFreshUI(type, false)
							if ret.msg and ret.msg ~= "" then
								ShowGameTipsWithoutFilter(ret.msg)
							end
						else
							getglobal("LoadLoopFrame"):Hide();
							if ret and ret.msg and ret.msg ~= "" then
								ShowGameTipsWithoutFilter(ret.msg)
							else
								ShowGameTipsWithoutFilter(GetS(22043))
							end
						end
					end
				else
					ShowGameTipsWithoutFilter(GetS(3436))
				end
			end
		end)
	elseif LoginQQWeChatUserData.from == "BindUinAndLoginInGame" then
		if result == 0 then
			local info = {}
			info.appid = appId
			if type == 1 then --qq
				info.access_token = authCode
			elseif type == 2 then --wechat
				info.code = authCode
			else
				info.authCode = authCode
			end
			info.apiid = ClientMgr:getApiId()
			info.source = bind_source --账号管理页绑定或者解绑(For打点)
			if LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 1 then --绑定已有账号
				local LoginData = GetInst("QQWeChatLoginManager"):GetBindUinAndLoginData()
				if not LoginData or not next(LoginData) then
					print("========PC BindUinAndLoginInGame OCCURS ERROR!!!===========")
					return
				end
				info.uin = tonumber(LoginData.Uin or 0)
				if LoginData.Type == "number" then
					info.passwd = LoginData.PassWord
				else
					info.key = LoginData.Question
					info.value = LoginData.PassWord
				end

				if type == 3 then --快手
					GetInst("QQWeChatLoginManager"):BindAndLogin_kuaishou(info)
				else
					GetInst("QQWeChatLoginManager"):BindAndLogin(info,function ()
						NewLoginSystem_MobileBindQQWeChatFreshUI(type, true)
					end)
				end
			elseif LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 2 then -- 注册并绑定新号
				--注册绑定并登录
				if type == 3 then --快手
					GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin_kuaishou(info)
				else
					GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin(info,function ()
						NewLoginSystem_MobileBindQQWeChatFreshUI(type, true)
					end)
				end
			end
		else
			ShowGameTipsWithoutFilter(GetS(3436))
			print("=======LoginQQWeChatUserData.from == BindUinAndLoginInGame 222222")
		end
	elseif LoginQQWeChatUserData.from == "BindUinAndLoginOutGame" then
		if result == 0 then
			local info = {}
			info.appid = appId
			if type == 1 then --qq
				info.access_token = authCode
			elseif type == 2 then --wechat
				info.code = authCode
			else
				info.authCode = authCode
			end
			info.apiid = ClientMgr:getApiId()
			info.source = bind_source --Loading页绑定或者解绑(For打点)
			if LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 1 then --绑定已有账号
				local LoginData = GetInst("QQWeChatLoginManager"):GetBindUinAndLoginData()
				if not LoginData or not next(LoginData) then
					print("========Mobile BindUinAndLoginOutGame OCCURS ERROR!!!===========")
					return
				end
				info.uin = tonumber(LoginData.Uin or 0)
				if LoginData.Type == "number" then
					info.passwd = LoginData.PassWord
				else
					info.key = LoginData.Question
					info.value = LoginData.PassWord
				end
				if type == 3 then --快手
					GetInst("QQWeChatLoginManager"):BindAndLogin_kuaishou(info)
				else
					GetInst("QQWeChatLoginManager"):BindAndLogin(info)
				end
			elseif LoginQQWeChatUserData.inner_from and LoginQQWeChatUserData.inner_from == 2 then -- 注册并绑定新号
				--注册绑定并登录
				if type == 3 then --快手
					GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin_kuaishou(info)
				else
					GetInst("QQWeChatLoginManager"):RegisterAccountAndBindLogin(info)
				end
			end
		else
			ShowGameTipsWithoutFilter(GetS(3436))
		end
	end
	GetInst("QQWeChatLoginManager"):ResetLoginQQWeChatSdkUserData()
end

-- 获取QQ、微信绑定状态
function GetQQAndWeChatBindState()
    local hasBindedQQ, hasBindedWeChat
    if AccountManager.isbindopenid then
        hasBindedQQ = AccountManager:isbindopenid("qq")
        hasBindedWeChat = AccountManager:isbindopenid("wechat")
        if ClientMgr:isPC() then  -- PC在服务器数据没有更新时，使用本地缓存数据
            if PCBindedResult.platform == "qq" then
                hasBindedQQ = PCBindedResult.bindingOrUnBind
            elseif PCBindedResult.platform == "wechat" then
                hasBindedWeChat = PCBindedResult.bindingOrUnBind
            end
        end
    else
        if ClientMgr:isPC() then  -- PC在服务器数据没有更新时，使用本地缓存数据
            if PCBindedResult.platform == "qq" then
                hasBindedQQ = PCBindedResult.bindingOrUnBind
            elseif PCBindedResult.platform == "wechat" then
                hasBindedWeChat = PCBindedResult.bindingOrUnBind
            end
        end
    end
    return hasBindedQQ, hasBindedWeChat
end

-- 安全校验开关
function NewLoginSystem_SetLoginSafetyCheckSwitchState()
	local time = os.time()
	if time - AccountSafetyUIManage.SwitchLastClickTime > AccountSafetyUIManage.SwitchClickInterval then
		AccountSafetyUIManage.SwitchLastClickTime = time
		
	else
		ShowGameTips(GetS(31028))
		return false
	end

	if not AccountManager:isBindAccount() then
		ShowGameTips(GetS(100202))
		return false
	end

	if AccountManager:hasBindedPhone() == 0 and AccountManager:hasBindedEmail() == 0 and AccountManager:hasBindedFacebook() == 0 then
		ShowGameTips(GetS(100203))
		return false
	end

    OpenLoginSafetyPanel("Safety") -- 安全验证
end


----------------------------------------------------登陆-绑定模块界面管理-------------------------------------------------------------
-- 待返回处理的事件数量
ReturnEventNotHandle = 0
-- 界面返回按钮处理
ReturnEventList = {}
-- 可以打开（具有返回按钮）界面的名称列表
ReturnEventName = {
	AccountManage = "AccountManage",  -- 账号管理界面
	AccountBind   = "AccountBind",    -- 账号绑定界面
	CommonAccount = "CommonAccount",  -- 账号找回界面、账号验证界面、账号安全界面
	-- PhoneValidate = "PhoneValidate",  -- 手机/邮箱验证、找回密码界面
	-- PhoneBind = "PhoneBind",          -- 手机/邮箱绑定、解绑界面
	LoginSafety = "LoginSafety",      -- 安全验证界面
	LoginOut = "LoginOut",            -- 注销账号界面
	SwitchAccount = "SwitchAccountUI", --切换账号界面
	LoginUI 	  =  "LoginUI",--登录页面
}

-- 当前界面打开新界面（有返回按钮）时，将当前界面入栈
function PushReturnEvent(panelName, param)
	table.insert(ReturnEventList, 1, {panelName = panelName, param = param})
end

-- （在有返回按钮的界面）点击关闭按钮时清空列表
function ClearReturnEvent()
	ReturnEventList = {}
end

-- 返回至上一层界面
function PopEventHandle()
	if ReturnEventList[1] then
		local event = ReturnEventList[1]
		table.remove(ReturnEventList, 1)

		-- 根据PanelName打开界面
		local panelName = event.panelName
		local param = event.param or {}
		
		if panelName == ReturnEventName.AccountManage then     -- 返回至 账号管理界面
			OpenAccountManagePanel(param.showType)
		elseif panelName == ReturnEventName.AccountBind then   -- 返回至 账号绑定界面
			GetInst("UIManager"):Open("AccountBind")
		elseif panelName == ReturnEventName.CommonAccount then -- 返回至 账号找回界面、账号验证界面、账号安全界面
			OpenCommonAccountPanel(param.showType)
		-- elseif panelName == ReturnEventName.PhoneValidate then -- 返回至 手机/邮箱验证、找回密码界面
		-- 	OpenPhoneValidatePanel(param.showType, param.validateType)
		-- elseif panelName == ReturnEventName.PhoneBind then     -- 返回至 手机/邮箱绑定、解绑界面
		-- 	OpenPhoneBindPanel(param.showType, param.bindType)
		elseif panelName == ReturnEventName.LoginSafety then   -- 返回至 安全验证界面
			OpenLoginSafetyPanel(param.safetyType)
		elseif panelName == ReturnEventName.SwitchAccount then
			GetInst("UIManager"):Open(ReturnEventName.SwitchAccount)
		elseif panelName == ReturnEventName.LoginUI then
			GetInst("UIManager"):Open(ReturnEventName.LoginUI)
		end	
	end
end

--[[ 
	安全验证界面
	safetyType = Safety:安全验证 LoginSafety:验证登陆
]]
function OpenLoginSafetyPanel(safetyType)
	GetInst("UIManager"):Open("LoginSafety")
	local showType = IsOverseasVer() or isAbroadEvn() and "Email" or "Phone"
	GetInst("UIManager"):GetCtrl("LoginSafety"):ShowUI(showType, safetyType)
end

--[[
    打开手机/邮箱验证、找回密码界面
    showType = "Phone"手机 or "Email"邮箱
    validateType = "Forget"验证/找回密码 or "Modify"修改密码
]]
function OpenPhoneValidatePanel(showType, validateType)
	GetInst("UIManager"):Open("PhoneValidate")
	GetInst("UIManager"):GetCtrl("PhoneValidate"):ShowUI(showType, validateType)
end

--[[
    打开手机/邮箱绑定、解绑界面
    showType = "Phone"手机 or "Email"邮箱
    bindType = "Bind"绑定 or "UnBind"解绑
]]
function OpenPhoneBindPanel(showType, bindType)
	GetInst("UIManager"):Open("PhoneBind")
	GetInst("UIManager"):GetCtrl("PhoneBind"):ShowUI(showType, bindType)
end

--[[
    打开账号管理界面
    showType = "LoginAccountManage"登陆时的账号管理 or "MinilobbyAccountManage"设置界面的账号管理
]]
function OpenAccountManagePanel(showType)
	GetInst("UIManager"):Open("AccountManage")
	GetInst("UIManager"):GetCtrl("AccountManage"):ShowUI(showType)
end

--[[
    打开账号找回界面、账号验证界面、账号安全界面
    showType =  "RrtrieveAccount",    -- 账号找回界面
				"VerificationMode",   -- 账号验证界面
				"AccountSafe"         -- 账号安全界面
]]
function OpenCommonAccountPanel(showType)
	GetInst("UIManager"):Open("CommonAccountPlane")
	GetInst("UIManager"):GetCtrl("CommonAccountPlane"):ShowUI(showType)
end

--[[
    打开设置密码、修改密码界面
	showType = "Activate":设置密码 "Email":通过邮件重设密码 "Mobile":通过邮件重设密码
	code:通过邮箱、手机修改密码的验证码
]]
function OpenActivateAccountPanel(showType, code, uin)
	GetInst("UIManager"):Open("ActivateAccount")
	GetInst("UIManager"):GetCtrl("ActivateAccount"):ShowUI(showType, code, uin)
end

-- 获取问题文字ID列表
function GetQuestionIDList()
	if get_game_env() == 10 then
		return { 9028, 9029, 9030, 9031, 9032, 9033 }
	end
	return { 9018, 9019, 9020, 9021, 9022, 9023 }
end

-- 根据文字内容获取文字ID
function NewLoginSystem_QuestionID_switch(question)
	local switch = {}
	local questionID = 0 
	local env_ = get_game_env()

	--Log( "call JumpEnvFrame_OnShow, " .. env_ )

	if  env_ == 10 then
		switch = {
			[GetS(9028)] = function()    -- for case 1
				questionID = 9028
			end,
			[GetS(9029)] = function()    -- for case 2
				questionID = 9029
			end,
			[GetS(9030)] = function()    -- for case 3
				questionID = 9030
			end,
			[GetS(9031)] = function()    -- for case 4
				questionID = 9031
			end,
			[GetS(9032)] = function()    -- for case 5
				questionID = 9032
			end,
			[GetS(9033)] = function()    -- for case 6
				questionID = 9033
			end
		}
	else
		switch = {
			[GetS(9018)] = function()    -- for case 1
				questionID = 9018
			end,
			[GetS(9019)] = function()    -- for case 2
				questionID = 9019
			end,
			[GetS(9020)] = function()    -- for case 3
				questionID = 9020
			end,
			[GetS(9021)] = function()    -- for case 4
				questionID = 9021
			end,
			[GetS(9022)] = function()    -- for case 5
				questionID = 9022
			end,
			[GetS(9023)] = function()    -- for case 6
				questionID = 9023
			end
		}
	end

	local question_switch = switch[question]
	if question_switch then
		question_switch()
	end

	return questionID
end

function NewLoginSystem_CheckMinihaoValid(minihao)
	local tmpUin = string.match(minihao, "[0-9]+")
	return tmpUin == minihao;
end

function NewLoginSystem_CheckEmailValid(email)
	return string.match(email,"[A-Za-z0-9%_%.%%%+%-]+@[A-Za-z0-9%.%%%+%-]+%.%w%w%w?%w?") == email;
end

local facebookAccountInfo = {
	faceBook_LoginType = 1,
	is_facebook_login = false,
	facebook_id = nil,
	facebook_token = nil,
	facebook_nickname = nil
}

--构造facebook登录信息
function NewLoginSystem_ConstructorFacebookAccountInfo(loginType)
	facebookAccountInfo.faceBook_LoginType = loginType;
end

--清理facebook登录信息
function NewLoginSystem_DestructFacebookAccountInfo()
	facebookAccountInfo.faceBook_LoginType = -1
end

function NewLoginSystem_LoginImpl()
	if GetInst("UIManager"):GetCtrl("LoginUI") then
		GetInst("UIManager"):GetCtrl("LoginUI"):LoginEnsuredImpl()
	end
end

--数字密码登录实现细节
function NewLoginSystem_RequestLoginAccount(mini, password, code)
	Log("NewLoginSystem_RequestLoginAccount:");
	BeforePlayer = GetPlayer2Model();
	ShowLoadLoopFrame(true)
	
	if NewLoginSystem_CheckMinihaoValid(mini) then
		mini = getLongUin(mini);
	end
	if AccountManager.setAccountPasswd and AccountManager:requestEnterGame2New() then
	    local result, errorcode = AccountManager:setAccountPasswd(mini, password, code)
	    Log("NewLoginSystem_RequestLoginAccount:1111");
	    if errorcode and errorcode == ErrorCode.OK then 
			AccountManager:enterGame2New();
        	AccountManager:accountDirty();
			if isIOSShouQ() then
				setIsShouQLogin(false);
				FriendFrame_FirstShow = true;
			end
			--getglobal("LoginScreenFrame"):Hide();
		end

	    if not result then
	    	Log("NewLoginSystem_RequestLoginAccount:result = false");
	        getglobal("LoadLoopFrame"):Hide();
	        if errorcode and errorcode == ErrorCode.ACCOUNT_PASSWD_NOT_OK then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(1); end end 
	        if errorcode and errorcode == ErrorCode.ACCOUNT_UIN_NOT_EXIST then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(2); end end 
	    end 
	end
    --[[
	if not AccountManager:setAccountPasswd(mini, password, code) then
		getglobal("LoadLoopFrame"):Hide();

		--LLDO:尝试切换服务器
		--Log("RequestLoginAccount: code = " .. code);
        --ShowSwitchEnvAndMailFrame(2);
        --功能挪到:setAccountPasswd()函数中.
	end]]
end

--文字密码登录实现细节
function NewLoginSystem_RequestLoginAccount1(mini,questionID,answer,code,is_need_md5)

	if questionID==0 then
		Log("questionID:"..questionID)
		return
	end
	Log("NewLoginSystem_RequestLoginAccount1:");
	BeforePlayer = GetPlayer2Model();
	--ShowLoadLoopFrame(true)
	if NewLoginSystem_CheckMinihaoValid(mini) then
		mini = getLongUin(mini);
	end
	if AccountManager.question_login and AccountManager:requestEnterGame2New() then
		local result,errorcode = AccountManager:question_login(tonumber(mini),tostring(questionID),tostring(answer),is_need_md5)
		print("eddor:",errorcode)
		getglobal("LoadLoopFrame"):Hide();
		if errorcode and errorcode == ErrorCode.OK then 
			AccountManager:enterGame2New();
        	AccountManager:accountDirty();
			getglobal("LoginScreenFrame"):Hide();
			if isIOSShouQ() then
				setIsShouQLogin(false);
				FriendFrame_FirstShow = true;
			end
			--GetInst("UIManager"):Close("LoginUI")
		elseif errorcode then
			if t_ErrorCodeToString and t_ErrorCodeToString[errorcode] then
				ShowGameTips(GetS(t_ErrorCodeToString[errorcode]), 3)
			else
				ShowGameTips(GetS(3271), 3);
			end
		end
		if not result then
    	Log("NewLoginSystem_RequestLoginAccount1:result = false");
       		
       		if errorcode and errorcode == ErrorCode.QUESTION_NOT_MATCH then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(1)  ShowGameTips(GetS(3115)) end end 
       		if errorcode and errorcode == ErrorCode.ACCOUNT_UIN_NOT_EXIST then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(2); end end 
       		if errorcode and errorcode == ErrorCode.ACCOUNT_DB_NOT_FOUND then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(2); end end 
   		end 
   		getglobal("LoadLoopFrame"):Hide();
		--if errorcode and errorcode == ErrorCode.QUESTION_NOT_MATCH then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(1); end end 
       -- if errorcode and errorcode == ErrorCode.ACCOUNT_UIN_NOT_EXIST then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(2); end end 
	end
	if errorcode then
		Log("NewLoginSystem_RequestLoginAccount1:errorcode = "..errorcode);
	end
	--[[
	if errorcode and errorcode == ErrorCode.ACCOUNT_PASSWD_NOT_OK then 
		if ShowSwitchEnvAndMailFrame then 
			ShowSwitchEnvAndMailFrame(1); 
		end 
	end ]]--
   -- if errorcode and errorcode == ErrorCode.ACCOUNT_UIN_NOT_EXIST then if ShowSwitchEnvAndMailFrame then ShowSwitchEnvAndMailFrame(2); end end 
end

function NewLoginSystem_IsProtectMode()
	if (isAbroadEvn() or ClientMgr:getApiId() == 999 or IsAndroidBlockark()) and not IsPlayerAgeMoreThen13() then
		Log("IsProtectMode: In Protected Mode!!!");
		return true;
	else
		Log("IsProtectMode: Not In Protected Mode!!!");
		return false;
	end
end

function NewLoginSystem_OverseaFaceBookLogin()
	if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
		NewLoginSystem_DestructFacebookAccountInfo()
		if NewLoginSystem_IsProtectMode() then
			ShowGameTips(GetS(20211), 3);
			return;
		end
		NewLoginSystem_ConstructorFacebookAccountInfo(2);	-- 1 绑定Facebook   2 登录Facebook
		MessageBox(7, GetS(6558));
		getglobal("MessageBoxFrame"):SetClientString( "海外切换帐号二级确定" );
	end
end

function NewLoginSystem_DeleteHistoryBtnOption()
	return check_apiid_ver_conditions(ns_version.delete_history_btn_option)
end

-------------------------------------------------账号历史记录展示滑动列表---------------------------------------------

function SwitchAccountUIContentHistoryListView_tableCellAtIndex( tableView,index )
	return GetInst("UIManager"):GetCtrl("SwitchAccountUI"):UpdateHistoryUinCell(tableView,index)
end

function SwitchAccountUIContentHistoryListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("SwitchAccountUI"):GetHistoryUinCellCount()
end

function SwitchAccountUIContentHistoryListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("SwitchAccountUI"):GatHistoryUinCellSize(index)
end

function SwitchAccountUIContentHistoryListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

function SwitchAccountUI_EnsuredDeletedItemCallBack()
	return GetInst("UIManager"):GetCtrl("SwitchAccountUI"):EnsuredDeletedItemCallBack()
end


