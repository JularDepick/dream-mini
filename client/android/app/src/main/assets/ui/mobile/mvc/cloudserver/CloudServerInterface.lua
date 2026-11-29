--此文件用来与C++交互
--拉取地图回调
t_BuyCloudServerCache = {}		-- 购买云服价格 缓存
t_UpgradeCloudServerCache = {	-- 升级云服价格 缓存分两类（升级云服类型和续期）
	upgradelevel = {
		{},{},{},{},{},{}
	},
	upgradeday = {
		{},{},{},{},{},{}
	}
}
-- 云服房间收藏缓存
CSCollectRoom = {
	RoomIdList = {},
	--[[
		缓存结构体:跟请求云服信息的结构体一致，方便直接使用那块代码
	]]
	RoomInfoList = {}
}
-- "最近" 云服相关
RecentlyCSRoom = {
	enterroom = false,
	fromwid = "",
	thumbnail_url = mapservice.thumbnailDefaultTexture,
	room_name = "",
	room_uin = 0,
	roomid = 1,
}

--是否为收藏房间
function CSCollectRoom:GetCollectRoomIdList()
	if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
		threadpool:work(function()
			if  ns_version and ns_version.proxy_url then
				local url = ns_version.proxy_url .. '/miniw/map?act=getCollectList&'..http_getS1Map();

				local callback = function(ret)
					CSCollectRoom:RespGetCollectRoomIdList(ret)
				end

				ns_http.func.rpc( url, callback, nil, nil, true );
			end
		end)
	end
end

function CSCollectRoom:RespGetCollectRoomIdList(ret)
	print("RespGetCollectRoomIdList",ret)
	if ret and ret.collect_rent_list then
		local roomlist = {}
		for i, v in ipairs(ret.collect_rent_list) do
			table.insert(roomlist, v.id)
		end
		CSCollectRoom:ResetList(roomlist)
		if AccountManager:getAccountData():getCollectUinNum() == 0 and next(roomlist) == nil then
			ShowGameTips(GetS(564), 3);
		end
	end
end

--是否为收藏房间
function CSCollectRoom:IsCollectRoom(roomid)
	for _, v in ipairs(CSCollectRoom.RoomIdList) do
		if roomid == v then
			return true;
		end
	end
	return false
end

