-- *friendservice.lua*
--if not loadwwwcache then return end

--[[ 可替换凭据常量, 见 ui/mobile/replacableConstants/ReplacableConstants.lua ]]
local ReplacableConstants = require("res/ui/mobile/replacableConstants/ReplacableConstants")

local CltVersion = LuaInterface and LuaInterface.getCltVersion and  LuaInterface:getCltVersion() or 0
if CltVersion < 17 * 256 then return end

_G.friendservice = {
    --{{{

    -- attr {{{
	enabled = true,
	test = (CltVersion >= 18*256),

	myfrienduins = {},
	myfriends = {},
	myfriendsPulled = false,
	myfriendsLastReadTimes = {},  --最后一次查看好友消息的时间
	myfriendsUnreadUinSet = {},  --有未读消息的好友uin集合
	myfriendHomes = {},  --好友家园
	myfriendsBrief = {},	--常用信息
	myfriendsCount = 0,

	chatMessages = {},  --聊天消息

	notsend_chatMsg = {}, -- 记录游戏时没发送得消息

	blacklist={}, --黑名单

	askingAddFriendUsers = {},
	askingAddFriendUnreadUinSet = {},  --好友请求列表未读的uin集合

	lastReportLocationTime = 0,  --自己的坐标上报
	mylongitude = 0,
	mylatitude = 0,

	phoneContactsAll = {},  --手机中的通讯录信息
	phoneContactsPulling = false,
	phoneContactsPulled = false,

	phonePlayers = {},
	phonePlayersPulling = false,

	nearbyFriends = {},  --附近的玩家列表
	nearbyFriendsPages = 0,
	pullingNearbyPlayers = false,

	followinguins = {},
	followingPlayers = {},  --我关注的玩家列表
	pullingFollowingPlayers = false,

	haveReadChatTips = false,  --玩家已看过聊天tips：“尊敬的玩家，请不要相信任何充值广告与欺骗信息”

	last_is_in_game = false,

	myqrcode_generated = false,
	myqrcode_path = "data/http/thumbs/myqrcode.png_",
	myqrcodeshare_path = "data/http/thumbs/myqrcodeshare.png_",

	playerdataCache = {},

	downloadThumbnailRoot = "data/http/thumbs/", --下载后写入路径png

	last_update_time1 = 0,
	last_update_time30 = 0,

	qq_authorize = {},		-- qq授权通知
	unreadQQAuthorize = false,

	MSG_SHOW_TYPE = {
		except_self = 1,
	},
	-- 群组相关

	groupchat_switch = false,--群聊入口开关。
	groupchat_isForbbiden = false,             --是否被封禁
	groupchat_forbbidenTime = 0,		--封禁时间
	group = {},              -- 群组的基本信息不需要本地保存,登录的时候向服务器请求就行了，下面两个需要本地保存
	groupmsg = {},   	    -- 群组聊天记录
	groupmembers = {},		-- 群组成员
	groupUnreadIdSet = {},  -- 有未读群聊消息的groupid集合******************
	needReqForLastTenGroupChatMsg = true,--启动游戏或者切换账号后首次进入群聊界面时拉取最后10条聊天信息

	allowInvitedToGroup = 0,--是否允许被加入群聊。登录时服务器下发。默认是0，即允许。

	isOpenAutoEnterGroup = ClientMgr:getGameData("AutoAddGroup"),--是否开启自动进群。0:关闭 1:开启。
	isOtherOpenAutoEnterGroup = 0,--他人玩家是否开启自动进群。0:关闭 1:开启。
	clientType = 0,
	groupApply = {},--群聊邀请列表

    --手Q渠道(apiId == 56)相关
    myQQfriends = {}, --QQ好友信息列表
    myQQfriendUins = {}, --QQ好友uin列表
    myQQfriendsCfg = {
        nextIndex = 0,--下一次拉取的下标 ，-1 表示结束
        totalPlayFriendNum = 0,--总共的同玩好友数
		getMaxNum = 50,--最大支持 50
		QQvip = {
			isNeedPull = true,
			isVip = 0,
		},
		ret_code =
		{
			reqend = -1,--表示结束
			openstringfailed = -2,--openstring获取失败
		},
    },

-- }}}
	load = function()
        --{{{
		local data = container:load_from_file("friend_"..AccountManager:getUin());
		print("friend load data", data)
		if data then
			friendservice.myfrienduins = data.myfrienduins or {};
			friendservice.myfriends = data.myfriends or {};
			friendservice.blacklist = data.blacklist or {};
			friendservice.myfriendsLastReadTimes = data.myfriendsLastReadTimes;
			friendservice.chatMessages = data.chatMessages or {};
			friendservice.myfriendsUnreadUinSet = data.myfriendsUnreadUinSet or {};	--未读好友消息
			friendservice.groupUnreadIdSet = data.groupUnreadIdSet or {};			--未读群组消息
			friendservice.askingAddFriendUsers = data.askingAddFriendUsers or {};
			friendservice.followingPlayers = data.followingPlayers or {};
			friendservice.haveReadChatTips = data.haveReadChatTips;
			if data.qq_authorize then
				friendservice.qq_authorize = data.qq_authorize;
				friendservice.unreadQQAuthorize = data.unreadQQAuthorize
			end
			FixChatMessage();
			CheckCltVerKeyMyfriends();
			return true;
		else
			return false;
		end
        --}}}
	end,
	save = function()
        --{{{
		local data = {
			myfrienduins = friendservice.myfrienduins,
			myfriends = friendservice.myfriends,
			blacklist = friendservice.blacklist,
			myfriendsLastReadTimes = friendservice.myfriendsLastReadTimes,
			chatMessages = friendservice.chatMessages,
			myfriendsUnreadUinSet = friendservice.myfriendsUnreadUinSet,	--未读好友消息
			groupUnreadIdSet = friendservice.groupUnreadIdSet,				--未读群组消息
			askingAddFriendUsers = friendservice.askingAddFriendUsers,
			followingPlayers = friendservice.followingPlayers,
			haveReadChatTips = friendservice.haveReadChatTips,
			qq_authorize = friendservice.qq_authorize,
			unreadQQAuthorize = friendservice.unreadQQAuthorize,

			print("friendservice save", friendservice.qq_authorize, friendservice.unreadQQAuthorize);
		};
		return container:save_to_file("friend_"..AccountManager:getUin(), data);
        --}}}
	end,

	getserver = function()
		return CSMgr:getHttpFriendServer();
	end,

	is_in_game = function()
        --{{{
		if ClientCurGame and AccountManager then
			return ClientCurGame:isInGame() and AccountManager:getMultiPlayer() > 0 and not IsLanRoom;
		else
			return false;
		end
        --}}}
	end,

    --是否打开附近的人
    is_show_fujin = function ()
        --{{{
        if ClientMgr:isPC() or (IsOverseasVer and IsOverseasVer()) then
            return false
        else
            return true
        end
        --}}}
    end,

    --是否打开手机好友
    is_show_cellphone = function ()
        --{{{
        if ClientMgr:isPC() or (IsOverseasVer and IsOverseasVer()) or (if_show_cellphone and not if_show_cellphone()) then
            return false
		else
            return true
        end
        --}}}
	end,
	
	--根据uid获取好友index
	getFriendIndex = function(uin)
		local nSelf = -1;
		for i = 1, #friendservice.myfriends do
			if uin == friendservice.myfriends[i].uin then
				nSelf = i;
				break;
			end
		end
		return nSelf;
	end,

	--协议返回值，与服务器端统一
	ret_code = {
		success				= 0,		-- 成功
		param_error			= 1,		-- 参数不正确
		sign_error			= 2,		-- 签名不正确
		no_src_uin			= 3,		-- 源uin不存在
		no_des_uin			= 4,		-- 目标uin不存在
		to_self				= 5,		-- 目标为自身
		is_friend			= 6,		-- 已经是好友
		has_apply			= 7,		-- 已经申请过
		friend_limit		= 8,		-- 好友数量达到上限
		toapply_limit		= 9,		-- 申请数量达到上限
		beapply_limit		= 10,		-- 被申请数量达到上限
		no_data				= 11,		-- 查询不到数据
		no_apply			= 12,		-- 没有申请数据
		msg_too_long		= 13,		-- 聊天信息太长
		proxy_error			= 14,		-- 数据转发失败
		not_friend			= 15,		-- 不是好友关系
		no_attention		= 16,		-- 没有关注
		has_attention		= 17,		-- 已经关注
		outof_limit			= 18,		-- 超出范围
		page_error			= 19,		-- 页码错误
		attention_limit		= 20,		-- 关注数量达到上限
	},

	--好友关系类型
	friend_relation = {
		friend_toapply		= 0,		-- 申请(我申请加别人)
		friend_beapply		= 1,		-- 被申请(别人申请加我)
		friend_oneway		= 2,		-- 单向好友(我加别人)
		friend_eachother	= 3,		-- 双向好友(互为好友)
		friend_toattention  = 4,		-- 我关注别人
		friend_beattention  = 5,		-- 别人关注我
		friend_black  		= 6,		-- 黑名单
		friend_qq   		= 7,		-- QQ好友
	},

	--群组相关
	loadgroup = function()

		
			friendservice.group = {}         --客户端不保存群组信息，群组群列表和群组成员列表在登录时向服务器拉取群聊列表
			friendservice.groupmsg = {}
			friendservice.groupmembers = {}
			--群成员信息
			local data = container:load_from_file("groupchat_member_"..AccountManager:getUin());
			print("friendservice-loadgroup", data)
			if data then
				friendservice.groupmembers = data.groupmembers or {}
			end

			--群聊天信息
			local data = container:load_from_file("groupchat_msg_"..AccountManager:getUin());
			if data then
				friendservice.groupmsg = data.groupmsg or {}
			end

			if not friendservice.groupmsg.msg then
				friendservice.groupmsg.msg = {}
			end

			friendservice.clientType = 0

			--[[初始化群成员头像数据]]
			GroupIconClass:InitMembersData()

			--[[
			groupmsg的结构：
				groupmsg = {}
				groupmsg.lastSaveTime --最后一次存储的时间戳
				groupmsg.lastMsgTime  --最后一条消息的时间戳
				groupmsg.msg = {}     --各个群组的消息
				groupmsg.msg[groupid]= {}
				groupmsg.msg[groupid].lastReadTime  --最后一条读取过的消息的时间戳，为空或者不等于最后一条消息的时间戳则显示小红点
				groupmsg.msg[groupid].list = {}     --消息列表

				list中的msgData的结构：
				msgData.uin
				msgData.text
				msgData.time
			]]

		--[[初始化群组待处理消息]]
		--GetChatModel():InitPendingInfo()
		
	
		threadpool:work(function()	
			threadpool:wait(0.2);		
			ReqGroupChatList()
			--查询用户群聊邀请列表
			ReqAddGroupList()	
			--查询用户群组离开消息
			ReqLeaveGroupList()	
			UpdateGroupChatFrame()
		end);			
	end,

	--保存群组成员信息
	savegroup_member = function()
		local data = {
			groupmembers = friendservice.groupmembers,
		};
		return container:save_to_file("groupchat_member_"..AccountManager:getUin(), data);
	end,

	--保存群聊聊天信息，每5秒存储一次
	savegroup_msg = function()
		local data = {
			groupmsg = friendservice.groupmsg,
		};
		if data then
			local needSave = false
			local groupmsg = friendservice.groupmsg
			--第一条消息一定存储
			if not groupmsg.lastSaveTime then
				groupmsg.lastSaveTime = groupmsg.lastMsgTime
				needSave = true
			--消息间隔超过5秒再存储
			elseif groupmsg.lastMsgTime - groupmsg.lastSaveTime >= 5 then
				groupmsg.lastSaveTime = groupmsg.lastMsgTime
				needSave = true
			end
		end
		if needSave then
			return container:save_to_file("groupchat_msg_"..AccountManager:getUin(), data);
		end
	end,

	--保存群聊聊天信息,必定存储
	savegroup_msg_manual = function()
		local data = {
			groupmsg = friendservice.groupmsg,
		};

		return container:save_to_file("groupchat_msg_"..AccountManager:getUin(), data);
	end,

	getgroupserver = function()
		return CSMgr:getHttpFriendGroupServer();
	end,

    --}}}
};

--[[群聊各类配置]]
ChatGroupConfig = {

}

	--返回群组列表数据
function GetGroupListData()
	return friendservice.group
end

--获取好友列表（可在“迷你好友”页签显示）
function GetFriendList()
	local t_ShowFriendList = {}
	--不是手Q渠道
	if not isShouQPlatform() and not isIOSShouQ() then
		t_ShowFriendList = friendservice.myfriends
	else
		--QQ好友默认不显示在这个列表里
		for i = 1, #friendservice.myfriends do
			if friendservice.myfriends[i].relation  then
				if not friendservice.myfriends[i].relation.is_qq then
					table.insert(t_ShowFriendList, friendservice.myfriends[i])
				end
			else
				table.insert(t_ShowFriendList, friendservice.myfriends[i])
			end
		end
	end
	return t_ShowFriendList
end

function CheckCltVerKeyMyfriends()
	for i=1, #(friendservice.myfriends) do
		if friendservice.myfriends[i].clt_ver == nil then
			friendservice.myfriends[i].clt_ver = 0;
		end
	end
end

function FriendServiceRefreshOnLogin()
    --{{{
	if not friendservice.enabled then
		return;
	end

	print("FriendServiceRefreshOnLogin uin="..AccountManager:getUin());

	friendservice.load();
	RefreshMyLocation(true, true);
	ReqMyFriendList();
	--手Q渠道拉取QQ好友列表
	if isShouQPlatform and isShouQPlatform() then
		threadpool:work(function ()
			local req_callback = function(ret)
				if getglobal("MyQQFriends"):IsShown() then
					UpdateMyQQFriendList(true);
				elseif GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends","uiCtrlOpenList") then
					GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends"):Refresh()
				else
					NeedUpdateMyFriendList = true;
				end
			end

			ReqMyQQFriendList({callback = req_callback})
			threadpool:wait(3)
			ReqMyQQFriendList({callback = req_callback})
		end)
	end
	--群聊相关
	InitGroupChatService()
    --}}}
end

function FriendServiceRefreshOnSwitchAccount()
    --{{{
	if not friendservice.enabled then
		return;
	end

	print("FriendServiceRefreshOnSwitchAccount uin="..AccountManager:getUin());

	QuitChat();

	friendservice.myfrienduins = {};
	friendservice.myfriends = {};
	friendservice.myfriendsLastReadTimes = {};
	friendservice.myfriendsUnreadUinSet = {};
	friendservice.groupUnreadIdSet = {};
	friendservice.myfriendsPulled = false;
	friendservice.chatMessages = {};
	friendservice.blacklist={};
	friendservice.askingAddFriendUsers = {};
	friendservice.askingAddFriendUnreadUinSet = {};
	friendservice.followinguins = {};
	friendservice.followingPlayers = {};
	friendservice.last_is_in_game = false;
	friendservice.myqrcode_generated = false;
	friendservice.lastReportLocationTime = 0;
	friendservice.phoneContactsPulling = false;
	friendservice.phoneContactsPulled = false;
	friendservice.phoneContactsAll = {};
	friendservice.phonePlayers = {};
	friendservice.phonePlayersPulling = false;
	friendservice.haveReadChatTips = false;

	friendservice.nearbyFriends = {};
	friendservice.nearbyFriendsPages = 0;
	friendservice.pullingNearbyPlayers = false;

	friendservice.qq_authorize = {};
	friendservice.unreadQQAuthorize = false;
	friendservice.load();

    FriendSwitchTabs(1);

	RefreshMyLocation(true, true);
	ReqMyFriendList();

	UpdateMyFriendList();
	UpdateChatMessages(true);
  	--UpdatePhonePlayers();
	UpdateNearbyFriendList(0);
	UpdateFollowingPlayers();
	UpdateAddingFriends();
	-- 加载群组相关信息
	InitGroupChatService()
    --}}}
end

function FriendServiceUpdate()
    --{{{
	if not friendservice.enabled then
		return;
	end

	local time = os.time();

	if time - friendservice.last_update_time1 >= 1 then  --check once in each second
		friendservice.last_update_time1 = time;

		RefreshMyLocation(false, true);

		if AccountManager and AccountManager.oplog then
			local cur_in_game = friendservice.is_in_game();
			if cur_in_game and not friendservice.last_is_in_game then  --开始联机游戏
				if not IsArchiveMapCollaborationMode() then
					threadpool:work(function() AccountManager:oplog("ingame") end);
				end
			elseif not cur_in_game and friendservice.last_is_in_game then  --退出联机游戏
				if not IsArchiveMapCollaborationMode() then
					threadpool:work(function() AccountManager:oplog("outgame") end);
				end
			end
			friendservice.last_is_in_game = cur_in_game;

		end
	end

	if time - friendservice.last_update_time30 >= 30 then  --check once every 30 seconds
		friendservice.last_update_time30 = time;

		RefreshMyLocation(true, false);
	end
    --}}}
end

function MyFriendsBriefKVInsert(uin, key, value)
	if not uin or not key then
		return
	end

	if not friendservice.myfriendsBrief then
		friendservice.myfriendsBrief = {}
	end

	local index = 0
	local mfb = friendservice.myfriendsBrief
	for i=1, #mfb do
		if uin == mfb[i].uin then
			index = i
			break
		end
	end

	if 0 == index then
		local temp = {}
		temp.uin = uin
		temp[key] = value
		table.insert(friendservice.myfriendsBrief, temp)
	else
		friendservice.myfriendsBrief[index][key] = value
	end
end

function UpMyFriendsBrief()
	local mfsuin = friendservice.myfrienduins
	local upTime = os.time()
	if mfsuin and next(mfsuin) then
		for k, v in pairs(mfsuin) do
			if k ~= GetMiniCaptainUin() then
				local info = GetFriendDataByUin(k)
				local mfb = UinGetMyFriendsBrief(k)
				if mfb then
					mfb.name = info.name
					mfb.headmodel = info.headmodel
					mfb.headmd5 = info.headmd5
					mfb.headskin = info.headskin
					mfb.HasAvatar = info.HasAvatar
					mfb.headurl = info.headurl
					mfb.headframe = info.headframe
					mfb.uptime = upTime
				end
			end
		end

		local mfbl = friendservice.myfriendsBrief
		local i = 1
		while i <= #mfbl do
			if not mfbl[i].uptime or mfbl[i].uptime ~= upTime then
				table.remove(mfbl, i)
			else
				i = i + 1
			end
		end
	end
end

function GetMyFriendsBrief()
	return friendservice.myfriendsBrief
end

function IndexGetMyFriendsBrief(index)
	return friendservice.myfriendsBrief[index]
end

function UinGetMyFriendsBrief(uin)
	uin = tonumber(uin)
	local mfb = friendservice.myfriendsBrief
	for i=1, #mfb do
		if mfb[i].uin == uin then
			return mfb[i]
		end
	end

	return nil
end

function NickNameGetMyFriendsBrief(nickname)
	local mfb = friendservice.myfriendsBrief
	for i=1, #mfb do
		print("NickNameGetMyFriendsBrief", mfb[i].name, nickname, mfb[i].name == nickname)
		if mfb[i].name == nickname then
			return mfb[i]
		end
	end

	return nil
