--声明
local LoginUICtrl = Class("LoginUICtrl",ClassList["UIBaseCtrl"])

--创建
function LoginUICtrl:Create(param)
	return ClassList["LoginUICtrl"].new(param)
end

--初始化
function LoginUICtrl:Init(param)

end

--启动
function LoginUICtrl:Start()
	self:RegisterEvent("GIE_SETACCOUNT_RESULT")
	--self:RegisterEvent("GE_SYNC_WORLD_LIST")
		--初始化新版登录系统的配置
end

--刷新
function LoginUICtrl:Refresh()
	local needShowRetBtn = false
	if self.param and self.param.from == "switch_account" then
		PushReturnEvent(ReturnEventName.SwitchAccount)
		needShowRetBtn = true
	else
		needShowRetBtn = false
	end
	self.view:TitleFrameLayoutReset(needShowRetBtn)
	self.view:ReFreshLoginTypeBtn()
	self.view:RefreshLoginContent()
	self.view:DefaultSelectLoginTypeBtn(self.view.NumberPwdLoginBtnSelectIcon)
	self.view:HideFBLoginBtn()
	self:NumberPwdLogin_OnClick()
end

--重置
function LoginUICtrl:Reset()
	g_open_accountmanagerui_source = 0
	g_from_activity_ui_open_account_manager_ui = 0
	if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
		NewLoginSystem_DestructFacebookAccountInfo()
	end
end 

