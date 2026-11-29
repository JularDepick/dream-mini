
FunctionLimitCtrl = {};

function GetFunctionLimitCtrl()
	return FunctionLimitCtrl;
end

FunctionLimitCtrl.Init = function(self)
	print('FunctionLimitCtrl.Init:');
	--参数表
	self.ParamMap = {};
	self.ParamMap[FunctionType.RSET_NICKNAME] 			= {tip = GetS(100270), visitorTip = GetS(100268), };
	self.ParamMap[FunctionType.COMMUNITY] 				= {tip = GetS(100269), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.PL_HOMEPAGE_DYNAMIC] 	= {tip = GetS(100273), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.PL_HOMEPAGE_COMMENT] 	= {tip = GetS(100276), visitorTip = GetS(100267), };
	self.ParamMap[FunctionType.FRIEND_CHAT_MSG] 		= {tip = GetS(100274), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.GCHAT_CHAT_MSG] 			= {tip = GetS(100272), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.INMAP_CHAT_MSG] 			= {tip = GetS(100274), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.RSET_MAPNAME] 			= {tip = GetS(100275), visitorTip = GetS(100266), };
	self.ParamMap[FunctionType.VOICE_ROOM] 				= {tip = GetS(100271), visitorTip = GetS(100265), };
	self.ParamMap[FunctionType.PAY] 					= {tip = '', };

	-- 操作函数映射表
	self.HandleTypeMap = {};
	self.HandleTypeMap[FunctionLimitType.PASS] 			= nil;
	self.HandleTypeMap[FunctionLimitType.DISABLE] 		= self.ShowGameTips;
	self.HandleTypeMap[FunctionLimitType.HINT_AUTO] 	= self.ShowAuthenticationFrame;
	self.HandleTypeMap[FunctionLimitType.COERCE_AUTO] 	= self.ShowFrameAndTipsForce;

	-- UI按钮配置--------------------------------------------
	self.UIBtnType = {};
	self.UIBtnType.NORMAL = 1;		--默认
	self.UIBtnType.EXCLUSIVE = 2;	--专用的(如好友界面, tab按钮, 只有群聊按钮屏蔽)
	self.UIBtnType.COMMON = 3;		--通用(如充值界面, 所有条目按钮都屏蔽)

	self.UIBtnMap = {};
	self.UIBtnMap['MiniLobbyFrameBottomCommunity'] = {
		orgfuncName 		= 'MiniLobbyFrameBottomCommunity_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= MiniLobbyFrameBottomCommunity_OnClick,
		functiontype 		= FunctionType.COMMUNITY,
	};	--社区按钮

	self.UIBtnMap['GVoiceJoinRoomBtn'] = {
		orgfuncName 		= 'GVoiceJoinRoomBtn_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= GVoiceJoinRoomBtn_OnClick,
		functiontype 		= FunctionType.VOICE_ROOM,
	};	--游戏内语音按钮

	self.UIBtnMap['FriendFrameTabsTab2'] = {
		orgfuncName 		= 'FriendTabBtnTemplate_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendTabBtnTemplate_OnClick,
		functiontype 		= FunctionType.GCHAT_CHAT_MSG,
		prefixBtnName 		= 'FriendFrameTabsTab',	--按钮前缀名, 特殊处理的一类, 如群聊按钮, 几个tab按钮的响应函数是同一个
		type = self.UIBtnType.EXCLUSIVE,
	};	--群聊tab按钮

	self.UIBtnMap['FriendChatFrameMainTab2'] = {
		orgfuncName 		= 'FriendChat_FriendTabBtnTemplate_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendChat_FriendTabBtnTemplate_OnClick,
		functiontype 		= FunctionType.GCHAT_CHAT_MSG,
		prefixBtnName 		= 'FriendChatFrameMainTab',	--按钮前缀名, 特殊处理的一类, 如群聊按钮, 几个tab按钮的响应函数是同一个
		type = self.UIBtnType.EXCLUSIVE,
	};	--聊天界面 群聊tab按钮

	self.UIBtnMap['PlayerExhibitionCenterLeftTabBtn3'] = {
		orgfuncName 		= 'ExhibitionLeftTabBtnTemplate_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= ExhibitionLeftTabBtnTemplate_OnClick,
		functiontype 		= FunctionType.PL_HOMEPAGE_DYNAMIC,
		prefixBtnName 		= 'PlayerExhibitionCenterLeftTabBtn',	--按钮前缀名
		type = self.UIBtnType.EXCLUSIVE;
	};	--动态tab按钮

	self.UIBtnMap['FriendChatFrameMainBottomSendBtn'] = {
		orgfuncName 		= 'FriendChatFrameMainBottomSendBtn_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendChatFrameMainBottomSendBtn_OnClick,
		functiontype 		= FunctionType.FRIEND_CHAT_MSG,
	};	--好友聊天发送按钮

	self.UIBtnMap['FriendChatFrameMainBottomChatEdit'] = {
		orgfuncName 		= 'FriendChatFrameMainBottomChatEdit_OnFocusLost();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendChatFrameMainBottomChatEdit_OnFocusLost,
		functiontype 		= FunctionType.FRIEND_CHAT_MSG,
	};	--好友聊天, 编辑框回车键

	-- self.UIBtnMap['NickModifyFrameContentModifyBtn'] = {
	-- 	orgfuncName 		= 'NickModifyFrameModifyBtn_OnClick();',
	-- 	hookfuncName 		= 'BtnClickHookFunc',
	-- 	orgfunc 			= NickModifyFrameModifyBtn_OnClick,
	-- 	functiontype 		= FunctionType.RSET_NICKNAME,
	-- };	--改名, 确认按钮

	self.UIBtnMap['PlayerCenterDataEditPage1NickNameBtn'] = {
		orgfuncName 		= 'PlayerCenterDataEditPage1NickName_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= PlayerCenterDataEditPage1NickName_OnClick,
		functiontype 		= FunctionType.RSET_NICKNAME,
	};	--改名:个人中心

	self.UIBtnMap['GameSetFrameBaseLayersScrollMotifyName'] = {
		orgfuncName 		= 'BaseMotifyName_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= BaseMotifyName_OnClick,
		functiontype 		= FunctionType.RSET_NICKNAME,
	};	--改名:设置页面

	self.UIBtnMap['FriendDynamicFrameEditSendBtn'] = {
		orgfuncName 		= 'FriendDynamicFrameEditSendBtn_OnClick();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendDynamicFrameEditSendBtn_OnClick,
		functiontype 		= FunctionType.PL_HOMEPAGE_COMMENT,
	};	--动态评论

	self.UIBtnMap['FriendDynamicFrameEditTextEdit'] = {
		orgfuncName 		= 'FriendDynamicFrameEditTextEdit_OnEnterPressed();',
		hookfuncName 		= 'BtnClickHookFunc',
		orgfunc 			= FriendDynamicFrameEditTextEdit_OnEnterPressed,
		functiontype 		= FunctionType.PL_HOMEPAGE_COMMENT,
	};	--动态评论回车

	-- self.UIBtnMap['ArchiveGradeFrameConfirmBtn'] = {
	-- 	orgfuncName 		= 'ArchiveGradeFrameConfirmBtn_OnClick();',
	-- 	hookfuncName 		= 'BtnClickHookFunc',
	-- 	orgfunc 			= ArchiveGradeFrameConfirmBtn_OnClick,
	-- 	functiontype 		= FunctionType.RSET_MAPNAME,
	-- };	--地图评论, 发表评论按钮

	-- --非hook
	-- self.UIBtnMap['InputRoleNameFrameNameEdit'] = {
	-- 	orgfuncName 		= 'InputRoleNameFrameNameEdit_OnClick();',
	-- 	functiontype 		= FunctionType.RSET_NICKNAME,
	-- 	hookfuncName 		= 'BtnClickHookFunc',
	-- 	orgfunc 			= InputRoleNameFrameNameEdit_OnClick,
	-- };	--这条没用.新用户, 角色名编辑框.???放在login.lua中hook不生效?.
	---------------------------------------------------------

	--hook
	self.hooklist = {};
	self.container = _G.container;
	-- self:hook('MiniLobbyFrameBottomCommunity_OnClick();', 'CommunityBtnOnClick');
	for k, v in pairs(self.UIBtnMap) do
		if k and v then
			if v.orgfuncName and v.hookfuncName then
				self:hook(v.orgfuncName, v.hookfuncName);
			end
		end
	end
