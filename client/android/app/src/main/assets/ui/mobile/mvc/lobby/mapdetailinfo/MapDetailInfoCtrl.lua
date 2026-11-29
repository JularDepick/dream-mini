

--声明
local MapDetailInfoCtrl = Class("MapDetailInfoCtrl",ClassList["UIBaseCtrl"])

--创建
function MapDetailInfoCtrl:Create(param)
	return ClassList["MapDetailInfoCtrl"].new(param)
end

--初始化
function MapDetailInfoCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.data = {}
	self.define.defaultText = "default"
	self.define.TAB_CLASSIFY = {
		TAB_INVALID = "INVALID",
		TAB_INTRODUCE = "Introduce",
		TAB_DATA = "Data",
		TAB_COMMENT = "Comment",
	}
	self.define.MAX_COMMENT_NUM = 150
    self.define.DelCommentIdx = -1
    --self.define.t_CommentList = {}	--评论列表
    self.define.CurCommentTime = 0	--评论列表里最后一条评论的时间
    self.define.t_GoodCommentList = {}		--:精彩评论列表
    self.define.t_ConnoisseurCommentList = {} --鉴赏家评论列表
	self.define.t_DeleteCommentHistory = {}	--删除的评论记录
	self.data.mapItemInfo = {}	--宝库包括通过网络获取到的地图详情和本地存储的地图详情

	self.define.SettingContentEvent = {
		BACKUP_RECOVER = 1,
		MATERIAL = 2,
		DELETE = 3,
		EDIT_MODE_START = 4,
		APPEAL = 5,
		UNREVIEW = 6,
		CANCEL_UPLOAD = 7,
		VIDEO_EXPORT = 8,
		UNCOLLECT= 9
	}
end

--启动
function MapDetailInfoCtrl:Start()
	--this:RegisterEvent("GIE_NET_CHANGE");
	self:Refresh()
end

--刷新
function MapDetailInfoCtrl:Refresh()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	local owid = worldid;
	if worldInfo then
		MiniWorksMapShare_CurrentWid = worldid or 0;
		MiniWorksMapShare_CurrentUserUin = worldInfo.realowneruin or 0;
		if worldInfo.realowneruin == worldInfo.owneruin then
			owid = worldInfo.worldid;
		else
			owid = worldInfo.fromowid;
		end
	end
	local map = nil
	if mapservice.mapInfoCache and next(mapservice.mapInfoCache) then
		map = mapservice.mapInfoCache[owid]
	end
	-- GetInst("lobbyService"):ReqMapDataInfo(owid, function(map,owid)
	-- 	local refreshData = {
	-- 		localMapData = worldInfo,
	-- 		serverMapData = map
	-- 	}
	-- 	MiniWorksMapShare_CurrentMap = map;
	-- 	--table.insert(self.data.mapItemInfo,{world_id = worldid,data = refreshData})
	-- 	self.data.mapItemInfo = refreshData
	-- 	--默认打开地图详情页
	-- 	self:IntroduceBtn_OnClick()
	-- end)
	local refreshData = {
		localMapData = worldInfo,
		serverMapData = map
	}
	MiniWorksMapShare_CurrentMap = map;
		--table.insert(self.data.mapItemInfo,{world_id = worldid,data = refreshData})
	self.data.mapItemInfo = refreshData
	self.view:UpdateShowTabBtn()
		--默认打开地图详情页
	self:IntroduceBtn_OnClick()
end

--重置
function MapDetailInfoCtrl:Reset()
	g_fromDetailInfoPanelHeadIcon = false
end 

--消息处理
function MapDetailInfoCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

function MapDetailInfoCtrl:IntroduceBtn_OnClick()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	self.model:SetCurTapType(self.define.TAB_CLASSIFY.TAB_INTRODUCE)
	self.view:SwitchToTab(self.define.TAB_CLASSIFY.TAB_INTRODUCE)
	self.view:UpdateTabContent(self.define.TAB_CLASSIFY.TAB_INTRODUCE, self.data.mapItemInfo, worldid);
end

function MapDetailInfoCtrl:DataBtn_OnClick()
	self.view:SwitchToTab(self.define.TAB_CLASSIFY.TAB_DATA)
	self.model:SetCurTapType(self.define.TAB_CLASSIFY.TAB_DATA)
	local function RespMapDataInfo(map, worldid)
		if map then
			self.view:UpdateTabContent(self.define.TAB_CLASSIFY.TAB_DATA, map, worldid);
		end
	end
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	local owid = 0;
	if worldInfo.realowneruin == worldInfo.owneruin then
		owid = worldInfo.worldid;
	else
		owid = worldInfo.fromowid;
	end
	GetInst("lobbyService"):ReqMapDataInfo(owid, RespMapDataInfo)
end

