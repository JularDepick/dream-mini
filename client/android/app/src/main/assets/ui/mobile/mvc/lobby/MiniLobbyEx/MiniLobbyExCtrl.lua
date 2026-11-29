--声明
local MiniLobbyExCtrl = Class("MiniLobbyExCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniLobbyExCtrl:Create(param)
	return ClassList["MiniLobbyExCtrl"].new(param)
end

--初始化
function MiniLobbyExCtrl:Init(param)
    -- 当前环境:国内（0正式服，1开发服，2先遣服，）海外（10正式服,12先遣服）
    self.define.EnvId = get_game_env()
    -- 当前渠道号
    self.define.ApiId = ClientMgr:getApiId()
    -- 需要显示红点的按钮
    self.define.RedTagDef = {
        ["Top"] = { "RoleInfoHeadPosting", "RoleInfoHeadAchieve", "Setting", "Mail", "Buddy", "Gift",
                    "FacebookThumbUp", "Community", "VideoLive", "Subscribe", "Match", 
                    "GuanBanFuliBtn", "QQBlueVipBtn", "7k7kBlueVipBtn", "ShouQBtn","BindQQBtn", "ChannelRewardBtn" },
        ["Center"] = { "HomeChest" },
        ["Right"]  = { "Activity", "ARFactory", "Shop", "BattlePass" },
    }
    -- BirthSelect界面月份配置表
    self.define.monthsDef = {
        GetS(4861),GetS(4860),GetS(4859),GetS(4858),GetS(4857),GetS(4856),
        GetS(4855),GetS(4854),GetS(4853),GetS(4852),GetS(4851),GetS(4850)
    }

    -- 跑马灯底板渐隐每次变化Alpha值
    self.define.noticeBoardChangeAlpha = 0.05

    -- 新手引导-开始游戏手指动画参数
    self.define.FingerScale = 1
    self.define.ScaleSpeed = 0.1
end

--启动（大厅主界面第一次启动时需要处理的逻辑）
function MiniLobbyExCtrl:Start()
    Log("-------- MiniLobbyExFrame Start")

    getglobal("MiniLobbyEx"):setUpdateTime(0.05)

    --注册事件监听
    self:Register() 
    
    self.view:Start()

    -- 重写_G的部分函数
    Lite:InitInterceptedFunctions()

    -- 国内版改名结果监听
    if isAbroadEvn() == false and IsOverseasVer() == false then
		ReNameRegisterServiceListeners()
	end 

    -- 4399渠道
    if self.define.ApiId == 2 then
        ns_a4399.func.downloadLua()  -- 拉取4399礼包按钮配置
    end

    --battlepass红点监听
    GetInst("BattlePassService"):BattlePassRewardRegisterServiceListeners()
end

--刷新（每次显示大厅）
function MiniLobbyExCtrl:Refresh()
    Log("-------- MiniLobbyExFrame Refresh")

    -- 角色模型空闲随机动作间隔时间和计时器
    self.model:SetChangeAnimCountdown(0)
    self.model:ResetChangeAnimTotalTime()
    
    local getglobal = _G.getglobal

    -- 单价模式UI
    if getglobal("StandAloneFrame"):IsShown() then
        getglobal("StandAloneFrame"):Hide()
    end

    -- 13：OPPO渠道 54：OPPO预装渠道
	if self.define.ApiId == 13 or self.define.ApiId == 54 then 
		threadpool:work(function()
			local uin = AccountManager:getUin()
			local nickname = AccountManager:getNickName()
			if not uin then return end
			JavaMethodInvokerFactory:obtain()
				:setClassName("org/appplay/platformsdk/TMobileSDK")
				:setMethodName("ReportUserInfo")
				:setSignature("(Ljava/lang/String;Ljava/lang/String;)V")
				:addString(tostring(uin))
				:addString(tostring(nickname))
				:call()
		end);
    end

    threadpool:work(function()
		--商城初始化
		ShopInit()
    end)
    
    -- 统计
	threadpool:work(function()		
		ReqAdvertUserTag(function (ret, userdata)
			if ret == nil or ret[1] == nil then
				ns_advert.user_tag={}
			else
				-- 设置定向推送的数据
				ns_advert.user_tag = ret[1]
			end
		end)
    end)
    
    -- 家园金果实抽奖, 中奖信息轮播
    threadpool:work(function()		
		if GoldenFruitDetailInterface:CheckPrizePlayerInfo() then
			GoldenFruitDetailInterface:PlayNextPrizeInfo();
		else
			self:ActiveMiniLobbyRotateNotice()
		end
    end)
    
    -- 更新4399登录按钮显示状态
    self:CheckVersionParamsLoaded()

    --拉取分享活动信息
	threadpool:work(function ()
		if ShareGetMiniBeanType == 0 then
			AccountManager:requestShareGiftInfo();
		end
    end)
    
    -- QQ
    GongNengFrameVipBtnRefresh()
    
    -- 第一次打开大厅界面时处理
    if self.model:IsFirstShowLobbyEx() then
        -- 第一次进入主界面上报：参数：语言，当前皮肤风格 by fym
        statisticsGameEventNew(730, get_game_lang(), SkinConfigCtrl.getCurUseSkinId() - 1)

        self.model:SetFirstShowLobbyExStatus(false)

        -- 清理热更新错误计数
        ns_hotfix.clearErrorProtectCountPatch()
        -- 账户服 推送消息
        RegisterServiceListeners()

        --获取PC设备信息
        if ClientMgr:isPC() then
            if DevConfigurationInfo then
                local ResolutionInfo = DevConfigurationInfo:GetResolutionInfo()
                local SystemInfo = DevConfigurationInfo:GetSystemInfo()
                local CPUInfo = DevConfigurationInfo:GetCPUInfo()
                local MemoryInfo = DevConfigurationInfo:GetMemoryInfo()
                statisticsGameEvent(10200, "%lls", SystemInfo,"%lls", CPUInfo,"%s", ResolutionInfo, "%s", MemoryInfo)
            end
        end

        if ClientMgr:getNetworkState() == 1 then
            threadpool:work(function()
                threadpool:wait(5)
                -- 有网时上传新手埋点离线数据
                GuideOfflineDataUpload()
                -- 上传单机玩家登录数据
                OfflineLoginDataUpload()
            end)	
        end

        --开发版本连接非开发服上报数据
        if self.define.EnvId ~= 1  then
            ReportWaterInfoAfterLogin()
        end

        --外挂检测
        if ClientMgr:isPC() then
            threadpool:work(function ()
                if AntiPluginHandle and g_pc_checkantiplugin_thread_onoff and self.define.ApiId ~= 999 then
                    threadpool:wait(5)
                    AntiPluginHandle:StartAntiPluginThread()
                end
            end)
        end
        
        local ip = ""
        local accountDelay = 0
        if AccountManager.get_outer_ip_and_delay then
            ip, accountDelay= AccountManager:get_outer_ip_and_delay()
            if ReportMgr and ReportMgr.setIp then
                ReportMgr:setIp(tostring(ip))
            end
        end
        --local ip = "203.69.66.102"
        if self.define.ApiId > 300 and ip ~= "" and LoginSuccess == true then			
            threadpool:work(function()
                threadpool:wait(10)
                OverseasNetworkInformationCollection(ip,accountDelay)
            end)
            LoginSuccess = false
        else
            Log("ip or accountDelay is nil")
        end

        InitServerUrls()

        MapServiceInit()

        WWW_get_cf_info()

        -- 拉取自己的profile
        WWW_get_self_profile()          
      
        -- 上报破解工具（安卓）
        if self.define.ApiId < 100 and not IsIosPlatform() then
            ReportCrackToolsInfo()
        end


        if IsShouQChannel(self.define.ApiId) then
            if not AccountManager:getNoviceGuideState("qqvip") then
                Log("kekeke getNoviceGuideState qqvip false")
                self.view:GetRedTagByBtnName("QQBlueVipBtn"):Show()
            end
            StarThreadpoolRemindOpenVip()
        end

      

        -- 读取工坊地图搜索记录
        mapservice.searchRecordMap = getkv("works_search") or {}

        -- 启动家园红点timer
        local tick_func = function()
            if isEducationalVersion then
                return
            end

            local chestInfosNum = HomeChestMgr:getChestInfosNum()
            local chestRedTag = self.view:GetRedTagByBtnName("HomeChest")
            chestRedTag:Hide()

            for i = 1, chestInfosNum do
                local chestInfo = HomeChestMgr:getChestInfo(i-1)

                --Log("()type="..chestInfo.type)
                --Log("()GetFruitRealState(chestInfo)="..GetFruitRealState(chestInfo))
                if nil ~= AccountManager.check_chest_bonus and AccountManager:check_chest_bonus() then
                    --赠送给新手的金果实
                    if ClientMgr:isEducationLiteGame() == true then return end
                    chestRedTag:Show()
                elseif chestInfo and chestInfo.type ~= 1 and GetFruitRealState(chestInfo) == 2 then
                    --非金果实, 且成熟了, 显示红点
                    if ClientMgr:isEducationLiteGame() == true then return end
                    chestRedTag:Show()
                end
            end
        end

        local finish_func = function()
            threadpool:timer(600, 5, tick_func, finish_func)
        end
        threadpool:timer(600, 5, tick_func, finish_func);

        -- 游戏内公告定时事件
        local ingame_announce_tick_func = function()
            for idx = 1, #ns_notice_by_time do
                --print("-----------------213123213-----------" .. ns_notice_by_time[idx].id)
                if hasDisplayNoticById(ns_notice_by_time[idx].id) == 0 then
                    --print("-----------------hasDisplayNoticById-----------")
                    local item_start_time = ns_notice_by_time[idx].start_time
                    local item_end_time   = ns_notice_by_time[idx].end_time
                    local now_time = getServerTime()                
                    --print("======================inGameAnnounceHandle:Show() 0=================")
                    if now_time >= item_start_time and now_time <= item_end_time then
                        local inGameAnnounceHandle = getglobal("IngameAnnouncementFrame")
                        if inGameAnnounceHandle and (not inGameAnnounceHandle:IsShown() and ClientCurGame:isInGame()) then
                            local content_item = ns_notice_by_time[idx]
                            saveInGameAnnounceRecords(ns_notice_by_time[idx].id)
                            update_announcement_content(content_item)
                            --print("======================inGameAnnounceHandle:Show()=================")
                            inGameAnnounceHandle:Show()
                            statisticsGameEvent(1410,"%d",get_game_lang());
                        end
                    end
                end
            end
        end
        if #ns_notice_by_time > 0 then
            local last_announce_start_time = getLastAnnounceStartTime()
            local max_needed_interval = 0
            if not (last_announce_start_time < getServerTime()) then
                max_needed_interval = last_announce_start_time - getServerTime()
                local ingame_announce_finish_func;
                ingame_announce_finish_func = function()
                    --print("----in game announce finished----")
                end
                threadpool:timer(max_needed_interval+10,10,ingame_announce_tick_func,ingame_announce_finish_func)
            end
        end

        -- 功能限制初始化
        FunctionLimitCtrl:Init()

        -- 对安卓平台的操作
        if Android:IsAndroidChannel(self.define.ApiId) then
            js_getUrlParams()
            --这里处理安卓隐私弹窗的数据上报
            GetAndroidPrivacyShow()
        end
    else
        --主界面打开时的定期事件
		check_global_timed_event()

		-- 在切换账号后更新回流数据
		if GetInst("ComeBackSysConfig"):GetCfgByKey("switchaccount") then
			WWW_file_comeback_status()  -- 回流状态数据重置
			GetInst("ComeBackSysConfig"):SetSwitchAccountStatus(false)
			GetInst("ComeBackSysConfig"):SetAdventurePanelRefreshState(true)
			GetInst("ComeBackSysConfig"):SetRecordPanelRefreshState(true)
		end
    end

    --拉起地图黑名单
    threadpool:work(function()
        threadpool:wait(0.3)
        BreakLawMapControl:LoadBreakLawMapInfo();
    end)

    -- 刷新Model、View
    self.view:Refresh()

    -- 设置角色模型动画
    self:SetRoleView()
   
    -- 是否显示选择生日界面
    self:IsShowBirthSelect()

    -- 游客模式
    AccountGameModeClass:UpGameModeUI()
    
    --mark by hfb for new minilobby 新大厅，新埋点
    if not beginGameJoinInCallback then
        threadpool:work(function ()
            self:StandReportViewEvent()
        end)
    else
        beginGameJoinInCallback = false
    end


    -- 创建地图引导
    CreateMapGuide()

    --官网PC,快速登录设置密码
    MNSJPC_FirstLoginSetPassWord()

	--拉取开发者数据
	threadpool:work(function()
		threadpool:wait(0.4)
		ClientMgr:loadDeveloerInfo()
	end)

	if not getkv("skin_num") then
		setkv("skin_num", 45)
	end
	
	local skinPartDefs = GetInst("ShopDataManager"):GetSkinPartDefs()
	if skinPartDefs and getkv("skin_num") and #skinPartDefs > (getkv("skin_num")) then
		setkv("skin_work_redtag1", false)
		setkv("skin_work_redtag3", false)
		setkv("skin_num", #skinPartDefs)
	end
    
    -- 商城红点状态更新
	if GetInst("ShopConfig"):CommonCheckRedPointCanShow(true) then
		self.view:GetRedTagByBtnName("Shop"):Show()
	else
		self.view:GetRedTagByBtnName("Shop"):Hide()
	end

    --BattlePass红点
    RefreshBattlePassRedPoint(self.view:GetRedTagByBtnName("BattlePass"))

    -- 刷新顶部按钮红点状态
	threadpool:work(function ()
		self:TopFiveButton_HandleRedTag("Community")
		self:TopFiveButton_HandleRedTag("VideoLive")

		if self.view:GetBtnByBtnName("Subscribe"):IsShown() then
			self:TopFiveButton_HandleRedTag("Subscribe")
		end

		if self.view:GetBtnByBtnName("FacebookThumbUp"):IsShown() then
			self:TopFiveButton_HandleRedTag("FacebookThumbUp")
		end

		if self.view:GetBtnByBtnName("Match"):IsShown() then
			self:TopFiveButton_HandleRedTag("Match")
		end
	end)

    -- 是否显示生日选择界面
	if self.define.EnvId==1 or self.define.EnvId==10 then
		if  AccountManager.get_user_birthday then	
			local t_tableInfo = AccountManager:get_user_birthday()
			if t_tableInfo and next(t_tableInfo) ~= nil then
				
			else
				local netPower = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0
				if GetNetworkState() ~= 0 and netPower > 1 and not IsStandAloneMode("")  then
					self.view:SetBirthSelectShow(true)
				end
			end
		end
	end

	--成就系统上报:持续登录
	threadpool:work(function()
		threadpool:wait(5)
		ArchievementGetInstance().func:checkLoginCount()
	end)



	threadpool:work(function()
		--个人中心帖子回复红点
		ZoneSetPostingRedTagState(true)

		--成就系统红点初次显示
		UIAchievementMgr:GetRedTagState()
	end)	

	AccountGameModeClass:UpGameModeUI()

	threadpool:work(function()
		threadpool:wait(0.5)
		-- 如果没有同步我的地图信息，主动同步，主要是要拿已购买存档位信息
		RequestBoughtArchiveNum()
	end)	
	
	
	
	if getkv("IsShownCharacterActionRedTag") then 
		getglobal("CharacterActionRedTag"):Hide()
	else
		getglobal("CharacterActionRedTag"):Show()
	end 

	-- 重置密码红点
	UpdateResetPasswordRedTag()

	
	--强弹窗检查
	threadpool:delay(2.0, function ()
		CheckForStrongPopup()
	end)

    -- 新版手Q渠道 56
    local ShouQBtn = self.view:GetBtnByBtnName("ShouQBtn")
    local ShouQBtnRedTag = self.view:GetRedTagByBtnName("ShouQBtn")
	local bindQQBtn = self.view:GetBtnByBtnName("BindQQBtn")
	local bindBtnQQRedTag = self.view:GetRedTagByBtnName("BindQQBtn")
	if isShouQPlatform() then
		bindQQBtn:Hide()
		bindBtnQQRedTag:Hide()
		--打开大厅界面的好友列表
		if iOSShouQConfig(3, true) then
			GetInst("UIManager"):Open("MiniLobbyShouQFriends")
		end
		if isAndroidShouQ() then
			threadpool:work(function()
				local shouq_config = ns_version.qqvip
                if shouq_config and shouq_config.open == 1 then
                    ShouQBtn:Show()
					-- 处理小红点的逻辑
					local shouq_config_red = shouq_config.red_mark
					if shouq_config_red then
						local cd = shouq_config_red.cd --后台配置的时间间隔
						local count = shouq_config_red.count --后台配置的展示次数
						local currentTime = os.time()
						local lastTime = getkv("shouq_red_tag") or 0 --上次显示小红点的时间
						if currentTime - lastTime >= cd and count > 0 then
							ShouQBtnRedTag:Show()
							setkv("shouq_red_tag", currentTime)
							shouq_config_red.count = count - 1
						end
					end
				end
			end)
		else
			if iOSShouQConfig(8,false) then
				ShouQBtn:Show()
			else
				ShouQBtn:Hide()
				ShouQBtnRedTag:Hide()
			end
		end
	else
		if IsUIFrameShown("MiniLobbyShouQFriends") then
			GetInst("UIManager"):Close("MiniLobbyShouQFriends")
		end
		ShouQBtn:Hide()
		ShouQBtnRedTag:Hide()
		local hasBindedQQ = AccountManager:isbindopenid("qq");
		if iOSBindingQQIcon(1) and not hasBindedQQ and isIOSShouQ() then
			bindQQBtn:Show()
			if iOSBindingQQIcon(2) then
				bindBtnRedTag:Hide()
			else
				bindBtnRedTag:Hide()
			end
		else
			bindQQBtn:Hide()
			bindBtnQQRedTag:Hide()
		end
	end

	if not gLoadOtherUserWorlds then
		LoadOtherUserWorlds()
    end
    
    --battlepass任务埋点
	 if BattlePassCheckForAuth then
		threadpool:work(function ()
			BattlePassCheckForAuth()
		end)
     end
     
    ----MiniLobbyFrame_OnShow 这个登录或者未登录或者其他界面跳转到MiniLobbyFrame主界面这里，我加一个lua的事件，后续要在进到这个界面做一些事情可以注册这个事件的处理，同时要注意一下要做的事情是做一次还是每次跳转到MiniLobbyFrame主界面都做。
	GameEventQue:postEnterMiniLobbyFrame(MiniLobbyFrame_FirstShow_EventFlag)
end

--重置
function MiniLobbyExCtrl:Reset()
    local player = GetPlayer2Model()
	local roleview = self.view:GetRoleView()

	roleview:stopEffect(1038, 0)
	if player == nil then return end
	if lobbyIsAvtModel then
		player = UIActorBodyManager:getAvatarBody(97, false)
    end
    player:stopAllAnim()
    roleview:playActorAnim(100100, 0)
	if  player.getPlayerIndex and player:getPlayerIndex() > 0  then
		local skinModel = player:getSkinID()
		if skinModel == 74 or skinModel == 75 or skinModel == 76 then
			local body = roleview:getActorBody();
			if body then
				body:detachUIModelView(roleview)
			end
		else
			player:detachUIModelView(roleview)
		end
	else
		player:detachUIModelView(roleview)
	end
end

function MiniLobbyExCtrl:Update()
    -- 角色空闲一段时间，播放随机动作
    self.model:UpdateChangeAnimCountdown(arg1)
    if self.model:GetChangeAnimCountdown() >= self.model:GetChangeAnimTotalTime() then
        self.model:SetChangeAnimCountdown(0)
        self.model:ResetChangeAnimTotalTime()
        local curAnim = self.model:GetRandomAnim(lobbyIsSkinModel and 2 or (lobbyIsAvtModel and 3 or 1))
        if curAnim then
            self.view:GetRoleView():playActorAnim(curAnim, 0)
            self.model:SetCurRoleViewAnimSeqID(curAnim)
        end
    end

    -- 公告跑马灯
    local rich = self.view:GetNoticeText()
	if rich and rich:IsShown() then
		local disx = rich:GetDispPosX() + self.model:GetNoticeMoveWidthTick()
		rich:SetDispPosX( disx )
		if disx - 50 > rich:getLineWidth(0) then
			rich:SetDispPosX( -750 )
		end
    end
    
    if self.model:GetNoticeBoardSlowHideStart() then
        if not self.view:UpdateNoticeBoardAlpha(self.define.noticeBoardChangeAlpha) then
            self.model:SetNoticeBoardSlowHideStart(false)
        end
    end

    -- 4399登录按钮显示
    self:CheckVersionParamsLoaded()

    if self.model:GetcheckVipRewardInfoTotalTime() >= 0 then
        self.model:SetcheckVipRewardInfoTotalTime(self.model:GetcheckVipRewardInfoTotalTime() - arg1)
        self.model:SetcheckVipRewardInfoCountdown(self.model:GetcheckVipRewardInfoCountdown() - arg1)
		if self.model:GetcheckVipRewardInfoCountdown() <=0 then
			GongNengFrameVipBtnRefresh()
            SetGuanBanFuliBtnAndRedFlagsShown()
            self.model:SetcheckVipRewardInfoCountdown(3)

			--刷新7k7kvip按钮
			IsShowVip7k7kBtn(self.view:GetBtnByBtnName("7k7kBlueVipBtn"))
		end
	end

    --资源包下载完成检测
	self:CheckSrcPathIsDownComplete()
    
    UpdateUI_WaterMark("MiniLobbyExWaterMarkFrameFont")
    getglobal("MiniLobbyExWaterMarkFrameFont"):SetBlendAlpha(0.5)

    --新手引导
    local FingerScale = self.define.FingerScale
    local ScaleSpeed = self.define.ScaleSpeed
    local finger = self.view:GetLocalMapFinger()
	if finger:IsShown() then
		FingerScale = FingerScale + ScaleSpeed
		if FingerScale > 1.3 then
			FingerScale = 1.3
			ScaleSpeed = -0.05
		elseif FingerScale < 1.0 then
			FingerScale = 1.0
			ScaleSpeed = 0.05
		end
		local width = 100 * FingerScale
		local height = 100 * FingerScale
        finger:SetSize(width, height)
        self.define.FingerScale = FingerScale
        self.define.ScaleSpeed = ScaleSpeed
	end
end

-- 注册事件函数
function MiniLobbyExCtrl:Register()
    self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GIE_MINIBEAN_CHANGE")
	self:RegisterEvent("GE_WATCH_AD_RESULT")
	self:RegisterEvent("GE_TRACE_ROUTE_PARAM")
	self:RegisterEvent("TP_SCREEN_IMAGE_CAPTURER")
	self:RegisterEvent("GE_CALL_LUA_STRING")
	self:RegisterEvent("GE_LOAD_DEVELOPER_INFO")
    self:RegisterEvent("GE_ON_CLICK")
    -- self:RegisterEvent("GE_ON_CHECK")
    self:RegisterEvent("GE_ON_FOCUS_LOST")
    -- self:RegisterEvent("GE_ON_ENTER_PRESSED")
    -- self:RegisterEvent("GE_ON_MOUSE_ENTER")
    -- self:RegisterEvent("GE_ON_MOUSE_LEAVE")
    -- self:RegisterEvent("GE_ON_MOUSE_UP")
    -- self:RegisterEvent("GE_ON_MOUSE_DOWN_UPDATE")
    self:RegisterEvent("GE_ON_MOUSE_DOWN")
    self:RegisterEvent("GE_USE_STASH_RESULT")
    self:RegisterEvent("GE_ACTORBODY_ANIM_END")
    self:RegisterEvent("GE_PLAYER_DIG_BLOCK_END")
	self:RegisterEvent("GE_MINILOBBYFRAME_ENTER")
end

--处理事件监听
function MiniLobbyExCtrl:HandleEvent()
	if not isEnableNewMiniLobby() then
		return --mark by hfb for new minilobby --两边都有监听，不合理
	end
    local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
    if eventName == "GIE_MINICOIN_CHANGE" then
		self:UpdateMiniBeanOrCoin("NewStoreFrameTopMyMiniCoin")
	elseif eventName == "GIE_MINIBEAN_CHANGE" then
		self:UpdateMiniBeanOrCoin("NewStoreFrameTopMyMiniBean")
	elseif eventName == "GE_CALL_LUA_STRING" then
		local funcLuaString = loadstring(eventData.body.callluastringinfo.luaString)
		funcLuaString()
	elseif eventName == "GE_WATCH_AD_RESULT" then
		OnWatchADResult(eventData.body.watchadresult.result)
	elseif eventName == "GE_TRACE_ROUTE_PARAM" then
		OnTraceRouteInfoResult(eventData.body.traceroute.index, eventData.body.traceroute.traceInfo)
	elseif eventName == "GE_LOAD_DEVELOPER_INFO" then
		loadDeveloperInfo()

	elseif eventName == "TP_SCREEN_IMAGE_CAPTURER" then
		if ClientMgr:isPC() or IsIosPlatform() then
			SetSnapshottypeValue(101)
			SnapshotForShare:requestSaveSnapshot()
		end
	elseif eventName == "GE_USE_STASH_RESULT" then
		local num = eventData.body.useStash.num
		local t_GetItems = {}
		for i=1, num do
			local itemId 	= eventData.body.useStash.getitemid[i-1]
			local itemNum 	= eventData.body.useStash.getitemnum[i-1]
			table.insert(t_GetItems, {id=itemId, num=itemNum})
		end
        SetGameRewardFrameInfo(GetS(3160), t_GetItems, "")
    elseif eventName == "GE_ACTORBODY_ANIM_END" then
        if IsMiniLobbyShown() then
            local seqid     = eventData.body.animSeqID.seqid
            local curSeqid  = self.model:GetCurRoleViewAnimSeqID()
            if curSeqid and curSeqid == seqid and seqid ~= 100108 then
                self.view:GetRoleView():playActorAnim(100100, 0)
                self.model:SetCurRoleViewAnimSeqID(nil)
            end

            -- 针对三个变形金刚动作入场动画后接变形动画
            local roleview = self.view:GetRoleView()
            if roleview:IsShown() then
                -- getglobal("LobbyFrameRotateView"):Show()
                local body = roleview:getActorBody()
                if body and seqid == 100108 and body.getPlayerIndex and body:getPlayerIndex() > 0 then
                    local skinModel = body:getSkinID()

                    if skinModel == 74 or skinModel == 75 or skinModel == 76 then
                        local skinDef = DefMgr:getRoleSkinDef(skinModel)
                        if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
                            roleview:playActorAnim(100401, 0)
                        end
                    end
                end
            end
        end
	elseif eventName == "GE_PLAYER_DIG_BLOCK_END" then
        if eventData.body and eventData.body.digBlock then
            local blockid = eventData.body.digBlock.blockId or 0
            if (blockid>=200 and blockid<206) or blockid==251 or blockid==254 or blockid==257 or blockid==260 then
                BattlePassEventReportB("dig_wood") --挖木头任务
            end
        end
	elseif arg1 == "GE_MINILOBBYFRAME_ENTER" then 	
		local eventData = GameEventQue:getCurEvent();
		local isMiniLobbyFrameFirstShow = eventData.body.enterLobbyFrame.isFirstEnter;
		if not eventData then  return end 

        threadpool:work(function()
            WWW_get_building_bag_unlock_info() --获取解锁信息
        end);

		if isMiniLobbyFrameFirstShow then			
			threadpool:work(function()			
				WWW_GetMuteData();        --拉取自己的禁言数据
			end);

			threadpool:work(function()			
				WWWGetArchiveList()				--拉取互通存档数据
			end);		
		

			threadpool:work(function()			
				if CheckUinLogin(true) then
					ReqGetMailList(false);
				end
			end);		
			
			threadpool:work(function()
				loadActionBarData() --读取人物动作表
			end);
		end 
				
		--添加服务器敏感词到客户端
		if not FilterMgr.isAddString then
			threadpool:work(function()
				threadpool:wait(3)				
		   	 	--添加服务器敏感词到客户端
					FilterMgr.AddStringToClient()
					--这里主动刷新一下名字显示，可能有过滤
					SetRoleInfo()				
			end)
		end

			--预设置装备模型文件加载
		threadpool:work(function()
			threadpool:wait(2);
			if SingleEditorFrame_Switch_New then
				CustomModelMgr:copyEquipCustomModel2StudioPath();
				CustomModelMgr:loadEquipCustomModel();			--TODO:加载预设装备模型
				FullyCustomModelMgr:loadEquipFullyCustomModel();--TODO:加载预设装备模型
			end
		end);	

		threadpool:work(function()			
			if isMiniLobbyFrameFirstShow == true then 
				threadpool:wait(3)
				--物理机械PhysicsPartsConnect表 对应信息的加载
				VehicleMgr:loadPhysicsPartsConnectInfo()
			end 
		end);		

		if ClientMgr:isPC() then
			if isMiniLobbyFrameFirstShow == true then 
				ClientMgr:IsCef3CanUse()
				if not GetInst("BrowserReferenceHandle"):HasInitCefBrowser() then
					GetInst("BrowserReferenceHandle"):InitCefBrowser()
				end
			end 
		end

		threadpool:work(function ()
			--星舞动拉取动作数据
			ARMotionCapture:Init()
			ARMotionCapture:LoadMotionSeatConfig()
			ARMotionCapture:LoadSelfSeatData()
			ARMotionCapture:SetSeatDataNeedUp(true)
			if not ARMotionCapture:GetSeatOpenState() then
				local curSeatId = ARMotionCapture:GetCurUseSeatID()
				if curSeatId and curSeatId > 0 then
					ARMotionCapture:UseMotionSeat(0)
				end
			elseif IsLobbyShown() then
				getglobal("LobbyFrameUseActionBtn"):Show()
			end
			if GetInst("UIManager"):GetCtrl("ArchiveUseAction", "uiCtrlOpenList") then
				GetInst("UIManager"):GetCtrl("ArchiveUseAction"):Refresh()
			end
		end)


		CheckNeedShowExternalRecommend();
		GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()--kuaishou
		--kuaishou
		local apiId = ClientMgr:getApiId()
	    if apiId == 57 then
		   local hasBindedKuaishou = AccountManager:isbindopenid("kuaishou")
		   if check_apiid_ver_conditions( ns_version.kuaishou_bind ) and ns_version.kuaishou_bind.onshow == 1 and not hasBindedKuaishou then
			   if not GetInst("UIManager"):GetCtrl("KuaiShouBindMessageBox") then
				   GetInst("UIManager"):Open("KuaiShouBindMessageBox")
			   end
		   end
	    end
    end
end

--[[============================================主功能区==============================================]]
-- 资源工坊、迷你工坊、开始游戏、联机大厅、我的家园

-- 资源工坊按钮-回调
function MiniLobbyExCtrl:ResourceShop_OnClick()
    if IsStandAloneMode() then return end
    GetInst("ResourceDataManager"):SetIsFromLobby(ResourceCenterOpenFrom.FromLobby)
    GetInst("UIManager"):Open("ResourceShop") --大厅打开资源工坊，不显示资源中心入口
    local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenter")
    if not ctrl then
        GetInst("UIManager"):Open("ResourceCenter",{ UpdateView=false })
        GetInst("UIManager"):Close("ResourceCenter")
    end
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyResources"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 资源工坊按钮-鼠标事件
function MiniLobbyExCtrl:ResourceShop_OnMouseUp()
	
end

function MiniLobbyExCtrl:ResourceShop_OnMouseDown()
	
end

-- 迷你工坊按钮-回调
function MiniLobbyExCtrl:MiniWorks_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "WorkShop", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToMiniWorks()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMiniWorksBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 迷你工坊按钮-鼠标事件
function MiniLobbyExCtrl:MiniWorks_OnMouseUp()
	
end

function MiniLobbyExCtrl:MiniWorks_OnMouseDown()
	
end

-- 开始游戏按钮-回调
function MiniLobbyExCtrl:LocalMap_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "StartGame", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToLocalMap()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyLocalMapBtn"); --mark by hfb for new minilobby 新大厅，老埋点

    if self.view.LocalMapFinger:IsShown() then
		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "StartGame", "click");
	end
end

-- 开始游戏按钮-鼠标事件
function MiniLobbyExCtrl:LocalMap_OnMouseUp()
	getglobal("MiniLobbyFrameCenterLocalMapPic"):SetSize(465, 517)
end

function MiniLobbyExCtrl:LocalMap_OnMouseDown()
	getglobal("MiniLobbyFrameCenterLocalMapPic"):SetSize(465, 510)
end

-- 联机大厅按钮-回调
function MiniLobbyExCtrl:Multiplayer_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "MutiplayerLobby", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToMultiplayer()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMultiplayerBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 联机大厅按钮-鼠标事件
function MiniLobbyExCtrl:Multiplayer_OnMouseUp()
	getglobal("MiniLobbyFrameCenterMultiplayerPic"):SetSize(356, 517)
end

function MiniLobbyExCtrl:Multiplayer_OnMouseDown()
	getglobal("MiniLobbyFrameCenterMultiplayerPic"):SetSize(356, 510)
end

-- 我的家园按钮-回调
function MiniLobbyExCtrl:HomeChest_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "MyHomeland", "click")--mark by hfb for new minilobby 新大厅，新埋点
    if IsEnableHomeLand and IsEnableHomeLand() then
        -- 家园地图
        EnterOwnHomeLand()
    else
        JumpToHomeChest() --家园果实
    end

    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyHomeChestBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 我的家园按钮-鼠标事件
