local setmetatable = _G.setmetatable
local getmetatable = _G.getmetatable
local table = _G.table
local string = _G.string 
local tostring = _G.tostring
local tonumber = _G.tonumber
local type = _G.type
local os = _G.os
local next = _G.next

---------全局配置和变量---------

ns_const = {
	__INT32__   = 2147483648,  --2^31
	__UINT32__  = 4294967296,  --2^32
};


--全局变量
ns_data = {
	cf_md5s = {};    --md5汇总

	patch_hotfix_error = 0;   --热更新错误计数

	grlc = 0;   --拉取get_reward_list的次数

	-- topic
	server_map_topic     = {};
	server_map_homepage  = {};
	server_plugin        = {};
	server_advert_config = {};  --(只提供给云租赁服使用)

	mods_1000            = {};  --官方制作的mods部件

	self_profile           = nil;   --自己的profile
	player_map_prefs       = nil;
	prize_comment_history  = nil;

	node_info             = nil;
	
	needRefreshMarketActivityUI = false;

	friend_ignore_list = nil;	--LLDO:好友消息屏蔽列表

	mod_unlock_list = nil;  --已经解锁的mod

	my_creator_level = -1;    --玩家自己的开发者等级

	open_room_wait_time = 2; -- 打开大厅之类得等待时间
	alone_timeout = 10, -- 延时超过时长判断单机模式
	alone_tips_show = false, -- 是否展示过了
	login_alone_tips_show = false, -- 登录界面单机tips展示

	muteData = {}, --禁言数据， 第一个禁言标志（-1：未禁言，其他：禁言），第二个禁言结束时间

	itemUnlockedInfo = {}, --物品解锁信息 旧图鉴数据并到这里来了

	buildingBagSimpleInfo = {}, --创造背包简要信息

	--getUnlockDataTime = 0,
};


g_download_root  = "data/http/ma/";      --下载目录
g_photo_root     = "data/http/photo/";   --上传文件目录


g_http_root      = "";    --ma服
g_http_root_map  = "";    --map服
g_http_root_mail = "";    --mail服
g_http_check_string = "";    --文本脏词检查服


g_server_interval  = 0;     --客户端与服务器的时间差
g_client_start     = 0;     --客户端打开时间

G_Battle_UI = {
	leftTitle 		= {text="", uiName="BattleEndFrameLeftTitle"},			--第1
	rightTitle 		= {text="", uiName="BattleEndFrameRightTitle"},			--/40
	leftDesc 		= {text="", uiName="BattleEndFrameLeftDesc"},			--大吉大利，我是第一
	leftLittleDesc 	= {text="", uiName="BattleEndFrameLeftLittleDesc"},		--排名1
	rightLittleDesc = {text="", uiName="BattleEndFrameRightLittleDesc"},	--战胜4
	battleBtn 		= {isShow=true, uiName="BattleBtn"},					--比分导航栏面板
	result 			= {isShow=true, uiName="BattleEndFrameResult"},			--结果
	resultBkg 		= {isShow=true, uiName="BattleEndFrameResultBkg"},		--结果底板
	reopen	 		= {isShow=true, uiName="BattleEndFrameReopen"},		--再来一局按钮
};

g_developerstore_redpoint_records = {};

g_from_activity_ui_open_account_manager_ui = 0

function IsInRecords(uin,mapid)
	local uin_rmaps = g_developerstore_redpoint_records[uin]
	if uin_rmaps then
		for i = 1,#uin_rmaps do
			if mapid and uin_rmaps[i] == mapid then
				return true
			end
		end
	end
	return false
end

function IsCanShowRedPoint(uin,mapid)
	if IsInRecords(uin,mapid) then
		return false
	end
	return true
end

function ChangeRedPointRecords(uin,mapid)
	if IsInRecords(uin,mapid) then
		return
	end
	local uin_rmaps = g_developerstore_redpoint_records[uin]
	if g_developerstore_redpoint_records and uin_rmaps then
		table.insert(uin_rmaps,mapid)
	elseif g_developerstore_redpoint_records then
		g_developerstore_redpoint_records[uin] = {mapid}
	end
end

---用来计算拉取福利服的次数
function  addWWWGrlc()
	ns_data.grlc = ns_data.grlc + 1
	return "grlc=" .. ns_data.grlc
end


function InitServerUrls()
	Log("InitServerUrls");

	g_http_root = CSMgr:getHttpServer();
	Log("g_http_root = "..g_http_root);

	g_http_root_map = CSMgr:getHttpMapServer();
	Log("g_http_root_map = "..g_http_root_map);

	g_http_root_mail = CSMgr:getHttpMailServer();
	Log("g_http_root_mail = "..g_http_root_mail);

	g_http_check_string = CSMgr:getHttpCheckStringServer();
	Log("g_http_check_string = "..g_http_check_string);

	if CSMgr.getHttpReportPicServer then
		g_http_report_pic = CSMgr:getHttpReportPicServer() or ""
	else
		g_http_report_pic = ""
	end

	if CSMgr.getHttpCommonServer then
		g_http_common = CSMgr:getHttpCommonServer() or ""
	else
		g_http_common = ""
	end
end



--获得环境
g_game_env = nil
function get_game_env()
    if  not g_game_env then
		g_game_env = ClientMgr:getGameData("game_env");
	end
	return g_game_env
end

--设置环境
function set_game_env(e_)
    ClientMgr:setGameData( "game_env", e_ )
end

--[[
	获得同步到服务器的时间
	单位：秒
]]
function  getServerNow()
	return  os.time() - g_server_interval;
end


--  inter=200 = ( server=1000 = cl=1200 )
function  setServerNow( time_ )
	g_server_interval =  os.time() - time_;

	if  g_client_start == 0 then
		g_client_start = getServerNow();
	end
end


--获得语言
g_game_lang = nil
function get_game_lang()
	if  not g_game_lang then
		g_game_lang = ClientMgr:getGameData("lang");
	end
	return g_game_lang
end


--获得国家
g_game_country = nil
function get_game_country()
	if not g_game_country then  
		local country = gFunc_getCountry();
		if  country ~= nil and string.find(country,"_0") == nil  then
			g_game_country = country;
			return g_game_country;		
		end		
		return country;
	else
		return g_game_country;
	end 
end


--海外版UIN大于1亿转换 1000001234 -> 1234
function  getShortUin( uin_ )
	if  not isAbroadEvn() then
		return uin_;
	end

	if  uin_ then
		local uin = tonumber(uin_);
		if  uin and uin > 1000000000 then
			return  uin - 1000000000;
		end
	end
	return uin_;
end


--海外版UIN大于1亿转换 1234 -> 1000001234
function  getLongUin( uin_ )
	if not isAbroadEvn() then
		return uin_;
	end

	if  uin_ then
		local uin = tonumber(uin_);
		if  uin and uin < 1000000000 then
			return  uin + 1000000000;
		end
	end
	return uin_;
end


--下载advert和ma_config的时候，是否需要增加_debug后缀
function  getDebugString()
	local env_ = get_game_env();
	if  env_ == 1 or env_ == 11 then
		return "_debug";
	elseif env_ == 2 or env_ == 12 then
		return "_test2";
	else
		return "";
	end
end


--根据传入的lua短名字，按环境和语言获得全称
function  getLuaConfigName( name_ )
	return  name_ .. getDebugString() .. ".lua"
end


--获得海外目录字符串
function  getForeignDirString()
	local env_ = get_game_env();
	if  env_ >= 10 then
		return "foreign/";
	else
		return "";
	end
end


--获得下载地址和下载存放位置
function   getLuaConfigFileInfo( name_ )
	--local print = Android:Localize();
	Log( "call getLuaConfigFileInfo=" .. name_ );
	local  file_name_ = g_http_root .. "miniw/" .. getForeignDirString().. "ma/" .. getLuaConfigName(name_);    --下载url地址
	local  download_  = g_download_root                                          .. getLuaConfigName(name_);    --存储地址
	print("getLuaConfigFileInfo(): name_ = ", name_);
	print("getLuaConfigFileInfo(): file_name_ = ", file_name_);
	print("getLuaConfigFileInfo(): download_ = ", download_);
	--Log( file_name_ );
	--Log( download_ );
	return file_name_, download_;
end


--是否是海外版本 海外环境=10 11 12
function  isAbroadEvn()
	return get_game_env() >= 10;
end


--海外版本 将国内的精选地图的realowneruin换成1000001002
function changeAbroadRealowneruin(wdesc)
	if  isAbroadEvn() and wdesc.realowneruin < 1000000000 then
		wdesc.realowneruin = 1000001002;
	end
end


--按语言重新设置字符串  table.title_1  table.title_2  table.title table.ttile_x
function  resetLangText( t, txt_name )
	local lang_now = get_game_lang();

	if  isAbroadEvn() then

		if  txt_name == 'txt' then
			Log("resetLangText ====================")
		end

		local key_ = txt_name
		if  lang_now > 0 then
			key_ = txt_name .. "_" .. lang_now;
		end

		if  t[ key_ ] then
			--先取对应语言
			t[txt_name] = t[ key_ ];               --title_15
		elseif t[ txt_name .. "_x" ] then
			--再取_x默认
			t[txt_name] = t[ txt_name .. "_x" ];   --title_x
		elseif t[ txt_name .. "_1" ] then
			--最后取英语
			t[txt_name] = t[ txt_name .. "_1" ];   --title_1
		else
			--清理掉
			if  txt_name == 'title' then
				t[txt_name] = nil;                 --只有title才清理
			end
		end

	else
		if  lang_now > 0 then
			local lang_ = txt_name .. "_" .. lang_now;
			if  t[ lang_ ] then
				t[txt_name] = t[ lang_ ];
			end
		end
	end
end

----------------------------------------------------------
--进行全局跳转
function global_jump_ui( ui_id, params, string_code )

	if  g_debug_ui == true or ui_id == nil or ui_id == "" then
		do return end;
	end

	if ui_id >=291 and ui_id <= 296 then -- 跳转迷你宝库区分
		params = string.sub(tostring(ui_id),-1)
		ui_id = 29
	end 

	if  g_jump_ui_switch[ui_id] then
		print("global_jump_ui", ui_id)
		if ui_id == 17 then
			g_from_activity_ui_open_account_manager_ui = 1
		else
			g_from_activity_ui_open_account_manager_ui = 0
		end
		g_jump_ui_switch[ui_id]( params, string_code );
	else
		if  ui_id > 100 and ui_id <= 120 then
			--福利指定的大块 101-120
			OpenMarketActivityFrame();
			jump_MAFFuli_OnClick( ui_id-100 );
		elseif ui_id > 200 and ui_id <= 250 then
			--迷你工坊-专区界面 指定页面  201-250

			ActivityMainCtrl:AntiActive()

			MiniworksGotoLabel(4);
			getglobal("MiniWorksFrame"):Show();
			JumpToTopicByIndex(ui_id-200);
		elseif ui_id > 400 and ui_id <= 450 then
			--官版福利 跳转到指定页签 401-410
			jumpOfficialRewardByAction(ui_id);
		else
			Log( "ERROR: unhandle btn_goto_type=" .. ui_id );
		end
	end
end

g_jump_ui_switch = {

	[1] = function(type)     --商城坐骑
		--SelectStoreType = 2;
		ShopJumpTabView(4,type)
	end,

	[2] = function(type)     --商城装扮
		--SelectStoreType = 7;
		ShopJumpTabView(2,type)
	end,

	[3] = function()     --商城角色
		--SelectStoreType = 1;
		ShopJumpTabView(5)
	end,

	[4] = function()     --商城道具
		--SelectStoreType = 4;
		ShopJumpTabView(6)
	end,

	[5] = function()     --商城充值
		--SelectStoreType = 5;
		ShopJumpTabView(7)
	end,

	[6] = function()     --家园
		-- MiniLobbyFrameCenterHomeChest_OnClick();
		JumpToHomeChest(); --mark by hfb for new minilobby 不要埋点
	end,

	[7] = function()     --奖励登录
		GongNengFrameActivityGNBtn_OnClick();
		OpenActivityFrame();
		ActivitBtnFunc("ShareReservationBtn");
	end,

	[8] = function()     --奖励分享
		GongNengFrameActivityGNBtn_OnClick();
		OpenActivityFrame();
		ActivitBtnFunc("GetMiniBeanRewardBtn");
	end,

	[9] = function()     --奖励礼包
		GongNengFrameActivityGNBtn_OnClick();
		OpenActivityFrame();
		ActivitBtnFunc("ActivationCodeRewardBtn");
	end,

	[10] = function()     --存档下载
		-- getglobal("MiniLobbyFrame"):Hide();
		HideMiniLobby() --mark by hfb for new minilobby
		getglobal("MiniWorksFrame"):Show();
	end,

	[11] = function()     --多人联机WIFI
		--LobbyFrameLanRoomBtn_OnClick();
		-- MiniLobbyFrameCenterMultiplayer_OnClick();
		JumpToMultiplayer()--mark by hfb for new minilobby 不要埋点
	end,

	[12] = function()     --好友
		InteractiveBtn_OnClick();
	end,

	[13] = function()     --提交建议
		FeedBackBtn_OnClick();
	end,

	[15] = function()                    --下载存档
		getglobal("MiniWorksFrame"):Show();
	end,

	[16] = function()                    --领奖界面
		OpenMarketActivityFrame();
	end,

	[17] = function()                    --绑定界面
		LobbyFrameAccountBtn_OnClick();
		AccountSecuritySettingsBtn_OnClick();
	end,

	[18] = function()		--迷你工坊-材质包
		getglobal("MiniWorksFrame"):Show();
		MiniworksGotoLabel(8);
	end,

	[19] = function()		--个人中心
		-- MiniLobbyFramePlayerCenter_OnClick();
		JumpToPlayerCenter("MiniLobbyEx");--mark by hfb for new minilobby 不要埋点
	end,

	[20] = function()     --好友召回
		GongNengFrameActivityGNBtn_OnClick();
		OpenActivityFrame();
		ActivitBtnFunc("FriendRecallBtn");
	end,

	[21] = function()     --迷你工坊-专区界面
		getglobal("MiniWorksFrame"):Show();
		MiniworksGotoLabel(4);
	end,

	[22] = function()     --打开社区url
		-- MiniLobbyFrameBottomCommunity_OnClick();
		JumpToCommunity();--mark by hfb for new minilobby 不要埋点
	end,

	[23] = function( shequ_info_ )     --打开社区url 带帖子id
		MiniLobbyFrameBottomCommunity_with_info( shequ_info_ );
	end,

	--手Q调用SDK, 如果非手Q跳转action_url
	[24] = function(url_)
		if  IsShouQChannel() then
			-- MiniLobbyFrameTopQQBuLuoBtn_OnClick();
			JumpToQQBuLuo();--mark by hfb for new minilobby 不要埋点
		else
			g_openBrowserUrlAuth( url_ );
		end
	end,

	--跳转到某一张地图
	[25] = function( wid_ )
		Log("OpenMapInfo:woid_ = " .. wid_);
		ShowMiniWorksMapDetailByMapID(wid_);
	end,

	--跳转到avatar定制装扮界面
	[26] = function(param)
		Log("open_avatar");
		--LobbyFrameCollectBtn_OnClick();
		--NewStoreFrame_LeftBtnState(1);
		if param and type(param) == "table" then
			ShopJumpTabView(3,6);
			GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):JumpWithShare(param)
		else
			ShopJumpTabView(3,param);
		end
	end,

	--好友界面 1000号对话
	[27] = function()
		InteractiveBtn_OnClick();
		press_btn( 'MyFriendsEntry1ChatBtn' );
		press_btn( 'FriendFrameChatMiniCaptionTypeBtn1' );
	end,

	--开发者模式
	[28] = function()
		-- MiniLobbyFrameCenterLocalMap_OnClick();
		JumpToLocalMap();--mark by hfb for new minilobby 不要埋点
		CreateArchive_OnClick();
		--CreateWorldFrameCreateBtn_OnClick();	CreateArchive_OnClick调用了新接口
	end,

	--迷你宝库
	[29] = function(id)
		GongNengFrameActivityGNBtn_OnClick();
		OpenActivityFrame();
		local btnName = "MiniTreasuryBtn"..(id or 1)
		ActivitBtnFunc(btnName);
		local list = getglobal("RewardTypeBox")
		local btnHeight = 100;
		local offsetY = -(tonumber(id) - 1)*100 
		list:setCurOffsetY(offsetY)
		getglobal(btnName):SetChecked(true)
	end,

	--商城推荐页
	[30] = function()
		ShopJumpTabView(1);
	end,

	--商城礼包页
	[31] = function(gid)
		ShopJumpTabView(9, 0, gid)
	end,

	--商城扭蛋页
	[32] = function()
		ShopJumpTabView(10)
	end,

	--商城广告页
	[33] = function()
		ShopJumpTabView(11)
	end,

	--回流界面
	[34] = function()
		MiniLobbyFrameTopComeBackBtn_OnClick()
	end,

	--跳转BattlePass
	[35] = function()
		JumpToBattlePass()
	end,

	--跳转皮肤展示
	[36] = function(id)
		GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = id, tabType=2, enterType = 1})
	end,

	--福利抽奖页
	[37] = function()
		ShopJumpTabView(11,nil,{tabType = 2})
	end,

	--广告跳转 - 暂时只有精选页使用
	[38] = function(AdPosition)
		SiftFramePlayAd(AdPosition)
	end,
	
	----------------------------------------------------------------
	-- 80到99跳转，带URL进行跳转
	-- [  80- 199 ] --点击后不关闭【公告活动福利界面】  代码搜索 btn_goto_type
	-- [ 201-320 ] --福利指定的大块 101-120
	-- [ 301-350 ] --迷你工坊-专区界面 指定页面  201-250
	----------------------------------------------------------------

	-- 渠道实名认证相关
	[91] = function(url)
		local apiId = ClientMgr:getApiId();
		if apiId == 7 then -- 国内华为
			local hmsVersionCode = JavaMethodInvokerFactory:obtain()
			  						-- :debug(true)
			  						:setClassName("org/appplay/platformsdk/MobileSDK")
									:setMethodName("getHmsVersionCode")
									:setSignature("()I")
									:call()
									:getInt();
			if hmsVersionCode < 30003300 then
		 		-- HMS版本小于3.0.3则打开链接
		 		-- local url = "https://activity.mini1.cn/id_verification_notice_huawei/index.html";
		 		open_http_link(url);
			else
		 		-- 否则调用华为SDK实名认证接口
				JavaMethodInvokerFactory:obtain()
					-- :debug(true)
					:setClassName("org/appplay/platformsdk/MobileSDK")
					:setMethodName("onHwConfirmAndRewardBtn")
					:setSignature("()V")
					:call();
			end 
		elseif apiId == 2 or apiId == 13 then -- 4399/国内OPPO
			local result = Android:GetRealNameResult(2);
			if result == false then
				JavaMethodInvokerFactory:obtain()
					-- :debug(true)
					:setClassName("org/appplay/platformsdk/TMobileSDK")
					:setMethodName("callSdkCertification")
					:setSignature("()V")
					:call();
			else
				ShowGameTips("已完成实名认证");
			end
		end
	end,

	--实名认证
	[92] = function()
		local state, age = AccountSafetyCheck:MiniAutonymCheckState()
		if state then
			if age > IdentityNameAuthClass.AdultAge then
				MessageBox(4, GetS(5994));
			else
				MessageBox(4, GetS(5995));
			end
		else
			IdentityNameAuthClass.IsShow = true
			ShowIdentityNameAuthFrame(true)
		end
	end,

	[93] = function()
		share_to_friend();
	end,

	
	[94] = function(url_ )
		g_openBrowserUrlNoAuth( url_, 1 );   --打开外部链接 不加任何附加参数(系统浏览器)
	end,

	--跳到vivo广告 不关闭界面
	[95] = function()
		StatisticsAD('onclick', 15);
		SdkAdOnClick();
	end,

	[96] = function(url_, code_ )	--登录、下载app盒子
		if not ClientMgr:CheckAppExist("com.app.Minibox") then
			g_openBrowserUrlAuth( url_ );   	--打开外部链接URL
		else
			if ClientMgr:pullTPApp("miniapp", "") then
				ns_data.needRefreshMarketActivityUI = true;
			end
		end
	end,

	[97] = function(url_, code_ )
		Zhishu201803_out_share_OnClick();       --公益分享
	end,

	[98] = function(url_, code_ )
		g_openShareUrlAuth( url_, code_ );       --打开分享
	end,

	[99] = function(url_ )
		open_http_link(url_);
	end,

	--手机绑定
	[100] = function()
		local state = AccountManager:hasBindedPhone()
		if state == 1 then
			MessageBox(4, GetS(22018));
		else
			ShowPhtoneBindingAwardFrame()
		end
	end,

};

--福利界面 任务点击上报
function welfare_jump_report(btn_goto_type, task_id)
	-- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	-- print(debug.traceback());
	if task_id then
		if task_id == 13136 then --201903公益分享
			check_ma_share("gongyi201903btn");
			ActivityMainCtrl:Active(ActivityMainCtrl.def.type.welfare,true)
			--完成活动重新拉取活动信息
			ActivityMainCtrl:RequestWelfareRewardData()
		elseif task_id == 13135 then
			local http_req_url = g_http_root .. "miniw/php_cmd?act=set_ma_task&user_action=jump&jump=" .. btn_goto_type .. "&id=" .. task_id .. "&" .. http_getS1();
			ns_http.func.rpc(http_req_url, nil, nil, nil, true);
			ActivityMainCtrl:RequestWelfareRewardData()
		end
	end
end

function share_to_friend()
	--游戏内分享
	local tShareParams = {};
	tShareParams.shareType = t_share_data.ShareType.URL;
	tShareParams.content = GetS(21550 + os.time() %3);
	if  ns_version.qq_share and ns_version.qq_share.inside_game then		
		if check_apiid_ver_conditions( ns_version.qq_share.inside_game ) then
			tShareParams.imageUrl  = ns_version.qq_share.inside_game.pic_url or "";
			tShareParams.url       = ns_version.qq_share.inside_game.action_url or "";
			tShareParams.title     = ns_version.qq_share.inside_game.title or "";
			tShareParams.content   = ns_version.qq_share.inside_game.content or GetS(21550 + os.time() %3);
			if  tShareParams.url and string.sub( tShareParams.url, 1, 1 ) == 's' and string.sub( tShareParams.url, 3, 3 ) == "_" then
				tShareParams.url = url_addParams( tShareParams.url )
			end
		end
	end
	t_share_data:SetMiniShareParameters(tShareParams);			
	SetShareScene("MarketActivity", "");

	--游戏外分享
	local title_, content_, url_, pic_url_;
	if  ns_version.qq_share and ns_version.qq_share.outer_game then
		if check_apiid_ver_conditions( ns_version.qq_share.outer_game ) then
			title_    = ns_version.qq_share.outer_game.title or "";
			content_  = ns_version.qq_share.outer_game.content or "";
			url_      = ns_version.qq_share.outer_game.action_url or "";
			pic_url_  = ns_version.qq_share.outer_game.pic_url or "";			
			--MiniwShare("", url, "爱心奖励活动");
			if  url_ and string.sub( url_, 1, 1 ) == 's' and string.sub( url_, 3, 3 ) == "_" then
				url_ = url_addParams( url_ )
			end
			
		end
	end

	MiniwShare( pic_url_, url_, title_, content_ );
end

--点击一个按钮
function press_btn(name_)
	--local print = Android:Localize();
	print("ShowActivityByType(): name_ = ", name_);
	local btn_ = getglobal(name_)
	print("ShowActivityByType(): btn_ = ", btn_);
	if  btn_ then
		getglobal(name_):OnMouseDown( 1, 1, 100, 100, 0 );
		getglobal(name_):OnMouseUp(   1, 0, 100, 100, 0 );
	end
end


--回调 玩家点击了一个按钮
function cb_press_btn( name_ )
	Log( "cb_press_btn: [ " .. (name_ or 'nil') .. " ]" )
end


--开打外部链接(不带任何其他消息)
function g_openBrowserUrlNoAuth( url, type_ )
	type_ = type_ or 1;   --1=系统自带  2=webkit
	gFunc_openBrowserUrl( url, type_ )
end


--开打外部链接(带有鉴权信息)
function g_openBrowserUrlAuth( url, type_ )
	http_openBrowserUrl( url, type_ );
end