function  MapDetailInfoCtrl:CommentBtn_OnClick()
	if IsUIFrameShown("MapDetailInfoComment") then 
		return 
	end

	if IsStandAloneMode() then 
		return 
	end

	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldDesc = AccountManager:findWorldDesc(worldid)
	if not worldDesc then
		return
	end

	if (worldDesc.open ~= 1 and worldDesc.open ~= 2) and worldDesc.realowneruin == worldDesc.owneruin then
		ShowGameTips(GetS(766), 3)
		return
	end

	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(worldDesc.fromowid);
	if mapIsBreakLaw == 1 then
		ShowGameTips(GetS(10565), 3)
		return;
	elseif mapIsBreakLaw == 2 then
		ShowGameTips(GetS(3636), 3)
		return;
	end
	self.view:SwitchToTab(self.define.TAB_CLASSIFY.TAB_COMMENT)
	self.model:SetCurTapType(self.define.TAB_CLASSIFY.TAB_COMMENT)
	
	local owid = 0;
	if worldDesc.realowneruin == worldDesc.owneruin then
		owid = worldDesc.worldid;
	else
		owid = worldDesc.fromowid;
	end

	local rank = 0;
	local uin = 0;

	local function RespMapCommentInfo(t_CommentList, worldid, reset, hasMore, errorCode)
		if getglobal("LoadLoopFrame"):IsShown() then
			getglobal("LoadLoopFrame"):Hide()
		end
		local extraData = {}
		extraData.reset = reset
		extraData.hasMore = hasMore
		if errorCode == 0 and t_CommentList then
			self.view:UpdateTabContent(self.define.TAB_CLASSIFY.TAB_COMMENT, t_CommentList, worldid, extraData);
		else
			if errorCode == -1 then
				--"请检查网络链接"
				ShowGameTips(GetS(771), 3);
			elseif errorCode == -2 then
				ShowGameTips(GetS(770), 3);
			elseif errorCode == -3 then
				ShowGameTips(GetS(769), 3);
			end
			self.view:UpdateTabContent(self.define.TAB_CLASSIFY.TAB_COMMENT, t_CommentList, worldid, extraData);
		end
	end

	GetInst("lobbyService"):ReqOwCommentList(owid, rank, uin, RespMapCommentInfo)
	ShowLoadLoopFrame(true)
end

function  MapDetailInfoCtrl:OwCommentBoxMore_OnClick()
	self:RequestMoreComment()
end

function MapDetailInfoCtrl:OwCommentBox_OnMovieFinished()
	self:RequestMoreComment()
end

-- :加载更多评论
function MapDetailInfoCtrl:RequestMoreComment()
	if not getglobal("OwCommentBoxMore"):IsShown() then
		Log("RequestMoreComment 111");
		return;
	end

	if  getglobal("LoadLoopFrame"):IsShown() then
		Log("LoadLoopFrame IsShown 222");
		return
	end

	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldDesc = AccountManager:findWorldDesc(worldid)
	if not worldDesc then
		return
	end

	local owid = 0;
	if worldDesc.realowneruin == worldDesc.owneruin then
		owid = ArchiveWorldDesc.worldid;
	else
		owid = ArchiveWorldDesc.fromowid;
	end

	Log("LoadLoopFrame 333");

	RequestOwCommentList(owid);
end

function  MapDetailInfoCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

function MapDetailInfoCtrl:CommentTemplateName_OnClick()
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3);
		return;
	end

	local uin = this:GetParentFrame():GetClientUserData(0);
	if uin == AccountManager:getUin() then
		ShowGameTips(GetS(775), 3);
		return;
	end
	if BuddyManager:requestBuddyWatch(uin) then
		SearchWatchUin = uin;
		HideMapDetailInfo();
	end
end

-----------------------------------------------------------------------------
------------------------------地图详情相关逻辑--------------------------------
-----------------------------------------------------------------------------

function MapDetailInfoCtrl:ShareBtn_OnClick()
	print("====MapDetailInfoCtrl:ShareBtn_OnClick====")
	local function share()
		Log("MiniWorksMapShare_CurrentUserUin：" .. MiniWorksMapShare_CurrentUserUin);
		if AccountManager:getUin() == MiniWorksMapShare_CurrentUserUin then
			SetShareScene("map|1");
		else
			SetShareScene("map|2");
		end

		local worldDesc = AccountManager:findWorldDesc(MiniWorksMapShare_CurrentWid);
		local map = MiniWorksMapShare_CurrentMap;

		if map == nil then
			return
		end

		local pic_name = map.download_thumb_md5 .. ".png_"
		if type(map.download_thumb_url) == 'string' and #map.download_thumb_url>=10 then
			pic_name = ns_advert.func.trimUrlFile(map.download_thumb_url) .. "_"
		end
		local imgPath = ClientMgr:getDataDir() .. "data/http/thumbs/" .. pic_name
		local url = "http://www.miniworldgame.com/openMiniWorld.html?type=m&i=" .. tostring(map.owid);
		local title = "";
		local connoisseurCount = tonumber(map.push_up3);
		local content = "";
		if  connoisseurCount > 0 then
			content = GetS(1501, map.name, map.download_count, map.push_up3);
		else
			content = GetS(1500, map.name, map.download_count);
		end
		connoisseurCount = nil;
		SetShareData(imgPath, url, title, content);

		local tShareParams = {};
		tShareParams.shareType = t_share_data.ShareType.MAP;
		tShareParams.fromowid = MiniWorksMapShare_CurrentWid;
		t_share_data:SetMiniShareParameters(tShareParams);

		SetMiniWorkShareFrame(map);
		ShareToDynamic:SetActionParameter(25,map.owid); --设置游戏内动态分享的跳转参数
	end
	local worldDesc = AccountManager:findWorldDesc(MiniWorksMapShare_CurrentWid)
	if worldDesc then
		local mapOwnerUin = AccountManager:findWorldDesc(MiniWorksMapShare_CurrentWid).owneruin
		local selfUin = AccountManager:getUin()
		if mapOwnerUin == selfUin then
			if ShareArchiveInfoFrameCanShare(true,GetS(344)) then
				share()
			end
		else
			share()
		end
	else
		share()
	end
	
