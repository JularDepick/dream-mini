-- Optimizing Declaration
-- lua tables
local string = _G.string;
local table = _G.table;
-- lua functions
local tonumber = _G.tonumber;
local tostring = _G.tostring;
-- miniworld tables
local t_share_data = _G.t_share_data;
-- miniworld functions
local getglobal = _G.getglobal;
local showPicNoStretch = _G.showPicNoStretch;
local deep_copy_table = _G.deep_copy_table;
local ReqMapInfo = _G.ReqMapInfo;
local Log = _G.Log;
local print = _G.print;
local GetS = _G.GetS;

ChattingFriendUin = -1;

local emojis = {
	{code='#A106', icon='qinqin.png'},
	{code='#A101', icon='xieyanxiao.png'},
	{code='#A104', icon='xianqi.png'},
	{code='#A102', icon='baimu.png'},
	{code='#A103', icon='shengqi.png'},
	{code='#A105', icon='daku.png'},
	{code='#A107', icon='xihuan.png'},
	{code='#A108', icon='wabikong.png'},
	{code='#A109', icon='dianzan.png'},
	{code='#A110', icon='haixiu.png'},
	{code='#A111', icon='liulei.png'},
	{code='#A112', icon='keai.png'},
	{code='#A113', icon='shouqibao.png'},
	{code='#A114', icon='kun.png'},
	{code='#A115', icon='jingya.png'},
	{code='#A116', icon='yun.png'},
	{code='#A117', icon='shaojiao.png'},
	{code='#A118', icon='bye.png'},
};

MaxFriends = 120;
local MaxMessages = 50;

local FriendEntryHeight = 105;
FriendFrame_FirstShow = true;
local m_nCurrentFriendEntry = 0; -- 当前聊天好友。跳转返回使用。
FriendFrame_CurTabIndex = nil;

NeedUpdateMyFriendList = false;
NeedUpdateChatMessages = false;
NeedUpdateFollowingPlayers = false;
NeedUpdateAddingFriends = false;
NeedUpdateQQAuthOrize = false;
NeedUpdateBlacklist = false;

IsFriendStatusRefrash = false;--判断是状态按钮点击
SelectFriendRefreshIndex = 0;
IsRoomBlacklistView = false;--判断是否在房间中打开的好友,查看黑名单使用
local refreshTime = 0;

local FriendEntryHeights = {
	["MyFriends"] = 105,
	["MyQQFriends"] = 105,
	["RecentPlaymate"] = 105,
	["NearbyFriends"] = 105,
	["FollowingPlayers"] = 105,
	["AddingFriends"] = 105,
	["QQAuthorizeBox"] = 110,
	["BlackListPanel"] = 105,
};

friendStatisticID = nil;
friendStatisticSrc = nil;

-- 最近玩伴
recentPlaymate = {
	player_Max = 20,
	playerUins = {},
	playersData = {},
	playersRoomName={},

	load = function ()
		if recentPlaymate.playerUins then
			recentPlaymate.getPlayersData();
		end
	end,

	setPlayerUin = function (uin)
		local isFriend = IsMyFriend(uin);
		if isFriend then return end;

		if recentPlaymate.playerUins then 
			for k,v in pairs(recentPlaymate.playerUins) do 
				if v == uin then 
					table.remove(recentPlaymate.playerUins,k);
					table.insert(recentPlaymate.playerUins,1,uin);
					recentPlaymate.playersRoomName[uin] = {};
					recentPlaymate.playersRoomName[uin] = RoomInteractiveData.curRoomName;
					return
				end
			end
		end

		local num = #recentPlaymate.playerUins;

		if num >=recentPlaymate.player_Max then 
			local t_uin = recentPlaymate.playerUins[recentPlaymate.player_Max];
			table.remove(recentPlaymate.playerUins,recentPlaymate.player_Max);
			table.remove(recentPlaymate.playersRoomName,t_uin);
		end

		table.insert(recentPlaymate.playerUins,1,uin);
		recentPlaymate.playersRoomName[uin] = {};
		recentPlaymate.playersRoomName[uin] = RoomInteractiveData.curRoomName;
	end,

	removePlayerByUin= function (uin)
		if recentPlaymate.playerUins then 
			for k,v in pairs(recentPlaymate.playerUins) do 
				if v == uin then
					table.remove(recentPlaymate.playerUins,k);
					recentPlaymate.playersRoomName[uin] ={};
					recentPlaymate.playersData[uin] ={};

					RecentPlaymate_SwitchIn();--重新刷新界面
				end
			end
		end
	end

}

-- 聊天列表转圈list
local ChatMsgFlagList = {}

-- 聊天内容未发送list
local ChatMsgNotSendList = {}

-- 未发送成功得红点
local ChatMsgNotSendRedList = {}

function SetStatisticIdAndSrc(statisticid,str)
	friendStatisticID = statisticid;
	friendStatisticSrc = str;
end


function FriendFrame_OnLoad()
	--注册函数
	UITemplateBaseFuncMgr:registerFunc("FriendFrameHelpBtn", FriendFrameHelpBtn_OnClick,"好友帮助按钮");
	UITemplateBaseFuncMgr:registerFunc("FriendFrameCloseBtn", FriendFrameCloseBtn_OnClick,"好友关闭按钮");
	getglobal("FriendFrameTitleName"):SetText(GetS(209));

	this:RegisterEvent("GIE_UPDATE_ROOM");

	if IsShouQChannel(ClientMgr:getApiId()) then
		getglobal("FriendFrameTabsQQAuthorizeBtn"):Show();
	else
		getglobal("FriendFrameTabsQQAuthorizeBtn"):Hide();
	end
end

function FriendFrame_OnEvent()
	if getglobal("FriendFrame"):IsShown() then
		if not IsFriendStatusRefrash then return end
		
		if arg1 == "GIE_UPDATE_ROOM" then
			local ge = GameEventQue:getCurEvent();
			local result = ge.body.room.result;
			print("hh FriendFrame_OnEvent GIE_UPDATE_ROOM, result=", result)
			if result == 1 then
				ShowFriendStatusRefresh();
			end
			SelectFriendRefreshIndex = 0;
			IsFriendStatusRefrash=false
		
		end
	end
end

function FriendFrame_OnShow()
	standReportEvent("31", "FRIEND_TOP", "-", "view")
	MapDownloadReportMgr:SetFrameName(ReportDefine.frameDefine.FriendFrame);

	--游戏中调出界面时，显示鼠标
	if ClientCurGame:isInGame() and not getglobal("FriendFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end

	-- if getglobal("MiniLobbyFrame"):IsShown() then
	-- 	getglobal("MiniLobbyFrame"):Hide();
	-- end
	HideMiniLobby() --mark by hfb for new minilobby

	if FriendFrame_FirstShow then
		FriendFrame_FirstShow = false;

        if friendservice.is_show_fujin then
            if not friendservice.is_show_fujin() then
                getglobal("FriendFrameTabsTab4"):Hide();
            end
        else
            if ClientMgr:isPC() or IsOverseasVer() then
                getglobal("FriendFrameTabsTab4"):Hide();
            end
        end
        -- if friendservice.is_show_cellphone then
        --     if not friendservice.is_show_cellphone() then
        --         getglobal("FriendFrameTabsTab2"):Hide();
        --     end
        -- else
        --     if ClientMgr:isPC() or IsOverseasVer() then
        --         getglobal("FriendFrameTabsTab2"):Hide();
        --     end
        -- end

        if friendservice.groupchat_switch then
            getglobal("FriendFrameTabsTab2"):Show();
        else
            getglobal("FriendFrameTabsTab2"):Hide();
        end

        --手Q渠道
        if (isIOSShouQ() and iOSShouQConfig(2,false)) or isAndroidShouQ() then
			--拉取QQ好友列表
			threadpool:work(function ()
				ReqMyQQFriendList({callback = UpdateMyQQFriendList})
			end)
			getglobal("FriendFrameTabsTab7"):Show();
			InitFriendListLayout("MyQQFriends");
			--手Q渠道要QQ好友列表要获取下浇水状态
			Homechest_WaterCtrl:Init()
        else
            getglobal("FriendFrameTabsTab7"):Hide();
        end

		local tabs = {"FriendFrameTabsTab1", "FriendFrameTabsTab7", "FriendFrameTabsTab2", "FriendFrameTabsTab3", "FriendFrameTabsTab4", "FriendFrameTabsTab5", "FriendFrameTabsTab6"};
        if iOSShouQConfig(2,true) then
            tabs = {"FriendFrameTabsTab7", "FriendFrameTabsTab1", "FriendFrameTabsTab2", "FriendFrameTabsTab3", "FriendFrameTabsTab4", "FriendFrameTabsTab5", "FriendFrameTabsTab6"};
        end
		local firstTab = getglobal(tabs[1]);
		firstTab:SetPoint("topleft", "FriendFrameTabs", "topleft", 0, 55);
        DoLayout_ListV(tabs, 5);

		local tipsText = getglobal("FriendChatFrameMainChatTipsTxt");
		tipsText:SetText(GetS(4718) .. "#r#n" ..  GetS(31051), 73, 70, 63);

		if not friendservice.test then
			getglobal("FriendFrameTabsTab2Lock"):Show();
			getglobal("FriendFrameTabsTab3Lock"):Show();
			getglobal("FriendFrameTabsTab4Lock"):Show();
		end

		InitEmojis("ChatEmojiFrameEmojiBtn");
		InitFriendListLayout("MyFriends");
		InitFriendListLayout("RecentPlaymate");
		InitFriendListLayout("NearbyFriends");
		InitFriendListLayout("FollowingPlayers");
		InitFriendListLayout("AddingFriends");
		InitFriendListLayout("QQAuthorizeBox");
		InitFriendListLayout("BlackListPanel");

		FriendInitTabs();
		if (isIOSShouQ() and iOSShouQConfig(2,false)) or isAndroidShouQ() then
			FriendSwitchTabs(7);
		else
			FriendSwitchTabs(1);
		end
	end

	if not friendservice.myfriendsPulled then
		ReqMyFriendList(true);
	end

	UpdateRedTags();

	Log("LLDO:Sort:FriendList:begin:");
	UpdateMyFriendList(true);
	Log("LLDO:Sort:FriendList:end:");

	if isShouQPlatform() and IsShowQQFriendView() then
		UpdateMyQQFriendList(true);
	end
	--自动刷新我的好友详细信息
	MyFriendsRefreshUpdate();

	UpdateQQAuthorizeBtnState();

	--LLDO:13岁保护模式特殊处理: 不让点击, 点击飘字
	if IsProtectMode() then
		getglobal("FriendFrameChatProtectTipFrame"):Show();
	else
		getglobal("FriendFrameChatProtectTipFrame"):Hide();
	end

	--LLDO:登陆房间服务器
	if not ClientCurGame:isInGame()  then
		FriendChat_LoginRoomServer(false);
	end 
	ReqPlayerDatas(recentPlaymate.playerUins, respGetPlaymate, recentPlaymate.playerUins,{usecache=false})


end

function FriendFrame_OnHide()
	if not ClientCurGame:isInGame() then
		-- getglobal("MiniLobbyFrame"):Show();
		if showRoomFrameFromCloudServer then
			showRoomFrameFromCloudServer = false
		else
			ShowMiniLobby() --mark by hfb for new minilobby
		end
	elseif IsRoomBlacklistView then
		IsRoomBlacklistView = false;
		getglobal("RoomUIFrame"):Show();
	end
	
	friendservice.save();
	CancelAllDownloadingThumbnails();
	UpdateRedTags();
	-- m_nCurrentFriendEntry = 0;

	for i=1, 50 do 
		local uiModelView = getglobal("ChatMessagesMsg" .. i .. "ShareFrameModel");
		local udActorBody = uiModelView:getActorbody(0);
		if udActorBody then 
			udActorBody:detachUIModelView(uiModelView, 0);
		end
	end
	-- UIActorBodyManager:releaseFriendChatShareBody();

	--游戏中关闭界面时，隐藏鼠标
	if ClientCurGame:isInGame() then
		print("FriendFrame_OnHide1")
		ClientCurGame:setOperateUI(false);
	end
end


function FriendFrame_OnUpdate()
	if getglobal("FriendFrame"):IsShown() then
		if NeedUpdateMyFriendList then
			if getglobal("MyFriends"):IsShown() then
				UpdateMyFriendList(true);
			elseif isShouQPlatform() and IsShowQQFriendView() then
				UpdateMyQQFriendList(true);
			end
		elseif NeedUpdateFollowingPlayers and getglobal("FollowingPlayers"):IsShown() then
			UpdateFollowingPlayers();

		elseif NeedUpdateAddingFriends and getglobal("ApplyAddFrame"):IsShown() then
			UpdateAddingFriends();
		elseif NeedUpdateQQAuthOrize and getglobal("FriendFrameQQAuthorizeFrame"):IsShown() then
			UpdateQQAuthorize();
		end

		if NeedUpdateChatMessages and getglobal("FriendChatFrame"):IsShown() then
			print("FriendFrame_OnUpdate:chatmessage:");
			UpdateChatMessages(true);
		end

		UpdateShareMapDownBtnUI();

		if getglobal("FriendChatFrame"):IsShown() then
			UpdateUI_WaterMark("FriendChatFrameWaterMarkFrameFont")
			getglobal("FriendFrameWaterMarkFrameFont"):SetText("")
		else
			UpdateUI_WaterMark("FriendFrameWaterMarkFrameFont")
		end
	end
end

function BlackListPanel_OnUpdate()
	if NeedUpdateBlacklist and getglobal("BlackListPanel"):IsShown() then
		ShowBlacklistDetail();
	end

end

function FriendFrameCloseBtn_OnClick()
	standReportEvent("31", "FRIEND_TOP", "close", "click")
	getglobal("FriendFrame"):Hide();
end

function UpdateQQAuthorizeBtnState()
	getglobal("FriendFrameTabsQQAuthorizeBtn"):Hide();
	if IsShouQChannel(ClientMgr:getApiId()) and not SdkManager:checkQQLogin(false) then
		getglobal("FriendFrameTabsQQAuthorizeBtn"):Show();
	end
end

function FriendEntryBasicInfoTemplate_OnClick()
	local parentFrame = this:GetParentFrame();
	local index = parentFrame:GetClientID();

	local fridData = friendservice.myfriends[index];
	if string.find(parentFrame:GetName(), "AddingFriends") then
		fridData = friendservice.askingAddFriendUsers[index];
	end
	print("kekeke FriendEntryBasicInfoTemplate_OnClick", fridData)
	if fridData and fridData.needpull then
		local uin = tonumber(fridData.uin);

		local code, ret = BuddyManager:query_friend_info(uin);
		if code == ErrorCode.OK then
			OnFriendInfo(ret);
		else
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
		end
	elseif string.find(parentFrame:GetName(), "MyFriendsEntry") then  --我的好友
		-- if ChattingFriendUin > 0 then
		-- 	local fridData = friendservice.myfriends[index];
		-- 	if fridData.uin ~= ChattingFriendUin then
		-- 		QuitChat();
		-- 		EnterChat(fridData);
		-- 	end
		-- end
	end
end

function FriendEntryBasicInfoTemplateHead_OnClick()
	local parentFrame = this:GetParentFrame():GetParentFrame();
	local index = parentFrame:GetClientID();

	if string.find(parentFrame:GetName(), "MyFriendsEntry") then  --我的好友
		local frienduin = tonumber(parentFrame:GetClientString());
		if frienduin and frienduin ~= GetMiniCaptainUin() then
			SearchPlayerByUin(frienduin);
			standReportEvent("43", "FRIEND_PERSONAL_INFO_TOP", "-", "view")
		end
	elseif string.find(parentFrame:GetName(), "MyQQFriendsEntry") then  --我的QQ好友
		local uin = tonumber(parentFrame:GetClientString());
		if uin and  uin ~= GetMiniCaptainUin() then
			SearchPlayerByUin(uin);
		end
	elseif string.find(parentFrame:GetName(), "NearbyFriendsEntry") then  --附近玩家
		local fridData = friendservice.nearbyFriends[index];
		SearchPlayerByUin(fridData.uin);
	elseif string.find(parentFrame:GetName(), "RecentPlaymateEntry") then  --最近玩伴
		local uin = recentPlaymate.playerUins[index];
		if uin then 
			SearchPlayerByUin(uin);
		end

	elseif string.find(parentFrame:GetName(), "FollowingPlayersEntry") then  --我的关注
		local fridData = friendservice.followingPlayers[index];
		SearchPlayerByUin(fridData.uin);

	elseif string.find(parentFrame:GetName(), "AddingFriendsEntry") then  --添加好友消息
		if friendservice.clientType == 1 then
			return
		end

		local fridData = friendservice.askingAddFriendUsers[index];
		if fridData then
			SearchPlayerByUin(fridData.uin);
			ApplyAddFrameClose_OnClick();
		else
			local uin = friendservice.askingAddFriendUnreadUinSet[index];
			local code, ret = BuddyManager:query_friend_info(uin);
			if code == ErrorCode.OK then
				OnFriendInfo(ret);
			else
				ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
			end
		end
	end
end

--------------------------------------------- 标签栏 ---------------------------------------------

function FriendTabBtnTemplate_OnClick()
	local index = this:GetClientID();
	FriendSwitchTabs(index);
end

function FriendFrameTabsAddFriendBtn_OnClick()
	--FriendSwitchTabs(5);
end

function FriendFrameTabsQQAuthorizeBtn_OnClick()
	FriendSwitchTabs(6);
end

function FriendInitTabs()
	getglobal("FriendFrameTabsTab1Txt"):SetText(GetS(4719));
	getglobal("FriendFrameTabsTab2Txt"):SetText(GetS(31001));
	getglobal("FriendFrameTabsTab3Txt"):SetText(GetS(9326));
	getglobal("FriendFrameTabsTab4Txt"):SetText(GetS(4721));
	getglobal("FriendFrameTabsTab5Txt"):SetText(GetS(4722));
	getglobal("FriendFrameTabsTab6Txt"):SetText(GetS(9325));
	getglobal("FriendFrameTabsTab7Txt"):SetText(GetS(35204));
end

function FriendSwitchTabs(index)

	if not friendservice.test then
		if index == 3 or index == 4 or index == 5 then
			ShowGameTips(GetS(4746), 3);
			index = FriendFrame_CurTabIndex;
		end
	end

	if FriendFrame_CurTabIndex ~= index then
		CancelAllDownloadingThumbnails();
		FriendFrame_CurTabIndex = index;
		getglobal("MyFriends"):Hide();
		getglobal("MyQQFriends"):Hide();
		getglobal("FriendFrameChat"):Hide();
		getglobal("FriendFrameTabsFriendCountText"):Hide();
		getglobal("RecentPlaymate"):Hide();
		getglobal("NearbyFriends"):Hide();
		getglobal("FollowingPlayers"):Hide();
		getglobal("FriendFrameQQAuthorizeFrame"):Hide();
		getglobal("FriendFrameGo2Top"):Hide();
		getglobal("BlackListPanel"):Hide();
		getglobal("FriendFrameTabsBlacklistClearBtn"):Hide();
		getglobal("FriendFrameTabsQRCodeBtn"):Show();
		getglobal("FriendFrameTabsAddFriendListBtn"):Show();
		getglobal("FriendFrameTabsAddFriendBtn"):Show();
		getglobal("MyGroups"):Hide()
		getglobal("FriendFrameTabsAddGroupsBtn"):Hide()
        getglobal("FriendFrameTabsInvitationQQFriendsBtn"):Hide()
		if getglobal("FriendFrameContFrame1"):GetHeight() < 594 then
			getglobal("FriendFrameContFrame1"):SetSize(1072, 594)
			getglobal("FriendFrameContFrame1"):SetPoint("topleft", "FriendFrame", "topleft", 194, 116)
		end
		if ClientMgr:isPC() or IsOverseasVer() then
			getglobal("FriendFrameTabsQRCodeScannerBtn"):Hide();
		elseif index ~= 7 then
			getglobal("FriendFrameTabsQRCodeScannerBtn"):Show();
		end

		if index == 1 then
			getglobal("MyFriends"):Show();
			GetChatModel():SetChatType(index)
			MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.Friend)

			if ChattingFriendUin > 0 then
				getglobal("FriendFrameChat"):Show();
			else
				getglobal("FriendFrameChat"):Hide();
			end
			getglobal("FriendFrameTabsFriendCountText"):Show();
			MyFriends_OnSwitchIn();
		elseif index == 2 then
			GetChatModel():SetChatType(index)
			getglobal("MyGroups"):Show()
			getglobal("FriendFrameTabsAddFriendBtn"):Hide()
			getglobal("FriendFrameTabsAddGroupsBtn"):Show()
			MyGroups_OnSwitchIn()
		elseif index == 3 then
			getglobal("RecentPlaymate"):Show();

			MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.Playmate)

			--PhonePlayers_OnSwitchIn();
			RecentPlaymate_SwitchIn();
			SetStatisticIdAndSrc(6000,"RecentPlaymate");
		elseif index == 4 then
			getglobal("NearbyFriends"):Show();
			NearbyFriend_OnSwitchIn();
			SetStatisticIdAndSrc(6000,"NearbyFriend");
		elseif index == 5 then
			getglobal("FollowingPlayers"):Show();

			MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.Attention)

			FollowingPlayers_OnSwitchIn();
			SetStatisticIdAndSrc(6000,"FlollowingPlaysAddFriend");
		elseif index == 6 then
			getglobal("BlackListPanel"):Show();
			getglobal("FriendFrameTabsBlacklistClearBtn"):Show();
			getglobal("FriendFrameTabsAddFriendBtn"):Hide();
			getglobal("FriendFrameTabsQRCodeBtn"):Hide();
			ShowBlacklistDetail();
			MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.BlackList)

		elseif index == 7 then
            getglobal("FriendFrameTabsAddFriendBtn"):Hide();
            getglobal("FriendFrameTabsQRCodeBtn"):Hide();
            getglobal("FriendFrameTabsQRCodeScannerBtn"):Hide();
            getglobal("FriendFrameTabsAddFriendListBtn"):Hide();
            getglobal("FriendFrameTabsInvitationQQFriendsBtn"):Show();
            --getglobal("FriendFrameContFrame1"):SetSize(1072, 560)
            --getglobal("FriendFrameContFrame1"):SetPoint("topleft", "FriendFrame", "topleft", 194, 64)
            getglobal("MyQQFriends"):Show();

            MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.QQFriend)

			UpdateMyQQFriendList();
		end

		for i = 1, 7 do
			if i == index then
				getglobal("FriendFrameTabsTab"..i.."Normal"):Hide();
				getglobal("FriendFrameTabsTab"..i.."Selected"):Show();
				getglobal("FriendFrameTabsTab"..i.."Txt"):SetTextColor(255,153,63);
			else
				getglobal("FriendFrameTabsTab"..i.."Normal"):Show();
				getglobal("FriendFrameTabsTab"..i.."Selected"):Hide();
				getglobal("FriendFrameTabsTab"..i.."Txt"):SetTextColor(158, 225, 231);
			end
		end
	end
end

--------------------------------------------- 迷你好友 ---------------------------------------------

function MyFriends_OnSwitchIn()
	UpdateMyFriendList();
	SetMyFriendGo2TopBtnState()
end

--返回朋友圈顶部按钮
function MyFriend_Go2Top_OnClick()
	getglobal("MyFriends"):resetOffsetPos();
	SetMyFriendGo2TopBtnState()
end

function MyFriends_OnMouseWheel()
	SetMyFriendGo2TopBtnState()
end

function SetMyFriendGo2TopBtnState()
	--print("FriendFrameGo2Top:");
	local gotoTopBtn = getglobal("FriendFrameGo2Top");
	local curOffsetY = getglobal("MyFriends"):getCurOffsetY();
	local friendList = getglobal("MyFriends")

	--print("MyFriends:curOffsetY = ", curOffsetY);
	if curOffsetY < -10 then
		gotoTopBtn:Show();
		if friendList:GetHeight() ~= 558 then
			friendList:SetHeight(558)
			friendList:SetPoint("topleft","FriendFrameContFrame1","topleft",14,34)
		end
	else
		gotoTopBtn:Hide();
		if friendList:GetHeight() ~= 578 then
			friendList:SetHeight(578)
			friendList:SetPoint("topleft","FriendFrameContFrame1","topleft",14,14)
		end
	end
