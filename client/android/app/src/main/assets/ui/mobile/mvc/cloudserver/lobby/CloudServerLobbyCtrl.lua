
--声明
local CloudServerLobbyCtrl = Class("CloudServerLobbyCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerLobbyCtrl:Create(param)
	return ClassList["CloudServerLobbyCtrl"].new(param)
end
--初始化
function CloudServerLobbyCtrl:Init(param)
	self.define.TabBtns = {
		{filterType = 1, bHide = false, nameID = 3864,normalIcon = "icon_all_n",   checkIcon = "icon_all_n",    iconW="52", iconH="52",},	--热门
		{filterType = 2, bHide = false, nameID = 418, normalIcon = "icon_adv_n",   checkIcon = "icon_adv_n",    iconW="52", iconH="52",},	--冒险
		{filterType = 3, bHide = false, nameID = 419, normalIcon = "icon_create_n",checkIcon = "icon_create_n", iconW="52", iconH="52",},	--创造
		{filterType = 4, bHide = false, nameID = 420, normalIcon = "icon_battle_n",checkIcon = "icon_battle_n", iconW="52", iconH="52",},	--对战
		{filterType = 7, bHide = false, nameID = 423, normalIcon = "icon_run_n",   checkIcon = "icon_run_n",    iconW="52", iconH="52",},	--酷跑
		{filterType = 6, bHide = false, nameID = 422, normalIcon = "icon_puzzle_n",checkIcon = "icon_puzzle_n", iconW="52", iconH="52",},	--解密
		{filterType = 5, bHide = false, nameID = 421, normalIcon = "icon_elec_n",  checkIcon = "icon_elec_n",   iconW="52", iconH="52",},	--电路
		{filterType = 8, bHide = false, nameID = 3027,normalIcon = "icon_other_n", checkIcon = "icon_other_n",  iconW="52", iconH="52",},	--其它
		{filterType = 9, bHide = false, nameID = 897, normalIcon = "icon_like",    checkIcon = "icon_like",     iconW="52", iconH="52"},	--我的
	}
	--地图类型
	self.define.t_RoomTypeInfo = {
		{nameId=427, uvname="icon_adv_mini.png",    w=44, h=44},	--综合
		{nameId=418, uvname="icon_adv_mini.png",    w=44, h=44},	--生存
		{nameId=419, uvname="icon_create_mini.png", w=44, h=44},	--创造
		{nameId=420, uvname="icon_battle_mini.png", w=44, h=44},	--对战
		{nameId=421, uvname="icon_elec_mini.png",   w=44, h=44},	--电路
		{nameId=422, uvname="icon_puzzle_mini.png", w=44, h=44},	--解密
		{nameId=423, uvname="icon_run_mini.png",    w=44, h=44},	--跑酷
		{nameId=3027, uvname="icon_other_mini.png", w=44, h=44},	--其它
	};
	-- 零散按钮的显示控制
	self.define.SubBtns = {
		{"OpenmapBtn","ServerChkBtn", "CreateRoom" ,"FastEnterBtn","FlashBtn","Room", "Map"},
		{"SubTab1","SubTab2","SubTab3","BuyBtn", "Server"}
	}
	self.define.RoomThumbnailDir = "data/http/thumbs/"
	-- 房间管理入口各个按钮
	self.define.t_CloudServerSetText = {9549,9506,9507,9508,9509,9510}

	self.define.CSRoomType = {
		MyCSRoom = 1,
		CollectCSRoom = 2,
		RecentlyCSRoom = 3,
	}
	self.define.MaxRoomBtnNum   = 20
	self.define.CurRoomowid     = 0     --当前选择房间owid
	self.define.CurRoomInfo     = nil   --当前选择房间信息
    self.define.IsUpload        = false --当前地图是否上传
    self.define.refreshRoomTime = 0     --刷新房间信息时间
	-- 可变控件ListViewFrame参数
	--{{{

	self.define.ListViwMaxNumber = 50
	--}}}
end

--启动
function CloudServerLobbyCtrl:Start()
	self:RegisterEvent("GIE_UPDATE_ROOM")
	self:RegisterEvent("GIE_RSCONNECT_RENT_RESULT")
	self:RegisterEvent("GE_WORLD_CHANGE")
	self.view:InitCloudServerManagerIn()

	getglobal("CloudServerLobby"):setUpdateTime(1.0)
end

--刷新
function CloudServerLobbyCtrl:Refresh()
	self.model:SetByKey("SubTab",3)
	self.view:UpdataCloudUI(self.model:GetByKey("SubTab"))
	-- 根据服务器配置和开发者等级，设置可购买的最大云服数量
	local createlevel = getCreateLevel()
	if createlevel <= 0 then
		createlevel = "none"
	elseif createlevel >= 7 then
		createlevel = "upper"
	end
	if ns_version and ns_version.rent.buy_room_max then
		self.define.ListViwMaxNumber = ns_version.rent.buy_room_max[createlevel]
	end

	self:ShowCloudServer();
	getglobal("RoomFrame"):Hide()
	--根据配置是否显示对应的“"迷你云服"标签
	self.view:CloudServerLobbyMyRoom_UI(self.model:GetByKey("SubTab"))
end

--重置
function CloudServerLobbyCtrl:Reset()
	self.model:SetByKey("SubTab",3)
	getglobal("CloudServerManagerIn"):Hide()
	getglobal("RoomFrameInfo"):Hide()
end

function CloudServerLobbyCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	if "GIE_UPDATE_ROOM" == arg1 then
		getglobal("LoadLoopFrame"):Hide();
		local ge = GameEventQue:getCurEvent();
		local can_request_cloudserver = false
		if ge.body.room.result == 3 then
			--租赁服请求房间列表
			self.model.data.recMapInfoReportIndex = 0
			local isSame = self.model:IsRecentlyOpenedMapRoom(self.model.data.curSelectRecentlyMapInfo.maptype)
			if isSame then
				local ret = self.view:FindRecentlyOpenedNormalRoomByOwnerUin()
				if ret then
					self.view:UpdateNormalRecentlyOpendRooms(true,true)
					self.view:Map_Box_Layout(self.model.data.curSelectRecentlyMapInfo)
					can_request_cloudserver = true
				else
					local ret = self:SearchRecentlyOpenedNormalRoomByOwnerUin()
					if not ret then
						can_request_cloudserver = true
					end
				end
			else
				self.view:UpdateNormalRecentlyOpendRooms(false)
				self.view:Map_Box_Layout(self.model.data.curSelectRecentlyMapInfo)
				can_request_cloudserver = true
			end
		elseif ge.body.room.result == 4 then
			self.model.data.recMapInfoReportIndex = 0
			self.view:UpdateNormalRecentlyOpendRooms(true,false)
			self.view:Map_Box_Layout(self.model.data.curSelectRecentlyMapInfo)
			can_request_cloudserver = true
		else
			-- 判断标签如果是1（收藏）才会继续更新
			if self.model:GetByKey("SubTab") == 1 then
				self.model.data.farMapReportIndex = 0
				self.view:UpdateCollectNormalRoom()
				CSCollectRoom:GetCollectRoomIdList()
				self.view:UpdateRoomPlane()
			end
		end
		if can_request_cloudserver then
			can_request_cloudserver = false
			self:RequestCSRoomlistByOwId(self.model.data.curSelectRecentlyMapInfo.maptype)
		end
	elseif "GIE_RSCONNECT_RENT_RESULT" == arg1 then
		local ge = GameEventQue:getCurEvent();
		self:HandleRSRentConnect(ge.body.rentroomdata.result, ge.body.rentroomdata.detailreason)
	elseif "GE_WORLD_CHANGE" == arg1 then
		if getglobal("CloudServerLobbyServerMapBox2DownloadBtn"):IsShown() then
			UpdateFuncBtnDownloadState(getglobal("CloudServerLobbyServerMapBox2DownloadBtn"), self.define.CurRoomInfo);
		end
	end
end

function CloudServerLobbyCtrl:CloudServerLobby_OnClick()
	local managerframe = getglobal("CloudServerManagerIn")
	if managerframe:IsShown() then
		managerframe:Hide()
	end
end

function CloudServerLobbyCtrl:CloudServerLobbyTabTemplate_OnClick(index)
	local tabindex = index or this:GetClientID()
	print("CloudServerLobbyTabTemplate_OnClick",tabindex,self.model:GetByKey("SubTab"))
	if tabindex == self.model:GetByKey("SubTab") then
		return
	end
	self.model:SetByKey("SubTab",tabindex)
	self.view:UpdataCloudUI(self.model:GetByKey("SubTab"))
	self:ShowCloudServer()
	self.view:CloudServerLobbyMyRoom_UI(self.model:GetByKey("SubTab"))
end

function CloudServerLobbyCtrl:CloudServerLobby_MainTabBtnClicked()
	if this:GetClientID() == 9 then
		return
	else
		getglobal("RoomFrame"):Show()
		if this:GetClientID() ~= 1 then
			RoomFrameLeftBtn_OnClick(this:GetClientID())
		else
			RoomFrameBottomFlashBtn_OnClick()
		end
		if mComeBackInlineState == 2 then --如果是从回流到云服这里的
			mComeBackInlineState = 1
		end
		GetInst("UIManager"):Close("CloudServerLobby");
	end
end

function CloudServerLobbyCtrl:RoomFrameBtn_OnClick()
	print("CloudServerLobbyCtrl:RoomFrameBtn_OnClick()",this:GetClientID(),this:GetClientString())
	local key = this:GetClientString()
	local roomid = this:GetClientUserData(0)
	if key == "CollectNormalRoom" or key == "RecentlyOpendMapNormalRoom" then
		local roomDesc  = AccountManager:getIthRoom(roomid-1);
		local sName = "MINI_MUTIPLAYERLOBBY_MYREC_1" 
		local tb = {
			cid = roomDesc and roomDesc.map_type or "",
			slot = roomid
		}
		if key == "CollectNormalRoom" then
			sName = "MINI_MUTIPLAYERLOBBY_MYFAR_1" 
		end
		standReportEvent("10", sName, "SmallMapCard", "click",tb)
		if roomDesc then
			CurChooseRoomIdx = roomid;
			if not getglobal("RoomFrameInfo"):IsShown() then
				getglobal("RoomFrameInfo"):Show();
			else
				UpdateRoomFrameInfo();
			end
			--设置房间名
			setCurInRoomName(roomDesc and roomDesc.roomname or "")
			if key == "RecentlyOpendMapNormalRoom" then
				EnterMainMenuInfo.EnterMainMenuBy = "recentlyOpenedWorldRoomEnter"
			end
		end
	else
		local csroomtype = this:GetClientUserData(1)
		local roomDesc
		if csroomtype == self.define.CSRoomType.MyCSRoom then
			roomDesc = self:getCloudServerInfo(key)
		elseif csroomtype == self.define.CSRoomType.CollectCSRoom then
			roomDesc = CSCollectRoom:GetCSCollectRoomInfo(key)
		elseif csroomtype == self.define.CSRoomType.RecentlyCSRoom then
			roomDesc = self:getRecentlyCSRoomInfo(key)
		else
			return
		end
		print(roomDesc)
		local tb = {
			slot=tostring(i),
			cid =tostring(roomDesc.wid),
		}
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "SmallMapCard", "click",tb)

		if roomDesc and (roomDesc["wid"] and roomDesc["wid"] > 0) then
			local index = this:GetClientID()
			local params ={
				serverinfo = roomDesc,
				roomid = roomid,
				roomtype = 2, --type：1--我的云服房间  2--我的云服搜索  3--大厅正常获取   4--大厅搜索
				csroomtype = csroomtype, ----1我的 2收藏 3最近
				cacheindex = index,
			}
			GetInst("UIManager"):Open("CloudServerDetail",params)
			--设置房间名
			setCurInRoomName(roomDesc and roomDesc.room_name or "")
		else
			local lefttime = roomDesc["expire_time"] - getServerTime() 
			if lefttime < 0 then
				local info = self:getCloudServerInfo(key)
				if info and if_can_buy_rent_server() then
					local expiretime = info["expire_time"]
					local roomtype = info["room_type"]
					local param = {
						roomid = roomid,
						roomtype = roomtype,
						expiretime = expiretime,
						key = key,
						playercount = info.player_count == nil and 0 or info.player_count,
						stat = info.stat == nil and 1 or info.stat,
						wid = info.wid == nil and 0 or info.wid,
						auto_pay = info.auto_pay or 0
					}
					print(param)
					GetInst("UIManager"):Open("CloudServerUpgrade",param)
				end
				return ShowGameTips(GetS(9591))
			end
			--由于动态ListViewFame刷新需要，添加btnname、btn对应的index
			local param = {
				roomid = roomid,
				btnName = this:GetName(),
				btnIndex = this:GetClientID()
			}
			GetInst("UIManager"):Open("CloudServerCreateRoom",param)
			--设置房间名
			setCurInRoomName("")
		end
	end