end

function MapDetailInfoCtrl:PluginBtn_OnClick()
	print("====MapDetailInfoCtrl:PluginBtn_OnClick====")
	local owid = nil
	if self.data.mapItemInfo.localMapData then
		owid = self.data.mapItemInfo.localMapData.worldid
	else
		if CurWorld and CurWorld.getOWID then
			owid = CurWorld:getOWID()
		end
	end
	if owid then
		Log("EditMod "..owid);

		if ModEditorMgr:ensureMapHasDefualtMod(owid) then
			if ClientCurGame:isInGame() or ModMgr:loadWorldMods(owid) then
				Log("loadWorldMods ok");

				ClearSelectedMods();

				for i = 1, ModMgr:getMapModCount() do
					local moddesc = ModMgr:getMapModDescByIndex(i-1);
					table.insert(MapLoadedMods, moddesc.uuid);
				end

				local uuid = ModMgr:getMapDefaultModUUID();
				Log("uuid = "..uuid);

				--GetInst("UIManager"):Close(self.define.uiName)
				local args = {
					editmode = 4,
					uuid = uuid,
					isMapMod = true,
					owid=owid,
				};
				if UseNewModsLib then
			        args.isnew = true
			        args.enterType = 2
			        FrameStack.enterNewFrame("ModsLib", args, OnEditModFinish, owid)
			    else
					FrameStack.enterNewFrame("MyModsEditorFrame", args, OnEditModFinish, owid);
			    end
			end
		end
	end
end

function MapDetailInfoCtrl:UploadBtn_OnClick()
	print("====MapDetailInfoCtrl:UploadBtn_OnClick====")
	local worldDesc =self.data.mapItemInfo.localMapData
	if not worldDesc then return end
	local env_ = get_game_env()
	if env_ < 10 and worldDesc.open == 1 and worldDesc.OpenSvr == 9 then
		ShowGameTips(GetS(10655), 3)
		return
	end
	local isChecking = delegate(function ()
		local owid =  worldDesc.fromowid
		if owid == 0 then
			owid = worldDesc.worldid
		end
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid)
		if mapIsBreakLaw == 1 then
			return true
		end

		local mapAppealStatus = MapAppealStatus(owid)
		if mapAppealStatus == 0 then
			return true
		end

		local env_ = get_game_env()
    	if env_ < 10 then
			if worldDesc.open == 1 and worldDesc.OpenSvr == 0 then
				return true
			end
		end

		return false
	end)
	--执行撤销审核操作
	if isChecking then
		print("=====do uncheck operator=======")
		MessageBox(5, GetS(10654));
		--getglobal("MessageBoxFrame"):SetClientUserData(0,archiveIndex);
		getglobal("MessageBoxFrame"):SetClientString("撤销审核");
		return;
	end
	if ns_data.IsGameFunctionProhibited("m", 10577, 10578) then
		return
	end
	--[[地图上传 账号校验]]
	if not ArchiveShareAccountCheck(worldDesc) then
		return
	end
	Translate_ArchiveIndex = archiveIndex
	print("worlddesclang",worldDesc.worldid)
	if ClientMgr:getVersionParamInt("ShareExsitMod", 1) ~= 1 and worldDesc ~= nil and AccountManager:isExistMod(worldDesc.worldid) then
		ShowGameTips(GetS(3809), 3);
		return;
	end
	local owid = worldDesc.fromowid
	if owid == 0 then owid = worldDesc.worldid end
	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid)
	if mapIsBreakLaw == 1 then
		ShowGameTips(GetS(25810), 3)
		return
	elseif mapIsBreakLaw == 2 then
		ShowGameTips(GetS(3634), 3)
		return
	end
	local mapAppealStatus = MapAppealStatus(owid)
	if mapAppealStatus == 2 then
		ShowGameTips(GetS(25814), 3)
		return
	end

	--审核中以后不会再让更新了，所以这个执行不到了
    -- if isChecking() then
	-- 	ShowGameTips(GetS(25810), 3)
	-- 	return
	-- end
	--保存原始多语言json信息
	curShareMapInfo.worldid = 0;
	curShareMapInfo.multilangname = "";
	curShareMapInfo.multilangdesc = "";
	if worldDesc then
		curShareMapInfo.worldid = worldDesc.worldid;
		curShareMapInfo.multilangname = worldDesc.multilangname;
		curShareMapInfo.multilangdesc = worldDesc.multilangdesc;
		-- print("ArchiveUpdate:multilangname = ", curShareMapInfo.multilangname);
		-- print("ArchiveUpdate:multilangdesc = ", curShareMapInfo.multilangdesc);
	end
	--getglobal("ShareArchiveInfoFrame"):SetClientUserDataLL(0, worldDesc.worldid);
	
	if NewShareArchiveFrame then
		local worldId = 0;
		if isEnableNewLobby() then
			worldId = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
		else
			local archiveData = GetOneArchiveData(archiveIndex);
			if archiveData then
				worldDesc = AccountManager:getMyWorldList():getWorldDesc(archiveData.index-1);
				worldId = worldDesc and worldDesc.worldid or 0;
			end
		end

		local param = {};
		-- param.archiveIndex = archiveIndex;
		param.shareType = 1;	--1:分享地图 2:更新分享
		param.worldId = worldId;
		GetInst("UIManager"):Open("ShareArchive", param);
	else
		getglobal("ShareArchiveInfoFrame"):SetClientUserData(1, 2);
		getglobal("ShareArchiveInfoFrame"):Show();
	end
	