function MiniLobbyExCtrl:HomeChest_OnMouseUp()
    
end

function MiniLobbyExCtrl:HomeChest_OnMouseDown()
    
end

--[[===========================================顶部功能区=============================================]]
-- 玩家信息栏、迷你币、迷你豆、特权区域、游戏设置、邮件、好友、社区、直播、赛事、订阅、商城宝箱

-- 玩家头像回调（个人中心）
function MiniLobbyExCtrl:PlayerCenter_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "PersonInformation", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToPlayerCenter()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyPlayerCenterBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 迷你币栏回调
function MiniLobbyExCtrl:MiniCoin_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "MiniCoinTopUp", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToMiniCoinRechargeFrame()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMiniCoinBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 迷你豆栏回调
function MiniLobbyExCtrl:MiniBean_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "MiniBeanTopUp", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToBeanConvertFrame()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMiniBeanBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 刷新迷你豆和迷你币数据，并播放动画
function MiniLobbyExCtrl:UpdateMiniBeanOrCoin(btnUI)
	Log("MiniLobbyEx UpdateMiniBeanOrCoin: btnUI = " .. btnUI)
	--迷你币: type == 1, btnUI = "NewStoreFrameTopMyMiniCoin"
	--迷你豆: type == 2, btnUI = "NewStoreFrameTopMyMiniBean"
    self.view:SetMiniMoneyInfo(btnUI, true)