end

function CloudServerLobbyCtrl:CloseCloudServerLobby()
	if not getglobal("RoomFrame"):IsShown() then
		if not ClientCurGame:isInGame() then
			-- getglobal("MiniLobbyFrame"):Show();
			ShowMiniLobby(); --mark by hfb for new minilobby
		end
	end
	
	GetInst("UIManager"):Close("CloudServerLobby")
end

function CloudServerLobbyCtrl:ShowCloudServer()
	--各个页面曝光打点
	local subTabType = self.model:GetByKey("SubTab")
	self.view:ShowCloudServerRoomUI(subTabType)
	local language = get_game_lang()
	if subTabType == 1 then
		EnterSurviveGameInfo.StatisticsData.MultiGameLabel = 9
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "-", "view")
	elseif subTabType == 2 then
		EnterSurviveGameInfo.StatisticsData.MultiGameLabel = 10
	elseif subTabType == 3 then
		EnterSurviveGameInfo.StatisticsData.MultiGameLabel = 8
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "-", "view")
	end
	statisticsGameEventNew(9500, EnterSurviveGameInfo.StatisticsData.MultiGameLabel, 0, language)

	if self.model:GetByKey("SubTab") == 1 then
		-- 收藏
		self.view:HideCloudServerRoomUI()
		--获取收藏房间两种类型：普通房间和云服
		AccountManager:clearRoomList();
		AccountManager:clearNearbyRoomList();
		if AccountManager:getAccountData():getCollectUinNum() == 0 then
			--ShowGameTips(GetS(564), 3);
			CSCollectRoom:GetCollectRoomIdList()		
			return false;
		end
		CancelAllDownloadingThumbnails();
		if not AccountManager:requestRoomListByCollect() then
			--ShowGameTips(GetS(146), 3);
			CSCollectRoom:GetCollectRoomIdList()
			return false
		else
			ShowLoadLoopFrame(true);
			return true
		end
	elseif self.model:GetByKey("SubTab") == 2 then
		-- 我的云服
		self:ReqCloudServerRoom(1,0)
	elseif self.model:GetByKey("SubTab") == 3 then
		-- 最近
		self.view:HideCloudServerUI()
		self.model:GetMyRecentlyOpenedWorldList()
		self:ReqRecentlyMapInfos()
	end
end

function CloudServerLobbyCtrl:ReqCloudServerRoom(type,uin)
	CancelAllDownloadingThumbnails();
	if type == 1 then
		-- 请求自己的房间
		uin = AccountManager:getUin()
		if  uin < 1000 then
			uin = get_default_uin();
		end
	end
	local callback = function(ret, userdata)
		self:RespCloudServerRoom(ret,userdata)
	end

	if ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=getUinRoomList&op_uin='..uin.."&" .. http_getS1Map();
		local userdata = {reqtype = type}
		ns_http.func.rpc( url, callback, userdata, nil, true );
	end
end

function CloudServerLobbyCtrl:RespCloudServerRoom(result, userdata)
	--print("RespCloudServerRoom",result)
	--print("RespCloudServerRoom",userdata)
	if result and result.ret and result.ret == 0 then
		local t_roomlist = {}
		if userdata.reqtype == 2 then
			for _, v in pairs(result.data) do
				if v.wid ~= nil and v.wid > 0 then
					table.insert(t_roomlist,v)
				end
			end
		else
			t_roomlist = result.data
		end

		self.model:SetByKey("MyServerList", t_roomlist)

		self.view:ShowMyCloudServerRoom(t_roomlist,self.model:GetByKey("SubTab"))
		local numbers = (self.define.ListViwMaxNumber + 1) / 2
		self.view:InitListViewFrame(numbers)
		-- 信息发给中间层AllRoomManager
		AllRoomManager:ClearAllRooms()
		AllRoomManager:UpdateCSRooms(t_roomlist)
	else
		ns_error_msg.show(result, 3)
	end