end

function MapDetailInfoCtrl:UseTempCreate_OnClick()
	print("MapDetailInfoCtrl:UseTempCreate_OnClick");
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData();

	local worlddesc = AccountManager:getMyWorldList():findWorldDesc(worldid);
	if worlddesc then
		GetInst("TempMapInterface"):statisticsUseTempBegin(2,worlddesc.gwid,worlddesc.pwid,worlddesc.fromowid);
	end
	
  	GetInst("TempMapInterface"):CheckAndCreateLogic(worldid);
end

function MapDetailInfoCtrl:PicMagnifierBtn_OnClick()
	print("=====MapDetailInfoCtrl:PicMagnifierBtn_OnClick====")
	if self.data.mapItemInfo.serverMapData then
		ShowMiniWorksMapDetail(self.data.mapItemInfo.serverMapData);
	end
end

function MapDetailInfoCtrl:IntroduceSettingsBtn_OnClick()
	self.view:RefreshSettingOperatingUI()
end

function MapDetailInfoCtrl:IntroduceStarGameBtn_OnClick()
	print("===MapDetailInfoCtrl:IntroduceStarGameBtn_OnClick===")
	print("ArchiveInfoFrameIntroduceStarGameBtn_OnClick")
	local userData = this:GetClientUserData(0)
	if userData == 2 then --下载自己上传的地图
		self:DownLoadMapArchive()
	elseif userData == 3 then --下载非自己的地图
		local function checkUI()
			local owid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
			local maps = mapservice.mapInfoCache
			local map = maps[owid]
			if not map then return end
	
			if HandleGmMapCommands(map) then  --处理gm命令
				return
			end
	
			local num = 0              					--玩家地图存档的最大数目
			local archiveNum = 0;						--当前的存档数量
			local uin = AccountManager:getUin()
			if map.author_uin == uin then
				--LLDO:自己的
				archiveNum = GetCreateArchiveNum()
				num = CreateArchiveMaxNum()
			else
				--下载的存档数量
				archiveNum = GetDownArchiveNum()
				num = DownArchiveMaxNum()
			end
	
			local btnstate = GetMapDownloadBtnState(map)
			if archiveNum >= num and btnstate.buttontype == DOWNBTN_DOWNLOAD then 
				--可以购买则先弹购买的窗口
				if map.author_uin == uin and CanShowNotEnoughArchiveWithOperate(function () checkUI(parentFrame) end) then
					return
				end
				
				MessageBox(4, GetS(10))
				return
			end
			DownloadMap(map)
			--MapStatusBtnOnClick(parentFrame:GetName(), map, {fromUiLabel=7, fromUiPart=nil, enter=1,clientId = clientId}, commendType)
		end
		checkUI()
	else
		if CreateMapGuideStep == 4 then
			CreateMapGuideStep = CreateMapGuideStep + 1
		end
		--清理一下avatar头像信息
		UIActorBodyManager:releaseAvatarIcon()

		TamedAnimal_RequestReview = -1;
		if AccountManager:getMyWorldList():getNumWorld() == 0 then
			--没有存档，去创建存档
			local ctrl = GetInst("UIManager"):GetCtrl("lobbyMapArchiveList","uiCtrlOpenList")
			if ctrl then
				ctrl:CreateWorldBtnClicked()
			end
			return;
		end

		local worldId = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()

		if worldId == 0 then
			--提示选择存档
			ShowGameTips(GetS(13), 3);
			return;
		end

		if worldId == ShareingMapIndex and ClientMgr:isSharingOWorld() then
			--正在分享，提示分享完成才能进入
			ShowGameTips(GetS(14), 3);
			return;
		end

		local worldInfo = AccountManager:findWorldDesc(worldId)--获取自己存档地图数据
		if worldInfo.openpushtype >= 4 then
			ShowGameTips(GetS(15), 3);
			return;
		end

		local checkwid = worldInfo.fromowid;
		if checkwid == 0 then
			checkwid = worldInfo.worldid;
		end

		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid);
		if mapIsBreakLaw == 1 then
			ShowGameTips(GetS(10561), 3);
			return;
		elseif mapIsBreakLaw == 2 then
			ShowGameTips(GetS(3632), 3);
			return;
		end

		if worldInfo.OpenSvr == 4 or worldInfo.OpenSvr == 14 then
			ShowGameTips(GetS(3632), 3);
			return;
		end

		if worldInfo.openpushtype == 3 and IsNewbieWorld(worldInfo.worldid) == false then	--没有数据
			if worldInfo.open == 0 then	--提示删除存档
				local text = GetS(159);
				if IsStandAloneMode("") then
					text = GetS(15)
				end
				MessageBox(4, text);
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" );
				return;
			elseif worldInfo.open > 0 then
				local text = GetS(160);
				MessageBox(5, text);
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号分享下载地图" );
				return;
			end
		end

		if CheckPassPortInfo(worldInfo) ~= 0 then return end

		local function RequestEnterWorld_callback()
			RequestEnterWorld(worldInfo.worldid, false, function(succeed)
				if succeed then
					EnterWorld_ExtraSet("", 1)
					HideLobby();
					ShowLoadingFrame();
					ns_ma.ma_play_map_set_enter( { where="single"} )

					if worldInfo.realowneruin > 1 and worldInfo.owneruin ~= worldInfo.realowneruin then --下载的地图
						statisticsGameEvent(8007,"%d",worldInfo.worldType);
						statisticsGameEvent(8008,"%d",worldInfo.gameLabel);	
						if AccountManager:findWorldDesc(worldInfo.worldid) then
							if worldInfo.translate_supportlang > math.pow(2,worldInfo.translate_sourcelang) then
								statisticsGameEvent(62002,"%s",tostring(worldInfo.translate_currentlang),"%s",tostring(worldInfo.worldid),"%s",tostring(worldInfo.fromowid))
							end
						end
					else                                                                           --自己创建的地图
						statisticsGameEvent(8006,"%d",worldInfo.worldType);
					end
				end
			end);
		end

		--判断是否提醒玩家分享地图
		if  ns_LongTimeShareMap.warning( worldInfo.worldid ) then
			Log("self map LongTimeShareMap need warning ")
			MessageBox( 21, GetS(9139), function(btn)
				if btn == 'left' then
					Log("press left")  --直接开始
					RequestEnterWorld_callback();
				else
					Log("press right")   --前往分享

					local archiveData = GetOneArchiveData(SelectArchiveIndex);
					if archiveData == nil then return end
					local worldDesc = AccountManager:getMyWorldList():getWorldDesc(archiveData.index-1);
					if ClientMgr:getVersionParamInt("ShareExsitMod", 1) ~= 1 and worldDesc ~= nil and AccountManager:isExistMod(worldDesc.worldid) then
						ShowGameTips(GetS(3809), 3);
						return;
					end
					getglobal("ShareArchiveInfoFrame"):SetClientUserData(0, SelectArchiveIndex);
					getglobal("ShareArchiveInfoFrame"):SetClientUserData(1, 2);
					getglobal("ShareArchiveInfoFrame"):Show();

				end
			end );
		else
			RequestEnterWorld_callback();
		end
	
	end
