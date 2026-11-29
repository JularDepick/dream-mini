
--参数
local m_FriendChatParam = {
	ListOffsetY = 96,
};

IsTrackBtnClick = false;

--群聊相关的几个变量
CurrentTabIndex = 1--当前标签 1:好友聊天 2：群聊
CurrentGroupIndex = 1 			-- 选中的group的index ui操作统一以这个为入口
CurrentTabIndex_Group = 1--群组详情界面的标签
CurGroupMemberIndex = 1		-- 选中的群组成员的index
local Max_Group_Number = 15				-- 最大的群组数量
local Max_Group_Member_Number = 40		-- 每个群组最大的成员数量
Max_Group_Messages = 50                -- 每个群组最多显示的聊天数量
local msgUIList = {}--为减少global调用

-- 聊天列表转圈list
local GroupChatMsgFlagList = {}

-- 聊天内容未发送list
local GroupChatMsgNotSendList = {}

-- 未发送成功得红点
local GroupChatMsgNotSendRedList = {}

--[[----------------------------------------------------------------------------
函 数 名: FriendChat_OpenFrame
功    能: 外部接口, 打开聊天界面
输入参数: uin: 当前点击的好友uin
--]]----------------------------------------------------------------------------
function FriendChat_OpenFrame(uin)
	Log("FriendChat_OpenFrame:");

	getglobal("FriendChatFrame"):Show();
end

--[[----------------------------------------------------------------------------
函 数 名: FriendChat_LoginRoomServer
功    能: 外部接口, 登陆房间服
输入参数: bIsLan: true: 局域网; false:外网
--]]----------------------------------------------------------------------------
function FriendChat_LoginRoomServer(bIsLan)
	print("FriendChat_LoginRoomServer, bIsLan = ", bIsLan);

	if AccountManager:loginRoomServer(bIsLan) then
		print("Successful:");
	end
end

--关闭主界面
function FriendChatFrameClose_OnClick()
	getglobal("FriendChatFrame"):Hide();
	for i=1, 50 do
		local uiModelView = getglobal("ChatMessagesMsg" .. i .. "ShareFrameModel");
		local tActorBody = uiModelView:getActorbody(0);
		if tActorBody then
			tActorBody:detachUIModelView(uiModelView, 0);
		end
	end
end

function FriendChatFrame_OnLoad()
	this:RegisterEvent("GIE_RSCONNECT_RESULT");
	this:RegisterEvent("GIE_UPDATE_ROOM");

	FriendChat_FriendListLayout();
	FriendChat_GroupListLayout();
	FriendChat_TabBtnLayout();

	if #msgUIList == 0 then
		for i = 1,Max_Group_Messages do
			msgUIList[i] = getglobal("ChatMessagesMsg"..i);
		end
	end
end

function FriendChatFrame_OnEvent()
	if getglobal("FriendFrame"):IsShown() then
		Log("FriendChatFrame_OnEvent:");

		if arg1 == "GIE_RSCONNECT_RESULT" then
			--连接房间
			local ge = GameEventQue:getCurEvent();
			local result = ge.body.roomseverdata.result;
			print("GIE_RSCONNECT_RESULT:",result);
			if result == 9 then
				--连接成功, 进入房间
				if not AccountManager:requestJoinWorld() then
					ShowGameTips(GetS(146), 3);
					return;
				end
				--进入房间数据上报
				local roomDesc = AccountManager:getIthRoom(0);
				local gamelabel = (roomDesc and roomDesc.gamelabel) or 0
				local statisticsParam = GetRoomParamByRoomDesc(roomDesc)
				StatisticsTools:joinRoom(false, gamelabel, SAID_JoinRoomEx, statisticsParam.roomID, statisticsParam.roomType, statisticsParam.roomOwnner);

				if roomDesc then
					if Room_Data.cur_password ~= "" then
						Room_Data.password_record[roomDesc.owneruin] =Room_Data.cur_password;
						Room_Data.cur_password = "";
					end
					RoomInteractiveData.curRoomName = roomDesc.roomname;
					local createType = AllRoomManager:GetRoomLabel(roomDesc.gamelabel,roomDesc.worldtype)
					RoomInteractiveData.cur_gameLabel = createType;
				end
			
				reportGameJoinCall(1,roomDesc)
				if roomDesc and roomDesc.map_type then
					local cid = tostring(roomDesc.map_type)
					newlobby_SaveMapHistory(cid)
				end

				UIFrameMgr:hideAllFrame();
				ShowLoadingFrame();
			elseif result == 10 then
				--房间已满
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(566), 3);
			elseif result == 11 then
				--密码错误
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(567), 3);
				getglobal("LinkRoomPassWordFrame"):Show();
			elseif result == 12 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(568), 3);
			elseif result == 13 then
				getglobal("LoadLoopFrame"):Hide();
				local detailreason = ge.body.roomseverdata.detailreason;
				if detailreason == -3 then
					ShowGameTips(GetS(282), 3);
				else
					ShowGameTips(GetS(4034, detailreason), 3);
				end
			elseif result == 14 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(8033), 3);
			elseif result == 15 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(573), 3);
			elseif result == 16 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(573), 3);
			elseif result == 17 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(3630), 3);
			elseif result == 18 then
				getglobal("LoadLoopFrame"):Hide();
				ShowGameTips(GetS(10549), 3); --敏感词
			end
		elseif arg1 == "GIE_UPDATE_ROOM" then
			if not IsTrackBtnClick then return end
			--刷新房间列表:按uin搜索房间回调
			Log("GIE_UPDATE_ROOM:");
			local ge = GameEventQue:getCurEvent();
			local result = ge.body.room.result;

			if result == 1 then
				--获取好友房间详情成功
				FriendChat_OnRespFriendRoom();
			end
			IsTrackBtnClick = false
		end
	end
end

function FriendChatFrame_OnUpdate()
	if getglobal("FriendFrame"):IsShown() then
		if NeedUpdateMyFriendList and getglobal("FriendChatFrame"):IsShown() then
			--放到"UpdateMyFriendList"中刷新
			--FrameChat_UpdateFriendList(true);
		elseif NeedUpdateFollowingPlayers and getglobal("FollowingPlayers"):IsShown() then
			--UpdateFollowingPlayers();
		elseif NeedUpdateAddingFriends and getglobal("BlackListPanel"):IsShown() then
			--UpdateAddingFriends();
		elseif NeedUpdateQQAuthOrize and getglobal("FriendFrameQQAuthorizeFrame"):IsShown() then
			--UpdateQQAuthorize();
		end

		if NeedUpdateChatMessages and getglobal("FriendChatFrame"):IsShown() then
			--UpdateChatMessages(true);
		end

		--LLTODO:刷新下载地图进度
		UpdateShareMapDownBtnUI();
	end
end

function FriendChatFrame_OnShow()
	HideNoneGroupInfo()

	FriendChat_FriendTabBtnTemplate_OnClick(1, true);
	FrameChat_UpdateFriendList();
	InitMiniCaption();

	if friendservice.groupchat_switch then
		local str = #(friendservice.group).."/"..Max_Group_Number
		getglobal("FriendChatFrameMainTab2Num"):SetText(str);
	end

	if getglobal("FriendChatFrameMainFuncFrame"):IsShown() then
		getglobal("FriendChatFrameMainFuncFrame"):Hide();
	end

    getglobal("FriendChatFrameMainChatPatternBkg"):SetBlendAlpha(0.9);
    getglobal("FriendChatFrameMainEmptyTxt_NoneGroup1"):SetBlendAlpha(0.5);
end

function FriendChatFrame_OnHide()
	for i=1, 50 do
		local tActorBody = UIActorBodyManager:getChatShareBody(ChattingFriendUin, i);
		if tActorBody then
			local uiModelView = getglobal("ChatMessagesMsg" .. i .. "ShareFrameModel");
			tActorBody:detachUIModelView(uiModelView, 0);
			tActorBody:detachUIModelView(uiModelView, 1);
		end
	end
	ChattingFriendUin = -1;
end

--列表布局
function FriendChat_FriendListLayout()
	Log("FriendChat_FriendListLayout:");
	local boxUI = "FriendChatFrameMainList";
	local planeUI = boxUI .. "Plane";
	local y = 10;

	for i = 1, 999 do
		local itemUI = boxUI .. "Item" .. i;
		if not HasUIFrame(itemUI) then break; end

		local item = getglobal(itemUI);
		item:SetPoint("top", planeUI, "top", 0, y);
		y = y + m_FriendChatParam.ListOffsetY;

		--头像禁止点击
		local head = getglobal(itemUI .. "BasicInfoHead");
		head:Disable();
	end
end

--tab按钮布局
function FriendChat_TabBtnLayout()
	local firstUI = "FriendChatFrameMainTab";
	local nameIDs = {209, 20610};

	for i = 1, 2 do
		local btnUI = firstUI .. i;
		local name = getglobal(btnUI .. "Name");

		name:SetText(GetS(nameIDs[i]));
	end
end

--tab按钮 --这里没有处理切换账号的情况，增加一个控制字段，每次打开界面都执行刷新
function FriendChat_FriendTabBtnTemplate_OnClick(id, forceRefresh)
	if id then id = id; else id = this:GetClientID(); end

	for i = 1, 2 do
		local firstUI = "FriendChatFrameMainTab";
		local btnUI = firstUI .. i;
		local name = getglobal(btnUI .. "Name");
		local num = getglobal(btnUI .. "Num");
		local checked = getglobal(btnUI .. "Selected");

		if i == id then
			--选中
			checked:Show();
            name:SetTextColor(255, 135, 26);
			num:SetTextColor(255, 135, 26);
		else
			checked:Hide();
			name:SetTextColor(142, 135, 120);
			num:SetTextColor(142, 135, 120);
		end
	end
	
	-- 如果要强制刷新，则不中断
	if not forceRefresh and CurrentTabIndex == id then
		return
	else
		CurrentTabIndex = id
		GetChatModel():SetChatType(id)
	end

	--好友列表
	if id == 1 then
		HideNoneGroupInfo()
		getglobal("FriendChatFrameMainList"):Show()
		getglobal("FriendChatFrameMainGroupChatList"):Hide()

		if ChattingFriendUin == GetMiniCaptainUin() then
			getglobal("FriendChatFrameMainMiniCaption"):Show();
			getglobal("FriendChatFrameMainBottom"):Hide();
		else
			getglobal("FriendChatFrameMainMiniCaption"):Hide();
			getglobal("FriendChatFrameMainBottom"):Show();
		end

		UpdateChatMessages(true)
	--群聊列表
	else
		getglobal("FriendChatFrameMainList"):Hide()
		getglobal("FriendChatFrameMainGroupChatList"):Show()
		getglobal("FriendChatFrameMainBottom"):Show();
		getglobal("FriendChatFrameMainMiniCaption"):Hide();

		if #friendservice.group == 0 then
			getglobal("FriendChatFrameMainBottom"):Hide();
		else
			getglobal("FriendChatFrameMainBottom"):Show();
		end

		--请求每个群组的最后10条群聊消息
		--注：如果很卡，可以换成逐条请求。
		if friendservice.needReqForLastTenGroupChatMsg then
			friendservice.needReqForLastTenGroupChatMsg = false
			ReqLastTenGroupChatMessage()
		end

		--启动请求群主头像的协程
		StartReqestLordInfoThread()
	end
end

--刷新好友列表: "UpdateMyFriendList" / "UpdateFriendEntry"
function FrameChat_UpdateFriendList(sort)
	print("FrameChat_UpdateFriendList:", sort);
	print(friendservice.myfriends);

	local count = 0;
	--可以在当前页显示的好友列表
	local t_ShowFriendList = friendservice.myfriends
	--手Q渠道
	if isShouQPlatform() then
		local tmpList = {}
		if IsShowQQFriendView() then
			local friendUinList = GetQQFriendList()
			for i = 1, #friendUinList do
				local uin = friendUinList[i];
				local fridData = GetQQFriendDataByUin(uin)
				if fridData then
					table.insert(tmpList, fridData)
				end
			end
		else
			tmpList = GetFriendList()
		end
		t_ShowFriendList = tmpList
	end

	for i = 1, MaxFriends do
		local itemUI = "FriendChatFrameMainListItem" .. i;
		if HasUIFrame(itemUI) == false then
			break;
		end

		local fridUi = getglobal(itemUI);
		if i <= #t_ShowFriendList then
			count = count + 1;

			local fridData = t_ShowFriendList[i];
			fridUi:Show();

			--详情
			if fridData.needpull == 1 then
				UpdateFriendEntry(fridUi, nil);
				getglobal(itemUI.."BasicInfoUin"):SetText(fridData.uin);
			else
				UpdateFriendEntry(fridUi, fridData);
			end

			--离线置灰
			if (not fridData.is_online) and fridData.uin ~= GetMiniCaptainUin() then  --offline
				getglobal(itemUI.."BasicInfoGenderIcon"):SetGray(true);
				getglobal(itemUI.."BasicInfoHeadIcon"):SetGray(true);
				getglobal(itemUI.."BasicInfoHeadFrameNormal"):SetGray(true);
				getglobal(itemUI.."BasicInfoHeadFramePushedBG"):SetGray(true);
				getglobal(itemUI.."BasicInfoHeadBkg"):SetGray(true);
				getglobal(itemUI.."BasicInfoStatus"):SetTextColor(135, 132, 122);
				getglobal(itemUI.."BasicInfoName"):SetTextColor(135, 132, 122);
				getglobal(itemUI.."BasicInfoUin"):SetTextColor(135, 132, 122);
				getglobal(itemUI.."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg12");
			else
				getglobal(itemUI.."BasicInfoGenderIcon"):SetGray(false);
				getglobal(itemUI.."BasicInfoHeadIcon"):SetGray(false);
				getglobal(itemUI.."BasicInfoHeadFrameNormal"):SetGray(false);
				getglobal(itemUI.."BasicInfoHeadFramePushedBG"):SetGray(false);
				getglobal(itemUI.."BasicInfoHeadBkg"):SetGray(false);
				getglobal(itemUI.."BasicInfoStatus"):SetTextColor(18, 162, 76);
				getglobal(itemUI.."BasicInfoName"):SetTextColor(73, 70, 63);
				getglobal(itemUI.."BasicInfoUin"):SetTextColor(73, 70, 63);
				getglobal(itemUI.."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg6");
			end

			--迷你队长特殊处理
			if fridData.uin == GetMiniCaptainUin() then
				getglobal(itemUI.."BasicInfoGenderIcon"):Hide();
				getglobal(itemUI.."BasicInfoStatus"):Hide();
			else
				getglobal(itemUI.."BasicInfoGenderIcon"):Show();
				getglobal(itemUI.."BasicInfoStatus"):Show();
			end

			--当前聊天的高亮
			if ChattingFriendUin == fridData.uin then
				getglobal(itemUI.."BasicInfoChecked"):Show();
			else
				getglobal(itemUI.."BasicInfoChecked"):Hide();
			end
		else
			fridUi:Hide();
		end
	end

	local totalHeight = count * m_FriendChatParam.ListOffsetY + 10;
	local FriendChatFrameMainList = getglobal("FriendChatFrameMainList");
	getglobal("FriendChatFrameMainListPlane"):SetHeight(math.max(totalHeight, FriendChatFrameMainList:GetRealHeight2()));

	--2. 刷新在线好友数量显示
	FriendChat_SetFriendNumTxt();
end

--打开聊天消息界面:"EnterChat()"
--@enterGroupDirectly 打开后直接进入群聊界面
function FriendChat_EnterChat(fridData,enterGroupDirectly)
	Log("FriendChat_EnterChat:");

	Log("ChattingFriendUin = " .. ChattingFriendUin);
	if not fridData or not fridData.uin then
		return
	end

	if ChattingFriendUin ~= fridData.uin then
		Log("Enter:");
		ChattingFriendUin = fridData.uin;

		getglobal("FriendChatFrameMainChat"):Show();

		--迷你队长特殊处理
		if ChattingFriendUin == GetMiniCaptainUin() then
			getglobal("FriendChatFrameMainMiniCaption"):Show();
			getglobal("FriendChatFrameMainBottom"):Hide();
		else
			getglobal("FriendChatFrameMainMiniCaption"):Hide();
			getglobal("FriendChatFrameMainBottom"):Show();
		end

		friendservice.haveReadChatTips = true;

		FrameChat_UpdateFriendList();

		if not enterGroupDirectly then
			ReqChatMessages(ChattingFriendUin);
			SetChatMessageReaded(ChattingFriendUin);
			UpdateRedTags();
			friendservice.save();
		end
	end
end

--点击好友条目, 打开聊天界面:"FriendEntryBasicInfoTemplate_OnClick"
function FriendChat_BasicInfoTemplate_OnClick()
	local parentFrame = this:GetParentFrame();
	local index = parentFrame:GetClientID();

	local nCurrentFriendEntry = GetCurrentFriendEntry();
	local fridData = friendservice.myfriends[index];
	--手Q渠道
	if isShouQPlatform() then
		if IsShowQQFriendView() then
			fridData = GetQQFriendDataByIndex(index)
		else
			fridData = GetFriendList()[index]
		end
	end

	-- 把未发送成功红点去掉
	UpdateChatMsgNotSendRedList(fridData.uin,false);

	if nCurrentFriendEntry ~= index then
		for i=1, 50 do
			local uiModelView = getglobal("ChatMessagesMsg" .. i .. "ShareFrameModel");
			local udActorBody = uiModelView:getActorbody(0);
			if udActorBody then
				udActorBody:detachUIModelView(uiModelView, 0);
			end
		end
	end

	-- if friendservice.groupchat_switch then
	-- 	if index >= 2 then
	-- 		SetCurrentFriendEntry(index+1);
	-- 	end
	-- else
		SetCurrentFriendEntry(index);
	-- end
	
	print("kekeke FriendEntryBasicInfoTemplate_OnClick", fridData)

	if fridData and fridData.needpull then
		Log("222:");
		local uin = tonumber(fridData.uin);

		local code, ret = BuddyManager:query_friend_info(uin);
		if code == ErrorCode.OK then
			OnFriendInfo(ret);
		else
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
		end
	elseif string.find(parentFrame:GetName(), "MainListItem") then  --我的好友
		Log("333:");
		if fridData and fridData.uin ~= ChattingFriendUin then
			-- QuitChat();
			FriendChat_EnterChat(fridData);
		end
	end
end
function ShowOrHideFrames(frames,isshow)
	if frames == nil then 
		return
	end
	for k,v in ipairs(frames) do
		if isshow then
			v:Show()
		else
			v:Hide()
		end
	end
end

--底部功能按钮
function FriendChatFrameMainBottomFuncBtn_OnClick()     --打开功能面板
	print("friendservice.groupchat_switch", friendservice.groupchat_switch)
	getglobal("FriendChatFrameMainFuncFrame"):Show()
	--当前在好友聊天界面
	local t_funcbutton = {
		[1] = {
			getglobal("FriendChatFrameMainFuncFrameDelBtn"),
			getglobal("FriendChatFrameMainFuncFrameFollowBtn"),
			getglobal("FriendChatFrameMainFuncFrameIgnoreBtn"),
			getglobal("FriendChatFrameMainFuncFrameCreateGroupChatBtn"),
		},
		[2] = {
			getglobal("MainFuncFrameGroupDeleteBtn"),
			getglobal("MainFuncFrameGroupGotoTopBtn"),
			getglobal("MainFuncFrameGroupIgnoreBtn"),
			getglobal("MainFuncFrameGroupDetailBtn"),
			getglobal("MainFuncFrameAddToGroupChatBtn"),
		}
	}

	ShowOrHideFrames(t_funcbutton[1],false)
	ShowOrHideFrames(t_funcbutton[2],false)
	local btnPoint = 10
	if CurrentTabIndex == 1 then
		--群组按钮
		if not friendservice.groupchat_switch then
			getglobal("FriendChatFrameMainFuncFrameCreateGroupChatBtn"):Hide()
		else
			btnPoint = btnPoint + 10
			getglobal("FriendChatFrameMainFuncFrameCreateGroupChatBtn"):Show()
			getglobal("FriendChatFrameMainFuncFrameCreateGroupChatBtn"):SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
		end

		--追踪按钮
		for i = 1, #(friendservice.myfriends) do
			if friendservice.myfriends[i].uin == ChattingFriendUin then
				--在线且在游戏中才显示追踪按钮
				if friendservice.myfriends[i].is_online then
					getglobal("FriendChatFrameMainFuncFrameIgnoreBtn"):Show();
					btnPoint = btnPoint + 50 + 10
					getglobal("FriendChatFrameMainFuncFrameIgnoreBtn"):SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
				else
					getglobal("FriendChatFrameMainFuncFrameIgnoreBtn"):Hide();
				end
				break;
			end
		end

		--屏蔽按钮
		btnPoint = btnPoint + 50 + 10
		getglobal("FriendChatFrameMainFuncFrameFollowBtn"):Show()
		FriendChat_UpdateIgnoreBtnState()
		getglobal("FriendChatFrameMainFuncFrameFollowBtn"):SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)

		--删除按钮
		if isShouQPlatform() and IsShowQQFriendView() then
			getglobal("FriendChatFrameMainFuncFrameDelBtn"):Hide()
		else
			btnPoint = btnPoint + 50 + 10
			getglobal("FriendChatFrameMainFuncFrameDelBtn"):Show()
			getglobal("FriendChatFrameMainFuncFrameDelBtn"):SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
		end
	else --当前在群聊界面
		if #friendservice.group > 0 then
			local groupData = friendservice.group[CurrentGroupIndex]
			local lordid = groupData.lord

			--解散按钮
			if AccountManager:getUin() == lordid then
				getglobal("MainFuncFrameGroupDeleteBtnName"):SetText(GetS(20638))
			else
				getglobal("MainFuncFrameGroupDeleteBtnName"):SetText(GetS(20637))
			end

			--邀请按钮
			btnPoint = btnPoint + 10
			t_funcbutton[2][5]:SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
			t_funcbutton[2][5]:Show()
			
			--详情按钮
			btnPoint = btnPoint + 50 + 10
			t_funcbutton[2][4]:SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
			t_funcbutton[2][4]:Show()
			
			--屏蔽按钮
			btnPoint = btnPoint + 50 + 10
			GroupChat_UpdateIgnoreBtnState()
			t_funcbutton[2][3]:SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
			t_funcbutton[2][3]:Show()

			--置顶按钮
			btnPoint = btnPoint + 50 + 10
			GroupChat_UpdateGotoTopBtnState()
			t_funcbutton[2][2]:SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
			t_funcbutton[2][2]:Show()
			
			btnPoint = btnPoint + 50 + 10
			t_funcbutton[2][1]:SetPoint("bottom", "FriendChatFrameMainFuncFrameBkg", "bottom", 0, -btnPoint)
			t_funcbutton[2][1]:Show()
		end
	end

	getglobal("FriendChatFrameMainFuncFrameBkg"):SetHeight(btnPoint + 50 + 20)
