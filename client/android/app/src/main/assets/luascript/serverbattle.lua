IsCustomGameEnd = true;
EnterSurviveGameInfo = 
{
	ReopenRoomInvitePlayers = nil;
}

function StandaloneServer_Enter()
		Log( "call StandaloneServer_Enter 123" );
		--通知客机，主机加载好了 客机可以进来了
		if CurWorld:isGameMakerRunMode() and EnterSurviveGameInfo.NeedInvite and EnterSurviveGameInfo.ReopenRoomInvitePlayers then	
			Log( "call StandaloneServer_Enter 456" );
			for i=1, #(EnterSurviveGameInfo.ReopenRoomInvitePlayers) do
				local uin = EnterSurviveGameInfo.ReopenRoomInvitePlayers[i];
				--AccountManager:route('InviteJoinRoom', uin, {RoomState='load_end',Msg=GetS(4888), PassWorld='1238'});
				Log( "call StandaloneServer_Enter 789" );
				ClientCurGame:InviteJoinRoom(uin, 'load_end', '1238');
			end
			EnterSurviveGameInfo.ReopenRoomInvitePlayers = nil;
			EnterSurviveGameInfo.NeedInvite = false;
		end
end

function BattleFrameReopen()
	--邀请房员再来一局
	if EnterSurviveGameInfo.ReopenRoomInvitePlayers ~= nil then
		return;
	end
	EnterSurviveGameInfo.NeedInvite = false;
	EnterSurviveGameInfo.ReopenRoomInvitePlayers = {};

	local num = ClientCurGame:getNumPlayerBriefInfo();
	for i=1, num do
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if briefInfo ~= nil then
			table.insert(EnterSurviveGameInfo.ReopenRoomInvitePlayers, briefInfo.uin);
		end
	end

	print("kekeke ReopenRoomInvitePlayers", EnterSurviveGameInfo.ReopenRoomInvitePlayers);
	for i=1, #(EnterSurviveGameInfo.ReopenRoomInvitePlayers) do
		local uin = EnterSurviveGameInfo.ReopenRoomInvitePlayers[i];
		--AccountManager:route('InviteJoinRoom', uin, {RoomState='load_begin',Msg=GetS(4888), PassWorld='1238'});
		ClientCurGame:InviteJoinRoom(uin, 'load_begin', '1238');
	end
	EnterSurviveGameInfo.NeedInvite = true;

	--重新加载地图
	if ClientMgr:clientVersion() < 23*256 then
		ClientMgr:gotoGame("StandaloneServer", true);
	else
		ClientMgr:gotoGame("StandaloneServer", MULTI_RELOAD);
	end
	IsCustomGameEnd = false;
end

function UpdateBattleEndInfo(gametime)
	if gametime == 0 then
		IsCustomGameEnd = true;	
	end
end

function UpdateBattleInfo(stage, gametime)
	if stage == 4 or IsCustomGameEnd then	--游戏结束
		if gametime == 0 then
			BattleFrameReopen();
		end			
	end
end

function BattleFrame_OnEvent(arg1)
	if arg1 == "GE_CUSTOMGAME_STAGE" then
		local ge = GameEventQue:getCurEvent();
		local stage = ge.body.cgstage.stage;
		local gametime = ge.body.cgstage.gametime
		if stage == 4 then
			UpdateBattleEndInfo(gametime);
		end
		--[[if stage == 4 then
			if gametime == 0 then
				UpdateBattleInfo(stage, gametime);
			end
		else
			UpdateBattleInfo(stage, gametime);
		end]]--
	end
end