end

-- 特权按钮回调（皇冠按钮）
function MiniLobbyExCtrl:GuanBanFuliBtn_OnClick()
    JumpToGuanBanFuliFrame()
end

-- 设置按钮回调
function MiniLobbyExCtrl:Setting_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Setting", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToSettingFrame()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbySettingBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 邮件按钮回调
function MiniLobbyExCtrl:Mail_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Email", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToMailFrame()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMailBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 好友按钮回调
function MiniLobbyExCtrl:Buddy_OnClick()
    JumpToChat()
    InteractiveBtn_OnClick()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyBuddyBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 社区按钮回调
function MiniLobbyExCtrl:Community_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Community", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToCommunity()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "ShequBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 直播按钮回调
function MiniLobbyExCtrl:VideoLive_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Broadcast", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToVideoLive()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyVideoLiveBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 赛事按钮回调
function MiniLobbyExCtrl:Match_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Competition", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToMatch()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyMatchBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 订阅按钮回调
function MiniLobbyExCtrl:Subscribe_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Subscription", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToSubscribe()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyFrameBottomSubscribeBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 商城宝箱按钮回调
function MiniLobbyExCtrl:Gift_OnClick()
    JumpToGiftFrame()
end

-- Facebook点赞按钮回调
function MiniLobbyExCtrl:FacebookThumbUp_OnClick()
    JumpToFacebookThumbUp()
