Room_Data = {
	password_record = {},
	cur_password = "";
}

t_Province = {
		"未知",
		"山西",
		"辽宁",
		"吉林",
		"黑龙江",
		"江苏",
		"浙江",
		"安徽",
		"福建",
		"江西",
		"山东",
		"河南",
		"湖北",
		"湖南",
		"广东",
		"海南",
		"四川",
		"贵州",
		"云南",
		"陕西",
		"甘肃",
		"青海",
		"台湾",
		"北京",
		"天津",
		"上海",
		"重庆",
		"广西",
		"内蒙古",
		"西藏",
		"宁夏",
		"新疆",
		"香港",
		"澳门",
		"河北",
		"中国",
		}
t_Isp = {
		"未知";
		"电信";
		"联通";
		"移动";
		"网通";
		"铁通";
		"有线";
		"长江";
		"广电";
		"长城";
	}



CurGetRoomNum		= 0;
--local RoomThumbnailDir = "data/http/thumbs_room/"; --下载后写入路径png
local RoomThumbnailDir = "data/http/thumbs/"; --下载后写入路径png

----------------------------------------RoomArchiveTypeFrame-----------------------------------------
local CurChooseType = 0;  --房间筛选的类型 1热门 2历史 3分类
local CurChooseOwData = nil;	--房间筛选的地图

SearchSelectRoomOwUin = 0;
SearchSelectMapOwid = ""


local t_HotOWList = {};				--热门地图
local t_RecommentOWList = {};		--推荐地图
local t_SelectOwList = {};			--查找地图
--local mRoomFrameMapInfo = {};		--地图详情, 用于下载时用.

local t_RoomCommonConfig = {
	flash_click = false				-- 刷新 是否点击
}


----------------------------------------New Filter--------------------------
--拉取地图详情
function ReqHotandRecommentMapInfo()
	Log("kekeke ReqHotandRecommentMapInfo")
	RoomshowCircleFlag()

	local owids = {};
	--mRoomFrameMapInfo = {};

	for i=1, #t_HotOWList do
		table.insert(owids, t_HotOWList[i].owid);
	end

	for i=1, #t_RecommentOWList do
		table.insert(owids, t_RecommentOWList[i].owid);
	end

	ReqMapInfo(owids, RespHotandRecommentMapInfo, nil, {'normal', 'select'});
end

--回调
function RespHotandRecommentMapInfo(maps)
	Log("kekeke RespHotandRecommentMapInfo")
	RoomCloseCircleFlag()

	--暂时用不上, 直接用: mapservice.mapInfoCache[owid]
	--mRoomFrameMapInfo = maps;
	m_RoomFrame_CurSelectedMap = maps[1]
end

-----------------------------------RoomFrame------------------------------------------
CurChooseRoomIdx 			= 0;		--选中的房间的控件名 --这个变量使用需谨慎
EnterRoomType				= 0;		--进入的房间的世界类型

local CurRoomListType		= "RoomLobby";	--RoomLobby房间大厅 Search搜索结果 Collect收藏
-- 以下这些类型与当前通用类型已经不一样，停用，改通用类型 参考uicommon.lua function GetLabel2Owtype(type)
-- local GTSurviveGame			= 1;
-- local GTCreativeGame		= 2;
-- local GTExtremityGame		= 3;
-- local GTGameMakerGame		= 4;
-- local GTFreeSurviveGame		= 6;
-- 大厅搜索的云服列表
local t_SearchRoomCloudServerRoom = {}
-- 搜索普通房间是否为空
local bSearchRoomEmpty = false

LoginRoomClientIp		= 0;

function SetCurRoomListType(type)
	CurRoomListType = type;
end


--------------------------------------------CreateRoom------------------------------------------------------
local function GetWorldDesc(index)
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	local worldInfo = nil;
	if index <= myArchiveNum then
		local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index-1);
		if IsNewbieWorld(worldInfo.worldid) then
			if index < myArchiveNum then
				worldInfo = AccountManager:getMyWorldList():getWorldDesc(index);
				return worldInfo, 2;
			else
				return nil, 1;
			end
		elseif worldInfo.worldtype == 2 then	--极限模式过滤掉
			return nil, 1;
		elseif worldInfo.openpushtype >= 3 then	--正在下载或者空的地图过滤掉
			return nil, 1;
		else
			return worldInfo, 1;
		end
	else
		return nil, 1;
	end
end

------------------------------------CreateRoomFrameSet-----------------------------------------------
--暂时没用
function ReOpenRoom()
	print('kekeke ReOpenRoom');
	local info = EnterMainMenuInfo.ReopenRoomInfo;
	AccountManager:createRoom(info.WorldType,
			info.RoomName,
			info.CreateRoomNum,
			info.Passworld,
			info.RoomDescTex,
			info.Text,
			info.CreateType,
			info.CreateRoomLimit,
			info.IsLanRoom,
			info.ShareVersion and tonumber(info.ShareVersion) or 0 );

	if not AccountManager:requestEnterWorld(info.WorldId, true) then
		ShowGameTips(GetS(146), 3);
		-- getglobal("MiniLobbyFrame"):Show();
		ShowMiniLobby(); --mark by hfb for new minilobby
		RequestLoginRoomServer();
		return;
	end

	WWW_ma_multigame();
	ns_ma.ma_play_map_set_enter( { where="join_room3" } )

	SetAllDisableItemPermits(true);

	ShowLoadingFrame();

	if info.WorldType == 0 then
		StatisticsTools:gameEvent("EnterSurviveWNum");
	elseif info.WorldType == 1 or info.WorldType == 3 then
		StatisticsTools:gameEvent("EnterCreateWNum");
	end
	StatisticsTools:gameEvent("CreateRoomNum");
end

------------------------------------------LLDO:新联机大厅---------------------------------------------------------------------------
--全局变量
mIsLanRoom					= false;	--是否为局域网房间
mComeBackInlineState 		= 0			--回流联机房状态 记录这个是回流触发的联机

local mIsOpenMapFrame				= false;	--是否展开地图框
local RoomListNeedResetPos 			= true;		--列表是否要拉到最上方;
local Room_List_Max_Num				= 20;
local mRoomRoomBoxUI 				= "RoomRoomBox";	--房间滑动框
local mMapRoomBoxUI 				= "MapRoomBox";		--地图框下的房间滑动框
local mMapMapRoomUI					= "MapMapBox"       --地图框的滑动框
local mFilterType 					= 1;				--房间筛选的分类 1综合 2生存 3创造 4对战 5电路 6解密 7酷跑 8其他
local mIsAllFrameDraw				= false;			--是否为下拉状态.
local mIsOnekeyFastEnter			= false;			--是否是"一键快速进入"
function isOpenMapFrame()
	return mIsOpenMapFrame
end
--下拉框变量
local mAllRoomDropVar = {
	CurIndex = 1,
	Btns = {
		--type:0,全部; 1, 玩家; 2, 服务器
		{name=9068, type=0},
		{name=9069, type=1},
		{name=9070, type=2},
	},
};

--房间列表滚动
local t_RoomDownThumbnail = {
	beginIndex = 0,
	list = {},
}

--地图类型
local t_RoomTypeInfo = {
	{nameId=427, uvname="icon_adv_mini.png",    w=24, h=24, },	--综合
	{nameId=418, uvname="icon_adv_mini.png",    w=24, h=24, },	--生存
	{nameId=419, uvname="icon_create_mini.png", w=24, h=24, },	--创造
	{nameId=420, uvname="icon_battle_mini.png", w=24, h=24, },	--对战
	{nameId=421, uvname="icon_elec_mini.png",   w=24, h=24, },	--电路
	{nameId=422, uvname="icon_puzzle_mini.png", w=24, h=24, },	--解密
	{nameId=423, uvname="icon_run_mini.png",    w=24, h=24, },	--跑酷
	{nameId=3027, uvname="icon_other_mini.png", w=24, h=24, },	--其它
	{nameId=7570,uvname="icon_video_mini.png",  w=24, h=24, },  --录像
};

--地图组
local mRoomMapVarStruct = {
	CurMapIndex = 0;
	{ID="Hot", nameID = 1063, titleIcon = "ljdt_fl_icon01", mapList = t_HotOWList, boxUI = "MapMapBoxGroup1", maxUINum = 20},					--热门
	{ID="Recomment", nameID = 1061, titleIcon = "ljdt_fl_icon023", mapList = t_RecommentOWList, boxUI = "MapMapBoxGroup2", maxUINum = 20},		--精彩推荐
	{ID="Select", nameID = 9071, titleIcon = "ljdt_fl_icon019", mapList = {}, boxUI = "MapMapBoxGroup3", maxUINum = 20},						--精彩推荐
};



--当前选中的地图, 用来更新下载按钮状态.
local m_RoomFrame_CurSelectedMap = nil;

--左侧导航按钮
local leftframebtnFirstName = "RoomFrameLeftFrameBox";
local mRoomFrameVar = {
	btnW = 128,
	btnH = 63,
	offsetY = 5,
	offsetTop = 0,
	CurLeftBtnIndex = 1,
	LastBtnIndex = 1,		--上一个按钮索引, 收藏按钮会用到, 没有房间, 则切换到之前的按钮.

	leftBtns = {
		{filterType = 1, bHide = false, nameID = 3864,normalIcon = "icon_all_n",    checkIcon = "icon_all_n",    iconW="52", iconH="52",},	--热门
		{filterType = 2, bHide = false, nameID = 418, normalIcon = "icon_adv_n",    checkIcon = "icon_adv_n",    iconW="52", iconH="52",},	--冒险
		{filterType = 3, bHide = false, nameID = 419, normalIcon = "icon_create_n", checkIcon = "icon_create_n", iconW="52", iconH="52",},	--创造
		{filterType = 4, bHide = false, nameID = 420, normalIcon = "icon_battle_n", checkIcon = "icon_battle_n", iconW="52", iconH="52",},	--对战
		{filterType = 7, bHide = false, nameID = 423, normalIcon = "icon_run_n",    checkIcon = "icon_run_n",    iconW="52", iconH="52",},	--酷跑
		{filterType = 6, bHide = false, nameID = 422, normalIcon = "icon_puzzle_n", checkIcon = "icon_puzzle_n", iconW="52", iconH="52",},	--解密
		{filterType = 5, bHide = false, nameID = 421, normalIcon = "icon_elec_n",   checkIcon = "icon_elec_n",   iconW="52", iconH="52",},	--电路
		{filterType = 8, bHide = false, nameID = 3027,normalIcon = "icon_other_n",  checkIcon = "icon_other_n",  iconW="52", iconH="52",},	--其它
		{filterType = 9, bHide = true,  nameID = 897, normalIcon = "icon_like_n",   checkIcon = "icon_like_n",   iconW="52", iconH="52",},	--收藏, 特殊处理
	},
};

local roomStandReportParam = {
	beginMove = false,
	updateTimes = 0,
	interval = 3,
	event = gen_gid(),
	reSet = function (self)
		-- threadpool:wait(0)
		self.beginMove = true
		self.updateTimes = 0
	end,
	update = function (self)
		if self.beginMove then
			self.updateTimes = self.updateTimes + 1
			if self.updateTimes > self.interval then
				self.updateTimes = 0
				self.beginMove = false
				if MiniStandInData and not mIsOpenMapFrame then
				--数据埋点 1 联机综合内容 地图内容卡 view
					local allCid = {}
					local allSlot = {}
					local allStandby1 = {}
					local allStandby2 = {}
					for i=1,20 do
						local uiName = "RoomRoomBoxBtn"..i
						if HasUIFrame(uiName) and getglobal(uiName):IsShown() then 
							local index = getglobal(uiName):GetClientID() + 1
							if not (AllRoomManager.RoomsCache and AllRoomManager.RoomsCache[index]) then break end
							table.insert(allSlot,index)
							local roomCache = AllRoomManager.RoomsCache[index]
							if not roomCache then break end
							local roomDesc = nil
							if roomCache.type == AllRoomManager.RoomType.Normal then
								roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
							elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
								roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
							end
							if not roomDesc then return end
							local cid = "0"
							if roomDesc.fromwid then
								cid = tostring(roomDesc.fromwid)
							elseif roomDesc.map_type then
								cid = roomDesc.map_type
							elseif roomDesc.owid then
								cid = tostring(roomDesc.owid)
							elseif roomDesc.wid then
								cid = tostring(roomDesc.wid)
							end
							allCid[index] = cid

							 --人数>6: PC大房间
							 local roomType = "1"
							 if roomDesc.isServer then
								roomType = "1"
							 elseif roomDesc.maxplayers and roomDesc.maxplayers > 6 then
								 roomType = "4"
							 elseif roomDesc.extraData then
								 local t_extra = JSON:decode(roomDesc.extraData)
								 if t_extra then
									 if t_extra.platform then
										 -- PC服务器
										 if t_extra.platform == 1 then
											 roomType = "3"
										 -- 手机服务器
										 else
											 roomType = "2"
										 end
									 end
								 end
							 end
							 local roomName = ""
							 if roomDesc.owneruin then
								 roomName =  getShortUin(roomDesc.owneruin);
							 elseif roomDesc._k_ then
								 roomName = roomDesc._k_
							 end
							 allStandby1[index] = "1"..roomType
							 allStandby2[index] = tostring(roomName)
						end 
					end
					if next(allCid) ~= nil then
						local cid = {}
						local slot = {}
						local standby1 = {}
						local standby2 = {}
						table.sort(allSlot,function(a,b)
							return a<b
						end)
						for key, value in ipairs(allSlot) do
							cid[#cid + 1] = allCid[value]
							slot[#slot + 1] = allSlot[value]
							standby1[#standby1 + 1] = allStandby1[value]
							standby2[#standby2 + 1] = allStandby2[value]
						end
						local tempTb = {
							cid = table.concat(cid,","),
							slot = table.concat(slot,","),
							standby1 = table.concat(standby1,","),
							standby2 = table.concat(standby2,","),
						}
						if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
							standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "SmallMapCard", "view",tempTb)
						else
							standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "SmallMapCard", "view",tempTb)
						end
						
					end
				end
			end
		end
	end
}

--搜索框
local mRoomFrame_SearchEditUI = "RoomFrameSearchEdit";
local mRoomFrame_NetNameIDs = {9086, 9087};

--网络信号强弱图标
function UpdateNetDelayUi(room_ui, pingms)
	--Log("UpdateNetDelayUi: "..room_ui:GetName());
	local delay = getglobal(room_ui:GetName().."NetDelay");
	local netIcon = getglobal(room_ui:GetName().."NetIcon");
	if pingms > 1000 or pingms <= 0 then
		delay:SetText("N/A");
	end

	if pingms >= 300 or pingms <= 0 then
		--一般
		delay:SetText(GetS(148));
		delay:SetTextColor(195, 49, 2);
		netIcon:SetTexUV("icon_wifi_red");

	elseif pingms >= 100 then
		--良好
		delay:SetText(GetS(149));
		delay:SetTextColor(231, 141, 0);
		netIcon:SetTexUV("icon_wifi_orange");
	else
		--优秀
		delay:SetText(GetS(150));
		delay:SetTextColor(1, 194, 16);
		netIcon:SetTexUV("icon_wifi_green");
	end
end

--新增房间用: 设置房间类型图标, 酷跑, 生存等
function RoomFrameSetRoomTag(icon, font, index)
	if index == nil or index <= 0 or index > #(t_RoomTypeInfo) then
		if index > 100 then
			index = index - 100
			if index <= 0 or index > #(t_RoomTypeInfo) then return end
		else
			return
		end
	end

	icon:SetSize(t_RoomTypeInfo[index].w, t_RoomTypeInfo[index].h);
	icon:SetTexUV(t_RoomTypeInfo[index].uvname);
	font:SetText(GetS(t_RoomTypeInfo[index].nameId)	);
end

function RoomFrameSetRoomLabel(font, index)
	if index == nil or index <= 0 or index > #(t_RoomTypeInfo) then
		return;
	end

	font:SetText(GetS(t_RoomTypeInfo[index].nameId)	)
end

--房间框:存档条滑动, 下载房间截图
function RoomListBox_OnMouseMove()
	HandleRoomBoxMouseMove(mRoomRoomBoxUI);
end

--左侧地图卡:
function MapMapBox_OnMouseMove()
	local buttonUI = "MapMapBoxGroup1Btn1"
	if not HasUIFrame(buttonUI) then
		return
	end
	local button = getglobal(buttonUI)
	if button:IsShown() then
		
		local box = getglobal("MapMapBox");
		local top = button:GetRealTop();
		local boxtop = box:GetRealTop();
		local offset = top - boxtop
		local interval = 170 -- 一个控件高度
		local index = AllRoomManager.cacheHotMapReport  or 0

		if offset < -75 and offset < -75-index*interval then 
			AllRoomManager.cacheHotMapReport = index + 1
			for i = 1, 2 do
				local mapIndex = 6+i+index*2
				local hotRoomCache = AllRoomManager.HotRoomCache[mapIndex]
				if hotRoomCache then
					local tb = {
						slot = tostring(mapIndex),
						cid = tostring(AllRoomManager:GetHotRoomOwid(mapIndex))
					}
					if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
						standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "MapCard", "view",tb)
					else
						standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "MapCard", "view",tb)
					end
					
				end
			end
		end
	end
end

--地图框:
function MapRoomBox_OnMouseMove()
	HandleRoomBoxMouseMove(mMapRoomBoxUI);
end

function HandleRoomBoxMouseMove(roomBoxUI)
	--下载房间截图
	if t_RoomDownThumbnail.beginIndex > 20 then
		t_RoomDownThumbnail.beginIndex = 0;
	end
	if t_RoomDownThumbnail.beginIndex > 0 and next(t_RoomDownThumbnail.list) ~= nil then
		Log("beginIndex = " .. t_RoomDownThumbnail.beginIndex);
		local room = getglobal(roomBoxUI .. "Btn" .. t_RoomDownThumbnail.beginIndex);
		local box = getglobal(roomBoxUI);
		local top = room:GetRealTop();
		local boxtop = box:GetRealTop();
		if top - boxtop <= 510 then
			local t = t_RoomDownThumbnail.list;
			local num = 0;

			for i=1, 8 do
				if t[i] then
					num = num+1;
					DownloadThumbnail(t[i].url, t[i].file_path, t[i].picName, t[i].md5, 0.3);
				end
			end

			for i=1, num do
				table.remove(t_RoomDownThumbnail.list, 1);
			end

			if next(t_RoomDownThumbnail.list) ~= nil then
				t_RoomDownThumbnail.beginIndex = t_RoomDownThumbnail.beginIndex + num;
			else
				t_RoomDownThumbnail.beginIndex = 0;
			end
		end
	end

	if roomBoxUI == "MapRoomBox" then
		local box = getglobal(roomBoxUI);
		for i = 1, 20 do 
			local btn = getglobal(roomBoxUI .. "Btn" .. i);
			if btn:IsShown() then
				local bttop = btn:GetRealTop()
				local btbottom = btn:GetRealBottom()
				local boxtop = box:GetRealTop()
				local boxbottom = box:GetRealBottom()
				local btHalf = bttop + (btbottom - bttop) / 2
				
				if btHalf > boxtop and btHalf < boxbottom then -- 
					local roomDesc
					local roomCache = AllRoomManager.RoomsCache[i]
					if roomCache and next(roomCache) ~= nil then
						if roomCache.type == AllRoomManager.RoomType.Normal then
							roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
						elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
							roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
						end
					end
					--数据埋点 1 联机指定内容 地图内容卡 view 滑动
					if MiniStandInData and roomDesc then
						local cid = "0"
						if roomDesc.map_type then
							cid = roomDesc.map_type
						elseif roomDesc.owid then
							cid = tostring(roomDesc.owid)
						elseif roomDesc.wid then
							cid = tostring(roomDesc.wid)
						end
						local data = MiniStandInData()
						data.sceneInfo.scene_id = "10"
						data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
						data.eventinfo.comp_id = "SmallMapCard"
						data.eventinfo.event_code = "view"
						data.eventinfo.slot = tostring(i)
						data.eventinfo.cid = cid
						ReportMgr:standReport(data)
					end
				end
			end
		end
	end

	local bt1 = getglobal(roomBoxUI .. "Btn1")
	if bt1:IsShown() then
		local box = getglobal(roomBoxUI);
		local top = bt1:GetRealTop();
		local boxtop = box:GetRealTop();
		local offset = top - boxtop
		if offset < -135 then -- 一个控件高度为135
			local num = math.floor(offset/-135)
			for i=1,2 do
				local index = (num-1)*2+i + 8
				statistics_9500_handler.addData(index)
			end
		end
		-- print("hihihihihi~~~ ","top= ",top,"boxtop= ",boxtop,"offset= ",top-boxtop)
	end
		

end




function UpdateRoomList(boxUI)
	Log("UpdateRoomList: Enter! boxUI = " .. boxUI);
	t_RoomDownThumbnail = {
		beginIndex = 0,
		list = {},
	};

	local serverNum = AccountManager:getNumRoom();
	local rentNum = RentRoomLobbyEntranceCtrl.rentNum
	if RentRoomLobbyEntranceCtrl.CanShowRent() == false then  rentNum = 0 end
	local num = serverNum + rentNum

	if num ~= 0 and num == CurGetRoomNum then
		ShowGameTips(GetS(569), 3);
	end

	if RoomListNeedResetPos then
		getglobal(boxUI):resetOffsetPos();
	else
		RoomListNeedResetPos = true;
	end

	local roomOwnerUinList = {};	--不要重复显示同一个房间

	for i=1, Room_List_Max_Num do
		local roomUI = boxUI .. "Btn" .. i;
		local room = getglobal(roomUI);
		if i <= num then
			--房间数据
			local roomDesc
			if i <= serverNum then
				-- 这里标记是普通房间还是云服房间 normalroom\cloudroom
				room:SetClientString("normalroom")
				room:SetClientUserData(0,0)

				roomDesc = AccountManager:getIthRoom(i-1);
			elseif (i - serverNum) > 0 and RentRoomLobbyEntranceCtrl.CanShowRent()  then
				roomDesc = RentRoomLobbyEntranceCtrl.rentMapList[ i - serverNum ]
				-- 租赁服筛选入口显示
				room:SetClientString("cloudchooseroom")
				room:SetClientUserData(0,i - serverNum)
			end


			if roomDesc == nil then return end

			local owneruin = roomDesc.owneruin;

			if roomOwnerUinList[owneruin] then
				--房间已经存在
				room:Hide();
			else
				roomOwnerUinList[owneruin] = true;

				room:Show();
				--room:SetClientID(i);


				local roomName 	= getglobal(roomUI.."RoomName");
				local passWord	= getglobal(roomUI.."PassWord");
				local uin	= getglobal(roomUI.."Uin");
				local enterBtnNormal = getglobal(roomUI .. "EnterBtnNormal");
				local enterBtn = getglobal(roomUI .. "EnterBtn");
				local enterIcon = getglobal(roomUI .. "EnterBtnNumIcon");
				local playerNum	= getglobal(roomUI.."Num");
				local tag 	= getglobal(roomUI.."Tag");
				local tagIcon   = getglobal(roomUI.."TagIcon");
				local version 	= getglobal(roomUI.."Version");
				local netName 	= getglobal(roomUI.."NetName");
				local collocBtn = getglobal(roomUI.."Collect");
				local collectIcon = getglobal(roomUI.."CollectIcon");
				--local collectName = getglobal(roomUI.."CollectName");
				local foreRoom	= getglobal(roomUI.."ForeEnter");
				local pic	= getglobal(roomUI.."Pic");
				local platformIcon = getglobal(roomUI.."PlatformIcon");
				local gamestage = getglobal(roomUI .. "GameStage");
				local gamestagebkg = getglobal(roomUI .. "GameStageBkg");

				local nearbyBkg = getglobal(roomUI.."NearByBkg");
				local nearbyFont = getglobal(roomUI.."NearBy");
				nearbyBkg:Hide()
				nearbyFont:SetText("")
				if roomDesc.isnearby > 0 then
					nearbyBkg:Show()
					nearbyFont:SetText(GetS(9334))
				end
				--游戏状态
				if roomDesc.game_stage and roomDesc.game_stage == 1 then
					gamestage:Show();
					gamestagebkg:Show();
					gamestage:SetText(GetS(1343));
				else
					gamestage:Hide();
					gamestagebkg:Hide();
				end

				--人数>6:大房间
				if roomDesc.maxplayers > 6 then
					getglobal(roomUI.."PCHint"):Show();
				else
					getglobal(roomUI.."PCHint"):Hide();
				end

				--1. 房间名
				roomName:SetText(ReplaceFilterString(roomDesc.roomname));

				--2. uin
				uin:SetText( getShortUin(roomDesc.owneruin) );

				--3. 人数
				local text = roomDesc.nplayers.."/"..roomDesc.maxplayers;
				enterBtnNormal:SetGray(false);
				enterBtn:Enable();
				enterIcon:SetGray(false)
				if roomDesc.nplayers >= roomDesc.maxplayers then
					--人满
					enterBtnNormal:SetGray(true);
					enterBtn:Disable();
					enterIcon:SetGray(true)
					--text = "#c060606".. text .."#n";
				end
				enterBtn:SetClientString(roomDesc.roomname)

				playerNum:SetText(text);
				
				--版本, 平台信息
				local t_extra = JSON:decode(roomDesc.extraData);
				if roomDesc.isRent ~= nil and roomDesc.isRent == true then
					t_extra = roomDesc.extraData
				end
				if t_extra then
					version:SetText(t_extra.version);
					local curVersion = ClientMgr:clientVersion();
					local myVer = math.floor(curVersion/256);
					local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
					if myVer ~= roomVer then
						--版本不同, 显示红色
						version:SetTextColor(238, 80, 18);
					else
						version:SetTextColor(255, 255, 255);
					end

					--手机还是pc
					--platformIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
					if t_extra.platform == 1 then	--PC
						platformIcon:SetTexUV("icon_pc");	--pc
						platformIcon:SetSize(21, 19);
					else
						platformIcon:SetTexUV("icon_moble");	--手机
						platformIcon:SetSize(14, 21);
					end
				else
					version:SetText("");
				end

				--地图类型:对战等.
				if roomDesc == nil then return end
				local gameLabel = 0
				if roomDesc ~= nil then
					gameLabel = roomDesc.gamelabel;
				end
				Update_RoomTagInfo(gameLabel,roomDesc.gametype,tagIcon,tag)

				--网络名(如:广东移动)
				netName:SetText(t_Province[roomDesc.province+1]..t_Isp[roomDesc.isp+1]);
				if roomDesc.province > 0 and roomDesc.province == AccountManager:getNetProvince()
						and roomDesc.isp > 0 and roomDesc.isp == AccountManager:getNetIsp() then
					netName:SetTextColor(244, 178, 31);
				else
					netName:SetTextColor(255, 255, 255);
				end

				--收藏
				local AccountData = AccountManager:getAccountData();
				if AccountData ~= nil then
					if AccountData:isCollectUin(roomDesc.owneruin) then
						--已经收藏
						collectIcon:SetGray(false);
						collocBtn:Show();
					else
						collectIcon:SetGray(true);
						collocBtn:Hide();
					end
				end

				--密码
				-- if roomDesc.password ~= nil and roomDesc.password ~= "" then
				-- 	passWord:Show();
				-- else
				-- 	passWord:Hide();
				-- end

				--上次进入的房间
				-- if AccountManager:getForeRoomUin() == roomDesc.owneruin then
				-- 	foreRoom:Show();
				-- else
				-- 	foreRoom:Hide();
				-- end

				--首先设置默认截图
				pic:SetTexture(mapservice.thumbnailDefaultTexture);
				if roomDesc.thumbnail_url~="" and roomDesc.thumbnail_md5~="" then
					local url_list = {roomDesc.thumbnail_url};
					local cache_file_path = RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;

					if i <= 8 then
						DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5, 0.3);
					else
						table.insert(t_RoomDownThumbnail.list, {url=url_list, file_path=cache_file_path, picName=pic:GetName(), md5=roomDesc.thumbnail_md5})
					end
				elseif roomDesc.thumbnail_ext == "rent_room" and roomDesc.thumbnail_url then   --租赁服缩略图显示逻辑
					local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail_url)
					if  getFileExt( thumbnail_ ) == 'png' then
						thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
					end
					ns_http.func.downloadPng( roomDesc.thumbnail_url, thumbnail_, nil, pic:GetName() );
				end

				--线下载第一页的8张截图, 当向下滚动时, 下载剩下的截图
				t_RoomDownThumbnail.beginIndex = 9;

				--是否为服务器
				if roomDesc.isServer == true then
					platformIcon:SetTexUV("icon_cloud");
					platformIcon:SetSize(22, 16);
					getglobal(roomUI.."PCHint"):SetText(GetS(9502));
				else
					platformIcon:SetTexUV("icon_pc");
					platformIcon:SetSize(21, 19);
					getglobal(roomUI.."PCHint"):SetText(GetS(6090));
				end

				--网络信号强弱:优秀, 良好...
				if not mIsLanRoom then
					UpdateNetDelayUi(room, roomDesc.lastPing);
				end
			end
		else
			room:Hide();
		end
	end
end

