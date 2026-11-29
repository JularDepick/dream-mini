voiceManager = {
	UIForbidOtherMemberCallback,
	IsLocalOperateMacAndSpeaker = false,
	IsSetFilterFlag = false,
}
local GYouMeSpeechUsageBeginTime = 0;--计算GYouMe语音使用时长，53001打点上报使用
function OnVoiceJoinRoom(code)
	if code ~= YOUME_EVENT_JOIN_OK then
		ShowGameTips( GetS(3675, code) );
	else
		if ClientCurGame:isInGame() then
			if AccountManager:getMultiPlayer() > 0 then
				if IsNationalVoice() and IsRoomOwner() then
					GYouMeVoiceMgr:changeNationalRole(YOUME_USER_HOST);
				end
				SetAllForbidSpeakerBtnStatus();
				SetGVoiceBtnState();
				if not RoomInteractiveData.waitSwitchVoiceRoom then
					ShowGameTips( GetS(3676, code) );
				end
				getglobal("GVoiceJoinRoomBtn"):Hide();
			end

			statisticsGameEvent(802);

			--使用语音次数埋点
			local isRoomOw = IsRoomOwner() and 1 or 2;
			statisticsGameEvent(53002, "%s", "MicSwitchOnClick", "%d", isRoomOw);
			GYouMeSpeechUsageBeginTime = os.time();
		end
	end

	if getglobal("RoomUIFrameSet"):IsShown() then
		UpdateRoomSetVoiceInfo();
	end

	if RoomInteractiveData.waitSwitchVoiceRoom then
		RoomInteractiveData.waitSwitchVoiceRoom = false;
	end
end

function OnVoiceQuitRoom(code)
	if RoomInteractiveData.waitSwitchVoiceRoom then
		if code == 6 then		--退出成功
			if GYouMeVoiceMgr:joinVoiceRoom() ~= 0 then
				RoomInteractiveData.waitSwitchVoiceRoom = false;
			end
		else
			RoomInteractiveData.waitSwitchVoiceRoom = false;
		end

		--统计语音时长埋点
		local isRoomOw = IsRoomOwner() and 1 or 2
		local curtime = os.time();
		if GYouMeSpeechUsageBeginTime ~= 0 then
			statisticsGameEvent(53001, "%d", curtime - GYouMeSpeechUsageBeginTime , "%d", isRoomOw);
		end
	end
end

--设置自己的扬声器回调
function OnSetSpeakerMute(code)
	print("=====OnSetSpeakerMute code=====",code)
	if code == YOUME_EVENT_LOCAL_SPEAKER_ON then
		--打开扬声器
		ShowGameTips(GetS(3791, code), 3);
		ClientMgr:setGameData("speakerswitch", 1);
		SetVoiceTipsInfo("icon_horn");
		SetSwitchBtnState("SpeakerSwitch", ClientMgr:getGameData("speakerswitch"));
	elseif code == YOUME_EVENT_LOCAL_SPEAKER_OFF then
		--关闭扬声器
		ShowGameTips(GetS(3792, code), 3);
		ClientMgr:setGameData("speakerswitch", 0);
		SetVoiceTipsInfo("icon_horn_no");
		SetSwitchBtnState("SpeakerSwitch", ClientMgr:getGameData("speakerswitch"));
	else
		if ClientMgr:getGameData("speakerswitch") == 0 then
			--关闭扬声器失败
			ClientMgr:setGameData("speakerswitch", 1);
			ShowGameTips(GetS(3788, code), 3);
		else
			--打开扬声器失败
			ClientMgr:setGameData("speakerswitch", 0);
			ShowGameTips(GetS(3787, code), 3);
		end

	end

	--更新贴图
	UpdateSpeakerSwitchBtnTexture();

	--通知主机我的扬声器、麦克风状态(如果是国战语音还要通知语音权限状态)
	GYouMeVoiceMgr:sendToHostVoice(ClientMgr:getGameData("speakerswitch"), ClientMgr:getGameData("micswitch"), GYouMeVoiceMgr:getNationalUserRole());
end