end

-- 4399登录按钮显示状态
function MiniLobbyExCtrl:CheckVersionParamsLoaded()
	if not self.model:GetVersionLoadChecked() and ClientMgr:hasVersionParamsLoaded() then
        self.model:SetVersionLoadChecked(true)

        -- 显示账号按钮
		if ClientMgr:getApiId() == 2 and ClientMgr:getVersionParamInt("Account4399OpBtn", 1) == 1 then
            self.view:Set4399LoginBtnShown(true)
		else
            self.view:Set4399LoginBtnShown(false)
		end
	end
end

--[[===========================================右部功能区=============================================]]
-- 回流系统、活动、星工场、商店

-- 检测回流系统是否显示
function MiniLobbyExCtrl:CheckComeBackShow()
    self.view:CheckComeBackShow()
end

-- 回流按钮回调
function MiniLobbyExCtrl:ComeBackBtn_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_CHANGEDFUNCTION_1", "ReturnGift", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToComeBack()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyReturnSystem")
end

-- 活动按钮回调
function MiniLobbyExCtrl:Activity_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_UNCHANGEDFUNCTION_1", "Activity", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToActivityFrame()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyActivityBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 星工场按钮回调
function MiniLobbyExCtrl:ARFactory_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_UNCHANGEDFUNCTION_1", "StarShop", "click")--mark by hfb for new minilobby 新大厅，新埋点
    if not GetInst("UIManager"):GetCtrl("ShopCustomSkinLib") then
        ShopJumpTabView(3, 1)
        GetInst("UIManager"):GetCtrl("Shop"):CloseBtnClicked()
    end
	GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):ARFactoryBtnClicked()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbySkinAR"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- 商店按钮回调