end

--刷新屏蔽按钮状态
function FriendChat_UpdateIgnoreBtnState()
	Log("FriendChat_UpdateIgnoreBtnState:");
	local name = getglobal("FriendChatFrameMainFuncFrameIgnoreBtnName");
	if FriendFrame_GetIgnoreState(ChattingFriendUin) then
		name:SetText(GetS(9313));	--已屏蔽
		--name:SetTextColor(55, 54, 49);
	else
		name:SetText(GetS(9311));	--屏蔽
		--name:SetTextColor(55, 54, 49);
	end
end

function FriendChatFrameMainBottomSeeBtn_OnClick()		--一键已读
	local needSave = false;
	MessageBox(5, GetS(9317), function(btn)
		if btn == 'left' then
			--好友消息
			if CurrentTabIndex == 1 then
				for i = 1, #(friendservice.myfriends) do
					local fridData = friendservice.myfriends[i];

					if SetChatMessageReaded(fridData.uin, true) then
						needSave = true;
					end
				end
				if needSave then
					friendservice.save();
				end
				UpdateRedTags();
			else
				--群聊消息
				if #friendservice.group > 0 then
					for i = 1,#friendservice.group do
						local groupid = friendservice.group[i].groupid
						local length = 0
						if friendservice.groupmsg.msg[groupid] and friendservice.groupmsg.msg[groupid].list then
							length = #friendservice.groupmsg.msg[groupid].list
						end
						if length > 0 then
							friendservice.groupmsg.msg[groupid].lastReadTime = friendservice.groupmsg.msg[groupid].list[length].time
						end
						

						if SetGroupMessageUnReadedState(groupid, false) then
							needSave = true;
						end
					end

					if needSave then
						friendservice.save();
					end

					friendservice.savegroup_msg_manual()
					UpdateGroupRedPoints()
				end				
			end
		end
	end);
end

function FriendChatFrameMainBottomEmojiBtn_OnClick()	--表情
	getglobal("ChatEmojiFrameMask"):Show();
end

--编辑框
function FriendChatFrameMainBottomChatEdit_OnFocusLost()

end

function FriendChatFrameMainBottomChatEdit_OnEnterPressed()
	FriendChatSendBtn_OnClick();
end

--ns_version.OnlineFilterCheckSwitch  用来控制在线监测敏感词的开关 false:关 true:开
function FriendChatSendBtn_OnClick()
	local funType = AccountSafetyCheck.FunType.FRIEND_CHAR
	if CurrentGroupIndex and CurrentTabIndex ~= 1 and CurrentGroupIndex ~= 0 then
		funType = AccountSafetyCheck.FunType.GROUPS_CHAR
	end

	if false == AccountSafetyCheck:FunCheck(funType, FriendChatSendBtn_OnClick) then
		return
	end

	---判断是否违规 做相应提示
	--（点击输入框），则提示“由于您的违规行为，无法使用聊天功能”。
	if ns_data.IsGameFunctionProhibited("ct2", 9789, 9802) then
		return
	end

	if getglobal("FriendChatFrame"):IsShown() then
		--如果开关打开并且是QQ大厅Pc端用在线验证
		if if_open_OnlineFilterCheckSwitch() and isQQGamePc() then
			FriendChatInQQGameSendBtn_OnClick();
		else
			FriendChatFrameMainBottomSendBtn_OnClick();
		end
	end
end

--发送按钮: old:"FriendFrameChatSendBtn_OnClick()"
function FriendChatFrameMainBottomSendBtn_OnClick()
	--游客模式限制功能
	if not FunctionLimitCtrl:IsNormalBtnClick(FunctionType.FRIEND_CHAT_MSG) then
		return 
	end

	local text = getglobal("FriendChatFrameMainBottomChatEdit"):GetText();

	if CheckFilterString(text) then	--敏感词
		getglobal("FriendChatFrameMainBottomChatEdit"):SetText("");
		return;
	end

	if CurrentTabIndex == 1 then  --发送给好友
		if string_trim(text) ~= "" and ChattingFriendUin > 1000 then
			ReqSendChatMessage(AccountManager:getUin(), ChattingFriendUin, text);
		end
	elseif CurrentGroupIndex and CurrentGroupIndex ~= 0 then                 --发送至群组
		if string_trim(text) == "" then
			return
		end

		if CheckGroupChatForbbiden() then
			return
		end

		local groupid = friendservice.group[CurrentGroupIndex].groupid

		--先检测是否被禁言
		local uin = AccountManager:getUin()
		if friendservice.group[CurrentGroupIndex].forbiddenList[uin] then
			ShowGameTips(GetS(20622))--提示已被禁言
		else
			ReqSendGroupChatMessage(groupid,text)
		end
	end

	getglobal("FriendChatFrameMainBottomChatEdit"):SetText("");
end

--QQ大厅聊天发送消息
function FriendChatInQQGameSendBtn_OnClick()
	--获取要发送的消息
	local text = getglobal("FriendChatFrameMainBottomChatEdit"):GetText();
	--设置回调函数
	local callback = function (ret)
		-- body
		local afterchecklist = JSON:decode(ret) --将返回过来的json串解析
		print("afterchecklist = ",afterchecklist)
		local text_result_list_ = afterchecklist.text_result_list_   --判断是否含有敏感词1，有； 0，没有
		local check_ret_ = text_result_list_[1].check_ret_
		print("check_ret_ = ", check_ret_);
		--检测到敏感词之后提示
		if check_ret_ == 1 then
			getglobal("FriendChatFrameMainBottomChatEdit"):SetText("");
			ShowGameTips(GetS(10544));--提示有敏感词
			return;
		end
		FriendChatFrameMainBottomSendBtn_OnClick();
		--[[if CurrentTabIndex == 1 then  --发送给好友
			if string_trim(text) ~= "" and ChattingFriendUin > 1000 then

				ReqSendChatMessage(AccountManager:getUin(), ChattingFriendUin, text);
			end
		elseif CurrentGroupIndex and CurrentGroupIndex ~= 0 then                 --发送至群组
			if string_trim(text) == "" then
				return
			end

			if CheckGroupChatForbbiden() then
				return
			end

			local groupid = friendservice.group[CurrentGroupIndex].groupid

			--先检测是否被禁言
			local uin = AccountManager:getUin()
			if friendservice.group[CurrentGroupIndex].forbiddenList[uin] then
				ShowGameTips(GetS(20622))--提示已被禁言
			else
				ReqSendGroupChatMessage(groupid,text)
			end
		end
		getglobal("FriendChatFrameMainBottomChatEdit"):SetText("");
--]]
		
	end
	
	local textlist = {
		[1] = text
	}
	
	ReqOnlineFilterCheck(callback,1,textlist)
		
end

--功能面板----------------------------------------------------------------------------------
function FriendChatFrameMainFuncFrame_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();
end

--删除好友
function FriendChatFrameMainFuncFrameDelBtn_OnClick()
	Log("ChattingFriendUin = " .. ChattingFriendUin);
	MyFriend_DeleteFriendByUin(ChattingFriendUin);
	getglobal("FriendChatFrameMainFuncFrame"):Hide();
end

--屏蔽好友
function FriendChatFrameMainFuncFrameIgnoreBtn_OnClick()
	if FriendFrame_GetIgnoreState(ChattingFriendUin) then
		--ShowGameTips(GetS(9314), 3);	--已取消屏蔽
		FriendChat_SetIgnoreState(ChattingFriendUin, false);
	else
		--ShowGameTips(GetS(9313), 3);	--已屏蔽
		FriendChat_SetIgnoreState(ChattingFriendUin, true);
	end

	FriendChat_UpdateIgnoreBtnState();
	NeedUpdateMyFriendList = true;
end

function FriendChat_LoadIgnoreHistory() --获取屏蔽列表
	if ns_data.friend_ignore_list then

	else
		ns_data.friend_ignore_list = getkv("fil", "fil") or {};
	end
end

function FriendChat_SetIgnoreState(uin, bState)	--设置屏蔽状态
	Log("FriendChat_SetIgnoreState:");

	if uin then
		Log("uin = " .. uin);
		FriendChat_LoadIgnoreHistory();
		ns_data.friend_ignore_list[uin] = {};
		ns_data.friend_ignore_list[uin].state = bState;
		setkv("fil", ns_data.friend_ignore_list, "fil");
	end
end

function FriendChat_ChangeIgnoreState(uin)	--改变状态
	Log("FriendChat_ChangeIgnoreState:");

	if uin then
		Log("uin = " .. uin);
		FriendChat_LoadIgnoreHistory();

		local state = FriendFrame_GetIgnoreState(uin);
		state = not state;
		FriendChat_SetIgnoreState(uin, state);
	end
end

function FriendFrame_GetIgnoreState(uin)	--获取状态
	if uin then
		FriendChat_LoadIgnoreHistory();
		if ns_data.friend_ignore_list then
			for k, v in pairs(ns_data.friend_ignore_list) do
				if k == uin then
					Log("finded:");
					return v.state;
				end
			end
		end
	end

	return false;
end

--追踪----------------------------------------------------------------------------------
function CreateFriendRoomRequest(_path)
    --{{{

	local _server = AccountManager:getRoomServerUrl();

	local builder = {
		server = _server,
		path = _path,
		url = _server.._path,
		authparams = "",

		addparam = function(self, name, value, url_escape)

			if #self.authparams > 0 then
				self.url = self.url.."&";
				self.authparams = self.authparams.."&";
			else
				self.url = self.url.."?";
			end

			if url_escape then
				self.url = self.url..name.."="..gFunc_urlEscape(value);
			else
				self.url = self.url..name.."="..value;
			end

			self.authparams = self.authparams..name.."="..value;

			return self;
		end,

		finish = function(self)
			local md5 = gFunc_getmd5(self.authparams.."f5711eb1640712de051e5aedc35329c3");
			self.url = self.url.."&auth="..md5;
			print("friend req = "..self.url);
			return self.url;
		end,
	};

	return builder;
    --}}}
end

function FriendChatFrameMainFuncFrameFollowBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();

	if ClientCurGame:isInGame() then	--已经在存档内了
		ShowGameTips(GetS(1204), 3);
		return;
	end
	IsTrackBtnClick = true;
	FriendChat_ReqFriendRoomByUin(ChattingFriendUin);
end

--查询好友所在联机房间信息
function FriendChat_ReqFriendRoomByUin(uin, userdata)
	----新增审核账号禁止联机功能，但审核开发者广告的仍可联机
	local checker_uin = AccountManager:getUin()
	if IsUserOuterChecker(checker_uin) and not DeveloperAdCheckerUser(checker_uin) then
		ShowGameTips(GetS(100300), 3);
		return;
	end
    --{{{
	print("FriendChat_ReqFriendRoomByUin: " .. uin);

	local url = CreateFriendRoomRequest("/server/room")
					:addparam("cmd", "query_friend_room")
					:addparam("des_uin", uin)
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, FriendChat_RespFriendRoomByUin, userdata);
    --}}}
end

function FriendChat_RespFriendRoomByUin(retstr, userdata)
	getglobal("LoadLoopFrame"):Hide();

	local ret = JSON:decode(retstr);
	print("FriendChat_RespFriendRoomByUin ", ret);

	if ret then
		if ret.result == 0 then
			--查询好友房间成功
			print(ret);
			local map_type = ret.map_type;
			local owner_uin = ret.owner_uin;
			local can_trace = ret.can_trace;
			print("map_type = ", map_type, "owner_uin = ", owner_uin);

			if can_trace and can_trace == 1 then
				--根据"owner_uin"请求房间详情, 结果在事件"GIE_UPDATE_ROOM"中处理
				print("FriendChat_RespFriendRoomByUin:111:");
				ShowLoadLoopFrame(true)
				if AccountManager:requestRoomListByUin(owner_uin) then
					getglobal("LoadLoopFrame"):Hide();

					--好友追踪按钮联机上报
					threadpool:work(function ()
						statisticsGameEventNew(6003, owner_uin, map_type);
					end)
				else
					ShowGameTips(GetS(146), 3); --网络不稳定,请检查网络
				end

				--加入房间
				-- if AccountManager:requestConnectWorld(owner_uin, "") then
				-- 	-- ShowGameTips("加入房间成功", 3);
				-- 	ShowLoadLoopFrame(true)
				-- 	return;
				-- end
			else
				print("FriendChat_RespFriendRoomByUin:222:");
                ShowGameTips(GetS(9331), 3);
                IsTrackBtnClick = false;
			end

			return;
		end
	end
	ShowGameTips(GetS(9319), 3); --你的好友正在单机挖穿地球
	IsTrackBtnClick = false;
	if userdata and userdata.btnUI then
		local btn = getglobal(userdata.btnUI);
		local parentUI = btn:GetParentFrame():GetName();
		local statue = getglobal(parentUI .. "BasicInfoStatus");

		statue:SetText(GetS(9316));
		btn:Hide();
		btn:SetClientID(1);	--1: 单机挖穿地球
	end
end

function FriendChat_OnRespFriendRoom()
	Log("FriendChat_OnRespFriendRoom:");
	local roomNum = AccountManager:getNumRoom();

	if roomNum > 0 then
		--得到好友所在的房间的信息, 应该只有一个房间
		Log("roomNum = " .. roomNum);
		local roomDesc = AccountManager:getIthRoom(0);

		if roomDesc then
			if roomDesc.connect_mode ~= 1 then
				Log("111:");
				CurChooseRoomIdx = 1;	--这个全局变量套用room.lua中的, 为了复用函数"LinkRoomStartGame"和输入房间密码一套
				if roomDesc.password and roomDesc.password ~= "" then
					--要密码
					Log("222:");
					print(Room_Data.password_record);
					if Room_Data.password_record[roomDesc.owneruin] then
						Log("444:");
						LinkRoomStartGame(Room_Data.password_record[roomDesc.owneruin]);
					else
						getglobal("LinkRoomPassWordFrame"):Show();
					end
				else
					--不要密码
					Log("333:");
					LinkRoomStartGame("");
				end
			else
				ShowGameTips(GetS(9319), 3); --你的好友正在单机挖穿地球
			end
		else
			ShowGameTips(GetS(25828), 3)
		end
	end
end

function MyFriendEntryTemplateTrackBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();

	local fridData = friendservice.myfriends[index];
	--若果是手Q渠道并且当前页是QQ好友
	if isShouQPlatform() and IsShowQQFriendView() then
		fridData = GetQQFriendDataByIndex(index)
	end

	--上报
	local friendUin = fridData and fridData.uin or nil
	statisticsGameEventNew(6002, friendUin or 0);
	
	if ClientCurGame:isInGame() then	--已经在存档内了
		ShowGameTips(GetS(1204), 3);
		return;
	end

	if fridData then
		print("OK:");
		local userdata = {btnUI = this:GetName(), };
		IsTrackBtnClick = true;
		FriendChat_ReqFriendRoomByUin(fridData.uin, userdata);
	end
end

--迷你队长问题选项----------------------------------------------------------------------------------
local MiniCaptionTypeIndex = nil;

function MiniCaptionQuestionBtnTemplate_OnClick()
	local a = this:GetClientString();
	local msg = {
		uin = GetMiniCaptainUin(),
		text = a,
		time = os.time(),
	};
	AddChatMessage(msg.uin, msg);
	NeedUpdateChatMessages = true;
	getglobal("FriendChatFrameMainMiniCaptionQuestion"):Hide();
end

function UpdateMiniCaptionQuestions()
	getglobal("LoadLoopFrame"):Hide();

	local typeindex = MiniCaptionTypeIndex;

	if ChattingFriendUin == GetMiniCaptainUin() then
		if ns_advert.server_fqa and #(ns_advert.server_fqa) > 0 then
			local t = ns_advert.server_fqa[typeindex];
			for i=1, 10 do
				local btn = getglobal("FriendChatFrameMainMiniCaptionQuestionBtn"..i);
				if i <= #(t) then
					btn:Show();
					getglobal(btn:GetName().."Name"):SetText(t[i].q);
					btn:SetClientString(t[i].a);
				else
					btn:Hide();
				end
			end
			getglobal("FriendChatFrameMainMiniCaptionQuestion"):Show();
			getglobal("FriendChatFrameMainMiniCaptionQuestionArrow"):SetPoint("topleft", "FriendChatFrameMainMiniCaptionQuestion", "bottomleft", 30+(typeindex-1)*180, 0);
		else
			ShowGameTips(GetS(146), 3);
		end
	end
end

function InitMiniCaption()
	local t_TypeSid =  {3519, 3520, 3521, 30016};
	for i=1, #t_TypeSid do
		getglobal("FriendChatFrameMainMiniCaptionTypeBtn"..i.."Name"):SetText(GetS(t_TypeSid[i]));
	end

	for i=1, 5 do
		for j=1, 2 do
			local index = 2*(i-1)+j;
			local btn = getglobal("FriendChatFrameMainMiniCaptionQuestionBtn"..index);
			btn:SetPoint("topleft", "FriendChatFrameMainMiniCaptionQuestion", "topleft", (j-1)*288+20, (i-1)*57+19);
		end
	end

	if check_apiid_ver_conditions(ns_version.new_player_wiki) then
		getglobal("FriendChatFrameMainMiniCaptionTypeBtn4"):Show();
	end
end

function MiniCaptionTypeBtnTemplate_OnClick(index)
	if index then index = index; else index = this:GetClientID(); end
	--local index = this:GetClientID();
	MiniCaptionTypeIndex = index;

	if getglobal("FriendChatFrameMainMiniCaptionQuestion"):IsShown() then
		getglobal("FriendChatFrameMainMiniCaptionQuestion"):Hide();
	elseif index == 4 then
		local new_player_wiki = ns_version.new_player_wiki
		if  new_player_wiki and new_player_wiki.url then
			open_http_link( new_player_wiki.url, "posting");
		end
		return;
	else
		if index then
			Log("MiniCaptionTypeBtnTemplate_OnClick: index = " .. index);
			if ns_advert.server_fqa then		--已经拉取
				UpdateMiniCaptionQuestions();
			else
				ShowLoadLoopFrame(true)
				WWW_file_getFQA(UpdateMiniCaptionQuestions);
			end
		end
	end
end

--在线好友数
function FriendChat_GetOnlineNum()
	Log("FriendChat_GetOnlineNum:");

	local sumNum = 0;
	if friendservice and friendservice.myfriends then
		for i = 1, #friendservice.myfriends do
			if friendservice.myfriends[i].is_online then
				sumNum = sumNum + 1;
			end
		end
	end

	return sumNum;
end

--设置好友数量文字
function FriendChat_SetFriendNumTxt()
	local txt = getglobal("FriendChatFrameMainTab1Num");
	local onlineNum = FriendChat_GetOnlineNum();
	local sumNum = #(friendservice.myfriends);
	local str = onlineNum .. "/" .. sumNum;

	txt:SetText(str);
end
-----------------------------------------------------------
------------------------群组聊天_Begin---------------------
-----------------------------------------------------------

local t_friendsInvitable = {}; --当前打开的群聊中可被邀请的好友列表,每次打开好友邀请界面的时候刷新

function MyGroups_OnSwitchIn()
	if friendservice.groupchat_switch then
		UpdateMyGroupsListLayout()

		if #friendservice.group == 0 then
			getglobal("MyGroupsEmptyBkg"):Show()
			getglobal("MyGroupsEmptyTxt"):Show()
		else
			getglobal("MyGroupsEmptyBkg"):Hide()
			getglobal("MyGroupsEmptyTxt"):Hide()
		end
	end
end