-- 重置缓存列表 roomlist需要符合-缓存结构体 结构
function CSCollectRoom:ResetList(roomlist)
	local normalroom_number = AccountManager:getNumRoom();
	if roomlist == nil then
		if normalroom_number == 0 then
			getglobal("CloudServerLobbyServerListEmptyFrame"):Show()
			getglobal("CloudServerLobbyServerListEmptyFrameTip"):SetText(GetS(564))
		else
			getglobal("CloudServerLobbyServerListEmptyFrame"):Hide()
		end
		return
	end
	CSCollectRoom.RoomIdList = {}
	CSCollectRoom.RoomInfoList = {}

	if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
		if (#roomlist + normalroom_number) == 0 then
			getglobal("CloudServerLobbyServerListEmptyFrame"):Show()
			getglobal("CloudServerLobbyServerListEmptyFrameTip"):SetText(GetS(564))
		else
			getglobal("CloudServerLobbyServerListEmptyFrame"):Hide()
		end
	end
	CSCollectRoom.RoomIdList = roomlist
	print("CSCollectRoom:ResetList",CSCollectRoom.RoomIdList)
	if next(CSCollectRoom.RoomIdList) == nil then
		return
	end
	local params = ""
	for i, v in ipairs(CSCollectRoom.RoomIdList) do
		if i == 1 then
			params = params..v
		else
			params = params..","..v
		end
	end

	-- todo 是否请求信息
	threadpool:work(function()
		if ns_version and ns_version.proxy_url then
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&list='..params.."&"..http_getS1Map();
			print("GetCollectRoomInfoList",url)

			local callback = function(ret)
				CSCollectRoom:RespGetCollectRoomInfoList(ret)
			end

			ns_http.func.rpc( url, callback, nil, nil, true );
		end
	end)
end

function CSCollectRoom:RespGetCollectRoomInfoList(ret)
	print("RespGetCollectRoomInfoList",ret)
	if ret and ret.ret == 0 then
		CSCollectRoom.RoomInfoList = ret.list
		AllRoomManager:ClearAllRooms()
		AllRoomManager:UpdateNormalRooms()
		AllRoomManager:UpdateCSRooms(ret.list)
		if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
			GetInst("UIManager"):GetCtrl("CloudServerLobby"):UpdateCollectCSRoom()
		end
	else
		ns_error_msg.show( ret, 3 )
	end
end

-- 添加缓存列表 roomInfo需要符合-缓存结构体 结构
function CSCollectRoom:AddCollectRoom(roomid, roomInfo)
	if CSCollectRoom:IsCollectRoom(roomid) then
		return
	end

	table.insert(CSCollectRoom.RoomIdList, roomid)
	table.insert(CSCollectRoom.RoomInfoList, roomInfo)
	ShowGameTips(GetS(499))
end
-- 删除缓存记录
function CSCollectRoom:DeleteCollectRoom(roomid)
	for i, cache in ipairs(CSCollectRoom.RoomInfoList) do
		if roomid == cache._k_ then
			table.remove(CSCollectRoom.RoomInfoList,i)
		end
	end
	for i, v in ipairs(CSCollectRoom.RoomIdList) do
		if roomid == v then
			table.remove(CSCollectRoom.RoomIdList,i)
		end
	end
	ShowGameTips(GetS(3891))
end
-- 获取缓存记录
function CSCollectRoom:GetCSCollectRoomInfo(roomid)
	for _, v in ipairs(CSCollectRoom.RoomInfoList) do
		if roomid == v._k_ then
			return v
		end
	end
	return nil
end
-- 添加云服房间 最近列表
function RecentlyCSRoom:AddCSRoomToRecently()
	--print("RecentlyCSRoom:AddCSRoomToRecently",RecentlyCSRoom)
	if not RecentlyCSRoom.enterroom then
		return
	end

	local worldListRecentlyOpened = AccountManager:getMyRecentlyOpenedWorldList()
	--print(RecentlyCSRoom.fromwid ,RecentlyCSRoom.room_name)
	if RecentlyCSRoom.fromwid and RecentlyCSRoom.room_name then
		worldListRecentlyOpened:saveRecentlyPlayedMap(tostring(RecentlyCSRoom.fromwid), 0, RecentlyCSRoom.thumbnail_url, "", RecentlyCSRoom.room_name, RECENTLY_CLOUDSERVER_ROOM_TYPE);

		worldListRecentlyOpened:saveLastJoinRoomInfo(RecentlyCSRoom.room_uin,tostring(RecentlyCSRoom.fromwid),tonumber(RecentlyCSRoom.roomid));
	end
end

function RecentlyCSRoom:ClearRoomInfo()
	--print("RecentlyCSRoom:ClearRoomInfo")
	RecentlyCSRoom.enterroom = false
	RecentlyCSRoom.fromwid = ""
	RecentlyCSRoom.thumbnail_url = mapservice.thumbnailDefaultTexture
	RecentlyCSRoom.room_name = ""
	RecentlyCSRoom.room_uin = 0
	RecentlyCSRoom.roomid = 1
end

function RecentlyCSRoom:UpdateRoomInfo(fromowid, thumbnail, roomname, uin,roomid)
	--print("RecentlyCSRoom:UpdateRoomInfo",fromowid, thumbnail, roomname, uin)
	RecentlyCSRoom.enterroom = true
	if fromowid == nil or uin == nil then
		RecentlyCSRoom.enterroom = false
		return
	end

	RecentlyCSRoom.fromwid = fromowid
	RecentlyCSRoom.thumbnail_url = thumbnail == nil and mapservice.thumbnailDefaultTexture or thumbnail
	RecentlyCSRoom.room_name = roomname
	RecentlyCSRoom.room_uin = uin
	RecentlyCSRoom.roomid = roomid
end

function getRoomUinAndRoomID(key)
	if key == nil then return end

	local endpos = string.find(key,"_")
	if endpos == nil then
		print("getRoomUinAndRoomID",key)
		return nil, nil
	end

	local uin = tonumber(string.sub(key,1,endpos-1))
	local roomid = tonumber(string.sub(key, endpos+1))
	return uin, roomid
end

function RespHotRoomList_Cloud(ret, flushPos)
	Log("RespHotRoomList_Cloud, ret = " .. ret);
	getglobal("LoadLoopFrame"):Hide();
	local t_HotOWList = {};
	local t_RecommentOWList = {};
	local owids = {};
	if ret == 0 then
		local num = AccountManager:getNumHotRoom();

		for i=1, num do
			local desc = AccountManager:getHotRoomDesc(i-1);
			--
			--table.insert(t_HotOWList, desc)

			if desc.mark == 1 then 	--推荐
				table.insert(t_RecommentOWList, desc);
				table.insert(t_HotOWList, desc);
				table.insert(owids,desc.owid)
			else

			end
		end
	end
	--地图信息保存到:t_RecommentOWList[i].mapList
	GetInst("UIManager"):GetCtrl("CloudServerLobby"):SaveMapListByType("Hot",t_HotOWList)
	--GetInst("UIManager"):GetCtrl("CloudServerLobby"):SaveMapListByType("Recommend",t_RecommentOWList)

	print("UpdateMapListOw_begin",flushPos)
	--更新热门地图 列表布局
	GetInst("UIManager"):GetCtrl("CloudServerLobby"):UpdateMapListOw(flushPos)
	print("UpdateMapListOw_end")
	-- 请求热门地图owid 对应的房间
	local callback = function(ret)
		getglobal("LoadLoopFrame"):Hide();
	end
	ReqMapInfo(owids, callback,nil, {'normal', 'select'})
end

function ConvertTimeToUnit(second, minuint, number)
	if second <= 0 then
		return "0s"
	end

	local times = {}
	local remainder
	local unitstring = {"d","h","m","s"}

	times[1] = math.floor(second/(3600 * 24))
	remainder = second%(3600 * 24)

	times[2] = math.floor(remainder/3600)
	remainder = remainder%3600

	times[3] = math.floor(remainder/60)

	times[4] = remainder%60

	local firstunit = 0
	-- 用于最开始显示的单位 必须大于0才行
	for i, v in ipairs(times) do
		if v > 0 then
			firstunit = i
			break
		end
	end

	local lastunit = 0
	if minuint < 5 and minuint < firstunit then
		minuint = firstunit
	end
	minuint = minuint < 5 and minuint or (firstunit + number - 1 > 4 and 4 or firstunit + number - 1)
	for i = minuint, 1, -1 do
		if times[i] > 0 then
			lastunit = i
			break
		end
	end

	if firstunit == 0 or lastunit == 0 then
		return "wrong second"
	end
	--print(firstunit, lastunit)
	local string = ""
	for i, v in ipairs(times) do
		if i <= lastunit and i >= firstunit then
			string = string..v..unitstring[i]
		end
	end
	return string
end
-- 转换时间 成为单位形式  xx天xx小时xx分钟xx秒
-- minuint: 1:天  2：小时  3：分钟  4：秒  5:特殊类型（number:显示几个单位）
-- 各参数必填
function ConvertTimeToUnitFormat(second, minuint, number)
	if second <= 0 then
		return GetS(1057)
	end

	local times = {}
	local remainder
	local unitstring = {3118,4088,4975,4976}

	times[1] = math.floor(second/(3600 * 24))
	remainder = second%(3600 * 24)

	times[2] = math.floor(remainder/3600)
	remainder = remainder%3600

	times[3] = math.floor(remainder/60)

	times[4] = remainder%60

	local firstunit = 0
	-- 用于最开始显示的单位 必须大于0才行
	for i, v in ipairs(times) do
		if v > 0 then
			firstunit = i
			break
		end
	end

	local lastunit = 0
	if minuint < 5 and minuint < firstunit then
		minuint = firstunit
	end
	minuint = minuint < 5 and minuint or (firstunit + number - 1 > 4 and 4 or firstunit + number - 1)
	for i = minuint, 1, -1 do
		if times[i] > 0 then
			lastunit = i
			break
		end
	end

	if firstunit == 0 or lastunit == 0 then
		return "wrong second"
	end
	--print(firstunit, lastunit)
	local string = ""
	for i, v in ipairs(times) do
		if i <= lastunit and i >= firstunit then
			string = string..v..GetS(unitstring[i])
		end
	end
	return string
end

function ShowFrameTitle_UI(ui, stringid)
	if HasUIFrame(ui) then
		getglobal(ui):SetText(GetS(stringid))
	end
end
-- 取版本号的前两位
-- version1\version2:比较的两个版本号 string类型（0.43.5）
-- bits：进行比较的位
-- return： 1代表1>2   -1代表1<2   0代表相等
function CompareRoomVersion(version1, version2, bits)
	local version1bit = split(version1, ".")
	local version2bit = split(version2, ".")
	for i = 1, bits do
		if tonumber(version1bit[i]) > tonumber(version2bit[i]) then
			return 1
		end
		if tonumber(version1bit[i]) < tonumber(version2bit[i]) then
			return -1
		end
	end
	return 0
end
--[[
	params:
		roominfo和index是一一对应，通过index可以获取到roominfo
		type：1--我的云服房间  2--我的云服搜索  3--大厅正常获取   4--大厅搜索
]]
local CloudRoomIndex = 0
local CloudRoomType = 1
function EnterCloudRoom(roomInfo, index, type)
	--print("EnterCloudRoom",index,type,roomInfo)
	if roomInfo and roomInfo.wid and roomInfo.wid > 0 then
        local lefttime = roomInfo["expire_time"] - getServerTime() 
		if roomInfo.stat == 0 then
			if lefttime <= 0 then
				if uin ~= AccountManager:getUin() then
					return ShowGameTips(GetS(9590),3)
				else
					return ShowGameTips(GetS(9591),3)
				end
			else
				return ShowGameTips(GetS(9546),3)
			end
		elseif roomInfo.maintain == 1 and uin ~= AccountManager:getUin() then
			return ShowGameTips(GetS(9547),3)
		end

		local  roomuin, roomid =  getRoomUinAndRoomID(roomInfo["_k_"])
		if roomuin ~= AccountManager:getUin() then
			local myVer = math.floor(ClientMgr:clientVersion()/256);
			local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomInfo["ver"])/256);
			if myVer ~= roomVer then
				ShowGameTips(GetS(572), 3);
				return;
			end
		end
		CloudRoomIndex = index
		CloudRoomType = type

		RentPermitCtrl:SetRentRoomInfo(roomInfo)
		--设置房间名
		setCurInRoomName(roomInfo and roomInfo.room_name or "")
		-- 密码相关处理
		if roomInfo["password"] then
			if roomInfo["password"] == 1 then
				ReqRoomCloudServerAuthority(roomuin,roomid, roomInfo)
			elseif roomInfo["password"] == "" then
				ReqRoomCloudServerEnterRoom(roomInfo,"")
			else
				ReqRoomCloudServerEnterRoom(roomInfo,roomInfo["password"])
			end
		else
			ReqRoomCloudServerEnterRoom(roomInfo,"")
		end
	end