end
function MyFriendEntryTemplateDeleteBtn_OnClick()
	local uin = tonumber(this:GetParentFrame():GetClientString());
	if uin then
		MyFriend_DeleteFriendByUin(uin);
	end
end

function MyFriend_DeleteFriendByUin(uin)
	Log("MyFriend_DeleteFriendByIndex: uin = " .. uin);
	
	MessageBox(1, GetS(36), function(btn, uin)
		if btn == 'left' then
			ReqDeleteFriend(uin);
		end
	end, uin);
end

function MyFriendEntryTemplateChatBtn_OnClick(index)
	if index then index = index; else index = this:GetParentFrame():GetClientID(); end
	m_nCurrentFriendEntry = index;
	--local index = this:GetParentFrame():GetClientID();

	if index then
		Log("MyFriendEntryTemplateChatBtn_OnClick, index = " .. index);
		local newIdx = index
		-- if friendservice.groupchat_switch and index >=3 then
		-- 	newIdx = index - 1
		-- end

		local fridData = friendservice.myfriends[newIdx];
		--若果是手Q渠道并且当前页是QQ好友
		if isShouQPlatform() then
			if IsShowQQFriendView() then
				fridData = GetQQFriendDataByIndex(index)
			else
				fridData = GetFriendList()[newIdx]
			end
		end
		
		FriendChat_OpenFrame();
		FriendChat_EnterChat(fridData);
	end
end

function MyFriendListSorter(src, des)
	--Log("(LLTODO:)"..src.name..":".."src.last_chat = "..src.last_chat);
	--Log("(LLTODO:)"..des.name..":".."des.last_chat = "..des.last_chat);

	--if friendservice.myfriendsUnreadUinSet[src.uin] then
	--	Log("(LLTODO:)"..src.name..":".."有留言");
	--end

	-- 在线状态
	if src.is_online and (not des.is_online) then return true end
	if (not src.is_online) and des.is_online then return false end
	
	-- 最后留言
	if (src.last_chat or 0) > (des.last_chat or 0) then return true end
	if (src.last_chat or 0) < (des.last_chat or 0) then return false end

	--LLTODO:有留言放上面
	if friendservice.myfriendsUnreadUinSet[src.uin] and not friendservice.myfriendsUnreadUinSet[des.uin] then
		return true;
	end
	if not friendservice.myfriendsUnreadUinSet[src.uin] and friendservice.myfriendsUnreadUinSet[des.uin] then
		return false;
	end

	-- 游戏状态
	if src.is_ingame and (not des.is_ingame) then return true end
	if (not src.is_ingame) and des.is_ingame then return false end

	-- 名字排序
	return src.name < des.name;
end

--LLTODO:根据在线/离线排序
function MyFriendListSorterByLine(src, des)
	-- 在线状态
	if src.is_online and (not des.is_online) then return true end
	if (not src.is_online) and des.is_online then return false end

	-- 游戏状态
	if src.is_ingame and (not des.is_ingame) then return true end
	if (not src.is_ingame) and des.is_ingame then return false end

	-- 名字排序
	return src.name < des.name;
end


--LLTODO:是否有留言, 没有则按在线, 离线排序
function IsSortMyFriendsListByLine()
	local ListLen = #friendservice.myfriends;

	for i = 1, ListLen do
		local fridData = friendservice.myfriends[i];

		if friendservice.myfriendsUnreadUinSet[fridData.uin] then
			--有未读留言, 则不能按照在线/离线排序
			--Log("(LLTODO:)have un read msg. name = "..friendservice.myfriends[i].name);
			return;
		end
	end

	--按在线离线排序
	table.sort(friendservice.myfriends, MyFriendListSorterByLine);
end

function MergeNoPullFriendsUinList()
	local t = {};

	print("kekeke MergeNoPullFriendsUinList", friendservice.myfrienduins)
	--好友
	for uin, _ in pairs(friendservice.myfrienduins) do
		local fridData = GetFriendDataByUin(uin);
		if fridData == nil then
			local r = LuaInterface:lshift(1, friendservice.friend_relation.friend_eachother);  -- 双向好友(互为好友)

			local fridData = CreateFriendData();
			fridData.name = "???";
			fridData.uin = uin;
			fridData.gender = 0;
			fridData.is_online = false;
			fridData.is_ingame = false;
			fridData.headurl = nil;
			fridData.headskin = nil;
			fridData.headmodel = 0;
			fridData.headframe = nil;
			fridData.relation = DecodeRelation(r);
			fridData.needpull = 1;
			table.insert(t, fridData);
		else
			fridData.needpull = 2;
		end
	end

	for i=1, #t do
		table.insert(friendservice.myfriends, t[i]);
	end

	print("kekeke MergeNoPullFriendsUinList2222222222222", friendservice.myfriends)

	t = {};
	--申请列表
	for uin, _ in pairs(friendservice.askingAddFriendUnreadUinSet) do
		local fridData = GetAskingAddFriendUserByUin(uin);
		if fridData == nil then
			local r = LuaInterface:lshift(1, friendservice.friend_relation.friend_beapply);  -- 被申请(别人申请加我)

			local fridData = CreateFriendData();
			fridData.name = "???";
			fridData.uin = uin;
			fridData.gender = 0;
			fridData.is_online = false;
			fridData.is_ingame = false;
			fridData.headurl = nil;
			fridData.headskin = nil;
			fridData.headmodel = 0;
			fridData.headframe = nil;
			fridData.relation = DecodeRelation(r);
			fridData.needpull = 1;
			table.insert(t, fridData);
		end
	end

	for i=1, #t do
		table.insert(friendservice.askingAddFriendUsers, t[i]);
	end

	t = {};
	--我的关注
	if friendservice.followinguins then
		for uin, _ in pairs(friendservice.followinguins) do
			local fridData = GetFlowingPlayerData and GetFlowingPlayerData(uin) or nil;
			if fridData == nil then
				local r = LuaInterface:lshift(1, friendservice.friend_relation.friend_toattention);  -- 我关注别人

				local fridData = CreateFriendData();
				fridData.name = "???";
				fridData.uin = uin;
				fridData.gender = 0;
				fridData.is_online = false;
				fridData.is_ingame = false;
				fridData.headurl = nil;
				fridData.headskin = nil;
				fridData.headmodel = 0;
				fridData.headframe = nil;
				fridData.relation = DecodeRelation(r);
				fridData.needpull = 1;
				table.insert(t, fridData);
			end
		end

		for i=1, #t do
			table.insert(friendservice.followingPlayers, t[i]);
		end
	end
end

function MyFriendsRefreshUpdate()
	threadpool:work(function ()
		while true do
			local isRefresh = getglobal("MyFriends"):IsShown()
			if isShouQPlatform() and getglobal("MyQQFriends"):IsShown() then
				isRefresh = true
			end
			if not isRefresh then return end
			--刷新好友的详细信息
			for i=1, 999 do
				if HasUIFrame("MyFriendsEntry"..i) == false then
					break;
				end
				local fridUi = getglobal("MyFriendsEntry"..i);

				local box = getglobal("MyFriends");
				local top = fridUi:GetRealTop();
				local boxtop = box:GetRealTop();

				if fridUi:IsShown() and top - boxtop <= 540 then
					local fridData = friendservice.myfriends[i];
					if fridData and fridData.needpull and fridData.needpull < 3 then
						fridData.needpull = fridData.needpull + 1;
						local code, ret = BuddyManager:query_friend_info(fridData.uin);
						if not getglobal("MyFriends"):IsShown() then return end

						if code == ErrorCode.OK then
							OnFriendInfo(ret);
							local tempData = GroupIconClass:CreateMemberData(fridData.uin, ret)
							GroupIconClass:SetMemberData(fridData.uin, tempData)
						elseif code == ErrorCode.ACCOUNT_DB_NOT_FOUND then
							UpdateFriendEntry(fridUi, nil);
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

function UpdateMyFriendList(sort)
	print("UpdateMyFriendList:", sort);
	NeedUpdateMyFriendList = false;

	if sort then
		table.sort(friendservice.myfriends, MyFriendListSorter);
		-- IsSortMyFriendsListByLine();
	end
	EnsureHasMiniCaption();

	if sort then
		UpdateRedTags();
	end
	getglobal("FriendFrameTabsFriendCountText"):SetText(#friendservice.myfriends.."/"..MaxFriends);

	local count = 0;
	local offset_Group = 0
	-- if friendservice.groupchat_switch then
	-- 	offset_Group = 1
	-- end

	--可以在当前页显示的好友列表
	local t_ShowFriendList = friendservice.myfriends
	--手Q渠道
	if isShouQPlatform() or isIOSShouQ() then
		t_ShowFriendList = GetFriendList()
	end

	for i = 1, MaxFriends do
		if HasUIFrame("MyFriendsEntry"..i) == false then
			break;
		end

		local fridUi = getglobal("MyFriendsEntry"..i);
		if i <= #t_ShowFriendList + offset_Group then
			count = count + 1;
			fridUi:Show();
			local idx = i
			-- if friendservice.groupchat_switch and i >= 3 then
			-- 	idx = i - 1
			-- end
			local fridData = t_ShowFriendList[idx];
			
			-- --增加群聊入口
			-- if friendservice.groupchat_switch and i == 2 then
				
			-- 	getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Hide();
			-- 	getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
			-- 	getglobal(fridUi:GetName().."RefreshBtn"):Hide();
			-- 	getglobal(fridUi:GetName().."DeleteBtn"):Hide();
			-- 	getglobal(fridUi:GetName().."ChatBtnIgnoreIcon"):Hide();
			-- 	getglobal(fridUi:GetName().."BasicInfoName"):Hide();
			-- 	getglobal(fridUi:GetName().."BasicInfoUin"):Hide();
			-- 	getglobal(fridUi:GetName().."BasicInfoGroupEntryText"):Show();
			-- 	getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
			-- 	getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetTexUV("ico_group.png");
			-- --原来的好友列表
			-- else
				getglobal(fridUi:GetName().."BasicInfoGroupEntryText"):Hide();
				getglobal(fridUi:GetName().."BasicInfoName"):Show();
				getglobal(fridUi:GetName().."BasicInfoUin"):Show();
				fridUi:SetClientString(fridData.uin);

				if fridData.needpull == 1 then 	--没有详细信息
					UpdateFriendEntry(fridUi, nil);
					getglobal(fridUi:GetName().."BasicInfoUin"):SetText(fridData.uin);
				else
					UpdateFriendEntry(fridUi, fridData);
				end

				if (not fridData.is_online) and fridData.uin ~= GetMiniCaptainUin() then  --offline
					getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(true);
					getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(true);
					getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(true);
					getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(true);
					getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(true);
					getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(135, 132, 122);
					getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(135, 132, 122);
					getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(135, 132, 122);
					getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg12");
					getglobal(fridUi:GetName().."BasicInfoBkgMask"):Hide();
				else
					getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(false);
					getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(false);
					getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(false);
					getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(false);
					getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(false);
					getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(18, 162, 76);
					getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(73, 70, 63);
					getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(73, 70, 63);
					getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg6");
					getglobal(fridUi:GetName().."BasicInfoBkgMask"):Show();
				end

				--屏蔽图标
				local ignoreIcon = getglobal(fridUi:GetName() .. "ChatBtnIgnoreIcon");
				ignoreIcon:Hide();
				if fridData.uin ~= GetMiniCaptainUin() and FriendFrame_GetIgnoreState(fridData.uin) then
					ignoreIcon:Show();
				end

				local showDeleteBtn = true;
				local showChatBtn = true;

				if ChattingFriendUin > 0 or fridData.needpull == 1 then  --正在聊天
					--showDeleteBtn = false;
					--showChatBtn = false;
				end

				-- if fridData.is_online and fridData.uin ~= 1000 then 
				-- 	getglobal(fridUi:GetName().."TrackBtn"):Show();
				-- else
				-- 	getglobal(fridUi:GetName().."TrackBtn"):Hide();
				-- end

				if fridData.uin == GetMiniCaptainUin() then  --迷你队长
					getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Hide();
					getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
					getglobal(fridUi:GetName().."RefreshBtn"):Hide();
					showDeleteBtn = false;
				else
					getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Show();
					getglobal(fridUi:GetName().."BasicInfoStatus"):Show();
					getglobal(fridUi:GetName().."RefreshBtn"):Show();
				end

				if showDeleteBtn then
					getglobal(fridUi:GetName().."DeleteBtn"):Show();
				else
					getglobal(fridUi:GetName().."DeleteBtn"):Hide();
				end

				if showChatBtn then
					getglobal(fridUi:GetName().."ChatBtn"):Show();
				else
					getglobal(fridUi:GetName().."ChatBtn"):Hide();
				end

				getglobal(fridUi:GetName().."BasicInfoChecked"):Hide();				
			-- end
		else
			fridUi:Hide();
			UpdateFriendEntry(fridUi, nil);
		end
	end
	local totalHeight = count * (FriendEntryHeights.MyFriends + 2);
	local boxRect = getglobal("MyFriends"):getAbsRect();
	local boxHeight = boxRect and boxRect:getHeight() or 0;
	local relHeigh = getglobal("MyFriends"):GetRealHeight();
	local scaleY = UIFrameMgr:GetScreenScaleY();
	print("boxHeight = ", boxHeight);
	print("relHeigh = ", relHeigh);
	print("scaleY =", scaleY);
	boxHeight = boxHeight / scaleY;
	print("boxHeight = ", boxHeight);
	getglobal("MyFriendsPlane"):SetHeight(math.max(totalHeight, boxHeight));

	--2. new:刷新上层的聊天界面
	if getglobal("FriendChatFrame"):IsShown() then
		FrameChat_UpdateFriendList(true);
	end
end

function UpdateRedTags()

	Log("UpdateRedTags");
	--print(friendservice.myfriendsUnreadUinSet);
	--print(friendservice.askingAddFriendUnreadUinSet);

	local needSave = false;

	for i = 1, 999 do
		if HasUIFrame("MyFriendsEntry"..i) == false then
			break;
		end
		local fridUi = getglobal("MyFriendsEntry"..i);
		local frienduin = tonumber(fridUi:GetClientString());
		if fridUi:IsShown() and frienduin and frienduin > 0 then

			--LLDO:处理屏蔽:屏蔽的好友不显示红点提示, 始终标为已读
			local bContinue = true;
			if FriendFrame_GetIgnoreState(frienduin) then
				Log("HaveIgnored:222:uin = " .. frienduin);
				if friendservice.myfriendsUnreadUinSet[frienduin] then
					friendservice.myfriendsUnreadUinSet[frienduin] = nil;
				end

				-- getglobal("MyFriendsEntry"..i.."ChatBtnRedTag"):Hide();
				-- getglobal("MyFriendsEntry"..i.."BasicInfoRedTag"):Hide();
				-- if getglobal("FriendChatFrame"):IsShown() then
				-- 	getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Hide();
				-- end

				-- bContinue = false;
			end

			if bContinue then
				if getglobal("FriendFrame"):IsShown() and FriendFrame_CurTabIndex==1 and ChattingFriendUin==frienduin then
					if SetChatMessageReaded(frienduin, true) then
						needSave = true;
					end
				end

				if friendservice.myfriendsUnreadUinSet[frienduin] then
					if getglobal("MyFriendsEntry"..i.."ChatBtn"):IsShown() then
						getglobal("MyFriendsEntry"..i.."ChatBtnRedTag"):Show();
					end

					--LLDO:new:新聊天面板
					if getglobal("FriendChatFrame"):IsShown() then
						getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Show();
					end
				else
					local idx = i
					if friendservice.groupchat_switch then
						idx = i + 1
					end					
					getglobal("MyFriendsEntry"..idx.."ChatBtnRedTag"):Hide();
					getglobal("MyFriendsEntry"..idx.."BasicInfoRedTag"):Hide();

					-- 如果有未发送成功得，也显示红点
					if ChatMsgNotSendRedList[frienduin] then
						if getglobal("FriendChatFrame"):IsShown() then
							getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Show()
						end
					else
						if getglobal("FriendChatFrame"):IsShown() then
							getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Hide();
						end
					end
				end

			end
		else
			getglobal("MyFriendsEntry"..i.."ChatBtnRedTag"):Hide();
		end
	end

	updateFriendBtnRedTag()

	if needSave then
		friendservice.save();
	end
end

--更新左边界面tab 我的群组 红点
function updateMyGroupBtnRedTag()
	if checkIsHaveUnReadGroupMsg() then
		getglobal("FriendFrameTabsTab2RedTag"):Show()
	else
		getglobal("FriendFrameTabsTab2RedTag"):Hide()
	end
end

function updateFriendBtnRedTag()
	print("updateFriendBtnRedTag")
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

	local groupPendInfo = #friendservice.groupApply

	if count2 > 0 or groupPendInfo > 0 then
		getglobal("FriendFrameTabsAddFriendListBtnRedTag"):Show();
	else
		getglobal("FriendFrameTabsAddFriendListBtnRedTag"):Hide();
	end

	local count3 = 0;
	print("UpdateRedTags unreadQQAuthorize", friendservice.unreadQQAuthorize)
	if IsShouQChannel(ClientMgr:getApiId()) and not SdkManager:checkQQLogin(false) and friendservice.unreadQQAuthorize then
		count3 = 1;
	end

	if count3 > 0 then
		getglobal("FriendFrameTabsQQAuthorizeBtnRedTag"):Show();
	else
		getglobal("FriendFrameTabsQQAuthorizeBtnRedTag"):Hide();
	end

	--是否有未读的群组消息
	local haveUnReadGroupMsg = checkIsHaveUnReadGroupMsg()

	--新增群聊，主界面的消息红点也需要同时判断是否有群聊消息
	if count1 + count2 + count3 > 0 or haveUnReadGroupMsg then
		-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Show();
		ShowMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
		getglobal("GongNengFrameFriendBtnRedTag"):Show();
	else
		-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Hide();
		HideMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
		getglobal("GongNengFrameFriendBtnRedTag"):Hide();
	end

	--左侧切换栏红点
	if isShouQPlatform() then
		for uin, value in pairs(friendservice.myfriendsUnreadUinSet) do
			if value then
				local fridData = GetQQFriendDataByUin(tonumber(uin))
				if fridData and fridData.relation and fridData.relation.is_qq then
					getglobal("FriendFrameTabsTab7RedTag"):Show()
					if iOSShouQConfig(2,false) then
						getglobal("FriendFrameTabsTab7RedTag"):Hide();
					end
				elseif fridData and fridData.relation and fridData.relation.is_eachother then
					getglobal("FriendFrameTabsTab1RedTag"):Show();
					if iOSShouQConfig(2,false) then
						getglobal("FriendFrameTabsTab7RedTag"):Hide();
					end
				else
					count1 = count1 - 1
				end
			end
		end

		if count1 <= 0 then
			getglobal("FriendFrameTabsTab1RedTag"):Hide();
			getglobal("FriendFrameTabsTab7RedTag"):Hide();
		end
		
		if count1 + count2 + count3 > 0 or haveUnReadGroupMsg then
			-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Show();
			ShowMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
			getglobal("GongNengFrameFriendBtnRedTag"):Show();
		else
			-- getglobal("MiniLobbyFrameBottomBuddyRedTag"):Hide();
			HideMiniLobbyBuddyRedTag(); --mark by hfb for new minilobby
			getglobal("GongNengFrameFriendBtnRedTag"):Hide();
		end
	else
		if count1 > 0 then
			getglobal("FriendFrameTabsTab1RedTag"):Show();
		else
			getglobal("FriendFrameTabsTab1RedTag"):Hide();
		end
	end

	--左边 我的群组上的红点 也要做红点提示
	updateMyGroupBtnRedTag()
end

function MyFriends_OnMouseMove()
	SetMyFriendGo2TopBtnState()
end

--------------------------------------------- LLTODO:好友分享处理 ---------------------------------------------
--保存地图信息
local g_FriendShareMaps = {};
local g_IsDownLoadingShareMaps = false;
m_tFriendShareAvatarSeatInfos = {};
local m_nShareAvatarSeatId = 0;
local ACTOR_ATTACHED_TO_MODEL_INDEX=0;
-- 只记录[对方uin, map]映射表，而map则是[聊天信息(id∈[1,50], tableSeatInfo)]。
-- 切换好友，一条消息avatar信息为nil时拉取avatar，这两个场景会保存一次
local FILE_AVATAR_SHARE_SEAT_INFO="shareavatarseatinfo";
local MAP_SHARE_TYPE_MINIWORKS = 0;
local MAP_SHARE_TYPE_BATTLE_VICTORY = 1;
local MAP_SHARE_TYPE_BATTLE_FAILURE = 2;
local m_nCurrentMapShareType = MAP_SHARE_TYPE_MINIWORKS;
-- 左侧切换好友是记录index
function SetCurrentFriendEntry(index)
	m_nCurrentFriendEntry = index;
end

-- 左侧切换好友是获取当前index，避开重复处理
function GetCurrentFriendEntry()
	return m_nCurrentFriendEntry;
end

 --分享URL的消息
local function URLShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	-- local tShareParams = {}
	-- tShareParams.shareType = t_share_data.ShareType.URL;
	-- -- tShareParams.imageUrl = "https://static-www.mini1.cn/assets/v3/images/blxxjb.png";
	-- tShareParams.imageUrl = "https://image.mini1.cn/a/20180919/5e6f73b7f5b9db6e0a57573735d62cf5.png";
	-- -- tShareParams.imageUrl = "http://indevelop.mini1.cn:8080/map/1/20190218/1fd950c44da77dba8e1ce40b6451fd62.png";
	-- tShareParams.url = "https://qmcz.mini1.cn/works";
	-- tShareParams.title = "标题";
	-- tShareParams.content = "我在趣味收集活动中送了你一块红色方块，快来和我一起参与活动吧！`-=[];'\\,./'~!@#$%^&*()_+{}:\"|<>?";
	-- local jsonStr = JSON:encode(tShareParams);
	-- local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr);
	-- local url_encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	-- tMsg.extend_data = url_encode_jsonStr;
	
	local url_decode_jsonStr = ns_http.func.url_decode(tostring(tMsg.extend_data));
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if tShareParams and tShareParams.shareType then 
		tShareParams.shareType = tonumber(tShareParams.shareType)
	end

	-- print("URLShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. tostring(base64_decode_jsonStr));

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

	--m_nCurrentFriendEntry  friendservice.myfriends[m_nCurrentFriendEntry]会出现 报错 nil 加个保护
	local nUin = friendservice.myfriends[m_nCurrentFriendEntry] and friendservice.myfriends[m_nCurrentFriendEntry].uin;
	if not nUin then
		return
	end

	local szFilename = "urlsharemsg" .. nMsgFrameId .. "uin" .. nUin .. ".png_";
	local szFilepath = "/data/http/thumbs/" .. szFilename;
	-- local szFilepath = szFilename;

	-- gFunc_writeTxtFile(szFilename, tShareParams.imageUrl);
	-- setkv( "url_share_image_cache", szFilename);

	btnThumbnail:SetClientUserData(0, t_share_data.ShareType.URL);
	if tShareParams.imageUrl and string.len(tShareParams.imageUrl) > 0 then
		btnThumbnail:Hide();
		if gFunc_isStdioFileExist(szFilepath) then 
			gFunc_deleteStdioFile(szFilepath)
		end
		-- local szCacheFilepath = getkv(szFilename);
		Log("URLShareMsgHandle(): szCacheFilepath = " .. tostring(szCacheFilepath));
		function downloadCallback()
			--保存头像文件路径
			setkv(szFilename, szFilepath);
			Log("downloadCallback(): szFilepath = " .. tostring(szFilepath));
			Log("downloadCallback(): tostring(uiThumbnailBtnPic) = " .. tostring(uiThumbnailBtnPic));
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
	-- Log("URLShareMsgHandle(): tostring(nMsgFrameId) = " .. tostring(nMsgFrameId));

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
	return true
end

--分享皮肤的消息
local function SkinShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not tShareParams then 
		return false;
	end

	if tShareParams.shareType ~= t_share_data.ShareType.SKIN and tShareParams.shareType ~= t_share_data.ShareType.CHAMELEON then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("SkinShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelBkg = getglobal(szUiShareFrameName .. "ModelBkg");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	
	local nUin = friendservice.myfriends[m_nCurrentFriendEntry].uin;

	local nSkinId = tShareParams.skinId;
	if not nSkinId then
		return false;
	end

	local tSkinDef = DefMgr:getRoleSkinDef(nSkinId);
	if not tSkinDef then
		return false;
	end

	if nSkinId == 30 then 
		-- 柳仙儿背景
		-- uiModelBkg:SetTexture("ui/mobile/texture/bigtex_comm/dtxx_beijingtu01.png");
	end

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

	-- Log("SkinShareMsgHandle(): tostring(nMsgFrameId) = " .. tostring(nMsgFrameId));
	-- Log("SkinShareMsgHandle(): tostring(nSkinIndex) = " .. tostring(nSkinIndex));
	-- Log("SkinShareMsgHandle(): tostring(nSkinId) = " .. tostring(nSkinId));
	-- Log("SkinShareMsgHandle(): tostring(udOldActorBody) = " .. tostring(udOldActorBody));
	-- Log("SkinShareMsgHandle(): tostring(udSkinBody) = " .. tostring(udSkinBody));

	local szFormat = GetS(1511, tSkinDef.Name);
	szFormat = szFormat .. "\n" .. tSkinDef.Desc;
	-- szFormat = szFormat .. "\n" .. tostring(udSkinBody);
	uiShareText:SetText(szFormat);
	uiShareText:SetHeight(96);
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	btnGoto:SetPoint("bottomright", szUiShareFrameName, "bottomright", -105, -8);
	btnGoto:SetClientUserData(1, nSkinId);

	return true
end

--分享坐骑的消息
local function RideShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.RIDE) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";	
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("RideShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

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

	local nUin = friendservice.myfriends[m_nCurrentFriendEntry].uin;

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
	-- szFormat = szFormat .. "\n" .. tostring(udHorseBody);
	uiShareText:SetText(szFormat);
	uiShareText:SetHeight(21);
	uiShareText:SetPoint("topright", szUiShareFrameName, "topright", -12, 12);
	uiShareText:SetWidth(337);
	btnGoto:SetClientUserData(0, tShareParams.shareType);
	btnGoto:SetClientUserData(1, nHorseId);
	btnGoto:SetClientUserData(2, nHorseLevel);
	btnGoto:SetPoint("bottomright", szUiShareFrameName, "bottomright", -105, -8);

	return true
end

function HideRideShareFrameUi(szUiShareFrameName)
	local getglobal = getglobal;
	local uiHpIcon = getglobal(szUiShareFrameName .. "HpIcon");
	local uiHp = getglobal(szUiShareFrameName .. "Hp");
	local uiSpeedIcon = getglobal(szUiShareFrameName .. "SpeedIcon");
	local uiSpeed = getglobal(szUiShareFrameName .. "Speed");
	local uiJumpIcon = getglobal(szUiShareFrameName .. "JumpIcon");
	local uiJump = getglobal(szUiShareFrameName .. "Jump");

	uiHpIcon:Hide();
	uiHp:Hide();
	uiSpeedIcon:Hide();
	uiSpeed:Hide();
	uiJumpIcon:Hide();
	uiJump:Hide();
	for i=1, 3 do 
		getglobal(szUiShareFrameName .. "Skill" .. i):Hide();
	end
end

--分享角色的消息
local function RoleShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.ROLE) then 
		return false;
	end

	if not tShareParams.roleId and nRodeIndex ~= nil then return false end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("RoleShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	local btnMore = getglobal(szUiShareFrameName .. "MoreBtn");

	local nUin = friendservice.myfriends[m_nCurrentFriendEntry].uin;
	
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

	return true
end

-- 分享Avatar消息
local function AvatarShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.AVATAR) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local szUiShareFrameName = szUiMsgFrameName .. "ShareFrame";
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("AvatarShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

	local getglobal = getglobal;
	local uiShareFrame = getglobal(szUiShareFrameName);
	local uiShareText = getglobal(szUiShareFrameName .. "Text");
	local uiModelView = getglobal(szUiShareFrameName .. "Model");
	local btnGoto = getglobal(szUiShareFrameName .. "GotoBtn");
	local btnMore = getglobal(szUiShareFrameName .. "MoreBtn");
	
	local nUin = friendservice.myfriends[m_nCurrentFriendEntry].uin;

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

	-- local nRandomMotionIndex = (nMsgFrameId + nUin) %5 + 1;
	-- udAvatarBody:playAnimBySeqId(100400 + nRandomMotionIndex);

	local szFormat = GetS(1514);
	if tAvatarSeatInfo and tAvatarSeatInfo.skin and tAvatarSeatInfo.skin[0] and tAvatarSeatInfo.skin[0].cfg 
	and  tAvatarSeatInfo.skin[0].cfg.Sex and  tAvatarSeatInfo.skin[0].cfg.Sex == 2 then 
		szFormat = GetS(1515);
	else
		szFormat = GetS(1514);
	end
	-- szFormat = szFormat .. "\n" .. tostring(tAvatarSeatInfo) .. " | " .. tostring(nUin) .. " | " .. tostring(nAvatarId);
	-- szFormat = szFormat .. "\n" .. tostring(m_tFriendShareAvatarSeatInfos) .. "\n" .. tostring(tAvatarSeatInfo) .. "\n" .. tostring(tShareAvatarSeatInfo);
	-- szFormat = tostring(m_tFriendShareAvatarSeatInfos) .. "\n" .. tostring(tShareAvatarSeatInfo) .. "\n" .. tostring(tAvatarSeatInfo);
	getglobal(szUiMsgFrameName .. "Text"):Hide();
	uiShareText:SetText(szFormat);
	uiShareText:SetPoint("topright", szUiShareFrameName, "topright", -12, 12);
	uiShareText:SetWidth(337);
	
	btnGoto:SetClientID(nMsgFrameId);
	btnGoto:SetClientUserData(0, t_share_data.ShareType.AVATAR);
	btnGoto:SetClientUserData(2, nUin);
	btnGoto:SetPoint("bottomleft", szUiShareFrameName, "bottomleft", 149, -8);

	return true
end

-- 响应新消息
function OnSaveAvatarShareSeatInfo(nDesUin, tMsg, nMsgIndex)
	local szMsgHeadText = "ShareAvatar,id=";
	if tMsg and tMsg.text and string.len(tMsg.text) > 0 
	and string.find(tMsg.text, szMsgHeadText, 0, false) then 
		-- SaveAvatarShareSeatInfo(nDesUin);
		local nAvatarId = string.sub(tMsg.text, string.len(szMsgHeadText) + 1, -1);
		if not nAvatarId then 
			nAvatarId = 1;
		end
		if not m_tFriendShareAvatarSeatInfos then 
			m_tFriendShareAvatarSeatInfos = {};
		end
		local tShareAvatarSeatInfo = m_tFriendShareAvatarSeatInfos[nDesUin];
		if tShareAvatarSeatInfo == nil then 
			local jsonSeatInfo = getkv(nDesUin, FILE_AVATAR_SHARE_SEAT_INFO);
			Log("OnSaveAvatarShareSeatInfo(): jsonSeatInfo = " .. tostring(jsonSeatInfo));
			Log("\n");
			if jsonSeatInfo and string.len(jsonSeatInfo) > 0 then 
				tShareAvatarSeatInfo = JSON:decode(jsonSeatInfo);
			else
				tShareAvatarSeatInfo = {};
			end
		end

		local tAvatarSeatInfo;
		if AccountManager:getUin() == tMsg.uin then 
			tAvatarSeatInfo = deep_copy_table(GetUinSeatInfo(tMsg.uin, nAvatarId));
		else
			tAvatarSeatInfo = deep_copy_table(GetUinSeatInfo(nDesUin, nAvatarId));
		end
		-- 本地保存的映射表，存储的键是对方的uin
		tShareAvatarSeatInfo[nMsgIndex] = tAvatarSeatInfo;
		setkv(nDesUin, JSON:encode(tShareAvatarSeatInfo), FILE_AVATAR_SHARE_SEAT_INFO);
		-- Log("OnSaveAvatarShareSeatInfo(): nDesUin = " .. tostring(nDesUin) .. " | nMsgIndex = " .. tostring(nMsgIndex));
		-- Log("OnSaveAvatarShareSeatInfo(): tMsg.uin = " .. tostring(tMsg.uin));
		-- Log("OnSaveAvatarShareSeatInfo(): tostring(tShareAvatarSeatInfo) = " .. tostring(tShareAvatarSeatInfo));
		-- Log("OnSaveAvatarShareSeatInfo(): tostring(tAvatarSeatInfo) = " .. tostring(tAvatarSeatInfo));
		-- Log("OnSaveAvatarShareSeatInfo(): tostring(tShareAvatarSeatInfo[nMsgIndex]) = " .. tostring(tShareAvatarSeatInfo[nMsgIndex]));
		-- Log("OnSaveAvatarShareSeatInfo(): tostring(m_tFriendShareAvatarSeatInfos) = " .. tostring(m_tFriendShareAvatarSeatInfos));
		if m_tFriendShareAvatarSeatInfos then 
			m_tFriendShareAvatarSeatInfos[nDesUin] = tShareAvatarSeatInfo;
		end
	end
end
local function VictoryMapShareMsgHandle(uiMsgFrame, tMsg)	
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.BATTLE_VICTORY) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("VictoryMapShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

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
	uiMsgText:SetText(GetS(9327), 61, 69, 70);
	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local szUiShareMapFrameName = uiShareMapFrame:GetName();
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );

	return true;
end

--分享成就信息
local function AchieveShareMsgHandle(uiMsgFrame, tMsg)
	print("AchieveShareMsgHandle()",tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);
	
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
	return true;


end

local function FailureMapShareMsgHandle(uiMsgFrame, tMsg)
	if not tMsg.extend_data then
		return false;
	end

	local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
	local tShareParams = JSON:decode(base64_decode_jsonStr);

	if not (tShareParams and tShareParams.shareType == t_share_data.ShareType.BATTLE_FAILURE) then 
		return false;
	end

	local szUiMsgFrameName = uiMsgFrame:GetName();
	local nMsgFrameId = tonumber(uiMsgFrame:GetClientID());
	print("FailureMapShareMsgHandle(): nMsgFrameId = ".. tostring(nMsgFrameId) .. " | " .. base64_decode_jsonStr);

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
	uiMsgText:SetText(GetS(9327), 61, 69, 70);
	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local szUiShareMapFrameName = uiShareMapFrame:GetName();
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );

	return true;
end

-- 分享地图
local function MapShareMsgHandle(uiMsgFrame, tMsg)

	local getglobal = getglobal;
	local nFromowid = 0;
	local szMsgHeadText = "ShareMap,wid=";		--协议头
	local szUiMsgFrameName = uiMsgFrame:GetName();
	getglobal(szUiMsgFrameName.."Bkg"):Show();

	-- tMsg.text = "ShareMap,wid=3212702269945";
	-- local tShareParams = {}
	-- tShareParams.shareType = t_share_data.ShareType.MAP;
	-- tShareParams.fromowid = 3212702269945;
	-- tShareParams.content = "正文";
	-- local json = JSON:encode(tShareParams);
	-- local base64_encode_jsonStr = ns_http.func.base64_encode(json);
	-- local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr);
	-- tMsg.extend_data = encode_jsonStr;

	if not tMsg.extend_data and not string.find(tMsg.text, szMsgHeadText) then
		return false;
	end

	if tMsg.extend_data then
		local url_decode_jsonStr = ns_http.func.url_decode(tMsg.extend_data);
		local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
		local tShareParams = JSON:decode(base64_decode_jsonStr);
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
	uiMsgText:SetText(GetS(9327), 61, 69, 70);

	--拉取地图信息
	--Log("(LLTODO): msgData.text = "..msgData.text);
	--Log("(LLTODO): win = "..string.sub(msgData.text, string.len(szMsgHeadText) + 1, -1));
	local owids = {nFromowid};
	local userdata = {_ShareMapObjName = szUiShareMapFrameName, _msgData = tMsg};

	ReqMapInfo(owids, RespFriendsShareMaps, userdata );  -- {'normal', 'select'} );

	return true;