--消息处理
function LoginUICtrl:HandleEvent()
	print("===LoginUICtrl:HandleEvent===")
	if arg1 == "GIE_SETACCOUNT_RESULT" then
		Log("LoginUICtrl:HandleEvent GIE_SETACCOUNT_RESULT");
		if getglobal("LoadLoopFrame"):IsShown() then
			getglobal("LoadLoopFrame"):Hide();
		end
		local ge 	= GameEventQue:getCurEvent();
		local result 	= ge.body.setAccount.result;
		local text = "";
		Log("  result = "..result);
		if result == 0 then			--切换账号成功
			--重置QQ,微信绑定解绑标志
			BindingOrUnbound = 0
			PCBindedResult = {
				platform = "",
				bindingOrUnBind = false,
			}
			--重新拉取当前开发者信息
			loadDeveloperInfo()

			--重置BattlePass数据
			ResetBattlePassConf()
			LoadBattlePassBasicConf()

			--重置商城数据
			ShopReset()
			--重置资源商店数据
			ResourceReset()
			--重置官版福利数据
			if GetInst("UIManager"):GetCtrl("OfficialRewardCenter") then
				ResetGuanBanFuliData()
			end
			--重置动作坑位数据
			if GetInst("UIManager"):GetCtrl("ArchiveUseAction") then
				GetInst("UIManager"):DelCtrl( "ArchiveUseAction" )
			end

			if ARMotionCapture.ClearData then
				ARMotionCapture:ClearData()
				ARMotionCapture:ReLoadData();
			end

			--重置最近进入的地图列表重置
			local worldListRecentlyOpened = AccountManager:getMyRecentlyOpenedWorldList()
			if worldListRecentlyOpened then
				worldListRecentlyOpened:ResetDirtyFlag()
			end
			text = GetS(3114);
			local curPlayer = GetPlayer2Model();
			local body = getglobal("LobbyFrameRoleView"):getActorbody();
			if body then
				getglobal("LobbyFrameRoleView"):stopEffect(1038, 0);
				body:detachUIModelView(getglobal("LobbyFrameRoleView"));
				body:detachUIModelView(getglobal("PlayerCenterFrameModelView"));
			end
			--[[
			if BeforePlayer ~= nil and BeforePlayer ~= curPlayer then
				getglobal("LobbyFrameRoleView"):stopEffect(1038, 0);
				BeforePlayer:detachUIModelView(getglobal("LobbyFrameRoleView"));
				BeforePlayer:detachUIModelView(getglobal("PlayerCenterFrameModelView"));
			end
			]]

			--通行证信息重置
			if AccountManager and AccountManager.resetCurWorldPassPortEndTime then
				AccountManager.resetCurWorldPassPortEndTime()
			end
				
			--重置获取下载他人地图信息
			ResetOtherUserFlag()
			
			--lobbyframe
			if IsLobbyShown() then
				UpdateArchive();
				SetDefaultArchiveBtn();
				SetLobbyFrameHeadInfo();
				SetLobbyFrameModelView();
			else
				--头像需要更新(SetRoleInfo())
				print("reset head_frame_read_cache 0:");
				ns_playercenter.head_frame_read_cache = 0;

				HideAccountRelevantFrame();
				--minilobbyframe
				-- getglobal("MiniLobbyFrame"):Show();
				ShowMiniLobby() --mark by hfb for new minilobby
			end

			if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
				if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
					GetInst("UIManager"):Close("AccountManage")
				end
			else
				if getglobal("AccountLoginFrame"):IsShown() then
					-- 账号管理的对话框隐藏
					getglobal("AccountLoginFrame"):Hide();
				end
			end
			
			if getglobal("PhoneValidateFrame"):IsShown() then
				getglobal("PhoneValidateFrame"):Hide();
			end
			
			local uin = AccountManager:getUin();
			local nickName = AccountManager:getNickName();
			if uin > 1 then
				ClientMgr:setAccount(uin, nickName);

				if ClientMgr:getApiId() == 15 then	--360
					local coinNum = AccountManager:getAccountData():getMiniCoin();
					SdkManager:setSdkRoleInfo(nickName, "enterServer", uin, coinNum);
				end
			end

			AccountBtnUpdate();
			--4399
			if ClientMgr:getApiId() == 2 then
				SdkManager:sdkLogout();
				ClearTPInfo();
				Update4399LoginBtn();
			end
			MapServiceOnSwitchAccount();
			MailServiceOnSwitchAccount();
			FriendServiceRefreshOnSwitchAccount();
			--资源中心总库文件夹信息重新加载
			if ResourceCenter.onSwitchAccountSucceed then
				--ResourceCenter:ResetPublicLibResrouceInitState()
				--ResourceCenter:InitPublicLibResourceManifest(ANIMATION_TYPE)
				ResourceCenter:onSwitchAccountSucceed(uin);
			end
			CSMgr:onSwitchAccountSucceed(uin);
			CustomModelMgr:onSwitchAccountSucceed(uin);
			FullyCustomModelMgr:onSwitchAccountSucceed(uin);
			CustomMotionMgr:onSwitchAccountSucceed(uin);
			ImportCustomModelMgr:onSwitchAccountSucceed(uin);
			
			AttentionConnoisseruOnSwitchAccount();
			if IsShouQChannel(ClientMgr:getApiId()) then
				BindOpenId(OpenId);
			end
			HomeLandOnSwitchAccountSuccess()

			--植物等级设为默认
			CurPlaneLv = 0;

			--重新获得key
			reset_login_sign();
			
			--刷新福利
			ns_ma.clear_data();
			ActivityMainCtrl:RequestWelfareData()

			--LLDO:点赞记录清空
			if  ns_data then
				ns_data.self_profile          = nil;
				ns_data.player_map_prefs      = nil;
				ns_data.prize_comment_history = nil;
				ns_data.mod_unlock_list 	  = nil;
			end

			--清理成就上报缓存
			ArchievementGetInstance().func:clearkvCache();

			--刷自己的profile
			WWW_get_self_profile();
			WWW_GetMuteData(true);              --拉取自己的禁言数据
			HeadCtrl:HeadInit();
			--重置打赏数据
			MapRewardClass:ResetRewardData(); 
			
			--防沉迷
			--CheckFcmAccountAudit();

			-- 云服收藏
			local roomlist = {}
			CSCollectRoom:ResetList(roomlist)

			SwitchAccountHandle()

			SetPEGuidanceHappened(false)

			WWWGetArchiveList();

			if GetInst("UIManager"):GetCtrl("KuaiShouBindMessageBox") then
				GetInst("UIManager"):DelCtrl( "KuaiShouBindMessageBox")
			end
		--网络错误由c++ addCSError处理
		elseif result < 0 then
			text = GetS(282);
		elseif result == 1 then
			text = GetS(3115);
		elseif result == 2 then	--45249726
			text = GetS(3108);
		elseif result == 3 then
			text = GetS(3109);
		elseif result == 4 then
			text = GetS(3113);
		elseif result == 5 then
			text = GetS(3116);
		elseif result == 6 then		--活跃度不足
			local phoneNum = ge.body.setAccount.phonenum;
			if phoneNum == nil or phoneNum == "" then
				text = GetS(356);
			else			--需要手机验证登录
				local uin = getglobal("AccountLoginFrameLoginContentMiniEdit"):GetText();				
				uin = getLongUin(uin);  --海外加10亿				
				local password = getglobal("AccountLoginFrameLoginContentPasswordEdit"):GetText();
				ShowPhoneValidateFrame(1, phoneNum, uin, password);
				if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
                    if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
                        GetInst("UIManager"):Close("AccountManage")
                    end
                else
                    getglobal("AccountLoginFrame"):Hide();
                end
				return;
			end
		elseif result == 7 then
			text = GetS(357);
		elseif result == 8 then
			text = GetS(3570);
		elseif result == 99 then	--登录现在的号
			AccountBtnUpdate();
			--防沉迷
			--CheckFcmAccountAudit();
		elseif result == 999 then 	--注册成功
			local uin = AccountManager:getUin();
			local nickName = AccountManager:getNickName();
			if uin > 1 then
				ClientMgr:setAccount(uin, nickName);

				if ClientMgr:getApiId() == 15 then	--360
					local coinNum = AccountManager:getAccountData():getMiniCoin();
					SdkManager:setSdkRoleInfo(nickName, "createRole", uin, coinNum);
				end
			end

			if FriendServiceRefreshOnLogin then
				FriendServiceRefreshOnLogin();
			end
		else
			text = GetS(282);
		end

		if result ~= 99  and result ~= 999 then	
			ShowGameTips(text, 3);
		end

		AccountGameModeClass:ResetGameMode()
		if IsEnableNewAccountSystem() then
			if IsUIFrameShown("LoginUI") then 
				GetInst("UIManager"):Close("LoginUI")
			end

			if getglobal("LoginScreenFrame"):IsShown() then
				getglobal("LoginScreenFrame"):Hide();
			end
		end
		
	elseif arg1 == "GE_SYNC_WORLD_LIST" then
		--local ge = GameEventQue:getCurEvent();
		--local uin = ge.body.syncworldlist.uin;
		--ReqSyncWorldListFromServer(uin);
	end