end

function MyFrindsBriefCount()
	return #friendservice.myfriendsBrief
end
--------------------------------------------- data ---------------------------------------------

function CreateFriendRequest(_path)
    --{{{

	local _server = friendservice.getserver();

	local builder = {
		server = _server,
		path = _path,
		url = _server.._path,
		authparams = "",

		addparam = function(self, name, value, url_escape)
			if name == "pushchannel" and value == nil then
				--特别判断好友 群组推送标记 
				--好友 群组推送 服务端的实现 会判断是否 有这个字段 和不同的值 去做不同的处理 海外服是目前是没有配置的 2020/12/25
				--没有这个字段 和 这个字段等于0 服务端的实现是不一样的
				return self
			end

			if value == nil then value = '' end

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
		end,

		finish = function(self)
			print("friend authparams= ", self.authparams)
			local md5 = gFunc_getmd5(self.authparams.."f5711eb1640712de051e5aedc35329c3");
			self.url = self.url.."&auth="..md5;
			print("friend req = "..self.url);
			return self.url;
		end,
	};

	return builder;
    --}}}
end

--通用的获取好友信息接口
function GetFriendDataByUin(uin, canPull)
    --{{{
	for i = 1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];
		if fridData.uin == uin then
			if fridData.needpull and canPull then --没有详细信息的尝试去拉取3次
				for i=1, 3 do
					local code, ret = BuddyManager:query_friend_info(fridData.uin);

					print("kekeke GetFriendDataByUin code", code, ret);
					if code == ErrorCode.OK then
						local tempData = GroupIconClass:CreateMemberData(fridData.uin, ret)
						GroupIconClass:SetMemberData(uin, tempData)

						OnFriendInfo(ret);
						return GetFriendDataByUin(uin);
					end

					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
				end

				return nil;
			else
--				print("GetFriendDataByUin2", fridData)
				return fridData;
			end
		end
	end
	return nil;
    --}}}
end

function IsMyFriend(uin)
	return friendservice.myfrienduins[uin] == true;
end

function GetAddFriendTime(uin)
	local mfb = UinGetMyFriendsBrief(uin)
	if mfb then
		return mfb.mark
	end

	for i = 1, #friendservice.myfriends do
		local friendData = friendservice.myfriends[i]
		if friendData.uin == uin then
			return friendData.mark
		end
	end

	return nil
end

function CanAddUinAsFriend(uin)
	--{{{
	--手Q渠道有特殊QQ好友关系特殊处理
	if isShouQPlatform() then
		if #friendservice.myfriends >= MaxFriends then
			return false;
		end

		local fridData = GetFriendDataByUin(uin);
		if fridData and  fridData.relation then
			if fridData.relation.is_eachother then
				--是QQ好友且QQ好友列表已经拉完
				if fridData.relation.is_qq and friendservice.myQQfriendsCfg.nextIndex == -1 then
					if not friendservice.myQQfriends[tonumber(uin)] then
						return true;
					end
				end
			end
			return false;
		else
			return true;
		end
	else
		if #friendservice.myfriends >= MaxFriends then
			return false;
		end

		local fridData = GetFriendDataByUin(uin);
		if fridData then
			return (fridData.relation and not fridData.relation.is_eachother) or false;
		else
			return true;
		end
	end
	--}}}
end

function CanFollowPlayer(uin)
    --{{{
	if #friendservice.followingPlayers >= MaxFriends then
		return false;
	end
	if not friendservice.test then
		return false;
	end
	if GetFriendDataByUin(uin) then
		return false;
	end
	for i = 1, #friendservice.followingPlayers do
		if friendservice.followingPlayers[i].uin == uin then
			return false;
		end
	end
	return true;
    --}}}
end

function GetFlowingPlayerData(uin)
	if type(uin) ~= 'number' then return nil; end

	--{{{
	for i = 1, #friendservice.followingPlayers do
		local fridData = friendservice.followingPlayers[i];
		if fridData.uin == uin then
			return fridData;
		end
	end
	return nil;
end



--判断一个UIN是自己的好友，还是自己关注了对方
--提供给动态服务器使用
--如果是好友，返回&relation=8
--如果是关注，返回&relation=16
--否则返回空字符串
function getFriendRelationReqStr( p_op_uin )
	local op_uin_   = tonumber( p_op_uin or 0 ) or 0  --对方uin
	local self_uin_ = AccountManager:getUin()

	Log( "call getFriendRelationReqStr " .. op_uin_ .. " / " .. self_uin_ )
	if  op_uin_ == self_uin_ then
		return ""   --自己的uin
	end

	local ret_ = ""
	if  op_uin_ >= 1000 and self_uin_ >= 1000 then

		--将关系进行一次简单加密
		local function sec_relation( r_ )
			return (((op_uin_%1777)*13 + (self_uin_%2111)*17)%5107) + r_
		end

		if   IsMyFriend( op_uin_ ) then
			ret_ = "&relation=" .. sec_relation(8)
		elseif GetFlowingPlayerData(op_uin_) then
			ret_ = "&relation=" .. sec_relation(16)
		else
			--空字符串
		end
	end

	return ret_
end


function DecodeRelation(relation)
    --{{{
	relation = relation or 0;
	local ret = {
		is_toapply = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_toapply)) ~= 0),  -- 申请(我申请加别人)
		is_beapply = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_beapply)) ~= 0),  -- 被申请(别人申请加我)
		is_oneway = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_oneway)) ~= 0),  -- 单向好友(我加了别人)
		is_eachother = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_eachother)) ~= 0),  -- 双向好友(互为好友)
		is_toattention = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_toattention)) ~= 0),  -- 我关注别人
		is_beattention = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_beattention)) ~= 0),  -- 别人关注我
		is_black = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_black)) ~= 0),  -- 黑名单
		is_qq = (LuaInterface:band(relation, LuaInterface:lshift(1, friendservice.friend_relation.friend_qq)) ~= 0),  -- QQ好友
	};
	ret.is_myfriend = ret.is_oneway or ret.is_eachother;
	return ret;
    --}}}
end

--input: "ws1004hc_6094711"
--output: uin, distance
function DecodePlayerLocData(str)
    --{{{
	local location_encoded, uin = string.match(str, "([%a%d]+)_([%d\\-]+)");
	uin = tonumber(uin);
	print("player "..uin);
	local distance = GEOHASH_get_distance2(location_encoded, friendservice.mylongitude, friendservice.mylatitude);
	return uin, distance;
    --}}}
end

function InitLastChat(uin)
	if not uin then
		return 0
	end

	local friendData = GetFriendDataByUin(uin)
	if friendData then
		return friendData.last_chat or 0
	else
		return 0
	end
end

function CreateFriendData(uin)
    --{{{
	local fridData = {
		name = "",
		uin = uin,
		gender = -1,
		is_online = false,
		is_ingame = false,
		headurl = nil,
		headmd5 = nil,
		headskin = 0,
		headmodel = 0,
		headframe = 0,
		relation = DecodeRelation(0),
		last_chat = InitLastChat(uin),
		clt_ver = 0,
	};
	return fridData;
    --}}}
end

function AddOrUpdateMyFriend(fridData)
    --{{{
	print("AddOrUpdateMyFriend "..fridData.uin);
	friendservice.myfrienduins[fridData.uin] = true;
	for i = 1, #friendservice.myfriends do
		local ff = friendservice.myfriends[i];
		if ff.uin == fridData.uin then
			--local is_ingame = friendservice.myfriends[i].is_ingame;	--LLDO:is_ingame这个字段在fridData中始终是false, 所以要用自己的老的值.
			table.merge(friendservice.myfriends[i], fridData);  --update params in myfriends with fridData
			--friendservice.myfriends[i].is_ingame = is_ingame;
			friendservice.myfriends[i].needpull = nil;
			friendservice.myfriends[i].nopull = nil;		--兼容旧版本的字段
			return;
		end
	end
	
	fridData.mark = AccountManager:getSvrTime()
	table.insert(friendservice.myfriends, fridData);
	friendservice.myfriendsLastReadTimes[fridData.uin] = 0;
    --}}}
end

function RemoveMyFriend(uin)
    --{{{
	print("RemoveMyFriend "..uin);

	friendservice.myfrienduins[uin] = nil;

	for i = 1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];
		if fridData.uin == uin then

			friendservice.myfriendsLastReadTimes[fridData.uin] = nil;
			friendservice.myfriendsUnreadUinSet[fridData.uin] = nil;
			friendservice.chatMessages[fridData.uin] = nil;
			table.remove(friendservice.myfriends, i);

			if ChattingFriendUin == uin then
				local fridData = { uin = GetMiniCaptainUin()};
				FriendChat_EnterChat(fridData);
				--QuitChat();
			end

			return;
		end
	end
    --}}}
end

function AddOrUpdateAskingAddFriendUsers(fridData)
    --{{{
	print("AddOrUpdateAskingAddFriendUsers "..fridData.uin);
	for i = 1, #friendservice.askingAddFriendUsers do
		local ff = friendservice.askingAddFriendUsers[i];
		if ff.uin == fridData.uin then
			table.merge(friendservice.askingAddFriendUsers[i], fridData);  --update params in askingAddFriendUsers with fridData
			friendservice.askingAddFriendUsers[i].needpull = nil;
			return;
		end
	end
	table.insert(friendservice.askingAddFriendUsers, fridData);
    --}}}
end

function RemoveAskingAddFriendUsers(uin)
    --{{{
	print("RemoveAskingAddFriendUsers "..uin);

	for i = 1, #friendservice.askingAddFriendUsers do
		local fridData = friendservice.askingAddFriendUsers[i];
		if fridData.uin == uin then

			friendservice.askingAddFriendUnreadUinSet[fridData.uin] = nil;
			table.remove(friendservice.askingAddFriendUsers, i);

			return;
		end
	end
    --}}}
end

function GetAskingAddFriendUserByUin(uin)
    --{{{
	for i = 1, #friendservice.askingAddFriendUsers do
		local fridData = friendservice.askingAddFriendUsers[i];
		if fridData.uin == uin then
			return fridData;
		end
	end
	return nil;
    --}}}
end

function AddOrUpdateMyFollowPlayer(fridData)
    --{{{
	print("AddOrUpdateMyFollowPlayer "..fridData.uin);
	for i = 1, #friendservice.followingPlayers do
		local ff = friendservice.followingPlayers[i];
		if ff.uin == fridData.uin then
			table.merge(friendservice.followingPlayers[i], fridData);  --update params in followingPlayers with fridData
			friendservice.followingPlayers[i].needpull = nil;
			return;
		end
	end
	table.insert(friendservice.followingPlayers, fridData);
    --}}}
end

function RemoveMyFollowPlayer(uin)
    --{{{
	print("RemoveMyFollowPlayer "..uin);

	for i = 1, #friendservice.followingPlayers do
		local fridData = friendservice.followingPlayers[i];
		if fridData.uin == uin then
			table.remove(friendservice.followingPlayers, i);
			return;
		end
	end
    --}}}
end

-- 没发送出去得消息记录/更改,
function SaveNotSendChatMessage(storage_uin, msg)
	--{{{
	print("ChangeChatMessage "..storage_uin, msg);

	local uin = storage_uin;
	if friendservice.chatMessages[uin] == nil then
		friendservice.chatMessages[uin] = {};
	end

	local msglist = friendservice.chatMessages[uin];

	for i = 1, #msglist do
		local m = msglist[i];
		if msg.is_success == false then
			if m.uin == msg.uin and m.not_time == msg.not_time and m.text == msg.text then
				m.not_send = true -- 带有not_send 并且true得表示（感叹号）未发送成功得信息
			end
		end
	end

	friendservice.save();
	--}}}
end

function AddChatMessage(storage_uin, msg)
    --{{{
	print("AddChatMessage "..storage_uin, msg);

	local uin = storage_uin;
	if friendservice.chatMessages[uin] == nil then
		friendservice.chatMessages[uin] = {};
	end

	local msglist = friendservice.chatMessages[uin];

	while #msglist >= 100 do
		table.remove(msglist, 1);
	end

	for i = 1, #msglist do
		local m = msglist[i];
		if msg.is_success ~= nil then -- 如果没有则代表发送出去得
			if m.uin == msg.uin and m.not_time == msg.not_time and m.text == msg.text then
				if msg.is_success == true then
					m.is_success = nil
					m.time = msg.time
					m.not_send = nil
				end
				return false
			end
		elseif m and m.uin == msg.uin and m.time == msg.time and m.text == msg.text then  --重复消息
			print("Message duplicate");
			return false;
		end
	end

	table.insert(msglist, msg);

    if OnSaveAvatarShareSeatInfo then OnSaveAvatarShareSeatInfo(uin, msg, #msglist); end

	SortChatMessages(msglist);

	UpdateChatMessages(true);
	-- --家园聊天调用刷新数据
	-- if HomeLandChatCall then
	-- 	HomeLandChatCall("DoRefresh", "add_chat_msg", msg)
	-- end
	return true;
    --}}}
end

--stable sort
function SortChatMessages(msglist)
    --{{{
	for i = 1, #msglist do
		msglist[i]._order = i;
	end
	table.sort(msglist, ChatMessageSorter);
    --}}}
end

function ChatMessageSorter(a, b)
    --{{{
	if a.time ~= b.time then
		return a.time < b.time;
	else
		return a._order < b._order;
	end
    --}}}
end

function FixChatMessage()
    --{{{
	print("FixChatMessage begin");

	for index,friend_data in pairs(friendservice.myfriends) do
		friend_data.last_chat = friend_data.last_chat or 0
	end

	local chatMessages2 = {};

	for uin, msglist in pairs(friendservice.chatMessages) do
		local msglist2 = {};

		for i = 1, #msglist do
			local msg = msglist[i];
			if msg then
				table.insert(msglist2, msg);
			end
		end

		if #msglist2 > 0 then
			chatMessages2[uin] = msglist2;
		end
	end

	SortChatMessages(chatMessages2);

	friendservice.chatMessages = chatMessages2;

	print("FixChatMessage end");
    --}}}
end

function SetChatMessageReaded(uin, dontUpdateRedTags)
    --{{{
	print("SetChatMessageReaded "..uin);
	friendservice.myfriendsLastReadTimes[uin] = os.time();
	local wasUnread = false;
	if friendservice.myfriendsUnreadUinSet[uin] then
		wasUnread = true;
	end
	friendservice.myfriendsUnreadUinSet[uin] = nil;
	if not dontUpdateRedTags then
		UpdateRedTags();
		if isShouQPlatform() then
			UpdateQQFriendRedTags()
		end
	end
	return wasUnread;
    --}}}
end

function SetAddFriendMessagesReaded()
    --{{{
	print("SetAddFriendMessagesReaded");
	friendservice.askingAddFriendUnreadUinSet = {};
	UpdateRedTags();
    --}}}
end

function SetQQAuthorizeReaded()
	--{{{
	print("SetQQAuthorizeReaded");
	--通知服务器已读
	if friendservice.unreadQQAuthorize then
		for i=1, #(friendservice.qq_authorize) do
			if AccountManager.mobileqq_delmsg then
				AccountManager:mobileqq_delmsg(friendservice.qq_authorize[i].msg.key);
			end
		end
	end
	friendservice.unreadQQAuthorize = false;
	UpdateRedTags();
	--}}}
end

--------------------------------------------- 好友服 http请求 ---------------------------------------------

--通用的批量好友信息请求接口
function ReqPlayerDatas(uins, callback, userdata, options)
    --{{{
	options = options or {usecache=true};

	local req_uins = {};
	local uin_datas = {};
	for i = 1, #uins do
		local uin = uins[i];
		if options.usecache and friendservice.playerdataCache[uin] then
			uin_datas[uin] = friendservice.playerdataCache[uin];
		else
			table.insert(req_uins, uin);
		end
	end

	if #req_uins > 0 then
		local uinlist = table.concat(uins, ",");  --"1166200,1166201,1166202";
		local myuin = AccountManager:getUin();
		local url = g_http_root_map.."miniw/profile/?act=getProfileBatch&op_uin_list="..uinlist.."&"..http_getS1Map(myuin);
		ShowLoadLoopFrame(true)
		ns_http.func.rpc(url, RespPlayerDatas, {uins=uins, callback=callback, userdata=userdata, uin_datas=uin_datas}, nil, true );
	else
		if callback then
			callback(uin_datas, userdata);
		end
	end
    --}}}
end

function RespPlayerDatas(ret, data)
    --{{{
	HideLoadLoopFrame();

	print("RespPlayerDatas");

	if CheckHttpRpcRet(ret)==false then
		if data.callback then
			data.callback({}, data.userdata);
		end
		return;
	end

	local uin_datas = data.uin_datas;

	for i = 1, #ret do
		local uin = ret[i].uin;
		local profile = ret[i].profile;

		local fridData = CreateFriendData(uin);
		fridData.is_online = true;

		if profile then
			fridData.gender = profile.gender;
			fridData.headframe = profile.head_frame_id or 0;

			if profile.RoleInfo then
				fridData.name = profile.RoleInfo.NickName;
				fridData.headskin = profile.RoleInfo.SkinID;
				fridData.headmodel = profile.RoleInfo.Model;
			end

			if profile.header then
				fridData.headurl = profile.header.url;
				fridData.headmd5 = profile.header.md5;
			end
		end

		if fridData.name and fridData.name ~= "" then
			uin_datas[uin] = fridData;
			friendservice.playerdataCache[uin] = fridData;
		end
	end

	if data.callback then
		data.callback(uin_datas, data.userdata);
	end
    --}}}
end

--发送好友请求
function ReqAddFriend(des_uin)
    --{{{
	print("ReqAddFriend: "..des_uin);

	local url = nil;

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)

	if	friendStatisticID ~= nil	and friendStatisticSrc ~=nil	then
		statisticsGameEvent(friendStatisticID,"%s",friendStatisticSrc);
		local statisticfromID = nil;

		if friendStatisticSrc == "QRScanedAddFriend"	then
			statisticfromID = "0";
		elseif friendStatisticSrc == "MiniIDAddFriend"	then
			statisticfromID = "1";
		elseif friendStatisticSrc == "RecentPlaymate"	then
			statisticfromID = "2";
		elseif friendStatisticSrc == "NearbyFriend"	then
			statisticfromID = "3";
		elseif friendStatisticSrc == "MiniWorksAddFriend"		then
			statisticfromID = "4";
		else
			statisticfromID ="5";     --个人中心添加好友
		end

		url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "apply_friend")
					:addparam("des_uin", des_uin)
					:addparam("from",statisticfromID)
					:addparam("pushchannel", get_push_chat_push_channel())
					:addparam("s2t", pure_s2t_)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:finish();
		friendStatisticID = nil;
		friendStatisticSrc = nil;
	else
		statisticsGameEvent(6000,"%s","PlayCenterAddFriend");
		url = CreateFriendRequest("/server/friend")
			:addparam("cmd", "apply_friend")
			:addparam("des_uin", des_uin)
			:addparam("from","5")
			:addparam("pushchannel", get_push_chat_push_channel())
			:addparam("s2t", pure_s2t_)
			:addparam("src_uin", src_uin)
			:addparam("time", cur_time)
			:addparam("token", token)
			:addparam("uin", src_uin)
			:finish();
		if friendStatisticID ~= nil then
			friendStatisticID = nil;
		end
		if friendStatisticSrc ~= nil then
			friendStatisticSrc = nil;
		end
	end

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAddFriend)
    --}}}