end

--拉取分享的地图信息回调
function RespFriendsShareMaps(aMaps, userdata)
	--maps即为获取的地图信息

	if aMaps and aMaps[1] and userdata then
		local getglobal = getglobal;
		local map = aMaps[1];
		local szUiShareMapFrameName = userdata._ShareMapObjName;
		
		local uiShareMapFrame = getglobal(szUiShareMapFrameName);
		local uiMsgFrame = uiShareMapFrame:GetParentFrame();
		local szUiMsgFrameName = uiMsgFrame:GetName();
		local uiTopText = getglobal(szUiShareMapFrameName .. "TopText");
		local uiBottomText = getglobal(szUiShareMapFrameName .. "BottomText");
		local uiPic = getglobal(szUiShareMapFrameName .. "Pic");

		

		--UI处理
		uiShareMapFrame:Show();
		getglobal(szUiMsgFrameName.."ArrowLeft"):Hide();
		getglobal(szUiMsgFrameName.."ArrowRight"):Hide();
		getglobal(szUiMsgFrameName.."Bkg"):Hide();

		--地图名
		local mapname = map.name or "";
		getglobal(szUiShareMapFrameName.."Name"):SetText(mapname);

		if userdata._msgData and userdata._msgData.extend_data then 
			local url_decode_jsonStr = ns_http.func.url_decode(userdata._msgData.extend_data);
			local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
			local tShareParams = JSON:decode(base64_decode_jsonStr);
			if tShareParams then
				if tShareParams.shareType == t_share_data.ShareType.BATTLE_VICTORY then
					uiShareMapFrame:SetHeight(200);
					uiTopText:Show();
					uiTopText:SetText(GetS(1516, map.name));
					uiPic:SetPoint("topleft", uiTopText:GetName(), "bottomleft", 0, 0);

				elseif tShareParams.shareType == t_share_data.ShareType.BATTLE_FAILURE then
					uiShareMapFrame:SetHeight(200);
					uiTopText:Show();
					uiTopText:SetText(GetS(1517, map.name));
					uiPic:SetPoint("topleft", uiTopText:GetName(), "bottomleft", 0, 0);
					-- uiBottomText:Hide();
					-- uiBottomText:SetText("我在这个地图里被人欺负了！快来帮我呀~T.T");
					-- uiPic:SetPoint("topleft", szUiShareMapFrameName, "bottomleft", 0, 0);

				elseif tShareParams.shareType == t_share_data.ShareType.MAP then
					uiTopText:Hide();
					uiShareMapFrame:SetHeight(137);
					uiPic:SetPoint("topleft", szUiShareMapFrameName, "topleft", 8, 8);
				end
			end
		else
			uiTopText:Hide();
			uiShareMapFrame:SetHeight(137);
			uiPic:SetPoint("topleft", szUiShareMapFrameName, "topleft", 8, 8);
		end


		--标签:冒险/创造...
		local gameLabel = tonumber(map.label) or 0;
		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(map.worldtype or 0);
		end
		SetRoomTag(getglobal(szUiShareMapFrameName.."LabelIcon"), getglobal(szUiShareMapFrameName.."LabelName"), gameLabel);

		--缩略图
		GetMapThumbnail(map, szUiShareMapFrameName.."Pic");

		--作者名
		local authorName = map.author_name or "";
		getglobal(szUiShareMapFrameName.."AuthorName"):SetText(authorName);

		--下载量
		local download_num = map.download_count or 0;
		if  lang_show_as_K() and download_num > 1000 then
			getglobal(szUiShareMapFrameName.."Down"):SetText(string.format("%0.1f", download_num/1000).. 'K');
		elseif download_num > 10000 then
			getglobal(szUiShareMapFrameName.."Down"):SetText(string.format("%0.1f", download_num/10000)..GetS(3841)); --X.X万
		else
			getglobal(szUiShareMapFrameName.."Down"):SetText(tostring(download_num));
		end

		--更新下载按钮状态
		local funcBtn = getglobal(szUiShareMapFrameName.."FuncBtn");
		UpdateShareMapBtnDownloadState(funcBtn, map);
		--Log("szUiShareMapFrameName = "..szUiShareMapFrameName..",szUiMsgFrameName = "..szUiMsgFrameName..",mapName = "..mapname);

		--保存地图map
		local index = uiShareMapFrame:GetParentFrame():GetClientID();
		Log("LLTODO:RespFriendsShareMaps, index = "..index);
		table.insert(g_FriendShareMaps, {_map = map, _btnObj = funcBtn, _index = index, _friendUin = ChattingFriendUin})
	else
		--LLDO:拉取地图信息失败,20171021
	end
end

function UpdateShareMapBtnDownloadState(funcBtnUi, map)
	local funcBtnName = funcBtnUi:GetName();

	Log("UpdateShareMapBtnDownloadState "..funcBtnName);

	local state = GetMapDownloadBtnState(map);
	--Log("map owid="..map.owid.." download buttontype: "..state.buttontype..", state.progress:"..state.progress);

	local getglobal = getglobal;

	if not string.find(funcBtnName, "MiniWorksArchiveInfoFrameTopFuncBtn") then
		getglobal(funcBtnName.."ProgressTex"):SetWidth(90 * (state.progress / 100.0));
	else
		getglobal(funcBtnName.."ProgressTex"):SetWidth(180 * (state.progress / 100.0));
	end

	local size = map.size or 0;
	Log("UpdateFuncBtnDownloadState size:"..size);
	getglobal(funcBtnName.."Size"):SetText(string.format("%0.2f", size/1048576).."M"); --X.XXM

	local PicDown = getglobal(funcBtnName.."PicDown");	--LLTODO:下载、暂停图标
	local Normal = getglobal(funcBtnName.."Normal");
	local PushedBG = getglobal(funcBtnName.."PushedBG");
	local ProgressBarBkg = getglobal(funcBtnName.."ProgressBarBkg");
	local ProgressTex = getglobal(funcBtnName.."ProgressTex");
	local Size = getglobal(funcBtnName.."Size");
	local Enter = getglobal(funcBtnName.."Name1");
	local Down = getglobal(funcBtnName.."Name2");
	local Pause = getglobal(funcBtnName.."Name3");

	if state.buttontype == DOWNBTN_DOWNLOAD then  --显示下载按钮
		PicDown:Show();
		PicDown:SetTexUV("icon_download_black");
		Normal:SetTexUV("mngf_btn03");
		PushedBG:SetTexUV("mngf_btn03");
		Normal:SetTextureTemplate("TemplateBkg9");
		PushedBG:SetTextureTemplate("TemplateBkg9");
		ProgressBarBkg:Hide();
		ProgressTex:Hide();
		Size:Show();
		Down:Show();
		Enter:Hide();
		Pause:Hide();
	elseif state.buttontype == DOWNBTN_CONTINUE_DOWNLOAD then  --显示继续下载按钮
		PicDown:Show();
		PicDown:SetTexUV("icon_download_black");
		Normal:SetTexUV("mngf_btn03");
		PushedBG:SetTexUV("mngf_btn03");
		ProgressBarBkg:Show();
		ProgressTex:Show();
		Size:Show();
		Down:Show();
		Enter:Hide();
		Pause:Hide();
	elseif state.buttontype == DOWNBTN_PAUSE_DOWNLOAD then  --显示暂停按钮
		PicDown:Show();
		PicDown:SetTextureHuiresXml("ui/mobile/texture0/videotape.xml");
		PicDown:SetTexUV("icon_stop");
		Normal:SetTexUV("mngf_btn04");
		PushedBG:SetTexUV("mngf_btn04");
		Normal:SetTextureTemplate("TemplateBkg21");
		PushedBG:SetTextureTemplate("TemplateBkg21");
		ProgressBarBkg:Show();
		ProgressTex:Show();
		Size:Show();
		Pause:Show();
		Down:Hide();
		Enter:Hide();
	elseif state.buttontype == DOWNBTN_ENTERWORLD then  --显示进入按钮
		PicDown:Hide();
		Normal:SetTexUV("icon_intomap");
		PushedBG:SetTexUV("icon_intomap");
		Normal:SetTextureTemplate("TemplateBkg15");
		PushedBG:SetTextureTemplate("TemplateBkg15");
		ProgressBarBkg:Hide();
		ProgressTex:Hide();
		Size:Hide();
		Enter:Show();
		Down:Hide();
		Pause:Hide();
	end
end

--根据UI索引查找保存的地图信息
function GetShareMapByUIIndex(index, firendUin)
	Log("GetShareMapByUIIndex, index = "..index..", firendUin="..firendUin);

	if index > 0 and g_FriendShareMaps and firendUin > 0 then
		local length = #g_FriendShareMaps;
		Log("length = "..length);
		for i = 1, length do
			if g_FriendShareMaps[i]._index == index and g_FriendShareMaps[i]._friendUin == firendUin then
				Log("GetShareMapByUIIndex Successful ");
				return g_FriendShareMaps[i]._map;
			end
		end
	end
end

function avatarSkinIdToStr(tModelIdList)
	local skinIdToStr = ''
	if tModelIdList ~= nil then
		for k, v in pairs(tModelIdList) do
			if k == 1 and v then
				skinIdToStr = v
			elseif v then
				skinIdToStr = skinIdToStr .. "," .. v
			end
		end
		-- statisticsGameEvent(1902, "%s", skinIdToStr)
	else
		print("avatarSkinQueryStatistics tModelIdList is nil")
	end
	return skinIdToStr
end

function ChatMsgShareFrameURLThumbnailBtn_OnClick()
	local nShareType = this:GetClientUserData(0);
	if (not nShareType) or (nShareType ~= t_share_data.ShareType.URL) then return end
	local szFilepath = this:GetClientString();
	if (not szFilepath) or string.len(szFilepath) <= 0 then return end
	ZoneOpenPicDisplayFrame(szFilepath);
end

function ChatMsgShareFrameGotoBtn_OnClick()
	local shareTypeStr = "";
	local modelId = "";

	local ShareType = t_share_data.ShareType;
	local nShareType = this:GetClientUserData(0);
	print('----buy event----'..nShareType)

	-- getglobal("MiniLobbyFrame"):Hide();
	HideMiniLobby() --mark by hfb for new minilobby
	if nShareType == ShareType.MAP then -- 地图
		--Map share
		-- MiniLobbyFrameCenterMiniWorks_OnClick();
		-- ShowMiniWorksMapDetailByMapID(nIndex);

	elseif nShareType == ShareType.SKIN or nShareType == ShareType.CHAMELEON then --皮肤
		local nSkinId = this:GetClientUserData(1);
		if not integer or integer < 0 then integer = 999 end
		ShopJumpTabView(2);

		shareTypeStr = "skin";
		modelId = tostring(nSkinId);
		GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = nSkinId, tabType=2})
	elseif nShareType == ShareType.RIDE then -- 坐骑
		local nRideIndex = this:GetClientUserData(1);
		ShopJumpTabView(4);
		GetInst("UIManager"):GetCtrl("ShopMounts"):SelectRide(nRideIndex, false, true);

		shareTypeStr = "ride";
		modelId = tostring(nRideIndex);
	elseif nShareType == ShareType.ROLE then -- 角色
		local nRoleIndex = this:GetClientUserData(1);
		ShopJumpTabView(5)
		GetInst("UIManager"):GetCtrl("ShopRole"):SelectRole(nRoleIndex, false);

		shareTypeStr = "role";
		modelId = tostring(nRoleIndex);
	elseif nShareType == ShareType.AVATAR then
		local nMsgUin = this:GetClientUserData(2)
		if m_tFriendShareAvatarSeatInfos then
			local tShareAvatarSeatInfo = m_tFriendShareAvatarSeatInfos[nMsgUin]
			if tShareAvatarSeatInfo == nil then 
				tShareAvatarSeatInfo = {}
				m_tFriendShareAvatarSeatInfos[nMsgUin] = tShareAvatarSeatInfo
			end
			if tShareAvatarSeatInfo then 
				local nMsgFrameId = this:GetClientID()
				local tAvatarSeatInfo = deep_copy_table(tShareAvatarSeatInfo[nMsgFrameId])
				ShopJumpTabView(3)
				GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):JumpWithShare(tAvatarSeatInfo)
			end
		end
	elseif nShareType == ShareType.URL then
		local szUrl = this:GetClientString();
		if szUrl and string.len(szUrl) > 0 then 
			ClientMgr:testForLogcat("ChatMsgShareFrameGotoBtn_OnClick(): szUrl = " .. tostring(szUrl));
			ClientMgr:testForLogcat("ChatMsgShareFrameGotoBtn_OnClick(): open_http_link");
			open_http_link(szUrl);
		else
			ShowGameTips(GetS(4037), 3);
			-- MiniLobbyFrameTopActivity_OnClick();
			-- ActivityMainCtrl:Active(ActivityMainCtrl.def.type.activity,true)
			-- ActivitBtnFunc("SociallyUseful201903Btn");
		end
		return
	end

	if shareTypeStr and shareTypeStr ~= '' and modelId and modelId ~= '' then
		statisticsGameEvent(1902, "%s", shareTypeStr, "%s", modelId)
		shareTypeStr = ''
		modelId = ''
	else
		print("shareTypeStr or modelId is nil")
	end
	
	local nCurrentFriendEntry = m_nCurrentFriendEntry;
	local funcOnPostHide = function()	
		MyFriendEntryTemplateChatBtn_OnClick(nCurrentFriendEntry);
	end;

	getglobal("FriendChatFrame"):Hide();