end

--点击登录按钮
function LoginUICtrl:LoginBtn_OnClick()
	standReportEvent("45", "ACCOUNT_LOGIN_POPUP", "LogInButton", "click")
	if self.model:GetCurLoginType() == self.model.define.LoginType.number then
		print("===number pwd login ===")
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
		if ClientMgr:getApiId() >= 300 then
			MiniAccount = self.view:GetMiniOrEmailText()
			if not (NewLoginSystem_CheckMinihaoValid(MiniAccount) or NewLoginSystem_CheckEmailValid(MiniAccount)) then
				ShowGameTips(GetS(6561), 3);
				return;
			end
		end
		if MiniPwd == "" then
			ShowGameTips(GetS(3105), 3);
			return;
		elseif MiniPwd == "0" and self.data.LoginMgr:CheckHistoryInSide(MiniAccount) == false then
			ShowGameTips(GetS(9035))
			return;
		end
	elseif self.model:GetCurLoginType() == self.model.define.LoginType.text then
		print("===text pwd login ===")
		--迷你号
		local MiniAccount = self.view:GetMiniEditText()
		--问题
		local question = self.view:GetQuestion()
		--数字密码
		local password = self.view:GetPassWord()
		if MiniAccount == "" then
			ShowGameTips(GetS(3104), 3);
			return;
		end
		if ClientMgr:getApiId() >= 300 then
			MiniAccount = self.view:GetMiniOrEmailText()
			if not (NewLoginSystem_CheckMinihaoValid(MiniAccount) or NewLoginSystem_CheckEmailValid(MiniAccount)) then
				ShowGameTips(GetS(6561), 3);
				return;
			end
		end
		if question=="" then
			ShowGameTips(GetS(9016),3)
			return;
		end
		if password == "" then
			ShowGameTips(GetS(9017), 3);
			return;
		end
		print("====mini====",MiniAccount)
		print("====question====",question)
		print("====password====",password)
	end
	MessageBox(7, GetS(218));
	getglobal("MessageBoxFrame"):SetClientString( "切换帐号二级确定" );