function MiniLobbyExCtrl:Shop_OnClick()
    self:StandReportSingleEvent("MINI_HOMEPAGE_UNCHANGEDFUNCTION_1", "Shop", "click")--mark by hfb for new minilobby 新大厅，新埋点
    JumpToShop()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyStoreBtn"); --mark by hfb for new minilobby 新大厅，老埋点
end

-- BattlePass
function MiniLobbyExCtrl:BattlePass_OnClick()
    JumpToBattlePass()
    statisticsGameEvent(702, "%s", "OnClick", "%lls", "BattllePassBtn")
end

--[[===========================================中心人物模型区=============================================]]

-- 设置角色modelview显示角色模型
function MiniLobbyExCtrl:SetRoleView()
    -- 获取玩家角色
    local player = GetPlayer2Model()
    if player == nil then
        return
    end

    local enterAnimID = self.model:GetEnterRandomAnim(lobbyIsSkinModel and 2 or (lobbyIsAvtModel and 3 or 1))
    self.model:SetCurRoleViewAnimSeqID(enterAnimID)

    local roleview = self.view:GetRoleView()
    local actorBody = roleview:getActorBody(0)
    if actorBody then
        actorBody:detachUIModelView(roleview)
    end
    if lobbyIsAvtModel then
        player = UIActorBodyManager:getAvatarBody(97, false)
    end
    player:stopAnimBySeqId(100108)
    player:stopAnimBySeqId(100100)
    player:attachUIModelView(roleview, 0, false)
    player:setScale(1)
    
	if player and t_exhibition.mood_icon and t_exhibition.mood_icon ~= "" then
		print("mood_icon = " ..  t_exhibition.mood_icon)
		local id, effect = ZoneGetModeViewAnimId(t_exhibition.mood_icon)
		if lobbyIsAvtModel then
			player = UIActorBodyManager:getAvatarBody(97, false)
		else
			player = GetPlayer2Model()
		end

        if player == nil then
            return
        end

		player:stopAnimBySeqId(id)

		if effect and "" ~= effect then
			print("ZoneStopPlayAnim:222:" .. ", effect = " .. effect)
			local exhibitionCenterRoleView = getglobal("PlayerExhibitionCenterRoleView")
			if exhibitionCenterRoleView:IsShown() then
				exhibitionCenterRoleView:stopEffect(effect, 0)
			end
		end
	end

    roleview:setRotateAngle(0)
    roleview:playActorAnim(enterAnimID, 0)
    player:setAnimSwitchIsCall(true)
    roleview:playEffect(1038, 0)

    local skinModel = AccountManager:getRoleSkinModel()
    if skinModel > 0 then
        local skinDef = DefMgr:getRoleSkinDef(skinModel)
        if skinDef ~= nil then
            --ClientMgr:playStoreSound2D("sounds/skin/"..skinDef.Sound..".ogg")
            -- 仅播放商城展示动作才播放商城展示特效
            if skinDef.ShowTimeEffect ~= nil and enterAnimID == 100108 then
                roleview:playEffect(skinDef.ShowTimeEffect, 0)
            end

			roleview:setBackground('')
        end
    end