--[[好友界面 我的群组列表刷新]]
function UpdateMyGroupsListLayout()
	if FriendFrame_CurTabIndex ~= 2 then
		return
	end

	--先排序
	SortGroupListByLastChatTime();
	print("UpdateMyGroupsListLayout", friendservice.group)
	local count = 0
	local planeUI = "MyGroupsPlane"
	local showItemNum = 0

	if #(friendservice.group) > 0 then
		if not getglobal("MyGroups"):IsShown() then
			getglobal("MyGroups"):Show()
		end		
		getglobal("MyGroupsEmptyBkg"):Hide()
		getglobal("MyGroupsEmptyTxt"):Hide()
	else
		getglobal("MyGroupsEmptyBkg"):Show()
		getglobal("MyGroupsEmptyTxt"):Show()
	end

	for i = 1, Max_Group_Number do
		local itemUI = "MyGroupsEntry" .. i;
		if HasUIFrame(itemUI) == false then
			break;
		end

		local groupui = getglobal(itemUI);
		groupui:Hide();
		print("UpdateMyGroupsListLayout1", itemUI)
		if i <= #(friendservice.group) then
			getglobal(itemUI.."BasicInfoName"):Show()
			getglobal(itemUI.."BasicInfoNumber"):Show()
			getglobal(itemUI.."BasicInfoHead"):Show()

			getglobal(itemUI.."BasicInfoName"):SetText(ReplaceFilterString(friendservice.group[i].groupname));
			getglobal(itemUI.."BasicInfoNumber"):SetText(#(friendservice.group[i].members).."/"..Max_Group_Member_Number);
			
			-- 选中高亮隐藏
			getglobal(itemUI.."BasicInfoChecked"):Hide()
			local lordindex = findGroupLordIndex(i)
			print("UpdateMyGroupsListLayout3", lordindex)
			if lordindex == 0 then
				groupui:Hide();
			else
				print("UpdateMyGroupsListLayout4", friendservice.group[i].members)
				count = count + 1
				groupui:SetPoint("topleft", "MyGroupsPlane", "topleft", 0, (count - 1) * (105 + 2))
				groupui:Show()
				
				local headiconPath = GetGroupIconPath(friendservice.group[i])
				if headiconPath then
					getglobal(itemUI.."BasicInfoHeadIcon"):SetTexture(headiconPath)
				end

				--[[屏蔽状态]]
				if friendservice.group[i].ignoreAll then
					getglobal(itemUI .. "ChatBtnIgnoreIcon"):Show()
				else
					getglobal(itemUI .. "ChatBtnIgnoreIcon"):Hide()
				end

				--[[置顶状态]]
				if friendservice.group[i].top == 1 then
					getglobal(itemUI .. "BasicInfoTopTagBkg"):Show()
					getglobal(itemUI .. "BasicInfoTopTagIcon"):Show()
				else
					getglobal(itemUI .. "BasicInfoTopTagBkg"):Hide()
					getglobal(itemUI .. "BasicInfoTopTagIcon"):Hide()
				end

				showItemNum = showItemNum + 1
			end

			if friendservice.groupUnreadIdSet[friendservice.group[i].groupid] then 
				getglobal("MyGroupsEntry" .. i .. "BasicInfoRedTag"):Show();
			else
				getglobal("MyGroupsEntry" .. i .. "BasicInfoRedTag"):Hide();
			end 
		else
			groupui:Hide();
		end
	end

	getglobal(planeUI):SetHeight(math.max(showItemNum * (105 + 2), 566))
end

--[[进入群组聊天界面]]
function MyGroupEntryTemplateChatBtn_OnClick(index)
	if friendservice.groupchat_switch then
		if index then 
			index = index
		else 
			index = this:GetParentFrame():GetClientID()
		end
		
		CurrentGroupIndex = index
		local group = friendservice.group[CurrentGroupIndex];
		FriendChat_OpenFrame();
		if group then
			ChattingFriendUin = group.groupid
			UpdateGroupChatMessages(group.groupid,true)
		end
		FriendChat_FriendTabBtnTemplate_OnClick(2)	
	end
end

--[[群组列表头像点击]]
function MyGroupEntryChatHeadBtn_OnClick()
	if friendservice.groupchat_switch and index then
		local index = this:GetParentFrame():GetParentFrame():GetClientID()
		MyGroupEntryTemplateChatBtn_OnClick(index)
	end
end

--[[群组详情头像点击]]
function GroupChatMemberHeadBtn_OnClick()
	local parentFrame = this:GetParentFrame();
	local idx = parentFrame:GetClientID()
	local chosenUin = tonumber(friendservice.group[CurrentGroupIndex].members[idx])
	if chosenUin then 
		SearchPlayerByUin(chosenUin);
		UIFrameMgr:BringFrameAboveFrame("PlayerExhibitionCenter","GroupFriendFrame");
	end
end

--群聊列表布局
function FriendChat_GroupListLayout()
	local boxUI = "FriendChatFrameMainGroupChatList";
	local planeUI = boxUI .. "Plane";
	local y = 10;

	for i = 1, Max_Group_Number do
		local itemUI = boxUI .. "Item" .. i;
		if not HasUIFrame(itemUI) then break; end

		local item = getglobal(itemUI);

		item:SetPoint("top", planeUI, "top", 0, y);
		y = y + 96;
	end
end

--
function MyGroups_OnMouseWheel()

end

function FriendChatFrameMainGroupChatList_OnShow()
	FrameChat_UpdateGroupChatList();
	if #friendservice.group == 0 then
		return
	elseif #friendservice.group == 1 then
		CurrentGroupIndex = 1
	end

	if HasUIFrame("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked") then
		getglobal("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked"):Hide()
	end

	getglobal("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked"):Show()
	
	-- 更新聊天信息
	local groupdata = friendservice.group[CurrentGroupIndex]
	if groupdata then
		UpdateGroupChatMessages(groupdata.groupid,true)
	end
end

--刷新群聊列表:
function FrameChat_UpdateGroupChatList(needRefreshChatMsg)
	print("FrameChat_UpdateGroupChatList");
	--先排序
	SortGroupListByLastChatTime();
	print("FrameChat_UpdateGroupChatList1", friendservice.group)

	for i = 1, Max_Group_Number do
		local itemUI = "FriendChatFrameMainGroupChatListItem" .. i;
		if HasUIFrame(itemUI) == false then
			break;
		end

		local groupui = getglobal(itemUI);
		if i <= #(friendservice.group) then
			print(friendservice.group[i].groupid)
			getglobal(itemUI.."BasicInfoName"):Show()
			getglobal(itemUI.."BasicInfoNumber"):Show()
			getglobal(itemUI.."BasicInfoHead"):Show()
			getglobal(itemUI.."BasicInfoCreateNewGroup"):Hide()

			getglobal(itemUI.."BasicInfoName"):SetText(ReplaceFilterString(friendservice.group[i].groupname));
			getglobal(itemUI.."BasicInfoNumber"):SetText("#c01C210" .. #(friendservice.group[i].members).."#n/"..Max_Group_Member_Number);
			
			-- 选中高亮隐藏
			getglobal(itemUI.."BasicInfoChecked"):Hide()
			local iconPath = GetGroupIconPath(friendservice.group[i])
			if iconPath then
				groupui:Show();
				getglobal(itemUI.."BasicInfoHeadIcon"):SetTexture(iconPath)
			end

			if CurrentGroupIndex == i then
				getglobal(itemUI.."BasicInfoChecked"):Show()
			end

			--[[群主标识]]
			local isAdmi = friendservice.group[i].lord == AccountManager:getUin() or false
			local admiIconObj = getglobal(itemUI.."BasicInfoAdmiTag")
			if isAdmi then
				admiIconObj:Show()
				admiIconObj:SetPoint("bottomright", itemUI.."BasicInfo", "bottomright", -12, -21)
			else
				admiIconObj:Hide()
			end

			--[[屏蔽标识]]
			local screenObj = getglobal(itemUI.."BasicInfoScreenTag")
			if friendservice.group[i].ignoreAll then
				screenObj:Show()

				if isAdmi then
					screenObj:SetPoint("bottomright", itemUI.."BasicInfo", "bottomright", -35, -21)
				else
					screenObj:SetPoint("bottomright", itemUI.."BasicInfo", "bottomright", -12, -21)
				end
			else
				screenObj:Hide()
			end

			--[[置顶标识]]
			if friendservice.group[i].top == 1 then
				getglobal(itemUI .. "BasicInfoTopTagBkg"):Show()
				getglobal(itemUI .. "BasicInfoTopTagIcon"):Show()
			else
				getglobal(itemUI .. "BasicInfoTopTagBkg"):Hide()
				getglobal(itemUI .. "BasicInfoTopTagIcon"):Hide()
			end

			getglobal(itemUI .. "BasicInfoHeadIcon2"):Hide()
		else
			groupui:Hide();
		end
	end

	local length = #friendservice.group
	local totalHeight = length * m_FriendChatParam.ListOffsetY + 10;
	if length > 0 and length < Max_Group_Number then
		totalHeight = totalHeight + m_FriendChatParam.ListOffsetY 
	end

	local FriendChatFrameMainGroupChatList = getglobal("FriendChatFrameMainGroupChatList");
	getglobal("FriendChatFrameMainGroupChatListPlane"):SetHeight(math.max(totalHeight, FriendChatFrameMainGroupChatList:GetRealHeight2()));

	local str = #(friendservice.group).."/"..Max_Group_Number
	getglobal("FriendChatFrameMainTab2Num"):SetText(str);

	--刷新一下groupidx对应的聊天记录
	if needRefreshChatMsg and CurrentTabIndex == 2 and CurrentGroupIndex ~= nil then
		local groupid = friendservice.group[CurrentGroupIndex].groupid
		UpdateGroupChatMessages(groupid,true)
	end

	
	if length == 0 then
		getglobal("FriendChatFrameMainBottom"):Hide();
		--又加了一个创建群聊的按钮
		ShowNoneGroupInfo()
	else
		getglobal("FriendChatFrameMainBottom"):Show();
		HideNoneGroupInfo()

		--又又加了一个创建群聊的按钮
		if length < Max_Group_Number then
			local itemUI = "FriendChatFrameMainGroupChatListItem" .. length+1;
			if HasUIFrame(itemUI) == false then
				return
			end
			getglobal(itemUI):Show()
			getglobal(itemUI.."BasicInfoName"):Hide()
			getglobal(itemUI.."BasicInfoNumber"):Hide()
			getglobal(itemUI.."BasicInfoHead"):Hide()
			getglobal(itemUI.."BasicInfoChecked"):Hide()
			getglobal(itemUI.."BasicInfoCreateNewGroup"):Show()
			getglobal(itemUI.."BasicInfoRedTag"):Hide()
			getglobal(itemUI.."BasicInfoAdmiTag"):Hide()
			getglobal(itemUI.."BasicInfoScreenTag"):Hide()
		end
	end
end

--刷新两个群聊列表
function UpdateGroupChatFrame()
	UpdateMyGroupsListLayout()
	FrameChat_UpdateGroupChatList()

	local groupdata = friendservice.group[CurrentGroupIndex]
	if groupdata then
		UpdateGroupChatMessages(groupdata.groupid,true)

		updateMyGroupBtnRedTag()
	end

	local groupFriendFrame = getglobal("GroupFriendFrame")
	if groupFriendFrame:IsShown() and GetChatModel():GetGroupManageFrameType() == 2 then
		groupFriendFrame:Hide()
		MainFuncFrameGroupDetailBtn_OnClick()
	end
end

--根据头像ID获取群组头像路径
function GetGroupIconPath(groupInfo)
	local id = groupInfo.iconID or nil
	local type = groupInfo.iconType or nil
	print("GetGroupIconPath", groupInfo, id, type)
	local path = "ui/roleicons/1.png"
	if not id or not type then
		return path
	end

	return IDTypeGetGroupIconPath(id, type)
end

function IDTypeGetGroupIconPath(id, type)
	local id = id or nil
	local type = type or nil

	local path = "ui/roleicons/1.png"
	if not id or not type then
		return path
	end

	if type == 2 then 
		local skinDef = DefMgr:getRoleSkinDef(id)
		if skinDef then
			path = "ui/roleicons/" .. skinDef.Head .. ".png"
		end
	else
		path = "ui/roleicons/" .. id .. ".png"
	end 
	print("GetGroupIconPath2", path)
	return path 
end

--点击群聊条目
--点击好友条目, 打开聊天界面:"FriendEntryBasicInfoTemplate_OnClick"
function GroupChat_BasicInfoTemplate_OnClick()
	local parentFrame = this:GetParentFrame();
	if parentFrame:GetClientID() == #friendservice.group + 1 then
		CreateGroupChatBtn_NoneGroup_OnClick()
		return
	end


	if friendservice.group[parentFrame:GetClientID()] == nil then
		return ShowGameTips("Invalid Button Click Event!!!")
	end
	-- 前一个的高亮 隐藏
	if CurrentGroupIndex then
		if HasUIFrame("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked") then
			getglobal("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked"):Hide()
		end
	end
	
	CurrentGroupIndex = parentFrame:GetClientID();

	getglobal("FriendChatFrameMainGroupChatListItem"..CurrentGroupIndex.."BasicInfoChecked"):Show()

	-- 更新聊天信息
	local groupdata = friendservice.group[CurrentGroupIndex]
	if groupdata then
		ChattingFriendUin = groupdata.groupid
		UpdateGroupChatMessages(groupdata.groupid,true)
	end
end

--按钮：创建群聊
function  FriendChatFrameMainFuncFrameCreateGroupChatBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();

	-- 群组最大数量15个
	if #(friendservice.group) >= Max_Group_Number then
		return ShowGameTips(GetS(20633))--提示：.已达群组上限，无法创建新群组
	end
	
	-- local nCurrentFriendEntry = GetCurrentFriendEntry()
	-- print("FriendChatFrameMainFuncFrameCreateGroupChatBtn_OnClick1", nCurrentFriendEntry)
	-- if nCurrentFriendEntry == 0 then
	-- 	return
	-- end
	
	local fridData = friendservice.myfriends[nCurrentFriendEntry];
	print("FriendChatFrameMainFuncFrameCreateGroupChatBtn_OnClick2", fridData)
	if fridData.uin == GetMiniCaptainUin() then
		return
	else
		local groupName = GetS(20611,AccountManager:getNickName())
		local memberlist = AccountManager:getUin()..","..fridData.uin

		ReqCreateChatGroup(groupName,fridData)
	end
end

function createGroupChatSuccess(groupid)
	--默认群组资料tab键 id=1
	updateGroupTabBtn(1)
	CurrentGroupIndex = FindGroupChatIndex(groupid)
	UpdateGroupDetailInfo()
	getglobal("GroupFriendFrame"):Show()
	if getglobal("FriendChatFrame"):IsShown() then
		FriendChat_FriendTabBtnTemplate_OnClick(2)
	end
end

-- 群组详情:群组名称、群主头像、群人数、群成员信息
function UpdateGroupDetailInfo()
	local boxUI = "GroupFriendFrameMemberList";
	local planeUI = boxUI .. "Plane";
	local offsetY = 10;
	-- 统一每个地方都用这个index
	if CurrentGroupIndex == 0 then 
		return print("UpdateGroupDetailInfo failed,groupid index does not exists",CurrentGroupIndex)
	end
	local groupInfo = GetChatModel():GetManageGroupInfo()
	local memberlist = groupInfo.members
	print("UpdateGroupDetailInfo", groupInfo)
	if #(memberlist) == 0 then
		getglobal("GroupFriendFrameInviteBtn"):Hide()
	else
		getglobal("GroupFriendFrameTitleName"):SetText(GetS(20620))
		getglobal(boxUI):SetHeight(360)
		-- 各群组成员信息设置
		for i = 1, Max_Group_Member_Number do
			local memberUI = boxUI .. "Member" .. i;
			if HasUIFrame(memberUI) == false then
				break;
			end
			local button = getglobal(memberUI);
			if i >  #(memberlist) then
				button:Hide()
			else
				if i % 2 == 0 then
					offsetY = (i / 2 - 1 ) * (89 + 8)
					button:SetPoint("topright", planeUI, "topright", 0,  offsetY)
				else
					offsetY = ( math.ceil(i / 2) - 1 ) * (89 + 8)
					button:SetPoint("topleft", planeUI, "topleft", 0, offsetY);
				end
				-- 设置名称和头像
				local memberData = GetGroupMemberData(memberlist[i])
				local name = memberData.name
				SetGroupMembersIcon(memberlist[i], memberUI .. "Head")

				-- if memberlist[i] == AccountManager:getUin() then
				-- 	local headicon = groupChat_getHeadIconFullPath(memberlist[i])
				-- 	getglobal(memberUI.."HeadIcon"):SetTexture(headicon)
				-- else

				-- 	local data = GetGroupMemHeadPath(memberlist[i])
				-- 	print("UpdateGroupDetailInfo===>>=", memberlist[i], data)
				-- 	if data and tonumber(data.type) == 4 then
				-- 		getglobal(memberUI.."HeadIcon"):SetTexUV(0, 0, 0, 0);
				-- 		local cacheFilePath = friendservice.downloadThumbnailRoot..GetCacheFileNameFromUrl(data.path);
				-- 		DownloadThumbnail({data.path}, cacheFilePath, memberUI.."HeadIcon");
				-- 	else
				-- 		getglobal(memberUI.."HeadIcon"):SetTexture(data.path)
				-- 	end
				-- end
				
				getglobal(memberUI.."Name"):SetText(ReplaceFilterString(name))
				
				button:Show()

				--隐藏对自己的操作按钮
				if memberlist[i] == AccountManager:getUin() then
					getglobal(memberUI.."OperateBtn"):Hide()
				else
					getglobal(memberUI.."OperateBtn"):Show()
				end

				if groupInfo.lord and memberlist[i] == groupInfo.lord then
					getglobal(memberUI .. "GraedIcon"):SetTexUV("icon_group_owner")
					getglobal(memberUI .. "GraedName"):SetText(GetS(31007))
				else
					getglobal(memberUI .. "GraedIcon"):SetTexUV("icon_group_member")
					getglobal(memberUI .. "GraedName"):SetText(GetS(31008))
				end

				getglobal(memberUI.."HeadIcon2"):Hide()
				getglobal(memberUI .. "DeleteBtn"):Hide()
			end
		end
		getglobal("GroupFriendFrameInviteBtn"):Show()

		-- 最大高度
		local totalHeight = math.ceil(#(memberlist) / 2) * 97 + 10;
		getglobal("GroupFriendFrameMemberListPlane"):SetHeight(math.max(totalHeight, 580));
	end
	
	getglobal("GroupFriendFrameName"):SetText(ReplaceFilterString(groupInfo.groupname))
	getglobal("GroupFriendFrameNum"):SetText(#(memberlist).."/"..Max_Group_Member_Number)

	--群主头像
	local headiconPath = GetGroupIconPath(groupInfo)
	if headiconPath then
		getglobal("GroupFriendFrameHead"):Show()
		getglobal("GroupFriendFrameAddHead"):Hide()
		getglobal("GroupFriendFrameHeadIcon"):SetTexture(headiconPath)
	end

	getglobal("GroupFriendFrameAddHead"):Hide()
	getglobal("GroupFriendFrameHead"):Show()

	getglobal("GroupFriendFrameConfirmNewBtn"):Hide()
	getglobal("GroupFriendFrameBkg1"):SetHeight(583)
end

--按钮：添加群聊成员
function  MainFuncFrameAddToGroupChatBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();
	-- 选中的群组不存在
	if friendservice.group[CurrentGroupIndex] == nil then
		return
	end
	-- 人数已满Max_Group_Member_Number
	if #(friendservice.group[CurrentGroupIndex].members) >= Max_Group_Member_Number then
		ShowGameTips(GetS(20632)) --提示：当前群组人数已达上限，无法添加好友
		return
	end
	
	GetChatModel():SetGroupManageFrameType(2)
	GetChatModel():SetManageGroupInfo(friendservice.group[CurrentGroupIndex])

	if checkHasInvitableFriends() then	
		getglobal("GroupChatInviteFriendFrame"):Show()
	else
		ShowGameTips(GetS(20624))--无更多好友可邀请
	end
end
--按钮：详情
function  MainFuncFrameGroupDetailBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();
	GetChatModel():SetGroupManageFrameType(2)
	GetChatModel():SetManageGroupInfo(friendservice.group[CurrentGroupIndex])
	print("MainFuncFrameGroupDetailBtn_OnClick", friendservice.group[CurrentGroupIndex])
	updateGroupTabBtn(1)
	UpdateGroupDetailInfo()
	getglobal("GroupFriendFrame"):Show()
end

-- 刷新群组 屏蔽按钮
function GroupChat_UpdateIgnoreBtnState()
	Log("GroupChat_UpdateIgnoreBtnState:");
	local name = getglobal("MainFuncFrameGroupIgnoreBtnName");

	if friendservice.group[CurrentGroupIndex] and friendservice.group[CurrentGroupIndex].ignoreAll then
		name:SetText(GetS(9313));	--已屏蔽
		name:SetTextColor(51, 55, 55);
	else
		name:SetText(GetS(9311));	--屏蔽
		name:SetTextColor(51, 55, 55);
	end
end

--刷新置顶按钮
function GroupChat_UpdateGotoTopBtnState()
	local name = getglobal("MainFuncFrameGroupGotoTopBtnName");
	print("GroupChat_UpdateGotoTopBtnState", friendservice.group[CurrentGroupIndex])
	if friendservice.group[CurrentGroupIndex] and friendservice.group[CurrentGroupIndex].top == 1 then
		name:SetText(GetS(31027));	--已置顶
		name:SetTextColor(51, 55, 55);
	else
		name:SetText(GetS(31026));	--置顶
		name:SetTextColor(51, 55, 55);
	end
end

-- 群组屏蔽
function MainFuncFrameGroupIgnoreBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();

	local ignore = 1
	if friendservice.group[CurrentGroupIndex].ignoreAll then
		ignore = 0
	end
	local groupid = friendservice.group[CurrentGroupIndex].groupid
	ReqIgnoreGroup(groupid,ignore)
end

--群组置顶
function MainFuncFrameGroupGotoTopBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();

	local groupData = friendservice.group[CurrentGroupIndex]
	local groupid = groupData.groupid
	if groupData then
		local isTop = 1
		if groupData.top == 1 then
			isTop = 0
		end

		ReqGotoTopGroup(groupid, isTop)
	end
end

-- 群组删除 自己退群
function MainFuncFrameGroupDeleteBtn_OnClick()
	getglobal("FriendChatFrameMainFuncFrame"):Hide();

	if friendservice.group[CurrentGroupIndex] then
		local groupid = friendservice.group[CurrentGroupIndex].groupid

		if isGroupLord(AccountManager:getUin()) then
			MessageBox(34, GetS(20628), function(btn, groupid)
				if btn == 'left' then
					ReqDismissChatGroup(groupid);
				end
			end, groupid);		
		else
			MessageBox(5, GetS(31010), function(btn, groupid)
				if btn == 'left' then
					ReqKickChatGroup(groupid);
				end
			end, groupid);	
		end
	end
end
--关闭群组详情界面
function GroupFriendFrameClose_OnClick()
	getglobal("GroupFriendFrame"):Hide()
end

function GroupFriendFrame_OnLoad()
	getglobal("GroupFriendFrameTabBtn1Name"):SetText(GetS(3454))
	getglobal("GroupFriendFrameTabBtn1CheckedName"):SetText(GetS(3454))
	getglobal("GroupFriendFrameTabBtn2Name"):SetText(GetS(412))
	getglobal("GroupFriendFrameTabBtn2CheckedName"):SetText(GetS(412))
	getglobal("GroupFriendFrameSaveTipsText"):SetText(GetS(31051))
end

--群详情界面
function GroupFriendFrame_OnShow()
	local mFrameType = GetChatModel():GetGroupManageFrameType()
	if mFrameType == 1 then
		UpdateCreateGroupDetailInfo()
	elseif mFrameType == 2 then
		threadpool:work(function ()
			local lvGroupFriendFrameMemberList = getglobal("GroupFriendFrameMemberList")
			while lvGroupFriendFrameMemberList:IsShown() do
				--刷新群成员的详细信息
				if not CurrentGroupIndex then
					return
				end
				local groupData = friendservice.group[CurrentGroupIndex]
				if not groupData then
					return
				end

				--每次只请求5个
				local listForReq = {}
				for i = 1,#groupData.members do
					local uin = groupData.members[i]
					local memberData = GetGroupMemberData(uin)
					if not memberData then
						memberData = CreateGroupMemberData(uin)
					end
					friendservice.groupmembers[uin] = memberData

					if memberData.needpull and memberData.needpull < 3 then
						table.insert(listForReq,uin)
						memberData.needpull = memberData.needpull + 1
					end
				end

				for i = 1,5 do
					if listForReq[i] then
						print("request for groupchat memberinfo")
						local code, ret = BuddyManager:query_friend_info(listForReq[i]);
						if code == ErrorCode.OK then
							OnGroupMemberInfo(ret);
						else
							ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
						end
					end
				end
				threadpool:wait(2);
			end
		end)
	end	
end

function GroupFriendFrame_OnHide()
	FriendGroupClient.NewCreateInfo = nil	
	GetChatModel():ResetGroupToBeInvited()

	if GetChatModel():GetGroupManageFrameType() == 2 then
		local mgInfo = GetChatModel():GetManageGroupInfo()
		local gInfo = friendservice.group[CurrentGroupIndex]
		if mgInfo.iconID ~= gInfo.iconID 
		or mgInfo.iconType ~= gInfo.iconType
		or mgInfo.groupname ~= gInfo.groupname	then
			ReqUpdateInfoChatGroup(mgInfo)
		end
		print("GroupFriendFrame_OnHide1", mgInfo)
		print("GroupFriendFrame_OnHide2", friendservice.group[CurrentGroupIndex])
	end
	
	getglobal("GroupFriendFrameOperateBox"):Hide()
end

--群聊详情界面tab按钮
function GroupFriendTabTemplate_OnClick()
	updateGroupTabBtn(this:GetClientID())
end

function updateGroupTabBtn(id)
	local gFrameType = GetChatModel():GetGroupManageFrameType()
	local groupdata
	if gFrameType == 1 then
		groupdata = FriendGroupClient.NewCreateInfo
	else
		groupdata = GetChatModel():GetManageGroupInfo()
	end

	if gFrameType ~= 1 and id == 2 and not isGroupLord(AccountManager:getUin()) then
		ShowGameTips(GetS(20627), 3); --提示 只有主持人有该权限
		return
	end

	for i = 1, 2 do
		local firstUI = "GroupFriendFrameTabBtn";
		local btnUI = firstUI .. i;
		local name = getglobal(btnUI .. "Name");
		local checkName = getglobal(btnUI .. "CheckedName")
		local checked = getglobal(btnUI .. "CheckedBG");

		if i == id then
			--选中
			checked:Show();
			checkName:SetTextColor(255,135,28)
			checkName:Show()
			name:Hide()
		else
			checked:Hide();
			name:SetTextColor(142, 135, 119);
			checkName:Hide()
			name:Show()
		end
    end

	if id == CurrentTabIndex_Group then
		return
	else
		CurrentTabIndex_Group = id
	end

	if CurrentTabIndex_Group == 1 then
		getglobal("GroupFriendFrameMemberList"):Show()
		getglobal("GroupFriendFrameInviteBtn"):Show()
		getglobal("GroupFriendFrameEditEntryBtn"):Show()
		getglobal("GroupFriendFrameNum"):Show()
		getglobal("GroupFriendFrameMemFont"):Show()
		getglobal("GroupFriendFrameName"):Show()
		getglobal("GroupFriendFrameNumIcon"):Show()
		getglobal("GroupFriendFrameNameBkg"):Show()
		getglobal("GroupFriendFrameHeadIcon"):Show()
		getglobal("GroupFriendFrameHeadIconBkg"):Show()
		getglobal("GroupFriendFrame_Authority"):Hide()
		getglobal("GroupFriendFrameLine1"):Show()
		getglobal("GroupFriendFrameLine2"):Hide()
		getglobal("GroupFriendFrameBkg01"):Show()
		getglobal("GroupFriendFrameHead"):Hide()
		getglobal("GroupFriendFrameAddHead"):Show()

		if gFrameType == 1 then
			UpdateCreateGroupDetailInfo()
		else
			UpdateGroupDetailInfo()
		end
	else
		getglobal("GroupFriendFrameMemberList"):Hide()
		getglobal("GroupFriendFrameInviteBtn"):Hide()
		getglobal("GroupFriendFrameEditEntryBtn"):Hide()
		getglobal("GroupFriendFrameNum"):Hide()
		getglobal("GroupFriendFrameMemFont"):Hide()
		getglobal("GroupFriendFrameName"):Hide()
		getglobal("GroupFriendFrameNumIcon"):Hide()
		getglobal("GroupFriendFrameNameBkg"):Hide()
		getglobal("GroupFriendFrameHeadIcon"):Hide()
		getglobal("GroupFriendFrameHeadIconBkg"):Hide()
		getglobal("GroupFriendFrame_Authority"):Show()
		getglobal("GroupFriendFrameLine1"):Hide()
		getglobal("GroupFriendFrameLine2"):Show()
		getglobal("GroupFriendFrameBkg01"):Hide()
		getglobal("GroupFriendFrameHead"):Hide()
		getglobal("GroupFriendFrameAddHead"):Hide()
	
		local state
		if groupdata and groupdata.isAllowMemberInvite == 0 then
			state = 1
		else
			state = 0
		end

		SetSwitchBtnState("GroupFriendFrame_AuthorityAuthoritySwitch", state);	
	end
end 

--点击某个组群成员
function GroupChatMemberTemplateBtn_OnClick()
	local parentFrame = this:GetParentFrame();
	local idx = parentFrame:GetClientID()
	local selfUin = AccountManager:getUin()
	local chosenUin = tonumber(friendservice.group[CurrentGroupIndex].members[idx])
	if selfUin ~= chosenUin then --点击自己无响应
		updateGroupChatOperateBox(idx)
		CurGroupMemberIndex = idx
		if idx % 2 == 1 then
			getglobal("GroupFriendFrameOperateBoxTalkBkg"):SetPoint("center", "GroupFriendFrameOperateBox", "center", -165, 0)
		else
			getglobal("GroupFriendFrameOperateBoxTalkBkg"):SetPoint("center", "GroupFriendFrameOperateBox", "center", 260, 0)
		end
		getglobal("GroupFriendFrameOperateBox"):Show()
	end
end

--刷新可邀请的好友列表
function UpdateGroupChatInviteFriendFrame()
	t_friendsInvitable = {}; --可被邀请的好友列表,fridData列表	
	local memberList = GetGroupInvitedAndHasMember()
	print("UpdateGroupChatInviteFriendFrame", memberList)
	local friendlist = friendservice.myfriends
	if isShouQPlatform() then
		friendlist = GetFriendList()
	end
	for i=1, #friendlist do
		local fridData = friendlist[i];

		if fridData.uin ~= GetMiniCaptainUin() then
			local friendVer = math.floor(fridData.clt_ver/256);
			if memberList and isMemberInGroup(memberList,fridData.uin) then
				--do nothing
			elseif fridData.needpull or (fridData.clt_ver > 256*23) then --版本号大于0.23.0。  TODO，这个版本号需要改一下
				table.insert(t_friendsInvitable, fridData);
			end
		end
	end

	for i = 1, MaxFriends do
		local fridUi = getglobal("GroupChatInviteFriendItem"..i);
		if i <= #t_friendsInvitable then
			local fridData = t_friendsInvitable[i];

			fridUi:Show();
			fridUi:SetClientID(fridData.uin);
			local inviteBtn = getglobal(fridUi:GetName().."InviteBtn")
			local inviteNormal = getglobal(fridUi:GetName().."InviteBtnNormal")
			if fridData.needpull then
				getglobal(fridUi:GetName().."Name"):SetText("???");
				getglobal(fridUi:GetName().."HeadIcon"):SetTexture("items/hand.png");
				inviteBtn:Disable();
				inviteNormal:SetGray(true);
			else
				-- 这个接口可以通用到群组
				UpdateFriendHeadButton(fridUi:GetName().."Head", fridData);
				getglobal(fridUi:GetName().."Name"):SetText(ReplaceFilterString(fridData.name) or "");
				inviteBtn:Enable();
				inviteNormal:SetGray(false);
			end
			getglobal(fridUi:GetName().."Uin"):SetText(GetS(4714, getShortUin(fridData.uin or 0)));
		else
			fridUi:Hide();
		end
	end

	--动态设置好友滑动框高度
	local planeHight = #t_friendsInvitable*119
	if planeHight<580 then
		planeHight = 580
	end
	getglobal("GroupChatInviteFriendScrollViewPlane"):SetSize(924,planeHight);	
end

--检测是否有可被邀请的好友
function checkHasInvitableFriends()
	local friendsInvitable = {}; --可被邀请的好友列表
	local memberList = GetGroupInvitedAndHasMember()
	print("checkHasInvitableFriends", memberList)
	for i=1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];

		if fridData.uin ~= GetMiniCaptainUin() then
			local friendVer = math.floor(fridData.clt_ver/256);
			if memberList and isMemberInGroup(memberList, fridData.uin) then
				--do nothing
			elseif fridData.needpull or (fridData.clt_ver > 256*23) then --版本号大于0.23.0。  TODO，这个版本号需要改一下
				table.insert(friendsInvitable, fridData);
			end
		end
	end
	if #friendsInvitable > 0 then
		return true
	else
		return false
	end
end

--[[获取已在群组中或者邀请过的好友列表]]
function GetGroupInvitedAndHasMember()
	local memberList = {}
	local gFrameType = GetChatModel():GetGroupManageFrameType()
	local groupId = nil
	local groupData = nil

	local tempMem
	if gFrameType == 1 then
		tempMem = FriendGroupClient.NewCreateInfo.members
	else
		groupId = friendservice.group[CurrentGroupIndex] and friendservice.group[CurrentGroupIndex].groupid or nil
		groupData = GetGroupDataByGroupId(groupId)
		tempMem = GetChatModel():GetGroupBeenInvited(groupId)
	end

	if tempMem then
		for i=1, #tempMem do
			table.insert(memberList, tempMem[i])
		end
	end
	print("GetGroupInvitedAndHasMember1", tempMem, memberList)
	if groupData and groupData.members then
		for i=1, #groupData.members do
			local isHave = false
			for j=1, #memberList do
				if memberList[j] == groupData.members[i] then
					isHave = true
					break
				end
			end

			if not isHave then
				table.insert(memberList, groupData.members[i])
			end
		end
	end
	print("GetGroupInvitedAndHasMember2", tempMem, groupData)
	return memberList
end

--打开邀请好友进群聊的界面
function GroupFriendFrameInviteBtn_OnClick()
	if checkHasInvitableFriends() then
		getglobal("GroupChatInviteFriendFrame"):Show()
	else
		ShowGameTips(GetS(20624))--无更多好友可邀请
	end
end

--[[新建群组确定按钮]]
function GroupFriendFrameConfirmNewBtn_OnClick()
	local function loopMessageBox(isShowAgree)
		MessageBox(5,GetS(31050),function(btn)
        	if btn == "left" then
        		local isAgree = getglobal("GroupFriendFrameConfirmNewBtn"):GetClientID() 
	        	if isAgree == 1 then 
					print("GroupFriendFrameConfirmNewBtn_OnClick", FriendGroupClient.NewCreateInfo)
					ReqCreateChatGroup(FriendGroupClient.NewCreateInfo.groupname, FriendGroupClient.NewCreateInfo.members, FriendGroupClient.NewCreateInfo)
					getglobal("GroupFriendFrame"):Hide()
				else
					ShowGameTips(GetS(16320))
					threadpool:delay(0.01,function()
						loopMessageBox(false)
					end)
				end 
        	end
        	GroupFriendFrame_ShowAgreement(false)
    	end)
    	getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(31049))
    	GroupFriendFrame_ShowAgreement(true,isShowAgree)
	end 
	loopMessageBox(false)
	getglobal("GroupFriendFrameConfirmNewBtn"):SetClientID(0)
end

function GroupFriendFrame_ShowAgreement(isShow,isShowAgree)
	local agreementTemplate = getglobal("GroupFriendFrameAgreement")
	if isShow then 
		agreementTemplate:Show()
		agreementTemplate:SetPoint("bottomleft","MessageBoxFrameLeftBtn","topleft",0,0)
		getglobal("GroupFriendFrameAgreementTips"):SetText(GetS(31048))
		if isShowAgree then 
			getglobal("GroupFriendFrameAgreementFg"):Show()
		else
			getglobal("GroupFriendFrameAgreementFg"):Hide()
		end 
	else
		agreementTemplate:Hide()
	end 
end

--点击协议勾选按钮
function GroupFriendFrame_AgreementCheckBtnClicked()
	local fg = getglobal("GroupFriendFrameAgreementFg")
	if fg:IsShown() then 
		fg:Hide()
		getglobal("GroupFriendFrameConfirmNewBtn"):SetClientID(0)
	else
		fg:Show()
		getglobal("GroupFriendFrameConfirmNewBtn"):SetClientID(1)
	end
end

--[[头像选择按钮]]
function GroupFriendFrameHead_OnClick()
	local gFrameType = GetChatModel():GetGroupManageFrameType()
	if gFrameType ~= 1 and not isGroupLord(AccountManager:getUin()) then
		ShowGameTips(GetS(20627), 3); --提示 只有主持人有该权限
		return
	end

	local function callback(id, type)
		print("GroupFriendFrameHead_OnClick", id, type)
		if id and type then
			if gFrameType == 1 then
				FriendGroupClient.NewCreateInfo["iconID"] = id
				FriendGroupClient.NewCreateInfo["iconType"] = type
				getglobal("GroupFriendFrameHeadIcon"):SetTexture(GetGroupIconPath(FriendGroupClient.NewCreateInfo))
			elseif gFrameType == 2 then
				GetChatModel():GetManageGroupInfo()["iconID"] = id
				GetChatModel():GetManageGroupInfo()["iconType"] = type	
				getglobal("GroupFriendFrameHeadIcon"):SetTexture(GetGroupIconPath(GetChatModel():GetManageGroupInfo()))
			end

			getglobal("GroupFriendFrameHead"):Show()
			getglobal("GroupFriendFrameAddHead"):Hide()
		end
	end

	local param = {}
	param.callback = callback
	GetInst("UIManager"):Open("GroupChatSelectIcon",param)
end

function GroupChatInviteFriendFrameCloseBtn_OnClick()
	getglobal("GroupChatInviteFriendFrame"):Hide()
end

function GroupChatInviteFriendFrame_OnLoad()
	for i=1, MaxFriends do
		local inviteFriend = getglobal("GroupChatInviteFriendItem"..i);
		inviteFriend:SetPoint("top", "GroupChatInviteFriendScrollViewPlane", "top", 0, 10 + (i-1)*119)
	end	
end

function GroupChatInviteFriendFrame_OnShow()
	--更新可邀请的好友列表
	UpdateGroupChatInviteFriendFrame()
	--没有可邀请的好友
	if #t_friendsInvitable == 0 then
		return
	end

	threadpool:work(function ()
		local sv = getglobal("GroupChatInviteFriendScrollView")
		while sv:IsShown() do
			--刷新好友的详细信息
			for i=1, MaxFriends do
				local fridUi = getglobal("GroupChatInviteFriendItem"..i);
				local box = sv;
				local top = fridUi:GetRealTop();
				local boxtop = box:GetRealTop();
				if fridUi:IsShown() and top - boxtop <= 450 then
					local uin = fridUi:GetClientID();
					local fridData = GetFriendDataByUin(uin);
					if fridData and fridData.needpull and fridData.needpull <= 3 then
						print("kekeke MyOnlineFriendsRefreshUpdate", fridData);
						fridData.needpull = fridData.needpull + 1;
						local code, ret = BuddyManager:query_friend_info(fridData.uin);
						if not sv:IsShown() then return end

						if code == ErrorCode.OK then
							OnFriendInfo(ret);
						else
							ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
						end
					end
				end
			end
			threadpool:wait(2);
		end
	end)
end

function GroupChatInviteFriendFrame_OnHide()
	if GetChatModel():GetGroupManageFrameType() == 2 then
		local groupInfo = GetChatModel():GetManageGroupInfo()
		local tobeInv = GetChatModel():GetGroupToBeInvited()
		print("GroupChatInviteFriendFrame_OnHide", tobeInv)
		if #tobeInv > 0 then
			ReqInviteToChatGroup(groupInfo.groupid,tobeInv)
			GetChatModel():IntoGroupBeenInvited(groupInfo.groupid, tobeInv)
			print("GroupChatInviteFriendFrame_OnHide2", GetChatModel():GetGroupBeenInvited(groupInfo.groupid))
		end
		GetChatModel():ResetGroupToBeInvited()
	end
end

function ResponseGroupChatAutoJoin(retdata)
	print("ResponseGroupChatAutoJoin");
	getglobal("LoadLoopFrame"):Hide();
	local retvalue = JSON:decode(retdata);
	print("ResponseGroupChatAutoJoin",retvalue.setting);
	if  retvalue.setting then
		print("ResponseGroupChatAutoJoin1",retvalue.setting);
		friendservice.isOtherOpenAutoEnterGroup = retvalue.setting.auto_join;
	end
end

function RespSendGroupApplyChatGroup( retdata)
	print("RespSendGroupApplyChatGroup",retdata);
	getglobal("LoadLoopFrame"):Hide();
	local retvalue = JSON:decode(retdata);
	print("RespSendGroupApplyChatGroup",retvalue);
	if retvalue.ret == ErrorCode.OK then
		ShowGameTips("邀请成功1111",3)
	elseif retvalue.ret == 21 then
		ShowGameTips("邀请已经存在",3)
	end
end

--点击邀请好友条目
function GroupChat_InviteFriendTemplateBtn_OnClick()
	--getglobal("GroupChatInviteFriendFrame"):Hide()--关闭邀请界面，防止疯狂点击
	local groupInfo = GetChatModel():GetManageGroupInfo()
	local gFrameType = GetChatModel():GetGroupManageFrameType()
	print("GroupChat_InviteFriendTemplateBtn_OnClick", gFrameType, groupInfo)
	if gFrameType ~= 1 and groupInfo.isAllowMemberInvite == 1 and not isGroupLord(AccountManager:getUin()) then
		ShowGameTips(GetS(20627), 3); --提示 只有主持人有该权限
		return		
	end

	if groupInfo and groupInfo.members and #(groupInfo.members) >= Max_Group_Member_Number then
		ShowGameTips(GetS(20632)); --提示 群组人数超过上限 不在发送邀请
		return	
	end

	local parentFrame = this:GetParentFrame();
	local friUin = parentFrame:GetClientID()
	if friUin > 1000 then
		local idx
		for i = 1,#t_friendsInvitable do
			if t_friendsInvitable[i].uin == friUin then
				idx = i
			end
		end

		if idx then
			local fridUi = getglobal("GroupChatInviteFriendItem"..idx);
			local inviteBtn = getglobal(fridUi:GetName().."InviteBtn")
			local inviteNormal = getglobal(fridUi:GetName().."InviteBtnNormal")
			inviteBtn:Disable();
			inviteNormal:SetGray(true);
			AddOrUpdateGroupMemberData(friUin)
			if gFrameType == 1 then
				print("GroupChat_InviteFriendTemplateBtn_OnClick", FriendGroupClient.NewCreateInfo.members)
				table.insert(FriendGroupClient.NewCreateInfo.members, friUin)
				UpdateCreateGroupDetailInfo()
			elseif gFrameType == 2 then
				print("GroupChat_InviteFriendTemplateBtn_OnClick2", friUin)
				GetChatModel():IntoGroupToBeInvited(friUin)
				print("GroupChat_InviteFriendTemplateBtn_OnClick3", GetChatModel():GetGroupToBeInvited())
			end
			ShowGameTips(GetS(31009))
		end
	end
end

--隐藏对群组成员的操作弹窗
function  GroupFriendFrameOperateBox_OnClick()
	getglobal("GroupFriendFrameOperateBox"):Hide()
end

--群聊成员界面对成员操作弹窗，群主显示8个按钮，组员显示5个。
local GroupFriendFrameOperateBoxBtns_GroupHolder
local GroupFriendFrameOperateBoxBtns_Member
local GroupFriendFrameOperateBoxBtnsPosY = {10,70,140,200,270,330,400,460}
function GroupFriendFrameOperateBox_OnLoad()
	GroupFriendFrameOperateBoxBtns_GroupHolder = 
	{
		[1] = getglobal("GroupFriendFrameOperateBoxCheckBtn"),
		[2] = getglobal("GroupFriendFrameOperateBoxIgnoreBtn"),
		[3] = getglobal("GroupFriendFrameOperateBoxChaseBtn"),
		[4] = getglobal("GroupFriendFrameOperateBoxForbiddenBtn"),
		[5] = getglobal("GroupFriendFrameOperateBoxAddFriendBtn"),
		[6] = getglobal("GroupFriendFrameOperateBoxReportBtn"),
		[7] = getglobal("GroupFriendFrameOperateBoxTransferBtn"),
		[8] = getglobal("GroupFriendFrameOperateBoxKickBtn")
	}

	GroupFriendFrameOperateBoxBtns_Member =
	{
		[1] = GroupFriendFrameOperateBoxBtns_GroupHolder[1],
		[2] = GroupFriendFrameOperateBoxBtns_GroupHolder[2],
		[3] = GroupFriendFrameOperateBoxBtns_GroupHolder[3],
		[4] = GroupFriendFrameOperateBoxBtns_GroupHolder[5],
		[5] = GroupFriendFrameOperateBoxBtns_GroupHolder[6]
	} 	
end
-- 判断是否为群主
function isGroupLord(uin) 
	if friendservice.group[CurrentGroupIndex] then
		return friendservice.group[CurrentGroupIndex].lord == uin
	else
		return false
	end
end

-- 查找群主的index
function findGroupLordIndex(index)
	if friendservice.group[index].members then
		for i=1, #(friendservice.group[index].members) do
			if friendservice.group[index].lord == tonumber(friendservice.group[index].members[i]) then
				return i
			end
		end
	end
	return 0
end
function updateGroupChatOperateBox(id)
	--TODO，根据选中的成员的位置显示弹窗的位置
	local memberlist = friendservice.group[CurrentGroupIndex].members
	if memberlist==nil or memberlist[id] == nil then
		return ShowGameTips("Wrong Parameter!!!")
	end
	-- 屏蔽按钮设置
	CurGroupMemberIndex = id
	local uin = friendservice.group[CurrentGroupIndex].members[id]

	if friendservice.group[CurrentGroupIndex].ignoreList and friendservice.group[CurrentGroupIndex].ignoreList[uin] then
		getglobal("GroupFriendFrameOperateBoxIgnoreBtnName"):SetText(GetS(9313))
	else
		getglobal("GroupFriendFrameOperateBoxIgnoreBtnName"):SetText(GetS(20613))
	end
	
	-- 是否为群主
	if isGroupLord(AccountManager:getUin()) then
		getglobal("GroupFriendFrameOperateBoxLine3"):Show()
		getglobal("GroupFriendFrameOperateBox"):SetHeight(519)
		getglobal("GroupFriendFrameOperateBoxTalkBkg"):SetHeight(519)
		for i = 1, 8 do
			GroupFriendFrameOperateBoxBtns_GroupHolder[i]:Show()
			GroupFriendFrameOperateBoxBtns_GroupHolder[i]:SetPoint("top", "GroupFriendFrameOperateBoxTalkBkg", "top", 0,GroupFriendFrameOperateBoxBtnsPosY[i])
		end
	else
		getglobal("GroupFriendFrameOperateBoxLine3"):Hide()
		getglobal("GroupFriendFrameOperateBox"):SetHeight(330)
		getglobal("GroupFriendFrameOperateBoxTalkBkg"):SetHeight(330)
		
		GroupFriendFrameOperateBoxBtns_GroupHolder[4]:Hide()
		GroupFriendFrameOperateBoxBtns_GroupHolder[7]:Hide()
		GroupFriendFrameOperateBoxBtns_GroupHolder[8]:Hide()
		for i = 1,5 do
			GroupFriendFrameOperateBoxBtns_Member[i]:SetPoint("top", "GroupFriendFrameOperateBoxTalkBkg", "top", 0,GroupFriendFrameOperateBoxBtnsPosY[i])
		end
	end

	--如果已经是好友，则显示发起聊天
	local friendData = GetFriendDataByUin(uin)
	if friendData then
		getglobal("GroupFriendFrameOperateBoxAddFriendBtnName"):SetText(GetS(20621))
		getglobal("GroupFriendFrameOperateBoxAddFriendBtnPic"):SetTexUV("icon_chat")
	else
		getglobal("GroupFriendFrameOperateBoxAddFriendBtnName"):SetText(GetS(3035))
		getglobal("GroupFriendFrameOperateBoxAddFriendBtnPic"):SetTexUV("icon_add")
	end

	--显示禁言或者取消禁言
	if friendservice.group[CurrentGroupIndex].forbiddenList[uin] then
		getglobal("GroupFriendFrameOperateBoxForbiddenBtnName"):SetText(GetS(20623))
	else
		getglobal("GroupFriendFrameOperateBoxForbiddenBtnName"):SetText(GetS(20614))
	end
end

--群聊成员界面对成员操作的8个按钮  查看信息
function GroupFriendFrameOperateBox_CheckBtn_OnClick()
	if CurGroupMemberIndex then
		local uin = friendservice.group[CurrentGroupIndex].members[CurGroupMemberIndex]
		if uin then
			UIFrameMgr:BringFrameAboveFrame("PlayerExhibitionCenter","GroupFriendFrame");
			getglobal("GroupFriendFrameOperateBox"):Hide()
			SearchPlayerByUin(uin);
		end
	end
end

--屏蔽
function GroupFriendFrameOperateBox_IgnoreBtn_OnClick()
	if CurGroupMemberIndex then
		local uin = friendservice.group[CurrentGroupIndex].members[CurGroupMemberIndex]
		local ignoreState = 1 --修改后的屏蔽状态
		if friendservice.group[CurrentGroupIndex].ignoreList[uin] then
			ignoreState = 0
		end

		ReqIgnoreSomeGroupMember(uin,ignoreState);
	end	
end

function GroupFriendFrameOperateBox_ChaseBtn_OnClick()
	if ClientCurGame:isInGame() then	--已经在存档内了
		ShowGameTips(GetS(1204), 3);
		return;
	end
	IsTrackBtnClick = true;

	local uin =  friendservice.group[CurrentGroupIndex].members[CurGroupMemberIndex]
	if uin then
		FriendChat_ReqFriendRoomByUin(uin);
	end
end

--禁言
function GroupFriendFrameOperateBox_ForbiddenBtn_OnClick()
	if friendservice.group[CurrentGroupIndex].isAllowMemberInvite == 1 and not isGroupLord(AccountManager:getUin()) then
		ShowGameTips(GetS(20627), 3); --提示 只有主持人有该权限
		return
	end

	local groupData = friendservice.group[CurrentGroupIndex]
	local uin = groupData.members[CurGroupMemberIndex]

	if uin then
		local state = 1
		if groupData.forbiddenList[uin] then
			state = 0
		end
		ReqGroupChatSetSilent(groupData.groupid,uin,state)
	end
end

--添加好友，如果已经是好友了，则发起聊天
function GroupFriendFrameOperateBox_AddFriendBtn_OnClick()
	getglobal("GroupFriendFrameOperateBox"):Hide()
	local uin = friendservice.group[CurrentGroupIndex].members[CurGroupMemberIndex]
	if uin then
		local friendData = GetFriendDataByUin(uin)
		if isShouQPlatform() then
			if friendData and friendData.relation and  friendData.relation.is_qq then
				FriendFrame_CurTabIndex = 7
			else
				FriendFrame_CurTabIndex = 1
			end
		end
		if friendData then
			--发起聊天
			ChattingFriendUin = friendData.uin
			getglobal("GroupFriendFrame"):Hide()
			FriendChat_FriendTabBtnTemplate_OnClick(1)
			FrameChat_UpdateFriendList()
		else
			--添加好友
			AddUinAsFriend(uin)
		end	
	end
end

--解散群
function DismissChatGroup(groupID)
	getglobal("GroupFriendFrameOperateBox"):Hide()
	local groupIndex = FindGroupChatIndex(groupID)
	if groupIndex > 0 then
		table.remove(friendservice.group, groupIndex);
	end

	if #(friendservice.group) > 0 then
		CurrentGroupIndex = 1
	else
		CurrentGroupIndex = 0
	end
end
--举报
function GroupFriendFrameOperateBox_ReportBtn_OnClick(destUin)
	getglobal("GroupFriendFrameOperateBox"):Hide()

	local uin
	if destUin then
		uin = destUin
	else
		uin = friendservice.group[CurrentGroupIndex].members[CurGroupMemberIndex]
	end
	
	--策划让改成 102 个人举报
	if uin then
		local memberData = GetGroupMemberData(uin)
		if memberData then
			local nickname = memberData.name or ""
			InformControl:AddInformInfo(102, 
					uin, 
					nickname, 
					0, 
					GetS(10517) .. "#c1ec832" .. nickname .. "(" .. uin .. ")")
					:Enqueue();
		end
	end

	-- if GetChatModel():ChackInformID(uin, InformCode.FriendGroupTID) then
	-- 	ShowGameTips(GetS(10537), 3)
	-- 	return
	-- end

	-- local memberData = GetGroupMemberData(uin)
	-- local name = memberData.name
	-- local groupid = friendservice.group[CurrentGroupIndex].groupid
	-- local custom = '&groupid=' .. groupid .. '&type=gchat&content='
	-- local lastTenText = ""
	-- local msglist
	-- if not friendservice.groupmsg.msg or not friendservice.groupmsg.msg[groupid] then
	-- 	msglist = {}
	-- else
	-- 	msglist = friendservice.groupmsg.msg[groupid].list;
	-- 	msglist = msglist or {};
	-- end

	-- local count = 0;
	-- if #msglist > 0 then
	-- 	for i = #msglist,1,-1 do
	-- 		local msgData = msglist[i];	
	-- 		if msgData.uin == uin and count <=10 then
	-- 			count = count + 1
	-- 			if lastTenText == "" then
	-- 				lastTenText = msgData.text
	-- 			else
	-- 				lastTenText = lastTenText..","..msgData.text
	-- 			end
	-- 		end
	-- 	end		
	-- end
	-- custom = custom..ns_http.func.url_encode(lastTenText)

	-- local inform = {}
	-- inform.op_uin = uin
	-- inform.group_id = groupid
	-- GetChatModel():SetNowInformInfo(inform)

	-- GetChatModel():IntoInformList(uin, InformCode.FriendGroupTID)
	-- InformControl:AddInformInfo(InformCode.FriendGroupTID, uin, "", 0, GetS(10517) .. "#c1ec832" .. name .. "(" .. uin .. ")")
	-- 				:SetCustom(custom)
	-- 				:Enqueue();
	-- getglobal("InformFrame"):Show();

	-- --屏蔽被举报者
	-- local ignoreState = 1 --修改后的屏蔽状态
	-- if friendservice.group[CurrentGroupIndex].ignoreList[uin] then
	-- 	ignoreState = 0
	-- end
	-- ReqIgnoreSomeGroupMember(uin,ignoreState);
end
--转让群主
function GroupFriendFrameOperateBox_TransferBtn_OnClick()
	-- 群主才有这个功能
	getglobal("GroupFriendFrameOperateBox"):Hide()
	local groupinfo = friendservice.group[CurrentGroupIndex]
	local uin = groupinfo.members[CurGroupMemberIndex]
	if isGroupLord(AccountManager:getUin()) then
		ReqChangLordChatGroup(groupinfo.groupid,uin)
	end
end
function ChangeNewLordForGroup(extendData)
	getglobal("GroupFriendFrameOperateBox"):Hide()
	local groupIndex = FindGroupChatIndex(extendData.GroupID)
	if groupIndex > 0 then
		friendservice.group[groupIndex].lord = tonumber(extendData.Newlord)
	
		--重新排序，群主在最前面
		resortGroupMembers(extendData.GroupID)

		if getglobal("FriendChatFrame"):IsShown() then
			FrameChat_UpdateGroupChatList()
		end

		if groupIndex == CurrentGroupIndex and getglobal("GroupFriendFrame"):IsShown() then
			UpdateGroupDetailInfo()
		end

		AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(3,extendData.GroupID,extendData.NewlordName,nil,extendData.send_time))
		UpdateGroupChatMessages(extendData.GroupID,true)
	end
end
--踢出，如果踢出自己，则解散该群。
function GroupFriendFrameOperateBox_KickBtn_OnClick()
	getglobal("GroupFriendFrameOperateBox"):Hide()

	if not isGroupLord(AccountManager:getUin()) then
		return ShowGameTips("Not Group Lord!!!")
	end

	local groupinfo = friendservice.group[CurrentGroupIndex]
	local uin = groupinfo.members[CurGroupMemberIndex]

	MessageBox(5, GetS(31039), function(btn, groupid)
		if btn == 'left' then
			ReqKickChatGroup(groupinfo.groupid,uin)
		end
	end, groupid);	
end

function DeleteGroupMember(groupid, kickuin)
	print("DeleteGroupMember:", groupid, kickuin);

	getglobal("GroupFriendFrameOperateBox"):Hide()
	local groupIndex = FindGroupChatIndex(groupid);

	print("groupIndex = ", groupIndex);

	if groupIndex > 0 then
		-- 如果是自己或者是群主 就表示为解散群组
		print("111:");
		if tonumber(kickuin) == tonumber(AccountManager:getUin()) or friendservice.group[groupIndex].lord == kickuin then
			print("222:");
			table.remove(friendservice.group, groupIndex);

			--删除聊天记录
			friendservice.groupmsg.msg[groupid] = nil

			if #friendservice.group == 0 then
				CurrentGroupIndex = nil
				if getglobal("FriendChatFrame"):IsShown() then
					FrameChat_UpdateGroupChatList()
					if CurrentTabIndex == 2 then
						ShowNoneGroupInfo()
					end
				end
			else
				CurrentGroupIndex = 1
				if getglobal("FriendChatFrame"):IsShown() then
					FrameChat_UpdateGroupChatList(true)
				end
			end
		else
			local groupinfo = friendservice.group[groupIndex];
			for i = 1,#groupinfo.members do
				if groupinfo.members[i] == kickuin then
					table.remove(groupinfo.members,i)
					GetChatModel():RemoveFromGroupBeenInvited(groupid, kickuin)
					GetChatModel():SetManageGroupInfo(friendservice.group[groupIndex])
					AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(7,groupid,GetGroupMemberData(tonumber(kickuin)).name,nil))
					UpdateGroupChatMessages(groupid,true)
					if getglobal("FriendChatFrame"):IsShown() then
						FrameChat_UpdateGroupChatList()
					end
					return
				end
			end
		end
	end
