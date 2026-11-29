local IsOpeningRoom = false;
local IsUploadingRooms = {
	Thumb = false,
	Mods = false,
	Intros = false,
}
local OpeningRoomModUrl = nil;
local OpeningRoomWorldDesc = nil;

local CurUploadingIntroUrl = ""
function GetCurUploadingIntroUrl()
	return CurUploadingIntroUrl
end

function Log(str)
	LuaInterface:log(str)
end

function HttpProgress(arg1)
	collectgarbage("setstepmul", 200)
	collectgarbage("step")
	if arg1 == "GE_HTTP_DOWNLOAD_PROGRESS" then
		ns_http.func.handleHttpDownloadprogress();
	elseif arg1 == "GE_HTTP_UPLOADFILE_PROGRESS"  then
		ns_http.func.handleHttpUploadFileProgress();
	else
		Log("ERROR: unknown event:" .. (arg1 or "nil") );
	end
end

--服务器列表
function ReqMapConfigByServer(owid)
	Log("ReqMapConfigByServer " .. (owid or 'nil') );

	local url = mapservice.getserver().."/miniw/map/?act=get_map_config";
	url = UrlAddAuth(url);
	Log("  url = "..url);

	ns_http.func.rpc(url, RespMapConfigByServer, owid, nil, true);
end

function RespMapConfigByServer(ret, owid)
	Log("RespMapConfigByServer = " .. (owid or 'nil') );

	if CheckHttpRpcRet(ret, true)==false then
		ClientMgr:setStartingRoom(false);
		return;
	end
	
	if ret.urls then
		SetMapServers(ret.urls);
	end

	if owid ~= '' then
		ReqOneMapInfo(owid)
	else
		OpenRoomOnPermissionStep1(0);
	end
end


function RespMapInfoByServer(maps)
	if maps == nil or table.getn(maps) == 0 then
		ClientMgr:setStartingRoom(false);
		return;
	end
	
	if  rentLuaEvent then
		rentLuaEvent( "begin_download_map" )  --租赁服上报状态
	end
	
	local map = maps[1];
	CSOWorld:DownloadMap(map, false, false);
end

function ReqOneMapInfo(owid)
	Log( "ReqOneMapInfo " .. (owid or 'nil') )
	ReqMapInfo({owid}, RespMapInfoByServer);
end

function OpenRoomOnPermissionStep1(index)	
	Log( "OpenRoomOnPermissionStep1" )
	AccountManager:loginRoomServer(false);
end

function OpenRoomOnPermissionStep2(arg1)
	Log( "OpenRoomOnPermissionStep2" )
	if arg1 == "GIE_RSCONNECT_RESULT" then
		local ge = GameEventQue:getCurEvent();
		if ge.body.roomseverdata.result == 3 then
			IsOpeningRoom = true;
			local num = AccountManager:getMyWorldList():getNumWorld();

			local toloadmapid_ = tonumber(ClientMgr:getEnterParam("toloadmapid")) or 0

			for i=1, num do
				local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
				if  worldInfo and worldInfo.fromowid then
					Log( "worldInfo.worldid=" .. worldInfo.worldid )
					Log( "worldInfo.fromowid=" .. worldInfo.fromowid )
				end
				Log( "vs toloadmapid=" .. toloadmapid_ )

				if  worldInfo and ((worldInfo.fromowid == toloadmapid_ ) or (worldInfo.worldid == toloadmapid_ ))  then
					OpeningRoomWorldDesc = worldInfo;
					for k, v in pairs(IsUploadingRooms) do
						IsUploadingRooms[k] = true
					end
					AccountManager:uploadRoomThumbnail(worldInfo.worldid);
					AccountManager:uploadRoomMods(worldInfo.worldid);
					AccountManager:uploadRoomIntros(worldInfo.worldid);
					return;
				end
			end
			ClientMgr:setStartingRoom(false);
		end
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
	Log( "onRoomThumbnailUploaded" )
	IsUploadingRooms.Thumb = false

	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