end

function ChatMsgShareFrameMoreBtn_OnClick()
	statisticsGameEvent(1903)
	ShopJumpTabView(3)
	
	local nCurrentFriendEntry = m_nCurrentFriendEntry;
	local funcOnPostHide = function()	
		getglobal("FriendFrame"):Show();
		MyFriendEntryTemplateChatBtn_OnClick(nCurrentFriendEntry);
	end;

	getglobal("FriendChatFrame"):Hide();
end

--地图下载按钮
function ChatMsgShareMapFrameFuncBtn_OnClick()
	Log("ChatMsgShareMapFrameFuncBtn_OnClick");

	local index = this:GetParentFrame():GetParentFrame():GetClientID();
	local map = GetShareMapByUIIndex(index, ChattingFriendUin);

	local funcBtnName = this:GetName();
	local Enter = getglobal(funcBtnName.."Name1");
	local Down = getglobal(funcBtnName.."Name2");
	local Pause = getglobal(funcBtnName.."Name3");

	if map then
		if Enter:IsShown() then
			if EnterDownloadedMap(map) then
				HideMapDetailInfo();
				getglobal("LoadLoopFrame"):Hide();
				-- getglobal("MiniLobbyFrame"):Hide();			--LLTODO:主界面
				HideMiniLobby(); --mark by hfb for new minilobby
				getglobal("FriendFrame"):Hide();			--LLTODO:好友
				getglobal("FriendChatFrame"):Hide();
				ShowLoadingFrame();
			end
		elseif Down:IsShown() then
			statisticsGameEvent(1904)

			local options = {};
		 	DownloadMap(map, options);

		 	--下载上报
			
		elseif Pause:IsShown() then
			StopDownloadMap(map);
		end

		--刷新按钮状态
		UpdateShareMapBtnDownloadState(this, map);
	end
end

--刷新下载按钮
function UpdateShareMapDownBtnUI()
	if g_FriendShareMaps then
		local sum = #g_FriendShareMaps;

		for i = 1, sum do
			local map = g_FriendShareMaps[i]._map;
			local btnObj = g_FriendShareMaps[i]._btnObj;
			local funcBtnName = btnObj:GetName();

			if map and btnObj then
				local state = GetMapDownloadBtnState(map);
				local Enter = getglobal(funcBtnName.."Name1");
				local Down = getglobal(funcBtnName.."Name2");
				local Pause = getglobal(funcBtnName.."Name3");

				if Pause:IsShown() then
					--1. 正在下载, 则刷新下载进度
					--Log("LLTODO:111, friendUin = "..g_FriendShareMaps[i]._friendUin);
					UpdateShareMapBtnDownloadState(btnObj, map);
				elseif Down:IsShown() then
					--2. 如果状态和文字不匹配, 说明状态还没及时更新, 此时应该是正在下载, 需要刷新按钮
					if state.buttontype ~= DOWNBTN_DOWNLOAD then
						--Log("LLTODO:222, friendUin = "..g_FriendShareMaps[i]._friendUin);
						UpdateShareMapBtnDownloadState(btnObj, map);
					end
				else

				end
			end
		end
	end
end

function url_encode(s)
	s = string.gsub(s, "([^%w%.%- ])", function(c) return string.format("%%%02X", string.byte(c)) end)
	return string.gsub(s, " ", "+")
end

function url_decode(s)
	s = string.gsub(s, '%%(%x%x)', function(h) return string.char(tonumber(h, 16)) end)
	return s
end

function InviteJoinRoomMsgHandle(uiMsgFrame, msgData)

	local ret = true;
	local szMsgHeadText = "ShareMap,wid=";		--协议头
	local szUiMsgFrameName 		= uiMsgFrame:GetName();
	local joinRoomUI	 	= getglobal(szUiMsgFrameName.."InviteJoinRoom");
	local uiHeadBkg 			= szUiMsgFrameName.."HeadBkg";
	local uiMsgText 			= getglobal(szUiMsgFrameName.."Text");


	if msgData.extend_data then
		-- Log("InviteJoinRoomMsgHandle")
		print("kekeke InviteJoinRoomMsgHandle", uiMsgFrame:GetName(), msgData);
		local url_decode_jsonStr = ns_http.func.url_decode(msgData.extend_data);
		local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr);
		local t_extend = JSON:decode(base64_decode_jsonStr);

		if t_extend and t_extend.Type == 'InviteJoinRoom' then --是邀请加入消息
			--UI处理
			joinRoomUI:Show();
			getglobal(szUiMsgFrameName.."ArrowLeft"):Hide();
			getglobal(szUiMsgFrameName.."ArrowRight"):Hide();
			getglobal(szUiMsgFrameName.."Bkg"):Hide();
			uiMsgText:SetText("", 61, 69, 70);

			local isGardenInviteMsg = false
			if gFunc_GetHomeGardenWorldIDByUin then
				local gardenWorldId = gFunc_GetHomeGardenWorldIDByUin(getShortUin(t_extend.RoomUin))
				if gardenWorldId == tonumber(t_extend.WorldID) then
					isGardenInviteMsg = true
				end
			end
			
			--调整邀请条目位置
			if msgData.uin == AccountManager:getUin() then --自己说的话
				joinRoomUI:SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -20, -5);
			else --别人说的话
				joinRoomUI:SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 20, -5);
			end

			--标题
			local fridData = GetFriendDataByUin(msgData.uin);
			if fridData then
				getglobal(joinRoomUI:GetName().."Title"):SetText(GetS(1198, ReplaceFilterString(fridData.name)));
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

			if isGardenInviteMsg then
				if fridData then
					getglobal(joinRoomUI:GetName().."Title"):SetText(GetS(42001, ReplaceFilterString(fridData.name)));
				end
				local roomName = GetS(42002, t_extend.InviterName)
				getglobal(joinRoomUI:GetName().."RoomName"):SetText(GetS(1199, roomName));
				getglobal(joinRoomUI:GetName().."RoomUin"):SetText(verText)
				getglobal(joinRoomUI:GetName().."RoomVer"):SetText(GetS(1201, playerNumText));
				getglobal(joinRoomUI:GetName().."PlayerNum"):SetText("")
			end

			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(0, t_extend.RoomUin);
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(1, t_extend.RoomVer);
			if t_extend.RoomType and t_extend.RoomType == "Rent_Room" then
				getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(2, t_extend.RoomId);
			else
				getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(2, -1);
			end
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(3, t_extend.GuestInCollaborationMode and 1 or 0)
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserData(4, msgData.time)
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientUserDataLL(0, t_extend.WorldID or 1)
			getglobal(joinRoomUI:GetName().."JoinBtn"):SetClientString(t_extend.Password);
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

	return ret;
end

function ChatMsgInviteJoinRoomJoinBtn_OnClick()
	local uin 		= this:GetClientUserData(0)
	local roomVer 	= this:GetClientUserData(1)
	local room_id 	= this:GetClientUserData(2)
	local pw 		= this:GetClientString()
	local guestInCollaborationMode 	= this:GetClientUserData(3)
	local msgTime 	= this:GetClientUserData(4) or 0
	local worldID 	= this:GetClientUserDataLL(0) or 1
	
	print("kekeke ChatMsgInviteJoinRoomJoinBtn_OnClick", uin, pw, roomVer, guestInCollaborationMode, worldID)
	local myVer = math.floor(ClientMgr:clientVersion()/256)
	local roomVer = math.floor(roomVer/256)

	if myVer ~= roomVer then	--版本号不匹配
		ShowGameTips(GetS(572), 3)
		return;
	end

	if ClientCurGame:isInGame() then	--已经在存档内了
		ShowGameTips(GetS(1204), 3)
		return;
	end

	----新增审核账号禁止联机功能，但审核开发者广告的仍可联机
	local checker_uin = AccountManager:getUin()
	if IsUserOuterChecker(checker_uin) and not DeveloperAdCheckerUser(checker_uin) then
		ShowGameTips(GetS(100300), 3)
		return
	end

	--租赁服邀请玩家逻辑
	if RentPermitCtrl:EnterInviteRoom(uin,room_id,pw,roomVer) then
		return 
	end

	if guestInCollaborationMode == 1 then
		local curTime = AccountManager:getSvrTime()
		if curTime - msgTime > 60 then
			ShowGameTips("该邀请消息已过期", 3)
			return
		end

		local addTime = GetAddFriendTime(uin)
		if not IsMyFriend(uin) or not addTime then
			MessageBox(4, GetS(25822))
			return
		end

		local day = 7  --加好友时间默认最低限制为7天
		if ns_version and ns_version.mapRoomInviteFriend and ns_version.mapRoomInviteFriend.day then
			day = ns_version.mapRoomInviteFriend.day
		end
		
		local timeDay= math.floor((curTime - addTime)/ (24*3600))
		if timeDay < 1 then
			timeDay = 1
		end

		if timeDay < day then
			local msg = GetS(25827, day, timeDay)
			MessageBox(4, msg)
			return
		end
	end

	getglobal("LoadLoopFrame3"):Show()
	ShowGameTips(GetS(1205), 3)

	local homeWorldId = gFunc_GetHomeGardenWorldIDByUin(uin)
	if homeWorldId == worldID then
		EnterFriendHomeMap(uin, pw)
	else
		t_autojump_service.play_together.anchorUin = uin
		t_autojump_service.play_together.password = pw
		t_autojump_service.play_together.type = "inviteroom"
		t_autojump_service.play_together.worldId = worldID
		t_autojump_service.play_together.GuestInCollaborationModeArr[worldID] = (guestInCollaborationMode == 1)
		t_autojump_service.play_together.LoginRoomServer()
	end
end
--------------------------------------------- 好友聊天 ---------------------------------------------
--获取迷你队长uin
function GetMiniCaptainUin()
	local uin = 1000
	if IsOverseasVer() or isAbroadEvn() then 
		uin = 1000001000
	end 
	return uin
end

function EnterChat(fridData)
	if ChattingFriendUin ~= fridData.uin then
		ChattingFriendUin = fridData.uin;

		getglobal("FriendFrameChat"):Show();
		if ChattingFriendUin == GetMiniCaptainUin() then
			getglobal("FriendFrameChatChatEdit"):Hide();
			getglobal("FriendFrameChatChatEditBkg"):Hide();
			getglobal("FriendFrameChatEmojiBtn"):Hide();
			getglobal("FriendFrameChatSendBtn"):Hide();
		else
			getglobal("FriendFrameChatChatEdit"):Show();
			getglobal("FriendFrameChatChatEditBkg"):Show();
			getglobal("FriendFrameChatEmojiBtn"):Show();
			getglobal("FriendFrameChatSendBtn"):Show();
		end

		getglobal("MyFriends"):SetSize(534, 551);

		for i = 1, 999 do
			if HasUIFrame("MyFriendsEntry"..i) == false then
				break;
			end

			local fridUi = getglobal("MyFriendsEntry"..i);
			fridUi:SetSize(534, FriendEntryHeights["MyFriends"]);

			getglobal("MyFriendsEntry"..i.."BasicInfoGenderIcon"):SetPoint("left", "MyFriendsEntry"..i.."BasicInfo", "left", 374, 0);
			getglobal("MyFriendsEntry"..i.."BasicInfoStatus"):SetPoint("left", "MyFriendsEntry"..i.."BasicInfo", "left", 409, 0);
		end

		if friendservice.haveReadChatTips then
			getglobal("FriendFrameChatTipsBkg"):Hide();
			getglobal("FriendFrameChatTipsIcon"):Hide();
			getglobal("FriendFrameChatTipsTxt"):Hide();
			getglobal("ChatMessages"):SetPoint("topleft", "FriendFrameChat", "topleft", 15, 15);
			getglobal("ChatMessages"):SetSize(624, 466);
		else
			getglobal("FriendFrameChatTipsBkg"):Show();
			getglobal("FriendFrameChatTipsIcon"):Show();
			getglobal("FriendFrameChatTipsTxt"):Show();
			getglobal("ChatMessages"):SetPoint("topleft", "FriendFrameChat", "topleft", 15, 61);
			getglobal("ChatMessages"):SetSize(624, 422);
		end

		friendservice.haveReadChatTips = true;

		UpdateMyFriendList();

		UpdateChatMessages(true);

		ReqChatMessages(ChattingFriendUin);

		UpdateRedTags();
		SetChatMessageReaded(ChattingFriendUin);

		friendservice.save();
	end
end

function QuitChat()
	if ChattingFriendUin > 0 then
		ChattingFriendUin = -1;

		getglobal("FriendFrameChat"):Hide();
		getglobal("ChatEmojiFrameMask"):Hide();

		getglobal("MyFriends"):SetSize(1078, 551);

		for i = 1, 999 do
			if HasUIFrame("MyFriendsEntry"..i) == false then
				break;
			end

			local fridUi = getglobal("MyFriendsEntry"..i);
			fridUi:SetSize(1078, FriendEntryHeights["MyFriends"]);

			getglobal("MyFriendsEntry"..i.."BasicInfoGenderIcon"):SetPoint("left", "MyFriendsEntry"..i.."BasicInfo", "left", 400, 0);
			getglobal("MyFriendsEntry"..i.."BasicInfoStatus"):SetPoint("left", "MyFriendsEntry"..i.."BasicInfo", "left", 555, 0);
		end

		UpdateMyFriendList();
	end
end


function UpdateChatMessages(scollToBottom)
	local getglobal = getglobal;
	Log("UpdateChatMessages:");
	if not getglobal("FriendChatFrameMain"):IsShown() then
		return
	end

	NeedUpdateChatMessages = false;

	local fridData = GetFriendDataByUin(ChattingFriendUin);

	local myheadpath = "";
	local myheadframe = getkv( "head_frame_id_cache" ) or 1;
	local head_path_ = getkv( "head_pic_cache" );
	if  head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ ) then
		myheadpath = head_path_;
	else
		local index = GetHeadIconIndex();
		myheadpath = "ui/roleicons/"..index..".png";
	end

	local y = 0;
	local translatedTextHeight = 0;
	local translatedBkgHeight=0;

	local msglist = friendservice.chatMessages[ChattingFriendUin];
	msglist = msglist or {};

	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1);
	local translateFrameIsShow = false;
	--LLTODO:清空分享地图列表
	g_FriendShareMaps = {};

	if GetInst("UIManager"):GetCtrl("ShopMounts") then
		GetInst("UIManager"):GetCtrl("ShopMounts"):LoadRideHorseIdList();
	end

	local screenScaleY = UIFrameMgr:GetScreenScaleY();
	for i = 1, MaxMessages do
		local msgUi = getglobal("ChatMessagesMsg"..i);
		local msgIndex = firstMsgIndex + i - 1;

		if msgIndex <= #msglist then
			local msgData = msglist[msgIndex];
			msgUi:Show();

			local szUiMsgFrameName = msgUi:GetName();

			local bkg = getglobal(szUiMsgFrameName.."Bkg");
			local uiMsgText = getglobal(szUiMsgFrameName.."Text");
			local datetime = getglobal(szUiMsgFrameName.."DateTime");

			local time = os.date("*t", msgData.time or 0);
			local time_str = string.format("%d-%d-%d      %d:%02d:%02d", time.year, time.month, time.day, time.hour, time.min, time.sec);
			datetime:SetText(time_str);

			--恢复群聊的系统消息造成的影响 begin
			getglobal(szUiMsgFrameName.."SysText"):Hide()
			getglobal(szUiMsgFrameName.."HeadIcon"):Show()
			getglobal(szUiMsgFrameName.."HeadBkg"):Show()
			getglobal(szUiMsgFrameName.."HeadIcon"):Show()
			getglobal(szUiMsgFrameName.."HeadNormal"):Show()
			getglobal(szUiMsgFrameName.."HeadPushedBG"):Show()
			bkg:Show()
			uiMsgText:Show()
			datetime:Show()
			getglobal(szUiMsgFrameName.."RoleNameLeft"):Hide()
			getglobal(szUiMsgFrameName.."RoleNameRight"):Hide()
			uiMsgText:SetPoint("top", szUiMsgFrameName.."Bkg", "top", 0, 45);
			getglobal(szUiMsgFrameName .. "ArrowLeftForGroupChat"):Hide()
			getglobal(szUiMsgFrameName .. "ArrowRightForGroupChat"):Hide()
			
			--策划让去掉了 先注释
			--getglobal(szUiMsgFrameName.."ReportDialog"):Hide()
			--恢复群聊的系统消息造成的影响 end

			local isCaptain = msgData.uin == GetMiniCaptainUin() -- 迷你队长不屏蔽信息
			local showMsg = isCaptain and msgData.text or (ReplaceFilterString(msgData.text) or "")
			local translateSrcUI = getglobal(szUiMsgFrameName.."TranslateSrc");
			translateSrcUI:Hide();
			if if_open_google_translate_friend_chat() then
				if msgData.translate and next(msgData.translate) ~= nil then
					if msgData.translate[1].isShow then
						local showMsgTranslate = msgData.translate[1].translatedText
						showMsgTranslate = isCaptain and showMsgTranslate or ReplaceFilterString(showMsgTranslate)
						uiMsgText:SetText(showMsgTranslate or "", 61, 69, 70);
						translateSrcUI:SetText(TranslateLanguageSource(msgData.translate[1].sourceLanguage));
						translateSrcUI:Show();
					else
						uiMsgText:SetText(showMsg, 61, 69, 70);
					end
				else
					uiMsgText:SetText(showMsg, 61, 69, 70);
				end
			else
				uiMsgText:SetText(showMsg, 61, 69, 70);
			end

			if ChatMsgFlagList[ChattingFriendUin] == nil then
				ChatMsgFlagList[ChattingFriendUin] = {}
			end
			if msgData.is_success == false then
				if ChatMessageNotSendGet(ChattingFriendUin .. msgData.not_time) or msgData.not_send == true then -- 感叹号信息
					getglobal(szUiMsgFrameName.."LoadFlagImg"):Hide()
					getglobal(szUiMsgFrameName.."NotSend"):Show()
					ChatMsgFlagList[ChattingFriendUin][szUiMsgFrameName] = nil
					-- ChatMsgNotSendList[ChattingFriendUin .. msgData.not_time] = msgData
				else
					getglobal(szUiMsgFrameName.."LoadFlagImg"):Show()
					getglobal(szUiMsgFrameName.."NotSend"):Hide()
					ChatMsgFlagList[ChattingFriendUin][szUiMsgFrameName] = {name = szUiMsgFrameName,data = msgData}
				end
			else
				getglobal(szUiMsgFrameName.."LoadFlagImg"):Hide()
				getglobal(szUiMsgFrameName.."NotSend"):Hide()
				ChatMsgFlagList[ChattingFriendUin][szUiMsgFrameName] = nil
				if msgData.not_time then
					ChatMessageNotSendDelete(ChattingFriendUin .. msgData.not_time)
				end
			end

			local textHeight;
			if screenScaleY > 0 then 
				textHeight = uiMsgText:GetTotalHeight() / screenScaleY;
			end
			if textHeight == 0 then
				textHeight = 26 / screenScaleY;
			end
			uiMsgText:SetSize(367, textHeight);
			bkg:SetSize(390, textHeight + 57);
			msgUi:SetSize(762, textHeight + 76);
			msgUi:SetPoint("top", "ChatMessagesPlane", "top", 0, y);
			getglobal(szUiMsgFrameName.."NotSend"):SetPoint("left",szUiMsgFrameName,"topleft",215,(textHeight + 78)/2)
			getglobal(szUiMsgFrameName.."LoadFlagImg"):SetPoint("left",szUiMsgFrameName,"topleft",215,(textHeight + 78)/2)

			local headBkg = getglobal(szUiMsgFrameName.."HeadBkg");

			if msgData.uin == AccountManager:getUin() then  --自己说的话

				headBkg:SetPoint("topright", szUiMsgFrameName, "topright", -10, 10);
				getglobal(szUiMsgFrameName.."ArrowLeft"):Hide();
				getglobal(szUiMsgFrameName.."ArrowRight"):Show();
				bkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 258, 10);

				--getglobal(szUiMsgFrameName.."HeadIcon"):SetTexture(myheadpath);
                HeadCtrl:CurrentHeadIcon(szUiMsgFrameName.."HeadIcon");
				HeadFrameCtrl:CurrentHeadFrame(szUiMsgFrameName.."HeadNormal");
				HeadFrameCtrl:CurrentHeadFrame(szUiMsgFrameName.."HeadPushedBG");

			else  --对方说的话
				headBkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 10, 10);
				getglobal(szUiMsgFrameName.."ArrowLeft"):Show();
				bkg:SetPoint("topleft", szUiMsgFrameName, "topleft", 120, 10);
				getglobal(szUiMsgFrameName.."ArrowRight"):Hide();

				if fridData then
				    --头像
				    if fridData.headurl and fridData.headurl ~= "" then
				    	HeadCtrl:SetPlayerHead(szUiMsgFrameName.."HeadIcon",1,fridData.headurl);
				    else
				    	local head = GetFriendHeadIconIndex(fridData);
				    	HeadCtrl:SetPlayerHeadByUin(szUiMsgFrameName.."HeadIcon",fridData.uin,fridData.headmodel,fridData.headskin,fridData.HasAvatar);
				    end
				     --头像框
				    HeadFrameCtrl:SetPlayerheadFrame(szUiMsgFrameName.."Head",fridData.headframe);
				end
			end

			--调整条目位置
			if msgData.uin == AccountManager:getUin() then --自己说的话
				getglobal(szUiMsgFrameName .. "ShareMapFrame"):SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -18, 0);
				getglobal(szUiMsgFrameName .. "ShareFrame"):SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -18, 0);
				getglobal(szUiMsgFrameName .. "URLFrame"):SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -18, 0);
				getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):SetPoint("topright", szUiMsgFrameName.."HeadBkg", "topleft", -18, 0);
			else --别人说的话
				getglobal(szUiMsgFrameName .. "ShareMapFrame"):SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 18, 0);
				getglobal(szUiMsgFrameName .. "ShareFrame"):SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 18, 0);
				getglobal(szUiMsgFrameName .. "URLFrame"):SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 18, 0);
				getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):SetPoint("topleft", szUiMsgFrameName.."HeadBkg", "topright", 18, 0);
			end

			-- 模型默认背景图。有需要更改柳仙儿的背景图就打开。
			-- local uiModelBkg = getglobal(szUiMsgFrameName .. "ShareFrameModelBkg");
			-- uiModelBkg:SetTextureHuiresXml("ui/mobile/texture/uitex.xml");
			-- uiModelBkg:SetTexUV("grzx_juesebj.png");

			
			local uiArrowLeft = getglobal(szUiMsgFrameName .. "ArrowLeft");
			uiArrowLeft:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			uiArrowLeft:SetTexUV("img_page_arrow.png");
			uiArrowLeft:setUvType(4);
			local uiArrowRight = getglobal(szUiMsgFrameName .. "ArrowRight");
			uiArrowRight:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			uiArrowRight:SetTexUV("img_page_arrow.png");
			uiArrowRight:setUvType(0);

			-- 5 share frames set to hidden
			getglobal(szUiMsgFrameName .. "URLFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):Hide();
			getglobal(szUiMsgFrameName .. "ShareMapFrame"):Hide();
			getglobal(szUiMsgFrameName .. "InviteJoinRoom"):Hide();
			getglobal(szUiMsgFrameName .. "ShareFrameMoreBtn"):Hide();
			HideRideShareFrameUi(szUiMsgFrameName .. "ShareFrame");

			local uiArrowLeft = getglobal(szUiMsgFrameName .. "ShareMapFrameArrowLeftForGroupChat");
			local uiArrowRight = getglobal(szUiMsgFrameName .. "ShareMapFrameArrowRightForGroupChat");
			uiArrowLeft:Hide()
			uiArrowRight:Hide()

			if URLShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "URLFrame"):Show();
				textHeight = 149;
				
			elseif SkinShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
				textHeight = 149;

			elseif RideShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
				textHeight = 149;

			elseif RoleShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
				textHeight = 149;

			elseif AchieveShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareAchieveFrame"):Show();
				textHeight = 149;
			elseif AvatarShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareFrame"):Show();
				getglobal(szUiMsgFrameName .. "ShareFrameMoreBtn"):Show();
				textHeight = 149;

			elseif VictoryMapShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
				textHeight = 149;

			elseif FailureMapShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
				textHeight = 149;

			elseif MapShareMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "ShareMapFrame"):Show();
				textHeight = 136 - 57;

			elseif InviteJoinRoomMsgHandle(msgUi, msgData) then
				getglobal(szUiMsgFrameName .. "InviteJoinRoom"):Show();
				textHeight = 100;

			else
				-- getglobal(szUiMsgFrameName .. "Text"):SetText(msgData.text, 118, 90, 62);
				getglobal(szUiMsgFrameName .. "Text"):Show();
				local uiArrowLeft = getglobal(szUiMsgFrameName .. "ArrowLeft");
				uiArrowLeft:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				uiArrowLeft:SetTexUV("img_page_arrow.png");
				uiArrowLeft:setUvType(0);
				local uiArrowRight = getglobal(szUiMsgFrameName .. "ArrowRight");
				uiArrowRight:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				uiArrowRight:SetTexUV("img_page_arrow.png");
				uiArrowRight:setUvType(4);
			end

			y = y + math.max(textHeight + 76, 106);
		else
			msgUi:Hide();
		end
	end

	local chatMessagesFrame = getglobal("ChatMessages");
    local chatMessagesHeight = chatMessagesFrame:GetRealHeight();
	getglobal("ChatMessagesPlane"):SetHeight(math.max(y, chatMessagesHeight));

	if scollToBottom then
		chatMessagesFrame:setCurOffsetY(screenScaleY * math.min(0, chatMessagesHeight - y));
	end
