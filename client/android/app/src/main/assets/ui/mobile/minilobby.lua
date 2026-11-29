local tostring = _G.tostring
local type = _G.type
CreateMapGuideStep = 0;
--断网提示是否被点击过 点击过后不在提示
local isOffNetworkHint = true;
---------------------------------------------------------Top---------------------------------
local isQQBlueVipBtnLongPressing = false;
local is7k7kBlueVipBtnLongPressing = false;
local net_work_power = 0; -- 网络强度
gNetworkFlag = false


local ARDressBtnAnimations = ComplexAnimatorFactory:newScreenEdgeDrawerAnimator();

function MiniLobbyFrameARDressBtn_OnClick()
	ARDressBtnAnimations:start();
	if getglobal("MiniLobbyFrameARDressDiamondBtnRedTag"):IsShown() then
		getglobal("MiniLobbyFrameARDressDiamondBtnRedTag"):Hide();
		setkv("firstTimeToShowARDressBtn", true);
	end
end

function MiniLobbyFrameTopMiniBean_OnClick()
    --[[
    if IsStandAloneMode() then return end
    if getglobal("BeanConvertFrame"):IsShown() then
        getglobal("BeanConvertFrame"):Hide();
    else
        getglobal("BeanConvertFrame"):Show();
    end
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "MiniBeanTopUp", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToBeanConvertFrame()
	
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMiniBeanBtn");
	
end

function MiniLobbyFrameTopMiniCoin_OnClick()
    --[[
    if IsStandAloneMode() then return end

    --luoshun 判断是否绑定邮箱
    --getglobal("MiniLobbyFrameBirthSelect"):Show();

    if if_check_bind_email_recharge() and AccountManager.hasBindedEmail then
        local result = AccountManager:hasBindedEmail();
        if result == 0 then
            --未绑定邮箱
            -- getglobal("BindingPhoneEmailFrame"):Show();
            print("luoshun BindingPhoneEmailFrame hasBindedEmail: ", result);
            OpenPhoneBindPanel("Email", "Bind")
        elseif result == -1 then
            --无法获取到信息
            print("BindingPhoneEmailFrame hasBindedEmail: ", result);
            -- Log("BindingPhoneEmailFrame 无法获取到信息");
        elseif result == 1 then
            --已绑定邮箱
            print("BindingPhoneEmailFrame hasBindedEmail: ", result);
            -- Log("BindingPhoneEmailFrame 已绑定邮箱");
        end
    end

    --新商城
        ShopJumpTabView(7);
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "MiniCoinTopUp", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToMiniCoinRechargeFrame()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMiniCoinBtn");
	
end

function MiniLobbyFrameTopSetting_OnClick()
    --[[
    -- if true then
    --     GetInst("UIManager"):Open("MiniLobbyEx")
    --     return
    -- end
    GongNengFrameSetGNBtn_OnClick();
    -- PerformanceTest:printGlobalFunctionCallCount();
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Setting", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToSettingFrame()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbySettingBtn");
end

function MiniLobbyFrameTopMail_OnClick()
    --[[
    if IsStandAloneMode() then return end
    getglobal("MailFrame"):Show();
    --getglobal("ReplayTheaterFrame"):Show();
    ClientMgr:loadDeveloperGame();
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Email", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToMailFrame()
    
    statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMailBtn");
	--新增埋点
	statisticsGameEventNew(1201,"","",1,"","",tostring(get_game_lang()))
	
end

function MiniLobbyFrameTopActivity_OnClick()
    --[[
    -- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
    -- print(debug.traceback());
    --默认打开公告
    --getglobal("ReplayTheaterFrame"):Hide();
    if IsStandAloneMode() then return end

    local noticeFrame = getglobal("SiftFrame");
    if noticeFrame:IsShown() then
        --opened
    else
        if ActivityMainCtrl.def and ActivityMainCtrl.def.type then
            ActivityMainCtrl:Active(ActivityMainCtrl.def.type.sift,false)
        end 
    end

    -- luoshun 从OPPO和VIVO游戏中心启动游戏时给予奖励
    if ClientMgr.getApiId then
        local apiId = ClientMgr:getApiId();
        if (apiId == 13 or apiId == 36 or apiId == 12) and SdkManager:isSdkToStartGame() or (apiId == 21 and openYybUrlToGetgift) then
            WWW_ma_start_game_out(apiId)
        end
    end
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Activity", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToActivityFrame()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyActivityBtn");
	
end

function MiniLobbyFrameTopGift_OnClick()
    --[[
    if IsStandAloneMode() then return end
    --前往礼包页面
    ShopJumpTabView(9, 1)
    ]]-- liya
    JumpToGiftFrame()

	--数据埋点
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyGiftPackBtn");
end

function MiniLobbyFrameTopQQBlueVipBtn_OnClick()
	if ClientMgr:isPC() then
		ShowVipQQFrame();
	else
		if isQQBlueVipBtnLongPressing then
			isQQBlueVipBtnLongPressing = false;
		else
			ShowVipQQFrame();
		end
	end
end

function MiniLobbyFrameTopQQBlueVipBtn_OnMouseEnter()
	if ClientMgr:isPC() then
		getglobal("VipQQBtnTipsPC"):Show();
	end
end

function MiniLobbyFrameTopQQBlueVipBtn_OnMouseLeave()
	if ClientMgr:isPC() then
		getglobal("VipQQBtnTipsPC"):Hide();
	end
end

function MiniLobbyFrameQQBlueVipBtn_OnMouseDown()
	isQQBlueVipBtnLongPressing = false;
end

function MiniLobbyFrameQQBlueVipBtn_MouseDownUpdate()
	if arg1 > 0.7 and (not isQQBlueVipBtnLongPressing) then
		isQQBlueVipBtnLongPressing = true;
		getglobal("VipQQHelpTipsMobile"):Show();
	end
end

function ShowGuanBanFuliBtnAndRedFlags()
    --[[
	if ns_ma.server_ma_apiid1 and ns_ma.server_ma_apiid1[1] and ns_ma.reward_list and next(ns_ma.reward_list) then

		if iOSShouQConfig(8,false) or (isAndroidShouQ() and ns_version.qqvip and ns_version.qqvip.open and ns_version.qqvip.open == 1) then
			getglobal("MiniLobbyFrameTopGuanBanFuliBtn"):Hide()
		else
			getglobal("MiniLobbyFrameTopGuanBanFuliBtn"):Show()
		end
		for k = 1,2 do
			local item_data = ns_ma.server_ma_apiid1[k]
			if item_data == nil then
				break
			end
			for kk = 1,#item_data do
				local r_item = ns_ma.reward_list[item_data[kk].id]
				if r_item and r_item.stat == 1 then
					getglobal("MiniLobbyFrameTopGuanBanFuliBtnRedTag"):Show()
					return
				end
			end
		end
		getglobal("MiniLobbyFrameTopGuanBanFuliBtnRedTag"):Hide()
    end
    ]]-- liya
    SetGuanBanFuliBtnAndRedFlagsShown()
end

function MiniLobbyFrameTopGuanBanFuliBtn_OnClick()
    --[[
    if IsStandAloneMode() then return end
    GetInst("UIManager"):Open("OfficialRewardCenter")
    ]]-- liya
    JumpToGuanBanFuliFrame()
end

-- 迷你点商城入口
function MiniLobbyFrameTopMiniPointBtn_OnClick()
	ShopJumpTabView(11,1)

	--数据埋点
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyPointPackBtn");
end

--7k7k
function MiniLobbyFrameTop7k7kBlueVipBtn_OnClick()
	if ClientMgr:isPC() then
		ShowVip7k7kFrame();
	else
		
	end
end

function MiniLobbyFrameTop7k7kBlueVipBtn_OnMouseEnter()
	if ClientMgr:isPC() then
		getglobal("Vip7k7kBtnTipsPC"):Show();
	end
end

function MiniLobbyFrameTop7k7kBlueVipBtn_OnMouseLeave()
	if ClientMgr:isPC() then
		getglobal("Vip7k7kBtnTipsPC"):Hide();
	end
end

function MiniLobbyFrame7k7kBlueVipBtn_OnMouseDown()
	is7k7kBlueVipBtnLongPressing = false;
end

function MiniLobbyFrame7k7kBlueVipBtn_MouseDownUpdate()
	if arg1 > 0.7 and (not is7k7kBlueVipBtnLongPressing) then
		is7k7kBlueVipBtnLongPressing = true;
		--getglobal("VipQQHelpTipsMobile"):Show();
	end
end
-------------------------------------------QQ会员----------------------------------------------------
WaitQQUserInfo = false;
WaitQQLoginResult = 0;	--0等待登录返回 1登录失败 2登录成功
WaitQQVipRewardState = false;

-- 新版手Q按钮点击事件
function MiniLobbyFrameTopShouqBtn_OnClick()
	if isShouQPlatform() then
		-- 新版手Q渠道 56
		local redTag = getglobal("MiniLobbyFrameTopShouqBtnRedTag");
		if redTag:IsShown() then
			redTag:Hide();
        end
        --[[
        local shouq_config = ns_version.qqvip
        if shouq_config and shouq_config.open == 1 then
            local url = shouq_config.action_url;
            open_http_link(url);
        end
        ]]-- liya
		JumpToShouQLink()
	elseif isIOSShouQ() then
		local centerTextObj = getglobal("MessageBoxFrame2Desc")
		centerTextObj:setCenterLine(true)
		MessageBoxFrame2:Open(4, GetS(35213), GetS(35225),
				function(btn)
					if btn == "right" then
						BindingQQBtn_OnClick();
					end
					centerTextObj:setCenterLine(false)
				end)

	end
end

function MiniLobbyFrameTopQQVipBtn_OnClick()
    getglobal("MiniLobbyFrameTopQQVipBtnRedTag"):Hide();
    JumpToQQVIPFrame()
    --[[
    if not AccountManager:getNoviceGuideState("qqvip") then
        AccountManager:setNoviceGuideState("qqvip", true);
    end

    if next(vip.QQUserInfo) == nil then	--没有会员信息
        getglobal("LoadLoopFrame3"):Show();
        WaitQQUserInfo = true;
        WaitQQLoginResult = 0;
        WaitQQVipRewardState = true;
        local index = 0;
        if not SdkManager:checkQQLogin() then	--没登录	
            for i=1, 10 do
                index = i;
                if WaitQQLoginResult > 0 then
                    if WaitQQLoginResult == 1 then		--登录失败
                        Log("kekeke QQLogin is fail");
                        ShowGameTips(GetS(1166), 3);
                        ShowVipQQFrame();
                        getglobal("LoadLoopFrame3"):Hide();
                        return;
                    else
                        break;
                    end
                end
                threadpool:wait(0.5);
            end
        end
        Log("kekeke QQLogin success:"..index);
        index = 0;
        for i=1, 10 do							--等用户信息
            index = i;
            if not WaitQQUserInfo then
                break;
            end
            threadpool:wait(0.5);
        end
    
        Log("kekeke QQUesrinfo success:"..index);

        if next(vip.QQUserInfo) == nil then	--还是没有会员信息
            ShowGameTips(GetS(1166), 3);
            Log("kekeke QQUesrinfo is nil");
        else
            Log("kekeke Vip is_qq_vip:"..vip.QQUserInfo.is_qq_vip);
            Log("kekeke Vip is_qq_year_vip:"..vip.QQUserInfo.is_qq_year_vip);
            Log("kekeke Vip is_svip:"..vip.QQUserInfo.is_svip);
    
            index = 0;
            if vip.isQQVip then 
                for i=1, 3 do					--等待奖励状态结果
                    index = i;
                    if not WaitQQVipRewardState then
                        break;
                    end
                    threadpool:wait(1);
                end
            end
        end

        ShowVipQQFrame();
        getglobal("LoadLoopFrame3"):Hide();
    else
        ShowVipQQFrame();
    end
    ]]-- liya
    
--	ShowVipQQFrame();
end
------------------------------------------------------------------------------------------------------

function MiniLobbyFrameTop4399LoginBtn_OnClick()
    --[[
    if AccountManager:isBindTPAccount() or IsTPLogin() then
        getglobal("Login4399Frame"):Show();
    else
        TP4399LoginType = 1;
        SdkManager:sdkLogin();
    end
    ]]-- liya
    JumpTo4399LoginFrame()
end

-----------------------------------------------------------------------------------------------------

--点击按钮, 则保存当天红点标记, 之后当天不显示红点.
--暂时去掉uin, 因为在onload()函数中获取到的uin==-1
function MiniLobbyFrameTopQQZoneExternalLink_HandleRedTagFlag(bFlag)
	local filename = "QQZoneExternalLinkSaveRedTagFlag";
	local uin = AccountManager:getUin();
	local timestamp = AccountManager:getSvrTime() or os.time();
	local day = math.floor(timestamp / (60 * 60 * 24) );

	Log("MiniLobbyFrameTopQQZoneExternalLink_HandleRedTagFlag:");
	if uin and day then
		filename = filename .. uin;
		Log("filename = " .. filename);
		Log("day = " .. day);
		Log("uin = " .. uin);

		if bFlag then
			Log("Save:");
			container:save_to_file(filename, day);
			getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtnRedTag"):Hide();
		else
			Log("Get:");
			local day_FromFile = container:load_from_file(filename);

			if day_FromFile then
				Log("day_FromFile = " .. day_FromFile);

				if day_FromFile == day then
					--今天已经点击过了, 则不显示红点.
					getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtnRedTag"):Hide();
				else
					--没点击, 需要显示
					getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtnRedTag"):Show();
				end
			else
				getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtnRedTag"):Show();
			end
		end
	end
end

function MiniLobbyFrameTopQQZoneExternalLink_IsShowRedTag()
	Log("MiniLobbyFrameTopQQZoneExternalLink_IsShowRedTag:");
end

-----------------------------------------------------------------------------------------------------
function MiniLobbyFrameTopQQZoneExternalLink_OnClick()
	--qq大厅版跳转连接
	SdkManager:BrowserShowWebpage(ns_version.qq_hall_btn.url);

	--保存红点显示标志
	MiniLobbyFrameTopQQZoneExternalLink_HandleRedTagFlag(true);
end

-----------------------------------------------------------------------------------------------------
function MiniLobbyFrameTopYYBForumBtn_OnClick()
    --[[
    --local print = Android:Localize();
    local apiId = ClientMgr:getApiId();
    local forum_jump = ns_version.forum_jump;
    -- local url = "https://imgcache.qq.com/club/themes/mobile/middle_page/index.html?url=https%3A%2F%2Fqzs.qq.com%2Fopen%2Fmobile%2Ftransfer-page%2Findex.html%3Fid%3D3%26dest%3Dtmast%253A%252F%252Fappdetails%253Fselflink%253D1%2526appid%253D42286397%2526extradata%253Dscene%253Aplayingcard%26via%3DFBI.ACT.H5.TRANSFER3_MARKET_YINGYONGBAO_COM.TENCENT.ANDROID.QQDOWNLOADER_5848_QDTQ";
    print("MiniLobbyFrameTopYYBForumBtn_OnClick(): forum_jump = ", forum_jump);
    if forum_jump and check_apiid_ver_conditions(forum_jump) and forum_jump[apiId] then 
        local url = forum_jump[apiId];
        print("MiniLobbyFrameTopYYBForumBtn_OnClick(): url = ", url);
        http_openBrowserUrl(url, 1)
    else
        SdkManager:sdkForum();
    end
    ]]-- liya
    JumpToYYBForumLink()
end
-----------------------------------------------------------------------------------------------------
function MiniLobbyFrameTopQQBuLuoBtn_OnClick()
    --[[
    if SdkManager:openQQBuLuo() then
        WWW_ma_qq_member_action('nil', 'qq_member_buluo', 1, ns_ma.func.download_callback_empty);
    end
    ]]-- liya
    JumpToQQBuLuo()
end
-----------------------------------------------------------------------------------------------------
function MiniLobbyFrameTopOppoForumBtn_OnClick()
	SdkManager:sdkForum();
end

function MiniLobbyFrameTopVivoForumBtn_OnClick()
	-- SdkManager:BrowserShowWebpage("https://gamembbs.vivo.com.cn/mvc/module?id=316");
	SdkManager:sdkForum()
end
-----------------------------------------------------------------------------------------------------
function UpdateChannelRewardBtn()
    --[[
	-- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	local apiId = ClientMgr:getApiId()
	local task = ns_ma.server_config_start_game_out;
	-- apiId = 21
	print("UpdateChannelRewardBtn(): task = ", task)
	if task.task_conditions and task.task_conditions.start_game_out and task.task_conditions.start_game_out == apiId then
		if apiId == 13 then --oppo
			getglobal("MiniLobbyFrameTopChannelRewardBtn"):Show();
			getglobal("MiniLobbyFrameTopChannelRewardBtnNormal"):SetTexUV("icon_oppo");
			getglobal("MiniLobbyFrameTopChannelRewardBtnPushedBG"):SetTexUV("icon_oppo");
		elseif apiId == 36 then --vivo
			getglobal("MiniLobbyFrameTopChannelRewardBtn"):Show();
			getglobal("MiniLobbyFrameTopChannelRewardBtnNormal"):SetTexUV("icon_vivo");
			getglobal("MiniLobbyFrameTopChannelRewardBtnPushedBG"):SetTexUV("icon_vivo");
		elseif apiId == 21 then --yyb
			getglobal("MiniLobbyFrameTopChannelRewardBtn"):Show();
			getglobal("MiniLobbyFrameTopChannelRewardBtn"):SetPoint("right", "MiniLobbyFrameTopYYBForumBtn", "left", -14, 0);
			getglobal("MiniLobbyFrameTopChannelRewardBtnNormal"):SetTexUV("icon_tencentappvip");
			getglobal("MiniLobbyFrameTopChannelRewardBtnPushedBG"):SetTexUV("icon_tencentappvip");
		elseif apiId == 12 then --xiaomi
			getglobal("MiniLobbyFrameTopChannelRewardBtn"):Show();
			getglobal("MiniLobbyFrameTopChannelRewardBtnNormal"):SetTexUV("icon_xiaomi");
			getglobal("MiniLobbyFrameTopChannelRewardBtnPushedBG"):SetTexUV("icon_xiaomi");
		else
			return
		end
		ChannelRewardPresenter:requestShowChannelRewardFrame();
    end
    ]]-- liya
    NewUpdateChannelRewardBtn()
end

function MiniLobbyFrameTopChannelRewardBtn_OnClick()
	-- luoshun 从OPPO和VIVO游戏中心启动游戏时给予奖励
    statisticsGameEvent(51001);
    --[[
    if ClientMgr.getApiId then
        local apiId = ClientMgr:getApiId();
        if (apiId == 13 or apiId == 36 or apiId == 12) and SdkManager:isSdkToStartGame() or (apiId == 21 and openYybUrlToGetgift) then
            WWW_ma_start_game_out(apiId)
        end
    end

    getglobal("ChannelRewardFrame"):Show();
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "Privilege", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToChannelReward()
	statisticsGameEvent(51003);
	
end
-------------------------------------------------------Center-----------------------------------------
function MiniLobbyFrameCenterLocalMap_OnClick()
    Log999( "call MiniLobbyFrameCenterLocalMap_OnClick" )
    --[[
    checkS2tAuth();

    if CreateMapGuideStep == 1 then
        CreateMapGuideStep = 2;
    end
    --新手强制引导结束
    local guideStep = GetGuideStep()
    if guideStep == 7 then 
        SetGuideStep(nil)
    end 
    -- getglobal("MiniLobbyFrame"):Hide();
    HideMiniLobby() --mark by hfb for new minilobby
    ShowLobby();
	]]-- liya
	if getglobal("MiniLobbyFrameCenterLocalMapFinger"):IsShown() then
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "StartGame", "click");
	end
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "StartGame", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToLocalMap()
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyLocalMapBtn");
end

function MiniLobbyFrameCenterLocalMap_OnMouseDown()
	getglobal("MiniLobbyFrameCenterLocalMapPic"):SetSize(465, 510);
end

function MiniLobbyFrameCenterLocalMap_OnMouseUp()
	getglobal("MiniLobbyFrameCenterLocalMapPic"):SetSize(465, 517);
end

function MiniLobbyFrameCenterMultiplayer_OnClick()
    --[[
    if IsStandAloneMode() then return end
    checkS2tAuth();
    RequestLoginRoomServer();
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "MutiplayerLobby", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToMultiplayer()
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMultiplayerBtn");
	--快手推荐相关需求，非从推荐页进的联机大厅，清除维护的一个状态
	GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()
end

t_client_info = {};
local IsStartCollcectionOverseasNetWorkInfo = false;
function OverseasNetworkInformationCollection(ip,delay)
	Log("Collect Overseas Network Information");

	local roomip = "";
	local mapip = "";
	local friendip = "";
	local accountip = "";
	if CSMgr.getResolveDnsInfo then 
		roomip = CSMgr:getResolveDnsInfo("hwopenroom.mini1.cn");
		mapip = CSMgr:getResolveDnsInfo("hwshequ.mini1.cn");
		friendip = CSMgr:getResolveDnsInfo("hwfriend.mini1.cn");
		accountip = CSMgr:getResolveDnsInfo("hwacchm.mini1.cn");
	else
		Log("CSMgr.getResolveDnsInfo is nil");
	end

	local room_ping = ReceiveRoomPakcageTime - SendPackageTime;
	if room_ping < 0 then
		room_ping = 0;
	end
	local friend_ping = ReceiveFriendPakcageTime - SendPackageTime;
	if friend_ping < 0 then
		friend_ping = 0;
	end
	t_client_info = 
	{
		local_ip = ip,
		ip_list = 
		{
			openroom=
			{
				ip = roomip,
				ping = room_ping
			},
			map=
			{
				ip = mapip,
				ping = 666
			},
			friend=
			{
				ip = friendip,
				ping = friend_ping
			},
			acchm=
			{
				ip = accountip,
				ping = delay
			}
		}
	};
	t_client_info.Operator_NetworkType =gFunc_getOperatorAndNetworkType();
	if Android:IsBlockArt() then	--海外谷歌安卓
		t_client_info.area = get_game_country();
		t_client_info.system = "android";
	elseif ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then --海外苹果ios
		t_client_info.area = get_game_country();
		t_client_info.system = "ios";
	else									--海外官方pc，steam pc
		if ClientMgr.getCountryFromIpAddress == nil then t_client_info.area = ""
		else t_client_info.area = ClientMgr:getCountryFromIpAddress(t_client_info.local_ip) end
		t_client_info.system = "windows";
	end
	IsStartCollcectionOverseasNetWorkInfo = true;

	if AccountManager.on_network_status_calllback then
		AccountManager:on_network_status_calllback(client_info);
	else
		print("AccountManager.on_network_status_calllback failed",3);
	end

	--if if_test_route_info() then
		--TraceRouteInfoTest(t_client_info);
	--end
end

t_traceRoute = {};
local traceRouteRoomIsEnd = false;
local traceRouteMapIsEnd = false;
local traceRouteFriendIsEnd = false;
local traceRouteAccountIsEnd = false;

function OnTraceRouteInfoResult(index,info)
	if index == 0 then
		t_traceRoute.room =loadstring("return ".. info)();
		traceRouteRoomIsEnd = true;
	elseif index == 1 then
		t_traceRoute.map = loadstring("return ".. info)();
		traceRouteMapIsEnd = true;
	elseif index == 2 then
		t_traceRoute.friend = loadstring("return ".. info)();
		traceRouteFriendIsEnd = true;
	elseif index == 3 then
		t_traceRoute.account = loadstring("return ".. info)();
		traceRouteAccountIsEnd = true;
	end
end

local traceRouteIsEnd =false;
function TraceRouteInfoStart()
	traceRouteIsEnd =false;
	if IsStartCollcectionOverseasNetWorkInfo then
		if ClientMgr.StartTraceRouteInfo then
			local t_traceRoomInfo = {};
			threadpool:work(function ()
				ClientMgr:StartTraceRouteInfo(t_client_info.ip_list.openroom.ip,t_client_info.ip_list.map.ip,t_client_info.ip_list.friend.ip,t_client_info.ip_list.acchm.ip);
				for i=0,72 do
					if traceRouteRoomIsEnd == true and traceRouteMapIsEnd == true and traceRouteFriendIsEnd == true and  traceRouteAccountIsEnd == true then
						
						if ClientMgr.EndTraceRoute then
							ClientMgr:EndTraceRoute();
						end
						traceRouteIsEnd = true;
						break;
					else
						threadpool:wait(5);
					end
				end
				
				traceRouteRoomIsEnd = false;
				traceRouteMapIsEnd = false;
				traceRouteFriendIsEnd = false;
				traceRouteAccountIsEnd = false;
				
				print("----EndTraceRoute----");
			end);

		else
			print("ClientMgr.StartTraceRouteInfo is nil")
		end
	else
		print("---Insufficient collection condition---");
	end
end

function QueryTraceRouteResult()
	if traceRouteIsEnd and t_traceRoute and next(t_traceRoute) ~= nil then
		return t_traceRoute;
	else
		return {};
	end
end
--[[

function TraceRouteInfoTest(client_info)
	Log("-----TraceRouteInfoTest-----")
	if ClientMgr.StartTraceRouteInfo then
		local t_traceRoomInfo = {};
		threadpool:work(function ()
			ClientMgr:StartTraceRouteInfo(client_info.ip_list.openroom.ip,client_info.ip_list.map.ip,client_info.ip_list.friend.ip,client_info.ip_list.acchm.ip);
			for i=0,72 do
				if traceRouteRoomIsEnd == true and traceRouteMapIsEnd == true and traceRouteFriendIsEnd == true and  traceRouteAccountIsEnd == true then
					Log("----EndTraceRoute----");
					client_info.traceroute = t_traceRoute;
					if ClientMgr.EndTraceRoute then
						ClientMgr:EndTraceRoute();
					end
					break;
				else
					threadpool:wait(5);
				end
			end
			if AccountManager.on_network_status_calllback then
				AccountManager:on_network_status_calllback(client_info);
			else
				ShowGameTips("AccountManager.on_network_status_calllback failed",3);
			end
			traceRouteRoomIsEnd = false;
			traceRouteMapIsEnd = false;
			traceRouteFriendIsEnd = false;
			traceRouteAccountIsEnd = false;
		end);
	else
		ShowGameTips("get trace route info is nil",3);
	end
end
--]]



function RequestLoginRoomServer()
	-- 下面这一行不要删除，加载xml和异步网络请求回来的event会出现偶发bug
	local frame = getglobal("MultiplayerLobbyFrame")
	local roomframe = getglobal("RoomFrame")
	if ClientMgr:isMobile() and CheckHasCrackTools() then  --安装了破解软件，禁止联机
		return;
	end

	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3);
		return;
	end
	
	--新增审核账号禁止联机功能，但审核开发者广告的仍可联机
	local checker_uin = AccountManager:getUin()
	if IsUserOuterChecker(checker_uin) and not DeveloperAdCheckerUser(checker_uin) then
		ShowGameTips(GetS(100300), 3);
		return;
	end

	RoomFrameRequestLoginRoomServer();
end

function MiniLobbyFrameCenterMultiplayer_OnMouseDown()
	getglobal("MiniLobbyFrameCenterMultiplayerPic"):SetSize(356, 510);
end

function MiniLobbyFrameCenterMultiplayer_OnMouseUp()
	getglobal("MiniLobbyFrameCenterMultiplayerPic"):SetSize(356, 517);
end

function MiniLobbyFrameCenterMiniWorksBtnGuide_OnLoad()
	this:setUpdateTime(0.05);
end

local FingerScale = 1;
local ScaleSpeed = 0.1;
function MiniLobbyFrameCenterMiniWorksBtnGuide_OnUpdate()
	FingerScale = FingerScale + ScaleSpeed;
	if FingerScale > 1.3 then
		FingerScale = 1.3;
		ScaleSpeed = -0.05;
	elseif FingerScale < 1.0 then
		FingerScale = 1.0;
		ScaleSpeed = 0.05;
	end
	local width = 100 * FingerScale;
	local height = 100 * FingerScale;
	getglobal("MiniLobbyFrameCenterMiniWorksGuideFinger"):SetSize(width, height);
end

function MiniLobbyFrameCenterMiniWorks_OnClick()
    --[[
    if IsStandAloneMode() then return end

    -- 如果联机房的倒计时还在，关闭它
    if HasUIFrame("RoomFrameTimer") then
        getglobal("RoomFrameTimer"):Hide()
    end

    -- getglobal("MiniLobbyFrame"):Hide();
    HideMiniLobby() --mark by hfb for new minilobby
    if not getglobal("MiniWorksFrame"):IsShown() then
        getglobal("MiniWorksFrame"):Show();
        if WorksArchiveMsgCheck.isdetail then
            GetInst("UIManager"):Open("MiniWorksCommendDetail", {commendtype = WorksArchiveMsgCheck.CommendType})
            ShowMiniWorksMainDetail(true)
            WorksArchiveMsgCheck.isdetail = false
        elseif HasUIFrame("MiniWorksCommendDetail") and getglobal("MiniWorksCommendDetail"):IsShown() then
            ShowMiniWorksMainDetail(true)
        end
    end
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "WorkShop", "click") --mark by hfb for new minilobby 原大厅，新埋点
	
    JumpToMiniWorks()    

    --统计
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMiniWorksBtn");
	
end

function MiniLobbyFrameCenterMiniWorks_OnMouseDown()
	getglobal("MiniLobbyFrameCenterMiniWorksPic"):SetSize(363, 260);
	local btn = getglobal("MiniLobbyFrameCenterResourceShopBt")
	if btn then
		btn:SetPoint("topright", "MiniLobbyFrameCenterMiniWorks", "topright", -20, 7)
	end
end

function MiniLobbyFrameCenterMiniWorks_OnMouseUp()
	getglobal("MiniLobbyFrameCenterMiniWorksPic"):SetSize(363, 267);
	local btn = getglobal("MiniLobbyFrameCenterResourceShopBt")
	if btn then
		btn:SetPoint("topright", "MiniLobbyFrameCenterMiniWorks", "topright", -20, 0)
	end
end

function MiniLobbyFrameCenterHomeChest_OnClick()

	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_MAINFUNCTION_1", "MyHomeland", "click") --mark by hfb for new minilobby 原大厅，新埋点
    if IsEnableHomeLand and IsEnableHomeLand() then
        -- 家园地图
		EnterOwnHomeLand()
    else
        JumpToHomeChest() --家园果实
    end

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyHomeChestBtn");
end

function JumpToOppoGameCenter(btn)
	if btn == "left" and ClientMgr and ClientMgr.jumpToOppoGameCenter then 
		ClientMgr:jumpToOppoGameCenter();
	end
end

function MiniLobbyFrameCenterHomeChest_OnMouseDown()
	getglobal("MiniLobbyFrameCenterHomeChestPic"):SetSize(363, 258);
end

function MiniLobbyFrameCenterHomeChest_OnMouseUp()
	getglobal("MiniLobbyFrameCenterHomeChestPic"):SetSize(363, 265);
end

local onNetworkState = nil
local state = 1
function OnNetwork(networkState)
	state = networkState or 1;
	onNetworkState = networkState
end

function GetNetworkState()
	if IsStandAloneMode("") then return 0 end
	--获取网卡状态 0异常 
	if onNetworkState then return state end
	local networkCardState = ClientMgr and ClientMgr.getNetworkState and ClientMgr:getNetworkState() or 1;
	if networkCardState == nil then
        state = 1;
		return 1;
	else
        state = networkCardState;
		return networkCardState;
	end
end

--刷新网络信号
function UpdateNetworkSignal()
	if gNetworkFlag then return end
	gNetworkFlag = true

	--改成计时器的方式刷新
	local network_refresh_func = function()
		--主页面
		local LobbyNetworkBkg = getglobal("MiniLobbyFrameBottomNetworkBkg")
		local LobbyNetworkText = getglobal("MiniLobbyFrameBottomNetworkText")

		--断网提示按钮
		local LobbyNoNetworkHintBt = getglobal("MiniLobbyFrameBottomNoNetworkHint")
		local LobbyNoNetworkHintTx = getglobal("MiniLobbyFrameBottomNoNetworkHintText")
		
		--创意工坊
		local MiniWorksNetworkBkg = getglobal("MiniWorksFrameTopNetworkNetworkWifi")
		local MiniWorksNetworkStateText = getglobal("MiniWorksFrameStateText")
		local MiniWorksNoNetworkHintTx = getglobal("MiniWorksFrameNoNetworkHintText");

		--商城
		local ShopWorkNetworkBkg = getglobal("ShopworkNetworkWifi")
		-- 好友
		local FriendWorkNetworkBkg = getglobal("FriendFrameworkNetworkWifi")
		-- 联机大厅
		local RoomWorkNetworkBkg = getglobal("RoomFrameworkNetworkWifi")
		-- 个人信息
		local PlayerWorkNetworkBkg = getglobal("PlayerExhibitionCenterworkNetworkWifi")

		-- 获取网络强度
		net_work_power = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0;
		local isNoNetwork = GetNetworkState();
		
		if (isNoNetwork == 1 or isNoNetwork == 2) and net_work_power ~= 0 then	
			--3最强 0网络异常
			if net_work_power == 3 then
				isOffNetworkHint = true;
				
				LobbyNetworkBkg:SetTexUV("icon_wifi_green");
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_green");
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_green");
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_green");
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_green");
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_green");
				
				
				MiniWorksNoNetworkHintTx:Hide();
				LobbyNoNetworkHintBt:Hide();
				LobbyNoNetworkHintTx:Hide();
				UpdateMiniWorksStateFrame();
			elseif net_work_power == 2 then	
				isOffNetworkHint = true;
				
				LobbyNetworkBkg:SetTexUV("icon_wifi_orange");
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_orange");
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_orange");
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_orange");
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_orange");
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_orange");
			
				MiniWorksNoNetworkHintTx:Hide();
				LobbyNoNetworkHintBt:Hide();
				LobbyNoNetworkHintTx:Hide();
				UpdateMiniWorksStateFrame();
			elseif net_work_power == 1 then
				isOffNetworkHint = true;

				LobbyNetworkBkg:SetTexUV("icon_wifi_red");
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_red");
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_red");
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_red");
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_red");
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_red");
				
				MiniWorksNoNetworkHintTx:Hide();
				LobbyNoNetworkHintBt:Hide();
				LobbyNoNetworkHintTx:Hide();
				UpdateMiniWorksStateFrame();
			end
		else
			LobbyNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			MiniWorksNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			ShopWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			FriendWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			RoomWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			PlayerWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1");
			
			MiniWorksNetworkStateText:SetText(GetS(7323));
			LobbyNoNetworkHintBt:Hide();
			LobbyNoNetworkHintTx:Hide();
					
			if isOffNetworkHint and not IsStandAloneMode("") then
				LobbyNoNetworkHintBt:Show();
				LobbyNoNetworkHintTx:Show();
				
				local lnnhText = GetS(7321);
				LobbyNoNetworkHintTx:SetText(lnnhText, 0, 0, 0);
				LobbyNoNetworkHintTx:ScrollFirst();	
			end

			if IsStandAloneMode("") then
				LobbyNetworkText:Show()
				LobbyNetworkBkg:Hide()
			else
				LobbyNetworkText:Hide()
				LobbyNetworkBkg:Show()
			end
		end
	end

	threadpool:timer(2592000, 10, network_refresh_func)
end

------------------------------------------------------Bottom---------------------------------------------
local MiniLobbyFrameBottomShrink = false;
function MiniLobbyFrameBottomShrink_OnClick()
	if MiniLobbyFrameBottomShrink then
		MiniLobbyFrameBottomShrink = false;
	else
		MiniLobbyFrameBottomShrink = true;
	end
	UpdateBottomBtnState()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyShrinkBtn");
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "WiFiCheck", "click") --mark by hfb for new minilobby 原大厅，新埋点
	-- GetInst("UIManager"):Open("BrowserTest");


	-- 网络状态提示
	local networkState = GetNetworkState()
	if IsStandAloneMode("") then
		ChangeStandAloneMode(false)
	else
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

local clickwifisupport = true
function MiniLobbyFrameBottomShrink_OnClick2()	
	Log("MiniLobbyFrameBottomShrink_OnClick2");
	---ShowGameTips("testgjd")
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
	

			---statisticsGameEvent(url);
			Log("MiniLobbyFrameBottomShrink_OnClick2："..url);	
			ns_http.func.rpc_string_raw(url, function() end);

			MiniLobbyFrameBottomShrink_OnClick()

			threadpool:work(function()
				threadpool:wait(10);
				clickwifisupport = true;
			end)	

			clickwifisupport = false	
		end
	else
		MiniLobbyFrameBottomShrink_OnClick()
	end 
end





function MiniLobbyFrameBottomShop_OnClick()
    --[[
    if IsStandAloneMode() then return end
    
    if IsOverseasVer() then
        threadpool:work(SaveRegionCurrencyRate);
    end

    if AccountManager:isFreeze() then
        ShowGameTips(GetS(762), 3);
        return;
    end
    -- getglobal("MiniLobbyFrame"):Hide();
    HideMiniLobby() --mark by hfb for new minilobby
    --LLTO:test:新商城
    IsResetTempSeta = true
    --商城重构
    ShopJumpTabView(1,1)
    
    JsBridge:PopFunction();

	-- if not getkv("skin_work_redtag1") then
	-- 	setkv("skin_work_redtag1", true);
	-- 	getglobal("MiniLobbyFrameBottomShopRedTag"):Hide();
	-- end
	if GetInst("ShopConfig"):CommonCheckRedPointCanShow(true) then
		GetInst("ShopConfig"):CommonSaveRedPointTime(true, 0, os.time())
		getglobal("MiniLobbyFrameBottomShopRedTag"):Hide();
    end
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "Shop", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToShop()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyStoreBtn");
end

function MiniLobbyFrameBottomAR_OnClick()
    --[[
    if AccountManager:isFreeze() then
        ShowGameTips(GetS(762), 3);
        return;
    end

    if ARControl and ARControl.SetARInletTag then
        -- if getglobal("MiniLobbyFrame"):IsShown() then
        if IsMiniLobbyShown() then --mark by hfb for new minilobby
            ARControl:SetARInletTag(1)
            ARControl:SetSeatType(2);
            -- getglobal("MiniLobbyFrame"):Hide()
            HideMiniLobby() --mark by hfb for new minilobby
        end
    end

    InitAvatarStoreFrameUI(2);
    ]]-- liya
    JumpToAR()
end

function MiniLobbyFrameBottomBuddy_OnClick()
    --[[
    GetInst("UIManager"):Open("Chat")
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "Friend", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToChat()
	InteractiveBtn_OnClick();
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyBuddyBtn");
	--ClientMgr:loadDeveloperGame();
end

function BattlePassEntry_OnClick()
	JumpToBattlePass()
    statisticsGameEvent(701, "%s", "OnClick", "%lls", "BattllePassBtn") --区分新老大厅
end

function MiniLobbyFrameBottomNotice_OnClick()
	--getglobal("ReplayTheaterFrame"):Hide()
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_ANNOUNCEMENT_1", "Announcement", "click") --mark by hfb for new minilobby 原大厅，新埋点
	GameSetFrameNoticeBtn_OnClick();
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyNoticeBtn");
end
-------------------订阅----------------------
function MiniLobbyFrameBottomSubscribe_OnClick()
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyFrameBottomSubscribeBtn");
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "Subscription", "click") --mark by hfb for new minilobby 原大厅，新埋点
    --[[
    getglobal("SubscribeFrame"):Show();
    MiniLobbyFrameBottomButton_HandleRedTagClick("Subscribe");
    getglobal("MiniLobbyFrameBottomSubscribeRedTag"):Hide();
    ]]-- liya
    JumpToSubscribe()
end

function SubscribeFrameCloseBtn_OnClick()
    --[[
    getglobal("SubscribeFrame"):Hide();
    ]]-- liya
    CloseSubscribe()
end

function SubscribeFrameWeChatBtn_OnClick()
    --[[
	if ns_version.subscribe and ns_version.subscribe.option1 then
		local option = ns_version.subscribe.option1
		if option then 
			local url = option.action_url
			if url then
				statisticsGameEvent(701, "%s", "OnClick", "%lls", "SubscribeFrameWeChatBtn")
				g_openBrowserUrlAuth(url)
			end
		end
    end
    ]]-- liya
    if JumpToWeChat() then
        statisticsGameEvent(701, "%s", "OnClick", "%lls", "SubscribeFrameWeChatBtn")
    end
end

function SubscribeFrameWeiboBtn_OnClick()
    --[[
	if ns_version.subscribe and ns_version.subscribe.option2 then
		local option = ns_version.subscribe.option2
		if option then 
			local action = option.action
			local url = option.action_url
			if action and (action == 0) and url then
				statisticsGameEvent(701, "%s", "OnClick", "%lls", "SubscribeFrameWeiboBtn");
				g_openBrowserUrlAuth(url)
			elseif action and (action == 1) then
				if ClientMgr and ClientMgr.openMiniProgram then
					local ret = ClientMgr.openMiniProgram(); --是否能成功打开小程序的标志位
					if ret == false then
						ShowGameTipsWithoutFilter("微信圈子名称复制成功，请打开微信搜索关注");
						ClientMgr:clickCopy("迷你世界")
					end
				end
			end
		end
    end
    ]]-- liya

    if JumpToWeibo() then
        statisticsGameEvent(701, "%s", "OnClick", "%lls", "SubscribeFrameWeiboBtn")
    end
end
-----------------------------------------------
function MiniLobbyFrameBottomMatch_OnClick()
	Log( "call MiniLobbyFrameBottomMatch_OnClick" );
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyMatchBtn");
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "Competition", "click") --mark by hfb for new minilobby 原大厅，新埋点
    --[[
    if  ns_version.match and ns_version.match.url then
        open_http_link( ns_version.match.url, "posting");
    end

	MiniLobbyFrameBottomButton_HandleRedTagClick("Match");

    getglobal("MiniLobbyFrameBottomMatchRedTag"):Hide();
    ]]-- liya
    JumpToMatch()
end

function MiniLobbyFrameBottomNoticeText_OnClick()
	print("kekeke MiniLobbyFrameBottomNoticeText_OnClick", arg1, arg2);
	if arg1 ~= "LeftButton" then
		SdkManager:BrowserShowWebpage(arg2);
	end
end

function MiniLobbyFrameBottomNoticeText_OnMouseUp()
	print("kekeke MiniLobbyFrameBottomNoticeText_OnMouseUp", arg1, arg2);
end

function MiniLobbyFrameBottomCommunity_OnClick()
	Log( "call MiniLobbyFrameBottomCommunity_OnClick" );
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "ShequBtn");
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "Community", "click") --mark by hfb for new minilobby 原大厅，新埋点
    --[[
    if  ns_version.shequ and ns_version.shequ.url then
        open_http_link( ns_version.shequ.url, "posting");
    end

	MiniLobbyFrameBottomButton_HandleRedTagClick("Community");

    getglobal("MiniLobbyFrameBottomCommunityRedTag"):Hide();
    ]]-- liya 
    JumpToCommunity()
end

-- 直播按钮
function MiniLobbyFrameBottomVideoLive_OnClick()
	Log("call MiniLobbyFrameBottomVideoLive_OnClick()");
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyVideoLiveBtn");

    JumpToVideoLive()
end

function MiniLobbyFrameBottomFacebookThumbUp_OnClick()
    Log("MiniLobbyFrameBottomFacebookThumbUp_OnClick");
    --[[
	if if_open_facebook_prize() then
		g_openBrowserUrlAuth( ns_version.facebook_prize.url );
    end

	MiniLobbyFrameBottomButton_HandleRedTagClick("FacebookThumbUp");
    getglobal("MiniLobbyFrameBottomFacebookThumbUpRedTag"):Hide();
    ]]-- liya
    JumpToFacebookThumbUp()
end

function MiniLobbyFrameBottomNoNetworkOff_OnClick()
	isOffNetworkHint=false;
	getglobal("MiniLobbyFrameBottomNetworkBkg"):SetTexUV("aaa_icon_wifi_1");
	local networkState = getglobal("MiniLobbyFrameBottomNoNetworkHint");
	if networkState:IsShown() then
		networkState:Hide();
		getglobal("MiniLobbyFrameBottomNoNetworkHintText"):Hide();
	end
end

--跳到社区某个帖子id
function MiniLobbyFrameBottomCommunity_with_info( shequ_info )
	Log( "call MiniLobbyFrameBottomCommunity_with_info" );
	if  ns_version.shequ and ns_version.shequ.url then
		local url_ = ns_version.shequ.url;
		if  string.find( url_, '%?' ) then
			url_ = url_ .. '&';
		else
			url_ = url_ .. '?';
		end
		url_ = url_ .. shequ_info
		open_http_link( url_, "posting" );
	end
end

function MiniLobbyFrameBottomUnion_OnClick()

end

--【社区】【直播】【订阅】【点赞】【赛事】5个按钮红点
function MiniLobbyFrameBottomButton_HandleRedTag(typeName)
    --[[
    Log( "call MiniLobbyFrameBottomButton_HandleRedTag : ".. typeName);
	
	local nameMap = { Community = "shequ", VideoLive = "live", Subscribe = "subsp", FacebookThumbUp = "prize",Match = "match" };
	if not nameMap[typeName] then
		--print("error typeName")
		return;
	end

	local name = nameMap[typeName];
	ns_version.red_marks = ns_version.red_marks or {};
	local config = ns_version.red_marks[name];
	if not config or not check_apiid_ver_conditions(config) then
		--print("empty :", not config);
		--print(ns_version.red_marks);
		return;
	end
	--print("config :", config)

	-- 检测ver配置是否变更
	local ver_ = "red_tag_ver_"..name;
	local data_ = "red_tag_data_"..name;
	local verIsShow = false; -- ver方案显示开关
	local dataIsShow = false; -- data方案显示开关
	if not getkv(ver_) then
		setkv(ver_, 888)
	end
	if config.ver then
		if getkv(ver_) and config.ver ~= getkv(ver_) then
			verIsShow = true;
		end
	else -- 社区按钮分pc/mobile
		if ClientMgr.isPC and ClientMgr:isPC() and getkv(ver_) and
				config.pc_ver and config.pc_ver ~= getkv(ver_) then
			verIsShow = true;
		elseif ClientMgr.isMobile and ClientMgr:isMobile() and getkv(ver_) and
				config.mb_ver and config.mb_ver ~= getkv(ver_) then
			verIsShow = true;
		end
	end
	--print("ver_ :", verIsShow);

	if config.data then -- 本次登录已显示过 kv是缓存 重启游戏仍然存在 config中的是lua变量 重启游戏不存在
		--print("has showed :", config.data)
		dataIsShow = config.data.isShow;
	else
		local now = getServerNow()+1600;
		--data {
		--	long t; 周期
		--	int c; 计数
		--	bool isShow; 是否显示
		--}
		config.data = getkv(data_) or { t = 0, c = 0, isShow = false };
		--print("hasnot showed :", config.data, now)
		if config.cd and now - config.data.t >= config.cd then
			--print("new t :", now, config.data)
			config.data.c = 0;
			config.data.t = now;
			config.data.isShow = not verIsShow;
			setkv(data_, config.data);
		end

		if config.data.c < config.count then
			--print("data can show :", config.data.c)
			config.data.isShow = true;
			dataIsShow = true;
		end
	end

	if verIsShow and dataIsShow then
		-- 当运营配置红点与原有红点机制同时出现时，默认运营配置红点已生效完成，不再额外多次红点提示
		-- 即仅当前周期不再出现
		config.data.c = config.count;
		config.data.isShow = false;
		setkv(data_, config.data);
		--print("same time : ", config.data);
	end

	--print("both : ", verIsShow, dataIsShow)
	if verIsShow or dataIsShow then
		-- MiniLobbyFrameBottomCommunityRedTag,MiniLobbyFrameBottomVideoLiveRedTag,
		-- MiniLobbyFrameBottomSubscribeRedTag,MiniLobbyFrameBottomFacebookThumbUpRedTag
		getglobal("MiniLobbyFrameBottom" .. typeName .. "RedTag"):Show();
	else
		getglobal("MiniLobbyFrameBottom" .. typeName .. "RedTag"):Hide();
    end
    ]]-- liya
    CommunityAndSoOnButton_HandleRedTag(typeName, getglobal("MiniLobbyFrameBottom" .. typeName .. "RedTag"))
end

function MiniLobbyFrameBottomButton_HandleRedTagClick(typeName)
    --[[
    Log( "call MiniLobbyFrameBottomButton_HandleRedTagClick : ".. typeName);

	local nameMap = { Community = "shequ", VideoLive = "live", Subscribe = "subsp", FacebookThumbUp = "prize", Match = "match"};
	if not nameMap[typeName] then
		return;
	end

	local name = nameMap[typeName];
	ns_version.red_marks = ns_version.red_marks or {};
	local config = ns_version.red_marks[name];
	if not config or not check_apiid_ver_conditions(config) then
		--print(not config);
		--print(ns_version.red_marks);
		return;
	end

	local ver_ = "red_tag_ver_"..name;
	local data_ = "red_tag_data_"..name;

	if config and config.ver then
		setkv(ver_, config.ver)
	else
		if ClientMgr.isPC and ClientMgr:isPC() and config and config.pc_ver then
			setkv(ver_, config.pc_ver);
			--print("has set ver_ pc")
		elseif ClientMgr.isMobile and ClientMgr:isMobile() and config and config.mb_ver then
			setkv(ver_, config.mb_ver);
			--print("has set ver_ mb")
		end
	end


	if getkv(data_) then
		config.data = getkv(data_);
		--print("hava data_", config.data)
		if config.data.c < config.count and getglobal("MiniLobbyFrameBottom"..typeName.."RedTag"):IsShown() then
			--print("click data : ", config.data)
			config.data.c = config.data.c + 1;
			config.data.isShow = false;
			--print("click data after : ", config.data)
			setkv(data_, config.data);
		end
    end
    ]]-- liya
    CommunityAndSoOnButton_HandleRedTagClick(typeName, getglobal("MiniLobbyFrameBottom"..typeName.."RedTag"))
end

--点击主题更新提示
function MiniLobbyFrameBottomSkinUpdateTip_OnClick( ... )
	getglobal("GameSetFrame"):Show()
	getglobal("MiniLobbyFrameBottomSkinUpdateTip"):Hide()
	SkinConfigCtrl.recordSkinUpdate() --记录当前皮肤MD5，下次不再提醒更新
end

------------------------------------------------MiniFrameGuide----------------------------------------
local isFirstClickGuide = 0;   --标识用户第一次点击界面引导

function MiniLobbyFrameGuideContentCloseBtn_OnClick()
	getglobal("MiniLobbyFrameGuide"):Hide();
	getglobal("MiniLobbyFrameCenterLocalMap"):SetFrameLevel(1000);
	getglobal("MiniLobbyFrameCenterMultiplayer"):SetFrameLevel(1000);
	getglobal("MiniLobbyFrameCenterMiniWorks"):SetFrameLevel(1000);
	getglobal("MiniLobbyFrameCenterHomeChest"):SetFrameLevel(1000);

	GameUIGuideStep = 0;
	CreateMapGuideStep = 1;
	CreateMapGuide();
	
end

function MiniLobbyFrameGuideContentNextBtn_OnClick()
	if GameUIGuideStep == 1 then
		--埋点，主界面引导-开始游戏-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(965,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))

		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "StartGame", "click");
	elseif GameUIGuideStep == 2 then
		--埋点，主界面引导-联机大厅-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(966,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))

		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MutiplayerLobby", "click");
	elseif GameUIGuideStep == 3 then
		--埋点，主界面引导-迷你工坊-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(967,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))

		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "WorkShop", "click");
	elseif GameUIGuideStep == 4 then
		--埋点，主界面引导-我的家园-点击 设备码,玩家来源,触发场景,用户类型,语言
		statisticsGameEventNew(968,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))

		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MyHomeland", "click");
	end
	StatisticsTools:send(true, true)
	if GameUIGuideStep == 4 then	--完成
		MiniLobbyFrameGuideContentCloseBtn_OnClick();
		SetGuideStep(7)
	else
		isFirstClickGuide = 0;
		GameUIGuideStep = GameUIGuideStep+1;
		SetGuideStep(GetGuideStep() + 1)
		UpdateGameUIGuide();
	end
end

function CreateMapGuide()
	
	if isEnableNewMiniLobby() then
		getglobal("MiniLobbyExCenterLocalMapFinger"):Hide();
	else
		getglobal("MiniLobbyFrameCenterLocalMapFinger"):Hide();
	end
	
	-- 存档新手引导第一步
	if CreateMapGuideStep == 1 then
		if isEnableNewMiniLobby() then
			getglobal("MiniLobbyExCenterLocalMapFinger"):Show();
		else
			getglobal("MiniLobbyFrameCenterLocalMapFinger"):Show();
		end
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "StartGame", "view");
	end
	
	local listview = getglobal("ArchiveBox")
	local cell = listview:cellAtIndex(0)
	if not cell then return end
	local btnname = cell:GetName()

	getglobal("CreateArchiveCreateFinger"):Hide();
	getglobal("LobbyFrameNoviceEnterWorldFrame"):Hide()
	getglobal(btnname.."SlidingFrameContentFinger"):Hide()
	getglobal("ArchiveInfoFrameIntroduceStarGameBtnFinger"):Hide()
	getglobal(btnname.."SlidingFrameContentTipsContent"):Hide()
	getglobal(btnname.."SlidingFrameContentTipsBkg"):Hide()
	getglobal(btnname.."SlidingFrameContentArrow"):Hide()
	
	--新手引导流程优化，新增几步进入地图指引
	if CreateMapGuideStep == 2 then 
		getglobal("LobbyFrameNoviceEnterWorldFrame"):Show()
		-- statisticsGameEvent(901, '%s', "UIGuideCreateMapFinger","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "CreateMap", "view");
	elseif CreateMapGuideStep == 3 then
		getglobal(btnname.."SlidingFrameContentFinger"):Show()
		getglobal(btnname.."SlidingFrameContentTipsContent"):Show()
		getglobal(btnname.."SlidingFrameContentTipsBkg"):Show()
		getglobal(btnname.."SlidingFrameContentArrow"):Show()
		getglobal("ArchiveBtn1SlidingFrameContentTipsContent"):SetText(GetS(973),55,54,49)
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "CreateMap", "click");
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "ClickMap", "view");
	elseif CreateMapGuideStep == 4 then 
		getglobal("ArchiveInfoFrameIntroduceStarGameBtnFinger"):Show()
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "ClickMap", "click");
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "SingleEnter", "view");
	elseif CreateMapGuideStep == 5 then
		-- statisticsGameEvent(901, "%s", "UIGuideStarGame","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		standReportEvent("40", "NEWPLAYER_FILEPAGE_GUIDE", "SingleEnter", "click");
	elseif CreateMapGuideStep == 6 then
		-- statisticsGameEvent(901, '%s', "GuideStarGame","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
	end
end
------------------------------------------------------------MiniLobbyFrame-------------------------
function saveInGameAnnounceRecords(notic_id)
	local save_key = "IN_GAME_NOTICE"
	local value_tab = {}
	value_tab = getkv(save_key) or {}
	table.sort(value_tab,function(tb1_item,tb2_item)
        return tb1_item > tb2_item
	end)
	if #value_tab >= 10 then
		value_tab[10] = notic_id
	else
		value_tab[#value_tab + 1] = notic_id
	end
	setkv(save_key,value_tab)
end

function hasDisplayNoticById(notice_id)
	local save_key = "IN_GAME_NOTICE"
	local value_tab = {}
	local ret = 0
	value_tab = getkv(save_key) or {}
	for idx = 1,#value_tab do
		local item_id = value_tab[idx]
		if notice_id == item_id then
			ret = 1
			--print("----------find item_id: " .. item_id)
			break
		end
	end
	return ret
end

-- function SetBiomeDef()
-- 	local biomesIDs = {3400,3401,3402,3403,3404,3407,3409,3101,3102,3105,3107,3108,3109,3103,3110,3111,3112,3113,3114,3115,3116,3117,3118,3501,3502,3130,
-- 	3131,3411,3412,3413,3414,3416,3418,3419,3507,3508,3120,3600,3602,3604,3605,3606,3607,3608}

-- 	for i = 0,MAX_BIOME_TYPE - 1 do 
-- 		local biomeDef = DefMgr:getBiomeDef(i)
-- 		if biomeDef then 
-- 			local count = #biomesIDs
-- 			for j = 1,count do 
-- 				if j - 1 > MAX_BIOME_MONSTERS then 
-- 					break 
-- 				end 
-- 				local id = biomesIDs[j]
-- 				local monsterDef = DefMgr:getMonsterDef(id)
-- 				if monsterDef then 
-- 					biomeDef.biomeMonster[j] = id 
-- 					biomeDef.biomeMonsterNum[j] = monsterDef.SpawnWeight[i]

-- 					local def = DefMgr:getBiomeDef(i)
-- 					def.biomeMonster[j] = id 
-- 					def.biomeMonsterNum[j] = monsterDef.SpawnWeight[i]
-- 				end 
-- 			end 
-- 		end 
-- 	end 
-- end

function MiniLobbyFrame_OnLoad()

	
	this:setUpdateTime(0.05);

	ARDressBtnAnimations
		:setIconUI("MiniLobbyFrameARDressDiamondBtn")
		:setDrawerUI("MiniLobbyFrameARDressBtn")
		:setSlideInSecond(1)
		:setSlideOutSecond(1)
		:setKeepVisibleSecond(3)
		:fromLeftToRight();

	local getglobal = _G.getglobal;

	this:RegisterEvent("GIE_MINICOIN_CHANGE");
	this:RegisterEvent("GIE_MINIBEAN_CHANGE");
	this:RegisterEvent("GE_WATCH_AD_RESULT");
	this:RegisterEvent("GE_TRACE_ROUTE_PARAM");
	this:RegisterEvent("TP_SCREEN_IMAGE_CAPTURER");
	this:RegisterEvent("GE_CALL_LUA_STRING");
	this:RegisterEvent("GE_LOAD_DEVELOPER_INFO");
    this:RegisterEvent("GE_ON_CLICK")
    -- this:RegisterEvent("GE_ON_CHECK")
    this:RegisterEvent("GE_ON_FOCUS_LOST")
    -- this:RegisterEvent("GE_ON_ENTER_PRESSED")
    -- this:RegisterEvent("GE_ON_MOUSE_ENTER")
    -- this:RegisterEvent("GE_ON_MOUSE_LEAVE")
    -- this:RegisterEvent("GE_ON_MOUSE_UP")
    -- this:RegisterEvent("GE_ON_MOUSE_DOWN_UPDATE")
    this:RegisterEvent("GE_ON_MOUSE_DOWN")
	this:RegisterEvent("GE_USE_STASH_RESULT")
	this:RegisterEvent("GE_PLAYER_DIG_BLOCK_END")
	this:RegisterEvent("GE_MINILOBBYFRAME_ENTER")


	Lite:InitInterceptedFunctions();

	if isAbroadEvn() == false and IsOverseasVer() == false then
		ReNameRegisterServiceListeners()
	end 
	
	local apiId = ClientMgr:getApiId()
	--Vip
	if ShowQQVipBtn() then
		getglobal("MiniLobbyFrameTopQQBlueVipBtn"):Show();
		--MiniLobbyFrameTopQQZoneExternalLink_HandleRedTagFlag(false);
	else
		getglobal("MiniLobbyFrameTopQQBlueVipBtn"):Hide();
		getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtn"):Hide();
	end

	MiniLobbyFrameBottomShrink = false;

	getglobal("MiniLobbyFrameCenterLocalMapView"):setCameraWidthFov(30);
	getglobal("MiniLobbyFrameCenterLocalMapView"):setCameraLookAt(0, 0, -1800, 0, 200, 0);
	getglobal("MiniLobbyFrameCenterLocalMapView"):setActorPosition(-220, 0, 0);

	getglobal("MiniLobbyFrameCenterMultiplayerView"):setCameraWidthFov(30);
	getglobal("MiniLobbyFrameCenterMultiplayerView"):setCameraLookAt(0, 0, -1800, 0, 200, 0);
	getglobal("MiniLobbyFrameCenterMultiplayerView"):setActorPosition(-220, 0, 0);

	if apiId == 2 then --4399
		getglobal("MiniLobbyFrameTop4399LoginBtn"):Show();
		ns_a4399.func.downloadLua(); -- 拉取4399礼包按钮配置
	else
		getglobal("MiniLobbyFrameTop4399LoginBtn"):Hide();
	end

	if IsShouQChannel(apiId) then
		if apiId == 47 then
			getglobal("MiniLobbyFrameTopQQVipBtn"):Hide();
			getglobal("MiniLobbyFrameTopQQBlueVipBtn"):SetPoint("right", "MiniLobbyFrameTopActivity", "left", -99, 0);
		else
			getglobal("MiniLobbyFrameTopQQVipBtn"):Show();
		end
		getglobal("MiniLobbyFrameTopQQBuLuoBtn"):Show();
	else
		getglobal("MiniLobbyFrameTopQQVipBtn"):Hide();
		getglobal("MiniLobbyFrameTopQQBuLuoBtn"):Hide();
	end


	if apiId == 21 then --应用宝
		getglobal("MiniLobbyFrameTopYYBForumBtn"):Show();
	else
		getglobal("MiniLobbyFrameTopYYBForumBtn"):Hide();
	end

	if apiId == 13 then
		getglobal("MiniLobbyFrameTopOppoForumBtn"):Show();
	else
		getglobal("MiniLobbyFrameTopOppoForumBtn"):Hide();
	end

	--Lite版拦截UI显示
	if Lite:NeedHiding() then 
		Lite:HideAllUi();
		return 
	end
	
	getglobal("MiniLobbyFrameTopMiniBean"):Show();
	getglobal("MiniLobbyFrameTopMiniCoin"):Show();
	local isShowActivityBtn = Show_MiniLobby_ActivityBtn()
	if isShowActivityBtn then
		getglobal("MiniLobbyFrameTopActivity"):Show()
	else
		getglobal("MiniLobbyFrameTopActivity"):Hide()
	end
	getglobal("MiniLobbyFrameTopMail"):Show();
	getglobal("MiniLobbyFrameCenterHomeChest"):Show();
	--getglobal("MiniLobbyFrameBottomShrink"):Show();
	getglobal("MiniLobbyFrameBottomNotice"):Show();
	getglobal("MiniLobbyFrameBottomNoticeBkg"):Show();
	--getglobal("MiniLobbyFrameTopActivityRoomBox"):Show();
	--迷你工坊主界面按钮大图
	local szMainlandPath = "ui/mobile/texture0/bigtex/ljdt_qukuaitu03_new.png";
	local szOverseasPath = "ui/mobile/texture0/bigtex/ljdt_qukuaitu03.png";--TODO: 下次更改贴图再更改
    SetTextureMainlandOrOverseas("MiniLobbyFrameCenterMiniWorksPic", szOverseasPath, szOverseasPath);
  
    --我的家园背景
    SetMiniLobbyFrameHomePicture()

    --迷你工坊背景
    SetMiniLobbyFrameWorkshopPicture()
end

function MiniLobbyFrame_OnEvent()
	if isEnableNewMiniLobby() then
		return --mark by hfb for new minilobby --两边都有监听，不合理
	end
	-- local print = Android:Localize(Android.SITUATION.CHANNEL);
	if arg1 == "GIE_MINICOIN_CHANGE" then
		NewUpdateMiniBeanOrCoin("NewStoreFrameTopMyMiniCoin");
	elseif arg1 == "GIE_MINIBEAN_CHANGE" then
		NewUpdateMiniBeanOrCoin("NewStoreFrameTopMyMiniBean");
	elseif arg1 == "GE_CALL_LUA_STRING" then
		local funcLuaString = loadstring(GameEventQue:getCurEvent().body.callluastringinfo.luaString);
		funcLuaString();
	elseif arg1 == "GE_WATCH_AD_RESULT" then
		local ge = GameEventQue:getCurEvent();
		OnWatchADResult(ge.body.watchadresult.result);
	elseif arg1 == "GE_TRACE_ROUTE_PARAM" then
		local ge = GameEventQue:getCurEvent();
		OnTraceRouteInfoResult(ge.body.traceroute.index,ge.body.traceroute.traceInfo);
	elseif arg1 == "GE_LOAD_DEVELOPER_INFO" then
		loadDeveloperInfo();

	elseif arg1 == "TP_SCREEN_IMAGE_CAPTURER" then
		if ClientMgr:isPC() or IsIosPlatform() then
			SetSnapshottypeValue(101)
			SnapshotForShare:requestSaveSnapshot();
		end
	elseif arg1 == "GE_USE_STASH_RESULT" then
		local ge 	= GameEventQue:getCurEvent();
		local num = ge.body.useStash.num;
		local t_GetItems = {};
		for i=1, num do
			local itemId 	= ge.body.useStash.getitemid[i-1];
			local itemNum 	= ge.body.useStash.getitemnum[i-1];
			table.insert(t_GetItems, {id=itemId, num=itemNum});
		end
		SetGameRewardFrameInfo(GetS(3160), t_GetItems, "");
	elseif arg1 == "GE_PLAYER_DIG_BLOCK_END" then
		local eventData = GameEventQue:getCurEvent();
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

			--拉起地图黑名单
		if isMiniLobbyFrameFirstShow then 
			threadpool:work(function()
				threadpool:wait(1)			
				BreakLawMapControl:LoadBreakLawMapInfo();			
			end);
		else
			math.randomseed(os.time())
			if math.random(3) == 1 then 
				threadpool:work(function()						
					BreakLawMapControl:LoadBreakLawMapInfo();			
				end);
			end 
		end 
		

			-- 主题更新检查
		threadpool:work(function()
			local hascheck = false
			math.randomseed(os.time())
			if math.random(2) == 1 then 
				CheckSkinUpdateTipShow()
				hascheck = true
			end 
			if hascheck == false then 
				math.randomseed(os.time())
				if  math.random(3) == 1 then 
					CheckSkinUpdateTipShow()
					hascheck = true
				end 
			end 
		end);	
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
		
	 --mark by hfb for new minilobby 原大厅，新埋点
	 	threadpool:work(function ()
			MiniLobbyStandReportViewEvent()
		end)
			--添加服务器敏感词到客户端
		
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

--资源包下载全局变量
local mSrcPackDownloadParam = {
	checkTime = 0,
	needCkeck = false;
	path = "",
	size = 0;
};

--资源包下载完成检测
function CheckSrcPathIsDownComplete()
	if mSrcPackDownloadParam.checkTime >= 40 then
		mSrcPackDownloadParam.checkTime = 0;

		if mSrcPackDownloadParam.needCkeck then
			--检测
			Log("CheckSrcPathIsDownComplete: 1111");
			if ClientMgr:IsAllFileDownloadComplete() then
				mSrcPackDownloadParam.needCkeck = false;
				Log("XXXXdownload Successful!!!");
				ShowGameTips(GetS(9173), 3);
				statisticsGameEvent(10001, '%d', 4);
			end
		end
	else
		mSrcPackDownloadParam.checkTime = mSrcPackDownloadParam.checkTime + 1;
	end
end

--是否有资源包需要下载
local m_bCheckIsHavePackNeedDown_ShowFlag = true;
function CheckIsHavePackNeedDownload(bNotPopBox)
	Log("CheckIsHavePackNeedDownload:");
	if ClientMgr:isPC() then
		Log("isPC, return!");
		return;
	end

	--移动网络才弹
	if ClientMgr:getNetworkState() ~= 2 then
		Log("NetworkState ~= 2, return!");
		return;
	end

	--一次游戏只弹一次
	if m_bCheckIsHavePackNeedDown_ShowFlag then
		m_bCheckIsHavePackNeedDown_ShowFlag = false;
	else
		Log("NotFirst, return!");
		return;
	end

	local packNum = DefMgr:getFileToLoadNum();

	Log("CheckIsHavePackNeedDownload: packNum = " .. packNum);

	local nSumSize = ClientMgr:GetAllModFileSumSize();
	local nSize = tonumber(string.format("%0.1f", nSumSize / 1048576)) or 0;

	if nSize < 0.1 then nSize = 0.1 end
	local text = GetS(9174, "(" .. nSize .. "M)");

	if nSumSize and nSumSize > 0 then
		--有文件需要下载
		statisticsGameEvent(10001, '%d', 1);	--统计埋点
		MessageBox(25, text, function(btn)
				if btn == 'right' then
					--下载
					statisticsGameEvent(10001, '%d', 3);
					Log("right: downloading");
					ClientMgr:BeginDownloadAllFile();
					mSrcPackDownloadParam.checkTime = 0;
					mSrcPackDownloadParam.needCkeck = true;
					ClientMgr:setDownloadStop(false);
				elseif btn == "left" then
					statisticsGameEvent(10001, '%d', 2);
					ClientMgr:setDownloadStop(true);
				end
			end
		);
	end
end

local getVipRewardInfoCountdown = 3;	--每3s本地查询一次vip领奖信息，持续1min
local getVipRewardInfoTotalTime = 60;	--每3s本地查询一次vip领奖信息，持续1min
local MOVE_WIDTH_TICK = 2;

function MiniLobbyFrame_SetNoticeTickStepWidth(width)
    MOVE_WIDTH_TICK = width;
end

function MiniLobbyFrame_OnUpdate()
	-- if QRCodeScanner then
	-- 	local ECommercialMiniCoinParser = QRCodeScanner.ECommercialMiniCoinParser;
	-- 	if ECommercialMiniCoinParser then
	-- 		local RewardDisplay = ECommercialMiniCoinParser.m_clsRewardDisplay;
	-- 		if RewardDisplay and RewardDisplay.onUpdate then
	-- 			RewardDisplay:onUpdate()
	-- 		end
	-- 	end
	-- end
	ARDressBtnAnimations:onUpdate(arg1);

	local rich = getglobal("MiniLobbyFrameBottomNoticeText");
	if rich:IsShown() then
		local disx = rich:GetDispPosX() + MOVE_WIDTH_TICK;
		rich:SetDispPosX( disx )
		if disx - 50 > rich:getLineWidth(0) then
			rich:SetDispPosX( -750 )
		end
	end

	CheckVersionParamsLoaded();

	if getVipRewardInfoTotalTime >= 0 then
		getVipRewardInfoTotalTime = getVipRewardInfoTotalTime - arg1;
		getVipRewardInfoCountdown = getVipRewardInfoCountdown - arg1;
		if getVipRewardInfoCountdown <=0 then
			GongNengFrameVipBtnRefresh();
			ShowGuanBanFuliBtnAndRedFlags();
			getVipRewardInfoCountdown = 3;

			--刷新7k7kvip按钮
			IsShowVip7k7kBtn(getglobal("MiniLobbyFrameTop7k7kBlueVipBtn"));
		end
	end
	
	--CreateMapGuide
	local finger = getglobal("MiniLobbyFrameCenterLocalMapFinger");
	if finger:IsShown() then
		FingerScale = FingerScale + ScaleSpeed;
		if FingerScale > 1.3 then
			FingerScale = 1.3;
			ScaleSpeed = -0.05;
		elseif FingerScale < 1.0 then
			FingerScale = 1.0;
			ScaleSpeed = 0.05;
		end
		local width = 100 * FingerScale;
		local height = 100 * FingerScale;
		finger:SetSize(width, height);
	end

	--if ClientMgr:MonitorCommunityProcessIsClose() == true then
		--ClientMgr:setPause(false);
		--Log("Update GameUI...............................");
	--end

	--资源包下载完成检测
	CheckSrcPathIsDownComplete();

	UpdateUI_WaterMark("MiniLobbyFrameWaterMarkFrameFont")
	getglobal("MiniLobbyFrameWaterMarkFrameFont"):SetBlendAlpha(0.4)
end

local m_bHasCalledDeepLinkFromLogin = false; 
-- 废弃的函数。逻辑已合并。
local function MiniLobbyFrameDeepLink()
	if m_bHasCalledDeepLinkFromLogin == true then return end
	local schemejson = ClientMgr:getSchemeJson();
	if schemejson then
		local t_scheme = JSON:decode(schemejson);
		if t_scheme then
			m_bHasCalledDeepLinkFromLogin = true;
			if t_scheme.type ~= 'join_room' and t_scheme.type ~= "invite_offline_friend" and t_scheme.type ~= "auz" then 
				GameNewIntent(schemejson);
			end
		end
	end
end

--首页轮播公告
function activeMiniLobbyRotateNitice()
	MiniLobbyFrame_SetNoticeTickStepWidth(2);
	--公告滚动test
	--local brief = ClientMgr:getGameNoiceBrief();
	local brief = ns_start_notice.brief or ''
	local rich = getglobal("MiniLobbyFrameBottomNoticeText");
	if brief ~= '' then
		rich:Show();
		rich:resizeRect( rich:GetTextExtentWidth( brief ), 26 );
		rich:SetText(brief, 77, 132, 131);
		rich:ScrollFirst();	
		rich:SetDispPosX( -750 );
		rich:SetWidth( 580 );
	else
		rich:Hide();
	end
end

ARMotionCaptureSeatID = 0

--首页礼包展示
local TopGiftRedPointFirstShow = true
function MiniLobbyTopGiftShow()
	local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
	local parentName = "MiniLobbyFrameTopGift"
	if giftConfig and giftConfig.totalSwitch == 1 and giftConfig.iconSwitch == 1 then
		getglobal("MiniLobbyFrameTopGift"):Show()

		--大厅礼包入口红点
		if giftConfig.redPointSwitch > 0 then
			local isShow = false
			local redPointTime = getkv("shop_gift_redpoint_time")
			local redPointCount = getkv("shop_gift_redpoint_count") or 0
			redPointCount = tonumber(redPointCount)
			if redPointTime then
				local today = os.date("*t")
				local secondOfToday = os.time({day=today.day, month=today.month,year=today.year, hour=0, minute=0, second=0})
				if redPointTime >= secondOfToday and redPointTime < secondOfToday + 24 * 60 * 60 then
					if redPointCount < giftConfig.redPointSwitch then
						redPointCount = redPointCount + 1
						isShow = true
					end
				else
					redPointCount = 1
					isShow = true
				end
			else
				redPointCount = redPointCount + 1
				isShow = true
			end
			if isShow and TopGiftRedPointFirstShow then
				TopGiftRedPointFirstShow = false
				GetInst("ShopConfig"):SetCfgByKey("redPointCount", redPointCount)
				getglobal("MiniLobbyFrameTopGiftRedTag"):Show()
			else
				getglobal("MiniLobbyFrameTopGiftRedTag"):Hide()
			end
		end
	else
		parentName = "MiniLobbyFrameTopActivity"
		local topParentNames = {"QQBlueVipBtn", "GuanBanFuliBtn", "7k7kBlueVipBtn", "Activity4399Btn", "YYBForumBtn", "QQBuLuoBtn", "ChannelRewardBtn"}
		for i, v in pairs(topParentNames) do
			getglobal("MiniLobbyFrameTop" .. v):SetPoint("right", parentName, "left", -14, 0)
		end
	end
	--local topParentNames = {"QQBlueVipBtn", "GuanBanFuliBtn", "7k7kBlueVipBtn", "Activity4399Btn", "YYBForumBtn", "QQBuLuoBtn", "ChannelRewardBtn"}
	--for i, v in pairs(topParentNames) do
	--	getglobal("MiniLobbyFrameTop" .. v):SetPoint("right", parentName, "left", -14, 0)
	--end
end

function CheckNeedShowExternalRecommend()
	local state, t_scheme = GetKuaishouIntentState();
	if state == 1 then
		SetKuaishouIntentState(0, nil);
		ExternalRecommendEnterGameReport(t_scheme, function(bValid)
			if bValid then
				-- ExternalRecommendSetReportPublicParam(t_scheme);
				externalrecommend_func(t_scheme)
			end
		end);
	end
end

local MiniLobbyFrame_FirstShow = true;
local MiniLobbyFrame_FirstShow_EventFlag = true;

function MiniLobbyFrame_OnShow()
	-- local nowtime = os.time()
	-- Log("enter here 11 time = " .. nowtime);
	Log("call MiniLobbyFrame_OnShow")
	-- if PerformanceTest then
	-- 	if PerformanceTest.initStatisticGlobalFunctionCallCount then
	-- 		PerformanceTest:initStatisticGlobalFunctionCallCount()
	-- 		PerformanceTest.initStatisticGlobalFunctionCallCount = nil
	-- 	end
	-- 	debug.sethook(PerformanceTest.HookGlobalFunctionCallCount, "c")
	-- end


	local getglobal = _G.getglobal;

	if getglobal("StandAloneFrame"):IsShown() then
		getglobal("StandAloneFrame"):Hide()
	end

	local szMainlandPath = "ui/mobile/texture0/bigtex/ljdt_qukuaitu03_new.png";
	local szOverseasPath = "ui/mobile/texture0/bigtex/ljdt_qukuaitu03.png";--TODO: 下次更改贴图再更改
	--SetTextureMainlandOrOverseas("MiniLobbyFrameCenterMiniWorksPic", szOverseasPath, szOverseasPath);

	local apiId = ClientMgr:getApiId()
	if apiId == 13 or apiId == 54 then 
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
	--欧盟未成年人保护协议
	--新手引导流程优化，将条款显示放到了最开始的引导部分
	--ShowOverseaPolisyFrame();
	
	threadpool:work(function()			
		--商城初始化
		ShopInit()

		--首页礼包展示
		MiniLobbyTopGiftShow()

		-- 商店迷你点入口展示
		SetMiniPointBtnShow()
	end);

	--统计
	threadpool:work(function()		
		ReqAdvertUserTag(function (ret, userdata)
			if ret == nil or ret[1] == nil then
				ns_advert.user_tag={}
			else
				--设置定向推送的数据
				ns_advert.user_tag = ret[1]
			end
		end)	
		
		-- if StatisticsNewWorldType == 1 then
		-- 	statisticsGameEvent(901, '%s', 'G000032')
		-- end
	end);

	threadpool:work(function()
		--新增家园金果实抽奖, 中奖信息轮播
		if GoldenFruitDetailInterface:CheckPrizePlayerInfo() then
			GoldenFruitDetailInterface:PlayNextPrizeInfo();
		else
			activeMiniLobbyRotateNitice();
		end
	end);

	--加载一个模型用来生成avatar头像
	HeadCtrl:LoadAvatarBody();
	--角色信息
	SetRoleInfo();
	local mini_coin = 0
	local mini_bean = 0
	if not IsStandAloneMode("") then
		mini_bean = AccountManager:getAccountData():getMiniBean()
		mini_coin = AccountManager:getAccountData():getMiniCoin()
	end
	--迷你币、迷你豆
	getglobal("MiniLobbyFrameTopMiniCoinNum"):SetText(mini_coin);
	getglobal("MiniLobbyFrameTopMiniBeanNum"):SetText(mini_bean);


	--刷新网络信号强度图标
	UpdateNetworkSignal();

	getglobal("MiniLobbyFrameBottomAR"):Hide()

	--4399
	--如果没有拉取到活动数据，不显示按钮
	if  ns_a4399 and ns_a4399.server_config and ns_a4399.server_config.gift then
		--发现有数据
		getglobal("MiniLobbyFrameTopActivity4399Btn"):Show();
	end
	--4399登录按钮
	if ClientMgr:getApiId() == 2 then
		Update4399LoginBtn();
	end

	CheckVersionParamsLoaded();

	--拉取分享活动信息
	threadpool:work(function ()
		-- threadpool:wait(1)
		if ShareGetMiniBeanType == 0 then
			AccountManager:requestShareGiftInfo();
		end
	end);	

	--工坊引导
	--[[
	if not AccountManager:getNoviceGuideState("guideworks") then
		getglobal("MiniLobbyFrameCenterMiniWorksGuide"):Show();
	else
		getglobal("MiniLobbyFrameCenterMiniWorksGuide"):Hide();
	end
	]]

	--QQ
	GongNengFrameVipBtnRefresh();

	if  MiniLobbyFrame_FirstShow then
		-- 第一次进入主界面上报：参数：语言，当前皮肤风格  by fym
		statisticsGameEventNew(730, get_game_lang(), SkinConfigCtrl.getCurUseSkinId() - 1)

		ns_hotfix.clearErrorProtectCountPatch()   --清理热更新错误计数
		RegisterServiceListeners();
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
				GuideOfflineDataUpload(); --有网时上传新手埋点离线数据
				--上传单机玩家登录数据
				OfflineLoginDataUpload();
			end);		
		end

		--开发版本连接非开发服上报数据
		if env ~= 1  then
			ReportWaterInfoAfterLogin()
		end
 

		--外挂检测
		if ClientMgr:isPC() then
			-- threadpool:work(function ()
			-- 	while true do 
			-- 		if CheckPCHasCrackTools() then
			-- 			return;
			-- 		end
			-- 		threadpool:wait(120)
			-- 	end 
			-- end)

			threadpool:work(function ()
				if AntiPluginHandle and g_pc_checkantiplugin_thread_onoff and ClientMgr:getApiId() ~= 999 then
					threadpool:wait(5)
					AntiPluginHandle:StartAntiPluginThread()
				end
			end)
		end
		
		MiniLobbyFrame_FirstShow_EventFlag = true;
		MiniLobbyFrame_FirstShow = false;
		local ip="";
		local accountDelay=0;
		if AccountManager.get_outer_ip_and_delay then
			ip,accountDelay= AccountManager:get_outer_ip_and_delay();
			if ReportMgr and ReportMgr.setIp then
				ReportMgr:setIp(tostring(ip))
			end
		end
		--local ip = "203.69.66.102";
		if ClientMgr:getApiId() > 300 and ip ~= "" and LoginSuccess == true then			
			threadpool:work(function()
				threadpool:wait(10)
				OverseasNetworkInformationCollection(ip,accountDelay);
			end);
			LoginSuccess = false;
		else
			Log("ip or accountDelay is nil");
		end

		InitServerUrls();

		MapServiceInit();

		WWW_get_cf_info();

		WWW_get_self_profile();             --拉取自己的profile

		--上报破解工具（安卓）
		if ClientMgr:getApiId() < 100 and not IsIosPlatform() then
			ReportCrackToolsInfo();
		end

		if IsShouQChannel(ClientMgr:getApiId()) then
			if not AccountManager:getNoviceGuideState("qqvip") then
				Log("kekeke getNoviceGuideState qqvip false");
				getglobal("MiniLobbyFrameTopQQVipBtnRedTag"):Show();
			end
			StarThreadpoolRemindOpenVip();
		end

		--读取工坊地图搜索记录
		mapservice.searchRecordMap = getkv("works_search") or {};

		--启动家园红点timer
		local tick_func = function()
			--print("this is one tick" .. os.time());
			if isEducationalVersion then
				return
			end

			local chestInfosNum = HomeChestMgr:getChestInfosNum();

			getglobal("MiniLobbyFrameCenterHomeChestRedTag"):Hide();
			for i=1, chestInfosNum do
				local chestInfo = HomeChestMgr:getChestInfo(i-1);

				--Log("()type="..chestInfo.type);
				--Log("()GetFruitRealState(chestInfo)="..GetFruitRealState(chestInfo));
				if nil ~= AccountManager.check_chest_bonus and AccountManager:check_chest_bonus() then
					--赠送给新手的金果实
					if ClientMgr:isEducationLiteGame() == true then return end
					getglobal("MiniLobbyFrameCenterHomeChestRedTag"):Show();
				elseif chestInfo and chestInfo.type ~= 1 and GetFruitRealState(chestInfo) == 2 then
					--非金果实, 且成熟了, 显示红点
					if ClientMgr:isEducationLiteGame() == true then return end
					getglobal("MiniLobbyFrameCenterHomeChestRedTag"):Show();
				end
			end
		end
		local finish_func;
		finish_func = function()
			--print("timer over");
			threadpool:timer(600,5, tick_func, finish_func);
		end
		threadpool:timer(600,5, tick_func, finish_func);
		-- end

		--游戏内公告定时事件
		local ingame_announce_tick_func = function()
			for idx = 1,#ns_notice_by_time do
				--print("-----------------213123213-----------" .. ns_notice_by_time[idx].id)
				if hasDisplayNoticById(ns_notice_by_time[idx].id) == 0 then
					--print("-----------------hasDisplayNoticById-----------")
					local item_start_time = ns_notice_by_time[idx].start_time
					local item_end_time   = ns_notice_by_time[idx].end_time
					local now_time = getServerTime()
					--[[
					print("-----item_start_time-----" .. item_start_time)
					print("-----item_end_time-----" .. item_end_time)
					print("-----now_time-----" .. now_time)
					]]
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

		--功能限制初始化
		FunctionLimitCtrl:Init();

		--对安卓平台的操作
		local apiid = ClientMgr:getApiId();
		if Android:IsAndroidChannel(apiid) then
			js_getUrlParams();
			--这里处理安卓隐私弹窗的数据上报
			GetAndroidPrivacyShow();
		end
		
		--BattlePass红点与监听注册
		GetInst("BattlePassService"):BattlePassRewardRegisterServiceListeners()
	else
		MiniLobbyFrame_FirstShow_EventFlag = false;
		--主界面打开时的定期事件
		check_global_timed_event();
		
		-- 在切换账号后更新回流数据
		if GetInst("ComeBackSysConfig"):GetCfgByKey("switchaccount") then
			WWW_file_comeback_status()  -- 回流状态数据重置
			GetInst("ComeBackSysConfig"):SetSwitchAccountStatus(false)
			GetInst("ComeBackSysConfig"):SetAdventurePanelRefreshState(true)
			GetInst("ComeBackSysConfig"):SetRecordPanelRefreshState(true)
		end
	end



	--Lite版拦截UI显示
	if Lite:NeedHiding() then 
		Lite:HideAllUi();
		return 
	end
	
		--底部按钮
	threadpool:work(function()
		UpdateBottomBtnState();
	end);

    --刷新活动框
    ActivityRoomRefresh();

	getglobal("MiniLobbyFrameTopMiniBean"):Show();
	getglobal("MiniLobbyFrameTopMiniCoin"):Show();
	local isShowActivityBtn = Show_MiniLobby_ActivityBtn()
	if isShowActivityBtn then
		getglobal("MiniLobbyFrameTopActivity"):Show()
	else
		getglobal("MiniLobbyFrameTopActivity"):Hide()
	end
	getglobal("MiniLobbyFrameTopMail"):Show();
	getglobal("MiniLobbyFrameCenterHomeChest"):Show();
	--getglobal("MiniLobbyFrameBottomShrink"):Show();
	getglobal("MiniLobbyFrameBottomNotice"):Show();
	getglobal("MiniLobbyFrameBottomNoticeBkg"):Show();
    --getglobal("MiniLobbyFrameTopActivityRoomBox"):Show();

	--BattlePass红点
	RefreshBattlePassRedPoint(getglobal("MiniLobbyFrameBottomBattlePassRedTag"))

	--7K7K贵族按钮
	Log("minilobby.lua:7k7k vipbtn");
	IsShowVip7k7kBtn(getglobal("MiniLobbyFrameTop7k7kBlueVipBtn"));

	
	--活动红点
	--UpdateActivityGNBtnRedTag();

	--主界面引导
	GameUIGuideStep = GetUIStepByGuideStep()
	if GameUIGuideStep > 0 then

		getglobal("MiniLobbyFrameGuide"):Show();
		UpdateGameUIGuide();
	else
		getglobal("MiniLobbyFrameGuide"):Hide();
	end

	-- if IsSkipFromGuideOrFirstMap then
	-- 	IsSkipFromGuideOrFirstMap = false
	-- 	statisticsGameEventNew(964,ClientMgr:getDeviceID(),getkv("firstMapId","statisticsDataFile") and 1 or 2,GameUIGuideStep > 0 and 1 or 0)
	-- end
	if GameUIGuideStep > 0  and getglobal("MiniLobbyFrameGuide"):IsShown() then
         --当退出新手教学时IsSkipFromGuideOrFirstMap != nil,重新登录时 IsSkipFromGuideOrFirstMap = nil 	 
		--埋点，进入主界面（仅触发主界面引导时上报） 设备码,玩家来源(1.完成新手教程、2.跳过新手教程),触发场景(1.从冒险地图内退出触发、2.重登后触发),用户类型,语言
		statisticsGameEventNew(964,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
		StatisticsTools:send(true, true)
	end

	--创建地图引导
	CreateMapGuide();

	--官网PC,快速登录设置密码
	MNSJPC_FirstLoginSetPassWord();

	--qq版本是否显示红点
	if ShowQQVipBtn() then
		MiniLobbyFrameTopQQZoneExternalLink_HandleRedTagFlag(false);
	end
	
	if  if_show_qq_hall_btn() then
		Log("show1")
		getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtn"):Show();
	else
		Log("show2")
		getglobal("MiniLobbyFrameTopQQZoneExternalLinkBtn"):Hide();
	end
	
	if ClientMgr:getApiId() == 36 then
		getglobal("MiniLobbyFrameTopVivoForumBtn"):Show();
	else
		getglobal("MiniLobbyFrameTopVivoForumBtn"):Hide();
	end

	--拉取开发者数据
	threadpool:work(function()
		threadpool:wait(0.4)
		ClientMgr:loadDeveloerInfo();
	end);

	if not getkv("skin_num") then
		setkv("skin_num",45)
	end
	
	local skinPartDefs = GetInst("ShopDataManager"):GetSkinPartDefs()
	if skinPartDefs and getkv("skin_num") and #skinPartDefs > (getkv("skin_num")) then
		setkv("skin_work_redtag1", false);
		setkv("skin_work_redtag3", false);
		setkv("skin_num",#skinPartDefs)
	end
	

	if GetInst("ShopConfig"):CommonCheckRedPointCanShow(true) then
		getglobal("MiniLobbyFrameBottomShopRedTag"):Show();
	else
		getglobal("MiniLobbyFrameBottomShopRedTag"):Hide();
	end


	local env_ = get_game_env();
	--Log( "call JumpEnvFrame_OnShow, " .. env_ );
	if env_==1 or env_==10 then
		if  AccountManager.get_user_birthday then	
			local t_tableInfo = AccountManager:get_user_birthday();
			if t_tableInfo and next(t_tableInfo) ~= nil then
				
			else
				print("t_tableInfo is empty()--");
				local netPower = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0;
				if GetNetworkState() ~= 0 and netPower > 1 and not IsStandAloneMode("")  then
					getglobal("MiniLobbyFrameBirthSelect"):Show()
				end
			end

		end
	end

	--成就系统上报:持续登录
	threadpool:work(function()
		threadpool:wait(5)
		ArchievementGetInstance().func:checkLoginCount();
	end);

	threadpool:work(function()
		--个人中心帖子回复红点
		ZoneSetPostingRedTagState(true);

		--成就系统红点初次显示
		UIAchievementMgr:GetRedTagState();
	end);	

	AccountGameModeClass:UpGameModeUI();

	threadpool:work(function()
		threadpool:wait(0.5)
		--如果没有同步我的地图信息，主动同步，主要是要拿已购买存档位信息
		RequestBoughtArchiveNum()
	end);	
	

	
	if getkv("IsShownCharacterActionRedTag") then 
		getglobal("CharacterActionRedTag"):Hide()
	else
		getglobal("CharacterActionRedTag"):Show()
	end 

	--重置密码红点
	UpdateResetPasswordRedTag()


	--强弹窗检查
	threadpool:delay(2.0, function ()
		CheckForStrongPopup()
	end)

	local bindQQBtn = getglobal("MiniLobbyFrameTopBindQQBtn")
	local bindBtnQQRedTag = getglobal("MiniLobbyFrameTopBindQQBtnRedTag")

	if isShouQPlatform() then
		bindQQBtn:Hide()
		bindBtnQQRedTag:Hide()
		--新版手Q渠道 56
		--打开大厅界面的好友列表
		if iOSShouQConfig(3,true) then
			GetInst("UIManager"):Open("MiniLobbyShouQFriends")
		end
		if isAndroidShouQ() then
			threadpool:work(function()
				local shouq_config = ns_version.qqvip
				if shouq_config and shouq_config.open == 1 then
					getglobal("MiniLobbyFrameTopShouqBtn"):Show();
					-- 处理小红点的逻辑
					local shouq_config_red = shouq_config.red_mark;
					if shouq_config_red then
						local cd = shouq_config_red.cd; --后台配置的时间间隔
						local count = shouq_config_red.count; --后台配置的展示次数
						local currentTime = os.time();
						local lastTime = getkv("shouq_red_tag") or 0; --上次显示小红点的时间
						if currentTime - lastTime >= cd and count > 0 then
							getglobal("MiniLobbyFrameTopShouqBtnRedTag"):Show();
							setkv("shouq_red_tag", currentTime);
							shouq_config_red.count = count - 1;
						end
					end
				end
			end)
		else
			if iOSShouQConfig(8,false) and not isIOSShouQ() then
				getglobal("MiniLobbyFrameTopShouqBtn"):Show();
			else
				getglobal("MiniLobbyFrameTopShouqBtn"):Hide();
				getglobal("MiniLobbyFrameTopShouqBtnRedTag"):Hide();
			end
		end
	else
		if IsUIFrameShown("MiniLobbyShouQFriends") then
			GetInst("UIManager"):Close("MiniLobbyShouQFriends")
		end
		getglobal("MiniLobbyFrameTopShouqBtn"):Hide();
		getglobal("MiniLobbyFrameTopShouqBtnRedTag"):Hide();
		local hasBindedQQ = AccountManager.isbindopenid and AccountManager:isbindopenid("qq") or false;
		if iOSBindingQQIcon(1) and not hasBindedQQ and isIOSShouQ() then
			bindQQBtn:Show()
			if iOSBindingQQIcon(2) then
				bindBtnQQRedTag:Hide()
			else
				bindBtnQQRedTag:Hide()
			end
		else
			bindQQBtn:Hide()
			bindBtnQQRedTag:Hide()
		end
	end
	
	threadpool:work(function ()
		if not gLoadOtherUserWorlds then
			LoadOtherUserWorlds()
		end
	end)
	-- Log("enter here 11 time = " .. (os.time()- nowtime));

	--battlepass任务埋点
	if BattlePassCheckForAuth then
	threadpool:work(function ()
		BattlePassCheckForAuth()
	end)
	end	

	----MiniLobbyFrame_OnShow 这个登录或者未登录或者其他界面跳转到MiniLobbyFrame主界面这里，我加一个lua的事件，后续要在进到这个界面做一些事情可以注册这个事件的处理，同时要注意一下要做的事情是做一次还是每次跳转到MiniLobbyFrame主界面都做。
	GameEventQue:postEnterMiniLobbyFrame(MiniLobbyFrame_FirstShow_EventFlag)

	ARDressBtnAnimations:start()

	if ClientMgr.isHarmony and ClientMgr:isHarmony() then
		local firstTimeToShowARDressBtn = getkv("firstTimeToShowARDressBtn");
		firstTimeToShowARDressBtn = false;
		if not firstTimeToShowARDressBtn then
			getglobal("MiniLobbyFrameARDressDiamondBtnRedTag"):Show();
		end
	end
end

function MiniLobbyFrame_OnHide()
	if isShouQPlatform() then
		if GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends", "uiCtrlOpenList") then
			GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends", "uiCtrlOpenList"):CloseBtnClicked()
		end
	end
end

local strongbullet_pop_new = nil --用于缓存强弹内容的表
--检查是否需要显示强弹窗
function CheckForStrongPopup()
	-- if ns_version and getglobal("MiniLobbyFrame"):IsShown() then
	if ns_version and IsMiniLobbyShown() then --mark by hfb for new minilobby
		-- 测试表
		-- ns_version.StrongBullet_Pop =
		-- {
		-- 	cd=60,  --强弹间隔
		-- 	id=1,	--唯一标识
		-- 	start_time = '2020-07-17 00:00:00',	--展示时间
		-- 	end_time = '2020-08-31 23:59:59',
		-- 	pic_url="https://image.mini1.cn/c/20200617/8264b50a07f828774bc00c6c3dd470ff.png",	--图片导致
		-- 	action_url = "s4_https://activities.mini1.cn/fe/summer-sign/?openBrowser=3&portrait=2",	--跳转地址
		-- 	apiids = '1,110,999',	--渠道限制
		-- 	version_max="0.46.0", --版本号限制
		-- }
		
		-- 测试表
		-- ns_version.StrongBullet_Pop_New = 
		-- {
		-- 	{
		-- 		cd=60,  --强弹间隔
		-- 		id=4,        --唯一标识
		-- 		start_time = '2020-12-18 00:00:00',        --展示时间
		-- 		end_time = '2021-12-30 23:59:59',
		-- 		pic_url="https://www.baidu.com/img/flexible/logo/pc/result.png",        --图片导致
		-- 		action_url = "s4_http://activities-test.mini.me/fe/double-fecitival",        --跳转地址
		-- 		apiids = '2',        --渠道限制
		-- 		--version_min="0.48.0", --版本号限制
		-- 		action=99,--游戏内
		-- 		fixnum=1,--指需重新刷新CD字段，若需刷新CD则fixnum+1，客户端判断fixnum不相同后，展示新的更新内容。第二个开屏内容同样存在此字段，数字均不相互影响（海外同步）
		-- 	},
		-- 	{
		-- 		cd=60,  --强弹间隔
		-- 		id=5,        --唯一标识
		-- 		start_time = '2020-12-18 00:00:00',        --展示时间
		-- 		end_time = '2021-12-30 23:59:59',
		-- 		pic_url="https://image.mini1.cn/c/20201218/70e82b6558466ec67fd9d800025f53bf.png",        --图片导致
		-- 		action_url = "s4_http://activities-test.mini.me/fe/double-fecitival",        --跳转地址
		-- 		apiids = '999,1,45,310,345',        --渠道限制
		-- 		--version_min="0.48.0", --版本号限制
		-- 		action=31,--游戏内
		-- 		fixnum=1,--指需重新刷新CD字段，若需刷新CD则fixnum+1，客户端判断fixnum不相同后，展示新的更新内容。第二个开屏内容同样存在此字段，数字均不相互影响（海外同步）   
		-- 	},
		-- }

		if not strongbullet_pop_new then
			local num_strong_popup_new = #ns_version.StrongBullet_Pop_New
			for index = 1, num_strong_popup_new do  --不同渠道配各自的强弹内容，以匹配到的第一条符合内容为准
				if check_apiid_ver_conditions(ns_version.StrongBullet_Pop_New[index], false) then
					--匹配到之后缓存起来
					strongbullet_pop_new = ns_version.StrongBullet_Pop_New[index]
					break
				end
			end
		end

		if strongbullet_pop_new then
			--完善开屏生效逻辑，增大fixnum字段后可忽略CD使弹窗重新生效
			local lastFixNum = getkv("strongpopup_fixnum") or 0
			local fixnum = strongbullet_pop_new.fixnum
			local ignoreCD = false
			if fixnum then
				ignoreCD = fixnum > lastFixNum
			end
			--计算时间间隔
			local cd = strongbullet_pop_new.cd or 0
			local now_ = getServerTime()
			local uin = AccountManager:getUin()
			local lastTime = getkv("strongpopuptime", "strongpopup", uin) or 0
			if (ignoreCD == true) or ((now_ - lastTime) >= cd) then
				--因为是多线程调用整个函数，所以再多加一层是否仍在大厅的判断，防止出现在其他界面打开强弹窗口
				if IsMiniLobbyShown() then
					GetInst("UIManager"):Open("StrongPopup", strongbullet_pop_new)
					if GetInst("UIManager"):GetCtrl("StrongPopup"):hasLocalPicture() then
						setkv("strongpopuptime", now_, "strongpopup", uin) --已下载图片
						setkv("strongpopup_fixnum", fixnum)
					else
						GetInst("UIManager"):Close("StrongPopup") --图片下载中，不显示界面
					end
				end
			end
		end
	end
end


--官网PC版本apiId=110, 如果未设置密码则强制显示设置密码框(快速登录)
function MNSJPC_FirstLoginSetPassWord()
	-- 这里添加渠道的时候，ActivateAccountFrameCloseBtn_OnClick() 那里也处理下
	local apiId = ClientMgr:getApiId()
	if (apiId == 110 or apiId == 112 or apiId == 113 or apiId == 114 or apiId == 115) 
		and not AccountManager:isBindAccount() then
		--[[
		local account_login_frame = getglobal("ActivateAccountFrame");
		if nil ~= account_login_frame then
			account_login_frame:Show();

			local set_passwd_btn = getglobal("AccountLoginFrameActivateBtn");
			if nil ~= set_passwd_btn then
				set_passwd_btn:Show();
			end

			--隐藏关闭按钮
			--getglobal("AccountLoginFrameCloseBtn"):Hide();
		end
		]]
		SetAccountLoginFrame(1);
	end
end

--防沉迷:每天首次登录提醒
function FirstAntiAddictionTip()
	Log("FirstAntiAddictionTip:");
	--20180125:不校验是否为同一天, 每次登陆, 只要没认证, 都弹框.
	--if ClientMgr:IsNeedAntiAddictionTip() then
		AntiAddictionTip();
	--end
end

--防沉迷提醒
function AntiAddictionTip()
	Log("AntiAddictionTip:");
	if ClientMgr:getAudit() == 2 then
		Log("AntiAddictionTip: Don`t Audit !!! ApiId = " .. ClientMgr:getApiId());
		if isQQGamePc() or ClientMgr:getApiId() == 109 or ClientMgr:getApiId() == 129 or (ClientMgr:getApiId() >= 121 and ClientMgr:getApiId() <=127) then
			MessageBox(17, DefMgr:getStringDef(4837));
			getglobal("MessageBoxFrame"):SetClientString("立即认证");
		end
	end
end

function UpdateGameUIGuide()
	getglobal("MiniLobbyFrameGuideContentNextBtnText"):SetText(GetS(3772));
	isFirstClickGuide = isFirstClickGuide+1;
	if GameUIGuideStep == 1 then
		getglobal("MiniLobbyFrameCenterLocalMap"):SetFrameLevel(2100);
		getglobal("MiniLobbyFrameGuideContent"):SetPoint("bottomleft", "MiniLobbyFrameCenterLocalMap", "bottom", 220, -100);
		getglobal("MiniLobbyFrameGuideContentText"):SetText(GetS(3773));

		-- 第一次点击才统计上报
		
		-- if isFirstClickGuide == 1 then
		-- 	statisticsGameEvent(901, '%s', "UIGuideLocalMap","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "StartGame", "view");
	elseif GameUIGuideStep == 2 then
		getglobal("MiniLobbyFrameCenterLocalMap"):SetFrameLevel(1000);
		getglobal("MiniLobbyFrameCenterMultiplayer"):SetFrameLevel(2100);
		--getglobal("MiniLobbyFrameGuideContentBkg"):setUvType(4);
		getglobal("MiniLobbyFrameGuideContent"):SetPoint("bottomright", "MiniLobbyFrameCenterMultiplayer", "bottom", -120, -100);
		getglobal("MiniLobbyFrameGuideContentText"):SetText(GetS(3774));


		-- if isFirstClickGuide == 1 then
		-- 	statisticsGameEvent(901, '%s', "UIGuideMultiplayer","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MutiplayerLobby", "view");
	elseif GameUIGuideStep == 3 then
		getglobal("MiniLobbyFrameCenterMultiplayer"):SetFrameLevel(1000);
		getglobal("MiniLobbyFrameCenterMiniWorks"):SetFrameLevel(2100);
		--getglobal("MiniLobbyFrameGuideContentBkg"):setUvType(2);
		getglobal("MiniLobbyFrameGuideContent"):SetPoint("topright", "MiniLobbyFrameCenterMiniWorks", "left", 25, 55);
		getglobal("MiniLobbyFrameGuideContentText"):SetText(GetS(3775));


		-- if isFirstClickGuide == 1 then
		-- 	statisticsGameEvent(901, '%s', "UIGuideMiniWorks","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "WorkShop", "view");
	elseif GameUIGuideStep == 4 then
		getglobal("MiniLobbyFrameCenterMiniWorks"):SetFrameLevel(1000);
		getglobal("MiniLobbyFrameCenterHomeChest"):SetFrameLevel(2100);
		--getglobal("MiniLobbyFrameGuideContentBkg"):setUvType(4);
		getglobal("MiniLobbyFrameGuideContent"):SetPoint("bottomright", "MiniLobbyFrameCenterHomeChest", "left", 25, 55);
		getglobal("MiniLobbyFrameGuideContentText"):SetText(GetS(3776));
		getglobal("MiniLobbyFrameGuideContentNextBtnText"):SetText(GetS(3777));


		-- if isFirstClickGuide == 1 then
		-- 	statisticsGameEvent(901, '%s', "UIGuideHomeChest","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MyHomeland", "view");
	end
end

function UpdateBottomBtnState()

	MiniLobbyFrameBottomShrink = false;

	if MiniLobbyFrameBottomShrink then
		Log("UpdateBottomBtnState Hide");
		--getglobal("MiniLobbyFrameBottomShrinkNormal"):SetAngle(180);
		--getglobal("MiniLobbyFrameBottomShrinkPushedBG"):SetAngle(180);
		getglobal("MiniLobbyFrameBottomShop"):Hide();
		getglobal("MiniLobbyFrameBottomBuddy"):Hide();
		getglobal("MiniLobbyFrameBottomCommunity"):Hide();
		getglobal("MiniLobbyFrameBottomFacebookThumbUp"):Hide();
		getglobal("MiniLobbyFrameBottomSubscribe"):Hide();
		getglobal("MiniLobbyFrameBottomVideoLive"):Hide();
	else
		--Log("UpdateBottomBtnState Show");
		--getglobal("MiniLobbyFrameBottomShrinkNormal"):SetAngle(0);
		--getglobal("MiniLobbyFrameBottomShrinkPushedBG"):SetAngle(0);
		--单机模式不显示
		if IsStandAloneMode("") then 
			-- getglobal("MiniLobbyFrameBottomBuddy"):Hide();
			getglobal("MiniLobbyFrameBottomCommunity"):Hide();
			-- getglobal("MiniLobbyFrameBottomFacebookThumbUp"):Hide();
			getglobal("MiniLobbyFrameBottomSubscribe"):Hide();
			getglobal("MiniLobbyFrameBottomVideoLive"):Hide();
			getglobal("MiniLobbyFrameBottomMatch"):Hide();
			getglobal("MiniLobbyFrameBottomBattlePass"):Hide()
			
			return
		end

		getglobal("MiniLobbyFrameBottomShop"):Show();
		getglobal("MiniLobbyFrameBottomBuddy"):Show();
		--手Q渠道要替换好友图标
		if (isIOSShouQ() and iOSShouQConfig(2,false)) or isAndroidShouQ() then
			getglobal("MiniLobbyFrameBottomBuddyIcon"):SetTexUV("icon_qq_hall");
		else
			getglobal("MiniLobbyFrameBottomBuddyIcon"):SetTexUV("icon_friend_hall");
		end


		--社区按钮
		CheckBottomCommunityShow();

		--facebook 点赞
		CheckBottomFacebookThumbUpShow();

		--直播按钮
		CheckBottomVideoLiveUpShow();

		--订阅
		MiniLobbyFrameBottomSubscribeUpShow();

		--赛事
		MiniLobbyFrameBottomMatchUpShow();

		--BattlePass
		MiniLobbyFrameBottomBattlePassUpShow();


		MiniLobbyFrameBottomButton_HandleRedTag("Community");

		--if not getkv("video_live_has_been_opened") then
		--	getglobal("MiniLobbyFrameBottomVideoLiveRedTag"):Show();
		--end

		MiniLobbyFrameBottomButton_HandleRedTag("VideoLive");

		if getglobal("MiniLobbyFrameBottomSubscribe"):IsShown() then
			MiniLobbyFrameBottomButton_HandleRedTag("Subscribe");
		end

		if getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown() then
			MiniLobbyFrameBottomButton_HandleRedTag("FacebookThumbUp");
		end

		if getglobal("MiniLobbyFrameBottomMatch"):IsShown() then
			MiniLobbyFrameBottomButton_HandleRedTag("Match");
		end
	end

end

--社区按钮
function CheckBottomCommunityShow()
	Log( "call CheckBottomCommunityShow" );
	if  ns_version and ns_version.btn and ns_version.btn.community == 1 then		
		--是否打开PC
		local apiId = ClientMgr:getApiId();
		if  apiId ==999 or (apiId>100 and apiId<200) or (apiId>300 and apiId<400) then
			--pc
			if  ns_version.shequ and ns_version.shequ.url_pc2 then
				--打开PC
				ns_version.shequ.url = ns_version.shequ.url_pc2;
			else
				Log( "pc not open" );
				--if  apiId ==999 then
					--ns_version.shequ.url_pc2 = ns_version.shequ.url_mb2;
				--end
				return;
			end
		else
			--mb
			if  ns_version.shequ and ns_version.shequ.url_mb2 then
				--打开mobile
				ns_version.shequ.url = ns_version.shequ.url_mb2;
			else
				Log( "mb not open" );
				return;
			end			
		end


		--标准检测开关
		if  not check_apiid_ver_conditions( ns_version.shequ ) then
			Log("check_apiid_ver_conditions shequ not open")
			return;
		end


		--是否登录成功
		local s2, s2t = get_login_sign();
		if  s2t and  #s2t > 10 then
			getglobal("MiniLobbyFrameBottomCommunity"):Show();
			getglobal("MiniLobbyFrameBottomCommunity"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0, 0);
		else
			Log( "not login s2" );
		end
	else
		Log( "no community btn" );
	end
end

--直播按钮
function CheckBottomVideoLiveUpShow()
	local apiids_no = check_apiid_ver_conditions(ns_version.zhibo_btn);
	if apiids_no then
		if getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown() then
			getglobal("MiniLobbyFrameBottomVideoLive"):SetPoint("right", "MiniLobbyFrameBottomFacebookThumbUp", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomCommunity"):IsShown() then
			getglobal("MiniLobbyFrameBottomVideoLive"):SetPoint("right", "MiniLobbyFrameBottomCommunity", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomShop"):IsShown() then
			getglobal("MiniLobbyFrameBottomVideoLive"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0,0);
		end
		getglobal("MiniLobbyFrameBottomVideoLive"):Show();
	end
end

--facebook 点赞
function CheckBottomFacebookThumbUpShow()
	Log( "call CheckBottomFacebookThumbUpShow" );
	if if_open_facebook_prize() then
		--是否登录成功

		--[[
					local s2, s2t = get_login_sign();
		if  s2t and  #s2t > 10 then
			getglobal("MiniLobbyFrameBottomFacebookThumbUp"):Show();
		else
			Log( "not login s2" );
		end
		--]]

		if not getglobal("MiniLobbyFrameBottomCommunity"):IsShown() then
			getglobal("MiniLobbyFrameBottomFacebookThumbUp"):Show();
		end
		--13岁保护模式特殊处理: 不让点击, 点击飘字
		if IsProtectMode() then
			getglobal("MiniLobbyFrameBottomFacebookThumbUp"):Hide();			
		end
	else
		Log( "facebook_thumbup is not open" );
	end
end

-- 订阅页里两张图片的请求逻辑
function SubscribePictureReq(url, frameName)
	local filePath = g_photo_root .. getHttpUrlLastPart(url) .. "_"
	local function finishCb()
		local fsize = gFunc_getStdioFileSize(filePath)/1000
		if fsize > 0 then
			setkv(url, filePath)
			getglobal(frameName.."Normal"):SetTexture(filePath)
			getglobal(frameName.."PushedBG"):SetTexture(filePath)
		end
	end
	ns_http.func.downloadPng(url, filePath, nil, nil, finishCb())
end

-- 订阅按钮
function MiniLobbyFrameBottomSubscribeUpShow()
	ns_version.qq_share = ns_version.qq_share or {}
	local apiId = ClientMgr:getApiId();
	local ns_wx_wb=check_apiid_ver_conditions(ns_version.qq_share.wx_wb_pub);
	if  (apiId ==999 or apiId<300)  and  ns_wx_wb then
		-- 从CDN下载新图片
		if ns_version.subscribe and ns_version.subscribe.option1 and ns_version.subscribe.option2 then
			local pic1_url = ns_version.subscribe.option1.pic1_url;
			local pic2_url = ns_version.subscribe.option2.pic2_url;
			local function download_subscribe_pic_cb(picPath, frameName)
				local btnNormal = getglobal(frameName.."Normal")
				local btnNormal = getglobal(frameName.."Normal")
			end
			if pic1_url then
				--上方图片
				SubscribePictureReq(pic1_url, "SubscribeFrameWeChatBtn");
			end
			if pic2_url then
				--下方图片
				SubscribePictureReq(pic2_url, "SubscribeFrameWeiboBtn");
			end
		end

		if getglobal("MiniLobbyFrameBottomVideoLive"):IsShown() then
			getglobal("MiniLobbyFrameBottomSubscribe"):SetPoint("right", "MiniLobbyFrameBottomVideoLive", "left", 0,0);
			getglobal("MiniLobbyFrameBottomSubscribe"):Show();
		elseif getglobal("MiniLobbyFrameBottomCommunity"):IsShown() or getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown() then
			if getglobal("MiniLobbyFrameBottomCommunity"):IsShown() then 
				getglobal("MiniLobbyFrameBottomSubscribe"):SetPoint("right", "MiniLobbyFrameBottomCommunity", "left", 0,0);
				getglobal("MiniLobbyFrameBottomSubscribe"):Show();
			end
			if getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown() then
				getglobal("MiniLobbyFrameBottomSubscribe"):SetPoint("right", "MiniLobbyFrameBottomFacebookThumbUp", "left", 0,0);
				getglobal("MiniLobbyFrameBottomSubscribe"):Show();
			end
		else
			if getglobal("MiniLobbyFrameBottomShop"):IsShown() then
				getglobal("MiniLobbyFrameBottomSubscribe"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0,0);
				getglobal("MiniLobbyFrameBottomSubscribe"):Show();
			end
		end	
	end
end

-- 赛事按钮
function MiniLobbyFrameBottomMatchUpShow()
	Log( "call MiniLobbyFrameBottomMatchUpShow" );
	if  check_apiid_ver_conditions( ns_version.match ) then
		--是否打开PC
		local apiId = ClientMgr:getApiId();
		if  apiId ==999 or (apiId>100 and apiId<200) or (apiId>400 and apiId<500) then
			--pc
			if  ns_version.match and ns_version.match.url_pc then
				--打开PC
				ns_version.match.url = ns_version.match.url_pc;
			else
				Log( "pc not open" );
				return;
			end
		else
			--mb
			if  ns_version.match and ns_version.match.url_mb then
				--打开mobile
				ns_version.match.url = ns_version.match.url_mb;
			else
				Log( "mb not open" );
				return;
			end
		end
		if getglobal("MiniLobbyFrameBottomSubscribe"):IsShown() then
			getglobal("MiniLobbyFrameBottomMatch"):SetPoint("right", "MiniLobbyFrameBottomSubscribe", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomVideoLive"):IsShown() then
			getglobal("MiniLobbyFrameBottomMatch"):SetPoint("right", "MiniLobbyFrameBottomVideoLive", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown()  then
			getglobal("MiniLobbyFrameBottomMatch"):SetPoint("right", "MiniLobbyFrameBottomFacebookThumbUp", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomCommunity"):IsShown()  then
			getglobal("MiniLobbyFrameBottomMatch"):SetPoint("right", "MiniLobbyFrameBottomCommunity", "left", 0,0);
		elseif getglobal("MiniLobbyFrameBottomShop"):IsShown()  then
			getglobal("MiniLobbyFrameBottomMatch"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0,0);
		end
		getglobal("MiniLobbyFrameBottomMatch"):Show();
	else
		Log( "no Match btn" );
	end
end

-- BattlePass按钮
function MiniLobbyFrameBottomBattlePassUpShow()
	Log( "call MiniLobbyFrameBottomBattlePassUpShow" );
	if  check_apiid_ver_conditions(ns_shop_config2.battle_pass_sell) then	--根据配置确定是否开启BattlePass
		--是否打开PC
		if getglobal("MiniLobbyFrameBottomMatch"):IsShown() then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomMatch", "left", 0,0)
		elseif getglobal("MiniLobbyFrameBottomSubscribe"):IsShown() then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomSubscribe", "left", 0,0)
		elseif getglobal("MiniLobbyFrameBottomVideoLive"):IsShown() then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomVideoLive", "left", 0,0)
		elseif getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown()  then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomFacebookThumbUp", "left", 0,0)
		elseif getglobal("MiniLobbyFrameBottomCommunity"):IsShown()  then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomCommunity", "left", 0,0)
		elseif getglobal("MiniLobbyFrameBottomShop"):IsShown()  then
			getglobal("MiniLobbyFrameBottomBattlePass"):SetPoint("right", "MiniLobbyFrameBottomShop", "left", 0,0)
		end
		getglobal("MiniLobbyFrameBottomBattlePass"):Show();
	else
		getglobal("MiniLobbyFrameBottomBattlePass"):Hide()
		Log( "no BattlePass btn" );
	end
end

-- 获取主页最左侧显示的功能入口，以便调整皮肤有更新提示的宽度
function getLeftBottomShowMenuNode()
	if getglobal("MiniLobbyFrameBottomBattlePass"):IsShown() then
		return getglobal("MiniLobbyFrameBottomBattlePass")
	elseif getglobal("MiniLobbyFrameBottomMatch"):IsShown() then
		return getglobal("MiniLobbyFrameBottomMatch")
	elseif getglobal("MiniLobbyFrameBottomSubscribe"):IsShown() then
		return getglobal("MiniLobbyFrameBottomSubscribe")
	elseif getglobal("MiniLobbyFrameBottomVideoLive"):IsShown() then
		return getglobal("MiniLobbyFrameBottomVideoLive")
	elseif getglobal("MiniLobbyFrameBottomFacebookThumbUp"):IsShown()  then
		return getglobal("MiniLobbyFrameBottomFacebookThumbUp")
	elseif getglobal("MiniLobbyFrameBottomCommunity"):IsShown()  then
		return getglobal("MiniLobbyFrameBottomCommunity")
	elseif getglobal("MiniLobbyFrameBottomShop"):IsShown()  then
		return getglobal("MiniLobbyFrameBottomShop")
	end
end

-- 主题更新检查
function CheckSkinUpdateTipShow( ... )
	local text = getglobal("MiniLobbyFrameBottomSkinUpdateTip")
	local leftBottomButton = getLeftBottomShowMenuNode()
	if leftBottomButton then
		local boxNetwork = getglobal("MiniLobbyFrameBottomNetworkBkg"):getAbsRect()
		local boxLeftButton = leftBottomButton:getAbsRect()
		local twidth = boxLeftButton.m_nLeft - boxNetwork.m_nRight - 20
		text:SetWidth(twidth)
		text:resizeRichWidth(twidth)
	end
	if true == checkSkinUpdate() then
		text:SetText(GetS(30037),0xff, 0xff,0xff)
		local height = text:GetTotalHeight()
		if height > 20 then
			text:SetHeight(height)
		end
		text:Show()
	else
		text:Hide()
	end
end

local versionLoadChecked = false;
function CheckVersionParamsLoaded()	
	if versionLoadChecked==false and ClientMgr:hasVersionParamsLoaded() then
		Log("VersionParamsLoaded");
		versionLoadChecked = true;

		if ClientMgr:getApiId() == 2 and ClientMgr:getVersionParamInt("Account4399OpBtn", 1) == 1 then  --显示账号按钮
			getglobal("MiniLobbyFrameTop4399LoginBtn"):Show();
		else
			getglobal("MiniLobbyFrameTop4399LoginBtn"):Hide();
		end
	end
end

function Update4399LoginBtn()
	local normal = getglobal("MiniLobbyFrameTop4399LoginBtnNormal");	
	local push = getglobal("MiniLobbyFrameTop4399LoginBtnPushedBG");
	
	if AccountManager:isBindTPAccount() then	--绑定了
		normal:SetTexUV("icon_4399id_h");
		push:SetTexUV("icon_4399id_h");
	else
		normal:SetTexUV("icon_4399id_n");
		push:SetTexUV("icon_4399id_n");
	end
end



function SetRoleInfo()
	print("SetRoleInfo:");
	--设置头像、头像框
	HeadCtrl:MiniwMainHead();

	local uin = GetMyUin()
	local nickName = AccountManager:getNickName()
	--如果昵称是迷你号不需要屏蔽
	if not IsIgnoreReplace(nickName, {CheckMiniAccountNick = true}) then
		nickName = ReplaceFilterString(nickName)
	end
	--昵称
	local name = getglobal("MiniLobbyFrameTopRoleInfoName");
	name:SetText(AccountManager:getBlueVipIconStr(AccountManager:getUin()).. nickName, 53, 84, 84);
	
	--7k7kvip图标
	Set7k7kVipIconBeforName(name, nickName, 53, 84, 84);

	--uin
	getglobal("MiniLobbyFrameTopRoleInfoUin"):SetText(GetS(359).." "..uin);
end

function SetMiniLobbyFrameHomePicture()
    local localversion = ClientMgr:clientVersionFromStr(ClientMgr:clientVersion())
    local checkversion = 0

    if ns_shop_config2 and ns_shop_config2.HomePicture_url then
        if ns_shop_config2.version_min then
            checkversion = ClientMgr:clientVersionFromStr(ns_shop_config2.version_min)
        end

        if localversion < checkversion then
            return
        end

        local HomePicture_url = ns_shop_config2.HomePicture_url
        local downloadFilePath = g_download_root .. ns_advert.func.trimUrlFile(HomePicture_url) ..".tmp"
        local filePath = g_download_root .. ns_advert.func.trimUrlFile(HomePicture_url) 
        local existPath = getkv("MiniLobbyHomePicture_cache", nil, ClientMgr:getDeviceID())
           
        --删除未下载完成文件缓存
        if downloadFilePath and gFunc_isFileExist(downloadFilePath) then
			gFunc_deleteStdioFile(downloadFilePath)
        end
        
        --下载完成
        local function downloadFinish()
            --文件重命名
            gFunc_renameStdioPath(downloadFilePath, filePath)

            --判断有效
            local ge = GameEventQue:getCurEvent()
            if ge.body.httpprogress.progress == 100 then
                getglobal("MiniLobbyFrameCenterHomeChestPic"):SetTexture(filePath)
                setkv("MiniLobbyHomePicture_cache", filePath, nil, ClientMgr:getDeviceID())
            else
                gFunc_deleteStdioFile(filePath)
            end
        end

        --检查缓存
        if existPath and gFunc_isStdioFileExist(existPath) then
            --文件不同删除之前文件
            if existPath ~= filePath then
                gFunc_deleteStdioFile(existPath)
                ns_http.func.downloadPng(HomePicture_url, downloadFilePath, nil, nil, downloadFinish)
            else
                --判断有效（大于1K）
                local picSize = gFunc_getStdioFileSize(filePath)
                if picSize > 1024 then
                    getglobal("MiniLobbyFrameCenterHomeChestPic"):SetTexture(filePath)
                else
                    gFunc_deleteStdioFile(filePath)
                    ns_http.func.downloadPng(HomePicture_url, downloadFilePath, nil, nil, downloadFinish)
                end            
            end
        else
            ns_http.func.downloadPng(HomePicture_url, downloadFilePath, nil, nil, downloadFinish)
        end
    end
end

function SetMiniLobbyFrameWorkshopPicture()
    local localversion = ClientMgr:clientVersionFromStr(ClientMgr:clientVersion())
    local checkversion = 0

    if ns_shop_config2 and ns_shop_config2.WorkshopPicture_url then
        if ns_shop_config2.version_min then
            checkversion = ClientMgr:clientVersionFromStr(ns_shop_config2.version_min)
        end

        if localversion < checkversion then
            return
        end
        
        local WorkshopPicture_url = ns_shop_config2.WorkshopPicture_url
        local downloadFilePath = g_download_root .. ns_advert.func.trimUrlFile(WorkshopPicture_url) ..".tmp"
        local filePath = g_download_root .. ns_advert.func.trimUrlFile(WorkshopPicture_url)
        local existPath = getkv("MiniLobbyWorkshopPicture_cache", nil, ClientMgr:getDeviceID())

        --删除未下载完成文件缓存
        if downloadFilePath and gFunc_isFileExist(downloadFilePath) then
            gFunc_deleteStdioFile(downloadFilePath)
        end

        --下载完成
        local function downloadFinish()
            --文件重命名
            gFunc_renameStdioPath(downloadFilePath, filePath)

            --判断有效
            local ge = GameEventQue:getCurEvent()
            if ge.body.httpprogress.progress == 100 then
                getglobal("MiniLobbyFrameCenterMiniWorksPic"):SetTexture(filePath)
                setkv("MiniLobbyWorkshopPicture_cache", filePath, nil, ClientMgr:getDeviceID())
            else
                gFunc_deleteStdioFile(filePath)
            end
        end
        
        --检查缓存
        if existPath and gFunc_isStdioFileExist(existPath) then
            --文件不同删除之前文件
            if existPath ~= filePath then
                gFunc_deleteStdioFile(existPath)
                ns_http.func.downloadPng(WorkshopPicture_url, downloadFilePath, nil, nil, downloadFinish)
            else
                --判断有效（大于1K）
                local picSize = gFunc_getStdioFileSize(filePath)
                if picSize > 1024 then
                    getglobal("MiniLobbyFrameCenterMiniWorksPic"):SetTexture(filePath)
                else
                    gFunc_deleteStdioFile(filePath)
                    ns_http.func.downloadPng(WorkshopPicture_url, downloadFilePath, nil, nil, downloadFinish)
                end
            end
        else
            ns_http.func.downloadPng(WorkshopPicture_url, downloadFilePath, nil, nil, downloadFinish)
        end
    end
end

--个人中心
function MiniLobbyFramePlayerCenter_OnClick()
    Log( "call MiniLobbyFramePlayerCenter_OnClick" );
    --[[
	if IsStandAloneMode() then return end
	
	PlayerCenterFrame_setTarget();    --查看哪个玩家的资料
	--getglobal("MiniLobbyFrame"):Hide();

	-- getglobal("PlayerCenterFrame"):Show();
    OpenNewPlayerCenter(AccountManager:getUin());
	]]-- liya
	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_TOP_1", "PersonInformation", "click") --mark by hfb for new minilobby 原大厅，新埋点
    JumpToPlayerCenter()

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyPlayerCenterBtn");
	
end

------------------------------------------------GameHelpFrame----------------------------------------------------
function GameHelpFrameClose_OnClick()
	getglobal("GameHelpFrame"):Hide();
end

function SetGameHelpFrame(title, content)
	getglobal("GameHelpFrameTitle"):SetText(title);
	getglobal("GameHelpBoxContent"):SetText(content, 140, 103, 84);
	
	local lines = getglobal("GameHelpBoxContent"):GetTextLines();
	if lines <= 14 then
		getglobal("GameHelpBoxPlane"):SetSize(890, 370)
	else
		getglobal("GameHelpBoxPlane"):SetSize(890, lines*27+25)
	end

	getglobal("GameHelpBox"):resetOffsetPos();
	getglobal("GameHelpFrame"):Show();
end

function GameHelpFrame_OnShow()

end

function GameHelpFrame_OnHide()

end

-----------------------------------------------------注销账户:closeaccount-------------------------------------
function ShowCloseAccountBtn()
	Log("ShowCloseAccountBtn:");
	--if isAbroadEvn() or 999 == ClientMgr:getApiId() then
		--海外服才有
		--if ClientMgr:isPC() then
			getglobal("CloseAccountFrameEdit"):Clear();
			getglobal("CloseAccountFrameAgreeBtn"):Disable();
			getglobal("CloseAccountFrameAgreeBtnNormal"):SetGray(true);
			getglobal("CloseAccountFrameAgreeBtnPushedBG"):SetGray(true);
			if IsEnableNewAccountSystem() then
				getglobal("GameSetFrameOtherCloseAccountTitle"):Hide();
				getglobal("GameSetFrameOtherCloseAccountBtn"):Hide();
			else
				getglobal("GameSetFrameOtherCloseAccountTitle"):Show();
				getglobal("GameSetFrameOtherCloseAccountBtn"):Show();
			end
		--end

		getglobal("CloseAccountFrameContentText"):SetText(GetS(9222), 61, 69, 70);
	--else
	--	getglobal("GameSetFrameOtherCloseAccountBtn"):Hide();
	--	getglobal("GameSetFrameOtherCloseAccountTitle"):Hide();
	--end
end

function OverseaPolisyFrameEdit_OnFinishChar()
	local text = getglobal("CloseAccountFrameEdit"):GetText();
	Log("OverseaPolisyFrameEdit_OnFinishChar: text = " .. text);

	if text == "DELETE" then
		getglobal("CloseAccountFrameAgreeBtn"):Enable();
		getglobal("CloseAccountFrameAgreeBtnNormal"):SetGray(false);
		getglobal("CloseAccountFrameAgreeBtnPushedBG"):SetGray(false);
	else
		getglobal("CloseAccountFrameAgreeBtn"):Disable();
		getglobal("CloseAccountFrameAgreeBtnNormal"):SetGray(true);
		getglobal("CloseAccountFrameAgreeBtnPushedBG"):SetGray(true);
	end
end

function OverseaPolisyFrameEdit_OnFocusLost()
	Log("OverseaPolisyFrameEdit_OnFocusLost:");
	OverseaPolisyFrameEdit_OnFinishChar();
end

function GameSetFrameOtherCloseAccountBtn_OnClick()
	Log("GameSetFrameOtherCloseAccountBtn_OnClick:");

	getglobal("GameSetFrame"):Hide();

	local env = get_game_env();
	if env == 10 then
		getglobal("ForeignCloseAccountFrame"):Show();
	else
		GetInst("UIManager"):Open("Logout", {frameType = 1})
		-- getglobal("CloseAccountFrame"):Show();
	end
	
	statisticsGameEvent(10021, '%d', 1);	--埋點: 打開主銷賬戶界面
end

function CloseForeignAccountFrameCloseBtn_OnClick()
	getglobal("ForeignCloseAccountFrame"):Hide();
end
function CloseAccountFrameCloseBtn_OnClick()
	getglobal("CloseAccountFrame"):Hide();
end

function CloseAccountFrame_OnShow()
	if ClientCurGame:isInGame() then
		ClientCurGame:setOperateUI(true);
	end
end

function CloseAccountFrame_OnHide()
	if ClientCurGame:isInGame() then
		ClientCurGame:setOperateUI(false);
	end
end

function CloseAccountFrameRefuseBtn_OnClick()
	Log("CloseAccountFrameRefuseBtn_OnClick:");
	CloseAccountFrameCloseBtn_OnClick();
	statisticsGameEvent(10021, '%d', 2);	--埋點: 左鍵取消
end

function CloseAccountFrameAgreeBtn_OnClick()
	Log("CloseAccountFrameAgreeBtn_OnClick:");
	local text = getglobal("CloseAccountFrameEdit"):GetText();

	if text == "DELETE" then
		if AccountManager.write_off then
			local code = AccountManager:write_off();
			Log("code = " .. code);
			CloseAccountFrameCloseBtn_OnClick();
			--ClientMgr:gameExit();

			--二级弹框
			MessageBox(26, GetS(9227), function()
					ClientMgr:gameExit(false);
				end
			);
		end

		statisticsGameEvent(10021, '%d', 3);	--埋點: 右鍵同意
	end
end


--玩家出生日期设置--
function MiniLobbyFrameBirthSelect_OnLoad(...)
	--初始化出生日期UI
	local name1="MiniLobbyFrameBirthSelectMonthListM"
	local name2="MiniLobbyFrameBirthSelectYearListY"
	local base=-11
	local months_btn={GetS(4861),GetS(4860),GetS(4859),GetS(4858),GetS(4857),GetS(4856),GetS(4855),GetS(4854),GetS(4853),GetS(4852),GetS(4851),GetS(4850)}
	for i=1,12 do
		getglobal(name1..i):SetPoint("bottom","MiniLobbyFrameBirthSelectMonthListPlane","bottom",0,base-51*(i-1))
		getglobal(name1..i.."Num"):SetText(months_btn[i])
	end

	getglobal("MiniLobbyFrameBirthSelectTitle2"):SetText(GetS(4845))
	--[[
	getglobal(name1.."1Num"):SetText("December")
	getglobal(name1.."2Num"):SetText("November")
	getglobal(name1.."3Num"):SetText("October")
	getglobal(name1.."4Num"):SetText("September")
	getglobal(name1.."5Num"):SetText("August")
	getglobal(name1.."6Num"):SetText("July")
	getglobal(name1.."7Num"):SetText("June")
	getglobal(name1.."8Num"):SetText("May")
	getglobal(name1.."9Num"):SetText("April")
	getglobal(name1.."10Num"):SetText("March")
	getglobal(name1.."11Num"):SetText("February")
	getglobal(name1.."12Num"):SetText("January")
	]]--

	local base_year=os.date("%Y")-38
	for i=1,40 do
		getglobal(name2..i):SetPoint("bottom","MiniLobbyFrameBirthSelectYearListPlane","bottom",0,base-51*(i-1))
		if i==1 then
			getglobal(name2..i.."Num"):SetText(GetS(4862)..tostring(base_year))
		else
			getglobal(name2..i.."Num"):SetText(tostring(base_year+i-2))
		end
	end

	
	--local sliderFrame1=getglobal("MiniLobbyFrameBirthSelectYearList")
	--local sliderFrame2=getglobal("MiniLobbyFrameBirthSelectMonthList")
	--sliderFrame1:setCurOffsetY(-865)
	--sliderFrame1:setCurOffsetY(-151)

end

function BirthSelectOKBtn_OnClick( ... )
	local index=0;
	local month_number={GetS(4861),GetS(4860),GetS(4859),GetS(4858),GetS(4857),GetS(4856),GetS(4855),GetS(4854),GetS(4853),GetS(4852),GetS(4851),GetS(4850)}
	local user_birth={year=0,month=0}
	local frame="MiniLobbyFrameBirthSelect"
	local user_month=getglobal(frame.."MonthTitleName"):GetText()
	local user_year=getglobal(frame.."YearTitleName"):GetText()

	if user_year==GetS(4843) or user_month==GetS(4844) then
		local duration=0.5
		local interval=0.25
		if not (AnimMgr.playing and next(AnimMgr.playing)~=nil) then
		
			AnimMgr:playBlink("MiniLobbyFrameBirthSelectYearTitle", duration, interval);
			AnimMgr:playBlink("MiniLobbyFrameBirthSelectMonthTitle", duration, interval);
		
		end
		return
	else
		for i=1,12 do
			if month_number[i]==user_month then
				index=i;
				break;
			end
		end
		local u_year=tonumber(user_year)
		if u_year==nil then
			user_birth.year=tonumber(os.date("%Y")-39)
		else
			user_birth.year=u_year
		end
		
		user_birth.month=tonumber(index)
		if AccountManager.set_user_birthday then
			AccountManager:set_user_birthday(user_birth)
			
		end
		getglobal("MiniLobbyFrameBirthSelect"):Hide();
		--print("a_b1",AccountManager:get_user_birthday())
	end
end

function MonthSelect_OnClick( ... )
	local name=this:GetName()
	if name=="MiniLobbyFrameBirthSelectMonthTitle" then
		getglobal("MiniLobbyFrameBirthSelectMonthList"):setCurOffsetY(-151)
		getglobal("MiniLobbyFrameBirthSelectMonthBar"):SetValue(151)
	elseif name=="MiniLobbyFrameBirthSelectYearTitle" then
		getglobal("MiniLobbyFrameBirthSelectYearList"):setCurOffsetY(-865)
		getglobal("MiniLobbyFrameBirthSelectYearBar"):SetValue(865)
	end
	local parent_name=this:GetParentFrame():GetName()
	if getglobal(name.."Down"):IsShown() then
		getglobal(name.."Down"):Hide()
		getglobal(name.."Up"):Show()
		getglobal(parent_name.."List"):Show()
		getglobal(parent_name.."ListBkg"):Show()
		getglobal(parent_name.."Bar"):Show()
	else
		getglobal(name.."Up"):Hide()
		getglobal(name.."Down"):Show()
		getglobal(parent_name.."List"):Hide()
		getglobal(parent_name.."ListBkg"):Hide()
		getglobal(parent_name.."Bar"):Hide()
	end

end


function BirthTime_OnClick( ... )
	
	
	local name=this:GetName()
	local parent=this:GetParentFrame():GetName()
	local time=getglobal(name.."Num"):GetText()
	if parent=="MiniLobbyFrameBirthSelectMonthList" then
		

		getglobal("MiniLobbyFrameBirthSelectMonthTitleName"):SetText(time)
		getglobal(parent):Hide()
		getglobal(parent.."Bkg"):Hide()
		getglobal("MiniLobbyFrameBirthSelectMonthBar"):Hide()
		getglobal("MiniLobbyFrameBirthSelectMonthTitleDown"):Show()
		getglobal("MiniLobbyFrameBirthSelectMonthTitleUp"):Hide()

	else
		getglobal("MiniLobbyFrameBirthSelectYearTitleName"):SetText(time)
		getglobal(parent):Hide()
		getglobal("MiniLobbyFrameBirthSelectYearBar"):Hide()
		getglobal(parent.."Bkg"):Hide()
		getglobal("MiniLobbyFrameBirthSelectYearTitleDown"):Show()
		getglobal("MiniLobbyFrameBirthSelectYearTitleUp"):Hide()
	end
end

function MonthBar_OnValueChanged(...)
	local value=this:GetValue()

	local bar=getglobal("MiniLobbyFrameBirthSelectMonthBar")
	if value>=299 then
		value=303
		bar:SetValue(value)
	elseif value<=4 then
		value=0
		bar:SetValue(value)
	end

	local sliderFrame=getglobal("MiniLobbyFrameBirthSelectMonthList")
	sliderFrame:setCurOffsetY(-value)
	--print("birthbarvaluem",value)
end

function YearBar_OnValueChanged( ... )
	local value=this:GetValue()

	local bar=getglobal("MiniLobbyFrameBirthSelectYearBar")
	if value>=1729 then
		value=1731
		bar:SetValue(value)
	elseif value<=4 then
		value=0
		bar:SetValue(value)
	end

	
	local sliderFrame=getglobal("MiniLobbyFrameBirthSelectYearList")
	sliderFrame:setCurOffsetY(-(value))
	--print("birthbarvaluey",value)
end

function MonthSlide_OnMouseWheel( ... )
	local sliderFrame=getglobal("MiniLobbyFrameBirthSelectMonthList")
	local bar=getglobal("MiniLobbyFrameBirthSelectMonthBar")
	local offsetY=sliderFrame:getCurOffsetY()
	--print("ossety",offsetY)
	
	bar:SetValue(-offsetY)

end

function YearSlide_OnMouseWheel( ... )
	local sliderFrame=getglobal("MiniLobbyFrameBirthSelectYearList")
	local bar=getglobal("MiniLobbyFrameBirthSelectYearBar")
	local offsetY=sliderFrame:getCurOffsetY()
	--print("ossety1",offsetY)
	
	bar:SetValue(-offsetY)
end


function MonthSlide_OnClick( ... )
	--print("kajdklajsd")
end


---------------------------------------------------------------------------------------------------------------------------------

--------------------------------------------------------BreakLawMapControl----------------------------------------------------------

BreakLawMapControl = {
	--BL == BreakLaw
	--[[违规地图id列表
	SetBLMapInfo(info)
	GetBLMapInfo()
	]]
	BLMapInfo = {};

	m_bHasRequested = false, 

	SetBLMapInfo = function(self, info)
		self.BLMapInfo = info;
	end;

	GetBLMapInfo = function(self)
		return self.BLMapInfo;
	end;

	--拉取违规地图id列表
	LoadBreakLawMapInfo = function(self)
		local blMapInfo = getkv("blMap_info", "blMap_info");
		local version = 0;
		if blMapInfo and blMapInfo.version and blMapInfo.version > 0 then
			version = blMapInfo.version;
		end

		if self.m_bHasRequested then return end
		local myuin = AccountManager:getUin();
		local url = g_http_root_map.."miniw/map/?act=get_black_map_list&version="..version.."&"..http_getS1Map(myuin);
		print("LoadBreakLawMapInfo", url)

		function LSetBLMapInfo(ret)
			self.m_bHasRequested = false;
			print("LoadBreakLawMapInfo info", ret)
			if ret and ret.result == 0 then
				setkv("blMap_info", ret, "blMap_info")
				self:SetBLMapInfo(ret);
			else
				--使用旧版本
				print("LSetBLMapInfo result", blMapInfo)
				self:SetBLMapInfo(blMapInfo);
			end
		end

		self.m_bHasRequested = true;
		ns_http.func.rpc(url, LSetBLMapInfo, nil, nil, true);
	end;
	
	IsMapBreakLaw = function(self, fromowid)
		local bl = self:VerifyMapID(fromowid);
		return bl and (bl == 1 or bl == 2) or false;
	end,

	--[[
	0 合法的  1 审核中 2 违法的
	]]
	VerifyMapID = function(self, fromowid)
		local blMapInfo = self.BLMapInfo;
		-- return fromowid  
		-- 	and (blMapInfo.wids and blMapInfo.wids[fromowid] and 2)
		-- 	or (blMapInfo.checking and blMapInfo.checking[fromowid] and 1)
		-- 	or 0;
		if fromowid then
			if blMapInfo then
				if blMapInfo.wids then
					for k, v in pairs(blMapInfo.wids) do
						if tostring(fromowid) == tostring(k) then
							if v > 0 then
								return 2;
							end
						end
					end
				end

				if blMapInfo.checking then
					for k, v in pairs(blMapInfo.checking) do
						if tostring(fromowid) == tostring(k) then
							if v > 0 then
								return 1;
							end
						end
					end
				end
			end
		end
		return 0;
	end,
}
---------------------------------------------------------------------------------------------------------------------------------
--[[记录工坊从操作日志 方便关闭页面的时候返回上一步界面]]
WorksArchiveMsgCheck = {
	isWorksInto = false;
	archindex = 0;
	mapinfo;
}

function GoBackInfoFrame()
	-- MiniLobbyFrameCenterMiniWorks_OnClick();
	JumpToMiniWorks()
	local archindex = WorksArchiveMsgCheck.archindex;

	local map = WorksArchiveMsgCheck.mapinfo;
    if map then 
		local verify = BreakLawMapControl:VerifyMapID(map.owid);
		if verify == 1 then
			ShowGameTips(GetS(10565), 3);
			return;
		elseif verify == 2 then
			ShowGameTips(GetS(3636), 3);
			return;
		end
	end 
	
	--地图详情页换了
	ShowMiniWorksMapDetail(map, {fromUiLabel=CurLabel, fromUiPart=nil});

	MapDownloadReportMgr:SetMiniWorkHomepageSubType(this:GetName());

	--记录位置
	local downBtnUI = this:GetName() .. "FuncBtn";
	MiniworkDownBtnReporePostion(downBtnUI, map);

	WorksArchiveMsgCheck.isWorksInto = false;
	WorksArchiveMsgCheck.archindex = 0;
end

function NewUpdateMiniBeanOrCoin(btnUI)
	Log("NewUpdateMiniBeanOrCoin: btnUI = " .. btnUI);
	--迷你币: type == 1, btnUI = "NewStoreFrameTopMyMiniCoin"
	--迷你豆: type == 2, btnUI = "NewStoreFrameTopMyMiniBean"
	local num = 0;
	local oldNum = 0;
	local uva = nil;
	local font = nil;
	-- if getglobal("MiniLobbyFrame"):IsShown() then
	if IsMiniLobbyShown() then --mark by hfb for new minilobby
		if string.find(btnUI, "MiniBean") then
			num = AccountManager:getAccountData():getMiniBean();
			font = getglobal("MiniLobbyFrameTopMiniBeanNum");
			oldNum = tonumber( font:GetText() );
			uva = getglobal("MiniLobbyFrameTopMiniBeanUvA");
		else
			num = AccountManager:getAccountData():getMiniCoin();
			font = getglobal("MiniLobbyFrameTopMiniCoinNum");
			oldNum = tonumber( font:GetText() );
			uva = getglobal("MiniLobbyFrameTopMiniCoinUvA");
		end
	end
	if font then font:SetText(num); end
	if oldNum > 0 and num > oldNum and uva then
		uva:SetUVAnimation(60, false);
	end
end

--模板展示
function ShowTemplateDisplayBtn()
	local apiid = ClientMgr:getApiId();
	local game_env = get_game_env()

	if 999 == apiid and 1 == game_env then
		getglobal("MiniLobbyFrameBottomTempDisplayBtn"):Show();
	end
end

--F12触发代码注入，
--在codeInjectionDebug.lua 中写入你要注入的代码按F12生效
--方便调试
function CodeInjectForDebug()
	local apiid = ClientMgr:getApiId();
	local game_env = get_game_env()

	if 999 == apiid and 1 == game_env then
		print("CodeInjectForDebug")
		dofile("res/ui/mobile/codeInjectionDebug.lua");
	end
end

function MiniLobbyFrameBottomTempDisplayBtn_OnClick()
	GetInst("TemplateDisplayMgr"):Show();
end

function GetAndroidPrivacyShow()
	local ok = JavaMethodInvokerFactory:obtain()
		:setClassName("com/minitech/miniworld/AbsSplashActivity")
		:setMethodName("getPrivacyAgreementShow")
		:setSignature("()Z")
        :call()
		:getBoolean();
		
	local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	print("AndroidPrivacyShow=",ok);
	if ok then
		--隐私协议弹窗
		statisticsGameEventNew(1450, AccountManager:getUin())
		--隐私协议勾选同意
		statisticsGameEventNew(1451, AccountManager:getUin())
    end
end

-----------活动入口--------------
-- local xmlurl = "ui/mobile/texture2/minilobby.xml"
-- local room1_icon = "icon_notice_hall"
local activityInfo = {
	{ ID = 1, FrameName = "MiniLobbyFrameTopActivityRoomBoxPrizeDrawBtn" ,IsShown = 0}, --扭蛋
	{ ID = 2, FrameName = "MiniLobbyFrameTopActivityRoomBoxSignBtn" ,     IsShown = 0},      --签到
	{ ID = 3, FrameName = "MiniLobbyFrameTopActivityRoomBoxWelfareBtn",   IsShown = 0},   --福利
	{ ID = 4, FrameName = "MiniLobbyFrameTopActivityRoomBoxTreasuryBtn",  IsShown = 0},  --迷你大厅
	{ ID = 5, FrameName = "MiniLobbyFrameTopActivityRoomBoxRealNameBtn",  IsShown = 0},  --实名认证
    { ID = 6, FrameName = "MiniLobbyFrameTopActivityRoomBoxHomelandBtn",  IsShown = 0},  --老版家园

	{ ID = 11, FrameName = "MiniLobbyFrameTopActivityRoomBoxJumpToH511",  IsShown = 0},      --跳转到H5页面
	{ ID = 12, FrameName = "MiniLobbyFrameTopActivityRoomBoxJumpToH512",  IsShown = 0},      --跳转到H5页面
	{ ID = 13, FrameName = "MiniLobbyFrameTopActivityRoomBoxJumpToH513",  IsShown = 0},      --跳转到H5页面
	{ ID = 14, FrameName = "MiniLobbyFrameTopActivityRoomBoxJumpToH514",  IsShown = 0},      --跳转到H5页面
	{ ID = 15, FrameName = "MiniLobbyFrameTopActivityRoomBoxJumpToH515",  IsShown = 0},      --跳转到H5页面
}

--埋点统计
local getStatistics = {
    activityid,
	lang,--当前语言
	uin_own,  --uin
}

--入口信息
local roomInfo ={
	Frame,
	Icon ,
	Name ,
	NameBkg ,
	nameString,
}

local MOVE_TICK = 10 --入口移动间隔
local boxwidth= 0     --入口长度    
local FrameTable ={}

function MiniLobbyFrameTopActivityRoomBox_OnLoad()

	getStatistics.lang = get_game_lang();
	getglobal("MiniLobbyFrameTopActivityRoomBoxDropDown"):setUpdateTime(0.01);
	getStatistics.uin_own = AccountManager:getUin()
end

--下载图片并设置
function DownloadPicAndSet(icon,url,Frame)

	local filePath = g_photo_root .. getHttpUrlLastPart(url) .."_";		--加上"_"后缀		
	local function downloadFinish()     
		 local fsize = gFunc_getStdioFileSize(filePath)/1000
		 if fsize > 0 then
			setkv( url, filePath );
			icon:SetTexture(filePath);
			IconFit(icon);
			Frame:Show()
			ActivityRoomRefresh()
		 end
	end
	ns_http.func.downloadPng( url, filePath, nil, nil, downloadFinish );
end

function GetFrame(ID)
	roomInfo.Frame = getglobal(activityInfo[ID].FrameName)
	roomInfo.Icon  = getglobal(activityInfo[ID].FrameName.."Icon")
	roomInfo.Name  = getglobal(activityInfo[ID].FrameName.."Name")
	roomInfo.NameBkg     = getglobal(activityInfo[ID].FrameName.."NameBkg")
end

function SetFrame(ID,index)
	roomInfo.Frame:SetClientID(ID)
	--设置图片,文字
	roomInfo.nameString  = DefMgr:getStringDef(action_conf[index].nameid)
	--[[if string.len(roomInfo.nameString)>6 then
		roomInfo.NameBkg:SetSize(73 ,18)
		roomInfo.Name:SetSize(65,16)
	end--]]
	roomInfo.Name:SetText(roomInfo.nameString)
	if action_conf[index].color then
		local red = action_conf[index].color.red
		local blue = action_conf[index].color.blue
		local green = action_conf[index].color.green
		roomInfo.Name:SetColor(red,blue,green)
	end
	--海外版不显示文字框
	if get_game_env() >= 10 then
		roomInfo.NameBkg:Hide()
		roomInfo.Name:Hide()
	end
	--如果已经实名，不显示
	if ID == 5 and (AccountSafetyCheck:MiniAutonymCheckState() or get_game_env() >= 10) then
		roomInfo.Frame:Hide()	
	end
	
	--进入展示队列
	table.insert(FrameTable, roomInfo.Frame)
	roomInfo.Frame:Show()

	if ID == 6 and roomInfo.Frame:IsShown() then
		standReportEvent("9999", "MINI_HOMEPAGE_TELESCOPICLIST_1", "MyHomeLandFruit", "view")
	end
end

function MiniLobbyFrameTopActivityRoomBox_OnShow()	 
	standReportEvent("9999", "MINI_HOMEPAGE_TELESCOPICLIST_1", "-", "view")
	local boxName = "MiniLobbyFrameTopActivityRoomBox"
	local ID = 1
	local redtag = nil
    FrameTable = {}
	if action_conf and #action_conf >0 then
		for index = 1, #action_conf do
			if action_conf[index] and check_apiid_ver_conditions(action_conf[index]) then 
				ID = action_conf[index].id	
				--判断是否是h5页面
				if action_conf[index].http then
					activityInfo[ID-5].http = action_conf[index].http
					redtag  = getglobal(activityInfo[ID-5].FrameName.."RedTag")
					GetFrame(ID - 5)
				else
					GetFrame(ID)
					redtag = getglobal(activityInfo[ID].FrameName.."RedTag")
				end
									
				local now_        = getServerTime()
				local lastTime    = getkv("activity"..ID.."time", "activity"..ID, getStatistics.uin_own) or 0
				local cd          = action_conf[index].cd;
                print("MiniLobbyFrameTopActivityRoomBox_OnShow",now_,lastTime,cd)
				if cd then
					if (now_ - lastTime) >= cd then
						redtag:Show()
					end
				end
				SetFrame(ID,index)
				DownloadPicAndSet(roomInfo.Icon,action_conf[index].icon,roomInfo.Frame)					 
			end
		end	
	end
	ActivityRoomRefresh()
end

--对显示的活动入口展示
function ActivityRoomRefresh()
	local offsetY = 0;
	local offsetX = -8;
	local number = 0
	if get_game_env() >= 10 then
		offsetY = 16
	end
    for index =1,#FrameTable do
		if FrameTable[index] and FrameTable[index]:IsShown() then
			if number < 5 then
				--活动入口上限为5个
				FrameTable[index]:SetPoint("right","MiniLobbyFrameTopActivityRoomBox","right",offsetX,offsetY)
				offsetX = offsetX - 75
				number=number+1
			else
				FrameTable[index]:Hide()
			end
		end
	end

	-- 回流活动入口比较特殊，不走action_conf配置
    local activityName = "MiniLobbyFrameTopActivityRoomBox"
    local comebackBtnName = activityName.."ComeBackBtn"
    local comebackBtn = getglobal(comebackBtnName)
	local comeback_status = GetInst("ComeBackSysConfig"):GetCfgByKey("comeback_status")
	if comeback_status then
		number = number + 1
		comebackBtn:Show()

		-- 海外版不显示文字
		if IsOverseasVer() or isAbroadEvn() then
			getglobal(comebackBtnName.."NameBkg"):Hide()
			getglobal(comebackBtnName.."Name"):Hide()
			comebackBtn:SetPoint("left", activityName, "left", 38, 0)
		end

		-- 是否显示回流活动激活页面
		if GetInst("ComeBackSysConfig"):GetCfgByKey("comeback_active") then
			GetInst("UIManager"):Open("ComeBackFrame")
			GetInst("ComeBackSysConfig"):SetCfgByKey("comeback_active", false)
		end
    else
        comebackBtn:Hide()
	end

    --如果没有活动就直接不显示框
	if number <= 0 then 
		getglobal("MiniLobbyFrameTopActivityRoomBox"):Hide()
	else
		getglobal("MiniLobbyFrameTopActivityRoomBox"):SetSize(30+75*number,36)
		boxwidth = getglobal("MiniLobbyFrameTopActivityRoomBox"):GetWidth()		
	end
end

-- 回流系统入口
function MiniLobbyFrameTopComeBackBtn_OnClick()
    --[[
	if not GetInst("UIManager"):GetCtrl("Shop") then
		MiniLobbyFrameBottomShop_OnClick()
		GetInst("UIManager"):GetCtrl("Shop"):CloseBtnClicked()
	end
    GetInst("UIManager"):Open("ComeBackEntrance")
	]]-- liya
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyReturnSystem")
    JumpToComeBack()
end

--H5页面跳转
function AtivityRoomTemplate_OnClick()
	local id = this:GetClientID()
	local now_ = getServerTime()
	if getglobal("MiniLobbyFrameTopActivityRoomBoxJumpToH5"..id.."RedTag"):IsShown() then
		--取消红点
		getglobal("MiniLobbyFrameTopActivityRoomBoxJumpToH5"..id.."RedTag"):Hide()
	end
	setkv("activity"..id.."time", now_, "activity"..id, getStatistics.uin_own) 
	open_http_link(activityInfo[id-5].http)
	getStatistics.activityid = id
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);
end

--点击跳转,扭蛋
function ActivityRoomPrizeDrawBtn_OnClick()
	GetInst("UIManager"):Open("Shop",{entryType = 0, tabType = 8,});
	local shopCtrl = GetInst("UIManager"):GetCtrl("Shop");
	 shopCtrl:ChangeTab(shopCtrl.define.tabType.prizeDraw)
	local redtag = getglobal(activityInfo[1].FrameName.."RedTag")
	 if redtag and redtag:IsShown() then
		redtag:Hide()
	 end
	local ID = this:GetClientID()
	getStatistics.activityid = ID
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);

end

--签到
function ActivityRoomSignBtn_OnClick()
	getglobal("ActivityMainFrame"):Show()
	ActivityMainFrame:TypeBtnOnClick(2)
	local ID = this:GetClientID()
	getStatistics.activityid = ID
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);
end

--福利
function AtivityRoomWelfareBtn_OnClick()
	getglobal("ActivityMainFrame"):Show()
	ActivityMainFrame:TypeBtnOnClick(3)
	local ID = this:GetClientID()
	getStatistics.activityid = ID
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);
end

--迷你宝库
function AtivityRoomTreasuryBtn_OnClick()
	OpenActivityFrame();
	ActivitBtnFunc("MiniTreasuryBtn");
	press_btn("MiniTreasuryBtn")
	local ID = this:GetClientID()
	getStatistics.activityid = ID
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);
end

--实名认证
function AtivityRoomRealNameBtn_OnClick()
	ShowIdentityNameAuthFrame()
	local ID = this:GetClientID()
	getStatistics.activityid = ID
	statisticsGameEventNew(820,getStatistics.activityid,getStatistics.lang);
end

--老版家园
function AtivityRoomHomelandBtn_OnClick()
	standReportEvent("9999", "MINI_HOMEPAGE_TELESCOPICLIST_1", "MyHomeLandFruit", "click")
    local id = this:GetClientID()
    local redtag = getglobal(activityInfo[6].FrameName.."RedTag")
     if redtag and redtag:IsShown() then
        redtag:Hide()
        local now_ = getServerTime()
        setkv("activity"..id.."time", now_, "activity"..id, getStatistics.uin_own) 
     end  
    JumpToHomeChest()
end

--活动入口缩放按钮
function MiniLobbyFrameTopDropDown_OnClick()
	local room = getglobal("MiniLobbyFrameTopActivityRoomBox")
    local icon1 = getglobal("MiniLobbyFrameTopActivityRoomBoxDropDownIcon1")
	local icon2 = getglobal("MiniLobbyFrameTopActivityRoomBoxDropDownIcon2")
	
	if icon1:IsShown() then
		icon1:Hide()
		icon2:Show()
	else  
		icon2:Hide()
		icon1:Show()
	end
end

--活动入口缩放
function MiniLobbyFrameTopDropDown_OnUpdate()
	local icon1 = getglobal("MiniLobbyFrameTopActivityRoomBoxDropDownIcon1")
	local room = getglobal("MiniLobbyFrameTopActivityRoomBox")
	local posx =room:GetAnchorOffsetX()
	if icon1:IsShown() then
        if posx > 0 then
            posx = posx-MOVE_TICK
    		if posx < 0 then						
    			posx = 0
    		end
            room:SetAnchorOffset(posx,93)
        end	
	else
        if posx < boxwidth - 36 then
            posx = posx+MOVE_TICK			
    		if posx > boxwidth - 36  then	
    			posx = boxwidth - 36
    		end
            room:SetAnchorOffset(posx,93)
        end	
	end
end

function ReNameRegisterServiceListeners()
	if AccountManager and type(AccountManager.service) == 'table' then
		AccountManager.service:listento('renameresult.update', OnReNameUpdate) --推送改成结果
	end
end

--改名更新结果推送
function OnReNameUpdate(data)
	if data then
		if data.result then
			if AccountManager.data_update then
				AccountManager:data_update()
			end
			PEC_RefleshNick(data)
			local isReview = tonumber(data.result) == 3 --审核中
			PEC_ShowRenameReviewUI(isReview)
			
		end
	end
end


 --mark by hfb for new minilobby 原大厅，新埋点
--新版埋点，大厅 view 统一处理
local minilobbyStandReportEventTable = {
	MINI_HOMEPAGE_TOP_1 = {
							PersonInformation = "MiniLobbyFrameTopRoleInfo",
							MiniBeanTopUp = "MiniLobbyFrameTopMiniBean",
							MiniCoinTopUp = "MiniLobbyFrameTopMiniCoin",
							Privilege = "MiniLobbyFrameTopChannelRewardBtn",
							Activity = "MiniLobbyFrameTopActivity",
							Email = "MiniLobbyFrameTopMail",
							Setting = "MiniLobbyFrameTopSetting",
						},
	MINI_HOMEPAGE_MAINFUNCTION_1 = {
							StartGame = "MiniLobbyFrameCenterLocalMap",
							WorkShop = "MiniLobbyFrameCenterMiniWorks",
							MutiplayerLobby = "MiniLobbyFrameCenterMultiplayer",
							MyHomeland = "MiniLobbyFrameCenterHomeChest",
						},	
	MINI_HOMEPAGE_ANNOUNCEMENT_1 = {
							Announcement = "MiniLobbyFrameBottomNotice",
						},
	MINI_HOMEPAGE_BOTTOM_1 = {
							WiFiCheck = "MiniLobbyFrameBottomShrink",
							Competition = "MiniLobbyFrameBottomMatch",
							Subscription = "MiniLobbyFrameBottomSubscribe",
							Community = "MiniLobbyFrameBottomCommunity",
							Shop = "MiniLobbyFrameBottomShop",
							Friend = "MiniLobbyFrameBottomBuddy",
							ResourceShop = "MiniLobbyFrameCenterResourceShopBt"
						},
}
--统一埋点view
function MiniLobbyStandReportViewEvent()
	local event = "view"
	for cID, oTable in pairs(minilobbyStandReportEventTable) do
		MiniLobbyStandReportSingleEvent(cID, "-", event)
		for oID, frameName in pairs(oTable) do
			if IsUIFrameShown(frameName) then
				MiniLobbyStandReportSingleEvent(cID, oID, event)
			end
		end
	end
end
--上报单个大厅埋点
function MiniLobbyStandReportSingleEvent(cID, oID, event)
	-- standReportEvent(sID, cID, oID, event, eventTb)
	local sID = "9999"
	local eventTb = nil
	standReportEvent(sID, cID, oID, event, eventTb)
end

function MiniLobbyFrameCenterMiniWorksResourceShopBt_OnClick()
	if IsStandAloneMode() then return end
	statisticsGameEventNew(1113, 1);
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "MiniLobbyResources");

	MiniLobbyStandReportSingleEvent("MINI_HOMEPAGE_BOTTOM_1", "ResourceShop", "click");
	GetInst("ResourceDataManager"):SetIsFromLobby(ResourceCenterOpenFrom.FromLobby)
    GetInst("UIManager"):Open("ResourceShop", { isFromLobby=true }) --大厅打开资源工坊，不显示资源中心入口
    local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenter")
    if not ctrl then
        GetInst("UIManager"):Open("ResourceCenter",{ UpdateView=false })
        GetInst("UIManager"):Close("ResourceCenter")
	end
	local frame = getglobal("ResourceShop");
	if frame and not frame:IsShown() then
		frame:Show();
  end
end

function MiniLobbyFrameCenterMiniWorksResourceShopBt_OnMouseDown()
	local pic = getglobal("MiniLobbyFrameCenterResourceShopBtPic")
	if pic then
		pic:SetSize(70, 70)
	end
	local txt = getglobal("MiniLobbyFrameCenterResourceShopBtText")
	if txt then
		txt:SetPoint("top","MiniLobbyFrameCenterResourceShopBt","top",0,40)
	end
end
function MiniLobbyFrameCenterMiniWorksResourceShopBt_OnMouseUp()
	local pic = getglobal("MiniLobbyFrameCenterResourceShopBtPic")
	if pic then
		pic:SetSize(70, 80)
	end
	local txt = getglobal("MiniLobbyFrameCenterResourceShopBtText")
	if txt then
		txt:SetPoint("top","MiniLobbyFrameCenterResourceShopBt","top",0,45)
	end
end