end

function CloudServerLobbyCtrl:CloudServerLobbySearchOnClick()
	local uin = getLongUin(tonumber(getglobal("CloudServerLobbySearchEdit"):GetText()));
	if uin == nil then
		ShowGameTips(GetS(145), 3);
		return;
	end
	--[[
	-- 搜索功能暂时取消
	self:ReqCloudServerRoom(2,uin)
	]]
end

function CloudServerLobbyCtrl:EnterMyRoom(btnid, roomType)	
	local parent,key, roomid,index
	if btnid then
		if roomType == 1 then
			--我的
			parent = self.view:GetMyPartCellAtIndex(btnid)
		elseif roomType == 2 then
			--收藏
			parent = getglobal("CloudServerLobbyServerListBtn"..btnid)
		elseif roomType == 3 then
			--最近
			parent = getglobal("CloudServerLobbyServerMapBox2Btn"..btnid)
		end
	else
		parent = this:GetParentFrame()
	end
	key = parent:GetClientString()
	roomid = parent:GetClientUserData(0)
	
	local curVersion = ClientMgr:clientVersion();
	print("CloudServerLobbyCtrl:EnterMyRoom",key)
	if key == "CollectNormalRoom" or key == "RecentlyOpendMapNormalRoom" then
		for i = 1 , #AllRoomManager.RoomsCache do
			if AllRoomManager.RoomsCache[i].roomid == roomid and AllRoomManager.RoomsCache[i].type == AllRoomManager.RoomType.Normal then
				AllRoomManager.CurrentChooseRoomIdx = i
			end 
		end
		local roomDesc  = AccountManager:getIthRoom(roomid-1);
		if roomDesc then
			-- 版本判断 不能跨版本进入
			local t_extra = JSON:decode(roomDesc.extraData);
			if t_extra then
				local myVer = math.floor(curVersion/256);
				local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
				if myVer ~= roomVer then
					ShowGameTips(GetS(572), 3);
					return;
				end
			end
			
			CurChooseRoomIdx = roomid
			JoinRoom()
			--设置房间名
			setCurInRoomName(this:GetClientString())
			if key == "RecentlyOpendMapNormalRoom" then
				EnterMainMenuInfo.EnterMainMenuBy = "recentlyOpenedWorldRoomEnter"
			end
		end
	else
		index = roomid
		for i = 1 , #AllRoomManager.RoomsCache do
			if AllRoomManager.RoomsCache[i].roomid == index and AllRoomManager.RoomsCache[i].type == AllRoomManager.RoomType.CloudServer then
				AllRoomManager.CurrentChooseRoomIdx = i
			end
		end
		local roomtype = parent:GetClientUserData(1)
		local roomInfo
		if roomtype == self.define.CSRoomType.MyCSRoom then
			roomInfo = self:getCloudServerInfo(key)
		elseif roomtype == self.define.CSRoomType.CollectCSRoom then
			roomInfo = CSCollectRoom:GetCSCollectRoomInfo(key)
		elseif roomtype == self.define.CSRoomType.RecentlyCSRoom then
			roomInfo = self:getRecentlyCSRoomInfo(key)
		else
			return
		end
		if roomInfo == nil then
			return
		end
		local uin, _ = getRoomUinAndRoomID(key)
		if roomInfo.wid and roomInfo.wid > 0 then
			--违规云服 超管 直接进入
			if IsCSRoomViolation(roomInfo.open_svr) and ns_playercenter.func.IsPlayerRentSup() then
				local lefttime = roomInfo["expire_time"] - getServerTime()
				if lefttime < 0 then
					ShowGameTips(GetS(9590))
					return
				end

				RentPermitCtrl:SetRentRoomInfo(roomInfo)
				-- 密码相关处理
				if roomInfo["password"] then
					if roomInfo["password"] == 1 then
						self:ReqRoomCloudServerAuthority(uin,roomid, roomInfo)
					elseif roomInfo["password"] == "" then
						self:ReqCloudServerEnterRoom(roomInfo,"")
					else
						self:ReqCloudServerEnterRoom(roomInfo,roomInfo["password"])
					end
				else
					self:ReqCloudServerEnterRoom(roomInfo,"")
				end
				setCurInRoomName(this:GetClientString())

				return
			end
		end

		-- 版本判断 不能跨版本进入
		local myVer = math.floor(curVersion/256);
		local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomInfo.ver)/256);
		if myVer ~= roomVer then
			ShowGameTips(GetS(572), 3);
			return;
		end

		-- 通行证判断
		if roomInfo.map_passcard_et and roomInfo.map_passcard_et > 0 and roomInfo.map_passcard_et < getServerTime() then
			MessageBox(4,GetS(9800))
			return
		end
		--房间不存在 就去开房间那里
		
		if roomInfo.wid and roomInfo.wid > 0 then
			if uin == AccountManager:getUin() then 
				-- 违规了
				if IsCSRoomViolation(roomInfo.open_svr) then
					if roomInfo.appeal then
						ShowGameTipsWithoutFilter(GetS(9786))
						return
					end

					local key = roomInfo._k_
					local haveChecked = getkv("cshaveChecked_"..key)
					if not haveChecked then
						MessageBox(31, GetS(9780), function(btn)
							if btn == 'right' then
								--记录一下
								setkv("cshaveChecked_"..key, true)
								
								--刷新底下partcell
								local index = AllRoomManager.CurrentChooseRoomIdx
								GetInst("UIManager"):GetCtrl("CloudServerLobby"):RefreshPartCellViolationRef(index)
							end
						end)

						return
					end
				end
			end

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

			RentPermitCtrl:SetRentRoomInfo(roomInfo)
			-- 密码相关处理
			if roomInfo["password"] then
				if roomInfo["password"] == 1 then
					self:ReqRoomCloudServerAuthority(uin,roomid, roomInfo)
				elseif roomInfo["password"] == "" then
					self:ReqCloudServerEnterRoom(roomInfo,"")
				else
					self:ReqCloudServerEnterRoom(roomInfo,roomInfo["password"])
				end
			else
				self:ReqCloudServerEnterRoom(roomInfo,"")
			end
			--设置房间名
			setCurInRoomName(this:GetClientString())
		else
			local param = {
				roomid = parent:GetClientUserData(0)
			}
			GetInst("UIManager"):Open("CloudServerCreateRoom",param)
			--设置房间名
			setCurInRoomName("")
		end
	end
end

function CloudServerLobbyCtrl:ReqRoomCloudServerAuthority(roomuin,roomid,roomInfo)
	if ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=checkPW&room_uin='..roomuin.."&room_id="..roomid.."&" .. http_getS1Map();
		print("CloudServerLobbyCtrl:ReqRoomCloudServerAuthority",roomuin,url)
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

function CloudServerLobbyCtrl:RespRoomCloudServerAuthority(ret,userdata)
	if ret and ret.ret then
		if ret.ret == 0 then
			local password = ret.pw == nil and "" or ret.pw
			self:ReqCloudServerEnterRoom(userdata.roomInfo, password)
		elseif ret.ret == 2 then
			getglobal("CloudServerPassWordFramePasswordEdit"):Clear()
			getglobal("CloudServerPassWordFrameTitleFrameName"):SetText(GetS(582))
			getglobal("CloudServerPassWordFrame"):Show()
			getglobal("CloudServerPassWordFrame"):SetClientString(userdata.roomuin.."_"..userdata.roomid)
		end
	end
end

function  CloudServerLobbyCtrl:ReqCloudServerEnterRoom(roomInfo, password)
	local serverid = roomInfo["_k_"]
	local uin, roomid = getRoomUinAndRoomID(serverid)
	print("CloudServerLobbyCtrl:ReqCloudServerEnterRoom",roomInfo)

	if  ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=enter_room&room_uin='..uin.."&room_id="..roomid.."&password="..password.."&" .. http_getS1Map();
		local userdata = {
			key = serverid,
			roomDesc = roomInfo,
			password = password
		}

		local callback = function(ret, userdata)
			self:RespCloudServerEnterRoom(ret,userdata)
		end

		ns_http.func.rpc( url, callback, userdata, nil, true );
	end