--打开分享链接98 url=分享的链接  string_code=文字描述多语言
function g_openShareUrlAuth( url, string_code )
	local uin_   = AccountManager:getUin() or 0;
	if  uin_ < 1000 then
		ShowGameTips(GetS(1073), 3);
		return
	end

	local long_url_ = url_addParams_share98(url);

	--增加自己的昵称
	local nickName = AccountManager:getNickName();
	long_url_ = long_url_ .. "&nickname=" .. gFunc_urlEscape(nickName)
	Log( "g_openShareUrlAuth=" .. long_url_ )

	if  SdkManager:isShareEnabled() then
		StartShareUrl(long_url_, string_code);
	else
		ClientMgr:clickCopy(long_url_);
		ShowGameTips(GetS(739), 3);
	end

end

--[[
	开打外部链接
	1：外置
	2：内置
	3：窗口
]]
function http_openBrowserUrl( url_, type_ )
	-- 
	type_ = type_ or 1;   --1=系统自带  2=webkit
	--是否需要增加安全验证 s1_ s2_ s3_ s4_
	if string.sub( url_, 1, 1 ) == 's' and string.sub( url_, 3, 3 ) == "_" then
		url_ = url_addParams( url_ )
	end
	if url_ then
		if string.find(tostring(url_), "openBrowser=2", 0, true) or string.find(tostring(url_), "openbrowser=2", 0, true) then 
			type_ = 2;
		elseif string.find(tostring(url_), "openBrowser=1", 0, true) or string.find(tostring(url_), "openbrowser=1", 0, true) then
			type_ = 1;
		elseif string.find(tostring(url_), "openBrowser=3", 0, true) or string.find(tostring(url_), "openbrowser=3", 0, true) then
			if ClientMgr.isHarmony and ClientMgr:isHarmony() then
				ShowGameTipsWithoutFilter("正在维护中")
				return
			else
				http_openWindowBrowserUrl(url_);
				return;
			end
		end 
	end
	gFunc_openBrowserUrl( url_, type_ );
end

--[[
	开打窗口链接
]]
function http_openWindowBrowserUrl(szUrl, nLeft, nTop, nWidth, nHeight)
	--是否需要增加安全验证 s1_ s2_ s3_ s4_
	if string.sub( szUrl, 1, 1 ) == 's' and string.sub( szUrl, 3, 3 ) == "_" then
		szUrl = url_addParams( szUrl )
	end
	if not nLeft then nLeft = 0 end
	if not nTop then nTop = 0 end
	if not nWidth then nWidth = 0 end
	if not nHeight then nHeight = 0 end
	gFunc_openWindowBrowserUrl(szUrl, nLeft, nTop, nWidth, nHeight);
	ClientMgr:setPause(true);
end

--根据秒数返回日/时/分
function GetDayTime(second)
	local day = math.floor(second / 86400)
	local remain = second - day * 86400
	local hour = math.floor(remain / 3600)
	remain = remain - hour * 3600 
	local minute = math.floor(remain / 60)
	return day,hour,minute
end

--计算字符串长度
function CalculateStringWidth(str)
	local language = get_game_lang() 
	if language ~= 3 then
	    local lenInByte = #tostring(str)
	    local width = 0
	    local i = 1
	    while (i <= lenInByte) do
	        local curByte = string.byte(str, i)
	        local byteCount = 0
	        if curByte >= 224 then
	        	--汉字
	        	width = width + 2
	            byteCount = 3                                           
	        else 
	        	--普通字符
	        	width = width + 1
	            byteCount = 1        
	        end
	        -- 重置下一字节的索引                                              
	        i = i + byteCount                                                            
	    end
	    return width
	else
		local lenInByte = #tostring(str)
	    local width = 0
	    local i = 1
	    while (i <= lenInByte) do
	        local curByte = string.byte(str, i)
	        if curByte <= 127 then
     			width = width + 1
	        end
	        -- 重置下一字节的索引                                              
	        i = i + 1                                                            
	    end
	    local realWidth = math.ceil((lenInByte - width) / 4) + width
	    return realWidth
	end
end

--计算字符串换行符个数
function CalculateStringReturnCount(str)
	local returnCount = 0
	local lenInByte = #tostring(str)
    local i = 1
    while (i <= lenInByte) do
        local curByte = string.byte(str, i)
        if curByte == 10 then 
        	returnCount = returnCount + 1
        end 
        i = i + 1
    end 
	return returnCount
end

--字符串是否空串
function IsEmptyString(str)
	if str == "" then 
		return true 
	end 
	local emptyCount = 0
	local lenInByte = #tostring(str)
    local i = 1
    while (i <= lenInByte) do
        local curByte = string.byte(str, i)
        if curByte == 0 or curByte == 32 then 
        	emptyCount = emptyCount + 1
        end 
        i = i + 1
    end 
    if emptyCount == lenInByte then 
    	return true
    else
    	return false 
    end 
end

--判断两个Table是否数据一致
function IsTableEqual(table1,table2)
	local isEqual = true 
	if not table1 or not table2 then 
		isEqual = false
	else
		for k,v in pairs(table1) do
			local v2 = table2[k] 
			if v2 == nil then 
				--相同索引下TABLE2没有值，不相等
				isEqual = false 
				break 
			else
				if type(v) ~= type(v2) then 
					--两个值的类型不一致，不相等
					isEqual = false 
					break
				else
					if type(v) == "table" then 
						return IsTableEqual(v,v2)
					else
						if v ~= v2 then 
							isEqual = false 
							break 
						end 
					end 
				end 
			end 
		end 
	end 
	return isEqual 
end

function deep_copy_table(obj)
	if type(obj) == 'table' then
		local temp = {}
		for k, v in pairs(obj) do
			if not v then
				temp[k] = nil
			else
				temp[k] = deep_copy_table(v)
			end
		end
		return temp
	elseif type(obj) == 'string' or type(obj) == 'number' or type(obj) == 'boolean' then
		return obj
	end
end

function trimUrlFile(url)
	-- ww.xxx:8080/openG3/m/appPanel.vm?appId=1&appk
	local ret = url;
	-- trim ?
	local pos = string.find( ret, '?' );
	if pos then
		ret = string.sub(ret, 1, pos-1);
	end

	pos = ns_advert.func.reverseFind( ret, '/' );
	if pos then
		ret = string.sub(ret, pos+1);
	end

	--Log( "trim ret=[" .. ret .. "]" );
	return ret;
end

-- 打印table
-- @param t       要打印的table
-- @param name    打印时的name
-- @param indent  缩进字符
function varTablePrinter(t, name)  
    --local str = (table.show(t, name, nil));
    --str = string.sub(str, 1, 65535);
    --Log(str);
	print(t, name)
end


--php var_dump, show table
var_dump = function(t, name)
	print(t, name)

	--if type(t) == "table" then
		--varTablePrinter(t,name)
	--end
	--return;
	--[[if not t then
		Log("---------------- dump table empty ----");
		return;
	end

	if  type(t) == 'table' then
		--normal
	else
		Log("---------------- dump table not table =" .. t);
		return;
	end


	local lv = level or 0
	if lv == 0 then
		Log("---------------- dump table --------");
		--Log( debug.traceback() );
		Log("{");
	end

	local pre_ = "";
	for ll=1, lv do
		pre_ = pre_ .. '  ';
	end

	--Log( pre_ .. "{" );

	local same_line_ = "";
	for i, v in pairs(t) do

		local k=i;
		if  type(i) == 'number' then
			k = "[" .. i .. "]";
		end

		if  type(v) == 'table' then
			Log( pre_ .. '  ' .. k .. " = {" );
			var_dump( v, lv+1 );
		else
			same_line_ = same_line_ .. k .. "=" .. tostring(v) .. ', ';
		end
	end

	if  #same_line_ > 0 then
		Log( pre_ .. '  ' .. same_line_ );
		same_line_ = "";
	end

	Log( pre_ .. "}" );]]--
end


--安全的把一个string转换成lua的table
function  safe_string2table( txt )
	local ret = {};

	local config_ = 'do local ret =\n' .. txt ..  '\nreturn ret end';

	--Log( "-----------------------------------------" );
	--Log( config_ );
	--Log( "-----------------------------------------" );

	local func = loadstring( config_ );
	Log( "type=" .. type(func) );

	if func and type(func) == 'function' then
		ret = func();
		if ret and type(ret) == 'table' then
		else
			Log("ERROR: table data error = [" .. (txt or "nil") .. "]" .. debug.traceback() );
			return {};
		end
	end

	return ret or {};
end



--[[
	add tostring and loadstring to table
	Created on 2020-01-08 at 17:34:36
]]
table_tostring = function(t)
	local mark={}
	local assign={}
	local function ser_table(tbl,parent)
		mark[tbl]=parent
		local tmp={}
        local type = type
        local string = string
        local table = table
        local tostring = tostring
		for k,v in pairs(tbl) do
			local key= type(k)=="number" and "["..k.."]" or "[".. string.format("%q", k) .."]"
			if type(v)=="table" then
				local dotkey= parent .. key
				if mark[v] then
					table.insert(assign,dotkey .. "=" .. mark[v] .. "")
				else
					table.insert(tmp, key .. "=" .. ser_table(v,dotkey))
				end
			elseif type(v) == "string" then
				table.insert(tmp, key .. "=" .. string.format('%q', v))
			elseif type(v) == "number" or type(v) == "boolean" then
				table.insert(tmp, key .. "=" .. tostring(v))
			end
		end
		return "{" .. table.concat(tmp,",") .. "}"
	end
	return ser_table(t,"ret") .. table.concat(assign,"")
end

--[[
	将文件中Lua语言形式的table加载到内存中	
	Created on 2020-01-08 at 17:26:17
]]
table_loadstring = function(strData)
	local f = loadstring("do local ret=" .. strData .. " return ret end")
	if f then
	   return f()
	end
end



--资料cache 减少读量
global_kv_cache = {}


-- 按uin取所有内容
-- pfilename_ : 指定文件名 (为空默认pic_cache)
-- puin_      : 指定uin  (为空默认当前uin)
function  getallkv(pfilename_, puin_)
	local uin_ = puin_ or AccountManager:getUin();
	if  puin_ or uin_ >= 1000 then

		local filename_ = pfilename_ or "pic_cache"
		global_kv_cache[ filename_ ] = global_kv_cache[ filename_ ] or {}

		--先读cache
		if  global_kv_cache[ filename_ ][ uin_ ] and type(global_kv_cache[ filename_ ][ uin_ ])=='table' then
			return global_kv_cache[ filename_ ][ uin_ ]
		end

		local file_ = g_photo_root ..  filename_ .. "_" .. uin_ .. ".list";
		local s_ = gFunc_readTxtFile( file_ );
		local t_ = table_loadstring(s_);
		t_ = t_ or {};   --空表

		global_kv_cache[ filename_ ][ uin_ ] = t_    --记录cache

		return t_
	end
end

-- 按uin取资料
-- k          : 指定的key
-- pfilename_ : 指定文件名 (为空默认pic_cache)
-- puin_      : 指定uin  (为空默认当前uin)
function  getkv( k, pfilename_, puin_ )
	local uin_ = puin_ or AccountManager:getUin();
	--if type(uin_) == "number"  then
		if  puin_ or uin_ >= 1000 then

			local filename_ = pfilename_ or "pic_cache"
			global_kv_cache[ filename_ ] = global_kv_cache[ filename_ ] or {}

			--先读cache
			if  global_kv_cache[ filename_ ][ uin_ ] and type(global_kv_cache[ filename_ ][ uin_ ])=='table' then
				return global_kv_cache[ filename_ ][ uin_ ][ k ]
			end

			local file_ = g_photo_root ..  filename_ .. "_" .. uin_ .. ".list";
			local s_ = gFunc_readTxtFile( file_ );
			local t_ = table_loadstring(s_);
			t_ = t_ or {};   --空表

			global_kv_cache[ filename_ ][ uin_ ] = t_    --记录cache

			return t_[ k ];
		end
	--end
end


--按uin存资料
-- k          : 指定的key
-- v          : 指定的value值或table
-- pfilename_ : 指定文件名 (为空默认pic_cache)
-- puin_      : 指定uin  (为空默认当前uin)
function  setkv(k, v, pfilename_, puin_ )
	local uin_ = puin_ or AccountManager:getUin();
	if  puin_ or uin_ >= 1000 then

		local filename_ = pfilename_ or "pic_cache"
		global_kv_cache[ filename_ ] = global_kv_cache[ filename_ ] or {}

		--先写cache
		if  global_kv_cache[ filename_ ][ uin_ ] and type(global_kv_cache[ filename_ ][ uin_ ])=='table' then
			global_kv_cache[ filename_ ][ uin_ ][ k ] = v
		end

		local file_ = g_photo_root .. filename_ .. "_" .. uin_ .. ".list";
		local s_ = gFunc_readTxtFile( file_ );
		local t_ = table_loadstring(s_);

		t_ = t_ or {};   --空表
		t_[ k ] = v;

		s_ = table_tostring( t_ );
		gFunc_writeTxtFile( file_, s_ );
	end
end

--按uin清理缓存, 使重新从文件加载
-- k          : 指定的key
-- pfilename_ : 指定文件名 (为空默认pic_cache)
-- puin_      : 指定uin  (为空默认当前uin)
function  clearkv( k, pfilename_, puin_ )
	local uin_ = puin_ or AccountManager:getUin();
	if  puin_ or uin_ >= 1000 then

		local filename_ = pfilename_ or "pic_cache"
		global_kv_cache[ filename_ ] = global_kv_cache[ filename_ ] or {}

		--清理cache
		if global_kv_cache and global_kv_cache[filename_] and global_kv_cache[filename_][uin_] then
			global_kv_cache[filename_][uin_] = {};
		end
	end
end


-------------------------------------------------------
--[==[
	在指定函数中查找一个upvalue变量
	贾浅 4-3 11:37:58
	LoadDeveloperPropList_Save = LoadDeveloperPropList
	function LoadDeveloperPropList(justLoadData)
			
			local DeveloperPropList = getFunctionVpValue(LoadDeveloperPropList_Save,"DeveloperPropList")
		if not DeveloperPropList then
					Log("can not find DeveloperPropList")
					LoadDeveloperPropList_Save()
					return
		end
	end

	贾浅 4-3 11:39:30
	热更方法里如果有local变量，用这种方式。
	在方法LoadDeveloperPropList里的 DeveloperPropList 这个变量是local变量
]==]
function getFunctionVpValue( function_, targert_name_ )
    for i = 1, 128 do
        local k, v = debug.getupvalue(function_, i)
        if  k then
            Log( "getupvalue " .. k .. " / " .. type(v) )
            if  k == targert_name_ then
                Log( "find tupvalue " .. k .. " / " .. type(v) )
                return v
            end
        else
            break;   ---遍历完成
        end
    end
end
-- 在指定函数中set一个upvalue变量值
function setFunctionVpValue( function_, targert_name_ , value)
	for i = 1, 128 do
		local k, v = debug.getupvalue(function_, i)
		if  k then
			if k == targert_name_ then
				Log( "find tupvalue " .. k .. " / " .. type(v) )
				return debug.setupvalue(function_,i, value)
			end
		else
			break;   ---遍历完成
		end
	end
	return nil
end

--获得文件扩展名
function getFileExt( path_ )
	local ret_ = ""
	if  path_  then
		ret_ = path_:match( ".+%.(%w+)$" );
	end
	return ret_;
end


--string.trim
function string_trim(s)
	return string.gsub(s, "^%s*(.-)%s*$", "%1");
end


--获取url最后包含的文件名
function  getHttpUrlLastPart( str_ )
   local ts_  = string.reverse( str_ );
   local k, i = string.find( ts_, '/' );
   local m    = string.len( ts_ ) - i + 2;
   return string.sub(str_, m );
end


function copy_table(ori_tab)
    if (type(ori_tab) ~= "table") then
        return nil
    end
    local new_tab = {}
    for i,v in pairs(ori_tab) do
        local vtyp = type(v)
        if (vtyp == "table") then
            new_tab[i] = copy_table(v)
        elseif (vtyp == "thread") then
            new_tab[i] = v
        elseif (vtyp == "userdata") then
            new_tab[i] = v
        else
            new_tab[i] = v
        end
    end
    return new_tab
end


--table是否不为空
function tableNotEmpty(t)
	if  type(t) == 'table' then
		for k, v in pairs(t) do
			if k then
				return true;
			end
		end
	end
	return false;
end;



-----------------------------------------------------------------------
uu = {};   --utils functions (命名和服务器端代码一致，前面带uu)

--显示英文版本剩余多少时间
uu.formatLeftTime = function( left_ )
	local ret = "time left: ";
	if  left_ then
		local left_num_ = 1;
		if      left_ > 86400 then
			left_num_ = math.floor(left_ / 86400);
			ret = ret .. left_num_ .. " day";
		elseif  left_ > 3600 then
			left_num_ = math.floor(left_ / 3600);
			ret = ret .. left_num_ .. " hour";
		elseif  left_ > 0 then
			left_num_ = math.ceil(left_ / 60);
			ret = ret .. left_num_ .. " min";
		else
			ret = ret .. 0;
		end

		if  left_num_ > 1 then
			ret = ret .. "s";
		end
	else
		ret = ret .. 0;
	end

	return ret;
end



uu.get_time_stamp = function( str_ )
	--{year,month,day,hour,min,sec}
	local s_ret = 0;

	if str_ then
		if type(str_) == 'number' then
			return str_;
		elseif type(str_) == 'string' and #str_ >= 19 then
			--"2016/11/01 00:00:00",

			local ret = {};
			ret.year  = tonumber( string.sub( str_, 1, 4 ) )  or 2016;
			ret.month = tonumber( string.sub( str_, 6, 7 ) )  or 1;
			ret.day   = tonumber( string.sub( str_, 9, 10 ) ) or 1;

			ret.hour = tonumber( string.sub( str_, 12, 13 ) ) or 0;
			ret.min  = tonumber( string.sub( str_, 15, 16 ) ) or 0;
			ret.sec  = tonumber( string.sub( str_, 18, 19 ) ) or 0;

			s_ret = os.time( ret );
		end

	end

	return s_ret;
end


---任何变量转换成可显示的string
---v : 任何类型的变量
uu.to_str = function( v )
	local t_ = type(v)
	if  t_ == 'string' or t_ == 'number' then
		return v .. "(" .. t_ .. ")"
	elseif t_ == 'nil' then
		return 'nil' .. "(" .. t_ .. ")"
	elseif  t_ == 'boolean' then
		if  v then
			return 'true' .. "(" .. t_ .. ")"
		else
			return 'false' .. "(" .. t_ .. ")"
		end
	elseif t_ == 'table' then
		return table.tostring(v) .. "(" .. t_ .. ")"
	else
		return tostring(v) .. "(" .. t_ .. ")"
	end
end


---------------------------------------------------------------------

function WWW_get_cf_info_first()
	--只拉取一次
	if  ns_data.try_get_cf_info_first then
		do return end;
	end

	Log( "call WWW_get_cf_info_first" );

	--拉取config 进行对比
	local reward_list_url_ = g_http_root .. 'miniw/php_cmd?act=get_cf_info&' .. http_getS1();
	--Log( reward_list_url_ );
	local deviceId = ClientMgr:getDeviceID() or ""
	local deviceParam = "&device_id="..deviceId
	reward_list_url_ = reward_list_url_ .. deviceParam -- mark by hfb for ab_test

	ns_http.func.rpc( reward_list_url_, WWW_get_cf_info_first_callback, nil, nil, true );       --加载cf md5
	ns_data.try_get_cf_info_first = true;	
	--WWW_file_minidian_config();
	--WWW_file_version();	
end


function WWW_get_cf_info_first_callback(ret)
	Log( "call WWW_get_cf_info_first_callback" );
	if type(ret) == 'table' then
		ns_data.cf_md5s = ret;
		if ret and ret.old_ui_flag then
			setkv("abtest_old_ui_flag", tonumber(ret.old_ui_flag))
		end

		--reqPatchConf() --c++热更
		WWW_file_shop_config();			--商城配置
		WWW_file_shop_config2();		--商城配置2
		WWW_file_get_black_tools();  		--安全黑名单
	else
		Log( "WWW_get_cf_info_first_callback ret error." );
	end
end



function WWW_get_cf_info()
	Log( "call WWW_get_cf_info" );
	--debugPrintStack();
	if  tableNotEmpty(ns_data.cf_md5s)  then

		threadpool:work(function()
			threadpool:wait(0.3)
			WWW_file_server_filter();           --服务器敏感词
		end);
		 
		if ns_data.get_market_done then
			do return end;
		end
		
		WWW_file_version2();                --热更
		WWW_file_version();                 --version
		WWW_file_start_notice();            --启动公告
		
		threadpool:work(function()
			threadpool:wait(0.3)
			WWW_file_tongji();                  --统计点
			WWW_file_getFQA();                  --fqa
		end); 

		local uin_ = AccountManager:getUin();
		if  uin_ and uin_ >= 1000  then
			ns_data.get_market_done = true;

			--帐号相关
			ActivityMainCtrl:Init()
			WWW_file_get_qq_vip();  			--蓝钻 黄钻 7k7k
			threadpool:work(function()
				threadpool:wait(0.3)
				WWW_file_player_report();  		--玩家举报
			end);  
			WWW_file_shop_config();				--商城配置
			WWW_file_shop_config2();			--商城配置2
			WWW_file_garden();                  --家园果实 			
			ReqMapConfig();                     --服务器列表
			WWW_file_gift_config();				--礼包配置
			WWW_file_minidian_config();
			WWW_file_minidian_lottery_config();--迷你点抽奖配置
			WWW_file_comeback_config();			--回流系统
			WWW_file_battle_pass_config();		--battle_pass配置
			WWW_file_manor_config()				--新家园配置
			
		else
			Log( "ERROR: WWW_get_cf_info can not get uin_=" .. (uin_ or "nil") );
		end

	else
		--只拉取一次
		if  ns_data.try_get_cf_info then
			do return end;
		end

		--拉取config 进行对比
		local uin_ = AccountManager:getUin();
		if  uin_ and uin_ >= 1000  then
			ns_data.try_get_cf_info = true;
			local cf_url_ = g_http_root .. 'miniw/php_cmd?act=get_cf_info&' .. http_getS1();        --加载cf md5
			local deviceId = ClientMgr:getDeviceID() or ""
			local deviceParam = "&device_id="..deviceId
			cf_url_ = cf_url_ .. deviceParam -- mark by hfb for ab_test
			--Log( cf_url_ );
			ns_http.func.rpc( cf_url_, WWW_get_cf_info_callback, nil, nil, true );
		else
			Log( "WWW_get_cf_info can not get uin_=" .. (uin_ or "nil") );
		end
	end
end




function WWW_get_cf_info_callback(ret)
	Log( "call WWW_get_cf_info_callback" );
	if type(ret) == 'table' then
		ns_data.cf_md5s = ret;
		if ret and ret.old_ui_flag then
			setkv("abtest_old_ui_flag", tonumber(ret.old_ui_flag))
		end

		WWW_file_version2();                --热更
		WWW_file_version();                 --version
		WWW_file_start_notice();            --启动公告
		WWW_file_tongji();                  --统计点
		WWW_file_getFQA();                  --fqa

		ActivityMainCtrl:Init()
		WWW_file_get_qq_vip();  			--蓝钻 黄钻 7k7k
		WWW_file_player_report();           --玩家举报
		WWW_file_server_filter();           --服务区敏感词
		WWW_file_garden();                  --家园果实
		WWW_file_shop_config();				--商城配置
		WWW_file_shop_config2();			--商城配置2
		WWW_file_comeback_config()          --回流系统配置
		WWW_file_battle_pass_config()		--battle_pass配置
		WWW_file_manor_config()				--新家园配置
	else
		Log( "WWW_get_cf_info_callback ret error." );
	end
end


function WWW_file_version()
	local file_name_, download_  = getLuaConfigFileInfo( "version" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['version'],   WWW_file_version_callback,  "cdn" );
end

function WWW_file_battle_pass_config()
	local file_name_, download_  = getLuaConfigFileInfo( "battle_pass" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['battle_pass'],   WWW_file_battle_pass_callback,  "cdn" );
end

function WWW_file_version2()
	local file_name_, download_  = getLuaConfigFileInfo( "version2" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['version2'],  WWW_file_version2_callback, "cdn" );
end


function WWW_file_start_notice()
	local file_name_, download_  = getLuaConfigFileInfo( "start_notice" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['start_notice'],  WWW_file_start_notice_callback, "cdn" );