function RoomFrame_OnLoad()
	this:setUpdateTime(0.5);

	this:RegisterEvent("GIE_UPDATE_ROOM");
	this:RegisterEvent("GIE_PING_RESULT");
	this:RegisterEvent("GIE_RSCONNECT_RESULT");
	this:RegisterEvent("GE_WORLD_CHANGE");
	this:RegisterEvent("GIE_RSCONNECT_RENT_RESULT");

	RoomFrame_LeftBtnLayout();
	--RoomBox_Layout();
	Map_Box_Layout();
	MapGroup_Box_Layout("MapMapBox");
	MapGroup_Layout("MapMapBoxGroup1");
	MapGroup_Layout("MapMapBoxGroup2");

	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("RoomFrameCloseBtn", RoomFrameBackBtn_OnClick, "联机大厅关闭按钮");
	getglobal("RoomFrameTitleName"):SetText(GetS(3443));
	getglobal("RoomFrameNoMapTipsTitleFrameName"):SetText(GetS(3769));
	--去掉帮助按钮
	getglobal("RoomFrameHelpBtn"):Hide();
	getglobal("RoomFrameTitleBkgHelp"):Hide();
	getglobal("RoomFrameTitleName"):SetAnchorOffset(30, 0);

	--创建房间面板
	UITemplateBaseFuncMgr:registerFunc("CreateRoomFrameBodyCloseBtn", CreateRoomFrameTopCloseBtn_OnClick, "创建房间关闭按钮");
	getglobal("CreateRoomFrameBodyTitleName"):SetText(GetS(9072));
	-- getglobal("CreateRoomFrameBodyTitleName"):SetAnchorOffset(34, 0);

	--'服务器房间'勾选按钮名
	getglobal("RoomFrameServerChkBtnName"):SetText(GetS(9059))
end
function RoomFrame_OnEvent()
	local RoomFrame = getglobal("RoomFrame")
	if arg1 == "GIE_UPDATE_ROOM" then
		--1. 刷新房间列表
		if t_autojump_service.play_together.anchorUin > 0 and  t_autojump_service.play_together.csroomid <= 0 then
			if CurRoomListType == "Search" then
				RoomCloseCircleFlag()
				local ge = GameEventQue:getCurEvent();
				t_autojump_service.play_together.OnRespSeachRoom(ge.body.room.result)
			end
		else
			HandleEventRoomFrame_UpdateRoom()
		end
	elseif arg1 == "GIE_PING_RESULT" then
		--网络信号强弱
		if RoomFrame:IsShown() then
			Log("GIE_PING_RESULT:");
			local ge = GameEventQue:getCurEvent();
			AllRoomManager:UpdateNetDelayByHostUin(ge.body.pingroom.uin, ge.body.pingroom.pingms);
		end
	elseif arg1 == "GIE_RSCONNECT_RESULT" then
		HandleEventRoomFrame_RsconnectResult()
	elseif arg1 == "GE_WORLD_CHANGE" then
		--更新下载按钮状态
		if getglobal("RoomFrame"):IsShown() then
			Log("RoomFrame: GE_WORLD_CHANGE: update download state:");
			if m_RoomFrame_CurSelectedMap then
				UpdateFuncBtnDownloadState(getglobal("MapRoomBoxDownloadBtn"), m_RoomFrame_CurSelectedMap);

				-- 快手等外部引流到联机大厅导致下载地图量需要记录下来，数据本地持久化
				local external_state,external_t_scheme,external_map = GetInst("ExternalRecommendMgr"):GetJumpRoomFrameInfo()
				if external_state then--此时的联机大厅页面是从跳转页跳过来的
					if external_t_scheme and tostring(external_t_scheme.zb_wid) == tostring(m_RoomFrame_CurSelectedMap.owid) then--当前正在下载的地图和推荐的地图是同一个地图
						local Downloadstate = GetMapDownloadBtnState(m_RoomFrame_CurSelectedMap)
						if Downloadstate and Downloadstate.progress and Downloadstate.progress>=100 and external_map then--当前地图下载完成了
							--通过这一串校验确定这次下载完成的地图是推荐页带来的,将记录本地化存储
							GetInst("ExternalRecommendMgr"):BindFromowidWithZBId(external_map.owid, external_t_scheme, external_map.share_version)
						end
					end
				end

				--数据埋点 1 联机指定内容 无结果带下载 map_downloaded
				local rbframe = getglobal("MapRoomBox")
				if MiniStandInData and rbframe and rbframe:IsShown() then
					local state = GetMapDownloadBtnState(m_RoomFrame_CurSelectedMap);
					if state.progress >= 100 then
						local data = MiniStandInData()
						data.sceneInfo.scene_id = "10"
						data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
						data.eventinfo.comp_id = "NoResult_Download"
						data.eventinfo.event_code = "map_downloaded"
						data.eventinfo.slot = "0"
						local cid = "0"
						if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
							cid = tostring(m_RoomFrame_CurSelectedMap.owid)
						elseif m_RoomFrame_CurSelectedMap.map_type then
							cid = m_RoomFrame_CurSelectedMap.map_type
						end
						data.eventinfo.cid = cid
						ReportMgr:standReport(data)
						Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 map_downloaded cid:" .. data.eventinfo.cid)
					end
				end
				
			end
		end
	elseif "GIE_RSCONNECT_RENT_RESULT" == arg1 then
		local ge = GameEventQue:getCurEvent();
		EnterWorld_ExtraSet(ge.body.rentroomdata.detailreason)
		local result = ge.body.rentroomdata.result
        local detailreason = ge.body.rentroomdata.detailreason
        if getglobal("FriendChatFrame"):IsShown()   then
            return HandleShareRoomRSRentConnect(result, detailreason)
        end
		HandleRoomRSRentConnect(result, detailreason)
	end
end

function RoomFrame_OnUpdate()
	UpdateUI_WaterMark("RoomFrameWaterMarkFrameFont")
	roomStandReportParam:update()
end



function RoomFrame_OnShow()
	Log("RoomFrame_OnShow: Enter!");

	--地图下载上报设置地图参数
	MapDownloadReportMgr:SetFrameName(ReportDefine.frameDefine.RoomFrame)

	--初始化房间列表
	InitRoomList();
--	RoomFrameRoomLeftBtn_OnClick(2);		--初始化为房间框
	RoomFrameNetModeBtn_Init();			--初始化为网络联机
	ShowAllRoomItemFrame(false);
	RoomFrameServerChkBtn_Init();		--服务器勾选按钮: 初始化不勾选
	AccountManager:needGetRoomPic(true);
	standReportNormalComp()

	--初始化房间列表
--	InitRoomList();

	if ClientMgr:isPC() or ClientMgr:getVersionParamInt("JoinRoomQREnabled", 0) == 0 then
		getglobal("RoomFrameScanBtn"):Hide();
	else
		getglobal("RoomFrameScanBtn"):Show();
	end

	--联机大厅曝光打点
	statisticsGameEventNew(650,"RoomFrame");
	getglobal("RoomFrameLeftFrameMyServer"):Show()
	getglobal("RoomFrameRoomNoRoom"):Hide()
	--23号广告位
	AdvertCommonHandle:ShowAdvert(23, ADVERT_PLAYTYPE.AUTOSHOW_DIALOG);

	--tsetgjd
	--游戏大厅的落地数据埋点
	RoomFrame_BuriedDatapoints();
	--数据埋点 1 联机大厅框架 联机大厅框架栏目 view
	if MiniStandInData then
		local rbframe = getglobal("MapRoomBox")
		local rrframe = getglobal("RoomRoomBox")
		local data = MiniStandInData()
		data.sceneInfo.scene_id = "10"
		data.eventinfo.comp_id = "-"
		data.eventinfo.event_code = "view"
		if rrframe:IsShown() then
			data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_CONTAINER_1"
		elseif rbframe:IsShown() then
			data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
		end
		ReportMgr:standReport(data)
		Log("~!~!~!~!~!~!~! 联机大厅框架 联机大厅框架栏目 view")
	end

	-- 加载云服个人权限
	threadpool:work(function ()
		CloudServerRoomAuthorityMgr:LoadCache()
		CSRoomNoticeMgr:LoadCache()
	end)

	threadpool:work(function ()
		--资源中心总库初始化
		ResourceCenterInitResLib()
	end)
	
end

function InitRoomList()
	Log("InitRoomList: Enter! CurChooseType = " .. CurChooseType);
	CurRoomListType = "RoomLobby";
	--getglobal(mRoomFrame_SearchEditUI):Clear();

	--左侧按钮切换到第一个: 热门
	RoomFrame_LeftBtnState(1);

	--如果是从工坊里面点击联机按钮, 相当于搜索地图
	if 0 ~= SearchSelectRoomOwUin then
		--切换到地图框
		RoomFrameRoomLeftBtn_OnClick(1);
		return;
	end

	--从网页搜索房间
	if SearchSelectMapOwid ~= "" then
		--切换到地图框
		RoomFrameRoomLeftBtn_OnClick(1);
		return;
	end

	RoomFrameRoomLeftBtn_OnClick(2);		--初始化为房间框
	--拉取房间列表:统一调:ReqRoomByOwId接口.
	-- if not ReqRoomByOwId() then
	-- 	getglobal("RoomFrame"):Hide();
	--  	getglobal("MiniLobbyFrame"):Show();
	-- end
end

function RoomFrame_Hide()
	--清理地图上报参数
	MapDownloadReportMgr:ClearFrameName();

	AccountManager:needGetRoomPic(false);
	RoomCloseCircleFlag()
	CurGetRoomNum = 0;
	CurChooseOwData = nil;
	getglobal("RoomFrameInfo"):Hide()
	if mComeBackInlineState == 1 then -- 这里如果点了 我的按钮进入（最近，收藏，云服）证明还在回流的状态
		mComeBackInlineState = 0
	end
end

--关闭
function RoomFrameBackBtn_OnClick()
	standReportEvent("10","MINI_MUTIPLAYERLOBBY_TOP_1","Close","click")
	getglobal("RoomFrame"):Hide();
	if not ClientCurGame:isInGame() then
		-- getglobal("MiniLobbyFrame"):Show();
		ShowMiniLobby(); --mark by hfb for new minilobby
	end
	--快手推荐页相关需求
	GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()


	if WorksArchiveMsgCheck.isWorksInto then
		WorksArchiveMsgCheck.isWorksInto = false;
		GoBackInfoFrame();

		if getglobal("MiniWorksArchiveInfoFrame"):IsShown() then
			getglobal("MiniWorksArchiveInfoFrame"):Hide();
		end
		return;
	end

	local frameName = PEC_GetJumpToFrameName();
	if frameName ~= nil and frameName =="RoomFrame" then
		PEC_ShowHistoricalFrame();
	end

	JsBridge:PopFunction();
	statistics_9500_handler.upData()
end

--版本信息
function UpdateRoomVersionTips()
	Log("UpdateRoomVersionTips:");
	local versionTips = getglobal("RoomFrameBottomVersionTxt");

	--if not IsLanRoom then
		local latestVersion 	= ClientMgr:clientVersionToStr(AccountManager:getRSLatestVersion());
		local curVersion 	= ClientMgr:clientVersionToStr(ClientMgr:clientVersion());
		local text = GetS(361) .. curVersion .. "\t\t" .. GetS(571) .. latestVersion;
		versionTips:SetText(text);
	--else
	--	versionTips:Clear();
	--end
end

--搜索房间
function RoomFrameListSearchEdit_OnFocusLost()
	if ClientMgr:isMobile() then
		SearchRoom();
	end
end

function RoomFrameListSearchEdit_OnEnterPressed()
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "SearchBox", "click")
	UIFrameMgr:setCurEditBox(nil);
	SearchRoom();
end

function RoomFrameTopSearchBtn()
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "SearchButton", "click")
	SearchRoom();
end

--搜索房间或地图
function SearchRoom()
	Log("SearchRoom:");
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "KeyUpSearch", "search")
	t_SearchRoomCloudServerRoom = {}
	local text = getglobal(mRoomFrame_SearchEditUI):GetText();
	if text == nil or string.len(text) <= 0 then
		ShowGameTips(GetS(145), 3);
		return;
	end

	CancelAllDownloadingThumbnails();
	local clearData = {}
	RentRoomLobbyEntranceCtrl.ClearRentRoomDesc(clearData)
	local _, _, uin, rtype = string.find(text .. "-0", "(%d+)-(%d+)")
	uin = getLongUin(uin);  --海外加10亿

	if uin == nil or string.len(text) <= 0 then
		ShowGameTips(GetS(574), 3);
		return;
	end

	if uin and tonumber(uin) < 1000 then
		--uin小于1000直接提示迷你号不存在
		ShowGameTips(GetS(1109), 3);
		return;
	end

	if rtype and tonumber(rtype) ~= 0 then
		AccountManager:clearRoomList()
		-- 房间中间管理器 清理操作
		AllRoomManager:ClearAllRooms()
		AllRoomManager:RequestCSRoomListByText(text)
		return
	end

	--1. 搜索该uin的房间
	if not AccountManager:requestRoomListByUin(uin) then
		ShowGameTips(GetS(146), 3);
	else
		CurRoomListType = "Search";
		RoomshowCircleFlag()
		MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Search)

		CurChooseOwData = nil;
	end

	--2. 搜索改迷你号的地图:参考:RoomSelectMapFrameSearchBtn_OnClick()
	if mIsOpenMapFrame then
		if not CanUseNet() then
			return;
		end
		ReqSearchMapsByUin(uin, 'select');
	end
end

--搜索地图回调:被调函数:RespSearchMapsByUin()
function RespRoomSearchMapsByUin()
	Log("RespRoomSearchMapsByUin");
	-- if SearchSelectRoomOwUin > 0 and CurChooseOwData then
	-- 	SearchSelectRoomOwUin = 0;
	-- 	local map = GetSearchedMapByOwid(CurChooseOwData.owid);
	-- 	mapservice.searchedMaps = {map};
	-- 	UpdateRoomOwBtnCheckState("RoomSelectMapBoxAuthorSelect1");
	-- 	ReqRoomByOwId();
	-- end
	--UpdateRoomSelectMapBox();

	--LLDO:new
	UpdateRoomSelectMapBox();
end

function UpdateRoomSelectMapBox()
	Log("UpdateRoomSelectMapBox");
	local uin = tonumber(getglobal(mRoomFrame_SearchEditUI):GetText());

	if uin ~= nil then
		uin = getLongUin(uin);
		Log("uin = " .. uin .. ", mapservice.searchingUin = " .. mapservice.searchingUin);

		if uin == mapservice.searchingUin then
			--当前查找的
			Log("has select");
			local searchNum = #mapservice.searchedMaps;

			if searchNum > 0 then
				--查找到有精选地图
				t_SelectOwList = {};
				for i = 1, searchNum do
					local _map = mapservice.searchedMaps[i];
					table.insert(t_SelectOwList, {map = _map});
				end

				SaveHotAndRecommentMapList("Select", t_SelectOwList);
				SaveHotAndRecommentMapList("Hot", {});
				SaveHotAndRecommentMapList("Recomment", {});
			else
				--没有查找到地图, 显示热门地图
				SaveHotAndRecommentMapList("Select", {});
				SaveHotAndRecommentMapList("Hot", {});
				SaveHotAndRecommentMapList("Recomment", {});
			end

			--更新地图列表布局
			UpdateFilterRoomOw(flushPos);
		else

		end
	else

	end
end

--testgjd
--联机大厅
local checkdelayroom = true
function RoomFrame_BuriedDatapoints()
	if checkdelayroom == true then
		local playeractive = AccountManager:get_active_days();
		local playermod = nil
		if playeractive >= 2 then
			playermod = 1
		else
			playermod = 0
		end
		statisticsGameEventNew(56102, AccountManager:getUin(),playermod)
		checkdelayroom = false;
		threadpool:work(function()
			threadpool:wait(300);
			checkdelayroom = true;
		end)
	end
end
----------------------------------------------------网络模式按钮--------------------------------------------------
function RoomFrameNetModeBtn_Init()
	Log("RoomFrameNetModeBtn_Init: Enter!");

	for i = 1, 2 do
		local btnName = "RoomFrameTopNetBtn" .. i;
		getglobal(btnName .. "Name"):SetText(GetS(mRoomFrame_NetNameIDs[i]));
	end

	if mIsLanRoom then
		--开关状态:关
		TemplateSwitchBtn_SetState("RoomFrameTopNetChangeBtn", 2);
	else
		--开关状态:开
		TemplateSwitchBtn_SetState("RoomFrameTopNetChangeBtn", 1);
	end
end

function RoomFrameTopNetSwitchBtn_OnClick()
	-- TemplateSwitchBtn_OnClick(this:GetName());
	RoomFrameTopNetChangeBtn_OnClick();
end

--局域网模式隐藏"热门地图"按钮and"服务器勾选”按钮
function LanModeHideSomeFrame()
	Log("LanModeHideSomeFrame:");
	local hotMapBtn = getglobal("RoomFrameOpenmapBtn");
	local serverChcekBtn = getglobal("RoomFrameServerChkBtn");

	if mIsLanRoom then
		hotMapBtn:Hide();
		serverChcekBtn:Hide();
	else
		hotMapBtn:Show();
		serverChcekBtn:Show();
	end
end

--网络切换按钮
function RoomFrameTopNetChangeBtn_OnClick()
	Log("RoomFrameTopNetChangeBtn_OnClick:");
	local id = 1;

	if mIsLanRoom then
		--局域网 --切换到--> 外网
		id = 1;
	else
		id = 2;
	end
	standReportEvent("10","MINI_MUTIPLAYERLOBBY_TOP_1","WiFiSwift","click",{button_state= tostring(id-1)})
	RoomFrameNetModeBtn_OnClick(id,true);
end

--id = 1: 左边, 网络联机; id = 2: 右边, 热点联机,
--@is_change:是否网络切换按钮
function RoomFrameNetModeBtn_OnClick(id,is_change)
	if id then
		id = id;
	else
		id = this:GetClientID();
	end

	Log("RoomFrameNetModeBtn_OnClick: Enter!!!");

	--按钮状态，移动到这里.
	-- RoomFrameNetModeBtn_State(id);
	
    --这里屏蔽是：进入房间之前，加载圈还一直存在，不能直接return
	-- if getglobal("LoadLoopFrame"):IsShown() then
	-- 	return;
	-- end

	--2. 登陆房间服务器
	if id == 1 then
		--网络联机
		IsLan = false;

		if AccountManager:isFreeze() then
			ShowGameTips(GetS(762), 3);
			return;
		end
	else
		--热点联机
		IsLan = true;

		--关闭地图框
		RoomFrameRoomLeftBtn_OnClick(2);

		--切换到热门.
		RoomFrame_LeftBtnState(1);


	end

	--登陆服务器
	if AccountManager:loginRoomServer(IsLan) then
		if is_change then
			RoomshowCircleFlag(2)
		else
			RoomshowCircleFlag(1)
		end
		mIsLanRoom = IsLan;

		--按钮状态
		RoomFrameNetModeBtn_State(id);
		TemplateSwitchBtn_OnClick("RoomFrameTopNetChangeBtn");

		--使筛选按钮可用/不可用
		--LanRoomDisableTypeBtn(IsLan);

		--显示或隐藏服务器勾选按钮
		LanModeHideSomeFrame();
	else
		--ShowGameTips(GetS(506), 3);
	end
	Log("RoomFrameNetModeBtn_OnClick: End:");
end

--热点联机, 使筛选按钮不可用
function LanRoomDisableTypeBtn(IsLan)
	Log("LanRoomDisableTypeBtn:");

	local openMapFrameBtn = getglobal("RoomFrameRoomLeftBtn");
	local openMapFrameBtnBkg = getglobal("RoomFrameRoomLeftBtnBkg");
	local hotMapBtn = getglobal("RoomFrameOpenmapBtn");

	if IsLan then
		openMapFrameBtn:Disable();
		openMapFrameBtnBkg:SetGray(true);

		hotMapBtn:Disable();
	else
		openMapFrameBtn:Enable();
		openMapFrameBtnBkg:SetGray(false);

		hotMapBtn:Enable();
	end

	for i = 1, #(mRoomFrameVar.leftBtns) do
		local leftFrame = leftframebtnFirstName;
		local btnName = leftFrame .. "Btn" .. i;
		if not HasUIFrame(btnName) then
			break;
		end

		local btnObj = getglobal(btnName);
		local normal = getglobal(btnName .. "Normal");
		local checked = getglobal(btnName .. "Checked");

		if IsLan then
			btnObj:Disable();
			normal:SetGray(true);
			checked:SetGray(true);
		else
			btnObj:Enable();
			normal:SetGray(false);
			checked:SetGray(false);
		end
	end
end

function RoomFrameNetModeBtn_State(id)
	Log("RoomFrameNetModeBtn_State: Enter! id = " .. id);

	for i = 1, 2 do
		local btnName = "RoomFrameTopNetBtn" .. i;
		local btnBkg = getglobal(btnName .. "Bkg");
		local btnText = getglobal(btnName .. "Name");
		local netChangeBtnTxt = getglobal("RoomFrameTopNetChangeBtnName");	--LLTODO:new

		if i == id then
			--选中
			btnBkg:Show();
			btnText:SetTextColor(255, 253, 233);

			netChangeBtnTxt:SetText(GetS(mRoomFrame_NetNameIDs[i]));
			netChangeBtnTxt:Show();
		else
			btnBkg:Hide();
			btnText:SetTextColor(178, 151, 107);
		end
	end
end
-----------------------------------------------------------------------------------------------------------

--被调函数: RequestLoginRoomServer();
function RoomFrameRequestLoginRoomServer()
	Log("RoomFrameRequestLoginRoomServer:");
	local id = 1;

	-- if mIsLanRoom then
	-- 	id = 2;
	-- else
	-- 	id = 1;
	-- end
	--初始化始终是网络联机
	RoomFrameNetModeBtn_OnClick(id);
end

--底部刷新按钮
function RoomFrameBottomFlashBtn_OnClick()
	Log("RoomFrameBottomFlashBtn_OnClick:");
	--数据埋点 1 联机综合内容 刷新 click
	if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
		standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "Refresh", "click")
	else
		standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "Refresh", "click")
	end
	statistics_9500_handler.upData()
	if t_RoomCommonConfig.flash_click then
		ShowGameTips(GetS(31028))
		return
	end
	if CurRoomListType == "Search" then
		--上一步是搜索, 然后点击刷新, 左侧按钮切换到第一个
		CurRoomListType = "RoomLobby";
		RoomFrame_LeftBtnState(1);
	end

	UpdateMapOrRoomPage();
	t_RoomCommonConfig.flash_click = true


	threadpool:work(function()
		threadpool:wait(1)
		t_RoomCommonConfig.flash_click = false
	end)
end

--2. 左侧按钮布局.------------------------------------------------------------------------------------------------
function RoomFrame_LeftBtnLayout()
	Log("NewStoreFrame_LeftBtnLayout: Enter!");

	local leftFrame = leftframebtnFirstName;
	local planeUI = leftFrame .. "Plane";
	local y = mRoomFrameVar.offsetTop;

	-- for i = 1, #(mRoomFrameVar.leftBtns) do
	-- 	local btnName = leftFrame .. "Btn" .. i;
	-- 	if not HasUIFrame(btnName) then
	-- 		break;
	-- 	end

	-- 	local btnObj = getglobal(btnName);
	-- 	btnObj:SetPoint("top", planeUI, "top", 0, y);

	-- 	local nameObj = getglobal(btnName .. "Name");
	-- 	local nameText = GetS(mRoomFrameVar.leftBtns[i].nameID);
	-- 	nameObj:SetText(nameText);

	-- 	if mRoomFrameVar.leftBtns[i].bHide then
	-- 		--隐藏
	-- 		btnObj:Hide();
	-- 	else
	-- 		--显示
	-- 		btnObj:Show();
	-- 		y = y + mRoomFrameVar.offsetY + mRoomFrameVar.btnH;
	-- 	end
	-- end

	TemplateTabBtn_Init("RoomFrameLeftFrameBoxBtn", mRoomFrameVar.leftBtns, planeUI, "topleft", 0);

	--首次打开, 切换到第一个按钮
	RoomFrame_LeftBtnState(1,true);
end

--3. 左侧按钮状态
function RoomFrame_LeftBtnState(id,firstLoad)
	Log("RoomFrame_LeftBtnState: id = " .. id);

	--1. 切换按钮状态
	for i = 1, #(mRoomFrameVar.leftBtns) do
		local btnName = leftframebtnFirstName .. "Btn" .. i;
		if not HasUIFrame(btnName) then
			break;
		end

		local name = getglobal(btnName .. "Name");
		local normal = getglobal(btnName .. "Normal");
		local checked = getglobal(btnName .. "Checked");
		local icon = getglobal(btnName .. "Icon");

		if id == i then
			--1. 记录前一次的索引
			mRoomFrameVar.LastBtnIndex = mRoomFrameVar.CurLeftBtnIndex

			--1. 记录当前索引
			mRoomFrameVar.CurLeftBtnIndex = id;
			AllRoomManager.CurLeftBtnIndex = id
			--2. 按钮状态
			normal:Hide();
			checked:Show();
			name:SetTextColor(255, 153, 63);
			-- name:SetBaseColorByState(true);
			icon:SetTexUV(mRoomFrameVar.leftBtns[i].checkIcon);

			--3. 房间筛选类型
			mFilterType = mRoomFrameVar.leftBtns[i].filterType;

			--数据埋点 1 联机综合内容 综合内容栏目 view
			
			if MiniStandInData and not firstLoad then
				if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "-", "view")
				else
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "-", "view")
				end
				Log("~!~!~!~!~!~!~! 联机综合内容 综合内容栏目 view")
			end
		else
			normal:Show();
			checked:Hide();
			name:SetTextColor(158, 225, 231);
			-- name:SetBaseColorByState(false);
			icon:SetTexUV(mRoomFrameVar.leftBtns[i].normalIcon);
		end
	end

	--显示快速进入按钮
	RoomFrame_ShowFastEnterBtn();
end

--左侧筛选按钮点击
function RoomFrameLeftBtn_OnClick(id)
	Log("RoomFrameLeftBtn_OnClick: Enter!");
	local comName = 
	{
		"AllContent",
		"AdventureContent",
		"CreativeContent",
		"BattleContent",
		"ParkourContent",
		"PuzzleContent",
		"ElectronicCoentent",
		"OtherContent",
	}
	
	if id then
		id = id;
	else
		id = this:GetClientID();
	end
	if id >= 1 and id <=8 then
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", comName[id], "click")
	end
	statistics_9500_handler.upData()
	if id == 9 then
		--收藏按钮可以重复点击
	elseif id == mRoomFrameVar.CurLeftBtnIndex then
		--已经在这个页面.
		return;
	end

	CurRoomListType = "RoomLobby";

	--切换
	RoomFrame_LeftBtnState(id);

	--当前选择的地图索引置1
	mRoomMapVarStruct.CurMapIndex = 1;

	UpdateMapOrRoomPage("leftBtn");

	--这里埋点的保存的索引减掉1个
	EnterSurviveGameInfo.StatisticsData.MultiGameLabel = id-1 -- 标签（0=综合、1=冒险、2=创造、3=对战、4=跑酷、5=解密、6=电路、7=其他、8=最近、9=收藏、10=迷你云服）
	--各个页面曝光打点
	local openmapBtnChecked = getglobal("RoomFrameOpenmapBtnChecked");
	local serverChkBtnTick = getglobal("RoomFrameServerChkBtnTick");
	local viewType = 0; --界面类型（0=主界面、1=热门地图、2=服务器房间）
	if openmapBtnChecked:IsShown() and serverChkBtnTick:IsShown() then
		viewType = 3
	elseif openmapBtnChecked:IsShown() then
		viewType = 1
	elseif serverChkBtnTick:IsShown() then
		viewType = 2
	end
	local language = get_game_lang();
	statisticsGameEventNew(9500, id - 1, viewType, language);

end

--拉取地图或房间---------------------------------------------------------------------------------
function UpdateMapOrRoomPage(sType)
	Log("UpdateMapOrRoomPage:");

	if mFilterType == 9 then
		--1. 如果是收藏
		Log("Collect:");
		RoomFrameRoomLeftBtn_OnClick(2);
		GetCollectRoom();

		MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Collection)

	else
		if mIsOpenMapFrame then
			--地图页面, 拉取地图和房间
			if sType and sType == "leftBtn" then
				--点击左侧筛选按钮, 需要刷新地图
				CurChooseOwData = nil;
				ReqRoomFilter(0);
			end

			ReqRoomByOwId();	--刷新改为刷新当前选择的地图的房间

			MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Popular)
		else
			--拉取房间
			CurChooseOwData = nil;
			ReqRoomByOwId();

			MapDownloadReportMgr:SetRoomDownloadSubType(mFilterType)
		end
	end
end