end

function CloudServerLobbyCtrl:RespCloudServerEnterRoom(result, userdata)
	--print("RespCloudServerEnterRoom",result)
	--print("RespCloudServerEnterRoom",userdata)
	if result and result.ret and result.ret == 0 then
		local roomDesc = userdata["roomDesc"]
		local auth = result.room_auth == nil and "" or result.room_auth
		AccountManager:setCloudServerAuth(auth)
		if roomDesc then
			roomDesc["ip"] = result.room_info.ip
			roomDesc["port"] = result.runtime.port or 0
			roomDesc["player_count"] = result.runtime.player_count
			if roomDesc["port"] == 0 then
				return ShowGameTips(GetS(12312))
			end
			AccountManager:addRentHostAddress(userdata["key"],roomDesc["ip"],roomDesc["port"])
			SetCloudRoomModInfo(roomDesc)
			local player_max = (result.runtime and result.runtime.player_max) and result.runtime.player_max or 40
			if AccountManager:requestConnectRentWorld(result.room_info.room_uin, userdata["password"], 0, player_max, 0,userdata["key"] ) then
				ShowLoadLoopFrame(true)
				
				if mComeBackInlineState ~= 0 then -- 回流联机
					StatisticComeBackFastIn(AllRoomManager.RoomType.CloudServer,roomDesc,9)
				end
			else
				ShowGameTips(GetS(573), 3);
				return
			end
		end
	elseif result and result.msg == "error_expire_time" then
		ShowGameTips(GetS(9590) .. ":0" ,3)
	elseif result and result.msg == "start_interval_limit" then
		ShowGameTips(GetS(9764),3)
    elseif result and result.msg == "passcard_expire_time"  then
		-- 通行证判断已过期
		MessageBox(4,GetS(9800))
	elseif result and result.ret and result.ret == 10 then
		ShowGameTips(GetS(9807), 3)
	else
		ns_error_msg.show( result, 3 )
	end
end

function CloudServerLobbyCtrl:HandleRSRentConnect(result, detailreason)
	print("HandleRSRentConnect: result = ",result, detailreason);
	if result == 9 then
		local roomDesc = nil
		--进入房间
		if self.model:GetByKey("SubTab") == 1 then
			roomDesc = CSCollectRoom:GetCSCollectRoomInfo(detailreason)
		elseif self.model:GetByKey("SubTab") == 2 then
			local serverlist = self.model:GetByKey("MyServerList")
			for i, v in ipairs(serverlist) do
				if v["_k_"] == detailreason then
					roomDesc = serverlist[i]
				end
			end
		elseif self.model:GetByKey("SubTab") == 3 then
			roomDesc = self:getRecentlyCSRoomInfo(detailreason)
		else
			return
		end
		if roomDesc == nil then
			return
		end
		if AccountManager:requestJoinRentWorld(0, roomDesc["_k_"]) then
			local uin, roomid = getRoomUinAndRoomID(roomDesc["_k_"])
			ClientMgr:setCurrentRentRoomId(roomid)
			ClientMgr:setCurrentRentRoomUin(uin)
			-- 针对"最近"需要保存的房间信息
			RecentlyCSRoom:UpdateRoomInfo(roomDesc.fromowid, roomDesc.thumbnail,roomDesc.room_name, uin,roomid)
			--TODO 传入开发者商店需要的地图id
			if roomDesc.fromowid then
				DeveloperFromOwid = roomDesc.fromowid
				g_ScreenshotShareRoomDesc = roomDesc
			end

			-- 记录加入房间
			local gamelabel = roomDesc.label or 0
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
		end

		ShowLoadingFrame();
		if EnterRoomType == GTSurviveGame then
			StatisticsTools:gameEvent("EnterSurviveWNum");
		elseif EnterRoomType == GTCreativeGame then
			StatisticsTools:gameEvent("EnterCreateWNum");
		elseif EnterRoomType == GTGameMakerGame then
			StatisticsTools:gameEvent("EnterGameMakerWNum");
		end
		StatisticsTools:gameEvent("EnterRoomNum");

		--加入房间后，网络环境统计上报
		local networkState = GetNetworkState()
		local delay = AccountManager and AccountManager.get_network_delay and AccountManager:get_network_delay() or 250
		statisticsGameEvent(633,"%d",networkState)
		statisticsGameEvent(634,"%d",delay / 1000)
		GetInst("UIManager"):Close("CloudServerLobby")
		getglobal("RoomFrame"):Hide()
		if not ClientCurGame:isInGame() then
			-- getglobal("MiniLobbyFrame"):Show();
			ShowMiniLobby(); --mark by hfb for new minilobby
		end
	end
end
-- 购买云服
function CloudServerLobbyCtrl:CloudServerBuyBtn_OnClick()
	print("CloudServerBuyBtn_OnClick")
	local serverlist = self.model:GetByKey("MyServerList")
	local serverCount = table.getn(serverlist);
	--判断当前的云服数量，大于20则不能购买
	if serverCount < self.define.ListViwMaxNumber then
		local param = {}
		GetInst("UIManager"):Open("CloudServerBuy",param)
	else
		ShowGameTips(GetS(9632));
	end
	--[[local param = {}
	GetInst("UIManager"):Open("CloudServerBuy",param)--]]
end

function CloudServerLobbyCtrl:RoomSetBtn_OnClick()
	local managerframe = getglobal("CloudServerManagerIn")
	local managerOperate = getglobal("CloudServerManagerInOperate")
	if managerframe:IsShown() then
		managerframe:Hide()
	else
		local parent = this:GetParentFrame()
		local key = parent:GetClientString()

		local uin, roomid = getRoomUinAndRoomID(key)
		if uin == AccountManager:getUin() then
			local roominfo = self:getCloudServerInfo(key)
			if roominfo then
				if IsCSRoomViolation(roominfo.open_svr) then
					if roominfo.appeal then
						ShowGameTipsWithoutFilter(GetS(9786))
						return
					else
						--违规点击就拦截提示 然后 待修改了点击才正常显示走流程了
						local haveChecked = getkv("cshaveChecked_"..key)
						if not haveChecked then
							MessageBox(31, GetS(9780), function(btn)
								if btn == 'right' then
									--记录一下
									setkv("cshaveChecked_"..key, true)

									local index = parent:GetClientID()
									self:RefreshPartCellViolationRef(index)
								end
							end)

							return
						end
					end
				end 
			end

			managerframe:Show()

			managerOperate:SetPoint("topright", this:GetName(), "topleft", -3, -40)
			-- 这里传进去的是"_k_" 字段
			managerOperate:SetClientString(key)
			-- 这里是roomid
			managerOperate:SetClientID(roomid)

			local index = parent:GetClientID()
			managerOperate:SetClientUserData(0, index) --将item数据下沉 后期用来刷新该item
			
			self.view:UpdateManagerInOperate(roominfo.wid)
		end
	end
end

function CloudServerLobbyCtrl:RoomAppeal(index, key)
	if not index or not key then
		return
	end

	local uin, roomid = getRoomUinAndRoomID(key)
	if uin ~= AccountManager:getUin() then
        --不是自己的服 点击违规 没反应
        return
	end
	
	local roomDesc
	if self.model:GetByKey("SubTab") == 1 then
		roomDesc = CSCollectRoom:GetCSCollectRoomInfo(key)
	elseif self.model:GetByKey("SubTab") == 2 then
		local serverlist = self.model:GetByKey("MyServerList")
		for i, v in ipairs(serverlist) do
			if v["_k_"] == key then
				roomDesc = serverlist[i]
				break
			end
		end
	end

	if not roomDesc then
		return
	end

	if IsCSRoomViolation(roomDesc.open_svr) then
		if roomDesc.appeal then
			ShowGameTipsWithoutFilter(GetS(9786))
		else
			local function cbRefreshFunc()
				--重新请求一下数据
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()
			end

			local haveChecked = getkv("cshaveChecked_"..key)
			if haveChecked then
				local lefttime = roomDesc["expire_time"] - getServerTime()
				GetInst("UIManager"):Open("CloudServerAppeal", {roomId = roomid, leftTime = lefttime, callbackFunc = cbRefreshFunc})
			else
				MessageBox(31, GetS(9780), function(btn)
					if btn == 'right' then
						--记录一下
						setkv("cshaveChecked_"..key, true)

						self:RefreshPartCellViolationRef(index)
					end
				end)
			end
		end
	end