end

function ReqRoomCloudServerAuthority(roomuin,roomid,roomInfo)
	if  ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=checkPW&room_uin='..roomuin.."&room_id="..roomid.."&" .. http_getS1Map();
		print("ReqRoomCloudServerAuthority",roomuin,url)
		local userdata = {
			roomuin = roomuin,
			roomid = roomid,
			roomInfo = roomInfo
		}
		local callback = function(ret,userdata)
			RespRoomCloudServerAuthority(ret,userdata)
		end
		ns_http.func.rpc( url, callback, userdata, nil, true );
	end
end

function RespRoomCloudServerAuthority(ret,userdata)
	if ret and ret.ret then
		if ret.ret == 0 then
			local password = ret.pw == nil and "" or ret.pw
			ReqRoomCloudServerEnterRoom(userdata.roomInfo, password)
		elseif ret.ret == 2 then
			--如果当前房间是维护状态，那就连密码都省了 不用进了
			if userdata.roomInfo and userdata.roomInfo.maintain == 1 then
				statistics_9502_handler.OnEnterRoomResultStatistics(false,9547)
				return ShowGameTips(GetS(9547),3)
			end
			getglobal("CloudServerPassWordFramePasswordEdit"):Clear()
			getglobal("CloudServerPassWordFrameTitleFrameName"):SetText(GetS(582))
			getglobal("CloudServerPassWordFrame"):Show()
			getglobal("CloudServerPassWordFrame"):SetClientString(userdata.roomuin.."_"..userdata.roomid)
			getglobal("CloudServerPassWordFrame"):SetClientUserData(0,CloudRoomType)
			getglobal("CloudServerPassWordFrame"):SetClientUserData(1,CloudRoomIndex)
		end
	end