--4. 展开/关闭地图框
function RoomFrameRoomLeftBtn_OnClick(id)
	Log("RoomFrameRoomLeftBtn_OnClick: Enter!");
	statistics_9500_handler.upData()
	local isClick = false
	if id then
		id = id;
	else
		if mIsOpenMapFrame then
			--地图框 --> 房间框
			id = 2;
		else
			id = 1;
		end
		isClick = true
	end

	--数据埋点 1 联机大厅框架 热门地图 view click
	if MiniStandInData then
		local state = 0
		if id == 1 then 
			state = 0
		else
			state = 1
		end
		local eventCode = "view"
		if isClick then
			eventCode = "click"
		end
		
		local data = MiniStandInData()
		data.sceneInfo.scene_id = "10"
		data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_CONTAINER_1"
		data.eventinfo.comp_id = "HotMap"
		data.eventinfo.event_code = eventCode
		data.eventinfo.button_state = tostring(state)
		ReportMgr:standReport(data)
		Log("~!~!~!~!~!~!~! 联机大厅框架 热门地图 view click state:"..data.eventinfo.button_state)
	end
	
	if id == 1 then
		--从房间框-->(打开) --> 地图框
		print("1:",SearchSelectRoomOwUin);
		mIsOpenMapFrame = true;
		getglobal("RoomFrameRoom"):Hide();
		getglobal("RoomFrameMap"):Show();
		getglobal("RoomFrameOpenmapBtnChecked"):Hide();
		-- getglobal("RoomFrameOpenmapBtnText"):SetTextColor(76, 76, 76);

		--切换到网络联机
		--RoomFrameNetModeBtn_OnClick(1);
		--拉取房间列表
		--ReqRoomByOwId();
		MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Popular);

		--拉取地图列表
		if 0 ~= SearchSelectRoomOwUin then
			--地图信息是传进来的, 所以直接刷新页面就好
			Log("RoomFrame_Minirowks:");
			--SearchSelectRoomOwUin = 0;
			UpdateFilterRoomOw(0);
		elseif "" ~= SearchSelectMapOwid then
			--地图信息是传进来的, 所以直接刷新页面就好
			Log("WebSearch Rooms:");
			UpdateFilterRoomOw(0);
		else
			CurChooseOwData = nil;
			ReqRoomFilter(0);
		end
	else
		mIsOpenMapFrame = false;
		getglobal("RoomFrameRoom"):Show();
		getglobal("RoomFrameMap"):Hide();
		getglobal("RoomFrameOpenmapBtnChecked"):Show();
		-- getglobal("RoomFrameOpenmapBtnText"):SetTextColor(76, 76, 76);

		--地图下载上报设置
		if CurRoomListType == "Search" then
			MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Search);

		elseif CurRoomListType == "Collect" then
			MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.Collection);

		elseif CurRoomListType == "RoomLobby" then
			MapDownloadReportMgr:SetRoomDownloadType(ReportDefine.roomDefine.DownLoad);
			MapDownloadReportMgr:SetRoomDownloadSubType(mFilterType);
		end

		--是否点击热门标签
		if isClick then
			--拉取地图或房间
			UpdateMapOrRoomPage();
		end
	end

	--显示快速进入按钮
	RoomFrame_ShowFastEnterBtn();
end

--5. 房间列表
function RoomBox_Layout()
	Log("RoomBox_Layout:");
	local maxRoomNum = 20;
	local roomBoxUI = mRoomRoomBoxUI;
	local planeUI = roomBoxUI .. "Plane";
	local height = 140;
	local topOffset = 0;
	local y = topOffset;
	local bIsShowNoRoomFrame = true;

	for i = 1, maxRoomNum do
		local itemName = roomBoxUI .. "Btn" .. i;

		if not HasUIFrame(itemName) then
			break;
		end

		local item = getglobal(itemName);

		if item:IsShown() then
			local row = math.floor((i + 1) / 2);
			y = (row - 1) * height;

			if (i % 2) == 1 then
				--左边
				item:SetPoint("topright", planeUI, "top", -5, y);
			else
				--右边
				item:SetPoint("topleft", planeUI, "top", 5, y);
			end

			--有房间
			bIsShowNoRoomFrame = false;
		else
			break;
		end
	end

	--无房间提示框
	ShowNoRoomFrame(bIsShowNoRoomFrame, "RoomFrameRoomNoRoom", "RoomRoomBoxFreshBtn");

	--调整滑动框
	local bottomOffset = 60;
	local plane = getglobal(planeUI);
	local planeWidth = plane:GetWidth();
	local boxHeight = getglobal(roomBoxUI):GetRealHeight();
	local scaleY = UIFrameMgr:GetScreenScaleY();
	boxHeight = boxHeight / scaleY;
	y = y + height;
	if y < boxHeight then
		y = boxHeight;
	else
		--加上刷新按钮的高度
		y = y + bottomOffset;
	end
	print("room:boxHeight = ", boxHeight);
	plane:SetSize(planeWidth, y);
end

--6. 地图框房间列表
function Map_Box_Layout()
	Log("Map_Box_Layout:");
	local maxRoomNum = 20;
	local roomBoxUI = "MapRoomBox"; --"MapRoomBox";
	local planeUI = roomBoxUI .. "Plane";
	local height = 130;
	local topOffset = 0;
	local y = topOffset;
	local bNoRoom = true;	--没有房间

	for i = 1, maxRoomNum do
		local itemName = roomBoxUI .. "Btn" .. i;

		if not HasUIFrame(itemName) then
			break;
		end

		local item = getglobal(itemName);

		if item:IsShown() then
			bNoRoom = false;
			item:SetPoint("top", planeUI, "top", 0, y);
			y = y + height;
		end
	end

	--无房间提示
	RoomFrame_HideOrShowSomeThing(bNoRoom, "MapRoomBoxNoRoomTxt");

	--下载按钮, 只有选择了地图,才显示.
	RoomFrame_HideOrShowSomeThing(false, "MapRoomBoxDownloadBtn");
	if 0 ~= mRoomMapVarStruct.CurMapIndex and m_RoomFrame_CurSelectedMap then
		Log("Select_A_Map:");
		RoomFrame_HideOrShowSomeThing(bNoRoom, "MapRoomBoxDownloadBtn");
		UpdateFuncBtnDownloadState(getglobal("MapRoomBoxDownloadBtn"), m_RoomFrame_CurSelectedMap);
		
		if MiniStandInData then
			local state = GetMapDownloadBtnState(m_RoomFrame_CurSelectedMap);
			--数据埋点 1 联机指定内容 无结果带创建 view undo
		--[[	if state.buttontype == DOWNBTN_ENTERWORLD then
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Create"
				data.eventinfo.event_code = "view"
				--data.eventinfo.slot = tostring(t_autojump_service.play_together.csroomid)
				data.eventinfo.cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				ReportMgr:standReport(data)
			--数据埋点 1 联机指定内容 无结果带下载 view
			else]]
			if isOpenMapFrame() and bNoRoom and state.buttontype == DOWNBTN_DOWNLOAD then
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Download"
				data.eventinfo.event_code = "view"
				local cid = "0"
				if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
					cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				elseif m_RoomFrame_CurSelectedMap.map_type then
					cid = m_RoomFrame_CurSelectedMap.map_type
				end
				data.eventinfo.cid = cid
				data.eventinfo.slot = 0
				ReportMgr:standReport(data)
				Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 view cid:" .. data.eventinfo.cid.."  slot:"..data.eventinfo.slot)
			end
		end
			
		--当没有房间, 切有存档的时候显示下载按钮
		if bNoRoom and mRoomMapVarStruct and #mRoomMapVarStruct > 0 then
			RoomFrame_HideOrShowSomeThing(true, "MapRoomBoxDownloadBtn");
		else
			RoomFrame_HideOrShowSomeThing(false, "MapRoomBoxDownloadBtn");
		end
	end

	--调整滑动框
	local bottomOffset = 60;
	local plane = getglobal(planeUI);
	local planeWidth = plane:GetWidth();
	local boxHeight = getglobal(roomBoxUI):GetHeight();
	Log("roomBoxUI = " .. roomBoxUI .. ", boxHeight = " .. boxHeight .. ", y = " .. y .. "height = " .. height);
	if y < boxHeight then
		y = boxHeight;
	else
		y = y + bottomOffset;
	end
	plane:SetSize(planeWidth, y);
end

--7. 地图组
--6. 地图框地图组列表
function MapGroup_Box_Layout(boxUI)
	Log("MapGroup_Box_Layout: boxUI = " .. boxUI);
	local maxRoomNum = 20;
	local roomBoxUI = boxUI; --"MapRoomBox";
	local planeUI = roomBoxUI .. "Plane";
	local height = 130;
	local topOffset = 0;
	local y = topOffset;
	local bNoMap = true;	--没有地图提示

	for i = 1, maxRoomNum do
		local itemName = roomBoxUI .. "Group" .. i;

		if not HasUIFrame(itemName) then
			break;
		end

		local group = getglobal(itemName);
		if group:IsShown() then
			if i <= #mRoomMapVarStruct then
				local title = getglobal(itemName .. "TopTitle");
				local titleIcon = getglobal(itemName .. "TopTitleIcon")
				bNoMap = false;
				title:SetText(GetS(mRoomMapVarStruct[i].nameID));
				titleIcon:SetTexUV(mRoomMapVarStruct[i].titleIcon);
				group:SetPoint("top", planeUI, "top", 0, y);

				--动态获取高度, 因为组的高度是变的
				height = group:GetHeight();
				y = y + height;
			end
		end
	end

	--无地图提示
	RoomFrame_HideOrShowSomeThing(bNoMap, "MapMapBoxNoMapTxt");

	--调整滑动框
	local plane = getglobal(planeUI);
	local planeWidth = plane:GetWidth();
	local boxHeight = 510;--getglobal(roomBoxUI):GetHeight();
	Log("boxUI = " .. boxUI .. ", boxHeight = " .. boxHeight .. ", y = " .. y .. ", height = " .. height);
	if y < boxHeight then
		y = boxHeight;
	end
	plane:SetSize(planeWidth, y);
end

--地租组内条目列表
function MapGroup_Layout(groupUI)
	Log("MapGroup_Layout:");
	local maxRoomNum = 20;
	local roomBoxUI = groupUI; --"MapRoomBox";
	local height = 164;
	local topOffset = 0;
	local y = topOffset;

	for i = 1, maxRoomNum do
		local itemName = roomBoxUI .. "Btn" .. i;

		if not HasUIFrame(itemName) then
			break;
		end

		local item = getglobal(itemName);

		if item:IsShown() then
			--item:SetPoint("top", roomBoxUI, "top", 0, y);
			--y = y + height;

			local row = math.floor((i + 1) / 2);
			y = (row - 1) * height + topOffset;

			if (i % 2) == 1 then
				--左边
				item:SetPoint("topright", roomBoxUI, "top", -3, y);
			else
				--右边
				item:SetPoint("topleft", roomBoxUI, "top", 3, y);
			end
		end

	end

	--调整组
	y = y + height;
	Log("y = " .. y);
	local frame = getglobal(roomBoxUI);
	local frameWidth = frame:GetWidth();
	frame:SetSize(frameWidth, y);

	--调整滑动框
	MapGroup_Box_Layout("MapMapBox");
end

--显示或隐藏控件
function RoomFrame_HideOrShowSomeThing(bIsShow, UIName)
	if bIsShow then
		getglobal(UIName):Show();
	else
		getglobal(UIName):Hide();
	end
end

--下载按钮相关: MapRoomBoxDownloadBtn;
function RoomFrameListDownloadBtn_OnClick()
	Log("RoomFrameListDownloadBtn_OnClick:");
	local btnName = this:GetName();
	local options = {};
	local map = m_RoomFrame_CurSelectedMap;
	
	if map then
		local state = GetMapDownloadBtnState(map);
		if getglobal(btnName .. "Name1"):IsShown() then  --下载
			
			if MiniStandInData then
				--数据埋点 1 联机指定内容 无结果带下载 click
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Download"
				data.eventinfo.event_code = "click"
				data.eventinfo.slot = 0
				local cid = "0"
				if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
					cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				elseif m_RoomFrame_CurSelectedMap.map_type then
					cid = m_RoomFrame_CurSelectedMap.map_type
				end
				data.eventinfo.cid = cid
				ReportMgr:standReport(data)
				Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 click cid:" .. data.eventinfo.cid)
				
				--数据埋点 1 联机指定内容 无结果带下载 map_download,map_continue
				local state = GetMapDownloadBtnState(map);
				local eventCode = "map_download"
				if state.buttontype == DOWNBTN_CONTINUE_DOWNLOAD then  --显示继续下载按钮
					eventCode = "map_continue"
				end

				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Download"
				data.eventinfo.event_code = eventCode
				data.eventinfo.slot = 0
				local cid = "0"
				if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
					cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				elseif m_RoomFrame_CurSelectedMap.map_type then
					cid = m_RoomFrame_CurSelectedMap.map_type
				end
				data.eventinfo.cid = cid
				ReportMgr:standReport(data)
				Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 map_download,map_continue cid:" .. data.eventinfo.cid.."  event_code:"..data.eventinfo.event_code)
				
			end

			
			
			local res = DownloadMap(map, options);
			--数据埋点 1 联机指定内容 无结果带下载 map_download_failed
			if MiniStandInData and res == false then
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Download"
				data.eventinfo.event_code = "map_download_failed"
				data.eventinfo.slot = 0
				local cid = "0"
				if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
					cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				elseif m_RoomFrame_CurSelectedMap.map_type then
					cid = m_RoomFrame_CurSelectedMap.map_type
				end
				data.eventinfo.cid = cid
				ReportMgr:standReport(data)
				Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 map_download_failed cid:" .. data.eventinfo.cid)
			end
			
		elseif getglobal(btnName .. "Name2"):IsShown() then  --创建

			--[[if MiniStandInData then
				--数据埋点 1 联机指定内容 无结果带创建 click undo
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Create"
				data.eventinfo.event_code = "click"
				data.eventinfo.cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				ReportMgr:standReport(data)

				--数据埋点 1 联机指定内容 无结果带创建 map_open_2 undo
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.comp_id = "NoResult_Create"
				data.eventinfo.event_code = "map_open_2"
				data.eventinfo.cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				ReportMgr:standReport(data)
			end
			]]

			local isRecommend = false;
			-- if string.find(funcBtnUi:GetName(), "Recomment") then
			-- 	isRecommend = true;
			-- end

			FastOpenOnLine(tonumber(map.owid), isRecommend);
		elseif getglobal(btnName .. "Name3"):IsShown() then  --暂停
			--数据埋点 1 联机指定内容 无结果带下载 map_pause
			if MiniStandInData then
				local data = MiniStandInData()
				data.sceneInfo.scene_id = "10"
				data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
				data.eventinfo.event_code = "map_pause"
				data.eventinfo.slot = 0
				data.eventinfo.comp_id = "NoResult_Download"
				local cid = "0"
				if m_RoomFrame_CurSelectedMap.owid and m_RoomFrame_CurSelectedMap.owid > 0 then
					cid = tostring(m_RoomFrame_CurSelectedMap.owid)
				elseif m_RoomFrame_CurSelectedMap.map_type then
					cid = m_RoomFrame_CurSelectedMap.map_type
				end
				data.eventinfo.cid = cid
				ReportMgr:standReport(data)
				Log("~!~!~!~!~!~!~! 联机指定内容 无结果带下载 map_pause cid:" .. data.eventinfo.cid)
			end
			
			StopDownloadMap(map);
		end
	end
end

--刷新房间
function RoomFrameListFreshBtn_OnClick()
	Log("RoomFrameListFreshBtn_OnClick:");
	ReqRoomByOwId();
end

--拉取房间列表
function ReqRoomByOwId(owid,bFromHotMap)
	Log("ReqRoomByOwId:");
	--print(debug.traceback())
	AccountManager:clearRoomList();
	AccountManager:clearNearbyRoomList();
	if not owid then
		CancelAllDownloadingThumbnails();
	end

	--1. 地图owid
	if owid then
		owid = owid;
	else
		owid = GetRoomCurChooseOwId();
	end
	
	--点击快速进入
	if  bFromHotMap  then
		-- 快手等外部引流到联机大厅导致的进入地图的消费需要特殊处理
		local external_state,external_t_scheme,external_map = GetInst("ExternalRecommendMgr"):GetJumpRoomFrameInfo()
		if external_state and owid then--此时的联机大厅页面是从跳转页跳过来的
			--当前打算进入的地图和推荐的地图是同一个地图，且是从推荐页进入的联机大厅
			if external_t_scheme and tostring(external_t_scheme.zb_wid) == tostring(owid) then
				--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
				GetInst("ExternalRecommendMgr"):SetCurZBInfo(external_map.owid, external_t_scheme, external_map.share_version)
			end
		end
		-- 快速进入目前取不到房间类型，房间id
		local connectmode = 2
		-- local cache = AllRoomManager.HotRoomCache[AllRoomManager.CurrentHotMapIndex]
		-- if cache then
		-- 	if AllRoomManager.RoomType.Normal == cache.type then
		-- 		local desc = AccountManager:getHotRoomDesc(cache.index-1);
		-- 		if desc and desc.connect_mode then
		-- 			connectmode = desc.connect_mode + 2
		-- 		end
		-- 	end
		-- end
		local addTb = {
			standby1 = "1"..tostring(connectmode),
			cid = tostring(owid)
		}
		standReportGameJoinParam = {standby1 = addTb.standby1}
		standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "QuickJoin", "click",addTb)
	end

	--Log("ReqRoomByOwId_owid = " .. owid);
	--2. 服务器还是玩家
	local host_type = mAllRoomDropVar.Btns[mAllRoomDropVar.CurIndex].type or 0;	--LLDO:加上host_type参数.

	statisticsGameEvent(605, "%d", mFilterType);

	if not AccountManager:requestRoomList(mFilterType, 0, owid, host_type) then
		ShowGameTips(GetS(146), 3);
		return false;
	else
		AccountManager:clearRoomList();
		AccountManager:clearNearbyRoomList();
		CurGetRoomNum = 0;
		RoomshowCircleFlag()
		return true;
	end
end

function GetRoomCurChooseOwId()
	if CurChooseOwData then
		return CurChooseOwData.owid;
	elseif mIsOpenMapFrame then
		local hotowid = AllRoomManager:GetHotRoomOwid(AllRoomManager.CurrentHotMapIndex)
		return hotowid == nil and "" or hotowid
	else
		return "";
	end
end

--是否显示"无房间框"
function ShowNoRoomFrame(bIsShow, NoRoomFrameUI, FlashBtnUI)
	--Log("ShowNoRoomFrame:");
	local frame = getglobal(NoRoomFrameUI);

	if bIsShow then
		if not frame:IsShown() then
			frame:Show();
		end

		--刷新按钮
		if FlashBtnUI then
			local flashBtn = getglobal(FlashBtnUI);

			if flashBtn:IsShown() then
				flashBtn:Hide();
			end
		end
	else
		if frame:IsShown() then
			frame:Hide();
		end

		if FlashBtnUI then
			local flashBtn = getglobal(FlashBtnUI);

			if not flashBtn:IsShown() then
				--flashBtn:Show();
			end
		end
	end
	Log("~!~!~!~!~!~!~! 联机综合内容 刷新 view")
	if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
		standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "Refresh", "view")
	else
		standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "Refresh", "view")
	end
		
end

--服务器选择
function RoomFrameTopAllRoom_OnClick()
	Log("RoomFrameTopAllRoom_OnClick:");

	if mIsAllFrameDraw then
		--下拉->收起
		ShowAllRoomItemFrame(false);
	else
		ShowAllRoomItemFrame(true);
	end
end

function ShowAllRoomItemFrame(bIsShow)
	Log("ShowAllRoomItemFrame:");
	local allroomBtnUI = "RoomFrameTopAllRoom";
	local icon = getglobal(allroomBtnUI .. "Icon");
	local itemFrame = getglobal(allroomBtnUI .. "Item");

	if bIsShow then
		--下拉
		mIsAllFrameDraw = true;
		itemFrame:Show();
		AllRoomItemBtn_Layout();
		--icon:setUvType(5);
	else
		mIsAllFrameDraw = false;
		itemFrame:Hide();
		--icon:setUvType(0);
	end
end

function AllRoomItemBtn_Layout()
	Log("AllRoomItemBtn_Layout");
	local h = 52;
	local topOffset = 40;
	local y = topOffset;

	for i = 1, #(mAllRoomDropVar.Btns) do
		local drapFrameUI = "RoomFrameTopAllRoomItem";
		local btnUI = drapFrameUI .. "Server" .. i;
		local btn = getglobal(btnUI);
		local name = getglobal(btnUI .. "Name");

		btn:SetPoint("top", drapFrameUI, "top", 0, y);
		name:SetText(GetS(mAllRoomDropVar.Btns[i].name));

		y = y + h;
	end
end

--全部房间
function AllRoomItemBtn_OnClick(id)
	Log("AllRoomItemBtn_OnClick:");

	if id then
		id = id;
	else
		id = 1;--this:GetClientID() or 1;
	end

	Log("id = " .. id);
	mAllRoomDropVar.CurIndex = id;
	getglobal("RoomFrameTopAllRoomName"):SetText(GetS(mAllRoomDropVar.Btns[id].name));
	ShowAllRoomItemFrame(false);

	--拉取地图或房间
	UpdateMapOrRoomPage();
end

--服务器勾选按钮
function RoomCheckBtnTemplate_OnClick()
	Log("RoomCheckBtnTemplate_OnClick:");
	statistics_9500_handler.upData()
	local tick = getglobal(this:GetName().."Tick");
	if tick:IsShown() then
		--从勾选-->变为不勾选, 即所有房间
		tick:Hide();
		AccountManager:setNearbySwitch(true)
		AllRoomItemBtn_OnClick(1);
	else
		--从不勾选-->变为勾选, 即只看服务器.
		tick:Show();
		AccountManager:setNearbySwitch(false)
		AllRoomItemBtn_OnClick(3);
	end
	--数据埋点 1 联机大厅框架 服务器房间 click
	if MiniStandInData then
		local state = 0
		if tick:IsShown() then 
			state = 0
		else
			state = 1
		end
		local data = MiniStandInData()
		data.sceneInfo.scene_id = "10"
		data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_CONTAINER_1"
		data.eventinfo.comp_id = "ServerRoom"
		data.eventinfo.event_code = "click"
		data.eventinfo.button_state = state
		ReportMgr:standReport(data)
		Log("~!~!~!~!~!~!~! 联机大厅框架 服务器房间 click state:"..data.eventinfo.button_state)
	end

end

--勾选按钮初始化:默认不勾选
function RoomFrameServerChkBtn_Init()
	Log("RoomFrameServerChkBtn_Init:");
	local tick = getglobal("RoomFrameServerChkBtnTick");

	mAllRoomDropVar.CurIndex = 1;
	tick:Hide();
	AccountManager:setNearbySwitch(true)
	--数据埋点 1 联机大厅框架 服务器房间 view
	if MiniStandInData then
		local state = 0
		if tick:IsShown() then 
			state = 0
		else
			state = 1
		end
		
		local data = MiniStandInData()
		data.sceneInfo.scene_id = "10"
		data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_CONTAINER_1"
		data.eventinfo.comp_id = "ServerRoom"
		data.eventinfo.event_code = "view"
		data.eventinfo.button_state = state
		ReportMgr:standReport(data)
		Log("~!~!~!~!~!~!~! 联机大厅框架 服务器房间 view state:"..data.eventinfo.button_state)
	end

end

--刷新地图
function RoomFrameMapFreshBtn_OnClick()
	local id = this:GetParentFrame():GetParentFrame():GetClientID();

	--id = 1: 刷新热门地图. id = 2:刷新推荐地图
	Log("RoomFrameMapFreshBtn_OnClick: id = " .. id);
	ReqRoomFilter(id);
end

--拉取地图列表
function ReqRoomFilter(flushPos)
	Log("ReqRoomFilter: FilterType = " .. mFilterType);
	local label = mFilterType;
	local host_type = mAllRoomDropVar.Btns[mAllRoomDropVar.CurIndex].type or 0;

	CancelAllDownloadingThumbnails();

	if AccountManager:requestHotRoomList(label, flushPos, host_type) then
		RoomshowCircleFlag()
	else
		ShowGameTips(GetS(282), 3);
	end
end

--拉取地图回调
function RespHotRoomList(ret, flushPos)
	Log("RespHotRoomList, ret = " .. ret);
	RoomCloseCircleFlag()
	t_HotOWList = {};
	t_RecommentOWList = {};
	--m_RoomFrame_CurSelectedMap = nil;
	--mRoomMapVarStruct.CurMapIndex = 0;


	if ret == 0 then
		local num = AccountManager:getNumHotRoom();

		for i=1, num do
			local desc = AccountManager:getHotRoomDesc(i-1);

			if desc.mark == 1 then 	--推荐
				table.insert(t_RecommentOWList, desc);
			else
				table.insert(t_HotOWList, desc);
			end
		end
		-- 替换后面注释的 todo_delete 内容 数据中间层缓存、ui更新
		AllRoomManager:UpdateHotRoomCache()
		AllRoomManager:UpdateHotRoomLeftUI()
		RoomFrameMap_OnClick(1)
		Map_Box_Layout()
	end

	--地图信息保存到:t_RecommentOWList[i].mapList.
	SaveHotAndRecommentMapList("Hot", t_HotOWList);
	SaveHotAndRecommentMapList("Recomment", t_RecommentOWList);
	SaveHotAndRecommentMapList("Select", {});
	--[[ todo_delete
	--更新地图列表布局
	UpdateFilterRoomOw(flushPos);

	--拉取地图详情
	ReqHotandRecommentMapInfo();
	]]
end

--保存地图信息
function SaveHotAndRecommentMapList(ID, mapList)
	Log("SaveHotAndRecommentMapList:");

	for i = 1, #mRoomMapVarStruct do
		if mRoomMapVarStruct[i].ID == ID then
			Log("ID = " .. ID);
			mRoomMapVarStruct[i].mapList = {};
			mRoomMapVarStruct[i].mapList = mapList;
		end
	end
end

--更新地图布局
function UpdateFilterRoomOw(flushPos)
	Log("UpdateFilterRoomOw:");
	if flushPos == 0 then
		getglobal("MapMapBox"):resetOffsetPos();
	end

	for i = 1, #mRoomMapVarStruct do
		if mRoomMapVarStruct[i] then
			Log("i = " .. i);
			local groupUI = mRoomMapVarStruct[i].boxUI;
			local group = getglobal(groupUI);

			if #mRoomMapVarStruct[i].mapList > 0 then
				if not HasUIFrame(groupUI) then
					break;
				end

				group:Show();

				for j = 1, mRoomMapVarStruct[i].maxUINum do
					print("j = " .. j);
					local mapItemUI = groupUI .. "Btn" .. j;

					if not HasUIFrame(mapItemUI) then
						break;
					end

					local mapItem = getglobal(mapItemUI);
					local FieryIcon  = getglobal(mapItemUI .. "FieryIcon");		--火热
					local checked = getglobal(mapItemUI .. "Checked");			--高亮
					if j <= #mRoomMapVarStruct[i].mapList then
						checked:Hide();
						mapItem:Show();
						UpdateSingleRoomOw(mapItem:GetName(), mRoomMapVarStruct[i].mapList[j]);

						if j == 1 then
							checked:Show();
							local owid = nil
							if mRoomMapVarStruct[i] and #mRoomMapVarStruct[i].mapList > 0 and mRoomMapVarStruct[i].mapList[j] then
								m_RoomFrame_CurSelectedMap = mRoomMapVarStruct[i].mapList[j].map
								owid = tonumber(mRoomMapVarStruct[i].mapList[j].owid);
							end
							if m_RoomFrame_CurSelectedMap then
								owid = m_RoomFrame_CurSelectedMap.owid
							end
							mRoomMapVarStruct.CurMapIndex = j;
							if owid then
								Log("GetMiniWorksMapDetailByOwID(owid); " .. owid)
								CurChooseOwData = {owid=owid};
								ReqRoomByOwId(owid);
								GetMiniWorksMapDetailByOwID(owid);
							end
						end

						--前五张显示火热图标
						FieryIcon:Hide();
						if j <= 5 then
							FieryIcon:Show();
						end

						if 1 == #mRoomMapVarStruct[i].mapList then
							--只有一个地图, 高亮显示
							checked:Show();
						end
					else
						mapItem:Hide();
					end
				end
			else
				group:Hide();
			end

			--调整组UI
			MapGroup_Layout(groupUI);
		end
	end

	--调整地图滑动框
	MapGroup_Box_Layout("MapMapBox");
	Map_Box_Layout();
end

function GetMiniWorksMapDetailByOwID(owid)
	if owid then
		Log("GetMiniWorksMapDetailByOwID: owid = " .. owid);
		ReqMapInfo({owid}, RespGetMiniWorksMapDetailByOwID);
	end
end

function RespGetMiniWorksMapDetailByOwID(maps)
	Log("RespGetMiniWorksMapDetailByOwID:");
	print(maps[1])
	if maps and #maps > 0 then
		Log("ByMapID: 111");
		local map = maps[1];
		m_RoomFrame_CurSelectedMap = map
	end
end