end

function MiniLobbyExCtrl:RoleRotateView_OnMouseDown()
	self.model:SetModelViewAngle(self.view:GetRoleView():getRotateAngle())

	-- getglobal("LobbyFrameViewJumpStore"):Hide();
end

function MiniLobbyExCtrl:RoleRotateView_OnMouseUp()
	-- getglobal("LobbyFrameViewJumpStore"):Show();
end

function MiniLobbyExCtrl:RoleRotateView_OnMouseMove()
	local posX = self.view:GetRoleView():getActorPosX()
	local posY = self.view:GetRoleView():getActorPosY()

	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then	--按下的位置是角色范围内
		local angle = (arg1 - arg3) * 1

		if angle > 360 then
			angle = angle - 360
		end
		if angle < -360 then
			angle = angle + 360
		end

		angle = angle + self.model:GetModelViewAngle()
		ActorAnimCtrl.IsAngle = false
		self.view:GetRoleView():setRotateAngle(angle)
	end
end

-- 点击随机切换人物动作(有间隔时间限制)
function MiniLobbyExCtrl:ChangeView_OnClick()
    local curTime = AccountManager:getSvrTime()
    if curTime - self.model:GetChangeAnimLastClickTime() >= self.model:GetChangeAnimOffsetTime() then
        self.model:SetChangeAnimLastClickTime(curTime)
        self.model:SetChangeAnimCountdown(0)
        local curAnim = self.model:GetClickRandomAnim(lobbyIsSkinModel and 2 or (lobbyIsAvtModel and 3 or 1))
        if curAnim then
            self.view:GetRoleView():playActorAnim(curAnim, 0)
            self.model:SetCurRoleViewAnimSeqID(curAnim)
        end
    end
    self:StandReportSingleEvent("MINI_HOMEPAGE_MODELINTERACTION_1", "Interact", "click")--mark by hfb for new minilobby 新大厅，新埋点