end

function get_game_lang_str(value)
	local game_Str="en";
	local index = value or get_game_lang();
	local t_gameStr = {"zh-cn","en","zh-tw", "th","es","pt","fr","ja","ar","ko","vi","ru","tr","it","de","id"};
	if index < #(t_gameStr) then
		return t_gameStr[index+1];
	else
		return game_Str;
	end
end


function TranslateLanguageSource(str)
	Log("sssss  " .. str);
	local t_gameStr = {
		["zh-CN"]=GetS(2040,GetS(2041)),
		en=GetS(2040,GetS(2042)),
		["zh-TW"]=GetS(2040,GetS(2043)),
		th=GetS(2040,GetS(2044)),
		es=GetS(2040,GetS(2045)),
		pt=GetS(2040,GetS(2046)),
		fr=GetS(2040,GetS(2047)),
		ja=GetS(2040,GetS(2048)),
		ar=GetS(2040,GetS(2049)),
		ko=GetS(2040,GetS(2050)),
		vi=GetS(2040,GetS(2051)),
		ru=GetS(2040,GetS(2052)),
		tr=GetS(2040,GetS(2053)),
		it=GetS(2040,GetS(2054)),
		de=GetS(2040,GetS(2055)),
		id=GetS(2040,GetS(2056)),};

		if t_gameStr[str] then
			Log("language source = " .. t_gameStr[str]);
			return t_gameStr[str];
		else
			return GetS(2040,GetS(2042));
		end

end

function MessageTextBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local msglist

	if CurrentTabIndex == 1 then
		--好友聊天
		msglist = friendservice.chatMessages[ChattingFriendUin];
	else
		--群组聊天
		local groupid = friendservice.group[CurrentGroupIndex].groupid
		msglist = friendservice.groupmsg.msg[groupid].list
	end

	msglist = msglist or {};
	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1);
	for i = 1, MaxMessages do
		local msgUi = getglobal("ChatMessagesMsg"..i .. "MessageFunction");
		local textFrame = getglobal("ChatMessagesMsg"..i .. "Text");
		local msgIndex = firstMsgIndex + i - 1;

		local bkg = getglobal("ChatMessagesMsg"..i.."MessageFunctionBkg")
		local t_report = getglobal("ChatMessagesMsg"..i.."MessageFunctionTextReport")
		local t_copy = getglobal("ChatMessagesMsg"..i.."MessageFunctionTextCopy")
		local t_translate = getglobal("ChatMessagesMsg"..i.."MessageFunctionTextTranslate")
		local btn_report = getglobal("ChatMessagesMsg"..i.."MessageFunctionReport")
		local btn_copy = getglobal("ChatMessagesMsg"..i.."MessageFunctionCopy")
		local btn_translate = getglobal("ChatMessagesMsg"..i.."MessageFunctionTranslate")

		local arrow = getglobal("ChatMessagesMsg"..i.."MessageFunctionDownArrow")
		local img_line1 = getglobal("ChatMessagesMsg"..i.."MessageFunctionLine1")
		local img_line2 = getglobal("ChatMessagesMsg"..i.."MessageFunctionLine2")
		img_line1:Show()
		img_line2:Show()

		if msgIndex <= #msglist then
			local msgData = msglist[msgIndex];
			if index == msgIndex then
				--群聊系统消息不处理
				if msgData.isSystemMsg then
					return
				end

				if msgUi:IsShown() then
					msgUi:Hide();
				else
					if not if_open_google_translate_friend_chat() or CurrentTabIndex == 2 then
						if msgData.uin == AccountManager:getUin() then
							btn_report:Hide()
							t_report:Hide()

							btn_translate:Hide()
							t_translate:Hide()

							img_line1:Hide()
							img_line2:Hide()

							bkg:SetWidth(77)
							msgUi:SetWidth(77)

							arrow:SetPoint("topleft", "ChatMessagesMsg"..i.."MessageFunctionBkg", "bottomleft", 30, -6)
							btn_copy:SetPoint("topright", "ChatMessagesMsg"..i.."MessageFunctionBkg", "topright", -24, 8)
							t_copy:SetPoint("topright","ChatMessagesMsg"..i.."MessageFunctionBkg","topright", -24, 39)
						else
							btn_report:Show()
							t_report:Show()

							btn_translate:Hide()
							t_translate:Hide()

							img_line2:Hide()

							bkg:SetWidth(154)
							msgUi:SetWidth(154)

							arrow:SetPoint("topleft", "ChatMessagesMsg"..i.."MessageFunctionBkg", "bottomleft", 106, -6)
							btn_copy:SetPoint("topright", "ChatMessagesMsg"..i.."MessageFunctionBkg", "topright", -24, 8)
							t_copy:SetPoint("topright","ChatMessagesMsg"..i.."MessageFunctionBkg","topright", -24, 39)
						end
					else
						if msgData.uin == AccountManager:getUin() then
							btn_report:Hide()
							t_report:Hide()

							btn_translate:Show()
							t_translate:Show()
							img_line2:Hide()

							bkg:SetWidth(154)
							msgUi:SetWidth(154)

							arrow:SetPoint("topleft", "ChatMessagesMsg"..i.."MessageFunctionBkg", "bottomleft", 106, -6)
							btn_copy:SetPoint("topleft", "ChatMessagesMsg"..i.."MessageFunctionBkg", "topleft", 24, 8)
							t_copy:SetPoint("topleft","ChatMessagesMsg"..i.."MessageFunctionBkg","topleft", 24, 39)
						else
							btn_report:Show()
							t_report:Show()

							btn_translate:Show()
							t_translate:Show()

							bkg:SetWidth(228)
							msgUi:SetWidth(228)

							arrow:SetPoint("topleft", "ChatMessagesMsg"..i.."MessageFunctionBkg", "bottomleft", 106, -6)
							btn_copy:SetPoint("top", "ChatMessagesMsg"..i.."MessageFunctionBkg", "top", 0, 8)
							t_copy:SetPoint("top","ChatMessagesMsg"..i.."MessageFunctionBkg","top", 0, 39)
						end
					end

					msgUi:Show();
				end
			else
				msgUi:Hide();
			end
		end
	end
end

function MessageTextReportBtn_OnClick()
	local msglist
	local groupid 
	if CurrentTabIndex == 1 then
		msglist = friendservice.chatMessages[ChattingFriendUin] or {}
	else
		if friendservice.group[CurrentGroupIndex] then
			groupid =  friendservice.group[CurrentGroupIndex].groupid
		end

		if friendservice.groupmsg.msg[groupid] then
			msglist = friendservice.groupmsg.msg[groupid].list or {}
		else
			msglist = {}
		end
	end

	local parentFrame = this:GetParentFrame():GetParentFrame()
	local index = parentFrame:GetClientID()
	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1)
	local msgData = msglist[firstMsgIndex + index - 1]
	if not msgData or msgData.isSystemMsg then
		return
	end

	local msgUi = getglobal("ChatMessagesMsg"..index .. "MessageFunction")
	if msgUi:IsShown() then
		msgUi:Hide()
	end

	local count = 0
	local maxCount = 10
	local content = ""
	for i = index, 1, -1 do
		local data = msglist[firstMsgIndex + i - 1];
		if data and not data.isSystemMsg and count < maxCount then
			count = count + 1

			if content == "" then
				content = data.text
			else
				content = data.text .. ","..content
			end
		end
	end
	
	if groupid then
		--群组聊天举报
		local memberData = GetGroupMemberData(msgData.uin)
		local titleStr = GetS(10517).."#c1ec832"..memberData.name
		GetInst("UIManager"):Open("CloudServerReportingSys", 
			{tid=113, opUin = msgData.uin, nickname=memberData.name, chatType=2, chatExt=groupid, content = content, title = titleStr, exitCleaning = true})	
	else
		local url_decode_jsonStr = url_decode(msgData.extend_data)
		local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr)
		local t_extend = JSON:decode(base64_decode_jsonStr)
		
		local titleStr = GetS(10517).."#c1ec832"..t_extend.nickname
		--好友聊天举报
		GetInst("UIManager"):Open("CloudServerReportingSys", 
			{tid=113, opUin = msgData.uin, nickname=t_extend.nickname, chatType=1, content = content, title = titleStr, exitCleaning = true})	
	end
end

function MessageTextCopyBtn_OnClick()
	local index = this:GetParentFrame():GetParentFrame():GetClientID();
	local msglist

	if CurrentTabIndex == 1 then
		msglist = friendservice.chatMessages[ChattingFriendUin];
	else
		local groupid = friendservice.group[CurrentGroupIndex].groupid
		msglist = friendservice.groupmsg.msg[groupid].list
	end

	msglist = msglist or {};
	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1);
	for i = 1, MaxMessages do
		local msgUi = getglobal("ChatMessagesMsg"..i);
		local msgIndex = firstMsgIndex + i - 1;
		if msgIndex <= #msglist then
			local msgData = msglist[msgIndex];
			if index == msgIndex then
				ClientMgr:clickCopy(msgData.text);
				ShowGameTips(GetS(739), 3);
				break;
			end
		end
	end
	local msgUi = getglobal("ChatMessagesMsg"..index .. "MessageFunction");
	if msgUi:IsShown() then
		msgUi:Hide();
	end
end

function MessageTextTranslateBtn_OnClick()
	local index = this:GetParentFrame():GetParentFrame():GetClientID();
	local msglist

	if CurrentTabIndex == 1 then
		msglist = friendservice.chatMessages[ChattingFriendUin];
	else
		local groupid = friendservice.group[CurrentGroupIndex].groupid
		msglist = friendservice.groupmsg.msg[groupid].list
	end

	msglist = msglist or {};
	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1);
	for i = 1, MaxMessages do
		local msgUi = getglobal("ChatMessagesMsg"..i);
		local msgIndex = firstMsgIndex + i - 1;
		if msgIndex <= #msglist then
			local msgData = msglist[msgIndex];
			if index == msgIndex then
				local translateSrcUI = getglobal(msgUi:GetName().."TranslateSrc");
				if msgData.translate and next(msgData.translate) ~= nil and msgData.translate[1].translatedText ~= "" then --已翻译
					if msgData.translate[1].isShow then
						translateSrcUI:Hide();
						msgData.translate[1].isShow = false;
					else
						translateSrcUI:Show();
						msgData.translate[1].isShow = true;
					end
					break
				else
					msgData.translate={};
					local text,srcLang = Google_Language_Translate(msgData.text,get_game_lang_str());
					if text ~="" then
						table.insert(msgData.translate,{translatedText=text,sourceLanguage=srcLang,isShow = true});
					else
						ShowGameTips(GetS(2037),3);
					end
					break;
				end
			end						
		end
	end
	if CurrentTabIndex == 1 then
		friendservice.save();
		UpdateChatMessages();
	else
		local groupid = friendservice.group[CurrentGroupIndex].groupid
		UpdateGroupChatMessages(groupid,true)
	end

	local msgUi = getglobal("ChatMessagesMsg"..index .. "MessageFunction");
	if msgUi:IsShown() then
		msgUi:Hide();
	end
end


function ChatMsgTranslationDetectBtn_OnClick()
	--语言检测
	--[[
	local t_post_detect_data={};
	t_post_detect_data.q=msgData.text;
	local translateDetectText = JSON:encode(t_post_detect_data);
	ns_http.func.rpc_string_raw_https(translateDetectURL, sourceLanguageDetectCallback, nil, true,translateDetectText,https_header);

	local sourceLanguage = "";
	for i=1,50 do
		if languageDetectResult then
			sourceLanguage = languageDetectResult.data.detections.language;
			break;
		end
		threadpool:wait(0.1)
	end
	if sourceLanguage == "" then
		Log("Language detect fail");
		return;
	end
	--]]
end

function ChatMsgTranslationBtn_OnClick()
	Log("keke ChatMsgTranslationBtn");
	local index = this:GetParentFrame():GetClientID();
	local msglist = friendservice.chatMessages[ChattingFriendUin];
	msglist = msglist or {};
	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1);
	for i = 1, MaxMessages do
		local msgUi = getglobal("ChatMessagesMsg"..i);
		local msgIndex = firstMsgIndex + i - 1;
		if msgIndex <= #msglist then
			local msgData = msglist[msgIndex];
			if index == msgIndex then
				if msgData.translate and next(msgData.translate) ~= nil and msgData.translate[1].translatedText ~= "" then --已翻译
					if msgData.translate[1].isShow then
						msgData.translate[1].isShow = false;
					else
						msgData.translate[1].isShow = true;
					end
					break
				else
					msgData.translate={};
					local text,srcLang = Google_Language_Translate(msgData.text,get_game_lang_str());
					if text ~="" then
						table.insert(msgData.translate,{translatedText=text,sourceLanguage=srcLang,isShow = true});
					else
						ShowGameTips(GetS(2037),3);
					end
					break;
				end
			end						
		end
	end
	friendservice.save();
	UpdateChatMessages();
end

---------------------------------------------Google Translate API-----------------------------------------

--http header
local https_header = "Content-Type: application/json;charset=utf-8";
--google api key 
local google_api_key = "AIzaSyBwIWOdHfg1u7l3MVeFwsqAxBj8Y8TKV-U";
--语言检测url
local translateDetectURL = "https://translation.googleapis.com/language/translate/v2/detect" .. "?key=" .. google_api_key;
--翻译URL
local translateTextURL ="https://translation.googleapis.com/language/translate/v2" .. "?key=" .. google_api_key;

local languageDetectResult = {};
local languageTranslateResult = {};

function Google_Language_Translate(translateText,targetLanguage,srcLanguage)
	Log("------------------------google language translate begin----------------------");
	
	local postData={};
	local translated_text="";
	local detectedSourceLanguage="";
	if srcLanguage then
		postData.source = srcLanguage;
	else
		postData.source = "";
	end
	if targetLanguage then
		postData.target = targetLanguage;
	else
		postData.target = get_game_lang_str();--取当前游戏默认语言
	end

	postData.q=translateText;
	postData.format="text";

	if  HttpDownloader and HttpDownloader.downloadHttpFileHttps then
		ns_http.func.rpc_string_raw_https(translateTextURL, translateResultCallbakc, nil, true,JSON:encode(postData),https_header);
	else
		Log("HttpDownloader.downloadHttpFileHttps is nil");
		return;
	end

	--ShowLoadLoopFrame(true)
	--ShowGameTips(GetS(21690))
	for i=1,15 do
		if languageTranslateResult and next(languageTranslateResult) ~= nil and languageTranslateResult.data ~= nil then
			translated_text = languageTranslateResult.data.translations[1].translatedText;
			detectedSourceLanguage = languageTranslateResult.data.translations[1].detectedSourceLanguage;
			languageTranslateResult = {};
			break;
		end
		threadpool:wait(0.5);
	end
	
	--getglobal("LoadLoopFrame"):Hide();
	
	
	if translated_text == "" and translateText ~= "" then 
		Log("translate text failure");
	end
	return ReplaceFilterString(translated_text),detectedSourceLanguage;
end

function sourceLanguageDetectCallback(ret)
	if ret then
		local result = JSON:decode(ret);
		languageDetectResult = result;
		Log("language detect success");
	else
		Log("language detect failure");
	end
end

function translateResultCallbakc(ret)
	if ret then
		local result = JSON:decode(ret);
		languageTranslateResult = result;
		Log("language translate success");
	else
		Log("language translate failure");
	end
end

---------------------------------------------Google Translate API-----------------------------------------


function InitEmojis(firstUI, relativeTo)
	--firstUI:ChatEmojiFrameEmojiBtn; DynamicEmojiFrameDialogEmojiBtn
	print("InitEmojis:");
	print("firstUI = ", firstUI);
	print("relativeTo = ", relativeTo);

	if relativeTo then
		print("111:");
		relativeTo = relativeTo;
	else
		if string.find(firstUI, "ChatEmojiFrame") then
			print("222:");
			relativeTo = "ChatEmojiFrameBkg";
		elseif string.find(firstUI, "DynamicEmojiFrame") then
			print("333:");
			relativeTo = "DynamicEmojiFrameDialog";
		else
			print("444:");
			return;
		end
	end

	for i = 1, #emojis do
		local btnUI = firstUI..i;

		if not HasUIFrame(btnUI) then
			break;
		end

		local e = emojis[i];
		local x = 5 + ((i - 1) % 6) * 70;
		local y = (math.ceil(i / 6) - 1) * 73;

		getglobal(btnUI .. "Normal"):SetTexUV(e.icon);
		getglobal(btnUI .. "PushedBG"):SetTexUV(e.icon);

		-- if string.find(btnUI, "DynamicEmojiFrame") then --暂时先屏蔽动态新增表情
		-- 	getglobal("DynamicEmojiFrameDialog"):SetSize(354,219);
		-- 	getglobal(btnUI):SetPoint("topleft", relativeTo, "topleft", ((i-1)%3*130)+10 , (math.modf( (i-1)/3 ) * 100)+20 );
		-- else
			
		-- end
		getglobal(btnUI):SetPoint("topleft", relativeTo, "topleft", x, y);
	end
end

function EmojiBtnTemplate_OnClick()
	local index = this:GetClientID();
	local e = emojis[index];
	getglobal("FriendChatFrameMainBottomChatEdit"):AddText(e.code);
	getglobal("ChatEmojiFrameMask"):Hide();

	statisticsGameEvent(1002, '%d', index);
end

function FriendFrameChatQuitChatBtn_OnClick()
	QuitChat();
end

function FriendFrameChatSendBtn_OnClick()
	local text = getglobal("FriendFrameChatChatEdit"):GetText();

	if CheckFilterString(text) then	--敏感词
		return;
	end

	if string_trim(text) ~= "" and ChattingFriendUin > 1000 then
		ReqSendChatMessage(AccountManager:getUin(), ChattingFriendUin, text);
	end
	getglobal("FriendFrameChatChatEdit"):SetText("");
end

function FriendFrameChatChatEdit_OnFocusLost()
	--FriendFrameChatSendBtn_OnClick();
end

function FriendFrameChatChatEdit_OnEnterPressed()
	FriendFrameChatSendBtn_OnClick();
end

function FriendFrameChatEmojiBtn_OnClick()
	getglobal("ChatEmojiFrameMask"):Show();
end

function ChatEmojiFrameCloseBtn_OnClick()
	getglobal("ChatEmojiFrameMask"):Hide();
end

function ChatEmojiFrameMask_OnClick()
	getglobal("ChatEmojiFrameMask"):Hide();
end

--------------------------------------------- 手机好友 ---------------------------------------------

function PhonePlayers_OnSwitchIn()
	if not Ogre__CheckHasPermission(DevicePermission_Contacts) then
		if ClientMgr:isAndroid() then
			MessageBox(4, GetS(4760));
		else
			MessageBox(4, GetS(4761));
		end
	else
		ReqPhonePlayerData();
	end
	UpdatePhonePlayers();
end

function UpdatePhonePlayers()

	local count = 0;

	for i = 1, 999 do
		if HasUIFrame("PhonePlayersEntry"..i) == false then
			break;
		end

		local fridUi = getglobal("PhonePlayersEntry"..i);
		if i <= #friendservice.phonePlayers then
			count = count + 1;

			local fridData = friendservice.phonePlayers[i];
			fridUi:Show();

			UpdateFriendEntry(fridUi, fridData);

			if fridData.uin == nil or fridData.uin < 1000 then  --手机未绑定迷你号
				getglobal(fridUi:GetName().."BasicInfoUin"):SetText(GetS(4757));
				getglobal(fridUi:GetName().."InviteBtn"):Show();
				getglobal(fridUi:GetName().."ViewBtn"):Hide();
			else  --手机已绑定迷你号
				getglobal(fridUi:GetName().."InviteBtn"):Hide();
				getglobal(fridUi:GetName().."ViewBtn"):Show();
			end

			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Hide();
			getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
			getglobal(fridUi:GetName().."BasicInfoChecked"):Hide();
		else
			fridUi:Hide();
			UpdateFriendEntry(fridUi, nil);
		end
	end

	local totalHeight = count * (FriendEntryHeights.MyFriends + 6);

	if HasMorePhonePlayerData() then
		getglobal("PhonePlayersMoreBtn"):Show();
		getglobal("PhonePlayersMoreBtn"):SetPoint("top", "PhonePlayersPlane", "top", 0, totalHeight + 12);
		totalHeight = totalHeight + 74;
	else
		getglobal("PhonePlayersMoreBtn"):Hide();
	end

	getglobal("PhonePlayersPlane"):SetSize(1105, math.max(totalHeight, 566));

	if count == 0 then
		getglobal("PhonePlayersEmptyBkg"):Show();
		getglobal("PhonePlayersEmptyTxt"):Show();
	else
		getglobal("PhonePlayersEmptyBkg"):Hide();
		getglobal("PhonePlayersEmptyTxt"):Hide();
	end
end

function PhonePlayersMoreBtn_OnClick()
	ReqPhonePlayerData();
end

function PhoneFriendEntryTemplateInviteBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local fridData = friendservice.phonePlayers[index];
	local phoneNumber = fridData.phone;
	local message = GetS(4766, fridData.name);
	Ogre__SendTextMessage(phoneNumber, message);
