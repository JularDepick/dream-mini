-- *friendservice.lua*
if not loadwwwcache then return end

local CltVersion = LuaInterface and LuaInterface.getCltVersion and  LuaInterface:getCltVersion() or 0
if CltVersion < 17 * 256 then return end

if CltVersion >= 30 * 256 then  -- 0.3x.x以后版本 本文件不生效了, ui/mobile/friendservice.lua, 该文件的热更新统一走海马哥的热更新
    if type(_G.friendservice) == 'table' then  -- 说明 friendservice已经被加载过一次了
        print('ui/mobile/friendservice.lua版本生效')
        return
    end  --说明加载了 ui/mobile/friendservice.lua的东东了
end
print('补丁版本friendservice.lua生效 ')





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

	chatMessages = {},  --聊天消息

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

	qq_authorize = {},		--qq授权通知
	unreadQQAuthorize = false,

	MSG_SHOW_TYPE = {
		except_self = 1,
	},

    -- }}}

	load = function()
        --{{{
		local data = container:load_from_file("friend_"..AccountManager:getUin());
		if data then
			friendservice.myfrienduins = data.myfrienduins or {};
			friendservice.myfriends = data.myfriends or {};
			friendservice.blacklist = data.blacklist or {};
			friendservice.myfriendsLastReadTimes = data.myfriendsLastReadTimes;
			friendservice.chatMessages = data.chatMessages or {};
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
	},
    --}}}
};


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

	RefreshMyLocation(true, true);
	ReqMyFriendList();

	UpdateMyFriendList();
	UpdateChatMessages(true);
  	--UpdatePhonePlayers();
	UpdateNearbyFriendList(0);
	UpdateFollowingPlayers();
	UpdateAddingFriends();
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
				threadpool:work(function() AccountManager:oplog("ingame") end);
			elseif not cur_in_game and friendservice.last_is_in_game then  --退出联机游戏
				threadpool:work(function() AccountManager:oplog("outgame") end);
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

					print("kekeke GetFriendDataByUin code", code);
					if code == ErrorCode.OK then
						OnFriendInfo(ret);
						return GetFriendDataByUin(uin);
					end

					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
				end

				return nil;
			else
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

function CanAddUinAsFriend(uin)
    --{{{
	if #friendservice.myfriends >= MaxFriends then
		return false;
	end

	local fridData = GetFriendDataByUin(uin);
	if fridData then
		return (fridData.relation and not fridData.relation.is_eachother) or false;
	else
		return true;
	end
    --}}}
end

function CanFollowPlayer(uin)
    --{{{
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
				QuitChat();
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
		if m and m.uin == msg.uin and m.time == msg.time and m.text == msg.text then  --重复消息
			print("Message duplicate");
			return false;
		end
	end

	table.insert(msglist, msg);

    if OnSaveAvatarShareSeatInfo then OnSaveAvatarShareSeatInfo(uin, msg, #msglist); end

	SortChatMessages(msglist);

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
		getglobal("LoadLoopFrame"):Show();
		ns_http.func.rpc(url, RespPlayerDatas, {uins=uins, callback=callback, userdata=userdata, uin_datas=uin_datas});
	else
		if callback then
			callback(uin_datas, userdata);
		end
	end
    --}}}
end

function RespPlayerDatas(ret, data)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespAddFriend)
    --}}}
end

function RespAddFriend(retstr)
    --{{{
	getglobal("LoadLoopFrame"):Hide();


	local ret = JSON:decode(retstr);
	print("RespAddFriend ", ret);

	if ret then
		if ret.result == 0 or ret.result == friendservice.ret_code.has_apply then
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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespAgreeAddFriend, des_uin)
    --}}}
end

function RespAgreeAddFriend(retstr, uin)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespRejectAddFriend, uin)
    --}}}
end



function RespRejectAddFriend(retstr, uin)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespRejectAllAddFriend)
    --}}}
end

function RespRejectAllAddFriend(retstr)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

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

	getglobal("LoadLoopFrame"):Show();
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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespRemoveBlcakList,des_uin)
end

--清除全部黑名单成员
function ReqClearBlacklist()
	print("ReqClearBlacklist");

	local url = CreateFriendRequest("/server/friend")
					:addparam("cmd", "clear_black")
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespClearBlackList)
end

function RespAddBlacklist(retstr,des_uin)
	getglobal("LoadLoopFrame"):Hide();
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
	getglobal("LoadLoopFrame"):Hide();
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
	getglobal("LoadLoopFrame"):Hide();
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

	print( "ui EnsureHasMiniCaption====" )

    --{{{
	for i = 1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];
		if fridData.uin == 1000 then
			if i ~= 1 then
				table.remove(friendservice.myfriends, i);
				table.insert(friendservice.myfriends, 1, fridData);
			end
			return;
		end
	end

	local r = LuaInterface:lshift(1, friendservice.friend_relation.friend_eachother);  -- 双向好友(互为好友)

	local fridData = CreateFriendData(1000);
	fridData.name = GetS(4735);
	fridData.gender = 0;
	fridData.is_online = true;
	fridData.is_ingame = false;
	fridData.headurl = nil;
	fridData.headskin = nil;
	fridData.headmodel = 1000;
	fridData.headframe = nil;
	fridData.relation = DecodeRelation(r);

	table.insert(friendservice.myfriends, 1, fridData);
	friendservice.myfrienduins[1000] = true;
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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespDeleteFriend, des_uin)
    --}}}
