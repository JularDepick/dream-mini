--声明
local lobbyMapArchiveListCtrl = Class("lobbyMapArchiveListCtrl",ClassList["UIBaseCtrl"])

--创建
function lobbyMapArchiveListCtrl:Create(param)
	return ClassList["lobbyMapArchiveListCtrl"].new(param)
end

--初始化
function lobbyMapArchiveListCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.TOP_SELECTED_CLASSIFY = {
			MY_ALL = "MY_ALL",
			MY_DOWNLOAD = "MY_DOWNLOAD",
			MY_HISTORY = "MY_HISTORY",
			MY_FAVORITES = "MY_FAVORITES"
		}
	self.define.SUB_TAB_CLASSIFY = {
		ALL = "ALL",
		NOT_UPLOAD = "NOT_UPLOAD",
		UPLOADED = "UPLOADED",
		HISTORY = "HISTORY",
		DOWNLOAD = "DOWNLOAD",
		FAVORITES = "FAVORITES"
	}
	self.define.StatusTextDic = {}
	self.define.StatusEnum = {}
end

--启动
function lobbyMapArchiveListCtrl:Start()
	GetInst("lobbyService"):Init()
	self:RegisterEvent("GE_WORLDLIST_CHANGE");
	self:RegisterEvent("GIE_NET_CHANGE");
	self:RegisterEvent("GIE_APPBACK_PRESSED");
	self:RegisterEvent("GIE_RSCONNECT_RESULT");
	self:RegisterEvent("GE_WORLD_CHANGE");
	self:RegisterEvent("GIE_NET_ANOMALY");
	self:RegisterEvent("GE_MAP_LOADED_RESULT");
	self:RegisterEvent("GE_GAME_RESUME_FRONT");
	self:RegisterEvent("UI_Fresh_COLLECT_TAPPAGE");
	self.define.StatusEnum = GetInst("lobbyDataManager"):GetMapDetailPanelUIConfig()
	IsNeedReset = true;
end

--刷新
function lobbyMapArchiveListCtrl:Refresh()
	gCurrentSelectWorldId = 0--初始是0
	GetInst("lobbyService"):ReqMyFavoritesMapLists()
	GetInst("lobbyService"):ReqHistoryMapLists()
	GetInst("lobbyDataManager"):RequestMapArchiveInfo()
	ReqCollectMaps();
	--资源中心总库初始化
	ResourceCenterInitResLib()
	--TODO:用户插件文件夹检测
	ModMgr:checkUserModDir();
	ShopInit()
	--拉取自己的成就信息
	local achieveValue = UIAchievementMgr:GetAchievementPanelData().achieveValue
	if achieveValue.Num and achieveValue.Num > 0 then
		ns_data.self_total_achieve = achieveValue.Num
	else
		--拉取自己的成就信息
		ReqSelfAchieveInfo()
	end

	if NewLobbyFrame_FirstShow then
		WWW_GetMuteData();              --拉取自己的禁言数据
	end
	newlobby_checkRealNameAuth()
	self.model:MapArchiveListChanged()
	self.view:Refresh()
	if NewLobbyFrame_FirstShow then
		self.view:refreshNewPlayerTutorialPanel()
		self:MyMapList_Btn()
		NewLobbyFrame_FirstShow = false;
	end
	self:RefreshBuyArchiveCount()
end

--重置
function lobbyMapArchiveListCtrl:Reset()
	sendEventReports();
	if getglobal("LoadLoopFrame"):IsShown() then
		getglobal("LoadLoopFrame"):Hide();
	end
	if isEducationalVersion == false then
		local seatID = AccountManager:avatar_seat_current();
		if seatID and seatID > 0 and seatID <= 20 then
			-- UIActorBodyManager:releaseAvatarBody(seatID);
		end
	end
--	getglobal("LobbyFrameRoleView"):stopEffect(1038, 0);
	if IsMapDetailInfoShown() then
		HideMapDetailInfo();
	end
	--关闭使用动作窗口
	if IsUIFrameShown("ArchiveUseAction") then
		GetInst("UIManager"):Close("ArchiveUseAction");
		return
	end
end 