end

function PhoneFriendEntryTemplateViewBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local fridData = friendservice.phonePlayers[index];
	SearchPlayerByUin(fridData.uin);
end

--------------------------------------------- 附近的人 ---------------------------------------------

function NearbyFriend_OnSwitchIn()
	if not Ogre__CheckHasPermission(DevicePermission_Location) then
		if ClientMgr:isAndroid() then
			MessageBox(4, GetS(4762));
		else
			MessageBox(4, GetS(4763));
		end
	else
		ReqNearbyFriend(true);
	end

	UpdateNearbyFriendList();
end

function NearbyFriendEntryTemplateViewBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local fridData = friendservice.nearbyFriends[index];
	SearchPlayerByUin(fridData.uin);
end

function UpdateNearbyFriendList(num_pulled)

	local count = 0;

	for i = 1, 999 do
		if HasUIFrame("NearbyFriendsEntry"..i) == false then
			break;
		end

		local fridUi = getglobal("NearbyFriendsEntry"..i);
		if i <= #friendservice.nearbyFriends then
			count = count + 1;

			local fridData = friendservice.nearbyFriends[i];
			fridUi:Show();

			UpdateFriendEntry(fridUi, fridData);
            --[[
            1~100m：你们相隔：100m内
            101~500m：你们相隔：500m内
            501~1000m：你们相隔：1km内
            1001~5000m：你们相隔：5km内
            5001~1w：你们相隔：10km内
            10km以上，你们相隔：10KM外
            ]]
            local distance = fridData.distance or 9999
            if distance <= 100 then
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5226, 100));
            elseif distance <= 500 then
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5226, 500));
            elseif distance <= 1000 then
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5226, '1k'));
            elseif distance <= 5000 then
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5226, '5k'));
            elseif distance <= 10000 then
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5226, '10k'));
            else
                getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(5227, '10k'));
            end

			--getglobal(fridUi:GetName().."ContDistance"):SetText(GetS(4748, fridData.distance or 9999));

			--getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(18, 162, 76);
			--getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(108, 75, 59);
			--getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(108, 75, 59);
			--getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TexTemplate_hyxt_diban02");

			--getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Hide();
			getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
            getglobal(fridUi:GetName().."BasicInfoChecked"):Hide();
		else
			fridUi:Hide();
			UpdateFriendEntry(fridUi, nil);
		end
	end

	local totalHeight = count * (FriendEntryHeights["NearbyFriends"] + 2);

	if num_pulled then
		if num_pulled == 0 then
			getglobal("NearbyFriendsMoreBtn"):Hide();
		else
			getglobal("NearbyFriendsMoreBtn"):Show();
			getglobal("NearbyFriendsMoreBtn"):SetPoint("top", "NearbyFriendsPlane", "top", 0, totalHeight + 12);
			totalHeight = totalHeight + 74;
		end
	end

	getglobal("NearbyFriendsPlane"):SetSize(1105, math.max(totalHeight, 566));

	if count == 0 then
		getglobal("NearbyFriendsEmptyBkg"):Show();
		getglobal("NearbyFriendsEmptyTxt"):Show();
	else
		getglobal("NearbyFriendsEmptyBkg"):Hide();
		getglobal("NearbyFriendsEmptyTxt"):Hide();
	end
end

function NearbyFriendsMoreBtn_OnClick()
	if friendservice.nearbyFriendsPages == 0 then
		ReqNearbyFriend(true);
	else
		ReqNearbyFriend(false);
	end
end

--------------------------------------------- 我的关注 ---------------------------------------------

local FollowingPlayers_FirstShow = true;
local FollowingPlayers_ActionUin = -1;

function FollowingPlayers_OnSwitchIn()
	UpdateFollowingPlayers();
	if FollowingPlayers_FirstShow then
		FollowingPlayers_FirstShow = false;
		--ReqMyFollows();
	end
end

function UpdateFollowingPlayers()

	NeedUpdateFollowingPlayers = false;

	local count = 0;

	for i = 1, 999 do
		if HasUIFrame("FollowingPlayersEntry"..i) == false then
			break;
		end

		local fridUi = getglobal("FollowingPlayersEntry"..i);

		if i <= #friendservice.followingPlayers then
			count = count + 1;

			local fridData = friendservice.followingPlayers[i];
			fridUi:Show();

			UpdateFriendEntry(fridUi, fridData);

			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Hide();
			getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
			getglobal(fridUi:GetName().."BasicInfoChecked"):Hide();
		else
			fridUi:Hide();
			UpdateFriendEntry(fridUi, nil);
		end
	end

	local totalHeight = count * (FriendEntryHeights.MyFriends + 2);

	getglobal("FollowingPlayersPlane"):SetSize(1105, math.max(totalHeight, 566));

	if count == 0 then
		getglobal("FollowingPlayersEmptyBkg"):Show();
		getglobal("FollowingPlayersEmptyTxt"):Show();
	else
		getglobal("FollowingPlayersEmptyBkg"):Hide();
		getglobal("FollowingPlayersEmptyTxt"):Hide();
	end
end

function FollowingPlayerEntryTemplateActionBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local fridData = friendservice.followingPlayers[index];
	if fridData == nil then return end
	FollowingPlayers_ActionUin = fridData.uin;
	getglobal("FollowingPlayerActionFrameMask"):Show();

	local top = this:GetRealTop();
	local boxtop = getglobal("FollowingPlayers"):GetRealTop();
	if top - boxtop > 350 then
		getglobal("FollowingPlayerActionFrameArrow"):setUvType(5);
		getglobal("FollowingPlayerActionFrame"):SetPoint("bottomright", this:GetName(), "center", 42, -22);
		getglobal("FollowingPlayerActionFrameArrow"):SetPoint("bottomright", "FollowingPlayerActionFrame", "bottomright", -30, 6);
	else
		getglobal("FollowingPlayerActionFrameArrow"):setUvType(0);
		getglobal("FollowingPlayerActionFrame"):SetPoint("topright", this:GetName(), "center", 42, 22);
		getglobal("FollowingPlayerActionFrameArrow"):SetPoint("topright", "FollowingPlayerActionFrame", "topright", -30, -6);
	end
end

function FollowingPlayerActionFrameMask_OnClick()
	FollowingPlayers_ActionUin = -1;
	getglobal("FollowingPlayerActionFrameMask"):Hide();
end

function FollowingPlayerActionFrameUnfollowBtn_OnClick()
	if FollowingPlayers_ActionUin > 0 then

		ReqFollowPlayer(FollowingPlayers_ActionUin, false);

		--关注-1
		local txt_ = getglobal( "PlayerCenterFrameSubPage1Info2Txt");
		local text_ = GetS(210)..":".. (ns_playercenter.attention_count - 1);
		txt_:SetText( text_ );

		if  ns_playercenter.server_ret.profile and ns_playercenter.server_ret.profile.relation then
			ns_playercenter.server_ret.profile.relation.friend_beattention = ns_playercenter.attention_count - 1;
		end

		FollowingPlayers_ActionUin = -1;
		getglobal("FollowingPlayerActionFrameMask"):Hide();
	end
end

function FollowingPlayerActionFrameDetailBtn_OnClick()
	if FollowingPlayers_ActionUin > 0 then

		SearchPlayerByUin(FollowingPlayers_ActionUin);

		FollowingPlayers_ActionUin = -1;
		getglobal("FollowingPlayerActionFrameMask"):Hide();
	end
end

function FollowingPlayers_OnShow()
	FollowingPlayersRefreshUpdate();
end

function FollowingPlayersRefreshUpdate()
	threadpool:work(function ()
		local box = getglobal("FollowingPlayers");
		while box:IsShown() do
			--刷新好友的详细信息
			for i=1, 999 do
				if HasUIFrame("FollowingPlayersEntry"..i) == false then
					break;
				end
				local fridUi = getglobal("FollowingPlayersEntry"..i);

				local top = fridUi:GetRealTop();
				local boxtop = box:GetRealTop();

				if fridUi:IsShown() and top - boxtop <= 510 then
					local fridData = friendservice.followingPlayers[i];
					if fridData and fridData.needpull and fridData.needpull < 3 then
						fridData.needpull = fridData.needpull + 1;
						local code, ret = BuddyManager:query_friend_info(fridData.uin);
						if not box:IsShown() then return end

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
--------------------------------------------- 好友请求列表 ---------------------------------------------

function AddingFriends_OnSwitchIn()
	Log("AddingFriends_OnSwitchIn");

	GenerateMyQRCode();
	
	SetAddFriendMessagesReaded();

	--UpdateAddingFriends();
end

function FriendFrameAddFriendFrameSearchEdit_OnFocusLost()
	if ClientMgr:isMobile() then
		local uin = tonumber(getglobal("AddFriendFrameSearchEdit"):GetText());
		SearchPlayerByUin(uin);
		SetStatisticIdAndSrc(6000,"MiniIDAddFriend");
	end
end

function FriendFrameAddFriendFrameSearchEdit_OnEnterPressed()
	local uin = tonumber(getglobal("AddFriendFrameSearchEdit"):GetText());
	SearchPlayerByUin(uin);
	SetStatisticIdAndSrc(6000,"MiniIDAddFriend");
end

function FriendFrameAddFriendFrameSearchBtn_OnClick()
	local uin = tonumber(getglobal("AddFriendFrameSearchEdit"):GetText());
	SearchPlayerByUin(uin);
	SetStatisticIdAndSrc(6000,"MiniIDAddFriend");
end

function AddingFriendsRefreshUpdate()
	--刷新好友的申请详细信息
	threadpool:work( function()
		local box = getglobal("AddingFriends");
		while box:IsShown() do
			for i=1, 999 do
				if HasUIFrame("AddingFriendsEntry"..i) == false then
					break;
				end
				local fridUi = getglobal("AddingFriendsEntry"..i);
				local top = fridUi:GetRealTop();
				local boxtop = box:GetRealTop();

				if fridUi:IsShown() and top - boxtop <= 430 then
					local fridData = friendservice.askingAddFriendUsers[i];
					if fridData and fridData.needpull and fridData.needpull < 3 then
						fridData.needpull = fridData.needpull + 1;
						local code, ret = BuddyManager:query_friend_info(fridData.uin);
						if not box:IsShown() then return end

						if code == ErrorCode.OK then
							OnFriendInfo(ret);
						else
							ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
						end
					end
				end
			end

			threadpool:wait(1);
		end
	end )
end

function UpdateAddingFriends()

	NeedUpdateAddingFriends = false;

	--去掉已经是好友的申请
	print("kekeke UpdateAddingFriends", friendservice.askingAddFriendUnreadUinSet);
	for i=1, #friendservice.askingAddFriendUsers do
		local fridData = friendservice.askingAddFriendUsers[i];
		local uin = fridData.uin;
		if IsMyFriend(uin) then
			RemoveAskingAddFriendUsers(fridData.uin);
		end
	end

	print("kekeke UpdateAddingFriends2222222", friendservice.askingAddFriendUsers);

	if #friendservice.askingAddFriendUsers > 0 then  --有消息

		getglobal("AddingFriendsEmpty"):Hide();
		getglobal("AddingFriends"):Show();
		--getglobal("FriendFrameAddFriendFrameClearBtn"):Show();
		--getglobal("FriendFrameAddFriendFrameMsgCountText"):Show();

		--getglobal("FriendFrameAddFriendFrameMsgCountText"):SetText(GetS(4727, #friendservice.askingAddFriendUsers));

		for i = 1, 999 do
			if HasUIFrame("AddingFriendsEntry"..i) == false then
				break;
			end

			local fridUi = getglobal("AddingFriendsEntry"..i);

			if i <= #friendservice.askingAddFriendUsers then
				local fridData = friendservice.askingAddFriendUsers[i];
				fridUi:Show();
				if fridData.needpull then
					local uin = tonumber(fridData.uin);
					local code, ret = BuddyManager:query_friend_info(uin);
					if code == ErrorCode.OK then
						OnFriendInfo(ret);
					else
						--ShowGameTips(GetS(t_ErrorCodeToString[code]), 3)
						UpdateFriendEntry(fridUi, nil);
					end
					--UpdateFriendEntry(fridUi, nil);
					getglobal(fridUi:GetName().."BasicInfoUin"):SetText(fridData.uin);
				else
					UpdateFriendEntry(fridUi, fridData);
				end

				getglobal(fridUi:GetName().."BasicInfoStatus"):Hide();
			else
				fridUi:Hide();
				UpdateFriendEntry(fridUi, nil);
			end

			local entry = getglobal("AddingFriendsEntry"..i)
			local inviteName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupEntryText")
			local groupName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupName")
			local hostName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupInviteName")

			inviteName:Hide();
			groupName:Hide();
			hostName:Hide();
			getglobal("AddingFriendsEntry"..i.."BasicInfoGenderIcon"):Show();
			getglobal("AddingFriendsEntry"..i.."BasicInfoStatus"):Show();
			getglobal("AddingFriendsEntry"..i.."BasicInfoUin"):Show();
			getglobal("AddingFriendsEntry"..i.."BasicInfoName"):Show();

			local yesBtn = getglobal("AddingFriendsEntry"..i.."YesBtn");
			local noBtn = getglobal("AddingFriendsEntry"..i.."NoBtn");
			yesBtn:Show();
			yesBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -27, 0)
			noBtn:Show();
			noBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -95, 0)	
		end

		local totalHeight = #friendservice.askingAddFriendUsers * (FriendEntryHeights.AddingFriends + 6);
		getglobal("AddingFriendsPlane"):SetSize(920, math.max(totalHeight, 445));

	else  --没有消息
		getglobal("AddingFriendsEmpty"):Show();
		getglobal("AddingFriends"):Hide();
		--getglobal("FriendFrameAddFriendFrameClearBtn"):Hide();
		--getglobal("FriendFrameAddFriendFrameMsgCountText"):Hide();
	end
end

function AddingFriendEntryTemplateYesBtn_OnClick()
	if friendservice.clientType == 1 then
		local groupId = this:GetParentFrame():GetClientUserData(0);
		local index = this:GetParentFrame():GetClientID();
		local groupData = friendservice.groupApply[index]
		print("AddingFriendEntryTemplateYesBtn_OnClick", groupData)
		if groupId and groupData then
			if groupData.Type == "Invite" then
				ReqAgreeGroupApply(groupId)
			end
			--GetChatModel():RemovePendingInfo(groupData)
			table.remove(friendservice.groupApply,index);
			UpdateGroupApplyList();
			updateFriendBtnRedTag()
		end
	else
		local index = this:GetParentFrame():GetClientID();
		local fridData = friendservice.askingAddFriendUsers[index];
		if fridData then
			ReqAgreeAddFriend(fridData.uin);
		end
	end
end

function AddingFriendEntryTemplateNoBtn_OnClick()
	if friendservice.clientType == 1 then
		local groupId = this:GetParentFrame():GetClientUserData(0);
		local index = this:GetParentFrame():GetClientID();
		local groupData = friendservice.groupApply[index]
		if groupId and groupData then
			if groupData.Type == "Invite" then
				ReqRefuseGroupApply(groupData.GroupID)
			else
				ReqAgreeGroupMsg(groupData.GroupID)
			end
			--GetChatModel():RemovePendingInfo(groupData)
			table.remove(friendservice.groupApply,index);
			UpdateGroupApplyList();
			updateFriendBtnRedTag()
		end
	else
		local index = this:GetParentFrame():GetClientID();
		local fridData = friendservice.askingAddFriendUsers[index];
		if fridData then
			ReqRejectAddFriend(fridData.uin);
		end
	end
end

--[[拒绝群组邀请]]
function ReqRefuseGroupApply( groupid )
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
	:addparam("uin", src_uin)
	:addparam("ver", ClientMgr:clientVersionStr())
	:addparam("apiid", ClientMgr:getApiId())
	:addparam("log", "null")
	:addparam("act", "reject_group_apply")
	:addparam("group_id", groupid)
	:addparam("extend_data", encode_jsonStr)
	:addparam("json", 1)
	:addparam("country", country)
	:addparam("lang", lang)
	:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespRefuseGroupApply);
end

function RespRefuseGroupApply(retdata)
	local retvalue = JSON:decode(retdata);
	print("RespAgreeGroupApply",retdata)
	getglobal("LoadLoopFrame"):Hide();

	if retvalue.ret == ErrorCode.OK then
		ShowGameTips(GetS(31041),3)
		
	elseif retvalue.ret == 17 then
		ShowGameTips(GetS(31042),3)
	end
	
end

--同意群组邀请
function ReqAgreeGroupApply(groupid)
	local src_uin = AccountManager:getUin()
	local des_uins = uin
	local cur_time = os.time()
	local country = get_game_country() or "nil"
	local lang = get_game_lang() or "nil"

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
	:addparam("uin", src_uin)
	:addparam("ver", ClientMgr:clientVersionStr())
	:addparam("apiid", ClientMgr:getApiId())
	:addparam("log", "null")
	:addparam("act", "agree_group_apply")
	:addparam("group_id", groupid)
	:addparam("des_uin", des_uins)
	:addparam("extend_data", encode_jsonStr)
	:addparam("json", 1)
	:addparam("country", country)
	:addparam("lang", lang)
	:addparam("pushchannel", get_push_chat_push_channel())
	:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAgreeGroupApply);

end

function RespAgreeGroupApply(retdata)
	local retvalue = JSON:decode(retdata);
	print("RespAgreeGroupApply",retdata)
	getglobal("LoadLoopFrame"):Hide();

	if retvalue and retvalue.ret == ErrorCode.OK then
		ShowGameTips(GetS(31040),3)
		--ReqGroupChatList()
	elseif retvalue and retvalue.ret == 17 then
		ShowGameTips(GetS(31042),3)
	end
end

--确定群组消息
function ReqAgreeGroupMsg(groupid)
	local src_uin = AccountManager:getUin()
	local cur_time = os.time()

	local url = CreateGroupChatRequest("/miniw/group",src_uin,cur_time)
	:addparam("uin", src_uin)
	:addparam("ver", ClientMgr:clientVersionStr())
	:addparam("apiid", ClientMgr:getApiId())
	:addparam("log", "null")
	:addparam("act", "del_group_quit_list")
	:addparam("group_id", groupid)
	:addparam("json", 1)
	:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url, RespAgreeGroupMsg);
end

function RespAgreeGroupMsg(retdata)
	local retvalue = JSON:decode(retdata);
	print("RespAgreeGroupMsg",retdata)
	getglobal("LoadLoopFrame"):Hide();
end

function FriendFrameAddFriendFrameClearBtn_OnClick()
	MessageBox(5, GetS(4732), function(btn)
		if btn == 'left' then
			if friendservice.clientType == 0 then
				ReqRejectAllAddFriend();
			else
				ReqRejectAllAddGroup();
			end
		end
	end);
end

function AddUinAsFriend(uin)
	if CanAddUinAsFriend(uin) then
		ReqAddFriend(uin);
	end
end

function SearchPlayerByUin(uin)
	if  not uin then
		return false
	end

	uin = getLongUin(uin);  --海外加10亿

	--ReqAddFriend(uin);
	-- Log("SearchPlayerByUin " .. uin );

	ShowLoadLoopFrame(true)
	ns_playercenter.uin = AccountManager:getUin();  --强制ns_playercenter.uin初始化
	ns_playercenter.func.WWW_get_player_profile(uin, function(ret_)
		getglobal("LoadLoopFrame"):Hide();
		-- print("SearchPlayerByUin: ret_ = ", ret_);
		if ret_ and ret_.ret == 0 and ret_.profile then  --player exists
			if ret_.profile.RoleInfo then
				PlayerCenterFrame_setTarget(uin);
				local ns_playercenter = _G.ns_playercenter;
				ns_playercenter.server_ret_pool = ns_playercenter.server_ret_pool or {};
				ns_playercenter.server_ret_pool[uin] = ret_;
				OpenNewPlayerCenter(uin);
				if getglobal("AddFriendFrame"):IsShown() then
					AddFriendFrameCloseBtn_OnClick();
				end
			else
				if ret_.profile.unregister_time and ret_.profile.unregister_time > 0 then
					ShowGameTips(GetS(9218))
				else
					ShowGameTips(GetS(525))
				end
			end
		else
			ShowGameTips(GetS(4737), 3);
		end
	end)

	return true;
end

function FriendFrameAddFriendFrame_OnShow()
	--自动刷新好友申请的详细信息
	AddingFriendsRefreshUpdate();
end
----------------------------------------------QQ授权通知------------------------------------------
function QQAuthorize_OnSwitchIn()
	Log("QQAuthorize_OnSwitchIn");

	SetQQAuthorizeReaded();
	UpdateQQAuthorize();
end

