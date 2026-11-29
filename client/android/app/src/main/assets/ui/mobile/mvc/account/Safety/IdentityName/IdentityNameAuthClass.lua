IdentityNameAuthClass ={
	IsCanHide = 1,	--是否有关闭按钮 1有 2无
	maid = 88880001, --实名活动id  固定值
	IsAutoAward = false,	--福利是否自动发放奖励  只有新实名窗口 才自动发放奖励
	AdultAge = 18,	--不会被防沉迷年龄
	IsShow = true,
	IsCanOptionType = false,
	IsCanResetAuth = false,
	IsShowResetTips = true,
	BindPhoneTimeLag = 7,
	IdentityAuthTimeLag = 15,
	CallBack = nil,

	--实名弹窗打点
	StatisticsPopupScene =
	{
		none = 50, --其他
		firstInGame = 1,--首次进入游戏
		firstIntoArchive = 2,--第一次进入存档界面
		pECAuthIconClick = 3,--个人中心实名认证入口
		recharge = 4,--充值
		noviceGuidanceEnd = 5,--新手流程结束
		gameModeTimeEnd = 6,--游客模式倒计时结束
		gameModeClick = 7,--点击左上角“游客模式”
		changeNickName = 8,--修改昵称
		community = 9,--社区
		pl_releaseNews = 10,--发布动态
		pl_comments = 11,--评论动态
		mapAssessmentWriting = 12,--地图测评撰写
		friendChat = 13,--好友聊天
		groupChat = 14,--群组聊天
		mapChat = 15,--地图聊天
		voicChat = 16,--语音聊天
		changeMapDesc = 17,--更改地图描述
		uploadmap = 18,--上传地图
		writeCloudServiceNotice = 19,--撰写云服公告
		shareMap = 20,--地图内分享
		enterPEC = 21,--点击头像进入个人中心
		useHeadFrame = 22,--使用头像框道具
		arPicUpload = 23,--AR贴图上传
		bindedPhone = 24,--手机绑定&验证手机号
		useMiniCoin = 25,--消费迷你币
		moodPublish = 26,--个人心情
		rentsevName = 27,--云服改名
	},
	CurStatisticsPopupScene = 50,--当前场景


}

function IdentityNameAuthClass:SetStatisticsPopupScene(Scene)
	self.CurStatisticsPopupScene = Scene
end

function IdentityNameAuthClass:GetStatisticsPopupScene()
	return self.CurStatisticsPopupScene or self.StatisticsPopupScene.none
end

--询问实名弹窗场景转换
function IdentityNameAuthClass:SPSceneByASCFunType(type)
	local curScene = self.StatisticsPopupScene.none
	if type == AccountSafetyCheck.FunType.MAP_SHARE then
		curScene = self.StatisticsPopupScene.uploadmap
	elseif type == AccountSafetyCheck.FunType.FRIEND_CHAR then
		curScene = self.StatisticsPopupScene.friendChat
	elseif type == AccountSafetyCheck.FunType.GROUPS_CHAR then
		curScene = self.StatisticsPopupScene.groupChat
	elseif type == AccountSafetyCheck.FunType.INMAP_CHAR then
		curScene = self.StatisticsPopupScene.mapChat
	elseif type == AccountSafetyCheck.FunType.MAP_COMMENT then
		curScene = self.StatisticsPopupScene.mapAssessmentWriting
	elseif type == AccountSafetyCheck.FunType.DYNAMIC_PUBLISH then
		curScene = self.StatisticsPopupScene.pl_releaseNews
	elseif type == AccountSafetyCheck.FunType.DYNAMIC_COMMENT then
		curScene = self.StatisticsPopupScene.pl_comments
	elseif type == AccountSafetyCheck.FunType.MAP_RECOMMEND then
		curScene = self.StatisticsPopupScene.shareMap
	elseif type == AccountSafetyCheck.FunType.RENTSEV_NOTICE then
		curScene = self.StatisticsPopupScene.writeCloudServiceNotice
	elseif type == AccountSafetyCheck.FunType.AR_PIC_UPLOAD then
		curScene = self.StatisticsPopupScene.arPicUpload
	elseif type == AccountSafetyCheck.FunType.MOOD_PUBLISH then
		curScene = self.StatisticsPopupScene.moodPublish
	elseif type == AccountSafetyCheck.FunType.RENTSEV_NAME then
		curScene = self.StatisticsPopupScene.rentsevName
	end
	self:SetStatisticsPopupScene(curScene)
