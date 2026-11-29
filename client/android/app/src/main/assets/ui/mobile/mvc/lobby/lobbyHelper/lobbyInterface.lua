IsShowRegulationsTips = true
NEW_LOBBY_ARCHIVE_MAX = 325 --96;--开启存档位付费购买以后扩展到325

MapStatusEnum = {
	UNUPLOAD = 1, --未上传
	UPLOADED = 2, --已分享
	SAVED = 3, --已保存
	DOWNLOAD = 4, --已下载
	COLLECT = 5,--已收藏
	APPEAL = 6,--违规
	BAN = 7,--封禁
	REVIEW = 8,--审核中
	RE_EXAMINE = 9,--复审中
	CANMODIFY = 10--可修改
}

NewLobbyFrame_FirstShow = true

g_fromDetailInfoPanelHeadIcon = false

--创建存档
function newlobby_LobbyFrameCreateNewWorldBtn_OnClick()
	if GetCreateArchiveNum() >= CreateArchiveMaxNum() then
        --可以购买则先弹购买的窗口
        if CanShowNotEnoughArchiveWithOperate(function () newlobby_LobbyFrameCreateNewWorldBtn_OnClick() end) then
			return
		end
		local text = GetS(10);
		MessageBox(4, text);
		getglobal("MessageBoxFrame"):SetClientString( "创建地图上限" );
		return;
	end
    ResetCreateWorldMods();
    getglobal("CreateWorldFrame"):Show()
	HideLobby()
	if not AccountManager:getNoviceGuideState("createmap") then
		Log("createmap: Set True !!!");
		AccountManager:setNoviceGuideState("createmap", true);
	end
end

--检查实名认证
function newlobby_checkRealNameAuth()
	if gIsSingleGame then return end
	--local print = Android:Localize(Android.SITUATION.REAL_NAME_AUTH);
	-- print(debug.traceback());
	print("checkRealNameAuth(): ns_data.hasCheckRealNameAuth = ", ns_data.hasCheckRealNameAuth);
	if  not ns_data.hasCheckRealNameAuth then
		ns_data.hasCheckRealNameAuth = 1   --只提示一次
		if AccountManager.get_antiaddiction_def then
			local def = AccountManager:get_antiaddiction_def();
			print("checkRealNameAuth(): def = ", def);
			if def and type(def) == "table" then
				print("checkRealNameAuth(): def.ForceAuth = ", def.ForceAuth);
				print("checkRealNameAuth(): def.AntiAddiction = ", def.AntiAddiction);
				print("checkRealNameAuth(): def.Auth = ", def.Auth);
				if def.AntiAddiction then
					FcmSwitch = def.AntiAddiction == 1;
				else
					FcmSwitch = true
				end

				if def.Auth then
					RealNameAuthSwitch = def.Auth > 0
				else
					RealNameAuthSwitch = true
				end

				if def.ForceAuth then
					ForceRealNameAuthSwitch = def.ForceAuth == 2
				else
					ForceRealNameAuthSwitch = true
				end

				UpdateRealNameAuthFrameState("LobbyFrame_OnShow");
			end
		end
	end
end

--从服务器下载自己分享过的存档
function newlobby_DownMyWorld2Net(worldDesc)
	local netState = ClientMgr:getNetworkState();
	if netState == 0 then
		ShowGameTips(GetS(19), 3);
		return;
	end

	if worldDesc == nil then
		local worldId = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
		worldDesc = AccountManager:findWorldDesc(worldId)
	end

	if worldDesc == nil then
		return
	end

	if ClientMgr:clientVersion() < ClientMgr:clientVersionFromStr(worldDesc.ownerCltVer) then
		ShowGameTips(GetS(426), 3);
		return;
	end

	IsNeedReset = false;

	StatisticsTools:gameEvent("LoadWorld");

	--加入下载列表中
	AccountManager:requestDownWorld(worldDesc.worldid, 4);
end

--历史进入地图记录上报
function newlobby_SaveMapHistory(owid)
	if not owid then
		return 
	end
	if not ifNetworkStateOK() then
        return
	end
	local function rspCallBack(ret,msg)
		print("=====ret=====",ret)
		print("=====msg=====",msg)
	end
	local url = mapservice.getserver().."/miniw/profile/?act=save_map_history";
	url = url.."&mapid="..owid;
	url = UrlAddAuth(url);
	ns_http.func.rpc(url, rspCallBack, nil, nil, true);
end

local is_from_newlobby_openminiworks = false
function newlobby_SetFromNewLobbyOpenMiniWorks(flag)
	is_from_newlobby_openminiworks = flag
end

function newlobby_GetFromNewLobbyOpenMiniWorks()
	return is_from_newlobby_openminiworks
end

------------------------------------------------------------------------------------------------------------------------------------
-------------------------------------存档列表UI回调----------------------------------------------------------------------------------
------------------------------------------------------------------------------------------------------------------------------------

function lobbyMapArchiveListArchiveFrameArchiveBox_tableCellAtIndex( tableView,index)
	print("====lobbyMapArchiveListArchiveFrameArchiveBox_tableCellAtIndex===",index)
	return GetInst("UIManager"):GetCtrl("lobbyMapArchiveList"):UpdateArchiveCell(tableView,index)
end

function lobbyMapArchiveListArchiveFrameArchiveBox_numberOfCellsInTableView(tableView)
	print("====lobbyMapArchiveListArchiveFrameArchiveBox_numberOfCellsInTableView===")
	return GetInst("UIManager"):GetCtrl("lobbyMapArchiveList"):GetCurSelectedArchiveMapListCount()
end

function lobbyMapArchiveListArchiveFrameArchiveBox_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("lobbyMapArchiveList"):GetArchiveCellSize(index)
end

function lobbyMapArchiveListArchiveFrameArchiveBox_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end


-- function MapDetailInfoCommentNewOwCommentBox_tableCellAtIndex(tableView,index)
-- 	print("====MapDetailInfoCommentNewOwCommentBox_tableCellAtIndex===",index)
-- 	return GetInst("UIManager"):GetCtrl("MapDetailInfo"):UpdateOwCommentCell(tableView,index)
-- end

-- function MapDetailInfoCommentNewOwCommentBox_numberOfCellsInTableView(tableView)
-- 	print("====MapDetailInfoCommentNewOwCommentBox_numberOfCellsInTableView===")
-- 	return GetInst("UIManager"):GetCtrl("MapDetailInfo"):GetOwCommentListCount()
-- end

-- function MapDetailInfoCommentNewOwCommentBox_tableCellSizeForIndex(tableView,index)
-- 	return GetInst("UIManager"):GetCtrl("MapDetailInfo"):GetOwCommentCellSize(index)
-- end

-- function MapDetailInfoCommentNewOwCommentBox_tableCellWillRecycle(tableView,cell)
-- 	if cell then cell:Hide() end 
-- end