end

function MapDetailInfoCtrl:IntroduceStarOnlineBtn_OnClick()
	print("===MapDetailInfoCtrl:IntroduceStarOnlineBtn_OnClick===")
	if IsStandAloneMode() then return end
	if IsArchiveMapCollaborationMode() then
		if CollaborationModeIllegalReportTime and AccountManager:getSvrTime() < CollaborationModeIllegalReportTime then
			ShowGameTipsWithoutFilter(GetS(25824, os.date("%Y-%m-%d %H:%M", CollaborationModeIllegalReportTime)), 3)
			return
		end
		if ns_data.IsGameFunctionProhibited("cr", 25824, 25824) then
			return
		end
		local worldDesc = AccountManager:findWorldDesc(gCreateRoomWorldID)
		if worldDesc == nil then
			return
		end
		if worldDesc.openpushtype == 3 and IsNewbieWorld(gCreateRoomWorldID) == false then	--协作模式如果发现地图已上传但是本地没有，需要从服务器下载
			if worldDesc.open == 0 then
				local text = GetS(159)
				MessageBox(4, text)
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" )
				return
			end
			local text = GetS(160)
			MessageBox(5, text)
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号分享下载地图" )
			return
		end

		if worldDesc.openpushtype >= 4 then
			ShowGameTips(GetS(15), 3)
			return
		end

		if getglobal("PlayerExhibitionCenter"):IsShown() then
			PEC_SetJumpToFrameName("RoomFrame")
		end

		FastOnlineWID = gCreateRoomWorldID;

		local callback = function(flag, data)
			if flag == "right" then--确认
				if getglobal("LoadLoopFrame"):IsShown() then
					return;
				end
				if AccountManager:loginRoomServer(false) then
					ShowLoadLoopFrame(true)
					IsLanRoom = false
					IsCreatingColloborationModeRoom = true
					OpenRoom()
				else
					--ShowGameTips(GetS(506), 3)
				end
			end
		end

		MessageBox(31, GetS(25821), callback, nil)
	else
		if ns_data.IsGameFunctionProhibited("r", 10572, 10592) then
			return
		end

		local worldId = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
		local worlddesc = AccountManager:findWorldDesc(worldId)
		if not worlddesc then
			print("============worlddesc is nil ==============")
			return
		end

		if worlddesc.openpushtype == 3 and IsNewbieWorld(worlddesc.worldid) == false then	--联机模式如果发现地图已上传但是本地没有，需要从服务器下载
			if worlddesc.open == 0 then
				local text = GetS(159)
				MessageBox(4, text)
				getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" )
				return
			end
			local text = GetS(160)
			MessageBox(5, text)
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号分享下载地图" )
			return
		end

		if worlddesc.openpushtype >= 4 then
			ShowGameTips(GetS(15), 3)
			return
		end

		if getglobal("PlayerExhibitionCenter"):IsShown() then
			PEC_SetJumpToFrameName("RoomFrame")
		end

		FastOnlineWID = worlddesc.worldid
		local verifyId = worlddesc.fromowid
		if not verifyId or verifyId == 0 then
			verifyId = worlddesc.worldid
		end

		local isDown = IsDownloadMap(worlddesc)
		if not CheckMapOpenOnline(verifyId, worlddesc.open, isDown, worlddesc.worldid) then
			return
		end

		MultiplayerLobbyFrameRoom()
	end