end

--重新排序，群主在最前面
function resortGroupMembers(groupid)
	local groupData = GetGroupDataByGroupId(groupid)
	if groupData then
		local lordid = groupData.lord
		local lordIdx
		for k,v in ipairs(groupData.members) do
			if v == lordid then
				lordIdx = k
			end
		end
		if lordIdx then
			local temp = table.remove(groupData.members,lordIdx)
			table.insert(groupData.members,1,temp)
		end
	end
end

--聊天群里是否包含某玩家
function isMemberInGroup(members,uin)
	for i = 1,#members do
		if tonumber(members[i]) == tonumber(uin) then
			return true
		end
	end
	return false
end

--所有跟群聊有关的头像icon的获取都用这个函数
function groupChat_getHeadIconFullPath(uin)
	if AccountManager:getUin() == uin then
		local head_path_ = getkv( "head_pic_cache" );
		if not (head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ )) then
			local headIdx = GetHeadIconIndex();
			head_path_ = "ui/roleicons/"..headIdx..".png"
		end
		return head_path_		
	else
		local memberData = GetGroupMemberData(uin)
		if memberData and memberData.headidx then
			return "ui/roleicons/"..memberData.headidx..".png"
		else
			print("不可能执行到这里  groupChat_getHeadIconFullPath")
			return "ui/roleicons/1.png"
		end
	end