end

--确认以后的登录实现
function LoginUICtrl:LoginEnsuredImpl()
	if self.model:GetCurLoginType() == self.model.define.LoginType.number then
		print("===number pwd login ensured ===")
		local MiniAccount = self.view:GetMiniEditText()
		local MiniPwd = self.view:GetPassWordText()
		local PWdIsCoderMethod = self.view:IsCoderEditMethod()
		--如果是密码格式，要读取明文的内容
		if PWdIsCoderMethod then
			MiniPwd = self.view:GetPassWord()
		end
		if ClientMgr:getApiId() >= 300 then
			MiniAccount = self.view:GetMiniOrEmailText()
		end
		NewLoginSystem_RequestLoginAccount(MiniAccount, MiniPwd, "")
	elseif self.model:GetCurLoginType() == self.model.define.LoginType.text then
		--迷你号
		local MiniAccount = self.view:GetMiniEditText()
		--问题
		local question = self.view:GetQuestion()
		--数字密码
		local password = self.view:GetPassWord()
		if ClientMgr:getApiId() >= 300 then
			MiniAccount = self.view:GetMiniOrEmailText()
		end
		local questionID=0;
		questionID=NewLoginSystem_QuestionID_switch(question);
		NewLoginSystem_RequestLoginAccount1(MiniAccount,questionID,password,"")
	end
end

--迷你号输入框按下事件
function LoginUICtrl:MiniEdit_OnEnterPressed()
	local MiniEditName = self.view.MiniEdit:GetName()
	SetCurEditBox(MiniEditName)
end

--迷你号输入框TAP事件
function LoginUICtrl:MiniEdit_OnTabPressed()
	local MiniEditName = self.view.MiniEdit:GetName()
	SetCurEditBox(MiniEditName)
end

--密码输入框Press事件
function LoginUICtrl:PasswordEdit_OnEnterPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--密码输入框TAP事件
function LoginUICtrl:PasswordEdit_OnTabPressed()
	local PwdEditName = self.view.PassWordEdit:GetName()
	SetCurEditBox(PwdEditName)
end

--密码掩码按钮的点击事件
function LoginUICtrl:PassWordCoderBtn_OnClick()
	if self.model:GetCurLoginType() == self.model.define.LoginType.number then
		TemplateEditBoxCoderBtn_OnClick(self.view.PassWordEdit,this)
	elseif self.model:GetCurLoginType() == self.model.define.LoginType.text then
		TemplateEditBoxCoderBtn_OnClick(self.view.TextPwdPassWordEdit,this)
	end
end

--密码掩码按钮的显示事件
function LoginUICtrl:PassWordCoderBtn_OnShow()
	if self.model:GetCurLoginType() == self.model.define.LoginType.number then
		TemplateEditBoxCoderBtn_OnShow(self.view.PassWordEdit, this)
	elseif self.model:GetCurLoginType() == self.model.define.LoginType.text then
		TemplateEditBoxCoderBtn_OnShow(self.view.TextPwdPassWordEdit, this)
	end	
end

--忘记密码点击事件
function LoginUICtrl:ForgetPwd_OnClick()
	print("===ForgetPwd_OnClick===")
	OpenCommonAccountPanel("RrtrieveAccount")
	PushReturnEvent(ReturnEventName.LoginUI)
	GetInst("UIManager"):Close(self.define.uiName)
end

--问题下拉按钮点击事件
function LoginUICtrl:QuestionDropDown_OnClick()
	print("===QuestionDropDown_OnClick===")
	self.view:FreshQuestionDropListView()