end

function RespAddFriend(retstr)
    --{{{
	HideLoadLoopFrame();


	local ret = JSON:decode(retstr);
	print("RespAddFriend ", ret);

	if ret then
		if ret.result == 0 or ret.result == friendservice.ret_code.has_apply then
			ShowGameTips(GetS(4728), 3);
			--battlepass任务埋点
			if BattlePassEventReportB then
				BattlePassEventReportB("add_friend")
			end
		elseif ret.result == friendservice.ret_code.is_friend then
			ShowGameTips(GetS(4740), 3);
		elseif ret.result == friendservice.ret_code.friend_limit then
			ShowGameTips(GetS(4741), 3);
		elseif ret.result == friendservice.ret_code.beapply_limit then
			ShowGameTips(GetS(5229), 3);
		elseif ret.result == friendservice.ret_code.toapply_limit then
			ShowGameTips(GetS(1171), 3);
		else
			ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--同意好友请求
function ReqAgreeAddFriend(des_uin, agree)
    --{{{
	print("ReqAgreeAddFriend: "..des_uin);

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)
	local lang = get_game_lang() or "nil"
	local apiid = ClientMgr:getApiId() or "nil"
	local country = get_game_country() or "nil"
	local ver = ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil"

	local url = CreateFriendRequest("/server/friend")
					:addparam("apiid", apiid)
					:addparam("cmd", "accept_apply")
					:addparam("country", country)
					:addparam("des_uin", des_uin)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:addparam("s2t", pure_s2t_)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:addparam("ver", ver)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAgreeAddFriend, des_uin)
    --}}}
end

function RespAgreeAddFriend(retstr, uin)
    --{{{
	HideLoadLoopFrame();

	print("RespAgreeAddFriend");

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 then
		local fridData = GetAskingAddFriendUserByUin(uin);
		local statisticfromSrc = "PlayCenterAddFriend";
		if ret.from ~= nil	then
			if ret.from == "0"	then
				statisticfromSrc = "QRScanedAddFriend";
			elseif ret.from == "1"	then
				statisticfromSrc = "MiniIDAddFriend";
			elseif ret.from == "2"	then
				statisticfromSrc = "RecentPlaymate";
			elseif ret.from == "3" then
				statisticfromSrc = "NearbyFriend";
			elseif ret.from == "4"	then
				statisticfromSrc = "MiniWorksAddFriend";
			elseif ret.from == "5"	then
				statisticfromSrc = "PlayCenterAddFriend";
			end
			statisticsGameEvent(6001,"%s",statisticfromSrc);
		end


		RemoveAskingAddFriendUsers(uin);
		NeedUpdateAddingFriends = true;

        if recentPlaymate then recentPlaymate.removePlayerByUin(uin); end

		if fridData and fridData.relation then

            fridData.relation.is_eachother = true;

			AddOrUpdateMyFriend(fridData);
			NeedUpdateMyFriendList = true;
		end

		ShowGameTips(GetS(4730), 3);
		--battlepass任务埋点
		if BattlePassEventReportB then
			BattlePassEventReportB("add_friend")
		end
	else
		if ret then
			if ret.result == 8 then
				ShowGameTips(GetS(39), 3);
			elseif ret.result == 24 then
				ShowGameTips(GetS(31044), 3);
			else
				ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
			end
		else
			ShowGameTips(GetS(4729), 3);
		end
	end

	friendservice.save();
    --}}}
end

--拒绝好友请求
function ReqRejectAddFriend(uin)
    --{{{
	print("ReqRejectAddFriend: "..uin);

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "reject_apply")
					:addparam("des_uin", uin)
					:addparam("pushchannel", get_push_chat_push_channel())
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespRejectAddFriend, uin)
    --}}}
end



function RespRejectAddFriend(retstr, uin)
    --{{{
	HideLoadLoopFrame();

	print("RespRejectAddFriend");

	local ret = JSON:decode(retstr);

	if ret then
		RemoveAskingAddFriendUsers(uin);
		NeedUpdateAddingFriends = true;
	else
		--if ret then
		--	ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		--else
		--	ShowGameTips(GetS(4729), 3);
		--end
	end
    --}}}
end

--拒绝全部好友请求
function ReqRejectAllAddFriend()
    --{{{
	print("ReqRejectAllAddFriend");

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "reject_apply_all")
					:addparam("pushchannel", get_push_chat_push_channel())
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespRejectAllAddFriend)
    --}}}
end

function RespRejectAllAddFriend(retstr)
    --{{{
	HideLoadLoopFrame();

	print("RespRejectAllAddFriend");

	local ret = JSON:decode(retstr);

	if ret then
		friendservice.askingAddFriendUsers = {};
		NeedUpdateAddingFriends = true;
	else
		--if ret then
		--	ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		--else
		--	ShowGameTips(GetS(4729), 3);
		--end
	end
    --}}}
end

--请求添加到黑名单或移除黑名单 op_type=0表示删除黑名单 ，op_type=1表示加入黑名单
function ReqAddBlacklist( des_uin )
	print("ReqAddBlacklist");

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "handle_black")
					:addparam("des_uin", des_uin)
					:addparam("op_type", 1)
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAddBlacklist,des_uin)
end

function ReqRemoveBlacklist(des_uin)
	print("ReqRemoveBlacklist");

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "handle_black")
					:addparam("des_uin", des_uin)
					:addparam("op_type", 0)
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespRemoveBlcakList,des_uin)
end

--清除全部黑名单成员
function ReqClearBlacklist()
	print("ReqClearBlacklist");

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "clear_black")
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespClearBlackList)
end

function RespAddBlacklist(retstr,des_uin)
	HideLoadLoopFrame();
	local ret = JSON:decode(retstr);

	if ret.result ==0 then
		ShowGameTips(GetS(21838));
		local include=IncludeBlacklistByUin(des_uin);
		if not include then
			local code, ret = BuddyManager:query_friend_info(des_uin,true);

			if  code ~= ErrorCode.OK then return end
			local fridData = ParseFriendData(ret);

			if not fridData or not fridData.relation then
				return;
			end

			local num = #friendservice.blacklist;
			for i =1 ,num do
				if friendservice.blacklist[i].uin == fridData.uin then
					return;
				end
			end
			friendservice.blacklist[num+1] =fridData;
			NeedUpdateBlacklist =true;
			friendservice.save();
		end
	elseif ret.result ==18 then
		--黑名单上限无法加入黑名单
		ShowGameTips(GetS(9324));
		return;
	else
		ShowGameTips(GetS(4729));
		Log(" The opreation of blacklist added is failed :RespAddBlacklist()")
	end
end

function RespRemoveBlcakList(retstr,des_uin)
	HideLoadLoopFrame();
	local ret = JSON:decode(retstr);

	if ret.result == 0 then
		local include=IncludeBlacklistByUin(des_uin);

		if include then
			if friendservice.blacklist then

				for i = 1,#friendservice.blacklist do
					local fridData = friendservice.blacklist[i];

					if fridData and fridData.uin ==des_uin then
						friendservice.blacklist[i] ={};
						table.remove(friendservice.blacklist,i);
					end
				end
				NeedUpdateBlacklist =true;
				friendservice.save();
			end
		end

	else
		Log("The opreation of removing form blacklist is failed :RespRemoveBlcakList(retstr) ");
	end
end


function RespClearBlackList(retstr)
	HideLoadLoopFrame();
	local ret = JSON:decode(retstr);

	if ret.result == 0 then
		if friendservice.blacklist then
			friendservice.blacklist = {};

			NeedUpdateBlacklist =true;
			friendservice.save();
		end
	else
		Log("The opreation of clearing blacklist is failed :RespClearBlackList(retstr)");
	end
end

function IncludeBlacklistByUin(des_uin)
	if des_uin and friendservice.blacklist then

		for i = 1,#friendservice.blacklist do
			local fridData = friendservice.blacklist[i];
			if fridData and fridData.uin == des_uin then
				return true;
			end
		end
	end
	return false;
end



function AddOrUpdateBlacklist() --从服务器更新黑名单
	local code, data = BuddyManager:query_friend_list()

	if code == 0 and data then
	    for i = 1, #data do
	        local fr = data[i];
	        local uin = fr.uin;
	        local relation = DecodeRelation(fr.relation or 0);

	        if relation.is_black and not IncludeBlacklistByUin(uin) then
	            local code, ret = BuddyManager:query_friend_info(uin,true);
	            if code == ErrorCode.OK then
	                local fridData = ParseFriendData(ret);
	                table.insert(friendservice.blacklist,fridData);
	            end
	        end
	    end
	end

	friendservice.save();
end


function EnsureHasMiniCaption()

    --{{{
	local uin = GetMiniCaptainUin()

	--print( "mobile EnsureHasMiniCaption====" .. uin )

	for i = 1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];
		if (gameEnv == 10 or gameEnv == 12) and (fridData.uin == 1000 or fridData.uin == 1000001000) then
			table.remove(friendservice.myfriends, i);
		end

		if fridData.uin == uin then
			if i ~= 1 then
				table.remove(friendservice.myfriends, i);
				table.insert(friendservice.myfriends, 1, fridData);
			end
			return;
		end
	end

	local r = LuaInterface:lshift(1, friendservice.friend_relation.friend_eachother);  -- 双向好友(互为好友)

	local fridData = CreateFriendData(uin);
	fridData.name = GetS(4735);
	fridData.gender = 0;
	fridData.is_online = true;
	fridData.is_ingame = false;
	fridData.headurl = nil;
	fridData.headskin = nil;
	fridData.headmodel = 1000;
	fridData.headframe = nil;
	fridData.relation = DecodeRelation(r);
	fridData.needpull = 2;
	table.insert(friendservice.myfriends, 1, fridData);
	friendservice.myfrienduins[uin] = true;
    --}}}
end

--请求删除好友
function ReqDeleteFriend(des_uin)
    --{{{
	print("ReqDeleteFriend: "..des_uin);

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)
	local lang = get_game_lang() or "nil"
	local apiid = ClientMgr:getApiId() or "nil"
	local country = get_game_country() or "nil"
	local ver = ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil"


	local url = CreateFriendRequest("/server/friend")
					:addparam("apiid", apiid)
					:addparam("cmd", "remove_friend")
					:addparam("country", country)
					:addparam("des_uin", des_uin)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:addparam("s2t", pure_s2t_)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:addparam("ver", ver)
					:finish();

	ShowLoadLoopFrame(true)
	print("ReqDeleteFriend url = ",url)
	ns_http.func.rpc_string_raw(url, RespDeleteFriend, des_uin)
    --}}}
end

function RespDeleteFriend(retstr, uin)
    --{{{
	HideLoadLoopFrame();

	print("RespDeleteFriend retstr = ", tostring(retstr));

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 then
		ShowGameTips(GetS(42), 3);

		RemoveMyFriend(uin);
		NeedUpdateMyFriendList = true;

	else
		if ret then
			ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		else
			ShowGameTips(GetS(4729), 3);
		end
	end

	friendservice.save();
    --}}}
end

--发送聊天消息
local ReqSendChatTime = 0;
function ReqSendChatMessage(src_uin, des_uin, text, showType)
    --{{{
	print("newReqSendChatMessage:", showType);

	if ReqSendChatTime ~= 0 and AccountManager:getSvrTime() - ReqSendChatTime < 1 then
		ShowGameTips(GetS(1129), 3);
		return;
	end

	ReqSendChatTime = AccountManager:getSvrTime();

	local cur_time = getServerTime()--os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)

	local tShareParams = {
		nickname = AccountManager:getNickName(),
	}
	tShareParams.shareType = t_share_data.ShareType.TEXT;

	local jsonExtendData = JSON:encode(tShareParams);
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonExtendData);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);

	local url;
	if showType then
		url = CreateFriendRequest("/server/friend")
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("cmd", "send_chat_msg")
					:addparam("country", get_game_country())
					:addparam("des_uin", des_uin)
					:addparam("extend_data", encode_jsonStr)
					:addparam("lang", get_game_lang())
					:addparam("msg", text, true)
					:addparam("s2t", pure_s2t_)
					:addparam("show_type", showType)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("msgtype", 3)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();
	else
		url = CreateFriendRequest("/server/friend")
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("cmd", "send_chat_msg")
					:addparam("country", get_game_country())
					:addparam("des_uin", des_uin)
					:addparam("extend_data", encode_jsonStr)
					:addparam("lang", get_game_lang())
					:addparam("msg", text, true)
					:addparam("s2t", pure_s2t_)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("msgtype", 1)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();
	end

	url = url.. "&" .. http_getRealNameMobileSum(text);


	local data = {
		src_uin = src_uin,
		uin = src_uin,
		des_uin = des_uin,
		text = text,
		show_type = showType,
		is_success = false, -- 是否成功发送
		not_time = cur_time, -- 表示没有发送成功得时间
		time = cur_time, -- 也要默认发送时间
		-- url = url,
	};


	-- 现在改为没发送成功也可以显示消息内容
	AddChatMessage(data.des_uin, data);
	--家园聊天调用刷新数据
	if HomeLandChatCall then
		HomeLandChatCall("DoRefresh", "req_send_msg", data)
	end
	ns_http.func.rpc_string_raw(url, RespSendChatMessage, data);
    --}}}
end

function RespSendChatMessage(retstr, data)
    --{{{

	print("RespSendChatMessage");

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 then

		if data.show_type and data.show_type == friendservice.MSG_SHOW_TYPE.except_self then return end

		local msg = {
			uin = data.src_uin,
			text = data.text,
			time = tonumber(ret.send_time),
			is_success = true,
			not_time = data.not_time,
		};

		friendservice.myfriendsLastReadTimes[data.des_uin] = msg.time;  --自己发出去的消息是已读的

		AddChatMessage(data.des_uin, msg);
		NeedUpdateChatMessages = true;
		friendservice.save();
		--家园聊天调用刷新数据
		if HomeLandChatCall then
			HomeLandChatCall("DoRefresh", "resp_send_msg", msg)
		end
	else
		if ret then
			if ret.result == 23 then
				ShowGameTips(GetS(121).."("..ret.result..")", 3);
			elseif ret.result == 25 then   --全错
				ShowGameTipsWithoutFilter(GetS(100218));
			elseif ret.result == 26 then 	--实名
				ShowGameTipsWithoutFilter(GetS(22037));
			elseif ret.result == 27 then   --手机
				ShowGameTipsWithoutFilter(GetS(10643));
			else
				ShowGameTips(GetS(4736).."("..ret.result..")", 3);
			end
		else
			ShowGameTips(GetS(4736), 3);
		end
	end
    --}}}
end

--请求附近的人
function ReqNearbyFriend(refresh)
    --{{{
	print("ReqNearbyFriend: refresh="..tostring(refresh));

	if not friendservice.pullingNearbyPlayers then
		friendservice.pullingNearbyPlayers = true;

		local page = iif(refresh, 1, friendservice.nearbyFriendsPages + 1);

		local url = CreateFriendRequest("/server/friend")
						:addparam("cmd", "get_nearby")
						:addparam("cur_page", page)
						:addparam("latitude", friendservice.mylatitude)
						:addparam("longitude", friendservice.mylongitude)
						:addparam("uin", AccountManager:getUin())
						:finish();

		ShowLoadLoopFrame(true)
		ns_http.func.rpc_string_raw(url, RespNearbyFriend, {page=page, refresh=refresh});
	end
    --}}}
end

function RespNearbyFriend(retstr, data)
    --{{{
	friendservice.pullingNearbyPlayers = false;
	HideLoadLoopFrame();

	print("RespNearbyFriend");

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 then

		if data.refresh then
			friendservice.nearbyFriends = {};
			friendservice.nearbyFriendsPages = 0;
		end

		friendservice.nearbyFriendsPages = friendservice.nearbyFriendsPages + 1;

		local playerdatas = {};

		for i = 1, #ret.nearby_users do
			local uin, distance = DecodePlayerLocData(ret.nearby_users[i]);
			if uin ~= AccountManager:getUin() then
				local d = {
					uin = uin,
					distance = distance,
				};
				table.insert(playerdatas, d);
			end
		end

		ReqNearbyFriendDetail(playerdatas);

	else
		if ret then
			ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		else
			ShowGameTips(GetS(4729), 3);
		end
	end
    --}}}
end

function ReqNearbyFriendDetail(playerdatas)
    --{{{
	print("ReqNearbyFriendDetail");

	local uins = {};
	for i = 1, #playerdatas do
		table.insert(uins, playerdatas[i].uin);
	end

	ReqPlayerDatas(uins, RespNearbyFriendDetail, {playerdatas=playerdatas});
    --}}}
end

function RespNearbyFriendDetail(uin_datas, data)
    --{{{
	print("RespNearbyFriendDetail");

	local count = 0;

	for i = 1, #data.playerdatas do
		local d = data.playerdatas[i];
		if uin_datas[d.uin] then
			local fridData = uin_datas[d.uin];
			fridData.distance = d.distance;
			table.insert(friendservice.nearbyFriends, fridData);
			count = count + 1;
		end
	end

	UpdateNearbyFriendList(count);
    --}}}
end

--上报地理位置
function RefreshMyLocation(checkdist, checktime)
    --{{{
	local loc = nil;
	if ClientMgr:isPC() or getglobal("LoginScreenFrame"):IsShown() or not GEOHASH_get_disance then
		return;
	end

	local report = false;

	if checktime then
		local t = os.time();
		if t > friendservice.lastReportLocationTime + 3600 then  --30min
			friendservice.lastReportLocationTime = t;
			report = true;
		end
	end

	if checkdist then
		if loc == nil then
			loc = SdkManager:getMachineLocation();
		end
		local distance = GEOHASH_get_disance(loc.latitude, loc.longitude, friendservice.mylatitude, friendservice.mylongitude);
		if distance > 50 then
			report = true;
		end
	end

	if report and AccountManager:getUin() > 1000 then
		print("RefreshMyLocation");

		if loc == nil then
			loc = SdkManager:getMachineLocation();
		end
		if loc.latitude==0 and loc.longitude==0 then
			return;
		end

		friendservice.mylongitude = loc.longitude;
		friendservice.mylatitude = loc.latitude;

		local url = CreateFriendRequest("/server/friend")
						:addparam("cmd", "report_location")
						:addparam("latitude", loc.latitude)
						:addparam("longitude", loc.longitude)
						:addparam("uin", AccountManager:getUin())
						:finish();

		ns_http.func.rpc_string_raw(url, RespReportLocation);
	end
    --}}}
end

function RespReportLocation(retstr, data)
	print("RespReportLocation: '"..tostring(retstr).."'");
end

--关注玩家
function ReqFollowPlayer(uin, follow)
    --{{{
	print("ReqFollowPlayer: "..uin);

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)
	local lang = get_game_lang() or "nil"
	local apiid = ClientMgr:getApiId() or "nil"
	local country = get_game_country() or "nil"
	local ver = ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil"

	local url = CreateFriendRequest("/server/friend")
					:addparam("apiid", apiid)
					:addparam("cmd", "attention_friend")
					:addparam("country", country)
					:addparam("des_uin", uin)
					:addparam("lang", lang)
					:addparam("op_type", iif(follow, 1, 0))  --1=添加关注, 0=取消关注
					:addparam("s2t", pure_s2t_)
					:addparam("src_uin", src_uin)
					:addparam("time", cur_time)
					:addparam("token", token)
					:addparam("uin", src_uin)
					:addparam("ver", ver)
					:finish();


	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespFollowPlayer, {uin=uin, follow=follow});
    --}}}