function onRoomModsUploaded(result, downloadurl)
	Log( "onRoomModsUploaded" )
	IsUploadingRooms.Mods = false;
	OpeningRoomModUrl = downloadurl;

	if result ~= 0 then
		OnOpenRoomFailed();
		return
	end
	
	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

function onRoomIntrosUploaded(result, downloadurl)
	Log( "onRoomIntrosUploaded" )
	IsUploadingRooms.Intros = false;
	CurUploadingIntroUrl = downloadurl

	if CheckOpenRoomFinish() then
		OnOpenRoomFinish();
	end
end

local t_RoomTypeInfo = {
		{nameId=427},	--综合
		{nameId=418},	--生存
		{nameId=419},	--创造
		{nameId=420},	--对战
		{nameId=421},	--电路
		{nameId=422},	--解密
		{nameId=423},	--跑酷
		{nameId=3027},	--其它
	}


function OnOpenRoomFinish()
	Log( "OnOpenRoomFinish" )
	local worldInfo = OpeningRoomWorldDesc;
	local t_extra = {};
	local creattype = 2;
	if ClientMgr:getEnterParam("maptag") ~= '' then
		creattype = tonumber(ClientMgr:getEnterParam("maptag"));
		if  t_RoomTypeInfo[creattype] then
			t_extra.autoTag = DefMgr:getStringDef(t_RoomTypeInfo[creattype].nameId);
		else
			Log( "error: maptag(label) error" )
		end
	else
		t_extra.autoTag = DefMgr:getStringDef(t_RoomTypeInfo[2].nameId);
	end
	
	local curVersion = ClientMgr:clientVersion();
	t_extra.version = ClientMgr:clientVersionToStr(curVersion);

	local vipinfo = AccountManager:getAccountData():getVipInfo();
	if vipinfo then
		t_extra.vipType = vipinfo.vipType;
		t_extra.vipLevel = vipinfo.vipLevel;
		t_extra.vipExp = vipinfo.vipExp;
	end
	--load mod info
	t_extra.modUuids = {};
	t_extra.modurl = OpeningRoomModUrl;
	if worldInfo.translate_supportlang - math.pow(2,get_game_lang()) > 0 then
		t_extra.translate_supportlang = worldInfo.translate_supportlang
	end
	t_extra.translate_sourcelang = worldInfo.translate_sourcelang
	local text = JSON:encode(t_extra);
	local playernum = 40;
	if ClientMgr:getEnterParam("playernum") ~= '' then
		playernum = tonumber(ClientMgr:getEnterParam("playernum"));
	end
	
	local password = '';
	if ClientMgr:getEnterParam("password") ~= '' then
		password = ClientMgr:getEnterParam("password");
	end
	
	ClientMgr:setStartingRoom(false);
	
	if get_game_lang() == 1 then
		AccountManager:createRoom(worldInfo.worldtype, worldInfo.worldname, playernum, password, '#GPublic server room is being tested, if you encounter problems.Please report in feedback.(This map is provided by UID:'..worldInfo.realowneruin..')', text, creattype, 2, false);
	else
		AccountManager:createRoom(worldInfo.worldtype, worldInfo.worldname, playernum, password, '#G测试阶段，遇到问题可在设置界面反馈.(本图由迷你号:'..worldInfo.realowneruin..'上传分享)', text, creattype, 2, false);
	end
	if not AccountManager:requestEnterWorld(worldInfo.worldid, true) then
		IsOpeningRoom = false;
		return;
	end
	
	if  rentLuaEvent then
		rentLuaEvent( "load_map_ok" )  --租赁服上报状态
	end
	SetAllDisableItemPermits(true);
end

function OnOpenRoomFailed()
	IsOpeningRoom = false;
end

function SetAllDisableItemPermits(state)
	Log( "SetAllDisableItemPermits" )
	for i=1, #(g_DangerItemsForBan) do
		PermitsMgr:banItem(g_DangerItemsForBan[i], state);
	end
end