function UpdateQQAuthorize()
	NeedUpdateQQAuthOrize = false;
	print("UpdateQQAuthorize", friendservice.qq_authorize)
	if #friendservice.qq_authorize > 0 then  --有消息
		getglobal("QQAuthorizeEmpty"):Hide();
		getglobal("QQAuthorizeBox"):Show();
		getglobal("FriendFrameQQAuthorizeFrameClearBtn"):Show();
		getglobal("FriendFrameQQAuthorizeFrameMsgCountText"):Show();

		getglobal("FriendFrameQQAuthorizeFrameMsgCountText"):SetText(GetS(4727, #friendservice.qq_authorize));

		for i = 1, 999 do
			if HasUIFrame("QQAuthorizeBoxEntry"..i) == false then
				break;
			end

			local ui = getglobal("QQAuthorizeBoxEntry"..i);

			if i <= #(friendservice.qq_authorize) then
				ui:Show();
				local t_data = friendservice.qq_authorize[i].msg;

				local nameUi 		= getglobal(ui:GetName().."BasicInfoName");
				local uinUi 		= getglobal(ui:GetName().."BasicInfoUin");
				local basicInfoUi	= getglobal(ui:GetName().."BasicInfo");

				uinUi:SetText(GetS(4714, getShortUin(t_data.uin or 0)));
				nameUi:SetText(t_data.nickName or "");

				GetProductionPageIntroduce(t_data.uin, RespPersonalMsgByQQAuthorize, basicInfoUi:GetName())
			else
				ui:Hide();
			end
		end

		local totalHeight = #friendservice.qq_authorize * (FriendEntryHeights.AddingFriends + 2);
		getglobal("QQAuthorizeBoxPlane"):SetSize(1, math.max(totalHeight, 405));

	else  --没有消息
		getglobal("QQAuthorizeEmpty"):Show();
		getglobal("QQAuthorizeBox"):Hide();
		getglobal("FriendFrameQQAuthorizeFrameClearBtn"):Hide();
		getglobal("FriendFrameQQAuthorizeFrameMsgCountText"):Hide();
	end
end

function RespPersonalMsgByQQAuthorize(ret, extend)
	if ret then
		Log("Resp_GetProductionPageIntroduce: ".."ret = ");
		print(ret);
		print(t_extend);

		if ret.ret == 0 and ret.profile then
			local headIcon 			= getglobal(extend.."HeadIcon");
			local headFrameNormal 	= extend.."HeadFrameNormal";
			local headFramePushedBG = extend.."HeadFramePushedBG";
			local genderUi			= getglobal(extend.."GenderIcon");

			--头
			if ret.profile.header and ret.profile.header.url then
				--自定义头像
				SetUserHeadIconByUrl(ret.profile.header.url, ret.profile.header.checked, uin, headIcon);
			else
				local model = ret.profile.RoleInfo.Model or 0;
				local skinid = ret.profile.RoleInfo.SkinID or 0;
				headIcon:SetTexture("ui/roleicons/"..GetHeadIconIndex( model, skinid )..".png");
			end

			--头像框
			changeHeadFrameTxtPic( (ret.profile.head_frame_id or 1) , headFrameNormal );
			changeHeadFrameTxtPic( (ret.profile.head_frame_id or 1) , headFramePushedBG );

			local gender = ret.profile.gender or 0;
			if gender == 1 then  --male
				genderUi:SetSize(25, 25);
				genderUi:SetTexUV("icon_male");
			elseif gender == 2 then  --female
				genderUi:SetSize(25, 25);
				genderUi:SetTexUV("icon_female");
			else  --secret
				genderUi:SetSize(28, 10);
				genderUi:SetTexUV("icon_sex");
			end
		end
	end
end

function FriendFrameQQAuthorizeFrameClearBtn_OnClick()
	MessageBox(5, GetS(4732), function(btn)
		if btn == 'left' then
			friendservice.qq_authorize = {};
			NeedUpdateQQAuthOrize = true;
		end
	end);
end

--QQ授权
function FriendFrameQQAuthorizeFrameAuthorizeBtn_OnClick()
	friendservice.qq_authorize = {};
	NeedUpdateQQAuthOrize = true;
	SdkManager:sdkLogin();
end

--------------------------------------------- 通用 ---------------------------------------------

function InitFriendListLayout(container_name)

	local entryHeight = FriendEntryHeights[container_name];

	for i = 1, 999 do
		if HasUIFrame(container_name.."Entry"..i) == false then
			break;
		end

		local fridUi = getglobal(container_name.."Entry"..i);
		fridUi:SetPoint("top", container_name.."Plane", "top", 0, (entryHeight + 2) * (i - 1));
	end
end

function UpdateFriendEntry(fridUi, fridData)
	local fridUiName = fridUi:GetName()
	if fridData then
		--print("UpdateFriendEntry:", fridData)
		getglobal(fridUiName.."BasicInfoName"):SetText(ReplaceFilterString(fridData.name) or "")
		--若果是手Q渠道并且当前页是QQ好友
		if isShouQPlatform() and IsShowQQFriendView() and getglobal("MyQQFriends"):IsShown() then
			local curFridData = GetQQFriendDataByUin(fridData.uin)
			if curFridData and curFridData.QQNickName and curFridData.QQNickName ~= "" then
				local BasicInfoName = getglobal(fridUi:GetName().."BasicInfoName")
				local MiniNickname  = ReplaceFilterString(fridData.name) or ""
				local QQNickName    = ReplaceFilterString(curFridData.QQNickName) or ""
				local MiniNicknameWidth = BasicInfoName:GetTextExtentWidth(MiniNickname)
				local QQNickNameWidth = BasicInfoName:GetTextExtentWidth(QQNickName)
				local BasicInfoNameWidth = BasicInfoName:GetWidth()
				if MiniNicknameWidth + QQNickNameWidth > BasicInfoNameWidth then
					local sublen = 5*3
					if QQNickNameWidth > BasicInfoNameWidth / 2 then
						QQNickName   = GetFriendSubNickName(QQNickName,sublen) --对中文字符中穿插特殊字符做处理，防止中文出错或乱码
					end
				end
				BasicInfoName:SetText(MiniNickname .. "(" .. QQNickName .. ")")
			end
		end

		getglobal(fridUiName.."BasicInfoUin"):SetText(GetS(4714, getShortUin(fridData.uin or 0)))

		local gender = fridData.gender or 0
		if gender == 1 then  --male
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetSize(25, 25)
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetTexUV("icon_male")--男
		elseif gender == 2 then  --female
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetSize(25, 25)
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetTexUV("icon_female")--女
		else  --secret
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetSize(28, 10)
			getglobal(fridUiName.."BasicInfoGenderIcon"):SetTexUV("icon_sex")--保密
		end

		if HasUIFrame(fridUiName.."TrackBtn") then
			getglobal(fridUiName.."TrackBtn"):Hide()
		end

		if fridData.is_online then
			local roomNum = AccountManager:getNumRoom()
			local isInCollaborationMode = false
			if roomNum and roomNum > 0 then
				local roomDesc = AccountManager:getIthRoom(0)
				if roomDesc and roomDesc.connect_mode == 1  then
					isInCollaborationMode = true
				end
			end

			if fridData.is_ingame and not isInCollaborationMode then
				getglobal(fridUiName.."BasicInfoStatus"):SetText(GetS(4711))
			else
				getglobal(fridUiName.."BasicInfoStatus"):SetText(GetS(4715))
			end

			if HasUIFrame(fridUiName.."TrackBtn") and fridData.uin ~= GetMiniCaptainUin() then
				--单机挖穿地球
				Log("TrackBtn:111")
				local trackBtn = getglobal(fridUiName.."TrackBtn")
				local id = trackBtn:GetClientID()
				if not isInCollaborationMode  then
					trackBtn:Show()	--LLDO:在线, 显示追踪按钮
				end

				if fridData.is_ingame then
					Log("TrackBtn:222:")
					trackBtn:SetClientID(0)
				else
					Log("TrackBtn:333:")
					if id and id == 1 then
						Log("LLDO:djwcdq:")
						--单机挖穿地球
						trackBtn:Hide()
						getglobal(fridUiName.."BasicInfoStatus"):SetText(GetS(9316))
					end
				end
			end
		else
			getglobal(fridUiName.."BasicInfoStatus"):SetText(GetS(4716))

			if HasUIFrame(fridUiName.."TrackBtn") and fridData.uin ~= GetMiniCaptainUin() then
				local trackBtn = getglobal(fridUiName.."TrackBtn")
				trackBtn:SetClientID(0)
			end
		end

		UpdateFriendHeadButton(fridUiName.."BasicInfoHead", fridData)
	else
		getglobal(fridUiName.."BasicInfoName"):SetText("???")
		getglobal(fridUiName.."BasicInfoGenderIcon"):SetSize(28, 10)
		getglobal(fridUiName.."BasicInfoGenderIcon"):SetTexUV("icon_sex")--默认性别
		getglobal(fridUiName.."BasicInfoStatus"):SetText(GetS(4716))
		getglobal(fridUiName.."BasicInfoHead".."Icon"):SetTexture("items/hand.png")
	end
end

--获取QQ好友截取长度之后的name（截取前15个字符）
function GetFriendSubNickName(name,sublen)
	if not name then return end
	local length = 0
    for i=1,sublen do
        local curByte = string.byte(name,i)
        if not curByte then
        	return string.sub(name,1,length).."..."
        end
        if curByte>0 and curByte<=127 then --单字节字符
            length = length + 1
        elseif curByte>=192 and curByte<223 then--双字节字符
            length = length + 2
        elseif curByte>=224 and curByte<239 then--中文字符
            length = length + 3
        elseif curByte>=240 and curByte<=247 then--4字节字符
            length = length + 4
        end
        if length >= sublen then
            break;
        end 
    end
    local subName = string.sub(name,1,length).."..."
    return subName
end

function GetFriendHeadIconIndex(fridData)
	if fridData.headskin and fridData.headskin > 0 then
		local skinDef = DefMgr:getRoleSkinDef(fridData.headskin);
		if skinDef ~= nil then
			return skinDef.Head;
		end
	end

	if fridData.headmodel and fridData.headmodel > 0 then
		return fridData.headmodel;
	else
		return 1;
	end
end

function UpdateFriendHeadButton(headbutton, fridData)
	Log("UpdateFriendHeadButton "..headbutton);

	if fridData.headurl and fridData.headurl ~= "" then
		getglobal(headbutton.."Icon"):SetTexUV(0, 0, 0, 0);
		HeadCtrl:SetPlayerHead(headbutton.."Icon",1,fridData.headurl);
	else
		HeadCtrl:SetPlayerHeadByUin(headbutton.."Icon",fridData.uin,fridData.headmodel,fridData.headskin,fridData.HasAvatar);
	end

	if t_exhibition:CheckProfileBlackStat(fridData.uin) then 
		getglobal(headbutton.."Icon"):SetTextureCentrally("ui/snap_jubao.png");
	end
    HeadFrameCtrl:SetPlayerheadFrame(headbutton.."Frame",fridData.headframe);
end

function UpdateFriendHead(headicon, headframe, fridData)
	--print("UpdateFriendHead(): headframe =  ", headframe);
	--print("UpdateFriendHead(): headicon =  ", headframe);

	fridData = fridData or {};

	if fridData.headurl and fridData.headurl ~= "" then
		HeadCtrl:SetPlayerHead(headicon,1,fridData.headurl);
	else
		HeadCtrl:SetPlayerHeadByUin(headicon,fridData.uin,fridData.headmodel,fridData.headskin,fridData.HasAvatar);
	end

	 if fridData.headframe and fridData.headframe > 0 then
	 	changeHeadFrameTxtPic(fridData.headframe, headframe);
	 else
	 	changeHeadFrameTxtPic(1, headframe);
	 end

	if t_exhibition:CheckProfileBlackStat(fridData.uin) then 
		getglobal(headicon):SetTextureCentrally("ui/snap_jubao.png");
    end
end

--------------------------------------------- 帮助 ---------------------------------------------

function FriendFrameHelpBtn_OnClick()
	getglobal("FriendHelpFrame"):Show();
	--设置标题名、内容等
	getglobal("FriendHelpFrameBoxContent"):SetText(GetS(4764),73, 70, 63);
end

function FriendHelpFrame_OnLoad()
	--标题名
	getglobal("FriendHelpFrameTitleName"):SetText(GetS(4765));
end

function FriendHelpFrame_OnShow()	
	local lines = getglobal("FriendHelpFrameBoxContent"):GetTextLines();
	if lines <= 14 then
		getglobal("FriendHelpFrameBoxPlane"):SetSize(890,460);
		getglobal("FriendHelpFrameBoxContent"):SetSize(890, 460);
	else
		getglobal("FriendHelpFrameBoxPlane"):SetSize(890, 460+(lines-14)*30);
		getglobal("FriendHelpFrameBoxContent"):SetSize(890, 460+(lines-14)*30);
	end
end

function FriendHelpFrameClose_OnClick()
	getglobal("FriendHelpFrame"):Hide();
end

----------------------------------------------------------------------------------------


function ApplyAddFrameClose_OnClick()
	getglobal("ApplyAddFrame"):Hide();
end

--查看申请按钮
function AddFriendListBtn_OnClick()
	getglobal("ApplyAddFrame"):Show();
end

function ApplyAddFrame_OnShow()
	Friend_SetBoxDealMsg(false);
	UpdateAddingFriends();
	SetAddFriendMessagesReaded();

	FriendAndGroupRequestBtn_UpdateState();

	local isOpen = friendservice.isOpenAutoEnterGroup or ClientMgr:getGameData("AutoAddGroup");
	if isOpen then
		friendservice.isOpenAutoEnterGroup = isOpen;
		SetSwitchBtnState("ApplyAddFrameGroupAutoIntoSwitch", isOpen);
	end

	if friendservice.groupchat_switch then
		getglobal("ApplyAddFrameGroupBtn"):Show()
		
		if friendservice.clientType == 1 then
			getglobal("ApplyAddFrameGroupAutoIntoSwitch"):Show()
			getglobal("ApplyAddFrameAutoGroup"):Show()	
		else
			getglobal("ApplyAddFrameGroupAutoIntoSwitch"):Hide()
			getglobal("ApplyAddFrameAutoGroup"):Hide()	
		end
	else
		getglobal("ApplyAddFrameGroupBtn"):Hide()
		getglobal("ApplyAddFrameGroupAutoIntoSwitch"):Hide()
		getglobal("ApplyAddFrameAutoGroup"):Hide()
	end

	getglobal("MyGroups"):setDealMsg(false);
end

function ApplyAddFrame_OnHide()
	Friend_SetBoxDealMsg(true);
	getglobal("MyGroups"):setDealMsg(true);
	friendservice.clientType = 0;
end


function Friend_SetBoxDealMsg(bIsDeal)
	print("Friend_SetBoxDealMsg:", bIsDeal);
	getglobal("MyFriends"):setDealMsg(bIsDeal);
	getglobal("RecentPlaymate"):setDealMsg(bIsDeal);
	getglobal("FollowingPlayers"):setDealMsg(bIsDeal);
	getglobal("RecentPlaymate"):setDealMsg(bIsDeal);
end

function BlacklistRemoveTemplate_OnClick()
	local id = this:GetParentFrame():GetClientID();

	local blackData = friendservice.blacklist[id];
	if blackData then
		ReqRemoveBlacklist(blackData.uin);
	end

end

function BlacklistClear_OnClick()
	ReqClearBlacklist();
end

function BlacklistAdd_OnClick()
	--接入租赁服
	if RentPermitCtrl:AddPlayerToBlacklist() then return end


	if #friendservice.blacklist >=30 then 
		ShowGameTips(GetS(9324), 3);
		return;
	end

	MessageBox(5, GetS(9323), function(btn, uin)
		if btn == 'left' then
			local briefInfo = RoomInteractiveData.curOptionFuncBriefInfo;
			if briefInfo then
				ReqAddBlacklist(briefInfo.uin);
			end
		end
	end, uin);
end

function PlaymateAdd_OnClick()
	statisticsGameEvent(6004)
	local id = this:GetParentFrame():GetClientID();
	local playmateData = recentPlaymate.playerUins[id];
	if playmateData then
		ReqAddFriend(playmateData);
	end
end

function AddFriendBtn_OnClick()
	getglobal("AddFriendFrame"):Show();
end

function AddFriendFrameCloseBtn_OnClick()
	getglobal("AddFriendFrame"):Hide();
	MapDownloadReportMgr:SetFriendDownloadType(ReportDefine.friendDefine.AddFriend)
end

function QRCodeBtn_OnClick()
	getglobal("FriendQRCodeFrame"):Show();
	AddingFriends_OnSwitchIn();
end

function FriendQRCodeFrameCloseBtn_OnClick()
	getglobal("FriendQRCodeFrame"):Hide();
end

--点击邀请QQ好友按钮
function InvitationQQFriendsBtn_OnClick()
	if isShouQPlatform() then
		local env = get_game_env()
		local shareUrl = "";

		if ns_version.shouq_share_url then
 			--手Q渠道上线后，替换为QQ游戏中心的下载地址
			print("--QQShare1--",ns_version.shouq_share_url);
			shareUrl = ns_version.shouq_share_url;
		else
			shareUrl = "https://www.mini1.cn/download-shareqq/download_share.html";
		end		
		
		local title = GetS(9336);
		local text = GetS(9337, AccountManager:getNickName(), AccountManager:getUin());
		print("--QQShare2--", shareUrl);
		if isAndroidShouQ() then
			SdkManager:startMiniwShare(
					"fx_qq",
					"",
					shareUrl,
					title,
					text
			)
		else
			SdkManager:startOnlineShare(
					"fx_qq",
					"",
					shareUrl,
					title,
					text
			)
		end

		--邀请QQ好友数据上报
		statisticsGameEventNew(1910, 1)
	end
end

-----------------------------------------------------------------------------------------

local l_RoomPlayerNum = 0;
local l_BlacklistNum = 0;

function QueryAndKickPlayerInBlackList()
	if not IsRoomOwner() then return end

	local num = ClientCurGame:getNumPlayerBriefInfo();
	local blackNum = #friendservice.blacklist;
	if num == l_RoomPlayerNum and blackNum == l_BlacklistNum then
		return;
	else 
		l_RoomPlayerNum = num;
		l_BlacklistNum= blackNum;
	end

	for i=1, num do
		if i <= RoomInteractiveData.maxPlayerNum-1 then
			local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
			if briefInfo  then
				for i = 1,#friendservice.blacklist do 
					local blackData = friendservice.blacklist[i];
					if briefInfo.uin == blackData.uin then
						--添加禁言
						PermitsMgr:setPlayerMute(blackData.uin)
						BlacklistKickPlayer(blackData.uin);
					end
				end
			end
		end
	end
end

function BlacklistKickPlayer(uin)
	local briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
	if briefInfo then
		AccountManager:sendToClientKickInfo(5, briefInfo.uin);
		table.insert(RoomInteractiveData.t_KickInfo, {uin=briefInfo.uin, name=briefInfo.nickname, time=0.5});
	end
end



local l_playmateNumInRoom = 0;

function UpdatePlaymateInGame()
	local num = ClientCurGame:getNumPlayerBriefInfo();
	if num == l_playmateNumInRoom then return end

	if not ClientCurGame:isInGame() and not  AccountManager:getMultiPlayer() > 0 then return end

	for i = 1,num do 
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if briefInfo  then
			recentPlaymate.setPlayerUin(briefInfo.uin);
		end
	end
	l_playmateNumInRoom=num;
	
end

function respGetPlaymate(uin_datas, data)
	if data then 
		for i =1,#data do 
			local uin = data[i];

			local playmateData = uin_datas[uin];
			if playmateData then 
				recentPlaymate.playersData[uin]={};
				recentPlaymate.playersData[uin] = playmateData;
			end
		end
	end 

end

local blackNum_Max = 30;

function ShowBlacklistDetail() --黑名单面板显示

	NeedUpdateBlacklist = false;

	local blcakNum = #friendservice.blacklist;
	local uiFrameName = "BlackListPanelEntry";
	getglobal("BlackListPanel"):Show();

	if blcakNum > 0 then
		getglobal("BlackListPanelEmptyBkg"):Hide();
		getglobal("BlackListPanelEmptyTxt"):Hide();
	else
		getglobal("BlackListPanelEmptyBkg"):Show();
		getglobal("BlackListPanelEmptyTxt"):Show();
	end

	for i = 1,blackNum_Max do
		if i>blcakNum then
			getglobal(uiFrameName..i):Hide();
		else
			local blackData = friendservice.blacklist[i];

			getglobal(uiFrameName..i.."BasicInfoName"):SetText(blackData.name);
			getglobal(uiFrameName..i.."BasicInfoUin"):SetText(GetS(4714, getShortUin(blackData.uin or 0)));

			if blackData.is_online then
				if blackData.is_ingame then
					getglobal(uiFrameName..i.."BasicInfoStatus"):SetText(GetS(4711));
				else
					getglobal(uiFrameName..i.."BasicInfoStatus"):SetText(GetS(4715));
				end
			else
				getglobal(uiFrameName..i.."BasicInfoStatus"):SetText(GetS(4716));
			end

			local gender = blackData.gender or 0;
			if gender == 1 then  --male
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetSize(25, 25);
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetTexUV("icon_male");--男
			elseif gender == 2 then  --female
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetSize(25, 25);
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetTexUV("icon_female");--女
			else  --secret
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetSize(28, 10);
				getglobal(uiFrameName..i.."BasicInfoGenderIcon"):SetTexUV("icon_sex");--保密
			end

			local headUI = uiFrameName..i.."BasicInfoHead";
			UpdateFriendHeadButton(headUI,blackData);

			getglobal(uiFrameName..i):Show();
		end
	end

end

-- 判断对方是否在我的黑名单里
function Friend_Isblack(src_uin, des_uin)
	Log("src_uin:"..src_uin..",des_uin:"..des_uin);

	local l_uin = AccountManager:getUin();
	local t_blacklist = friendservice.blacklist;

	if t_blacklist ~=nil and l_uin == src_uin then 
		for k ,v in pairs(t_blacklist) do 
			if v.uin == des_uin and v.relation then 
				return v.relation.is_black;
			end
		end 
	end 
	return false
end

function RecentPlaymate_SwitchIn()
	local num = #recentPlaymate.playerUins;

	local emptyBkg = getglobal("RecentPlaymateEmptyBkg");
	local emptyText = getglobal("RecentPlaymateEmptyTxt");
	local entryName = "RecentPlaymateEntry";

	if num<= 0  then
		emptyBkg:Show();
		emptyText:Show();
		emptyText:SetText(GetS(9322))
	else 
		emptyText:Hide();
		emptyBkg:Hide();
	end

	local allPlayerData = recentPlaymate.playersData
	local currentUin ;
	local allNum = 0;
	for i, v in pairs(allPlayerData) do
		allNum = allNum + 1;
	end
	if num > allNum then	--数据对应不上，重新拉取
		ReqPlayerDatas(recentPlaymate.playerUins, respGetPlaymate, recentPlaymate.playerUins,{usecache=false});
		return;
	end
	for i =1,recentPlaymate.player_Max do
		if i>num then 
			getglobal(entryName..i):Hide();
		else
			currentUin = recentPlaymate.playerUins[i];
			local playmateData =allPlayerData[currentUin];
			if playmateData then 
				getglobal(entryName..i.."BasicInfoName"):SetText(playmateData.name);
				getglobal(entryName..i.."BasicInfoUin"):SetText(GetS(4714, getShortUin(playmateData.uin or 0)));

				local roomName = recentPlaymate.playersRoomName[currentUin];
				if roomName then
					getglobal(entryName..i.."BasicInfoStatus"):SetText(GetS(9321,roomName));
				else
					getglobal(entryName..i.."BasicInfoStatus"):SetText("之前与你一起玩耍");
				end
				
				

				local gender = playmateData.gender or 0;
				if gender == 1 then  --male
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetSize(25, 25);
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetTexUV("icon_male");--男
				elseif gender == 2 then  --female
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetSize(25, 25);
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetTexUV("icon_female");--女
				else  --secret
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetSize(28, 10);
					getglobal(entryName..i.."BasicInfoGenderIcon"):SetTexUV("icon_sex");--保密
				end

				local headUI = entryName..i.."BasicInfoHead";
				UpdateFriendHeadButton(headUI,playmateData);

				getglobal(entryName..i):Show();
			end
		end
	end

	local height = num*(105+2);
	getglobal("RecentPlaymatePlane"):SetHeight(math.max(566, height));

end


function FriendStatusRefrash_OnClick()
	-- if ClientCurGame:isInGame() then	--已经在存档内了
	-- 	ShowGameTips(GetS(1204), 3);
	-- 	return;
	-- end

	if not string.find(this:GetName(),"MyFriendsEntry") then return end
	local id = this:GetParentFrame():GetClientID();

	if id >0 then 
		--SelectFriendRefreshIndex这个东西对应ui的顺序, 不需要减1
		SelectFriendRefreshIndex = id;
		FriendStatusRefresh(id);
	else 
		return
	end

end

function FriendStatusRefresh(index)
	if refreshTime == 0 then
		refreshTime= os.time();
	else 
		local spaceTime = os.time()-refreshTime;
		if spaceTime <10 then
			local content = GetS(9320,(10-spaceTime));
			ShowGameTips(content, 3);
			return
		else 
			refreshTime= os.time();
		end
	end

	local fridData = friendservice.myfriends[index];
	if isShouQPlatform() then
		fridData = GetFriendList()[index]
	end
	if fridData then 
		FriendRefresh_ReqFriendRoomByUin(fridData.uin,index);
	end
	IsFriendStatusRefrash=true;
end

function FriendRefresh_ReqFriendRoomByUin(uin,index)
	local url = CreateFriendRoomRequest("/server/room")
					:addparam("cmd", "query_friend_room")
					:addparam("des_uin", uin)
					:addparam("src_uin", AccountManager:getUin())
					:finish();

	ShowLoadLoopFrame(true)
	ns_http.func.rpc_string_raw(url,FriendRefresh_RsepFriendRoom,index);
end

function FriendRefresh_RsepFriendRoom(retstr,index)
	getglobal("LoadLoopFrame"):Hide();
	local ret = JSON:decode(retstr);
	print("FriendRefresh_RsepFriendRoom", ret)
	if ret then
		if ret.result == 0 then
			--查询好友房间成功
			local map_type = ret.map_type;
			local owner_uin = ret.owner_uin;

			ShowLoadLoopFrame(true)
			if AccountManager:requestRoomListByUin(owner_uin) then
				getglobal("LoadLoopFrame"):Hide();
			else
				ShowGameTips(GetS(146), 3);
			end
			return;
		end
		
	end

	ShowFriendStatus();
	IsFriendStatusRefrash=false
	SelectFriendRefreshIndex = 0;
end

function ShowFriendStatusRefresh()
	local roomNum = AccountManager:getNumRoom();
	local fridUi = getglobal("MyFriendsEntry"..SelectFriendRefreshIndex);
	if not fridUi then return end

	local fridData= friendservice.myfriends[SelectFriendRefreshIndex];
	local textFrame = getglobal(fridUi:GetName().."BasicInfoStatus");

	if roomNum and roomNum > 0 then
		roomDesc = AccountManager:getIthRoom(0);

		if roomDesc and SelectFriendRefreshIndex > 0 then
			local content = roomDesc.nplayers.."/"..roomDesc.maxplayers;
			
			if textFrame then 
				if roomDesc.connect_mode == 1 then
					getglobal(fridUi:GetName().."TrackBtn"):Hide();
					textFrame:SetText(GetS(4712))
				else
					getglobal(fridUi:GetName().."TrackBtn"):Show();
					textFrame:SetText(GetS(9318,roomDesc.roomname,content))
				end

				getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(18, 162, 76);
				getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(73, 70, 63);
				getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(73, 70, 63);
				getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg6");
			end 
		end
	end	
end

function ShowFriendStatus()
	local fridData= friendservice.myfriends[SelectFriendRefreshIndex];
	local code, ret = BuddyManager:query_friend_info(fridData.uin,true);
	if  code == ErrorCode.OK then  
		fridData = ParseFriendData(ret);
		AddOrUpdateMyFriend(fridData);
	end  
	
	local fridUi = getglobal("MyFriendsEntry"..SelectFriendRefreshIndex);
	if not fridUi then return end
	local textFrame = getglobal(fridUi:GetName().."BasicInfoStatus");

	getglobal(fridUi:GetName().."TrackBtn"):Hide();
	if fridData then 
		if (not fridData.is_online) and fridData.uin ~= GetMiniCaptainUin() then  --offline
			textFrame:SetText(GetS(4716));
			NeedUpdateMyFriendList = true;
			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(true);
			getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(true);
			getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(true);
			getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(true);
			getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(true);
			getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(135, 132, 122);
			getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(135, 132, 122);
			getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(135, 132, 122);
			getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg12");
		else
			textFrame:SetText(GetS(9316));
			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(false);
			getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(false);
			getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(false);
			getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(false);
			getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(false);
			getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(18, 162, 76);
			getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(73, 70, 63);
			getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(73, 70, 63);
			getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg6");
		end

	end 
end



function FriendAndGroupRequestBtn_OnClick()
	-- print("1111111111111111111111111111")
	if (string.find(this:GetName(),"Friend")) then
		AddFriendListBtn_OnClick()
		friendservice.clientType = 0;
	elseif (string.find(this:GetName(),"Group")) then
		UpdateGroupApplyList( )
		friendservice.clientType = 1;
	end

	FriendAndGroupRequestBtn_UpdateState();
end


function FriendAndGroupRequestBtn_UpdateState()
	if friendservice.clientType == 0 then
		getglobal("ApplyAddFrameAutoGroup"):Hide()
		getglobal("ApplyAddFrameGroupAutoIntoSwitch"):Hide()
		getglobal("ApplyAddFrameFriendBtnChecked"):Show();
		getglobal("ApplyAddFrameGroupBtnChecked"):Hide();
		getglobal("ApplyAddFrameFriendBtnName"):SetTextColor(76, 76, 76);
		getglobal("ApplyAddFrameGroupBtnName"):SetTextColor(191, 228, 227);
	else
		getglobal("ApplyAddFrameAutoGroup"):Show()
		getglobal("ApplyAddFrameGroupAutoIntoSwitch"):Show()
		getglobal("ApplyAddFrameGroupBtnChecked"):Show();
		getglobal("ApplyAddFrameFriendBtnChecked"):Hide();
		getglobal("ApplyAddFrameFriendBtnName"):SetTextColor(191, 228, 227);
		getglobal("ApplyAddFrameGroupBtnName"):SetTextColor(76, 76, 76);
	end
end


function UpdateGroupApplyList( )
	print("fdjlkshkdjfhksjhdfkj",friendservice.groupApply)
	if friendservice.groupApply == nil then
		getglobal("AddingFriends"):Hide();
		getglobal("AddingFriendsEmpty"):Show();
		return
    end

	local num = #friendservice.groupApply
	if num >= 1 then
		getglobal("AddingFriends"):Show();
		getglobal("AddingFriendsEmpty"):Hide();
	else
		getglobal("AddingFriends"):Hide();
		getglobal("AddingFriendsEmpty"):Show();
	end

	local y = 5
	for i=1,999 do
		if i <= num then
			local entry = nil 
			if HasUIFrame("AddingFriendsEntry"..i) then 
				entry = getglobal("AddingFriendsEntry"..i)
			else 
				entry = UIFrameMgr:CreateFrameByTemplate("Frame", "AddingFriendsEntry"..i, "AddingFriendEntryTemplate", "AddingFriends")
			end  
			local inviteName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupEntryText")
			local groupName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupName")
			local hostName = getglobal("AddingFriendsEntry"..i.."BasicInfoGroupInviteName")
			local yesBtn = getglobal("AddingFriendsEntry" ..i.."YesBtn")
			local noBtn = getglobal("AddingFriendsEntry" ..i.."NoBtn")
			local headIcon = getglobal("AddingFriendsEntry" ..i.."BasicInfoHeadIcon")
			local groupNameText = friendservice.groupApply[i].GroupName or friendservice.groupApply[i].group_name
			if entry and entry.SetClientUserData then
				if friendservice.groupApply[i].Type and friendservice.groupApply[i].Type == "KickGroup" then
					entry:SetClientUserData(0,"123456");
					inviteName:SetText(GetS(31014, groupNameText));
					inviteName:Show();
					groupName:Hide();
					hostName:Hide();
					yesBtn:Hide();
					noBtn:Show();
					noBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -27, 0)
				elseif friendservice.groupApply[i].Type and friendservice.groupApply[i].Type == "DissolveGroup" then
					entry:SetClientUserData(0,"123456");
					inviteName:SetText(GetS(31015, groupNameText));
					inviteName:Show();
					groupName:Hide();
					hostName:Hide();
					yesBtn:Hide();
					noBtn:Show();
					noBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -27, 0)
				else
					entry:SetClientUserData(0,friendservice.groupApply[i].GroupID);
					
					inviteName:Show();
					groupName:Show();
					hostName:Show();
					if friendservice.groupApply[i].Invitor then
						local memberData = GetGroupMemberData(friendservice.groupApply[i].Invitor)
						print("UpdateGroupApplyList2", memberData)
						if memberData then
							inviteName:SetText(GetS(31012,memberData.name,friendservice.groupApply[i].Invitor));
						else
							inviteName:Hide()
						end
					end
					if friendservice.groupApply[i].MemberNum  and groupNameText then
						groupName:SetText(GetS(31011, groupNameText, friendservice.groupApply[i].MemberNum))
					end
					if friendservice.groupApply[i].Creator then
						local memberData = GetGroupMemberData(friendservice.groupApply[i].Creator)
						print("UpdateGroupApplyList3", memberData)
						if memberData then
							hostName:SetText(GetS(31013,memberData.name,friendservice.groupApply[i].Creator));
						else
							hostName:Hide()
						end
					end
					yesBtn:Show();
					yesBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -27, 0)
					noBtn:Show();
					noBtn:SetPoint("RIGHT", "AddingFriendsEntry" ..i, "RIGHT", -95, 0)	
				end

				local headiconPath = IDTypeGetGroupIconPath(friendservice.groupApply[i].IconId, friendservice.groupApply[i].IconType)
				if headiconPath then
					getglobal("AddingFriendsEntry"..i.."BasicInfoHeadIcon"):SetTexture(headiconPath, true)
				end

				entry:Show();
				entry:SetPoint("top","AddingFriendsPlane", "top", 0, y);
				y = y + FriendEntryHeights.AddingFriends + 6

				getglobal("AddingFriendsEntry"..i.."BasicInfoGenderIcon"):Hide();
				getglobal("AddingFriendsEntry"..i.."BasicInfoStatus"):Hide();
				getglobal("AddingFriendsEntry"..i.."BasicInfoUin"):Hide();
				getglobal("AddingFriendsEntry"..i.."BasicInfoName"):Hide();
			end
		else
			if HasUIFrame("AddingFriendsEntry"..i) then 
				getglobal("AddingFriendsEntry"..i):Hide()
			else
				break 
			end 
		end
		getglobal("AddingFriendsPlane"):SetHeight(math.max(y, 353));
	end