--消息处理
function lobbyMapArchiveListCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GE_WORLDLIST_CHANGE" then
		if IsUIFrameShown("lobbyMapArchiveList") then
			if not IsNeedReset then
				return
			end
		end
		local MapFromWid = GetInst("lobbyDataManager"):GetCurSelectedArchiveFromOwid()
		GetInst("lobbyDataManager"):GetArchiveListData()
		self.model:MapArchiveListChanged()
		if GetInst("lobbyDataManager"):GetDeleteMapArchiveFlag() then
			RemoveRecordMapList(MapFromWid)
		end
		local lobbyMain = GetInst("UIManager"):GetCtrl("lobbyMapArchiveList", "uiCtrlOpenList")
		if lobbyMain then
			lobbyMain:Refresh()
		end
		if GetInst("lobbyDataManager"):GetDeleteMapArchiveFlag() then
			GetInst("lobbyDataManager"):SetDeleteMapArchiveFlag(false)
			GetInst("UIManager"):Close("MapDetailInfo")
		else
			local mapDetailInfo = GetInst("UIManager"):GetCtrl("MapDetailInfo", "uiCtrlOpenList")
			if mapDetailInfo then
				mapDetailInfo:Refresh()
			end
		end
		self:RefreshBuyArchiveCount()
		
	elseif eventName == "GE_WORLD_CHANGE" then
		local owid = eventData.body.worldchange.owid;
		GetInst("lobbyDataManager"):GetArchiveListData()
		self.model:MapArchiveListChanged()
		self:UpdateWorldArchive(owid)
		local mapDetailInfo = GetInst("UIManager"):GetCtrl("MapDetailInfo", "uiCtrlOpenList")
		if mapDetailInfo then
			mapDetailInfo:Refresh()
			--mapDetailInfo:reFreshUploadAndDownloadProgress(owid)
		end
	elseif eventName == "GIE_NET_ANOMALY" then
		if getglobal("LoadLoopFrame"):IsShown() then
			getglobal("LoadLoopFrame"):Hide();
		end
	elseif eventName == "GIE_NET_CHANGE" then
		if CanUseNet() then
			local netState = ClientMgr:getNetworkState();
			if netState ==  0 then
				ShowGameTips(GetS(161), 3)
			end
		end
	elseif eventName == "GIE_APPBACK_PRESSED" then
		if getglobal("GameSetFrame"):IsShown() then
			getglobal("GameSetFrame"):Hide();
		elseif getglobal("FeedBackFrame"):IsShown() then
			getglobal("FeedBackFrame"):Hide();
		else
			if getglobal("SetMenuFrame"):IsShown() then
				getglobal("SetMenuFrame"):Hide();
			else
				getglobal("SetMenuFrame"):Show();
			end
		end
	elseif eventName == "GIE_RSCONNECT_RESULT" then
		if t_autojump_service.play_together.anchorUin > 0 then
			 return
		end
		if IsUIFrameShown("lobbyMapArchiveList") or
		   IsUIFrameShown("MiniWorksArchiveInfoFrame") or
		   IsUIFrameShown("MiniWorksFrame") or
		   IsUIFrameShown("ExhibitionMapFrame") or
		   ClientCurGame:isInGame() or
		   self.model:GetSearchSelectedMapOwid() ~= "" then
			if getglobal("LoadLoopFrame"):IsShown() then
				getglobal("LoadLoopFrame"):Hide()
			end
			if eventData.body.roomseverdata.result == 3 then
				if not ClientCurGame:isInGame() then
					if self.model:GetSearchSelectedRoomOwUin() > 0 then
						getglobal("MiniWorksFrame"):Hide()
						getglobal("MiniWorksArchiveInfoFrame"):Hide()
					end
					if not IsArchiveMapCollaborationMode() then
						HideLobby()
						getglobal("RoomFrame"):Show()
						getglobal("RoomFrame"):SetFrameLevel(1500)
						ReqRoomByOwId()
					end
				else
					getglobal("SetMenuFrame"):Hide();
				end
				if FastOnlineWID > 0 then
					--快速联机
					Log("1. GIE_RSCONNECT_RESULT:CreateRoom: FastOnlineWID = " .. FastOnlineWID);
					if getglobal("PlayerExhibitionCenter"):IsShown() then 
						getglobal("PlayerExhibitionCenter"):Hide();
						getglobal("ExhibitionMapFrameEditFrame"):Hide();
					end

					if getglobal("MiniWorksFrame"):IsShown() then 
						getglobal("MiniWorksFrame"):Hide();
					end
					FastOpenOnLine(FastOnlineWID);
				end
			elseif eventData.body.roomseverdata.result == 5 then
				if ClientCurGame:isInGame() then
					if IsRoomOwner() then	--主机
						MessageBox(8, GetS(219));
						getglobal("MessageBoxFrame"):SetClientString( "主机断连" );
					end 
				else
					ShowGameTips(GetS(146), 3);
				end
			elseif eventData.body.roomseverdata.result == 14 and ClientCurGame:isInGame() then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(8033), 3);
			elseif eventData.body.roomseverdata.result == 99 and ClientCurGame:isInGame() then
				ClientAcceptInviteJoinRoom();
			elseif eventData.body.roomseverdata.result < 5 then	
				ShowGameTips(GetS(506), 3);
			end
		end
		FastOnlineWID = 0;
	elseif eventName == "GE_MAP_LOADED_RESULT" then
		local ret = eventData.body.maploadedresult.result
		local fromowid = eventData.body.maploadedresult.fromowid
		local recorded, t = CheckRecordedFromWidByUin(AccountManager:getUin());
		if ret == 1 and fromowid and tonumber(fromowid) > 1 and type(t) == 'table' then
			local id = tostring( EncodeFromWid(fromowid) );
			if id ~= nil then 
				table.insert(t.map_time, id);
				print("GE_MAP_LOADED_RESULT2:", t.map_time,id);
				print("GE_MAP_LOADED_RESULT3:", mapservice.mapFromWidList);
				SaveMapFromWidFile();
			end 
		end
	elseif eventName == "GE_GAME_RESUME_FRONT" then
		AccountManager:performResumeUpdateMyWorldList();
	elseif eventName == "UI_Fresh_COLLECT_TAPPAGE" then
		print("========UI_Fresh_COLLECT_TAPPAGE========")
		GetInst("lobbyService"):ReqMyFavoritesMapLists()
		ReqCollectMaps()
		self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.FAVORITES)
		self:RefreshArchiveMapList()
	end