end

function RespDeleteFriend(retstr, uin)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

	print("RespDeleteFriend");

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
	print("ReqSendChatMessage:", showType);

	if ReqSendChatTime ~= 0 and AccountManager:getSvrTime() - ReqSendChatTime < 1 then
		ShowGameTips(GetS(1129), 3);
		return;
	end

	ReqSendChatTime = AccountManager:getSvrTime();

	local cur_time = os.time()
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
					:finish();
	end

	local data = {
		src_uin = src_uin,
		des_uin = des_uin,
		text = text,
		show_type = showType,
	};

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespSendChatMessage, data);
    --}}}
end

function RespSendChatMessage(retstr, data)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

	print("RespSendChatMessage");

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 then

		if data.show_type and data.show_type == friendservice.MSG_SHOW_TYPE.except_self then return end

		local msg = {
			uin = data.src_uin,
			text = data.text,
			time = tonumber(ret.send_time),
		};

		friendservice.myfriendsLastReadTimes[data.des_uin] = msg.time;  --自己发出去的消息是已读的
		AddChatMessage(data.des_uin, msg);
		NeedUpdateChatMessages = true;
		friendservice.save();
	else
		if ret then
			ShowGameTips(GetS(4736).."("..ret.result..")", 3);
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

		getglobal("LoadLoopFrame"):Show();
		ns_http.func.rpc_string_raw(url, RespNearbyFriend, {page=page, refresh=refresh});
	end
    --}}}
end

function RespNearbyFriend(retstr, data)
    --{{{
	friendservice.pullingNearbyPlayers = false;
	getglobal("LoadLoopFrame"):Hide();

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

	if ClientMgr:isPC() then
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

	getglobal("LoadLoopFrame"):Show();
	ns_http.func.rpc_string_raw(url, RespFollowPlayer, {uin=uin, follow=follow});
    --}}}
end

function RespFollowPlayer(retstr, data)
    --{{{
	getglobal("LoadLoopFrame"):Hide();

	print("RespFollowPlayer");

	local ret = JSON:decode(retstr);

	if ret then
		if data.follow then
			if ret.result == 0 or ret.result == 17 then  --关注成功
				ShowGameTips(GetS(4752), 3);

				ReqPlayerDatas({data.uin}, function(uin_datas, uin)
					local fridData = uin_datas[uin];
					if fridData and fridData.relation then
                        fridData.relation.is_toattention = true;
						AddOrUpdateMyFollowPlayer(fridData);
						NeedUpdateFollowingPlayers = true;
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
	print("RegisterServiceListeners");
	--客户端互相通知消息
	if AccountManager and AccountManager.service and type(AccountManager.service) ~= 'function' then
		AccountManager.service:listento('mobileqq.notify', OnClientNotify);
	end
	--好友推送消息
	if not friendservice.enabled then
		return;
	end

	if AccountManager and type(AccountManager.service) == 'table' then
		print("do register");
		AccountManager.service:listento('friend.msg', OnFriendMsg);
		AccountManager.service:listento('friend.info', OnFriendInfo);
		AccountManager.service:listento('friend.notify', OnFriendNotify);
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

			if fridData.relation.is_myfriend then  --接到好友信息
				print("enterif:111:");
				print(friendservice.myfriends);
				AddOrUpdateMyFriend(fridData);
				print("enterif:222:");
				print(friendservice.myfriends);
				NeedUpdateMyFriendList = true;

				--刷新房间邀请好友的在线好友面板
				if getglobal("RoomInviteFriendBox"):IsShown() then
					UpdateRoomInviteFriendFrame();
				end

				--刷新家园好友面板列表
				if getglobal("FriendChestBox"):IsShown() then
					UpdateFriendChest();
				end
			end

			if fridData.relation.is_beapply and (not fridData.relation.is_myfriend) then  --接到申请加自己好友的玩家信息
				if GetAskingAddFriendUserByUin(fridData.uin) == nil then
					friendservice.askingAddFriendUnreadUinSet[fridData.uin] = true;
					UpdateRedTags();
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

				friendservice.save();
			else
				print("discard: chat_notify");
			end

		end
	end
    --}}}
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
		getglobal("LoadLoopFrame"):Show();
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
		Log("请求服务器列表数据")
		friendservice.myfriendsPulled = true;

		local uinToRelation = {};


		for i = 1, #data do
			local fr = data[i];
			local uin = fr.uin;
			local relation = DecodeRelation(fr.relation or 0);

			uinToRelation[uin] = relation;
			uinToOnline[uin] = fr.online;

			if relation.is_myfriend then  --是自己的好友
				friendservice.myfrienduins[uin] = true;
				myfriendsCount = myfriendsCount + 1;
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
		Log("请求服务器黑名单数据")

		--同步好友列表
		for i = #friendservice.myfriends, 1, -1 do
			local fridData = friendservice.myfriends[i];
			local relation = uinToRelation[fridData.uin];
			if (relation and relation.is_myfriend) or (fridData.uin == 1000) then  --是好友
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

		-- statisticsGameEvent(1001, '%d', myfriendsCount, '%d', applyFriendsCount, '%d', followPlayersCount);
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
		getglobal("LoadLoopFrame"):Hide();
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
    --}}}
end
