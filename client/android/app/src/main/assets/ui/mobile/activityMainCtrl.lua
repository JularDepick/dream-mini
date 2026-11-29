--活动页面控制器
ActivityMainCtrl = {} 
ActivityMainCtrl.__index = ActivityMainCtrl

--加载控制器
function ActivityMainCtrl:Load()
	self.view = ActivityMainFrame
end

--初始化
function ActivityMainCtrl:Init()
	--local print = Android:Localize();
	--print(debug.traceback());
	print("ActivityMainCtrl:Init(): ");
	if not self.def and not self.data then
		self.root = getglobal("ActivityMainFrame")
		self:InitDef()
		self.view:Init()
		self:InitData()
		UITemplateBaseFuncMgr:registerFunc("ActivityMainFrameCloseBtn", ActivityMainFrame.BackBtnOnClick);
	end
end

--激活控制器
function ActivityMainCtrl:Active(selectType,isStatistic)
	if IsStandAloneMode() then return end
	-- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	-- print(debug.traceback());
	local aType = selectType or self.def.type.sift
	local aIsStatistic = isStatistic or true 
	if self.view and self.view.frame and not self.view.frame:IsShown() then 
		self.view.frame:Show()
	end

	self:SelectType(aType,aIsStatistic)

	if self.def.isConfigWelfareAD and not self.def.isShowWelfareAD then
		threadpool:work(function ()
			for i=1,3 do
				threadpool:wait(5);
				ActivityMainCtrl:UpdateWelfareConfig();
				if ActivityMainCtrl.def.isShowWelfareAD then
					local index = ActivityMainCtrl.data.curType or 1;
					if index ~= 4 then
						ActivityMainCtrl.data.curType = 1;
						ActivityMainCtrl:SelectType(index,true);
					end
					return;
				end
			end
		end);
	end
end
--取消激活控制器
function ActivityMainCtrl:AntiActive()
	self:ResetData()
	self.view:Close()
end

--初始化定义
function ActivityMainCtrl:InitDef()
	self.def = {}	
	--目前有四大类活动
	self.def.typeCount = 4
	self.def.type = 
	{	
		--无
		none = 0,
		--公告
		notice = 1,
		--活动 
		activity = 2,
		--福利
		welfare = 3,
		--精选
		sift = 4,
	}	
	--福利个数
	self.def.typeWelfareCount = 10

	--是否显示了福利广告位
	self.def.isShowWelfareAD = false;

	--是否配置了福利广告位
	self.def.isConfigWelfareAD = true;
end

--初始化数据
function ActivityMainCtrl:InitData()
	--local print = Android:Localize();
	print("ActivityMainCtrl:InitData(): ");
	self.data = {}
	--类型初始化
	self.data.curType = self.def.type.none 
	--各类型活动的数据
	self:RequestData()
end 

--重置数据
function ActivityMainCtrl:ResetData()
	self.data.curType = self.def.type.none
end

--每次显示都去SDK那边更新下广告配置
function ActivityMainCtrl:UpdateWelfareConfig()
	--local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	--print(debug.traceback());
	local ns_ma = _G.ns_ma
	local welfare_config = ns_ma.welfare_config

	if welfare_config and #welfare_config == 0 then
		return;
	end
	local can_show_data_ = {};
	local can_show_index = 1
	for i=1, #ns_ma.welfare_config do
		local new_page = {};
		for j=1, #welfare_config[i] do
			local task_ = welfare_config[i][j];
			--print("ActivityMainCtrl:UpdateWelfareConfig(): i = ", i);
			--print("ActivityMainCtrl:UpdateWelfareConfig(): j = ", j);
			--print("ActivityMainCtrl:UpdateWelfareConfig(): welfare_config[i][j] = ", welfare_config[i][j]);
			if  ns_ma.func.check_can_show( task_ ) then
				table.insert( new_page, task_ );

				if self.def and task_.get_btn_action and ns_ma.reward_list and ns_ma.reward_list[task_.id] then
					if (task_.get_btn_action == 'ad' or task_.get_btn_action == 'ad15') then
						self.def.isConfigWelfareAD = true;
						if  ma_check_show_conditions( task_, "ma" )  then
							if  task_.get_btn_action == 'ad' and ns_ma.reward_list[task_.id].has_ad and ns_ma.reward_list[task_.id].has_ad == 1 then
								self.def.isShowWelfareAD = true;--9号广告位
							elseif task_.get_btn_action == 'ad15' and ns_ma.reward_list[task_.id].has_ad15 and ns_ma.reward_list[task_.id].has_ad15 == 1 then
								self.def.isShowWelfareAD = true;--vivo自定义广告
							else
								self.def.isShowWelfareAD = false;
							end
						else
							self.def.isConfigWelfareAD = false;
							print("这个渠道没配置广告")
						end
					end
				end
			end

		end
		if #new_page > 0 then
			new_page.title = welfare_config[i].title;
			new_page.color = welfare_config[i].color;
			new_page.id    = welfare_config[i].id;
			if new_page.id == ns_ma.firstRechargeId then	--首充福利特殊处理，放在index=51位置，不显示
				table.insert( can_show_data_, 51, new_page )
			else							--按原有福利显示逻辑走
				table.insert( can_show_data_, can_show_index, new_page )
				can_show_index = can_show_index + 1
			end
		end

	end
	self:SetWelfareConfigData(can_show_data_)
	self:RefreshAllRedRepeatRecord()

	return true;
end