end

function lobbyMapArchiveListCtrl:UpdateWorldArchive(owid)
	self.view:RefreshArchiveList(true)
	self.view:SaveCurSelectedCellStatus(owid)
end

--点击我的地图Tab
function lobbyMapArchiveListCtrl:MyMapList_Btn()
	print("===lobbyMapArchiveListCtrl:MyMapList_Btn===")
	GetInst("lobbyDataManager"):SetCollectMapArchiveFlag(false)
	self.model:SetMainnFilterType(self.define.TOP_SELECTED_CLASSIFY.MY_ALL)
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.ALL)
	self.view:TitleFrameSelectBtnDisplayState(self.define.TOP_SELECTED_CLASSIFY.MY_ALL)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.ALL)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
	GetInst("UIManager"):Close("MapDetailInfo")
end

--点击下载地图Tab
function lobbyMapArchiveListCtrl:DownLoadMapList_Btn()
	print("===lobbyMapArchiveListCtrl:DownLoadMapList_Btn===")
	GetInst("lobbyDataManager"):SetCollectMapArchiveFlag(false)
	self.model:SetMainnFilterType(self.define.TOP_SELECTED_CLASSIFY.MY_DOWNLOAD)
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.DOWNLOAD)
	self.view:TitleFrameSelectBtnDisplayState(self.define.TOP_SELECTED_CLASSIFY.MY_DOWNLOAD)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.DOWNLOAD)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
	GetInst("UIManager"):Close("MapDetailInfo")
end

--点击历史记录地图Tab
function lobbyMapArchiveListCtrl:MyHistoryMapList_Btn()
	print("===lobbyMapArchiveListCtrl:MyHistoryMapList_Btn===")
	GetInst("lobbyDataManager"):SetCollectMapArchiveFlag(false)
	self.model:SetMainnFilterType(self.define.TOP_SELECTED_CLASSIFY.MY_HISTORY)
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.HISTORY)
	self.view:TitleFrameSelectBtnDisplayState(self.define.TOP_SELECTED_CLASSIFY.MY_HISTORY)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.HISTORY)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
	GetInst("UIManager"):Close("MapDetailInfo")
end