--更新单个地图条目:名字和截图
function UpdateSingleRoomOw(owUI, t)
	local name 		= getglobal(owUI.."Name");
	local pic 		= getglobal(owUI.."Pic");

	if t.map then
		--查找地图
		Log("UpdateSingleRoomOw: SelectMap");
		name:SetText(ReplaceFilterString(t.map.name));
		GetMapThumbnail(t.map, pic:GetName());
		--数据埋点 1 联机指定内容 地图卡 view
		if MiniStandInData then
			local data = MiniStandInData()
			data.sceneInfo.scene_id = "10"
			data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
			data.eventinfo.comp_id = "MapCard"
			data.eventinfo.event_code = "view"
			local cid = "0"
			if t.map.owid and t.map.owid > 0 then
				cid = tostring(t.map.owid)
			elseif t.map.map_type then
				cid = t.map.map_type
			end
			data.eventinfo.cid = cid
			if mRoomMapVarStruct.CurMapIndex then
				data.eventinfo.slot = tostring(mRoomMapVarStruct.CurMapIndex)
			else
				data.eventinfo.slot = "1"
			end
			ReportMgr:standReport(data)
			Log("~!~!~!~!~!~!~! 联机指定内容 地图卡 view cid:"..data.eventinfo.cid.."  slot:"..data.eventinfo.slot)
		end

		
					
	else
		--热门和推荐地图
		name:SetText(ReplaceFilterString(t.owname));
		--下载缩略图
		pic:SetTexture(mapservice.thumbnailDefaultTexture);
		if t.thumbnailurl~="" and t.thumbnailmd5~="" then
			local url_list = {t.thumbnailurl};
			local cache_file_path = RoomThumbnailDir..t.thumbnailmd5..".png_";
			DownloadThumbnail(url_list, cache_file_path, pic:GetName(), t.thumbnailmd5, 0.3);
		end
	end
end

--点击地图:
function RoomFrameMap_OnClick(index)
	Log("RoomFrameMap_OnClick:");
	--[[ todo_delete
	local groupId = this:GetParentFrame():GetClientID();
	local index = this:GetClientID();
	local checked = getglobal(this:GetName() .. "Checked");		--高亮;
	local owid = nil;
	local map = nil;
	m_RoomFrame_CurSelectedMap = nil;

	--高亮
	for i = 1, #mRoomMapVarStruct do
		if mRoomMapVarStruct[i] then
			local groupUI = mRoomMapVarStruct[i].boxUI;

			if #mRoomMapVarStruct[i].mapList > 0 then
				if not HasUIFrame(groupUI) then
					break;
				end

				for j = 1, mRoomMapVarStruct[i].maxUINum do
					local mapItemUI = groupUI .. "Btn" .. j;

					if not HasUIFrame(mapItemUI) then
						break;
					end

					local checked = getglobal(mapItemUI .. "Checked");
					if j <= #mRoomMapVarStruct[i].mapList then
						checked:Hide();
					end
				end
			end
		end
	end
	checked:Show();

	for i = 1, #mRoomMapVarStruct do
		if i == groupId then
			if mRoomMapVarStruct[i] and #mRoomMapVarStruct[i].mapList > 0 and mRoomMapVarStruct[i].mapList[index] then
				if mRoomMapVarStruct[i].mapList[index].map then
					--查找地图
					Log("Select:");
					map = mRoomMapVarStruct[i].mapList[index].map;
					owid = map.owid;
				else
					--热门和推荐地图
					owid = tonumber(mRoomMapVarStruct[i].mapList[index].owid);
					map = mapservice.mapInfoCache[owid];
				end
			end
		end
	end

	--拉取地图
	if owid then
		Log("RoomFrameMap_OnClick: owid = " .. owid)
		CurChooseOwData = {owid=owid};
		mRoomMapVarStruct.CurMapIndex = index;

		--更新下载按钮状态, 这就是前面为什么要拉取地图详情的作用.
		m_RoomFrame_CurSelectedMap = map;

		--拉取对应地图owid的房间.
		ReqRoomByOwId(owid);
	end
	]]
	local map = nil;
	m_RoomFrame_CurSelectedMap = nil;

	for j = 1, 20 do
		local mapItemUI = "MapMapBoxGroup1Btn" .. j;

		if not HasUIFrame(mapItemUI) then
			break;
		end

		local checked = getglobal(mapItemUI .. "Checked");
		checked:Hide();
	end
	local checked = getglobal("MapMapBoxGroup1Btn1" .. "Checked");		--高亮;
	if this then
		checked = getglobal(this:GetName() .. "Checked");
	end
	checked:Show();
	local hotRoomCacheIndex = 1
	if index then
		hotRoomCacheIndex = index
	else
		hotRoomCacheIndex = this:GetClientUserData(0)
	end
	--数据埋点 1 联机指定内容 地图卡 click
	if MiniStandInData then
		local data = MiniStandInData()
		data.sceneInfo.scene_id = "10"
		data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
		data.eventinfo.comp_id = "MapCard"
		data.eventinfo.event_code = "click"
		if mRoomMapVarStruct.CurMapIndex then
			data.eventinfo.slot = tostring(mRoomMapVarStruct.CurMapIndex)
		else
			data.eventinfo.slot = "1"
		end
		data.eventinfo.cid = "0"
		local index = tonumber(string.sub (this:GetName(), 15, 15))
		if index and mRoomMapVarStruct[index].mapList[mRoomMapVarStruct.CurMapIndex] and mRoomMapVarStruct[index].mapList[mRoomMapVarStruct.CurMapIndex].map then
			data.eventinfo.cid = tostring(mRoomMapVarStruct[index].mapList[mRoomMapVarStruct.CurMapIndex].map.owid)
		end
		ReportMgr:standReport(data)
		Log("~!~!~!~!~!~!~! 联机指定内容 地图卡 click cid:"..data.eventinfo.cid.."  slot:"..data.eventinfo.slot)
	end
		
	local owid = AllRoomManager:GetHotRoomOwid(hotRoomCacheIndex)
	if owid then
		AllRoomManager.CurrentHotMapIndex = hotRoomCacheIndex
		map = mapservice.mapInfoCache[owid];
		m_RoomFrame_CurSelectedMap = map;
		ReqRoomByOwId(owid);
	end
end

--拉取收藏房间
function GetCollectRoom()
	Log("GetCollectRoom:");
	if AccountManager:getAccountData():getCollectUinNum() == 0 and AccountManager:getForeRoomUin() <= 0 then
		ShowGameTips(GetS(564), 3);
		RoomFrame_LeftBtnState(mRoomFrameVar.LastBtnIndex);
		return;
	end

	CancelAllDownloadingThumbnails();

	if not AccountManager:requestRoomListByCollect() then
		ShowGameTips(GetS(146), 3);
	else
		Log("OK:");
		CurRoomListType = "Collect";
		RoomshowCircleFlag()
		CurChooseOwData = nil;
	end
end

--收藏房间
function RoomBtnCollect_OnClick(id)
	local cid = 0 -- by fym
	-- 更新普通联机房的 收藏状态
	if id then
		id = id;
	else
		id = this:GetParentFrame():GetClientID();
	end

	if id > 0 then
		local roomDesc = AccountManager:getIthRoom(id-1);
		local AccountData = AccountManager:getAccountData();

		if AccountData ~= nil and roomDesc ~= nil then

			-- by fym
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

			local uiFrame = getglobal("RoomRoomBox")
			local cell = nil
			local collocBtn = nil
			local collectIcon = nil
			local len = #(AllRoomManager.RoomsCache or {})
			for i=1, len do
				local roomCache = AllRoomManager.RoomsCache[i]
				if roomCache and roomCache.type == AllRoomManager.RoomType.Normal and roomCache.roomid == id then
					if uiFrame then
						cell = uiFrame:cellAtIndex(i-1)                
						break
					end
				end
			end

			if cell then
				local cellname = cell:GetName()
				collocBtn = getglobal(cellname.."Collect")
				collectIcon = getglobal(cellname.."CollectIcon")
			end

			if AccountData:isCollectUin(roomDesc.owneruin) then
				--已经收藏->取消收藏
				AccountData:delCollectUin(roomDesc.owneruin);

				if collocBtn and collectIcon then
					collocBtn:Hide()
					collectIcon:SetGray(true)
				end

				ShowGameTips(GetS(498), 3);
			else
				AccountData:addCollectUin(roomDesc.owneruin);
				statisticsGameEvent(604, '%d', roomDesc.gamelabel);

				if collocBtn and collectIcon then
					collocBtn:Show()
					collectIcon:SetGray(false)
				end

				ShowGameTips(GetS(499), 3);
			end
		end
	end

	-- 普通联机房间简介-点击收藏按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "MapCollect", "click", {cid = tostring(cid)})

end

--进入房间按钮:
function RoomFrameEnterRoomBtn_OnClick()
	Log("RoomFrameEnterRoomBtn_OnClick:");
	local roomDesc
	local roomCache = AllRoomManager.RoomsCache[this:GetParentFrame():GetClientUserData(0)]
	local cid = "0"
	if roomCache and next(roomCache) ~= nil then
		if roomCache.type == AllRoomManager.RoomType.Normal then
			roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
		elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
			roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
		end
		if mComeBackInlineState ~= 0 and roomDesc then -- 回流
			StatisticComeBackFastIn(roomCache.type,roomDesc,9)
		end
		if MiniStandInData and roomDesc then
			local rbframe = getglobal("MapRoomBox")
			local rrframe = getglobal("RoomRoomBox")
			
			if roomDesc and roomDesc.fromowid and roomDesc.fromowid > 0 then
				cid = tostring(roomDesc.fromowid)
			elseif roomDesc and roomDesc.map_type then
				cid = roomDesc.map_type
			elseif roomDesc and roomDesc.owid and roomDesc.owid > 0 then
				cid = tostring(roomDesc.owid)
			elseif roomDesc and roomDesc.wid and roomDesc.wid > 0 then
				cid = tostring(roomDesc.wid)
			end
			
			local roomType = "1"
			if roomDesc.isServer then
			roomType = "1"
			elseif roomDesc.maxplayers and roomDesc.maxplayers > 6 then
				roomType = "4"
			elseif roomDesc.extraData then
				local t_extra = JSON:decode(roomDesc.extraData)
				if t_extra then
					if t_extra.platform then
						-- PC服务器
						if t_extra.platform == 1 then
							roomType = "3"
						-- 手机服务器
						else
							roomType = "2"
						end
					end
				end
			end
			local roomName = ""
			if roomDesc.owneruin then
				roomName =  getShortUin(roomDesc.owneruin);
			elseif roomDesc._k_ then
				roomName = roomDesc._k_
			end
			local addTb = {
				cid = cid,
				standby1 = "1"..roomType,
				standby2 = roomName
			}
			if this:GetParentFrame():GetClientUserData(0) then
				addTb.slot = tostring(this:GetParentFrame():GetClientUserData(0))
			else
				addTb.slot = "1"
			end
			standReportGameJoinParam = addTb
			if rrframe:IsShown() then
				if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "JoinButton", "click",addTb)
				else
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "JoinButton", "click",addTb)
				end
			elseif rbframe:IsShown() then
				standReportEvent("10","MINI_MUTIPLAYERLOBBY_SPECCON_1", "JoinButton", "click",addTb)
			end
		end
	end
	-- 快手等外部引流到联机大厅导致的进入地图的消费需要特殊处理
	local external_state,external_t_scheme,external_map = GetInst("ExternalRecommendMgr"):GetJumpRoomFrameInfo()
	if external_state then--此时的联机大厅页面是从跳转页跳过来的
		--当前打算进入的地图和推荐的地图是同一个地图，且是从推荐页进入的联机大厅
		if external_t_scheme and tostring(external_t_scheme.zb_wid) == tostring(cid) then
			--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
			GetInst("ExternalRecommendMgr"):SetCurZBInfo(external_map.owid, external_t_scheme, external_map.share_version)
		end
	end
	AllRoomManager:EnterRoom(this:GetParentFrame():GetClientUserData(0), false)
end

function RoomFrameViolationBtn_OnClick()
	AllRoomManager:ViolationBtn_OnClick(this:GetParentFrame():GetClientUserData(0))
end

function RoomFrameMapViolationBtn_OnClick()
	-- todo
end

function JoinRoom()
	Log("JoinRoom:");
	if CurChooseRoomIdx ~= 0 then
		if not mIsLanRoom then
			if CheckUinLogin() == false then
				return;
			end
		end

		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
		if roomDesc ~= nil and roomDesc.password and roomDesc.password ~= "" then
			Log("111:");
			--要密码
			local record = ""
			if Room_Data.password_record[roomDesc.owneruin] then
				record = Room_Data.password_record[roomDesc.owneruin]
			end
			local password = roomDesc.password
			if record == password then
				--已经进入过的房间, 不用再次输出密码, 密码保存在：Room_Data.password_record,中.
				Log("222:");

				LinkRoomStartGame(Room_Data.password_record[roomDesc.owneruin]);
			else
				--首次进入需要输入密码, 然后保存下来了.
				Log("333:");
				getglobal("LinkRoomPassWordFrame"):Show();
			end
		else
			--房间没有设置密码
			LinkRoomStartGame("");
		end
	end

	Lite:RestoreFunctionsInOnlineRoom();
end

--LLTODO: 房间使用数据流量提示   type 1开房间 2进房间
function RoomUseDataTips(type)
	MessageBox(7, GetS(21));
	if type == 1 then
		getglobal("MessageBoxFrame"):SetClientString( "开房间使用流量" );
	elseif type == 2 then
		getglobal("MessageBoxFrame"):SetClientString( "进房间使用流量" );
	end
end

function LinkRoomStartGame(password)
	Log("LinkRoomStartGame:");
	if EnterHomeLandInfo and EnterHomeLandInfo.step == HomeLandInterativeStep.GET_ROOM_DESC then
		LinkHomeLandRoomStartGame(password)
		return --家园联机
	end

	local fastenterBtn = getglobal("RoomFrameBottomFastEnterBtn")
	if CurChooseRoomIdx ~= 0 then
		Log("111:");
		local curVersion = ClientMgr:clientVersion();
		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
		if roomDesc == nil then return end

		local roomType = roomDesc.isServer and 2 or 3
		statistics_9502_handler.OnEnterRoomStatistics(roomDesc.owneruin,AllRoomManager.CurrentChooseRoomIdx,roomType,roomDesc.map_type,roomDesc.gamelabel,getShortUin(roomDesc.owneruin))

		if roomDesc.isnearby > 100  and roomDesc.password ~= "" and roomDesc.password ~= password then
			ShowGameTips(GetS(567), 3);
			statistics_9502_handler.OnEnterRoomResultStatistics(false,567)
			return
		end

		--为客机截图分享保存数据
		g_ScreenshotShareRoomDesc = roomDesc;

		local t_extra = JSON:decode(roomDesc.extraData);
		if t_extra then
			local myVer = math.floor(curVersion/256);
			local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
			if myVer ~= roomVer then
				ShowGameTips(GetS(572), 3);
				statistics_9502_handler.OnEnterRoomResultStatistics(false,572)
				return;
			end
		end

		StatisticsTools:joinRoom(mIsLanRoom, roomDesc.gamelabel);

		--保存密码
		Room_Data.cur_password = password;

		--可否被追踪
		local cantrace = ClientMgr:getGameData("cantrace")

		if AccountManager:requestConnectWorld(roomDesc.owneruin, password, roomDesc.regionIp, roomDesc.maxplayers, cantrace) then
			RoomshowCircleFlag()
			--[[设置打赏状态]]
			MapRewardClass:SetMapsReward(roomDesc.map_type)

			EnterRoomType = roomDesc.gametype;
			LoginRoomClientIp = roomDesc.regionIp;

			WWW_ma_multigame();
			--Log( "gamelabel=" .. roomDesc.gamelabel )
			ns_ma.ma_play_map_set_enter( { where="join_room1", fromowid=roomDesc.map_type, gamelabel=roomDesc.gamelabel } )
			statistics_9502_handler.OnEnterRoomResultStatistics(true)
			--battlepass任务埋点
			if BattlePassEventReportB then
				BattlePassEventReportB("mulgame")
			end
		else
			ShowGameTips(GetS(573), 3);
			statistics_9502_handler.OnEnterRoomResultStatistics(false,573)
		end
		--客机记录地图fromowid
		DeveloperFromOwid = roomDesc.map_type;

		--local worldInfo = AccountManager:getCurWorldDesc();
		if roomDesc.connect_mode ~= 1 then
			local worldListRecentlyOpened = AccountManager:getMyRecentlyOpenedWorldList()
			--worldListRecentlyOpened:saveRecentlyPlayedMap(roomDesc.map_type,worldInfo.worldid,roomDesc.thumbnail_url,roomDesc.thumbnail_md5,worldInfo.worldname,JOIN_ROOM);
			worldListRecentlyOpened:saveRecentlyPlayedMap(roomDesc.map_type,0,roomDesc.thumbnail_url,roomDesc.thumbnail_md5,roomDesc.roomname,JOIN_ROOM);
			worldListRecentlyOpened:saveLastJoinRoomInfo(roomDesc.owneruin,roomDesc.map_type);
		end

		--联机来源埋点
		OnlineSourceStatistics(roomDesc.map_type, false)
	end
end

--一键快速进入房间按钮
function RoomFrameBottomFastEnterBtn_OnClick()
	Log("RoomFrameBottomFastEnterBtn_OnClick:");
	mIsOnekeyFastEnter = true;
	ReqRoomByOwId(nil,true);
end

--显示、隐藏"快速进入"按钮
function RoomFrame_ShowFastEnterBtn()
	local fastenterBtn = getglobal("RoomFrameBottomFastEnterBtn");

	if mIsOpenMapFrame then
		--热门地图下的综合页面, 才显示
		fastenterBtn:Show();
		if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
			standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "QuickJoin", "view")
		else
			standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "QuickJoin", "view")
		end
	else
		fastenterBtn:Hide();
	end
end

--一键快速进入房间
function RoomFrame_OnekeyFastEnterRoom()
	Log("RoomFrame_OnekeyFastEnterRoom:");
	local fastenterBtn = getglobal("RoomFrameBottomFastEnterBtn");

	if (fastenterBtn:IsShown() and mIsOnekeyFastEnter) or (GetMiniWorksOneKeyEnterRoomState() == 1) then
		Log("fastenterBtn Is Show, OK!");

		if GetMiniWorksOneKeyEnterRoomState() == 1 then
			SetMiniWorksOneKeyEnterRoomState(2);
		end

		local num = AccountManager:getNumRoom();
		local descList = {};		--{{roomDesc, 1} , {roomDesc, 2} , ...}
		local num_nopsw = 0;	--不需要输入密码的房间数量

		--获取房间信息
		for i = 1, num do
			local roomDesc = AccountManager:getIthRoom(i-1);
			--过滤需要输入密码的房间
			-- isnearby > 100属于附近房间  附近房间测试可以走正常加入房间流程 这里不需要屏蔽了
			-- if roomDesc and roomDesc.isnearby < 100 then
				local t_extra = JSON:decode(roomDesc.extraData);
				if t_extra then
					local curVersion = ClientMgr:clientVersion();
					local myVer = math.floor(curVersion/256);
					local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
					if myVer == roomVer then
						if roomDesc.password == nil or roomDesc.password == "" then
							table.insert(descList, {desc = roomDesc, index = i});
							num_nopsw = num_nopsw + 1;
						elseif Room_Data.password_record[roomDesc.owneruin] then
							table.insert(descList, {desc = roomDesc, index = i});
							num_nopsw = num_nopsw + 1;
						end
					end
				-- end
			end
		end

		Log("num:"..tostring(num).."  num_nopsw:"..tostring(num_nopsw));
		if num > num_nopsw then
			num = num_nopsw;
		end

		--for i = 1, num do
		--	Log(" i = " .. i .. ", ping = " .. descList[i].desc.lastPing .. ", index = " .. descList[i].index);
		--end

		--按ping值从小到大排序
		-- for i = 1, num - 1 do
		-- 	for j = i + 1, num do
		-- 		if descList[j].desc.lastPing < descList[i].desc.lastPing then
		-- 			local tempDesc = descList[i].desc;
		-- 			local tempIndex = descList[i].index;
		-- 			descList[i].desc = descList[j].desc;
		-- 			descList[i].index = descList[j].index;
		-- 			descList[j].desc = tempDesc;
		-- 			descList[j].index = tempIndex;
		-- 		end
		-- 	end
		-- end
		table.sort(descList,
			function(first, second)
				if first.desc.lastPing < second.desc.lastPing then
					return true;
				elseif first.desc.lastPing < second.desc.lastPing then
					return false;
				else
					return false;
				end
			end
		);

		--for i = 1, num do
		--	Log(" i = " .. i .. ", ping = " .. descList[i].desc.lastPing .. ", index = " .. descList[i].index);
		--end

		local bOk = false;

		--找到ping值小, 且人数没满的房间
		for i = 1, num do
			if descList[i].desc.nplayers < descList[i].desc.maxplayers then
				--'CurChooseRoomIdx'是UI的索引, 即id, 'JoinRoom'根据这个值确定进入哪个房间.
				CurChooseRoomIdx = descList[i].index;
				Log("RoomFrame_OnekeyFastEnterRoom: i = " .. i .. ", CurChooseRoomIdx = " .. CurChooseRoomIdx .. ", ping = " .. descList[i].desc.lastPing);
				JoinRoom();
				bOk = true;
				break;
			end
		end

		if num <= 0 then
			ShowGameTips(GetS(152), 3);	--暂未开启房间
			HideLoadLoopFrame();
		else
			if not bOk then
				ShowGameTips(GetS(566), 3);	--房间人数已满
				HideLoadLoopFrame();
			end
		end
	end

	mIsOnekeyFastEnter = false;
end

---------------------------------------------LinkRoomPassWordFrame：密码输入框--------------------------------------------------
function LinkRoomPassWordCloseBtn_OnClick()
	getglobal("LinkRoomPassWordFrame"):Hide()
	if IsInHomeLandMap and IsInHomeLandMap() then
		EnterOwnHomeLand()
	else
		if EnterHomeLandInfo and EnterHomeLandInfo.step == HomeLandInterativeStep.GET_ROOM_DESC then
			EnterHomeLandInfo.step = HomeLandInterativeStep.DONE 
			if not IsMiniLobbyShown() then
				EnterOwnHomeLand()
			end
		end
	end
end

function LinkRoomPassWordFramePasswordEdit_OnEnterPressed()
	SetCurEditBox(nil);
	LinkRoomPassWordEnterBtn_OnClick();
end

function LinkRoomPassWordEnterBtn_OnClick()
	local password = getglobal("LinkRoomPassWordFramePasswordEdit"):GetText();
	LinkRoomStartGame(password);
	getglobal("LinkRoomPassWordFrame"):Hide();
end

function LinkRoomPassWord_OnShow()
	--标题栏
	getglobal("LinkRoomPassWordFrameTitleFrameName"):SetText(GetS(581));

	SetCurEditBox("LinkRoomPassWordFramePasswordEdit");
end

function LinkRoomPassWord_OnHide()
	getglobal("LinkRoomPassWordFramePasswordEdit"):Clear();
end

------------------------------------------------创建房间------------------------------------------------------------------------
local mCreateRoomVar = {
	--1. 模式选择
	Type = {
		CurIndex = 0,
		Infos = {
			{filterType = 2, bHide = false, nameID = 418, normalIcon = "icon_adv_d",   checkIcon = "icon_adv_d",    iconW="44", iconH="44",},	--冒险
			{filterType = 3, bHide = false, nameID = 419, normalIcon = "icon_create_d",checkIcon = "icon_create_d", iconW="44", iconH="44",},	--创造
			{filterType = 4, bHide = false, nameID = 420, normalIcon = "icon_battle_d",checkIcon = "icon_battle_d", iconW="44", iconH="44",},	--对战
			{filterType = 7, bHide = false, nameID = 423, normalIcon = "icon_run_d",   checkIcon = "icon_run_d",    iconW="44", iconH="44",},	--酷跑
			{filterType = 6, bHide = false, nameID = 422, normalIcon = "icon_puzzle_d",checkIcon = "icon_puzzle_d", iconW="44", iconH="44",},	--解密
			{filterType = 5, bHide = false, nameID = 421, normalIcon = "icon_elec_d",  checkIcon = "icon_elec_d",   iconW="44", iconH="44",},	--电路
			{filterType = 8, bHide = false, nameID =3027, normalIcon = "icon_other_d", checkIcon = "icon_other_d",  iconW="44", iconH="44",},	--其它
		},
	},

	--2. 地图存档
	Map = {
		mapBoxUI = "CreateRoomArchiveBox",
		CurChooseArchiveIdx = 0,			--当前选择的存档,在全部存档中的位置
		ArchiveIndexTable = {} 				--可显示的存档索引表，从全部存档中过滤出来的索引子集
	},

};

--创建房间
function RoomFrameBottomCreateRoom_OnClick()
	Log("RoomFrameBottomCreateRoom_OnClick:");
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "CreatRoom", "click")
	if ns_data.IsGameFunctionProhibited("r", 10572, 10592) then
		return
	end

	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();

	if myArchiveNum <= 1 then
		if myArchiveNum == 1 then
			local worldInfo = AccountManager:getMyWorldList():getWorldDesc(0);
			if IsNewbieWorld(worldInfo.worldid) then
				getglobal("RoomFrameNoMapTips"):Show();
				return;
			end
		else
			--没有有存档, 不可以创建房间
			getglobal("RoomFrameNoMapTips"):Show();
			return;
		end
	end

	if Android:IsBlockArt() and if_open_live_omlet() and if_enable_deep_link() then
		getglobal("CreatRoomSetFrameDeepLinkBtn"):Show();
	else
		getglobal("CreatRoomSetFrameDeepLinkBtn"):Hide();
	end

	--getglobal("RoomFrame"):Hide();
	--CreateRoomInit();
	getglobal(mCreateRoomVar.Map.mapBoxUI):resetOffsetPos();
	getglobal("CreateRoomFrame"):Show();

	local owid = nil
	if ClientCurGame:isInGame() then
		worldInfo = AccountManager:getCurWorldDesc()
		owid = worldInfo.worldid
	elseif AllRoomManager.CurrentHotMapIndex then
		owid = AllRoomManager:GetHotRoomOwid(AllRoomManager.CurrentHotMapIndex)
	end
	
	if owid then
		local index = GetCreateRoomUI2WorldId(owid)
		ShowChooseMapFlag(index)
	end
end

function CreateRoomFrameTopCloseBtn_OnClick()

	standReportEvent("13","MINI_MAP_CREATE_1","Close","click")

	getglobal("CreateRoomFrame"):Hide();

	local frameName = PEC_GetJumpToFrameName()
	if frameName  == "RoomFrame" then
		RoomFrameBackBtn_OnClick()
	end

	if ClientCurGame and not ClientCurGame:isInGame() and (not IsLobbyShown()) and (frameName == "LobbyFrame" or frameName == "lobbyMapArchiveList") then
		if getglobal("RoomFrame"):IsShown() then
			getglobal("RoomFrame"):Hide();
		end
		ShowLobby();
	end

	-- if not ClientCurGame:isInGame() then
	-- 	getglobal("RoomFrame"):Show();
	-- end
end

--快捷创建房间
function RoomFrameShortcutCreateBtn_OnClick()
	RoomFrameListCreateRoomBtn_OnClick();
end

function CreateRoomFrame_OnLoad()

end

function CreateRoomFrame_OnShow()
	standReportEvent("13","MINI_MAP_CREATE_1","-","view")
	standReportEvent("13", "MINI_MAP_CREATE_1", "GameStart"	, "view")
	standReportEvent("13","MINI_MAP_CREATE_1","Close","view")
	CreateRoomInit();
end

function CreateRoomFrame_OnHide()
	CreateRoomIdle();
end