end

function ReqRoomCloudServerEnterRoom(roomInfo, password)
	local serverid = roomInfo["_k_"]
	--print("ReqRoomCloudServerEnterRoom",roomInfo)
	local uin, roomid = getRoomUinAndRoomID(serverid)
	threadpool:work(function()
		if ns_version and ns_version.proxy_url then
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=enter_room&room_uin='..uin.."&room_id="..roomid.."&password="..password.."&" .. http_getS1Map();
			local userdata = {
				key = serverid,
				roomDesc = roomInfo,
				password = password
			}
			local callback = function(ret, userdata)
				RespRoomCloudServerEnterRoom(ret,userdata)
			end

			ns_http.func.rpc( url, callback, userdata, nil, true );
		end
 	end)
end

function RespRoomCloudServerEnterRoom(result, userdata)
	--print("RespRoomCloudServerEnterRoom",result)
	--print("RespRoomCloudServerEnterRoom",userdata)
	--通过邀请、深度链接等加入云服房间
	if t_autojump_service and t_autojump_service.play_together and t_autojump_service.play_together.isLoginRoomServer then
		t_autojump_service.play_together.isLoginRoomServer = false
	end
	if result and result.ret and result.ret == 0 then
		local auth = result.room_auth == nil and "" or result.room_auth
		AccountManager:setCloudServerAuth(auth)
		local roomDesc = userdata["roomDesc"]
		if roomDesc then
			roomDesc["ip"] = result.room_info.ip
			roomDesc["port"] = result.runtime.port or 0
			roomDesc["player_count"] = result.runtime.player_count
			if roomDesc["port"] == 0 then
				statistics_9502_handler.OnEnterRoomResultStatistics(false,12312)
				return ShowGameTips(GetS(12312))
			end

			AccountManager:addRentHostAddress(userdata["key"],roomDesc["ip"],roomDesc["port"])
			SetCloudRoomModInfo(roomDesc)

			local player_max = (result.runtime and result.runtime.player_max) and result.runtime.player_max or 40
			if AccountManager:requestConnectRentWorld(result.room_info.room_uin, userdata["password"], 0, player_max, 0,userdata["key"] ) then
				statistics_9502_handler.OnEnterRoomResultStatistics(true)
				ShowLoadLoopFrame(true)
				-- --[[设置打赏状态]]
				-- MapRewardClass:SetMapsReward(roomDesc.fromowid)

				-- 新增冒险回归活动“联机模式”任务上报
				if GetInst("ComeBackSysConfig"):IsNeedReportEvent(4) then
					GetInst("ComeBackSysConfig"):RequestEvent(4)
				end
			else
				statistics_9502_handler.OnEnterRoomResultStatistics(false,573)
				return ShowGameTips(GetS(573), 3);
			end
		end
	elseif result and result.msg == "error_expire_time" then
		statistics_9502_handler.OnEnterRoomResultStatistics(false,9590)
		ShowGameTips(GetS(9590) .. ":0" ,3)
	elseif result and result.msg == "passcard_expire_time"  then
		-- 通行证判断已过期
		MessageBox(4,GetS(9800))
	elseif result and result.ret and result.ret == 10 then
		statistics_9502_handler.OnEnterRoomResultStatistics(false, 9807)
		ShowGameTips(GetS(9807), 3)
	else
		local str = ns_error_msg.show(result, 3)
		statistics_9502_handler.OnEnterRoomResultStatistics(false, str)
		ShowLoadLoopFrame(false)
		HideLoadingIndicator()
	end