end

--选择问题点击事件
function LoginUICtrl:QuestionItemSelect_OnClick()
	print("===QuestionItemSelect_OnClick===")
	self.view:FreshQuestionItem()
end

--数字密码登录点击事件
function LoginUICtrl:NumberPwdLogin_OnClick()
	print("===NumberPwdLogin_OnClick===")
	self.model:SetCurLoginType(self.model.define.LoginType.number)
	self.view:SwitchLoginContentPanel(1)
	self.view:RefreshLoginContent()
	self.view:DefaultSelectLoginTypeBtn(self.view.NumberPwdLoginBtnSelectIcon)
end

--文字密码登录点击事件
function LoginUICtrl:TextPwdLogin_OnClick()
	print("===TextPwdLogin_OnClick===")
	self.model:SetCurLoginType(self.model.define.LoginType.text)
	self.view:SwitchLoginContentPanel(0)
	self.view:RefreshLoginContent()
	self.view:DefaultSelectLoginTypeBtn(self.view.TextPwdLoginBtnSelectIcon)
end

--微信登录点击事件
function LoginUICtrl:WeChatLogin_OnClick()
	OpenAccountManagePanel("MinilobbyAccountManage")
	print("===WeChatLogin_OnClick===")
	--self.model:SetCurLoginType(self.model.define.LoginType.wechat)
	self.view:DefaultSelectLoginTypeBtn(self.view.WeChatLoginBtnSelectIcon)
	local isInGame = 0
	if not getglobal("LoginScreenFrame"):IsShown() then
		isInGame = 1
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("wechat","Login",isInGame)
	if ClientMgr:isPC() then
		print("==========LoginUICtrl:WeChatLogin_OnClick g_open_accountmanagerui_source=====",g_open_accountmanagerui_source)
		local param = {method="login",type="wechat",op = 0,source_open = g_open_accountmanagerui_source}
		print("=====LoginUICtrl:WeChatLogin_OnClick====",param)
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(2);
	end
	--关闭自身
	--GetInst("UIManager"):Close(self.define.uiName)
end

--QQ登录点击事件
function LoginUICtrl:QQLogin_OnClick()
	print("===QQLogin_OnClick===")
	--self.model:SetCurLoginType(self.model.define.LoginType.qq)
	self.view:DefaultSelectLoginTypeBtn(self.view.QQLoginBtnSelectIcon)
	local isInGame = 0
	if not getglobal("LoginScreenFrame"):IsShown() then
		isInGame = 1
	end
	GetInst("QQWeChatLoginManager"):SetLoginQQWeChatSdkUserData("qq","Login",isInGame)
	if ClientMgr:isPC() then
		local param = {method="login",type="qq",op = 0,source_open = g_open_accountmanagerui_source}
		print("=====LoginUICtrl:QQLogin_OnClick====",param)
		GetInst("UIManager"):Open("QQWeChatLoginPC",param)
	else
		SdkManager:sdkLogin(1);
	end
	--关闭自身
	--GetInst("UIManager"):Close(self.define.uiName)
end

--facebook按钮点击事件
function LoginUICtrl:FaceBookLogin_OnClick()
	print("===FaceBookLogin_OnClick===")
	--self.model:SetCurLoginType(self.model.define.LoginType.facebook)
	self.view:DefaultSelectLoginTypeBtn(self.view.FaceBookLoginBtnSelectIcon)
	--LLDO:13岁保护模式特殊处理: 不让点击, 点击飘字
	NewLoginSystem_OverseaFaceBookLogin()
	--关闭自身
	--GetInst("UIManager"):Close(self.define.uiName)
end

--点击关闭按钮
function LoginUICtrl:CloseBtnClicked()
	standReportEvent("45", "ACCOUNT_LOGIN_POPUP", "Close", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	ClearReturnEvent()
end

function LoginUICtrl:ReturnBtn_OnClick()
	standReportEvent("45", "ACCOUNT_LOGIN_POPUP", "Return", "click")
	GetInst("UIManager"):Close(self.define.uiName)
	PopEventHandle()
end