end

function RespFollowPlayer(retstr, data)
    --{{{
	HideLoadLoopFrame();

	print("RespFollowPlayer");

	local ret = JSON:decode(retstr);

	if ret then
		if data.follow then
			if ret.result == 0 or ret.result == 17 then  --关注成功
				ShowGameTips(GetS(4752), 3);

				MiniworksUpdateTakeBtn(false)

				ReqPlayerDatas({data.uin}, function(uin_datas, uin)
					local fridData = uin_datas[uin];
					if fridData and fridData.relation then
                        fridData.relation.is_toattention = true;
						AddOrUpdateMyFollowPlayer(fridData);
						NeedUpdateFollowingPlayers = true;
						if getglobal("PlayerExhibitionCenter"):IsShown() then
							PEC_UpdatePlayerCenterState()
						end
						friendservice.save();
					end
				end, data.uin, {usecache=false});

				if getglobal("PlayerCenterFrame"):IsShown() and ns_playercenter.op_uin == data.uin then
					getglobal("PlayerCenterFrameSubPage1FollowBtn"):Hide();
				end
				
				if UpdateAttentionConnoisseurOnChange then
					UpdateAttentionConnoisseurOnChange(data.uin, "add");
				end
			else  --关注失败
				ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
			end
		else
			if ret.result == 0 or ret.result == 16 then  --取消关注成功
				ShowGameTips(GetS(4753), 3);
				RemoveMyFollowPlayer(data.uin);
				NeedUpdateFollowingPlayers = true;
				if UpdateAttentionConnoisseurOnChange then
					UpdateAttentionConnoisseurOnChange(data.uin, "remove");
				end
				MiniworksUpdateTakeBtn(true)
				if getglobal("PlayerExhibitionCenter"):IsShown() then
					PEC_UpdatePlayerCenterState()
				end
			else  --取消关注失败
				ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--手机通讯录
function HasMorePhonePlayerData()
	return #friendservice.phonePlayers < #friendservice.phoneContactsAll;
end

function ReqPhonePlayerData()
    --{{{
	print("ReqPhonePlayerData");

	if friendservice.phoneContactsPulling then
		return;
	end

	if not friendservice.phoneContactsPulled then

		friendservice.phoneContactsAll = {};
		friendservice.phonePlayers = {};

		friendservice.phoneContactsPulling = true;
		SdkManager:QueryContactPersons();
		return;
	end

	if #friendservice.phonePlayers < #friendservice.phoneContactsAll then
		local first = #friendservice.phonePlayers + 1;
		local last = math.min(first + 10 - 1, #friendservice.phoneContactsAll);

		ReqPhonePlayerDetailData(first, last);
	end
    --}}}
end

function OnContactPersons(num)
    --{{{
	friendservice.phoneContactsPulling = false;
	friendservice.phoneContactsPulled = true;
	print("OnContactPersons:"..num);

	for i = 0, num - 1 do
		local raw = SdkManager:GetContactPerson(i);
		local cp = {
			name = raw.name,
			phone = raw.phone,
		}
		table.insert(friendservice.phoneContactsAll, cp);
	end

	threadpool:work(function() ReqPhonePlayerData() end);
    --}}}
end

function ReqPhonePlayerDetailData(first, last)
    --{{{
	if friendservice.phonePlayersPulling then
		return;
	end

	print("ReqPhonePlayerDetailData: "..first..", "..last);

	friendservice.phonePlayersPulling = true;

	local phonelist = {};
	for i = first, last do
		local cp = friendservice.phoneContactsAll[i];
		table.insert(phonelist, cp.phone);
	end

	print("phonelist2uinlist", phonelist);
	local code, data = BuddyManager:phonelist2uinlist(phonelist);
	print("phonelist2uinlist returns:", code, data);

	if code ~= 0 then
		data = {};
	end

	local uins = {};
	local phone_uins = {};
	for i = 1, #data do
		local t = data[i];
		table.insert(uins, t.Uin);
		phone_uins[tostring(t.Phone)] = t.Uin;
	end

	ReqPlayerDatas(uins, RespPhonePlayerDetailData, {first=first, last=last, phone_uins=phone_uins});
    --}}}
end

function RespPhonePlayerDetailData(uin_datas, data)
    --{{{
	friendservice.phonePlayersPulling = false;

	print("RespPhonePlayerDetailData");

	print("data.phone_uins = ", data.phone_uins);
	print("uin_datas = ", uin_datas);

	for i = data.first, data.last do
		local cp = friendservice.phoneContactsAll[i];
		print("cp = ", cp);

		local uin = data.phone_uins[cp.phone];
		if uin and uin_datas[uin] then
			local fridData = table.clone(uin_datas[uin]);
			fridData.name = cp.name;
			fridData.phone = cp.phone;
			table.insert(friendservice.phonePlayers, fridData);
		else
			local fridData = CreateFriendData();
			fridData.name = cp.name;
			fridData.phone = cp.phone;
			table.insert(friendservice.phonePlayers, fridData);
		end
	end

	print("friendservice.phonePlayers = ", friendservice.phonePlayers);

	UpdatePhonePlayers();
    --}}}
end

--------------------------------------------- 账户服 推送消息 ---------------------------------------------

function RegisterServiceListeners()
    --{{{
	print("RegisterServiceListeners")
	--客户端互相通知消息
	if AccountManager and AccountManager.service and type(AccountManager.service) ~= 'function' then
		AccountManager.service:listento('mobileqq.notify', OnClientNotify)
	end
	--好友推送消息
	if not friendservice.enabled then
		return
	end

	if AccountManager and type(AccountManager.service) == 'table' then
		print("do register");
		AccountManager.service:listento('friend.msg', OnFriendMsg)
		AccountManager.service:listento('friend.info', OnFriendInfo)
		AccountManager.service:listento('friend.notify', OnFriendNotify)
		AccountManager.service:listento('posting.msg', OnPostingMsg)	--个人中心帖子有回复
		AccountManager.service:listento('ma.update',   OnMaUpdate)      --福利活动更新 可领取状态等
		AccountManager.service:listento('achieve.msg', OnAchievePostingMsg) 	--成就达成推送消息
		AccountManager.service:listento('profile.type111report', OnCollaborationModeProfileReport)   --协作模式房间举报
		AccountManager.service:listento('manor_notify', OnPrayMsg)
	end
    --}}}
end

function ParseFriendData(data)
    --{{{
	local fridData = CreateFriendData(data.baseinfo and data.baseinfo.Uin);
	fridData.is_online = data.online or false;
	fridData.relation = DecodeRelation(data.relation or 0);
	if data.baseinfo then
		fridData.name = data.baseinfo.RoleInfo.NickName;
		fridData.uin = data.baseinfo.Uin;
		fridData.headskin = data.baseinfo.RoleInfo.SkinID;
		fridData.headmodel = data.baseinfo.RoleInfo.Model;
		fridData.clt_ver = data.baseinfo.CltVersion;
	end

	if data.profile then
		fridData.gender = data.profile.gender;
		fridData.headframe = data.profile.head_frame_id or 0;
		if data.profile.header then
			fridData.headurl = data.profile.header.url;
			fridData.headmd5 = data.profile.header.md5;
		end
		if data.profile.RoleInfo then
			fridData.HasAvatar = data.profile.RoleInfo.HasAvatar;
		end
	end
	if fridData.uin > 0 then
		return fridData;
	else
		return nil;
	end
    --}}}
end

function OnFriendInfo(data)
    --{{{
	print("OnFriendInfo:", data);
	print("OnFriendInfo:begin:");
	if data then
		local fridData = ParseFriendData(data);
		if fridData and fridData.relation then

			if fridData.relation.is_myfriend or fridData.uin == 1000 or fridData.uin == 1000001000 then  --接到好友信息
				print("enterif:111:");
				print(friendservice.myfriends);
				AddOrUpdateMyFriend(fridData);
				print("enterif:222:");
				print(friendservice.myfriends);
				NeedUpdateMyFriendList = true;

				--刷新房间邀请好友的在线好友面板
				if IsUIFrameShown("RoomInviteFriendBox") then
					UpdateRoomInviteFriendFrame();
				end

				--刷新家园好友面板列表
				if IsUIFrameShown("FriendChestBox") then
					UpdateFriendChest();
				end

				--刷新邀请好友进群聊的界面列表
				if IsUIFrameShown("GroupChatInviteFriendScrollView") then
					UpdateGroupChatInviteFriendFrame()
				end
			end

			if fridData.relation.is_beapply and (not fridData.relation.is_myfriend) then  --接到申请加自己好友的玩家信息
				if GetAskingAddFriendUserByUin(fridData.uin) == nil then
					friendservice.askingAddFriendUnreadUinSet[fridData.uin] = true;
					UpdateRedTags();
					if isShouQPlatform() then
						UpdateQQFriendRedTags()
					end
				end
				AddOrUpdateAskingAddFriendUsers(fridData);
				NeedUpdateAddingFriends = true;
			end

			if fridData.relation.is_toattention then  --接到我关注的玩家的信息
				AddOrUpdateMyFollowPlayer(fridData);
				NeedUpdateFollowingPlayers = true;

				if HasUIFrame("AttentionConnoisseurBox") and getglobal("AttentionConnoisseurBox"):IsShown() and UpdateAttentionConnoisserurUI then
					UpdateAttentionConnoisserurUI();
				end
			end
		end
	end

	print("OnFriendInfo:end:");
    --}}}
end

function OnFriendMsg(data)
    --{{{
	print("OnFriendMsg:");
	print(data);

	if data then
		if data.cmd == 'applyed_notify' then  --收到加好友请求
			if friendservice.myfriendsPulled then
				local fridData = ParseFriendData(data);
				if fridData then
					AddOrUpdateAskingAddFriendUsers(fridData);
					NeedUpdateAddingFriends = true;
					friendservice.askingAddFriendUnreadUinSet[fridData.uin] = true;
					UpdateRedTags();
				end
			else
				print("discard: applyed_notify");
			end

		elseif data.cmd == 'accepted_notify' then  --对方同意添加好友
			if friendservice.myfriendsPulled then
				local fridData = ParseFriendData(data);
				if fridData and fridData.relation then
					ShowGameTips(GetS(64,fridData.name), 3);
					fridData.relation.is_eachother = true;
					AddOrUpdateMyFriend(fridData);
					NeedUpdateMyFriendList = true;
                    if recentPlaymate then recentPlaymate.removePlayerByUin(fridData.uin); end
				end
			else
				print("discard: accepted_notify");
			end

		elseif data.cmd == 'removed_notify' then  --对方解除好友关系
			if friendservice.myfriendsPulled then
				if tonumber(data.des_uin) == AccountManager:getUin() then
					local playeruin = tonumber(data.src_uin);
					RemoveMyFriend(playeruin);
					NeedUpdateMyFriendList = true;
				end
			else
				print("discard: removed_notify");
			end

		elseif data.cmd == 'chat_notify' then  --收到聊天消息
			if friendservice.myfriendsPulled then
				local from = tonumber(data.src_uin);
				local to = tonumber(data.des_uin);
				if to == AccountManager:getUin() then
					local msg = {
						uin = from,
						text = data.chat_msg,
						time = tonumber(data.send_time),
					};
					if data.extend_data then
						msg.extend_data = data.extend_data;
						if ParseExtendMsg and type(ParseExtendMsg) == 'function' then
							ParseExtendMsg(msg);
						end
					end

					AddChatMessage(msg.uin, msg);

					friendservice.myfriendsUnreadUinSet[from] = true;
					NeedUpdateChatMessages = true;

					local fridData = GetFriendDataByUin(from);
					if fridData then
						fridData.last_chat = tonumber(data.send_time);
						NeedUpdateMyFriendList = true;
						-- 根据消息的时间、来源、内容判断是否是重复推送的消息
						local filterInfo = { time = data.send_time, src_uin = data.src_uin }
						ChatContentFrameEvent(nil, 3, fridData.name, data.chat_msg, false, filterInfo)
					end
				end

				if data.online ~= nil then
					local fridData = GetFriendDataByUin(from);
					if fridData then
						fridData.is_online = data.online;
						NeedUpdateMyFriendList = true;
					end
				end

				UpdateRedTags();
				if isShouQPlatform() then
					UpdateQQFriendRedTags()
				end
				friendservice.save();
			else
				print("discard: chat_notify");
			end
		elseif data.cmd == 'group_chat_notify' then  --收到群组聊天消息
			print("group_chat_notify:收到群聊消息:");
			if not data.extend_data then
				return
			end

			local url_decode_jsonStr = ns_http.func.url_decode(data.extend_data);
			local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
			local t_extend = JSON:decode(base64_decode_jsonStr);

			if not t_extend then
				return
			end
            print("group_chat_notify extend is",t_extend)

            --服务器修改了send_time字段, 从秒改成了毫秒, 要坐兼容处理, 转化成秒
            print("old t_extend.send_time = ", t_extend.send_time);
			t_extend.send_time = Group_ChangeSendTimeToSecond(t_extend.send_time);
			print("new t_extend.send_time = ", t_extend.send_time);

			--群组相关
			if t_extend.Type == 'CreateGroup' then --创建或在创建时被加入群聊
				print("CreateGroup1")
				GroupChat_OnCreateGroup(t_extend)
				print("CreateGroup2")
				FrameChat_UpdateGroupChatList()
				if getglobal("GroupFriendFrame"):IsShown() then
					UpdateGroupDetailInfo()
				end
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'InviteGroup' then --被邀请加入群聊
				print("InviteGroup")
				GroupChat_OnInviteToGroup(t_extend)
				FrameChat_UpdateGroupChatList()
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'KickGroup' then --被踢出群聊
				DeleteGroupMember(t_extend.GroupID, t_extend.KickUins)
				UpdateGroupChatFrame()
				if t_extend.KickUins and tonumber(t_extend.KickUins) == tonumber(AccountManager:getUin()) then
					table.insert(friendservice.groupApply,t_extend)
					UpdateChatRequestListRedTag()
				end
			elseif t_extend.Type == "QuitGroup" then --退群
				DeleteGroupMember(t_extend.GroupID, t_extend.KickUins)
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'UpdateGroupInfo' then --更改群信息
				GroupChat_OnChangeGroupName(t_extend)
				FrameChat_UpdateGroupChatList()
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'ChangGroupLord' then --转让群
				ChangeNewLordForGroup(t_extend)
			elseif t_extend.Type == 'SetSilent' then --禁言
				GroupChat_OnSetSilent(t_extend)
			elseif t_extend.Type == 'SendMsg' then --聊天消息
				-- friendservice.groupUnreadIdSet[t_extend.groupid] = true;
				--下面四句的顺序不能乱:1. 设置未读消息状态 2.新增消息 3.刷新群组列表 4.刷新消息列表, 刷新红点.

				if t_extend.uin == tonumber(AccountManager:getUin()) then
					return
				end
				SetGroupMessageUnReadedState(t_extend.groupid, true);
				t_extend.is_success = true
				local amcode = AddNewGroupChatMessage(t_extend)
				if amcode ~= -1 then--join字段默认为空，表示允许群成员邀请好友
					FrameChat_UpdateGroupChatList()
					UpdateGroupChatFrame()
					UpdateGroupChatMessages(t_extend.groupid,true)
				end
			elseif t_extend.Type == 'DissolveGroup' then --解散群组
				--GroupChat_OnLeaveGroup(t_extend)
				DeleteGroupMember(t_extend.GroupID, t_extend.GroupCreator)
				table.insert(friendservice.groupApply,t_extend)
				--GetChatModel():AddPendingInfoList(t_extend)
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'Invite' then --群组邀请
				if friendservice.isOpenAutoEnterGroup == 1 then
					ReqAgreeGroupApply(t_extend.GroupID)
				else
					GroupChat_OnUpdateList(t_extend)
					UpdateChatRequestListRedTag()
				end
			elseif t_extend.Type == 'AccceptInvite' then --群组邀请(同意)
				SetGroupMessageUnReadedState(t_extend.group_id, true);
				print("AccceptInvite1")
				GroupChat_OnInviteToGroup(t_extend)
				print("AccceptInvite2")
				UpdateGroupChatFrame()
			elseif t_extend.Type == 'ShareMsg' then --分享消息
				SetGroupMessageUnReadedState(t_extend.groupid, true);
				AddNewGroupChatMessage(t_extend)
				FrameChat_UpdateGroupChatList()
				UpdateGroupChatFrame()
				UpdateGroupChatMessages(t_extend.groupid,true)
			elseif t_extend.Type == 'Report' then --封禁
				UpdateForbbidenInfo(t_extend)
			elseif t_extend.Type == 'HeadIcon' then --头像数据
				print("group_chat_notify HeadIcon", t_extend)
				SaveGroupChatHeadInfo(t_extend)
			end
		end
		--家园聊天调用刷新数据
		if HomeLandChatCall then
			HomeLandChatCall("DoRefresh", "on_friend_msg", data)
		end
	end

    --}}}
end

--[[刷新封禁数据]]
function UpdateForbbidenInfo(data)
	if data.ReportType == 1 then
		friendservice.groupchat_isForbbiden = false
		friendservice.groupchat_forbbidenTime = 0
	elseif data.ReportType == 2
		and data.ReportEndTime > 0 then
		friendservice.groupchat_isForbbiden = true
		friendservice.groupchat_forbbidenTime = data.ReportEndTime
	end
end

--校验封禁状态
function CheckGroupChatForbbiden()
	if friendservice.groupchat_isForbbiden then
		local tiem = os.date("%Y-%m-%d",friendservice.groupchat_forbbidenTime)
		ShowGameTips(GetS(31033, tiem))
		return true
	end
end

function OnClientNotify(data)
	print("OnClientNotify", data);
	if data.msg.type then
		if data.msg.type == 'QQAuthorize' then
			OnQQAuthorizeMsg(data);
		end
	end
end

function GetQQAuthorizeMsg(uin)
	print("GetQQAuthorizeMsg", friendservice.qq_authorize, uin);
	for i=1, #friendservice.qq_authorize do
		if friendservice.qq_authorize[i].msg and friendservice.qq_authorize[i].msg.type == 'QQAuthorize' and friendservice.qq_authorize[i].msg.uin == uin then
			return friendservice.qq_authorize[i];
		end
	end

	return nil;
end

function OnQQAuthorizeMsg(data)
	print("OnQQAuthorizeMsg", friendservice.qq_authorize);
	local ret, baseInfo = AccountManager:other_baseinfo(AccountManager:getUin());

	if (ret ~= ErrorCode.OK or baseInfo.extra.openid == nil or baseInfo.extra.openid == "") and GetQQAuthorizeMsg(data.fromuin) == nil then
		table.insert(friendservice.qq_authorize, data);
		NeedUpdateQQAuthOrize = true;

		friendservice.unreadQQAuthorize = true;
		UpdateRedTags();

		friendservice.save();
	end
end

function OnFriendNotify(uin, msglist)
    --{{{
	print("OnFriendNotify:"..uin);
	print(msglist);

	local fridData = GetFriendDataByUin(uin);
	if fridData then

		for i = 1, #msglist do
			local msg = msglist[i];

			local action = msg[1];

			if action == 'online' then
				fridData.is_online = true;
				NeedUpdateMyFriendList = true;

			elseif action == 'offline' then
				fridData.is_online = false;
				NeedUpdateMyFriendList = true;

			elseif action == 'ingame' then
				fridData.is_ingame = true;
				NeedUpdateMyFriendList = true;

			elseif action == 'outgame' then
				fridData.is_ingame = false;
				NeedUpdateMyFriendList = true;

			end
		end
		--刷新家园聊天消息
		if HomeLandChatCall then
			HomeLandChatCall("DoRefresh", "on_friend_notify", fridData)
		end
	end
	--}}}

end

function GetMyFriendHomeInfo(uin)
    --{{{
	if friendservice.myfriendHomes[uin] == nil then
		local info = {
			water = math.random(0, 3),
			worms = math.random(0, 1),

			--LLTODO:修改水滴和虫子生成方案
			--water = FriendsWaterAndWormsInfo[uin].water;
			--worms = FriendsWaterAndWormsInfo[uin].worms;
		};
		print("GetMyFriendHomeInfo ", uin, info);
		friendservice.myfriendHomes[uin] = info;
	end

	return friendservice.myfriendHomes[uin];
    --}}}
end

--请求好友列表(包括添加好友请求)
function ReqMyFriendList(showLoadLoop)
    --{{{
	print("ReqMyFriendList");
	if friendservice.myfriendsPulled then
		return;
	end
	if showLoadLoop then
		ShowLoadLoopFrame(true)
	end

	friendservice.load();

	--
	-- 请求好友列表，仅返回好友uin
	--
	local code, data = BuddyManager:query_friend_list()

	print("buddysvr friend_list returns: "..code);
	print(data);

	friendservice.myfrienduins = {};
	friendservice.myfriendHomes = {};
	friendservice.followinguins = {};

	local myfriendsCount = 0;
	local applyFriendsCount = 0;
	local followPlayersCount = 0;

	local uinToOnline = {};
	if code == 0 and data then
		friendservice.myfriendsPulled = true;

		local uinToRelation = {};
		friendservice.myfrienduins[  GetMiniCaptainUin()  ] = true;

		for i = 1, #data do
			local fr = data[i];
			local uin = fr.uin;
			local relation = DecodeRelation(fr.relation or 0);

			uinToRelation[uin] = relation;
			uinToOnline[uin] = fr.online;

			-- 已注销好友直接删除
			if fr.delete_time and fr.make_time and fr.delete_time > fr.make_time then
				RemoveMyFriend(uin);
			else
				if relation.is_myfriend then  --是自己的好友
					friendservice.myfrienduins[uin] = true;
					myfriendsCount = myfriendsCount + 1;

					MyFriendsBriefKVInsert(uin, "mark", fr.mark)
				end

				if relation.is_beapply and (not relation.is_myfriend) then  --申请加自己为好友
					applyFriendsCount = applyFriendsCount + 1;
					if GetAskingAddFriendUserByUin(uin) == nil then
						print("askingAddFriendUsers new unread "..uin);
						friendservice.askingAddFriendUnreadUinSet[uin] = true;
					end
				end

				if relation.is_black and not IncludeBlacklistByUin(uin) then
					local code, ret = BuddyManager:query_friend_info(uin,true);
					if code == ErrorCode.OK then
						local fridData = ParseFriendData(ret);
						table.insert(friendservice.blacklist,fridData);
					end
				end

				if relation.is_toattention then  --关注
					followPlayersCount = followPlayersCount + 1;
					friendservice.followinguins[uin] = true;
				end
			end
		end

		--同步好友列表
		for i = #friendservice.myfriends, 1, -1 do
			local fridData = friendservice.myfriends[i];
			local relation = uinToRelation[fridData.uin];
			if (relation and relation.is_myfriend) or (fridData.uin == GetMiniCaptainUin()) then  --是好友
				fridData.relation = relation;
			else  --好友已经删除
				RemoveMyFriend(fridData.uin);
			end
		end

		--同步添加好友消息列表
		for i = #friendservice.askingAddFriendUsers, 1, -1 do
			local fridData = friendservice.askingAddFriendUsers[i];
			local relation = uinToRelation[fridData.uin];
			if relation and relation.is_beapply and (not relation.is_myfriend) then  --申请加自己为好友
				fridData.relation = relation;
			else  --没有申请加好友
				RemoveAskingAddFriendUsers(fridData.uin);
			end
		end

		--同步关注列表
		for i = #friendservice.followingPlayers, 1, -1 do
			local fridData = friendservice.followingPlayers[i];
			local relation = uinToRelation[fridData.uin];
			if relation and relation.is_toattention then  --关注
				fridData.relation = relation;
			else  --关注玩家已经删除
				RemoveMyFollowPlayer(fridData.uin);
			end
		end

	end

	--
	-- 请求未读消息列表，仅返回好友uin
	--
	local reqlist = {};
	for uin, _ in pairs(friendservice.myfrienduins) do
		local lastReadTime = friendservice.myfriendsLastReadTimes[uin];
		if lastReadTime then
			table.insert(reqlist, {uin, lastReadTime});
		else
			table.insert(reqlist, {uin, 0});
		end
	end

	print("BuddyManager:friend_check_newchat", reqlist);
	local code, uinlist = BuddyManager:friend_check_newchat(reqlist)
	print("BuddyManager:friend_check_newchat returns: "..code);
	print(uinlist);

	if code == 0 and uinlist then
		friendservice.myfriendsUnreadUinSet = {};
		for i, uin in ipairs(uinlist) do
			if uin ~= AccountManager:getUin() then
				friendservice.myfriendsUnreadUinSet[uin] = true;
			end
		end
	end
	print(friendservice.myfriendsUnreadUinSet);

    if MergeNoPullFriendsUinList then MergeNoPullFriendsUinList(); end

    --同步好友在线状态
    if code == 0 and data then
		print("kekeke uinToOnline", uinToOnline);
		for i = #friendservice.myfriends, 1, -1 do
			local fridData = friendservice.myfriends[i];
			if uinToOnline[fridData.uin] ~= nil then
				fridData.is_online = uinToOnline[fridData.uin];
			end
		end
	end

	--拉取QQ授权通知消息
	local apiId = ClientMgr:getApiId();
	if IsShouQChannel and IsShouQChannel(apiId) then
		local ret, baseInfo = AccountManager:other_baseinfo(AccountManager:getUin());

		if (ret ~= ErrorCode.OK or baseInfo.extra.openid == nil or baseInfo.extra.openid == "") and AccountManager.mobileqq_msglist then
			local ret, data = AccountManager:mobileqq_msglist();
			print("mobileqq_msglist", ret, data);
			if ret == ErrorCode.OK then
				if next(data) ~= nil then
					friendservice.unreadQQAuthorize = true;
				end
				for i=1, #data do
					if GetQQAuthorizeMsg(data[i].fromuin) == nil then
						table.insert(friendservice.qq_authorize, data[i])
					end
				end
				friendservice.save();
			end
		end
	end

	UpdateRedTags();
	if showLoadLoop then
		HideLoadLoopFrame();
	end
    --}}}
end

--请求聊天消息
function ReqChatMessages(uin)
    --{{{
	print("ReqChatMessages "..uin);
	print(debug.traceback());

	local code, msglist = BuddyManager:query_friend_offlinechat(uin)
	print("code = "..code);

	if msglist then
		for i = 1, #msglist do
			local raw = msglist[i];
			local msg = {
				uin = raw[1],
				text = raw[3],
				time = raw[2],
			};

			local canAdd = true;

			if raw[4] then
				msg.extend_data = raw[4];
				if ns_http.func.url_decode and ns_http.func.base64_decode then
					msg.extend_data = raw[4];

					local url_decode_jsonStr = ns_http.func.url_decode(raw[4]);
					local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
					local t_extendData = JSON:decode(base64_decode_jsonStr);

					if t_extendData and t_extendData.Type == "InviteJoinRoom" and msg.uin == AccountManager:getUin() then
						canAdd = false;
					end
				end
			end

			if raw[5] then
				if tonumber(raw[5]) == friendservice.MSG_SHOW_TYPE.except_self and msg.uin == AccountManager:getUin() then
					canAdd = false;
				end
			else
			end

			if canAdd then
				AddChatMessage(uin, msg);
			end
		end
	end

	NeedUpdateChatMessages = true;

	friendservice.save();
	--刷新家园聊天消息
	if HomeLandChatCall then
		HomeLandChatCall("DoRefresh", "req_chat_msg")
	end
    --}}}
end

-----------------------------群聊相关begin--------------------------------、
--服务器返回的群聊相关错误码
ErrorCode_GroupChat = {
	[1] = 759, --参数错误
	[2] = 759, --创建群组时成员数量不足两个
	[3] = 759, --创建群组时成员数量超过40
	[4] = 759, --群组不存在
	[5] = 20627, --只有群主有该权限
	[6] = 20632, --群成员数量已达上限
	[7] = 20643, --对方群组数量已达上限
	[8] = 759, --未知错误
	[9] = 759, --不能踢群主
	[10] = 31053, --不是群成员
	[11] = 759, --不能自己屏蔽自己
	[12] = 20629, --@1不允许被加入群聊
	[13] = 759, --不允许禁言自己
	[14] = 20647, --同一天被举报次数超过XX次，不允许取消禁言
	[15] = 10537, --同一天重复举报
	[16] = 20622, --已被禁言，无法发言
	[17] = 31037, --用户已在群中，重复加群
	[23] = 121,	--包含违规内容
	[25] = 22037, --手机和实名认证都失败
	[26] = 22037,  --实名认证失败
	[27] = 100218, --手机认证失败
}

function InitGroupChatService()
	friendservice.groupchat_switch = if_open_group_chat()   --群聊入口开关。

	if friendservice.groupchat_switch then
		friendservice.group = {}
		friendservice.groupmsg = {}
		friendservice.groupmembers = {}
		friendservice.askingAddFriendUnreadUinSet = {};
		friendservice.groupApply = {}
		getglobal("FriendChatFrameMainTab2"):Show()

		CurrentTabIndex = 1
		CurrentGroupIndex = 1
		friendservice.needReqForLastTenGroupChatMsg = true

		friendservice.loadgroup();
		StartGroupMsgSavingThread();

	else
		getglobal("FriendChatFrameMainTab2"):Hide()
	end
end

--开启协程，每5秒检测一次是否需要存储
function StartGroupMsgSavingThread()
	local function save()
		friendservice.savegroup_msg()
	end

	threadpool:timer(2592000, 5, save, nil);
end

function CreateGroupData(groupid,groupname,lorduin, GroupInfo)
    --{{{
	local groupData = {
		groupid = groupid,
		lord = lorduin,
		groupname = ns_http.func.url_decode(groupname),
		isAllowMemberInvite = GroupInfo and GroupInfo.join or 0,--是否允许群成员邀请好友，服务器下发。0表示允许，1表示不允许。
		members = {},       --只存member的uin
		ignoreList = {},    --被自己屏蔽的玩家uin列表
		forbiddenList = {}, --被禁言的玩家的uin列表
		banGroup = 0, 	--是否屏蔽组消息 o 否
		iconID = GroupInfo and (GroupInfo.IconID or GroupInfo.group_iconid) or nil,
		iconType = GroupInfo and (GroupInfo.IconType or GroupInfo.group_icontype) or nil,
		top = 0,	--是否置顶
	};
	return groupData;
    --}}}
end

--[[创建群组成员信息数据结构]]
function CreateGroupMemberData(uin, name, headidx)
	local memberData = {
		uin = uin,
		headidx = headidx,
		name = name,
	}

	if not name or not headidx then
		memberData.needpull = 1
	end

	return memberData
end

--[[通过uin获取群组成员信息]]
function GetGroupMemberData(uin)
	return friendservice.groupmembers[uin]
end

--生成一条系统消息
--@type,1:新加入群的提示。2.有玩家被邀请入群的提示。3.xxx成为新的主持人. 4.被举报禁言
function CreateGroupChatSystemMsg(type,groupid,name1,name2,time)
	local data = {}
	data.type = type
	data.groupid = groupid
	data.uin = 0
	data.time = time or os.time()
	data.isSystemMsg = true
	data.text = ""
	print("CreateGroupChatSystemMsg", type,groupid,name1,name2,time)
	if type == 1 then
		data.text = GetS(20634,name2) .. "\n" .. GetS(31050)
	elseif type == 2 then
		data.text = GetS(20635,name1,name2) .. "\n" .. GetS(31050)
	elseif type == 3 then
		data.text = GetS(20645,name1)
	elseif type == 4 then
		data.text = GetS(31033,name1)
	elseif type == 5 then --禁言系统消息
		data.text = GetS(31024,name1)
	elseif type == 6 then --修改群名系统消息
		data.text = GetS(31035,name1)
	elseif type == 7 then --退出群聊
		data.text = GetS(31038,name1)
	end
	return data
end

function FindGroupChatIndex(groupid)
	for i=1,#(friendservice.group) do
		if friendservice.group[i].groupid == groupid then
			return i
		end
	end
	return 0
end

function GetGroupDataByGroupId(groupid)
	for i=1,#(friendservice.group) do
		if friendservice.group[i].groupid == groupid then
			return friendservice.group[i]
		end
	end
end

--注意：这个函数内部并没有调用savegroup_member()，记得在外部调用。
--记得在OnFriendInfo里也调用一下
function AddOrUpdateGroupMemberData(uin)
	local name = ""
	local headurl = nil
	local headidx = 1
	local needpull = nil

	if uin == AccountManager:getUin() then
		name = AccountManager:getNickName()
		headidx = GetHeadIconIndex()
		needpull = nil
	elseif GetFriendDataByUin(uin) then
		local fridData = GetFriendDataByUin(uin)
		name = fridData.name
		headidx = GetFriendHeadIconIndex(fridData)
		needpull = nil
		if fridData.headurl then
			headurl = fridData.headurl
		end
	elseif GetGroupMemberData(uin) then
		local memberData = GetGroupMemberData(uin)
		name = memberData.name
		headidx = memberData.headidx
		needpull = memberData.needpull
		if memberData.headurl then
			headurl = memberData.headurl
		end
	else
		local code, ret = BuddyManager:query_friend_info(uin,true);
		if code == ErrorCode.OK then
			local fridData = ParseFriendData(ret)
			name = fridData.name
			headidx = GetFriendHeadIconIndex(fridData)
			needpull = nil
			if fridData.headurl then
				headurl = fridData.headurl
			end
		else
			name = "???"
			headidx = 0
			needpull = 1
			headurl = nil
		end
	end

	local mData = GetGroupMemberData(uin)
	if not mData then
		mData = {}
	end

	mData.uin = uin
	mData.name = name
	mData.headurl = headurl
	mData.headidx = headidx
	mData.needpull = needpull

	-- friendservice.groupmembers[uin] = mData
end

function UpdateGroupMemberList(groupData,uin)
	if groupData then
		local isNeedInsert = true
		for i = 1,#groupData.members do
			if groupData.members[i] == uin then
				isNeedInsert = false
			end
		end
		if isNeedInsert then
			table.insert(groupData.members,uin)
		end
	end
end

-- 创建群组请求url
function CreateGroupChatRequest(_path, playeruin, time)
    --{{{
	local _server = friendservice.getgroupserver();
	local builder = {
		server = _server,
		path = _path,
		url = _server.._path,
		authparams = "",
		uin = playeruin,
		timestamp = time,

		addparam = function(self, name, value, url_escape)
			if name == "pushchannel" and value == nil then
				--特别判断好友 群组推送标记 
				--好友 群组推送 服务端的实现 会判断是否 有这个字段 和不同的值 去做不同的处理 海外服是目前是没有配置的 2020/12/25
				--没有这个字段 和 这个字段等于0 服务端的实现是不一样的
				return self
			end

			local value = value==nil and "" or value
			-- print("addparam",name,value)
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
		end,

		finish = function(self)
			self.url = self.url.."&"..http_getS1();
			return self.url;
		end,
	};

	return builder;
    --}}}
end

--检测并添加群聊的时间系统消息,仅供AddNewGroupChatMessage调用
local function CheckAndAddGroupChatTimeMessage(data,groupData)

	--获取最后一条非系统消息
	--@return ret1:是否需要创建时间消息 ret2:最后一条消息
	local function getLastNonSysMsg(groupData)
		if not friendservice.groupmsg.msg[data.groupid] then
			friendservice.groupmsg.msg[data.groupid] = {}
			friendservice.groupmsg.msg[data.groupid].list = {}
			return true,nil
		else
			local list = friendservice.groupmsg.msg[data.groupid].list
			if #list == 0 then
				return true,nil
			else
				for i = #list,1,-1 do
					if not list[i].isSystemMsg then
						return nil,list[i]
					end
				end
				return true ,nil
			end
		end
	end

	local needInsertTime,lastMsgData = getLastNonSysMsg(groupData)

	if lastMsgData then
		if data.send_time - lastMsgData.time > 3600 then
			needInsertTime = true
		else
			needInsertTime = false
		end
	end

	if needInsertTime then
		local msg = {}
		msg.isSystemMsg = true
		msg.isTime = true
		msg.time = data.send_time
		msg.uin = 0

		local list = friendservice.groupmsg.msg[data.groupid].list
		if #list >= 50 then
			table.remove(list,1)
		end
		table.insert(list,msg)
	end
end

--添加新的群聊消息
function AddNewGroupChatMessage(data)
	print("AddNewGroupChatMessage0", data)

	--如果屏蔽了，直接return
	local groupidx = FindGroupChatIndex(data.groupid)
	if groupidx == 0 then
		return
	end

	local groupData = friendservice.group[groupidx]
	print("AddNewGroupChatMessage1", groupData)
	if groupData.ignoreList[data.uin] then
		return -1
	end

	data.send_time = Group_ChangeSendTimeToSecond(data.send_time);

	--去重处理  这里好像没清理旧的数据
	if friendservice.groupmsg.msg[data.groupid] and friendservice.groupmsg.msg[data.groupid].list then
		for i = 1,#friendservice.groupmsg.msg[data.groupid].list do
			print("AddNewGroupChatMessage2-1", data.send_time / 1000, friendservice.groupmsg.msg[data.groupid].list[i].time )
			local list_data = friendservice.groupmsg.msg[data.groupid].list[i]
			if list_data.is_success == false then -- 如果没有则代表发送出去得
				if list_data.uin == data.uin and list_data.text == data.text and list_data.not_time == data.not_time then
					list_data.not_send = data.not_send
					if data.is_success == true then
						list_data.is_success = true
						list_data.time = data.send_time
						list_data.not_send = nil
					end
					return
				end
			elseif data.send_time == list_data.time and data.uin == list_data.uin and data.text == list_data.text then
				return
			end
		end
	end
	print("AddNewGroupChatMessage3")
	--检测并添加群聊的时间系统消息
	CheckAndAddGroupChatTimeMessage(data,groupData)

	local msgData = {
		uin = data.uin,
		text = data.text,
		time = data.send_time or os.time(),  --服务器在extendData里添加的
		extend_data = data.shareData,
		is_success = data.is_success,
		not_time = data.not_time,
	};
	friendservice.groupmsg.lastMsgTime = data.send_time
	print("AddNewGroupChatMessage4", msgData)
	if not friendservice.groupmsg.msg[data.groupid] then
		friendservice.groupmsg.msg[data.groupid] = {}
		friendservice.groupmsg.msg[data.groupid].list = {}
	end

	local list = friendservice.groupmsg.msg[data.groupid].list
	if #list >= 50 then
		table.remove(list,1)
	end
	table.insert(list,msgData)
	table.sort(list,function (a,b)
		if a.time == b.time then
			return a.uin < b.uin
		else
			return a.time < b.time
		end
	end)

	local groupIdx = FindGroupChatIndex(data.groupid)
	if getglobal("FriendChatFrameMain"):IsShown() and CurrentTabIndex == 2 and groupIdx == CurrentGroupIndex then
		friendservice.groupmsg.msg[data.groupid].lastReadTime = data.send_time
	end
end

-- 没发送出去得群组消息记录/更改,
function SaveNotSendGroupChatMessage(groupid, msg)
	--{{{
	print("GroupChangeChatMessage "..groupid, msg);

	if not friendservice.groupmsg.msg[groupid] then
		friendservice.groupmsg.msg[groupid] = {}
		friendservice.groupmsg.msg[groupid].list = {}
	end

	local msglist = friendservice.groupmsg.msg[groupid].list;

	for i = 1, #msglist do
		local m = msglist[i];
		if msg.is_success == false then
			if m.uin == msg.uin and m.not_time == msg.not_time and m.text == msg.text then
				m.not_send = true -- 带有not_send 并且true得表示（感叹号）未发送成功得信息
			end
		end
	end

	friendservice.savegroup_msg_manual();
	--}}}
end

--添加系统消息
function AddNewGroupChatSystemMessage(msgdata)
	if not msgdata or not msgdata.groupid then
		return
	end

	local groupidx = FindGroupChatIndex(msgdata.groupid)
	if groupidx == 0 then
		return
	end

	--去重处理
	-- if friendservice.groupmsg.msg[msgdata.groupid] and friendservice.groupmsg.msg[msgdata.groupid].list then
	-- 	for i = 1,#friendservice.groupmsg.msg[msgdata.groupid].list do
	-- 		if msgdata.time == friendservice.groupmsg.msg[msgdata.groupid].list[i].time
	-- 			and msgdata.uin == friendservice.groupmsg.msg[msgdata.groupid].list[i].uin then
	-- 			return
	-- 		end
	-- 	end
	-- end

	local groupData = friendservice.group[groupidx]
	if groupData.ignoreAll then
		return
	end

	friendservice.groupmsg.lastMsgTime = msgdata.time

	if not friendservice.groupmsg.msg[msgdata.groupid] then
		friendservice.groupmsg.msg[msgdata.groupid] = {}
		friendservice.groupmsg.msg[msgdata.groupid].list = {}
	end

	local list = friendservice.groupmsg.msg[msgdata.groupid].list
	if #list >= 50 then
		table.remove(list,1)
	end
	table.insert(list,msgdata)

end

-- 创建群组
-- params：groupName(群组名称)、memberlist（成员列表，逗号分开 string类型）
-- sample：ReqCreateChatGroup("dada主持的群组","2342324,66456745,23423253")
function ReqCreateChatGroup(groupName, fridData, groupInfo)
    --{{{
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"
	print("ReqCreateChatGroup ",src_uin,cur_time);
	-- extend_data透传给账号服 便于推送给在线其他玩家
	groupName = ns_http.func.url_encode(groupName)
	local t_extendData = {};
	t_extendData.Type		= 'CreateGroup';
	t_extendData.Lord		= src_uin;
	t_extendData.GroupName 	= groupName;
	if groupInfo then
		t_extendData.IconID = groupInfo.iconID or 2;
		t_extendData.IconType = groupInfo.iconType or 1;
	end

	if fridData then
		if not fridData.uin and type(fridData) == 'table' then
			t_extendData.MemberList = fridData[1]
			for i=2, #(fridData) do
				t_extendData.MemberList = t_extendData.MemberList .. "," .. fridData[i];
			end

			if #fridData > 1 then
				ShowGameTips(GetS(31017), 3);
			end
		else
			t_extendData.MemberList = src_uin..","..fridData.uin;
		end
	else
		t_extendData.MemberList = src_uin
	end
	print("ReqCreateChatGroup2", t_extendData)
	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	print("ReqCreateChatGroup3", encode_jsonStr)
	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "create_group")
					:addparam("members", t_extendData.MemberList)
					:addparam("group_name", groupName)
					:addparam("group_icontype", t_extendData.IconType)
					:addparam("group_iconid", t_extendData.IconID)
					:addparam("join", groupInfo.isAllowMemberInvite or 0)
					:addparam("extend_data", encode_jsonStr)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("json", 1)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();
	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespCreateChatGroup,t_extendData);
    --}}}
end

function RespCreateChatGroup(retstr, data)
    --{{{
	HideLoadLoopFrame();

	print("RespCreateChatGroup",retstr);

	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			--走推送的逻辑

		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				if retvalue.ret == 12 then
					local t_member = split( data.MemberList, "," )
					local uin = tonumber(t_member[2])
					local fridData = GetFriendDataByUin(uin)

					if fridData then
						ShowGameTips(GetS(groupchat_errorcode,fridData.name))
					end
				else
					ShowGameTips(GetS(groupchat_errorcode))
				end
			end
		end
	else
		return ShowGameTips(GetS(4729), 3);
	end
    --}}}
end
-- 查询群组
-- params：groupID(群组id)
-- sample：ReqQueryChatGroup(100)
function ReqQueryChatGroup(groupID)
    --{{{
	print("ReqQueryChatGroup ");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "query_group")
					:addparam("group_id", groupID)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespQueryChatGroup);
    --}}}