end

--[[===========================================底部功能区=============================================]]

local clickwifisupport = true
function MiniLobbyExCtrl:Shrink_OnClick()	
	if IsOverseasVer()  or Android:IsBlockArt() then
		if clickwifisupport == true then
			local uin = AccountManager:getUin() or get_default_uin()
			local country = get_game_country()
			local version = ClientMgr:clientVersionStr()
			local apild = ClientMgr:getApiId()
			local ip_list = CSMgr:getDNSStaticsStr() -- {room="123.23.36.6",proxy="123.23.36.6",acc_proxy="",friend="",mail="",}
			ip_list = gFunc_urlEscape(ip_list)
			local conn = loadwwwcache('conn') or '0'
			conn = gFunc_urlEscape(conn)			
			local function  CreateWiftUrl(_path)

				local builder = {
					url =  _path,
					authparams = nil,			
					addparam = function(self, name, value)
						if value == nil then
							return self
						end			
						local param = tostring(name) .. '=' .. value	
						
						if self.authparams then
							self.authparams = self.authparams .. '&' .. param
						else
							self.authparams = param
						end
			
						return self
					end,
			
					finish = function(self)
						if self.authparams then
							self.url = self.url .. '?' .. self.authparams
						end
						return self.url
					end,
				};
			
				return builder;
			end 

			local url = CreateWiftUrl("http://164.52.98.58:8080/server/report")
					:addparam("cmd",'net_report')
					:addparam("uin",uin)
					:addparam("country",country)
					:addparam("version",version)
					:addparam("apiid",apild)
					:addparam("ip_list",ip_list)
					:addparam("conn",conn)
					:finish()
	
			ns_http.func.rpc_string_raw(url, function() end);

			threadpool:work(function()
				threadpool:wait(10);
				clickwifisupport = true;
			end)	

			clickwifisupport = false	
		end
    end 

    -- 刷新顶部按钮显示状态
    self.view:UpdateTopAreaBtnState()

    statisticsGameEvent(702, "%s", "OnClick", "%lls", "MiniLobbyShrinkBtn"); --mark by hfb for new minilobby 新大厅，老埋点
    
	-- 网络状态提示
	local networkState = GetNetworkState()
	if IsStandAloneMode("") then
		ChangeStandAloneMode(false)
    else
        local net_work_power = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0
		if (networkState == 1 or networkState == 2) and net_work_power ~= 0 then
			if net_work_power == 3 then
				ShowGameTips(GetS(25836))
			elseif net_work_power == 2 then
				ShowGameTips(GetS(25837))
			else
				ShowGameTips(GetS(25838))
			end
		else
			MessageBox(5,GetS(25834),function(str)
				if str == "left" then
					ChangeStandAloneMode(true)
				end
			end)
		end
	end
end

--[[===========================================其他逻辑接口============================================]]
-- 资源包下载完成检测
function MiniLobbyExCtrl:CheckSrcPathIsDownComplete()
    if self.model:GetSrcPackDownloadParam("checkTime") >= 40 then
        self.model:SetSrcPackDownloadParam("checkTime", 0)

		if self.model:GetSrcPackDownloadParam("needCkeck") then
			--检测
			Log("MiniLobbyEx ---- CheckSrcPathIsDownComplete !!!")
			if ClientMgr:IsAllFileDownloadComplete() then
                self.model:SetSrcPackDownloadParam("needCkeck", false)
				Log("MiniLobbyEx ---- XXXXdownload Successful !!!")
				ShowGameTips(GetS(9173), 3)
				statisticsGameEvent(10001, '%d', 4)
			end
		end
	else
        self.model:SetSrcPackDownloadParam("checkTime", self.model:GetSrcPackDownloadParam("checkTime") + 1)
	end
end

--[[===========================================外部调用接口============================================]]
-- 激活跑马灯
function MiniLobbyExCtrl:ActiveMiniLobbyRotateNotice()
    self.model:SetNoticeMoveWidthTick(2)
    
	local brief = ns_start_notice.brief or ''
	local rich = self.view:GetNoticeText()
	if brief ~= '' then
		rich:Show()
        self.view:SetNoticeText(brief)
        self.model:SetNoticeBoardSlowHideStart(false)
	else
        rich:Hide()
        self.model:SetNoticeBoardSlowHideStart(true)
	end
end

-- 刷新社区按钮
function MiniLobbyExCtrl:CheckTopCommunityShow(isShow)
    if self.view:IsShowCommunity() or isShow then
        self.view:GetBtnByBtnName("Community"):Show()
    else
        self.view:GetBtnByBtnName("Community"):Hide()
    end
    -- 刷新位置
    self.view:UpdateTopAreaBtnPosX()
end

-- 刷新订阅按钮
function MiniLobbyExCtrl:TopSubscribeUpShow()
    if self.view:IsShowSubscribe() then
        self.view:GetBtnByBtnName("Subscribe"):Show()
    else
        self.view:GetBtnByBtnName("Subscribe"):Hide()
    end
    -- 刷新位置
    self.view:UpdateTopAreaBtnPosX()
end

-- 社区、订阅、赛事、直播、点赞统一红点处理接口
function MiniLobbyExCtrl:TopFiveButton_HandleRedTag(typeName)
    CommunityAndSoOnButton_HandleRedTag(typeName, self.view:GetRedTagByBtnName(typeName))
end