end


function WWW_file_tongji()
	local file_name_, download_  = getLuaConfigFileInfo( "tongji" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['tongji'],  WWW_file_tongji_callback, "cdn" );
end


function WWW_file_player_report()
	local file_name_, download_  = getLuaConfigFileInfo( "player_report" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['player_report'],  WWW_file_player_report_callback, "cdn" );
end


function WWW_file_server_filter()
	local file_name_, download_  = getLuaConfigFileInfo( "server_filter" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['server_filter'],  WWW_file_server_filter_callback, "cdn" );
end


function WWW_file_garden()
	local file_name_, download_  = getLuaConfigFileInfo( "garden" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['garden'],  WWW_file_server_garden_callback, "cdn" );
end

function WWW_file_shop_config()
	local file_name_, download_  = getLuaConfigFileInfo( "shop_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['shop_config'],  WWW_file_server_shop_config_callback, "cdn" );
end

function WWW_file_shop_config2()
	local file_name_, download_  = getLuaConfigFileInfo( "shop_config2" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['shop_config2'],  WWW_file_server_shop_config2_callback, "cdn" );
end

function WWW_file_gift_config()
	local file_name_, download_  = getLuaConfigFileInfo( "gift_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['gift_config'],  WWW_file_server_gift_config_callback, "cdn" );
end

function WWW_file_treasure_chest_config()
	local file_name_, download_  = getLuaConfigFileInfo( "treasure_chest_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['treasure_chest_config'],  WWW_file_server_treasure_chest_config_callback, "cdn" );
end
function WWW_file_minidian_config()
	local file_name_, download_  = getLuaConfigFileInfo( "minidian_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['minidian_config'],  WWW_file_server_ns_minidian_config_callback, "cdn" );
end

--迷你点抽奖配置
function WWW_file_minidian_lottery_config()
	local cfgName = "minidian_lottery"
	local file_name_, download_  = getLuaConfigFileInfo( cfgName );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s[cfgName],   WWW_file_minidian_lottery_config_callback,  "cdn" );
end

function WWW_file_manor_config()
	local file_name_, download_  = getLuaConfigFileInfo( "manor_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['manor_config'],   WWW_file_manor_config_callback,  "cdn" );
end

-- 回流系统配置
function WWW_file_comeback_config()
	-- 根据配置的渠道号和版本号决定是否显示回流系统内容，默认为不显示
	if check_apiid_ver_conditions( ns_version.back_conf, false) then
		local file_name_, download_  = getLuaConfigFileInfo( "back_config" );
		ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['back_config'],  WWW_file_server_ns_back_config_callback, "cdn" );
	end
end

-- 查询回归系统状态 
function WWW_file_comeback_status()
	-- 增加参数
	local platform = ClientMgr:getPlatform()
	local ver = ClientMgr:clientVersionStr()
	local apiid = ClientMgr:getApiId()
	local country = get_game_country() or "nil"
	local s1 = http_getS1()
	local param = string.format("%s&p=%s&a=%s&v=%s&c=%s", s1, platform, apiid, ver, country)

	local cf_url_ = g_http_root .. 'miniw/mission?act=back_status&' .. param;
	Log( cf_url_ );
	ns_http.func.rpc( cf_url_, WWW_get_back_status_callback, nil, nil, true );
end

--版本管理
ns_version = {};
action_conf = {};
function WWW_file_version_callback(ret)
	-- local print = Android:Localize();
	-- print("WWW_file_version_callback(): type(ret) = ", type(ret));
	-- Log( "call WWW_file_version_callback" );   --拉取version hf列表
	if  type(ret) == 'table' then
		-- for k, v in pairs(ret) do 
		-- 	print("WWW_file_version_callback(): ret[" .. k .. "] = ", v);
		-- end
		ns_version = ret or {};

		if  ret.install then
			ret.install();
			Log( "version checked ok." );
		else
			Log( "version checked no." );
		end
           
		--是否热更新(最先执行)
		if  ns_version.patch then
			ns_hotfix.check_patch()
		end

		if  ns_version.gzip then
			gFunc_setGzipFlag( ns_version.gzip );   --gzip开关
		end

		if  ns_version.shequ then
			-- CheckBottomCommunityShow();  --社区按钮
			CheckMiniLobbyCommunityShow(); --mark by hfb for new minilobby
		end

		--if MiniLobbyFrameBottomSubscribeUpShow then
			-- MiniLobbyFrameBottomSubscribeUpShow();--订阅按钮
			CheckMiniLobbySubscribeUpShow(); --mark by hfb for new minilobby
		--end
		if  ns_version.webp == 1 then  --是否开启webp
			if  gFunc_openWebp then
				gFunc_openWebp(1);
				Log( "webp=1" );
			else
				ns_version.webp = 0;   --无法开启
				Log( "webp=0" );
			end
		else
			Log( "webp=2" );
		end

		if  ns_version.login_btn then
			Log("have login_btn");
			if  func_show_login_btn then
				func_show_login_btn( ns_version.login_btn )
			end
		else
			Log("don`t have login_btn");
		end

		--切换语言按钮
		if  ns_version.btn and ns_version.btn.langbtn and ns_version.btn.langbtn == 1 then
			Log("have lang_btn");
			func_show_lang_btn(true);
		else
			Log("don`t have lang_btn");
			func_show_lang_btn(false);
		end

		--更新按钮
		LoginScreenFrame_ShowUpdateBtn();
		--刷新布局
		-- getglobal("LoginScreenFrameLangBox"):UpdateLayout();

		--是否计算最近节点
		WWW_get_cdn_node_info();

		--最大可上报分享次数
		if  ns_version.share_ma_task_max then
			ns_ma.share_ma_task_max = ns_version.share_ma_task_max
		end

		-- GIF开关
		if type(ns_version.gif_enable) == 'boolean' then
			if gFunc_setGifEnable then
				gFunc_setGifEnable(ns_version.gif_enable)
			end
		end

		-- 进游戏loading背景图服务器数据解析
		getLoadingList()

		action_conf = ns_version.action_conf

		if ns_version.minilobby_activity_config then
			ns_version.minilobby_activity_config = ns_version.minilobby_activity_config
		end
	else
		Log( "WWW_file_version_callback ret error." );
	end
end


--热更代码
function WWW_file_version2_callback(ret)
	Log( "call WWW_file_version2_callback" );   --拉取version2热更列表
	if  type(ret) == 'table' then
		ns_hotfix.check_version2(ret);
	else
		Log( "WWW_file_version2_callback ret error." );
	end
end

--热更商场配置
ns_shop_config = {}
ns_shop_config2 = {}
ns_gift_config = {}
ns_treasure_chest_config = {}
ns_minidian_config = {}
ns_battle_pass_conf = {}
function WWW_file_server_shop_config_callback(ret)
	Log( "call WWW_file_server_shop_config_callback" );
	ns_shop_config = ret
end
function WWW_file_server_shop_config2_callback(ret)
	Log( "call WWW_file_server_shop_config2_callback" );
	ns_shop_config2 = ret or ns_shop_config
end
function WWW_file_server_gift_config_callback(ret)
	Log( "call WWW_file_server_gift_config_callback" );
	ns_gift_config = ret
	--初始礼包配置
	GetInst("ShopConfig"):InitGiftConfig()
end
function WWW_file_server_treasure_chest_config_callback(ret)
	ns_treasure_chest_config = ret
	--初始化抽奖配置
	GetInst("ShopConfig"):InitPrizeDraw()
	--初始化碎片兑换配置
	GetInst("ShopConfig"):InitFragment()
end
function WWW_file_server_ns_minidian_config_callback(ret)
	ns_minidian_config = ret
	--初始化碎片兑换配置
	GetInst("ShopConfig"):InitAdvertSwitchConfig()
	local shopAdvertCtrl = GetInst("UIManager"):GetCtrl("ShopAdvert")
	if shopAdvertCtrl then
		shopAdvertCtrl:FilterAndSortPart()
	end
end

--迷你点抽奖配置回调
function WWW_file_minidian_lottery_config_callback(ret)
	ns_minidian_lottery_config = ret
	--初始化迷你点抽奖配置
	GetInst("ShopConfig"):InitMiniDianLotteryConfig()
	--刷新显示
	-- local shopAdvertCtrl = GetInst("UIManager"):GetCtrl("ShopAdvert")
	-- if shopAdvertCtrl then
	-- 	shopAdvertCtrl:FilterAndSortPart()
	-- end
end

function WWW_file_battle_pass_callback(ret)
	ns_battle_pass_conf = ret
end

--最近的地图节点info
function WWW_get_cdn_node_info()
	Log("call WWW_get_cdn_node_info")
	if  ns_version.cdn_node_near_url then
		local url_ = ns_version.cdn_node_near_url .. "/miniw/upload/?act=info_node"
		url_ = UrlAddAuth(url_);
		local function cb_(ret_)
			if  ret_ and ret_.ret==0 and ret_.n then				
				ns_data.node_info = ret_
			end
		end
		ns_http.func.rpc( url_, cb_, nil, nil, true  );
	end
end

-- 拉取回流系统数据回调
comeback_config = {}
function WWW_file_server_ns_back_config_callback(ret)
	if not ret or not ret[1] then return end

	comeback_config = ret[1]
	if comeback_config then
		WWW_file_comeback_status()          --回流系统状态
	end
end

-- 获取回流系统状态
function WWW_get_back_status_callback(ret)
	if ret and ret.ret == 0 then
		GetInst("ComeBackSysConfig"):InitComeBackStatus(ret.msg.status or 0)
		GetInst("ComeBackSysConfig"):InitComeBackLeaveDays(ret.msg.interval or 0)
		-- getglobal("MiniLobbyFrameTopActivityRoomBox"):Show()
		ShowMiniLobbyRoomBoxBtn() --mark by hfb for new minilobby
	end
end

-- loading图
ns_loading_list = {}
ns_loading_state = {}
function getLoadingList()    -- 解析服务器下发的loading列表
	
	ns_loading_list = ns_version.loading_room_list or {}

	--Md5码大小写转换
	for i = 1, #ns_loading_list do
		--增加一个容错
		ns_loading_list[i].md5 = string.lower(ns_loading_list[i].md5 or "");
	end

	-- 存储目录
	local loadingDir = "data/http/loading/"	
	if not gFunc_isStdioDirExist(loadingDir) then
		gFunc_makeStdioDir(loadingDir)
	end

	-- 删除未下载完成的图片
	ns_loading_state = getkv("ns_loading_state") or {}
	for k,v in pairs(ns_loading_state) do
		if gFunc_isStdioFileExist(v.path) then
			gFunc_deleteStdioFile(v.path)
			ns_loading_state[k] = nil
		end
	end
	
	-- 判断是否有缓存图片
	local loadingCache = getkv("loadingCache") or {}
	if loadingCache and #loadingCache > 0 then
		local isExist, i = -1, 1
		while(true) do
			isExist = -1
			for j = 1, #ns_loading_list do
				if loadingCache[i].md5 == ns_loading_list[j].md5 then
					isExist = i
					break
				end
			end
			-- 删除不在服务器下发列表中的图片，删除记录
			if isExist < 0 then
				if gFunc_isStdioFileExist(loadingCache[i].path) then
					gFunc_deleteStdioFile(loadingCache[i].path)
				end
				table.remove(loadingCache, i)
			-- 图片不存在,删除记录
			elseif not gFunc_isStdioFileExist(loadingCache[i].path) then
				table.remove(loadingCache, i)
			else
				i = i + 1
			end
			if i > #loadingCache then break end
		end
	end

	setkv("loadingCache", loadingCache)
end

ns_start_notice = {};   --公告
ns_notice_by_time = {
	--[[ {
		id = 2019071501,
		start_time = "2019-07-15 15:50:00",
		show_count = 2,
		interval   = 4,
		single_show_count = 3,
		apiids = "0,1,2,999",
		langs  = "0,1,2,3,4,5",
		version_main = "0.29.0",
		txt = "吃鸡竞技场还有两个小时就要全服维护了 2",
		hasDisplay = false,
	},
	{
		id = 2019071502,
		start_time = "2019-07-15 15:53:00",
		show_count = 2,
		interval   = 4,
		single_show_count = 3,
		apiids = "0,1,2,999",
		langs  = "0,1,2,3,4,5",
		version_main = "0.29.0",
		txt = "吃鸡竞技场还有两个小时就要全服维护了 3",
		hasDisplay = false,
	},
	-]]
}; --游戏内公告

function WWW_file_start_notice_callback(ret)
	Log( "call WWW_file_start_notice_callback" );
	if  not ret then
		return
	end

	if  type(ret) == 'table' then
		--解析公告内容
		if  ret and ret.notice_select then
			
			if  not ns_start_notice.txt then

				local select_id_
				local showcount_
				local interval_

				for i=1, #ret.notice_select do
					if  check_apiid_ver_conditions( ret.notice_select[i] ) then

						--匹配公告成功
						select_id_ = ret.notice_select[i].id
						showcount_ = ret.notice_select[i].showcount or 1       --默认1次
						interval_  = ret.notice_select[i].interval  or 86400   --默认一天

						break;
					end
				end

				if  select_id_ then
					for i=1, #ret do
						if  select_id_ == ret[i].id then
							resetLangText( ret[i], "txt" );    --多语言转换
							resetLangText( ret[i], "brief" );  --多语言转换

							ns_start_notice.txt   = ret[i].txt
							ns_start_notice.brief = ret[i].brief

							--一般不使用
							ns_start_notice.type       = ret[i].type         -- type=1 显示更新版本
							ns_start_notice.NoticeCode = ret[i].NoticeCode   -- "0.30.0"

							Log( "get start_notice ok, id    = " .. select_id_ )
							Log( "get start_notice ok, txt   = " .. (ns_start_notice.txt   or "") )
							Log( "get start_notice ok, brief = " .. (ns_start_notice.brief or "") )

							--是否弹窗
							if  showcount_ and interval_ then
								local player_id_        = ClientMgr:getGameDataPath( "GameData.Notice", "code" )
								local player_showcount_ = 0
								local player_last_show_ = 0

								if  player_id_ == select_id_ then
									--相同公告
									player_showcount_ = ClientMgr:getGameDataPath( "GameData.Notice", "showcount" )
									player_last_show_ = ClientMgr:getGameDataPath( "GameData.Notice", "last_time" )
								else
									--新公告
									ClientMgr:setGameDataPath( "GameData.Notice", "code", select_id_ )
								end

								if  getServerNow() - player_last_show_ > interval_ then
									player_showcount_ = 0
									ClientMgr:setGameDataPath( "GameData.Notice", "last_time", getServerNow() )
								end

								if  player_showcount_ < showcount_ then
									player_showcount_ = player_showcount_ + 1
									ClientMgr:setGameDataPath( "GameData.Notice", "showcount", player_showcount_ )
									-- 如果提示更新的弹窗已弹出，则无需弹公告窗
									local popup = container:load_from_file("update_btn_popup_already") or false
									if popup == true then
										LoginScreenFrameNoticeBtn_OnClick()
									else
										LoginScreenFrame_PopupUpdateFrame()
									end
								end

							end

							break;
						end
					end
					
				else
					Log( "can not get start_notice from config file" )
				end
			end
		end
		if  ret and ret.notice_by_time then --解析游戏内公告内容
			if hasAlreadyLoadedAllInGameAnnounceContents(ret.notice_by_time) == 0 then
				ns_notice_by_time = {}
				for i=1, #ret.notice_by_time do
					if i > 10 then
						break
					end
					if  check_apiid_ver_conditions(ret.notice_by_time[i]) then
						local receive_data_item = {}
						receive_data_item.id = ret.notice_by_time[i].id
						local start_time_ = uu.get_time_stamp(ret.notice_by_time[i].start_show_time);
						local end_time_   = uu.get_time_stamp(ret.notice_by_time[i].end_show_time);
						receive_data_item.start_time = start_time_
						receive_data_item.end_time   = end_time_
						receive_data_item.show_count = ret.notice_by_time[i].show_count
						receive_data_item.interval = ret.notice_by_time[i].interval
						receive_data_item.single_show_count = ret.notice_by_time[i].single_show_count
						receive_data_item.apiids = ret.notice_by_time[i].apiids
						receive_data_item.version_min = ret.notice_by_time[i].version_min
						--[[
						print("----ret.notice_by_time[i].start_show_time----" .. ret.notice_by_time[i].start_show_time)
						print("----ret.notice_by_time[i].start_show_time----" .. ret.notice_by_time[i].end_show_time)
						print("----start_time_----" .. start_time_)
						print("----end_time_----" .. end_time_)
						print("----ret.notice_by_time[i].show_count----" .. ret.notice_by_time[i].show_count)
						print("----ret.notice_by_time[i].interval----" .. ret.notice_by_time[i].interval)
						print("----ret.notice_by_time[i].single_show_count----" .. ret.notice_by_time[i].single_show_count)
						]]
						ns_notice_by_time[#ns_notice_by_time+1] = receive_data_item
					end
				end
				if #ns_notice_by_time ~= 0 then
					for idx =1,#ns_notice_by_time do
						local select_id = ns_notice_by_time[idx].id
						for r_idx = 1,#ret do
							if select_id == ret[r_idx].id then
								resetLangText(ret[r_idx],"txt")
								resetLangText(ret[r_idx],"brief")
								ns_notice_by_time[idx].txt = ret[r_idx].txt
								ns_notice_by_time[idx].brief = ret[r_idx].brief
								ns_notice_by_time[idx].hasDisplay = false
								--[[
								print("-----------ns_notice_by_time[idx].id: " .. ns_notice_by_time[idx].id)
								print("-----------ns_notice_by_time[idx].start_time: " .. ns_notice_by_time[idx].start_time)
								print("-----------ns_notice_by_time[idx].show_count: " .. ns_notice_by_time[idx].show_count)
								print("-----------ns_notice_by_time[idx].interval: " .. ns_notice_by_time[idx].interval)
								print("-----------ns_notice_by_time[idx].single_show_count: " .. ns_notice_by_time[idx].single_show_count)
								print("-----------ns_notice_by_time[idx].txt: " .. ns_notice_by_time[idx].txt)
								]]
								--print("-----------ns_notice_by_time[idx].brief: " .. ns_notice_by_time[idx].brief)
								--print("-----------ns_notice_by_time[idx].type: " .. ns_notice_by_time[idx].type)
								--print("-----------ns_notice_by_time[idx].NoticeCode: " .. ns_notice_by_time[idx].NoticeCode)
							end
						end
					end
					sortInGameAnnounceByStartTime()
				end
			end
		end
	end
end

function hasAlreadyLoadedAllInGameAnnounceContents(remote_notice_by_time)
	local isAllSame = 0
	if #ns_notice_by_time == 0 or #ns_notice_by_time ~= #remote_notice_by_time then
		return isAllSame
	end
	for idx = 1,#remote_notice_by_time do
		local r_item = remote_notice_by_time[idx]
		local l_item = ns_notice_by_time[idx]
		if r_item.id ~= l_item.id or
		   r_item.start_show_time ~= l_item.start_time or
		   r_item.end_show_time   ~= l_item.end_time or
		   r_item.show_count ~= l_item.show_count or
		   r_item.interval   ~= l_item.interval or
		   r_item.single_show_count ~= l_item.single_show_count or
		   r_item.apiids ~= l_item.apiids or
		   r_item.langs  ~= l_item.langs or
		   r_item.version_min ~= l_item.version_min then
				return isAllSame
		end
	end
	return 1
end

function sortInGameAnnounceByStartTime()
	table.sort(ns_notice_by_time,function(tb1,tb2)
		return tb1.start_time < tb2.start_time
	end)
end

function getLastAnnounceStartTime()
	local last_notice_time = 0
	if #ns_notice_by_time ~= 0 then
		last_notice_time = ns_notice_by_time[1].end_time
		for idx = 2,#ns_notice_by_time do
			local item_data = ns_notice_by_time[idx]
			if item_data.end_time > last_notice_time then
				last_notice_time = item_data.end_time
			end
		end
	end
	return last_notice_time
end

ns_tongji = {};   --统计点
function WWW_file_tongji_callback(ret)
	Log( "call WWW_file_tongji_callback" );

	if  type(ret) == 'table' then
		--计算map映射
		if  ret.action_id then
			ns_tongji.action_id = {};
			for k, v in pairs(ret.action_id) do
				ns_tongji.action_id [ v ] = 1;
				Log("add ignore tongji " .. v )
			end
		end

		if  ret.list_701 then
			ns_tongji.list_701 = {};
			for k, v in pairs(ret.list_701) do
				ns_tongji.list_701 [ v ] = 1;
				Log("add ignore tongji " .. v )
			end
		end
	end
end


--玩家举报配置
ns_player_report = {}
function WWW_file_player_report_callback( ret )
	Log( "call WWW_file_player_report_callback" );
	if  type(ret) == 'table' then

		--多语言解析title和txt
		if  ret and ret.content then
			for i=1, #ret.content do
				if  type(ret.content[i])=='table' then
					resetLangText( ret.content[i], "title" )
				end

				for j=1, #ret.content[i] do
					if  type(ret.content[i][j])=='table' then
						resetLangText( ret.content[i][j], "text" )
					end
				end
			end
		end

		ns_player_report = ret
	end
end



--服务器敏感词配置
ns_server_filter = {}
function WWW_file_server_filter_callback(ret)
	Log( "call WWW_file_server_filter_callback" );
	ns_server_filter = ret
	FilterMgr.Init()
end


--果实配置
ns_garden = {}
function WWW_file_server_garden_callback(ret)
	Log( "call WWW_file_server_garden_callback" );
	print(ret);
	ns_garden = ret;

	--测试TODO:太长了,print显示不全
	if false and ClientMgr:getApiId() == 999 then
		local txt = table_tostring(ret);
		local file = io.open("C:/Users/admin/Desktop/garden.txt", "w+");
		if file then
			file:write(txt);
		end
	end
	
	--家园新金果实初始化
	GoldenFruitDetailInterface:Init();
end

--新家园配置
manor_config = {}
function WWW_file_manor_config_callback(ret)
	if type(ret) == "table" then
		manor_config = ret
	end
end



--本渠道是否需要进行密码提醒(用户没有设置密码)
function if_alert_no_pass()
	if  AccountManager:isBindAccount() then
		--已经设置了密码
		return false;
	end
	return check_apiid_ver_conditions( ns_version.alert_no_pass )
end


--是否打开二维码分享按钮
function if_ewm_share()
	return check_apiid_ver_conditions( ns_version.ewm_share )
end

-- 是否打开第三方实名认证
function if_kid_protect()
	return check_apiid_ver_conditions( ns_version.kid_protect )
end

--是否显示手机好友
function if_show_cellphone()
	return check_apiid_ver_conditions( ns_version.friend_cellphone, true)
end


--充值界面是否提醒玩家绑定邮箱
function if_check_bind_email_recharge()
	return check_apiid_ver_conditions( ns_version.check_bind_email_recharge, true)
end


--是否进行路由跟踪
function if_test_route_info()
	return check_apiid_ver_conditions( ns_version.test_route_info )
end


--是否打开facebook点赞
function if_open_facebook_prize()
	if  ns_version.facebook_prize and ns_version.facebook_prize.url then
		return check_apiid_ver_conditions( ns_version.facebook_prize  )
	end
	return false
end


--是否显示鉴赏家地图
function if_show_experter_push_map()
	return check_apiid_ver_conditions( ns_version.experter_push_map )
end

--是否打开google翻译
function if_open_google_translate()
	return check_apiid_ver_conditions( ns_version.google_translate )
end

--是否打开live_omlet翻译
function if_open_live_omlet()
	return check_apiid_ver_conditions( ns_version.live_omlet )
end

function if_enable_deep_link()
	return check_apiid_ver_conditions( ns_version.deep_link )
end

--是否打开google翻译（好友聊天）
function if_open_google_translate_friend_chat()
	ns_version.google_translate2 = ns_version.google_translate2 or {}
	return check_apiid_ver_conditions(ns_version.google_translate2.friend_chat)
end

--是否打开google翻译（迷你工坊）
function if_open_google_translate_worker_shop()
	ns_version.google_translate2 = ns_version.google_translate2 or {}
	return check_apiid_ver_conditions(ns_version.google_translate2.worker_shop)
end

--是否打开google翻译（地图内信纸）
function if_open_google_translate_map_letter()
	ns_version.google_translate2 = ns_version.google_translate2 or {}
	return check_apiid_ver_conditions(ns_version.google_translate2.map_letter)
end

--是否打开google翻译（普通房间和服务器房间聊天）
function if_open_google_translate_room(num)
	ns_version.google_translate2 = ns_version.google_translate2 or {}
	if  num>2000 then
		return check_apiid_ver_conditions(ns_version.google_translate2.room)
	else
		return check_apiid_ver_conditions(ns_version.google_translate2.room_server)
	end
end

--是否打开谷歌翻译（作者翻译）
function if_open_google_translate_author_self( ... )
	ns_version.google_translate2 = ns_version.google_translate2 or {}
	return check_apiid_ver_conditions(ns_version.google_translate2.author_self)
end


--是否打开AR lobby开关
function if_open_AR_lobby()
	return check_apiid_ver_conditions(ns_version.ARControl_lobby)
end

--是否打开AR AR store开关
function if_open_AR_store()
	--[[0.30版本用过此入口 后改成下面新的 兼容旧版本用]]
	--return check_apiid_ver_conditions(ns_version.ARControl_store)
	if ClientMgr:isPC() then
		return check_apiid_ver_conditions(ns_version.ARControl_store_pc)
	else
		return check_apiid_ver_conditions(ns_version.ARControl_store_mb)
	end
end

--星工场
function if_open_ar_factory()
	return check_apiid_ver_conditions(ns_version.ar_factory_btn)
end

--星装扮
function if_open_ar_drawing()
	return check_apiid_ver_conditions(ns_version.ar_drawing_btn)	
end	

--星舞动
function if_open_ar_motion()
	return check_apiid_ver_conditions(ns_version.ar_motion_btn)	
end

--星舞动坑位
function if_open_ar_motion_seat()
	return check_apiid_ver_conditions(ns_version.ar_motion_seat)	
end

--是否打开ar实时背景
function if_open_AR_allow_bg()
	return check_apiid_ver_conditions(ns_version.ARControl_switch_bg)
end

--ar 屏蔽移动端 机型 列表
function get_AR_mobile_type_table()
	return ns_version.ARControl_close_mobile_type;
end 

--ar 坑位列表显示开关
function if_open_AR_seat()
	if ClientMgr:isPC() then
		return check_apiid_ver_conditions(ns_version.AR_place_pc)
	else
		return check_apiid_ver_conditions(ns_version.AR_place_mb)
	end
end

--是否能对全部玩家公开展示ar图纸
function if_open_show_AR_tex()
	return check_apiid_ver_conditions( ns_version.AR_show_pic )
end

--是否打开avatar默认界面
function if_open_avatar1000()
	return check_apiid_ver_conditions( ns_version.avatar1000 )
end

--是否显示201903公益活动开关
function if_open_sociallyuseful201903_btn()
	if get_game_lang() == 15 and ns_ma.ext_gift and ns_ma.ext_gift.gongyi201903btn and ns_ma.ext_gift.gongyi201903btn.open then
	--if ns_ma.ext_gift and ns_ma.ext_gift.gongyi201903btn and ns_ma.ext_gift.gongyi201903btn.open then
		return true;
	else
		return false;
	end
end

--是否显示201903公益活动查看祝福btn
function if_open_sy201903SeeBlessing_btn()
	if ns_ma.ext_gift and ns_ma.ext_gift.gongyi201903btn and ns_ma.ext_gift.gongyi201903btn.btn1 then
		return check_apiid_ver_conditions(ns_ma.ext_gift.gongyi201903btn.btn1);
	else
		return false;
	end
end

--是否显示201903公益活动查看活动详情btn
function if_open_sy201903SeeActivity_btn()
	if ns_ma.ext_gift and ns_ma.ext_gift.gongyi201903btn and ns_ma.ext_gift.gongyi201903btn.btn2 then
		return check_apiid_ver_conditions(ns_ma.ext_gift.gongyi201903btn.btn2);
	else
		return false;
	end
end


--是否打开存档内的埋点
function if_open_statistic_by_world( id )
	Log( "call if_open_statistic_by_world, id1=" .. (id or 'nil') )

	--判断此id是否应该被上报
	if  id then
		if  ns_tongji.action_id and ns_tongji.action_id[ id ] then
			Log( "ignore if_open_statistic_by_world by config, id=" .. id )
			return false
		end
	end

	return check_apiid_ver_conditions( ns_version.statisticByWorld );
end

--是否显示fps
function if_open_show_fps()
	return check_apiid_ver_conditions( ns_version.show_fps );
end


--是否显示QQ大厅按钮图标
--跳转的URL ns_version.qq_hall_btn.url
function if_show_qq_hall_btn()
	Log("call if_show_qq_hall_btn")
	if  ns_version.qq_hall_btn and ns_version.qq_hall_btn.url then
		return check_apiid_ver_conditions( ns_version.qq_hall_btn )
	end
	return false
end

--工坊搜索功能开关
function if_open_word_search()
	return check_apiid_ver_conditions( ns_version.open_word_search )
end

--是否打开开发者内购 
function if_open_creator_buy_inside()
	return check_apiid_ver_conditions( ns_version.creator_buy_inside )
end

--是否打开开发者内购  根据迷你号
function if_open_creator_buy_config()
	return check_apiid_ver_conditions( ns_version.creator_buy_config )
end

--是否打开 开发者认证提醒-引导盒子下载-深度链接
function if_open_creator_creator_remind()
	return check_apiid_ver_conditions( ns_version.creator_remind );
end

function if_open_chat3rdCheck()
	return check_apiid_ver_conditions( ns_version.chat3rdCheck, true);
end
--地图外插件库入口
function if_map_plugin_entrance()
	return check_apiid_ver_conditions( ns_version.map_plugin_entrance, false);
end

--通行证开启等级
function if_open_creator_password(userlevel)
	if not userlevel then return false end

	if ns_version.creator_buy_config and ns_version.creator_buy_config.passcard_level then
		return userlevel >= ns_version.creator_buy_config.passcard_level
	end

	return (userlevel >= 3)
end

--是否启用新的使用模版地图接口
function UseNewGenTempMap()
	return true
end

--获取资源工坊首页官方展示数量
function show_resourcefirstpage_officialNum()
	if ns_version.res_shop_firstpage and ns_version.res_shop_firstpage.officialnum then
		local  officialnum = ns_version.res_shop_firstpage.officialnum or 2
		return officialnum
	end
	return 2
end

--通行证信息没拉到，默认弹出时间
function password_pop_time()
	if ns_version.creator_buy_config and ns_version.creator_buy_config.weak_net_wait_time then
		return ns_version.creator_buy_config.weak_net_wait_time
	end

	return 15
end

--是否打开群聊
function if_open_group_chat()
	return check_apiid_ver_conditions( ns_version.gchat);
end

--是否打开 玩法转编辑模式场景还原
function if_open_scene_fallback()
	if gIsSingleGame then return true end
	return check_apiid_ver_conditions( ns_version.scene_fallback );
end

--是否打开打赏
function if_open_reward()
	return check_apiid_ver_conditions(ns_version.open_tips)
end

--是否打开云服房间上传截图功能
function if_open_rent_server_room_report_thumb()
	if ns_version.rent then
		return ns_version.rent.report_thumb == 1 
	end
	
	return false
end

--是否打开租赁服功能
function if_open_rent_server()
	if  ns_version.rent then
		return check_apiid_ver_conditions(ns_version.rent.open)
	end
	return false
end

--是否可以购买赁服
function if_can_buy_rent_server()
	if  ns_version.rent then
		return check_apiid_ver_conditions(ns_version.rent.buy)
	end
	return false
end

--是否可以在联机大厅搜索租赁服
function if_can_search_rent_server()
	if  ns_version.rent then
		return check_apiid_ver_conditions(ns_version.rent.search)
	end
	return false
end

--是否打开改名功能
function if_open_alter_name()
	return check_apiid_ver_conditions(ns_version.change_name)
end

--是否打开地图上传实名认证功能
function if_open_mapupload_autonymcheck()
	return check_apiid_ver_conditions(ns_version.upload_map_auth_notice);
end

--是否打开资源上传实名认证功能
function if_open_cmupload_autonymcheck()
	return check_apiid_ver_conditions(ns_version.upload_cm_auth_notice);
end

--是否打开下载商品次数限制
function if_open_cmdownload_autonymcheck()
	return check_apiid_ver_conditions(ns_version.download_cm_goods_count);
end

--是否显示周边商城
function if_show_onlineshop()
	return check_apiid_ver_conditions(ns_version.outer_shop)
end

--是否显示账号登陆验证开关
function if_show_acc_logincheck_switch()
	return check_apiid_ver_conditions(ns_version.show_acc_login_btn);
end

--是否打开QQ大厅PC端在线验证敏感词开关
function if_open_OnlineFilterCheckSwitch()
	return check_apiid_ver_conditions(ns_version.OnlineFilterCheckSwitch);
end
--是否显示代付功能按钮
function if_show_friend_pay()
	return check_apiid_ver_conditions(ns_shop_config2.friend_pay) and (not IsBattlePassPay or (IsBattlePassPay <= 0))
end


---工坊二级页面开关
---type_ = select[精选推荐] expect[鉴赏家推荐] creator[为你推荐]
function if_open_gf_second_page( type_ )
	if  ns_data.server_map_homepage and ns_data.server_map_homepage.show_second_page then
		if  ns_data.server_map_homepage.show_second_page[ type_ ] then
			return check_apiid_ver_conditions( ns_data.server_map_homepage.show_second_page[ type_ ] )
		end
	end
	return false
end

--迷你学工坊模版是否打开
function if_open_miniwork_template()
	return check_apiid_ver_conditions(ns_version.template_page, false)
end

--是否关闭 验证功能
function if_close_safety_funcheck()
	if IsOverseasVer() or isAbroadEvn() then 
		return true
	end

	return check_apiid_ver_conditions(ns_version.close_safety_funcheck, false)
end

--赠送功能开关
function if_open_friendgift()
	if ns_shop_config2 then
		return check_apiid_ver_conditions(ns_shop_config2.open_friendgift)
	else
		return false
	end
end

--是否打开存档开关
function if_not_open_ArchiveWorldDesc_check()
	return check_apiid_ver_conditions(ns_version.not_open_wdesc_check)
end

function if_close_red_point_tips(func)
 	local funcEnum = {
		[1] = "reset_password",	--重置密码红点
	}

	if ns_version and ns_version.close_red_point_tips and ns_version.close_red_point_tips[funcEnum[func]] then
		return check_apiid_ver_conditions(ns_version.close_red_point_tips[funcEnum[func]])
	end
end

--获取新推送聊天 pushchannel
function get_push_chat_push_channel()
	--pushchat = { pushchannel=0, pushlb = "http://127.0.0.1:8080" , uins="", apiids = "", allopen=0 },
	--客户端直接ns_version.pushchat 就拿到了

	-- 开关推送通道值定义    pushchannel
	-- 0：走以前的接口, 不变，消息发往账户服
	-- 1：走新推送通道，消息发往新的推送服务
	-- 2: 两个通道都推送

	local condition_configs = ns_version.pushchat
	if not condition_configs then
		return nil --没有配置的时候 就直接return nil 海外服是不配置的（2020/12/25） 需要特殊处理 
	end

	--先判断是否全开放 全开放的话 就直接返回 不然 就接着走下面的判断 apiids 和 uins（对1000求模后再判断）
	if condition_configs.allopen == 1 then
		return condition_configs.pushchannel or 1
	end

	if not condition_configs.apiids then
		return 0
	end

	if condition_configs.apiids ~= "*" then
		local finder_ = ',' .. ClientMgr:getApiId() .. ','
		local ret     = string.find( ',' .. condition_configs.apiids .. ',', finder_ ) 
		if not ret then
			return 0
		end
	end

	if not condition_configs.uins then
		return 0
	elseif condition_configs.uins == "*" then 
		return condition_configs.pushchannel or 0
	end

	local uin = AccountManager:getUin()
	local tmpUin = uin % 1000 --配置的uin 对1000求模 然后 匹配
	local pos_  = string.find( ',' .. condition_configs.uins .. ',', ',' .. tmpUin .. ',' )
	if not pos_ then
		return 0
	end

	return condition_configs.pushchannel or 0
end


--大厅活动功能开关
function Show_MiniLobby_ActivityBtn()
	--[[ ns_version.minilobby_activity_config =
	{
		{apiids='1,111,11',},
		{apiids='2,222,22',version_min = '0.45.0'},
		{apiids='999,333,33',version_max = '0.49.0'},
	} ]]
	if ns_version.minilobby_activity_config then
		if type(ns_version.minilobby_activity_config) == 'table' then
			local count = #ns_version.minilobby_activity_config
			for i = 1, count do
				--从第一组数据开始查找
				local appids_version = ns_version.minilobby_activity_config[i]
				local finder_ = ',' .. ClientMgr:getApiId() .. ','
				local ret = string.find( ',' .. appids_version.apiids .. ',', finder_ )
				--判断该渠道是否存在
				if ret then 
					--判断该版本是否存在
					if appids_version.version_min then --指该福利按钮在最低版本号以上的版本均屏蔽
						if ClientMgr:clientVersion() >  ClientMgr:clientVersionFromStr(appids_version.version_min) then
							return false
						end
					elseif appids_version.version_max then --指该福利按钮在最高版本号以下的版本均屏蔽
						if ClientMgr:clientVersion() <  ClientMgr:clientVersionFromStr(appids_version.version_max) then
							return false
						end
					else --指福利按钮不在此渠道进行展示
						return false  
					end
				end
			end
		end
	end

	return true --默认显示
end
---------------------------------------------------------------------------------------------------------------------------------

--获取完全自定义模型上传下载超时时间
function get_FCM_download_timeout()
	return ns_version.model_download_timeout  or 10;
end


---获得自己的开发者等级
function getCreateLevel()
	return ns_data.my_creator_level
end


--通用开关判断 是否显示一个开关
	--alert_no_pass = {
		--apiids      = '1,,2,3',
		--apiids_no   = 'dddd',
		--version_max = '0.20.8'
		--version_min = '0.20.8'
	--},
	--default_: 默认值
function check_apiid_ver_conditions( condition_configs, default_ )

	if  condition_configs then
		--超级白名单
		if  condition_configs.super_uin_list then
			local uin = AccountManager:getUin();
			local pos_  = string.find( ',' .. condition_configs.super_uin_list .. ',', ',' .. uin .. ',' )
			if  pos_ then
				Log("in slist");
				return true   --忽略所有条件，一定成功
			end
		end	


		--白名单
		if  condition_configs.uin_list then
			local uin = AccountManager:getUin();
			local pos_  = string.find( ',' .. condition_configs.uin_list .. ',', ',' .. uin .. ',' )
			if  pos_ then
				--ok
			else
				Log("not in uin_list");
				return false
			end
		end	


		--开发者等级
		if  condition_configs.creator_level then
			local level_ = getCreateLevel()
			if  level_ < condition_configs.creator_level then
				Log( "creator_level check fail" )
				return false
			end
		end


		--apiid
		if  condition_configs.apiids then
			--apiid 允许列表
			local finder_ = ',' .. ClientMgr:getApiId() .. ',';
			local ret     = string.find( ',' .. condition_configs.apiids .. ',', finder_ );
			if  ret then
				--可以显示
			else
				Log( "apiids check fail" )
				return false;   --不在列表中
			end
		elseif  condition_configs.apiids_no then
			--apiids 不开列表
			local finder_ = ',' .. ClientMgr:getApiId() .. ',';
			local ret     = string.find( ',' .. condition_configs.apiids_no .. ',', finder_ );
			if  ret then
				Log( "apiids_no check fail" )
				return false;   --在禁止列表中
			end
		end

		--ver
		if condition_configs.version_min then
			local version_min_ = ClientMgr:clientVersionFromStr( condition_configs.version_min );
			local version_now_ = ClientMgr:clientVersion();
			Log( "version=" .. version_min_ .. "/" .. version_now_ );
			if  version_min_ > version_now_ then
				Log( "version_min check fail" )
				return false;
			end
		end

		if condition_configs.version_max then
			local version_max_  = ClientMgr:clientVersionFromStr( condition_configs.version_max );
			local version_now_  = ClientMgr:clientVersion();
			Log( "version=" .. version_max_ .. "/" .. version_now_ );
			if  version_max_ < version_now_ then
				Log( "version_max check fail" )
				return false;
			end
		end


		--语言
		if  condition_configs.lang then
			local lang_ = get_game_lang()
			Log( "lang=" .. lang_ .. " | " ..  condition_configs.lang );
			if  lang_ == condition_configs.lang then
				--匹配
			else
				Log("lang check fail" );
				return false;
			end
		end

		--语言组合
		if  condition_configs.langs then
			local finder_ = ',' .. get_game_lang() .. ',';
			local ret     = string.find( ',' .. condition_configs.langs .. ',', finder_ );
			Log( "langs=" .. finder_ .. " | " ..  condition_configs.langs );
			if  ret then
				--匹配
			else
				Log("langs check fail" );
				return false;
			end
		end


		--time
		if  condition_configs.start_time then
			local now_ = getServerNow()
			local start_time_ = uu.get_time_stamp( condition_configs.start_time );
			if  now_ < start_time_ then
				Log( "start_time check fail" )
				return false
			end
		end

		if  condition_configs.end_time then
			local now_ = getServerNow()
			local end_time_ = uu.get_time_stamp( condition_configs.end_time );
			if  now_ > end_time_ then
				Log( "end_time check fail" )
				return false
			end
		end

		if  condition_configs.countrys and AccountManager.account and AccountManager.account.svrinfo then
			--apiid 允许列表
			local finder_ = ',' .. AccountManager.account.svrinfo.country .. ',';
			local ret     = string.find( ',' .. condition_configs.countrys .. ',', finder_ );
			if  ret then
				--可以显示
			else
				return false;   --不在列表中
			end
		elseif  condition_configs.noCountrys and AccountManager.account and AccountManager.account.svrinfo then
			--apiids 不开列表
			local finder_ = ',' .. AccountManager.account.svrinfo.country .. ',';
			local ret     = string.find( ',' .. condition_configs.noCountrys .. ',', finder_ );
			if  ret then
				return false;   --在禁止列表中
			end
		end

		--可以显示
		return true;

	else
		--配置为空
		if  default_ then
			return true
		else
			return false
		end
	end

end


-----上报 upload和download失败 --------------------------------------
local    lua_http_error_report_rate = ( getServerNow() % 1000 )  --[0--999]

-- ！！！非UI主线程中，不能调用！！！ ( c++中可使用callFunction调用 )
function lua_http_error_report( event_, code_, url_, fn_, task_id_ )

	Log( "call lua_http_error_report" )

	if  ns_version.http_error_report and  
	    ns_version.http_error_report[ event_ ] and
		ns_version.http_error_report[ event_ ].rate then

		--上报几率
		if  lua_http_error_report_rate < ns_version.http_error_report[ event_ ].rate then
			local url_ = g_http_root_map .. 'miniw/map/?act=report_event&k=' .. event_
			             .. "&v1=" .. code_ .. "&v2=" .. ns_http.func.base64_encode(url_) .. "&v3=" .. fn_

			if  task_id_ and task_id_ > 0 then
				--获得耗时 速度 remote_ip
				local cost_time_ = HttpFileUpDownMgr:getCostTime(task_id_)
				local net_speed_ = HttpFileUpDownMgr:getNetSpeed(task_id_)
				local remote_ip_ = HttpFileUpDownMgr:getRemoteIp(task_id_)
				url_ = url_ .. "&v4=" .. cost_time_ .. "&v5=" .. net_speed_  .. "&v6=" .. remote_ip_
			else
				Log("no task_id")
			end

			url_ = UrlAddAuth(url_);

			local function cb_(ret_)
				Log( "ret=" .. (ret_ or 'nil') )
			end
			ns_http.func.rpc_string( url_, cb_ );
		end

	end
end


-- ！！！非UI主线程中，不能调用！！！ ( c++中可使用callFunction调用 )
function lua_http_ok_report( event_, url_, fn_, task_id_ )

	Log( "call lua_http_ok_report" )

	if  ns_version.http_error_report and
	    ns_version.http_error_report[ event_ ] and
		ns_version.http_error_report[ event_ ].rate then

		--上报几率
		if  lua_http_error_report_rate < ns_version.http_error_report[ event_ ].rate then
			local url_ = g_http_root_map .. 'miniw/map/?act=report_event&k=' .. event_
			             .. "&v1=200&v2=" .. ns_http.func.base64_encode(url_) .. "&v3=" .. fn_

			if  task_id_ and task_id_ > 0 then
				--获得耗时 速度 remote_ip
				if  HttpFileUpDownMgr.getCostTime then
					local cost_time_ = HttpFileUpDownMgr:getCostTime(task_id_)
					local net_speed_ = HttpFileUpDownMgr:getNetSpeed(task_id_)
					local remote_ip_ = HttpFileUpDownMgr:getRemoteIp(task_id_)
					url_ = url_ .. "&v4=" .. cost_time_ .. "&v5=" .. net_speed_  .. "&v6=" .. remote_ip_
				end
			else
				Log("no task_id")
			end

			url_ = UrlAddAuth(url_);

			local function cb_(ret_)
				Log( "ret=" .. (ret_ or 'nil') )
			end
			ns_http.func.rpc_string( url_, cb_ );
		end

	end
end

--[[
	profile.wb_list的格式：
	profie.wb_list = {  
		m= {
			b=1,  
			et=12314213,
		},
		mc = {
			b = 1,
			et = 2312321,
		},
		...
	}

	@param szKey 处于profile.wb_list的字段。如
		m   = { pool=30,  func={cc=1, day=30},  acc={cc=2} },   --存档
		u   = { pool=30,  func={cc=1, day=30},  acc={cc=2} },   --个人中心
		ch  = { pool=30,  func={cc=2, day=30},  acc={cc=3} },   --联机玩家聊天
		gch = { pool=30,  func={cc=2, day=30},  acc={cc=3} },   --群组聊天
		mc  = { pool=30,  func={cc=1, day=30},  acc={cc=2} },   --地图评论
		r   = { pool=30,  func={cc=3, day=30},  acc={cc=6} },   --联机房间
		p   = { pool=30,  func={cc=1, day=30},  acc={cc=3} },   --动态
		pc  = { pool=30,  func={cc=1, day=30},  acc={cc=3} },   --动态评论
	@param nTemporaryProhibitionTipsId 限时禁止提示词ID
	@param nForeverProhibitonTipsId 永久禁止提示词ID
	@return boolean 是否禁止
]]
function ns_data.IsGameFunctionProhibited(szKey, nTemporaryProhibitionTipsId, nForeverProhibitonTipsId)
	if not szKey then return false end
	local profile = WWW_get_self_profile();
	-- local et = 0;
	-- local et = getServerNow() + 1200;
	-- local wb_list = {
	-- 	m = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	u = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	ch = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	mc = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	r = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	p = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- 	pc = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- }
	-- 	cr = {
	-- 		b = 1,
	-- 		et = et,
	-- 	},
	-- }
	-- profile.wb_list = wb_list;
	if not profile or not profile.wb_list or not profile.wb_list[szKey] then 
		return false;
	end
	local tempTable = profile.wb_list[szKey];
	if not tempTable 
	or not tempTable.b  -- 黑名单字段
	or not tempTable.et  -- 限时禁止时间戳字段
	then 
		return false 
	end
	if tempTable.b == 1 then -- 黑名单
		local nProhibitionTipsId;
		if tempTable.et == 0 or not tempTable.et then -- 永久
			ShowGameTips(GetS(nForeverProhibitonTipsId));
		elseif tempTable.et >= getServerNow() then
			local dateFormat = "%Y-%m-%d %H:%M";
			local cmpNum = tonumber(nTemporaryProhibitionTipsId) or 0
			--10577 
			if nTemporaryProhibitionTipsId == 10572 
			or nTemporaryProhibitionTipsId == 25824 
			or (cmpNum >= 10577 and cmpNum <= 10613)then--系统提示语不需要屏蔽。包括封禁动态、封禁动态评论、封禁地图评论、封禁游戏内聊天、封禁上传地图功能的提示语
				ShowGameTipsWithoutFilter(GetS(nTemporaryProhibitionTipsId, os.date(dateFormat, tempTable.et)), 3)
			else
				ShowGameTips(GetS(nTemporaryProhibitionTipsId, os.date(dateFormat, tempTable.et)));
			end
		else
			-- 黑名单时间到期
			return false
		end
		return true
	else
		-- 非黑名单
		return false
	end
end

function ns_data.CheckSelfProfileBlackStat()
	local profile = WWW_get_self_profile();
	local black_stat = profile and profile.black_stat;
	return black_stat and (black_stat == 1 or black_stat == 2);
end

--获取禁言数据（用于登陆游戏时获取）
--ignoreData表示忽略ns_data.muteData里是否有数据，一般有数据就不请求了
function WWW_GetMuteData(ignoreData, callback)
	if not IsEnableYouMeVoice() or get_game_env() >= 10 then --没有语音功能或者海外的直接返回
		return;
	end
	if ignoreData or (ns_data and ns_data.muteData and not next(ns_data.muteData)) then
		if AccountManager and AccountManager:getUin() then
			--采用好友服的鉴权机制
			local src_uin = AccountManager:getUin()
			local cur_time = os.time()
			local s2_, s2t_, pure_s2t_ = get_login_sign()
			if pure_s2t_ == "" then --登陆不上服务器会导致为"",这里处理下
				return;
			end
			local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)
			local url = "";
			local callbackUrl = "";
			if ns_version and ns_version.punisher and ns_version.punisher.voice then
				if ns_version.punisher.voice.callback and next(ns_version.punisher.voice.callback) then
					local num = #ns_version.punisher.voice.callback;
					local idx = (src_uin or 0) % num + 1;
					print("Idx is: ", idx);
					callbackUrl = ns_version.punisher.voice.callback[idx];
				end
			end
			url = CreateFriendRequest("/server/punisher")
			url.url = callbackUrl .. url.path;
			--参数必须按照首字母由小到大排序
			url = url:addparam("apiid", ClientMgr:getApiId())
						:addparam("cmd", "query_mute")						
						:addparam("lang", get_game_lang())
						:addparam("s2t", pure_s2t_)
						:addparam("time", cur_time)
						:addparam("token", token)					
						:addparam("ver", ClientMgr:clientVersionToStr(ClientMgr:clientVersion()))
						:finish();
			url = url .. "&uin=" .. src_uin;
			print("get mute data")
			Log( url);
			ns_http.func.rpc_string_raw(url, function(ret)	
				print(ret);		
				local mute = JSON:decode(ret);
				if mute and mute.mute_level then 
					ns_data.muteData[1] = mute.mute_level;
					ns_data.muteData[2] = mute.mute_time;
					if callback then
						callback(true);
					end
				else
					if callback then
						callback(false);
					end
				end
				
			end, nil, nil, true)
		end
	end
end

-- profile ----------------------------------------------------------
function  WWW_get_self_profile()
	Log( "call WWW_get_self_profile" )

	--拉取自己的profile
	if  ns_data.self_profile then
		--已经获取
		Log("has set")
		return ns_data.self_profile
	else
		--首先读取历史缓存(没有网络的时候容错)
		local profile_ = getkv( "profile" )
		local uin_ = AccountManager:getUin();
		if  profile_ and profile_.uin and uin_ == profile_.uin then
			ns_data.self_profile = profile_
			Log("use profile cache")
		end

		--再重新拉取
		Log("get profile from www")
		local uin_ = AccountManager:getUin();
		if  uin_ >= 1000 then
			PlayerCenterFrame_setTarget();		--操作对象设为自己
			ns_playercenter.func.WWW_get_player_profile(uin_, refresh_WWW_get_self_profile )
		end	
		return profile_;
	end

end

--主动更新profile
function WWW_update_self_profile()
	local uin_ = AccountManager:getUin();
	if  uin_ >= 1000 then
		ns_playercenter.func.WWW_get_player_profile(uin_, refresh_WWW_get_self_profile )
	end
end




--更新缓存
function  refresh_WWW_get_self_profile( ret )
	Log( "call refresh_WWW_get_self_profile" )
	local uin_ = AccountManager:getUin();
	if  uin_ >= 1000 then
		if  ret and ret.profile and ret.profile.uin == uin_ then
			Log( "uin match. set new profile cache" )
			ns_data.self_profile = ret.profile
			setkv("profile", ns_data.self_profile )

			if  not ns_playercenter.server_ret_pool[ uin_ ] then
				ns_playercenter.server_ret_pool[ uin_ ] = ret   --设置缓存
			end

			-- 更新头像显示
			if HeadCtrl.headInfo == nil then
		        HeadCtrl:HeadInit()
		    else
				HeadCtrl:HeadReset()
		    end

		else
			Log( "uin not match" )
		end
	end
end



--是否是鉴赏家  0=无 1=邀请 2=鉴赏家, score=鉴赏值
function getExpert()
	local t_expert = {
		stat = 0,
		score = 0,
		points = 0,
		level = 0,
	}
	if  ns_data.self_profile and ns_data.self_profile.expert and ns_data.self_profile.expert.stat then
		t_expert.stat   = ns_data.self_profile.expert.stat
		t_expert.score = ns_data.self_profile.expert.score or 0
		t_expert.points = ns_data.self_profile.expert.points or 12
		t_expert.level = ns_data.self_profile.expert.level or 0
	end
	return t_expert;
end


-- topic ----------------------------------------------------------
--server_map_topic     = {};
function WWW_file_map_topic()
	Log( "call WWW_file_map_topic" );
	local file_name_, download_  = getLuaConfigFileInfo( "map_topic" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['map_topic'],  WWW_file_map_topic_callback, "cdn" );   --拉取专题列表
end


function WWW_file_map_topic_callback(ret)
	Log( "call WWW_file_map_topic_callback" );   --拉取专题列表
	RespTopicList(ret);
end


--server_map_homepage
function WWW_file_map_homepage()
	Log( "call WWW_file_map_homepage" );
	local file_name_, download_  = getLuaConfigFileInfo( "homepage" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['homepage'],  WWW_file_map_homepage_callback, "cdn" );
end


function WWW_file_map_homepage_callback(ret)
	Log( "call WWW_file_map_homepage_callback" );   --拉取首页
	ns_data.server_map_homepage = ret;

	if  ns_data.server_map_homepage and type (ns_data.server_map_homepage.creator) == 'table' then
		resetLangText( ns_data.server_map_homepage.creator, "title" )
		Log( "creator-title=" .. ns_data.server_map_homepage.creator.title )
	end

	RespMainPageData(ret);
end


--plugin
function WWW_file_plugin()
	Log( "call WWW_file_plugin" );
	local file_name_, download_  = getLuaConfigFileInfo( "plugin" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['plugin'],  WWW_file_plugin_callback, "cdn" );
end


function WWW_file_plugin_callback(ret)
	Log( "call WWW_file_plugin_callback" );   --拉取首页
	ns_data.server_plugin = ret;
	RespMaterialMods(ns_data.server_plugin);
end


--advert_config(只提供给云租赁服使用)
function WWW_file_rent_advert_config()
	Log( "call WWW_file_rent_advert_config" );
	local file_name_, download_  = getLuaConfigFileInfo( "advert_config" );
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['advert_config'],  WWW_file_rent_advert_config_callback, "cdn" );
end

--回调advert_config(只提供给云租赁服使用)
function WWW_file_rent_advert_config_callback(ret)
	Log( "call WWW_file_rent_advert_config_callback" );
	ns_data.server_advert_config = ret;
	if ret then
		--节日NPC管理列表
		if ret.npc_list then
			local jsonList = JSON:encode(ret.npc_list)
			ClientMgr:setGameVar("npc_list",  "" .. jsonList )
		end
	end
end


function open_pay_link(url, actname)
	local url = url_addParams( url )
	if  actname then
		url = url .. '&' .. http_getS2Act( actname );
	end
	print("open_pay_link",url)
	http_openBrowserUrl( url, 1); 
end


-- 通用三端打开网页链接
-- url：跳转外部的链接 ( url的前面可以加 s1_ s2_ ... s5_ 来表示需要携带auth )
-- actname=posting 效果等同于url加前缀 s2_ 或 s5_  ( 二者只能选其一 )
function open_http_link( url, actname)
	-- local print = Android:Localize(Android.SITUATION.BROWSER);
	print("open_http_link(): actname = ", actname)
	print("open_http_link(): before url = ",url)
	local url = url_addParams( url )
	url = string_trim(url) --前面带空格会导致url转换异常
	
	print("open_http_link(): after url = ",url)
	if  actname then
		url = url .. '&' .. http_getS2Act( actname );
	end

	--处理pc版本打开浏览器
	if ClientMgr.OpenCommunityProcess then
		ClientMgr:setPause(true);
		local ret_ = ClientMgr:OpenCommunityProcess(url, 1);
		if  ret_ == 1 then
			g_openBrowserUrlAuth( url, 2 );  --内置浏览器
		end
	else
		g_openBrowserUrlAuth( url, 2 );       --内置浏览器
	end
end

function statisticsUIInGame(event_id, worldtype, ...)
	if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
		local worldDesc = AccountManager:getCurWorldDesc();
		if worldDesc then
			worldtype = worldDesc.worldtype;
		end
	end

	statisticsInGame(event_id, worldtype, ...);
end

function statisticsInGame(event_id, worldtype, ...)
	local t_k = {};
	local t_p = {};
	for i=1, 4 do
		t_k[i] = nil;
		t_p[i] = nil;
		local param = select(i, ...);
		if param ~= ""  then
			if t_p[1] == "param_to_str" or param == "param_to_str" then
				if type(param) == "string" then
					t_k[i] = "%s";
			 		t_p[i] = param;
			 	elseif tonumber(param) then
			 		local v = tonumber(param);
			 		if v > math.pow(2, 32) then
			 			t_k[i] = "%lld";
			 		else
			 			t_k[i] = "%d";
			 		end
			 		t_p[i] = tonumber(param);
			 	end
			else
				if tonumber(param) then
			 		local v = tonumber(param);
			 		if v > math.pow(2, 32) then
			 			t_k[i] = "%lld";
			 		else
			 			t_k[i] = "%d";
			 		end
			 		t_p[i] = tonumber(param);
			 	elseif type(param) == "string" then
			 		t_k[i] = "%s";
			 		t_p[i] = param;
			 	end
			end
		end
	end

	print("kekeke statisticsInGame event_id extend", event_id, extend);
	print("kekeke statisticsInGame t_k", t_k);
	print("kekeke statisticsInGame t_p", t_p);

    if worldtype >= 0 then
    	local activeDays = 0;
		if AccountManager.get_active_days then
			activeDays = AccountManager:get_active_days();
			if activeDays >= 15 then
				activeDays = 3;
			elseif activeDays >= 8 then
				activeDays = 2;
			elseif activeDays >= 2 then
				activeDays = 1;
			else
				activeDays = 0;
			end
		end


		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"

		local ownMap = 0;
		local worldDesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
				ownMap = 1;
			end
		end

		if event_id == 30009 then --游戏时长 在退出游戏的时候才上报统计 这里先存在table表里
			AddStatictisSurviveGameTime(t_p[1], t_p[2], ownMap, activeDays, worldtype, gameType)
		else
			if t_p[1] == "param_to_str" then
				statisticsGameEvent(event_id, "%s", tostring(ownMap), "%s", tostring(activeDays), "%s", tostring(worldtype), "%s", gameType, t_k[2], t_p[2], t_k[3], t_p[3], t_k[4], t_p[4]);
			elseif t_p[1] == "common_front" then
				statisticsGameEvent(event_id, "%d", ownMap, "%d", activeDays, "%d", worldtype, "%s", gameType, t_k[2], t_p[2], t_k[3], t_p[3], t_k[4], t_p[4]);
			else
				statisticsGameEvent(event_id, t_k[1], t_p[1], t_k[2], t_p[2], t_k[3], t_p[3], t_k[4], t_p[4], "%d", ownMap, "%d", activeDays, "%d", worldtype, "%s", gameType);
			end

		end
    else
		statisticsGameEvent(event_id, t_k[1], t_p[1], t_k[2], t_p[2], t_k[3], t_p[3], t_k[4], t_p[4]);
	end
end


function statisticsInGameToStr(event_id, worldtype, ...)
	local t_p = {};

	local n = select('#', ...);
	for i=1, n do
		t_p[i] = nil;
		local param = select(i, ...);
		if param ~= "" and tostring(param) then
			t_p[i] = param;
		end
	end

	print("kekeke statisticsInGameToStr t_p", t_p);

    if worldtype >= 0 then
    	local activeDays = 0;
		if AccountManager.get_active_days then
			activeDays = AccountManager:get_active_days();
			if activeDays >= 15 then
				activeDays = 3;
			elseif activeDays >= 8 then
				activeDays = 2;
			elseif activeDays >= 2 then
				activeDays = 1;
			else
				activeDays = 0;
			end
		end


		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"

		local ownMap = 0;
		local worldDesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
				ownMap = 1;
			end
		end

		statisticsGameEventNew(event_id, ownMap, activeDays, worldtype, gameType, t_p[1], t_p[2], t_p[3], t_p[4], t_p[5], t_p[6]);
    else
		statisticsGameEventNew(event_id, t_p[1], t_p[2], t_p[3], t_p[4], t_p[5], t_p[6]);
	end
end

--
--usage: statisticsGameEvent(601, "%d", getuin(), "%lld", 127312, "%s", getUserName(), "%lls", getMapComment())
--
--%d     int32        iparam_1 ~ iparam_20
--%lld   int64        ireserve_1 ~ ireserve_5
--%s     string(32)   vparam_1 ~ vparam_20
--%lls   string(128)  vreserve_1 ~ vreserve_2
--
function statisticsGameEvent(event_id, ...)
	if isEducationalVersion then
		return
	end

	--过滤屏蔽列表
	if  ns_tongji.action_id and ns_tongji.action_id[ event_id ] then
		Log( "ignore statisticsGameEvent " .. event_id )
		return
	else
		print("statisticsGameEvent: ", event_id, ... );
	end


	local platform0 = ClientMgr:getPlatform();
	local platform;
	if platform0 == PLATFORM_WIN32 then
		platform = 3;
	elseif platform0 == PLATFORM_ANDROID then
		platform = 1;
	elseif platform0 == PLATFORM_APPLE then
		platform = 2;
	else
		platform = 0;
	end

	local params = {
		iappid = platform,
		idomain = ClientMgr:getApiId(),
		vuin = AccountManager:getUin(),
		iversion = ClientMgr:clientVersion(),
		vcountry = 'CN',
		ieventTime = os.time(),
		ioptype = 10000,
		iactionid = event_id,
	};

	params.vcountry = get_game_country();

	local ind_i32 = 1;
	local ind_i64 = 1;
	local ind_s32 = 1;
	local ind_s128 = 1;


	local n = select('#', ...);
    for i = 1, n, 2 do
    	local raw_key = select(i, ...);
    	local value = select(i+1, ...);

		if  raw_key and value then
			local key;
			if raw_key == '%d' then
				key = 'iparam_'..ind_i32;
				ind_i32 = ind_i32 + 1;
			elseif raw_key == '%lld' then
				key = 'ireserve_'..ind_i64;
				ind_i64 = ind_i64 + 1;
			elseif raw_key == '%s' then
				key = 'vparam_'..ind_s32;
				ind_s32 = ind_s32 + 1;
			elseif raw_key == '%lls' then
				key = 'vreserve_'..ind_s128;
				ind_s128 = ind_s128 + 1;

			end

			if  key then
				--过滤701点击屏蔽列表
				if  event_id == 701 and key == "vreserve_1" then
					if  ns_tongji.list_701 and ns_tongji.list_701[ value ] then
						Log( "ignore 701 " .. value )
						return;
					else
						--normal
					end
				end
				params[key] = value;

			end
		end

		--没网时，901新手引导数据存本地
		if raw_key == 'save' and value and ClientMgr:getNetworkState() == 0 then
    		saveStatisticsGameEventFile(params);
    		--单机玩家数据
    		if event_id == 10300 then
    			saveStatisticsOfflineLoginDataFile(params);
    		end
    	end

    	if raw_key == 'save_uin' and value then
    		saveStatisticsData(params);
    	end
    end


	local datastr = JSON:encode(params) or "";

	if  datastr == "" then
		Log( "datastr josn empty===" .. debug.traceback() )
		assert(0)
		return;
	end
	StatisticsTools:post(datastr);
end

--新增的埋点全用这个函数,非公共字段转为string类型, 不需要传参数类型了
--
--usage: statisticsGameEventNew(601, getUin(), getWorldId(), getUserName(), getMapComment())
--
--
function statisticsGameEventNew(event_id, ...)

	--过滤屏蔽列表
	if  ns_tongji.action_id and ns_tongji.action_id[ event_id ] then
		Log( "ignore statisticsGameEventNew " .. event_id )
		return
	else
		print("statisticsGameEventNew: ", event_id, ... );
	end


	local platform0 = ClientMgr:getPlatform();
	local platform;
	if platform0 == PLATFORM_WIN32 then
		platform = 3;
	elseif platform0 == PLATFORM_ANDROID then
		platform = 1;
	elseif platform0 == PLATFORM_APPLE then
		platform = 2;
	else
		platform = 0;
	end

	local params = {
		iappid = platform,
		idomain = ClientMgr:getApiId(),
		vuin = AccountManager:getUin(),
		iversion = ClientMgr:clientVersion(),
		vcountry = '',
		ieventTime = os.time(),
		ioptype = 10000,
		iactionid = event_id,
	};

	params.vcountry = get_game_country();

	local ind_s32 = 1;


	local n = select('#', ...);
    for i = 1, n do
    	local value = select(i, ...);

		if value and tostring(value) then
			local key = 'vparam_'..ind_s32;
			params[key] = tostring(value);
			ind_s32 = ind_s32+1;
		end
    end

	local datastr = JSON:encode(params) or "";

	if  datastr == "" then
		Log( "datastr josn empty===" .. debug.traceback() )
		assert(0)
		return;
	end
	StatisticsTools:post(datastr);
end


local g_params = {};

function saveStatisticsGameEventFile(jsonStr)
	table.insert(g_params,jsonStr)
	local file_ = "data/statistics_game_event.plist";
	local jsonFile = JSON:encode(g_params);

	gFunc_writeTxtFile(file_, jsonFile);
end

function GuideOfflineDataUpload()
	if readStatisTicsGameEventFile() then
		gFunc_deleteStdioFile("data/statistics_game_event.plist");
	end
end

function readStatisTicsGameEventFile()
	local file_ = "data/statistics_game_event.plist";
	local s_ = gFunc_readTxtFile( file_ );
	local datas = JSON:decode(s_) or "";

	if  datas == "" then
		---Log( "datas josn empty===" .. debug.traceback() )
		return false;
	end

	for k,v in pairs(datas) do
		local time = "20181101";
		if v.ieventTime ~= nil then
			--超过3天删除
			if os.time() - tonumber(v.ieventTime)  > 604800  then
				gFunc_deleteStdioFile("data/statistics_game_event.plist");
				return false;
			end

			time = os.date("%Y%m%d",v.ieventTime);
		end

		if v.vparam_1 ~= nil then
			if v.iparam_1 == nil then
				statisticsGameEvent(902, '%s', v.vparam_1, '%s', time,"%s",os.date("%Y%m%d%H%M%S",os.time()));
			else
				statisticsGameEvent(902, '%s', v.vparam_1, '%s', time, "%d",v.iparam_1,"%s",os.date("%Y%m%d%H%M%S",os.time()))
			end
		end

	end

	return true;
end


local t_datas = {}
function saveStatisticsData(jsonStr)
	table.insert(t_datas,jsonStr);
	local file_ = "data/StatisticsData.plist";
	local jsonFile = JSON:encode(t_datas);
	gFunc_writeTxtFile(file_, jsonFile);

end

function readStatisticsData()
	local file_ = "data/StatisticsData.plist";
	local s_ = gFunc_readTxtFile( file_ );
	local datas = JSON:decode(s_) or "";

	if  datas == "" then
		--Log( "datas josn empty===" .. debug.traceback() )
		return false;
	end

	for k, v in pairs(datas) do
		if v.vuin < 1000 then
			v.vuin = AccountManager:getUin()
			local datastr = JSON:encode(v)
			StatisticsTools:post(datastr)
		end
	end
	gFunc_deleteStdioFile(file_)
end
function OnFrameUpdate(deltatime)
	if AnimMgr then
		AnimMgr:update(deltatime);
	end
	if UpdateThumbnailDownload then
		UpdateThumbnailDownload(deltatime);
	end
	if FriendServiceUpdate then
		FriendServiceUpdate(deltatime);
	end
	if UpdateSkuTime then
		UpdateSkuTime(deltatime)
	end

	if GetInst("UIManager") then
		GetInst("UIManager"):Update(deltatime);
	end
end

local m_LoginData = {}

function OfflineLoginDataUpload()

	if readStatisTicsOfflineLoginFile() then
		gFunc_deleteStdioFile("data/StatisticsLoginData.plist");
	end
end

function saveStatisticsOfflineLoginDataFile(jsonStr)
	table.insert(m_LoginData,jsonStr);
	local file_ = "data/StatisticsLoginData.plist";
	local jsonFile = JSON:encode(m_LoginData);
	gFunc_writeTxtFile(file_, jsonFile);
end

function readStatisTicsOfflineLoginFile()
	local file_ = "data/StatisticsLoginData.plist";
	local s_ = gFunc_readTxtFile( file_ );
	local datas = JSON:decode(s_) or "";

	if  datas == "" then
		----Log( "datas josn empty===" .. debug.traceback() )
		return false;
	end

	for k,v in pairs(datas) do
		local time = "20181101";
		if v.ieventTime ~= nil then
			--超过3天删除
			if os.time() - tonumber(v.ieventTime)  > 604800  then
				gFunc_deleteStdioFile("data/StatisticsLoginData.plist");
				return false;
			end
			time = os.date("%Y%m%d",v.ieventTime);
		end
		if(os.date("%Y%m%d",os.time()) == os.date("%Y%m%d",v.ieventTime)) then
			gFunc_deleteStdioFile("data/StatisticsLoginData.plist");
			return false;
		end

		local report_time =  getkv( "otr", "online_count" ) or 0;
		if v.vparam_1 ~= nil then
			statisticsGameEvent(10300, '%s', v.vparam_1, '%s', time,'%d',report_time);
		end
	end

	return true;
end


--清理临时文件
function check_clearThumbFile()
	--每次打开游戏只检测一次
	if  g_has_check_clearThumbFile then
		return;
	end
	g_has_check_clearThumbFile = true;

	Log( "call check_clearThumbFile" );

	if  ns_version.clear_cache_day and ns_version.clear_cache_day > 0 then
	Log( "call clear_cache_day=" .. ns_version.clear_cache_day );
	
		if  ClientMgr.clearThumbFile then
			--每N天clear一次
			local now_ = getServerNow();
			local last_time = getkv( "clearThumbFile_day" ) or 0;
			if  math.abs(now_ - last_time) > ns_version.clear_cache_day*86400 then
				setkv( "clearThumbFile_day", now_ );
				local ret = ClientMgr:clearThumbFile(1);
				Log( "call clearThumbFile, ret=" .. ret );
			else
				Log( "clearThumbFile less days=" .. ns_version.clear_cache_day );
			end
		end
	end
end


--用户点赞列表
--prize_comment_history
function load_prize_comment_history()
	if  ns_data.prize_comment_history then
		--loaded
	else
		ns_data.prize_comment_history = getkv( "pch",  "pch" ) or {};

		--清理30*24小时过期
		local now_ = os.time();
		for k, v in pairs( ns_data.prize_comment_history ) do
			v.last_time = v.last_time or now_;
			if  now_ - v.last_time > 30 * 86400 then
				v = nil
			end
		end

	end
end


--增加评论点赞
function  add_prize_comment_history( wid_, uin_, cai_ )
	if  wid_ and uin_ then
		load_prize_comment_history();
		ns_data.prize_comment_history[wid_] = ns_data.prize_comment_history[wid_] or {};

		--兼容旧数据
		if  ns_data.prize_comment_history[wid_][uin_] then
			if  type(ns_data.prize_comment_history[wid_][uin_]) == "table" then
				--ok
			else
				ns_data.prize_comment_history[wid_][uin_] = { d=1 };
			end
		else
			ns_data.prize_comment_history[wid_][uin_] = {}
		end

		if  cai_ and cai_ == 1 then
			ns_data.prize_comment_history[wid_][uin_].c = 1;   --踩
		else
			ns_data.prize_comment_history[wid_][uin_].d = 1;   --顶赞
		end

		ns_data.prize_comment_history[wid_].last_time = os.time();
		setkv( "pch", ns_data.prize_comment_history, "pch" );
	end
end


--获得评论是否已经点赞
function  get_prize_comment_history( wid_, uin_, cai_ )
	local ret_ = false;
	if  wid_ then
		load_prize_comment_history();


		if  ns_data.prize_comment_history[wid_] and  ns_data.prize_comment_history[wid_][uin_] then

			--兼容旧数据
			if  type(ns_data.prize_comment_history[wid_][uin_]) == "table" then
				--ok
			else
				ns_data.prize_comment_history[wid_][uin_] = { d=1, last_time=os.time() };
			end

			if  cai_ and cai_ == 1 then
				if  ns_data.prize_comment_history[wid_][uin_].c then
					ret_ = true;   --踩
				end
			else
				if  ns_data.prize_comment_history[wid_][uin_].d then
					ret_ = true;   --顶赞
				end
			end
		end

	end
	return ret_;
end


--加载地图喜好历史
function load_player_map_prefs()
	if  ns_data.player_map_prefs then
		--loaded
	else
		ns_data.player_map_prefs = getkv( "player_map_prefs" ) or {};

		--清理24小时过期
		local now_ = os.time();
		for k, v in pairs( ns_data.player_map_prefs ) do
			v.last_time = v.last_time or now_;
			if  now_ - v.last_time > 86400 then
				v = nil;
			end
		end
	end
end


--增加玩家喜好地图
function add_map_prefs( label_, score_ )
	load_player_map_prefs();

	ns_data.player_map_prefs[ label_ ]    = ns_data.player_map_prefs[ label_ ] or { cc=0 };
	ns_data.player_map_prefs[ label_ ].cc = ns_data.player_map_prefs[ label_ ].cc + score_;
	ns_data.player_map_prefs[ label_ ].last_time = os.time();

	setkv( "player_map_prefs", ns_data.player_map_prefs )
end


--获得地图喜好字符串  prefs=1,2,3,4,5,6
function get_map_prefs_string()
	local txt_ = "";
	load_player_map_prefs();
	if  ns_data.player_map_prefs then
		for k, v in pairs( ns_data.player_map_prefs ) do
			txt_ = txt_ .. k .. ',' .. v.cc .. ',';
		end
	end

	if  #txt_ > 0 then
		txt_ = "&prefs=" .. txt_
	end
	return txt_;
end

local useTpAuth = nil;
function UseTpRealNameAuth()
	if useTpAuth == nil then
		useTpAuth = ClientMgr:useTpRealNameAuth()
	else
		return useTpAuth;
	end
end


function check_global_timed_event()

	if  g_client_start == 0 then
		return;   	--系统时间未能获取
	end

	WWW_ma_online_time();	 --在线任务
	report_online_time();    --在线时间上报
	--start_ingame_notice_time();
end

g_game_passed_time = false;
function report_online_time()

	--首次调用上报上一次的在线时间
	if  not g_game_passed_time then
		g_game_passed_time = 0;
		local report_time_ =  getkv( "otr", "online_count" ) or 0;  --online_time_report
		if  report_time_ > 0 then
			report_to_td( report_time_ );
		end

		setkv( "otr", 0, "online_count" )
	else
		--只记录时间
		g_game_passed_time = getServerNow() - g_client_start;
		Log( "call report_online_time, setkv=" .. g_game_passed_time );
		setkv( "otr", g_game_passed_time, "online_count" )
	end
end


--上报td 8001
function report_to_td( report_time_ )
	Log( "call report_to_td=" .. report_time_ );
	statisticsGameEvent(8001, '%d', report_time_);
	
	local GoogleAnalytics = _G.GoogleAnalytics;
	GoogleAnalytics:CreatePostBuilder()
		:SetAction(GoogleAnalytics.Actions.GAME_PASSED_TIME)
		:SetValue(report_time_)
		:Post();
end


--在线任务描述 ( 11/30 )
function private_get_online_desc( task_, stat )
	local ret = "";
	if  task_ and task_.task_conditions and task_.task_conditions.online_time then
		local  online_time_cc_ =  getkv( "online_time_count", "online_count" ) or 0;

		if stat and stat > 0 then
			--已经完成或者领取了
			local t2 = math.ceil( task_.task_conditions.online_time / 60 );
			ret = "(" .. t2 .. "/" .. t2 .. ")"
		else
			local t1 = math.floor(online_time_cc_/60);
			local t2 = math.ceil( task_.task_conditions.online_time / 60 );
			if  t1 > t2 then
				t1 = t2
			end
			ret = "(" .. t1 .. "/" .. t2 .. ")"
		end
	end

	return ret;
end



--曝光和点击日志
ns_td_exposure_click = {
	td = {};
	cc = 0;   --计数
};


--全部上报
ns_td_exposure_click.report_all = function()
	Log999( "call ns_td_exposure_click.report_all" )
	for k, v in pairs(ns_td_exposure_click.td) do
		ns_td_exposure_click.report_once(k, v)
	end
	ns_td_exposure_click.td = {}
	ns_td_exposure_click.cc = 0
end


--上报一次
ns_td_exposure_click.report_once = function( action_id, t )
	if  t and t[1] then
		statisticsGameEvent( action_id, "%d", t[1],  "%d", t[2],  "%d", t[3],  "%d", t[4],  "%d", t[5],
										"%d", t[6],  "%d", t[7],  "%d", t[8],  "%d", t[9],  "%d", t[10],
										"%d", t[11], "%d", t[12], "%d", t[13], "%d", t[14], "%d", t[15],
										"%d", t[16], "%d", t[17], "%d", t[18], "%d", t[19], "%d", t[20] );
	end
end


--增加td曝光记录
ns_td_exposure_click.add = function( action_id, ad_id )
	Log999( "call ns_td_exposure_click: " .. action_id .. " . " .. ad_id )

	--往上累加, 最多15个一条
	if not ns_td_exposure_click.td[action_id] then ns_td_exposure_click.td[action_id] = {} end
	table.insert( ns_td_exposure_click.td[action_id], ad_id );

	ns_td_exposure_click.cc = ns_td_exposure_click.cc + 1

	if #ns_td_exposure_click.td[action_id] >= 15 then
		ns_td_exposure_click.report_once( action_id, ns_td_exposure_click.td[action_id] )
		ns_td_exposure_click.td[action_id] = {};
	else
		if  ns_td_exposure_click.cc >= 50 then
			ns_td_exposure_click.report_all();
		end
	end
end


--分割函数
function split(s, delim)
    if type(delim) ~= "string" or string.len(delim) <= 0 then
        return
    end
    local start = 1
    local t = {}
    while true do
    local pos = string.find (s, delim, start, true) -- plain find
        if not pos then
          break
        end
        table.insert (t, string.sub (s, start, pos - 1))
        start = pos + string.len (delim)
    end
    table.insert (t, string.sub (s, start))
    return t
end

--按顺序遍历
function pairsByKeys(t)
	local a = {}
	for n in pairs(t) do
		a[#a+1] = n
	end
	table.sort(a)
	local i = 0
	return function()
		i = i + 1
		return a[i], t[a[i]]
	end
end

--自定义table排序
function tableQsort(list, func)
	if type(list) == 'table' and  #list > 0 then
		local function QsortFun(list, low, height)
			if low > height then
				return
			end
			local i = low;
			local j = height;
			local key = list[low];
			while(true) do
				while(not func(key, list[i])) do
					if i == height then
						break
					end
					i=i+1
				end

				while(func(key, list[j])) do
					if j == low then
						break
					end
					j=j-1
				end
				if (i >= j) then
					break
				end

				local temp = list[i];
				list[i] = list[j];
				list[j] = temp;
			end
			local temp = list[low];
			list[low] = list[j];
			list[j] = temp;
			QsortFun(list, low, j - 1);
			QsortFun(list, j + 1, height);
		end
		QsortFun(list, 1, #list)
	end
end

--检测地图WID的合法性 (成功返回【字符串】地图ID w1099512793976)
function  check_wid( wid_ )
	local  r1_, w1_ = check_wid2( wid_ )
	return r1_, "w" .. w1_;
end

--检测地图WID的合法性 (成功返回【数字】地图ID 1099512793976 )
function  check_wid2( wid_ )
	local ret
	if     type( wid_ ) == "number" then
		ret = wid_;
	elseif type( wid_ ) == "string" then
		--w1099512793976 先去掉w
		if  string.sub( wid_, 1, 1 ) == "w" then
			ret = tonumber( string.sub( wid_, 2 ) ) or 0;
		else
			ret = tonumber(wid_) or 0;
		end
	else
		--
	end

	if  ret <= ns_const.__INT32__ then
		Log( "wid error:" .. (wid_ or 'nil') )
		return false, 0
	else
		return true,  ret
	end
end


--两个wid是否相等
function wid_compare( pw1_, pw2_ )
	local r1_, w1_ = check_wid2( pw1_ )
	local r2_, w2_ = check_wid2( pw2_ )
	if  r1_ and r2_ and (w1_ == w2_) then
		return true
	end
	return false
end

local productions_1000_model_list = nil;

--下载1000所有的mod作品
function WWW_down_1000_productions()
	--获得1000的作品列表
	local url_ = g_http_root_map .. 'miniw/profile?act=get_user_productions&op_uin=1000&' .. http_getS1Map();
	Log("WWW_down_1000_productions url_="..url_);
	ns_http.func.rpc( url_, cb_WWW_down_1000_productions, nil, nil, true );
end

-- function cb_WWW_down_1000_productions( ret )

-- 	local list_ = "";
-- 	if  ret and ret.list then
-- 		ns_data.mods_1000 = ret  --保存在全局变量中
-- 		for i=1, #ret.list do
-- 			if i == 1 then
-- 				list_ = "" .. ret.list[i].id
-- 			else
-- 				list_ = list_ .. "," .. ret.list[i].id
-- 			end
-- 		end
-- 		WWW_down_productions_by_list( list_ )
-- 	end
-- end

function cb_WWW_down_1000_productions( ret )
	print("cb_WWW_down_1000_productions", ret);
	local list_ = "";
	if ret and ret.list then
		local list ={};
		for k, v in pairs(ret.list) do
			list_ = v.id;
			list[k]=list_;
			SetRetList(""..v.id, v);
		end
		SetAvatarModelPartList(list);
		DownloadAvatarModelFromServer();
	end
end


--下载指定列表的mod
function WWW_down_productions_by_list( plist_ )
	--获得1000的作品列表
	local url_ = g_http_root_map .. 'miniw/profile?act=get_production_detail_list&list=' .. plist_ .. '&' .. http_getS1Map();
	print("down url_="..url_);
	ns_http.func.rpc( url_, cb_WWW_down_productions_by_list, nil, nil, true );
end


local g_productions_root_path = "data/http/productions/"
local downloadErrorFile = {};

function cb_WWW_down_productions_by_list( ret )
	--[7]={["pos"]=7,["tp1"]=2,["url"]="http://indevelop.mini1.cn:8080/map/1/20180530/5c8030774fce3866a6bb7e4af5a9bdc9",
	     --["tp2"]=2,["_k_"]="1000_1500000007"}}
	if gFunc_getmd5(table.tostring(downloadErrorFile)) == gFunc_getmd5(table.tostring(ret)) then
		return;
	end

	downloadErrorFile = {};
	--获得文件中包含的md5
	local function get_url_last_md5( url_ )
		for i=#url_, 1, -1 do
			if  string.sub(url_, i, i) == '/' then
				return string.sub( url_, i+1 )
			end
		end
		return nil
	end

	if ret then
		local hint = getglobal("NewStoreFrameSkinPage3PartFilterTopDownloadHint");
		if not hint:IsShown() then
			hint:Show()
		end

		local tempNum = 0;
		productions_1000_model_list = ret;

		for k, v in pairs(ret) do
			if  v and v.url and v._k_ then
				local md5_ = get_url_last_md5( v.url )
				local file_path = g_productions_root_path .. v._k_..".zip";

				local function cb_download_ok_( obj, errcode )
					print("cb_download_ok_=", k, errcode, obj)
					if errcode == 0 then
						UIActorBodyManager:unAvatarResZip(v._k_);
					else
						table.insert(downloadErrorFile, obj);
					end

					if k - tempNum > 9 then
						tempNum = k;
						updateAvatarPartInfoLayout();
					end

					if not next(ret, k) then
						hint:Hide();
						updateAvatarPartInfoLayout();

						if #downloadErrorFile > 0 then
							cb_WWW_down_productions_by_list(downloadErrorFile);
						end
					end
				end

				local modelID = v.pos;
				local part = AvtPartInfo:GetPartPartID(modelID);
				if part and part > 0 then
					local verifyFile = "data/http/productions/1000_" .. modelID.. "/" .. modelID .. g_AvatarPartInfo_Table.Official.ServerInfo[part].Format;
					if gFunc_isStdioFileExist(g_productions_root_path..v._k_..".zip") and gFunc_getStdioFileSize(g_productions_root_path..v._k_..".zip") and gFunc_getSmallFileMd5(g_productions_root_path..v._k_..".zip") == md5_ then
						if not gFunc_isStdioFileExist(verifyFile) then
							unAvatarResFile(g_productions_root_path, v._k_)
						end
					else
						ns_http.func.downloadFile(v.url, file_path, md5_, cb_download_ok_, v)
					end	
				else
					ns_http.func.downloadFile(v.url, file_path, md5_, cb_download_ok_, v)
				end

				if not next(ret, k) then
					hint:Hide();
				end
			end
		end
	end
end

function examine_assign_productions(uinInfo)
	if productions_1000_model_list and #productions_1000_model_list > 10 then
		local uin = uinInfo.Uin;

		for i = 1, #(uinInfo.Info) do
			local modelID = uinInfo.Info[i].ModelID;
			AddAvatarPart(uin, modelID);
		end

	else
		examine_assign_productions_by_id(uinInfo);
	end
end

--下载指定列表的mod
function examine_assign_productions_by_id( uinInfo )
	local list = "";
	for i = 1, #(uinInfo.Info) do
		if i == 1 then
			list = "1000_" .. uinInfo.Info[i].ModelID
		else
			list = list .. ",1000_" .. uinInfo.Info[i].ModelID
		end
	end

    local url_ = g_http_root_map .. 'miniw/profile?act=get_production_detail_list&list=' .. list .. '&' .. http_getS1Map();
    ns_http.func.rpc( url_, cb_examine_assign_productions_by_list, uinInfo, nil, true  );
end

function cb_examine_assign_productions_by_list( ret, uinInfo )
    --获得文件中包含的md5
    local function get_url_last_md5( url_ )
        for i=#url_, 1, -1 do
            if  string.sub(url_, i, i) == '/' then
                return string.sub( url_, i+1 )
            end
        end
        return nil
    end

    if ret and #ret > 0 then
		productions_1000_model_list = ret;
        for i=1, #ret do
            if  ret[i] and ret[i].url and ret[i]._k_ then
                local md5_ = get_url_last_md5( ret[i].url )

                local file_path = g_productions_root_path .. ret[i]._k_..".zip";

                local function cb_download_ok_( obj, errcode )
                    unAvatarResFile(g_productions_root_path, obj._k_)
                    AddAvatarPart(uinInfo.Uin, obj.pos)
                end

                if gFunc_isStdioFileExist(g_productions_root_path..ret[i]._k_..".zip") and gFunc_getSmallFileMd5(g_productions_root_path..ret[i]._k_..".zip") == md5_ then
                	unAvatarResFile(g_productions_root_path, ret[i]._k_)
                	AddAvatarPart(uinInfo.Uin, ret[i].pos)
                else
                    ns_http.func.downloadFile(ret[i].url, file_path, md5_, cb_download_ok_, ret[i] )
                end
            end
        end
    end
end

--------------------------------------------------------Google Analytices start----------------------------------------------------------
_G.GoogleAnalytics = {
	URL = "https://www.google-analytics.com/collect",
	HTTP_VERSION = 1,
	TID = "UA-100701708-2",
	CID = 153732679,
	PostType = {
		EVENT = "event",
		PAGEVIEW = "pageview",
	},

	Categories = {
		[411] = "pc411",
		-- [999] = "pc999",
	},

	Actions = {
		CREATE_ROLE = "create_role",
		ENTER_NOVICE_MAP = "enter_novice_map",
		GAME_PASSED_TIME = "game_passed_time",
		LOGIN = "game_client_login",
	},

	APPLIED_API_ID_LIST = {
		[411] = true,
		-- [999] = true,
	},
}

function GoogleAnalytics:CreatePostBuilder()
	local GoogleAnalyticsPostBuilder = {
		googleAnalytics = self,
		category = nil,
		action = nil,
		label = nil,
		value = 0,
	}
	function GoogleAnalyticsPostBuilder:SetCategory(category)
		self.category = category;
		return self;
	end
	function GoogleAnalyticsPostBuilder:SetAction(action)
		self.action = action;
		return self;
	end
	function GoogleAnalyticsPostBuilder:SetLabel(label)
		self.label = label;
		return self;
	end
	function GoogleAnalyticsPostBuilder:SetValue(value)
		self.value = value;
		return self;
	end
	function GoogleAnalyticsPostBuilder:Post()
		return self.googleAnalytics:Post(self.category, self.action, self.label, self.value);
	end
	return GoogleAnalyticsPostBuilder;
end

function GoogleAnalytics:Post(category, action, label, value)
	local apiId = ClientMgr:getApiId();
	local bMatched = self.APPLIED_API_ID_LIST[apiId];
	if not bMatched then return; end

	local url = self.URL;
	local requestUrl = url .. "?";

	local type = self.PostType.EVENT;

	local requestEntity = {
		v = self.HTTP_VERSION,
		tid = self.TID,
        cid =self.CID,
        t = type,  
        ec = category or self.Categories[apiId] , -- 目录
		ea = action or prefix , -- 操作
		el = label, -- 标签
		ev = value or 0, -- 价值，数字
		z = os.clock() * 1000,  -- 区分
	};

	for k, v in pairs(requestEntity) do 
		requestUrl = requestUrl .. k .. "=" .. v .. "&";
	end

	local json = JSON:encode(requestEntity);

	requestUrl = string.sub(requestUrl, 0, string.len(requestUrl) - 1);

	print("GooglAnalytics:Post(): after requestUrl = " .. tostring(requestUrl));

	-- ShowGameTips(json, 3);
	-- ShowGameTips(string.sub(requestUrl, string.find(requestUrl, '?', 0, true)), 3);
	-- ShowGameTips(string.sub(tostring(requestUrl), 80), 3);
	
	-- local staticUrl = "https://www.google-analytics.com/collect?t=event&ec=seckawijoki_cc&ea=seckawijoki_aa&el=seckawijoki_ll&ev=12&v=1&tid=UA-100701708-2&cid=153732679&z=65535";

	ns_http.func.rpc(requestUrl);   --google

	return self;
end

--------------------------------------------------------Google Analytices end----------------------------------------------------------


--------------------------------------------------------MVPUtils start----------------------------------------------------------
_G.MVPUtils = {
	DEBUG_MODE = true,
}

function MVPUtils:registerDisplayFunctionFromView(clsPresenter, clsView)
    clsView.DEBUG_MODE = self.DEBUG_MODE;
    local szPresenterFuncName
    for szFuncName, func in pairs(clsView) do 
        if string.sub(szFuncName, 1, 7) == "display" and type(func) == "function" then 
            szPresenterFuncName = "display" .. string.sub(szFuncName, 8);
            clsPresenter[szPresenterFuncName] = function(self, ...)
                -- print("Presenter@" .. tostring(self) .. ":" .. szFuncName);
				local clsView = clsPresenter.m_clsView
                if self.DEBUG_MODE then
                    clsView[szFuncName](clsView, ...);
                elseif clsView[szFuncName] then
                    clsView[szFuncName](clsView, ...);
                end
            end
        end
        if string.sub(szFuncName, 1, 7) == "Display" and type(func) == "function" then 
            szPresenterFuncName = "Display" .. string.sub(szFuncName, 8);
            clsPresenter[szPresenterFuncName] = function(self, ...)
                -- print("Presenter@" .. tostring(self) .. ":" .. szFuncName);
				local clsView = clsPresenter.m_clsView
                if self.DEBUG_MODE then
                    clsView[szFuncName](clsView, ...);
                elseif clsView[szFuncName] then
                    clsView[szFuncName](clsView, ...);
                end
            end
        end
    end
end

function MVPUtils:registerRequestFunctionFromModel(clsPresenter, clsModel)
	clsModel.DEBUG_MODE = self.DEBUG_MODE;
	local clsModels = {}
	local clsIterated = clsModel
	while clsIterated do 
		clsModels[#clsModels + 1] = clsIterated
		clsIterated = getmetatable(clsIterated)
	end
	clsIterated = nil

	for i=1, #clsModels do
		for szFuncName, func in pairs(clsModels[i]) do 
			if string.sub(szFuncName, 1, 7) == "request" and type(func) == "function" then 
				szPresenterFuncName = "request" .. string.sub(szFuncName, 8);
				clsPresenter[szPresenterFuncName] = function(self, ...)
					-- print("Presenter@" .. tostring(self) .. ":" .. szFuncName);
					local clsModel = clsPresenter.m_clsModel
					if self.DEBUG_MODE then
						return clsModel[szFuncName](clsModel, ...);
					elseif clsModel[szFuncName] then
						return clsModel[szFuncName](clsModel, ...);
					end
				end
			end
			if string.sub(szFuncName, 1, 7) == "Request" and type(func) == "function" then 
				szPresenterFuncName = "Request" .. string.sub(szFuncName, 8);
				clsPresenter[szPresenterFuncName] = function(self, ...)
					-- print("Presenter@" .. tostring(self) .. ":" .. szFuncName);
					local clsModel = clsPresenter.m_clsModel
					if self.DEBUG_MODE then
						return clsModel[szFuncName](clsModel, ...);
					elseif clsModel[szFuncName] then
						return clsModel[szFuncName](clsModel, ...);
					end
				end
			end
		end
	end
end

function MVPUtils:registerGameEventFunction(clsPresenter)
	clsPresenter.onGameEvent = function(self)
		self.m_clsView:onGameEvent(arg1)
		self.m_clsModel:onGameEvent(arg1)
	end

	clsPresenter.onLoad = function(self)
		if self.m_clsView.onLoad then
			self.m_clsView:onLoad()
			self.m_clsView.onLoad = nil
		end
		if self.m_clsModel.onLoad then
			self.m_clsModel:onLoad()
			self.m_clsModel.onLoad = nil
		end
	end

	clsPresenter.onUpdate = function(self)
		if self.m_clsView.onUpdate then
			self.m_clsView:onUpdate()
		end
		if self.m_clsModel.onUpdate then
			self.m_clsModel:onUpdate()
		end
	end
end

--[=====[
	参考：
	===========================代码开始===========================

	local getglobal = _G.getglobal
	-----------------------------------------------------View start-----------------------------------------------------
	local View = {
	}

	function View:init()
	end

	function View:onGameEvent(arg1)
		local ge = GameEventQue:getCurEvent()
		if arg1 == "GE_ON_CLICK" then 
			self:onClick(ge.body.onUIEvent.szUIName)
		end
	end

	function View:onClick(szUIName)
		if szUIName == "" then 
		end
	end

	function View:onFocusLost(szUIName)
		if szUIName == "" then
		end
	end

	function View:onEnterPressed(szUIName)
		if szUIName == "" then
		end
	end

	function View:onLoad()
	end
	-----------------------------------------------------View end-----------------------------------------------------
	-----------------------------------------------------Model start-----------------------------------------------------
	local Model = {
	}

	function Model:init()
	end

	function Model:onGameEvent(arg1)
	end

	function Model:onLoad()
	end
	-----------------------------------------------------Model end-----------------------------------------------------
	-----------------------------------------------------Presenter start-----------------------------------------------------
	_G.Presenter = {
	}

	function Presenter:init()
		MVPUtils:registerSelfViewModel(self, View, Model);
	end
	-----------------------------------------------------Presenter end-----------------------------------------------------
	Presenter:init()

	===========================代码结束===========================

	View与Model需实现函数：
	init() = function(self) end
	onGameEvent() = function(self, arg1) end
	Presenter需实现函数：
	init() = function(self) end

	外部调用由Presenter去分发
	内部UI事件统一由View的onGameEvent，识别UI名字，响应处理
]=====]
function MVPUtils:registerSelfViewModel(clsPresenter, clsView, clsModel) 
    --1.记录本View和Model
    clsPresenter.m_clsView = clsView;
    clsPresenter.m_clsModel = clsModel;
    --2.统一注册Presenter函数
    self:registerDisplayFunctionFromView(clsPresenter, clsView);
	self:registerRequestFunctionFromModel(clsPresenter, clsModel);
	self:registerGameEventFunction(clsPresenter)
    --3.记录Presenter
    clsView.mCallback = clsPresenter;
    clsModel.mCallback = clsPresenter;
    --4.本模块初始化
    clsView:init();
    clsModel:init();
end
--------------------------------------------------------MVPUtils end----------------------------------------------------------
--------------------------------------------------------DecoratorFactory start----------------------------------------------------------
local DecoratorFactory = {

}
_G.DecoratorFactory = DecoratorFactory;

function DecoratorFactory:new(szClassName, clsInnerDecorator)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("DecoratorFactory:new(): szClassName = ", szClassName);
	local class, isCache = ClassesCache:obtain(szClassName);
	-- print("DecoratorFactory:new(): tostring(class) = ", tostring(class));
	-- print("DecoratorFactory:new(): isCache = ", isCache);
	self:decorate(class, clsInnerDecorator)
	return class, isCache
end

function DecoratorFactory:decorate(class, clsInnerDecorator)
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- rawset(class, "m_clsInnerDecorator", clsInnerDecorator)
	class.m_clsInnerDecorator = clsInnerDecorator
	-- print("DecoratorFactory:decorate(): tostring(class) = ", tostring(class));
	-- print("DecoratorFactory:decorate(): tostring(clsInnerDecorator) = ", tostring(clsInnerDecorator));
end

function DecoratorFactory:unwrap(class)
	-- local clsInnerDecorator = rawget(class, "m_clsInnerDecorator")
	if not class then return nil end
	local clsInnerDecorator = class.m_clsInnerDecorator
	-- rawset(class, "m_clsInnerDecorator", nil)
	class.m_clsInnerDecorator = nil
	class:recycle();
	return clsInnerDecorator;
end

function DecoratorFactory:recycleAll(class)
	while class do 
		class = self:unwrap(class)
	end
	return nil
end

function DecoratorFactory:hasInner(class)
	return class ~= nil and class.m_clsInnerDecorator ~= nil;
end
--------------------------------------------------------DecoratorFactory end----------------------------------------------------------
--------------------------------------------------------Android start----------------------------------------------------------
local Android = {
	m_CurrentSituation = "",
	m_szCurrentTag = "",
	--[[
		日志打印总的开关
	]]
	ALLOW_NIL_TAG = false,
	--[[
		PC日志开关
	]]
	PRINT_IN_PC = false,

	SITUATION_SWITCHES = nil,
	SITUATION = nil,
	TAGS = nil,
	
}
_G.Android = Android
function Android:init()
	if self.initLogcat then
		self:initLogcat();
		self.initLogcat = nil
	end

	-- self.A = {
	-- 	BB = {
	-- 		CCC = {
	-- 			DDDD = function(self, boolean, integer, float, double, string)
	-- 				local print = Android:Localize(Android.SITUATION.JAVA2LUA);
	-- 				-- print("DDDD(): boolean = " + boolean);
	-- 				-- print("DDDD(): integer = " + integer);
	-- 				-- print("DDDD(): float = " + float);
	-- 				-- print("DDDD(): double = " + double);
	-- 				-- print("DDDD(): string = " + string);
	-- 				return string .. "|lua self function return", double * 100, float / 2, integer -100, not boolean  
	-- 			end,

	-- 			EEEEE = function(boolean, integer, float, double, string)
	-- 				local print = Android:Localize(Android.SITUATION.JAVA2LUA);
	-- 				-- print("EEEEE(): boolean = " + boolean);
	-- 				-- print("EEEEE(): integer = " + integer);
	-- 				-- print("EEEEE(): float = " + float);
	-- 				-- print("EEEEE(): double = " + double);
	-- 				-- print("EEEEE(): string = " + string);
	-- 				return string .. "|lua function return", double * 100, float / 2, integer -100, not boolean  
	-- 			end
	-- 		},
	-- 	},
	-- }
end
function Android:initLogcat()
	--[[
		同enum
	]]
	local SITUATION = {
		CHANNEL_REWARD = 1,		ADVERTISEMENT_9 = 2,		MULTIEDITBOX = 3,		PAYMENT = 4,		QRCODE_SCANNER = 5,		
		BROWSER = 6,		JS_BRIDGE = 7,		UI_THEME = 8,		CHANNEL = 9,		LAYOUT_MANAGER = 10,
		REDEEM_CODE = 11,		DEVELOPER = 12,		SPAM_PREVENTION = 13,		HUAWEI_AR_ENGINE = 14,		JAVA2LUA = 15,
		REAL_NAME_AUTH = 16,		SELECT_ROLE = 17,		ADVERTISEMENT_101 = 18,		_4399 = 19,		LOADING = 20,
		AR_CAMERA = 21,		AVATAR = 22,		SHARE = 23,		HTTP = 24,		DEEP_LINK = 25,
		AR_MOTION_CAPTURE = 26,		ROOM = 27,		TEXTURE = 28,		LUA_API = 29, MODEL_ROTATE = 30, 
		MODEL_DRAG = 31,	FCM = 32,		LOGIN = 33,		UI = 34,	HEAD_FRAME = 35,
	}

	--[==[
		@element switch :  开关
		@element tag :  日志标签
		Created on 2020-08-26 at 14:47:43
	]==]
	self.LOG_CONFIG = {
		[SITUATION.CHANNEL_REWARD] = {switch = false, tag = "CHANNEL_REWARD",},
		[SITUATION.ADVERTISEMENT_9] = {switch = false, tag = "ADVERTISEMENT_9",},
		[SITUATION.MULTIEDITBOX] = {switch = false, tag = "MULTIEDITBOX",},
		[SITUATION.PAYMENT] = {switch = false, tag = "PAYMENT",},
		[SITUATION.QRCODE_SCANNER] = {switch = false, tag = "QRCODE_SCANNER",},
		[SITUATION.BROWSER] = {switch = false, tag = "BROWSER",},
		[SITUATION.JS_BRIDGE] = {switch = false, tag = "Browser",},
		[SITUATION.UI_THEME] = {switch = false, tag = "UI_THEME",},
		[SITUATION.CHANNEL] = {switch = false, tag = "CHANNEL",},
		[SITUATION.LAYOUT_MANAGER] = {switch = false, tag = "LayoutManagerFactory",},
		[SITUATION.REDEEM_CODE] = {switch = false, tag = "REDEEM_CODE",},
		[SITUATION.DEVELOPER] = {switch = false, tag = "DEVELOPER",},
		[SITUATION.SPAM_PREVENTION] = {switch = false, tag = "SPAM_PREVENTION",},
		[SITUATION.HUAWEI_AR_ENGINE] = {switch = false, tag = "HUAWEI_AR_ENGINE",},
		[SITUATION.JAVA2LUA] = {switch = false, tag = "JAVA2LUA",},
		[SITUATION.REAL_NAME_AUTH] = {switch = false, tag = "REAL_NAME_AUTH",},
		[SITUATION.SELECT_ROLE] = {switch = false, tag = "SELECT_ROLE",},
		[SITUATION.ADVERTISEMENT_101] = {switch = false, tag = "ADVERTISEMENT_101",},
		[SITUATION._4399] = {switch = false, tag = "_4399",},
		[SITUATION.LOADING] = {switch = false, tag = "LOADING",},
		[SITUATION.AR_CAMERA] = {switch = false, tag = "CameraActivity",},
		[SITUATION.AVATAR] = {switch = false, tag = "AVATAR",},
		[SITUATION.SHARE] = {switch = false, tag = "SHARE",},
		[SITUATION.HTTP] = {switch = false, tag = "HTTP",},
		[SITUATION.DEEP_LINK] = {switch = false, tag = "DEEP_LINK",},
		[SITUATION.AR_MOTION_CAPTURE] = {switch = false, tag = "AR_MOTION_CAPTURE",},
		[SITUATION.ROOM] = {switch = false, tag = "ROOM",},
		[SITUATION.TEXTURE] = {switch = false, tag = "TEXTURE",},
		[SITUATION.LUA_API] = {switch = false, tag = "LUA_API",},
		[SITUATION.MODEL_ROTATE] = {switch = false, tag = "ModelOperation",},
		[SITUATION.MODEL_DRAG] = {switch = false, tag = "ModelOperation",},
		[SITUATION.FCM] = {switch = false, tag = "FCM",},
		[SITUATION.LOGIN] = {switch = false, tag = "LOGIN",},
		[SITUATION.UI] = {switch = false, tag = "UI",},
		[SITUATION.HEAD_FRAME] = {switch = false, tag = "HEAD_FRAME",},
	}

	self.SITUATION = SITUATION
end

function Android:__getLogMethodInvokerBuilder__()
	return JavaMethodInvokerFactory:obtain()
		:debug(false)
		:setSignature("(Ljava/lang/String;Ljava/lang/String;)V")
		:setClassName("org/appplay/lib/GameBaseActivity");
end

function Android.EmptyPrint()
end

-- 类静态
function Android.Logcat(...)
	Android:Logd(...);
end

function Android:Logd(...)
	local arguments = {...}
	if #arguments <= 0 then return end
	local tag = self.m_szCurrentTag
	if not tag or #tag <= 0 then
		tag = "lua2android"
	end
	if #tag >= 23 then 
		tag = string.sub(tag, 0, 22);
	end
	local logcat = ""
	for i=1, #arguments do 
		if type(arguments[i]) == "table" then 
			logcat = logcat .. table.tostring(arguments[i]) .. " ";
		else
			logcat = logcat .. tostring(arguments[i]) .. " ";
		end
	end
	local logBuilder = self:__getLogMethodInvokerBuilder__()
		:addString(tag)
		:addString(logcat)
	if #arguments > 1 then
		logBuilder:setMethodName("postLogDebug")
	else
		logBuilder:setMethodName("postLogInfo")
	end
	logBuilder:call();
end

function Android:Localize(situation)
	local apiId = ClientMgr:getApiId()
	if self.PRINT_IN_PC or apiId == 45 or apiId == 345 or apiId == 346 or apiId == 999 then
		return _G.print, _G.print
	end
	--situation为nil
	if self.ALLOW_NIL_TAG == false and not situation then
		return self.EmptyPrint, self.EmptyPrint
	end
	local logConfig = self.LOG_CONFIG[situation];
	--situation非nil时，开关未打开
	if situation and logConfig.switch == false then
		return self.EmptyPrint, self.EmptyPrint
	end
	--记录打印模块
	self.m_CurrentSituation = situation;
	--设置打印日志的tag
	self.m_szCurrentTag = situation and logConfig.tag or nil
	return self.Logcat, self.Logcat;
end

-- 判断是否为安卓海外渠道
function Android:IsBlockArt(apiId)
	local apiId = ClientMgr:getApiId();
	return apiId >= 300 and apiId <= 399 and apiId ~= 345 and apiId ~= 346;
end

-- 判断是否为安卓国内渠道
function Android:IsMainland(apiId)
	return Android:IsAndroidChannel(apiId) and not Android:IsBlockArt(apiId);
end

-- 判断是否为安卓渠道
function Android:IsAndroidChannel(apiId)
	return ClientMgr:isAndroid();
end

function Android:LogFabric(szLog)
	-- if ClientMgr:getApiId() ~= 303 then return end
	-- ClientMgr:logFabric(szLog);
end


-- 渠道相关，获取渠道实名结果
function Android:GetRealNameResult(apiId)
	local result = false;
	if apiId == 2 or apiId == 13 then  -- 4399/国内OPPO
		result = JavaMethodInvokerFactory:obtain()
				 -- :debug(true)
				 :setClassName("org/appplay/platformsdk/TMobileSDK")
				 :setMethodName("getRealNameResult")
				 :setSignature("()Z")
				 :call()
				 :getBoolean();
	elseif apiId == 7 then -- 国内华为
		result = JavaMethodInvokerFactory:obtain()
				 -- :debug(true)
				 :setClassName("org/appplay/platformsdk/MobileSDK")
				 :setMethodName("getCertificatonInfo")
				 :setSignature("()Z")
				 :call()
				 :getBoolean();
	end
	return result;
end

-- 渠道相关，获取渠道账号登录结果
function Android:GetLoginFlag(apiId)
	local loginFlag = false;
	if apiId == 2 then -- 4399
		loginFlag = JavaMethodInvokerFactory:obtain()
					-- :debug(true)
					:setClassName("org/appplay/platformsdk/TMobileSDK")
					:setMethodName("getLoginFlag")
					:setSignature("()Z")
					:call()
					:getBoolean();
	end
	return loginFlag;
end

Android:init();
--------------------------------------------------------Android end----------------------------------------------------------
--联机来源埋点
function OnlineSourceStatistics(worldid,isHost)
	local openmapBtnChecked = getglobal("RoomFrameOpenmapBtnChecked");
	local serverChkBtnTick  = getglobal("RoomFrameServerChkBtnTick");
	local viewType = 0; --界面类型（0=主界面、1=热门地图、2=服务器房间）
	local language = get_game_lang();
	local multiGameLabel = EnterSurviveGameInfo.StatisticsData.MultiGameLabel or 0;
	if openmapBtnChecked:IsShown() then
		viewType = 0
	elseif serverChkBtnTick:IsShown() then
		viewType = 2
	else
		viewType = 1
	end
	if getglobal("FriendFrame"):IsShown() then
		multiGameLabel = 15--好友
	elseif getglobal("PlayerExhibitionCenter"):IsShown() then
		multiGameLabel = 14--个人中心
	elseif PEC_GetJumpToFrameName() == "LobbyFrame" then
		multiGameLabel = 12--我的存档-地图列表
	elseif not getglobal("RoomFrame"):IsShown() then
		multiGameLabel = 13--我的存档-地图中
	elseif WorksArchiveMsgCheck.isWorksInto then
		multiGameLabel = 11--迷你工坊
	end
	statisticsGameEventNew(9501, multiGameLabel, viewType, isHost and 0 or 1, language, worldid or 0)
end

--请求检查字符串是否有脏词
--function == in_map_chat 地图中聊天
function ReqCheckString(content, extendData, desUinList, funtype)
	local time = AccountManager:getSvrTime();
	local env = ClientMgr:getGameData("game_env");
	local url = g_http_check_string.."miniw/wordwall?act=checktxt&key=%s&time=%d&env=%d&token=0&source=1&function=%s"
	local uin = AccountManager:getUin();
	content = string.gsub(content, "#", "") 

	url = string.format(url, content, time, env, funtype);
	url = url.."&" .. http_getRealNameMobileSum(content);
	if desUinList then
		url = url.."&des_uin="..desUinList;
	end
	ns_http.func.rpc_string(url, RespCheckString, extendData)
end

--检查字符串返回
function RespCheckString(ret, extendData)
	local retTable = JSON:decode(ret);
	if retTable then
		if retTable.ret ~= 0 then
			if retTable.ret == 6 then  --文本内容审核不通过
				ShowGameTips(GetS(121));
			elseif retTable.ret == 25 then  --实名、手机认证不通过 TODO
				ShowGameTipsWithoutFilter(GetS(100218));
			elseif retTable.ret == 26 then  --手机认证不通过
				ShowGameTipsWithoutFilter(GetS(10643));
			elseif retTable.ret == 27 then  --实名认证不通过
				ShowGameTipsWithoutFilter(GetS(22037));
			elseif retTable.ret == 4 then  --网络错误
				ShowGameTips(GetS(3893));
			else
				ShowGameTips(GetS(3468).."("..retTable.ret..")");
			end
			return;
		else
			if extendData then
				if extendData.type and extendData.type == "SendChat" then
					RespCheckSendChat(extendData.content, extendData);
				end
			end
		end
	else
		ShowGameTips("CheckString ret nil");
	end
end

--全局打开安全协议页面
function OpenSafeTipsView()
	GetInst("UIManager"):Open("CommonHelp", {textTitle=GetS(31045), textContent=GetS(31046)})
end

--获取是否启用动态加载文件优化
function GetEnableDynamicLoadFile()
	return EnableDynamicLoadFile
end

function IsUserOuterChecker(uin)
	local listids = nil
	if ns_version and ns_version.outer_checker_uin and ns_version.outer_checker_uin.list then
		listids = ns_version.outer_checker_uin.list
	end
	local matchuin = ","..uin..","
	local checked = (listids and string.find(","..listids..",", matchuin) or false)
	return checked ~= false
end

-- 判断是否为用于审核开发者广告的白名单账号
function DeveloperAdCheckerUser(uin)
	local listids = nil
	if ns_version and ns_version.outer_checker_uin and ns_version.outer_checker_uin.ad_list then
		listids = ns_version.outer_checker_uin.ad_list
	end
	local matchuin = ","..uin..","
	local checked = (listids and string.find(","..listids..",", matchuin) or false)
	return checked
end

-- 是否单机模式,方便管理的统一接口
function IsStandAloneMode(str)
	if AccountManager.check_standalone and AccountManager:check_standalone() then
		str = str or GetS(25832)
		ShowGameTips(str)
		return true
	end
	return false
end

-- 改变当前游戏模式（true单机，false联网)
function ChangeStandAloneMode(status)
	if AccountManager.check_standalone and AccountManager:check_standalone() ~= status then
		AccountManager:change_standalone(status)

		--单机模式文字,wifi图标
		-- local LobbyNetworkText = getglobal("MiniLobbyFrameBottomNetworkText")
		-- local LobbyNetworkBkg = getglobal("MiniLobbyFrameBottomNetworkBkg")
		ShowMiniLobbyStandAloneMode(status) --mark by hfb for new minilobby
		if status == true then
			-- LobbyNetworkText:Show()
			-- LobbyNetworkBkg:Hide() --mark by hfb for new minilobby

		else
			ShowNoTransparentLoadLoop()
			-- 重新拉取数据
			-- local code = AccountManager:login()
			local code = AccountManager:requestEnterGame()
			HideNoTransparentLoadLoop()
			if code ~= ErrorCode.OK then
				AccountManager:change_standalone(true)
				ShowGameTips(GetS(771))
				return
			end
			-- LobbyNetworkText:Hide()
			-- LobbyNetworkBkg:Show() --mark by hfb for new minilobby
			SetRoleInfo()
			ShowGameTips(GetS(3114))

			--迷你币、迷你豆
			-- getglobal("MiniLobbyFrameTopMiniCoinNum"):SetText(AccountManager:getAccountData():getMiniCoin());
			-- getglobal("MiniLobbyFrameTopMiniBeanNum"):SetText(AccountManager:getAccountData():getMiniBean());
			SetMiniLobbyMiniCoinNum(AccountManager:getAccountData():getMiniCoin())
			SetMiniLobbyMiniBeanNum(AccountManager:getAccountData():getMiniBean()) --mark by hfb for new minilobby
		end

		--屏蔽赛事等按钮
		-- UpdateBottomBtnState()
		UpdateMiniLobbyBottomBtnState() --mark by hfb for new minilobby
	end

	ns_data.alone_tips_show = false
end

-- 展示一次的tips，或者重登，重新联网时重置1次
function ShowStandAloneTips(callback)
	if IsStandAloneMode("") then return end
	if ns_data and ns_data.alone_tips_show == false then
		ns_data.alone_tips_show = true
		ShowLoadLoopFrame(false)
		HideNoTransparentLoadLoop()
		MessageBox(44, GetS(25834), function(str)
			if str == "left" then
				ChangeStandAloneMode(true)
				if callback then
					callback()
				end
			end
		end, nil, nil, nil, true)
	end
end

_G.isNeedCheckIOSOverseaForGuangDong = false

--判断是否为广东用户在登录ios的海外版本
function CheckIosOverseaForGuangDongGamers()
	if not _G.isNeedCheckIOSOverseaForGuangDong then
		return
	end
	if not AccountManager:isLogin() then
		return
	end
	local apiId = ClientMgr:getApiId()
	if 345 ~= apiId and 346 ~= apiId then
	--if 999 ~= apiId then
		return
	end
	local province= AccountManager.account and AccountManager.account.svrinfo and AccountManager.account.svrinfo.province or nil
	-- local guangDongCityCodeTable = {
	-- 	["Jiekou"] = 1,
	-- 	["Yuanzhou"] = 1,
	-- 	["Guangzhou"] = 1,
	-- 	["Shaoguan"] = 1,
	-- 	["Zhongshan"] = 1,
	-- 	["Yunfu"]=1,
	-- 	["Dongwan"]=1,
	-- 	["Qingcheng"]=1,
	-- 	["Beijing"]=1,
	-- 	["Gaoyao"]=1,
	-- 	["Luocheng"]=1,
	-- 	["Zhanjiang"]=1,
	-- 	["Baiyun"]=1,
	-- 	["Fuzhou"]=1,
	-- 	["Sicun"]=1,
	-- 	["Beijin"]=1,
	-- 	["Jinchang"]=1,
	-- 	["Buwei"]=1,
	-- 	["Baimawei"]=1,
	-- 	["Shijiao"]=1,
	-- 	["Lianjiang"]=1,
	-- 	["Xinhui District"]=1,
	-- 	["Puning"]=1,
	-- 	["Shanweicun"]=1,
	-- 	["Jiaoling"]=1,
	-- 	["Sihui"]=1,
	-- 	["Anquan"]=1,
	-- 	["Yingcheng"]=1,
	-- 	["Hengxi"]=1,
	-- 	["Foshan"]=1,
	-- 	["Heshan"]=1,
	-- 	["Beigang"]=1,
	-- 	["Shengzhou"]=1,
	-- 	["Jizhou"]=1,
	-- 	["Xingning"]=1,
	-- 	["Dajiang"]=1,
	-- 	["Dasha"]=1,
	-- 	["Shangtou"]=1,
	-- 	["Jiangmen"]=1,
	-- 	["Shiqiao"]=1,
	-- 	["Chancheng"]=1,
	-- 	["Renhua"]=1,
	-- 	["Dianbu"]=1,
	-- 	["Lecheng"]=1,
	-- 	["Anbian"]=1,
	-- 	["Chenghua"]=1,
	-- 	["Leizhou"]=1,
	-- 	["Wuchuan"]=1,
	-- 	["Yangjiang"]=1,
	-- 	["Jieyang"]=1,
	-- 	["Guangtan"]=1,
	-- 	["Gaozhou"]=1,
	-- 	["Jiujiang"]=1,
	-- 	["Bei'e"]=1,
	-- 	["Baxia"]=1,
	-- 	["Shunde"]=1,
	-- 	["Zhaoqing"]=1,
	-- 	["Xinyi"]=1,
	-- 	["Huizhou"]=1,
	-- 	["Gaolong"]=1,
	-- 	["Yulin"]=1,
	-- 	["Jiulong"]=1,
	-- 	["Xinzhai"]=1,
	-- 	["Haikou"]=1,
	-- 	["Chetou"]=1,
	-- 	["Dongzhoucun"]=1,
	-- 	["Heyuan"]=1,
	-- 	["Maoming"]=1,
	-- 	["Licheng"]=1,
	-- 	["Taishan"]=1,
	-- 	["Lankeng"]=1,
	-- 	["Shenzhen"]=1,
	-- 	["Huazhou"]=1,
	-- 	["Chaozhou"]=1,
	-- 	["Yangchun"]=1,
	-- 	["Encheng"]=1,
	-- 	["Meizhou"]=1,
	-- 	["Changsha"]=1,
	-- 	["Qingyuan"]=1,
	-- 	["Sanjiaokeng"]=1,
	-- 	["Hengmei"]=1,
	-- 	["Dongguan"]=1,
	-- 	["Zhuhai"]=1,
	-- 	["Shantou"]=1,
	-- 	["Miancheng"]=1,
	-- 	["Nanning"]=1,
	-- 	["Futian"]=1,
	-- 	["Reshui"]=1
	-- }
	-- local function isGuangDongCity(area)
	-- 	return area and guangDongCityCodeTable[area]
	-- end
	--local isGuangDongIp = isGuangDongCity(area)
	local isGuangDongIp = province and province == "GD"
	if isGuangDongIp then
		ClientMgr:setGameData("game_env",0)
		local hint_str = GetS(1119)
		MessageBox(14,hint_str);
	end
end

function ReportWaterInfoAfterLogin()
	if not ClientMgr:IsDevBuild() then
		return
	end
	local accout = GetLoginAccount()
	local uin_ = AccountManager:getUin() or 0;
	local from = 0
	local ip="";
	local accountDelay=0;
	if AccountManager.get_outer_ip_and_delay then
		ip,accountDelay= AccountManager:get_outer_ip_and_delay();
	end
	local device = ClientMgr:getDeviceID() or ""
	local country = (type(gFunc_getCountry) == 'function' and gFunc_getCountry()) or nil
	local lang = get_game_lang() or "nil"
	local version = ClientMgr:clientVersionStr() or "nil"
	local apiid = ClientMgr:getApiId() or 999
	local svnname = ClientMgr:getSvnUserName() or ""
	local svnlastupdatetime = ClientMgr:getLastUpdateTime() or ""

	local function  CreateWaterInfoUrl(_path)
		local builder = {
			path = _path,
			url = _path,
			authparams = "",
		};
	
		builder.__index = builder;
	
		builder.addparam = function(self, name, value, url_escape)
	
			if #self.authparams > 0 then
				self.url = self.url.."&";
				self.authparams = self.authparams.."&";
			else
				self.url = self.url.."?";
			end
	
			if url_escape then
				self.url = self.url..name.."="..gFunc_urlEscape(value);
			else
				self.url = self.url..name.."="..value;
			end
	
			self.authparams = self.authparams..name.."="..value;
	
			return self;
		end
	
		builder.finish = function(self)
			local md5 = gFunc_getmd5(self.authparams.."f5711eb1640712de051e5aedc35329c3");
			self.url = self.url.."&auth="..md5;
			return self.url;
		end

		return builder;
	end

	local url = CreateWaterInfoUrl("http://120.24.64.132:8700/server/inner_account")
			:addparam("accout",tostring(accout))
			:addparam("apiid",tostring(apiid))
			:addparam("act","inner_account_Report")
			:addparam("country",tostring(country))
			:addparam("device",tostring(device))
			:addparam("from","0")
			:addparam("ip",tostring(ip))
			:addparam("lang",tostring(lang))
			:addparam("svnname",tostring(svnname))
			:addparam("svntime",tostring(svnlastupdatetime))
			:addparam("uin",tostring(uin_))
			:addparam("ver",tostring(version))
			:finish()

	local function response_callback(ret)
		print("----ret-----",ret)
		local jret, dataTable = pcall(JSON.decode, JSON, ret)
		if jret==true and dataTable and dataTable.result == 0 then
			print("===report success===")
		end
	end
	--ns_http.func.rpc(url,response_callback, nil, nil, true); -- for lua table
	ns_http.func.rpc_string_raw(url,response_callback); --for string
end

function GetLoginAccount()
	local fileName = "EmileNumber"
    local path = "data/"  .. fileName .. ".txt";
    
	local ff = io.open(path, 'r')
	local content = nil						
    if ff then
        content = ff:read("*all")
        content = ns_http.func.base64_decode(content)
		ff:close()
	end
	return content;
end
-------------c++热更相关接口--------------
function reqPatchConf()
    --只有android才有
	if not Android:IsMainland(ClientMgr:getApiId()) then return end
    if verctrl.bLoad then return end
	local file_name_, download_ = getLuaConfigFileInfo("version3") 
    ns_http.func.downloadLuaConfig(file_name_, download_, ns_data.cf_md5s['version3'],  respPatchConf, "cdn")
end
function respPatchConf(ret)
	if not Android:IsMainland(ClientMgr:getApiId()) then return end
    verctrl.bLoad = true
	verctrl.bUpdate, verctrl.bUpdateApk = verctrl.func.checkIfVerUpdate(ret)
end
function reqDownloadVer()
	if not Android:IsMainland(ClientMgr:getApiId()) then return end
	verctrl.func.reqDownloadPatch(1)
end
function checkIfNeedVerUpdate()
    if not Android:IsMainland(ClientMgr:getApiId()) then
        return false
    end
    return verctrl.bUpdate
end
function popViewToNotifyUpdate()
	if not Android:IsMainland(ClientMgr:getApiId()) then return end
	MessageBox(4, verctrl.func.getTotalSize(), function(btn)
	    if btn and btn == 'center' then 
			--开始
			SdkManager:setPatchStatus(0)
	    end 
	end)
end
-------------c++热更相关接口--------------
local function on_9502_fun()
	local param = {}
	local handler = {}
	local upData = function (bEnter, ... )
		if bEnter then
			param = { ... }
			statisticsGameEventNew(9502, ... )
		elseif #param > 0 then
			local res = {...}
			local suc = 1
			local reason = nil
			if not res[1] then
				suc = 0
				reason = res[2]
			end
			statisticsGameEventNew(9502, param[1], param[2], param[3], param[4], param[5], param[6], param[7], param[8], suc, reason)
			param = {}
		end
	end
	handler.OnEnterRoomStatistics = function (roomuin,roomIdx,roomType,wid,label,roomid)
		local openmapBtnChecked = getglobal("RoomFrameOpenmapBtnChecked");
		local serverChkBtnTick  = getglobal("RoomFrameServerChkBtnTick");
		local viewType = 0; --界面类型（0=主界面、1=热门地图、2=服务器房间）
		local multiGameLabel = EnterSurviveGameInfo.StatisticsData.MultiGameLabel or 0;
		if openmapBtnChecked:IsShown() then
			viewType = 0
		elseif serverChkBtnTick:IsShown() then
			viewType = 2
		else
			viewType = 1
		end
		upData(true,multiGameLabel,viewType,roomuin,roomIdx,roomType,wid,label,roomid)
	end
	handler.OnEnterRoomResultStatistics = function (bSuc,reason)
		upData(false,bSuc,reason)
	end

	return handler
end
statistics_9502_handler = on_9502_fun()


local function on_9500_fun()
	local cachedata = {}
	local handler = {}
	handler.bServer = true
	handler.lastTime = nil
	handler.intervalTime = 5
	handler.beginTick = function ()
		if not handler.bServer then
			return
		end
		-- threadpool:timer(handler.intervalTime, handler.intervalTime, handler.upData,handler.beginTick)
		threadpool:timer(2592000, handler.intervalTime, handler.upData)
	end
	handler.addData = function (index)
		if not handler.bServer then
			return
		end
		local roomCache = AllRoomManager.RoomsCache[index]
		if roomCache and next(roomCache) ~= nil then
			local roomType = 0
			local roomDesc = nil
			if roomCache.type == AllRoomManager.RoomType.Normal then
				roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
				roomType = 3
				if roomDesc.isServer then roomType = 2 end
			elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
				roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
				roomType = 1
			end
			if roomDesc then
				local openmapBtnChecked = getglobal("RoomFrameOpenmapBtnChecked");
				local serverChkBtnTick  = getglobal("RoomFrameServerChkBtnTick");
				local viewType = 0; --界面类型（0=主界面、1=热门地图、2=服务器房间）
				local multiGameLabel = EnterSurviveGameInfo.StatisticsData.MultiGameLabel or 0
				if openmapBtnChecked:IsShown() then
					viewType = 0
				elseif serverChkBtnTick:IsShown() then
					viewType = 2
				else
					viewType = 1
				end
				local language = get_game_lang()

				local roomUin,roomId
				if roomDesc.owneruin then
					roomUin = getShortUin(roomDesc.owneruin)
					roomId = "" 
				elseif roomDesc._k_ then
					roomUin,roomId = getRoomUinAndRoomID(roomDesc._k_)
				end
				local gameLabel = roomDesc.gamelabel or roomDesc.label
				gameLabel = GetLabel2Owtype(gameLabel or 0)
				-- vparam_1 	标签（0=综合、1=冒险、2=创造、3=对战、4=跑酷、5=解密、6=电路、7=其他、8=最近、9=收藏、10=迷你云服）					
				-- vparam_2	界面类型（0=主界面、1=热门地图、2=服务器房间、3=热门地图+服务器房间）					
				-- vparam_3	语言版本					
				-- vparam_4	主机UIN					
				-- vparam_5	房间位置 （从左往右，从上往下，依次为 1~20）					
				-- vparam_6	房间类型：1=玩家云服、2=官服、3=普通房间					
				-- vparam_7	地图ID					
				-- vparam_8	地图lable（玩法类型）					
				-- vparam_9	地图创建时间戳					
				-- vparam_10	房间ID
				cachedata[index] = {multiGameLabel,viewType,language,roomUin,index,roomType, 
					roomDesc.map_type or roomDesc.fromowid or roomDesc.wid,gameLabel,roomDesc.createtime or roomDesc.init_time, roomId}
			end
		end
	end
	handler.unpack = _G.unpack
	handler.upData = function ()
		local max = table.maxn(cachedata)
		if max > 0 then
			local data = {cachedata[max][1],cachedata[max][2],cachedata[max][3]}
			for i=4,10 do
				for t=1,max do
					data[i] = data[i] or ""
					cachedata[t] = cachedata[t] or {}
					data[i] = data[i] .. (cachedata[t][i] or "") .. ","
				end
				data[i] = string.sub(data[i],1,-2)
			end
			statisticsGameEventNew(9500, handler.unpack(data))
			cachedata = {}
		end
	end
	return handler
end

statistics_9500_handler = on_9500_fun()

function GetStatusIconPathByType(type)
	local define;
	if GetInst("ModsLibSelectorMgr") then
		define = GetInst("ModsLibSelectorMgr").define;
	end
	if define and define.SelectorType and define.SelectorCfg and define.SelectorType.StateIcon then
		local stateIconCfg = define.SelectorCfg[define.SelectorType.StateIcon];
		if stateIconCfg and stateIconCfg.filePath then
			local path = stateIconCfg.filePath[type] or "";
			return path;
		end
	end
	return "";
end

reportCardName = 
{
	"MINI_MUTIPLAYERLOBBY_ALLCON_1",
	"MINI_MUTIPLAYERLOBBY_ADVCON_1",
	"MINI_MUTIPLAYERLOBBY_CRECON_1",
	"MINI_MUTIPLAYERLOBBY_BATCON_1",
	"MINI_MUTIPLAYERLOBBY_PARCON_1",
	"MINI_MUTIPLAYERLOBBY_PUZCON_1",
	"MINI_MUTIPLAYERLOBBY_ELECON_1",
	"MINI_MUTIPLAYERLOBBY_OTHCON_1",
	"MINI_MUTIPLAYERLOBBY_ALLCON_2",
	"MINI_MUTIPLAYERLOBBY_ADVCON_2",
	"MINI_MUTIPLAYERLOBBY_CRECON_2",
	"MINI_MUTIPLAYERLOBBY_BATCON_2",
	"MINI_MUTIPLAYERLOBBY_PARCON_2",
	"MINI_MUTIPLAYERLOBBY_PUZCON_2",
	"MINI_MUTIPLAYERLOBBY_ELECON_2",
	"MINI_MUTIPLAYERLOBBY_OTHCON_2"
}

-- C++上报公参导出到lua的字段,各个埋点根据需要填写，调用方法可参照 standReportEvent

-- struct MiniEventInfo
-- 	{
-- 		int upload_time;
-- 		string event_type;
-- 		string event_target;
-- 		string comp_id;
-- 		string event_code;
-- 		string cid;
-- 		string ctype;
-- 		string slot;
-- 		string last_slot;
-- 		string trace_id;
-- 		string last_trace_id;
-- 		string alg_inter;
-- 		string search_keyword;
-- 		string button_state;
-- 		string standby1;
-- 		string standby2;
-- 		string standby3;
-- 	};
-- struct MiniSceneInfo
-- {
-- 	string scene_id;
-- 	string card_id;
-- 	string last_scene;
-- 	string last_card;
-- 	string last_comp_id;
-- 	string referrer;
-- };
-- 	struct MiniStandInData
-- 	{
-- 		MiniSceneInfo sceneInfo;
-- 		MiniEventInfo eventinfo;
-- 		MiniStandInData():sceneInfo(), eventinfo()
-- 	};

-- sID 场景ID
-- cID 栏目ID
-- oID 组件ID
-- event event_code
-- eventTb 需要上报的公参字段表
function standReportEvent(sID,cID,oID,event,eventTb)
	-- if "SmallMapCard" == oID and "view" == event then return end
	if not MiniStandInData then return end
	local data = MiniStandInData()
	data.sceneInfo.scene_id = sID or ""
	data.sceneInfo.card_id = cID or ""
	data.eventinfo.comp_id = oID or ""
	data.eventinfo.event_code = event or ""
	if type(eventTb) ~= "table" then
		eventTb = nil
		Log( "eventTb should be table !")
	end
	eventTb = eventTb or {}
	for key, value in pairs(eventTb) do
		data.eventinfo[key] = value
	end
	print("standReportEvent: ", sID, cID, oID, event, eventTb)
	if ReportMgr and ReportMgr.standReport then
		ReportMgr:standReport(data)
	end
end

reportWorksCardName = {
	"MINI_WORKSHOP_CHOICEREC_1",
	"MINI_WORKSHOP_FORYOUREC_1",
	"MINI_WORKSHOP_CONNOISSEURREC_1",
	"MINI_WORKSHOP_CHOICEREC_2",
	"MINI_WORKSHOP_FORYOUREC_2",
	"MINI_WORKSHOP_CONNOISSEURREC_2",
	"MINI_WORKSHOP_MAPREC_1",
	"MINI_WORKSHOP_NICEMAP_1",
	"MINI_WORKSHOP_PLAYERMAP_1",
	"MINI_WORKSHOP_TEXTURE_1",
	"MINI_WORKSHOP_SUBJECT_1",
	"MINI_WORKSHOP_COLLECT_1",
	"MINI_WORKSHOP_CREARTERSEARCH_1",
}


--每一个玩家退出地图都会调用
function PlayerExitMapNotification(uin)
	--清理联机的动作缓存
	ARMotionCapture:ClearMotionData(uin)
end

-- game_open上报事件所需参数
standReportGameOpenParam = nil
-- standReportGameOpenParam = {
-- 	standby1 = "111",
-- }

-- game_join上报事件所需参数
standReportGameJoinParam = nil
-- standReportGameJoinParam = {
-- 	standby1 = "11",
-- }

-- game_join上报事件所需参数
standReportGameExitParam = nil
-- standReportGameJoinParam = {
-- 	cid = "11",
-- }

-- 加入地图事件
function reportGameJoinCall(index,roomDesc)
	local tb = {}
	if type(standReportGameJoinParam) == "table" then
		tb = standReportGameJoinParam
	end
	local cid = "0"
	if roomDesc then
		if roomDesc.fromowid and roomDesc.fromowid > 0 then
			cid = tostring(roomDesc.fromowid)
		elseif roomDesc.owid and roomDesc.owid > 0 then
			cid = tostring(roomDesc.owid)
		elseif roomDesc.wid and roomDesc.wid > 0 then
			cid = tostring(roomDesc.wid)
		elseif roomDesc.map_type then
			cid = roomDesc.map_type
		end
	end
	tb.cid = cid
	if index == 1 then 
		standReportEvent("","","","game_join_1",tb)
	elseif index == 2 then
		standReportEvent("","","","game_join_2",tb)
	end
	standReportGameJoinParam = nil
	standReportGameExitParam = {cid = cid}
	beginGameJoinInCallback = true  --加入云服会触发首页埋点上报，加入此变量标识
end

-- 打开地图事件c++调用lua
function reportGameOpenNativeCall(cid)
	local tb = {}
	standReportGameOpenParam = standReportGameOpenParam or {}
	if type(standReportGameOpenParam) == "table" then
		tb = standReportGameOpenParam
	else
		standReportGameOpenParam = {}
	end
	tb.cid = cid
	standReportEvent(standReportGameOpenParam.sceneid or "",standReportGameOpenParam.cardid or "",standReportGameOpenParam.compid or "","game_open",tb)
	standReportGameOpenParam = nil
	standReportGameExitParam = {cid = cid}

	newlobby_SaveMapHistory(cid)
	beginGameOpenInCallback = true
end


-- 退出地图事件c++调用lua
function reportGameExitNativeCall()
	local tb = standReportGameExitParam or {}
	standReportEvent("","","","game_exit",tb)
	standReportGameExitParam = nil
end


--请求解锁数据
--isReset 切换账号的时候 就要重新请求
function WWW_get_building_bag_unlock_info(isReset)
	--非家园版本 就不请求
	-- if not IsEnableHomeLand or not IsEnableHomeLand() then
	-- 	return
	-- end

	--有数据就不请求了
	if not isReset and ns_data.itemUnlockedInfo and next(ns_data.itemUnlockedInfo) then
		return
	end

	if isReset then
		--如果是成功切换账号的话 就提前先清空解锁数据
		ns_data.itemUnlockedInfo = {}
	end

	-- data = {
	-- 	items = { 
	-- 		 [itemid] = true,   -- true : 已解锁 
	-- 	}, 
	-- 	group_reward = {  -- 系列奖励是否已领取过 
	-- 		 [groupid] = xx,   -- 0/nil: 不能领取, 1: 可领取 2：已领取 
	-- 	},
	-- 	init_flag,   -- 是否已从旧家园系统拉取解锁信息， true: 是 
	-- 	init_time,   -- 初始化时间 
	-- 	first_show,  -- true: 客户端显示过旧家园解锁奖励
	-- 	first_reward = { 
	-- 		  coin_items={{id=xx,num=xx},{id=xx,num=xx}, ...} , 
	-- 		  building_bag_items={{id=xx,sid=xx,num=xx,is_bind=xx,expiry_time=xx},...} , 
	-- 		  playing_bag_items={{},{},...} , 
	-- 	  },
	-- },
	--请求解锁数据回调
	local function callback(ret)
		-- local curTime = os.time()
		--print("WWW_get_building_bag_unlock_info 2 reqTime = "..ns_data.getUnlockDataTime.." respTime = "..curTime.." delta = "..(curTime - ns_data.getUnlockDataTime))
		--print("WWW_get_building_bag_unlock_info 3 ret = ", ret)
		if ret and ret.ret == 0 then
			ns_data.itemUnlockedInfo = ret.data
		-- else
		-- 	ns_error_msg.show( ret, 3, true)
		end
	end

	--ns_data.getUnlockDataTime = os.time()
	--print("WWW_get_building_bag_unlock_info 1 reqTime = "..ns_data.getUnlockDataTime)

	--登录失败的时候 拿不到真实的uin 就不请求解锁数据了
	local uin_ = AccountManager:getUin() or 0
	if uin_ < 1000 then
		return
	end

	local url = GetInst("HomeLandService"):Getserver() .. 'miniw/manor?act=building_bag_unlock_info&' .. http_getS1Map()
	ns_http.func.rpc(url, callback, nil, GetHomeLandHttpPri(), true )
end

--获取解锁信息
function getItemUnlockedInfo()
	return ns_data.itemUnlockedInfo or {}
end

function getItemUnlockInfoItems()
	return ns_data.itemUnlockedInfo.items or {}
end

function updateItemUnlockInfoItemsById(itemId, flag)
	itemId = tonumber(itemId)
	if not ns_data.itemUnlockedInfo.items then
		return --还没从服务器拉到数据的话 就更新失败
	end

	ns_data.itemUnlockedInfo.items[itemId] = flag or false
end

function isItemUnlockedById(itemId)
	itemId = tonumber(itemId)
	if not ns_data.itemUnlockedInfo.items then
		return false
	end

	return ns_data.itemUnlockedInfo.items[itemId] or false
end

-- 	group_reward = {  -- 系列奖励是否已领取过 
-- 		 [groupid] = xx,   -- 0/nil: 不能领取, 1: 可领取 2：已领取 
-- 	},
function getItemUnlockInfoGroupRewardById(groudId)
	if not ns_data.itemUnlockedInfo.group_reward then
		return 0
	end

	return ns_data.itemUnlockedInfo.group_reward[groudId] or 0
end

function updateItemUnlockInfoGroupRewardById(groudId, flag)
	if not ns_data.itemUnlockedInfo.group_reward then
		return
	end

	ns_data.itemUnlockedInfo.group_reward[groudId] = flag or 0
end

--设置是否已从旧家园系统拉取解锁信息 标记
function setItemUnlockedDataFirstShow(flag)
	if not ns_data.itemUnlockedInfo then
		return
	end

	ns_data.itemUnlockedInfo.first_show = flag
end

--获取是否已从旧家园系统拉取解锁信息 标记
function getItemUnlockedDataFirstShow()
	if not ns_data.itemUnlockedInfo then
		return false
	end

	return ns_data.itemUnlockedInfo.first_show or false
end

function getItemUnlockedDataFirstReward()
	if not ns_data.itemUnlockedInfo then
		return nil
	end

	return ns_data.itemUnlockedInfo.first_reward
end

--解锁了 就返回true 否则就false
--如果不用解锁 就返回true
function isItemUnlockByItemId(itemId)
	if IsEnableHomeLand and IsEnableHomeLand() then

		--网络数据没回调
		if not (ns_data.itemUnlockedInfo and next(ns_data.itemUnlockedInfo)) then
			return false, false, 3252
		end

		--家园版本
		--有锁的标记 就去检查是否已经解锁
		local lockFlag = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, GetInst("HomeLandConfig").define.functionIdCfg.Unlock)
		if lockFlag then
			return isItemUnlockedById(itemId) or false, true, 390
		else
			local itemDef = DefMgr:getItemDef(itemId)
			if itemDef and itemDef.UnlockFlag > 0 then
				return isItemUnlockedById(itemId) or false, true, 390
			end	
		end
	else
		local itemDef = DefMgr:getItemDef(itemId)
		if itemDef and itemDef.UnlockFlag > 0 then
			return AccountManager:getAccountData():isItemUnlock(itemDef.UnlockFlag) or false, true, 390
		end
	end

	return true, true, 390
end

--获取创造背包简要信息
function WWW_get_building_bag_info_simple(isReset)
	--非家园版本 就不请求
	if not IsEnableHomeLand or not IsEnableHomeLand() then
		return
	end

	--有数据就不请求了
	if not isReset and ns_data.buildingBagSimpleInfo and next(ns_data.buildingBagSimpleInfo) then
		return
	end

-- 	成功返回 {ret=0, data = { 
-- 		[itemid] = true,   -- true : 有数量或已解锁 
--    }}

	--请求获取创造背包简要信息
	local function callback(ret)
		if ret and ret.ret == 0 then
			ns_data.buildingBagSimpleInfo = ret.data
		else
			ShowGameTips(ret, 3)
		end
	end
	
	local url = GetInst("HomeLandService"):Getserver() .. 'miniw/manor?act=building_bag_info_simple&all=1&' .. http_getS1Map()
	ns_http.func.rpc(url, callback, nil, GetHomeLandHttpPri(), true )
end

--判断在家园新增的物品 是否可以在普通地图使用
function isNewItemFromHomeLandCanUse(itemId)
	--家园版本没开放 就都返回 true
	if not IsEnableHomeLand or not IsEnableHomeLand() then
		return true
	end

	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if not homeItemDef then
		return true --不是家园新增 就直接返回true
	end

	local funcId = GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse
	if GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(homeItemDef, funcId) then
		return true
	end
	
	return ns_data.buildingBagSimpleInfo[itemId] or false
end

function XorEncrypt (str)
	local bit = require("bit")
	local i = 0
	local encKey = {0x12, 0x23, 0x34, 0x45}
	local retStr = ""
	for k = 1,#str do
		local c = string.sub(str,k,k)
		local val = string.byte(c)
		val = bit.lshift(val, 3) + bit.rshift(val, 5)
		local key  = encKey[i % 4 + 1]
		val = bit.bxor(val, key)
		val = val % 256
		i = i + 1
		retStr = retStr .. string.char(val) --  string.pack("Ab", retStr, val)
	end
	return retStr
end

function XorDecrypt(str)
	local bit = require("bit")
	local i = 0
	local encKey = {0x12, 0x23, 0x34, 0x45}
	local retStr = ""
	for k = 1,#str do
		local c = string.sub(str,k,k)
		local val = string.byte(c)
		local key  = encKey[i % 4 + 1]
		val = bit.bxor(val, key)
		val = bit.lshift(val, 5) + bit.rshift(val, 3)
		local aa = val % 256
		local bb = string.char(aa)
		i = i + 1
		retStr = retStr .. bb
	end
	return retStr
end

--这里需要拉取主机同步到客机的是否可以创建roomchatconn的标记
function canUseRoomChatConnForRoomClient()
	return true
end