end

function CloudServerLobbyCtrl:RoomAppealBtn_OnClick()
	local parent = this:GetParentFrame()
	local key = parent:GetClientString()
	local index = parent:GetClientID()

	self:RoomAppeal(index, key)
end

function CloudServerLobbyCtrl:RoomMapAppealBtn_OnClick()
	--ShowGameTips("todo 地图申诉")
end

function CloudServerLobbyCtrl:CloudServerManagerInTypeTemplateOnClick()
	local id = this:GetClientID()
	local parent = this:GetParentFrame()
	getglobal("CloudServerManagerIn"):Hide()
	local key = parent:GetClientString()

	local info = self:getCloudServerInfo(key)
	local haveChecked = getkv("cshaveChecked_"..key)

	if id == 16 then
		-- 续费升级
		if info and if_can_buy_rent_server() then
			local expiretime = info["expire_time"]
			local roomtype = info["room_type"]
			local param = {
				roomid = parent:GetClientID(),
				roomtype = roomtype,
				expiretime = expiretime,
				key = key,
				playercount = info.player_count == nil and 0 or info.player_count,
				stat = info.stat == nil and 1 or info.stat,
				wid = info.wid == nil and 0 or info.wid,
				auto_pay = info.auto_pay or 0
			}
			--print(param)
			GetInst("UIManager"):Open("CloudServerUpgrade",param)
		end
	elseif id == 15 then
		-- 云服重置功能
		MessageBox(31, GetS(9597));
		self.model:SetByKey("ResetRoom", key)
		getglobal("MessageBoxFrame"):SetClientString( "CloudServerReset" )
	else
		-- 云服管理等
		-- id这里对应的是self.define.leftTabsNames的索引 
		local index = parent:GetClientUserData(0)
		CloudServerRoomAuthorityMgr:ShowManagementView(parent:GetClientID(), id, key, false, self:getCloudServerInfo(key), index)
	end
end

-- key:云服id 类似205009092_5
function CloudServerLobbyCtrl:getCloudServerInfo(key)
	local serverlist = self.model:GetByKey("MyServerList")
	for _, v in ipairs(serverlist) do
		if v["_k_"] == key and key ~= "" then
			return v
		end
	end
	return nil
end

function CloudServerLobbyCtrl:setCloudServerInfo(key, data)
	local serverlist = self.model:GetByKey("MyServerList")
	for k, v in ipairs(serverlist) do
		if v["_k_"] == key and key ~= "" then
			serverlist[k] = data
			self.model:SetByKey("MyServerList",serverlist)
		end
	end
end

-- key:云服id 类似205009092_5
function CloudServerLobbyCtrl:getRecentlyCSRoomInfo(key)
	print("getRecentlyCSRoomInfo",key)
	local serverlist = self.model:GetByKey("RecentCSRoomInfo")
	for _, v in ipairs(serverlist) do
		if v["_k_"] == key and key ~= "" then
			return v
		end
	end
	return nil
end

function CloudServerLobbyCtrl:getAllServerlist()
	return self.model:GetByKey("MyServerList")
end

function CloudServerLobbyCtrl:getCloudServerInfoByRoomid(roomid)
	local serverlist = self.model:GetByKey("MyServerList")
	for _, v in ipairs(serverlist) do
		local key = v["_k_"]
		local endpos = string.find(key,"_")
		local room_id = tonumber(string.sub(key, endpos+1))
		if room_id == roomid then
			return v
		end
	end
	return nil
end

-- 云服重置
function CloudServerLobbyCtrl:CloudServerResetCancel()
	print("CloudServerLobbyCtrl:CloudServerResetCancel()")
	self.model:SetByKey("ResetRoom","")
end

function CloudServerLobbyCtrl:CloudServerResetConfirm()
	print("CloudServerLobbyCtrl:CloudServerResetConfirm()")
	local roomDesc = self:getCloudServerInfo(self.model:GetByKey("ResetRoom"))
	if roomDesc then
		local serverid = roomDesc["_k_"]
		local endpos = string.find(serverid,"_")
		local uin = tonumber(string.sub(serverid,1,endpos-1))
		-- 非服主uin 不给清空操作
		if uin ~= AccountManager:getUin() then
			return ShowGameTips(GetS(9316))
        end

        local resetRoom = function()
            if not (serverid and endpos and roomDesc) then return end
            local roomid = tonumber(string.sub(serverid, endpos+1))
            if  ns_version and ns_version.proxy_url then
                local url = ns_version.proxy_url .. '/miniw/rent_server?act=setting_room&op=cleanup_room&room_id='
                        .. roomid.. "&" .. http_getS1Map();

                local callback_ = function(ret)
                    print("cleanup_room",ret)
                    if ret and ret.ret == 0 then
                        -- 重置云服房间第一次进入太空的地图标记
                        if roomDesc.fromowid and serverid then
                            local worldid = ""..roomDesc.fromowid.."_"..serverid

                            local mapflage = "ExtremityTipsFrame_Space".."_"..worldid;
                            setkv(mapflage, false);
                        end

                        self:ShowCloudServer()
                    else
                        ns_error_msg.show( ret, 3)
                    end
                end
                ns_http.func.rpc( url, callback_, nil, nil, true );
            end
        end

		-- 云服处于关闭中
		local stat = 0
		if GetInst("UIManager"):GetCtrl("CloudServerManagement") then
			stat = GetInst("UIManager"):GetCtrl("CloudServerManagement"):GetCloudServerStat()
		end
        if roomDesc.stat == 2 or stat == 2 then
            -- 重新拉取房间信息，防止因为管理页面关闭导致的房间信息未刷新情况，防止连续点击，增加限定时间1秒
            if AccountManager:getSvrTime() - self.define.refreshRoomTime < 1 then
                return ShowGameTips(GetS(9749))
            end
            self.define.refreshRoomTime = AccountManager:getSvrTime()
            if ns_version and ns_version.proxy_url then
                local callback = function(ret)
                    if ret and ret.ret == 0 then
                        if next(ret.list) ~= nil then
                            local roominfo = ret.list[1]
                            if roominfo and roominfo.op_stat then
                                --关闭中/开启中
                                return ShowGameTips(GetS(9749))
                            else
                                resetRoom()
                            end
                        end
                    end
                end
                local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&list='..serverid.."&"..http_getS1Map();
                ns_http.func.rpc( url, callback, nil, nil, true );
            end
        else
            resetRoom()
		end
	end
end
-----------------------------------------------------------------------------------------
---玩家点击：压缩并上传一个租赁服地图
---extraData:额外的信息包括对应的按钮信息
function CloudServerLobbyCtrl:uploadRentMap(mapindex, roomid, friendallow, whitelistallow, password, roomname, roomDesc, modUuids, extraData)
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mapindex-1);
	print( "uploadRentMap",worldInfo, roomid);

	local wid_ = worldInfo.worldid
	local room_id_ = roomid

    -- 1 文件目录是否存在
    local path_ = "data/w" .. wid_ .. "/wdesc.fb"
    if  not gFunc_isStdioFileExist( path_ ) then
        Log( "error file not exist: " .. path_ )
        return 1
    end

	--2 get pre_rent_load_url
	local url = ns_version.proxy_url .. '/miniw/rent_server?act=upload_pre_rent&room_id='
								.. room_id_ .. "&worldid=" .. wid_ .. "&" .. http_getS1Map();
	local callback_ = function(ret,userdata)
		if  type(ret) == 'table' then
			if  ret.ret == 0 and ret.url then
				threadpool:work(function ()
					self:uploadRentMap_uploading(ret.url, userdata)
				end)
			else
				--self:uploadRentMap_showRentErrorMsg( ret )
				ns_error_msg.show( ret, 3 )
			end
		end
	end
	-- 改成userdata透传数据的方式
	-- 解决问题：当地图很大需要上传很久时，中间再上传别的云服，数据就已经无法正确对应了，造成数据错乱
	local userdata = {
		wid = wid_,
		mapindex = mapindex,
		friendallow = friendallow,
		whitelistallow = whitelistallow,
		password = password,
		roomid = roomid,
		roomname = roomname,
		roomDesc = roomDesc,
		modUuids = modUuids,
		extraData = extraData
	}
	ns_http.func.rpc( url, callback_, userdata, nil, true );