end

function RespQueryChatGroup(retstr)
    --{{{
	HideLoadLoopFrame();

	print("RespQueryChatGroup");

	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			-- 对应的群组信息 这里都会有
			local groupid = retvalue.group_id
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--邀请入群（不一定是群主邀请的，也可能是组员邀请的）
function ReqInviteToChatGroup(groupid,uin)
    --{{{
	print("ReqInviteToChatGroup");
	local src_uin = AccountManager:getUin()
	local des_uins
	if type(uin) == "table" then
		des_uins = uin[1]
		for i=2, #uin do
			des_uins = des_uins .. "," .. uin[i]
		end
	else
		des_uins = uin
	end

	local cur_time = os.time()

	local groupData = GetChatModel():GetManageGroupInfo();

	if groupData then
		local t_extendData = {};
		t_extendData.Type		= 'InviteGroup';
		t_extendData.GroupID 	= groupData.groupid;
		t_extendData.GroupName	= groupData.groupname;
		t_extendData.Lord   	= groupData.lord;
		t_extendData.isAllowMemberInvite = groupData.isAllowMemberInvite or 0
		t_extendData.uin1   	= src_uin   --邀请者的uin
		t_extendData.uin2   	= uin   --被邀请的uin
		t_extendData.name1   = AccountManager:getNickName() --邀请者的name
		--t_extendData.name2   = GetFriendDataByUin(uin).name     --被邀请者的name
		t_extendData.MemberList = "" --邀请之前的群成员列表

		for i = 1,#groupData.members do
			if i == 1 then
				t_extendData.MemberList = groupData.members[i]
			else
				t_extendData.MemberList = t_extendData.MemberList..","..groupData.members[i]
			end
		end

		local jsonStr = JSON:encode(t_extendData)
		local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
		local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
		local country = get_game_country() or "nil"
		local lang = get_game_lang() or "nil"

		local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
		:addparam("uin", src_uin)
		:addparam("ver", ClientMgr:clientVersionStr())
		:addparam("apiid", ClientMgr:getApiId())
		:addparam("log", "null")
		:addparam("act", "join_group")
		:addparam("group_id", groupid)
		:addparam("op_uin", des_uins)
		:addparam("extend_data", encode_jsonStr)
		:addparam("json", 1)
		:addparam("country", country)
		:addparam("lang", lang)
		:addparam("pushchannel", get_push_chat_push_channel())
		:finish();

		ShowLoadLoopFrame(true)
		ns_http.func.rpc_string_raw(url, RespInviteToChatGroup, t_extendData);
	end
    --}}}
end

--邀请玩家进群组(需确认)
function ReqSendGroupApplyChatGroup(groupid,uin)
		local src_uin = AccountManager:getUin()
		local des_uins = uin
		local cur_time = os.time()
		local country = get_game_country() or "nil"
		local lang = get_game_lang() or "nil"

		local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
		:addparam("uin", src_uin)
		:addparam("ver", ClientMgr:clientVersionStr())
		:addparam("apiid", ClientMgr:getApiId())
		:addparam("log", "null")
		:addparam("act", "send_group_apply")
		:addparam("group_id", groupid)
		:addparam("des_uin", des_uins)
		:addparam("extend_data", encode_jsonStr)
		:addparam("json", 1)
		:addparam("country", country)
		:addparam("lang", lang)
		:addparam("pushchannel", get_push_chat_push_channel())
		:finish();

		ShowLoadLoopFrame(true)
		ns_http.func.rpc_string_raw(url, RespSendGroupApplyChatGroup);
end

--获取用户是否开启自动进群
function ReqGroupChatAutoJoin(uin)
    --{{{
	print("ReqGroupChatList");

	local src_uin = uin
	local cur_time = os.time()

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "query_user_groups")
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, ResponseGroupChatAutoJoin,uin);
    --}}}
end


function RespInviteToChatGroup(retstr,data)
    --{{{
	HideLoadLoopFrame();
	print("RespInviteToChatGroup");
	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			ShowGameTips(GetS(31017))
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				if retvalue.ret == 12 then
					ShowGameTips(GetS(groupchat_errorcode,data.name2))
				else
					ShowGameTips(GetS(groupchat_errorcode))
				end
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end
--用户退群（群主踢人或者用户主动退群）
-- kick_uins为空表示：当前玩家退群，如若当前玩家为群主即为解散群组
-- 非空表示：群主踢人
function ReqKickChatGroup(groupID,kick_uins)
    --{{{
	print("ReqKickChatGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= 'KickGroup';
	t_extendData.GroupID 	= groupID;
	t_extendData.GroupCreator = friendservice.group[CurrentGroupIndex].GroupCreator
	t_extendData.KickUins 	= kick_uins == nil and src_uin or kick_uins;
	t_extendData.group_name = friendservice.group[CurrentGroupIndex].groupname

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "quit_group")
					:addparam("group_id", groupID)
					:addparam("op_uin",kick_uins)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespKickChatGroup, { groupid=groupID, kickuins=tonumber(t_extendData.KickUins)});
    --}}}
end
function RespKickChatGroup(retstr,data)
    --{{{
	HideLoadLoopFrame();
	print("RespKickChatGroup");
	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			-- 踢人或者退群成功啦
			-- 本地缓存信息更新一下、删掉这个groupid
			DeleteGroupMember(data.groupid, data.kickuins)
			if getglobal("FriendChatFrame"):IsShown() then
				FrameChat_UpdateGroupChatList()
				UpdateMyGroupsListLayout()
			end

			--详情界面
			if getglobal("GroupFriendFrame"):IsShown() then
				print("RespKickChatGroup2");
				UpdateGroupDetailInfo()
			end
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--更新群信息
function ReqUpdateInfoChatGroup(groupInfo)
    --{{{
	print("ReqUpdateInfoChatGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= 'UpdateGroupInfo';
	t_extendData.GroupID 	= groupInfo.groupid;
	t_extendData.GroupName 	= groupInfo.groupname;
	t_extendData.iconType 	= groupInfo.iconType;
	t_extendData.iconID 	= groupInfo.iconID;

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "update_group")
					:addparam("group_id", groupInfo.groupid)
					:addparam("group_name", groupInfo.groupname)
					:addparam("group_icontype", groupInfo.iconType)
					:addparam("group_iconid", groupInfo.iconID)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("auto_join", 0)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespUpdateInfoChatGroup, t_extendData);
    --}}}
end
function RespUpdateInfoChatGroup(retstr,data)
    --{{{
	HideLoadLoopFrame();
	print("RespUpdateInfoChatGroup");
	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			GroupChat_OnChangeGroupName(data)
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end
--解散该群
--跟退群的有些重复，留待后面有需求单独用
function ReqDismissChatGroup(groupID)
    --{{{
	print("ReqDismissChatGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= 'DissolveGroup';
	t_extendData.GroupID 	= groupID;
	t_extendData.KickUins   = GetGroupDataByGroupId(groupID).lord
	print("ReqDismissChatGroup1", t_extendData)
	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "dissolve_group")
					:addparam("group_id", groupID)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespDismissChatGroup, {groupid=groupID});
    --}}}
end
function RespDismissChatGroup(retstr,data)
    --{{{
	HideLoadLoopFrame();
	print("RespDismissChatGroup");
	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			DismissChatGroup(data.groupid)
			UpdateGroupChatFrame()
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--转让群，群主换成其他人
function ReqChangLordChatGroup(groupID, newLord)
    --{{{
	print("ReqChangLordChatGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= 'ChangGroupLord';
	t_extendData.GroupID 	= groupID;
	t_extendData.Newlord 	= newLord;
	t_extendData.NewlordName = ""
	local memberData = GetGroupMemberData(newLord)
	if memberData then
		t_extendData.NewlordName = memberData.name
	end

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "transfer_group")
					:addparam("group_id", groupID)
					:addparam("op_uin", newLord)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespChangLordChatGroup, t_extendData);
    --}}}
end
function RespChangLordChatGroup(retstr,data)
    --{{{
	HideLoadLoopFrame();
	print("RespChangLordChatGroup");
	local retvalue = JSON:decode(retstr);
	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			ShowGameTips(GetS(20625))
			getglobal("GroupFriendFrameOperateBox"):Hide()
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
    --}}}
end

--禁言
--@forbiddenUin 被禁言的玩家uin
--@forbiddenState,1:禁言。0：取消禁言。
function ReqGroupChatSetSilent(groupID, forbiddenUin,forbiddenState)
    --{{{
	print("ReqGroupChatSetSilent");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= 'SetSilent';
	t_extendData.GroupID 	=tonumber(groupID)
	t_extendData.ForbiddenUin 	= tonumber(forbiddenUin);
	t_extendData.ForbiddenState 	= tonumber(forbiddenState);

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "set_silent")
					:addparam("group_id", groupID)
					:addparam("op_uin", forbiddenUin)
					:addparam("status", forbiddenState)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespGroupChatSetSilent, t_extendData);
    --}}}
end

function RespGroupChatSetSilent(retstr,data)
    --{{{
	print("RespGroupChatSetSilent");
	local retvalue = JSON:decode(retstr);

	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			GroupChat_OnSetSilent(data);
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				if retvalue.ret == 14 then
					ShowGameTips(GetS(groupchat_errorcode,10))
				else
					ShowGameTips(GetS(groupchat_errorcode))
				end
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
	HideLoadLoopFrame();
    --}}}
end

--上线或切换账号时请求群聊邀请列表
function ReqAddGroupList()
 	print("ReqAddGroupList");

	if IsStandAloneMode("") then return end
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "query_user_groups_apply_list")
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, ResponseAddGroupList);
 end

function ResponseAddGroupList(retstr)
	local retvalue = JSON:decode(retstr);
	print("ResponseAddGroupList",retvalue)
	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			if retvalue.data then
				for i=1, #retvalue.data do
					AddOrUpdateGroupMemberData(retvalue.data[i].invitor)
					AddOrUpdateGroupMemberData(retvalue.data[i].creator)
					--if GetChatModel():AddPendingInfoList(retvalue.data[i]) then
					table.insert(friendservice.groupApply,CreateGroupChatServersMsg(4, retvalue.data[i]))
					--end
				end

				updateFriendBtnRedTag()
			end
		end
	end
end

--上线或切换账号时请求群聊离开列表
function ReqLeaveGroupList()
	 print("ReqLeaveGroupList");
	if IsStandAloneMode("") then return end
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "query_user_groups_quit_list")
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, ResponseLeaveGroupList);
 end

function ResponseLeaveGroupList(retstr)
	local retvalue = JSON:decode(retstr);
	print("ResponseLeaveGroupList",retvalue)
	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			if retvalue.data then
				for i=1, #retvalue.data do
					AddOrUpdateGroupMemberData(retvalue.data[i].creator)
					if retvalue.data[i].type ~= 1 then
						local data = CreateGroupChatServersMsg(retvalue.data[i].type, retvalue.data[i])
						print("ResponseLeaveGroupList2", retvalue.data[i].type, data)
						if data then
							table.insert(friendservice.groupApply, data)
						end
					end
				end

				updateFriendBtnRedTag()
			end
		end
	end
 end

--上线或切换账号时请求群聊列表
function ReqGroupChatList()
    --{{{
	print("ReqGroupChatList");

	if IsStandAloneMode("") then return end
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "query_user_groups")
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, ResponseGroupChatList);
    --}}}
end

--保存成员头像信息
function SaveGroupChatHeadInfo(data)
	if data then
		local memdata = {}
		memdata.RoleID = data.RoleID or 1
		memdata.SkinID = data.SkinID or 0
		memdata.Path = data.Path or nil
		memdata.AvtSeatInfo = nil
		if data.AvtSeatID and data.AvtSeatID ~= 0 then
			memdata.AvtSeatInfo = AccountManager:avatar_other_seat_info(data.Uin, data.AvtSeatID)
		end

		memdata.HeadFrame = data.HeadFrame or 1
		print("SaveGroupChatHeadInfo", data.Uin, memdata)
		GroupIconClass:SetMemberData(data.Uin, memdata)
		GroupIconClass:SaveMembersData()
	end
end

--设置成员头像信息
function SetGroupMembersIcon(uin, frameName)
	print("SetGroupMembersIcon0", uin, frameName)
	if not uin or not frameName then
		return
	end

	if uin == AccountManager:getUin() then
		HeadCtrl:CurrentHeadIcon(frameName .. "Icon")
		HeadFrameCtrl:CurrentHeadFrame(frameName .. "Normal")
		HeadFrameCtrl:CurrentHeadFrame(frameName .. "PushedBG")
	else
		local data = GroupIconClass:GetMembersData(uin)
		print("SetGroupMembersIcon", data)
		if data then
			if data.Path then
				HeadCtrl:SetPlayerHead(frameName .. "Icon", 1, data.Path)
			elseif data.SkinID and data.SkinID > 0 then
				local skinDef = DefMgr:getRoleSkinDef(data.SkinID);
        		if skinDef ~= nil then
					HeadCtrl:SetPlayerHead(frameName .. "Icon", 2, skinDef.Head)
				end
			elseif data.AvtSeatInfo and type("data.AvtSeatInfo") == "table" then
				HeadCtrl:SetPlayerHead(frameName .. "Icon", 3, data.AvtSeatInfo)
			else
				HeadCtrl:SetPlayerHead(frameName .. "Icon", 2, data.RoleID)
			end

			HeadFrameCtrl:SetPlayerheadFrame(frameName, data.HeadFrame)
		else
			HeadCtrl:SetPlayerHead(frameName .. "Icon", 2, 1)
			GroupIconClass:AddUpGroupMembersIconList(uin, SetGroupMembersIcon, frameName)
			GroupIconClass:InsertUpList(uin)
		end
	end
	return
end

--群组广播头像信息
function GroupRadioHeadInfo(groupid)
	if not groupid then
		return
	end

	local groupData = GetGroupDataByGroupId(groupid)
	print("GroupRadioHeadInfo1", groupData)
	local opuin = ""
	local myuin = AccountManager:getUin()
	if groupData.members and type(groupData.members) == "table" then
		local mem = groupData.members
		local index = 1

		for i=1, #mem do
			if myuin ~= mem[i] and not GetChatModel():ChackRadioedHeadUin(tonumber(mem[i])) then
				opuin = opuin .. "," .. mem[i]
				GetChatModel():IntoRadioedHeadUin(tonumber(mem[i]))
			end
		end

		if opuin and opuin ~= "" then
			opuin = string.sub(opuin, 2)
		end
	end
	print("GroupRadioHeadInfo2", opuin)
	local data = {}
	local head_path_ = getkv( "head_pic_cache" )
	local headIdx = GetHeadIconIndex()
	data.RoleID = AccountManager:getRoleModel()
	data.SkinID = AccountManager:getRoleSkinModel()

	local profile =  WWW_get_self_profile();
    if profile and profile.uin == AccountManager:getUin() then
        if  profile.header and profile.header.url then
            profile.head_checked = profile.header.checked or 0; --0:审核状态
            if profile.header.checked ~= 2 then --2:审核失败
                data.Path = profile.header.url;
			end
		end
	end

	data.AvtSeatID = AccountManager:avatar_seat_current() or 0
	data.HeadFrame = getkv( "head_frame_id_cache" ) or 1
	data.Type = "HeadIcon"
	data.Uin = myuin

	print("GroupRadioHeadInfo3", data)
	if opuin and data then
		ReqSendGroupCustomMsg(groupid, opuin, data)
	end
end

--群组发送自定义信息
function ReqSendGroupCustomMsg(groupid, uin, data)
	local src_uin = AccountManager:getUin()
	local des_uins = uin
	local cur_time = os.time()

	local jsonStr = JSON:encode(data)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("act", "notify_group_member_custom")
					:addparam("group_id", groupid)
					:addparam("op_uin", uin)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ns_http.func.rpc_string_raw(url);
end

function ResetHeadIconInformGroupChat()

end

function AddGroupItemToGroupList(groupItem)
	if groupItem == nil then
		return
	end

	for k, v in pairs(friendservice.group) do
		if v.groupid == groupItem.groupid then
			return
		end
	end

	table.insert(friendservice.group, groupItem)
end

function ResponseGroupChatList(retstr)
    --{{{
	print("ResponseGroupChatList", retstr);
	local retvalue = JSON:decode(retstr);
	if retvalue then
		if retvalue.ret == ErrorCode.OK then
			friendservice.group = {}

			if retvalue.setting.join then
				friendservice.allowInvitedToGroup = retvalue.setting.join
			else
				friendservice.allowInvitedToGroup = 0
			end

			print("ResponseGroupChatList>1", retvalue.report)
			--是否被封禁
			if retvalue.report then
				if retvalue.report and retvalue.report.report_end_time and retvalue.report.report_end_time > AccountManager:getSvrTime() then
					friendservice.groupchat_isForbbiden = true             --是否被封禁
					friendservice.groupchat_forbbidenTime = retvalue.report.report_end_time
				else
					friendservice.groupchat_isForbbiden = false             --是否被封禁
					friendservice.groupchat_forbbidenTime = 0
				end
			end

			if retvalue.setting then
				friendservice.isOpenAutoEnterGroup = retvalue.setting.auto_join or 0
			end

			local groupList = retvalue.data
			for i = 1,#groupList do
				local groupid = groupList[i].group_id
				if groupid then
					local groupData = CreateGroupData(groupid,groupList[i].group_name, groupList[i].creator, groupList[i])
					--注意区分下面两个join字段
					if groupList[i].join then--join字段默认为空，表示允许群成员邀请好友
						groupData.isAllowMemberInvite = groupList[i].join
					end

					if groupList[i].top == 1 then
						groupData.top = 1
					end

					--table.insert(friendservice.group,groupData)
					AddGroupItemToGroupList(groupData)
					local memberList = groupList[i].members
					local lord
					local invitor
					if memberList then
						for j = 1,#memberList do
							local uin = memberList[j].uin
						    if uin ~= nil then
								if memberList[j].identity == 1 then
									lord = uin
								end
								table.insert(groupData.members,uin)
								AddOrUpdateGroupMemberData(uin)
							end

							if uin == AccountManager:getUin() then
								--屏蔽的列表
								if memberList[j].bans then
									for k = 1,#memberList[j].bans do
										groupData.ignoreList[memberList[j].bans[k]] = true
									end
								end

								--屏蔽整个群组
								if memberList[j].ban_group and memberList[j].ban_group == 1 then
									groupData.ignoreAll = true
								end

								--邀请者
								if memberList[j].inviter and memberList[j].inviter ~= uin then
									invitor = memberList[j].inviter
								end

								--[[组置顶]]
								if memberList[j].goto_top and memberList[j].goto_top == 1 then
									groupData.top = true
								end
							end
						end
					end
					groupData.lord = lord

					--禁言列表
					local forbidden_list = groupList[i].slients or {}
					for i = 1,#forbidden_list do
						local uin = forbidden_list[i]
						groupData.forbiddenList[uin] = true
					end

					resortGroupMembers(groupid)

					--如果是离线时被邀请加入群，添加 xxx被xxx邀请进入群这句话
					if friendservice.groupmsg and friendservice.groupmsg.msg and friendservice.groupmsg.msg[groupid] == nil and invitor then
						local fridData = GetFriendDataByUin(invitor)
						if fridData then
							if fridData.needpull then
								local code, ret = BuddyManager:query_friend_info(invitor);
								if code == ErrorCode.OK then
									OnFriendInfo(ret);
									OnGroupMemberInfo(ret);
									local memberData = GetGroupMemberData(invitor);
									AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(2,groupid,AccountManager:getNickName(),memberData.name,0))
								end
							else
								AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(2,groupid,AccountManager:getNickName(),fridData.name,0))
							end
						end
					end
				end
			end
			friendservice.savegroup_member()
			updateFriendBtnRedTag()
		else
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		end
	else
		ShowGameTips(GetS(4729), 3);
	end
	HideLoadLoopFrame();
    --}}}