end

--hook函数
FunctionLimitCtrl.hook = function(self, s, f)
	self.container.hook[s] = {
		method = f,
        obj = self,
	};

	table.insert(self.hooklist, s);
end

--hook:点击按钮响应
FunctionLimitCtrl.BtnClickHookFunc = function(self)
	print('FunctionLimitCtrl.BtnClickHookFunc:');
	local btnname = this:GetName();
	local haveHooked = false;
	local functiontype = nil;
	local orgfunc = nil;

	print('btnname = ', btnname);

	if self.UIBtnMap[btnname] then
		local v = self.UIBtnMap[btnname];
		haveHooked = true;
		orgfunc = v.orgfunc;
		functiontype = v.functiontype;
	else
		haveHooked = false;

		for k, v in pairs(self.UIBtnMap) do
			if k and v and v.prefixBtnName then
				if string.find(btnname, v.prefixBtnName) then
					orgfunc = v.orgfunc;
				end
			end
		end
	end

	if haveHooked then
		if self:IsNormalBtnClick(functiontype) then
			if orgfunc then
				orgfunc();
			end
		end
	else
		if orgfunc then
			orgfunc();
		end
	end
end

--按钮点击, 是否正常执行判断
FunctionLimitCtrl.IsNormalBtnClick = function(self, func)
	print('FunctionLimitCtrl.IsNormalBtnClick:');
	local LimitType = FunctionLimitType.PASS;

	LimitType = FunctionLimitClass:GetModeFuncLimitType(func);

	--测试
	-- LimitType = FunctionLimitType.PASS;
	-- LimitType = FunctionLimitType.DISABLE;

	print("LimitType = ", LimitType);

	if LimitType == FunctionLimitType.PASS then
		--常规处理
		return true;
	else
		--特殊处理(如飘字)
		local handle = self.HandleTypeMap[LimitType];
		local param = self.ParamMap[func];
		param.FunctionType = func;--埋点记录场景

		if handle then
			handle(param);
			return false;
		end

		return false;
	end