end

--收到被加入群组的推送消息(只可能发生在创建时，邀请走另一个协议)
function GroupChat_OnCreateGroup(extendData)
	local groupid = tonumber(extendData.group_id)

	print("GroupChat_OnCreateGroup1", extendData)
	if groupid == nil then
		return ShowGameTips("该群组id为空值，不合格")
	elseif FindGroupChatIndex(groupid) > 0 then
		print("GroupChat_OnCreateGroup2")
		return
	else
		local lord = extendData.GroupCreator or extendData.Lord
		print("GroupChat_OnCreateGroup3", lord, CurrentGroupIndex)
		local groupData = CreateGroupData(groupid,extendData.GroupName, lord, extendData)
		print("GroupChat_OnCreateGroup4", groupData)
		local mName = ""
		mName = GroupChatGrouMemberAndInfoUpdate(groupData, extendData.MemberList)
		
		if mName then
			mName = mName .. AccountManager:getNickName()
		else
			mName = AccountManager:getNickName()
		end

		UpdateGroupMemberList(groupData, lord)
		print("GroupChat_OnCreateGroup5", groupData)
		AddGroupItemToGroupList(groupData)
		--table.insert(friendservice.group, groupData)
		GroupRadioHeadInfo(groupid)
		if not CurrentGroupIndex or CurrentGroupIndex == 0 then
			CurrentGroupIndex = 1
		end

		--排序，群主显示在最前面
		resortGroupMembers(groupid)

		if lord == AccountManager:getUin() then
			--createGroupChatSuccess(groupid)
		end

		if getglobal("FriendChatFrame"):IsShown() then
			FrameChat_UpdateGroupChatList()
		end	

		if FriendFrame_CurTabIndex == 2 then
			--[[刷新好友界面群聊列表]]
			UpdateMyGroupsListLayout()
		end	

		friendservice.savegroup_member()

		print("GroupChat_OnCreateGroup6", mName)
		AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(1,groupid,AccountManager:getNickName(),mName,extendData.send_time))
		UpdateGroupChatMessages(groupid,true)
	end
end

--收到群名字被修改的推送消息
function GroupChat_OnGroupNameChanged(groupid,name)
	local groupid = tonumber(groupid)

	if groupid == nil then
		return ShowGameTips("该群组id为空值，不合格")
	end

	local groupData = GetGroupDataByGroupId(groupid)
	if not groupData then
		return ShowGameTips("该群组不存在")
	elseif name ==nil or name == "" then
		return ShowGameTips("没有群名称") 
	else
		groupData.groupname = name
		if getglobal("FriendChatFrame"):IsShown() then
			FrameChat_UpdateGroupChatList()
		end
	end
end

--收到踢出群或者自己退群的推送消息
function GroupChat_OnLeaveGroup(extendData)
	print("GroupChat_OnLeaveGroup:", extendData);
	DeleteGroupMember(extendData.GroupID, extendData.KickUins)
	table.insert(friendservice.groupApply,extendData)
end

--收到被邀请加入群组的消息
function GroupChat_OnInviteToGroup(extendData)
	local groupid = tonumber(extendData.group_id) or tonumber(extendData.GroupID)
	local lorduin = tonumber(extendData.GroupCreator) or tonumber(extendData.Lord)
	print("GroupChat_OnInviteToGroup", extendData)
	local groupData = GetGroupDataByGroupId(groupid)
	--已经在群聊里，刷新一下组员
	local memname = ""
	if groupData then
		GroupChatGrouMemberAndInfoUpdate(groupData, extendData.MemberList)
		memname = GetGroupMemberData(extendData.invitee).name
	else 	--自己被邀请加入，创建新的组群
		local group_data = CreateGroupData(groupid,extendData.GroupName,lorduin, extendData)
		print("GroupChat_OnInviteToGroup1", group_data)

		GroupChatGrouMemberAndInfoUpdate(group_data, extendData.MemberList)
		memname = AccountManager:getNickName()
		--[[插入群主数据到群组列表]]
		UpdateGroupMemberList(group_data,lorduin)
		AddOrUpdateGroupMemberData(lorduin)

		AddGroupItemToGroupList(group_data)
		--table.insert(friendservice.group,group_data)
	end

	GroupRadioHeadInfo(groupid)
	if getglobal("FriendChatFrame"):IsShown() then
		FrameChat_UpdateGroupChatList()
		if extendData.uin1 == AccountManager:getUin() and getglobal("GroupFriendFrame"):IsShown() then
			UpdateGroupDetailInfo()
		end	
	end

	print("GroupChat_OnInviteToGroup2", memname)
	AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(2,groupid,memname,GetGroupMemberData(lorduin).name,extendData.send_time))
	UpdateGroupChatMessages(groupid,true)
end

--[[群组成员列表，成员信息更新]]
function GroupChatGrouMemberAndInfoUpdate(groupData, MemberList)
	local memname = ""
	if groupData and MemberList and type(MemberList) == "table" then
		for i=1, #MemberList do
			UpdateGroupMemberList(groupData, MemberList[i])
			AddOrUpdateGroupMemberData(MemberList[i])

			if MemberList[i] ~= AccountManager:getUin() then
				memname = GetGroupMemberData(MemberList[i]).name
				memname = memname .. ","
			end
		end
	end

	return memname
end

--收到被禁言的推送消息
function GroupChat_OnSetSilent(extendData)
	local groupData = GetGroupDataByGroupId(extendData.GroupID)
	if groupData then
		if extendData.ForbiddenState == 1 then
			groupData.forbiddenList[extendData.ForbiddenUin] = true
		else
			groupData.forbiddenList[extendData.ForbiddenUin] = nil
		end

		AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(5,extendData.GroupID,GetGroupMemberData(tonumber(extendData.ForbiddenUin)).name,nil,extendData.send_time))
		UpdateGroupChatMessages(extendData.GroupID,true)
		if getglobal("GroupFriendFrameOperateBox"):IsShown() then
			local curr_groupid = friendservice.group[CurrentGroupIndex].groupid
			if extendData.GroupID == curr_groupid and isGroupLord(AccountManager:getUin()) then
				updateGroupChatOperateBox(CurGroupMemberIndex)
			end
		end
	end	
end

--修改群名称相关 begin
--修群名称入口
function GroupFriendFrameEditEntryBtn_OnClick()
	local selfUin = AccountManager:getUin()
	local groupData
	local gFrameType = GetChatModel():GetGroupManageFrameType()
	if gFrameType == 1 then
		groupData = FriendGroupClient.NewCreateInfo
	elseif gFrameType == 2 then
		groupData = friendservice.group[CurrentGroupIndex]
	end

	if groupData then
		local groupLord = groupData.lord
		if groupLord == selfUin then
			local edit = getglobal("ChangGroupNameFrameContentNameEdit");
			edit:Clear()			
			getglobal("ChangGroupNameFrame"):Show()
			SetCurEditBox("ChangGroupNameFrameContentNameEdit")
		end
	end 
end

function ChangGroupNameFrame_OnEnterPressed()
	ChangGroupNameFrameModifyBtn_OnClick()
end