--[[
--默认的设置
function CreateRoomInit()
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(CurChooseArchiveIdx-1);

	--房名
	getglobal("CreateRoomFrameSetRoomNameEdit"):SetDefaultText(worldInfo.worldname);
	CreateRoomNum = 6;
	maxRoomNum = 6;
	--房间人数(手机版最多开6人房间)
	if ClientMgr:isPC() then
		local PasswordTitleName = getglobal("CreateRoomFrameSetPasswordTitle");
		local CreateRoomFrameSet = getglobal("CreateRoomFrameSet");
		PasswordTitleName:SetPoint("topleft", "CreateRoomFrameSetNumTitle", "topleft", 0, 99);
		CreateRoomFrameSet:SetSize(540, 650);
		CreateRoomFrameSet:SetPoint("topright", "CreateRoomFrameArchive", "topleft", -10, -30);
		maxRoomNum = 40;
		getglobal("CreateRoomFrameSetTestPCSpeedBtn"):Show();
	else
		getglobal("CreateRoomFrameSetTestPCSpeedBtn"):Hide();
	end
	if CurChooseArchiveIdx > 0 then
		if worldInfo.maxplayers > 0 then
			if ClientMgr:isPC() or worldInfo.maxplayers <= 6 then
				if maxRoomNum > worldInfo.maxplayers then
					maxRoomNum = worldInfo.maxplayers;
				end
			end
		end
	end

	if maxRoomNum >= 10 then
		maxRoomNum = math.floor(maxRoomNum/10) * 10;
	elseif  maxRoomNum > 6 and  maxRoomNum < 10 then
		maxRoomNum = 6;
 	end

	for i=1, 10 do
		local numTpye = getglobal("CreateRoomFrameSetNumType"..i);
		local check = getglobal("CreateRoomFrameSetNumType"..i.."Checked");
		local clientId = numTpye:GetClientID();
		numTpye:Show();
		if CreateRoomNum == clientId then
			check:Show();
		else
			check:Hide();
			if clientId > maxRoomNum then
				numTpye:Hide();
			end
		end
	end


	--密码
	getglobal("CreateRoomFrameSetPasswordEdit"):Clear();

	--随机描述语句 	--类型
	if CurChooseArchiveIdx > 0 then
		local text = ""
		CreateType = worldInfo.gameLabel;
		if CreateType == 0 then
			CreateType = GetLabel2Owtype(worldInfo.worldtype);
		end
		if worldInfo.worldtype == 0 then
			local randomNum = math.random(1, #(t_SurviveDescText));
			text = GetS(t_SurviveDescText[randomNum]);
		elseif worldInfo.worldtype == 1 or worldInfo.worldtype == 3 or worldInfo.worldtype == 4 then
			local randomNum = math.random(1, #(t_CreateDescText));
			text = GetS(t_CreateDescText[randomNum]);
		end
	--	getglobal("CreateRoomFrameSetDescRich"):SetText(text, 247, 214, 166);
		getglobal("CreateRoomFrameSetDescEdit"):SetText(text);
		RoomDescTex = text;
	else
	--	getglobal("CreateRoomFrameSetDescRich"):SetText("", 247, 214, 166);
		getglobal("CreateRoomFrameSetDescEdit"):Clear();
		RoomDescTex = "";
	end

	--房间权限
	CreateRoomLimit = 6;
	getglobal("CreateRoomFrameSetLimitType1Checked"):Show();
	getglobal("CreateRoomFrameSetLimitType2Checked"):Hide();
	getglobal("CreateRoomFrameSetLimitDesc"):SetText(GetS(415));
end
]]

--初始化
function CreateRoomInit()
	Log("CreateRoomInit:");
	--如果在游戏中键房间
	if ClientCurGame:isInGame() and not getglobal("CreateRoomFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end

	--0. 使滑动框无效
	CreateRoomSetDealMsg(false);

	--1. 模式选择按钮
	CreateRoomModeBtn_Layout();

	--2. 地图列表
	UpdateCreateRoomArchive();
	--这里不应该直接选，因为 mCreateRoomVar.Map.CurChooseArchiveIdx 是全部存档的索引位置，而列表可能是经过过滤的
	-- CreateRoomArchiveBtn_OnClick(mCreateRoomVar.Map.CurChooseArchiveIdx);
	local isSelectedArchive = false
	for i,v in ipairs(mCreateRoomVar.Map.ArchiveIndexTable) do
		if v == mCreateRoomVar.Map.CurChooseArchiveIdx then
			isSelectedArchive = true
			CreateRoomArchiveBtn_OnClick(i)
			break
		end
	end
	if mCreateRoomVar.Map.ArchiveIndexTable and #mCreateRoomVar.Map.ArchiveIndexTable >= 1 and isSelectedArchive == false then
		CreateRoomArchiveBtn_OnClick(1)
	end
end

--结束
function CreateRoomIdle()
	Log("CreateRoomIdle");

	--游戏中
	ChooseRecommendMapId = 0;
	if ClientCurGame then
		if ClientCurGame:isInGame() and not getglobal("CreateRoomFrame"):IsRehide() then
			ClientCurGame:setOperateUI(false);
		end
	end

	CreateRoomSetDealMsg(true);
	if IsOpeningRoom or getglobal("LoadLoopFrame"):IsShown() then

	else
		mCreateRoomVar.Map.CurChooseArchiveIdx = 0;
		if not IsCreatingColloborationModeRoom then
			gCreateRoomWorldID = nil
		end
	end

end

--使滑动框有效/无效
function CreateRoomSetDealMsg(bFlag)
	Log("CreateRoomSetDealMsg:");

	local boxUIs = {"RoomRoomBox", "MapMapBox", "MapRoomBox"};

	for i = 1, #boxUIs do
		if HasUIFrame(boxUIs[i]) then
			getglobal(boxUIs[i]):setDealMsg(bFlag);
		end
	end
end

-----------------------------------------1. 模式选择-----------------------------------
function CreateRoomModeBtn_Layout()
	Log("CreateRoomModeBtn_Layout: Enter!");

	local frameUI = "CreatRoomTypeFrame";
	local topOffset = 43;
	local h = 72;
	local y = topOffset;

	for i = 1, #(mCreateRoomVar.Type.Infos) do
		local btnName = frameUI .. "Type" .. i;

		if not HasUIFrame(btnName) then
			break;
		end

		local btnObj = getglobal(btnName);
		btnObj:SetPoint("top", frameUI, "top", 0, y);

		local nameObj = getglobal(btnName .. "Name");
		local nameText = GetS(mCreateRoomVar.Type.Infos[i].nameID);
		nameObj:SetText(nameText);

		if mCreateRoomVar.Type.Infos[i].bHide then
			--隐藏
			btnObj:Hide();
		else
			--显示
			btnObj:Show();
			y = y + h;
		end
	end

	--首次打开, 初始化按钮
	CreatRoomModeBtnTemplate_OnClick(0);
end

--模式选择按钮
function CreatRoomModeBtnTemplate_OnClick(id)
	Log("CreatRoomModeBtnTemplate_OnClick: Enter!");

	if id then
		id = id;
	else
		id = this:GetClientID();
	end

	if id == 0 then
		--初始化按钮布局, 谁也不选中
		mCreateRoomVar.Type.CurIndex = 0

	elseif id == mCreateRoomVar.Type.CurIndex then
		--已经在这个页面.
		return;
	end

	--1. 切换按钮状态
	for i = 1, #(mCreateRoomVar.Type.Infos) do
		local btnName = "CreatRoomTypeFrameType" .. i;
		if not HasUIFrame(btnName) then
			break;
		end

		local name = getglobal(btnName .. "Name");
		local normal = getglobal(btnName .. "Normal");
		local checked = getglobal(btnName .. "Checked");
		local icon = getglobal(btnName .. "Icon");

		icon:SetSize(mCreateRoomVar.Type.Infos[i].iconW, mCreateRoomVar.Type.Infos[i].iconH);

		if id == i then
			--选中
			--1. 记录当前索引
			mCreateRoomVar.Type.CurIndex = id;

			--2. 按钮状态
			normal:Hide();
			checked:Show();
			name:SetTextColor(55, 54, 49);

			--这里图标和房间页面用的相反
			icon:SetTexUV(mCreateRoomVar.Type.Infos[i].normalIcon);
			-- icon:SetBlendAlpha(1);
		else
			normal:Show();
			checked:Hide();
			icon:SetTexUV(mCreateRoomVar.Type.Infos[i].checkIcon);
			name:SetTextColor(55, 54, 48);
			-- icon:SetBlendAlpha(0.9);
		end
	end
end

--------------------------------------------------2. 地图选择--------------------------------------
--[[
function CreateRoom_MapLayout()
	Log("CreateRoom_MapLayout:");
	local boxUI = mCreateRoomVar.Map.mapBoxUI;
	local planeUI = boxUI .. "Plane";
	local topOffset = 0;
	local h = 110;
	local y = topOffset;

	--getglobal(boxUI):resetOffsetPos();

	for i=1, 60 do
		local archiveUI = boxUI .. "Archive" .. i;

		if not HasUIFrame(archiveUI) then
			break;
		end

		local archive = getglobal(archiveUI);

		if archive:IsShown() then
			Log("i = " .. i .. ", y = " .. y);
			archive:SetPoint("top", planeUI, "top", 0, y);
			y = y + h;
		end
	end

	--调整滑动框
	local plane = getglobal(planeUI);
	local planeWidth = plane:GetWidth();
	local boxHeight = getglobal(boxUI):GetHeight();
	if y < boxHeight then
		y = boxHeight;
	end
	plane:SetSize(planeWidth, y);
end
--]]
function GetFastCreateWorldInfo()
	--获取游戏内快速创建多人房间的地图信息
	local info = nil
	local index = 0
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	if FastOnlineWID > 0 and ClientCurGame:isInGame() then
		for i = 1,myArchiveNum do
			local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
			if worldInfo and worldInfo.worldid == FastOnlineWID then
				info = worldInfo
				index = i
				break
			end
		end
	end
	return info,index
end

--加载地图存档
function UpdateCreateRoomArchive()
	--[[
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	local ArchiveIdx = 0;

	Log("UpdateCreateRoomArchive: myArchiveNum = " .. myArchiveNum);

	if FastOnlineWID > 0 and ClientCurGame:isInGame() then
		Log("1. FastCreate:");
		local info,index = GetFastCreateWorldInfo()
	 	if info then
	 		for i=1, 60 do
	 			local archiveUI = "CreateRoomArchiveBoxArchive" .. i;

				if not HasUIFrame(archiveUI) then
			 		break;
			 	end

			 	local archive = getglobal(archiveUI);

			 	if i == 1 then
			 		ArchiveIdx = ArchiveIdx + 1;
	 				UpdateOneCreateRoomArchive(info, ArchiveIdx, i);
	 				mCreateRoomVar.Map.CurChooseArchiveIdx = index
	 				CurChooseArchiveMapIndex = index
	 				archive:Show();
	 			else
	 				archive:Hide();
	 			end
	 		end
	 	else
	 		for i=1, 60 do
	 			local archiveUI = "CreateRoomArchiveBoxArchive" .. i;

				if not HasUIFrame(archiveUI) then
			 		break;
			 	end

			 	local archive = getglobal(archiveUI);
	 			archive:Hide();
	 		end
	 	end
	else
		for i=1, 60 do
			local archiveUI = "CreateRoomArchiveBoxArchive" .. i;

			if not HasUIFrame(archiveUI) then
		 		break;
		 	end

		 	local archive = getglobal(archiveUI);

		 	if i <= myArchiveNum then
		 		local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);

				--2. 常规开房间
				if IsNewbieWorld(worldInfo.worldid) or worldInfo.worldtype == 2 or worldInfo.worldtype == 9 then
					--过滤新手和极限地图
					archive:Hide();
				else
					Log("2. NormalCreate:");
					ArchiveIdx = ArchiveIdx + 1;
					UpdateOneCreateRoomArchive(worldInfo, ArchiveIdx, i);
					archive:Show();

					if 0 == mCreateRoomVar.Map.CurChooseArchiveIdx then
						--选择到第一个正常的存档.
						Log("ArchiveIdx = " .. i);
						mCreateRoomVar.Map.CurChooseArchiveIdx = i;
					end
				end
			else
				archive:Hide();
			end
		end
	end

	--刷新存档布局
	CreateRoom_MapLayout();
	--]]
	mCreateRoomVar.Map.ArchiveIndexTable = {}
	mCreateRoomVar.Map.CurChooseArchiveIdx = 1; --指定第一个地图位置
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld()
	if FastOnlineWID > 0 and ClientCurGame:isInGame() then
		Log("1. FastCreate:")
		local info,index = GetFastCreateWorldInfo() --index 是总存档中的位置
		if info then
			mCreateRoomVar.Map.CurChooseArchiveIdx = index
			table.insert(mCreateRoomVar.Map.ArchiveIndexTable, index)
		end
	else
		for i=1, myArchiveNum do
			local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
			--2. 常规开房间
			if IsNewbieWorld(worldInfo.worldid) or worldInfo.worldtype == 2 or worldInfo.worldtype == 9 then
				--过滤新手和极限地图
			else
				Log("2. NormalCreate:");
				table.insert(mCreateRoomVar.Map.ArchiveIndexTable, i)

				if FastOnlineWID > 0 then
					--快速联机的时候默认选择
					Log("FastOnlineWID ArchiveIdx = " .. i)
					if FastOnlineWID == worldInfo.worldid then
						mCreateRoomVar.Map.CurChooseArchiveIdx = i
					end
				else 
					if CurChooseOwData then
						if CurChooseOwData.owid == worldInfo.fromowid then
							mCreateRoomVar.Map.CurChooseArchiveIdx = i
						end
					end
				end
			end
		end
	end

	local list = getglobal(mCreateRoomVar.Map.mapBoxUI)
	list:initData(492, 490, 5, 1)
end

--更新单条存档信息
function UpdateOneCreateRoomArchive(worldInfo, archive)
	--local archive = getglobal("CreateRoomArchiveBoxArchive" .. ArchiveIdx);
	-- local archive = getglobal("CreateRoomArchiveBoxArchive" .. i);
	local name = getglobal(archive:GetName().."ArchiveName");
	local time = getglobal(archive:GetName().."ArchiveTime");
	local type = getglobal(archive:GetName().."ArchiveType");
	local pic = getglobal(archive:GetName().."Pic");
	local picExp = getglobal(archive:GetName() .. "PicExplain");
	archive:Show();
	picExp:Hide();
	--archive:SetClientID(i);
	name:SetText(ReplaceFilterString(worldInfo.worldname));

	local curTime = os.time();
	if curTime - worldInfo.logintime >= 86400 then
		time:SetText(GetS(512));
	else
		time:SetText(GetS(511).."："..os.date("%X", worldInfo.logintime));
	end

	SetGameModelIcon(type, worldInfo.worldtype);
	if worldInfo.worldtype == 0 then
		type:SetTexUV(822, 84, 76, 76);
	elseif worldInfo.worldtype == 1 or worldInfo.worldtype == 3 then
		type:SetTexUV(901, 84, 76, 76);
	end

	local huires = Snapshot:getSnapshotTexture(worldInfo.worldid);
	pic:SetTextureHuires(huires);

	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(worldInfo.fromowid);
	if mapIsBreakLaw == 1 or mapIsBreakLaw == 2 then
		pic:SetTexture("ui/snap_jubao.png");
		picExp:Show();
	end
	picExp:SetText((mapIsBreakLaw == 1 and GetS(20309)) or (mapIsBreakLaw == 2 and GetS(20310)) or "");
end

--存档列表滚动
function CreateRoomArchiveBox_OnMouseMove()

end

--点击存档条，id的值从1开始，从大厅存档直接进协作模式时，id是选中存档在整体world存档列表中的索引，其他情况，id是存档在联机房间存档列表中的序号
function CreateRoomArchiveBtn_OnClick(id)
	local index_type
	if id then
		id = id;
		index_type = 1
	else
		--换成listview之后，C++设置的clientID从0开始
		id = this:GetClientID()+1;
		index_type = 2
	end

	Log("CreateRoomArchiveBtn_OnClick: id = " .. id);
	if mCreateRoomVar.Map.CurChooseArchiveIdx == 0 then
		id = 1;
	end

	-- local archiveUI = "CreateRoomArchiveBoxArchive" .. id;
	CreateRoomChooseArchive(id, index_type);

	--刷新房间设置
	RoomSetInit();
end

--选中存档，index的值从1开始，从大厅存档直接进协作模式时，index是选中存档在整体world存档列表中的索引，其他情况，index是存档在联机房间存档列表中的序号，mCreateRoomVar.Map.CurChooseArchiveIdx 是总存档中的位置
function CreateRoomChooseArchive(index,index_type)
	Log("CreateRoomChooseArchive: index = " .. index);
	-- local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index - 1);

	-- if not ClientCurGame:isInGame() then
	-- 	mCreateRoomVar.Map.CurChooseArchiveIdx = index;
	-- end

	HideArchiveHightlightBox();
	-- if HasUIFrame(btnName .. "Check") then
	-- 	local heightLight = getglobal(btnName .. "Check");
	-- 	heightLight:Show();
	-- end
	local list = getglobal("CreateRoomArchiveBox")
	if list then
		local archiveUI = list:cellAtIndex(index-1)
		if archiveUI then
			getglobal(archiveUI:GetName() .. "Check"):Show()
		end
	end

	if not ClientCurGame:isInGame() then
		--[[
			mCreateRoomVar.Map.ArchiveIndexTable存在初始化问题，index索引和value值的使用需要注意
			index分两种来源即index_type：1-协作模式是以world整体存档列表的index，2-房间创建ui是以房间列表对应btn的ClientID
		]]
		if index_type == 1 and IsArchiveMapCollaborationMode() then
			mCreateRoomVar.Map.CurChooseArchiveIdx = index
		else
			mCreateRoomVar.Map.CurChooseArchiveIdx = mCreateRoomVar.Map.ArchiveIndexTable[index] or 1--listview重新组织了下
		end
	end
end
--隐藏选中高亮，listview中只有有限的几个cell
function HideArchiveHightlightBox()
	--[[
	for i=1, ARCHIVE_MAX do
		local archiveUI = "CreateRoomArchiveBoxArchive"..i;

		if not HasUIFrame(archiveUI) then
			break;
		end

		local heightLight = getglobal(archiveUI .. "Check");
		heightLight:Hide();
	end
	--]]
	local list = getglobal("CreateRoomArchiveBox")
	if list then
		for i=1,#mCreateRoomVar.Map.ArchiveIndexTable do
			local archiveUI = list:cellAtIndex(i-1)
			if archiveUI then
				getglobal(archiveUI:GetName() .. "Check"):Hide()
			end
		end
	end
end

--快速创建房间
local ChooseRecommendMapId = 0;
function FastOpenOnLine(worldid, isRecommend)
	--根据当前地图反推存档条，index是未过滤的全部存档中的位置
	local index, btnName = GetCreateRoomUI2WorldId(worldid);

	if index then
		--切换到对应存档条
		--CreateRoomChooseArchive(index, btnName);
		mCreateRoomVar.Map.CurChooseArchiveIdx = index;

		if isRecommend then
			local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index - 1);
			if worldInfo then
				ChooseRecommendMapId = worldInfo.worldid;
			end
		end
	end

	--打开创建房间窗口
	if not IsArchiveMapCollaborationMode() then
		RoomFrameBottomCreateRoom_OnClick();
	else
		ShowChooseMapFlag(index)
	end
end

function ShowChooseMapFlag(index)
	--快速联机, 定位到选择的存档
	if index and index >= 5 then
		local offsetY = 0-(index-1)*110;
		getglobal(mCreateRoomVar.Map.mapBoxUI):setCurOffsetY(offsetY);
	end

	CreateRoomArchiveBtn_OnClick(index)
end

--根据地图ID反推当前的存档条，这里返回的是全部存档中的索引位置
function GetCreateRoomUI2WorldId(worldid)
	--[[
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	Log("GetCreateRoomUI2WorldId: myArchiveNum = " .. myArchiveNum);

	for i=1, ARCHIVE_MAX do
		if i <= myArchiveNum then
			local archiveUI = "CreateRoomArchiveBoxArchive"..i;

			if not HasUIFrame(archiveUI) then
				break;
			end

			local archive = getglobal(archiveUI);
			local index = archive:GetClientID();

			if index > 0 then
				local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index - 1);
				--Log("kekeke GetCreateRoomUI2WorldId:"..worldInfo.worldid.."  fromowid:"..worldInfo.fromowid);

				if (worldInfo and (tonumber(worldInfo.worldid) == tonumber(worldid) or worldInfo.fromowid == tonumber(worldid)) ) then
					--Log("GetCreateRoomUI2WorldId: index = " .. index);
					return index, archive:GetName();
				end
			end
		end
	end
	--]]

	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld()
	for i=1,myArchiveNum do
		local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i - 1)
		if (worldInfo and (tonumber(worldInfo.worldid) == tonumber(worldid) or worldInfo.fromowid == tonumber(worldid)) ) then
			return i
		end
	end
	return nil;
end

-- 无房间提示关闭跳转
function RoomFrameNoMapTipsCloseJump()
	if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
		GetInst("UIManager"):Close("CloudServerLobby");
	end
	if getglobal("RoomFrame"):IsShown() then
		getglobal("RoomFrame"):Hide();
	end
end

--无房间提示
function RoomFrameNoMapTipsCloseBtn_OnClick()
	getglobal("RoomFrameNoMapTips"):Hide();
end

--下载地图
function RoomFrameNoMapTipsDownloadBtn_OnClick()
	MessageBox(31, GetS(4971), function(btn)
		if btn == 'right' then
			getglobal("RoomFrameNoMapTips"):Hide();
			--RoomFrameNoMapTipsCloseJump();
			getglobal("MiniWorksFrame"):Show();
		end
	end);
end

function RoomFrameNoMapTipsOkBtn_OnClick()
	getglobal("RoomFrameNoMapTips"):Hide();
	RoomFrameNoMapTipsCloseJump();
	LobbyFrameCreateNewWorldBtn_OnClick();
end

--刷新cell，idx从0开始
function CreateRoomArchiveBox_tableCellAtIndex(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "CreateRoomArchiveBoxArchive" .. uiidx, "CreateRoomArchiveTemplate", "CreateRoomArchiveBox")
	else
		cell:Show()
	end

	local index = mCreateRoomVar.Map.ArchiveIndexTable[idx+1]
	if index then
		local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index-1)
		UpdateOneCreateRoomArchive(worldInfo, cell)
		--此处cell绑定world对应的index
		cell:SetClientUserData(0,index)
	end

	--选中框的显示
	if index == mCreateRoomVar.Map.CurChooseArchiveIdx then
		getglobal(cell:GetName() .. "Check"):Show()
	else
		getglobal(cell:GetName() .. "Check"):Hide()
	end

	return cell
end
--cell总数
function CreateRoomArchiveBox_numberOfCellsInTableView(tableview)
	return #mCreateRoomVar.Map.ArchiveIndexTable
end
--cell大小
function CreateRoomArchiveBox_tableCellSizeForIndex(tableview, idx)
	return 18, 0, 455, 110
end
--cell回收
function CreateRoomArchiveBox_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end

------------------------------------------------房间设置----------------------------------------
local CreateRoomLimit = 6;  --6自由模式禁用危险品不允许互相攻击 7游客模式禁用危险品不允许互相攻击
local RoomDescTex = ""
--快来我的“生存”房间，不来捶你哦 27
local t_SurviveDescText = {106, 107, 108, 109, 110};
local t_CreateDescText = {111, 112, 113, 114, 115};

--初始化设置
function RoomSetInit()
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx - 1)
	ArchiveWorldDesc = worldInfo
	gCreateRoomWorldID = worldInfo and worldInfo.worldid or nil
	if IsArchiveMapCollaborationMode() then
		getglobal("CreatRoomSetFrameStartGameBtnText"):SetText(GetS(25825))
	else
		getglobal("CreatRoomSetFrameStartGameBtnText"):SetText(GetS(3068))
	end
	local language = get_game_lang()
	local worldname = ""
	if worldInfo and worldInfo.multilangname and get_game_env() >= 10 then
		worldname = SignManagerGetInstance():parseTextFromLanguageJson(worldInfo.multilangname, language);
	end

	if worldname == "" then
		worldname = worldInfo.worldname
	end

	--standReportEvent("13", "MINI_MAP_CREATE_1", "GameStart"	, "view")
	--1. 房名
	getglobal("CreatRoomSetFrameNameEdit"):SetText(worldname)

	--2. 人数
	RoomNumBtn_Layout(worldInfo)

	--3. 权限
	RoomLimitBtn_Layout()

	--4. 描述语句
	RoomSetDescInit(worldInfo)

	--5. 清空密码
	getglobal("CreatRoomSetFramePasswordEdit"):Clear()

	--6. 标签限制与初始化
	RoomSetLabelInit(worldInfo)
end

--房间名--
function CreateRoomFrameSetRoomNameEdit_OnFocusLost()
	--[[
	if ReplaceFilterString(getglobal("CreateRoomFrameSetRoomNameEdit"):GetText()) then
		--提示房间名有敏感词
		getglobal("CreateRoomFrameSetRoomNameEdit"):Clear();
	end
	]]
end

function CreateRoomFrameSetRoomNameEdit_OnEnterPressed()
	UIFrameMgr:setCurEditBox(nil);
end

function CreateRoomFrameSetRoomNameEdit_OnTabPressed()
	SetCurEditBox("CreatRoomSetFramePasswordEdit");
end

--权限设置--
local mRoomLimitSetVar = {
		nCurIndex = 1,							--当前选中
		pointFrameUI = "CreatRoomSetFrameLimit",	--父窗口
		topOffset = 0,
		leftOffset = 61,
		w = 183,

		Btns = {
			{nameID = 413, descID = 9076, limit = 6},
			{nameID = 414, descID = 9077, limit = 7},
		},
};

function RoomLimitBtn_Layout()
	Log("RoomLimitBtn_Layout:");

	for i = 1, #(mRoomLimitSetVar.Btns) do
		local btnUI = mRoomLimitSetVar.pointFrameUI .. "Btn" .. i;

		if not HasUIFrame(btnUI) then
			break;
		end

		local btn = getglobal(btnUI);
		local name = getglobal(btnUI .. "Name");
		local desc = getglobal(btnUI .. "Desc");
		local x = mRoomLimitSetVar.leftOffset + (i - 1) * mRoomLimitSetVar.w;
		local y = mRoomLimitSetVar.topOffset;

		btn:SetPoint("left", "CreatRoomSetFrameLimitTitle", "left", x, y);
		name:SetText("（" .. GetS(mRoomLimitSetVar.Btns[i].nameID) .. "）");
		desc:SetText("（" .. GetS(mRoomLimitSetVar.Btns[i].descID) .. "）");
	end

	RoomLimitBtnTempate_OnClick(1);
end

function RoomLimitBtnTempate_OnClick(id)
	Log("RoomLimitBtnTempate_OnClick:");
	if id then
		id = id;
	else
		id = this:GetClientID();
	end

	for i = 1, #(mRoomLimitSetVar.Btns) do
		local btnUI = mRoomLimitSetVar.pointFrameUI .. "Btn" .. i;

		if not HasUIFrame(btnUI) then
			break;
		end

		local btn = getglobal(btnUI);
		local checked = getglobal(btnUI .. "Checked");
		local name = getglobal(btnUI .. "Name");
		local desc = getglobal(btnUI .. "Desc");

		if id == i then
			checked:Show();
			mRoomLimitSetVar.nCurIndex = i;
			CreateRoomLimit = mRoomLimitSetVar.Btns[i].limit;
		else
			checked:Hide();
		end
	end
end

--房间人数设置--
local mRoomNumSetVar = {
		nCol = 6,								--列数
		nCurIndex = 1,							--当前选中
		pointFrameUI = "CreatRoomSetFrameNum",	--标题
		topOffset = 0,
		leftOffset = 61,
		w = 61,
		h = 51,

		Btns = {
			{text = "1", num = 1},
			{text = "2", num = 2},
			{text = "3", num = 3},
			{text = "4", num = 4},
			{text = "5", num = 5},
			{text = "6", num = 6},
			{text = "10", num = 10},
			{text = "20", num = 20},
			{text = "30", num = 30},
			{text = "40", num = 40},
		},
};

function RoomNumBtn_Layout(worldInfo)
	Log("RoomNumBtn_Layout:");

	for i = 1, #(mRoomNumSetVar.Btns) do
		local btnUI = mRoomNumSetVar.pointFrameUI .. "Btn" .. i;

		if not HasUIFrame(btnUI) then
			break;
		end

		local btn = getglobal(btnUI);
		local btnName = getglobal(btnUI .. "Name");
		local col = (i - 1) % mRoomNumSetVar.nCol;
		local row = math.floor((i - 1) / mRoomNumSetVar.nCol);
		local x = mRoomNumSetVar.leftOffset + (mRoomNumSetVar.w) * col;
		local y = mRoomNumSetVar.topOffset + (mRoomNumSetVar.h) * row;

		btn:SetPoint("left", "CreatRoomSetFrameNumTitle", "left", x, y);
		btnName:SetText(mRoomNumSetVar.Btns[i].text);
	end

	RoomNumBtn_OnClick(6);
	RoomNumBtn_Init(worldInfo);
end

function RoomNumBtn_OnClick(id)
	Log("RoomNumBtn_OnClick:");

	if id then
		id = id;
	else
		id = this:GetClientID();
	end

	for i = 1, #(mRoomNumSetVar.Btns) do
		local btnUI = mRoomNumSetVar.pointFrameUI .. "Btn" .. i;

		if not HasUIFrame(btnUI) then
			break;
		end

		local btn = getglobal(btnUI);
		local checked = getglobal(btnUI .. "Checked");
		local btnName = getglobal(btnUI .. "Name");

		if id == i then
			btnName:SetTextColor(55, 54, 49);
			checked:Show();
			mRoomNumSetVar.nCurIndex = i;
		else
			btnName:SetTextColor(55, 54, 48);
			checked:Hide();
		end
	end
end