end

function OnGroupMemberInfo(data)
    --{{{
	if data then
		local name = data.baseinfo.RoleInfo.NickName;
		local uin = data.baseinfo.Uin;
		local skinid = data.baseinfo.RoleInfo.SkinID;
		local modelid = data.baseinfo.RoleInfo.Model;
		local headidx

		if skinid and skinid > 0 then
			local skinDef = DefMgr:getRoleSkinDef(skinid);
			if skinDef ~= nil then
				headidx = skinDef.Head;
			end
		elseif modelid and modelid > 0 then
			headidx = modelid
		else
			headidx = 1
		end

		local memberData = friendservice.groupmembers[uin]
		if not memberData then
			memberData = {}
		end

		memberData.uin = uin
		memberData.name = name
		memberData.headidx = headidx
		memberData.needpull = nil
		friendservice.groupmembers[uin] = memberData

		if getglobal("FriendChatFrame"):IsShown() and CurrentTabIndex == 2 then
			FrameChat_UpdateGroupChatList()--刷新一下群聊列表，用于更新群主头像。
			UpdateGroupMemberInfoInGroupChatFrame(friendservice.groupmembers[uin]) --刷新一下群聊界面，用于有留言的群成员头像
		end

		--群组详情界面
		if getglobal("GroupFriendFrameMemberList"):IsShown() then
			UpdateGroupDetailInfo()
		end

		friendservice.savegroup_member()
	end
    --}}}