end

function HandleRoomRSRentConnect(result, detailreason)
	--print("HandleRoomRSRentConnect: result = ",result, detailreason,CloudRoomIndex,CloudRoomType);
	--外部链接拉起云服
	if AllRoomManager:IsCSExtraRoom(detailreason) then
		HandleShareRoomRSRentConnect(result, detailreason)
		AllRoomManager:ClearCSExtraRoom()
		getglobal("RoomFrame"):Hide();
		return;
	else
		HandleShareRoomRSRentConnect(result, detailreason)
	end
end

function GetCurrentCSRoomId(isexit)
	local rent_room_id = ""
	if AccountManager:getMultiPlayer() > 0 and ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		rent_room_id = CloudServerRoomAuthorityMgr.CurrentKey
	end
	if isexit then
		rent_room_id = CloudServerRoomAuthorityMgr.CurrentKey
	end
	print("GetCurrentCSRoomId",rent_room_id)
	return rent_room_id
end

-- 单机开始游戏 type：1单机   csroomid：云服的房间id
function EnterWorld_ExtraSet(csroomid, type)
	if type == 1 then
		ClientMgr:setRoomHostType(ROOM_BY_PLAYER)
	end
	CloudServerRoomAuthorityMgr.CurrentKey = csroomid
end

function GetCurrentCSPlatform()
	local platform = ""
	if ClientMgr.getPlatformStr then
		platform = ClientMgr:getPlatformStr()
	end
	return platform