function ChangGroupNameFrameModifyBtn_OnClick()
	local edit = getglobal("ChangGroupNameFrameContentNameEdit");
	local editText = edit:GetText();
	
	if editText == "" then			--提示角色名不能为空			
		ShowGameTips(GetS(45), 3)
		return;
	end

	if CheckFilterString(editText) then	--提示群组名有敏感词
		return;
	end

	if string.find(editText, "#") then		--提示“#”号
		ShowGameTips(GetS(358), 3);
		return
	end

	local gFrameType = GetChatModel():GetGroupManageFrameType()
	if gFrameType == 1 then
		FriendGroupClient.NewCreateInfo.groupname = editText
	elseif gFrameType == 2 then
		GetChatModel():GetManageGroupInfo().groupname = editText
	end

	getglobal("GroupFriendFrameName"):SetText(ReplaceFilterString(editText))
	getglobal("ChangGroupNameFrame"):Hide()
end

function ChangGroupNameFrameCancelBtn_OnClick()
	getglobal("ChangGroupNameFrame"):Hide()
end

function GroupChat_OnChangeGroupName(extendData)
	getglobal("ChangGroupNameFrame"):Hide()
	local groupData = GetGroupDataByGroupId(extendData.GroupID)
	print("GroupChat_OnChangeGroupName", groupData)
	if groupData and extendData then
		if groupData.groupname ~= extendData.GroupName then
			groupData.groupname = extendData.GroupName
			AddNewGroupChatSystemMessage(CreateGroupChatSystemMsg(6,extendData.GroupID,extendData.GroupName,nil,extendData.send_time))
			UpdateGroupChatMessages(extendData.group_id,true)
		end

		groupData.iconType = extendData.iconType
		groupData.iconID = extendData.iconID

		local groupIdx = FindGroupChatIndex(extendData.GroupID)
		if groupIdx > 0 and groupIdx == CurrentGroupIndex and getglobal("GroupFriendFrame"):IsShown() then
			getglobal("GroupFriendFrameName"):SetText(ReplaceFilterString(extendData.GroupName))
		end
	end
end

--无群组的展示
function ShowNoneGroupInfo()
	if #msgUIList >= 0 then
		for i = 1,Max_Group_Messages do
			msgUIList[i]:Hide()
		end
	end

	getglobal("FriendChatFrameMainIcon_NoneGroup"):Show()
	getglobal("FriendChatFrameMainEmptyTxt_NoneGroup1"):Show()
	getglobal("FriendChatFrameMainEmptyTxt_NoneGroup2"):Show()
	getglobal("FriendChatFrameMainCreateGroupChatBtn_NoneGroup"):Show()
end

--隐藏无群组的提示
function HideNoneGroupInfo()
	getglobal("FriendChatFrameMainIcon_NoneGroup"):Hide()
	getglobal("FriendChatFrameMainEmptyTxt_NoneGroup1"):Hide()
	getglobal("FriendChatFrameMainEmptyTxt_NoneGroup2"):Hide()
	getglobal("FriendChatFrameMainCreateGroupChatBtn_NoneGroup"):Hide()	
end

--无群组时创建群
local CreateGroupChatBtn_NoneGroup_OnClick_Time = 0
FriendGroupClient = {
	NewCreateInfo = {
	-- lord = "",
	-- name = "",
	-- members = {

	-- },
	},
}

function CreateGroupChatBtn_NoneGroup_OnClick()
	-- 群组最大数量15个
	if #(friendservice.group) >= Max_Group_Number then
		return ShowGameTips(GetS(20633))--提示：.已达群组上限，无法创建新群组
	end

	local time = os.time()
	if CreateGroupChatBtn_NoneGroup_OnClick_Time == 0 or time - CreateGroupChatBtn_NoneGroup_OnClick_Time > 3 then
		CreateGroupChatBtn_NoneGroup_OnClick_Time = time
		local groupName = GetS(20611,AccountManager:getNickName())
		local uin = AccountManager:getUin()

		--[[设置新建群组基础数据]]
		GetChatModel():SetGroupManageFrameType(1)
		GetChatModel():ResetGroupToBeInvited()
		FriendGroupClient.NewCreateInfo = {}
		FriendGroupClient.NewCreateInfo["lord"] = uin
		FriendGroupClient.NewCreateInfo["groupname"] = groupName
		FriendGroupClient.NewCreateInfo["isAllowMemberInvite"] = 0
		FriendGroupClient.NewCreateInfo["members"] = {}
		table.insert(FriendGroupClient.NewCreateInfo.members, uin)
		print("CreateGroupChatBtn_NoneGroup_OnClick", FriendGroupClient.NewCreateInfo)
		CurrentTabIndex_Group = 0
		getglobal("GroupFriendFrameBkg1"):SetHeight(492)
		getglobal("GroupFriendFrameConfirmNewBtn"):Show()
		updateGroupTabBtn(1)
		UpdateCreateGroupDetailInfo()
		getglobal("GroupFriendFrame"):Show()
	else
		return ShowGameTips(GetS(31028))
	end
end

function FriendCreateGroupChatBtn_OnClick()
	CreateGroupChatBtn_NoneGroup_OnClick()
	table.insert(FriendGroupClient.NewCreateInfo.members, ChattingFriendUin)
	UpdateCreateGroupDetailInfo()
	getglobal("FriendChatFrameMainFuncFrame"):Hide()
end

--[[创建群组界面删除按钮]]
function GroupChatMemberDeleteTemplateBtn_OnClick()
	local parentFrame = this:GetParentFrame();
	local idx = parentFrame:GetClientID()
	local selfUin = AccountManager:getUin()
	local members = FriendGroupClient.NewCreateInfo.members
	local chosenUin = tonumber(members[idx])
	
	if selfUin ~= chosenUin then --点击自己无响应
		local temp = {}
		for i=1, #members do 
			if members[i] ~= chosenUin then
				table.insert(temp, members[i])
			end
		end

		FriendGroupClient.NewCreateInfo.members = temp
		UpdateCreateGroupDetailInfo()
	end
end

--[[刷新创建群组详情页]]
function UpdateCreateGroupDetailInfo()
	local boxUI = "GroupFriendFrameMemberList";
	local planeUI = boxUI .. "Plane";
	local offsetY = 10;

	local memberlist = FriendGroupClient.NewCreateInfo.members
	local groupName = FriendGroupClient.NewCreateInfo.groupname
	print("UpdateCreateGroupDetailInfo==>1", memberlist)
	if #(memberlist) == 0 then
		getglobal("GroupFriendFrameInviteBtn"):Hide()
	else
		getglobal("GroupFriendFrameTitleName"):SetText(GetS(20640))
		getglobal(boxUI):SetHeight(275)

		-- 群主信息设置 隐藏后面无用
		for i = 1, Max_Group_Member_Number do
			local memberUI = boxUI .. "Member" .. i;
			if HasUIFrame(memberUI) == false then
				break;
			end
			local button = getglobal(memberUI);
			if i >  #(memberlist) then
				button:Hide()
			else
				if i % 2 == 0 then
					offsetY = (i / 2 - 1 ) * (89 + 8)
					button:SetPoint("topright", planeUI, "topright", 0,  offsetY)
				else
					offsetY = ( math.ceil(i / 2) - 1 ) * (89 + 8)
					button:SetPoint("topleft", planeUI, "topleft", 0, offsetY);
				end

				-- 设置名称和头像
				local name
				local headicon
				if memberlist[i] == AccountManager:getUin() then
					name = AccountManager:getNickName()
					getglobal(memberUI.."DeleteBtn"):Hide()
					getglobal(memberUI .. "GraedIcon"):SetTexUV("icon_group_owner")
					getglobal(memberUI .. "GraedName"):SetText(GetS(31007))
					SetGroupMembersIcon(memberlist[i], memberUI .. "Head")
				else
					-- 设置名称和头像
					local fridData = GetFriendDataByUin(memberlist[i])
					name = fridData.name

					SetGroupMembersIcon(memberlist[i], memberUI .. "Head")
					getglobal(memberUI.."DeleteBtn"):Show()
					getglobal(memberUI .. "GraedIcon"):SetTexUV("icon_group_member")
					getglobal(memberUI .. "GraedName"):SetText(GetS(31008))
				end

				getglobal(memberUI.."OperateBtn"):Hide()
				getglobal(memberUI.."Name"):SetText(ReplaceFilterString(name))
				getglobal(memberUI.."HeadIcon2"):Hide()
				button:Show()
			end
		end
	end
	
	getglobal("GroupFriendFrameInviteBtn"):Show()
	print("===========================>>>>>", FriendGroupClient.NewCreateInfo)
	if FriendGroupClient.NewCreateInfo and FriendGroupClient.NewCreateInfo.iconID and FriendGroupClient.NewCreateInfo.iconType then
		getglobal("GroupFriendFrameHeadIcon"):SetTexture(GetGroupIconPath(FriendGroupClient.NewCreateInfo))
		getglobal("GroupFriendFrameHead"):Show()
		getglobal("GroupFriendFrameAddHead"):Hide()
	end

	-- 最大高度
	local totalHeight = math.ceil(1 / 2) * 87 + 10;
	getglobal("GroupFriendFrameMemberListPlane"):SetHeight(math.max(totalHeight, 580));
	
	getglobal("GroupFriendFrameName"):SetText(ReplaceFilterString(groupName))
	getglobal("GroupFriendFrameNum"):SetText(#(memberlist) .."/"..Max_Group_Member_Number)
end

----------------------------------------------------------------群组分享---------------------------------------------------------
local ACTOR_ATTACHED_TO_MODEL_INDEX=0;

--分享URL的消息
local function GroupURLShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if tShareParams and tShareParams.shareType then 
		tShareParams.shareType = tonumber(tShareParams.shareType)
	end

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.URL) then 
		return false;
	end

	if not tShareParams then tShareParams = {} end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiURLFrameName = szUiMsgFrameName .. "URLFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiURLFrameName);
	local uiShareTitle = getglobal(szUiURLFrameName .. "Title");
	local uiShareDivider = getglobal(szUiURLFrameName .. "Divider");
	local uiShareText = getglobal(szUiURLFrameName .. "Text");
	local btnGoto = getglobal(szUiURLFrameName .. "GotoBtn");
	local btnThumbnail = getglobal(szUiURLFrameName .. "ThumbnailBtn");
	local uiThumbnailBtnPic = getglobal(szUiURLFrameName .. "ThumbnailBtnPic");

	local nUin = tMsg.uin;
	local szFilename = "urlsharemsg" .. nMsgFrameId .. "uin" .. nUin .. ".png_";
	local szFilepath = "/data/http/thumbs/" .. szFilename;

	btnThumbnail:SetClientUserData(0, t_share_data.ShareType.URL);
	if tShareParams.imageUrl and string.len(tShareParams.imageUrl) > 0 then
		btnThumbnail:Hide();
		if gFunc_isStdioFileExist(szFilepath) then 
			gFunc_deleteStdioFile(szFilepath)
		end

		function downloadCallback()
			--保存头像文件路径
			setkv(szFilename, szFilepath);
			uiThumbnailBtnPic:SetTexture(szFilepath);
			btnThumbnail:SetClientString(szFilepath);
			showPicNoStretch(uiThumbnailBtnPic:GetName())
			btnThumbnail:Show();
		end
		ns_http.func.downloadPng(tShareParams.imageUrl, szFilepath, nil, nil, downloadCallback);
		btnThumbnail:SetClientString(szFilepath);
	else
		uiThumbnailBtnPic:SetTexture("ui/mobile/texture2/bigtex/dnfx_gongyi.png");
		btnThumbnail:SetClientString("ui/mobile/texture2/bigtex/dnfx_gongyi.png");
		showPicNoStretch(uiThumbnailBtnPic:GetName())
		btnThumbnail:Show();
	end

	if string.len(tShareParams.title) > 0 then 
		uiShareTitle:SetText(tShareParams.title);
		uiShareTitle:Show();
		uiShareDivider:Show();
		uiShareText:SetPoint("top", uiShareDivider:GetName(), "bottom", 0, 12)
	else
		uiShareTitle:Hide();
		uiShareDivider:Hide();
		uiShareText:SetPoint("topright", szUiURLFrameName, "topright", -12, 30)
	end
	uiShareText:SetText(tostring(tShareParams.content));
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	if tShareParams.url then
		btnGoto:SetClientString(tShareParams.url);
	end

	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true
end

--分享皮肤的消息
local function GroupSkinShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not tShareParams then
		return false
	end

	if tShareParams.shareType ~= t_share_data.ShareType.SKIN and tShareParams.shareType ~= t_share_data.ShareType.CHAMELEON then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelBkg = getglobal(szUiShareFrameName .. "ModelBkg");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	
	local nUin = tMsg.uin;
	print("GroupSkinShareMsgHandle1", tMsg)
	local nSkinId = tShareParams.skinId;
	if not nSkinId then
		return false;
	end

	local tSkinDef = DefMgr:getRoleSkinDef(nSkinId);
	if not tSkinDef then
		return false;
	end
	print("GroupSkinShareMsgHandle2", tSkinDef)
	local udOldActorBody = UIActorBodyManager:getChatShareBody(nUin, nMsgFrameId);
	if udOldActorBody == nil then 
		udOldActorBody = uiModelView:getActorbody(ACTOR_ATTACHED_TO_MODEL_INDEX);
	end
	if udOldActorBody then 
		udOldActorBody:detachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX);
	end

	local udSkinBody = UIActorBodyManager:newShareSkinBody(nUin, nMsgFrameId, nSkinId);	
	udSkinBody:attachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX, false);	
	uiModelView:playActorAnim(100108, 0);

	if tSkinDef.ShowTimeEffect ~= nil then
		uiModelView:playEffect(tSkinDef.ShowTimeEffect, 0);
	end

	local szFormat = GetS(1511, tSkinDef.Name);
	szFormat = szFormat .. "\n" .. tSkinDef.Desc;
	uiShareText:SetText(szFormat);
	uiShareText:SetHeight(96);
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	btnGoto:SetPoint("bottomright", szUiShareFrameName, "bottomright", -105, -8);
	btnGoto:SetClientUserData(1, nSkinId);

	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true
end

--分享坐骑的消息
local function GroupRideShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.RIDE) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";	
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelBkg = getglobal(szUiShareFrameName .. "ModelBkg");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");

	local uiHpIcon = getglobal(szUiShareFrameName .. "HpIcon");
	local uiHp = getglobal(szUiShareFrameName .. "Hp");
	local uiSpeedIcon = getglobal(szUiShareFrameName .. "SpeedIcon");
	local uiSpeed = getglobal(szUiShareFrameName .. "Speed");
	local uiJumpIcon = getglobal(szUiShareFrameName .. "JumpIcon");
	local uiJump = getglobal(szUiShareFrameName .. "Jump");

	local nUin = tMsg.uin;
	local nHorseId = tShareParams.rideId;
	if nHorseId == nil or nHorseId <= 0 then 
		nHorseId = GetRideIdByIndex(1);
	end

	local nHorseLevel = tShareParams.rideLevel or AccountManager:getAccountData():getHorseLevel(nHorseId);
	if nHorseLevel == -1 then nHorseLevel = 1 end

	local udOldActorBody = UIActorBodyManager:getChatShareBody(nUin, nMsgFrameId);
	if udOldActorBody == nil then 
		udOldActorBody = uiModelView:getActorbody(ACTOR_ATTACHED_TO_MODEL_INDEX);
	end
	if udOldActorBody then 
		udOldActorBody:detachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX);
	end

	local udHorseBody = UIActorBodyManager:newShareHorseBody(nUin, nMsgFrameId, nHorseId + nHorseLevel);
	udHorseBody:attachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX, false);
	udHorseBody:setScale(0.5);
	uiModelView:setRotateAngle(40);
	uiModelView:playActorAnim(100108, 0);

	local tStoreHorseDef = DefMgr:getStoreHorseByID(nHorseId + nHorseLevel);
	if tStoreHorseDef == nil then 
		return false;
	end
	local tMonsterDef = DefMgr:getMonsterDef(tStoreHorseDef.BaseHorseID + nHorseLevel);
	local tHorseDef = DefMgr:getHorseDef(tStoreHorseDef.BaseHorseID + nHorseLevel);
	if tMonsterDef and tMonsterDef.Effect and tMonsterDef.Effect ~= "" then 
		uiModelView:playEffect(tMonsterDef.Effect, 0);
	end

	if tHorseDef then 
		uiHp:SetText(tHorseDef.MinHP);
		uiSpeed:SetText(tHorseDef.MinLandSpeed);
		uiJump:SetText(tHorseDef.MinJumpHeight);
		uiHpIcon:Show();
		uiHp:Show();
		uiSpeedIcon:Show();
		uiSpeed:Show();
		uiJumpIcon:Show();
		uiJump:Show();
	end

	for i=1, 3 do 
		local uiSkill = getglobal(szUiShareFrameName .. "Skill" .. i);
		local uiSkillIcon = getglobal(szUiShareFrameName .. "Skill" .. i .. "Icon");
		local uiSkillName = getglobal(szUiShareFrameName .. "Skill" .. i .. "Name");
		local tHorseAbilityDef = DefMgr:getHorseAbilityDef(tStoreHorseDef.Skill[i-1]);
		if tHorseAbilityDef then 
			uiSkill:SetClientID(tStoreHorseDef.Skill[i-1]);
			uiSkillIcon:SetTexture("ui/rideskillicons/" .. tHorseAbilityDef.Icon .. ".png");
			uiSkillName:SetText(tHorseAbilityDef.Name);
			uiSkill:Show();
			if i == 2 then 
				local uiSkillOne = getglobal(szUiShareFrameName .. "Skill1");
				uiSkillOne:SetPoint("topleft", uiHp:GetName(), "bottomright", -6, 2);
			elseif i == 3 then
				local uiSkillOne = getglobal(szUiShareFrameName .. "Skill1");
				uiSkillOne:SetPoint("topleft", uiHpIcon:GetName(), "bottomright", 2, 2);
			end
		else
			uiSkill:Hide();
		end
	end

	local szFormat = GetS(1513,  tMonsterDef.Name);
	uiShareText:SetText(szFormat);
	uiShareText:SetHeight(21);
	uiShareText:SetPoint("topright", szUiShareFrameName, "topright", -12, 12);
	uiShareText:SetWidth(337);
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	btnGoto:SetClientUserData(1, nHorseId);
	btnGoto:SetClientUserData(2, nHorseLevel);
	btnGoto:SetPoint("bottomright", szUiShareFrameName, "bottomright", -105, -8);
	
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true
end

--分享角色的消息
local function GroupRoleShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.ROLE) then 
		return false;
	end

	if not tShareParams.roleId and nRodeIndex ~= nil then return false end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	local btnMore = getglobal(szUiShareFrameName .. "MoreBtn");

	local nUin = tMsg.uin;
	
	local nRodeIndex = tShareParams.roleIndex;
	local nStorePlayerIndice = tShareParams.roleId
	if not tShareParams.roleId then
		if GetInst("UIManager"):GetCtrl("ShopRole") then
			nStorePlayerIndice = GetInst("UIManager"):GetCtrl("ShopRole"):GetRoleIdByIndex(nRodeIndex)
		else
			GetInst("UIManager"):Open("ShopRole")
			GetInst("UIManager"):Close("ShopRole")
			nStorePlayerIndice = GetInst("UIManager"):GetCtrl("ShopRole"):GetRoleIdByIndex(nRodeIndex)
		end
		if not nStorePlayerIndice then return false end
	end
	local nGeniusLevel = AccountManager:getAccountData():getGenuisLv(nStorePlayerIndice);
	if nGeniusLevel < 0 then nGeniusLevel = 0 end

	local tRoleDef = DefMgr:getRoleDef(nStorePlayerIndice, nGeniusLevel);
	if tRoleDef == nil then
		return false;
	end

	local udOldActorBody = UIActorBodyManager:getChatShareBody(nUin, nMsgFrameId);
	if udOldActorBody == nil then 
		udOldActorBody = uiModelView:getActorbody(ACTOR_ATTACHED_TO_MODEL_INDEX);
	end
	if udOldActorBody then 
		udOldActorBody:detachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX);
	end

	local udRoleBody = UIActorBodyManager:newShareRoleBody(nUin, nMsgFrameId, nStorePlayerIndice-1);
	udRoleBody:attachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX, false);	
	uiModelView:playEffect(1038, 0);
	uiModelView:playActorAnim(100108, 0);

	local szFormat = GetS(1512, tRoleDef.Name);
	szFormat = szFormat .. "\n" .. tRoleDef.Name .. "：" .. tRoleDef.Desc;
	-- TODO
	-- 我拥有“读取角色技能名，技能描述（若角色没有技能，不出现该行）”
	-- 角色名：角色描述
	-- local szFormat = "我拥有“@1”特长的@2，可以将“@3”\n@4：@5"
	-- szFormat = string.gsub(szFormat, "@1", tRoleDef.GeniusName);
	-- szFormat = string.gsub(szFormat, "@2", tRoleDef.Name);
	-- szFormat = string.gsub(szFormat, "@3", tRoleDef.GeniusDesc);
	-- szFormat = string.gsub(szFormat, "@4", tRoleDef.Name);
	-- szFormat = string.gsub(szFormat, "@5", tRoleDef.Desc);	
	-- szFormat = szFormat .. "\n" .. tostring(udRoleBody);
	uiShareText:SetText(szFormat);
	uiShareText:SetHeight(120);
	uiShareText:SetPoint("topright", szUiShareFrameName, "topright", -12, 12);
	uiShareText:SetWidth(337);
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	btnGoto:SetClientUserData(1, nRodeIndex);
	btnGoto:SetPoint("bottomright", szUiShareFrameName, "bottomright", -105, -8);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true
end