end

function MapDetailInfoCtrl:SettingItemBtn_OnClick()
	local clientId = this:GetClientUserData(0)
	self.view:RefreshSelectedStatusForSettingCell(this)
	print("===MapDetailInfoCtrl:SettingItemBtn_OnClick clientId:===",clientId)
	if clientId == self.define.SettingContentEvent.BACKUP_RECOVER or clientId == self.define.SettingContentEvent.VIDEO_EXPORT then
		self:ArchiveBackup()
	elseif clientId == self.define.SettingContentEvent.MATERIAL then
		self:MaterialMapArchive()
	elseif clientId == self.define.SettingContentEvent.DELETE then
		self:DeleteMapArchive()
	elseif clientId == self.define.SettingContentEvent.EDIT_MODE_START then
		self:EditModeOpenForArchive()
	elseif clientId == self.define.SettingContentEvent.CANCEL_UPLOAD then
		self:CancelUpload()
	elseif clientId == self.define.SettingContentEvent.APPEAL then
		ArchiveInfoFrameAppealBtn_OnClick()
	elseif clientId == self.define.SettingContentEvent.UNREVIEW then
		self:UnReviewMapArchive()
	elseif clientId == self.define.SettingContentEvent.UNCOLLECT then
		self:UnCollectMapArchive()
	else
		print("=====occurs error clientId:=======",tostring(clientId))
	end
end

--备份事件
function MapDetailInfoCtrl:ArchiveBackup()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if worldInfo.worldtype == 9 and RecordPkgMgr:canRecordVideo() then    --如果是录像存档
		VideoWorldDesc = worldInfo;
		getglobal("VideoConversionFrame"):Show();
	else
		if worldInfo.openpushtype == 1 or worldInfo.openpushtype == 2 then --正在分享的地图 不能备份
			ShowGameTips(GetS(3697), 3);
			return;
		end

		if worldInfo.openpushtype == 3 then --分享了没数据
			DownLoadWorld(worldInfo, clientId) --走下载提示
			return
		end
		local owid = worldInfo.worldid;
		ShowWorldBackupFrame(owid);
	end
end

--取消上传事件
function MapDetailInfoCtrl:CancelUpload()
	if IsStandAloneMode() then return end
	--this:GetParentFrame():Hide();
	MessageBox(5, GetS(776));
	getglobal("MessageBoxFrame"):SetClientString( "取消分享" );
end

--编辑模式事件
function MapDetailInfoCtrl:EditModeOpenForArchive()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if worldInfo and worldInfo.openpushtype >= 4 then
		ShowGameTips(GetS(15), 3);
		return;
	end
	if AccountManager.setForceOpenWorldType then
		AccountManager:setForceOpenWorldType(worldInfo.worldid,4)
	end
	RequestEnterWorld(worldInfo.worldid, false, function(succeed)
		if succeed then
			EnterWorld_ExtraSet("", 1)
			HideLobby();
			ShowLoadingFrame();
			ns_ma.ma_play_map_set_enter( { where="single"} )
			statisticsGameEvent(8006,"%d",worldInfo.worldType);
		end
	end);
end

--删除地图存档
function MapDetailInfoCtrl:DeleteMapArchive()
	--this:GetParentFrame():Hide();
	if not CanUseNet() then
		return
	end
	local MessageBoxFrame = getglobal("MessageBoxFrame");
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if not worldInfo then
		IsNeedReset = true;
		MessageBox(1, GetS(16));
		MessageBoxFrame:SetClientString( "删除未下载完成地图" );
		GetInst("lobbyDataManager"):SetDeleteMapArchiveFlag(true)
		local mapflage="ExtremityTipsFrame_Space".."_"..worldid;--之前setkv里的东西删除
		setkv( mapflage, nil )
		return
	end
	local process = AccountManager:checkLoadWorld(worldInfo.worldid);
	local MessageBoxFrame = getglobal("MessageBoxFrame")
	if worldInfo.openpushtype >= 4 then
		IsNeedReset = true;
		MessageBox(1, GetS(16));
		MessageBoxFrame:SetClientString( "删除未下载完成地图" );
	else
		IsNeedReset = true;
		MessageBox(1, GetS(17));
		MessageBoxFrame:SetClientString( "删除地图" );
	end
	GetInst("lobbyDataManager"):SetDeleteMapArchiveFlag(true)
	local mapflage="ExtremityTipsFrame_Space".."_"..worldInfo.worldid;--之前setkv里的东西删除
	setkv( mapflage, nil )
end

--地图存档材质入口
function MapDetailInfoCtrl:MaterialMapArchive()
	if IsStandAloneMode() then return end
	AccountManager:setNoviceGuideState("guidematmod", true);
	getglobal("ArchiveInfoFrameEditMaterialBtnGuide"):Hide();
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	MapMaterialFrame_BeginEdit(worldid);
	--HideMapDetailInfo();
end