end

--直接弹出形式的实名弹窗场景转换
function IdentityNameAuthClass:SPSceneByFunctionType(type)
	local curScene = self.StatisticsPopupScene.none
	if type == FunctionType.RSET_NICKNAME then
		curScene = self.StatisticsPopupScene.changeNickName
	elseif type == FunctionType.COMMUNITY then
		curScene = self.StatisticsPopupScene.community
	elseif type == FunctionType.PL_HOMEPAGE_DYNAMIC then
		curScene = self.StatisticsPopupScene.pl_releaseNews
	elseif type == FunctionType.PL_HOMEPAGE_COMMENT then
		curScene = self.StatisticsPopupScene.pl_comments
	elseif type == FunctionType.FRIEND_CHAT_MSG then
		curScene = self.StatisticsPopupScene.friendChat
	elseif type == FunctionType.GCHAT_CHAT_MSG then
		curScene = self.StatisticsPopupScene.groupChat
	elseif type == FunctionType.INMAP_CHAT_MSG then
		curScene = self.StatisticsPopupScene.mapChat
	elseif type == FunctionType.RSET_MAPNAME then
		curScene = self.StatisticsPopupScene.changeMapDesc
	elseif type == FunctionType.VOICE_ROOM then
		curScene = self.StatisticsPopupScene.voicChat
	elseif type == FunctionType.PAY then
		curScene = self.StatisticsPopupScene.recharge
	elseif type == FunctionType.USE_MINICOIN then
		curScene = self.StatisticsPopupScene.useMiniCoin
	end
	self:SetStatisticsPopupScene(curScene)
end

-- @desc: 实名认证打点
-- @param: type 1:展示弹窗 2:认证成功 3:弹出实名弹窗询问
function IdentityNameAuthClass:IdentityNameAuthStatistics(type, customParams)
	local curScene = self:GetStatisticsPopupScene()
	local since_create = AccountManager:get_time_since_create() or 0
	local playType = "2" --1.当天新增玩家、2.老玩家
	if since_create < 86400 then
		playType = "1"
	end
	if type == 1 or type == 2 then
		local showType = "1"--弹窗类型（1.新版本、2.旧版本）
		if customParams and customParams.showType == 2 then
			showType = "2"
		end
		statisticsGameEventNew(type == 1 and 830 or 831, curScene, playType, showType)
	elseif type == 3 then
		local playSelect = "1"--玩家选择（1.立即认证、2.取消/关闭）
		if customParams and customParams.playSelect == 2 then
			playSelect = "2"
		end
		statisticsGameEventNew(832, curScene, playType, playSelect)
	end
end

function IdentityNameAuthClass:SetIsCanHide(isCan)
	self.IsCanHide = isCan
end

function IdentityNameAuthClass:SetIsShow(isShow)
	self.IsShow = isShow
end

function IdentityNameAuthClass:CheckIsCanOptionType()
	print("IdentityNameAuthClass:CheckIsCanOptionType", ns_version.identity_type)
	if ns_version and ns_version.identity_type then
		local idInfo = ns_version.identity_type
		local st = check_apiid_ver_conditions(idInfo)
		if not st then
			self.IsCanOptionType = false
			return
		end

		self.BindPhoneTimeLag = idInfo.bind_phont_time or 7
		self.IdentityAuthTimeLag = idInfo.identity_auth_time or 15
		self.IsCanOptionType = false
		self.IsCanResetAuth = false
		self.IsShowResetTips = false
		if idInfo.is_can_optiontype == 0 then
			self.IsCanOptionType = true
		end

		if idInfo.is_can_resetauth == 0 then
			local idcardtype = AccountSafetyCheck:GetIdCardType()
			if idcardtype ~= 0 and  idcardtype ~= 1 then
				self.IsCanResetAuth = true
			end
		end

		if idInfo.is_show_resettips == 0 then
			local hasbindphone = AccountManager:hasBindedPhone();
			local bindphonetime = AccountManager.account and AccountManager.account.leveldb and AccountManager.account.leveldb.bindphonetime or 0
			local stime = AccountManager:getSvrTime()
			if hasbindphone ~= 1 or (hasbindphone == 1 and (stime - bindphonetime < self.BindPhoneTimeLag * 24 * 60 * 60 or stime - AccountSafetyCheck:GetAuthTime() < self.IdentityAuthTimeLag * 24 * 60 * 60)) then
				self.IsShowResetTips = true
			end
		end
	end