--设置自己的麦克风回调
function OnSetMicrophoneMute(code,isNotNeed)
	print("====OnSetMicrophoneMute code======",code)
	if code == YOUME_EVENT_LOCAL_MIC_ON then
		--打开房间反垃圾检测
		OpenFilterVoice();
		--打开麦克风成功
		ShowGameTips(GetS(3789, code), 3);
		ClientMgr:setGameData("micswitch", 1);
		SetVoiceTipsInfo("icon_voice");
		SetSwitchBtnState("MicSwitch", ClientMgr:getGameData("micswitch"));
	elseif code == YOUME_EVENT_LOCAL_MIC_OFF then
		--关闭麦克风成功
		ShowGameTips(GetS(3790, code), 3);
		ClientMgr:setGameData("micswitch", 0);
		SetVoiceTipsInfo("icon_voice_no");
		SetSwitchBtnState("MicSwitch", ClientMgr:getGameData("micswitch"));
	else
		if ClientMgr:getGameData("micswitch") == 0 then
			--关闭麦克风失败
			ClientMgr:setGameData("micswitch", 1);
			ShowGameTips(GetS(3786, code), 3);
		else
			--打开麦克风失败
			ClientMgr:setGameData("micswitch", 0);
			ShowGameTips(GetS(3785, code), 3);
		end
	end
	--更新贴图
	UpdateMicSwitchBtnTexture();
	if not isNotNeed then
		--通知主机我的扬声器、麦克风状态(如果是国战语音还要通知语音权限状态)
		GYouMeVoiceMgr:sendToHostVoice(ClientMgr:getGameData("speakerswitch"), ClientMgr:getGameData("micswitch"), GYouMeVoiceMgr:getNationalUserRole());
	end
end

--设置别人的扬声器回调
function OnSetOtherSpeakerMute(code)
	print("=====OnSetOtherSpeakerMute code=====",code)
end

--设置别人的麦克风回调
function OnSetOtherMicrophoneMute(code)
	print("====OnSetOtherMicrophoneMute code======",code)
end

--处理其他请求的回调
function OnProcessMoreOtherEvents(code)
	print("====OnProcessMoreOtherEvents code======",code)
	if code == YOUME_EVENT_LISTEN_OTHER_ON  or code ==  YOUME_EVENT_LISTEN_OTHER_OFF then
		voiceManager.UIForbidOtherMemberCallback()
	end
	if code == YOUME_EVENT_GRABMIC_NOTIFY_START then --抢麦活动开始（用户收到此通知后可以进行抢麦）
	
	end

	if code == YOUME_EVENT_GRABMIC_NOTIFY_STOP then --抢麦活动结束（用户收到此通知后不可以再进行抢麦)
	
	end

	if code == YOUME_EVENT_GRABMIC_NOTIFY_HASMIC then --当抢麦活动开始而且有空位置的时候，就会收到此事件
	
	end

	if code == YOUME_EVENT_GRABMIC_NOTIFY_NOMIC then --当抢麦活动开始，但是人数已达上限时，就会收到此事件
	
	end
end

function OnGrabMicEvent(code,param1,param2)
	print("======OnGrabMicEvent=====code:",code)
	if code == YOUME_BROADCAST_GRABMIC_BROADCAST_GETMIC then --有人抢到了麦
	
	elseif code == YOUME_BROADCAST_GRABMIC_BROADCAST_FREEMIC then --有人释放了麦
	
	end
end

--客机玩家声音相关配置改边，通知其他玩家的回调，对应gVoice的 GVoiceInfoChange
function VoiceInfoChange()
	-- body
	print("----VoiceInfoChange-----")
	if ClientCurGame and (not ClientCurGame:isHost(CurMainPlayer:getUin())) then
		if voiceManager.IsLocalOperateMacAndSpeaker == false then
			local briefInfo = ClientCurGame:findPlayerInfoByUin(CurMainPlayer:getUin())
			if briefInfo and briefInfo.YMmicswitch == 1 and CurMainPlayer and (briefInfo.uin == CurMainPlayer:getUin()) then
				OnSetMicrophoneMute(YOUME_EVENT_LOCAL_MIC_ON,true)
			elseif briefInfo and briefInfo.YMmicswitch == 0 and CurMainPlayer and (briefInfo.uin == CurMainPlayer:getUin()) then
				OnSetMicrophoneMute(YOUME_EVENT_LOCAL_MIC_OFF,true)
			end
		else
			voiceManager.IsLocalOperateMacAndSpeaker = false
		end
	end

	if getglobal("RoomUIFrameFuncOption"):IsShown() and RoomInteractiveData.curOptionFuncBriefInfo and HasUIFrame(RoomInteractiveData.curHightlightName) then
		local parentName = getglobal(RoomInteractiveData.curHightlightName):GetParent().."Content";
		UpdateFuncOptionFrame(RoomInteractiveData.curOptionFuncBriefInfo, parentName);
	end