end
function HandleShareRoomRSRentConnect(result, detailreason)
	--针对深度链拉起云服会有loading一直转圈的问题
	HideLoadingIndicator()
	RoomCloseCircleFlag()
	if result == 9 then
		--进入房间
		if AccountManager:requestJoinRentWorld(0, detailreason) then
			local uin, roomid = getRoomUinAndRoomID(detailreason)
			ClientMgr:setCurrentRentRoomId(roomid)
			ClientMgr:setCurrentRentRoomUin(uin)

			-- local roomDesc = getCloudServerData(CloudRoomIndex,CloudRoomType)
			local roomDesc = AllRoomManager:GetCSRoomDescByKey(detailreason)
			if roomDesc then
				-- 针对"最近"需要保存的房间信息
				RecentlyCSRoom:UpdateRoomInfo(roomDesc.fromowid, roomDesc.thumbnail,roomDesc.room_name, uin,roomid)
				--[[设置打赏状态]]
				MapRewardClass:SetMapsReward(roomDesc.fromowid)

				if roomDesc.fromowid then
					DeveloperFromOwid = roomDesc.fromowid
				end

				local gamelabel = AllRoomManager:GetRoomLabel(roomDesc.label,roomDesc.worldtype)
				RoomInteractiveData.curRoomName = roomDesc.room_name;
				RoomInteractiveData.cur_gameLabel = gamelabel;
				--print("HandleShareRoomRSRentConnect",gamelabel,roomDesc.label,roomDesc.worldtype)
				local statisticsParam = GetRoomParamByRoomDesc(roomDesc)
				StatisticsTools:joinRoom(false, gamelabel, SAID_JoinRoomEx, statisticsParam.roomID, statisticsParam.roomType, statisticsParam.roomOwnner);
				reportGameJoinCall(2,roomDesc)
				local cid = "0"
				if roomDesc and roomDesc.fromowid > 0 then
					cid = tostring(roomDesc.fromowid)
				elseif roomDesc.owid and roomDesc.owid > 0 then
					cid = tostring(roomDesc.owid)
				elseif roomDesc.wid and roomDesc.wid > 0 then
					cid = tostring(roomDesc.wid)
				elseif roomDesc.map_type then
					cid = roomDesc.map_type
				end
				newlobby_SaveMapHistory(cid)
				
			else
				-- 记录加入房间
				StatisticsTools:joinRoom(false, 0, SAID_JoinRoomEx, "0", "3", "");
				reportGameJoinCall(2,roomDesc)
			end
		end

		getglobal("FriendChatFrame"):Hide();
		showRoomFrameFromCloudServer = true  -- getglobal("FriendFrame"):Hide()会显示主页，导致主页埋点上报，这里做一个标记,hxl
		getglobal("FriendFrame"):Hide();
		--通过分享房间--进入之后可能没有关闭这个界面
		getglobal("RoomFrame"):Hide()
		local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流进入房间成功处理流程
		if (ComebackFrame and ComebackFrame:IsShown()) then
			local roomDesc = AllRoomManager:GetCSRoomDescByKey(detailreason)		
			local cid = "0"
			if roomDesc then
				cid = roomDesc.fromowid
			end
			GetInst("UIManager"):GetCtrl("ComeBackFrame"):EnterRoomSuccess(result, cid)
		end		
		ShowLoadingFrame();
	else
		local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流进入房间失败处理流程
		if (ComebackFrame and ComebackFrame:IsShown()) then
			local roomDesc = AllRoomManager:GetCSRoomDescByKey(detailreason)
			local cid = "0"
			if roomDesc then
				cid = roomDesc.fromowid
			end
			GetInst("UIManager"):GetCtrl("ComeBackFrame"):EnterRoomFail(result, cid)
		end
	end
end

function ShowCloudServerRoomDetail(roomDesc, index, roomtype)
	CloudRoomIndex = index
	CloudRoomType = roomtype
	local serverid = roomDesc["_k_"]
	local uin, roomid = getRoomUinAndRoomID(serverid)
	if uin == nil or roomid == nil then
		return
	end

	local params ={
		serverinfo = roomDesc,
		roomid = roomid,
		roomtype = roomtype,
		cacheindex = index
	}
	GetInst("UIManager"):Open("CloudServerDetail",params)
end

function EnterShareCloudRoom(roomuin, roomid, password, version)
	if roomuin ~= AccountManager:getUin() then
		local myVer = math.floor(ClientMgr:clientVersion()/256);
		local roomVer = version   --math.floor(ClientMgr:clientVersionFromStr(version)/256);
		if myVer ~= roomVer then
			ShowGameTips(GetS(572), 3);
			return false;
		end
	end

	local roomDesc = {
		_k_ = roomuin + "_" + roomid
	}
	print("EnterShareCloudRoom", roomDesc,password)
	ReqRoomCloudServerEnterRoom(roomDesc, password)
	return true
end

function SetCloudRoomModInfo(roomDesc)
	local extradata = {}
	if roomDesc.modurl then
		extradata.modurl = roomDesc.modurl;
	else
		extradata.modurl = ""
	end
	
	if roomDesc.roomMods then
		extradata.modurl = roomDesc.roomMods;
	else
		extradata.modurl = ""
	end

	if roomDesc.czb_uuid and roomDesc.czb_uuid ~= -1 then
		extradata.modUuids = {roomDesc.czb_uuid}
	else
		extradata.modUuids = {}
	end
	AccountManager:setCloudServerRoomExtraData(JSON:encode(extradata))
end