end

function IdentityNameAuthClass:GetCanOptionType()
	return self.IsCanOptionType
end

function IdentityNameAuthClass:SetCanOptionType(state)
	self.IsCanOptionType = state
end

function IdentityNameAuthClass:GetCanResetAuth()
	return self.IsCanResetAuth
end

function IdentityNameAuthClass:GetShowResetTips()
	return self.IsShowResetTips
end

function ShowIdentityNameAuthFrame(isCanClose, isNewFrame, isCheckCanOptionType, callback)
	if not IdentityNameAuthClass.IsShow then
		return
	end

	if gIsSingleGame then return end
	if IsStandAloneMode("") then return end
	
	if IsOverseasVer() or isAbroadEvn() then 
		return
	end

	local sconfig = nil
	if AccountManager.get_antiaddiction_def then
		sconfig = AccountManager:get_antiaddiction_def()
	end

	if not sconfig or type(sconfig) ~= "table" then
		return
	end

	if sconfig.Auth == 0 then
		return
	end
	standReportEvent("19", "ID_CERTIFICATION_TOP", "-", "view")
	standReportEvent("19", "ID_CERTIFICATION_TOP", "Close", "view")
	standReportEvent("19", "ID_CERTIFICATION_POPUP2", "SubmitInformation", "view")
	standReportEvent("19", "ID_CERTIFICATION_POPUP2", "SwitchUin", "view")
	


	
	--[[ForceAuth==2 实名界面不可关闭]]
	if isCanClose ~= false and sconfig.ForceAuth == 1 then
		isCanClose = true
	elseif isCanClose ~= true and sconfig.ForceAuth == 2 then
		isCanClose = false
	end

	--[[ 非游客模式  或者游客模式 可用时间已用完  隐藏关闭按钮  ]]
	if AccountGameModeClass:GetGameMode() == AccountGameModeEnum.GameType.VISITOR then
		isNewFrame = true
		local code, _ = AccountGameModeClass:isTimeTickStop()
		if code and not AccountGameModeClass.timeEndIsClose then
			isCanClose = false
		else
			if code and AccountGameModeClass.timeEndIsClose then
				IdentityNameAuthClass.IsShow = false
			end

			isCanClose = true
		end
	end

	if isCheckCanOptionType == false then
		IdentityNameAuthClass.IsCanOptionType = false
	else
		IdentityNameAuthClass:CheckIsCanOptionType()
	end

	IdentityNameAuthClass.IsAutoAward = false
	IdentityNameAuthClass.CallBack = callback

	if sconfig.Auth == 2 or isNewFrame then
		local qnum = 0
		threadpool:work(function()
			local maInfo = IDGetAllMarketActivity(IdentityNameAuthClass.maid)
			if maInfo then
				ns_ma.reward_map[IdentityNameAuthClass.maid] = copy_table(maInfo.gift);
				IdentityNameAuthClass.IsAutoAward = true
				
				if IsFirstEnterNoviceGuide then
					return
				end

				if IdentityNameAuthFrameIsShow() ~= 1 then
					local param = {};
					param.disableOperateUI = true;
					GetInst("UIManager"):Open("IdentityNameAuth", param)

					if ClientCurGame:isInGame() then
						ClientCurGame:setOperateUI(true);
					end
					--实名弹窗打点
					IdentityNameAuthClass:IdentityNameAuthStatistics(1, {showType = 1})

					-- 游客模式时间到，埋点记录
					if isCanClose == false and AccountGameModeClass:GetGameMode() == AccountGameModeEnum.GameType.VISITOR then
						local since_create = AccountManager:get_time_since_create() or 0
						local svr_time = AccountManager:getSvrTime()
						local playType = "0" --1.当天新增玩家、0.老玩家
						if since_create < 86400 then
							playType = "1"
						end
						statisticsGameEventNew(1114, playType, svr_time - since_create)
					end
				end

				--[[是否显示关闭按钮]]
				if isCanClose == false then
					GetInst("UIManager"):GetCtrl("IdentityNameAuth").view.CloseBtn:Hide()
				else
					GetInst("UIManager"):GetCtrl("IdentityNameAuth").view.CloseBtn:Show()
				end
				
				GetInst("UIManager"):GetCtrl("IdentityNameAuth").define.ActivityCfg = maInfo
				GetInst("UIManager"):GetCtrl("IdentityNameAuth"):Refresh()

				if getglobal("NickModifyFrame"):IsShown() then
					UIFrameMgr:BringFrameAboveFrame("IdentityNameAuth","NickModifyFrame");
				end
			else
				--没有开始新手引导或者在第一个新手引导里,不弹实名
				if GetGuideStep() == 1 then
					return
				else
					ShowOldRealNameAuthFrame(isCanClose)
				end

				--实名弹窗打点
				IdentityNameAuthClass:IdentityNameAuthStatistics(1, {showType = 2})
			end
		end)
	else
		--没有开始新手引导或者在第一个新手引导里,不弹实名
		if GetGuideStep() == nil or GetGuideStep() == 1 then
			return
		else
			ShowOldRealNameAuthFrame(isCanClose)
		end

		--实名弹窗打点
		IdentityNameAuthClass:IdentityNameAuthStatistics(1, {showType = 2})
	end