--更新，上传，
function MapDetailInfoCtrl:UpdateMapArchive()
	--lobby旧方法参考
	-- ArchiveUpdate_OnClick
	if IsStandAloneMode() then return end
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldDesc = AccountManager:findWorldDesc(worldid)
	if worldDesc == nil then
		return
	end
	local env_ = get_game_env()
	if env_ < 10 and worldDesc.open == 1 and worldDesc.OpenSvr == 9 then
		ShowGameTips(GetS(10655), 3)
		return
	end
	local isChecking = delegate(function ()
		local owid =  worldDesc.fromowid
		if owid == 0 then
			owid = worldDesc.worldid
		end
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid)
		if mapIsBreakLaw == 1 then
			return true
		end

		local mapAppealStatus = MapAppealStatus(owid)
		if mapAppealStatus == 0 then
			return true
		end

		local env_ = get_game_env()
    	if env_ < 10 then
			if worldDesc.open == 1 and worldDesc.OpenSvr == 0 then
				return true
			end
		end

		return false
	end)

	--执行撤销审核操作
	if isChecking then
		return;
	end

	if ns_data.IsGameFunctionProhibited("m", 10577, 10578) then
		return
	end
	--[[地图上传 账号校验]]
	if not ArchiveShareAccountCheck(worldDesc) then
		return
	end
	Translate_ArchiveIndex = archiveIndex
	print("worlddesclang",worldDesc.worldid)
	if ClientMgr:getVersionParamInt("ShareExsitMod", 1) ~= 1 and worldDesc ~= nil and AccountManager:isExistMod(worldDesc.worldid) then
		ShowGameTips(GetS(3809), 3);
		return;
	end

	local owid = worldDesc.fromowid
	if owid == 0 then owid = worldDesc.worldid end
	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid)
	if mapIsBreakLaw == 1 then
		ShowGameTips(GetS(25810), 3)
		return
	elseif mapIsBreakLaw == 2 then
		ShowGameTips(GetS(3634), 3)
		return
	end

	local mapAppealStatus = MapAppealStatus(owid)
	if mapAppealStatus == 2 then
		ShowGameTips(GetS(25814), 3)
		return
	end

	--保存原始多语言json信息
	curShareMapInfo.worldid = 0;
	curShareMapInfo.multilangname = "";
	curShareMapInfo.multilangdesc = "";
	if worldDesc then
		curShareMapInfo.worldid = worldDesc.worldid;
		curShareMapInfo.multilangname = worldDesc.multilangname;
		curShareMapInfo.multilangdesc = worldDesc.multilangdesc;
		print("ArchiveUpdate:multilangname = ", curShareMapInfo.multilangname);
		print("ArchiveUpdate:multilangdesc = ", curShareMapInfo.multilangdesc);
	end
	getglobal("ShareArchiveInfoFrame"):SetClientUserData(1, 2);
	getglobal("ShareArchiveInfoFrame"):Show()
end

--撤销审核
function MapDetailInfoCtrl:UnReviewMapArchive()
	print("====MapDetailInfoCtrl:UnReviewMapArchive====")
	if IsStandAloneMode() then return end
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldDesc = AccountManager:findWorldDesc(worldid)
	if worldDesc == nil then
		return
	end
	local env_ = get_game_env()
	if env_ < 10 and worldDesc.open == 1 and worldDesc.OpenSvr == 9 then
		ShowGameTips(GetS(10655), 3)
		return
	end
	local isChecking = delegate(function ()
		local owid =  worldDesc.fromowid
		if owid == 0 then
			owid = worldDesc.worldid
		end
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid)
		if mapIsBreakLaw == 1 then
			return true
		end

		local mapAppealStatus = MapAppealStatus(owid)
		if mapAppealStatus == 0 then
			return true
		end

		local env_ = get_game_env()
    	if env_ < 10 then
			if worldDesc.open == 1 and worldDesc.OpenSvr == 0 then
				return true
			end
		end

		return false
	end)
	--执行撤销审核操作
	if isChecking then
		print("=====do uncheck operator=======")
		MessageBox(5, GetS(10654));
		getglobal("MessageBoxFrame"):SetClientString("撤销审核");
		return;
	end
end

--取消收藏
function MapDetailInfoCtrl:UnCollectMapArchive()
	print("====MapDetailInfoCtrl:UnCollectMapArchive====")
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	local owid = worldid
	if worldInfo then
		owid = worldInfo.fromowid
	end
	if IsMapCollected(owid) then
		local maps = mapservice.mapInfoCache
		if not maps or not next(maps) then
			return
		end
		local map = maps[owid]
		if not map then return end
		ReqRemoveCollectMap(map);
		GetInst("UIManager"):Close(self.define.uiName)
		local lobbyMain = GetInst("UIManager"):GetCtrl("lobbyMapArchiveList", "uiCtrlOpenList")
		if lobbyMain then
			--lobbyMain:Refresh()
			UIFrameMgr:SendEvent("UI_Fresh_COLLECT_TAPPAGE")
		end
	end
end

--刷新上传下载地图存档进度
function MapDetailInfoCtrl:reFreshUploadAndDownloadProgress(owid)
	self.view:reFreshUploadAndDownloadProgress(owid)
end

--刷新上传按钮状态
function MapDetailInfoCtrl:reFreshUploadBtnStatus(text)
	self.view:reFreshUploadBtnStatus(text)