--切换类型
function ActivityMainCtrl:SelectType(selectType,isStatistic)
	--local print = Android:Localize();
	if self.data and self.view then
		print("ActivityMainFrame:SelectType(): selectType = ", selectType);
		print("ActivityMainFrame:SelectType(): #self.data = ", #self.data);
		print("ActivityMainFrame:SelectType(): self.data.curType = ", self.data.curType);
		if selectType ~= self.data.curType then
			self.data.curType = selectType
			self.view:UpdateTab(self.data.curType)
			self.view:UpdateTitle(self.data)
			self.view:ShowActivityByType(self.data,isStatistic)
		end 
	end 
end 

--请求各类型活动的数据(活动页签的内容显示是本地配置)
function ActivityMainCtrl:RequestData()
	--local print = Android:Localize();
	print("ActivityMainCtrl:RequestData(): ");
	self.data.typeData = {}
	self:RequestSiftData()
	self:RequestNoticeData()
	self:SetActivityData()
	self:RequestWelfareData()
end

--请求数据全部返回后，检查需要更新的内容
function ActivityMainCtrl:CheckUpdateAfterRequsetData()
	if not self.data then 
		return 
	end 
	if self.data.typeData[self.def.type.notice] then 
		UpdateCaptainNotice()
		UpdateChatRedTag()
	end 
	if self.data.typeData[self.def.type.welfare] and self.data.typeData[self.def.type.welfare].reward_list then
		UpdateVipRewards();  --蓝钻vip
		-- UpdateChannelRewardReceiveBtnState();
		ChannelRewardPresenter:requestFunctionalButtonState()
	end 
	if self.data.typeData[self.def.type.welfare] and self.data.typeData[self.def.type.welfare].server_config then
		GongNengFrame_OnShow();              --刷新图标
		UpdateChannelRewardBtn();            --刷新渠道特权奖励按钮
		
		--判断公告页面是否加载以及配置是否下载完，防止过早的被打开,后续修改弹出页面时，把ns_sift改为对应的ns即可
		--运营优化需求： 1新手不弹 2下载第一个公告图片后才弹
		if ns_sift and ns_sift.server_config and #ns_sift.server_config > 0 then
			local cb_ = function()
				-- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
				-- print(debug.traceback());
				-- if  getglobal("MiniLobbyFrame"):IsShown() then   --只有主界面显示
				if IsMiniLobbyShown() then --mark by hfb for new minilobby
					self:Active(self.def.type.sift,false)
				end
			end
			ns_sift.func.check_pop_advert_show( cb_ )  --是否主动弹出公告
		end
	end
	--检查活动红点（活动按钮和页签上）
	self:CheckRedTag()
end

--公告类型活动的数据
function ActivityMainCtrl:RequestNoticeData()
	Log( "call RequestNoticeData" );
	local uin_ = AccountManager:getUin();
	if  uin_ and uin_ >= 1000 then
		local file_name_, download_  = getLuaConfigFileInfo( "advert_config" );
		local function callback(data)
			self:ResponseNoticeData(data)
		end 
		ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['advert_config'], callback, "cdn" );      --拉取广告配置
	else
		Log( "AdvertFrame can not get uin_=" .. (uin_ or "nil") );
	end
end

--精选类型活动的数据
--还需要改动
function ActivityMainCtrl:RequestSiftData()
	local uin_ = AccountManager:getUin();
	if  uin_ and uin_ >= 1000 then
		local file_name_, download_  = getLuaConfigFileInfo( "fine_advert_config" );
		local function callback(data)
			self:ResponseSiftData(data)
		end 
		ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['fine_advert_config'], callback, "cdn" );      --拉取广告配置
	else
		Log( "SiftFrame can not get uin_=" .. (uin_ or "nil") );
	end 
end

function ActivityMainCtrl:ResponseSiftData(ret_table_)
	if  not ret_table_ then
		return
	end
	local pop_advert = {};
	pop_advert.pop_advert = ret_table_.pop_advert;
	pop_advert.start_time = ret_table_.start_time;
	pop_advert.end_time = ret_table_.end_time;
	pop_advert.cd = ret_table_.cd;
	pop_advert.count = ret_table_.count;

	ret_table_ = ret_table_.fine_advert_config;
	if  not ret_table_ then
		return
	end
	ret_table_.pop_advert = pop_advert;
	--过滤语言
	if  get_game_lang() > 0 then
		for i=1, #ret_table_ do
			resetLangText( ret_table_[i], "title" );
			resetLangText( ret_table_[i], "content" );
			resetLangText( ret_table_[i], "time" );
			resetLangText( ret_table_[i], "action_txt" );
		end
	end

	--设置数据
	self:SetSiftData(ret_table_)
end