-- 分享Avatar消息
local function GroupAvatarShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.AVATAR) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	local btnMore = getglobal(szUiShareFrameName .. "MoreBtn");
	
	local nUin = tMsg.uin;

	if not (tShareParams.seatInfo and tShareParams.avatarId) then
		return false;
	end

	print("AvatarShareMsgHandle(): tShareParams.seatInfo = ", table.tostring(tShareParams.seatInfo));
	local tAvatarSeatInfo = tShareParams.seatInfo;
	tAvatarSeatInfo = SeatInfoRecover(tShareParams.seatInfo);
	print("AvatarShareMsgHandle(): tAvatarSeatInfo = ", tostring(tAvatarSeatInfo));
	local nAvatarId;
	if not tAvatarSeatInfo then 
		nAvatarId = tShareParams.avatarId;
		if not nAvatarId then 
			nAvatarId = 0; 
		end
		if tMsg.uin == AccountManager:getUin() then 
			-- 自己发出去的装扮，用自己的uin拉去数据
			tAvatarSeatInfo = deep_copy_table(GetUinSeatInfo(tMsg.uin, nAvatarId));
		else
			-- 对方发过来的装扮，用对方的uin拉去数据
			tAvatarSeatInfo = deep_copy_table(GetUinSeatInfo(nUin, nAvatarId));
		end
	end
	print("AvatarShareMsgHandle(): tAvatarSeatInfo = ", tostring(tAvatarSeatInfo));

	if m_tFriendShareAvatarSeatInfos == nil then 
		m_tFriendShareAvatarSeatInfos = {} 
	end
	local tShareAvatarSeatInfo = m_tFriendShareAvatarSeatInfos[nUin];
	if tShareAvatarSeatInfo == nil or next(tShareAvatarSeatInfo) == nil then 
		tShareAvatarSeatInfo = {} 
	end
	tShareAvatarSeatInfo[nMsgFrameId] = tAvatarSeatInfo;
	m_tFriendShareAvatarSeatInfos[nUin] = tShareAvatarSeatInfo;

	local udOldActorBody = UIActorBodyManager:getChatShareBody(nUin, nMsgFrameId);
	if udOldActorBody == nil then 
		udOldActorBody = uiModelView:getActorbody(ACTOR_ATTACHED_TO_MODEL_INDEX);
	end
	if udOldActorBody then 
		udOldActorBody:detachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX);
	end

	local udAvatarBody = UIActorBodyManager:newShareAvatarBody(nUin, nMsgFrameId, nMsgFrameId);
	udAvatarBody = SeatInfoSetAvatarBody(udAvatarBody, deep_copy_table(tAvatarSeatInfo), tMsg.uin);
	uiModelView:setRotateAngle(40);

	if udAvatarBody then
		udAvatarBody:attachUIModelView(uiModelView, ACTOR_ATTACHED_TO_MODEL_INDEX, false);
	end

	local szFormat = GetS(1514);
	if tAvatarSeatInfo and tAvatarSeatInfo.skin and tAvatarSeatInfo.skin[0] and tAvatarSeatInfo.skin[0].cfg 
	and  tAvatarSeatInfo.skin[0].cfg.Sex and  tAvatarSeatInfo.skin[0].cfg.Sex == 2 then 
		szFormat = GetS(1515);
	else
		szFormat = GetS(1514);
	end

	getglobal(szUiMsgFrameName .. "Text"):Hide();
	uiShareText:SetText(szFormat);
	uiShareText:SetPoint("topright", szUiShareFrameName, "topright", -12, 12);
	uiShareText:SetWidth(337);
	
	btnGoto:SetClientID(nMsgFrameId);
	btnGoto:SetClientUserData(0, t_share_data.ShareType.AVATAR);
	btnGoto:SetClientUserData(2, nUin);
	btnGoto:SetPoint("bottomleft", szUiShareFrameName, "bottomleft", 149, -8);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true
end

--分享成就信息
local function GroupAchieveShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	print("AchieveShareMsgHandle()",tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.ACHIEVE) then
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareAchieveFrame";

	local getglobal = getglobal;
	local ui_frame = getglobal(szUiShareFrameName.."Frame");
	local ui_icon = getglobal(szUiShareFrameName.."Icon");
	local ui_Mask = getglobal(szUiShareFrameName.."Mask");
	local ui_Text = getglobal(szUiShareFrameName.."Text");


	local id = tShareParams.id;
	local level = tShareParams.level;
	local title = tShareParams.title;

	local icon_Res = UIAchievementMgr:GetIconResources(id);
	local frame_Res = UIAchievementMgr:GetFrameResources(level);

	ui_Mask:Hide();
	if icon_Res ~= nil then
		ui_icon:SetTextureHuiresXml( "ui/mobile/texture2/achievement.xml" );
		ui_icon:SetTexUV(icon_Res.icon_name..".png");
	end

	if frame_Res ~= nil then
		ui_frame:SetTextureHuiresXml( "ui/mobile/texture2/achievement.xml" );
		ui_frame:SetTexUV(frame_Res..".png");
	end

	if level ==4 then
		ui_Mask:Show();
		ui_Mask:SetTexture("ui/mobile/effect/ico_medalf_4.png");
		ui_Mask:SetUVAnimation(100, true);
	elseif level ==5 then
		ui_Mask:Show();
		ui_Mask:SetTexture("ui/mobile/effect/ico_medalf_5.png");
		ui_Mask:SetUVAnimation(100, true);
	end

	ui_Text:SetText(GetS(20606,GetS(title)));
	local uiShareFrame = getglobal(szUiShareFrameName);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true;
end

local function GroupVictoryMapShareMsgHandle(uiMsgFrame, tMsg, msgLocal)	
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.BATTLE_VICTORY) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiMsgText = getglobal(szUiMsgFrameName.."Text");
	local szUiShareMapFrameName = szUiMsgFrameName .. "ShareMapFrame";
	local uiShareMapFrame = getglobal(szUiShareMapFrameName);
	local uiPic = getglobal(szUiShareMapFrameName .. "Pic");

	local nFromowid = tShareParams.fromowid;
	if nFromowid == 0 then
		return false;
	end
	--先把文本设置一个初始值.
	uiMsgText:SetText(GetS(9327), 144, 101, 63);
	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local szUiShareMapFrameName = uiShareMapFrame:GetName();
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );
	local uiShareFrame = getglobal(szUiShareMapFrameName);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true;
end


local function GroupFailureMapShareMsgHandle(uiMsgFrame, tMsg, msgLocal)
	if not tMsg.extend_data then
		return false;
	end

	local tShareParams = JSON:decode(tMsg.extend_data);
	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.BATTLE_FAILURE) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());

	local getglobal = getglobal;
	local uiMsgText = getglobal(szUiMsgFrameName.."Text");
	local szUiShareMapFrameName = szUiMsgFrameName .. "ShareMapFrame";
	local uiShareMapFrame = getglobal(szUiShareMapFrameName);
	local uiPic = getglobal(szUiShareMapFrameName .. "Pic");

	local nFromowid = tShareParams.fromowid;
	if nFromowid == 0 then
		return false;
	end
	--先把文本设置一个初始值.
	uiMsgText:SetText(GetS(9327), 144, 101, 63);
	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local szUiShareMapFrameName = uiShareMapFrame:GetName();
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );

	local uiShareFrame = getglobal(szUiShareMapFrameName);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true;
end

-- 分享地图
local function GroupMapShareMsgHandle(uiMsgFrame, tMsg, msgLocal)

	local getglobal = getglobal;
	local nFromowid = 0;
	local szMsgHeadText = "ShareMap,wid=";		--协议头
	local szUiMsgFrameName = uiMsgFrame:GetName();
	getglobal(szUiMsgFrameName.."Bkg"):Show();

	if not tMsg.extend_data and not string.find(tMsg.text, szMsgHeadText) then
		return false;
	end

	if tMsg.extend_data then
		local tShareParams = JSON:decode(tMsg.extend_data);
		if tShareParams and tShareParams.shareType == t_share_data.ShareType.MAP then 
			nFromowid = tShareParams.fromowid;
		end
	end

	if not nFromowid or nFromowid == 0 then 
		if string.find(tMsg.text, szMsgHeadText) then 
			nFromowid = tonumber(string.sub(tMsg.text, string.len(szMsgHeadText) + 1, -1)) or 0;
		end
	end

	if not nFromowid or nFromowid == 0 then 
		return false;
	end

	local szUiShareMapFrameName = szUiMsgFrameName .. "ShareMapFrame";
	local uiShareMapFrame = getglobal(szUiShareMapFrameName);
	local uiHeadBkg = szUiMsgFrameName.."HeadBkg";
	local uiMsgText = getglobal(szUiMsgFrameName.."Text");

	-- msgData.text = "ShareMap,wid=1202591064106"; -- TODO
	getglobal(szUiMsgFrameName.."Bkg"):Show();

	--先把文本设置一个初始值.
	uiMsgText:SetText(GetS(9327), 144, 101, 63);

	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );
	local uiShareFrame = getglobal(szUiShareMapFrameName);
	if msgLocal then
		uiShareFrame:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		uiShareFrame:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return true;
end

function GroupInviteJoinRoomMsgHandle(uiMsgFrame, msgData, msgLocal)
	local ret = true;
	local szMsgHeadText = "ShareMap,wid=";		--协议头
	local szUiMsgFrameName 		= uiMsgFrame:GetName();
	local joinRoomUI	 	= getglobal(szUiMsgFrameName.."InviteJoinRoom");
	local uiHeadBkg 			= szUiMsgFrameName.."HeadBkg";
	local uiMsgText 			= getglobal(szUiMsgFrameName.."Text");

	if msgData.extend_data then
		-- Log("InviteJoinRoomMsgHandle")
		print("kekeke InviteJoinRoomMsgHandle", uiMsgFrame:GetName(), msgData);
		local t_extend = msgData.extend_data;

		if t_extend and t_extend.Type == 'InviteJoinRoom' then --是邀请加入消息
			--UI处理
			joinRoomUI:Show();
			getglobal(szUiMsgFrameName.."ArrowLeft"):Hide();
			getglobal(szUiMsgFrameName.."ArrowRight"):Hide();
			getglobal(szUiMsgFrameName.."Bkg"):Hide();
			uiMsgText:SetText("", 144, 101, 63);
			local title = "进入房间"
			--调整邀请条目位置
			if msgData.uin == AccountManager:getUin() then --自己说的话
				title = AccountManager:getNickName()
				joinRoomUI:SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -20, -5);
			else --别人说的话
				local fridData = GetGroupMemberData(msgData.uin);
				title = fridData and fridData.name or "???"
				joinRoomUI:SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 20, -5);
			end
			--标题
			if title then
				getglobal(joinRoomUI:GetName().."Title"):SetText(GetS(1198, ReplaceFilterString(title)));
			end

			--房间名
			getglobal(joinRoomUI:GetName().."RoomName"):SetText(GetS(1199, t_extend.RoomName));

			--房间号
			local uin = getShortUin(t_extend.RoomUin);
			getglobal(joinRoomUI:GetName().."RoomUin"):SetText(GetS(1200, uin));
			--房间版本
			local verText = GetS(1202);
			local myVer = math.floor(ClientMgr:clientVersion()/256);
			local roomVer = math.floor(t_extend.RoomVer/256);
			if myVer ~= roomVer then
				verText = verText.."#cEE5012"..ClientMgr:clientVersionToStr(t_extend.RoomVer).."#n";
			else
				verText = verText.."#c268F2E"..ClientMgr:clientVersionToStr(t_extend.RoomVer).."#n";
			end
			getglobal(joinRoomUI:GetName().."RoomVer"):SetText(verText);

			--房间人数
			local playerNumText = t_extend.PlayerNum.."/"..t_extend.PlayerMaxNum;
			getglobal(joinRoomUI:GetName().."PlayerNum"):SetText(GetS(1201, playerNumText));
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(0, t_extend.RoomUin);
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(1, t_extend.RoomVer);
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientString(t_extend.Password);

			if t_extend.RoomType == "Rent_Room" then
				getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(2, t_extend.RoomId);
			else
				getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(2, -1);
			end

			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(3, t_extend.GuestInCollaborationMode and 1 or 0)
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(4, msgData.time)
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserDataLL(0, t_extend.WorldID or 1)
		else
			ret = false;

			joinRoomUI:Hide();
			getglobal(szUiMsgFrameName.."Bkg"):Show();
		end
	else
		ret = false;

		joinRoomUI:Hide();
		getglobal(szUiMsgFrameName.."Bkg"):Show();
	end

	if msgLocal then
		joinRoomUI:SetPoint("topleft", szUiMsgFrameName, "topleft", 144, 50)
	else
		joinRoomUI:SetPoint("topright", szUiMsgFrameName, "topright", -138, 50)
	end
	return ret;
end

function UpdateGroupChatMessages(groupid,scollToBottom)
	--TODO，后期优化：如果总数小于50条，可以只把新增的消息添加进去，并将其对应的UI组件显示出来，不必每次连前面N条消息一起刷新一遍
	print("UpdateGroupChatMessages");
	getglobal("FriendChatFrameMainChat"):Show()

	local groupIdx = FindGroupChatIndex(groupid)
	--不在groupid对应的群聊界面
	if CurrentTabIndex == 1 or groupIdx ~= CurrentGroupIndex then
		return
	end

	local getglobal = getglobal;
	if not getglobal("FriendChatFrameMain"):IsShown() then
		return
	end

	--更新群组小红点
	UpdateGroupRedPoints(groupid);

	print("UpdateGroupChatMessages2");
	local y = 0;
	local msglist

	if not friendservice.groupmsg.msg or not friendservice.groupmsg.msg[groupid] then
		msglist = {}
	else
		msglist = friendservice.groupmsg.msg[groupid].list;
	end
		
	msglist = msglist or {};
	print("UpdateGroupChatMessages2-1", msglist)
	local screenScaleY = UIFrameMgr:GetScreenScaleY();
	for i = 1, Max_Group_Messages do
		local msgUi = msgUIList[i]

		if i <= #msglist then
			local msgData = msglist[i];
			msgUi:Show();

			local szUiMsgFrameName = msgUi:GetName();

			getglobal(szUiMsgFrameName .. "URLFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareMapFrame"):Hide();
			getglobal(szUiMsgFrameName .. "InviteJoinRoom"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrameMoreBtn"):Hide();
			getglobal(szUiMsgFrameName .. "Text"):Show();

			getglobal(szUiMsgFrameName .. "ArrowLeft"):Hide()
			getglobal(szUiMsgFrameName .. "ArrowRight"):Hide()

			--getglobal(szUiMsgFrameName.."ReportDialog"):Hide()

			local loadflagimg = getglobal(szUiMsgFrameName.."LoadFlagImg")
			local notsend = getglobal(szUiMsgFrameName.."NotSend")
			loadflagimg:Hide()
			notsend:Hide()

			local bkg = getglobal(szUiMsgFrameName.."Bkg");
			bkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 185, 50);
			local uiMsgText = getglobal(szUiMsgFrameName.."Text");
			
			local uiSysMsgText = getglobal(szUiMsgFrameName.."SysText");
			local datetime = getglobal(szUiMsgFrameName.."DateTime");
			datetime:Hide();

			--把时间从毫秒转成秒
			msgData.time = Group_ChangeSendTimeToSecond(msgData.time);
			local time = os.date("*t", msgData.time) or 0;
			local time_str = 0;
			if time then
				time_str = string.format("%d-%d-%d      %d:%02d:%02d", time.year, time.month, time.day, time.hour, time.min, time.sec);
				print("time_str = ", time_str);
			end

			local uiArrowLeft = getglobal(szUiMsgFrameName .. "ShareMapFrameArrowLeftForGroupChat");
			uiArrowLeft:SetTextureHuiresXml("ui/mobile/texture0/common.xml");
			uiArrowLeft:SetTexUV("img_page_arrow.png");
			uiArrowLeft:setUvType(0);
			local uiArrowRight = getglobal(szUiMsgFrameName .. "ShareMapFrameArrowRightForGroupChat");
			uiArrowRight:SetTextureHuiresXml("ui/mobile/texture0/common.xml");
			uiArrowRight:SetTexUV("img_page_arrow.png");
			uiArrowRight:setUvType(4);

			local translateSrcUI = getglobal(szUiMsgFrameName.."TranslateSrc");
			translateSrcUI:Hide();

			--[[消息是否在右边显示]]
			local msgIsR = true
			local headBkg = getglobal(szUiMsgFrameName.."HeadBkg");
			--系统消息
			if msgData.isSystemMsg then
				getglobal(szUiMsgFrameName.."HeadIcon"):Hide()
				getglobal(szUiMsgFrameName.."HeadBkg"):Hide()
				getglobal(szUiMsgFrameName.."HeadNormal"):Hide()
				getglobal(szUiMsgFrameName.."HeadPushedBG"):Hide()
				getglobal(szUiMsgFrameName.."RoleNameLeft"):Hide()
				getglobal(szUiMsgFrameName.."RoleNameRight"):Hide()
				bkg:Hide()
				uiArrowLeft:Hide()
				uiArrowRight:Hide()
				uiMsgText:Hide()
				translateSrcUI:Hide();
				datetime:Hide()
				uiSysMsgText:Show()
				uiSysMsgText:SetText(ReplaceFilterString(msgData.text or ""),181,181,181)

				if msgData.isTime then
					uiSysMsgText:SetText(time_str,181,181,181)
				end

			--玩家消息
			else
				getglobal(szUiMsgFrameName.."HeadIcon"):Show()
				getglobal(szUiMsgFrameName.."HeadBkg"):Show()
				getglobal(szUiMsgFrameName.."HeadNormal"):Show()
				getglobal(szUiMsgFrameName.."HeadPushedBG"):Show()
				bkg:Show()
				uiMsgText:Show()
				uiSysMsgText:Hide()
				uiMsgText:SetPoint("top", szUiMsgFrameName.."Bkg", "top", 0, 15);

				if if_open_google_translate_friend_chat() then
					if msgData.translate and next(msgData.translate) ~= nil then
						if msgData.translate[1].isShow then
							uiMsgText:SetText(ReplaceFilterString(msgData.translate[1].translatedText) or "", 144, 101, 63);
							translateSrcUI:SetText(TranslateLanguageSource(msgData.translate[1].sourceLanguage));
							translateSrcUI:Show();
						else
							uiMsgText:SetText(ReplaceFilterString(msgData.text) or "", 144, 101, 63);
						end
					else
						uiMsgText:SetText(ReplaceFilterString(msgData.text) or "", 144, 101, 63);
					end
				else
					uiMsgText:SetText(ReplaceFilterString(msgData.text) or "", 144, 101, 63);
				end

				if msgData.uin == AccountManager:getUin() then  --自己说的话
					bkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 255, 50);
					headBkg:SetPoint("topright", szUiMsgFrameName, "topright", -10, 10);
					uiArrowLeft:Hide();
					uiArrowRight:Show();
					getglobal(szUiMsgFrameName.."RoleNameLeft"):Hide()
					getglobal(szUiMsgFrameName.."RoleNameRight"):Show()
					msgIsR = true
					local memberData = GetGroupMemberData(msgData.uin)
					if memberData then
						getglobal(szUiMsgFrameName.."RoleNameRight"):SetText(ReplaceFilterString(memberData.name))
					else
						getglobal(szUiMsgFrameName.."RoleNameRight"):SetText("")
					end

					SetGroupMembersIcon(msgData.uin, szUiMsgFrameName .. "Head")

					if GroupChatMsgFlagList[groupid] == nil then
						GroupChatMsgFlagList[groupid] = {}
					end
					-- loading标识
					if msgData.is_success == false then
						if GroupChatMessageNotSendGet(groupid .. msgData.not_time) or msgData.not_send == true then -- 感叹号信息
							loadflagimg:Hide()
							notsend:Show()
							GroupChatMsgFlagList[groupid][groupid .. msgData.not_time] = nil
							-- GroupChatMsgNotSendList[msgData.not_time] = msgData
						else
							loadflagimg:Show()
							notsend:Hide()
							if GroupChatMsgFlagList[groupid][groupid .. msgData.not_time] == nil then
								GroupChatMsgFlagList[groupid][groupid .. msgData.not_time] = {}
							end
							GroupChatMsgFlagList[groupid][groupid .. msgData.not_time].name = szUiMsgFrameName
							GroupChatMsgFlagList[groupid][groupid .. msgData.not_time].data = msgData
						end
					else
						loadflagimg:Hide()
						notsend:Hide()
						if msgData.not_time then
							GroupChatMsgFlagList[groupid][groupid .. msgData.not_time] = nil
							ChatMessageNotSendDelete(groupid .. msgData.not_time)
						end
					end
				else  --对方说的话
					bkg:SetPoint("topright", szUiMsgFrameName, "topright", -250, 50);
					headBkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 10, 10);
					uiArrowLeft:Show();
					uiArrowRight:Hide();
					getglobal(szUiMsgFrameName.."RoleNameLeft"):Show()
					getglobal(szUiMsgFrameName.."RoleNameRight"):Hide()
					msgIsR = false
					local memberData = GetGroupMemberData(msgData.uin)
					if memberData then
						getglobal(szUiMsgFrameName.."RoleNameLeft"):SetText(ReplaceFilterString(memberData.name))
					else
						getglobal(szUiMsgFrameName.."RoleNameLeft"):SetText("")
					end

					SetGroupMembersIcon(msgData.uin, szUiMsgFrameName .. "Head")
				end
			end

			local textHeight;
			local uiText
			if msgData.isSystemMsg then
				uiText = uiSysMsgText
			else
				uiText = uiMsgText
			end

			if screenScaleY > 0 then 
				textHeight = uiText:GetTotalHeight() / screenScaleY;
			end
			if textHeight == 0 then
				textHeight = 26 / screenScaleY;
			end

			uiText:SetSize(367, textHeight);
			bkg:SetSize(390, textHeight+28);
			msgUi:SetSize(762, textHeight + 85);
			msgUi:SetPoint("top", "ChatMessagesPlane", "top", 0, y);

			loadflagimg:SetPoint("left",szUiMsgFrameName,"topleft",215,50+(textHeight + 28)/2)
			notsend:SetPoint("left",szUiMsgFrameName,"topleft",215,50+(textHeight + 28)/2)

			-- 5 share frames set to hidden
			getglobal(szUiMsgFrameName .. "URLFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareMapFrame"):Hide();
			getglobal(szUiMsgFrameName .. "InviteJoinRoom"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrameMoreBtn"):Hide();
			HideRideShareFrameUi(szUiMsgFrameName .. "ShareFrame");
			print("UpdateGroupChatMessages4", msgUi, msgData, msgIsR)
			if msgData.extend_data then
				if GroupURLShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "URLFrame"):Show();
					textHeight = 179;
				elseif GroupSkinShareMsgHandle(msgUi, msgData, msgIsR) then
					print("UpdateGroupChatMessages5")
					getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
					textHeight = 179;
				elseif GroupRideShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
					textHeight = 179;
				elseif GroupRoleShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
					textHeight = 179;
				elseif GroupAchieveShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):Show();
					textHeight = 179;
				elseif GroupAvatarShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
					getglobal(szUiMsgFrameName .. "ShareFrameMoreBtn"):Show();
					textHeight = 179;
				elseif GroupVictoryMapShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
					textHeight = 179;
				elseif GroupFailureMapShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
					textHeight = 179;
				elseif GroupMapShareMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
					textHeight = 169 - 57;
				elseif GroupInviteJoinRoomMsgHandle(msgUi, msgData, msgIsR) then
					getglobal(szUiMsgFrameName .. "InviteJoinRoom"):Show();
					textHeight = 130;
				else
					-- getglobal(szUiMsgFrameName .. "Text"):SetText(msgData.text, 118, 90, 62);
					getglobal(szUiMsgFrameName .. "Text"):Show();
					local uiArrowLeft = getglobal(szUiMsgFrameName .. "ArrowLeft");
					uiArrowLeft:SetTextureHuiresXml("ui/mobile/texture0/common.xml");
					uiArrowLeft:SetTexUV("img_page_arrow.png");
					uiArrowLeft:setUvType(0);
					local uiArrowRight = getglobal(szUiMsgFrameName .. "ArrowRight");
					uiArrowRight:SetTextureHuiresXml("ui/mobile/texture0/common.xml");
					uiArrowRight:SetTexUV("img_page_arrow.png");
					uiArrowRight:setUvType(4);
				end
			end

			y = y + math.max(textHeight + 85, 106);
		else
			msgUi:Hide();
		end
	end

	local chatMessagesFrame = getglobal("ChatMessages");
	local chatMessagesHeight = chatMessagesFrame:GetRealHeight();
	getglobal("ChatMessagesPlane"):SetHeight(math.max(y, chatMessagesHeight));

	if scollToBottom then
		chatMessagesFrame:setCurOffsetY(screenScaleY * math.min(0, chatMessagesHeight / screenScaleY - y));
	end

	if #msglist >= 1 then
		local length = #msglist;
		local msgData = friendservice.groupmsg.msg[groupid];
		msgData.lastReadTime = msgData.list[length].time;
		friendservice.savegroup_msg_manual();
	end

	--开启刷新群友信息的协程
	threadpool:work(function ()
		local frameFriendChatFrameMain = getglobal("FriendChatFrameMain");
		while frameFriendChatFrameMain:IsShown() and CurrentTabIndex == 2 and CurrentGroupIndex == groupIdx do
			local groupData = friendservice.group[CurrentGroupIndex]
			if not groupData then
				return
			end

			--每次只请求5个
			local listForReq = {}
			for i = 1,#groupData.members do
				local uin = groupData.members[i]
				local memberData = GetGroupMemberData(uin)
				if not memberData then
					memberData = CreateGroupMemberData(uin)
				end
				friendservice.groupmembers[uin] = memberData

				if memberData.needpull and memberData.needpull < 3 then
					table.insert(listForReq,uin)
					memberData.needpull = memberData.needpull + 1
				end
			end

			for i = 1,5 do
				if listForReq[i] then
					print("request for groupchat memberinfo")
					local code, ret = BuddyManager:query_friend_info(listForReq[i]);
					if code == ErrorCode.OK then
						OnGroupMemberInfo(ret);
					else
						ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
					end
				end
			end
			threadpool:wait(2);
		end
	end)

	print("UpdateGroupChatMessages2-2", msglist)
