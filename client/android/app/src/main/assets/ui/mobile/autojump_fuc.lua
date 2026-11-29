
t_autojump_service = {
	
	autotype = "",

	scheme_json = "",

	play_together ={
		anchorUin = 0,--100032991,
		password = "",
		type = "";
		csroomid=0;
		clientVer = "";

		isLoginRoomServer = false,
		isRoomOwner = false;
		worldId = 1,
		GuestInCollaborationModeArr = {},
		LoginRoomServer = function()
			print('kekeke play_together LoginRoomServer');
			t_autojump_service.checkScheme();
			if ClientMgr:isMobile() and CheckHasCrackTools() then  --安装了破解软件，禁止联机
				if t_autojump_service.play_together.anchorUin > 0 then
					t_autojump_service.play_together.OnRespPlayTogether('has_crack_tools');
				end
				return;
			end

			if AccountManager:isFreeze() then
				if t_autojump_service.play_together.anchorUin > 0 then
					t_autojump_service.play_together.OnRespPlayTogether('uin_is_freeze');
				end
				return;
			end

            --家园联机
            local homeWorldId = gFunc_GetHomeGardenWorldIDByUin(t_autojump_service.play_together.anchorUin or 0)
            if homeWorldId == t_autojump_service.play_together.worldId then
                EnterFriendHomeMap(t_autojump_service.play_together.anchorUin, t_autojump_service.play_together.password)
                return
            end

			--云服
			if t_autojump_service.play_together.csroomid and t_autojump_service.play_together.csroomid > 0 then
				AccountManager:logoutRoomServer();
				local uin = t_autojump_service.play_together.anchorUin
				local room_id = t_autojump_service.play_together.csroomid
				local pw = t_autojump_service.play_together.password
				local roomVer = ClientMgr:clientVersionFromStr(t_autojump_service.play_together.clientVer or "")
				AccountManager:loginRoomServer(false)
				roomVer = math.floor(roomVer/256)
				if not t_autojump_service.play_together.isLoginRoomServer then
					if RentPermitCtrl:EnterInviteRoom(uin,room_id,pw,roomVer) then
						t_autojump_service.play_together.isLoginRoomServer = true
					end
				end
			else
				--正常房间
				AccountManager:logoutRoomServer();
				RequestLoginRoomServer();
				MultiplayerLobbyFrameRoom();
			end
		end,

		OnRespLoginRoomServer = function(ret, detailreason)
			print('kekeke play_together OnRespLoginRoomServer');
			if ret == 3 then
				getglobal("LoadLoopFrame"):Hide();
				local homeWorldId = gFunc_GetHomeGardenWorldIDByUin(t_autojump_service.play_together.anchorUin or 0)
				if homeWorldId == t_autojump_service.play_together.worldId then
					if (EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CHECK_FOR_ROOM_CLIENT) then
						EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_DESC
						AccountManager:requestManorRoomInfoByUin(EnterHomeLandInfo.uin)
						return--家园联机
					end
				end
				t_autojump_service.play_together.SeachRoom();
			elseif ret == 5 then
				if not ClientCurGame:isInGame() then
					t_autojump_service.play_together.OnRespPlayTogether('rs_connect_fail');
				end
			elseif ret == 9 then
				local homeWorldId = gFunc_GetHomeGardenWorldIDByUin(t_autojump_service.play_together.anchorUin or 0)
				if homeWorldId == t_autojump_service.play_together.worldId then
					if EnterHomeLandInfo and HomeLandInterativeStep and EnterHomeLandInfo.step == HomeLandInterativeStep.CONNECT_WORLD then
						if IsInHomeLandMap() then
							ExitHomeLandAndTurnToNextOperate()
						else
							HomeLandJoinWorld()
						end
						t_autojump_service.play_together.OnRespPlayTogether('success');
						return --家园特殊处理
					end
				end

				if not AccountManager:requestJoinWorld() then
					t_autojump_service.play_together.OnRespPlayTogether('rs_connect_fail');
					return;
				end
				
				t_autojump_service.play_together.OnRespPlayTogether('success');

				UIFrameMgr:hideAllFrame();
				ShowLoadingFrame();
				
				if EnterRoomType == GTSurviveGame then
					StatisticsTools:gameEvent("EnterSurviveWNum");
				elseif EnterRoomType == GTCreativeGame then
					StatisticsTools:gameEvent("EnterCreateWNum");
				elseif EnterRoomType == GTGameMakerGame then
					StatisticsTools:gameEvent("EnterGameMakerWNum");
				end
				StatisticsTools:gameEvent("EnterRoomNum");

				-- 新增冒险回归活动“联机模式”任务上报
				if GetInst("ComeBackSysConfig"):IsNeedReportEvent(4) then
					GetInst("ComeBackSysConfig"):RequestEvent(4)
				end

				-- 记录加入房间
				local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
				local gamelabel = (roomDesc and roomDesc.gamelabel) or 0
				local statisticsParam = GetRoomParamByRoomDesc(roomDesc)
				StatisticsTools:joinRoom(IsLanRoom, gamelabel, SAID_JoinRoomEx, statisticsParam.roomID, statisticsParam.roomType, statisticsParam.roomOwnner);
				reportGameJoinCall(1,roomDesc)
				if roomDesc and roomDesc.map_type then
					local cid = tostring(roomDesc.map_type)
					newlobby_SaveMapHistory(cid)
				end
			elseif ret == 10 then	--人数已满
				t_autojump_service.play_together.OnRespPlayTogether('rs_connect_full');
			elseif ret == 11 then
				t_autojump_service.play_together.OnRespPlayTogether('rs_pw_fail');
			elseif ret == 12 then	--已经关闭房间
				t_autojump_service.play_together.OnRespPlayTogether('rs_connect_close');
			elseif ret == 13 then	--其它错误
				t_autojump_service.play_together.OnRespPlayTogether('rs_connect_other_fail', detailreason);
			elseif ret == 14 then
				t_autojump_service.play_together.OnRespPlayTogether('rs_connect_room_lock');
			else
				t_autojump_service.play_together.OnRespPlayTogether('rs_connect_fail');
			end

		end,

		SeachRoom = function()
			print('kekeke play_together SeachRoom');
			CancelAllDownloadingThumbnails();
			if not AccountManager:requestRoomListByUin(t_autojump_service.play_together.anchorUin) then
				t_autojump_service.play_together.OnRespPlayTogether('search_room_fail');
			else
				SetCurRoomListType("Search");
			end
		end,

		OnRespSeachRoom = function(ret)
			print('kekeke play_together OnRespSeachRoom');
			if ret == 1 then
				CurGetRoomNum = 0;
				CurChooseRoomIdx = 1;
				t_autojump_service.play_together.JoinRoom();
			elseif ret == 2 then
				t_autojump_service.play_together.OnRespPlayTogether('no_create_room');
			end
		end,

		JoinRoom = function()
			local curVersion = ClientMgr:clientVersion();
			local roomDesc = AccountManager:getIthRoom(CurChooseRoomIdx-1);
			if roomDesc == nil then
				t_autojump_service.play_together.OnRespPlayTogether('room_info_exception');
				return;
			end
			
			local t_extra = JSON:decode(roomDesc.extraData);
			if t_extra then
				local myVer = math.floor(curVersion/256);
				local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
				if myVer ~= roomVer then
					t_autojump_service.play_together.OnRespPlayTogether('version_mismatch');
					return;
				end		
			end

			if t_autojump_service.play_together.type == "scanedjoinroom" and not t_autojump_service.play_together.isRoomOwner and t_autojump_service.play_together.password ~= "" then 
				getglobal("LoadLoopFrame3"):Hide();
				getglobal("LinkRoomPassWordFrame"):Show();
				ns_ma.ma_play_map_set_enter( { where="join_room3" } );
			else
				StatisticsTools:joinRoom(IsLanRoom, roomDesc.gamelabel);

				--客机记录地图fromowid
				DeveloperFromOwid = roomDesc.map_type;
				--为客机截图分享保存数据
				g_ScreenshotShareRoomDesc = roomDesc;

				if AccountManager:requestConnectWorld(roomDesc.owneruin, t_autojump_service.play_together.password, roomDesc.regionIp, roomDesc.maxplayers) then		
					--[[设置打赏状态]]
					MapRewardClass:SetMapsReward(roomDesc.map_type)

					EnterRoomType = roomDesc.gametype;
					LoginRoomClientIp = roomDesc.regionIp;
					
					WWW_ma_multigame();
					if t_autojump_service.play_together.type == "scanedjoinroom" then
						ns_ma.ma_play_map_set_enter( { where="join_room3" } )
					else
						ns_ma.ma_play_map_set_enter( { where="join_room2" } )
					end
					--battlepass任务埋点
					if BattlePassEventReportB then
						BattlePassEventReportB("mulgame")
					end
				else
					t_autojump_service.play_together.OnRespPlayTogether('connect_world_fail');		
				end
			end
		end,

		OnRespPlayTogether = function(ret, detailreason)
			print('kekeke play_together OnRespPlayTogether', ret, t_autojump_service.play_together.type);
			getglobal("LoadLoopFrame3"):Hide();
			t_autojump_service.play_together.anchorUin = 0;
			t_autojump_service.play_together.password = "";
			if ret == 'success' then
			--	ShowGameTips('加入主播房间成功', 3);
				ClearGameTips();
			else
				if ret == "login_fail" then	--登录失败
					ShowGameTips(GetS(1073), 3);
				elseif ret == "frist_login" then --第一次登录
					ShowGameTips(GetS(1106), 3);
				elseif ret == 'uin_is_freeze' then 	--uin被封了
					ShowGameTips(GetS(762), 3);
				elseif ret == 'rs_connect_fail' then	--房间服务器连接失败
					ShowGameTips(GetS(506), 3);
				elseif ret == 'search_room_fail'then	--查找房间失败
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1299), 3);
					else
						ShowGameTips(GetS(1074), 3);
					end
				elseif ret == 'no_create_room' then 	--主播没有开房间
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1300), 3);
					else
						ShowGameTips(GetS(1075), 3);
					end
				elseif ret == 'room_info_exception' then 	--主播房间信息异常
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1301), 3);
					else
						ShowGameTips(GetS(1076), 3);
					end
				elseif ret == 'version_mismatch' then 	--版本号不匹配
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1302), 3);
					else
						ShowGameTips(GetS(1077), 3);
					end
				elseif ret == 'connect_world_fail' then		--连接房间失败
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1303), 3);
					else
						ShowGameTips(GetS(1078), 3);
					end
				elseif ret == 'rs_connect_full' then		--人数已满
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(566), 3);
					else
						ShowGameTips(GetS(1079), 3);
					end
				elseif ret == 'rs_connect_close' then		--主播已经关闭房间
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(568), 3);
					else
						ShowGameTips(GetS(1100), 3);
					end
				elseif ret == 'rs_pw_fail' then
					ShowGameTips(GetS(567), 3);
				elseif ret == 'rs_connect_room_lock' then
					getglobal("LoadLoopFrame"):Hide();
					ShowGameTips(GetS(8033), 3);
				elseif ret == 'rs_connect_other_fail' and detailreason then
					if detailreason == -3 then
						if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
							ShowGameTips(GetS(1303), 3);
						else
							ShowGameTips(GetS(1101), 3);
						end
					else
						ShowGameTips(GetS(4034, detailreason), 3);
					end
				else
					if t_autojump_service.play_together.type == "inviteroom" or t_autojump_service.play_together.type == "scanedjoinroom" then
						ShowGameTips(GetS(1303), 3);
					else
						ShowGameTips(GetS(1102), 3);
					end
				end
				
				if t_autojump_service.play_together.type == "invite_offline_friend" then
					if detailreason then
						statisticsGameEvent(1806, "%s", t_autojump_service.play_together.type, "%s", ret, "%d", detailreason);
					else
						statisticsGameEvent(1806, "%s", t_autojump_service.play_together.type, "%s", ret);
					end
				end
				t_autojump_service.play_together.type = "";
			end
		end,
	},

	auz = {
		Login = function(needExit)			
			--ShowLoadLoopFrame(true);
			getglobal("LoginAUZFrame"):Show();
			local code, msg = AccountManager:requestEnterGame();        

			local ret = JSON:encode( {code="FAILED"} );
			if code == ErrorCode.OK and AccountManager.get_token_for_app then
				--TODO 获取token
				ret = AccountManager:get_token_for_app();

				Log("kekeke get_token_for_app ret:"..ret);
			end

			if ClientMgr:pullTPApp("miniapp", ret) then
				if needExit then
					Log("kekeke auz Game exit");
					ClientMgr:gameExit();
				end
			else
				ShowGameTips(GetS(1255), 3);
			end

			getglobal("LoginAUZFrame"):Hide();

			--getglobal("LoadLoopFrame"):Hide();
		end,
	},

	checkScheme = function()
		local jsonstr = ClientMgr:getSchemeJson();
		t_autojump_service.scheme_json = jsonstr;
		Log("kekeke t_scheme:"..jsonstr);
		local t_scheme = JSON:decode(jsonstr);
		--local t_scheme = {type = "test"};

		if t_scheme then 
			if t_scheme.type then
				t_autojump_service.autotype = t_scheme.type;
			end

			if t_scheme.type == 'join_room' or t_scheme.type == "invite_offline_friend" then
				statisticsGameEvent(1805, "%s", t_scheme.type);
				t_autojump_service.play_together.anchorUin = tonumber(t_scheme.uin);
				t_autojump_service.play_together.password = t_scheme.password or "";
                t_autojump_service.play_together.type = t_scheme.type or "";
				t_autojump_service.play_together.csroomid = tonumber(t_scheme.csroomid or 0);
				t_autojump_service.play_together.clientVer = t_scheme.ver or "";
				t_autojump_service.play_together.worldId = tonumber(t_scheme.owid or 0);
				if t_scheme.csroomid and tonumber(t_scheme.csroomid) > 0 then
					AllRoomManager.CSExtraRoom = {
						authorUin = tonumber(t_scheme.uin),
						password = t_scheme.password,
						csroomid = tonumber(t_scheme.csroomid or 0),
						clientVer = t_scheme.ver or ""
					}
				end
			elseif t_scheme.type == 'auz' then
				Log("kekeke t_autojump_service.auz.Login");
				--getglobal("LoginAUZFrame"):Show();
				--t_autojump_service.auz.Login(true);
			end

		end
	end,
}