function ActivityMainCtrl:ResponseNoticeData(ret_table_)
	Log( "call ResponseNoticeData" );
	if  not ret_table_ then
		return
	end

	--过滤语言
	if  get_game_lang() > 0 then
		for i=1, #ret_table_ do
			resetLangText( ret_table_[i], "title" );
			for j=1, #ret_table_[i] do
				resetLangText( ret_table_[i][j], "title" );
				resetLangText( ret_table_[i][j], "content" );
				resetLangText( ret_table_[i][j], "time" );
				resetLangText( ret_table_[i][j], "action_txt" );
			end
		end
	end

	--设置数据
	self:SetNoticeData(ret_table_)

	--一些额外处理
	if  ret_table_ then
		-- npc_list
		if  ret_table_.npc_list then
			local jsonList = JSON:encode(ret_table_.npc_list)
			ClientMgr:setGameVar("npc_list",  "" .. jsonList );
		end

		--迷你队长的推送消息
		if ret_table_.msg1000 and #(ret_table_.msg1000) > 0 then
			Log( "ke call UpdateChatRedTag" );
			self:CheckUpdateAfterRequsetData()
		else
			Log( "ke call no ns_advert.server_config.msg1000" );
		end
	end

	--计算开屏广告
	if  ret_table_.game_start_ads then
		if  not ns_advert.game_start_ads_has_set  then
			ns_advert.game_start_ads_has_set = true      --只计算一次

			local new_ads_ = {}			
			for i=1, #ret_table_.game_start_ads do
				local data_ = ret_table_.game_start_ads[i]				
				local ret_ = ns_advert.func.__check_can_show( data_, "game_start_ads" )
				if  ret_ then
					if  data_.pic2 then
						data_.file_name = g_download_root .. ns_advert.func.trimUrlFile(data_.pic2) .."_";		--加上"_"后缀

						--下载好，下次显示
						ns_http.func.downloadPng( data_.pic2, data_.file_name );
					end

					table.insert( new_ads_, data_ )   --符合显示规则
				end
			end

			--保存起来
			setkv( "ads", new_ads_, "game_start_ads", 101 )  --0作为公共UIN 101 存储

			--拉取配置
			--local ads_ = getkv( "ads", "game_start_ads", 101 )  --公共UIN 101 存储

		end		
	end
end 

function ActivityMainCtrl:SetNoticeData(data)

	self.data.typeData[self.def.type.notice] = data 
	ns_advert.server_config = data
	if getglobal("AdvertFrame"):IsShown() then 
		 self.data.curType = self.def.type.none 
	 	self:SelectType(self.def.type.notice)
	end   

	SkinConfigCtrl.chkCurSkinCanUse(); 

	if ns_version and ns_version.disable_chkroomtick and  tonumber(ns_version.disable_chkroomtick) == 1 then
		ClientMgr:disableChkRoomTicks(true)
	else
		ClientMgr:disableChkRoomTicks(false)
	end 
end

function ActivityMainCtrl:SetSiftData(data)
	self.data.typeData[self.def.type.sift] = data 
	ns_sift.server_config = data
	if getglobal("SiftFrame"):IsShown() then 
		self.data.curType = self.def.type.none 
		self:SelectType(self.def.type.sift)
	else
		ns_sift.func.resetMAUI();
		self:CheckUpdateAfterRequsetData();
	end
end