end

function GetGroupUinListStr()
	local desUinList = "";
	if friendservice.group[CurrentGroupIndex].uinListStr then
		desUinList = friendservice.group[CurrentGroupIndex].uinListStr;
	else
		local t = friendservice.group[CurrentGroupIndex].members;
		local num = #(t);
		for i=1, num do
			desUinList = desUinList..t[i];
			if i ~= num then
				desUinList = desUinList..",";
			end
		end
	end

	return desUinList;
end

--发送聊天消息
local ReqSendGroupChatTime = 0;
function ReqSendGroupChatMessage(groupid, text ,shareData, extendType)
    --{{{
	print("hh ReqSendGroupChatMessage", groupid, text);

	if ReqSendGroupChatTime ~= 0 and  AccountManager:getSvrTime() - ReqSendGroupChatTime < 1 then
		ShowGameTips(GetS(1129), 3);
		return;
	end

	ReqSendGroupChatTime = AccountManager:getSvrTime();

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	-- extend_data透传给账号服 便于推送给在线其他玩家
	local t_extendData = {};
	t_extendData.Type		= extendType or 'SendMsg';
	t_extendData.uin 	= src_uin;
	t_extendData.text 	= text;
	t_extendData.groupid 	= groupid;
	t_extendData.shareData = shareData
	
	--如果是租赁服房间，重写分享数据
	if shareData then
		local rent_data =  RentPermitCtrl:GetGroupInviteExtendData(groupid, text , extendType)
		if rent_data ~= nil then
			t_extendData = rent_data
		end
	end

	local jsonStr = JSON:encode(t_extendData)
	local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local msgType = 1;
	if shareData then
		if extendType == "ShareMsg" then
			msgType = 2;
		else
			msgType = 3;
		end
	end

	local desUinList = GetGroupUinListStr();
	if desUinList ~= "" and not friendservice.group[CurrentGroupIndex].uinListStr then
		friendservice.group[CurrentGroupIndex].uinListStr = desUinList;
	end

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "send_msg")
					:addparam("group_id", groupid)
					:addparam("extend_data", encode_jsonStr)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("msgtype", msgType)     --1普通消息 2分享消息 3邀请进房间消息
					:addparam("des_uin", desUinList)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	-- if not shareData then
	-- 	url = url.. "&" .. http_getRealNameMobileSum(text);
	-- end
	-- ShowLoadLoopFrame(true)

	t_extendData.not_time = cur_time --如果未成功发送，记录time
	t_extendData.send_time = cur_time -- 默认一个发送时间
	t_extendData.is_success = false -- 消息是否发送成功


	-- 改成直接显示信息，有loading状态
	SetGroupMessageUnReadedState(t_extendData.groupid, true);
	local amcode = AddNewGroupChatMessage(t_extendData)
	if amcode ~= -1 then--join字段默认为空，表示允许群成员邀请好友
		FrameChat_UpdateGroupChatList()
		UpdateGroupChatFrame()
		UpdateGroupChatMessages(t_extendData.groupid,true)
	end

	ns_http.func.rpc_string_raw(url, RespSendGroupChatMessage, t_extendData);
    --}}}
end

function RespSendGroupChatMessage(retstr, data)
    --{{{
	print("RespSendChatMessage")
	-- HideLoadLoopFrame()
	local retvalue = JSON:decode(retstr)
	-- if not retvalue then
	-- 	return
	-- end
	local data = data or {}
	if retvalue and retvalue.ret == ErrorCode.OK then
		if data and data.shareData then
			--分享成功提示
			ShowGameTips(GetS(1524),3)
		end
		--现在同时还会收到推送，这里就不处理了，否则就重复了。跟服务器确认过了，就是等推送，这里不做处理
		data.send_time = retvalue.send_time
		-- 因为新需求可以展示未发送成功得信息，所以加处理
		SetGroupMessageUnReadedState(data.groupid, true);
		data.is_success = true
		local amcode = AddNewGroupChatMessage(data)
		if amcode ~= -1 then--join字段默认为空，表示允许群成员邀请好友
			FrameChat_UpdateGroupChatList()
			UpdateGroupChatFrame()
			UpdateGroupChatMessages(data.groupid,true)
		end
	else
		if data and data.shareData then
			--分享失败提示
			ShowGameTips(GetS(1525),3)
		else
			if retvalue and retvalue.ret then
				local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
				if groupchat_errorcode then
					if groupchat_errorcode == 100218 then 
						ShowGameTipsWithoutFilter(GetS(groupchat_errorcode))
					else
						ShowGameTips(GetS(groupchat_errorcode))
					end 
				end
			else
				ShowGameTips(GetS(4736), 3)
			end
		end
	end
    --}}}
end

--请求最后10条聊天记录
local respLastTenGroupChatMessageTimes = 0
function ReqLastTenGroupChatMessage()
	respLastTenGroupChatMessageTimes = 0
	print("ReqSendGroupChatMessage");
	if #friendservice.group == 0 then
		return
	end

	for i = 1,#friendservice.group do
		local src_uin = AccountManager:getUin()
		local cur_time = os.time()

		local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
						:addparam("uin", src_uin)
						:addparam("ver", ClientMgr:clientVersionStr())
						:addparam("apiid", ClientMgr:getApiId())
						:addparam("log", "null")
						:addparam("act", "send_cache_msg")
						:addparam("group_id",friendservice.group[i].groupid)
						:addparam("json", 1)
						:finish();
		ShowLoadLoopFrame(true)
		ns_http.func.rpc_string_raw(url, ResponseLastTenGroupChatMessage);
	end
end

function ResponseLastTenGroupChatMessage(retstr)
	print("ResponseLastTenGroupChatMessage")
	HideLoadLoopFrame();
	respLastTenGroupChatMessageTimes = respLastTenGroupChatMessageTimes + 1

	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK and retvalue.data then
		for i = 1,#retvalue.data do
			local url_decode_jsonStr = ns_http.func.url_decode(retvalue.data[i]);
			local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
			local t_extend = JSON:decode(base64_decode_jsonStr);
			AddNewGroupChatMessage(t_extend)
		end
		getglobal("MiniLobbyFrameBottomBuddyRedTag"):Show()
	else
		if retvalue.ret then
			local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
			if groupchat_errorcode then
				ShowGameTips(GetS(groupchat_errorcode))
			end
		else
			ShowGameTips(GetS(4736), 3);
		end
	end

	if respLastTenGroupChatMessageTimes == #friendservice.group then
		if getglobal("FriendChatFrame"):IsShown() and CurrentTabIndex == 2 then
			if CurrentGroupIndex == 1 then
				local groupid = friendservice.group[1].groupid
				UpdateGroupChatMessages(groupid,true)
			end
		end
	end
end

--是否允许群成员邀请好友
--@allow,0表示允许，1表示不允许
function ReqAllowGroupMemberInvite(groupid,allow)
	print("ReqAllowGroupMemberInvite");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local data = {}
	data.groupid = groupid
	data.allow = allow
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"
	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "update_group")
					:addparam("group_id", groupid)
					:addparam("join", allow)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAllowGroupMemberInvite, data);
end

function RespAllowGroupMemberInvite(retstr,data)
	print("RespAllowGroupMemberInvite")
	HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK then
		if data and data.allow then
			local groupdata = GetGroupDataByGroupId(data.groupid)
			if groupdata then
				groupdata.isAllowMemberInvite = data.allow

				local state
				if groupdata.isAllowMemberInvite == 0 then
					state = 1
				else
					state = 0
				end

				SetSwitchBtnState("GroupFriendFrame_AuthorityAuthoritySwitch", state);
			end
		end
	else
		local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
		if groupchat_errorcode then
			ShowGameTips(GetS(groupchat_errorcode))
		end
	end
end


--是否开启自动进群
--@isOpen,0:关闭，1:开启
function ReqOpenAutoEnterToGroup(isOpen)
	print("ReqOpenAutoEnterToGroup",isOpen);
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "update_user_groups")
					:addparam("json", 1)
					:addparam("auto_join", isOpen)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespOpenAutoEnterToGroup, isOpen);
end

function RespOpenAutoEnterToGroup(retstr,data)
	print("RespOpenAutoEnterToGroup")
	HideLoadLoopFrame();
	-- HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	print("RespOpenAutoEnterToGroup",retvalue,data)
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK and data then
		friendservice.isOpenAutoEnterGroup = data;
	end
end

--是否允许自己被加入群聊
--@allow,0表示允许，1表示不允许
function ReqAllowInvitedToGroup(allow)
	print("ReqAllowInvitedToGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "update_user_groups")
					:addparam("join", allow)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAllowInvitedToGroup, allow);
end

function RespAllowInvitedToGroup(retstr,allow)
	print("RespAllowInvitedToGroup")
	HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK then
		if allow then
			friendservice.allowInvitedToGroup = allow
			local state
			if allow == 0 then
				state = 1
			else
				state = 0
			end
		end
	else
		local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
		if groupchat_errorcode then
			ShowGameTips(GetS(groupchat_errorcode))
		end
	end
end

--屏蔽和取消屏蔽某个群聊成员
--@ignore,0：取消屏蔽，1：屏蔽
function ReqIgnoreSomeGroupMember(uin,ignore)
	print("ReqIgnoreSomeGroupMember");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "set_ban")
					:addparam("group_id", groupid)
					:addparam("op_uin", uin)
					:addparam("ban", ignore)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)

	local data = {}
	data.ignore = ignore
	data.uin = uin

	ns_http.func.rpc_string_raw(url, RespIgnoreSomeGroupMember, data);
end
function RespIgnoreSomeGroupMember(retstr,data)
	print("RespIgnoreSomeGroupMember")
	HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK then
		if data.ignore == 0 then
			friendservice.group[CurrentGroupIndex].ignoreList[data.uin] = nil
		else
			friendservice.group[CurrentGroupIndex].ignoreList[data.uin] = true
		end

		if getglobal("GroupFriendFrameOperateBox"):IsShown() then
			updateGroupChatOperateBox(CurGroupMemberIndex)
		end
	else
		local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
		if groupchat_errorcode then
			ShowGameTips(GetS(groupchat_errorcode))
		end
	end
end

--屏蔽和取消屏蔽某个群组
--@ignore,0：取消屏蔽，1：屏蔽
function ReqIgnoreGroup(groupid,ignore)
	print("ReqIgnoreGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "set_slient_group")
					:addparam("group_id", groupid)
					:addparam("status", ignore)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)

	local data = {}
	data.ignore = ignore
	data.groupid = groupid

	ns_http.func.rpc_string_raw(url, RespIgnoreGroup, data);
end

function RespIgnoreGroup(retstr,data)
	print("RespIgnoreGroup")
	HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	if retvalue.ret == ErrorCode.OK then
		if data.ignore == 0 then
			ShowGameTips(GetS(9314))
			friendservice.group[CurrentGroupIndex].ignoreAll = nil
		else
			ShowGameTips(GetS(9313))
			friendservice.group[CurrentGroupIndex].ignoreAll = true
		end

		UpdateGroupChatFrame()
	else
		local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
		if groupchat_errorcode then
			ShowGameTips(GetS(groupchat_errorcode))
		end
	end
end

--置顶和取消置顶某个群组
--@isTop,0：取消置顶，1：置顶
function ReqGotoTopGroup(groupid, isTop)
	print("ReqGotoTopGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("log", "null")
					:addparam("act", "set_group_top")
					:addparam("group_id", groupid)
					:addparam("status", isTop)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)

	local data = {}
	data.isTop = isTop
	data.groupid = groupid

	ns_http.func.rpc_string_raw(url, RespGotoTopGroup, data);