--显示房间标签
function Update_RoomTagInfo(label, roomtype, tagIcon, tagFont)
	local gameLabel = label == nil and 0 or label
	if gameLabel == 0 then
		gameLabel = GetLabel2Owtype(roomtype)
	end
	tagIcon:Show()
	SetRoomTag(tagIcon, tagFont, gameLabel);
	SetRoomSubdivideLabel(tagFont, gameLabel, roomtype)
end

--这个接口别的文件也有用, 所以保持老的不变: 设置房间类型图标, 酷跑, 生存等
function SetRoomTag(icon, font, index, iconcheck)
	local TypeInfo = {
		{nameId=427, uvname="icon_adv_mini.png",   w=24,h=24, checkuv="icon_adv_mini_d.png"},	--综合
		{nameId=418, uvname="icon_adv_mini.png",   w=24,h=24, checkuv="icon_adv_mini_d.png"},	--生存
		{nameId=419, uvname="icon_create_mini.png",w=24,h=24, checkuv="icon_create_mini_d.png"},--创造
		{nameId=420, uvname="icon_battle_mini.png",w=24,h=24, checkuv="icon_battle_mini_d.png"},--对战
		{nameId=421, uvname="icon_elec_mini.png",  w=24,h=24, checkuv="icon_elec_mini_d.png"},	--电路
		{nameId=422, uvname="icon_puzzle_mini.png",w=24,h=24, checkuv="icon_puzzle_mini_d.png"},--解密
		{nameId=423, uvname="icon_run_mini.png",   w=24,h=24, checkuv="icon_run_mini_d.png"},	--跑酷
		{nameId=3027, uvname="icon_other_mini.png",w=24,h=24, checkuv="icon_other_mini_d.png"},	--其它
		{nameId=7570, uvname="icon_video_mini.png",w=24,h=24, checkuv="icon_video_mini_d.png"},	--录像
	}

	index = tonumber(index)
	if index == nil then
		return
	end
	if index <= 0 or index > #(TypeInfo) then
		if index > 100 then
			index = index - 100
			if index > #(TypeInfo) then
				return
			end
		else
			return
		end
	end

	if icon and HasUIFrame(icon:GetName()) then
		icon:SetTexUV(TypeInfo[index].uvname);
		icon:SetSize(TypeInfo[index].w,TypeInfo[index].h);
	end
	if font and HasUIFrame(font:GetName()) then
		font:SetText(GetS(TypeInfo[index].nameId));
	end
	if iconcheck and HasUIFrame(iconcheck:GetName()) then
		iconcheck:SetTexUV(TypeInfo[index].checkuv);
		iconcheck:SetSize(TypeInfo[index].w,TypeInfo[index].h);
	end
end
--冒险和创造的细分显示
function SetRoomSubdivideLabel(font,gameLabel,gameType)
	print("SetRoomSubdivideLabel(font,gameLabel,gameType) " .. gameLabel .. " " .. (gameType or "nil"))
	if not font then return end
	if gameLabel == 2 then
		if gameType == 0 then
			font:SetText(GetS(33000))
		elseif gameType == 3 then
			font:SetText(GetS(33002))
		elseif gameType == 6 then
			font:SetText(GetS(33001))
		end
	elseif gameLabel == 3 then
		if gameType == 1 then
			font:SetText(GetS(33003))
		elseif gameType == 4 then
			font:SetText(GetS(33004))
		end
	end
end

function CloudServerLobbyMyServerList_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("CloudServerLobby"):UpdatePartCell(index)
end

function CloudServerLobbyMyServerList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("CloudServerLobby"):GetPartCellCount()
end

function CloudServerLobbyMyServerList_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("CloudServerLobby"):GetPartCellSize(index)
end

function CloudServerLobbyMyServerList_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end
end
--设置当前进入房间的 房间名
function setCurInRoomName(room_name)
	if room_name == nil then
		RoomInteractiveData.curInRoomName = ""
	else
		RoomInteractiveData.curInRoomName = room_name
	end
end

--房间是否违规
function IsCSRoomViolation(open_svr)
	--open_svr
	-- = 4,    ---审核失败-封禁  (仅自己可见)(可申诉)(人工审核不通过)       ，4就是封禁了，但是还可以申诉
	-- = 14,     ---违规(仅自己可见)(不能申诉)     14就表示已经申诉过了 ，不能申诉了
	return open_svr == 4 or open_svr == 14
end

--公告是否违规 被封禁
function IsCSNoticeInLock(notice_lock_time)
	--只用一个lock_time字段 如果是0xffffffff，就表示是封禁了，
	--如果不是这个数字，但是又大于当前时间，就表示禁用得时间还没到，否则就是正常状态.

	if not notice_lock_time then
		return false
	end

	if (notice_lock_time == 0xffffffff) or (notice_lock_time > getServerTime()) then
		return true
	end

	return false