end


function GroupChat_OnUpdateList(extendData)
	if extendData then
		local data = CreateGroupChatServersMsg(1, extendData)		
		print("GroupChat_OnUpdateList2", data)
		--如果是相同的邀请，保留最新的一条，以前的删掉
		for i = 1, #friendservice.groupApply do 
			local aData = friendservice.groupApply[i]
			if aData.GroupID == data.GroupID then 
				table.remove(friendservice.groupApply, i)
				break
			end
		end
		--GetChatModel():AddPendingInfoList(data)
		table.insert(friendservice.groupApply, data);
		AddOrUpdateGroupMemberData(data.Invitor)
		AddOrUpdateGroupMemberData(data.Creator)
		print("GroupChat_OnUpdateList1", friendservice.groupApply)
	end

	UpdateGroupApplyList()
end

function FriendCreateGroupChatBtn_OnClick()
	CreateGroupChatBtn_NoneGroup_OnClick()
end

--群组消息客户端消息数据
function CreateGroupChatServersMsg(type, data)
	local msg = {}
	local msgType = {
		[1] = function()	--在线进群邀请
			msg.Type = data.Type
			msg.GroupID = data.GroupID
			msg.Creator = data.GroupCreator
			msg.GroupName = data.GroupName
			msg.Invitor = data.Inviter
			msg.IconId = data.group_iconid or 1
			msg.IconType = data.group_icontype or 1
			msg.MemberNum = data.MemberNum or 1
			return msg
		end,

		[2] = function()	--离线群解散
			msg.Type = "DissolveGroup"
			msg.GroupID = data.group_id
			msg.GroupCreator = data.creator
			msg.MemberNum = data.member_num
			msg.GroupName = data.group_name
			msg.KickUins = data.creator
			return msg
		end,

		[3] = function()	--离线被踢出群
			msg.Type = "KickGroup"
			msg.GroupID = data.group_id
			msg.GroupCreator = data.creator
			msg.MemberNum = data.member_num
			msg.GroupName = data.group_name
			msg.KickUins = AccountManager:getUin()
			return msg
		end,

		[4] = function()	--离线群组邀请
			msg.Type = "Invite"
			msg.GroupID = data.group_id
			msg.Creator = data.creator
			msg.GroupName = data.group_name
			msg.Invitor = data.invitor
			msg.IconId = data.group_iconid or 1
			msg.IconType = data.group_icontype or 1
			msg.MemberNum = data.MemberNum or 1
			return msg
		end,
	} 

	msg = msgType[type]()

	return msg
end

-- 聊天信息得flag
function ChatMessagesLoadFlag_OnLoad()
	this:setUpdateTime(0.05);
end

function ChatMessagesLoadFlag_OnUpdate()
	GroupChatMessagesLoadFlag_OnUpdate() -- 群组得更新
	SelfChatMessagesLoadFlag_OnUpdate() -- 个人聊天
end

function SelfChatMessagesLoadFlag_OnUpdate()
	if not ChatMsgFlagList then return end
	for k, val in pairs(ChatMsgFlagList) do
		for i ,v in pairs(val) do
			if v then
				if k == ChattingFriendUin then
					ChatMessagesLoadFlagRotate(v.name)
				end
				if v.time_count == nil then
					v.time_count = 0
				end
				if v.time_count >= 10 then
					ChatMessageNotSend(v.data)
					if k == ChattingFriendUin and not getglobal("FriendChatFrameMainGroupChatList"):IsShown() then
						getglobal(v.name .. "NotSend"):Show()
						getglobal(v.name .. "LoadFlagImg"):Hide()
					else --添加红点
						UpdateChatMsgNotSendRedList(k,true)
						UpdateRedTags()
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

function ChatMessagesLoadFlagRotate(name)
	if not name then return end
	local obj = getglobal(name .. "LoadFlagImg")
	getglobal(name .. "NotSend"):Hide()
	if  not obj:IsShown() then
		obj:Show()
	end
	local angle = obj:GetAngle();
	angle = angle + 10;

	if angle > 360 then
		angle = 0;
	end

	obj:SetAngle(angle);
end

-- 聊天信息未发送成功，记录下来
function ChatMessageNotSend(msg)
	if not ChatMsgNotSendList then return end
	if not msg.not_time then return end
	ChatMsgNotSendList[ChattingFriendUin .. msg.not_time] = msg
	SaveNotSendChatMessage(msg.des_uin,msg)
end

-- 获取聊天未发送成功信息
function ChatMessageNotSendGet(id)
	if ChatMsgNotSendList and id then
		return ChatMsgNotSendList[id]
	end
	return nil
end

-- 发送成功清除记录
function ChatMessageNotSendDelete(id)
	if ChatMsgNotSendList and id then
		ChatMsgNotSendList[id] = nil
	end
end

-- 感叹号信息点击
function ChatMessageNotSend_OnClick()
	if getglobal("FriendChatFrameMainGroupChatList"):IsShown() then
		GroupChatMessageNotSend_OnClick() -- 群组得
	else
		SelfChatMessageNotSend_OnClick() -- 个人聊天得
	end
end

function SelfChatMessageNotSend_OnClick()
	local parentFrame = this:GetParentFrame()
	local index = parentFrame:GetClientID()
	local msglist = friendservice.chatMessages[ChattingFriendUin]
	msglist = msglist or {}

	local firstMsgIndex = math.max(#msglist - MaxMessages + 1, 1)
	local msgData = deep_copy_table(msglist[firstMsgIndex + index - 1])

	local msgUi = getglobal("ChatMessagesMsg"..index);
	local szUiMsgFrameName = msgUi:GetName()

	if msgData == nil or next(msgData) == nil then return end
	-- 重新发送清除记录先
	ChatMessageNotSendDelete(ChattingFriendUin .. msgData.not_time)
	getglobal(szUiMsgFrameName .. "NotSend"):Hide()
	table.remove(msglist,firstMsgIndex + index - 1)--移除掉

	-- 重新发送消息
	ReqSendChatMessage(msgData.src_uin,msgData.des_uin,msgData.text,msgData.show_type)
end

function UpdateChatMsgNotSendRedList(uin,bool)
	if not ChatMsgNotSendRedList or not  uin then return end
	ChatMsgNotSendRedList[uin] = bool
end

---------------------------------手Q渠道QQ好友列表begin----------------------------------------------
function MyQQFriendListSorter(src_uin, des_uin)
	local src = GetQQFriendDataByUin(src_uin)
	local des = GetQQFriendDataByUin(des_uin)

	if not src or not des then  return false end

	-- 在线状态
	if src.is_online and (not des.is_online) then return true end
	if (not src.is_online) and des.is_online then return false end

	-- 游戏状态
	if src.is_ingame and (not des.is_ingame) then return false end
	if (not src.is_ingame) and des.is_ingame then return true end

    --能否浇水
    local src_water,des_water
    local waterNum = AccountManager:getWater(src.uin);
    local wormsNum = AccountManager:getWorms(src.uin);
    if AccountManager:can_water(src.uin) or AccountManager:can_bug(src.uin) then
        if waterNum ~= 0 or wormsNum ~= 0 then
            src_water = true
        end
    end
    waterNum = AccountManager:getWater(des.uin);
    wormsNum = AccountManager:getWorms(des.uin);
    if AccountManager:can_water(des.uin) or AccountManager:can_bug(des.uin) then
        if waterNum > 0 or wormsNum > 0 then
            des_water = true
        end
    end
    if src_water and (not des_water) then return true end
    if (not src_water) and des_water then return false end


	-- 最后留言
	if (src.last_chat or 0) > (des.last_chat or 0) then return true end
	if (src.last_chat or 0) < (des.last_chat or 0) then return false end

	-- 名字排序
	return (src.name or "") > (des.name or "");
end

--QQ好友列表刷新
function UpdateMyQQFriendList(sort)
	NeedUpdateMyFriendList = false
    local count = 0;
	if sort then
		tableQsort(friendservice.myQQfriendUins, MyQQFriendListSorter);
	end
	for i = 1, MaxFriends do
		if HasUIFrame("MyQQFriendsEntry"..i) == false then break; end
		local fridUi = getglobal("MyQQFriendsEntry"..i);
		if i <= GetCurQQFriendNum() then
			count = count + 1;
			fridUi:Show();
			local idx = i
			local friendUinList = GetQQFriendList()
			local uin = friendUinList[idx];
			local fridData = GetQQFriendDataByUin(uin)
			fridUi:SetClientString(fridData.uin);
			getglobal(fridUi:GetName().."BasicInfoGroupEntryText"):Hide();
			getglobal(fridUi:GetName().."BasicInfoName"):Show();
			getglobal(fridUi:GetName().."BasicInfoUin"):Show();

			if fridData.needpull == 1 then 	--没有详细信息
				UpdateFriendEntry(fridUi, nil);
				getglobal(fridUi:GetName().."BasicInfoUin"):SetText(fridData.uin);
			else
				UpdateFriendEntry(fridUi, fridData);
			end

			if (not fridData.is_online) and fridData.uin ~= GetMiniCaptainUin() then  --offline
				getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(true);
				getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(true);
				getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(true);
				getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(true);
				getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(true);
				getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(135, 132, 122);
				getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(135, 132, 122);
				getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(135, 132, 122);
				getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg12");
				getglobal(fridUi:GetName().."BasicInfoBkgMask"):Hide();
			else
				getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadIcon"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadFrameNormal"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadFramePushedBG"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoHeadBkg"):SetGray(false);
				getglobal(fridUi:GetName().."BasicInfoStatus"):SetTextColor(18, 162, 76);
				getglobal(fridUi:GetName().."BasicInfoName"):SetTextColor(73, 70, 63);
				getglobal(fridUi:GetName().."BasicInfoUin"):SetTextColor(73, 70, 63);
				getglobal(fridUi:GetName().."BasicInfoBkg"):SetTextureTemplate("TemplateBigBkg6");
				getglobal(fridUi:GetName().."BasicInfoBkgMask"):Show();
			end

			--屏蔽图标
			local ignoreIcon = getglobal(fridUi:GetName() .. "ChatBtnIgnoreIcon");
			ignoreIcon:Hide();
			if fridData.uin ~= GetMiniCaptainUin() and FriendFrame_GetIgnoreState(fridData.uin) then
				ignoreIcon:Show();
			end
			getglobal(fridUi:GetName().."BasicInfoName"):SetSize(280,25);
			getglobal(fridUi:GetName().."RefreshBtn"):Hide();
			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):SetPoint("left", fridUi:GetName() .. "BasicInfoName", "left", 195, 31);
			getglobal(fridUi:GetName().."BasicInfoGenderIcon"):Show();
			getglobal(fridUi:GetName().."BasicInfoStatus"):Show();
			getglobal(fridUi:GetName().."DeleteBtn"):Hide();
			getglobal(fridUi:GetName().."ChatBtn"):Show();
			getglobal(fridUi:GetName().."BasicInfoChecked"):Hide();
			getglobal(fridUi:GetName().."WateringBtn"):Hide();
			--重新排布按钮
			getglobal(fridUi:GetName().."TrackBtn"):SetPoint("right", fridUi:GetName() .. "WateringBtn", "left", -50, 0);

			if fridData and fridData.uin then
				local waterNum = AccountManager:getWater(fridData.uin);
				local wormsNum = AccountManager:getWorms(fridData.uin);

				if AccountManager:can_water(fridData.uin) or AccountManager:can_bug(fridData.uin) then
					if waterNum > 0 or wormsNum > 0 then
						getglobal(fridUi:GetName().."WateringBtn"):Show();
					end
				end
			end
		else
			fridUi:Hide();
			UpdateFriendEntry(fridUi, nil);
		end
	end
	local EmptyBkg = getglobal("MyQQFriendsEmptyBkg");
	local EmptyTxt = getglobal("MyQQFriendsEmptyTxt");
	if count > 0 then
		EmptyBkg:Hide();
		EmptyTxt:Hide();
	else
		EmptyBkg:Show();
		EmptyTxt:Show();
	end
	
    local totalHeight = count * (FriendEntryHeights.MyQQFriends + 2);
    local boxRect = getglobal("MyQQFriends"):getAbsRect();
    local boxHeight = boxRect and boxRect:getHeight() or 0;
    local scaleY = UIFrameMgr:GetScreenScaleY();
    boxHeight = boxHeight / scaleY;
    getglobal("MyQQFriendsPlane"):SetHeight(math.max(totalHeight, boxHeight));

	--刷新红点
	UpdateQQFriendRedTags()
end

--当前好友页签是否显示的是QQ好友
function IsShowQQFriendView()
	if FriendFrame_CurTabIndex == 7 then
		return true
	end
	return false
end

--浇水按钮
function MyFriendEntryTemplateWateringBtn_OnClick()
	local index = this:GetParentFrame():GetClientID();
	local fridData;
	--若果是手Q渠道并且当前页是QQ好友
	if isShouQPlatform() and IsShowQQFriendView() then
		fridData = GetQQFriendDataByIndex(index)
	end

	if fridData and fridData.uin then
		HomeChestMgr:requestChestTreeReq(AccountManager:getUin())
		FriendChestBtnTemplate_OnClick(tonumber(fridData.uin))
	end
end

--QQ好友列表下拉刷新
local QQFriendDropDownRefreshSpace = 0;
function MyQQFriendDropDownRefresh()
	local friendList = getglobal("MyQQFriends")
	local friendListHeight = friendList:GetHeight()
	local friendPlaneHeight = getglobal("MyQQFriendsPlane"):GetHeight()
	local curOffsetY = friendList:getCurOffsetY()
	local curQQFriendNum = GetCurQQFriendNum()
	local curQQFriendMaxNum = GetQQFriendMaxNum()
	local curTime = os.time()
	local spaceTime = curTime-QQFriendDropDownRefreshSpace;

	if curQQFriendNum < curQQFriendMaxNum and spaceTime > 20 and -(curOffsetY) > (friendPlaneHeight - friendListHeight)/3 then
		QQFriendDropDownRefreshSpace = os.time();
		ReqMyQQFriendList({callback = UpdateMyQQFriendList});
	end
end

function MyQQFriends_OnMouseWheel()
	if isShouQPlatform() and IsShowQQFriendView() then
		MyQQFriendDropDownRefresh()
	end
end

function MyQQFriends_OnMouseMove()
	MyQQFriends_OnMouseWheel()
end

function UpdateQQFriendRedTags()
	print("UpdateQQFriendRedTags");
	local needSave = false;
	for i = 1, MaxFriends do
		if HasUIFrame("MyQQFriendsEntry"..i) == false then
			break;
		end
		local fridUi = getglobal("MyQQFriendsEntry"..i);
		local frienduin = tonumber(fridUi:GetClientString());
		local fridNum = GetCurQQFriendNum()
		if i <= fridNum and frienduin and frienduin > 0 then
			--LLDO:处理屏蔽:屏蔽的好友不显示红点提示, 始终标为已读
			if FriendFrame_GetIgnoreState(frienduin) then
				print("HaveIgnored:222:uin = " .. frienduin);
				if friendservice.myfriendsUnreadUinSet[frienduin] then
					friendservice.myfriendsUnreadUinSet[frienduin] = nil;
				end
			end

			if getglobal("FriendFrame"):IsShown() and IsShowQQFriendView() and ChattingFriendUin==frienduin then
				if SetChatMessageReaded(frienduin, true) then
					needSave = true;
				end
			end

			if friendservice.myfriendsUnreadUinSet[frienduin] then
				if getglobal("MyQQFriendsEntry"..i.."ChatBtn"):IsShown() then
					getglobal("MyQQFriendsEntry"..i.."ChatBtnRedTag"):Show();
				end

				--LLDO:new:新聊天面板
				if getglobal("FriendChatFrame"):IsShown() then
					getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Show();
				end
			else
				local idx = i
				getglobal("MyQQFriendsEntry"..idx.."ChatBtnRedTag"):Hide();
				getglobal("MyQQFriendsEntry"..idx.."BasicInfoRedTag"):Hide();

				-- 如果有未发送成功得，也显示红点
				if ChatMsgNotSendRedList[frienduin] then
					if getglobal("FriendChatFrame"):IsShown() then
						getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Show()
					end
				else
					if getglobal("FriendChatFrame"):IsShown() then
						getglobal("FriendChatFrameMainListItem" .. i .. "BasicInfoRedTag"):Hide();
					end
				end
			end
		else
			getglobal("MyQQFriendsEntry"..i.."ChatBtnRedTag"):Hide();
		end
	end

	if needSave then
		friendservice.save();
	end
end

---------------------------------手Q渠道QQ好友列表end----------------------------------------------