end

function RespYMChangeRole(result)
	if result == 0 then
		if getglobal("RoomUIFrameFuncOption"):IsShown() and RoomInteractiveData.curOptionFuncBriefInfo and HasUIFrame(RoomInteractiveData.curHightlightName) then
			local parentName = getglobal(RoomInteractiveData.curHightlightName):GetParent().."Content";
			UpdateFuncOptionFrame(RoomInteractiveData.curOptionFuncBriefInfo, parentName);
		end

	else
		if RoomInteractiveData.waitChangeRoleResult then
			ShowGameTips(GetS(1206, result), 3);
		end
	end
	RoomInteractiveData.waitChangeRoleResult = false;
end

function isOpenFilterVoiceByServerConfig()
	return check_apiid_ver_conditions(ns_version.voice_no_audit)
end

--调用resetApi调整到lua层
--开启反垃圾检测
function OpenFilterVoice()
	local is_developer = false;
	if g_DeveloperInfo == nil then 
		is_developer = AccountManager and AccountManager:my_developerflag();
	else
		is_developer = true;
	end
	if is_developer or get_game_env() >= 10 or GYouMeVoiceMgr:isSetFilter() ~= 0 or isOpenFilterVoiceByServerConfig() then --开发者不受限制所以不开启监测,海外渠道不开启检测
		return;
	end
	local engine = "";
	local returnAllText = false;
	local callbackUrl = "";
	print("ns_version is: ", ns_version.punisher.voice);
	if ns_version and ns_version.punisher and ns_version.punisher.voice then
		engine = ns_version.punisher.voice.Engine or "yitu";
		if ns_version.punisher.voice.returnAllText then
			returnAllText = ns_version.punisher.voice.returnAllText;
		end
		if ns_version.punisher.voice.callback and next(ns_version.punisher.voice.callback) then
			local num = #ns_version.punisher.voice.callback;
			local idx = AccountManager:getUin() % num + 1;
			print("Idx is: ", idx);
			callbackUrl = ns_version.punisher.voice.callback[idx];
		end
	end
	local key = table.concat({
		"act=punisher_voice",
		"&apiid=",
		ClientMgr:getApiId(),
		"&engine=",
		engine,
		"&time=",
		tostring(os.time()),
		"&ver=",
		ClientMgr:clientVersionToStr(ClientMgr:clientVersion()),
	});
	print("YouMe MD5 key: ", key);
	local auth = gFunc_getmd5(key .. "763f86ba71a337e1681872f12e23b411");
	local body = table.concat({
		callbackUrl,
		"server/punisher?",
		key,
		"&auth=",
		auth,
	});
	print("YouMe Callback: ", body);
	local cache = AllRoomManager.RoomsCache[AllRoomManager.CurrentChooseRoomIdx];
	print("Youme Room Cache: ", cache);
	-- 房间类型：1=玩家云服、2=官服、3=普通房间
	local roomType = 3;
	print("Yome Room type: ", AllRoomManager.RoomType.CloudServer);
	if cache ~= nil and AllRoomManager.RoomType.CloudServer == cache.type then
		local roomInfo = AllRoomManager.CSRoomsList[cache.roomid];
		print("Yome Room info: ", roomInfo);
		if roomInfo then
			roomType = roomInfo.isServer and 2 or 1 ;
        end
    end
	local requestBody = {
		RoomID = GYouMeVoiceMgr:getRoomID(),
		UserId = AccountManager:getUin(),
		clientInfo = {
			userId = AccountManager:getUin(), --玩家ID
			roomId = GYouMeVoiceMgr:getRoomID(), --房间号
			userNick = roomType, --房间类型
			mac =  ClientMgr:clientVersionToStr(ClientMgr:clientVersion()), --版本号
			imei = ClientMgr:getApiId(), --渠道号
			imsi = "",
			umid = "",
			uip = "",
			deviceId = ClientCurGame:getHostUin() == AccountManager:getUin() and 1 or 0, --房主标识
		},
		data = {
			audioId = "",
			returnAllText = returnAllText, --是否回调所有（false时，pass不回调）
			returnBeforeText = false,
		},
		Forward = true, --是否由检方直接回调，不经过游密
		Callback = body, --回到url
		Engine = engine,   --语音过滤渠道
	};
	print("YouMe Body: ", requestBody);

	local str = JSON:encode(requestBody) or "";
	GYouMeVoiceMgr:requestRestApi("set_room_audio_mix_with_green", str, 1);
end