function RoomNumBtn_Init(worldInfo)
	Log("RoomNumBtn_Init:");
	--房间人数:
	--1. 手机版最多开6人房间)
	--2. 房间人数应该 <= 地图人数

	if worldInfo then
		--房间人数
		local maxPlayerNum = 6;

		if ClientMgr:isPC() then
			--1. pc版, 显示测速按钮, 房间最大人数40.
			maxPlayerNum = 40;
			getglobal("CreateRoomTestPCSpeedBtn"):Show();

			if mCreateRoomVar.Map.CurChooseArchiveIdx > 0 then
				if worldInfo.maxplayers > 0 and worldInfo.maxplayers <= 6 then
					if maxPlayerNum > worldInfo.maxplayers then
						--房间人数 < 小于地图人数
						maxPlayerNum = worldInfo.maxplayers;
					end
				end
			end
		else
			--2. 手机版
			getglobal("CreateRoomTestPCSpeedBtn"):Hide();
			maxPlayerNum = 6;
		end

		if maxPlayerNum >= 10 then
			maxPlayerNum = math.floor(maxPlayerNum / 10) * 10;
		elseif maxPlayerNum < 10 then
			maxPlayerNum = 6;
		end

		--哪些按钮需要隐藏.
		for i = 1, #(mRoomNumSetVar.Btns) do
			local btnUI = mRoomNumSetVar.pointFrameUI .. "Btn" .. i;

			if not HasUIFrame(btnUI) then
				break;
			end

			local btn = getglobal(btnUI);

			if mRoomNumSetVar.Btns[i].num <= maxPlayerNum then
				btn:Show();
			else
				btn:Hide();
			end
		end
	end
end

--PC测速--
local speed = 0;
local speedloadtime = 0;
function RespDownloadTestSpeedFile(obj, errcode)
	local timediff = ClientMgr:getCurTick() - speedloadtime;
	speed = 391852 / timediff;
	local maxplayers = math.ceil(speed * 10 / 1000.0 + 0.5);
	if maxplayers < 6 then
		maxplayers = 6;
	elseif maxplayers > 40 then
		maxplayers = 40;
	end
	local fpsMaxplayers = math.ceil((ClientMgr:getFps() * 40) / 950.0);
	if fpsMaxplayers < 6 then
		fpsMaxplayers = 6;
	end
	if fpsMaxplayers < maxplayers then
		maxplayers = fpsMaxplayers;
	end

	if maxplayers >= 10 then
		maxplayers = math.floor(maxplayers/10) * 10;
	elseif maxplayers > 6 and maxplayers < 10 then
		maxplayers = 6;
	end

	local s = DefMgr:getStringDef(6092)
	s = string.gsub(s, "@num", maxplayers);
	MessageBox(4, s);
	speedloadtime = 0;
	speed = 0;
end

function CreateRoomTestPCSpeedBtn_OnClick()
	if speedloadtime > 0 then
		MessageBox(4, GetS(6093));
	else
		MessageBox(4, GetS(6093));
		speedloadtime =  ClientMgr:getCurTick();
		gFunc_deleteStdioFile('testspeed');
		ns_http.func.downloadFile('http://mdownload.mini1.cn/testspeed/testspeedfile', 'testspeed', nil, RespDownloadTestSpeedFile, nil);
	end
end

--房间密码--
function CreateRoomFrameSetRoomPasswordEdit_OnEnterPressed()
	UIFrameMgr:setCurEditBox(nil);
end

function CreateRoomFrameSetRoomPasswordEdit_OnTabPressed()
	SetCurEditBox("CreatRoomSetFrameCommentEdit");
end

--切换密码 隐藏/显示 --
function CreateRoomFrameSetRoomPasswordCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(getglobal("CreatRoomSetFramePasswordEdit"), this)
end
function CreateRoomFrameSetRoomPasswordCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(getglobal("CreatRoomSetFramePasswordEdit"), this)
end

--房间介绍--
function RoomSetDescInit(worldInfo)
	Log("RoomSetDescInit: CurChooseArchiveIdx = " .. mCreateRoomVar.Map.CurChooseArchiveIdx);
	if worldInfo == nil then return end
	--随机描述语句 	--类型
	if mCreateRoomVar.Map.CurChooseArchiveIdx > 0 then
		local text = ""
		local gameLabel = worldInfo.gameLabel;

		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(worldInfo.worldtype);
		end

		if worldInfo.worldtype == 0 then
			local randomNum = math.random(1, #(t_SurviveDescText));
			text = GetS(t_SurviveDescText[randomNum]);
		elseif worldInfo.worldtype == 1 or worldInfo.worldtype == 3 or worldInfo.worldtype == 4 then
			local randomNum = math.random(1, #(t_CreateDescText));
			text = GetS(t_CreateDescText[randomNum]);
		else
			local randomNum = math.random(1, #(t_CreateDescText));
			text = GetS(t_CreateDescText[randomNum]);
		end

		getglobal("CreatRoomSetFrameCommentEdit"):SetText(text,255,255,255);
		RoomDescTex = text;
	else
		getglobal("CreatRoomSetFrameCommentEdit"):SetText("",255,255,255);
		RoomDescTex = "";
	end
end

--房间标签--
function RoomSetLabelInit(worldInfo)
	Log("RoomSetLabelInit: CurChooseArchiveIdx = " .. mCreateRoomVar.Map.CurChooseArchiveIdx);
	if worldInfo == nil then return end
	if mCreateRoomVar.Map.CurChooseArchiveIdx > 0 then
		local text = ""
		local gameLabel = worldInfo.gameLabel;
		--未设置分类标签的，取默认分类标签
		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(worldInfo.worldtype);
		end
		--自己创建的未上传的地图取默认分类标签
		if worldInfo.owneruin == worldInfo.realowneruin and worldInfo.open == 0 then
			gameLabel = GetLabel2Owtype(worldInfo.worldtype);
		end
		CreatRoomModeBtnTemplate_OnClick(RoomGetCreateLabelIndexByGameLabel(gameLabel))

		--筛选有效标签：已分享的和下载的锁定当前类型；自己未分享的根据地图类型筛选，目前只有玩法模式有多个选项
		for i=1,7 do
			getglobal("CreatRoomTypeFrameType"..i):Disable(true)
		end
		if worldInfo.owneruin == worldInfo.realowneruin and worldInfo.open == 0 then
			local labels = GetOptionalLabels2Owtype(worldInfo.worldtype)
			for i,v in ipairs(labels) do
				getglobal("CreatRoomTypeFrameType" .. RoomGetCreateLabelIndexByGameLabel(v)):Enable(true)
			end
		else
			getglobal("CreatRoomTypeFrameType" .. RoomGetCreateLabelIndexByGameLabel(gameLabel)):Enable(true)
		end
	end
end
--房间筛选类型不是有序排列，加一个中间转换函数
function RoomGetCreateLabelIndexByGameLabel( label )
	if type(label) == 'number' and label > 100 then
		label = label - 100
	end

	for i,v in ipairs(mCreateRoomVar.Type.Infos) do
		if label == v.filterType then
			return i
		end
	end

	--找不到不能返回0，返回7（其他类型）
	return 7
end

function CreateRoomFrameSetDescEdit_OnFocusLost()

end

function CreateRoomFrameSetDescEdit_OnTabPressed()
	SetCurEditBox("CreatRoomSetFrameNameEdit");
end

------------------------------------------------开始游戏----------------------------------------
local IsOpeningRoom = false;
local IsUploadingRooms = {
	Thumb = false,
	Mods = false,
	Intros = false,
}
local OpeningRoomModUrl = nil;
local OpeningRoomMatModUuid = nil;

local EnableDeepLink = false;

CreateRoomBackupTips = true;


local CurUploadingIntroUrl = ""
function GetCurUploadingIntroUrl()
	return CurUploadingIntroUrl
end

local createRoomFrameStartGameNum = 0
function CreateRoomSetStartGameNum(num)
	createRoomFrameStartGameNum = num
end
-- --房间创建 开始游戏
function CreateRoomFrameSetStartGameBtn_OnClick()
	standReportEvent("13", "MINI_MAP_CREATE_1", "GameStart"	, "click")
	-- 网络状态提示
	local networkState = GetNetworkState()
	if networkState == 1 or networkState == 2 then
		--获取网络延时速度
		-- delayed = AccountManager and AccountManager.get_network_delay and AccountManager:get_network_delay() or 250;
		-- --获取网络延时速度异常  默认使用 网络不佳处理
		-- if delayed == nil or delayed == 0 then
		-- 	delayed = 450;
		-- end
		local net_work_power = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0;
		if net_work_power <= 1 and getglobal("RoomFrame"):IsShown() and createRoomFrameStartGameNum < 2 then
			MessageBox(5,GetS(25841),function(str)
				if str == "left" then
					CreateRoomFrameSetStartGameBtn_OnClick2()
				else
					createRoomFrameStartGameNum = createRoomFrameStartGameNum + 1
				end
			end)
		else
			CreateRoomFrameSetStartGameBtn_OnClick2()
		end
	else
		MessageBox(5,GetS(25841),function(str)
			if str == "left" then
				CreateRoomFrameSetStartGameBtn_OnClick2()
			else
				createRoomFrameStartGameNum = createRoomFrameStartGameNum + 1
			end
		end)
	end
	-- game_open上报
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx-1)
	if not worldInfo then
		 return
	end
	local hundredNum, tenNum, singleNum = 0, 2, 0

	local isnotowner = (worldInfo.realowneruin ~= 0 and worldInfo.realowneruin ~= 1 and worldInfo.owneruin ~= worldInfo.realowneruin) or false
	if isnotowner then
		hundredNum = 2
	else
		hundredNum = 1
	end
	local gameLabel = worldInfo.gameLabel
	
	if gameLabel == 0 then
		gameLabel = GetLabel2Owtype(worldInfo.worldtype)
	end
	-- 冒险模式
	if gameLabel == 2 then
		singleNum = 1
	-- 创造模式
	elseif gameLabel == 3 then
		singleNum = 2
	-- 开发者模式
	else
		singleNum = 3
	end
	local cid = worldInfo.worldid
	if cid == 0 or cid ~= worldInfo.fromowid then
		cid = worldInfo.fromowid
	end
	local standby1 = hundredNum*100+tenNum*10+singleNum
	standReportGameOpenParam = {
		cid         = cid,
		standby1    = standby1,
		sceneid     = "13",
		cardid		= "MINI_MAP_CREATE_1",
		compid		= "GameStart"
	}
end

--房间创建 开始游戏
function CreateRoomFrameSetStartGameBtn_OnClick2()
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx-1)
	if not IsArchiveMapCollaborationMode() then
		if ns_data.IsGameFunctionProhibited("r", 10572, 10592) then
			return
		end

		local isDown = IsDownloadMap(worldInfo)
		if not CheckMapOpenOnline(worldInfo.worldid, worldInfo.open, isDown, worldInfo.worldid) then
			return
		end

		if worldInfo.openpushtype == 3 and IsNewbieWorld(worldInfo.worldid) == false then	--联机模式如果发现地图已上传但是本地没有，需要从服务器下载
			if worldInfo.open == 0 then
				local text = GetS(159)
				MessageBox(4, text)
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" )
				return
			end
				
			local text = GetS(160)
			local callback = function(flag, data)
				if flag == "left" then
					DownMyWorld2Net(nil, worldInfo)
				end
			end

			MessageBox(5, text, callback, nil)
			return
		end

		if worldInfo.openpushtype >= 4 then
			ShowGameTips(GetS(15), 3)
			return
		end

		if IsOpeningRoom or getglobal("LoadLoopFrame"):IsShown() then
			--1. 正在转圈的时候不让重复点击开始按钮. 2. 正在创建房间时不让重复点击
		else
			if mCreateRoomVar.Map.CurChooseArchiveIdx > 0 then
				if ClientMgr:getNetworkState() == 2 then
					RoomUseDataTips(1);
				else
					--设置房间名
					setCurInRoomName(getglobal("CreatRoomSetFrameNameEdit"):GetText())
					if not CheckCreateRoomBackupTips() then
						Log("OpenRoom1");
						OpenRoom();
					end
				end
			end
		end
	else
		if CollaborationModeIllegalReportTime and AccountManager:getSvrTime() < CollaborationModeIllegalReportTime then
			ShowGameTipsWithoutFilter(GetS(25824, os.date("%Y-%m-%d %H:%M", CollaborationModeIllegalReportTime)), 3)
			return
		end
		
		if ns_data.IsGameFunctionProhibited("cr", 25824, 25824) then
			return
		end

		if worldInfo.openpushtype == 3 and IsNewbieWorld(worldInfo.worldid) == false then	--协作模式如果发现地图已上传但是本地没有，需要从服务器下载
			if worldInfo.open == 0 then
				local text = GetS(159)
				MessageBox(4, text)
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" )
				return
			end
				
			local text = GetS(160)
			local callback = function(flag, data)
				if flag == "left" then
					DownMyWorld2Net(nil, worldInfo)
				end
			end

			MessageBox(5, text, callback, nil)
			return
		end

		if worldInfo.openpushtype >= 4 then
			ShowGameTips(GetS(15), 3)
			return
		end

		local callback = function(flag, data)
			if flag == "right" then--确认
				if IsOpeningRoom or getglobal("LoadLoopFrame"):IsShown() then
					--1. 正在转圈的时候不让重复点击开始按钮. 2. 正在创建房间时不让重复点击
				else
					if ClientMgr:getNetworkState() == 2 then
						RoomUseDataTips(1)
					else
						--设置房间名
						setCurInRoomName(getglobal("CreatRoomSetFrameNameEdit"):GetText())
						IsCreatingColloborationModeRoom = true
						OpenRoom()
					end
				end
			end
		end

		MessageBox(31, GetS(25821), callback, nil)
	end
end

local FirstTimeOmletDeeplink = true;
function CreateRoomFrameSetDeepLinkBtn_OnClick()
	if Android:IsBlockArt() then
		EnableDeepLink = true
	else
		EnableDeepLink = false
	end
	if ClientMgr then
		if FirstTimeOmletDeeplink then
			MessageBox(5, GetS(1120), OnFirstTimeOmletDeeplinkTips);
		end
		if FirstTimeOmletDeeplink ~= true and EnableDeepLink then
			local uin = AccountManager:getUin();
			local passwordEdit = getglobal("CreatRoomSetFramePasswordEdit")
			local password = passwordEdit:GetText();
			if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
				password = passwordEdit:GetPassWord()
			end
			SdkManager:omletDeepLink(uin, password)
			EnableDeepLink = false
			CreateRoomFrameSetStartGameBtn_OnClick()
		end
	end
end

function OnFirstTimeOmletDeeplinkTips(btn)
	if btn == "left" then
		if EnableDeepLink then
			FirstTimeOmletDeeplink = false
			local uin = AccountManager:getUin();
			local passwordEdit = getglobal("CreatRoomSetFramePasswordEdit")
			local password = passwordEdit:GetText();
			if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
				password = passwordEdit:GetPassWord()
			end
			SdkManager:omletDeepLink(uin, password)
			EnableDeepLink = false
		end
	end
end


--备份存档提示
function CheckCreateRoomBackupTips()
	if CreateRoomLimit == 6 and CreateRoomBackupTips then
		--CreateRoomBackupTips = false;
		MessageBox(5, GetS(4978), OnCreateRoomBackupTips);
		return true;
	end

	return false;
end

function OnCreateRoomBackupTips(btn)
	if btn == "left" then
		-- local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx-1);
		-- OnlineWorldBackup(worldInfo.worldid);
		local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx-1)
		if not worldInfo then return end
		local function backupCallBack()
			threadpool:delay(3, function()
			HideNoTransparentLoadLoop()
			end)
			OpenRoom()
		end

		ShowNoTransparentLoadLoop()
		threadpool:work(function()
			OnlineWorldBackup(worldInfo.worldid, backupCallBack)
		end)
		return
	end

	ShowNoTransparentLoadLoop()
	OpenRoom();
	threadpool:delay(2, function()
		HideNoTransparentLoadLoop()
	end)
end

--创建房间
function OpenRoom()
	Log("OpenRoom");

	if not mIsLanRoom then
		-- Log("OpenRoom CheckUinLogin");
		local havelogin = false;

		if _G.check_use_new_server() then
			-- Log("OpenRoom check_use_new_server");
			if AccountManager:isLogin() then
				-- Log("OpenRoom isLogin");
				havelogin = true;
			else
				Log("OpenRoom try login...");
				if AccountManager:data_update() == 0 then
					-- Log("OpenRoom data_update");
					havelogin = true;

					AccountManager:tryRoomServerLoginHttp();
					-- Log("OpenRoom tryRoomServerLoginHttp");
					ShowGameTips(GetS(3272), 3);
					return;
				else
					havelogin = false;
				end
			end

			if (AccountManager:getUin() or 0) < 1000 then
				-- Log("OpenRoom getUin() or 0 < 1000");
				havelogin = false;
			end
		else
			havelogin = (AccountManager:getUin() or 0)>=1000;
		end

		if not havelogin then
			-- Log("OpenRoom not havelogin");
			ShowGameTips(GetS(3272), 3);
			return;
		end

		-- Log("OpenRoom CheckUinLogin B");
	end

	local isCollaborationMode = IsArchiveMapCollaborationMode()
	if mCreateRoomVar.Map.CurChooseArchiveIdx <= 0 and not isCollaborationMode then
		Log("OpenRoom mCreateRoomVar.Map.CurChooseArchiveIdx <= 0");
		return ;
	end

	-- Log("OpenRoom mCreateRoomVar.Map.CurChooseArchiveIdx ", mCreateRoomVar.Map.CurChooseArchiveIdx);
	local worldInfo
	if not isCollaborationMode then
		worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx-1)
	else
		if ClientCurGame:isInGame() then
			worldInfo = AccountManager:getCurWorldDesc()
		else
			worldInfo = AccountManager:findWorldDesc(gCreateRoomWorldID)
		end
	end

	if worldInfo == nil then
		return
	end

	-- Log("OpenRoom worldInfo", table.tostring(worldInfo));
	--加载了插件的地图暂时不允许开房间
	--if ModMgr:isExistMod(worldInfo.worldid) then
	--	ShowGameTips(GetS(3810), 3);
	--	return ;
	--end

	local verifyId = worldInfo.fromowid;
	if not verifyId or verifyId == 0 then
		Log("OpenRoom not verifyId or verifyId == 0");
		verifyId = worldInfo.worldid;
	end

	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(verifyId);
	if mapIsBreakLaw == 1 then
		-- Log("OpenRoom mapIsBreakLaw == 1");
		ShowGameTips(GetS(10562), 3);
		return ;
	elseif mapIsBreakLaw == 2 then
		-- Log("OpenRoom mapIsBreakLaw == 2");
		ShowGameTips(GetS(3633), 3);
		return ;
	end

	--黑词库与本地敏感词库过滤
	if CheckFilterString(worldInfo.worldname..", "..worldInfo.memo, false)
			or FilterMgr.GetFilterScore(worldInfo.worldname) or FilterMgr.GetFilterScore(worldInfo.memo) then
		ShowGameTips(GetS(10548), 3)
		return ;
	end

	local checkPassPortCallBack = function(ret)
		if ret == 0 then
			if ClientCurGame:isInGame() then
				-- Log("OpenRoom isInGame");
				EnterMainMenuInfo.OpenRoom = true;
				ArchiveWorldDesc = AccountManager:getCurWorldDesc()
				HideUI2GoMainMenu();
				-- Log("OpenRoom HideUI2GoMainMenu");
				ClientMgr:gotoGame("MainMenuStage");
				-- Log("OpenRoom gotoGame MainMenuStage");
				return ;
			end

			AccountManager:tryRoomServerLoginHttp();
			-- Log("OpenRoom tryRoomServerLoginHttp");

			OpeningRoomMatModUuid = nil;

			local loadmodflags = LuaInterface:band(LMF_Default, LuaInterface:bnot(LMF_ParseComponents));
			-- Log("OpenRoom LuaInterface:band");
			ModMgr:loadWorldMods(worldInfo.worldid, loadmodflags);
			-- Log("OpenRoom loadWorldMods");
			for i = 0, ModMgr:getMapModCount() - 1 do
				local moddesc = ModMgr:getMapModDescByIndex(i);
				-- Log("OpenRoom getMapModDescByIndex");
				if moddesc.modtype == 1 then
					OpeningRoomMatModUuid = moddesc.uuid;
				end
			end
			ModMgr:unLoadCurMods(worldInfo.worldid, false);
			-- Log("OpenRoom unLoadCurMods");

			ModMgr:clearDisableWorldMods();
			-- Log("OpenRoom clearDisableWorldMods");

			-- Log('OpeningRoomMatModUuid = '..tostring(OpeningRoomMatModUuid));

			if OpeningRoomMatModUuid then
				-- Log("OpenRoom OpeningRoomMatModUuid");
				ReqGetMaterialModUnlocked(OpeningRoomMatModUuid, function(unlocked)
					if not unlocked then
						ShowGameTips(GetS(4782), 3);
						ModMgr:setDisableWorldMod(OpeningRoomMatModUuid, true);
						OpeningRoomMatModUuid = nil;
					end
					OpenRoomOnPermissionChecked();
				end)
			else
				OpenRoomOnPermissionChecked();
				-- Log("OpenRoom OpenRoomOnPermissionChecked");
			end

			Lite:RestoreFunctionsInOnlineRoom();

			--联机来源埋点
			OnlineSourceStatistics(worldInfo.worldid, true)

			-- 新增冒险回归活动“联机模式”任务上报
			if GetInst("ComeBackSysConfig"):IsNeedReportEvent(4) then
				GetInst("ComeBackSysConfig"):RequestEvent(4)
			end

		elseif ret == 1 then
			ShowGameTips(GetS(21604), 3)
		else
			ShowGameTips(GetS(3893), 3)
		end
		--回流联机
		if mComeBackInlineState ~= 0 then
			if ret == 0 then 
				StatisticComeBackCreateGame(worldInfo,9) -- 成功
			else
				StatisticComeBackCreateGame(worldInfo,10) -- 失败
			end
		end
	end

	CheckPassPortInfo(worldInfo, checkPassPortCallBack)
end

function OpenRoomOnPermissionChecked()
	Log("OpenRoomOnPermissionChecked");

	local worldInfo
	if not IsArchiveMapCollaborationMode() then
		if mCreateRoomVar.Map.CurChooseArchiveIdx > 0 then
			worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx - 1)
			if worldInfo == nil then
				return
			end
		else
			return
		end
	else
		worldInfo = AccountManager:findWorldDesc(gCreateRoomWorldID)
		if worldInfo == nil then
			return
		end
	end

	IsOpeningRoom = true;
	for k, v in pairs(IsUploadingRooms) do
		IsUploadingRooms[k] = true
	end
	RoomshowCircleFlag()
	AccountManager:uploadRoomThumbnail(worldInfo.worldid);
	AccountManager:uploadRoomMods(worldInfo.worldid);
	AccountManager:uploadRoomIntros(worldInfo.worldid);

	--统计进入自己地图或下载地图
	Log("--------gamelabel----" .. worldInfo.gameLabel .. "  worldType:".. worldInfo.worldtype);
	if worldInfo.realowneruin > 1 and worldInfo.owneruin ~= worldInfo.realowneruin then --下载的地图
		statisticsGameEvent(8007,"%d",worldInfo.worldtype);
		statisticsGameEvent(8008,"%d",worldInfo.gameLabel);
	else                                                                           --自己创建的地图
		statisticsGameEvent(8006,"%d",worldInfo.worldtype);
	end
end


function CheckOpenRoomFinish()
	local finish = true
	for _, v in pairs(IsUploadingRooms) do
		if v then
			finish = false
		end
	end
	return finish
end

function onRoomThumbnailUploaded()
	Log("onRoomThumbnailUploaded");
	IsUploadingRooms.Thumb = false

	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

function onRoomModsUploaded(result, downloadurl)
	Log("onRoomModsUploaded: "..result.. ", '"..downloadurl.."'");
	IsUploadingRooms.Mods = false;

	OpeningRoomModUrl = downloadurl;

	if result ~= 0 then
		ShowGameTips(GetS(4785).."("..result..")", 3);
		OnOpenRoomFailed();
		return
	end
	
	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

function onRoomIntrosUploaded(result, downloadurl)
	Log("onRoomIntrosUploaded");
	IsUploadingRooms.Intros = false;
	CurUploadingIntroUrl = downloadurl

	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

--准备工作就绪, 正式创建房间
function OnOpenRoomFinish()
	Log("OnOpenRoomFinish()");
	if getglobal("LoadLoopFrame") then
		RoomCloseCircleFlag()
	end
	HideLobby()
	local isCollaborationMode = IsArchiveMapCollaborationMode()
	if (getglobal("CreateRoomFrame") and getglobal("CreatRoomSetFrameCommentEdit") and ClientMgr:isAppFront())  or isCollaborationMode then
		if IsOpeningRoom then
			IsOpeningRoom = false
			local CreateRoomNum
			local CreateType
			local worldInfo
			local roomName
			if not isCollaborationMode then
				if mCreateRoomVar.Map.CurChooseArchiveIdx <= 0 then
					return
				end

				worldInfo = AccountManager:getMyWorldList():getWorldDesc(mCreateRoomVar.Map.CurChooseArchiveIdx - 1)
				if worldInfo == nil then
					return
				end
				
				--地图类型:
				CreateType = worldInfo.gameLabel
				if CreateType == 0 then
					CreateType = GetLabel2Owtype(worldInfo.worldtype)
				end
				if 0 ~= mCreateRoomVar.Type.CurIndex then
					CreateType = mCreateRoomVar.Type.Infos[mCreateRoomVar.Type.CurIndex].filterType
				end

				--人数
				CreateRoomNum = mRoomNumSetVar.Btns[mRoomNumSetVar.nCurIndex].num
				roomName = getglobal("CreatRoomSetFrameNameEdit"):GetText();
			else
				worldInfo = AccountManager:findWorldDesc(gCreateRoomWorldID)
				if worldInfo == nil then
					return
				end

				-- worldInfo = ArchiveWorldDesc
				CreateType = GetLabel2Owtype(worldInfo.worldtype)
				CreateRoomNum = 6
				roomName = worldInfo.worldname
			end

			--本地敏感词和配置黑词过滤
			if CheckFilterString(roomName, false) or FilterMgr.GetFilterScore(roomName) then
				ShowGameTips(GetS(10548), 3)
				return
			end
			if roomName == "" then
				roomName = getglobal("CreatRoomSetFrameNameEdit"):GetText();
			end

			local curVersion = ClientMgr:clientVersion()
			--是否局域网
			local IsLanRoom = mIsLanRoom;

			--房间密码
			local passwordEdit = getglobal("CreatRoomSetFramePasswordEdit")
			local password = passwordEdit:GetText();
			if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
				password = passwordEdit:GetPassWord()
			end

			local t_extra = {};
			t_extra.autoTag = GetS(t_RoomTypeInfo[CreateType].nameId);

			t_extra.version = ClientMgr:clientVersionToStr(curVersion);

			local vipinfo = AccountManager:getAccountData():getVipInfo();
			if vipinfo then
				t_extra.vipType = vipinfo.vipType;
				t_extra.vipLevel = vipinfo.vipLevel;
				t_extra.vipExp = vipinfo.vipExp;
			end

			--load mod info
			if OpeningRoomMatModUuid then
				t_extra.modUuids = {OpeningRoomMatModUuid};
			else
				t_extra.modUuids = {};
			end

			t_extra.modurl = OpeningRoomModUrl;
			t_extra.limit = CreateRoomLimit;
			t_extra.platform = ClientMgr:isPC() and 1 or 2;

			if worldInfo.translate_supportlang - math.pow(2,get_game_lang()) > 0 then
				t_extra.translate_supportlang = worldInfo.translate_supportlang
			end
			t_extra.translate_sourcelang = worldInfo.translate_sourcelang

			Log("t_extra = ");
			local text = JSON:encode(t_extra);

			--房间介绍
			-- local roomdesctex = getglobal("CreatRoomSetFrameCommentEdit"):GetText();
			-- if CheckFilterString(roomdesctex) then return end
			-- if roomdesctex ~= nil and roomdesctex ~= "" then
			-- RoomDescTex = roomdesctex;
			-- end

			--可否被追踪
			local cantrace = ClientMgr:getGameData("cantrace")

			AccountManager:createRoom(worldInfo.worldtype,
					roomName,
					CreateRoomNum,
					password,
					RoomDescTex,
					text,
					CreateType,
					CreateRoomLimit,
					IsLanRoom,
					cantrace,
					worldInfo.shareVersion
			);
			if not AccountManager:requestEnterWorld(worldInfo.worldid, true) then
				ShowGameTips(GetS(146), 3);
				return;
			end
			--battlepass任务埋点
			if BattlePassEventReportB then
				BattlePassEventReportB("createroom")
				BattlePassEventReportB("mulgame")
			end

			if worldInfo.worldtype == 5 then		--玩法运行模式,暂时没用
				EnterMainMenuInfo.ReopenRoomInfo = {};
				EnterMainMenuInfo.ReopenRoomInfo.WorldType = worldInfo.worldtype;
				EnterMainMenuInfo.ReopenRoomInfo.RoomName = roomName;
				EnterMainMenuInfo.ReopenRoomInfo.CreateRoomNum = CreateRoomNum;
				EnterMainMenuInfo.ReopenRoomInfo.Passworld = password;
				EnterMainMenuInfo.ReopenRoomInfo.RoomDescTex = RoomDescTex;
				EnterMainMenuInfo.ReopenRoomInfo.Text = text;
				EnterMainMenuInfo.ReopenRoomInfo.CreateType = CreateType;
				EnterMainMenuInfo.ReopenRoomInfo.CreateRoomLimit = CreateRoomLimit;
				EnterMainMenuInfo.ReopenRoomInfo.IsLanRoom = IsLanRoom;
				EnterMainMenuInfo.ReopenRoomInfo.WorldId = worldInfo.worldid;
				EnterMainMenuInfo.ReopenRoomInfo.ShareVersion = worldInfo.shareVersion

				EnterSurviveGameInfo.PassWorld = password

			end

			WWW_ma_multigame();
			ns_ma.ma_play_map_set_enter( { where="create_room" } )

			if worldInfo.worldtype == 4 then
				PermitsMgr:setIgnorePermit(false)
			end
			
			SetAllDisableItemPermits(true);

			if worldInfo.worldtype == 0 then
				StatisticsTools:gameEvent("EnterSurviveWNum");
			elseif worldInfo.worldtype == 1 or worldInfo.worldtype == 3 then
				StatisticsTools:gameEvent("EnterCreateWNum");
			end
			StatisticsTools:gameEvent("CreateRoomNum");
			local isPassword = true;
			if password == nil	or password== "" then
				isPassword = false;
			else
				isPassword = true;
			end
			
			-- 房间类型（1.个人手机联机房间、2.个人电脑联机房间、3.云服房间、4.官服、5.家园房间）"
			local staticsRoomType = 1
			if t_extra.platform == 1 then
				staticsRoomType = 2
			end
			StatisticsTools:createRoom(IsLanRoom,CreateType,isPassword,CreateRoomLimit,SAID_CreateRoomEx, "", tostring(staticsRoomType));

			if ChooseRecommendMapId > 0 and ChooseRecommendMapId == worldInfo.worldid then
				statisticsGameEvent(SAID_CreateRecommendRoom, "%lld", ChooseRecommendMapId);
			end

			RoomInteractiveData.curInRoomName = roomName;
			RoomInteractiveData.curRoomName = roomName;
			RoomInteractiveData.curRoomPW = password;
			RoomInteractiveData.cur_gameLabel = CreateType;

			getglobal("CreateRoomFrame"):Hide();
			getglobal("RoomFrame"):Hide();
			GetInst("UIManager"):Close("CloudServerLobby")
			ShowLoadingFrame();
			local mapid = 0
			if worldInfo.fromowid == 0 then
				mapid =  worldInfo.worldid
			else
				mapid = worldInfo.fromowid
			end
			local worldListRecentlyOpened = AccountManager:getMyRecentlyOpenedWorldList()
			worldListRecentlyOpened:saveRecentlyPlayedMap(tostring(mapid),worldInfo.worldid,"","",worldInfo.worldname,CREAT_ROOM);
		end
	end