end


---上传到服务器
function CloudServerLobbyCtrl:uploadRentMap_uploading(url_, userdata)
	Log( "uploadRentMap_uploading" );

	--- 1 压缩文件
	local wid_ 		= userdata.wid
    local dir_      = "data/w" .. wid_
    local des_file_ = "data/w" .. wid_ .. "/upload.zip"
    if  CSOWorld.zipStdioDir2File then
        local ret_ = CSOWorld:zipStdioDir2File( dir_, des_file_ );
        if  ret_ ~= 0 then
            Log( "zipStdioDir2File fail" )
            return ret_
        end
    else
        Log( "no zipStdioDir" )
        return 99
    end

    --- 2 压缩文件是否生成
    if  not gFunc_isStdioFileExist( des_file_ ) then
        Log( "error zip-file not exist: " .. des_file_ )
        return 2
    end

	local roomDesc

	---开始上传文件
	local callback_up_ = function(ret1_, ret2_, userdata)
		print("upload_md5_file, callback_up_=", ret1_, ret2_)
		if  ret2_ == 'progress' then
			--进度条  ret1_=89  ret2_=progress
			self.view:ShowMyCSRoomByRoomDesc(userdata.extraData.btnIndex, getglobal(userdata.extraData.btnName),roomDesc, true)
			self.view:UpdateUploadProgressBar(userdata.extraData.btnIndex, ret1_)
		elseif  ret1_ == 200 then
			self.view:ShowMyCSRoomByRoomDesc(userdata.extraData.btnIndex, getglobal(userdata.extraData.btnName),roomDesc, true)
			self.view:UpdateUploadProgressBar(userdata.extraData.btnIndex, ret1_)
			if roomDesc~= nil  then
				roomDesc.wid = userdata.wid
			end
			if  type(ret2_)=="string" and string.sub( ret2_, 1, 3 ) == "ok:" then
				self:uploadRentMap_setUploadRet( userdata.wid, userdata.roomid, ret2_ ,userdata)
			end
		else
			---异常情况
		end
	end

	--上传文件
	--[[REDO
	roomDesc = self:getCloudServerInfoByRoomid(room_id_)
	print("upload_md5_file, callback_up roomdesc ",roomDesc)
	roomDesc.room_name = self.model:GetByKey("RoomName")
	roomDesc.room_memo = self.model:GetByKey("RoomDesc")
	self.view:ShowOneRoom(room_id_,roomDesc)
	self.view:UpdateUploadProgressBar(room_id_, 5)
	]]
	roomDesc = self:getCloudServerInfoByRoomid(userdata.roomid)
	if roomDesc then
		roomDesc.room_name = userdata.roomname
		roomDesc.room_memo = userdata.roomDesc
		roomDesc.wid = userdata.wid
		local extraData = userdata.extraData
		if extraData.createtype and extraData.createtype == 1 then
			extraData.btnIndex = #self.model:GetByKey("MyServerList")
		end

		if extraData.btnIndex then
			self.view:ShowMyCSRoomByRoomDesc(extraData.btnIndex, getglobal(extraData.btnName),roomDesc, true)
			self.view:UpdateUploadProgressBar(extraData.btnIndex, 5)
		end

		ns_http.func.upload_md5_file( des_file_, url_, callback_up_, userdata );
	end

    return 0
end