end

function MapDetailInfoCtrl:DownLoadMapArchive()
	-- ArchiveLoad_OnClick()
	local MessageBoxFrame = getglobal("MessageBoxFrame");
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if worldInfo == nil then return end
	DownLoadWorld(worldInfo, -1) --这里封装一下，备份的时候，如果是已经分享且本地文件被删除的情况下，走下载流程
end

function MapDetailInfoCtrl:MaskBkg_OnClick()
	print("===MapDetailInfoCtrl:MaskBkg_OnClick===")
	self.view:CloseSettingOperatingUI()
end

function MapDetailInfoCtrl:StatusTextBtn_Click()
	print("=====MapDetailInfoCtrl:StatusTextBtn_Click=====")
	if self.view.BackUpInstructionUI:IsShown() then
		self.view.BackUpInstructionUI:Hide()
		self.view.SettingMaskBkg:Hide()
	else
		self.view.BackUpInstructionUI:Show()
		self.view.SettingMaskBkg:Show()
	end
end

--暂停下载
function MapDetailInfoCtrl:IntroducePauseDownLoadBtn_OnClick()
	print("======MapDetailInfoCtrl:IntroducePauseDownLoadBtn_OnClick======")
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	local clientId = this:GetClientUserData(0)
	if worldInfo == nil and clientId == 1 then
		local maps = mapservice.mapInfoCache
		local map = maps[owid]
		if not map then return end
		StopDownloadMap(map)
	else
		AccountManager:pauseDownloadWorld(worldid);
		IsNeedReset = false
		self.view.ResumDownLoadBtn:Show()
		self.view.StartGameBtn:Hide()
	end
	
end

--恢复下载
function MapDetailInfoCtrl:IntroduceResumDownLoadBtn_OnClick()
	print("======MapDetailInfoCtrl:IntroduceResumDownLoadBtn_OnClick======")
	self:DownLoadMapArchive()
end

function MapDetailInfoCtrl:HeadBtn_OnClick()
	print("=====MapDetailInfoCtrl:HeadBtn_OnClick=====")
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	local uin =  worldInfo.realowneruin
	if uin > 0 then
		g_fromDetailInfoPanelHeadIcon = true
		OpenNewPlayerCenter(uin)
		SearchWatchUin = uin
	end
end

----开始编辑录像
function MapDetailInfoCtrl:IntroduceRecordEditBtn_OnClick()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if not worldInfo then
		return
	end
	if worldInfo.openpushtype >= 4 then
		ShowGameTips(GetS(15), 3);
		return;
	end

	if worldInfo.openpushtype == 3 and IsNewbieWorld(worldInfo.worldid) == false then	--没有数据
		if worldInfo.open == 0 then	--提示删除存档
			local text = GetS(159);
			MessageBox(4, text);
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" );
			return;
		elseif worldInfo.open > 0 then
			local text = GetS(160);
			MessageBox(5, text);
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号分享下载地图" );
			return;
		end
	end

	if worldInfo.realowneruin == AccountManager:getUin() then
		RequestEnterWorld(worldInfo.worldid, false, function(succeed)
			if succeed then
				RecordPkgMgr:setEdit(true)
				ShowLoadingFrame();
				--数据埋点 进入录像编辑
				HideLobby();
			end
		end);
	else
		ReqSearchMapsByUin(worldInfo.downloaduin);
		-- getglobal("MiniLobbyFrame"):Hide();
		HideMiniLobby() --mark by hfb for new minilobby
		HideLobby();
		getglobal("MiniWorksFrame"):Show();
		MiniworksGotoLabel(6);
	end
end

function MapDetailInfoCtrl:IntroduceRecordPlayBtn_OnClick()
	-- body--开始播放录像
	--function ArchiveInfoFrameIntroduceRecordPlayBtn_OnClick()
	self:PlayVideo()
end

function MapDetailInfoCtrl:PlayVideo()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldInfo = AccountManager:findWorldDesc(worldid)
	if not worldInfo then
		return
	end
	if worldInfo.openpushtype >= 4 then
		ShowGameTips(GetS(15), 3);
		return;
	end
	if worldInfo.openpushtype == 3 and IsNewbieWorld(worldInfo.worldid) == false then	--没有数据
		if worldInfo.open == 0 then	--提示删除存档
			local text = GetS(159);
			MessageBox(4, text);
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号未分享地图" );
			return;
		elseif worldInfo.open > 0 then
			local text = GetS(160);
			MessageBox(5, text);
			getglobal("MessageBoxFrame"):SetClientUserData(0, SelectArchiveIndex);
			getglobal("MessageBoxFrame"):SetClientString( "切换帐号分享下载地图" );
			return;
		end
	end

	RequestEnterWorld(worldInfo.worldid, false, function(succeed)
		if succeed then
			RecordPkgMgr:setEdit(false)
			ShowLoadingFrame();
			HideLobby();
		end
	end);
end

function MapDetailInfoCtrl:CommentPrizeBtn_OnClick()
	MiniWorksCommentPrizeBtn_OnClick()
end

function MapDetailInfoCtrl:CommentTreadBtn_OnClick()
	MiniWorksCommentTreadBtn_OnClick()
end

function MapDetailInfoCtrl:CommentTemplate_OnClick()
	MNGF_CommentTemplate_OnClick()
end