--点击收藏地图Tab
function lobbyMapArchiveListCtrl:MyFavoritesMapList_Btn()
	print("===lobbyMapArchiveListCtrl:MyFavoritesMapList_Btn===")
	GetInst("lobbyDataManager"):SetCollectMapArchiveFlag(true)
	self.model:SetMainnFilterType(self.define.TOP_SELECTED_CLASSIFY.MY_FAVORITES)
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.FAVORITES)
	self.view:TitleFrameSelectBtnDisplayState(self.define.TOP_SELECTED_CLASSIFY.MY_FAVORITES)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.FAVORITES)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
	GetInst("UIManager"):Close("MapDetailInfo")
end

--点击关闭按钮
function lobbyMapArchiveListCtrl:CloseBtnClicked()
	if gIsSingleGame then
		getglobal("SetMenuFrame"):Show()
		return
	end
	HideLobby();
	-- getglobal("MiniLobbyFrame"):Show();
	ShowMiniLobby() --mark by hfb for new minilobby
	--统计 新手引导 -继续冒险-返回首页
	if StatisticsNewWorldType == 1 then
		-- statisticsGameEvent(901, "%s", "GameHomepage","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()))
		StatisticsNewWorldType = 0;
	end
end

--Tap1点击消息
function lobbyMapArchiveListCtrl:TapAllSelected_OnClick()
	print("====lobbyMapArchiveListCtrl:TapAllSelected_OnClick====")
	local mainFilterType = self.model:GetMainFilterType()
	if mainFilterType == self.define.TOP_SELECTED_CLASSIFY.MY_ALL then
		self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.ALL)
		self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.ALL)
	elseif mainFilterType == self.define.TOP_SELECTED_CLASSIFY.MY_DOWNLOAD then
		self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.DOWNLOAD)
		self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.DOWNLOAD)
	elseif mainFilterType == self.define.TOP_SELECTED_CLASSIFY.MY_HISTORY then
		self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.HISTORY)
		self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.HISTORY)
	elseif mainFilterType == self.define.TOP_SELECTED_CLASSIFY.MY_FAVORITES then
		self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.FAVORITES)
		self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.FAVORITES)
	end
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
end

function lobbyMapArchiveListCtrl:TapNotUploadSelected_OnClick()
	print("====lobbyMapArchiveListCtrl:TapNotUploadSelected_OnClick====")
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.NOT_UPLOAD)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.NOT_UPLOAD)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
end

function lobbyMapArchiveListCtrl:TapUploadedSelected_OnClick()
	print("====lobbyMapArchiveListCtrl:TapUploadedSelected_OnClick====")
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.UPLOADED)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.UPLOADED)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
end

function lobbyMapArchiveListCtrl:TapHistorySelected_OnClick()
	print("====lobbyMapArchiveListCtrl:TapHistorySelected_OnClick====")
	self.model:SetSubFilterType(self.define.SUB_TAB_CLASSIFY.HISTORY)
	self.view:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.HISTORY)
	self:SetCurSelectMapArchiveData(1)
	self:RefreshArchiveMapList()
end

function lobbyMapArchiveListCtrl:MoreChoiceBtnClicked()
	print("====lobbyMapArchiveListCtrl:MoreChoiceBtnClicked====")
	if IsStandAloneMode() then return end
	if AccountManager:isLogin() and (AccountManager:getUin() or 0)>=1000 then
	else
		ShowGameTips(GetS(25832))
		return
	end
	delegate(function ()
		GetInst("UIManager"):Close(self.define.uiName)
		getglobal("MiniWorksFrame"):Show();
		newlobby_SetFromNewLobbyOpenMiniWorks(true)
	end)

-- MessageBox(31,GetS(4971),function(btn)
-- 	if btn == 'right' then
-- 		GetInst("UIManager"):Close(self.define.uiName)
-- 		getglobal("MiniWorksFrame"):Show();
-- 		statisticsGameEventNew(970,ClientMgr:getDeviceID(),1,tostring(get_game_lang()))
-- 	else
-- 		statisticsGameEventNew(970,ClientMgr:getDeviceID(),2,tostring(get_game_lang()))
-- 	end
-- end)
end