--- 将上传文件的结果挂载到玩家数据中
function CloudServerLobbyCtrl:uploadRentMap_setUploadRet( wid_, room_id_, ret_token_, userdata )
	--- 重新计算本地的文件的md5，防止在中途作弊
	local des_file_ = "data/w" .. wid_ .. "/upload.zip"
	local md5_ = gFunc_getBigFileMd5(des_file_);
	if  not ( md5_ and #md5_ > 10) then
		print( "uploadRentMap_setUploadRet md5 error" )
		return 1
	end

	local ret_token_ = string_trim( string.sub( ret_token_, 4, #ret_token_ ) )  ---trim ok:

	--&act=upload_rent_ret&token=1df9e9e09168fdaa5db32e45c9f1dbe9
	--&node=rent_node&dir=1571386894&room_id=1&worldid=112233&md5=123123213131
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(userdata.mapindex-1);
	if worldInfo then
		if  ns_version and ns_version.proxy_url then
			-- gamelabel需要根据worldtype来进行转换
			local gameLabel = worldInfo.gameLabel;
			if gameLabel == 0 then
				gameLabel = GetLabel2Owtype(worldInfo.worldtype);
			end
			local url = ns_version.proxy_url .. "/miniw/rent_server?act=upload_rent_ret&room_id=" .. room_id_
					.. "&md5=" .. md5_
					.. "&worldid=" .. userdata.wid
					.."&fromowid=".. (worldInfo.fromowid > 0 and worldInfo.fromowid or wid_)
					.."&label=" .. gameLabel
					.."&worldtype=".. worldInfo.worldtype
					.."&room_name=" .. userdata.roomname
					.."&room_memo=" .. userdata.roomDesc
					.."&password=" .. userdata.password
					.."&auth_friend=" .. (userdata.friendallow and 1 or 0)
					.."&auth_white_list=" .. (userdata.whitelistallow  and 1 or 0)
					.."&czb_uuid=" .. userdata.modUuids
					.. "&" .. ret_token_ ..  "&" .. http_getS1Map();

			print("uploadRentMap_setUploadRet", url )
			local messagebox_callback = function(btn,userdata_)
				if btn == "right" then
					-- 立刻开启房间
					if ns_version and ns_version.proxy_url then
						local url = ns_version.proxy_url .. '/miniw/rent_server?act=setting_room&op=info&room_id='
								.. userdata_["roomid"].. "&stat=1&start=1".."&" .. http_getS1Map();
						local callback_ = function(result)
							print( "op=info",result )
							if result and result.ret == 0 then
								self:ShowCloudServer()
							end
						end
						ns_http.func.rpc( url, callback_, nil, nil, true );
					end
				end
			end
			local call_back_ = function( ret_, userdata_ )
				print( "uploadRentMap_setUploadRet: call_back_")
				if ret_ and ret_.ret and ret_.ret == 0 then
					-- 创建云服房间成功
					local info = self:getCloudServerInfoByRoomid(userdata_["roomid"])
					if not info or not IsCSRoomViolation(info.open_svr) then
						--拿不到原来的信息 或者是 不违规 才弹出 开启的提示框
						MessageBox(31, GetS(9548),messagebox_callback,userdata_);
					end

					-- 创建云服房间成功（）
					if self.model:GetByKey("SubTab") == 2 then
						-- 我的云服
						self:ReqCloudServerRoom(1,0)
					end
				end
			end
			local userdata = {
				roomid = room_id_
			}
			ns_http.func.rpc( url, call_back_, userdata, nil, true );
		end
	end
end

function CloudServerLobbyCtrl:CloudServerPasswordEdit_OnEnterPressed()
	SetCurEditBox(nil);
	self:CloudServerPassWordFrameEnterBtn_OnClick();
end

function CloudServerLobbyCtrl:CloudServerPassWordFrameEnterBtn_OnClick()
	local key = getglobal("CloudServerPassWordFrame"):GetClientString()
	local roomDesc = self:getCloudServerInfo(key)
	if roomDesc == nil then
		roomDesc = CSCollectRoom:GetCSCollectRoomInfo(key)
	end
	if roomDesc == nil then
		roomDesc = self:getRecentlyCSRoomInfo(key)
	end
	if roomDesc == nil then
		return
	end
	local password = getglobal("CloudServerPassWordFramePasswordEdit"):GetText();
	self:ReqCloudServerEnterRoom(roomDesc, password)
	getglobal("CloudServerPassWordFrame"):Hide();
end

function CloudServerLobbyCtrl:UpdateCollectCSRoom()
	if self.model:GetByKey("SubTab") ~= 1 then
		return
	end
	self.view:UpdateCollectCSRoom()
	self.view:UpdateRoomPlane()
end

function CloudServerLobbyCtrl:CSRoomTimeBtn_OnClick()
	local parent = this:GetParentFrame()
	local key = parent:GetClientString()
	if key ~= "CollectNormalRoom" and key ~= "RecentlyOpendMapNormalRoom" then
		local roomtype = parent:GetClientUserData(1)
		local roomInfo
		if roomtype == self.define.CSRoomType.MyCSRoom then
			roomInfo = self:getCloudServerInfo(key)
		elseif roomtype == self.define.CSRoomType.CollectCSRoom then
			roomInfo = CSCollectRoom:GetCSCollectRoomInfo(key)
		else
			return
		end
		--房间不存在 就去开房间那里
		local uin, roomid = getRoomUinAndRoomID(key)
		if roomInfo then
			if roomInfo.expire_time then
				local lefttime = roomInfo["expire_time"] - getServerTime()
				if lefttime <= 0 then
					if if_can_buy_rent_server() then
						-- 已过期的房间 跳转到升级界面
						local expiretime = roomInfo["expire_time"]
						local roomtype = roomInfo["room_type"]
						local param = {
							roomid = roomid,
							roomtype = roomtype,
							expiretime = expiretime,
							key = key,
							playercount = roomInfo.player_count == nil and 0 or roomInfo.player_count,
							stat = roomInfo.stat == nil and 1 or roomInfo.stat,
							wid = roomInfo.wid == nil and 0 or roomInfo.wid,
							auto_pay = roomInfo.auto_pay or 0
						}
						GetInst("UIManager"):Open("CloudServerUpgrade",param)
					end
					ShowGameTips(GetS(9591))
				else
					ShowGameTips(GetS(9626,ConvertTimeToUnitFormat(lefttime, 5, 2)))
				end
			end
		else
			return
		end
	end
end

function CloudServerLobbyCtrl:ReqRecentlyMapInfos()
	self.view:LoopFrameShowFunc()
	local function RespRecentlyMapInfo(maps)
		local saveList = self.model:GetMyRecentlyOpenedWorldList()
		self.view:LoopFrameHideFunc()
		self.model:SetHostRecentlyMapinfos(maps)
		self.view:ShowRecentlyMapUI(saveList,maps)
		self.model.data.recMapReportIndex = 0
		if #saveList > 0 then
			for i = 1, 6 do
				if saveList[i] then
					local tb = {
						slot=tostring(i),
						cid =tostring(saveList[i].maptype)
					}
					standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "MapCard", "view",tb)
				end
			end
			self:LocalFrameMap_OnClick(tonumber(saveList[1].maptype))
		end
	end
	ReqMapInfo(self.model:GetRecentlyNeedOwids(),RespRecentlyMapInfo)
end

function CloudServerLobbyCtrl:LocalFrameMap_OnClick(default_select_owid)
	local select_owid = 0
	if default_select_owid then
		select_owid = default_select_owid
	else
		select_owid = this:GetClientUserDataLL(0)
	end

	self.define.CurRoomowid = select_owid
	self:GetMiniWorksMapDetailByMapID(select_owid)

	if self.define.IsUpload then
		UpdateFuncBtnDownloadState(getglobal("CloudServerLobbyServerMapBox2DownloadBtn"), self.define.CurRoomInfo);
	end
	local mapNum = #self.model.data.MyRecentlyOpenedMapList
	for i = 1,mapNum do
		local itembtn = getglobal("CloudServerLobbyServerMapBox1Btn" .. i)
		local itemcheck = getglobal("CloudServerLobbyServerMapBox1Btn" .. i .."Checked")
		itemcheck:Hide()
		local owid = itembtn:GetClientUserDataLL(0)
		if owid == select_owid then
			itemcheck:Show()
			self.model.data.curSelectRecentlyMapInfo.maptype = tostring(select_owid)
			standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "MapCard", "click",{cid=tostring(select_owid),slot=tostring(i)})
		end
	end
	-- 隐藏右边所有按钮
	self.view:HideServerMapBox2Btn()
	local ret = self:ReqRoomByOwId(select_owid)
	if not ret then
		self:RequestCSRoomlistByOwId(self.model.data.curSelectRecentlyMapInfo.maptype)
	end
	
end

--拉取房间列表
function CloudServerLobbyCtrl:ReqRoomByOwId(owid)
	Log("CloudServerLobbyCtrl:ReqRoomByOwId:");
	AccountManager:clearRoomList();
	AccountManager:clearNearbyRoomList();

	CancelAllDownloadingThumbnails();

	Log("CloudServerLobbyCtrl:ReqRoomByOwId owid = " .. owid);

	if not AccountManager:requestRoomList(1, 0, owid, 0,self.model.data.MyPullRoomFromFlag) then
		--租赁服的请求
		ShowGameTips(GetS(146), 3);
		return false;
	else
		AccountManager:clearRoomList();
		AccountManager:clearNearbyRoomList();
		self.model:SetPullRoomNum(0)
		ShowLoadLoopFrame(true);
		return true;
	end
end

-- 通过房间的fromwid来拉取云服房间列表
function CloudServerLobbyCtrl:RequestCSRoomlistByOwId(owid)
	--print("CloudServerLobbyCtrl:RequestCSRoomlistByOwId:",owid);
	CancelAllDownloadingThumbnails();

	if  ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomList&wid='
				.. owid.. "&" .. http_getS1Map();
		local callback_ = function(ret)
			print("ResCSRoomlistByOwId",ret)
			if ret and ret.ret == 0 then
				self:RespCSRoomlistByOwId(ret)
			elseif ret and next(ret) then
				ns_error_msg.show( ret, 3)
			end
		end
		ns_http.func.rpc( url, callback_, nil, nil, true );
	end
end

function CloudServerLobbyCtrl:RespCSRoomlistByOwId(ret)
	--print("RespCSRoomlistByOwId",ret)
	if ret.data == nil or next(ret.data) == nil then
		return
	end

	local params = ""
	if ret.data then
		for i, v in ipairs(ret.data) do
			local key = v.uin .."_".. v.room_id
			if i == 1 then
				params = params..key
			else
				params = params..","..key
			end
		end
	end

	threadpool:work(function()
		if ns_version and ns_version.proxy_url then
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&online=1&list='..params.."&"..http_getS1Map();
			local callback = function(ret)
				self:RespGetRoomInfoList(ret)
			end

			ns_http.func.rpc( url, callback, nil, nil, true );
		end
	end)
end

function CloudServerLobbyCtrl:RespGetRoomInfoList(ret)
	--print("CloudServerLobbyCtrl:RespGetRoomInfoList",ret)
	if ret and ret.ret == 0 then
		if next(ret.list) == nil then
			return
		end
		self.model:SetByKey("RecentCSRoomInfo", ret.list)
		self.view:ShowRoomRencentlyByRoomDesc(ret.list)
		
		AllRoomManager:ClearAllRooms()
		AllRoomManager:UpdateNormalRooms()
		AllRoomManager:UpdateCSRooms(ret.list)
	else
		ns_error_msg.show( ret, 3)
	end
end

function CloudServerLobbyCtrl:ListDownloadBtn_OnClick()
	Log("ListDownloadBtn_OnClick:");
	local btnName = this:GetName();
	local options = {};
	local map = self.define.CurRoomInfo;

	if map then
		if getglobal(btnName .. "Name1"):IsShown() then  --下载
			DownloadMap(map, options);
			standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "NoResult_Download", "click",{cid=map.owid})
		elseif getglobal(btnName .. "Name2"):IsShown() then  --创建
			local isRecommend = false;
			standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "NoResult_Create", "click",{cid=map.owid})
			
			-- if string.find(funcBtnUi:GetName(), "Recomment") then
			-- 	isRecommend = true;
			-- end

			FastOpenOnLine(tonumber(map.owid), isRecommend);
			EnterMainMenuInfo.EnterMainMenuBy = "recentlyOpenedWorldRoomEnter"
		elseif getglobal(btnName .. "Name3"):IsShown() then  --暂停
			StopDownloadMap(map);
			standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "NoResult_Download", "map_pause",{cid=map.owid})
		end
	end
end