-- 社区、订阅、赛事、直播、点赞统一回调红点处理接口
function MiniLobbyExCtrl:TopFiveButton_HandleRedTagClick(typeName)
    CommunityAndSoOnButton_HandleRedTagClick(typeName, self.view:GetRedTagByBtnName(typeName))
end

-- 刷新顶部按钮显示状态
function MiniLobbyExCtrl:UpdateMiniLobbyExTopBtnState()
    self.view:UpdateTopAreaBtnState()
end

--[[===========================================新埋点=============================================]]
--mark by hfb for new minilobby 新大厅，新埋点
--新版埋点，大厅 view 统一处理
local minilobbyStandReportEventTable = {
	MINI_HOMEPAGE_TOP_1 = {
            PersonInformation = "MiniLobbyExTopRoleInfo",
            Privilege = "MiniLobbyExTopChannelRewardBtn",
            MiniBeanTopUp = "MiniLobbyExTopMiniBean",
            MiniCoinTopUp = "MiniLobbyExTopMiniCoin",
            Email = "MiniLobbyExTopMail",
            Setting = "MiniLobbyExTopSetting",
            Broadcast = "MiniLobbyExTopVideoLive",
            Competition = "MiniLobbyExTopMatch",
            Community = "MiniLobbyExTopCommunity",
            Subscription = "MiniLobbyExTopSubscribe",
        },
    MINI_HOMEPAGE_MAINFUNCTION_1 = {
            StartGame = "MiniLobbyExCenterLocalMap",
            WorkShop = "MiniLobbyExCenterMiniWorks",
            MutiplayerLobby = "MiniLobbyExCenterMultiplayer",
            MyHomeland = "MiniLobbyExCenterHomeChest",
            ResourceShop = "MiniLobbyExCenterResourceShop",
		},	
    MINI_HOMEPAGE_MODELINTERACTION_1 = {
            Interact = "MiniLobbyExCenterRoleRotateView",
		},
    MINI_HOMEPAGE_CHANGEDFUNCTION_1 = {
            RealNameRegistration = "MiniLobbyExActivityBoxRealNameBtn",
            ReturnGift = "MiniLobbyExActivityBoxComeBackBtn",
        },
    MINI_HOMEPAGE_UNCHANGEDFUNCTION_1 = {
            Activity = "MiniLobbyExRightActivity",
            Shop = "MiniLobbyExRightShop",
            StarShop = "MiniLobbyExRightARFactory",
        },
    MINI_HOMEPAGE_FRIENDLIST_1 = {
        --TODO 好友的暂空
        },
}
--统一埋点view
function MiniLobbyExCtrl:StandReportViewEvent()
	local event = "view"
    self:StandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "-", event)
    self:StandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "-", event)
    self:StandReportSingleEvent("MINI_HOMEPAGE_MODELINTERACTION_1", "-", event)
    
	for cID, oTable in pairs(minilobbyStandReportEventTable) do
		for oID, frameName in pairs(oTable) do
			if IsUIFrameShown(frameName) then
				self:StandReportSingleEvent(cID, oID, event)
			end
		end
	end
end

--上报单个大厅埋点
function MiniLobbyExCtrl:StandReportSingleEvent(cID, oID, event)
	-- standReportEvent(sID, cID, oID, event, eventTb)
	local sID = "1"
	local eventTb = nil
	standReportEvent(sID, cID, oID, event, eventTb)
end


--[[===========================================新手引导=============================================]]

-- “关闭新手引导”按钮
function MiniLobbyExCtrl:GuideContentCloseBtn_OnClick()
    self.view:HideGuidePanel()
	GameUIGuideStep = 0
	CreateMapGuideStep = 1
	CreateMapGuide()
end

-- “下一步”按钮点击事件
function MiniLobbyExCtrl:GuideContentNextBtn_OnClick()
	if GameUIGuideStep == 1 then
		--埋点，主界面引导-开始游戏-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(965,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
	elseif GameUIGuideStep == 2 then
		--埋点，主界面引导-联机大厅-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(966,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
	elseif GameUIGuideStep == 3 then
		--埋点，主界面引导-迷你工坊-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(967,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
    elseif GameUIGuideStep == 4 then
        --埋点，主界面引导-资源工坊-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(984,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
    elseif GameUIGuideStep == 5 then
		--埋点，主界面引导-我的家园-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(968,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
    end
    StatisticsTools:send(true, true)
    -- 完成新手引导
	if GameUIGuideStep == 5 then	
		self:GuideContentCloseBtn_OnClick()
		SetGuideStep(7)
	else
		GameUIGuideStep = GameUIGuideStep+1
		SetGuideStep(GetGuideStep() + 1)
		self.view:UpdateGameGuideUI()
	end
end

--[[===========================================BirthSelect=============================================]]
-- 是否显示生日选择界面
function MiniLobbyExCtrl:IsShowBirthSelect()
	if self.define.EnvId == 1 or self.define.EnvId == 10 then
		if AccountManager.get_user_birthday then
			local t_tableInfo = AccountManager:get_user_birthday()
			if not (t_tableInfo and next(t_tableInfo) ~= nil) then
				print("t_tableInfo is empty()--")
				local netPower = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0
                if GetNetworkState() ~= 0 and netPower > 1 and not IsStandAloneMode("")  then
                    if not self.model:GetIsInitBirthSelectUI() then
                        self.view:InitBirthSelectUI()
                        self.model:SetIsInitBirthSelectUI(true)
                    end
					self.view:SetBirthSelectShow(true)
				end
			end
		end
	end
end

-- 生日选择界面确定按钮回调
function MiniLobbyExCtrl:BirthSelectOKBtn_OnClick( ... )
    local user_birth = self.view:GetSelectBirth()
    if user_birth then
        if AccountManager.set_user_birthday then
            AccountManager:set_user_birthday(user_birth)
        end
        self.view:SetBirthSelectShow(false)
    end
end

-- 生日选择界面月份选择按钮回调
function MiniLobbyExCtrl:MonthSelect_OnClick( ... )
    local name = this:GetName()
    local parentName = this:GetParentFrame():GetName()
	self.view:MonthSelectUpdateUI(name, parentName)
end

-- 单个月份、年份按钮回调
function MiniLobbyExCtrl:BirthTime_OnClick( ... )
	local name          = this:GetName()
    local parentName    = this:GetParentFrame():GetName()

    self.view:ChangeSelectMonthOrYear(name, parentName)
end

-- 拖动月份滑动bar
function MiniLobbyExCtrl:MonthBar_OnValueChanged(...)
	self.view:UpdateMonthSliderFrame(this:GetValue())
end

-- 拖动年份滑动bar
function MiniLobbyExCtrl:YearBar_OnValueChanged( ... )
	self.view:UpdateYearSliderFrame(this:GetValue())
end

-- 月份栏鼠标滚轮回调
function MiniLobbyExCtrl:MonthSlide_OnMouseWheel( ... )
    self.view:UpdateMonthBar()
end

-- 年份栏鼠标滚轮回调
function MiniLobbyExCtrl:YearSlide_OnMouseWheel( ... )
    self.view:UpdateYearBar()
end