function lobbyMapArchiveListCtrl:MobLibEnterBtnClicked()
	print("====lobbyMapArchiveListCtrl:MobLibEnterBtnClicked====")
	FrameStack.reset("lobbyMapArchiveList");
	local args = {
		editmode = 2,
		uuid = ModMgr:getUserDefaultModUUID(),
		isMapMod = false,
	};
	if UseNewModsLib then
        args.isnew = true
        args.enterType = 1
        FrameStack.enterNewFrame("ModsLib", args)
    else
		FrameStack.enterNewFrame("MyModsEditorFrame", args);
    end
	--td统计
	-- statisticsGameEvent(501);
	StatisticsTools:gameEvent("ModEvent", "点击插件库按钮");
	if not AccountManager:getNoviceGuideState("guidemods") then
		AccountManager:setNoviceGuideState("guidemods", true);
	end
end

function lobbyMapArchiveListCtrl:ExpansionBtnClicked()
	print("====lobbyMapArchiveListCtrl:ExpansionBtnClicked====")
	if IsStandAloneMode() then
		return
	end
	GetInst("UIManager"):Open("ArchiveHelp")
end

function lobbyMapArchiveListCtrl:CreateWorldBtnClicked()
	print("====lobbyMapArchiveListCtrl:CreateWorldBtnClicked====")
	if CreateMapGuideStep==2 then
		CreateMapGuideStep = 3;
	end
	newlobby_LobbyFrameCreateNewWorldBtn_OnClick();
	IsShowRegulationsTips = true;
	getglobal("RegulationsTipsFrame"):Show();
end

function lobbyMapArchiveListCtrl:RefreshArchiveMapList()
	print("====lobbyMapArchiveListCtrl:RefreshArchiveMapList====")
	local filterType = self.model:GetSubFilterType()
	local archiveMapDataList = self.model:GetArchiveListDataByFilterType(filterType)
	if archiveMapDataList and next(archiveMapDataList) then
		self.view:RefreshArchiveList()
	else
		self.view:RefreshNoArchiveList()
	end
end

function lobbyMapArchiveListCtrl:GetCurSelectedArchiveMapListCount()
	local filterType = self.model:GetSubFilterType()
	local archiveMapDataList = self.model:GetArchiveListDataByFilterType(filterType)
	if archiveMapDataList and next(archiveMapDataList) then
		return #archiveMapDataList
	else
		return 0
	end
end

function lobbyMapArchiveListCtrl:GetArchiveCellSize(index)
	local cellIndex = math.mod(index,2)
	return 358*cellIndex,0,358,141
end

function lobbyMapArchiveListCtrl:UpdateArchiveCell(tableView,index)
	local filterType = self.model:GetSubFilterType()
	local archiveMapDataList = self.model:GetArchiveListDataByFilterType(filterType)
	return self.view:UpdateArchiveCell(archiveMapDataList,index)
end

function lobbyMapArchiveListCtrl:ArchiveItemSelect_OnClick()
	local cell = this
	print("=====cell:GetClientID()=====",cell:GetClientID())
	local index = cell:GetClientID() + 1
	self:SetCurSelectMapArchiveData(index)
	self.view:RefreshArchiveList(true)
	-----open地图详情面板----
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	self.view:SaveCurSelectedCellStatus(worldid)
	if not IsUIFrameShown("MapDetailInfo") then
		GetInst("UIManager"):Open("MapDetailInfo")	
	else
		GetInst("UIManager"):GetCtrl("MapDetailInfo"):Refresh()
	end	
end

function lobbyMapArchiveListCtrl:SetCurSelectMapArchiveData(index)
    local filterType = self.model:GetSubFilterType()
	local archiveMapDataList = self.model:GetArchiveListDataByFilterType(filterType)
	if index <= 0 or index > #archiveMapDataList then
		print("====lobbyMapArchiveListCtrl:SetCurSelectMapArchiveData Occurs Error!!!=====")
		return
	end
	gCurrentSelectWorldId = archiveMapDataList[index].worldid
	gCreateRoomWorldID = gCurrentSelectWorldId
	PEC_SetJumpToFrameName("lobbyMapArchiveList");
	GetInst("lobbyDataManager"):SetCurSelectedArchiveIndex(index)
	GetInst("lobbyDataManager"):SetCurSelectedArchiveData(archiveMapDataList[index].worldid)
end

function lobbyMapArchiveListCtrl:RefreshBuyArchiveCount()
	local mainFilterType = self.model:GetMainFilterType()
	self.view:RefreshBuyArchiveData(mainFilterType)
end

function lobbyMapArchiveListCtrl:ArchiveOnCLick()
	GetInst("UIManager"):Open("PlayerArchiveSlots");
end