function CloudServerLobbyCtrl:SearchRecentlyOpenedNormalRoomByOwnerUin()
	local uin = 0
	local roomid = 1
	local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
	if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadLastJoinRoomInfo();
		if ret then
            local rvalue = recentlyOpenedWorldList:GetCacheHostUinRecently()
            if rvalue then
				uin = rvalue.m_roomOwnerUin
				roomid = rvalue.m_roomid
            end
		end
	end
	if uin ~= 0 and roomid == 1 then
		return AccountManager:requestRoomListByUin(uin,"FROM_RECENTLY_SEARCH")
	end
end

function CloudServerLobbyCtrl:GetMiniWorksMapDetailByMapID(owid)
	if owid then
		Log("GetMiniWorksMapDetailByMapID: owid = " .. owid);
		local callback = function( maps )
			self:RespGetMiniWorksMapDetailByMapID(maps)
		end
		ReqMapInfo({owid},callback );
	end
end

function CloudServerLobbyCtrl:RespGetMiniWorksMapDetailByMapID(maps)
	Log("GetMiniWorksMapDetailByMapID:");
	print(maps[1])
	if maps and #maps > 0 then
		local map = maps[1];
		self.define.CurRoomInfo = map
		self.define.IsUpload = true
	else
		self.define.IsUpload = false
	end
end

function CloudServerLobbyCtrl:CloudServerVersionUpgradeBtn_OnClick()
	-- 先请求云服最高版本
	if self.model:GetByKey("CSMaxVersion") == "" then
		threadpool:work(function()
			if ns_version and ns_version.proxy_url then
				local url = ns_version.proxy_url .. '/miniw/rent_server?act=get_ver_now&'..http_getS1Map();

				local callback = function(ret)
					self:RespGetCSMaxVersion(ret)
				end
				ns_http.func.rpc( url, callback, nil, nil, true );
			end
		end)
	else
		self:OpenCSVersionUpgradeFrame()
	end
end
-- 请求最新的云服版本号
function CloudServerLobbyCtrl:RespGetCSMaxVersion(ret)
	if ret and ret.ret == 0 then
		self.model:SetByKey("CSMaxVersion",ret.ver_now)
		self:OpenCSVersionUpgradeFrame()
	else

	end
end

function CloudServerLobbyCtrl:OpenCSVersionUpgradeFrame()
	local curmax_version = self.model:GetByKey("CSMaxVersion")
	local currenttime = getServerTime()
	local rooms = {}
	local myserverlist = self.model:GetByKey("MyServerList")
	for i = 1, #myserverlist  do
		local myserver = myserverlist[i]
		print("CloudServerVersionUpgradeBtn_OnClick")
		print(myserver)
		if myserver.wid and myserver.wid > 0 and currenttime < myserver.expire_time and CompareRoomVersion(myserver.ver, curmax_version, 2) < 0 then
			local oneroom = {
				thumbnail = myserver.thumbnail,
				roomname = myserver.room_name,
				version = myserver.ver,
				key = myserver._k_,
				state = myserver.stat == nil and 0 or myserver.stat,
				maintain = myserver.maintain == nil and 0 or myserver.maintain,
				player_count = myserver.player_count == nil and 0 or myserver.player_count,
				player_max = myserver.player_max == nil and 0 or myserver.player_max,
				op_stat = myserver.op_stat == nil and 0 or myserver.op_stat,
				auto_pay = myserver.auto_pay or 0
			}
			table.insert(rooms, oneroom)
		end
	end

	local params = {
		rooms = rooms,
		csmaxver = curmax_version
	}
	GetInst("UIManager"):Open("CSVersionUpgrade",params)
end

function CloudServerLobbyCtrl:CloudServerLobby_OnUpdate()
	self.view:UpdateUI_WaterMark()
end

--动态控件ListViewFrame
function CloudServerLobbyCtrl:UpdatePartCell(index)
	return self.view:UpdatePartCell_UI(index, self.model:GetByKey("MyServerList"), self.model:GetByKey("SubTab"))
end

function CloudServerLobbyCtrl:GetPartCellCount()
	local maxRoomNumber = self.model:GetByKey("MyServerList")
	return #maxRoomNumber
end

function CloudServerLobbyCtrl:GetPartCellSize(index)
	local colidx = math.mod(index, 2)
	return 10 + colidx * 533, 10, 523, 130
end

function CloudServerLobbyCtrl:RefreshPartCellViolationRef(index)
	if not index then
		return
	end

	local subTab = self.model:GetByKey("SubTab")
	if subTab == 1 then
		--收藏
		local roomDesc = CSCollectRoom.RoomInfoList[index]
		return self.view:RefreshViolationBtnRef(index, roomDesc)
	elseif subTab == 2 then
		--我的云服
		local data = self.model:GetByKey("MyServerList")
		--动态列表LUA的索引跟C++相差1
		local roomDesc = data[index+1]
		return self.view:RefreshMyViolationBtnRef(index, roomDesc)
	end
end

function CloudServerLobbyCtrl:RefreshPartCellName(index)
	--目前只是用来 云服管理 修改名字后 partCell name 刷新显示
	if not index then
		return
	end

	local subTab = self.model:GetByKey("SubTab")
	if subTab == 2 then
		--我的云服
		local data = self.model:GetByKey("MyServerList")
		--特别注意  这里的index 是lua层的
		local roomDesc = data[index+1]
		return self.view:RefreshMyPartCellName(index, roomDesc)
	end
end

function CloudServerLobbyCtrl:RecBox1_OnMouseMove()
	Log( "RecBox1_OnMouseMove ")
	local button = getglobal("CloudServerLobbyServerMapBox1Btn1")
	local box = getglobal("CloudServerLobbyServerMapBox1");
	local top = button:GetRealTop();
	local boxtop = box:GetRealTop();
	local offset = top - boxtop
	local interval = 150 -- 一个控件高度
	local index = self.model.data.recMapReportIndex  or 0
	local saveList = self.model:GetMyRecentlyOpenedWorldList()
	if offset < -75 and offset < -75-index*interval then 
		self.model.data.recMapReportIndex = index + 1
		for i = 1, 2 do
			local mapIndex = 6+i+index*2
			if saveList[mapIndex] then
				local tb = {
					slot = tostring(mapIndex),
					cid = tostring(saveList[mapIndex].maptype)
				}
				standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "MapCard", "view",tb)
			end
		end
	end
end

function CloudServerLobbyCtrl:RecBox2_OnMouseMove()
	local button = getglobal("CloudServerLobbyServerMapBox2Btn1")
	local box = getglobal("CloudServerLobbyServerMapBox2");
	local top = button:GetRealTop();
	local boxtop = box:GetRealTop();
	local offset = top - boxtop
	local interval = 150 -- 一个控件高度
	local index = self.model.data.recMapInfoReportIndex  or 0
	if offset < -75 and offset < -75-index*interval then 
		self.model.data.recMapInfoReportIndex = index + 1
		local mapIndex = 5+index
		local tempButton = getglobal("CloudServerLobbyServerMapBox2Btn"..mapIndex)
		if tempButton and tempButton:IsShown()then
			local tb = {
				slot = tostring(mapIndex),
				cid = tostring(self.model.data.curSelectRecentlyMapInfo.maptype)
			}
			standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "SmallMapCard", "view",tb)
		end
	end
end

function CloudServerLobbyCtrl:FarBox_OnMouseMove()
	local button = getglobal("CloudServerLobbyServerListBtn1")
	local box = getglobal("CloudServerLobbyServerList");
	local top = button:GetRealTop();
	local boxtop = box:GetRealTop();
	local offset = top - boxtop
	local interval = 100 -- 一个控件高度
	local index = self.model.data.farMapReportIndex  or 0
	if offset < -75 and offset < -75-index*interval then 
		self.model.data.farMapReportIndex = index + 2
		for i = 0, 1 do
			local mapIndex = 9+index+i
			local tempButton = getglobal("CloudServerLobbyServerListBtn"..mapIndex)
			if tempButton and tempButton:IsShown()then
				local roomDesc  = AccountManager:getIthRoom(mapIndex-1);
				if roomDesc then
					local tb = {
						slot=tostring(mapIndex),
						cid =tostring(roomDesc.map_type),
					}
					standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "SmallMapCard", "view",tb)
				end
			end
		end
	end
end