end

function OnOpenRoomFailed()
	Log("OnOpenRoomFailed()");
	if getglobal("LoadLoopFrame") then
		RoomCloseCircleFlag()
	end

	IsOpeningRoom = false;
	for k, v in pairs(IsUploadingRooms) do
		IsUploadingRooms[k] = false;
	end
	OpeningRoomMatModUuid = nil;
end

-----------------------------------------------------------------------其它补充--------------------------------------------
--工坊里面点击联机按钮
function SearchSelectRoomOWByUin(uin, _owid, _map)
	SearchSelectRoomOwUin = uin;

	if _owid then
		CurChooseOwData = {owid = _owid};

		t_SelectOwList = nil;
		t_SelectOwList = {};
		m_RoomFrame_CurSelectedMap = _map;
		table.insert(t_SelectOwList, {map = _map});
		SaveHotAndRecommentMapList("Select", t_SelectOwList);
		SaveHotAndRecommentMapList("Hot", {});
		SaveHotAndRecommentMapList("Recomment", {});
	end

	MultiplayerLobbyFrameRoom();
	--getglobal("RoomFrame"):Show();
end

-----------------------------------------------------------------------从赛事网页打开联机大厅--------------------------------------------
--
local isWebReqOpenRoomsFuncOpen = true
--C++调用入口
function WebReqOpenRooms(owid,uins)
	if not isWebReqOpenRoomsFuncOpen then
		if not ClientMgr:isPC() then
			JsBridge:PopFunction();
		end
		return
	end
	if ClientCurGame:isInGame() then
		ShowGameTips(GetS(1330), 3);
		if not ClientMgr:isPC() then
			JsBridge:PopFunction();
		end
		return;
	end
	if (type(owid) == "string" and owid == "") or (not owid) or (type(uins) == "string" and uins == "") or (not uins) then
		--直接打开联机大厅界面
		MultiplayerLobbyFrameRoom();
		return;
	end
	WebReqOneMapInfo(owid,uins)
end

function WebReqOneMapInfo(owid,uins)
	Log( "WebReqOneMapInfo " .. (owid or 'nil') )
	local userdata = {uin = uins}
	ReqMapInfo({owid}, WebRespMapInfoByServer,userdata);
end

function WebRespMapInfoByServer(maps,userdata)
	if maps == nil or table.getn(maps) == 0 then
		ClientMgr:setStartingRoom(false);
		if not ClientMgr:isPC() then
			JsBridge:PopFunction();
		end
		return;
	end
	local _map = maps[1]
	SearchSelectRoomsByUins(userdata.uin,_map.owid,_map)
end

function SearchSelectRoomsByUins(uins,_owid,_map)
	if _owid and uins then
		SearchSelectMapOwid = uins
		CurChooseOwData = {owid = _owid};
		t_SelectOwList = nil;
		t_SelectOwList = {};
		m_RoomFrame_CurSelectedMap = _map;
		table.insert(t_SelectOwList, {map = _map});
		SaveHotAndRecommentMapList("Select", t_SelectOwList);
		SaveHotAndRecommentMapList("Hot", {});
		SaveHotAndRecommentMapList("Recomment", {});
		MultiplayerLobbyFrameRoom();
		if IsUIFrameShown("ActivityMainFrame") then
			ActivityMainCtrl:AntiActive()
		end
		if IsUIFrameShown("MailFrame")then
			getglobal("MailFrame"):Hide()
		end
	end
end

-----------------------------------------------------------------------房间信息弹出框--------------------------------------
--点击房间条目:old:RoomBtn_OnClick()
function RoomFrameBtn_OnClick()
	Log("RoomFrameBtn_OnClick:");
	--[[
	local roomtype = this:GetClientString()
	if roomtype == "cloudsearchroom" then
		local index = this:GetClientUserData(0)
		ShowCloudServerRoomDetail(t_SearchRoomCloudServerRoom[index], index, 4)
	elseif roomtype == "cloudchooseroom" then
		local index = this:GetClientUserData(0)
		local roomInfo = RentRoomLobbyEntranceCtrl.rentMapOriginal[index]
		ShowCloudServerRoomDetail(roomInfo, index, 3)
	elseif roomtype == "normalroom" then
		CurChooseRoomIdx = this:GetClientID();

		if not getglobal("RoomFrameInfo"):IsShown() then
			getglobal("RoomFrameInfo"):Show();
		else
			UpdateRoomFrameInfo();
		end
	end
	local enterbtn = getglobal(this:GetName().."EnterBtn")
	RoomInteractiveData.curInRoomName = enterbtn:GetClientString()
	]]
	local roomDesc
	local roomCache = AllRoomManager.RoomsCache[this:GetClientUserData(0)]
	if roomCache and next(roomCache) ~= nil then
		if roomCache.type == AllRoomManager.RoomType.Normal then
			roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
		elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
			roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
		end
		if MiniStandInData and roomDesc ~= nil then
			local rbframe = getglobal("MapRoomBox")
			local rrframe = getglobal("RoomRoomBox")
	
			local cid = "0"
			if roomDesc.fromwid then
				cid = tostring(roomDesc.fromwid)
			elseif roomDesc.map_type then
				cid = roomDesc.map_type
			elseif roomDesc.owid then
				cid = tostring(roomDesc.owid)
			elseif roomDesc.wid then
				cid = tostring(roomDesc.wid)
			end
			--人数>6: PC大房间
			local roomType = "1"
			if roomDesc.isServer then
			roomType = "1"
			elseif roomDesc.maxplayers and roomDesc.maxplayers > 6 then
				roomType = "4"
			elseif roomDesc.extraData then
				local t_extra = JSON:decode(roomDesc.extraData)
				if t_extra then
					if t_extra.platform then
						-- PC服务器
						if t_extra.platform == 1 then
							roomType = "3"
						-- 手机服务器
						else
							roomType = "2"
						end
					end
				end
			end
			local roomName = ""
			if roomDesc.owneruin then
				roomName =  getShortUin(roomDesc.owneruin);
			elseif roomDesc._k_ then
				roomName = roomDesc._k_
			end
			local tempTb = {
				cid = cid,
				standby1 = "1"..roomType,
				standby2 = roomName
			}
			if this:GetClientUserData(0) then
				tempTb.slot = tostring(this:GetClientUserData(0))
			else
				tempTb.slot = "1"
			end
			--数据埋点 1 联机综合内容 地图内容卡 click
			if rrframe:IsShown() then
				if mRoomFrameVar.CurLeftBtnIndex and mRoomFrameVar.CurLeftBtnIndex > 0 and mRoomFrameVar.CurLeftBtnIndex < 9 then
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+mRoomFrameVar.CurLeftBtnIndex], "SmallMapCard", "click",tempTb)
				else
					standReportEvent("10", reportCardName[(mIsOpenMapFrame and 8 or 0)+1], "SmallMapCard", "click",tempTb)
				end
			--数据埋点 1 联机指定内容 地图内容卡 click
			elseif rbframe:IsShown() then
				standReportEvent("10", "MINI_MUTIPLAYERLOBBY_SPECCON_1", "SmallMapCard", "click",tempTb)
			end   
		end
	end
	   
	AllRoomManager:ShowRoomDetail(this:GetClientUserData(0),mIsOpenMapFrame,mRoomFrameVar.CurLeftBtnIndex)
end

function RoomFrameInfoCloseBtn_OnClick()
	local id = this:GetClientID()
	if id and id == 1 then
		-- 普通联机房间简介-关闭（房间简介）按钮上报 by fym
		standReportEvent("11", "MINI_MLMAP_INTRO_1", "Close", "click")
	else
		-- 普通联机房间简介-点击空白处关闭房间简介上报 by fym
		standReportEvent("11", "MINI_MLMAP_INTRO_1", "MarginClick", "click")
	end	
	getglobal("RoomFrameInfo"):Hide();
end

--举报
function RoomFrameInfoIntroduceReportBtn_OnClick()
	
	local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx - 1)
	-- by fym
	local cid = 0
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
	-- 普通联机房间简介-点击举报按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "MapReport", "click", {cid = tostring(cid)})

	if not roomDesc then return end
	if not roomDesc.isServer then
		--不是服务器房间才可以举报
		local title1 = GetS(10517)
		local title2 = "#c1ec832" .. GetS(10569)
		local title = title1 .. title2
		InformControl:AddInformInfo(106, roomDesc.owneruin, nil, roomDesc.map_type, title):Enqueue();
	end

	InformControl:NewInformInfoBuilder()
		:SetTid(101)
		:SetOpUin(roomDesc.map_type % (2^32))
		:SetWid(roomDesc.map_type)
		:Enqueue();
end

-- 普通联机房间简介显示时上报 by fym
function RoomFrameInfo_ReportShowEvent()
	local cid = 0
	if CurChooseRoomIdx ~= 0 then
		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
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
	end
	-- 显示时需上报的控件（联机房间简介界面以及关闭、举报、收藏、查看地图详情、加入地图按钮）
	local ReportGroup = {
		["RoomFrameInfo"] = {oID = "-"},
		["RoomFrameInfoCloseBtn"] = {oID = "Close", cid = false},
		-- ["ReportBtn"] = {oID = "MapReport"}, -- 举报按钮在OnShow时上报
		["CollocBtn"] = {oID = "MapCollect"},
		["GotoMapBtn"] = {oID = "Maplookup"},
		["StartGameBtn"] = {oID = "JoinButton"},
	}

	local uiname = ""
	local parent = "RoomFrameInfoIntroduce"
	local getglobal = getglobal;
	for key, value in pairs(ReportGroup) do
		uiname = (value.oID == "-" or value.oID == "Close") and key or parent..key
		if getglobal(uiname):IsShown() then
			-- 普通联机房间简介-显示房间详情界面上报 by fym
			if value.cid ~= nil and not value.cid then
				standReportEvent("11", "MINI_MLMAP_INTRO_1", value.oID, "view")
			else
				standReportEvent("11", "MINI_MLMAP_INTRO_1", value.oID, "view", {cid = tostring(cid)})
			end			
		end
	end
end

function RoomFrameInfo_OnShow()
	-- 普通联机房间简介显示时需上报 by fym
	RoomFrameInfo_ReportShowEvent()
	
	UpdateRoomFrameInfo();
	this:AddLevelRecursive()
end

function RoomFrameInfo_OnHide()

end


-- 展示提示次数，超过两次不用提示，退出房间或重新登陆重置。
local openRoomShowPingNum = 0
function RoomFrameSetOpenRoomShowPingNum(num)
	openRoomShowPingNum = 0
end
function local_SetCurZBInfo(cid)
	-- 快手等外部引流到联机大厅导致的进入地图的消费需要特殊处理
	local external_state,external_t_scheme,external_map = GetInst("ExternalRecommendMgr"):GetJumpRoomFrameInfo()
	if external_state then--此时的联机大厅页面是从跳转页跳过来的
		--当前打算进入的地图和推荐的地图是同一个地图，且是从推荐页进入的联机大厅
		if external_t_scheme and tostring(external_t_scheme.zb_wid) == tostring(cid) then
			--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
			GetInst("ExternalRecommendMgr"):SetCurZBInfo(external_map.owid, external_t_scheme, external_map.share_version)
		end
	end
end
--加入房间
function RoomFrameInfoStartGameBtn_OnClick()
	--[[
	if CurChooseRoomIdx ~= 0 then
		if ClientMgr:getNetworkState() == 2 then
			RoomUseDataTips(2);
		else
			getglobal("RoomFrameInfo"):Hide();
			JoinRoom();
		end
	end
	]]

	-- stanby1：由两位数组成 by fym
	-- stanby1_1：十分位-1：公开房间；2-好友协作
	-- stanby1_2：个位-1：迷你云服；2：手机服务器（手机端）；3：PC服务器（PC端） 4：PC大房间（房间人数大于6）
	local stanby1_1, stanby1_2 = "", ""
	-- 加入网络延迟判断
	local cid = 0
	if CurChooseRoomIdx ~= 0 then
		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
		if roomDesc == nil then return end
		-- by fym
		local roomCache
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

			-- 房间模式 connect_mode = 0:公开房间 , 1:协作模式
			if roomDesc.connect_mode then			
				stanby1_1 = roomDesc.connect_mode + 1
			end

			--人数>6: PC大房间
			if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
				stanby1_2 = 4
			elseif roomDesc.extraData then
				local t_extra = JSON:decode(roomDesc.extraData)
				if t_extra then
					if t_extra.platform then
						-- PC服务器
						if t_extra.platform == 1 then
							stanby1_2 = 3
						-- 手机服务器
						else
							stanby1_2 = 2
						end
					end
				end
			end
		end

		if roomDesc.lastPing then
			local pingms = roomDesc.lastPing
			if pingms >= 400 or pingms <= 0 and openRoomShowPingNum < 2 then -- 网路差
				MessageBox(5,GetS(25839),function(str)
					if str == "left" then
						local_SetCurZBInfo(cid)
						AllRoomManager:EnterRoom(nil, false)
						ShowGameTips(GetS(25840))
					else
						openRoomShowPingNum = openRoomShowPingNum + 1
					end
				end)
			else
				local_SetCurZBInfo(cid)
				AllRoomManager:EnterRoom(nil, false)
			end
		end
	end
		
	-- 普通联机房间简介-点击进入地图按钮在Loing界面显示时上报 by fym
	EnterMapReport = {		
		cid = tostring(cid),
		standby1 = tostring(stanby1_1)..stanby1_2
	}
	standReportGameJoinParam = {standby1 = EnterMapReport.standby1,slot = CurChooseRoomIdx}
	-- 普通联机房间简介-点击加入房间按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "JoinButton", "click", {cid = tostring(cid)})

end

--收藏按钮:
function RoomFrameInfoIntroduceCollocBtn_OnClick()
	Log("RoomFrameInfoIntroduceCollocBtn_OnClick:");

	if CurChooseRoomIdx ~= 0 then
		RoomBtnCollect_OnClick(CurChooseRoomIdx);
		RoomFrameInfo_CollocBtnState(CurChooseRoomIdx);
	end
end

--收藏按钮状态设置
function RoomFrameInfo_CollocBtnState(id)
	Log("RoomFrameInfo_CollocBtnState:");
	if id > 0 then
		Log("id = " .. id);
		local roomDesc = AccountManager:getIthRoom(id-1);
		local AccountData = AccountManager:getAccountData();
		local btnUI = "RoomFrameInfoIntroduceCollocBtn";
		local btnName = getglobal(btnUI .. "Name");
		local icon = getglobal(btnUI .. "Icon");

		if AccountData ~= nil and roomDesc then
			if AccountData:isCollectUin(roomDesc.owneruin) then
				--已经收藏
				icon:SetTexUV("icon_like_h");
			else
				icon:SetTexUV("icon_like_n");
			end
		end
	end
end

function UpdateRoomFrameInfo()
	local getglobal = getglobal;
	if CurChooseRoomIdx ~= 0 then
		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
		if roomDesc == nil then return end

		local uin	= getglobal("RoomFrameInfoIntroduceUin");
		local icon 	= getglobal("RoomFrameInfoIntroduceIcon");
		local roleName	= getglobal("RoomFrameInfoIntroduceRoleName");
		local roleIcon  = getglobal("RoomFrameInfoIntroduceIcon")
		local roleIconFrame  = getglobal("RoomFrameInfoIntroduceIconFrame")
		local tagIcon	= getglobal("RoomFrameInfoIntroduceTagIcon");
		local tag	= getglobal("RoomFrameInfoIntroduceTag");
		local desc 	= getglobal("RoomFrameInfoIntroduceDesc");
		local pic 	= getglobal("RoomFrameInfoIntroducePic");
		local uiVipIcon1 = getglobal("RoomFrameInfoIntroduceVipIcon1");
		local uiVipIcon2 = getglobal("RoomFrameInfoIntroduceVipIcon2");
		local quanxian = getglobal("RoomFrameInfoIntroducequanxian");
		local reportBtn = getglobal("RoomFrameInfoIntroduceReportBtn")

		uin:SetText( getShortUin(roomDesc.owneruin) );
		roleName:SetText(roomDesc.ownername);

		Update_RoomTagInfo(roomDesc.gamelabel,roomDesc.gametype,tagIcon,tag)
		--头像
		HeadCtrl:SetPlayerHeadByUin(roleIcon:GetName(),roomDesc.owneruin,roomDesc.ownericon,nil,roomDesc.hasAvatar);
		HeadFrameCtrl:SetPlayerheadFrameName(roleIconFrame:GetName(),roomDesc.ownericonframe);
		local filteredDesc = DefMgr:filterString(roomDesc.desc)
		desc:SetText(filteredDesc, 224, 220, 202);

		pic:SetTexture(mapservice.thumbnailDefaultTexture);
		if roomDesc.thumbnail_url~="" and roomDesc.thumbnail_md5~="" then
			local url_list = {roomDesc.thumbnail_url};
			local cache_file_path = RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;
			DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5);
		end

		local t_extra = JSON:decode(roomDesc.extraData);

		quanxian:Show();
		getglobal("RoomFrameInfoIntroducequanxiantitle"):Show();

		if t_extra and t_extra.limit ~= nil then
			quanxian:Show();
			getglobal("RoomFrameInfoIntroducequanxian"):Show();
			if t_extra.limit == 2 then
				quanxian:SetText(GetS(4998));
				quanxian:SetTextColor(0,255,127);

			elseif t_extra.limit == 3 then
				quanxian:SetText(GetS(4997));
				quanxian:SetTextColor(0,0,0);
			end
		end

		local vipinfo = nil;
		if t_extra and t_extra.vipType~=nil then
			vipinfo = {
				vipType = t_extra.vipType,
				vipLevel = t_extra.vipLevel,
				vipExp = t_extra.vipExp,
			};
		end

		local vipDispInfo = UpdateVipIcons(vipinfo, uiVipIcon1, uiVipIcon2);
		getglobal("RoomFrameInfoIntroduceRoleName"):SetPoint("left", "RoomFrameInfoIntroduceNameTitle", "left", 78+vipDispInfo.nextUiOffsetX, 0);

		--LLDO:新增
		--收藏按钮状态
		RoomFrameInfo_CollocBtnState(CurChooseRoomIdx);

		--举报按钮
		if roomDesc.isServer then
			reportBtn:Hide()
		else
			reportBtn:Show()
			-- by fym
			local cid = 0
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
			-- 普通联机房间简介-显示举报按钮上报 by fym
			standReportEvent("11", "MINI_MLMAP_INTRO_1", "MapReport", "view", {cid = cid})
		end
	end
end

--查看地图, 从房间进入地图详情页
function RoomFrameInfoIntroduceGotoMapBtn_OnClick()
	Log("RoomFrameInfoIntroduceGotoMapBtn_OnClick:");

	getglobal("RoomFrameInfo"):Hide();

	statisticsGameEvent(701, "%s", "OnClick", "%lls", "RFIIGMB");

	local cid = 0
	if CurChooseRoomIdx ~= 0 then
		Log("CurChooseRoomIdx = " .. CurChooseRoomIdx);
		local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);

		if roomDesc then
			-- by fym		
			if roomDesc.fromowid and roomDesc.fromowid > 0 then 			
				cid = tostring(roomDesc.fromowid) 		
			elseif roomDesc.owid and roomDesc.owid > 0 then 			
				cid = tostring(roomDesc.owid) 		
			elseif roomDesc.wid and roomDesc.wid > 0 then 			
				cid = tostring(roomDesc.wid) 		
			elseif roomDesc.map_type then 			
				cid = roomDesc.map_type 		
			end 

			Log("111:");
			local map_type = roomDesc.map_type;

			if map_type then
				--map_type就是owid, 拉取地图信息
				Log("map_type = " .. map_type);
				ShowMiniWorksMapDetailByMapID(map_type);
			end
		end
	end
	-- 普通联机房间简介-点击查看地图详情按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "Maplookup", "click", {cid = tostring(cid)})
end

--扫描二维码
function RoomFrameRoomLeftScanBtn_OnClick()
	if not SdkManager:ShowCameraQRScanner() then
		ShowGameTips(GetS(4751), 3);
	end
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "Scan_1", "click")
	--[[TODOTest
	local t = {Type="joinroom", Time=AccountManager:getSvrTime(), RoomUin=2222, IsRoomOwner=0, PW=""};
	local jsonStr = JSON:encode(t);
	OnCameraQRScaned(0, jsonStr);
	--]]
end

function NewRoomBtn_OnClick()
	standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", "MyContent", "click")
	local param = {}
	if HasUIFrame("CloudServerLobby") then
		GetInst("UIManager"):Close("CloudServerLobby")
	end
	GetInst("UIManager"):Open("CloudServerLobby",param)
	mRoomFrameVar.CurLeftBtnIndex = 9
	statistics_9500_handler.upData()
	mComeBackInlineState = 2 --进入云服
end

-- 搜索已经没有调用 废弃代码 先注释
-- -- 联机大厅请求 搜索uin对应云服信息
-- function RequestRoomCloudServerRoom()
-- 	local text = getglobal(mRoomFrame_SearchEditUI):GetText();
-- 	if text == nil then
-- 		ShowGameTips(GetS(145), 3);
-- 		return
-- 	end

-- 	t_SearchRoomCloudServerRoom = {}

-- 	local _, _, uin, rtype = string.find(text .. "-0", "(%d+)-(%d+)")
-- 	uin = getLongUin(uin);  --海外加10亿

-- 	local callback = function(ret, userdata)
-- 		RespRoomCloudServerRoom(ret,userdata)
-- 	end

-- 	if ns_version and ns_version.proxy_url then
-- 		--精确查找 只要指定房间
-- 		local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&op_uin='..uin.."&list=" .. uin .. "_" .. rtype .. "&" .. http_getS1Map();
-- 		print("RequestRoomCloudServerRoom",uin,url)
-- 		ns_http.func.rpc( url, callback, nil, nil, true );
-- 	end
-- end

-- -- 联机大厅请求 搜索云服信息 回调函数
-- function RespRoomCloudServerRoom(result, userdata)
-- 	print("RespRoomCloudServerRoom", result)
-- 	if result and result.ret and result.ret == 0 then
-- 		if result.list and result.list[1] and result.list[1].wid ~= nil and result.list[1].wid > 0 then
-- 			table.insert(t_SearchRoomCloudServerRoom,result.list[1])
-- 		end
-- 	end
-- 	--print("RespRoomCloudServerRoom(result, userdata)", #t_SearchRoomCloudServerRoom,bSearchRoomEmpty)
-- 	if #t_SearchRoomCloudServerRoom == 0 and bSearchRoomEmpty then
-- 		ShowGameTips(GetS(152), 3)
-- 		bSearchRoomEmpty = false
-- 	end

-- 	print("RespRoomCloudServerRoom",result)
-- 	--刷新房间
-- 	UpdateRoomList(mRoomRoomBoxUI);
-- 	UpdateCloudServerRoomList(mRoomRoomBoxUI);
-- 	--调整滑动框
-- 	GetMiniWorksMapDetailByOwID(CurChooseOwData.owid)
-- 	RoomBox_Layout();
-- end

-- -- 补充云服搜索列表
-- function UpdateCloudServerRoomList(boxUI)
-- 	print("UpdateCloudServerRoomList",t_SearchRoomCloudServerRoom)
-- 	local index = 1
-- 	for i=1, Room_List_Max_Num do
-- 		local roomUI = boxUI .. "Btn" .. i;
-- 		local room = getglobal(roomUI);
-- 		if index > #t_SearchRoomCloudServerRoom then
-- 			break;
-- 		end
-- 		local roomDesc = t_SearchRoomCloudServerRoom[index]
-- 		local serverid = roomDesc["_k_"]
-- 		if not room:IsShown() then
-- 			room:Show()
-- 			room:SetClientString("cloudsearchroom")
-- 			room:SetClientUserData(0,index)

-- 			local roomName 	= getglobal(roomUI.."RoomName");
-- 			local passWord	= getglobal(roomUI.."PassWord");
-- 			local uin	= getglobal(roomUI.."Uin");
-- 			local enterBtnNormal = getglobal(roomUI .. "EnterBtnNormal");
-- 			local enterBtnPush = getglobal(roomUI .. "EnterBtnPushedBG");
-- 			local enterBtn = getglobal(roomUI .. "EnterBtn");
-- 			local enterIcon = getglobal(roomUI .. "EnterBtnNumIcon");
-- 			local playerNum	= getglobal(roomUI.."Num");
-- 			local tag 	= getglobal(roomUI.."Tag");
-- 			local tagIcon   = getglobal(roomUI.."TagIcon");
-- 			local version 	= getglobal(roomUI.."Version");
-- 			local collocBtn = getglobal(roomUI.."Collect");
-- 			local collectIcon = getglobal(roomUI.."CollectIcon");
-- 			local pic	= getglobal(roomUI.."Pic");
-- 			local platformIcon = getglobal(roomUI.."PlatformIcon");
-- 			local gamestage = getglobal(roomUI .. "GameStage");
-- 			local gamestagebkg = getglobal(roomUI .. "GameStageBkg");
-- 			local neticon = getglobal(roomUI.."NetIcon");
-- 			local maintenanceicon = getglobal(roomUI.."MaintenanceIcon");

-- 			local nearbyBkg = getglobal(roomUI.."NearByBkg");
-- 			local nearbyFont = getglobal(roomUI.."NearBy");
-- 			nearbyBkg:Hide()
-- 			nearbyFont:SetText("")

-- 			gamestage:Hide();
-- 			gamestagebkg:Hide();

-- 			roomName:SetText(ReplaceFilterString(roomDesc.room_name))
-- 			local ruin, rid = getRoomUinAndRoomID(serverid)
-- 			if ruin then
-- 				uin:SetText(ruin .. "-" .. rid)
-- 			else
-- 				uin:SetText("")
-- 			end

-- 			platformIcon:SetTexUV("icon_cloud");
-- 			platformIcon:SetSize(22, 16);
-- 			platformIcon:Show()
-- 			getglobal(roomUI.."PCHint"):Show();
-- 			getglobal(roomUI.."PCHint"):SetText(GetS(9502));
-- 			enterBtn:Show()

-- 			local stat = roomDesc.stat + 1
-- 			if roomDesc.op_stat then
-- 				stat = 3
-- 			end

-- 			if roomDesc.stat and roomDesc.stat == 0 then
-- 				stat = 1
-- 				maintenanceicon:Hide()
-- 				enterBtn:Enable()
-- 				enterBtnNormal:SetGray(true)
-- 				enterBtnPush:SetGray(true)
-- 				enterIcon:SetGray(true)
-- 			elseif roomDesc.maintain and roomDesc.maintain == 1 then
-- 				maintenanceicon:Show()
-- 				enterBtn:Enable()
-- 				enterBtnNormal:SetGray(true)
-- 				enterBtnPush:SetGray(true)
-- 				enterIcon:SetGray(true)
-- 			elseif roomDesc.stat and roomDesc.stat == 1 then
-- 				maintenanceicon:Hide()
-- 				enterBtn:Enable()
-- 				enterBtnNormal:SetGray(false)
-- 				enterBtnPush:SetGray(false)
-- 				enterIcon:SetGray(false)
-- 			end

-- 			local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
-- 			neticon:SetTexUV(iconTextures[stat])
-- 			local playercount = roomDesc.player_count or 0
-- 			playerNum:SetText(playercount.."/"..roomDesc.player_max)
-- 			if roomDesc.label then
-- 				Update_RoomTagInfo(roomDesc.label,roomDesc.worldtype,tagIcon,tag)
-- 			else
-- 				tagIcon:Hide()
-- 				tag:SetText("");
-- 			end
-- 			version:SetText(roomDesc.ver and roomDesc.ver or "");
-- 			local curVersion = ClientMgr:clientVersion();
-- 			local myVer = math.floor(curVersion/256);
-- 			local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomDesc["ver"])/256);
-- 			if myVer ~= roomVer then --版本不同, 显示红色
-- 				version:SetTextColor(238, 80, 18);
-- 			else
-- 				version:SetTextColor(219, 219, 219);
-- 			end
-- 			pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
-- 			if  roomDesc.thumbnail then
-- 				local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
-- 				if  getFileExt( thumbnail_ ) == 'png' then
-- 					thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
-- 				end
-- 				ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, roomUI.."Pic" );
-- 			end