end

--私有
--按钮点击响应函数定义
--1.飘字
FunctionLimitCtrl.ShowGameTips = function(param)
	print('FunctionLimitCtrl.ShowGameTips:');
	if AccountGameModeClass:IsVisitorMode() then
		if param and param.visitorTip and string.len(param.visitorTip) > 0 then
			ShowGameTips(param.visitorTip, 3);
		else
			ShowGameTips(GetS(100265));
		end
	elseif param and param.tip and string.len(param.tip) > 0 then
		ShowGameTips(param.tip, 3);
	else
		ShowGameTips(GetS(100264), 3);
	end
end

--2. 弹实名认证框
FunctionLimitCtrl.ShowAuthenticationFrame = function(param)
	print('FunctionLimitCtrl.ShowAuthenticationFrame:', param);
	-- ShowGameTips('请先实名认证', 3);
	if AccountGameModeClass:IsVisitorMode() then
		if param and param.visitorTip and string.len(param.visitorTip) > 0 then
			ShowGameTips(param.visitorTip, 3);
		else
			ShowGameTips(GetS(100265));
		end
	elseif param and param.tip and string.len(param.tip) > 0 then
		ShowGameTips(param.tip, 3);
	else
		ShowGameTips(GetS(100265), 3);
	end

	--实名弹框埋点记录场景
	if param and param.FunctionType then
		IdentityNameAuthClass:SPSceneByFunctionType(param.FunctionType)
	end

	ShowIdentityNameAuthFrame(true, true);
end

--3.弹实名认证框(可关闭) + 飘字
FunctionLimitCtrl.ShowFrameAndTips = function(param)
	print('FunctionLimitCtrl.ShowFrameAndTips:');
	-- ShowGameTips('请先实名认证', 3);
	if AccountGameModeClass:IsVisitorMode() then
		if param and param.visitorTip and string.len(param.visitorTip) > 0 then
			ShowGameTips(param.visitorTip, 3);
		else
			ShowGameTips(GetS(100265));
		end
	elseif param and param.tip and string.len(param.tip) > 0 then
		ShowGameTips(param.tip, 3);
	else
		ShowGameTips(GetS(100265), 3);
	end

	--实名弹框埋点记录场景
	if param and param.FunctionType then
		IdentityNameAuthClass:SPSceneByFunctionType(param.FunctionType)
	end

	ShowIdentityNameAuthFrame(true, true);
end

--4.弹实名认证框(不可关闭) + 飘字
FunctionLimitCtrl.ShowFrameAndTipsForce = function(param)
	print('FunctionLimitCtrl.ShowFrameAndTipsForce:');

	--实名弹框埋点记录场景
	if param and param.FunctionType then
		IdentityNameAuthClass:SPSceneByFunctionType(param.FunctionType)
	end
	ShowIdentityNameAuthFrame(false, true);
end