end

--[[显示旧的实名弹窗]]
function ShowOldRealNameAuthFrame(isCanClose)
	local rafobj = getglobal("RealNameAuthFrame")
	if rafobj and not rafobj:IsShown() then
		rafobj:Show()	
		if ClientCurGame:isInGame() then
			ClientCurGame:setOperateUI(true);
		end
	end

	if isCanClose == true then
		getglobal("RealNameAuthFrameCloseBtn"):Show()
	else
		getglobal("RealNameAuthFrameCloseBtn"):Hide()
	end
end

--[[关闭实名弹窗]]
function HideIdentityNameAuthFrame()
	if GetInst("UIManager"):GetCtrl("IdentityNameAuth","uiCtrlOpenList") then
		GetInst("UIManager"):Close("IdentityNameAuth")
		if ClientCurGame:isInGame() then
			ClientCurGame:setOperateUI(false);
		end
		standReportEvent("19", "ID_CERTIFICATION_TOP", "close", "click")
		ShowPhtoneBindingAwardFrame()
	elseif getglobal("RealNameAuthFrame"):IsShown() then
		getglobal("RealNameAuthFrame"):Hide()
		
		if ClientCurGame:isInGame() then
			ClientCurGame:setOperateUI(false);
		end
		ShowPhtoneBindingAwardFrame()
	end

	if IdentityNameAuthClass.CallBack and AccountSafetyCheck:MiniAutonymCheckState() then
		IdentityNameAuthClass.CallBack()
	end

	IdentityNameAuthClass.CallBack = nil
	if  AccountSafetyCheck:MiniAutonymCheckState()  then
		-- getglobal("MiniLobbyFrameTopActivityRoomBoxRealNameBtn"):Hide()
		HideMiniLobbyRoomBoxRealNameBtn() --mark by hfb for new minilobby
		ActivityRoomRefresh()
	end

	--实名弹窗埋点场景清空
	IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.none)
	
end

--[[实名认证框是否打开]]
function IdentityNameAuthFrameIsShow()
	local isShow = 0
	if HasUIFrame("IdentityNameAuth") and getglobal("IdentityNameAuth"):IsShown() then
		isShow = 1
	elseif HasUIFrame("RealNameAuthFrame") and getglobal("RealNameAuthFrame"):IsShown() then
		isShow = 2
	end

	return isShow
end

function UpdateIdentityNameAuthFrame()
	if HasUIFrame("IdentityNameAuth") and  getglobal("IdentityNameAuth"):IsShown() then
		
	elseif HasUIFrame("RealNameAuthFrame") and getglobal("RealNameAuthFrame"):IsShown() then
		
	end
end

--[[
	str 需要检查字符串
	type 符号类型 1 or nil 普通标点符号
	tstr 指定符号
]]
function CheckIsInclueSymbol(str, stype, tstr)
	if str then
		if not stype or type(stype) ~= "number" then
			stype = 1
		end

		local switch = {
			[1] = function()
				local index, _, rs = string.find(str, "(%p+)")
				if index and index > 0 and rs then
					return true
				end

				return false
			end,
			
			[2] = function()
				local index, _, rs = string.find(str, "(%c+)")
				if index and index > 0 and rs then
					return true
				end

				return false
			end,

			[3] = function()
				local index, _, rs = string.find(str, "(%s+)")
				if index and index > 0 and rs then
					return true
				end

				return false
			end,
		}

		if stype == 1 then
			if switch[1]() or switch[2]() or switch[3]() then
				return true
			end

			return false
		end
	end

	return false
end