end

----------------------------------------------------------------------------------------------------------
-- 关于云服的名称和介绍的审核
-- 审核中（客户端显示“审核中”状态，服主管理界面可见，其他玩家不可见）  
-- 审核通过（所有人可见）
-- 审核违规（服主管理界面记录清除，所有玩家不可见，管理界面显示为空，不会返回提示）
-- CHECKING        = 0,    ---未定 审核中    (等待大数据系统审核)(仅自己可见)
-- OK              = 1,    ---系统审核成功   (公开，等待人工初审)
-- HIDE            = 2,    ---隐藏           (仅自己可见)(服务器自动审核失败+0.43.5之前历史存量+人工审核待修改)
-- SEARCH_ONLY     = 3,    ---仅搜索可见     (半公开，不推荐)
-- FAIL            = 4,    ---审核失败-封禁  (仅自己可见)(可申诉)(人工审核不通过)
-- REAL_NAME_HIDE  = 7,    ---未实名隐藏     (仅自己可见)
-- HIDE_THUMB      = 8,    ---隐藏截图       (地图可见)
-- WAIT_GM         = 9,    ---等待GM人工审核 (仅自己可见)(限流灰度次数耗尽 等待复审)(地图)
-- GM_CHECK_OK     = 10,   ---GM人工审核成功

--room_name
--room_memo  
--origin_name  
--origin_memo  
--room_name_stat
--room_memo_stat
--0是审核中  4是审核不通过   10是审核通过  nil是兼容老数据
function GetCSRoomNameShow(roomDesc)
	if not roomDesc or not roomDesc._k_ then
		return ""
	end

	if roomDesc.room_name_stat == 0 then
		local roomUin, _= getRoomUinAndRoomID(roomDesc._k_) 
		local myUin = AccountManager:getUin()
		if roomUin == myUin then
			if roomDesc.room_name and roomDesc.room_name ~= "" then
				return roomDesc.room_name
			else
				return roomDesc.origin_name or ""
			end
		else
			return roomDesc.origin_name or ""
		end
	elseif roomDesc.room_name_stat == 4 then
		return roomDesc.origin_name or ""
	else
		if roomDesc.room_name and roomDesc.room_name ~= "" then
			return roomDesc.room_name
		else
			return roomDesc.origin_name or ""
		end
	end

	return ""
end

function GetCSRoomMemoShow(roomDesc)
	if not roomDesc or not roomDesc._k_ then
		return ""
	end

	if roomDesc.room_memo_stat == 0 then
		local roomUin, _= getRoomUinAndRoomID(roomDesc._k_) 
		local myUin = AccountManager:getUin()
		if roomUin == myUin then
			return roomDesc.room_memo or ""
		else
			return roomDesc.origin_memo or ""
		end
	elseif roomDesc.room_memo_stat == 4 then
		return roomDesc.origin_memo or ""
	else
		return roomDesc.room_memo or ""
	end

	return ""
end

--增加一个获取联机房间类型参数相关的接口，埋点用
--roomID 房间ID
--roomType 房间类型（1.个人手机联机房间、2.个人电脑联机房间、3.云服房间、4.官服、5.家园房间）
--roomOwnner 房主uin

function GetRoomParamByRoomDesc(roomDesc)
	local StatisticsRoomParam = {roomId = "", roomType = "", roomOwnner = ""}
	if not roomDesc then
		return StatisticsRoomParam
	end
	if roomDesc._k_ then --云服
		local uin, roomid = getRoomUinAndRoomID(roomDesc._k_)
		StatisticsRoomParam.roomID = tostring(roomid)
		StatisticsRoomParam.roomType = "3" --云服
		StatisticsRoomParam.roomOwnner = tostring(uin)
	else
		StatisticsRoomParam.roomID = ""
		StatisticsRoomParam.roomOwnner = tostring(roomDesc.owneruin)
		if roomDesc.isServer then
			StatisticsRoomParam.roomType = "4" --官服
		else
			if roomDesc.extraData then
				local t_extra = JSON:decode(roomDesc.extraData)
				if t_extra then
					if t_extra.platform == 1 then
						StatisticsRoomParam.roomType = "2" --PC
					else
						StatisticsRoomParam.roomType = "1" --手机
					end
				end
			else
				StatisticsRoomParam.roomType = "1"
			end
		end
	end
	return StatisticsRoomParam
end

-----------------------------------------------------------------------------------------------------------------------