--活动类型活动的数据
function ActivityMainCtrl:SetActivityData()
	local data = 
	{
		{Name="Zhishu201803Btn",      StringId=944,  FrameName="ActivityFrameZhishu201803"},      --三周年公益活动(version zhishu201803配置)
		{Name="SociallyUseful201903Btn",	StringId=944,  FrameName="ActivityFrameSociallyUseful201903"},      --2019公益活动

		{Name="LoginRewardBtn",       StringId=3141, FrameName="ActivityFrameLoginReward"},       --登录奖励     (一定显示)
		{Name="GetMiniBeanRewardBtn", StringId=3143, FrameName="ActivityFrameGetMiniBeanReward"}, --分享得迷你豆 ("Share" 改成 get_minibean_no_apiids 配置 )
		{Name="ActivityRewardBtn",    StringId=794,  FrameName="ActivityFrameActivityReward"},    --官方版本活动 (官方和cps版本)
		{Name="ShareReservationBtn",  StringId=868,  FrameName="ActivityFrameShareReservation"},  --ios分享 (SR_invite_no_apiids配置)
		{Name="FriendRecallBtn",      StringId=941,  FrameName="ActivityFrameFriendRecall"}, --好友召回(friend_recall_no_apiids配置)
		{Name="MiniTreasuryBtn1",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		{Name="MiniTreasuryBtn2",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		{Name="MiniTreasuryBtn3",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		{Name="MiniTreasuryBtn4",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		{Name="MiniTreasuryBtn5",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		{Name="MiniTreasuryBtn6",      StringId=941,  FrameName="ActivityFrameTreasury"}, --迷你宝库活动
		--{Name="AchievementRewardBtn", StringId=3145, FrameName=""},   	--已未使用
		{Name="ActivationCodeRewardBtn", StringId=273, FrameName="ActivityFrameActivationCode"},  --cdkey 策划要求放在最下
	}
	self.data.typeData[self.def.type.activity] = data
	t_ActivityTypeBtnList = data
end

--福利类型活动的数据
function ActivityMainCtrl:RequestWelfareData()
	--等待判断登录成功
	local cc = 0;
	while ( true )	do
		Log( "wait_sign cc=" .. cc );
		cc = cc+1;
		if  container and container.conn and container.conn.sign and container.conn.sign and #container.conn.sign > 32 then
			Log( "wait_sign cc=" .. cc .. ", sign=" .. container.conn.sign );
			break;
		end

		if cc > 10 then
			Log( "wait_sign cc=" .. cc .. ", sign=nil" );
			break;
		end

		threadpool:wait(1);
	end

	--设置全局s2
	local s2_, s2t_, pure_s2t_ = get_login_sign();
	--CSOWorld:setS2(s2_, pure_s2t_);

	local uin_ = AccountManager:getUin();
	if  uin_ and uin_ >= 1000 then

		--统计切号事件
		if  g_switch_uin == 0 then
			g_switch_uin = uin_;
		elseif g_switch_uin == uin_ then
			--同样的号登录
		else
			--切号
			ns_ma.first_login_called = false;  --切号算首次登录

			local k = "switch_uin";
			local v = g_switch_uin .. '_' .. uin_;
			local http_req_url = g_http_root.."miniw/php_cmd?act=report&"..http_getS1(uin_).."&k="..k.."&v="..v;
			ns_http.func.rpc( http_req_url, nil, nil, nil, true );  --发送http请求

			g_switch_uin = uin_;
		end

		self:RequestWelfareRewardData();                       --先拉取奖励列表
	else
		Log( "MarketActivityFrame can not get uin_=" .. (uin_ or "nil") );
	end
end

--记录循环调用接口的次数
LoopReqRewardDataCount = 0
function ActivityMainCtrl:RequestWelfareRewardData(add_string_)	
	local apiId = ClientMgr:getApiId()
	local canReq = false 
	if add_string_ == "loop=1" then 
		--如果走的是循环调用，循环5次后停下
		 LoopReqRewardDataCount = LoopReqRewardDataCount + 1 
		 if LoopReqRewardDataCount <= 5 then 
		 	canReq = true 
		 end 
	else
		canReq = true 
	end 
	if not canReq then 
		return 
	end 
	--Log(debug.traceback())
	-- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
	print("RequestWelfareRewardData(): ");
	-- print(debug.traceback());
	local uin_ = AccountManager:getUin();
	if  uin_ and uin_ >= 1000  then
		local reward_list_url_ = g_http_root .. 'miniw/php_cmd?act=get_reward_list&' .. http_getS1() .. '&' .. addWWWGrlc()
		if  add_string_ then
			reward_list_url_ = reward_list_url_ .. "&" .. add_string_
		end

		if  not ns_ma.first_login_called then
			ns_ma.first_login_called = true;

			--first login add lg=1 and acc info
			reward_list_url_ = reward_list_url_ .. '&lg=1&phe=' .. (ns_data.patch_hotfix_error or 0)

			if apiId == 7 then -- 国内华为实名认证引导
				local ctf = Android:GetRealNameResult(7);
				if ctf == true then
					-- 已实名则拼接华为标识获取福利奖励显示
					local hw_auth = (uin_ % 47737) * 10613 % 49891;
					reward_list_url_ = reward_list_url_ .. "&hw_auth=" .. tostring(hw_auth);
					-- 打点记录已下发奖励的迷你号
					statisticsGameEventNew(55001, uin_);
				end
			elseif apiId == 2 then -- 4399实名认证引导
				local ctf = Android:GetRealNameResult(2);
				if ctf == true then
					local auth = uin_ % 47730 * 10610 % 49890;
					reward_list_url_ = reward_list_url_ .. "&s399_auth=" .. tostring(auth);
				end
			elseif apiId == 13 then --国内OPPO
				local ctf = Android:GetRealNameResult(13);
				if ctf == true then
					local auth = uin_ % 47737 * 10613 % 49891;
					reward_list_url_ = reward_list_url_ .. "&oppo_auth=" .. tostring(auth);
				end
			elseif apiId == 121 then --4399实名认证--PC
				local audit = ClientMgr:getAudit()
				if audit == 0 or audit == 1 then
					local auth = uin_ % 47730 * 10610 % 49890;
					reward_list_url_ = reward_list_url_ .. "&s399_auth=" .. tostring(auth);
				end
			end

			local check_sum_str_ = ""

			if  AccountManager.recharge_minicoin_total then
				local minicoin_ = AccountManager:recharge_minicoin_total() or 0
				if  minicoin_ > 0 then
					reward_list_url_ = reward_list_url_ .. '&tk1=' .. minicoin_
					check_sum_str_ = check_sum_str_ .. "_" .. minicoin_
				end
			end

			if  AccountManager.get_account_create_time then
				local t_ = AccountManager:get_account_create_time() or 0
				if  t_ > 0 then
					reward_list_url_ = reward_list_url_ .. '&tk2=' .. t_
					check_sum_str_ = check_sum_str_ .. "_" .. t_
				end
			end

			if  #check_sum_str_ > 0 then
				reward_list_url_ = reward_list_url_ .. '&tks=' .. ns_http_sec.get_tk_sum(check_sum_str_)
			end
		else
			--20190716加入的请求福利数据的客户端限制
			if  not ActivityMainCtrl.last_call_get_reward_list then
				    ActivityMainCtrl.last_call_get_reward_list = 0
			end

			local now_ = getServerNow();
			print("RequestWelfareRewardData(): now_ = ", now_);
			if  now_ - ActivityMainCtrl.last_call_get_reward_list > 10 then
				print( "RequestWelfareRewardData(): last_call_get_reward_list if" )
				ActivityMainCtrl.last_call_get_reward_list = now_
			else
				print( "RequestWelfareRewardData(): last_call_get_reward_list else" )
				if  add_string_ == "continued=1" then
					--连续任务，不限制。如9号广告位奖励
				else    
					return  --频率限制
				end
			end

			---增加版本号
			if  ActivityMainCtrl.t_last then
				reward_list_url_ = reward_list_url_ .. '&t_last=' .. ActivityMainCtrl.t_last
			end

		end

		local function callback(data)
			self:ResponseWelfareRewardData(data)
			if data and data.hit_test_list then
				if type(data.hit_test_list) == "table" then
					if ReportMgr and ReportMgr.setExpInfo then
						ReportMgr:setExpInfo(JSON:encode(data.hit_test_list))
					end
				elseif type(data.hit_test_list) == "string" then
					if ReportMgr and ReportMgr.setExpInfo then
						ReportMgr:setExpInfo(data.hit_test_list)
					end
				end
			end
		end

		local area= AccountManager.account and AccountManager.account.svrinfo and AccountManager.account.svrinfo.city or nil
		local param = ""
		if area ~= nil then
			param = '&area='..area
		end

		reward_list_url_ = reward_list_url_..param
		--print("RequestWelfareRewardData(): reward_list_url_ = ", reward_list_url_);
		ns_http.func.rpc( reward_list_url_, callback, nil, nil, true );           --加载lua内容
	else
		print( "RequestWelfareRewardData(): can not get uin_=" .. (uin_ or "nil") );
	end
end

function ActivityMainCtrl:ResponseWelfareRewardData(reward_data_)
	-- local print = Android:Localize(Android.SITUATION.ADVERTISEMENT_9);
	print("ResponseWelfareRewardData(): ",reward_data_);
	Log( "call ResponseWelfareRewardData" );
	if  reward_data_ then	

		-- for k, v in pairs(reward_data_) do 
		-- 	print("ResponseWelfareRewardData(): k = ", k);
		-- 	print("ResponseWelfareRewardData(): reward_data[k] = ", v);
		-- end
		--9号广告位
		print("ResponseWelfareRewardData(): reward_data_[192202] = ", reward_data_[192202]);


		if  reward_data_.ma_reward == 'same' then
			Log( "ma_reward same" );
			--从client那边有时会调用一次获取福利数据, 然而此时活动页面有可能并没有初始化，导致self.data为nil
			--导致的问题就是福利的server_config丢失，后续走request拉取时,由于是相同数据也只会走到这里并不做任何处理。
			--修改了SetWelfareConfigData函数，让它保存server_config,重复拉取时设置typedata.
			--之后在做一次更新
			if ns_ma.server_config then
				self:SetWelfareConfigData(ns_ma.server_config);
				self:CheckUpdateAfterRequsetData();
			end
			return   --不用做任何处理 未变化
		end
	
		if  reward_data_.s_time then
			local s_time_ = tonumber( reward_data_.s_time ) or 0;
			if  s_time_ and s_time_>1000000000 then
				setServerNow(s_time_);
				local st_ = getServerNow();
				Log( "server_time=" .. st_ .. ", cnow=" .. os.time() .. ", int=" .. g_server_interval );

				--成功获得了服务器时间，进行定期任务
				check_clearThumbFile();
			end
		end
		
		--记录最后版本号(版本一致则无变化，不刷新)
		if  reward_data_._t_ then
			ActivityMainCtrl.t_last = reward_data_._t_
		end
		ns_ma.reward_list = reward_data_;
		print("==============reward_data_===============",reward_data_)
		self:SetWelfareRewardData(reward_data_)
		self:CheckUpdateAfterRequsetData()
	else
		Log( "ret is not a table." );
	end

	local file_name_, download_  = getLuaConfigFileInfo( "ma_config" );
	local function callback(data)
		self:ResponseWelfareConfigData(data)
	end 
	ns_http.func.downloadLuaConfig( file_name_, download_, ns_data.cf_md5s['ma_config'], callback, "cdn" );      --拉取福利列表
end

function ActivityMainCtrl:ResponseWelfareConfigData(server_data_)
	Log( "call ma ResponseWelfareConfigData" );

	if  not server_data_ then
		return
	end

	if  server_data_.ext_gift then
		ns_ma.ext_gift = server_data_.ext_gift   --各种活动配置 国庆2018
		Log( "ns_ma.ext_gift==========" )
		local giftIndex = ns_ma.ext_gift.index;
		if  giftIndex == "" then
			return;
		end

		if  ns_ma.reward_list and  ns_ma.reward_list[giftIndex] then
			ns_ma.ext_gift.user_data = ns_ma.ext_gift.user_data or {}
			ns_ma.ext_gift.user_data[giftIndex] = ns_ma.reward_list[giftIndex]
		end

		if  ns_ma.reward_list  then
			ns_ma.ext_gift.user_data = ns_ma.ext_gift.user_data or {}
			if ns_ma.reward_list.trade_score then
				ns_ma.ext_gift.user_data.trade_score = ns_ma.reward_list.trade_score;

                if ns_ma.ext_gift.user_data.trade_score[giftIndex] == nil then
                    ns_ma.ext_gift.user_data.trade_score[giftIndex]={ limit = {} }
                end

                if ns_ma.ext_gift.user_data.trade_score[10003] == nil then
                    ns_ma.ext_gift.user_data.trade_score[10003] = { score = 0 };
                end

                if ns_ma.ext_gift.user_data.trade_score[10004] == nil then
                    ns_ma.ext_gift.user_data.trade_score[10004] = { score = 0 };
                end
			else
				ns_ma.ext_gift.user_data.trade_score={};
				ns_ma.ext_gift.user_data.trade_score[10003] = { score = 0 };
				ns_ma.ext_gift.user_data.trade_score[10004] = { score = 0 };
                ns_ma.ext_gift.user_data.trade_score[giftIndex]={ limit = {} };
			end
		end

		--过滤语言
		if  get_game_lang() > 0 then
			if  ns_ma.ext_gift[giftIndex] then
				resetLangText( ns_ma.ext_gift[giftIndex], "title" );
				resetLangText( ns_ma.ext_gift[giftIndex], "txt1" );
				resetLangText( ns_ma.ext_gift[giftIndex], "txt2" );
			end
		end
	end

	local now_ = getServerNow();

	--过滤语言
	if  get_game_lang() > 0 then
		for i=1, #server_data_ do
			resetLangText( server_data_[i], "title" );
			for j=1, #server_data_[i] do
				resetLangText( server_data_[i][j], "title" );
				resetLangText( server_data_[i][j], "content" );
				resetLangText( server_data_[i][j], "time" );
				resetLangText( server_data_[i][j], "action_txt" );
				resetLangText( server_data_[i][j], "get_txt" );
				if  server_data_[i][j].gift and server_data_[i][j].gift.txt then
					resetLangText( server_data_[i][j].gift, "txt" );
				end
			end
		end
	end


	--按时间，号码，渠道号过滤一次
	local  can_show_data_= {};
	local can_show_index = 1
	ns_ma.welfare_config = server_data_;
	for i=1, #server_data_ do
		local new_page = {};

		for j=1, #server_data_[i] do
			local task_ = server_data_[i][j];
			if  ns_ma.func.check_can_show( task_ ) then
				table.insert( new_page, task_ );

				if self.def and task_.get_btn_action and ns_ma.reward_list and ns_ma.reward_list[task_.id] then
					if (task_.get_btn_action == 'ad' or task_.get_btn_action == 'ad15') then
						self.def.isConfigWelfareAD = true;
						if ma_check_show_conditions( task_, "ma" ) then
							if  task_.get_btn_action == 'ad' and ns_ma.reward_list[task_.id].has_ad and ns_ma.reward_list[task_.id].has_ad == 1 then
								self.def.isShowWelfareAD = true;--9号广告位
							elseif task_.get_btn_action == 'ad15' and ns_ma.reward_list[task_.id].has_ad15 and ns_ma.reward_list[task_.id].has_ad15 == 1 then
								self.def.isShowWelfareAD = true;--vivo自定义广告
							else
								self.def.isShowWelfareAD = false;
							end
						else
							self.def.isConfigWelfareAD = false;
							print("这个渠道没配置广告")
						end
					end
				end
			elseif task_.pos then
				if task_.pos == 3 then
					ns_ma.skin_freegift = task_;	-- 装扮页签每日免费礼包
				elseif task_.pos == 2 then
					ns_ma.advert_freegift = task_;	-- 广告页签每日免费礼包
				end
			end

		end

		if #new_page > 0 then
			new_page.title = server_data_[i].title;
			new_page.color = server_data_[i].color;
			new_page.id    = server_data_[i].id;
			if new_page.id == ns_ma.firstRechargeId then	--首充福利特殊处理，放在index=51位置，不显示
				table.insert( can_show_data_, 51, new_page )
				if new_page[1] ~= nil then
					ns_ma.firstRechargeTaskId = new_page[1].id or ns_ma.firstRechargeTaskId
				end
			else							--按原有福利显示逻辑走
				table.insert( can_show_data_, can_show_index, new_page )
				can_show_index = can_show_index + 1
			end
		end

	end

	self:SetWelfareConfigData(can_show_data_)
	print("kekeke ns_ma.server_config")
	self:RefreshAllRedRepeatRecord()

	sort_table_gift();

	ns_ma.server_task_events = {};

	local sfactivityState = false
	--过滤一次奖励, 并找出可能触发后续时间的task
	--local  can_show_reward_list_ = {};
	for i=1, #ns_ma.server_config do
		for j=1, #ns_ma.server_config[i] do

			local stat_ = 0;

			local id_ = ns_ma.server_config[i][j].id;
			if  id_ and ns_ma.reward_list[ id_ ] then

				--need_press_action 未点击领取按钮的情况下，不能领取
				if  ns_ma.server_config[i][j].need_press_action == 1 then
					--raw_stat not set
					if  ns_ma.reward_list[ id_ ].stat == 1 then
						if  not ns_ma.need_press_action_task_id[ id_ ] then
							ns_ma.need_press_action_task_id[ id_ ] = { pressed=0 }
						end
					end
				end

				stat_ = ns_ma.reward_list[ id_ ].stat or 0;

			end

			--check server_task_events
			local task_ = ns_ma.server_config[i][j];
			if  task_ and task_.task_conditions then
				if  stat_ == 0 then
					--未完成状态
					for k, v in pairs( task_.task_conditions ) do
						--if  k == "water" or k=="multigame" or k=="online_time" or k=="share" or k=="play_map" then
						if  k then
							--时间范围内
							if  task_.start_time and task_.end_time then
								local start_time_ = uu.get_time_stamp( task_.start_time );
								local end_time_   = uu.get_time_stamp( task_.end_time );

								if  start_time_ <= now_ and now_ <= end_time_ then
									Log( "add new server_task_events=" .. k .. ", task_id=" .. task_.id );
									--有事件任务
									if  k == "play_map" then
										--每个地图ID需要区分
										ns_ma.server_task_events.play_map = ns_ma.server_task_events.play_map or {}
										local ret_, wid_ = check_wid( v )
										if  ret_ then
											ns_ma.server_task_events.play_map[ wid_ ] = 0  --完成了0次
										end
									else
										ns_ma.server_task_events[ k ] = v;
									end
								end

							end
						end
					end
				end
			end
			if task_ and task_.risk_activity and task_.risk_activity == 1 then
				sfactivityState = true
			end
		end
	end
	
	if GetInst("SpringFestivalManager") then
		GetInst("SpringFestivalManager"):SetActivityState(sfactivityState)
	end

	--新版mini宝库
	if server_data_.baoku then
		local baokuList = {}
		for i = 1,#server_data_.baoku do
			--过滤语言
			if  get_game_lang() > 0 then
				if  server_data_.baoku[i] then
					resetLangText( server_data_.baoku[i], "title" );
					resetLangText( server_data_.baoku[i], "txt1" );
					resetLangText( server_data_.baoku[i], "txt2" );
				end
			end

			-- 过滤过期宝库
			local starttime = getTimeByString(server_data_.baoku[i].start_time)
			local endtime = getTimeByString(server_data_.baoku[i].end_time)
			local closetime = getTimeByString(server_data_.baoku[i].close_time)
			local nowtime = AccountManager:getSvrTime()
			
			if nowtime < closetime and nowtime >= starttime and nowtime < endtime and check_apiid_ver_conditions(server_data_.baoku[i]) then
				table.insert(baokuList,server_data_.baoku[i])
			end 	
		end
		ns_ma.baoku = baokuList

		--拉取新版宝库数据
		local url = g_http_root.."miniw/mission?act=baoku_main&".. http_getS1()
		local callback = function(ret)
			self:ResMiniTreasuryData(ret)
		end
		ns_http.func.rpc(url,callback,nil,nil,true)
		print("url = ", url)
	else
		ns_ma.baoku = {}
	end
	--ns_ma.reward_list = can_show_reward_list_;
	ns_ma.func.resetMAUI()
	self:CheckUpdateAfterRequsetData()
end

function ActivityMainCtrl:ResMiniTreasuryData(ret)
	print("ResMiniTreasuryData",ret)
	if ret and ret.ret == 0 and ret.msg then
		ns_ma.record_list = ret.msg
		for i = 1,#ns_ma.baoku do
			local giftIndex = ns_ma.baoku[i].id
			local coin = ns_ma.baoku[i].coin
			ns_ma.baoku[i].user_data = ns_ma.baoku[i].user_data or {}
			if  ns_ma.record_list and  ns_ma.record_list[giftIndex] then
					
				ns_ma.baoku[i].user_data[giftIndex] = {
					score = ns_ma.record_list[giftIndex].coin or 0,
					limit = ns_ma.record_list[giftIndex].count or {}
				}
			
				ns_ma.baoku[i].user_data.trade_score = {};

                if ns_ma.baoku[i].user_data.trade_score[giftIndex] == nil then
                    ns_ma.baoku[i].user_data.trade_score[giftIndex]={ limit = ns_ma.record_list[giftIndex].count or {} }
                end

                if ns_ma.baoku[i].user_data.trade_score[coin] == nil then
                    ns_ma.baoku[i].user_data.trade_score[coin] = { score = ns_ma.record_list[giftIndex].coin or 0 };
                end

                if ns_ma.baoku[i].user_data.trade_score["record"] == nil then
                	ns_ma.baoku[i].user_data.trade_score["record"] = ns_ma.record_list[giftIndex].record or {}
                end
					
			else
				ns_ma.baoku[i].user_data.trade_score={};
				ns_ma.baoku[i].user_data.trade_score[coin] = { score = 0 };
                ns_ma.baoku[i].user_data.trade_score[giftIndex]={ limit = {} };
                ns_ma.baoku[i].user_data.trade_score["record"] = {};

			end
		end
	end
end

function ActivityMainCtrl:SetWelfareRewardData(reward_data_)
	if not self.data then 
		return
	end 
	if not self.data.typeData then 
		return 
	end
	if not self.data.typeData[self.def.type.welfare] then
		self.data.typeData[self.def.type.welfare] = {}
	end 
	self.data.typeData[self.def.type.welfare].reward_list = reward_data_
	print("========ActivityMainCtrl:SetWelfareRewardData=========3",ns_ma.reward_list)
	ns_ma.s2 = reward_data_.s2 or "null";
	ns_ma.s3 = reward_data_.s3 or "null";
end

function ActivityMainCtrl:SetWelfareConfigData(can_show_data_)
	--保存数据
	ns_ma.server_config = can_show_data_;
	if not self.data then 
		return
	end 
	if not self.data.typeData then 
		return 
	end
	if not self.data.typeData[self.def.type.welfare] then 
		self.data.typeData[self.def.type.welfare] = {}
	end 
	self.data.typeData[self.def.type.welfare].server_config = can_show_data_
end

--检查活动红点
function ActivityMainCtrl:CheckRedTag()
	if self.data then
		self.data.redTag = {}
		--公告红点
		self:CheckRedTagForNotice()
		--活动红点
		self:CheckRedTagForActivity()
		--福利红点 
		self:CheckRedTagForWelfare()
		--精选红点
		self:CheckRedTagForSift()
		--更新红点显示
		self.view:UpdateRedTag(self.data.redTag,self.data.typeData)
	end
end

function ActivityMainCtrl:CheckRedTagForNotice()
	--公告没有红点
	if not self.data then 
		return 
	end 
	if not self.data.redTag then 
		return 
	end 
	self.data.redTag[self.def.type.notice] = {}
end 

function ActivityMainCtrl:CheckRedTagForSift()
	--精选没有红点
	if not self.data then 
		return 
	end 
	if not self.data.redTag then 
		return 
	end 
	self.data.redTag[self.def.type.sift] = ns_sift.unRead or {}
end 


--检查活动类型的活动红点
function ActivityMainCtrl:CheckRedTagForActivity()
	if not self.data then 
		return 
	end 
	if not self.data.redTag then 
		return 
	end 
	self.data.redTag[self.def.type.activity] = {}

	if AccountManager.get_time_since_create == nil then
	   return
	end

	local signInType = 1
	local firstSevenDayGift = AccountManager:getAccountData():getFirstSeventDayGift()
	local firstSevenDayTimeGift = AccountManager:getAccountData():getFirstSeventDayTimeGift()
	local seventDayGiftFlag = AccountManager:getAccountData():getSevenDayGiftFlag()
	if not AccountManager:isSameWeek(firstSevenDayTimeGift, AccountManager:getSvrTime()) then
		seventDayGiftFlag = 0
	end
	if firstSevenDayGift >= 7 then
		signInType = 2
		if AccountManager:isSameDay(firstSevenDayTimeGift, AccountManager:getSvrTime()) and seventDayGiftFlag == 0 then
			signInType = 1
		end
	end

	--植树活动
	if  check_apiid_ver_conditions( ns_version.zhishu201803_btn, false ) then
		if  NeedRemindZhishu() then
			self.data.redTag[self.def.type.activity][1] = true 
		end
	end
	
	
	for i=1, LoginRewardListMaxNum do
		local signInDef = DefMgr:getSignInDef(signInType, i);
		if signInDef ~= nil then
			if signInType == 2 then
				--local whatDay = tonumber(os.date("%w", os.time()));
				--LLTODO:
				local whatDay = 1;
				if true then
					whatDay = (math.floor(AccountManager:get_time_since_create() / (24 * 60 * 60))) % 7
				else
					whatDay = tonumber(os.date("%w", AccountManager:getSvrTime()))
				end

				if whatDay == 0 then whatDay = 7 end
				if whatDay == i and true and AccountManager:check_login_reward() then	--暂时屏蔽外网,AccountManager:check_login_reward();  not bitband(seventDayGiftFlag, i)
					self.data.redTag[self.def.type.activity][3] = true
				end
			elseif signInType == 1 then
				if i == firstSevenDayGift+1 and not AccountManager:isSameDay(firstSevenDayTimeGift, AccountManager:getSvrTime()) then
					self.data.redTag[self.def.type.activity][3] = true
				end
			end
		end
	end

	if not AccountManager:getNoviceGuideState("sharelink") and getLuaFlagForShare() then
		self.data.redTag[self.def.type.activity][4] = true
	end

	local activityGiftTime = AccountManager:getAccountData():getActivityGiftTime();
	local activityGift = AccountManager:getAccountData():getActivityGift();
	for i=1, ActivityRewardListMaxNum do
		if i == activityGift and not AccountManager:isSameDay(activityGiftTime, AccountManager:getSvrTime()) then
			if ClientMgr:getApiId() == 1 then
				self.data.redTag[self.def.type.activity][5] = true
			end
		end
	end
	
	TreasuryFrame_dataSort(); ----排序
	if ns_ma.baoku then
		for i=1,#ns_ma.baoku do
			if i > 6 then
				return
			end
			local id = 8+(i-1)
			if isTreasuryCanExchange(i) then
				self.data.redTag[self.def.type.activity][id] = true
			end
		end
	end
end

-- 更新红点显示次数限制的配置缓存
function ActivityMainCtrl:RefreshAllRedRepeatRecord( ... )
	if self.data and self.def then
		if ns_ma.server_config and #ns_ma.server_config > 0 then
			for i = 1,self.def.typeWelfareCount do
				if i <= #ns_ma.server_config then
					for j=1, #ns_ma.server_config[i] do
						if ns_ma.server_config[i][j].red_repeat then
							self:RefreshSingleRedRepeatRecord(ns_ma.server_config[i][j])
						end 
					end
				end
			end
		end
	end
end
-- 更新红点显示次数限制的单个任务配置缓存
function ActivityMainCtrl:RefreshSingleRedRepeatRecord( config )
	local current_time = os.time()
	local red_record = getkv(tostring(config.id),"red_repeat")
	if not red_record then
		-- 新增记录
		red_record = {
			cd = config.red_repeat.cd or 0,
			times = config.red_repeat.times or 0,
			start_time = current_time, --周期开始时间戳
			current_count = 0, --周期内累积次数
		}
		setkv(tostring(config.id), red_record,"red_repeat")
	else
		-- 周期重置
		local end_time = red_record.start_time + 24*60*60*red_record.cd
		if red_record.cd>0 and end_time < current_time then
			red_record = {
				cd = config.red_repeat.cd or 0,
				times = config.red_repeat.times or 0,
				start_time = current_time, --周期开始时间戳
				current_count = 0, --周期内累积次数
			}
			setkv(tostring(config.id), red_record,"red_repeat")
		end 
	end
end

--检查福利类型的活动红点
function ActivityMainCtrl:CheckRedTagForWelfare(isUpdate)
	if not self.data then 
		return 
	end 
	if not self.data.redTag then
		return 
	end 
	self.data.redTag[self.def.type.welfare] = {}

	if #ns_ma.server_config > 0 then
		for i = 1,self.def.typeWelfareCount do
			if i <= #ns_ma.server_config then
				for j=1, #ns_ma.server_config[i] do
					for k, v in pairs(ns_ma.reward_list) do
						if k == ns_ma.server_config[i][j].id then
							if v.stat == 1 then
								if ns_ma.server_config[i][j].hide_red_mark and ns_ma.server_config[i][j].hide_red_mark == 1 then
									-- 如果配置了关闭红点，则优先
								elseif ns_ma.server_config[i][j].red_repeat then
									-- 如果配置了次数限制，累计次数没有达到限制次数时才显示红点
									self:RefreshSingleRedRepeatRecord(ns_ma.server_config[i][j])
									local red_record = getkv(tostring(ns_ma.server_config[i][j].id),"red_repeat")
									if red_record and red_record.current_count < red_record.times then
										self.data.redTag[self.def.type.welfare][i] = true
									end
								else
									self.data.redTag[self.def.type.welfare][i] = true 
								end 
								break
							end
						end
					end
					if self.data.redTag[self.def.type.welfare][i] then 
						break 
					end 
				end
			end
		end
	end
	UpdateMarketActivityRightBtnState()
	if isUpdate then 
		self.view:UpdateRedTag(self.data.redTag,self.data.typeData)
	end 
end