end

function RespGotoTopGroup(retstr,data)
	print("RespGotoTopGroup1", retstr)
	HideLoadLoopFrame();
	local retvalue = JSON:decode(retstr);
	if not retvalue then
		return ShowGameTips(GetS(4729), 3);
	end

	print("RespGotoTopGroup2", retvalue)
	if retvalue.ret == ErrorCode.OK then
		if data.isTop == 0 then
			ShowGameTips(GetS(31034))
		else
			ShowGameTips(GetS(31027))
		end

		for i=1, #(friendservice.group) do
			if friendservice.group[i].groupid == data.groupid then
				friendservice.group[i].top = data.isTop
				break
			end
		end

		UpdateGroupChatFrame()
	else
		local groupchat_errorcode = ErrorCode_GroupChat[retvalue.ret]
		if groupchat_errorcode then
			ShowGameTips(GetS(groupchat_errorcode))
		end
	end
end


--拒绝全部群组请求
function ReqRejectAllAddGroup()
    --{{{
	print("ReqRejectAllAddGroup");

	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("act", "reject_group_apply_all")
					:addparam("group_id", groupid)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespRejectAllAddGroup);
    --}}}
end

function RespRejectAllAddGroup(retstr)
    --{{{
	HideLoadLoopFrame();

	print("RespRejectAllAddGroup");

	local ret = JSON:decode(retstr);

	if ret then
		friendservice.groupApply = {}
		UpdateGroupApplyList()
		updateFriendBtnRedTag()
	else
		--if ret then
		--	ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
		--else
		--	ShowGameTips(GetS(4729), 3);
		--end
	end
    --}}}
end

--举报上报聊天服
function ReqGroupChatReport(info)
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"
	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
					:addparam("uin", src_uin)
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("act", "report_group_user")
					:addparam("group_id", info.group_id)
					:addparam("op_uin", info.op_uin)
					:addparam("json", 1)
					:addparam("country", country)
					:addparam("lang", lang)
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish();

	ns_http.func.rpc_string_raw(url);

	GetChatModel():SetNowInformInfo()
end
-----------------------------群聊相关end--------------------------------

-----------------------------手Q渠道相关(apiId=56)begin--------------------------------
--[[
    {
        ecode = 0,
        ret = 0,
        msg = "success",
        rspParam = {
            rsp = {
            playFriendsList = [{
                nickName = "mark", --昵称
                avatar = "http", --头像
                uid = "333", --uin
            }],
            nextIndex = -1, --下一次拉取的下标 ，-1 表示结束
            totalPlayFriendNum = 100 --总共的同玩好友数
            }
        }
    }
]]
--请求QQ好友列表
function ReqMyQQFriendList(ret_params)
	if not iOSShouQConfig(1,true) then
       return
	end
	local apiId = ClientMgr:getApiId();

    if friendservice.myQQfriendsCfg.nextIndex == -1 then
		print("friendservice.myQQfriendsCfg.ret_code.reqend")
        return friendservice.myQQfriendsCfg.ret_code.reqend;
    end
    local function callback(ret)
		local tResult = JSON:decode(ret or "");
		print("ReqMyQQFriendList callback: ",ret)
		print("ReqMyQQFriendList callback: ",tResult)
		if tResult and tResult.ecode == 0 and tResult.rsp_param then
            OrganizeQQFriendParam(tResult.rsp_param, ret_params)
        else
			print("ReqMyQQFriendList callback failed !")
        end
    end
    local https_header = "Content-Type: text/plain;charset:utf-8"
    local curTime = AccountManager:getSvrTime();
    local openstring;
	if isAndroidShouQ() then
		openstring = SdkManager:getTpLoginAccountParams()
	else
		openstring = Ogre__GetShouQParams()
	end
	if not openstring or openstring == ""then print("friendservice.myQQfriendsCfg.ret_code.openstringfailed"); return friendservice.myQQfriendsCfg.ret_code.openstringfailed; end
    local openid = string.sub(openstring, string.len("openid=") + 1, string.find(openstring, "&token=") - 1)
    local token = string.sub(openstring, string.find(openstring, "&token=") + string.len("&token="), string.len(openstring))

	local shouQAppid = ReplacableConstants.QQ_APPID_SHOUQ
	if apiId == 45 then
		shouQAppid = ReplacableConstants.QQ_APPID_SHOUQ_ALT
	end
    local msgbody =
    {
        interfaceId = "queryPlayFriends",
        reqParam = {
			req = {
				openid = openid,
				loginTime = curTime,
				index = friendservice.myQQfriendsCfg.nextIndex,     --拉取开始的下标
				getNum = friendservice.myQQfriendsCfg.getMaxNum,  --最大支持 50
			},
        },
        rand = math.random(0, 10000),
        appid = shouQAppid,
        openid = openid,
        accessToken = token
    }
	local postData = JSON:encode(msgbody)

	local sign;
	if apiId == 56 then
		 sign = JavaMethodInvokerFactory:obtain()
											 :setClassName("org/appplay/platformsdk/MobileSDK")
											 :setMethodName("GetSha512String")
											 :setSignature("(Ljava/lang/String;)Ljava/lang/String;")
											 :addString("f189c95b1f31d472bb0065ec0909017e" .. postData)
											 :call()
											 :getString();
	end
	if apiId == 45 then
		sign = Ogre__GetSHA512String("b2b850658de2ee4eff1bf3439f5b394d"..postData)
	end


    --local sign = LuaInterface:hash_sha512("f189c95b1f31d472bb0065ec0909017e" .. postData)
    local url = "https://open.gamecenter.qq.com/cgi-bin/qgameOpenProxy.fcgi?appid="..shouQAppid.."&signType=1&sign=" .. sign
    print("ReqMyQQFriendList msgbody:", msgbody)
    print("ReqMyQQFriendList postData:", postData)
    print("ReqMyQQFriendList openstring:", openstring)
    print("ReqMyQQFriendList url:", url)
    ns_http.func.rpc_string_raw_https( url, callback, nil, true, postData, https_header)
end

--处理拉到的QQ好友列表
function OrganizeQQFriendParam(rspParam, ret_params)
    if rspParam and rspParam.rsp and rspParam.rsp.playFriendList and  rspParam.rsp.nextIndex then
        local QQFriendList = rspParam.rsp.playFriendList
        local tmpUinList = {}
		for i = 1, #QQFriendList do
			if QQFriendList[i].uid and tonumber(QQFriendList[i].uid) then
				local uin = tonumber(QQFriendList[i].uid)
				friendservice.myQQfriends[uin] = {}
				friendservice.myQQfriends[uin].QQNickName = QQFriendList[i].nickName or ""
				friendservice.myQQfriends[uin].needpull = 1
				if not is_include(uin, friendservice.myQQfriendUins) then
					table.insert(friendservice.myQQfriendUins, uin)
				end
				table.insert(tmpUinList, uin)
			end
			--设置下一次拉取的下标
			friendservice.myQQfriendsCfg.nextIndex = rspParam.rsp.nextIndex or 0
			--设置总共的同玩好友数
			friendservice.myQQfriendsCfg.totalPlayFriendNum = rspParam.rsp.totalPlayFriendNum or 0
		end

		--将非好友的迷你号发给服务器关联
		ReqRelationQQFriend(tmpUinList,function (jsonResult)
			if jsonResult then
				local tResult = JSON:decode(jsonResult);
				print("tResult:",jsonResult)
				if tResult and  tResult.result == ErrorCode.OK and tResult.uin_list then
					local uinlist = JSON:decode(tResult.uin_list)
					if uinlist then
						threadpool:work(function()
							local code, data = BuddyManager:query_friend_list()
							if code == ErrorCode.OK then
								for i = 1, #uinlist do
									local uin = uinlist[i]
									local curcode, ret = BuddyManager:query_friend_info(uin);
									if curcode == ErrorCode.OK then
										OnFriendInfo(ret);
									end
								end
								--刷新好友列表列表
								if ret_params and ret_params.callback then
									ret_params.callback(1)
								end
							end
						end)
					end
				end
			end
		end)
		--拉到QQ返回的列表就回调
		if ret_params and ret_params.callback and #QQFriendList > 0 then
			ret_params.callback(2)
		end
    end
end

--通知服务器关联好友
function ReqRelationQQFriend(uins, callback)
    if not uins then return end
	local req_uins = {}
	local myuin = AccountManager:getUin();
	for i = 1, #uins do
		local tmpUin = uins[i]
		if not IsMyFriend(tmpUin) and tmpUin ~= myuin then
			table.insert(req_uins, tmpUin)
		end
	end

	if #req_uins > 0 then
		local uinlist = JSON:encode(req_uins) or "";
		local cur_time = os.time()
		local s2_, s2t_, pure_s2t_ = get_login_sign()
		local token = gFunc_getmd5("" .. cur_time .. s2_ .. myuin)

		local url = CreateFriendRequest("/server/friend")
				:addparam("apiid", ClientMgr:getApiId())
				:addparam("cmd", "batch_friendlist")
				:addparam("country", get_game_country())
				:addparam("des_uin_list", uinlist)
				:addparam("lang", get_game_lang())
				:addparam("s2t", pure_s2t_)
				:addparam("src_uin", myuin)
				:addparam("time", cur_time)
				:addparam("token", token)
				:addparam("uin", myuin)
				:addparam("ver", ClientMgr:clientVersionStr())
				:finish();

		ns_http.func.rpc_string_raw(url, callback);
	end
end

--请求SDK当前用户是否是QQ会员
function ReqShouQvip(ret_params)
	if not friendservice.myQQfriendsCfg.QQvip.isNeedPull then
		return friendservice.myQQfriendsCfg.QQvip.isVip;
	end
	local function callback(ret)
		local tResult = JSON:decode(ret or "");
		print("ReqShouQvip callback: ",ret)
		print("ReqShouQvip callback: ",tResult)
		if tResult and tResult.ecode == 0 and tResult.rsp_param and tResult.rsp_param.rsp then
			friendservice.myQQfriendsCfg.QQvip.isNeedPull = nil
			if tResult.rsp_param.rsp.isClub == 1 then
				friendservice.myQQfriendsCfg.QQvip.isVip = 1
			end
			if tResult.rsp_param.rsp.isSuperClub == 1 then
				friendservice.myQQfriendsCfg.QQvip.isVip = LuaInterface:bor(friendservice.myQQfriendsCfg.QQvip.isVip, 2)
			end
			if ret_params and ret_params.callback then
				ret_params.callback(friendservice.myQQfriendsCfg.QQvip.isVip)
			end
		else
			print("ReqShouQvip callback failed !")
		end
	end
	local https_header = "Content-Type: text/plain;charset:utf-8"
	local openstring;
	if isAndroidShouQ() then
		openstring = SdkManager:getTpLoginAccountParams()
	else
		openstring = Ogre__GetShouQParams()
	end
	if not openstring or openstring == ""then print("friendservice.myQQfriendsCfg.ret_code.openstringfailed"); return friendservice.myQQfriendsCfg.ret_code.openstringfailed; end
	local openid = string.sub(openstring, string.len("openid=") + 1, string.find(openstring, "&token=") - 1)
	local token = string.sub(openstring, string.find(openstring, "&token=") + string.len("&token="), string.len(openstring))
	local shouQAppid = ReplacableConstants.QQ_APPID_SHOUQ
	if isIOSShouQ() then
		shouQAppid = ReplacableConstants.QQ_APPID_SHOUQ_ALT
	end
	local msgbody =
	{
		interfaceId = "queryUserVipLevel",
		reqParam = {
			req = {
				isSuperClub = 1, --是否拉取超级会员 1 表示拉取，其他不拉取
			},
		},
		rand = math.random(0, 10000),
		appid = shouQAppid,
		openid = openid,
		accessToken = token
	}
	local postData = JSON:encode(msgbody)
	local sign;
	if isAndroidShouQ() then
		sign = JavaMethodInvokerFactory:obtain()
									   :setClassName("org/appplay/platformsdk/MobileSDK")
									   :setMethodName("GetSha512String")
									   :setSignature("(Ljava/lang/String;)Ljava/lang/String;")
									   :addString("f189c95b1f31d472bb0065ec0909017e" .. postData)
									   :call()
									   :getString();
	end
	if isIOSShouQ() then
		sign = Ogre__GetSHA512String("b2b850658de2ee4eff1bf3439f5b394d"..postData)
	end

	local url = "https://open.gamecenter.qq.com/cgi-bin/qgameOpenProxy.fcgi?appid="..shouQAppid.."&signType=1&sign=" .. sign
	ns_http.func.rpc_string_raw_https( url, callback, nil, true, postData, https_header)
	return 0
end

--发送添加QQ好友请求（QQ号删除后游戏内需要可以添加该QQ号关联的迷你号）
function ReqAddQQFriend(des_uin)
	print("ReqAddQQFriend: ", des_uin);
	local url = nil;
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local s2_, s2t_, pure_s2t_ = get_login_sign()
	local token = gFunc_getmd5("" .. cur_time .. s2_ .. src_uin)

	if	friendStatisticID ~= nil	and friendStatisticSrc ~=nil	then
		statisticsGameEvent(friendStatisticID,"%s",friendStatisticSrc);
		local statisticfromID = nil;

		if friendStatisticSrc == "QRScanedAddFriend"	then
			statisticfromID = "0";
		elseif friendStatisticSrc == "MiniIDAddFriend"	then
			statisticfromID = "1";
		elseif friendStatisticSrc == "RecentPlaymate"	then
			statisticfromID = "2";
		elseif friendStatisticSrc == "NearbyFriend"	then
			statisticfromID = "3";
		elseif friendStatisticSrc == "MiniWorksAddFriend"		then
			statisticfromID = "4";
		else
			statisticfromID ="5";     --个人中心添加好友
		end

		url = CreateFriendRequest("/server/friend")
				:addparam("apiid", ClientMgr:getApiId())
				:addparam("cmd", "apply_qq_friend")
				:addparam("des_uin", des_uin)
				:addparam("from",statisticfromID)
				:addparam("pushchannel", get_push_chat_push_channel())
				:addparam("s2t", pure_s2t_)
				:addparam("src_uin", src_uin)
				:addparam("time", cur_time)
				:addparam("token", token)
				:addparam("uin", src_uin)
				:finish();
		friendStatisticID = nil;
		friendStatisticSrc = nil;
	else
		statisticsGameEvent(6000,"%s","PlayCenterAddFriend");
		url = CreateFriendRequest("/server/friend")
				:addparam("apiid", ClientMgr:getApiId())
				:addparam("cmd", "apply_qq_friend")
				:addparam("des_uin", des_uin)
				:addparam("from","5")
				:addparam("pushchannel", get_push_chat_push_channel())
				:addparam("s2t", pure_s2t_)
				:addparam("src_uin", src_uin)
				:addparam("time", cur_time)
				:addparam("token", token)
				:addparam("uin", src_uin)
				:finish();
		if friendStatisticID ~= nil then
			friendStatisticID = nil;
		end
		if friendStatisticSrc ~= nil then
			friendStatisticSrc = nil;
		end
	end
	ShowLoadLoopFrame(true)
	local callback = function(retstr)
		HideLoadLoopFrame();
		local ret = JSON:decode(retstr);
		print("apply_qq_friend ", ret);
		if ret then
			if ret.result == 0 or ret.result == friendservice.ret_code.has_apply then
				RemoveMyFriend(des_uin);
				NeedUpdateMyFriendList = true;
				ShowGameTips(GetS(4728), 3);
			elseif ret.result == friendservice.ret_code.is_friend then
				ShowGameTips(GetS(4740), 3);
			elseif ret.result == friendservice.ret_code.friend_limit then
				ShowGameTips(GetS(4741), 3);
			elseif ret.result == friendservice.ret_code.beapply_limit then
				ShowGameTips(GetS(5229), 3);
			elseif ret.result == friendservice.ret_code.toapply_limit then
				ShowGameTips(GetS(1171), 3);
			else
				ShowGameTips(GetS(4729).."("..tostring(ret.result)..")", 3);
			end
		else
			ShowGameTips(GetS(4729), 3);
		end
	end
	ns_http.func.rpc_string_raw(url, callback)
end

--获取QQ好友信息接口
function GetQQFriendDataByUin(uin)
	local curUin = tonumber(uin)
	if not curUin then return end
	if IsMyFriend(curUin) then
		local playInfo = GetFriendDataByUin(curUin)
		if playInfo then
			--print("playInfo.uin",playInfo.uin)
			--print("playInfo.needpull",playInfo.needpull)
			--print("playInfo.name",playInfo.name)
			if playInfo.needpull == 1 or playInfo.name == "???" then
				threadpool:work(function ()
					for i = 1, #friendservice.myfriends do
						local fridData = friendservice.myfriends[i];
						if fridData.uin == curUin then
							if fridData.needpull then --没有详细信息的尝试去拉取3次
								for i=1, 3 do
									local code, ret = BuddyManager:query_friend_info(fridData.uin);
									--print("kekeke GetQQFriendDataByUin code", code);
									if code == ErrorCode.OK then
										OnFriendInfo(ret);
									end
								end
								fridData = friendservice.myfriends[i]
								if fridData and fridData.name == "???" then
									RemoveMyFriend(fridData.uin);
									NeedUpdateMyFriendList = true;
									--家园聊天调用刷新数据
									if HomeLandChatCall then
										HomeLandChatCall("DoRefresh", "on_qq_friend_info")
									end
								end
								return
							end
							return
						end
					end
				end)
			end
			return ParseQQFriendData(playInfo)
		elseif friendservice.myQQfriends[curUin] then
			return friendservice.myQQfriends[curUin]
		end
	end
    return nil
end

--将Profile数据跟在手Q SDK拉到的数据整合到一起
function ParseQQFriendData(data)
	if data and data.uin then
		local uin = tonumber(data.uin)
		if friendservice.myQQfriends[uin] then
			for k, v in pairs(data) do
				friendservice.myQQfriends[uin][k] = v
			end
			friendservice.myQQfriends[uin].needpull = nil
			return friendservice.myQQfriends[uin]
		end
	end
	return nil
end

--当前拉取到的好友数量
function GetCurQQFriendNum()
	local friendUinList = GetQQFriendList()
	return friendUinList and #friendUinList or 0
end

function GetQQFriendList()
	local tmpList = {}
	for i = 1, #friendservice.myQQfriendUins do
		local uin = friendservice.myQQfriendUins[i]
		if IsMyFriend(uin) then
            local friendData = GetQQFriendDataByUin(uin)
			if friendData and  friendData.name ~= "???" then
				if friendData.relation then
					if friendData.relation.is_qq then
						table.insert(tmpList, uin)
					end
				else
					table.insert(tmpList, uin)
				end
			end
		end
	end
	return tmpList
end

--获取QQ好友总共数量
function GetQQFriendMaxNum()
	return friendservice.myQQfriendsCfg.totalPlayFriendNum
end

function GetQQFriendDataByIndex(index)
	local uin = GetQQFriendList()[index] or 0
	return GetQQFriendDataByUin(uin) or {}
end
-----------------------------手Q渠道相关(apiId=56)end--------------------------------