-- 			collectIcon:SetGray(true);
-- 			collocBtn:Hide();
-- 			-- 写死的良好
-- 			--UpdateNetDelayUi(room, 27);

-- 			index = index + 1
-- 		end
-- 	end
-- end

-- 参数调用type 参照调用的地方传递的
function getCloudServerData(index, type)
	print("getCloudServerData", index, type)
	if type == 3 then
		return RentRoomLobbyEntranceCtrl.rentMapOriginal[index]
	elseif type == 4 then
		return t_SearchRoomCloudServerRoom[index]
	end
end

function CloudServerPassWordFramePasswordEditOnEnterPressed()
	if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
		GetInst("UIManager"):GetCtrl("CloudServerLobby"):CloudServerPasswordEdit_OnEnterPressed();
	elseif getglobal("RoomFrame"):IsShown() then

	end
end

function CloudServerPassWordFrameEnterBtn_OnClick()
	if HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown() then
		GetInst("UIManager"):GetCtrl("CloudServerLobby"):CloudServerPassWordFrameEnterBtn_OnClick();
	elseif getglobal("RoomFrame"):IsShown() then
		local passwordframe = getglobal("CloudServerPassWordFrame")
		local key = passwordframe:GetClientString()

		local password = getglobal("CloudServerPassWordFramePasswordEdit"):GetText();
		--local roomDesc = getCloudServerData(index, type)
		local roomDesc = AllRoomManager:GetCSRoomDescByKey(key)
		print("CloudServerPassWordFrameEnterBtn_OnClick", roomDesc,password)
		ReqRoomCloudServerEnterRoom(roomDesc, password)
		passwordframe:Hide()
	end
end

------------------------------------------租赁服联机大厅筛选显示------------------------------------------

--租赁服房间入口控制类
RentRoomLobbyEntranceCtrl = {
	rentMapList = {},
	rentMapOriginal = {},
	rentNum = 0,

	CanShowRent = function()
		if  if_can_search_rent_server() and mAllRoomDropVar.CurIndex == 3  and  mIsLanRoom == false then
			return true
		else
			return false
		end
	end,

	-- 这个接口被废弃了 没发现被调用
	--随机获取租赁服房间接口
	GetRoomList = function(data)
		local url = ns_version.proxy_url.."/miniw/rent_server?act=getRoomListOnline"
		url = UrlAddAuth(url)
		print(url)

		local callback = RentRoomLobbyEntranceCtrl.RespGetRoomList
		ns_http.func.rpc( url, callback, data );
	end,

	--获取租赁服房间回调
	RespGetRoomList = function(ret,data)
		print(ret,data)
		--设置地图数据
		if ret ~= nil then
			RentRoomLobbyEntranceCtrl.ClearRentRoomDesc(ret)
		end
	end,

	--清洗数据为当前联机大厅显示格式
	ClearRentRoomDesc = function(desc_list)
		if desc_list == nil then return end

		RentRoomLobbyEntranceCtrl.rentMapList = {}
		RentRoomLobbyEntranceCtrl.rentNum = 0
		RentRoomLobbyEntranceCtrl.rentMapOriginal = desc_list

		if next(desc_list) == nil then
			return
		end

		for k,v in pairs(desc_list) do
			local desc = {}

			--local serverid = v._k_
			--local endpos = string.find(serverid,"_")
			--local uin = tonumber(string.sub(serverid,1,endpos-1))

			desc.owneruin = v._k_
			desc.isnearby = 0
			desc.createtime = v.init_time
			desc.gametype = v.room_type
			desc.owid = v.wid
			desc.maxplayers = v.player_max
			desc.roomname = v.room_name
			desc.nplayers = v.player_count or 0  --当前房间人数
			desc.extraData = { version = v.ver ,platform = 1 } -- 平台版本信息
			desc.gamelabel = v.label  --房间的类型
			desc.province = 1  --省份
			desc.isp = 1  --类型
			desc.thumbnail_url = v.thumbnail
			desc.isServer = true
			desc.lastPing = 50

			desc.thumbnail_md5 = ""  --ns_advert.func.trimUrlFile(v.thumbnail)
			desc.thumbnail_ext = "rent_room"
			desc.isRent = true

			RentRoomLobbyEntranceCtrl.rentMapList[k]=desc
			RentRoomLobbyEntranceCtrl.rentNum = RentRoomLobbyEntranceCtrl.rentNum +1
		end
		RentRoomLobbyEntranceCtrl.UpdateMapList()
	end,

	--分割字符串
	splitStr = function (str, delimeter)
		local find, sub, insert = string.find, string.sub, table.insert
		local res = {}
		local start, start_pos, end_pos = 1, 1, 1
		while true do
			start_pos, end_pos = find(str, delimeter, start, true)
			if not start_pos then
				break
			end
			insert(res, sub(str, start, start_pos - 1))
			start = end_pos + 1
		end
		insert(res, sub(str,start))
		return res
	end,

	--显示租赁服地图
	UpdateMapList = function()
		UpdateRoomList(mRoomRoomBoxUI);
		--调整滑动框
		RoomBox_Layout();
	end,

	--加入租赁服房间
	EnterRoom = function(index)
		local roomInfo = RentRoomLobbyEntranceCtrl.rentMapOriginal[index]
		if roomInfo == nil then return end

		local uin, _ = getRoomUinAndRoomID(roomInfo._k_)
		if roomInfo and roomInfo.wid and roomInfo.wid > 0 then
			if roomInfo.stat == 0 then
				return ShowGameTips(GetS(9546),3)
			elseif uin ~= AccountManager:getUin() and roomInfo.maintain == 1 then
				return ShowGameTips(GetS(9547),3)
			end

			-- 临时测试
			if roomInfo then
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ReqCloudServerEnterRoom(roomInfo,roomInfo.password)
				return

			end

			-- 密码相关处理
			if roomInfo["password"] and roomInfo["password"] == 1 then
				getglobal("CloudServerPassWordFramePasswordEdit"):Clear()
				getglobal("CloudServerPassWordFrameTitleFrameName"):SetText(GetS(582))
				getglobal("CloudServerPassWordFrame"):Show()
				getglobal("CloudServerPassWordFrame"):SetClientString(roomInfo._k_)
			else
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ReqCloudServerEnterRoom(roomInfo,"")
			end

		end
	end,
}

function SetThumbnailBeginIndex(value)
	t_RoomDownThumbnail.beginIndex = value
end
function AddThumbnaillist(value)
	table.insert(t_RoomDownThumbnail.list,value)
end

function ClearRoomDownThumbnailInfo()
	t_RoomDownThumbnail = {
		beginIndex = 0,
		list = {},
	};
end

function ClearThumbnaillist()
	t_RoomDownThumbnail.list = {}
end

function HandleEventRoomFrame_UpdateRoom()
	if GetMiniWorksOneKeyEnterRoomState() == 1 then
		RoomFrame_OnekeyFastEnterRoom();
		return;
	else
		SetMiniWorksOneKeyEnterRoomState(0);
	end

	local RoomFrame = getglobal("RoomFrame")
	local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流处理流程
	if RoomFrame:IsShown() or (ComebackFrame and ComebackFrame:IsShown()) then
		Log("RoomFrame_OnEvent: GIE_UPDATE_ROOM");
		RoomCloseCircleFlag(1)

		if CurRoomListType == "Collect" then
			local ge = GameEventQue:getCurEvent();
			if ge.body.room.result == 1 then
				CurGetRoomNum = 0;
			elseif ge.body.room.result == 2 then
				--关注的房间暂时没有开
				Log("RoomFrame_OnEvent: Room_owners you follow are all on vacation now...")
				CurRoomListType = "RoomLobby";
				ShowGameTips(GetS(151), 3);
				--左侧按钮选中状态切换到上一个按钮
				RoomFrame_LeftBtnState(mRoomFrameVar.LastBtnIndex);
			end
		elseif CurRoomListType == "Search" then
			local ge = GameEventQue:getCurEvent();
			Log("Search_Room: result = " .. ge.body.room.result);
			bSearchRoomEmpty = false
			if ge.body.room.failreason and ge.body.room.failreason == 24 then
				--房主违规被举报
				CurRoomListType = "RoomLobby";
				ShowGameTips(GetS(10568), 3);
				--需要继续显示租赁服房间
				if if_can_search_rent_server() then
					local text = getglobal(mRoomFrame_SearchEditUI):GetText();
					AllRoomManager:ClearAllRooms()
					AllRoomManager:RequestCSRoomListByText(text)
				end
				return
			else
				if ge.body.room.result == 1 then
					CurGetRoomNum = 0;
					--使左侧导航按钮都不选中
					RoomFrame_LeftBtnState(0)
					mRoomFrameVar.CurLeftBtnIndex = 0;
				elseif ge.body.room.result == 2 then
					--房主暂时没开房间
					CurRoomListType = "RoomLobby";
					bSearchRoomEmpty = true
					if if_can_search_rent_server() then
						local text = getglobal(mRoomFrame_SearchEditUI):GetText();
						AllRoomManager:ClearAllRooms()
						AllRoomManager:RequestCSRoomListByText(text)
					else
						ShowGameTips(GetS(152), 3);
					end
					return
				end
			end
		else
			local ge = GameEventQue:getCurEvent();
			if ge.body.room.result == 2 then
				local reason = ge.body.room.failreason;
				if reason == -3 then
					ShowGameTips(GetS(282), 3);
				else
					ShowGameTips(GetS(146).."("..reason..")", 3);
				end
			end
		end
		AllRoomManager:ClearAllRooms()
		AllRoomManager:UpdateNormalRooms()
		if mIsOpenMapFrame then
			--热门地图对应房间页面
			local owid
			if SearchSelectRoomOwUin > 0 then
				owid = GetRoomCurChooseOwId();
				SearchSelectRoomOwUin = 0;
			elseif SearchSelectMapOwid ~= "" then
				owid = GetRoomCurChooseOwId();
			else
				owid = AllRoomManager:GetHotRoomOwid(AllRoomManager.CurrentHotMapIndex)
			end
			if SearchSelectMapOwid == "" then
				AllRoomManager:ReqCSRoomlistByOwId(owid);
			else
				if not AllRoomManager:getReqFlag() then
					AllRoomManager:ReqCSRoomlistByOwIdAndUins(owid,SearchSelectMapOwid)
				end
			end
		else
			if CurRoomListType == "Search" then
				if if_can_search_rent_server() then
					local text = getglobal(mRoomFrame_SearchEditUI):GetText();
					AllRoomManager:RequestCSRoomListByText(text)
				else
					local retdata = {}
					AllRoomManager:RespGetRoomList(retdata)
				end
			else
				AllRoomManager:ReqCSRoomList(AccountManager:getCurGameType())
			end
		end
	end
end

function SomeRoomResultErrorTips(result, detailreason)
	local strTip = nil
	if result == 2 or result == 5 then
		strTip = GetS(146)
	elseif result == 10 then
		strTip = GetS(566)
	elseif result == 12 then
		strTip = GetS(568)
	elseif result == 13 then
		if detailreason == -3 then
			strTip = GetS(282)
		else
			strTip = GetS(4034, detailreason)
		end
	elseif result == 14 then
		strTip = GetS(8033)
	elseif result == 15 then
		strTip = GetS(573)
	elseif result == 16 then
		strTip = GetS(573)
	elseif result == 17 then
		strTip = GetS(3630)
	elseif result == 18 then
		strTip = GetS(10549) --敏感词
	end
	return strTip
end

function HandleEventRoomFrame_RsconnectResult()
	EnterWorld_ExtraSet("")
	local RoomFrame = getglobal("RoomFrame")
	local ComeBackFrame = getglobal("ComeBackFrame")
	Log("room.lua:GIE_RSCONNECT_RESULT " .. t_autojump_service.play_together.anchorUin..GameEventQue:getCurEvent().body.roomseverdata.result );
	if t_autojump_service.play_together.anchorUin > 0 then return end

	if IsArchiveMapCollaborationMode() 
		or RoomFrame:IsShown() 
		or (HasUIFrame("CloudServerLobby") and getglobal("CloudServerLobby"):IsShown())
		or (ComeBackFrame and ComeBackFrame:IsShown())
		or (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG) 
		or (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CONNECT_WORLD)
		or (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CHECK_FOR_ROOM_CLIENT)
		or (GetMiniWorksOneKeyEnterRoomState() == 2) then
		if mIsLanRoom and getglobal("LoadLoopFrame"):IsShown() then
			Log("RoomFrame_OnEvent GIE_RSCONNECT_RESULT");
			RoomCloseCircleFlag()
		end

		local isMiniworksOneKeyEnterRoom = false;
		if GetMiniWorksOneKeyEnterRoomState() == 2 then
			SetMiniWorksOneKeyEnterRoomState(0);
			isMiniworksOneKeyEnterRoom = true;
		end

		local ge = GameEventQue:getCurEvent();
		local result = ge.body.roomseverdata.result;
		local detailreason = ge.body.roomseverdata.detailreason

		local roomDesc
		local roomCache = AllRoomManager.RoomsCache[AllRoomManager.CurrentChooseRoomIdx]
		if roomCache and next(roomCache) ~= nil then
			if roomCache.type == AllRoomManager.RoomType.Normal then
				roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
			elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
				roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
			end
			if mComeBackInlineState ~= 0 and result >= 9 then -- 回流联机
				StatisticComeBackFastIn(roomCache.type,roomDesc,result)
			end
		end

		if result ~= 3 and (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG) then
			EnterHomeLandInfo = {}
			HideHomeLandLoading(true)
			HomeLandTestLog("hfg test -- 家园获取房间服信息出错")
		end

		if result ~= 9 and EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CONNECT_WORLD then
			if 11 == result then
				ShowGameTips(GetS(567), 3);
				HomeLandTestLog("hfb test -- 联机需要密码")
				EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_DESC
				getglobal("LinkRoomPassWordFrame"):Show();
				HideHomeLandLoading()
				return --重新输入密码
			else
				local strTip = SomeRoomResultErrorTips(result, detailreason)
				if strTip then
					ShowGameTips(strTip, 3)
				else
					ShowGameTips("@error at connect garden result:" .. result .. ", detailreason:" .. detailreason, 3)
				end
			end
			HomeLandTestLog("hfg test -- 家园联主机失败, 尝试单机查看")
			threadpool:delay(0.5, function()
				RequestEnterOthersHomeLandSingleMode(EnterHomeLandInfo.uin)
			end)
			return 
		end

		if result ~= 3 and (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CHECK_FOR_ROOM_CLIENT) then
			EnterHomeLandInfo = {}
			HideHomeLandLoading(true)
			HomeLandTestLog("hfg test -- 家园获取房间服信息出错")
		end

		if result == 3 then
			if (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG) then
				EnterHomeLandInfo.step = HomeLandInterativeStep.CREATE_ROOM
				if IsInHomeLandMap() then
					ExitHomeLandAndTurnToNextOperate()
				else
					HomeLandCreateRoom()
				end
			elseif (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CHECK_FOR_ROOM_CLIENT) then
				EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_DESC
            	AccountManager:requestManorRoomInfoByUin(EnterHomeLandInfo.uin)
			end
			
			--切换房间服务器
			Log("lldo: result = 3");
			RoomCloseCircleFlag()
			--ReqRoomByOwId();
		elseif result == 2 or result == 5 then
			ShowGameTips(GetS(146), 3);
		elseif result == 9 then
			--进入房间
			Log("lldo: result = 9");
			if EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CONNECT_WORLD then
				if IsInHomeLandMap() then
					ExitHomeLandAndTurnToNextOperate()
				else
					HomeLandJoinWorld()
				end
				return --家园特殊处理
			end

			if not AccountManager:requestJoinWorld() then
				ShowGameTips(GetS(146), 3);
				return;
			end

			if isMiniworksOneKeyEnterRoom then
				getglobal("MiniWorksFrame"):Hide();
				getglobal("MiniWorksArchiveInfoFrame"):Hide();
			end

			RoomFrame:Hide();
			GetInst("UIManager"):Close("CloudServerLobby")
			ShowLoadingFrame();
			if EnterRoomType == GTSurviveGame then
				StatisticsTools:gameEvent("EnterSurviveWNum");
			elseif EnterRoomType == GTCreativeGame then
				StatisticsTools:gameEvent("EnterCreateWNum");
			elseif EnterRoomType == GTGameMakerGame then
				StatisticsTools:gameEvent("EnterGameMakerWNum");
			end
			StatisticsTools:gameEvent("EnterRoomNum");
			local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
			reportGameJoinCall(1,roomDesc)
			local tb = {}
			if roomDesc and roomDesc.map_type then
				tb.cid = tostring(roomDesc.map_type)
			end
			newlobby_SaveMapHistory(tb.cid)

			if roomDesc then
				-- 记录加入房间
				local gamelabel = AllRoomManager:GetRoomLabel(roomDesc.gamelabel,roomDesc.worldtype)
				local statisticsParam = GetRoomParamByRoomDesc(roomDesc)
				StatisticsTools:joinRoom(mIsLanRoom, gamelabel, SAID_JoinRoomEx, statisticsParam.roomID, statisticsParam.roomType, statisticsParam.roomOwnner);
				--保存密码
				if Room_Data.cur_password ~= "" then
					Room_Data.password_record[roomDesc.owneruin] =Room_Data.cur_password;
					Room_Data.cur_password = "";
				end

				RoomInteractiveData.curRoomName = roomDesc.roomname;
				RoomInteractiveData.curRoomPW = Room_Data.password_record[roomDesc.owneruin] or "";
				RoomInteractiveData.cur_gameLabel = gamelabel;
			end

			--加入房间后，网络环境统计上报
			local networkState = GetNetworkState()
			local delay = AccountManager and AccountManager.get_network_delay and AccountManager:get_network_delay() or 250
			statisticsGameEvent(633,"%d",networkState)
			statisticsGameEvent(634,"%d",delay / 1000)
		elseif result == 10 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(566), 3);
		elseif result == 11 then
			RoomCloseCircleFlag()

			local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
			if not roomDesc or not Room_Data.password_record[roomDesc.owneruin] then
				ShowGameTips(GetS(567), 3);
			end

			getglobal("LinkRoomPassWordFrame"):Show();
		elseif result == 12 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(568), 3);
		elseif result == 13 then
			RoomCloseCircleFlag()
			-- local detailreason = ge.body.roomseverdata.detailreason;
			if detailreason == -3 then
				ShowGameTips(GetS(282), 3);
			else
				ShowGameTips(GetS(4034, detailreason), 3);
			end
		elseif result == 14 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(8033), 3);
		elseif result == 15 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(573), 3);
		elseif result == 16 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(573), 3);
		elseif result == 17 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(3630), 3);
		elseif result == 18 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10549), 3); --敏感词
		else 
			local strTip = "@error room result:" .. result .. ", detailreason:" .. detailreason
			ShowGameTips(strTip, 3)
			Log(strTip)
		end
		
		if result == 9 then
			--加入房间成功上报
			statisticsGameEvent(631)

			-- 新增冒险回归活动“联机模式”任务上报
			if GetInst("ComeBackSysConfig"):IsNeedReportEvent(4) then
				GetInst("ComeBackSysConfig"):RequestEvent(4)
			end

			local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流进入房间成功处理流程
			if (ComebackFrame and ComebackFrame:IsShown()) then
				local cid = "0"
				if roomDesc.owid and roomDesc.owid > 0 then
					cid = tostring(roomDesc.owid)
				elseif roomDesc.map_type then
					cid = roomDesc.map_type
				end
				GetInst("UIManager"):GetCtrl("ComeBackFrame"):EnterRoomSuccess(result, cid)
			end	
		elseif result > 9 then
			--加入房间失败上报
			statisticsGameEvent(632,"%d",result)

			local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流进入房间失败处理流程
			   if (ComebackFrame and ComebackFrame:IsShown()) then
				local cid = "0"
				if roomDesc.owid and roomDesc.owid > 0 then
					cid = tostring(roomDesc.owid)
				elseif roomDesc.map_type then
					cid = roomDesc.map_type
				end
				GetInst("UIManager"):GetCtrl("ComeBackFrame"):EnterRoomFail(result, cid)
			end
		end
	else
		local ge = GameEventQue:getCurEvent()
		if ge.body.roomseverdata.result == 23 then
			--房主被举报，无法创建房间（暂时只是提示，依旧可以创建）
			RoomCloseCircleFlag()
			local ext_info = ge.body.roomseverdata.detailreason
			if ext_info then
				if ext_info == 0 or ext_info == 1 then
					ShowGameTips(GetS(10567), 3)
				else
					--时间戳
					local utimetable = os.date("!*t",ext_info)
					ShowGameTips(GetS(10572,utimetable.year,utimetable.month,utimetable.day + 1))
				end
			else
				ShowGameTips(GetS(10567), 3)
			end
		elseif ge.body.roomseverdata.result == 29 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10641), 3)
		elseif ge.body.roomseverdata.result == 30 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10639), 3)
		elseif ge.body.roomseverdata.result == 31 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10638), 3)
		elseif ge.body.roomseverdata.result == 32 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(3633), 3)
		elseif ge.body.roomseverdata.result == 33 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10640), 3)
		elseif ge.body.roomseverdata.result == 34 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10642), 3)
		elseif ge.body.roomseverdata.result == 35 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(4028), 3)
		elseif ge.body.roomseverdata.result == 36 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(10649), 3)
		elseif ge.body.roomseverdata.result == 37 then
			RoomCloseCircleFlag()
			ShowGameTips(GetS(3641), 3)
		end
	end
end
--回流联机房快速联机埋点
function StatisticComeBackFastIn(roomtype, RoomDesc,Result)
	if RoomDesc then
		local multiGameLabel = EnterSurviveGameInfo.StatisticsData.MultiGameLabel or 0;
		local uin, tag, maptype, owid, gamelabel, roomid
		--_k_存在即云服
		if AllRoomManager.RoomType.CloudServer == roomtype then
				maptype = 1
				uin, roomid = getRoomUinAndRoomID(RoomDesc._k_)
				owid = RoomDesc.wid
				tag = multiGameLabel
				gamelabel = RoomDesc.worldtype --AllRoomManager:GetRoomLabel(RoomDesc.label, RoomDesc.worldtype)
		elseif AllRoomManager.RoomType.Normal == roomtype then
				if RoomDesc.isserver then
					maptype = 2
				else
					maptype = 3
				end
				uin = RoomDesc.owneruin
				owid = RoomDesc.owid  
				tag = multiGameLabel 	-- AllRoomManager:GetRoomLabel(RoomDesc.gamelabel, RoomDesc.gametype)
				roomid = RoomDesc.owneruin
				gamelabel = RoomDesc.gametype 
		else
				--数据错误
		end
		if uin then
			statisticsGameEventNew(1037,tostring(get_game_lang()),tag,uin,maptype,owid,gamelabel,roomid,Result)
		end
	end
end
--回流联机房快速联机埋点
function StatisticComeBackCreateGame( worldInfo,result)
	if worldInfo then
		local multiGameLabel = EnterSurviveGameInfo.StatisticsData.MultiGameLabel or 0;
		local uin, tag, maptype, owid, gamelabel, roomid
		maptype = 3
		uin = worldInfo.owneruin
		owid = worldInfo.worldid
		tag = multiGameLabel		--GetLabel2Owtype(worldInfo.worldtype)
		roomid = worldInfo.owneruin
		gamelabel = worldInfo.worldtype
		if uin then
			statisticsGameEventNew(1037,tostring(get_game_lang()),tag,uin,maptype,owid,gamelabel,roomid,result)
		end
	end
end

-- 未拉去服务器信息，2s进入大厅，列表则刷新空白页
-- 显示转圈标记
-- type:1 表示进入大厅  其他表示刷新标签页
local RoomOpenWaitType = 1;
function RoomshowCircleFlag(type)
	ShowLoadLoopFrame(true)
	RoomOpenWaitType = type
	RoomOpenWaitTime = ns_data.open_room_wait_time or 2
	getglobal("RoomFrameTimer"):Show()
end

local RoomOpenWaitTime = 2;
-- 倒计时？秒数后弹出单机模式选择
function RoomFrameTimer_OnLoad()
	this:setUpdateTime(1);
end

function RoomFrameTimer_OnShow()
	if ns_data.alone_tips_show == false then
		RoomOpenWaitTime = 5
	else
		RoomOpenWaitTime = ns_data.open_room_wait_time or 2
	end
end

-- 倒计时2s后还没有拉取到服务器信息则进入大厅
function RoomFrameTimer_OnUpdate()
	RoomOpenWaitTime = RoomOpenWaitTime - arg1;
	if RoomOpenWaitTime <= 0 then
		if getglobal("RoomFrameTimer"):IsShown() then
			if RoomOpenWaitType == 1 then
				RoomCloseCircleFlag(1)

				if ns_data.alone_tips_show == false then
					ShowStandAloneTips()
				else
					getglobal("RoomFrame"):Show()
					ShowNoRoomFrame(true, "RoomFrameRoomNoRoom", "RoomRoomBoxFreshBtn")
				end
			elseif RoomOpenWaitType == 2 then
			else
				-- local maxRoomNum = 20;
				-- local roomBoxUI = mRoomRoomBoxUI;
				-- for i = 1, maxRoomNum do
				-- 	local itemName = roomBoxUI .. "Btn" .. i;

				-- 	if not HasUIFrame(itemName) then
				-- 		break;
				-- 	end
				-- 	local item = getglobal(itemName);
				-- 	item:Hide()
				-- end

				--清空显示 
				AllRoomManager:ClearAllRooms()
				local row = math.ceil(AllRoomManager.listViewMaxNum / 2)
				AllRoomManager:InitAllRoomUIListViewFrame(row)

				ShowNoRoomFrame(true, "RoomFrameRoomNoRoom", "RoomRoomBoxFreshBtn")
				RoomCloseCircleFlag()
			end
		end
	end
end

function RoomFrameTimer_OnHide()
end

-- 取消转圈标记，同时停止定时器
function RoomCloseCircleFlag()
	ShowLoadLoopFrame(false)
	getglobal("RoomFrameTimer"):Hide()
end

--------------------------------------------------------------------------------------------------------------
--联机动态列表
function RoomRoomBox_tableCellAtIndex(tableView, index)
	roomStandReportParam:reSet()
	return AllRoomManager:UpdateAllRoomUIPartCell(index)
end

function RoomRoomBox_numberOfCellsInTableView(tableView)
	return #(AllRoomManager.RoomsCache or {})
end

function RoomRoomBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, 2)
	return 10 + colidx * 533, 10, 523, 125
end

function RoomRoomBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end

function standReportNormalComp()
	local tb1 = 
	{
		"-",
		"Close",
		"WiFiSwift"
	}
	for _, value in ipairs(tb1) do
		local tb = {}
		if value == "WiFiSwift" then
			local id = 2
			if mIsLanRoom then
				--局域网 --切换到--> 外网
				id = 1;
			end
			tb.button_state = tostring(id-1)
		end
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_TOP_1", value, "view",tb)
	end
	local tb2 = 
	{
		"Scan_1",
		"SearchBox",
		"KeyUpSearch",
		"SearchButton",
		"AllContent",
		"AdventureContent",
		"CreativeContent",
		"BattleContent",
		"ParkourContent",
		"PuzzleContent",
		"ElectronicContent",
		"OtherContent",
		"MyContent",
		"CreatRoom",
	}
	for _, value in ipairs(tb2) do
		standReportEvent("10", "MINI_MUTIPLAYERLOBBY_CONTAINER_1", value, "view")
	end
end



function RoomListView_OnMouseScrollPosition()
	roomStandReportParam:reSet()
end

function RoomListView_OnMovieFinished()
	
end