end
--在群聊天界面收到请求回来的memberinfo
function UpdateGroupMemberInfoInGroupChatFrame(memberData)
	print("UpdateGroupMemberInfoInGroupChatFrame,uin: ",memberData.uin)
	if not getglobal("FriendChatFrameMain"):IsShown() then
		return
	end

	if not CurrentTabIndex == 2 then
		return
	end

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local msglist

	if not friendservice.groupmsg.msg or not friendservice.groupmsg.msg[groupid] then
		msglist = {}
	else
		msglist = friendservice.groupmsg.msg[groupid].list;
	end
	msglist = msglist or {};

	for i = 1,#msglist do
		if msglist[i].uin == memberData.uin then
			local msgUi = msgUIList[i]
			if msgUi then
				local szUiMsgFrameName = msgUi:GetName();
				getglobal(szUiMsgFrameName.."HeadIcon"):SetTexture(groupChat_getHeadIconFullPath(memberData.uin));
			end
		end
	end
end

--转化时间, 服务器把send_time从秒改成了毫秒, 需要除以1000
function Group_ChangeSendTimeToSecond(send_time)
	print("Group_ChangeSendTimeToSecond: send_time = ", send_time);
	if send_time then
		if send_time > 1558000000 * 1000 then
			--毫秒转成秒
			send_time = math.floor(send_time / 1000);
		end

		print("resurt send_time = ", send_time);
		return send_time;
	end

	return 0;
end

--更新群组小红点
function UpdateGroupRedPoints(groupid)
	print("UpdateGroupRedPoints:");
	--[[
	if not (getglobal("FriendChatFrame"):IsShown() and CurrentTabIndex == 2) then
		return
	end

	for i = 1,#friendservice.group do
		local groupid = friendservice.group[i].groupid
		local groupidx = FindGroupChatIndex(groupid)
		local length = 0
		if friendservice.groupmsg.msg and friendservice.groupmsg.msg[groupid] and friendservice.groupmsg.msg[groupid].list then
			length = #friendservice.groupmsg.msg[groupid].list
		end

		local ui = "FriendChatFrameMainGroupChatListItem".. i.."BasicInfoRedTag";

		if HasUIFrame(ui) == false then
			break;
		end

		if length == 0 then
			getglobal(ui):Hide()
		elseif not friendservice.groupmsg.msg[groupid].lastReadTime or friendservice.groupmsg.msg[groupid].lastReadTime < friendservice.groupmsg.msg[groupid].list[length].time then
			getglobal(ui):Show()
		else
			getglobal(ui):Hide()
		end
	end
	--]]

	local needSave = false;
	local haveUnReadMsg = false;
	local haveUnReadMsgGroupIds = {}

	for i = 1,#friendservice.group do
		local redtagUI = "FriendChatFrameMainGroupChatListItem".. i.."BasicInfoRedTag";

		if HasUIFrame(redtagUI) == false then
			break;
		end

		local groupid = friendservice.group[i].groupid;
		local groupidx = FindGroupChatIndex(groupid);
		local redtag = getglobal(redtagUI);

		if getglobal("FriendChatFrameMain"):IsShown() and CurrentTabIndex == 2 then
			--把当前选中的群聊, 置为已读
			if groupid == friendservice.group[CurrentGroupIndex].groupid then
				print("UpdateGroupRedPoints: CurrentGroupIndex = ", CurrentGroupIndex);
				if SetGroupMessageUnReadedState(groupid, false) then
					--红点有变化, 需要保存
					needSave = true;
				end
			end
		end

		if friendservice.groupUnreadIdSet and friendservice.groupUnreadIdSet[groupid] then
			redtag:Show();
			haveUnReadMsg = true;
			table.insert(haveUnReadMsgGroupIds,groupid)
		else
			redtag:Hide();
		end
	end

	if needSave then
		friendservice.save();
	end

	local groupidx = FindGroupChatIndex(groupid)
	if groupidx == 0 then
		return
	end
	
	local groupData = friendservice.group[groupidx]
	local ignore = true
	if groupData and groupData.ignoreAll then
		ignore = false
	end
	
	--刷新群聊入口条目红点
	if ignore and haveUnReadMsg then
		local isHave = false 
		for i = 1,#haveUnReadMsgGroupIds do 
			local groupId = haveUnReadMsgGroupIds[i]
			if groupId == groupid then 
				isHave = true 
				break 
			end 
		end 
		if isHave then 
			getglobal("MyGroupsEntry" .. groupidx .. "BasicInfoRedTag"):Show();
		else
			getglobal("MyGroupsEntry" .. groupidx .. "BasicInfoRedTag"):Hide();
		end 
	else
		getglobal("MyGroupsEntry" .. groupidx .. "BasicInfoRedTag"):Hide();
	end

	--刷新主界面的好友按钮上的红点
	if ignore and haveUnReadMsg or checkIsHaveUnReadFriendMsg() then
		-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Show();
		ShowMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
	else
		-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Hide();
		HideMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
	end

	--更新群组的按钮
	updateMyGroupBtnRedTag()
end

--标记群聊消息已读: isUnReaded == true: 设置成未读, isUnReaded == false: 设置成已读
function SetGroupMessageUnReadedState(groupid, isUnReaded)
	print("SetGroupMessageUnReadedState:", groupid, isUnReaded);

	if not groupid then
		return
	end

	--返回值: 表示已读状态是否有变化
	local bRet = false;

	if friendservice.groupUnreadIdSet[groupid] then
		if not isUnReaded then
			print('111');
			bRet = true;
		end
	else
		if isUnReaded then
			print('222');
			bRet = true;
		end
	end

	friendservice.groupUnreadIdSet[groupid] = isUnReaded;

	return bRet;
end

--检测是否有未读的群聊消息
function checkIsHaveUnReadGroupMsg()
	print("checkIsHaveUnReadGroupMsg:");

	for i = 1,#friendservice.group do
		local groupid = friendservice.group[i].groupid;
		if friendservice.groupUnreadIdSet[groupid] then		
			return true;
		end
	end
	
	return false;
end

--检查是否有未读的好友消息
function checkIsHaveUnReadFriendMsg()
	print("checkIsHaveUnReadFriendMsg:");

	local count1 = 0;
	for uin, value in pairs(friendservice.myfriendsUnreadUinSet) do
		if value then
			count1 = count1 + 1;
		end
	end

	if getglobal("FriendFrame"):IsShown() and getglobal("ApplyAddFrame"):IsShown() then
		friendservice.askingAddFriendUnreadUinSet = {};
	end

	local count2 = 0;
	for uin, value in pairs(friendservice.askingAddFriendUnreadUinSet) do
		if value then
			count2 = count2 + 1;
		end
	end

	local count3 = 0;
	if IsShouQChannel(ClientMgr:getApiId()) and not SdkManager:checkQQLogin(false) and friendservice.unreadQQAuthorize then
		count3 = 1;
	end

	if count1 + count2 + count3 > 0 then
		return true;
	else
		return false;
	end
end

--排序群聊列表, 按最新一条消息的事件排序
function SortGroupListByLastChatTime()
	print("SortGroupListByLastChatTime:");
	local group = friendservice.group;
	local groupmsg = friendservice.groupmsg;
	if not CurrentGroupIndex or CurrentGroupIndex == 0 then
		return
	end

	if group and 'table' == type(group) and next(group) then
		--找到对应群组的最后一条消息的时间
		for i = 1, #group do
			local groupid = group[i].groupid;

			--增加一个最后聊天时间'lastChatTime'用于排序
			group[i].lastChatTime = 0;

			print("groupid = ", groupid);

			if friendservice.groupmsg and friendservice.groupmsg.msg[groupid] and friendservice.groupmsg.msg[groupid].list then
				local msgCount = #(friendservice.groupmsg.msg[groupid].list);
				if msgCount > 0 then
					--取最后一条消息的时间
					local lastChatTime = friendservice.groupmsg.msg[groupid].list[msgCount].time or 0;
					lastChatTime = Group_ChangeSendTimeToSecond(lastChatTime);
					group[i].lastChatTime = lastChatTime;
					print("222: lastChatTime = ", group[i].lastChatTime);
				end
			end
		end

		--现在有一个问题是当前高亮的组是记录的index, 而修改了排序那么就和实际的index对不上了, 这里应该用groupid来标记高亮才对.
	    --所以这里在修改排序的时候也要修改'CurrentGroupIndex'
	    local curSelectGroupId = group[CurrentGroupIndex].groupid;

		--排序, 置顶的的放在前面然后根据最后一条消息时间排序
		local sortFunc = function(group1, group2)
			if group1 and group2 then
				if group1.top == group2.top then
					if group1.lastChatTime == group2.lastChatTime then
						return false;
					else
						return group1.lastChatTime > group2.lastChatTime;
					end
				else
					if group1.top == 1 then
						return true
					elseif group2.top == 1 then
						return false
					end
				end
			end

			return false;
		end

		table.sort(group, sortFunc);
		

		--更新当前选中群组的index
		print("curSelectGroupId:old:", curSelectGroupId);
		for i = 1, #group do
			if curSelectGroupId == group[i].groupid then
				CurrentGroupIndex = i;
			end
		end
		print("curSelectGroupId:new:", curSelectGroupId);
	end
end


--开启请求群主头像信息的协程
function StartReqestLordInfoThread()
	threadpool:work(function ()
		local frameFriendChatFrameMain = getglobal("FriendChatFrameMain");
		while frameFriendChatFrameMain:IsShown() and CurrentTabIndex == 2 and #friendservice.group > 0 do
			for i = 1,#friendservice.group do
				local lordid = friendservice.group[i].lord
				if lordid then
					local memberData = GetGroupMemberData(lordid)
					if not memberData then
						memberData = CreateGroupMemberData(lordid)
					end
					friendservice.groupmembers[lordid] = memberData

					if memberData.needpull and memberData.needpull < 3 then
						print("request for lord info")
						memberData.needpull = memberData.needpull + 1
						local code, ret = BuddyManager:query_friend_info(lordid);

						if code == ErrorCode.OK then
							OnGroupMemberInfo(ret);
						else
							ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
						end					
					end					
				end
			end
			threadpool:wait(2);
		end
	end)
end

-- local OldGroupChatRoleHeadIndex = 0 --旧的弹窗索引
--又增加了一个举报的弹窗
function GroupChatRoleHead_OnClick()
	if CurrentTabIndex == 1 then
		return
	end
	local parentFrame = this:GetParentFrame();
	local index = parentFrame:GetClientID();

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local msgData = friendservice.groupmsg.msg[groupid].list[index]

	if msgData and not msgData.isSystemMsg then

		-- 原来的弹出显示 逻辑不走了 代码先注释 直接进去个人中心
		-- OldGroupChatRoleHeadIndex = index
		-- local msgUi = msgUIList[index]
		-- local szUiMsgFrameName = msgUi:GetName();
		-- local dialog = getglobal(szUiMsgFrameName.."ReportDialog")

		-- if dialog:IsShown() or msgData.uin == AccountManager:getUin() then
		-- 	dialog:Hide()
		-- else
		-- 	dialog:Show()
		-- 	getglobal(szUiMsgFrameName.."ReportDialog".."TalkBkg2"):SetAngle(90)
		-- end

		local uin = msgData.uin
		if uin and uin ~= AccountManager:getUin() then
			SearchPlayerByUin(uin);
		end
	end


--	local parentFrame = this:GetParentFrame():GetParentFrame()
-- 	local index = parentFrame:GetClientID();

-- 	local groupid = friendservice.group[CurrentGroupIndex].groupid
-- 	local msgData = friendservice.groupmsg.msg[groupid].list[index]

-- 	if msgData and not msgData.isSystemMsg then
-- 		local msgUi = msgUIList[index]
-- 		local szUiMsgFrameName = msgUi:GetName();
-- 		local dialog = getglobal(szUiMsgFrameName.."ReportDialog")
-- 		dialog:Hide()

-- 		local uin = msgData.uin
-- 		if uin then
-- 			-- UIFrameMgr:hideAllFrame();
-- 			SearchPlayerByUin(uin);
-- 		end
-- 	end	
end


-- 策划修改 屏蔽了 不要这个dialog了  暂时注释
-- --关闭旧的聊天头像提示框  这鬼玩意写的让人头疼 
-- function GroupChatRoleHeadCloseFrame_OnClick()
-- 	if msgUIList[OldGroupChatRoleHeadIndex] then
-- 		local oldname = msgUIList[OldGroupChatRoleHeadIndex]:GetName()
-- 		getglobal(oldname.."ReportDialog"):Hide()
-- 	end
-- end

-- 策划修改 屏蔽了 不要这个按钮了  暂时注释
-- --又增加了一个举报按钮
-- function GroupChatReportDialog_ReportBtn_OnClick()
-- 	local parentFrame = this:GetParentFrame():GetParentFrame()
-- 	local index = parentFrame:GetClientID();

-- 	local groupid = friendservice.group[CurrentGroupIndex].groupid
-- 	local msgData = friendservice.groupmsg.msg[groupid].list[index]

-- 	if msgData and not msgData.isSystemMsg then
-- 		local msgUi = msgUIList[index]
-- 		local szUiMsgFrameName = msgUi:GetName();
-- 		local dialog = getglobal(szUiMsgFrameName.."ReportDialog")
-- 		dialog:Hide()
-- 		GroupFriendFrameOperateBox_ReportBtn_OnClick(msgData.uin)
-- 	end

-- end

-- 策划修改 屏蔽了 不要这个按钮了  暂时注释
-- --又增加了一个查看信息按钮按钮
-- function GroupChatReportDialog_CheckBtn_OnClick()
-- 	local parentFrame = this:GetParentFrame():GetParentFrame()
-- 	local index = parentFrame:GetClientID();

-- 	local groupid = friendservice.group[CurrentGroupIndex].groupid
-- 	local msgData = friendservice.groupmsg.msg[groupid].list[index]

-- 	if msgData and not msgData.isSystemMsg then
-- 		local msgUi = msgUIList[index]
-- 		local szUiMsgFrameName = msgUi:GetName();
-- 		local dialog = getglobal(szUiMsgFrameName.."ReportDialog")
-- 		dialog:Hide()

-- 		local uin = msgData.uin
-- 		if uin then
-- 			-- UIFrameMgr:hideAllFrame();
-- 			SearchPlayerByUin(uin);
-- 		end
-- 	end	
-- end

--修改群名称相关 end


--刷新好友及好友界面查看申请红点
function UpdateChatRequestListRedTag()
	-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Show()
	ShowMiniLobbyBuddyRedTag() --mark by hfb for new minilobby
	getglobal("FriendFrameTabsAddFriendListBtnRedTag"):Show()
end
-----------------------------------------------------------
------------------------群组聊天_End-----------------------
-----------------------------------------------------------

function GetChatModel()
	if not GetInst("UIManager") or not GetInst("UIManager"):GetCtrl("Chat") then
		local param = {};
		param.disableOperateUI = true;
		GetInst("UIManager"):Open("Chat", param)
	end

	return GetInst("UIManager"):GetCtrl("Chat").model
end



-----------群组聊天  信息  loading图标-------------------


-- 聊天信息未发送成功，记录下来
function GroupChatMessageNotSend(msg)
	if not GroupChatMsgNotSendList then return end
	if not msg.not_time then return end
	GroupChatMsgNotSendList[friendservice.group[CurrentGroupIndex].groupid .. msg.not_time] = msg
	SaveNotSendGroupChatMessage(friendservice.group[CurrentGroupIndex].groupid,msg)
end

-- 获取聊天未发送成功信息
function GroupChatMessageNotSendGet(id)
	if GroupChatMsgNotSendList and id then
		return GroupChatMsgNotSendList[id]
	end
	return nil
end

-- 发送成功清除记录
function GroupChatMessageNotSendDelete(id)
	if GroupChatMsgNotSendList and id then
		GroupChatMsgNotSendList[id] = nil
	end
end

function UpdateGroupChatMsgNotSendRedList(uin,bool)
	if not ChatMsgNotSendRedList or not  uin then return end
	ChatMsgNotSendRedList[uin] = bool
end

function GroupChatMessagesLoadFlag_OnUpdate()
	if not GroupChatMsgFlagList or friendservice.group[CurrentGroupIndex] == nil then return end
	local groupid = friendservice.group[CurrentGroupIndex].groupid
	for k, val in pairs(GroupChatMsgFlagList) do
		for i ,v in pairs(val) do
			if v then
				if k == groupid then
					ChatMessagesLoadFlagRotate(v.name)
				end
				if v.time_count == nil then
					v.time_count = 0
				end
				if v.time_count >= 10 then
					GroupChatMessageNotSend(v.data)
					if k == groupid and getglobal("FriendChatFrameMainGroupChatList"):IsShown() then
						getglobal(v.name .. "NotSend"):Show()
						getglobal(v.name .. "LoadFlagImg"):Hide()
					else --添加红点
						UpdateGroupChatMsgNotSendRedList(k,true)
						-- UpdateRedTags()
					end
					val[i] = nil
				else
					v.time_count = v.time_count + arg1
					getglobal(v.name .. "NotSend"):Hide()
					getglobal(v.name .. "LoadFlagImg"):Show()
				end
			end
		end
	end
end

function GroupChatMessageNotSend_OnClick()
	local parentFrame = this:GetParentFrame()
	local index = parentFrame:GetClientID()

	local groupid = friendservice.group[CurrentGroupIndex].groupid
	local msglist = nil
	if not friendservice.groupmsg.msg or not friendservice.groupmsg.msg[groupid] then
		msglist = {}
	else
		msglist = friendservice.groupmsg.msg[groupid].list;
	end

	local firstMsgIndex = math.max(#msglist - Max_Group_Messages + 1, 1)
	local msgData = deep_copy_table(msglist[firstMsgIndex + index - 1])

	local msgUi = getglobal("ChatMessagesMsg"..index);
	local szUiMsgFrameName = msgUi:GetName()

	if msgData == nil or next(msgData) == nil then return end
	-- 重新发送清除记录先
	GroupChatMessageNotSendDelete(groupid .. msgData.not_time)
	getglobal(szUiMsgFrameName .. "NotSend"):Hide()
	GroupChatMsgFlagList[groupid][groupid .. msgData.not_time] = nil
	table.remove(msglist,firstMsgIndex + index - 1)--移除掉

	ReqSendGroupChatMessage(groupid,msgData.text,msgData.shareData,msgData.Type)
end