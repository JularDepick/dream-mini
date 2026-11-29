

SearchWatchUin = 0;	--通过搜索查看的或者是查看好友的 打开search面板
FRIEND_NUM_MAX = 31;	--最大好友数
FANS_NUM_MAX = 30;	--最大粉丝数
CSAuthorityStringList = {9608, 9609, 9610, 9611, 9612,9674} --房间权限stringID表
local getglobal = _G.getglobal
_G.RoomInteractiveData = {
	maxMsg = 100,
	msgId = 0,

	chatMsg = {},		--房间聊天信息
	m_aMaskedChatMsgs = {},		--经屏蔽后的房间聊天信息

	lastMsgTime = 0,

	maxPlayerNum = 40,

	maxTeamNum = 6,

	teamData = { 
		[1] = {uvName="img_board_flag_red",      bkgColor={r=225, g=69, b=83},   textColor={r=225, g=69, b=83},  nameSID=713,  iconUvName="icon_team_red", num=0},	  --红
		[2] = {uvName="img_board_flag_blue",     bkgColor={r=69, g=120, b=255},  textColor={r=69, g=120, b=255}, nameSID=714,  iconUvName="icon_team_blue", num=0},   --蓝
		[3] = {uvName="img_board_flag_green",    bkgColor={r=69, g=255, b=84},   textColor={r=10, g=170, b=26}, nameSID=715,  iconUvName="icon_team_green", num=0},	  --绿
		[4] = {uvName="img_board_flag_yellow",   bkgColor={r=225, g=212, b=69},  textColor={r=243, g=183, b=1}, nameSID=717,  iconUvName="icon_team_yellow", num=0},  --黄
		[5] = {uvName="img_board_flag_orange",   bkgColor={r=250, g=90, b=10},   textColor={r=250, g=90, b=10}, nameSID=718,  iconUvName="icon_team_orange", num=0},  --橙
		[6] = {uvName="img_board_flag_purple",   bkgColor={r=225, g=69, b=216},  textColor={r=225, g=69, b=216}, nameSID=716,  iconUvName="icon_team_purple", num=0}, --紫
		[998] = {uvName="img_board_flag_orange", bkgColor={r=250, g=255, b=255}, textColor={r=250, g=255, b=255}, nameSID=6033, iconUvName="icon_team_red", num=0},
		[999] = {uvName="img_board_flag_orange", bkgColor={r=250, g=255, b=255}, textColor={r=250, g=255, b=255}, nameSID=9089, iconUvName="tlwrq_icon02", num=0},
	},
	curHightlightName = "",
	curOptionFuncBriefInfo = nil,
	curRoomName = "",
	curRoomPW	= "",
	waitChangeRoleResult = false;
	waitGrabMicResult = false;
	waitSwitchVoiceRoom = false;

	t_KickInfo = {},		--踢出房间的房员列表

	alreadyInviteUins = {},	--已经邀请的好友uin列表

	--一鍵邀請按鈕只能使用一次
	canAllInvite = true,

	-- 进入的房间名称
	curInRoomName = "",

	Init = function(self)
		print("RoomInteractiveData:Init:");
		self.msgId = 0;
		self.lastMsgTime = 0;
		self.curHightlightName = "";
		self.curOptionFuncBriefInfo = nil;
		self.waitChangeRoleResult = false;
		self.waitGrabMicResult = false;
		self.waitSwitchVoiceRoom = false;
		self.canAllInvite = true;

		self.t_KickInfo = {};
		self.alreadyInviteUins = {};

		local length 
		local aChatMsgs = self.chatMsg
		if not aChatMsgs then
			aChatMsgs = {}
			self.chatMsg = aChatMsgs
		else
			length = #aChatMsgs
			for i=1, length do 
				aChatMsgs[i] = nil
			end
		end
		
		local aMaskedChatMsgs = self.m_aMaskedChatMsgs
		if not aMaskedChatMsgs then
			aMaskedChatMsgs = {}
			self.m_aMaskedChatMsgs = aMaskedChatMsgs
		else
			length = #aMaskedChatMsgs
			for i=1, length do 
				aMaskedChatMsgs[i] = nil
			end
		end
		

		getglobal("RoomChatBox"):resetOffsetPos();
		self:UpdateRoomChat();
	end,

	FindMsgInfoById = function(msgId)
		for i=1, #RoomInteractiveData.chatMsg do
			local msgInfo  = RoomInteractiveData.chatMsg[i];
			if msgInfo.id == msgId then
				return msgInfo;
			end
		end

		return nil;
	end,

	FindPermitsMsgInfosByUin = function(uin)
		local t_msgInfos = {};
		for i=1, #RoomInteractiveData.chatMsg do
			local msgInfo  = RoomInteractiveData.chatMsg[i];
			if msgInfo.uin == uin and msgInfo.type == "permits_msg" and not msgInfo.result then
				table.insert(t_msgInfos, msgInfo);
			end
		end

		return t_msgInfos;
	end
}
local RoomInteractiveData = _G.RoomInteractiveData
g_RoomUIFrameFuncOptionFactory = nil

function getSpectatorIconStr(uin)
	Log('getSpectatorIconStr');
	if ClientCurGame:isInGame() == false then
		Log('getSpectatorIconStr1');
		return "";
	else
		local briefInfo
		if uin ~= AccountManager:getUin() then
			briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
		else
			briefInfo = ClientCurGame:getPlayerBriefInfo(-1);
		end
		if briefInfo ~= nil and briefInfo.teamid == 999 then
			return '#A214';
		elseif briefInfo ~= nil and briefInfo.inSpectator == 1 then
			return '#A213';
		else
			return '';
		end
	end
end
----------------------------------------------RoomUIFrame---------------------------------------
function RoomUIFrameHelpBtn_OnClick()
	local name = this:GetName()
	local title = getglobal("RoomUIHelpFrameHeadTitle")
	if name == "RoomUIFrameHelpBtn" then
		title:SetText(GetS(1172))
	else
		title:SetText(GetS(9690))
	end
	RoomUIHelpFrame_OnLoad(name);
	getglobal("RoomUIHelpFrame"):Show();
end

--打开好友面板
function RoomUIFrameLeftFriendBtn_OnClick()
	getglobal("RoomUIFrame"):Hide();
	getglobal("FriendUIFrame"):Show();
	getglobal("FriendUIFrameLeftAttention"):Show();
end

--打开邮箱面板
function RoomUIFrameLeftMailBtn_OnClick()
end

function RoomUIFrame_OnLoad()
	SetRoomUIBtn("RoomUIFrameLeftListBtn");
	SetRoomUIBtn("RoomUIFrameLeftSetBtn");
	SetRoomUIBtn("RoomUIFrameLeftQRBtn");
    this:RegisterEvent("GE_ON_CLICK")
    this:RegisterEvent("GE_ON_CHECK")
    -- this:RegisterEvent("GE_ON_FOCUS_LOST")
    this:RegisterEvent("GE_ON_ENTER_PRESSED")
    this:RegisterEvent("GE_ON_MOUSE_ENTER")
    this:RegisterEvent("GE_ON_MOUSE_LEAVE")
    this:RegisterEvent("GE_ON_MOUSE_UP")
    this:RegisterEvent("GE_ON_MOUSE_DOWN_UPDATE")
	this:setUpdateTime(1.0)

	getglobal("RoomUIFrameHalfTilteBkg"):SetSize(712, 56)
	getglobal("RoomUIFrameHalfTilteBkg"):SetPoint("topleft", "RoomUIFrameHalfTilte", "topleft", -128, 0)
	getglobal("RoomUIFrameHalfTilteBkgLeft"):SetSize(431, 56)
	getglobal("RoomUIFrameHalfTilteBkgLeft"):SetPoint("topleft", "RoomUIFrameHalfTilte", "topleft", -128, 0)
end

function RoomUIFrame_OnUpdate()
	local time = AccountManager:getSvrTime();
	local timeText = "N/A";
	if time > 0 then
		timeText ="["..os.date("%m", time).."/"..os.date("%d", time).."]" .. os.date("%H", time)..":"..os.date("%M", time).."#n";
	end
	local text = GetMyUin() .. "    "..timeText.." "..get_game_env().."   ["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"
	getglobal("RoomUIFrameWaterMarkFrameRightFont"):SetText(text)
end

function SetRoomUIBtn(btnName)
	local name = getglobal(btnName.."Name");
	if string.find(btnName, "ListBtn") then
		name:SetText(GetS(1173));
	elseif string.find(btnName, "SetBtn") then
		name:SetText(GetS(3093));
	elseif string.find(btnName, "QRBtn") then
		name:SetText(GetS(3509));
	end
end

function RoomUIFrame_OnEvent()
	SpamPreventionPresenter:onGameEvent(arg1);
end

function RoomUIFrame_OnShow()
	--租赁服临时屏蔽显示房间码，后续版本加入功能
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		getglobal("RoomUIFrameLeftQRBtn"):Hide();
	else
		getglobal("RoomUIFrameLeftQRBtn"):Show();
	end

	--标题栏
	local titleName = getglobal("RoomUIFrameTitleName")
	titleName:SetText(GetS(1172));

	local roomnameFrame = getglobal("RoomUIFrameRoomName")
	local roomnameFont = getglobal("RoomUIFrameRoomNameFont")
	-- 添加房间名字
	if RoomInteractiveData.curInRoomName and RoomInteractiveData.curInRoomName ~= "" then
		local filteredName = DefMgr:filterString(RoomInteractiveData.curInRoomName)
		roomnameFont:SetText("( "..filteredName.." )")
		roomnameFrame:SetPoint("bottomleft","RoomUIFrameTitleName", "bottomleft", titleName:GetTextExtentWidth(titleName:GetText()) + 15, 0)
	else
		roomnameFont:SetText("")
	end

	if not getglobal("RoomUIFrame"):IsReshow() and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true);
	end
	HideAllFrame("RoomUIFrame", true);
	RoomUIBtnFunc2BtnName("ListBtn");
	RoomInteractiveData:UpdateRoomChat();
	--[[del
	local miniFont = getglobal("RoomUIFrameLeftMini");
	if IsRoomOwner() then
		miniFont:SetText(GetMyUin());
	end
	]]

	SetArchiveDealMsg(false);
	UpdateChatRedTag();

	--13岁保护模式处理
	if IsProtectMode() then
		getglobal("RoomUIFrameCenterProtectTipFrame"):Show();
	end

	if ClientMgr:getVersionParamInt("JoinRoomQREnabled", 0) == 0 then
		getglobal("RoomUIFrameLeftQRBtn"):Hide();
	end

	--房间设置里的云服管理View
	RoomUIFrame_ShowCloudMangeView()

	getglobal("RoomUIFrameCenterTipsTxt"):SetText(GetS(4718) .. "#n\n" .. GetS(31051))

	if getglobal("WaterMark"):IsShown() then
		getglobal("RoomUIFrameWaterMarkFrameLeftFont"):SetText(getglobal("WaterMarkLeftFont"):GetText())
	end

	local isRoomOwner = IsRoomOwner() or AccountManager:getMultiPlayer() == 0
	local isInCollaborationMode = IsArchiveMapCollaborationMode()
	if isInCollaborationMode then
		getglobal("RoomUIFrameReportBtn"):Show()
		getglobal("RoomUIFrameCollaborationText"):Show()	
		getglobal("RoomUIFrameCollaborationText"):SetText(GetS(25820), 255, 0, 0)
		if isRoomOwner then
			getglobal("RoomUIFrameReportBtn"):Disable()
			getglobal("RoomUIFrameReportBtn"):SetGray(true)
		else
			getglobal("RoomUIFrameReportBtn"):Enable()
			getglobal("RoomUIFrameReportBtn"):SetGray(false)
		end
	else
		getglobal("RoomUIFrameReportBtn"):Hide()
		getglobal("RoomUIFrameCollaborationText"):Hide()
	end

	if IsInHomeLandMap() then
		local titleName = getglobal("RoomUIFrameHalfTilteName")
		titleName:SetText(GetS(1172));
		getglobal("RoomUIFrameHalfCloseBtn"):Show()
		getglobal("RoomUIFrameHalfTilte"):Show()
		getglobal("RoomUIFrameHalfBkg"):Show()
		getglobal("RoomUIFrameCloseBtn"):Hide()
		getglobal("RoomUIFrameTitle"):Hide()
		getglobal("RoomUIFrameCenter"):Hide()
		getglobal("RoomUIFrameBkg"):Hide()
		getglobal("RoomUIFrameMask"):Hide()
		getglobal("RoomUIFrameReportBtn"):Hide()
		getglobal("RoomUIFrameRoomName"):Hide()
		getglobal("RoomUIFrameLeftSetBtn"):Hide()
		getglobal("RoomUIFrameLeftQRBtn"):SetPoint("left", "RoomUIFrameLeftListBtn", "right", 3, 0);
		getglobal("RoomUIFrameCollaborationText"):Hide()
	else
		getglobal("RoomUIFrameHalfCloseBtn"):Hide()
		getglobal("RoomUIFrameHalfTilte"):Hide()
		getglobal("RoomUIFrameHalfBkg"):Hide()
		getglobal("RoomUIFrameCloseBtn"):Show()
		getglobal("RoomUIFrameTitle"):Show()
		getglobal("RoomUIFrameCenter"):Show()
		getglobal("RoomUIFrameBkg"):Show()
		getglobal("RoomUIFrameMask"):Show()
		getglobal("RoomUIFrameRoomName"):Show()
		getglobal("RoomUIFrameLeftSetBtn"):Show()
		getglobal("RoomUIFrameLeftQRBtn"):SetPoint("left", "RoomUIFrameLeftSetBtn", "right", 3, 0);
	end
end

function RoomUIFrame_OnHide()
	if not getglobal("RoomUIFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
	getglobal("RoomUIFrameFuncOption"):Hide();
	getglobal("RoomUIFrameCenterFuncFrame"):Hide();
	getglobal("RoomUIFrameInviteFriendFrame"):Hide();
	SetArchiveDealMsg(true);
	ShowMainFrame();
	--[[del
	getglobal("RoomUIFrameLeftMini"):SetText("");
	]]
	getglobal("RoomUIHelpFrame"):Hide();
	if GetInst("UIManager"):GetCtrl("CloudServerManagement") then
		GetInst("UIManager"):GetCtrl("CloudServerManagement"):CloseManagementPanel()
	end
end

function RoomUIFrame_ShowCloudMangeView()
	--是否云服且房主
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() and ClientCurGame:isHost(AccountManager:getUin()) then
		getglobal("RoomUIFrameSetOptionManage"):Show()
	else
		getglobal("RoomUIFrameSetOptionManage"):Hide()
	end
end


function RoomUIBtn_OnClick()
	local btnName = this:GetName();
	if string.find(btnName, "ListBtn") then
		RoomUIBtnFunc2BtnName("ListBtn");
	elseif string.find(btnName, "SetBtn") then
		RoomUIBtnFunc2BtnName("SetBtn");
	elseif string.find(btnName, "QRBtn") then
		RoomUIBtnFunc2BtnName("QRBtn");
	end
end

function RoomUIBtnFunc2BtnName(btnName)
	HideAllRoomUIBtnCheck();
	if string.find(btnName, "ListBtn") then
		getglobal("RoomUIFrameLeftListBtnChecked"):Show();
		getglobal("RoomUIFrameSet"):Hide();
		getglobal("RoomUIFrameQR"):Hide();
		getglobal("RoomUIFramePlayer"):Show();
		getglobal("RoomUIFrameLeftListBtnName"):SetTextColor(76, 76, 76);
		getglobal("RoomUIFrameLeftSetBtnName"):SetTextColor(191, 228, 227);
		getglobal("RoomUIFrameLeftQRBtnName"):SetTextColor(191, 228, 227);
	elseif string.find(btnName, "SetBtn") then
		getglobal("RoomUIFrameLeftSetBtnChecked"):Show();
		getglobal("RoomUIFramePlayer"):Hide();
		getglobal("RoomUIFrameQR"):Hide();
		--租赁服房间
		RentPermitCtrl:RoomPermissionShow()
		getglobal("RoomUIFrameSet"):Show();
		getglobal("RoomUIFrameLeftSetBtnName"):SetTextColor(76, 76, 76);
		getglobal("RoomUIFrameLeftListBtnName"):SetTextColor(191, 228, 227);
		getglobal("RoomUIFrameLeftQRBtnName"):SetTextColor(191, 228, 227);
	elseif string.find(btnName, "QRBtn") then
		getglobal("RoomUIFrameLeftQRBtnChecked"):Show();
		getglobal("RoomUIFramePlayer"):Hide();
		getglobal("RoomUIFrameSet"):Hide();
		getglobal("RoomUIFrameQR"):Show();
		getglobal("RoomUIFrameLeftQRBtnName"):SetTextColor(76, 76, 76);
		getglobal("RoomUIFrameLeftListBtnName"):SetTextColor(191, 228, 227);
		getglobal("RoomUIFrameLeftSetBtnName"):SetTextColor(191, 228, 227);
		
	end
end

function HideAllRoomUIBtnCheck()
	getglobal("RoomUIFrameLeftListBtnChecked"):Hide();
	getglobal("RoomUIFrameLeftSetBtnChecked"):Hide();
	getglobal("RoomUIFrameLeftQRBtnChecked"):Hide();
end

--房间聊天
function RoomUIFrameLeftRoomChat()
end

function RoomUIFrameCloseBtn_OnClick()
	getglobal("RoomUIFrame"):Hide();
end

------------------------------------RoomUIFramePlayer-------------------------------------
function RoomUIFramePlayer_OnLoad()
	this:setUpdateTime(0.1);

	for i=1, RoomInteractiveData.maxPlayerNum/2 do
		for j=1, 2 do
			local index = (i-1)*2+j
			local playerUI = getglobal("RoomUIFramePlayerInfoPlayer"..index);
			playerUI:SetPoint("topleft", "RoomUIFramePlayerInfoPlane", "topleft", (j-1)*272, (i-1)*79)
		end
	end

	for i=1, RoomInteractiveData.maxTeamNum do
		local teamBtn = getglobal("AdjustTeamBtn"..i);
		teamBtn:SetPoint("top", "RoomUIFrameFuncOptionAdjustTeamFrame", "top", 0, 14+(i-1)*54);
		local teamIcon = getglobal("AdjustTeamBtn"..i.."Icon");
		teamIcon:SetTexUV(RoomInteractiveData.teamData[i].iconUvName);
	end
	--玩家
	local teamBtn = getglobal("AdjustTeamBtn998");
	teamBtn:SetPoint("top", "RoomUIFrameFuncOptionAdjustTeamFrame", "top", 0, 14+RoomInteractiveData.maxTeamNum*54);
	local teamIcon = getglobal("AdjustTeamBtn998Icon");
	teamIcon:SetTexUV(RoomInteractiveData.teamData[998].iconUvName);	
	--裁判
	teamBtn = getglobal("AdjustTeamBtn999");
	teamBtn:SetPoint("top", "RoomUIFrameFuncOptionAdjustTeamFrame", "top", 0, 14+RoomInteractiveData.maxTeamNum*54+54);
	teamIcon = getglobal("AdjustTeamBtn999Icon");
	teamIcon:SetTexUV(RoomInteractiveData.teamData[999].iconUvName);	
end

function RoomUIFramePlayer_OnShow()
	local hosticon = getglobal("RoomUIFramePlayerHostIcon")
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		hosticon:SetTextureHuiresXml("ui/mobile/texture0/room.xml");
		hosticon:SetTexUV("icon_cloud");
		if ClientCurGame then
			local roomId = ClientMgr:getCurrentRentRoomId();
			local room_uin = ClientMgr:getCurrentRentRoomUin();
			getglobal("RoomUIFramePlayerHostMini"):SetText(room_uin.."_"..roomId);
		end
	else
		hosticon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		hosticon:SetTexUV("icon_home");
		if ClientCurGame then
			getglobal("RoomUIFramePlayerHostMini"):SetText(ClientCurGame:getHostUin());
		end
	end

	RoomUIFramePlayerInfo_OnUpdate();
end

function RoomUIFramePlayer_OnUpdate()
	if HasUIFrame(RoomInteractiveData.curHightlightName) and not getglobal(RoomInteractiveData.curHightlightName):GetParentFrame():IsShown() then
		if getglobal("RoomUIFrameFuncOption"):IsShown() then
			getglobal("RoomUIFrameFuncOption"):Hide();
		end
	end

	--踢人
	for i=1, #(RoomInteractiveData.t_KickInfo) do
		if RoomInteractiveData.t_KickInfo[i].time < 0 then
			if RentPermitCtrl:IsRentRoom() then
				local info = RoomInteractiveData.t_KickInfo[i]
				RentPermitCtrl:KickPlayer(info.uin, 1, info.name, info.kickername, info.kickertype)
			else
				AccountManager:requestRoomKickPlayer(RoomInteractiveData.t_KickInfo[i].uin);
				local text = GetS(500, RoomInteractiveData.t_KickInfo[i].name);
				ShowGameTips(text, 3);
				local msg = GetS(700, RoomInteractiveData.t_KickInfo[i].name);
				ClientCurGame:sendChat(msg, 1);
			end
			table.remove(RoomInteractiveData.t_KickInfo, i);
		else
			RoomInteractiveData.t_KickInfo[i].time = RoomInteractiveData.t_KickInfo[i].time - arg1;
		end
	end
end
-----------------------------------RoomUIFramePlayerInfo---------------------------------------------
--更多操作选项
function RoomUIPlayer_OnClick()
	local briefInfo
	local uin = this:GetClientID();
	if uin == AccountManager:getUin() then
		briefInfo = ClientCurGame:getPlayerBriefInfo(-1);
	else
		briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
	end
	local frameFuncOption = getglobal("RoomUIFrameFuncOption")
	if briefInfo then
		if RoomInteractiveData.curHightlightName ~= "" then
			getglobal(RoomInteractiveData.curHightlightName):Hide();
		end

		local name = this:GetName().."HightLight";
		RoomInteractiveData.curHightlightName = name;
		RoomInteractiveData.curOptionFuncBriefInfo = briefInfo;
		getglobal(name):Show();

		local idx = -1;
		for i=1, RoomInteractiveData.maxPlayerNum do
			local player = getglobal("RoomUIFramePlayerInfoPlayer"..i);
			if player:GetClientID() == uin then
				idx = i;
				break;
			end
		end

		UpdateFuncOptionFrame(briefInfo, this:GetParent() .. "Player" .. idx);
		if not frameFuncOption:IsShown() then
			frameFuncOption:Show();
		end
		frameFuncOption:SetClientID(briefInfo.uin);
		SpamPreventionPresenter:requestPlayersSpeakingMaskState(briefInfo.uin)
		SpamPreventionPresenter:requestPlayerMuteState(briefInfo.uin)
	end
end

function RoomUIFramePlayerInviteFriendBtn_OnClick()
	statisticsGameEvent(1801);
	getglobal("RoomUIFrameInviteFriendFrame"):Show();
	UpdateRoomInviteFriendFrame(true);
end

function RoomUIFramePlayerInfo_getOrderValue(briefInfo, myTeamId)
	if not briefInfo then return 9999 end

	local type = 9
	local authority = PermitsMgr:getCSAuthority(briefInfo.uin)
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		type = authority.Type
	else
		if ClientCurGame:isHost(briefInfo.uin) then
			type = 1
		end
	end
	if briefInfo.inSpectator == 1 and type > 3 then
		if briefInfo.teamid ~= 999 then
			--观战
			type = 8
		else
			--裁判
			type = 7
		end
	end
	if type == 0 or type == 4 then
		--普通玩家4 转换为9
		type = 9
	end

	local preValue = briefInfo.teamid * 10
	if briefInfo.teamid == myTeamId then
		preValue = 0
	end

	--自己排首位
	if briefInfo.uin == AccountManager:getUin() then
		type = 0
	end
	type = preValue + type

	return type
end

function RoomUIFramePlayerInfo_OnLoad()
	this:setUpdateTime(1.0);
	this:RegisterEvent("GIE_LAST_PING");
--	this:RegisterEvent("GE_ADDBUDDY_SUCCESS");
end

function RoomUIFramePlayerInfo_OnEvent()
end

function RoomUIFramePlayerInfo_OnUpdate()
	if not ClientCurGame:isInGame() then return end

	local isPermit = false --判断玩家是否可以修改权限
	local account = PermitsMgr:getCSAuthority(AccountManager:getUin());
	if account.Type < CS_AUTHORITY_NORMAL_MEMBER then
		isPermit = true
	end

	local t = {};	--所有的玩家的信息
	local myBriefInfo = ClientCurGame:getPlayerBriefInfo(-1);	--自己
	local myTeamId = myBriefInfo.teamid
	if myBriefInfo ~= nil then
		myBriefInfo.orderType = RoomUIFramePlayerInfo_getOrderValue(myBriefInfo, myTeamId)
		table.insert(t, myBriefInfo);
	end

	local num = ClientCurGame:getNumPlayerBriefInfo();
	for i=1, num do
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		briefInfo.orderType = RoomUIFramePlayerInfo_getOrderValue(briefInfo, myTeamId)
		table.insert(t, briefInfo);
	end
	--针对排序规则进行排序
	table.sort(t,
			function(a, b)
				return a.orderType < b.orderType;
			end
	)

	local teamNum = ClientCurGame:getNumTeam();
	--if teamNum > 1 then
	--	table.sort(t,
	--		function(a, b)
	--			return a.teamid < b.teamid;
	--		end
	--	)
	--end

	for i=1, RoomInteractiveData.maxTeamNum do
		local teamMark = getglobal("RoomUIFramePlayerInfoTeamMark"..i);
		teamMark:Hide();
	end
	getglobal("RoomUIFramePlayerInfoTeamMark999"):Hide();

	local curY = 0;
	local curX = -3;
	local point = "topright"
	if teamNum >= 1 then
		local curTeamId = 0;

		for i=1, #t do
			local player = getglobal("RoomUIFramePlayerInfoPlayer"..i);
			local briefInfo = t[i];
			if briefInfo.teamid ~= curTeamId then
				if curX ~= -3 then
					point = "topright"
					curX = -3;
					curY = curY + 85;
				end

				curTeamId = briefInfo.teamid
				if curTeamId ~= 0 then 
					local teamMark = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId);
					teamMark:SetPoint("top", "RoomUIFramePlayerInfoPlane", "top", 0, curY);

					local teamIcon = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId.."Icon");
					teamIcon:SetTexUV(RoomInteractiveData.teamData[curTeamId].uvName);
					
					if briefInfo.teamid == 999 then
						teamIcon:SetGray(true);
					end

					local teamName = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId.."Name");
					teamName:SetText(GetS(RoomInteractiveData.teamData[curTeamId].nameSID));

					teamMark:Show();

					curY = curY + 30;
				end 
			end

			local name = getglobal("RoomUIFramePlayerInfoPlayer"..i.."ContentName");
			local nameColor = RoomInteractiveData.teamData[curTeamId] and RoomInteractiveData.teamData[curTeamId].textColor or nil;
			if not nameColor or curTeamId == 999 then
				name:SetTextColor(61, 69, 70);
			else
				name:SetTextColor(
						nameColor.r,
						nameColor.g,
						nameColor.b
				);
			end

			--local bkg = getglobal("RoomUIFramePlayerInfoPlayer"..i.."Bkg");
			--local bkgColor = RoomInteractiveData.teamData[curTeamId] and RoomInteractiveData.teamData[curTeamId].bkgColor or nil;
			--if not bkgColor or curTeamId == 999 then
			--	bkg:SetColor(255, 255 ,255, 255);
			--else
			--	bkg:SetColor(
			--		bkgColor.r,
			--		bkgColor.g,
			--		bkgColor.b,
			--		128
			--	);
			--end
			player:SetPoint(point, "RoomUIFramePlayerInfoPlane", "top", curX, curY);
			if curX == -3 then
				point = "topleft"
				curX = 3;
			else
				point = "topright"
				curX = -3;
				curY = curY + 85;
			end
		end
	else
		for i=1, #t do
			local player = getglobal("RoomUIFramePlayerInfoPlayer"..i);
			local briefInfo = t[i];

			local bkg = getglobal("RoomUIFramePlayerInfoPlayer"..i.."Bkg");
			bkg:SetColor(255, 255, 255, 255);

			if briefInfo.teamid == 999 then
				if curX ~= -3 then
					curX = -3;
					curY = curY + 85;
				end

				curTeamId = briefInfo.teamid
				local teamMark = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId);
				teamMark:SetPoint("top", "RoomUIFramePlayerInfoPlane", "top", 0, curY);

				local teamIcon = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId.."Icon");
				teamIcon:SetTexUV(RoomInteractiveData.teamData[curTeamId].uvName);
				teamIcon:SetGray(true);

				local teamName = getglobal("RoomUIFramePlayerInfoTeamMark"..curTeamId.."Name");
				teamName:SetText(GetS(RoomInteractiveData.teamData[curTeamId].nameSID));

				teamMark:Show();

				curY = curY + 30;
			end
			
			if i%2 == 1 then
				player:SetPoint("topright", "RoomUIFramePlayerInfoPlane", "top", -3 , curY);
			else
				player:SetPoint("topleft", "RoomUIFramePlayerInfoPlane", "top", 3, curY);
			end
			
			if curX == -3 then
				curX = 3;
			else
				curX = -3;
				curY = curY + 85;
			end
		end
	end

	local canJoinHalfway = true;
	if CurWorld:isGameMakerRunMode() and ClientCurGame:getRuleOptionVal(38) == 0 and ClientCurGame:getGameStage() >= 3 then
		canJoinHalfway = false;
	end

	if ClientCurGame:getMaxPlayerNum() > num+1 and canJoinHalfway then --有空位并且中途能加入游戏
		getglobal("RoomUIFramePlayerInviteFriendBtn"):Enable();
		getglobal("RoomUIFramePlayerInviteFriendBtnNormal"):SetGray(false);
	else
		getglobal("RoomUIFramePlayerInviteFriendBtn"):Disable();
		getglobal("RoomUIFramePlayerInviteFriendBtnNormal"):SetGray(true);
	end

	local playerInfo = getglobal("RoomUIFramePlayerInfo");
	local playerInfoWidth = playerInfo:GetRealWidth();
	local playerInfoHeight = playerInfo:GetRealHeight();
	curY = curY + 95;
	curY = curY < playerInfoHeight and playerInfoHeight or curY;

	getglobal("RoomUIFramePlayerInfoPlane"):SetSize(playerInfoWidth, curY);

	local isShowSpeakerBtn = false;

	if GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() then
		isShowSpeakerBtn = true;
	end

	for i=1, RoomInteractiveData.maxPlayerNum do
		local player = getglobal("RoomUIFramePlayerInfoPlayer"..i);
		local content = getglobal(player:GetName().."Content");

		local icon = getglobal(player:GetName().."Icon");
		if i <= #t then
			player:Show();
			content:Show();
			icon:Hide();
			local briefInfo = t[i];
			player:SetClientID(briefInfo.uin);
			content:SetClientID(briefInfo.uin);
			local bkgSelf 		= getglobal(player:GetName().."BkgSelf");
			local bkgMask 		= getglobal(player:GetName().."BkgMask");
			local hostTag 		= getglobal(player:GetName().."ContentHostTag");
			local otherTag 		= getglobal(player:GetName().."ContentOtherTag");
			local head 			= getglobal(player:GetName().."ContentHeadIcon");
			local headFrame 	= getglobal(player:GetName().."ContentHeadFrame");
			local name 			= getglobal(player:GetName().."ContentName");
			local permitPoint   = getglobal(player:GetName().."ContentPermitPoint");
			local forbidBtn		= getglobal(player:GetName().."ContentForbidSpeakerBtn");
			
			local skinDef = DefMgr:getRoleSkinDef(briefInfo.skinid);

			if briefInfo.uin == AccountManager:getUin() then
				HeadCtrl:CurrentHeadIcon(head:GetName());
				HeadFrameCtrl:CurrentHeadFrame(headFrame:GetName());
			else
				local isHeadAvt = 0;
				if briefInfo.customjson ~= nil and  #briefInfo.customjson > 0 then
					isHeadAvt = tonumber(briefInfo.customjson);
				end
				HeadCtrl:SetPlayerHeadByUin(head:GetName(),briefInfo.uin,briefInfo.model,briefInfo.accountSkinID,isHeadAvt);

				HeadFrameCtrl:SetPlayerheadFrameName(headFrame:GetName(),briefInfo.frameid);
			end

			local filteredName = DefMgr:filterString(briefInfo.nickname)
			name:SetText(filteredName);

			local uiVipIcon1 = getglobal(player:GetName().."ContentVipIcon1");
			local uiVipIcon2 = getglobal(player:GetName().."ContentVipIcon2");
			local vipDisp = UpdateVipIcons(briefInfo.vipinfo, uiVipIcon1, uiVipIcon2);
			name:SetPoint("left", player:GetName().."Content", "left", 74+vipDisp.nextUiOffsetX, -12);

			forbidBtn:SetClientUserData(0, i);

			--是否有权限
			local hasAuthority = true;
			--获取房间内成员的权限等级显示不同的图标
			local authority = PermitsMgr:getCSAuthority(briefInfo.uin);
			if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
				if authority.Type == CS_AUTHORITY_ROOM_OWNER then
					SetHostIcon(hostTag, "icon_cloudowner");
				elseif authority.Type == CS_AUTHORITY_SUPER_MANAGER then
					SetHostIcon(hostTag, "icon_cloudadmin_super");
				elseif authority.Type == CS_AUTHORITY_MANAGER then
					SetHostIcon(hostTag, "icon_cloudadmin");
				elseif authority.Type == CS_AUTHORITY_NORMAL_MEMBER then
					hasAuthority = false;
				end
			else
				if ClientCurGame:isHost(briefInfo.uin) then
					SetHostIcon(hostTag, "icon_houseowner");
				else
					hasAuthority = false;
				end
			end

			local spectatorTag = hostTag;
			if hasAuthority then
				spectatorTag = otherTag;
			else
				otherTag:Hide();
			end
			if briefInfo.inSpectator == 1 then
				if briefInfo.teamid ~= 999 then
					head:SetGray(true);
					SetHostIcon(spectatorTag, "icon_watch");
				else
					head:SetGray(false);
					SetHostIcon(spectatorTag, "icon_referee");
				end
				spectatorTag:Show();
			else
				head:SetGray(false);
				spectatorTag:Hide();
			end

			local isOpenMic = false;
			local memberrole = 2;

			if briefInfo.YMmicswitch == 1 or (briefInfo.uin == AccountManager:getUin() and ClientMgr:getGameData("micswitch") == 1) then
				isOpenMic = true;
			end

			if briefInfo.YMmemberrole == YOUME_USER_HOST or briefInfo.YMmemberrole == YOUME_USER_TALKER_FREE or (briefInfo.uin == AccountManager:getUin() and GYouMeVoiceMgr:getNationalUserRole() == 1) then
				memberrole = 1;
			end

			if isShowSpeakerBtn and isOpenMic then --加入了语音房间开了麦克风
				if IsNationalVoice() or briefInfo.uin ~= AccountManager:getUin() then --国战语音或者不是自己
					forbidBtn:Show();
					getglobal(forbidBtn:GetName()):Enable();
					if briefInfo.uin == AccountManager:getUin() then --自己的时候按钮功能失效
						getglobal(forbidBtn:GetName()):Disable();
					end

					--if getglobal(forbidBtn:GetName().."On"):IsShown() then
						if IsNationalVoice() and memberrole == 2 then --国战语音没有语音权限
							getglobal(forbidBtn:GetName().."Icon"):Hide();
						end
					--end
				else
					forbidBtn:Hide();
				end
			else
				forbidBtn:Hide();
			end

			--右上角黄点
			if isPermit and IsShownPermitPoint(briefInfo,forbidBtn) then
				permitPoint:Show()
			else
				permitPoint:Hide()
			end

			if briefInfo.uin == AccountManager:getUin() then --自己
				bkgSelf:Show();
				bkgMask:SetTextureHuiresXml("ui/mobile/texture2/room.xml");
				bkgMask:SetTexUV("img_borad_map_ray_self.png");
			else
				bkgSelf:Hide();
				bkgMask:SetTextureHuiresXml("ui/mobile/texture2/room.xml");
				bkgMask:SetTexUV("img_borad_map_ray.png");
			end
		else
			content:Hide();
			icon:Show();
			player:Hide();
		end
	end

	--刷新队伍人数相关的面板
	if getglobal("RoomUIFrameFuncOptionAdjustTeamFrame"):IsShown() then
		UpdateAdjustTeamFrame();
	end

	local num = num+1;
	getglobal("RoomUIFramePlayerNum"):SetText(num);
end

--设置权限身份图标
function SetHostIcon( parent, textureName )
	parent:SetTexUV(textureName);
	parent:Show();
end

--判断右上角黄点是否显示
function IsShownPermitPoint(briefInfo,forbidBtn)
	if not PermitsMgr:HasSetPlayerPermit(briefInfo.uin) then
		return false
	end

	if RentPermitsMgr:GetPermitValue(briefInfo.uin,CS_PERMIT_OPERATE_CLEAR) == 0 then
		return true
	end

	if RentPermitsMgr:GetPermitValue(briefInfo.uin,CS_PERMIT_MUTE) == 1 then
		return true
	end

	if IsMaskPlayersSpeaking(briefInfo.uin) then
		return true
	end

	local voiceState =  false;
	voiceState = (GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() and briefInfo.YMmicswitch == 1)
	if voiceState and briefInfo.uin ~= AccountManager:getUin() then
		if forbidBtn:IsShown() then
		else
			return true
		end
	end

	if IsRoomOwner() and IsNationalVoice() and briefInfo.YMmemberid >= 0 and briefInfo.uin ~= AccountManager:getUin()then
		if briefInfo and (briefInfo.YMmemberrole == YOUME_USER_TALKER_FREE  or briefInfo.YMmemberrole == YOUME_USER_HOST) then		--国战语音有麦克风权限
		else
			return true
		end
	end

	return false
end

--设置语音按钮图标
function SetSpeakerBtnIcon(parent, textureName)
	parent:SetTexUV(textureName);
	parent:Show();
end

--设置讲话人
function SetSpeakerBtnUvA(memberId, status)
	if not ClientCurGame.getNumPlayerBriefInfo then return end  -- 死了再来一局的时候会抛异常

	local num = ClientCurGame:getNumPlayerBriefInfo();

	for i=1, RoomInteractiveData.maxPlayerNum do
		local uva = getglobal("RoomUIFramePlayerInfoPlayer"..i.."ContentForbidSpeakerBtnIcon");
		if i <= num+1 then
			local uin = getglobal("RoomUIFramePlayerInfoPlayer"..i.."Content"):GetClientID();
			local briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
			if briefInfo then
				if briefInfo.YMmemberid >= 0 and memberId == briefInfo.YMmemberid then
					if status > 0 then		--这个人在说话
						SetSpeakerBtnIcon(uva, "icon_voicing");
					end

					return;
				end

			end
		end
	end
end

function SetAllForbidSpeakerBtnStatus()
	local isShow = false;

	if GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() then
		isShow = true;
	end

	for i=1, RoomInteractiveData.maxPlayerNum do
		local btn = getglobal("RoomUIFramePlayerInfoPlayer"..i.."ContentForbidSpeakerBtn");
		local icon = getglobal("RoomUIFramePlayerInfoPlayer"..i.."ContentForbidSpeakerBtnIcon");

		if isShow then
			btn:Show();
			SetSpeakerBtnIcon(icon, "icon_voice");
			icon:Show();
		else
			btn:Hide();
			icon:Hide();
		end
	end
end

function RoomUIPlayerHeadBtn_OnClick()
	local parentframe = this:GetParentFrame()
	--print("RoomUIPlayerHeadBtn_OnClick step1",parentframe:GetClientID())
	threadpool:work(function()
		print("RoomUIPlayerHeadBtn_OnClick step2",parentframe:GetClientID())
		SearchPlayerByUin(parentframe:GetClientID());
	end)
end

--屏蔽此房员的语音
function RoomUIPlayerForbidSpeakerBtn_OnClick()
	local uin = this:GetParentFrame():GetClientID();
	local briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
	if briefInfo == nil then return end

	local icon = getglobal(this:GetName().."On");

	if icon:IsShown() then
		local ret = GYouMeVoiceMgr:setListenOtherVoice(briefInfo.YMmemberid, false)
		if ret == YOUME_SUCCESS then
			voiceManager.UIForbidOtherMemberCallback = function()
				SetSpeakerBtnIcon(icon, "icon_voice_close");
			end
		end

	else
		if GYouMeVoiceMgr:setListenOtherVoice(briefInfo.YMmemberid, true) == YOUME_SUCCESS then
			voiceManager.UIForbidOtherMemberCallback = function()
				SetSpeakerBtnIcon(icon, "icon_voice");
			end
		end

	end
end

function RoomUIFrameFuncOption_OnLoad()
	g_RoomUIFrameFuncOptionFactory = LayoutManagerFactory:newLinearLayoutManager("interactiveLayoutManagerFactory")
		:setOffsetX(0)
		:setOffsetY(8)
		:setMarginX(8)
		:setMarginY(8)
		:setVertical(true)
		:setPoint("top")
		:setRelativeTo("RoomUIFrameFuncOptionBkg")
		:setRelativePoint("top")

		:addIrregularUI("RoomUIFrameFuncOptionVoicePermitBtn")
		:addIrregularUI("RoomUIFrameFuncOptionVoiceSwitchBtn")
		:addIrregularUI("RoomUIFrameFuncOptionMaskSpeakingBtn")
		:addIrregularUI("RoomUIFrameFuncOptionMuteBtn")
		:addIrregularUI("RoomUIFrameFuncOptionPermitSwitchBtn")
		:addIrregularUI("RoomUIFrameFuncOptionAdjustTeamBtn")
		:addIrregularUI("RoomUIFrameFuncOptionLine1")
		:addIrregularUI("RoomUIFrameFuncOptionAddBlackBtn")
		:addIrregularUI("RoomUIFrameFuncOptionKickBtn")
		:addIrregularUI("RoomUIFrameFuncOptionReportBtn")
		:layoutAll()
		:resetPlaneSize()
		:recycle()
end

------------------------------------------RoomUIFrameFuncOption------------------------------------
function IsNationalVoice()
	return GYouMeVoiceMgr:isNationalVoice();
end

function GVoiceInfoChange()
	if getglobal("RoomUIFrameFuncOption"):IsShown() and RoomInteractiveData.curOptionFuncBriefInfo and HasUIFrame(RoomInteractiveData.curHightlightName) then
		local parentName = getglobal(RoomInteractiveData.curHightlightName):GetParent().."Content";
		UpdateFuncOptionFrame(RoomInteractiveData.curOptionFuncBriefInfo, parentName);
	end
end

function UpdateFuncOptionFrame(briefInfo, parentName)
	--开启\屏蔽语音
	local voiceState =  false;

	voiceState = (GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() and briefInfo.YMmicswitch == 1)

	if voiceState and briefInfo.uin ~= AccountManager:getUin() then
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtn"):Enable();
		local onIcon = getglobal(parentName.."ContentForbidSpeakerBtn");
		if onIcon:IsShown() then
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnNormal"):ChangeTextureTemplate("TemplateBkg24");
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnPushedBG"):ChangeTextureTemplate("TemplateBkg24");
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetText(GetS(1176));
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetTextColor(51,55,55);
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnIcon"):SetTexUV("icon_sound");
		else
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnNormal"):ChangeTextureTemplate("TemplateBkg23");
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnPushedBG"):ChangeTextureTemplate("TemplateBkg23");
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetText(GetS(9723));
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetTextColor(55,54,51);
			getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnIcon"):SetTexUV("icon_sound_close");
		end
	else
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetText(GetS(1176));
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnName"):SetTextColor(55,54,50);
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnIcon"):SetTexUV("icon_sound");
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionVoiceSwitchBtn"):Disable();
	end

	--设置国战语音权限
	print("kekeke briefInfo.YMmemberid", briefInfo.YMmemberid);
	if IsRoomOwner() and IsNationalVoice() and briefInfo.YMmemberid >= 0 and briefInfo.uin ~= AccountManager:getUin()then
		getglobal("RoomUIFrameFuncOptionVoicePermitBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionVoicePermitBtn"):Enable();

		if briefInfo and (briefInfo.YMmemberrole == YOUME_USER_TALKER_FREE  or briefInfo.YMmemberrole == YOUME_USER_HOST) then		--国战语音有麦克风权限
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnNormal"):ChangeTextureTemplate("TemplateBkg24");
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnPushedBG"):ChangeTextureTemplate("TemplateBkg24");
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetText(GetS(9721));
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetTextColor(51,55,55);
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnIcon"):SetTexUV("icon_voice");
		else
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnNormal"):ChangeTextureTemplate("TemplateBkg23");
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnPushedBG"):ChangeTextureTemplate("TemplateBkg23");
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetText(GetS(9722));
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetTextColor(55,54,51);
			getglobal("RoomUIFrameFuncOptionVoicePermitBtnIcon"):SetTexUV("icon_voice_close");
		end
	else
		getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetText(GetS(9721));
		getglobal("RoomUIFrameFuncOptionVoicePermitBtnIcon"):SetTexUV("icon_voice");
		getglobal("RoomUIFrameFuncOptionVoicePermitBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionVoicePermitBtn"):Disable();
		getglobal("RoomUIFrameFuncOptionVoicePermitBtnName"):SetTextColor(55,54,50);
	end
	for i, v in ipairs(RentPermitCtrl.t_btnConfig) do
		local btn = getglobal("RoomUIFrameFuncOptionCSAuthorityBtn"..i)
		btn:SetClientUserData(0,v.bit)
		local font = getglobal("RoomUIFrameFuncOptionCSAuthorityBtn"..i.."Font")
		font:SetText(GetS(v.name))
	end

	if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
		NormalWorldOptionUpdate(briefInfo.uin)
	else
		--设置房间权限
		-- 租赁服特殊处理
		CLoudServerOptionUpdata(briefInfo.uin)
	end
	
	if not ClientMgr:YouMeVocieEnable() or IsInHomeLandMap() then
		g_RoomUIFrameFuncOptionFactory:removeIrregularUI("RoomUIFrameFuncOptionVoicePermitBtn")
									  :removeIrregularUI("RoomUIFrameFuncOptionVoiceSwitchBtn")
									  :calculatePlaneSize()
									  :resetPlaneSize()
									  :layoutAll()
	end
end

function RoomUIFrameFuncOption_OnHide()
	RoomInteractiveData.curOptionFuncBriefInfo = nil;
	getglobal("RoomUIFrameFuncOptionAdjustTeamFrame"):Hide();
	if HasUIFrame(RoomInteractiveData.curHightlightName) then
		getglobal(RoomInteractiveData.curHightlightName):Hide();
		RoomInteractiveData.curHightlightName = "";
	end
	getglobal("RoomUIFrameFuncOptionCSAuthority"):Hide()
end

function RoomUIFrameFuncOption_OnClick()
	getglobal("RoomUIFrameFuncOption"):Hide();
	if RoomInteractiveData.curOptionFuncBriefInfo then
		SearchPlayerByUin(RoomInteractiveData.curOptionFuncBriefInfo.uin);
	end
end

--开启/屏蔽语音
function RoomUIFrameFuncOptionVoiceSwitchBtn_OnClick()
	if RoomInteractiveData.curOptionFuncBriefInfo and HasUIFrame(RoomInteractiveData.curHightlightName) then
		local parentName = getglobal(RoomInteractiveData.curHightlightName):GetParent().."Content";
		print("kekeke parentName:", parentName, RoomInteractiveData.curHightlightName);
		local icon = getglobal(parentName.."ForbidSpeakerBtn");

		if icon:IsShown() then
			if GYouMeVoiceMgr:setListenOtherVoice(RoomInteractiveData.curOptionFuncBriefInfo.YMmemberid, false) == YOUME_SUCCESS then
				voiceManager.UIForbidOtherMemberCallback = function()
					SetSpeakerBtnIcon(icon, "icon_voice_close");
				end
			end

		else
			if GYouMeVoiceMgr:setListenOtherVoice(RoomInteractiveData.curOptionFuncBriefInfo.YMmemberid, true) == YOUME_SUCCESS then
				voiceManager.UIForbidOtherMemberCallback = function()
					SetSpeakerBtnIcon(icon, "icon_voice");
				end
			end

		end

		UpdateFuncOptionFrame(RoomInteractiveData.curOptionFuncBriefInfo, parentName);
	end
end

--语音权限
function RoomUIFrameFuncOptionVoicePermitBtn_OnClick()
	if RoomInteractiveData.curOptionFuncBriefInfo then
		threadpool:work(function ()
			getglobal("LoadLoopFrame3"):Show();
			local voiceRole = 1;

			voiceRole = RoomInteractiveData.curOptionFuncBriefInfo.YMmemberrole
			--print("=========voiceRole========",voiceRole)
			if voiceRole == YOUME_USER_TALKER_FREE or voiceRole == YOUME_USER_HOST then
				voiceRole = YOUME_USER_LISTENER;
			elseif voiceRole == YOUME_USER_LISTENER then
				voiceRole = YOUME_USER_HOST
			end
			GYouMeVoiceMgr:sendToClientChangeRole(RoomInteractiveData.curOptionFuncBriefInfo.uin, voiceRole);

			RoomInteractiveData.waitChangeRoleResult = true;
			local index = 0;
			for i=1, 6 do							--等结果
				if not RoomInteractiveData.waitChangeRoleResult then
					break;
				end

				index = index + 1;
				threadpool:wait(0.5);
			end

			getglobal("LoadLoopFrame3"):Hide();

			if index == 6 then	--超时
				RoomInteractiveData.waitChangeRoleResult = false;
				ShowGameTips(GetS(3752), 3);
			end
		end);
	end
end

function RespGVChangeRole(result)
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

--权限开关
function RoomUIFrameFuncOptionPermitSwitchBtn_OnClick()
	local CSAuthority = getglobal("RoomUIFrameFuncOptionCSAuthority")
	getglobal("RoomUIFrameFuncOptionAdjustTeamFrame"):Hide();
	-- 这个ui本来是给云服用的 后面普通房间也要改成这样
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		-- 被操作人的uin
		local uin = this:GetClientUserData(0)
		if CSAuthority:IsShown() then
			CSAuthority:Hide()
		else
			CSAuthority:Show()
			UpdateCSAuthority(uin)
		end
	else
		if RoomInteractiveData.curOptionFuncBriefInfo then
			local uin = RoomInteractiveData.curOptionFuncBriefInfo.uin;
			if IsRoomOwner() or uin == AccountManager:getUin() then
				if CSAuthority:IsShown() then
					CSAuthority:Hide()
				else
					CSAuthority:Show()
					UpdateNormalRoomAuthority(uin)
				end
			else
				CSAuthority:Hide()
			end
		else
			CSAuthority:Hide()
		end
	end
	--[[ todo_delete
	if RoomInteractiveData.curOptionFuncBriefInfo then
		local uin = RoomInteractiveData.curOptionFuncBriefInfo.uin;
		local permits = PermitsMgr:getPlayerPermits(uin);
		local text;
		if not hasbit(permits, bit(1)) then
			permits = setbit(permits, bit(1));
			text = GetS(1224);
		else
			permits = clearbit(permits, bit(1));
			text = GetS(1225);
		end

		PermitsMgr:setPlayerPermits(uin, permits);
		PermitsMgr:sendPermitMsg(uin);
		ClientCurGame:sendChat(text, 1, uin);

		if HasUIFrame(RoomInteractiveData.curHightlightName) then
			local parentName = getglobal(RoomInteractiveData.curHightlightName):GetParentFrame():GetParent();
			UpdateFuncOptionFrame(RoomInteractiveData.curOptionFuncBriefInfo, parentName);
		end
	end
	]]
end

local getPlayerWorldPermit = function(uin,bit)
	if CurWorld and CurWorld.isGameMakerRunMode and CurWorld:isGameMakerRunMode() then
		if uin and uin > 0 and ClientCurGame then
			player = ClientCurGame:getPlayerByUin(uin);
			if player and WorldMgr and WorldMgr.getPlayerPermit then
				local teamId = player:getTeam()
				return WorldMgr:getPlayerPermit(bit, teamId)
			end
		end
	end
	return true
end

function UpdateNormalRoomAuthority(uin)
	-- 操作人自身的操作权限
	local tiptext = getglobal("RoomUIFrameFuncOptionCSAuthorityTipsText")
	tiptext:SetText(GetS(9657),224,220,202)
	tiptext:SetLinkTextColor(224,220,202)

	for i, v in ipairs(RentPermitCtrl.t_btnConfig) do
		local btnname = "RoomUIFrameFuncOptionCSAuthorityBtn"..i
		-- 普通房间 只能主机操作
		if not IsRoomOwner() then
			getglobal(btnname.."Normal"):SetGray(true);
			getglobal(btnname):Disable();
		else
			if getPlayerWorldPermit(uin,v.mapPermitId) then
				getglobal(btnname):Enable(true);
			else
				getglobal(btnname):Disable(true);
			end
			
		end

		local tick = getglobal(btnname.."Tick")
		if PermitsMgr:getPlayerPermits(uin, v.bit) == 1 and getPlayerWorldPermit(uin,v.mapPermitId) then
			tick:Show()
		else
			tick:Hide()
		end
	end
end
--调整队伍面板
function RoomUIFrameFuncOptionAdjustTeamBtn_OnClick()
	UpdateAdjustTeamFrame();
	getglobal("RoomUIFrameFuncOptionAdjustTeamFrame"):Show();
	getglobal("RoomUIFrameFuncOptionCSAuthority"):Hide()
end

--踢出房间
function RoomUIFrameFuncOptionKickBtn_OnClick()
	if (IsRoomOwner() or RentPermitCtrl:IsRentRoom() ) and  RoomInteractiveData.curOptionFuncBriefInfo then 	--主机才能踢人
		MessageBox(5, GetS(446, RoomInteractiveData.curOptionFuncBriefInfo.nickname));
		getglobal("MessageBoxFrame"):SetClientUserData(0, RoomInteractiveData.curOptionFuncBriefInfo.uin);
		if RentPermitCtrl:IsRentRoom() then
			local myAuthority = PermitsMgr:getCSAuthority(AccountManager:getUin());
			getglobal("MessageBoxFrame"):SetClientUserData(1, myAuthority.Type);
		else
			getglobal("MessageBoxFrame"):SetClientUserData(1, 0);
		end
		getglobal("MessageBoxFrame"):SetClientString( "房间踢人" );
	else
		ShowGameTips(GetS(448), 3);
	end
end

ReportChatCon = {
	LocalUinList = {};

	AddUinIntoBlacklist = function(self, uin)
		self.LocalUinList[uin] = true;
	end;

	ResetUinBlacklist = function(self)
		self.LocalUinList = nil;
		self.LocalUinList = {};
	end;

	CheckUinBlacklist = function(self, uin)
		if self.LocalUinList[uin] then
			return true;
		end

		return false;
	end;
}

--LLDO:举报
function RoomUIFrameFuncOptionReport_OnClick()
	local uin = RoomInteractiveData.curOptionFuncBriefInfo.uin;
	local nickname = RoomInteractiveData.curOptionFuncBriefInfo.nickname;

	ReportChatCon:AddUinIntoBlacklist(uin);
	local index = 0;
	local content = "";
	for k, v in pairs(RoomInteractiveData.chatMsg) do
		index = index + 1;
		if v.uin and v.uin == uin then
			content = content .. " " .. v.content;
		end
		
		if index >= 20 then
			break;
		end
	end

	InformControl:AddInformInfo(103, 
		uin, 
		nickname, 
		0, 
		GetS(10517) .. "#c1ec832" .. nickname .. "(" .. uin.. ")", ns_http.func.url_encode(content))
		:Enqueue();
	--SetReportOptionFrame("game", RoomInteractiveData.curOptionFuncBriefInfo.uin, RoomInteractiveData.curOptionFuncBriefInfo.nickname);
end

--设置刷屏禁言时长的层级
function SelectMinutes_OnClick()
	--getglobal("RoomUIFrameSetOptionSpamPreventionMinuteOptions"):AddLevelRecursive()
	
	local btnMute = getglobal("MuteInfinitely")
	-- 云服屏蔽永久禁言
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType()  then
		btnMute:Hide()
	else
		btnMute:Show()
	end
end
-------------------------------------------AdjustTeamFrame----------------------------------------
function CalcAllTeamPlayerNum()
	for i=1, RoomInteractiveData.maxTeamNum do
		RoomInteractiveData.teamData[i].num = 0;
	end
	RoomInteractiveData.teamData[999].num = 0;

	local num = ClientCurGame:getNumPlayerBriefInfo();
	for i=1, num do
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if briefInfo and briefInfo.teamid > 0 then
			RoomInteractiveData.teamData[briefInfo.teamid].num = RoomInteractiveData.teamData[briefInfo.teamid].num + 1;
		end
	end

	local myBriefInfo = ClientCurGame:getPlayerBriefInfo(-1);	--自己
	if myBriefInfo ~= nil and myBriefInfo.teamid > 0 then
		RoomInteractiveData.teamData[myBriefInfo.teamid].num = RoomInteractiveData.teamData[myBriefInfo.teamid].num + 1;
	end
end

function UpdateAdjustTeamFrame()
	CalcAllTeamPlayerNum();

	local teamNum = ClientCurGame:getNumTeam();
	local maxTeamPlayerNum = math.ceil(ClientCurGame:getMaxPlayerNum()/teamNum);
	for i=1, RoomInteractiveData.maxTeamNum do
		local teamUI = getglobal("AdjustTeamBtn"..i);
		if i <= teamNum then
			teamUI:Show();
			if RoomInteractiveData.curOptionFuncBriefInfo and RoomInteractiveData.curOptionFuncBriefInfo.teamid == i then
				getglobal("AdjustTeamBtn"..i.."Bkg"):SetColor(50, 220, 100, 180);
			else
				getglobal("AdjustTeamBtn"..i.."Bkg"):SetColor(255, 255, 255, 255);
			end

			local color = "#c46d441";

			local t_data = RoomInteractiveData.teamData[i];
			if t_data then
				if t_data.num >= maxTeamPlayerNum then
					color = "#cff523b";
				end

				local text = GetS(t_data.nameSID)..color.."  ("..t_data.num..")#n";
				getglobal("AdjustTeamBtn"..i.."Name"):SetText(text);
			end
		else
			teamUI:Hide();
		end
	end
	Log('UpdateAdjustTeamFrame');
	--设置玩家
	if teamNum == 0 then
		local briefnum = ClientCurGame:getNumPlayerBriefInfo() + 1;
		if ClientCurGame:getHaveJudge() then
			briefnum = briefnum - 1;
		end
		local t_data = RoomInteractiveData.teamData[998];
		local teamUI = getglobal("AdjustTeamBtn998");
		teamUI:Show();
		getglobal("AdjustTeamBtn998Bkg"):SetColor(255, 255, 255, 255);
		local color = "#c46d441";
		local text = GetS(t_data.nameSID)..color.."  ("..briefnum..")#n";
		getglobal("AdjustTeamBtn998Name"):SetText(text);
		teamUI:SetPoint("top", "RoomUIFrameFuncOptionAdjustTeamFrame", "top", 0, 14+(teamNum)*54);
		teamNum = 1;
	else
		local teamUI = getglobal("AdjustTeamBtn998");
		teamUI:Hide();
	end
	--设置裁判
	local t_data = RoomInteractiveData.teamData[999];
	local teamUI = getglobal("AdjustTeamBtn999");
	teamUI:Show();
	local color = "#c46d441";
	local judge_num = t_data.num or 0;
	if ClientCurGame:getHaveJudge() then
		getglobal("AdjustTeamBtn999Bkg"):SetColor(50, 220, 100, 180);
		judge_num = 1;
		color = "#cff523b";
	else
		getglobal("AdjustTeamBtn999Bkg"):SetColor(255, 255, 255, 255);
	end	
	local text = GetS(t_data.nameSID)..color.."  ("..judge_num..")#n";
	getglobal("AdjustTeamBtn999Name"):SetText(text);
	teamUI:SetPoint("top", "RoomUIFrameFuncOptionAdjustTeamFrame", "top", 0, 14+(teamNum)*54);
end

--调整队伍
function AdjustTeamBtn_OnClick()
	local teamId = this:GetClientID();
	if teamId > 0 and RoomInteractiveData.curOptionFuncBriefInfo and ClientCurGame:getGameStage() == 1 then
		if teamId == 998 then -- 添加teamId == 999可显示裁判标签
			teamId = 0;
		end

		-- 需要限制队伍的人数
		local setmgr = WorldMgr and WorldMgr:getBaseSettingManager();
		if setmgr and not setmgr:canAddTeam(teamId) then
			ShowGameTips(GetS(34246));--当前队伍人数已超
			return;
		end

		if RentPermitCtrl:RentChangePlayerTeam(RoomInteractiveData.curOptionFuncBriefInfo.uin, teamId) then
			return
		end


		if ClientCurGame:changePlayerTeam(RoomInteractiveData.curOptionFuncBriefInfo.uin, teamId) then

		end
	end
end
------------------------------------------RoomUIFrameSet-------------------------------------------
--[[
	房间设置
]]
function RoomUIFrameSet_OnShow()
	if RentPermitCtrl:IsRentRoom() then return end

	local disableItemSwitch		= getglobal("RoomDisableItemSwitch");
	local RandSpawnModeSwitch 	= getglobal("RandSpawnModeSwitch");
	local RoomBlacklistView 	= getglobal("RoomBlacklistView");
    local randSpawnFrame 		= getglobal("RoomUIFrameSetOptionRandSpawn");
    local disableItmeFrame      = getglobal("RoomUIFrameSetOptionDisableItem");

	local roomVoiceFrame		= getglobal("RoomUIFrameSetOptionRoomVoice");
	

	local createMode = false;
	if ClientCurGame:isInGame() and CurWorld:isGodMode() then    --LLTODO:如果在游戏中, 且是创造模式
		createMode = true;
	end

	if IsRoomOwner() then
--		setTitle:SetText(GetS(869));
		disableItemSwitch:Show();
		RandSpawnModeSwitch:Show();
		RoomBlacklistView:Show();
		UpdateOwnerDisableItemInfo();
		UpdateOwnerRandSpawnModeInfo();
	else
--		setTitle:SetText(GetS(870));
		disableItemSwitch:Hide();
		RandSpawnModeSwitch:Hide();
		RoomBlacklistView:Hide()
		UpdateOwnerRandSpawnModeInfo();
		UpdateMemberSetInfo();
	end
	UpdateOwnerPermissionModeInfo();
	if GYouMeVoiceMgr:isInit() and ClientMgr:YouMeVocieEnable() then
		roomVoiceFrame:Show();
	else
		roomVoiceFrame:Hide();
	end

    -- 开发者工具页面开启玩法模式退出后重置按钮时，隐藏禁用危险物品和随机出生点按钮
    if CurWorld:ignoreSave() then
        randSpawnFrame:Hide()
        disableItmeFrame:Hide()
        roomVoiceFrame:SetPoint("top", "RoomUIFrameSetOptionRoomPermits", "bottom", 0, 10)
    else
        randSpawnFrame:Show()
        disableItmeFrame:Show()
        roomVoiceFrame:SetPoint("top", "RoomUIFrameSetOptionRandSpawn", "bottom", 0, 10)
    end

    if createMode then
        print("kekeke randSpawnFrame Hide");
        disableItmeFrame:Show()
        randSpawnFrame:Hide();
        roomVoiceFrame:SetPoint("top", "RoomUIFrameSetOptionDisableItem", "bottom", 0, 10);
    elseif not CurWorld:ignoreSave() then
        print("kekeke randSpawnFrame Show");
        randSpawnFrame:Show();
        roomVoiceFrame:SetPoint("top", "RoomUIFrameSetOptionRandSpawn", "bottom", 0, 10);
    end

	UpdateRoomSetVoiceInfo()

	SpamPreventionPresenter:requestSpamPreventionSettings();
	RoomUIPlayer_OnClick();
end
-- 更新 游戏权限
function UpdateOwnerPermissionModeInfo()
	local permitType = PermitsMgr:getPlayerRoomCommonPermitsType()
	if ROOM_GAME_COMMON_SET_FREE == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9714);  --自由
	elseif ROOM_GAME_COMMON_SET_GUEST == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9715);  --游客
	elseif ROOM_GAME_COMMON_SET_WHOLE == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9660);  --整体
	end
end

function UpdateDisableItemSwitchState(state)
	--租赁服权限设置
	if  RentPermitCtrl:SetDisableItemSwitchState(state) then return end

	if state == 0 then
		PermitsMgr:setPlayerGamePermits(0, 2,CS_PERMIT_DANGER, false)
	else
		PermitsMgr:setPlayerGamePermits(0, 2,CS_PERMIT_DANGER, true)
	end

	UpdateOwnerDisableItemInfo();
	local isban = PermitsMgr:getPlayerPermits(0,CS_PERMIT_DANGER) == 1 and true or false
	SetAllDisableItemPermits(isban);
	PermitsMgr:sendPermitMsg(0);
	ShortCutFrame_UpdateAllGrids();

	if CurWorld:ignoreSave() then
		ShowGameTips(GetS(4969));
	end
end

function SetAllDisableItemPermits(state)
	for i=1, #(g_DangerItemsForBan) do
		PermitsMgr:banItem(g_DangerItemsForBan[i], state);
	end
end

function UpdateOwnerDisableItemInfo()
	local state;
	if PermitsMgr:getPlayerPermits(0,CS_PERMIT_DANGER) == 0 then	--不禁用
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionDisableItemTitle", 873);
		state = 0;
	else						--禁用危险物品
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionDisableItemTitle", 874);
		state = 1;
	end


	SetSwitchBtnState("RoomDisableItemSwitch", state);
end

function isguest(permit)
	return hasbit(permit, bit(1));
end

function UpdateOwnerRandSpawnModeInfo()
	local state;
	if not PermitsMgr:getRandSpawnMode() then	--不禁用
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRandSpawnTitle", 6125);
		state = 0;
	else										--禁用
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRandSpawnTitle", 6124);
		state = 1;
	end

	SetSwitchBtnState("RandSpawnModeSwitch", state);
end

function UpdateOwnerRandSpawnModeState(state)
	if state == 0 then
		PermitsMgr:setRandSpawnMode(false);
	else
		PermitsMgr:setRandSpawnMode(true);
	end
	UpdateOwnerRandSpawnModeInfo();
	PermitsMgr:sendPermitMsg(0);

	if CurWorld:ignoreSave() then
		ShowGameTips(GetS(4969));
	end
end

function UpdateRoomSetVoiceInfo()
	Log("kekeke UpdateRoomSetVoiceInfo");

	local voiceSwitch 		= getglobal("RoomVoiceSwitch");
	local voiceSwitchBkg	= getglobal("RoomVoiceSwitchBkg");
	local voiceSwitchPoint	= getglobal("RoomVoiceSwitchPoint");
	local voiceName			= getglobal("RoomUIFrameSetOptionRoomVoiceName");
	local roomBlacklistFrame= getglobal("RoomUIFrameSetOptionBlacklist");

	local micFrame			= getglobal("RoomUIFrameSetOptionMic");
	local speakerFrame			= getglobal("RoomUIFrameSetOptionSpeaker");

	local state;
	local isJoinVoiceRoom = false;

	if GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() then
		isJoinVoiceRoom = true
	end

	
	if isJoinVoiceRoom then	--已经加入了语音房间
	--	voiceName:SetText(GetS(6125));
		voiceSwitch:Disable();
		voiceSwitchBkg:SetGray(true);
		voiceSwitchPoint:SetGray(true);

		micFrame:Show();
		speakerFrame:Show();
		roomBlacklistFrame:SetPoint("top", "RoomUIFrameSetOptionSpeaker", "bottom", 0, 10);


		SetSwitchBtnState("MicSwitch", ClientMgr:getGameData("micswitch"));
		SetSwitchBtnState("SpeakerSwitch", ClientMgr:getGameData("speakerswitch"));

		state = 1;

		if IsNationalVoice() then
			voiceName:SetText(GetS(1208));
		else
			voiceName:SetText(GetS(1188));
		end
	else														--还没加入语音房间
		voiceName:SetText(GetS(1209));
		voiceSwitch:Enable();
		voiceSwitchBkg:SetGray(false);
		voiceSwitchPoint:SetGray(false);

		micFrame:Hide();
		speakerFrame:Hide();
		roomBlacklistFrame:SetPoint("top", "RoomUIFrameSetOptionRoomVoice", "bottom", 0, 10);

		state = 0;
	end

	SetSwitchBtnState("RoomVoiceSwitch", state);

	--LLDO:13岁保护模式
	local MicSwitchBkg	= getglobal("MicSwitchBkg");
	local MicSwitchPoint	= getglobal("MicSwitchPoint");
	if IsProtectMode() then
		Log("ProtectMode: MicSwitch, SetGray!!!");
		MicSwitchBkg:SetGray(true);
		MicSwitchPoint:SetGray(true);
		SetSwitchBtnState("MicSwitch", false);
	else
		MicSwitchBkg:SetGray(false);
		MicSwitchPoint:SetGray(false);
	end
end

function UpdateRoomVoiceState(state)
	print("kekeke UpdateRoomVoiceState", state);
	if state == 1 then
		GVoiceJoinRoomBtn_OnClick();
	end
end

function UpdateRoomMicState(state)
	Log("UpdateRoomMicState:");

	--LLDO:13岁保护模式特殊处理
	if IsProtectMode() then
		--房间语音开关不可用, 点击飘字
		Log("UpdateRoomMicState: MicSwitch, OnClick!!!");
		SetSwitchBtnState("MicSwitch", false);

		ShowGameTips(GetS(20211), 3);
		return;
	end

	GVoiceMicSwitch()
end

function UpdateRoomSpeakerState(state)
	GVoiceSpeakerSwitch()
end

function UpdateMemberSetInfo()
	local SpamPreventionPresenter = _G.SpamPreventionPresenter

	--权限
	local permitType = PermitsMgr:getPlayerRoomCommonPermitsType()
	if ROOM_GAME_COMMON_SET_FREE == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9714);  --自由
	elseif ROOM_GAME_COMMON_SET_GUEST == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9715);  --游客
	elseif ROOM_GAME_COMMON_SET_WHOLE == permitType then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRoomPermitsTitle", 9660);  --整体
	end

	--危险物品
	if PermitsMgr:getPlayerPermits(0,CS_PERMIT_DANGER) == 0 then
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionDisableItemTitle", 873);
	else
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionDisableItemTitle", 874);
	end

	--随机出生点
	if not PermitsMgr:getRandSpawnMode() then	--不随机
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRandSpawnTitle", 6125);
	else										--随机
		SpamPreventionPresenter:displayRoomSettingsTitleTemplateWidth("RoomUIFrameSetOptionRandSpawnTitle", 6124);
	end
end

-- function RoomPermitsTipsBtn_OnClick()
-- 	RoomUIFrameSetTips(1191, this:GetName());
-- end

-- function DisableItemTipsBtn_OnClick()
-- 	RoomUIFrameSetTips(1192, this:GetName());
-- end

-- function RandSpawnTipsBtn_OnClick()
-- 	RoomUIFrameSetTips(1194, this:GetName());
-- end

function RoomUIFrameSetTips(sId, btnName)
	-- getglobal("RoomUIFrameSetTipsText"):SetText(GetS(sId), 247, 227, 166)
	getglobal("RoomUIFrameSetTipsText"):SetText(GetS(sId))
	-- local height = getglobal("RoomUIFrameSetTipsText"):GetTotalHeight() / UIFrameMgr:GetScreenScaleY();

	getglobal("RoomUIFrameSetTips"):SetPoint("topright", btnName, "topleft", -20, 0)
	-- getglobal("RoomUIFrameSetTipsBkg"):SetHeight(height+24);
	getglobal("RoomUIFrameSetTips"):Show();
end

function RoomUIFrameSetTips_OnClick()
	getglobal("RoomUIFrameSetTips"):Hide();
end
----------------------------------------RoomUIFrameQR----------------------------------------
--local t_JoinRoomQR = nil
local RoomQR_Generated = false;
function RoomUIFrameQR_OnShow()
	if ClientCurGame == nil or  ClientCurGame.getHostUin == nil then
		getglobal("RoomUIFrameQR"):Hide();
	end
	
	local curTime = AccountManager:getSvrTime();
	--if not t_JoinRoomQR or not AccountManager:isSameDay(curTime, t_JoinRoomQR.Time) or ClientCurGame:getHostUin() ~= t_JoinRoomQR.RoomUin then
		local bRoomOwner = IsRoomOwner()
		local isRoomOwner = bRoomOwner and 1 or 0;
		local worldID = WorldMgr:getWorldId()
		local collaborationMode = IsArchiveMapCollaborationMode() 
		local t = {Type="joinroom", Time=curTime, RoomUin=ClientCurGame:getHostUin(), IsRoomOwner=isRoomOwner, PW=RoomInteractiveData.curRoomPW, CollaborationMode=collaborationMode, WorldID=worldID};
		local jsonStr = JSON:encode(t);


		if QRCode:EncodeStringToPngFile(jsonStr, "data/http/thumbs/roomqrcode.png_", 8, LuaColorRGBA(73, 70, 63, 255), LuaColorRGBA(0, 0, 0, 0)) then
			getglobal("RoomUIFrameQRQRCode"):SetTexture("data/http/thumbs/roomqrcode.png_", true);
		end
	--end
end
----------------------------------------RoomUIFrameCenter-------------------------------------------
function RoomUIFrameCenter_OnLoad()
	this:RegisterEvent("GE_UPDATE_CHATMSG");
end



function RoomUIFrameCenter_OnEvent()
	if arg1 == "GE_UPDATE_CHATMSG" then
		Log("RoomUIFrameCenter_OnEvent");

		local ge = GameEventQue:getCurEvent();

		local chattype = ge.body.chat.chattype;
		local speaker = ge.body.chat.speaker;
		local content = ge.body.chat.content;
		local uin = ge.body.chat.uin;
		local language = ge.body.chat.language;

		local t_tanslate={};
		--暂时只能发送系统短语
		local doNotFilter = false 
		if content ~= "" then 
			local env = get_game_env();
			--[[
			if not string.find(content,"&") and env ~= 10 then
				return 
			end 
			]]
			local index = string.find(content, "#")
			if index and index > 0 then
				local str = string.sub(content, 1, index-1) -- 截取玩家昵称	
				local inviteFriends = RoomInteractiveData.alreadyInviteUins	
				for k,v in pairs(inviteFriends) do
					local player = WorldMgr and WorldMgr:getPlayerByUin(k)
					-- 判断是否是当前玩家邀请进来的
					if player and player:getNickname() == str then
						-- 新增冒险回归活动“邀请好友参与联机模式”任务上报
						if GetInst("ComeBackSysConfig"):IsNeedReportEvent(6) then
							GetInst("ComeBackSysConfig"):RequestEvent(6)
						end
					end
				end
			end

			if string.find(content,"&") == 1 then 
				content = string.gsub(content,"&","")
				if tonumber(content) == 10 then 
					local player = WorldMgr and WorldMgr:getPlayerByUin(uin) or CurMainPlayer
					if not player then
						local x,y,z = 0, 0, 0
						content = GetS(PhraseList[tonumber(content)],x .. "," .. z,y)
					else
						local x,y,z = player:getPosition(0,0,0)
						x, y, z = CoordDivBlock(x, y, z)

						content = GetS(PhraseList[tonumber(content)],x .. "," .. z,y)
					end
				else
					content = GetS(PhraseList[tonumber(content)])
				end 
				doNotFilter = true 
			elseif string.find(content, "OnSnapshotForPCFinished_") == 1 then
				--OnSnapshotForPCFinished 过来的路径 也不做过滤处理
				content = string.sub(content, string.len("OnSnapshotForPCFinished_")+1, string.len(content))
				doNotFilter = true
			end 
		end 

		if content ~= "" and (chattype==0 or chattype==1) then
			--官网网址不屏蔽
			if IsIgnoreReplace(content, {CheckMiniUrl = true}) then
				doNotFilter = true
			end
			if not doNotFilter then 
				content = DefMgr:filterString(content);	--过滤敏感词
			end 
			if chattype == 0 then
				--content,_ = string.gsub(content, "#", "*");	--过滤'#'
				if speaker == "" or uin == AccountManager:getUin() then
					local nickName = AccountManager:getNickName();
					local sp = AccountManager:getBlueVipIconStr(AccountManager:getUin())..nickName..getSpectatorIconStr(uin);
					RoomInteractiveData:AddRoomChat({type='own_msg', content=content, speaker=sp, uin=uin, id=RoomInteractiveData.msgId});
				else
					if string.sub(content, 1, 6) == "@audio" then return end

					local msgType = 'other_msg';
					if AccountManager:getNickName() == speaker or uin == AccountManager:getUin()then
						msgType = 'own_msg';
					end

					local sp = speaker;
					if uin ~= 0 then
						sp = AccountManager:getBlueVipIconStr(uin)..sp..getSpectatorIconStr(uin);
					end
					
					if ClientCurGame and ClientCurGame.getHostUin and if_open_google_translate_room(ClientCurGame:getHostUin()) and language ~= get_game_lang() then
						local transText,srcLang = Google_Language_Translate(content,get_game_lang_str());
						if transText ~= "" then
							t_tanslate.translatedText = transText;
							t_tanslate.translateSrc = srcLang;
							t_tanslate.IsTranslated = true;

							RoomInteractiveData:AddRoomChat({type=msgType, content=content, speaker=sp, uin=uin, id=RoomInteractiveData.msgId,translateText=transText,translateSrc=srcLang,IsTranslated=true});
						else
							ShowGameTips(GetS(2037),3);
							RoomInteractiveData:AddRoomChat({type=msgType, content=content, speaker=sp, uin=uin, id=RoomInteractiveData.msgId});
						end
					else
						RoomInteractiveData:AddRoomChat({type=msgType, content=content, speaker=sp, uin=uin, id=RoomInteractiveData.msgId});
					end
				end
			else
				local text = content;
				RoomInteractiveData:AddRoomChat({type='sys_msg', content=text, id=RoomInteractiveData.msgId});
			end
        end
        local filterInfo = { src_uin = uin }
		ChatContentFrameEvent(t_tanslate,chattype,speaker,content,doNotFilter,filterInfo);
	end
end

function RoomInteractiveData:AddRoomChat(chatMsg)
	Log("add room chat ");
	local curTime = AccountManager:getSvrTime();
	local hour = os.date("%H", curTime);
	local minute = os.date("%M", curTime);
	local aChatMsgss = self.chatMsg;
	if curTime - self.lastMsgTime > 60 then
		local text = hour..":"..minute;
		self.msgId = self.msgId + 1;
		table.insert(aChatMsgss, {type='sys_msg', content=text, id=self.msgId});
	end
	self.lastMsgTime = curTime;

	self.msgId = self.msgId + 1;
	table.insert(aChatMsgss, chatMsg);

	--超出最大消息数量的，移除最早的消息
	for i=self.maxMsg+1, #(aChatMsgss) do
		table.remove(aChatMsgss, 1);
	end

    SpamPreventionPresenter:requestFilterMaskedChatMsgs();
    RoomInteractiveData:UpdateRoomChat();
end

function RoomInteractiveData:filterMaskedChatMsgs(mSpeakingMasked)
	local aMaskedChatMsgs = self.m_aMaskedChatMsgs
	local chatMsgs = self.chatMsg
	local index = 0
	local oldLength = #aMaskedChatMsgs
	local length = #chatMsgs
	if length <= 0 then
		for i=1, oldLength do
			aMaskedChatMsgs[i] = nil
		end
		return
	end
	for i=1, length do
		local msg = chatMsgs[i]
        if msg.type == 'sys_msg' then	--系统消息
            index = index + 1
            aMaskedChatMsgs[index] = msg
        elseif not mSpeakingMasked[msg.uin] then
            index = index + 1
            aMaskedChatMsgs[index] = msg
        end
	end
    for i=index+1, oldLength do
        aMaskedChatMsgs[i] = nil
	end
end

function RoomCharMsgTemplateHead_OnClick()

end

--拒绝权限申请
function RoomChatMsgTemplatePermitsRefuseBtn_OnClick()
	local uin = this:GetParentFrame():GetClientID();
	print("kekeke RoomCharMsgTemplatePermitsRefuseBtn_OnClick:", uin);

	if uin > 1 then
		ClientCurGame:replyApplyPermits(uin, 0);

		local t_msgInfos = RoomInteractiveData.FindPermitsMsgInfosByUin(uin);
		for i=1, #t_msgInfos do
			t_msgInfos[i].result = 'refuse';
		end

		if #t_msgInfos > 0 then
			RoomInteractiveData:UpdateRoomChat();
		end
	end
end

--同意权限申请
function RoomChatMsgTemplatePermitsAgreeBtn_OnClick()
	local uin = this:GetParentFrame():GetClientID();
	if uin > 1 then
		PermitsMgr:setPlayerGamePermits(uin, 1);
		PermitsMgr:sendPermitMsg(uin);
		ClientCurGame:replyApplyPermits(uin, 1);
		local t_msgInfos = RoomInteractiveData.FindPermitsMsgInfosByUin(uin);
		for i=1, #t_msgInfos do
			t_msgInfos[i].result = 'agree';
		end

		if #t_msgInfos > 0 then
			RoomInteractiveData:UpdateRoomChat();
		end
	end
end
--[[
	更新右侧RoomChatBox房间聊天的信息
]]
function RoomInteractiveData:UpdateRoomChat()
	--print(debug.traceback());

	if not getglobal("RoomUIFrame"):IsShown() then
		return
	end

	local height = 0;
	local getglobal = getglobal
	local ReportChatCon = ReportChatCon
	local ClientCurGame = ClientCurGame
	local GetHeadIconIndex = GetHeadIconIndex
	for i=1, self.maxMsg do
		local msgUI = getglobal("RoomChatBoxMsg"..i);
		local aMaskedChatMsgs = self.m_aMaskedChatMsgs;
		if i <= #aMaskedChatMsgs then
			msgUI:Show();
			local sysMsgUI 		= getglobal("RoomChatBoxMsg"..i.."SystemMsg");
			local normalMsgUI 	= getglobal("RoomChatBoxMsg"..i.."NormalMsg");

			msgUI:SetPoint("top", "RoomChatBoxPlane", "top", 0, height)
			local msg = aMaskedChatMsgs[i];
			if msg and msg.uin and ReportChatCon:CheckUinBlacklist(msg.uin) then
				return;
			end

			if msg.type == 'sys_msg' then	--系统消息
				sysMsgUI:Show();
				normalMsgUI:Hide();

				local textWidth = getglobal(sysMsgUI:GetName().."Text"):GetTextExtentWidth(msg.content);

				local width = getglobal(sysMsgUI:GetName().."Text"):GetTextExtentWidth(msg.content) / UIFrameMgr:GetScreenScaleX() + 30;

				width = width > 600 and 600 or width;
				getglobal(sysMsgUI:GetName()):SetSize(width, 28);

				getglobal(sysMsgUI:GetName().."Text"):SetText(msg.content);
				msgUI:SetSize(665, 28);
				height = height + 40;
			else
				sysMsgUI:Hide();
				normalMsgUI:Show();

				local headUI 	= getglobal(normalMsgUI:GetName().."Head");
				local headIcon 	= getglobal(normalMsgUI:GetName().."HeadIcon");
				local headFrame = getglobal(normalMsgUI:GetName().."HeadFrame");
				local bkg		= getglobal(normalMsgUI:GetName().."Bkg");
				local arrow		= getglobal(normalMsgUI:GetName().."Arrow");
				local textUI 	= getglobal(normalMsgUI:GetName().."Text");
				local speakerUI	= getglobal(normalMsgUI:GetName().."Speaker");
				local permitsUI	= getglobal(normalMsgUI:GetName().."Permits");
				local SpectatorIcon = getglobal(normalMsgUI:GetName().."HeadSpectatorIcon");

				if msg.uin then
					local briefInfo = nil;
					if msg.type == 'own_msg' then
						briefInfo = ClientCurGame.getPlayerBriefInfo and ClientCurGame:getPlayerBriefInfo(-1);
					else
						briefInfo = ClientCurGame.getPlayerBriefInfo and ClientCurGame:findPlayerInfoByUin(msg.uin);
					end
					if briefInfo and briefInfo.inSpectator == 1 then
						if briefInfo.teamid ~= 999 then
							headIcon:SetGray(true);
							SpectatorIcon:SetTexUV('tlwrq_icon01');
						else
							headIcon:SetGray(false);
							SpectatorIcon:SetTexUV('tlwrq_icon02');
						end
						SpectatorIcon:Show();
					else
						headIcon:SetGray(false);
						SpectatorIcon:Hide();
					end
				end

				local msgUIHeight = 0;
				if msg.type == 'permits_msg' then
					permitsUI:SetClientID(msg.uin);

					permitsUI:Show();
					textUI:Hide();

					headUI:SetPoint("topleft", normalMsgUI:GetName(),"topleft", 5, 5);
					bkg:SetPoint("topleft", normalMsgUI:GetName(), "topleft", 105, 30);
					bkg:SetSize(500, 60);
--					arrow:SetTexUV("fjxx_jiantou01");
--					arrow:SetPoint("topleft", bkg:GetName(), "topleft", -14, 13)
					arrow:SetPoint("topleft", bkg:GetName(), "topleft", -16, 6);
					arrow:setUvType(4);
					speakerUI:SetText(msg.speaker, 111, 111, 111);
					speakerUI:Show();

					msgUIHeight = 100;
					if msg.uin then
						local briefInfo = ClientCurGame:findPlayerInfoByUin(msg.uin);
						if briefInfo then
							headIcon:SetTexture("ui/roleicons/"..GetHeadIconIndex(briefInfo.model, briefInfo.skinid)..".png");
						end
					end

--					bkg:ChangeTextureTemplate("TexTemplate_fjxx_diban04");

					local permitsIcon 	= getglobal(permitsUI:GetName().."Icon");
					local agreeBtn 		= getglobal(permitsUI:GetName().."AgreeBtn");
					local refuseBtn 	= getglobal(permitsUI:GetName().."RefuseBtn");
					local resultText 	= getglobal(permitsUI:GetName().."Result");
					if msg.result then
						agreeBtn:Hide();
						refuseBtn:Hide();
						resultText:Show();
						if msg.result == 'agree' then	--同意
							resultText:SetText("#c309d12"..GetS(1185).."#n");
							permitsIcon:SetTexUV("fjxx_icon07");
						elseif msg.result == 'refuse' then	--拒绝
							resultText:SetText("#ce33141"..GetS(1186).."#n");
							permitsIcon:SetTexUV("fjxx_icon08");
						end
					else
						agreeBtn:Show();
						refuseBtn:Show();
						resultText:Hide();
						permitsIcon:SetTexUV("fjxx_icon06");
					end
				else
					textUI:Show();
					permitsUI:Hide();

					if msg.type == 'own_msg' then		--自己说话
						headUI:SetPoint("topright", normalMsgUI:GetName(),"topright", -5, -5);
						bkg:SetPoint("topright", normalMsgUI:GetName(), "topright", -105, 10);
--						arrow:SetTexUV("fjxx_jiantou02");
						arrow:SetPoint("topright", bkg:GetName(), "topright", 16, 6);
						arrow:setUvType(0);
						speakerUI:Hide();
						msgUIHeight = 10;


						--local index = GetHeadIconIndex();
						--headIcon:SetTexture("ui/roleicons/"..index..".png");
--						bkg:ChangeTextureTemplate("TexTemplate_fjxx_diban05");
					elseif msg.type == 'other_msg' then	--别人说话
						headUI:SetPoint("topleft", normalMsgUI:GetName(),"topleft", 5, 5);
						bkg:SetPoint("topleft", normalMsgUI:GetName(), "topleft", 105, 30);
--						arrow:SetTexUV("fjxx_jiantou01");
						arrow:SetPoint("topleft", bkg:GetName(), "topleft", -16, 6);
						arrow:setUvType(4);

						speakerUI:SetText(msg.speaker, 111, 111, 111);
						speakerUI:Show();
						msgUIHeight = 30;

--						bkg:ChangeTextureTemplate("TexTemplate_fjxx_diban04");
					end
					if msg.uin == AccountManager:getUin() then
						HeadCtrl:CurrentHeadIcon(headIcon:GetName());
						HeadFrameCtrl:CurrentHeadFrame(headFrame:GetName())
					else
						if msg.uin and ClientCurGame.findPlayerInfoByUin then
							local briefInfo = ClientCurGame:findPlayerInfoByUin(msg.uin);
							if briefInfo then
								local isHeadAvt = 0;
								if briefInfo.customjson ~= nil and  #briefInfo.customjson > 0 then
									isHeadAvt = tonumber(briefInfo.customjson);
								end
								HeadCtrl:SetPlayerHeadByUin(headIcon:GetName(),briefInfo.uin,briefInfo.model,briefInfo.accountSkinID,isHeadAvt);
								HeadFrameCtrl:SetPlayerheadFrameName(headFrame:GetName(),briefInfo.frameid);
							end
						end
					end
					local textWidth = textUI:GetTextExtentWidth(msg.content)  + 5;
					textWidth = textWidth >=470 and 470 or textWidth;
					textUI:resizeRect(textWidth, 400);

					if ClientCurGame.getHostUin and ClientCurGame:getHostUin() then
						if if_open_google_translate_room(ClientCurGame:getHostUin()) and msg.type == 'other_msg' then
							if msg.translateText ~= "" and msg.IsTranslated then
								textUI:SetText(ReplaceFilterString(msg.translateText), 118, 90, 62);
							else
								textUI:SetText(ReplaceFilterString(msg.content), 118, 90, 62);
							end
						else
							textUI:SetText(ReplaceFilterString(msg.content), 76, 76, 76);
						end
					else
						textUI:SetText(ReplaceFilterString(msg.content), 76, 76, 76);
					end
					--print("show chat:",msg.content)
					local textHeight = textUI:GetTotalHeight() / UIFrameMgr:GetScreenScaleY();
					if textHeight == 0 then --#999这种特殊字符
						textHeight = 31;
					end
					textUI:resizeRichHeight(textHeight+1);

					local bkgWidth = textWidth/UIFrameMgr:GetScreenScaleX() + 20;
					local bkgHeight = textHeight + 16;
					bkg:SetSize(bkgWidth, bkgHeight);


					msgUIHeight = msgUIHeight + bkgHeight;
					msgUIHeight = msgUIHeight <= 91 and 91 or msgUIHeight;
				end

				msgUI:SetSize(665, msgUIHeight);

				height = height+msgUIHeight + 5;
			end
		else
			msgUI:Hide();
		end
	end
	getglobal("RoomChatBoxPlane"):SetSize(665, math.max(getglobal("RoomChatBox"):GetHeight(), height));
	getglobal("RoomChatBox"):setCurOffsetY(math.min(0, getglobal("RoomChatBox"):GetHeight() - height - 92));
end

--房间内聊天
function AutomaticTranslation(msgData)
	Log("---AutomaticTranslation-")
	
	if msgData.translate and next(msgData.translate) ~= nil and msgData.translate[1].translatedText ~= "" then --已翻译
		return msgData.translate[1].translatedText;
	else
		msgData.translate={};
		local text,srcLang = Google_Language_Translate(msgData.content,get_game_lang_str());
		if text ~="" then
			table.insert(msgData.translate,{translatedText=text,sourceLanguage=srcLang,isShow = true});
			return msgData.translate[1].translatedText;
		else
			print("Translate Fail");
			return msgData.content;
		end
	end
end

function RoomMessageTextBtn_OnClick()
	local index = this:GetParentFrame():GetParentFrame():GetClientID()
	local normalMsgUI = getglobal("RoomChatBoxMsg"..index.."NormalMsg")
	if not normalMsgUI then
		return
	end

	local msgData = RoomInteractiveData.chatMsg[index]
	if not msgData or not next(msgData) then
		return
	end

	local isOpenGoogleTranslateRoom = if_open_google_translate_room(ClientCurGame:getHostUin())
	for i=1, RoomInteractiveData.maxMsg do
		if i <= #RoomInteractiveData.chatMsg then
			local parentName = "RoomChatBoxMsg"..i.."NormalMsg"
			local msgUi = getglobal(parentName.."MessageFunction")
			local msg = RoomInteractiveData.chatMsg[i]

			if index == i then
				if msgUi:IsShown() then
					msgUi:Hide()
				else
					local bkg = getglobal(parentName.."MessageFunctionBkg")
					local t_report = getglobal(parentName.."MessageFunctionTextReport")
					local t_translate = getglobal(parentName.."MessageFunctionTextTranslate")
					local btn_report = getglobal(parentName.."MessageFunctionReport")
					local btn_translate = getglobal(parentName.."MessageFunctionTranslate")

					local img_line = getglobal(parentName.."MessageFunctionLine")
					local arrow = getglobal(parentName.."MessageFunctionDownArrow")

					if msgData.type == 'other_msg' then
						if isOpenGoogleTranslateRoom then
							--显示举报 翻译
							btn_translate:Show()
							t_translate:Show()
							bkg:SetWidth(154)
							msgUi:SetWidth(154)

							img_line:Show()
							arrow:SetPoint("topleft", parentName.."MessageFunctionBkg", "bottomleft", 106, -6)
							t_report:SetPoint("topleft", parentName.."MessageFunctionBkg", "topleft",24,39)
						else
							--显示举报
							btn_translate:Hide()
							t_translate:Hide()
							bkg:SetWidth(77)
							msgUi:SetWidth(77)

							img_line:Hide()
							arrow:SetPoint("topleft", parentName.."MessageFunctionBkg", "bottomleft", 30, -6)
							t_report:SetPoint("topleft",parentName.."MessageFunctionBkg","topleft",24,39)
						end

						msgUi:Show()
					else
						msgUi:Hide()
					end
				end
			else
				msgUi:Hide();
			end
		end
	end
end

--举报
function RoomMessageTextReportBtn_OnClick()
	local index = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID();
	local msgData = RoomInteractiveData.chatMsg[index]
	if not msgData or not next(msgData) then
		return
	end
	
	local normalMsgUI = getglobal("RoomChatBoxMsg"..index.."NormalMsg")
	local msgUi = getglobal(normalMsgUI:GetName().."MessageFunction")
	if msgUi:IsShown() then
		msgUi:Hide()
	end

	local maxCount = 10
	local count = 0
	local content = ""
	for i = index, 1, -1 do
		local msg = RoomInteractiveData.chatMsg[i];
		if msg and msg.type ~= 'sys_msg' and count < maxCount then
			count = count + 1

			if content == "" then
				content = msg.content
			else
				content = msg.content..","..content
			end
		end
	end

	local nickName= msgData.speaker
	local titleStr = GetS(10517).."#c1ec832"..nickName
	if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
		--云服聊天
		if ClientCurGame then
			local roomId = ClientMgr:getCurrentRentRoomId()
			GetInst("UIManager"):Open("CloudServerReportingSys", 
				{tid=113, opUin = msgData.uin, nickname=nickName, chatType=4, chatExt=roomId, content = content, title = titleStr, exitCleaning = true})	
		end
	else
		--联机聊天
		GetInst("UIManager"):Open("CloudServerReportingSys", 
			{tid=113, opUin = msgData.uin, nickname=nickName, chatType=3, content = content, title = titleStr, exitCleaning = true})	
	end
end

--翻译
function RoomMessageTextTranslateBtn_OnClick()
	local index = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID();
	for i=1, RoomInteractiveData.maxMsg do
		local msgUI = getglobal("RoomChatBoxMsg"..i);
		if i <= #RoomInteractiveData.chatMsg then
			
			local normalMsgUI 	= getglobal("RoomChatBoxMsg"..i.."NormalMsg");
			local msg = RoomInteractiveData.chatMsg[i];
			local translateUI 	= getglobal(normalMsgUI:GetName().."MessageFunction");
			if index == i then
				if msg.type == 'other_msg' and msg.translatedText ~= "" and  msg.IsTranslated then	--别人说的话，即可以翻译
					msg.IsTranslated = false;
				else
					msg.IsTranslated = true;
				end
				translateUI:Hide();
				break;
			end
		end
	end
	RoomInteractiveData:UpdateRoomChat();
end

function RoomUIFrameCenterChatEdit_OnFocusGained()
--	UIFrameMgr:setCurEditBox(getglobal("RoomUIFrameCenterChatEdit"));
end

--游戏内聊天限制
function RoomUIFrameCenterChatEdit_OnClick()
	if FunctionLimitCtrl:IsNormalBtnClick(FunctionType.INMAP_CHAT_MSG) then
    	--常规
    else
    	--限制游戏内聊天
        getglobal("RoomUIFrameCenterChatEdit"):enableEdit(false);
    	return;
    end

    if false == AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.INMAP_CHAR, RoomUIFrameCenterChatEdit_OnClick) then
    	getglobal("RoomUIFrameCenterChatEdit"):enableEdit(false)
		return
	end

	--判断是否违规 做相应提示
	--（点击输入框），则提示“由于您的违规行为，无法使用聊天功能”。
	if ns_data.IsGameFunctionProhibited("ct2", 9789, 9802) then
		getglobal("RoomUIFrameCenterChatEdit"):enableEdit(false)
		return
	end

	getglobal("RoomUIFrameCenterChatEdit"):enableEdit(true)
end

function RoomUIFrameCenterFuncBtn_OnClick()
	if getglobal("RoomUIFrameCenterFuncFrame"):IsShown() then
		getglobal("RoomUIFrameCenterFuncFrame"):Hide();
	else
		getglobal("RoomUIFrameCenterFuncFrame"):Show();
	end
end

function RoomUIFrameCenterFuncFrame_OnShow()
	UpdateRoomUIFrameCenterFuncFrame();
end

function UpdateRoomUIFrameCenterFuncFrame()
	if IsRoomOwner() or PermitsMgr:getPlayerRoomCommonPermitsType() == ROOM_GAME_COMMON_SET_GUEST then	--不能申请房间权限
		getglobal("RoomUIFrameCenterFuncFrameApplyPermits"):Disable();
		getglobal("RoomUIFrameCenterFuncFrameApplyPermitsNormal"):SetGray(true);
	else
		getglobal("RoomUIFrameCenterFuncFrameApplyPermits"):Enable();
		getglobal("RoomUIFrameCenterFuncFrameApplyPermitsNormal"):SetGray(false);
	end

	if IsRoomOwner() or not IsNationalVoice() then	--不能申请麦克风权限
		getglobal("RoomUIFrameCenterFuncFrameGrabMic"):Disable();
		getglobal("RoomUIFrameCenterFuncFrameGrabMicNormal"):SetGray(true);
	else
		getglobal("RoomUIFrameCenterFuncFrameGrabMic"):Enable();
		getglobal("RoomUIFrameCenterFuncFrameGrabMicNormal"):SetGray(false);
	end
	if not ClientMgr:YouMeVocieEnable() then
		getglobal("RoomUIFrameCenterFuncFrameGrabMic"):Hide()
		getglobal("RoomUIFrameCenterFuncFrameBkg"):SetHeight(90)
	else
		getglobal("RoomUIFrameCenterFuncFrameGrabMic"):Show()
		getglobal("RoomUIFrameCenterFuncFrameBkg"):SetHeight(160)
	end
end

--申请权限
function RoomUIFrameCenterFuncFrameApplyPermits_OnClick()
	MultiPlayerInfoApplyPermitsBtn_OnClick();
end

function GetHasVoicePermitNum()
	local num = ClientCurGame:getNumPlayerBriefInfo();
	for i=1, num do
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if briefInfo and (briefInfo.YMmemberrole == YOUME_USER_HOST or briefInfo.YMmemberrole == YOUME_USER_TALKER_FREE) then
			num = num + 1;
		end
	end

	if GYouMeVoiceMgr:getNationalUserRole() == YOUME_USER_HOST then
		num = num + 1;
	end

	return num;
end

--抢麦
function RoomUIFrameCenterFuncFrameGrabMic_OnClick()
	if not GYouMeVoiceMgr:isJoinRoom() then
		ShowGameTips(GetS(1213));
		return;
	end

	if IsNationalVoice() then
		if GYouMeVoiceMgr:getNationalUserRole() == YOUME_USER_HOST then
			ShowGameTips(GetS(1210));
			return;
		end

		if GetHasVoicePermitNum() >= 5 then
			ShowGameTips(GetS(1211));
			return;
		end


		threadpool:work(function()
			getglobal("LoadLoopFrame3"):Show();
			RoomInteractiveData.waitGrabMicResult = true;
			local ret = GYouMeVoiceMgr:changeNationalRole(YOUME_USER_HOST);
			if ret ~= YOUME_SUCCESS then
				ShowGameTips(GetS(1212, ret));
			else
				local index = 0;
				for i=1, 6 do							--等结果
					if not RoomInteractiveData.waitGrabMicResult then
						break;
					end

					index = index + 1;
					threadpool:wait(0.5);
				end

				if index == 6 then	--超时
					RoomInteractiveData.waitGrabMicResult = false;
					ShowGameTips(GetS(3752), 3);
				end
			end
			getglobal("LoadLoopFrame3"):Hide();
		end);
	end
end

function RespGrabMic(result)
	if result == 0 then
		--[[
		if getglobal("RoomUIFrameCenterFuncFrame"):IsShown() then
			getglobal("RoomUIFrameCenterFuncFrameGrabMic"):Disable();
			getglobal("RoomUIFrameCenterFuncFrameGrabMicNormal"):SetGray(true);
		end
		]]

		if RoomInteractiveData.waitGrabMicResult then
			ShowGameTips(GetS(1214), 3);
		end
	else
		if RoomInteractiveData.waitGrabMicResult then
			ShowGameTips(GetS(1212, result), 3);
		end
	end

	RoomInteractiveData.waitGrabMicResult = false;
end

--表情
local m_emojis = {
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
function RoomEmojiBtnTemplate_OnClick()
	local index = this:GetClientID();
	local e = m_emojis[index];
	getglobal("RoomUIFrameCenterChatEdit"):AddText(e.code);
	getglobal("RoomUIFrameCenterEmojiFrame"):Hide();
end

function RoomUIFrameCenterEmojiBtn_OnClick()
	getglobal("RoomUIFrameCenterEmojiFrame"):Show();
end

function RoomUIFrameCenterEmojiFrame_OnClick()
	this:Hide();
end

function RoomUIFrameCenterEmojiFrame_OnShow()
	InitEmojis("RoomUIFrameCenterEmojiFrameDialogEmojiBtn", "RoomUIFrameCenterEmojiFrameDialogBkg");
end
-------------------------------------------InviteFriendFrame---------------------------------------------
local WaitInviteInfoResult = false;
local InviteType = "single";
--邀请好友
function RoomInviteFriendTemplateInviteBtn_OnClick()
	local uin = this:GetParentFrame():GetClientID();
	print("kekeke RoomInviteFriendTemplateInviteBtn_OnClick", uin);
	--邀请单个在线好友按钮点击埋点
	local curMapid = 0;
	if CurWorld and CurWorld.getOWID then
		curMapid = CurWorld:getOWID();
	end
	statisticsGameEventNew(1803, uin, curMapid);

	--判断是否可以邀请
	local bState, timeOffset = IsCanInviteFriendByUin(uin);
	if bState then
		print("可以邀请:");
	else
		print("不可以邀请");
		ShowGameTips(GetS(9333, 30 - timeOffset), 3);
		return;
	end

	if uin > 1 then
		InviteType = 'single_invite';
		ReqInviteFriendJoinRoom(uin, this:GetParent());
	end
end
--邀请其他好友（加入房间）
function RoomUIFrameInviteFriendFrameShareInviteBtn_OnClick()
	statisticsGameEvent(1802);
	local shareUrl = "";
	if ns_version.share_game_invite_link and ns_version.share_game_invite_link.url then
		shareUrl = ns_version.share_game_invite_link.url;
	else
		print("ns_version.share_game_invite_link.url is null");
	end

	local pw = RoomInteractiveData.curRoomPW;
	local hostUin = ClientCurGame:getHostUin();


	--判断是不是云服
	local shareRoomUrl = ""
	local csuin,csroomid = getRoomUinAndRoomID(GetCurrentCSRoomId())
	if csuin then
		hostUin = csuin
		shareRoomUrl = "&csroomid=" .. csroomid
		local room_info = RentPermitCtrl.rentRoomInfo
		if room_info.password == "" then
			pw = ""
		elseif tonumber(room_info.password) == 1 then
			pw = getglobal("CloudServerPassWordFramePasswordEdit"):GetText();
		else
			pw = room_info.password
		end
	else
		-- 客机分享时不能带密码
		if hostUin ~= AccountManager:getUin() then
			pw = '';
		end
	end
	shareRoomUrl = "&hostuin=" .. hostUin .. shareRoomUrl

	local wid = nil
	if CurWorld then
		local worldDesc = AccountManager:findWorldDesc(CurWorld:getOWID());
		if worldDesc and worldDesc.realowneruin ~= nil and  worldDesc.realowneruin ~= AccountManager:getUin()  then
			wid = worldDesc.fromowid
		else
			wid = CurWorld:getOWID();
		end
	end

	SetShareScene("InvitePlayers")
	local title = GetS(9336);
	local text = GetS(9337, AccountManager:getNickName(), AccountManager:getUin());
	--小程序分享
	if  	ns_version.share_game_invite_link and ns_version.share_game_invite_link.share_type and
			ns_version.share_game_invite_link.share_type.platform and
			check_apiid_ver_conditions(ns_version.share_game_invite_link.share_type) and
			ns_version.share_game_invite_link.share_type.platform == "miniProgram" then

		shareUrl = "pages/joinroom/joinRoom?type=invite_offline_friend" .. shareRoomUrl
		.. "&pw=" .. (pw or "")
		.. "&myuin=" .. AccountManager:getUin()
		.. "&lang=" .. (get_game_lang() or "nil")
		.. "&apiid=" .. (ClientMgr:getApiId() or "nil")
		.. "&country=" .. (get_game_country() or "nil") 
		.. "&ver=" .. (ClientMgr:clientVersionStr() or "nil")
		.. "&nickname=" .. gFunc_urlEscape(AccountManager:getNickName());

		local hostHeadId = 1;
		local headId = GetHeadIconIndex();
		local uin =  AccountManager:getUin();
		local name = AccountManager:getNickName();
		local hostName = name;
		if hostUin == uin then
			hostHeadId = headId;
		else
			local briefInfo = ClientCurGame:findPlayerInfoByUin(hostUin);
			if briefInfo then
				hostHeadId = GetHeadIconIndex(briefInfo.model, briefInfo.skinid);
				hostName = briefInfo.nickName;
			end
		end
		shareUrl = shareUrl .. "&hostheadid="..hostHeadId
		                    .. "&myheadid="..headId
							.. "&hostname="..gFunc_urlEscape(hostName)
							.. "&miniProgram=1";
	else
		--web端分享
		shareUrl = shareUrl 	.. "?type=invite_offline_friend" .. shareRoomUrl
		.. "&pw=" .. (pw or "")
		.. "&myuin=" .. AccountManager:getUin()
		.. "&lang=" .. (get_game_lang() or "nil")
		.. "&apiid=" .. (ClientMgr:getApiId() or "nil")
		.. "&country=" .. (get_game_country() or "nil") 
		.. "&ver=" .. (ClientMgr:clientVersionStr() or "nil")
		.. "&nickname=" .. gFunc_urlEscape(AccountManager:getNickName());
	end
	if wid then
		shareUrl = shareUrl 	.. "&owid=" .. wid
	end
	MiniwShare("", shareUrl, title, text, "");
end

--一键邀请
function RoomUIFrameInviteFriendFrameAllInviteBtn_OnClick()

	local t_InviteList = {};
	local statisticsUin = ""

	for i=1, MaxFriends do
		local inviteFriend 	= getglobal("RoomInviteFriend"..i);
		local inviteBtn 	= getglobal("RoomInviteFriend"..i.."InviteBtn");
		local uin = inviteFriend:GetClientID();
		if uin > 1 and IsCanInviteFriendByUin(uin) then
			table.insert(t_InviteList, {uin=uin, uiName=inviteFriend:GetName()});

			if statisticsUin == "" then
				statisticsUin = uin
			else
				statisticsUin = statisticsUin .. "," .. uin
			end
		end
	end

	--一键邀请在线好友按钮埋点
	local curMapid = 0;
	if CurWorld and CurWorld.getOWID then
		curMapid = CurWorld:getOWID();
	end
	statisticsGameEventNew(1804, statisticsUin, curMapid);

	print("t_InviteList = ", t_InviteList);
	for i=1, #(t_InviteList) do
		InviteType =  i == #(t_InviteList) and "all_invite_end" or "all_invite_begin";
		ReqInviteFriendJoinRoom(t_InviteList[i].uin, t_InviteList[i].uiName);
	end

	RoomInteractiveData.canAllInvite = false;
end

-- 计算新埋点所需两位数standby1值
--[[
    stanby1：由两位数组成
    十分位-1：公开房间；2-好友协作
    个位-1：迷你云服；2：手机服务器；3：PC服务器 4：PC大房间
]]
function GetDoubleStandBy1()
    if not (ClientCurGame and ClientCurGame:isInGame()) then return 0 end

    local isCloudServer = (ClientMgr:getRoomHostType() == ROOM_SERVER_RENT)
    local standby1  = 0
    local tenNum 	= 0
    local singleNum = 0

    -- 迷你云服
    if isCloudServer then
        singleNum   = 1
        tenNum      = 1
    else
        local roomDesc = nil
        -- 房主
        if IsRoomOwner() then
            roomDesc = AccountManager:getIthRoom(0)

            -- 好友协作模式
            if not roomDesc then
                tenNum = 2
                singleNum = 0
            end
        -- 客机
        else
            roomDesc = AccountManager:getCurHostRoom()
        end
        if roomDesc then
            -- 十分位（connect_mode原为0 和 1）
            if roomDesc.connect_mode then
                tenNum = roomDesc.connect_mode + 1
            end
            
            --人数>6: PC大房间
            if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
                singleNum = 4
            elseif roomDesc.extraData then
                local t_extra = JSON:decode(roomDesc.extraData)
                if t_extra then
                    if t_extra.platform then
                        -- PC服务器
                        if t_extra.platform == 1 then
                            singleNum = 3
                        -- 手机服务器
                        else
                            singleNum = 2
                        end
                    end
                end
            end
        end
    end

    standby1 = tenNum * 10 + singleNum

    return standby1
end

function ReqInviteFriendJoinRoom(frientUin, uiName)
	Log("ReqInviteFriendJoinRoom")

	if not ClientCurGame.getHostUin then
		return
	end

	local url
	local src_uin = AccountManager:getUin()

	local fridData = GetFriendDataByUin(frientUin)
	print("kekeke ReqInviteFriendJoinRoom", fridData)

	local showType = friendservice.MSG_SHOW_TYPE and friendservice.MSG_SHOW_TYPE.except_self or 1
	if fridData and fridData.clt_ver and fridData.clt_ver <= 256*23 then
		local text = GetS(1197, AccountManager:getNickName(), ClientCurGame:getHostUin())

		url = CreateFriendRequest("/server/friend")
					:addparam("apiid", ClientMgr:getApiId())
					:addparam("cmd", "send_chat_msg")
					:addparam("country", get_game_country())
					:addparam("des_uin", frientUin)
					:addparam("lang", get_game_lang())
					:addparam("msg", text, true)
					:addparam("show_type", showType)
					:addparam("src_uin", AccountManager:getUin())
					:addparam("ver", ClientMgr:clientVersionStr())
					:addparam("pushchannel", get_push_chat_push_channel())
					:finish()
	else
		local text = GetS(1251)

		local t_extendData = {};
		t_extendData.InviterName	= AccountManager:getNickName()
		t_extendData.RoomName 		= RoomInteractiveData.curRoomName
		t_extendData.RoomUin 		= ClientCurGame:getHostUin()
		t_extendData.PlayerNum 		= ClientCurGame:getNumPlayerBriefInfo()+1
		t_extendData.PlayerMaxNum 	= ClientCurGame:getMaxPlayerNum()
		t_extendData.RoomVer		= ClientMgr:clientVersion()
		t_extendData.Password		= RoomInteractiveData.curRoomPW
		t_extendData.Type			= 'InviteJoinRoom'
		t_extendData.WorldID        = WorldMgr:getWorldId() or 1
        t_extendData.GuestInCollaborationMode = IsArchiveMapCollaborationMode()
		
		local rent_extend_data = RentPermitCtrl:GetInviteExtendData()
        if rent_extend_data ~= nil then t_extendData = rent_extend_data end

        t_extendData.Standby1       = GetDoubleStandBy1()

		local jsonStr = JSON:encode(t_extendData)
		local base64_encode_jsonStr = ns_http.func.base64_encode(jsonStr)
		local encode_jsonStr = ns_http.func.url_encode(base64_encode_jsonStr)

		url = CreateFriendRequest("/server/friend")
						:addparam("apiid", ClientMgr:getApiId())
						:addparam("cmd", "send_chat_msg")
						:addparam("country", get_game_country())
						:addparam("des_uin", frientUin)
						:addparam("extend_data", encode_jsonStr)
						:addparam("lang", get_game_lang())
						:addparam("msg", text, true)
						:addparam("show_type", showType)
						:addparam("src_uin", AccountManager:getUin())
						:addparam("ver", ClientMgr:clientVersionStr())
						:addparam("msgtype", 3)
						:addparam("pushchannel", get_push_chat_push_channel())
						:finish();
	end

	local data = {
		des_uin = frientUin,

		--新增回调函数和用户参数
		_callback = RespInviteFriendJoinRoom_UIHandle,
		_userdata = uiName,
	}

	ShowLoadLoopFrame(true)

	 
	ns_http.func.rpc_string_raw(url, RespInviteFriendJoinRoom, data)

	WaitInviteInfoResult = true

	for i=1, 10 do
		if WaitInviteInfoResult then
			print("kekeke WaitInviteInfoResult", i)
			threadpool:wait(0.1)
		end
	end

	WaitInviteInfoResult = false
end

function RespInviteFriendJoinRoom(retstr, data)
	Log("RespInviteFriendJoinRoom");
	WaitInviteInfoResult = false;

	getglobal("LoadLoopFrame"):Hide();
	local ret = JSON:decode(retstr);

	if InviteType == 'all_invite_end' then
		ShowGameTips(GetS(1312), 3);
		getglobal("RoomUIFrameInviteFriendFrame"):Hide();
	end

	if ret and ret.result == 0 then
		if data and data._callback and data._userdata then
			data._callback(data._userdata, data.des_uin);
			if InviteType == 'single_invite' then
				ShowGameTips(GetS(1311), 3);
			end
		end
	else
		if ret then
			ShowGameTips(GetS(4736).."("..ret.result..")", 3);
		else
			ShowGameTips(GetS(4736), 3);
		end
	end
end

function RespInviteFriendJoinRoom_UIHandle(data, des_uin)
	Log("RespInviteFriendJoinRoom_UIHandle");
	print("RespInviteFriendJoinRoom_UIHandle", data, des_uin);

	if getglobal("RoomUIFrameInviteFriendFrame"):IsShown() then
		local inviteBtn 		= getglobal(data.."InviteBtn");
		local inviteBtnNomal 	= getglobal(data.."InviteBtnNormal");

		--inviteBtn:Disable();
		--inviteBtnNomal:SetGray(true);
	end

	RoomInteractiveData.alreadyInviteUins[des_uin] = os.time();	--修改为可以重复邀请, CD时间30S, 记录当前时间
	UpdateAllInviteState();
end

--判断是否可以邀请该好友
function IsCanInviteFriendByUin(uin)
	print("IsCanInviteFriendByUin: uin = ", uin);
	if next(RoomInteractiveData.alreadyInviteUins) and RoomInteractiveData.alreadyInviteUins[uin] and RoomInteractiveData.alreadyInviteUins[uin] > 0 then
		local timeOffset = os.time() - RoomInteractiveData.alreadyInviteUins[uin];
		if timeOffset > 30 then
			print("可以邀请:");
			return true;
		else
			return false, timeOffset;
		end
	end

	print("可以邀请:");
	return true;
end

function UpdateAllInviteState()
	local canInviteNum = 0;
	for i = 1, MaxFriends do
		local fridUi = getglobal("RoomInviteFriend"..i);
		local inviteBtn = getglobal("RoomInviteFriend"..i.."InviteBtn");
		if fridUi:IsShown() and inviteBtn:IsEnable() then
			canInviteNum = canInviteNum + 1;
		end
	end

	if canInviteNum <= 0 then
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Disable();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtnNormal"):SetGray(true);
	end
end

function RoomUIFrameInviteFriendFrameCloseBtn_OnClick()
	getglobal("RoomUIFrameInviteFriendFrame"):Hide();
end

function RoomUIFrameInviteFriendFrame_OnLoad()
	for i=1, MaxFriends do
		--好友
		local inviteFriend = getglobal("RoomInviteFriend"..i);
		inviteFriend:SetPoint("top", "RoomInviteFriendBoxPlane", "top", 0, (i-1)*119)
		--群组
		local inviteGroup = getglobal("RoomInviteGroup"..i);
		inviteGroup:SetPoint("top", "RoomInviteGroupBoxPlane", "top", 0, (i-1)*119)
		--QQ好友
		local inviteQQFriend = getglobal("RoomInviteQQFriend"..i);
		inviteQQFriend:SetPoint("top", "RoomInviteQQFriendBoxPlane", "top", 0, (i-1)*119)
	end
end

function RoomUIFrameInviteFriendFrame_OnShow()
	getglobal("RoomUIFramePlayerInfo"):setDealMsg(false);
	getglobal("RoomChatBox"):setDealMsg(false);

	MyOnlineFriendsRefreshUpdate();
end

function RoomUIFrameInviteFriendFrame_OnHide()
	getglobal("RoomUIFramePlayerInfo"):setDealMsg(true);
	getglobal("RoomChatBox"):setDealMsg(true);
end

function MyOnlineFriendsRefreshUpdate()
	threadpool:work(function ()
		local box = getglobal("RoomInviteFriendBox");
		while box:IsShown() do
			--刷新好友的详细信息
			for i=1, MaxFriends do
				local fridUi = getglobal("RoomInviteFriend"..i);
				local top = fridUi:GetRealTop();
				local boxtop = box:GetRealTop();

				if fridUi:IsShown() and top - boxtop <= 410 then
					local uin = fridUi:GetClientID();
					local fridData = GetFriendDataByUin(uin);
					if fridData and fridData.is_online and fridData.needpull and fridData.needpull < 3 then
						print("kekeke MyOnlineFriendsRefreshUpdate", fridData.uin);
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

--检测好友是否在当前房间中
function CheckFriendIsInRoom( friend_uin )
	local t_CurPlayers = {};	--所有的玩家的信息
	local myBriefInfo = ClientCurGame:getPlayerBriefInfo(-1);	--自己
	if myBriefInfo ~= nil then
		table.insert(t_CurPlayers, myBriefInfo);
	end

	local num = ClientCurGame:getNumPlayerBriefInfo();
	for i=1, num do
		local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if briefInfo ~= nil then
			table.insert(t_CurPlayers, briefInfo);
		end
	end

	for k,v in pairs(t_CurPlayers) do
		local playerInfo = v
		if friend_uin == playerInfo.uin then
			return false
		end
	end	
	return true
end

function UpdateRoomInviteFriendFrame(needReset)
	if needReset then
		getglobal("RoomInviteFriendBox"):resetOffsetPos();
	end

	local t_OnLineFriends = {};
	local myVer = math.floor(ClientMgr:clientVersion()/256);

	for i=1, #friendservice.myfriends do
		local fridData = friendservice.myfriends[i];

		if fridData.uin ~= 1000 and CheckFriendIsInRoom(fridData.uin) then
			local friendVer = math.floor(fridData.clt_ver/256);
			if fridData.is_online and ( fridData.needpull or (fridData.clt_ver > 256*23 and friendVer == myVer) ) then --在线 并且版本号大于0.23.0并且版本号能匹配
				if isShouQPlatform() then
					--不能是QQ好友才显示这个列表里
					if fridData.relation and not fridData.relation.is_qq then
						table.insert(t_OnLineFriends, fridData);
					end
				else
					table.insert(t_OnLineFriends, fridData);
				end
			end
		end
	end

	local canInvite = false;
	for i = 1, MaxFriends do
		local fridUi = getglobal("RoomInviteFriend"..i);
		if i <= #t_OnLineFriends then
			local fridData = t_OnLineFriends[i];
			print("kekeke UpdateRoomInviteFriendFrame data", fridData.is_online, fridData.needpull);
			fridUi:Show();
			fridUi:SetClientID(fridData.uin);

			if fridData.needpull == 1 then
				getglobal(fridUi:GetName().."Name"):SetText("???");
				getglobal(fridUi:GetName().."HeadIcon"):SetTexture("items/hand.png");
				getglobal(fridUi:GetName().."InviteBtn"):Disable();
				getglobal(fridUi:GetName().."InviteBtnNormal"):SetGray(true);
			else
				UpdateFriendHeadButton(fridUi:GetName().."Head", fridData);
				getglobal(fridUi:GetName().."Name"):SetText(fridData.name or "");

				local briefInfo = ClientCurGame.findPlayerInfoByUin and ClientCurGame:findPlayerInfoByUin(fridData.uin) or nil;
				local lastTime = RoomInteractiveData.alreadyInviteUins[fridData.uin] or 0;--过了30S可以再次邀请
				if (lastTime > 0 and os.time() - lastTime < 30) or briefInfo then
					print("timeOffset = ", os.time() - lastTime);
					--不用禁用, 改为点击的时候飘字提示
					--getglobal(fridUi:GetName().."InviteBtn"):Disable();
					--getglobal(fridUi:GetName().."InviteBtnNormal"):SetGray(true);
				else
					getglobal(fridUi:GetName().."InviteBtn"):Enable();
					getglobal(fridUi:GetName().."InviteBtnNormal"):SetGray(false);

					canInvite = true;
				end
			end

			getglobal(fridUi:GetName().."Uin"):SetText(GetS(4714, getShortUin(fridData.uin or 0)));
		else
			fridUi:Hide();
		end
	end

	--	动态设置好友滑动框高度
	local planeHight = #t_OnLineFriends*114
	if planeHight<380 then
		planeHight = 380
	end
	getglobal("RoomInviteFriendBoxPlane"):SetSize(910, planeHight);

	--一键邀请
	if canInvite and RoomInteractiveData.canAllInvite then
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Enable();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtnNormal"):SetGray(false);
	else
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Disable();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtnNormal"):SetGray(true);
	end

	-- 邀请社交软件好友
	if  not ClientMgr:isPC()
			and ns_version
			and ns_version.share_game_invite_link
			and check_apiid_ver_conditions(ns_version.share_game_invite_link) then
		getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Show();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):SetPoint("bottom", "RoomUIFrameInviteFriendFrameBkg", "bottom", -206, -23);
	else
		getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Hide();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):SetPoint("bottom", "RoomUIFrameInviteFriendFrameBkg", "bottom", 0, -23);
	end

	--笑臉
	if t_OnLineFriends and #t_OnLineFriends > 0 then
		getglobal("RoomUIFrameInviteFriendFrameNoPlayer"):Hide();
	else
		getglobal("RoomUIFrameInviteFriendFrameNoPlayer"):Show();
	end

	--群组列表
	local groupData = GetGroupListData()
	for i = 1,MaxFriends do
		local groupUi = getglobal("RoomInviteGroup"..i);
		local groupName = getglobal("RoomInviteGroup"..i .. "Name")
		local groupNumber = getglobal("RoomInviteGroup"..i .. "Number")
		local groupIcon = getglobal("RoomInviteGroup"..i .. "HeadIcon")
		local inviteBtn = getglobal("RoomInviteGroup"..i .. "InviteBtn")
		local inviteBtnNormal = getglobal("RoomInviteGroup"..i .. "InviteBtnNormal")
		local inviteBtnPushed = getglobal("RoomInviteGroup"..i .. "InviteBtnPushedBG")
		if i <= #groupData then
			local aData = groupData[i];
			groupUi:Show();
			groupUi:SetClientID(i);

			groupName:SetText(groupData[i].groupname)
			groupNumber:SetText(GetS(31025,#groupData[i].members or 0))
			groupIcon:SetTexture(groupChat_getHeadIconFullPath(groupData[i].lord))
			inviteBtn:Enable()
			inviteBtnNormal:SetGray(false)
			inviteBtnPushed:SetGray(false)
		else
			groupUi:Hide();
		end
	end 
	local groupHeight = #groupData * 120
	if groupHeight < 380 then
		groupHeight = 380
	end
	getglobal("RoomInviteGroupBoxPlane"):SetSize(910,groupHeight)

	RoomUIFrameInviteFriendFrameFriendBtn_OnClick()

	if not friendservice.groupchat_switch then
		getglobal("RoomUIFrameInviteFriendFrameSwitchGroupBtn"):Hide()
	end

	if isShouQPlatform() and iOSShouQConfig(4,true) then
		getglobal("RoomUIFrameInviteFriendFrameSwitchQQFriendBtn"):Show()
	end

	UpdateInviteFriendFrameTab(nil,true)
end

function RoomInviteGroupTemplateInviteBtn_OnClick()
	--点击群组邀请
	local index = this:GetParentFrame():GetClientID()
	local group = getglobal("RoomInviteGroup"..index)
	local inviteBtn = getglobal("RoomInviteGroup"..index .. "InviteBtn")
	local inviteBtnNormal = getglobal("RoomInviteGroup"..index .. "InviteBtnNormal")
	local inviteBtnPushed = getglobal("RoomInviteGroup"..index .. "InviteBtnPushedBG")
	inviteBtn:Disable()
	inviteBtnNormal:SetGray(true)
	inviteBtnPushed:SetGray(true)

	local groupData = GetGroupListData()
	local aGroupData = groupData[index]
	ReqInviteGroup(aGroupData)

	--邀请在线好友埋点
	local curMapid = 0;
	local uin = "";
	if CurWorld and CurWorld.getOWID then
		curMapid = CurWorld:getOWID();
	end
	if aGroupData and type(aGroupData.members) == 'table' then
		for k, v in pairs(aGroupData.members) do
			if uin == "" then
				uin = v;
			else
				uin = uin .. "," .. v;
			end
		end
	end
	statisticsGameEventNew(1803, uin, curMapid);
end

function ReqInviteGroup(groupData)
	local groupId = groupData.groupid
	local shareData = {};
	shareData.InviterName	= AccountManager:getNickName();
	shareData.RoomName 		= RoomInteractiveData.curRoomName;
	shareData.RoomUin 		= ClientCurGame:getHostUin();
	shareData.PlayerNum 		= ClientCurGame:getNumPlayerBriefInfo()+1;
	shareData.PlayerMaxNum 	= ClientCurGame:getMaxPlayerNum();
	shareData.RoomVer		= ClientMgr:clientVersion();
	shareData.Password		= RoomInteractiveData.curRoomPW;
	shareData.Type			= 'InviteJoinRoom';
	shareData.GuestInCollaborationMode = IsArchiveMapCollaborationMode()
	shareData.WorldID = WorldMgr:getWorldId()
	ReqSendGroupChatMessage(groupId,"",shareData)
end

local InviteFriendFrameTab = {
	{tabName = "RoomUIFrameInviteFriendFrameSwitchFriendBtn", box = "RoomInviteFriendBox"},
	{tabName = "RoomUIFrameInviteFriendFrameSwitchGroupBtn", box = "RoomInviteGroupBox"},
	{tabName = "RoomUIFrameInviteFriendFrameSwitchQQFriendBtn", box = "RoomInviteQQFriendBox"},
}
function UpdateInviteFriendFrameTab(index, islayout)
	if index then
		for i = 1, #InviteFriendFrameTab do
			local tabName = InviteFriendFrameTab[i].tabName
			local tabBox = getglobal(InviteFriendFrameTab[i].box)
			local tabBtn = getglobal(tabName)
			local tabBtnName = getglobal(tabName .. "Name")
			local tabBtnPic = getglobal(tabName .. "Pic")
			if i == index then
				tabBtn:SetSize(120,49)
				tabBtnName:SetTextColor(76, 76, 76)
				tabBtnPic:SetTexUV("tab_up_h")
				tabBox:Show()
			else
				tabBtn:SetSize(120, 46)
				tabBtnName:SetTextColor(191, 228, 227)
				tabBtnPic:SetTexUV("tab_up_n")
				tabBox:Hide()
			end
		end
	end

	if islayout then
		for i = 1, #InviteFriendFrameTab do
			local tab = getglobal(InviteFriendFrameTab[i].tabName)
			if tab:IsShown() then
				tab:SetPoint("BOTTOMLEFT", "RoomUIFrameInviteFriendFrameBkgMiddle", "TOPLEFT", 130 * (i -1) + 20, -1);
			end
		end
	end
end

function RoomUIFrameInviteFriendFrameFriendBtn_OnClick()
	--切换好友
	UpdateInviteFriendFrameTab(1)
	getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Show()
	if  not ClientMgr:isPC()
			and ns_version
			and ns_version.share_game_invite_link
			and check_apiid_ver_conditions(ns_version.share_game_invite_link) then
		getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Show();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):SetPoint("bottom", "RoomUIFrameInviteFriendFrameBkg", "bottom", -206, -23);
	else
		getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Hide();
		getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):SetPoint("bottom", "RoomUIFrameInviteFriendFrameBkg", "bottom", 0, -23);
	end
end

function RoomUIFrameInviteFriendFrameGroupBtn_OnClick()
	--切换群组
	UpdateInviteFriendFrameTab(2)

	getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Hide()
	getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Hide()
end

function RoomUIFrameInviteQQFriendFrameGroupBtn_OnClick()
	--切换QQ好友
	UpdateInviteFriendFrameTab(3)
	UpdateRommQQFriendList()
	getglobal("RoomUIFrameInviteFriendFrameAllInviteBtn"):Hide()
	getglobal("RoomUIFrameInviteFriendFrameShareInviteBtn"):Hide()
end

--房间QQ好友列表刷新
function UpdateRommQQFriendList()
	local friendUinList = GetQQFriendList()
	local t_OnLineFriends = {}
	local myVer = math.floor(ClientMgr:clientVersion()/256);
	for i=1, #friendUinList do
		local uin = friendUinList[i];
		local fridData = GetQQFriendDataByUin(uin)
		if fridData and fridData.uin ~= 1000 and CheckFriendIsInRoom(fridData.uin) then
			local friendVer = math.floor(fridData.clt_ver/256);
			if fridData.needpull or (fridData.clt_ver > 256*23 and friendVer == myVer) then --并且版本号大于0.23.0并且版本号能匹配
				table.insert(t_OnLineFriends, fridData);
			end
		end
	end

	for i = 1, MaxFriends do
		local fridUi = getglobal("RoomInviteQQFriend"..i);
		if i <= #t_OnLineFriends then
			local fridData = t_OnLineFriends[i];
			if fridData then
				fridUi:Show();
				fridUi:SetClientID(fridData.uin);
				if fridData.needpull == 1 then
					getglobal(fridUi:GetName().."Name"):SetText("???");
					getglobal(fridUi:GetName().."HeadIcon"):SetTexture("items/hand.png");
					getglobal(fridUi:GetName().."InviteBtn"):Disable();
					getglobal(fridUi:GetName().."InviteBtnNormal"):SetGray(true);
				else
					UpdateFriendHeadButton(fridUi:GetName().."Head", fridData);
                    local Name = getglobal(fridUi:GetName().."Name")
                    local MiniNickname  = ReplaceFilterString(fridData.name) or ""
                    local QQNickName    = ReplaceFilterString(fridData.QQNickName) or ""
                    local MiniNicknameWidth = Name:GetTextExtentWidth(MiniNickname)
                    local QQNickNameWidth = Name:GetTextExtentWidth(QQNickName)
                    local BasicInfoNameWidth = Name:GetWidth()
                    if MiniNicknameWidth + QQNickNameWidth > BasicInfoNameWidth then
                        local sublen = 5*3
                        if QQNickNameWidth > BasicInfoNameWidth / 2 then
                            QQNickName   = string.sub(QQNickName,1,sublen) .. "..."
                        end
                    end
                    Name:SetText(MiniNickname .. "(" .. QQNickName .. ")")

					if fridData.is_online then
						getglobal(fridUi:GetName().."QQInviteBtn"):Hide();
						getglobal(fridUi:GetName().."InviteBtn"):Show();
					else
						getglobal(fridUi:GetName().."InviteBtn"):Hide();
						getglobal(fridUi:GetName().."QQInviteBtn"):Show();
					end
				end
				getglobal(fridUi:GetName().."Uin"):SetText(GetS(4714, getShortUin(fridData.uin or 0)));
			end
		else
			fridUi:Hide();
		end
	end

	--	动态设置好友滑动框高度
	local planeHight = #friendUinList*121
	if planeHight<380 then
		planeHight = 380
	end
	getglobal("RoomInviteQQFriendBoxPlane"):SetSize(910, planeHight);
end

--邀请离线QQ好友
function RoomQQInviteFriendTemplateInviteBtn_OnClick()
	statisticsGameEvent(1802);
	local shareUrl = "";
	if ns_version.share_game_invite_link and ns_version.share_game_invite_link.url then
		shareUrl = ns_version.share_game_invite_link.url;
	else
		print("ns_version.share_game_invite_link.url is null");
	end

	local pw = RoomInteractiveData.curRoomPW;
	local hostUin = ClientCurGame:getHostUin();

	--判断是不是云服
	local shareRoomUrl = ""
	local csuin,csroomid = getRoomUinAndRoomID(GetCurrentCSRoomId())
	if csuin then
		hostUin = csuin
		shareRoomUrl = "&csroomid=" .. csroomid
		local room_info = RentPermitCtrl.rentRoomInfo
		if room_info.password == "" then
			pw = ""
		elseif tonumber(room_info.password) == 1 then
			pw = getglobal("CloudServerPassWordFramePasswordEdit"):GetText();
		else
			pw = room_info.password
		end
	else
		-- 客机分享时不能带密码
		if hostUin ~= AccountManager:getUin() then
			pw = '';
		end
	end
	shareRoomUrl = "&hostuin=" .. hostUin .. shareRoomUrl

	SetShareScene("InvitePlayers")
	local title = GetS(9336);
	local text = GetS(9337, AccountManager:getNickName(), AccountManager:getUin());

	local wid = nil
	if CurWorld then
		local worldDesc = AccountManager:findWorldDesc(CurWorld:getOWID());
		if worldDesc and worldDesc.realowneruin ~= nil and  worldDesc.realowneruin ~= AccountManager:getUin()  then
			wid = worldDesc.fromowid
		else
			wid = CurWorld:getOWID();
		end
	end

	--web端分享
	shareUrl = shareUrl 	.. "?type=invite_offline_friend" .. shareRoomUrl
	.. "&pw=" .. pw 
	.. "&myuin=" .. AccountManager:getUin()
	.. "&lang=" .. (get_game_lang() or "nil")
	.. "&apiid=" .. (ClientMgr:getApiId() or "nil")
	.. "&country=" .. (get_game_country() or "nil") 
	.. "&ver=" .. (ClientMgr:clientVersionStr() or "nil")
	.. "&nickname=" .. gFunc_urlEscape(AccountManager:getNickName());
	
	if wid then
		shareUrl = shareUrl .. "&owid=" .. wid
	end

	--分享QQ平台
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

	
	--邀请QQ好友加入房间 数据上报
	statisticsGameEventNew(1810, 1)
           
end

-------------------------------------------FriendUIFrame-------------------------------------------------
function FriendUIFrame_OnShow()
	if ClientCurGame:isInGame() and not getglobal("FriendUIFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
	if IsLobbyShown() then
		local roleView = getglobal("LobbyFrameRoleView")
		local player = GetPlayer2Model()
		if player == nil then return end
		roleView:stopEffect(1038, 0);
		player:detachUIModelView(roleView);
	end
	--getglobal("FriendUIFrameLeftAttention"):Show();	--默认打开关注的界面

	SetArchiveDealMsg(false);
	if getglobal("MiniWorksFrame"):IsShown() then
		SetMiniWorksBoxsDealMsg(false);
	end

	--房间面板是否能打开
	local roomBtnNormal = getglobal("FriendUIFrameLeftRoomBtnNormal");
	local roomBtnPushedBG = getglobal("FriendUIFrameLeftRoomBtnPushedBG");
	if ClientCurGame:isInGame() and AccountManager:getMultiPlayer() ~= 0 then
		roomBtnNormal:SetGray(false);
		roomBtnPushedBG:SetGray(false);
	else
		roomBtnNormal:SetGray(true);
		roomBtnPushedBG:SetGray(true);
	end

	--存档内隐藏主界面
	if ClientCurGame:isInGame() then
		HideAllFrame("FriendUIFrame", true);
	end
end

function FriendUIFrameCloseBtn_OnClick()
	getglobal("FriendUIFrame"):Hide();
end

function FriendUIFrame_OnHide()
	if ClientCurGame:isInGame() and not getglobal("FriendUIFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
	SetArchiveDealMsg(true);
	if getglobal("MiniWorksFrame"):IsShown() then
		SetMiniWorksBoxsDealMsg(true);
	end
	getglobal("FriendUIFrameLeftAttention"):Hide();
	getglobal("FriendUIFrameLeftFans"):Hide();
	getglobal("FriendUIFrameLeftSearch"):Hide();
	getglobal("FriendUIFrameRightDownAchive"):Hide();

	if IsLobbyShown() then
		local roleView = getglobal("LobbyFrameRoleView")
		local player = GetPlayer2Model()
		if player == nil then return end
		player:attachUIModelView(roleView, 0, false);
		roleView:playEffect(1038, 0);
		player:setScale(1.2);	--	roleView:setActorScale(1.2, 1.2, 1.2);
	end
	--[[
	if getglobal("BackpackFrameRoleFrame"):IsShown() then
		AttachEquipActorView();
	end
	]]

	if ClientCurGame:isInGame() then
		ShowMainFrame();
	end

	HideFAQ()
end

------------------------------------------FriendUIFrameLeft--------------------------------------------
--打开房间面板
function FriendUIFrameLeftRoomBtn_OnClick()
	if ClientCurGame:isInGame() and AccountManager:getMultiPlayer() ~= 0 then
		getglobal("FriendUIFrame"):Hide();
		getglobal("RoomUIFrame"):Show();
	else
		ShowGameTips(GetS(3136), 3)
	end
end

--打开邮箱面板
function FriendUIFrameLeftMailBtn_OnClick()
end

function FriendUIFrameLeftEditUin_OnEnterPressed()
	FriendUIFrameLeftSearchBtn_OnClick();
end

--搜索玩家（相当于查看这个玩家）
function FriendUIFrameLeftSearchBtn_OnClick()
	local edit = getglobal("FriendUIFrameLeftEditUin");
	local uin = tonumber(edit:GetText());
	if uin == nil then
		ShowGameTips(GetS(3132), 3);
		return
	end
	if IsBuddy(uin) then
		ShowGameTips(GetS(38), 3);
		return;
	end
	if uin == AccountManager:getUin() then
		ShowGameTips(GetS(3766), 3);
		return;
	end
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3);
		return;
	end

	DetachSearchModelView();
	if BuddyManager:requestBuddyWatch(uin) then
		SearchWatchUin = uin;
	end
	edit:Clear();
end

function FriendUIFrameLeftTitleLeftBtn_OnClick()
	if getglobal("FriendUIFrameLeftFans"):IsShown() then
		getglobal("FriendUIFrameLeftFans"):Hide();
	end

	if not getglobal("FriendUIFrameLeftAttention"):IsShown() then
		getglobal("FriendUIFrameLeftAttention"):Show();
	end
end

function FriendUIFrameLeftTitleRightBtn_OnClick()
	if getglobal("FriendUIFrameLeftAttention"):IsShown() then
		getglobal("FriendUIFrameLeftAttention"):Hide();
	end

	if not getglobal("FriendUIFrameLeftFans"):IsShown() then
		getglobal("FriendUIFrameLeftFans"):Show();
	end
end

function FriendUIFrameLeftTitleSearchBtn_OnClick()
	getglobal("FriendUIFrameLeftSearch"):Hide();
	getglobal("FriendUIFrameLeftAttention"):Show();
end

function FriendUITitleBtn_OnClick()

end

-------------------------------------FriendUIFrameLeftAttention-------------------------------------
CurSelectAttentionUin 	= 0;	--当前选择的好友uin
DelAttentionUin		= 0;	--删除的好友uin
t_DelAttentionInfo 	= {};	--删除的好友信息，收到删除成功的回调后根据这个来做相应的处理

function GetAttentionNum()
	local num = BuddyManager:getBuddyNum();
	if not BuddyManager:isBuddy(1000) then
		num = num + 1;
	end

	return num;
end

function Attention_OnLoad()
	this:RegisterEvent("GE_ADDBUDDY_SUCCESS");
	for i=1, FRIEND_NUM_MAX do
		local attention = getglobal("Attention"..i);
		attention:SetPoint("top", "AttentionBoxPlane", "top", 0, 110*(i-1));
	end
end

function Attention_OnEvent()
	if arg1 == "GE_ADDBUDDY_SUCCESS" then
		local ge = GameEventQue:getCurEvent();
		if getglobal("LoadLoopFrame"):IsShown() then
			getglobal("LoadLoopFrame"):Hide();
		end

		if ge.body.addBuddy.nickName ~= "" then	--添加好友成功
			ShowGameTips(GetS(64, ge.body.addBuddy.nickName), 3);
			BuddyManager:getOfflineChat();
			if getglobal("FriendUIFrameLeftAttention"):IsShown() then
				UpdateFriendUIFrameLeftTitleRich(1);
				UpdateAttentionList();
				if CurSelectAttentionUin == 0 then
					AttentionInit();
				end
			elseif getglobal("FriendUIFrameLeftSearch"):IsShown() then
				UpdateSearchAddBtnState();
			elseif getglobal("FriendUIFrameLeftFans"):IsShown() then
				UpdateFans2AddFriend(ge.body.addBuddy.uin);
			end
		else					--删除好友
			if getglobal("FriendUIFrameLeftAttention"):IsShown() then
				DelAttentionHandle(ge.body.addBuddy.uin);
			else
				for i=1, #(t_DelAttentionInfo) do
					if t_DelAttentionInfo[i].Uin == uin then
						table.remove(t_DelAttentionInfo, i);
						break;
					end
				end
			end
			UpdateChatRedTag();
		end
	end
end

function UpdateAttentionState(uin, online)
	for i=1, FRIEND_NUM_MAX do
		if getglobal("Attention"..i):GetClientUserData(0) == uin then
			local head = getglobal("Attention"..i.."Head");
			head:SetGray(not online);
			--[[
			if online then
				head:SetGray(false);
			else
				head:SetGray(true);
			end
			]]
		end
	end
end

function Attention_OnShow()
	BuddyManager:getOfflineChat()
	getglobal("AttentionBox"):resetOffsetPos();
	UpdateFriendUIFrameLeftTitleRich(1);
	UpdateAttentionList();
	UpdateChatRedTag();
	AttentionInit();
end

--titleType 1好友列表 2搜索结果 3粉丝列表
function UpdateFriendUIFrameLeftTitleRich(titleType)
	local leftBtn = getglobal("FriendUIFrameLeftTitleLeftBtn");
	local rightBtn = getglobal("FriendUIFrameLeftTitleRightBtn");
	local searchBtn = getglobal("FriendUIFrameLeftTitleSearchBtn");
	local titleRich = getglobal("FriendUIFrameLeftTitleName");
	local scale = UIFrameMgr:GetScreenScaleY();

	if titleType == 1 or titleType == 3 then
		local num = GetAttentionNum();
		local text = GetS(209).."("..num.."/"..FRIEND_NUM_MAX..")";

		getglobal("FriendUIFrameLeftTitleLeftBtnName"):SetText(text);
		num = AccountManager:getFansNum();
		text = GetS(210).."("..num..")";
		getglobal("FriendUIFrameLeftTitleRightBtnName"):SetText(text);
		searchBtn:Hide();
		leftBtn:Show();
		rightBtn:Show();
		if titleType == 1 then
			getglobal("FriendUIFrameLeftTitleRightBtnChecked"):Hide();
			getglobal("FriendUIFrameLeftTitleLeftBtnChecked"):Show();
		else
			getglobal("FriendUIFrameLeftTitleLeftBtnChecked"):Hide();
			getglobal("FriendUIFrameLeftTitleRightBtnChecked"):Show();
		end
	elseif titleType == 2 then
		local text = GetS(3198);
		getglobal("FriendUIFrameLeftTitleSearchBtnName"):SetText(text);
		rightBtn:Hide();
		leftBtn:Hide();
		searchBtn:Show();
	end
end

function AttentionInit()
	local num = GetAttentionNum();--BuddyManager:getBuddyNum();
	if num > 0 then
		getglobal("Attention1Checked"):Show();
		CurSelectAttentionUin = 1000;

		if getglobal("FriendUIFrameRightDownAchive"):IsShown() then
			getglobal("FriendUIFrameRightDownAchive"):Hide();
		end
		getglobal("FriendUIFrameRight"):Show();

		local apiId = ClientMgr:getApiId();
		if apiId ~= 122 then
			getglobal("FriendUIFrameRightFAQInput"):Show();
		else
			getglobal("FriendUIFrameRightFAQInput"):Hide();
		end

		getglobal("FriendUIFrameRightChatInput"):Hide();
		UpdateFriendChatInfo();
		UpdateCaptainNoticeRedTag();
	else
		CurSelectAttentionUin = 0;
		getglobal("FriendUIFrameRight"):Hide();
	end
end

function Attention_OnHide()
	HideAllAttentionCheck();

	if CurSelectAttentionUin > 0 then
		local roleView = getglobal("FriendUIFrameCenterRoleView");
		local player = GetOtherPlayer2Uin(CurSelectAttentionUin, 1);
		player:detachUIModelView(roleView);
	end
	CurSelectAttentionUin = 0;

	HideFAQ()
end

function UpdateAttentionList()
	local t_AttentionInfo = {};
	table.insert(t_AttentionInfo, {uin=1000, headIndex=1000, name="迷你队长", online=true});

	local num = BuddyManager:getBuddyNum();
	for i=1, num do
		local buddyDetail = BuddyManager:getBuddyDetail(i-1);
		if buddyDetail ~= nil and buddyDetail.uin ~= 1000 then
			local index = buddyDetail.model;
			local skinModel = buddyDetail.skinid;
			if skinModel > 0 then
				local skinDef = DefMgr:getRoleSkinDef(skinModel);
				if skinDef ~= nil then
					index = skinDef.Head;
				end
			end

			local nickName = buddyDetail.nickname;

			local vipInfo = buddyDetail.vipinfo;
			table.insert(t_AttentionInfo, {uin=buddyDetail.uin, headIndex=index, name=nickName, vipInfo=vipInfo, online=buddyDetail.isonline});
		end
	end

	local AttentionBoxPlane = getglobal("AttentionBoxPlane");
	num = #(t_AttentionInfo);
	if num-4 > 0 then
		AttentionBoxPlane:SetSize(415, 110*num);
	else
		AttentionBoxPlane:SetSize(415, 511);
	end

	local tips = getglobal("FriendUIFrameLeftAttentionTips");
	local netState = ClientMgr:getNetworkState();
	if num <= 0 then
		tips:Show();
		if netState == 0 then
			tips:SetText(GetS(3099));
		else
			tips:SetText(GetS(3100));
		end
	else
		tips:Hide();
	end

	for i=1, FRIEND_NUM_MAX do
		local attention = getglobal("Attention"..i);
		if i <= num then
			attention:Show();
			local head = getglobal(attention:GetName().."Head");
			local name = getglobal(attention:GetName().."Name");
			local uinFont  = getglobal(attention:GetName().."Uin");
			local delBtn  = getglobal(attention:GetName().."DelBtn");

			local uin = t_AttentionInfo[i].uin;
			if uin == 1000 then
				delBtn:Hide();
			else
				delBtn:Show();
			end

			local vipinfo = t_AttentionInfo[i].vipInfo;
			local uiVipIcon1 = getglobal(attention:GetName().."VipIcon1");
			local uiVipIcon2 = getglobal(attention:GetName().."VipIcon2");
			local vipDisp = UpdateVipIcons(vipinfo, uiVipIcon1, uiVipIcon2);
			name:SetPoint("topleft", attention:GetName(), "topleft", 102+vipDisp.nextUiOffsetX, 22);

			head:SetTexture("ui/roleicons/"..t_AttentionInfo[i].headIndex..".png");
			if t_AttentionInfo[i].online then
				head:SetGray(false);
			else
				head:SetGray(true);
			end
			name:SetText(t_AttentionInfo[i].name);
			uinFont:SetText(t_AttentionInfo[i].uin);
			delBtn:SetClientUserData(0, uin);
			attention:SetClientUserData(0, uin);
		else
			attention:SetClientUserData(0, 0);
			attention:Hide();
		end
	end
end

function AttentionBtn_OnClick()
	HideAllAttentionCheck();
	getglobal(this:GetName().."Checked"):Show();
--	getglobal(this:GetName().."HightLight"):Show();

	local uin = this:GetClientUserData(0);

	local roleView = getglobal("FriendUIFrameCenterRoleView");
	local player = GetOtherPlayer2Uin(CurSelectAttentionUin, 1);
	player:detachUIModelView(roleView);

	CurSelectAttentionUin = uin;
	player = GetOtherPlayer2Uin(CurSelectAttentionUin, 1);
	player:attachUIModelView(roleView);
	roleView:stopEffect(1038, 0);
	player:setScale(1.0);--	roleView:setActorScale(1.0, 1.0, 1.0);

--	UpdateFrientChatBox();
	UpdateFriendChatInfo();
	if not getglobal("FriendUIFrameRight"):IsShown() then
		getglobal("FriendUIFrameRight"):Show();
	end

	if uin == 1000 then
		--getglobal("FriendUIFrameRightFAQInput"):Show();
		local apiId = ClientMgr:getApiId();
		if apiId ~= 122 then
			getglobal("FriendUIFrameRightFAQInput"):Show();
		else
			getglobal("FriendUIFrameRightFAQInput"):Hide();
		end
		getglobal("FriendUIFrameRightChatInput"):Hide();
		UpdateCaptainNoticeRedTag();
	else
		getglobal("FriendUIFrameRightFAQInput"):Hide();
		getglobal("FriendUIFrameRightChatInput"):Show();
	end
end

function UpdateCaptainNoticeRedTag()
	if GetCaptainNoticeMaxCode() > NoticeMgr:getCaptainCode() then	--有红点
		NoticeMgr:setCaptainCode(GetCaptainNoticeMaxCode());
		UpdateChatRedTag();
	end
end

--删除好友
function AttentionDelBtn_OnClick()
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3);
		return;
	end
	local uin = this:GetClientUserData(0);
	MessageBox(1,GetS(36));
	local MessageBoxFrame = getglobal("MessageBoxFrame");
	MessageBoxFrame:SetClientUserData(0, uin);
	MessageBoxFrame:SetClientString( "删除好友" );
end

function DelAttentionHandle(uin)
	DetachPlayer2DelUin(uin);
	SelectDefaultAttention(uin);
	UpdateFriendUIFrameLeftTitleRich(1);
end

function DetachPlayer2DelUin(uin)
	local roleView = getglobal("FriendUIFrameCenterRoleView");
	local delPlayer = nil;
	for i=1, #(t_DelAttentionInfo) do
		if t_DelAttentionInfo[i].Uin == uin then
			delPlayer = t_DelAttentionInfo[i].Player;
			table.remove(t_DelAttentionInfo, i);
			break;
		end
	end
	if delPlayer ~= nil then
		if CurSelectAttentionUin == uin then	--删掉的跟当前显示的是一样的uin，detach
			delPlayer:detachUIModelView (roleView);
		end
	end
end

function SelectDefaultAttention(uin)
	HideAllAttentionCheck();
	UpdateAttentionList();
	if CurSelectAttentionUin == uin then	--删掉的好友是当前选择的
		AttentionInit();
	else
		local num = GetAttentionNum();
		for i=1, num do
			local attention = getglobal("Attention"..i);
			if attention:GetClientUserData(0) == CurSelectAttentionUin then
				getglobal("Attention"..i.."Checked"):Show();
			end
		end
	end
end

function HideAllAttentionCheck()
	for i=1, FRIEND_NUM_MAX do
		local checked = getglobal("Attention"..i.."Checked");
		local hightLight = getglobal("Attention"..i.."HightLight");
		checked:Hide();
	--	hightLight:Hide();
	end
end

------------------------------------------FriendUIFrameLeftFans--------------------------------------
CurSelectFansUin 	= 0;	--当前选择的粉丝uin

function Fans_OnLoad()
	for i=1, FANS_NUM_MAX do
		local fans = getglobal("Fans"..i);
		fans:SetPoint("top", "FansBoxPlane", "top", 0, 110*(i-1));
	end
end


function HideAllFansCheck()
	for i=1, FANS_NUM_MAX do
		local checked = getglobal("Fans"..i.."Checked");
		checked:Hide();
	end
end

function FansAddBtn_OnClick()
	local uin = this:GetParentFrame():GetClientUserData(0);

	if IsBuddy(tonumber(uin)) then
		ShowGameTips(GetS(38), 3);
		return;
	end
	if BuddyManager:getBuddyNum() >= FRIEND_NUM_MAX-1 then
		ShowGameTips(GetS(39), 3);
		return;
	end
	if BuddyManager:requestBuddyAttention(tonumber(uin)) then
		ShowLoadLoopFrame(true)
	end
end

function UpdateFans2AddFriend(uin)
	if CurSelectFansUin > 0 then
		if CurSelectFansUin == uin then
			local player = GetOtherPlayer2Uin(CurSelectFansUin, 3);
			local roleView = getglobal("FriendUIFrameCenterRoleView");
			player:detachUIModelView (roleView);
		end
		AccountManager:removeFans(uin);
		SelectDefaultFans(uin);
		UpdateFriendUIFrameLeftTitleRich(3);
	end
end

function SelectDefaultFans(uin)
	HideAllFansCheck();
	UpdateFansInfo();
	if CurSelectFansUin == uin then
		FansInit();
	else
		local num = AccountManager:getFansMsgNum();
		for i=1, num do
			local fans = getglobal("Fans"..i);
			if fans:GetClientUserData(0) == CurSelectFansUin then
				getglobal("Fans"..i.."Checked"):Show();
			end
		end
	end
end

function FansBtn_OnClick()
	HideAllFansCheck();
	local checked = getglobal(this:GetName().."Checked");
	checked:Show();

	local uin = this:GetClientUserData(0);

	local roleView = getglobal("FriendUIFrameCenterRoleView");
	local player = GetOtherPlayer2Uin(CurSelectFansUin, 3);
	player:detachUIModelView(roleView);

	CurSelectFansUin = uin;
	player = GetOtherPlayer2Uin(CurSelectFansUin, 3);
	player:attachUIModelView(roleView);
	roleView:stopEffect(1038, 0);
	player:setScale(1.0);--	roleView:setActorScale(1.0, 1.0, 1.0);

--	UpdateFrientChatBox();
	if not getglobal("FriendUIFrameRight"):IsShown() then
		getglobal("FriendUIFrameRight"):Show();
	end

	UpdateFriendChatInfo();
end

function Fans_OnShow()
	getglobal("FriendUIFrameRightFAQInput"):Hide();
	getglobal("FriendUIFrameRightChatInput"):Show();

	BuddyManager:getOfflineChat()
	getglobal("FansBox"):resetOffsetPos();
	UpdateFriendUIFrameLeftTitleRich(3);
	UpdateFansInfo();
	FansInit();
	UpdateChatRedTag();
end

function FansInit()
	local num = AccountManager:getFansMsgNum();
	if num > 0 then
		local checked = getglobal("Fans1Checked");
		checked:Show();
		CurSelectFansUin = getglobal("Fans1"):GetClientUserData(0);

		--新逻辑 默认打开聊天信息
		if getglobal("FriendUIFrameRightDownAchive"):IsShown() then
			getglobal("FriendUIFrameRightDownAchive"):Hide();
		end
		getglobal("FriendUIFrameRight"):Show();
		UpdateFriendChatInfo();
		local player = GetOtherPlayer2Uin(CurSelectFansUin, 3);

		local roleView = getglobal("FriendUIFrameCenterRoleView");
		player:attachUIModelView(roleView);
		roleView:stopEffect(1038, 0);
		player:setScale(1.0);	--	roleView:setActorScale(1.0, 1.0, 1.0);
	else
		CurSelectFansUin = 0;
		getglobal("FriendUIFrameRight"):Hide();
	end
end

function Fans_OnHide()
	HideAllFansCheck();

	if CurSelectFansUin > 0 then
		local roleView = getglobal("FriendUIFrameCenterRoleView");
		local player = GetOtherPlayer2Uin(CurSelectFansUin, 3);
		player:detachUIModelView(roleView);
	end
	CurSelectFansUin = 0;
end

function UpdateFansInfo()
	local plane = getglobal("FansBoxPlane");
	local num = AccountManager:getFansMsgNum();
	if num-4 > 0 then
		plane:SetSize(415, 110*num);
	else
		plane:SetSize(415, 511);
	end


	for i=1, FANS_NUM_MAX do
		local fans = getglobal("Fans"..i);
		if i <= num then
			fans:Show();
			local head = getglobal(fans:GetName().."Head");
			local name = getglobal(fans:GetName().."Name");
			local uinFont  = getglobal(fans:GetName().."Uin");

			local fansInfo = AccountManager:getFansInfo(i-1);
			if fansInfo ~= nil then
				local headIndex	= fansInfo.model;
				local skinModel = fansInfo.skin;
				if skinModel > 0 then
					local skinDef = DefMgr:getRoleSkinDef(skinModel);
					if skinDef ~= nil then
						headIndex = skinDef.Head;
					end
				end

				local uiVipIcon1 = getglobal(fans:GetName().."VipIcon1");
				local uiVipIcon2 = getglobal(fans:GetName().."VipIcon2");
				local vipDisp = UpdateVipIcons(fansInfo.vipinfo, uiVipIcon1, uiVipIcon2);
				name:SetPoint("topleft", fans:GetName(), "topleft", 102+vipDisp.nextUiOffsetX, 22);

				head:SetTexture("ui/roleicons/"..headIndex..".png");
				name:SetText(fansInfo.nickname);
				uinFont:SetText(fansInfo.uin);

				fans:SetClientUserData(0, fansInfo.uin);
			end
		else
			fans:Hide();
		end
	end
end

-------------------------------------------FriendUIFrameLeftSearch-------------------------------------
function Search_OnLoad()
end

function Search_OnEvent()
end

function Search_OnShow()
	UpdateFriendUIFrameLeftTitleRich(2);
	getglobal("FriendUIFrameRight"):Hide();
	--[[
	if getglobal("FriendUIFrameRightChat"):IsShown() then
		getglobal("FriendUIFrameRightChat"):Hide();
	end
	getglobal("FriendUIFrameRightDownAchiveChatBtn"):Hide();
	]]
end

function UpdateSearchInfo()
	local  buddyInfo =  BuddyManager:getWatchBuddyInfo();
	if buddyInfo == nil then return; end;

	local headIcon = getglobal("FriendUIFrameLeftSearchResultBtnHead");
	local name = getglobal("FriendUIFrameLeftSearchResultBtnName");
	local uin = getglobal("FriendUIFrameLeftSearchResultBtnUin");

	local headIndex = buddyInfo:getModel();
	local skinModel = buddyInfo:getSkinMode();
	if skinModel > 0 then
		local skinDef = DefMgr:getRoleSkinDef(skinModel);
		if skinDef ~= nil then
			headIndex = skinDef.Head;
		end
	end
	headIcon:SetTexture("ui/roleicons/"..headIndex..".png");
	name:SetText(buddyInfo:getNickName());
	uin:SetText(buddyInfo:getUin());

	local roleView = getglobal("FriendUIFrameCenterRoleView");
	local player = GetOtherPlayer2Uin(buddyInfo:getUin(), 2);
	player:attachUIModelView(roleView);
	roleView:stopEffect(1038, 0);
	player:setScale(1.0);	--roleView:setActorScale(1.0, 1.0, 1.0);

	UpdateSearchAddBtnState();
end

function UpdateSearchAddBtnState()
	local  buddyInfo =  BuddyManager:getWatchBuddyInfo();
	if buddyInfo == nil then return; end;

	local uin = buddyInfo:getUin();
	if IsBuddy(tonumber(uin)) then
		getglobal("FriendUIFrameLeftSearchResultBtnAddBtn"):Disable();
		getglobal("FriendUIFrameLeftSearchResultBtnAddBtnNormal"):SetGray(true);
		AccountManager:removeFans(tonumber(uin));
	else
		getglobal("FriendUIFrameLeftSearchResultBtnAddBtn"):Enable();
		getglobal("FriendUIFrameLeftSearchResultBtnAddBtnNormal"):SetGray(false);
	end
end

function SearchAddBtn_OnClick()
	local  buddyInfo =  BuddyManager:getWatchBuddyInfo();
	if buddyInfo == nil then return; end;

	local uin = buddyInfo:getUin();
	if IsBuddy(tonumber(uin)) then
		ShowGameTips(GetS(38), 3);
		return;
	end
	if BuddyManager:getBuddyNum() >= FRIEND_NUM_MAX-1 then
		ShowGameTips(GetS(39), 3);
		return;
	end
	if BuddyManager:requestBuddyAttention(tonumber(uin)) then
		ShowLoadLoopFrame(true)
	end
end

function Search_OnHide()
	DetachSearchModelView();
	ClearDownAchive();
end

function DetachSearchModelView()
	local buddyInfo =  BuddyManager:getWatchBuddyInfo();
	if buddyInfo ~= nil then
		local roleView = getglobal("FriendUIFrameCenterRoleView");
		local player = GetOtherPlayer2Uin(buddyInfo:getUin(), 2);
		player:detachUIModelView(roleView);
	end
end
--------------------------------------FriendUIFrameRight----------------------------------------------
function FriendUIFrameRight_OnLoad()
	local t_TypeSid =  {3519, 3520, 3521};
	for i=1, #(t_TypeSid) do
		local btn = getglobal("FriendUIFrameRightFAQInputTypeBtn"..i);
		btn:SetPoint("left", "FriendUIFrameRightFAQInput", "left", 8+(i-1)*226, 0);

		local name = getglobal(btn:GetName().."Name");
		name:SetText(GetS(t_TypeSid[i]));
	end

	for i=1, 5 do
		for j=1, 2 do
			local index = 2*(i-1)+j;
			local btn = getglobal("FriendUIFrameRightFAQInputShortcutBtn"..index);
			btn:SetPoint("topleft", "FriendUIFrameRightFAQInputShortcut", "topleft", (j-1)*306+20, (i-1)*56+19);
		end
	end
end

function FriendUIFrameRight_OnShow()
	--[[
	if getglobal("FriendUIFrameLeftAttention"):IsShown() and CurSelectAttentionUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectAttentionUin);
		UpdateChatRedTag();
	end
	if getglobal("FriendUIFrameLeftFans"):IsShown() and CurSelectFansUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectFansUin);
		UpdateChatRedTag();
	end

	UpdateFrientChatBox();
	]]
	local apiId = ClientMgr:getApiId();
	if apiId == 3 or apiId == 34 then
		getglobal("FriendUIFrameRightFAQInputTypeBtn2"):Hide();
	end
end

function FriendUIFrameRightChatEdit_OnFocusLost()
	if ClientMgr:isMobile() then
		SendFriendUIFrameRightChat();
	end
end

function FriendUIFrameRightChatEdit_OnEnterPressed()
	SendFriendUIFrameRightChat();
end

function SendFriendUIFrameRightChat()
	local content = getglobal("FriendUIFrameRightChatInputChatEdit"):GetText();
	if content == nil or content == "" then return end

	if CheckFilterString(content) then	--敏感词
		return;
	end

	getglobal("FriendUIFrameRightChatInputChatEdit"):Clear();
	local uin = 0;
	if getglobal("FriendUIFrameLeftAttention"):IsShown() then
		uin = CurSelectAttentionUin;
	elseif getglobal("FriendUIFrameLeftFans"):IsShown() then
		uin = CurSelectFansUin;
	end
	if uin ~= 0 then
		content = content.."#n\n\n";
		GamePrivateChat(content, uin);
		local time = "("..os.date("%Y", os.time()).."-"..os.date("%m", os.time()).."-"..os.date("%d", os.time()).." "..os.date("%X", os.time())..")";
		content = AccountManager:getBlueVipIconStr(AccountManager:getUin()).."#c00ff00"..AccountManager:getNickName()..time..":#n\n"..content;
		AccountManager:addMyChat(uin, content);
		UpdateFrientChatBox();
	end
end

function GamePrivateChat(content, uin)
	AccountManager:buddyNotifyChat(content, uin)
end

function UpdateFriendChatInfo()
	if getglobal("FriendUIFrameLeftAttention"):IsShown() and CurSelectAttentionUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectAttentionUin);
		UpdateChatRedTag();
	end
	if getglobal("FriendUIFrameLeftFans"):IsShown() and CurSelectFansUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectFansUin);
		UpdateChatRedTag();
	end

	UpdateFrientChatBox();
end

------------------------------------------------------FAQ--------------------------------------------
local FAQ_Type = 1;		--1常见问题 2 账号问题 3充值问题
function FAQBtn_OnClick()
	getglobal("FriendUIFrameRightFAQInputShortcut"):Hide();
	local content = this:GetClientString().."#n#r\n";
	content = "#cf4b222"..GetS(3522)..":#n "..content;
	AccountManager:addMyChat(1000, content);
	UpdateFrientChatBox();
end

function FAQTypeBtn_OnClick()
	local type =  this:GetClientID();
	if getglobal("FriendUIFrameRightFAQInputShortcut"):IsShown() and type == FAQ_Type then
		getglobal("FriendUIFrameRightFAQInputShortcut"):Hide();
	else
		FAQ_Type = type   ;
		if ns_advert.server_fqa then		--已经拉取
			UpdateFAQ();
		else
			WWW_file_getFQA(UpdateFAQ);
			ShowLoadLoopFrame(true)
		end
	end
end

function UpdateFAQ()
	if getglobal("LoadLoopFrame"):IsShown() then
		getglobal("LoadLoopFrame"):Hide();
	end

	if getglobal("FriendUIFrameLeftAttention"):IsShown() and CurSelectAttentionUin == 1000 then
		if #(ns_advert.server_fqa) > 0 then
			local type = this:GetClientID();
			local t = ns_advert.server_fqa[FAQ_Type];
			for i=1, 10 do
				local btn = getglobal("FriendUIFrameRightFAQInputShortcutBtn"..i);
				if i <= #(t) then
					btn:Show();
					local name = getglobal(btn:GetName().."Name");
					name:SetText(t[i].q);
					btn:SetClientString(t[i].a);
				else
					btn:Hide();
				end
			end
			getglobal("FriendUIFrameRightFAQInputShortcut"):Show();
			getglobal("FriendUIFrameRightFAQInputShortcutArrow"):SetPoint("topleft", "FriendUIFrameRightFAQInputShortcut", "bottomleft", 45+(FAQ_Type-1)*226, -3);
		else
			ShowGameTips("拉取错误", 3);
		end
	end
end

function FriendUIFrameRightFAQInput_OnHide()
	HideFAQ();
end

function HideFAQ()
	if getglobal("LoadLoopFrame"):IsShown() then
		getglobal("LoadLoopFrame"):Hide();
	end

	getglobal("FriendUIFrameRightFAQInputShortcut"):Hide();
end

function UpdateCaptainNotice()
	local code = NoticeMgr:getCaptainCode();
	if  ns_advert.server_config and ns_advert.server_config.msg1000 then
		for i=1, #(ns_advert.server_config.msg1000) do
			if code < ns_advert.server_config.msg1000[i].id then
				local content = ns_advert.server_config.msg1000[i].txt.."#n#r\n";
				content = "#cf4b222"..GetS(3522)..":#n "..content;
				AccountManager:addMyChat(1000, content);
			end
		end
	end
end

function GetCaptainNoticeMaxCode()
	if  ns_advert and ns_advert.server_config and ns_advert.server_config.msg1000 then
		--normal
	else
		return 0;
	end

	local noticeCode = 1;
	for i=1, #(ns_advert.server_config.msg1000) do
		if  noticeCode < ns_advert.server_config.msg1000[i].id then
			noticeCode = ns_advert.server_config.msg1000[i].id;
		end

	end

	return noticeCode;
end
------------------------------------FriendUIFrameRightChat-------------------------------------------
function FriendUIFrameRightChat_OnLoad()
	this:setUpdateTime(1);
	this:RegisterEvent("GE_OFFLINE_CHAT");
end

local getOfflineChatTime = 3;	--打开聊天面板时3s拉取一次聊天信息
function FriendUIFrameRightChat_OnUpdate()
	getOfflineChatTime = getOfflineChatTime - arg1;
	if getOfflineChatTime <= 0 then
		BuddyManager:getOfflineChat();
		getOfflineChatTime = 3;
	end
end

function FriendUIFrameRightChat_OnEvent()
	if arg1 == "GE_OFFLINE_CHAT" then
		if getglobal("FriendUIFrameRightChat"):IsShown() then
			UpdateFrientChatBox();
			if getglobal("FriendUIFrameLeftAttention"):IsShown() and CurSelectAttentionUin ~= 0 then
				BuddyManager:removeNewChatUin(CurSelectAttentionUin);
			end
			if getglobal("FriendUIFrameLeftFans"):IsShown() and CurSelectFansUin ~= 0 then
				BuddyManager:removeNewChatUin(CurSelectFansUin);
			end
		end
		UpdateChatRedTag();
	end
end

function UpdateChatRedTag()
	--[[
	local redTag = getglobal("InteractiveBtnRedTag");
	local redTag1 = getglobal("MiniLobbyFrameBottomBuddyRedTag");

	local newChatTpye = BuddyManager:getNewChatType();
	--迷你队长公告
	if NoticeMgr:getCaptainCode() < GetCaptainNoticeMaxCode() then
		newChatTpye = newChatTpye + 4;
	end
	if newChatTpye > 0 then
		redTag:Show();

		if not friendservice.enabled then
			redTag1:Show();
		end
	else
		redTag:Hide();

		if not friendservice.enabled then
			redTag1:Hide();
		end
	end

	if getglobal("RoomUIFrame"):IsShown() then
		redTag = getglobal("RoomUIFrameLeftFriendBtnRedTag");
		if newChatTpye > 0 then
			redTag:Show();
		else
			redTag:Hide();
		end
	elseif getglobal("FriendUIFrame"):IsShown() then
		redTag = getglobal("FriendUIFrameLeftRedTag");
		if newChatTpye > 0 then
			redTag:Show();
		else
			redTag:Hide();
		end

		local rightRedTag = getglobal("FriendUIFrameLeftTitleRightBtnRedTag");
		local leftRedTag = getglobal("FriendUIFrameLeftTitleLeftBtnRedTag");

		--粉丝
		if hasbit(newChatTpye, bit(2)) then
			rightRedTag:Show();
		else
			rightRedTag:Hide();
		end
		--好友或者队长公告
		if hasbit(newChatTpye, bit(1)) or hasbit(newChatTpye, bit(3)) then
			leftRedTag:Show();
		else
			leftRedTag:Hide();
		end
	end

	if getglobal("FriendUIFrameLeftAttention"):IsShown() then
		local num = GetAttentionNum();
		for i=1, num  do
			redTag = getglobal("Attention"..i.."RedTag");
			local uin = getglobal("Attention"..i):GetClientUserData(0);
			if BuddyManager:isNewChatUin(uin) or ( hasbit(newChatTpye, bit(3)) and uin == 1000 )then
				if not redTag:IsShown() then
					redTag:Show();
				end
			else
				redTag:Hide();
			end
		end
	end

	if getglobal("FriendUIFrameLeftFans"):IsShown() then
		local num = AccountManager:getFansMsgNum();
		if num > FANS_NUM_MAX then
			num = FANS_NUM_MAX;
		end
		for i=1, num  do
			redTag = getglobal("Fans"..i.."RedTag");
			local fansInfo = AccountManager:getFansInfo(i-1);
			if fansInfo ~= nil then
				if BuddyManager:isNewChatUin(fansInfo.uin) then
					if not redTag:IsShown() then
						redTag:Show();
					end
				else
					redTag:Hide();
				end
			else
				redTag:Hide();
			end
		end
	end

	if getglobal("FriendUIFrameLeftSearch"):IsShown() then
		local buddyInfo = BuddyManager:getWatchBuddyInfo();
		if buddyInfo == nil then return; end;

		redTag = getglobal("FriendUIFrameLeftSearchResultBtnRedTag");
		if BuddyManager:isNewChatUin(buddyInfo:getUin()) then
			if not redTag:IsShown() then
				redTag:Show();
			end
		else
			redTag:Hide();
		end
	end
	]]
end

function FriendUIFrameRightChat_OnShow()
	local chatEditBkg = getglobal("FriendUIFrameRightChatInputChatEditBkg");
	local chatEdit	= getglobal("FriendUIFrameRightChatInputChatEdit");
	local downAchiveTitle = getglobal("FriendUIFrameRightDownAchiveTitle");
	chatEditBkg:Show();
	chatEdit:Show();
	downAchiveTitle:Hide();

	--[[
	if getglobal("FriendUIFrameLeftAttention"):IsShown() and CurSelectAttentionUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectAttentionUin);
		UpdateChatRedTag();
	end
	if getglobal("FriendUIFrameLeftFans"):IsShown() and CurSelectFansUin ~= 0 then
		BuddyManager:removeNewChatUin(CurSelectFansUin);
		UpdateChatRedTag();
	end

	UpdateFrientChatBox();
	]]
end

function UpdateFrientChatBox()
	local uin = 0;
	if getglobal("FriendUIFrameLeftAttention"):IsShown() then
		uin = CurSelectAttentionUin;
	elseif getglobal("FriendUIFrameLeftFans"):IsShown() then
		uin = CurSelectFansUin;
	end
	local text = BuddyManager:getFriendChat(uin);
	local chatRich = getglobal("FriendChatBoxContent");
	chatRich:SetText(text, 255, 255, 255);
	local lines = chatRich:GetTextLines();
	if lines <= 16 then
		getglobal("FriendChatBoxPlane"):SetSize(640, 500);
		getglobal("FriendChatBoxContent"):SetSize(640, 500);
	else
		getglobal("FriendChatBoxPlane"):SetSize(640, 500+(lines-16)*31);
		getglobal("FriendChatBoxContent"):SetSize(640, 500+(lines-16)*31);
	end

	getglobal("FriendChatBoxPlane"):SetPoint("bottom", "FriendChatBox", "bottom", 0, 0);
	if lines <= 16 then
		getglobal("FriendChatBox"):setCurOffsetY(0);
	else
		getglobal("FriendChatBox"):setCurOffsetY(-(lines-16)*31);
	end
end

--送花
function FriendUIFrameRightChatFlowerBtn_OnClick()
end

--邀请
function FriendUIFrameRightChatInviteBtn_OnClick()
end

--切换到好友下载
--[[
function FriendUIFrameRightChatDownBtn_OnClick()
	getglobal("FriendUIFrameRightChat"):Hide();

	local uin = 0
	if getglobal("FriendUIFrameLeftAttention"):IsShown() then
		uin = CurSelectAttentionUin;
	elseif getglobal("FriendUIFrameLeftFans"):IsShown() then
		uin = CurSelectFansUin;
	end
	if uin > 0 then
		SetCurFriendAchiveInfo(uin);
	else
		getglobal("FriendUIFrameRightDownAchive"):Show();
	end
end
]]

-------------------------------------FriendUIFrameRightDownAchive-------------------------------
local FRIEND_ACHIVE_MAX = 10;
local CurSelectAchiveIndex = 0;
local t_friendShareAchiveList = {};

function SetCurFriendAchiveInfo(uin)
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3);
		return;
	end
	if BuddyManager:requestBuddyWatch(uin) then
		if not getglobal("FriendUIFrameRightDownAchive"):IsShown() then
			getglobal("FriendUIFrameRightDownAchive"):Show();
		end
	end
end

function FriendUIFrameRightDownAchive_OnLoad()
	this:RegisterEvent("GE_WATCHBUDDY_SUCCESS");
	for i=1, FRIEND_ACHIVE_MAX do
		local attention = getglobal("Achive"..i);
		attention:SetPoint("topleft", "DownAchiveBoxPlane", "topleft", 0, 8+100*(i-1));
	end
end

function FriendUIFrameRightDownAchive_OnEvent()
	if arg1 == "GE_WATCHBUDDY_SUCCESS" then
		if getglobal("LoadLoopFrame"):IsShown() then
			getglobal("LoadLoopFrame"):Hide();
		end
		UpdateFriendShareAchiveList();
		local tips = getglobal("FriendUIFrameRightDownAchiveTips");
		if #(t_friendShareAchiveList) <= 0 then
			tips:Show();
			tips:SetText(GetS(3125));
		else
			tips:Hide();
		end
		if CurSelectAchiveIndex == 0 then
			CurSelectAchiveIndex = 1;
		end

	--	UpdateCheckAchive();
	--	UpdateDownAchive();

		if not getglobal("FriendUIFrame"):IsShown() then
			getglobal("FriendUIFrame"):Show();
		end
		--[[
		if not getglobal("FriendUIFrameRightDownAchive"):IsShown() then
			getglobal("FriendUIFrameRightDownAchive"):Show();
		end
		[]]

		local buddyInfo = BuddyManager:getWatchBuddyInfo();

		print("kekeke GE_WATCHBUDDY_SUCCESS", buddyInfo, SearchWatchUin);
		if buddyInfo == nil then return; end;

		local searchFrame = getglobal("FriendUIFrameLeftSearch");
		if buddyInfo:getUin() == SearchWatchUin then
			SearchWatchUin = 0;
			if not searchFrame:IsShown() then
				if getglobal("FriendUIFrameLeftAttention"):IsShown() then
					getglobal("FriendUIFrameLeftAttention"):Hide();
				elseif getglobal("FriendUIFrameLeftFans"):IsShown() then
					getglobal("FriendUIFrameLeftFans"):Hide();
				end

				searchFrame:Show();
			end
			UpdateSearchInfo();
		end
	end
end

function UpdateCheckAchive()
	for i=1, FRIEND_ACHIVE_MAX do
		local check = getglobal("Achive"..i.."Checked");
		if i == CurSelectAchiveIndex then
			check:Show();
		else
			check:Hide();
		end
	end
end

function UpdateFriendShareAchiveList()
	t_friendShareAchiveList = {};
	local buddyInfo = BuddyManager:getWatchBuddyInfo();
	if buddyInfo == nil then return; end;

	for i=1, buddyInfo:getWorldNum() do
		local worldDesc = buddyInfo:getWorldDesc(i-1);
		if worldDesc ~= nil and worldDesc.open == 1 then
			table.insert(t_friendShareAchiveList, worldDesc);
		end
	end
end

function FriendUIFrameRightDownAchive_OnShow()
	local chatEditBkg = getglobal("FriendUIFrameRightChatInputChatEditBkg");
	local chatEdit	= getglobal("FriendUIFrameRightChatInputChatEdit");
	local downAchiveTitle = getglobal("FriendUIFrameRightDownAchiveTitle");
	chatEditBkg:Hide();
	chatEdit:Hide();
	downAchiveTitle:Show();

	if not getglobal("FriendUIFrameRightDownAchiveChatBtn"):IsShown() then
		getglobal("FriendUIFrameRightDownAchiveChatBtn"):Show();
	end

	UpdateFriendShareAchiveList();
	getglobal("FriendUIFrameRightDownAchiveTips"):Hide();

	--[[
	local tips = getglobal("FriendUIFrameRightDownAchiveTips");
	local buddyNum = BuddyManager:getBuddyNum();
	if buddyNum <= 0 then
		tips:Show();
		tips:SetText(DefMgr:getStringDef(3124));
	else
		tips:Hide();
	end
	]]

	UpdateDownAchive();
end

function UpdateDownAchive()
	local DownAchiveBoxPlane = getglobal("DownAchiveBoxPlane");
	local achiveNum = #(t_friendShareAchiveList);
	if achiveNum-3 > 0 then
		DownAchiveBoxPlane:SetSize(275, 303+100*(achiveNum-3));
	else
		DownAchiveBoxPlane:SetSize(344, 303);
	end

	for i=1, FRIEND_ACHIVE_MAX do
		local achive = getglobal("Achive"..i);
		if i <= achiveNum then
			achive:Show();
			local gameModel = getglobal(achive:GetName().."GameModel");
			local name 	= getglobal(achive:GetName().."Name");

			local worldDesc = t_friendShareAchiveList[i];
			if worldDesc.owtype == 0 then
				gameModel:SetTexUV(822, 84, 76, 76);
			elseif worldDesc.owtype == 1 then
				gameModel:SetTexUV(901, 84, 76, 76);
			end
			name:SetText(worldDesc.owname);
			achive:SetClientUserData(0, i);
		else
			achive:Hide();
		end
	end

	UpdateDownAchiveInfo();
end

function UpdateDownAchiveInfo()
	local achiveNum = #(t_friendShareAchiveList);
	local achiveInfo = getglobal("FriendUIFrameRightDownAchiveAchiveInfo");
	if achiveNum <= 0 then
		achiveInfo:Hide();
	elseif CurSelectAchiveIndex <= achiveNum then
		achiveInfo:Show();
		local gameModel	= getglobal(achiveInfo:GetName().."GameModel");
		local fileSize 	= getglobal(achiveInfo:GetName().."FileSize");
		local downNum 	= getglobal(achiveInfo:GetName().."DownNum");
		local desc 	= getglobal(achiveInfo:GetName().."Desc");
		local version 	= getglobal(achiveInfo:GetName().."Version");
		local grade 	= getglobal(achiveInfo:GetName().."Grade");
		local tagIcon 	= getglobal(achiveInfo:GetName().."TagIcon");
		local tag 	= getglobal(achiveInfo:GetName().."Tag");
		local worldDesc = t_friendShareAchiveList[CurSelectAchiveIndex];
		if worldDesc == nil then return end
		
		SetGameModelIcon(gameModel, worldDesc.owtype);

		fileSize:SetText(string.format("%0.2f", worldDesc.fileSize/1048576).."M");
		----------StringBuilder-----
		downNum:SetText(GetS(3123).."#cffff00"..worldDesc.downloadNum.."#n"..GetS(502), 255, 255, 255);
		if worldDesc.memo ~= "" then
			desc:SetText(GetS(3015)..worldDesc.memo, 255, 255, 255);
		else
			desc:SetText(GetS(178), 255, 255, 255);
		end
		--版本号
		if hasUpdate2ShareVersion(worldDesc.owid, worldDesc.shareVersion) then
			version:SetText(GetS(503), 255, 255, 255);
		else
			version:Clear();
		end
		--评分
		SetArchiveGradeUI(grade, worldDesc.creditfloat);
		--Label
		local gameLabel = worldDesc.gameLabel;
		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(worldDesc.owtype);
		end
		SetRoomTag(tagIcon, tag, gameLabel);
	else
		achiveInfo:Hide();
	end
end

function FriendUIFrameRightDownAchive_OnHide()
	getglobal("LoadLoopFrame"):Hide();
	ClearDownAchive();
end

function ClearDownAchive()
	getglobal("DownAchiveBox"):resetOffsetPos();
	getglobal("FriendUIFrameRightDownAchiveAchiveInfo"):Hide();
	for i=1, FRIEND_ACHIVE_MAX do
		local achive = getglobal("Achive"..i);
		achive:Hide();
	end
	t_friendShareAchiveList = {};
	BuddyManager:ClearWatchBuddy();
end

--切换到好友聊天
function FriendUIFrameRightDownChatBtn_OnClick()
	getglobal("FriendUIFrameRightDownAchive"):Hide();
	getglobal("FriendUIFrameRightChat"):Show();
end

--点击好友存档
function AchiveBtnTemplate_OnClick()
	CurSelectAchiveIndex = this:GetClientUserData(0);
	UpdateCheckAchive();
	UpdateDownAchiveInfo();
end

--下载存档
function RoomUIFrameAchiveInfoDownBtn_OnClick()
	if getglobal("LoadLoopFrame"):IsShown() then
		return;
	end
	if ClientCurGame:isInGame() then
		ShowGameTips(GetS(43), 3);
		return;
	end

	-- if AccountManager:getMyWorldList():getDownWorldNum() >= DownMapMaxNum() then
	if GetDownArchiveNum() >= DownArchiveMaxNum() then
		MessageBox(5, GetS(28));
		getglobal("MessageBoxFrame"):SetClientString( "下载存档满" );
		return;
	end
	
	-- if map.worldtype == 9 and AccountManager:getMyWorldList():getDownRecordNum() >= DownRecordMapMaxNum() then
	if map.worldtype == 9 and GetDownArchiveNum() >= DownArchiveMaxNum() then
		MessageBox(5, GetS(7571));
		getglobal("MessageBoxFrame"):SetClientString( "下载存档满" );
		return;
	end

	local netState = ClientMgr:getNetworkState();
	if netState == 0 then
		ShowGameTips(GetS(19), 3);
	elseif netState == 2 then
		MessageBox(11, GetS(21));
		getglobal("MessageBoxFrame"):SetClientString( "下载地图网络提示" );
	else
		AttentionDownAchive();
	end
end

function AttentionDownAchive()
	--[[
	if #(t_friendShareAchiveList) > 0 and CurSelectAchiveIndex <= #(t_friendShareAchiveList) then
		local worldInfo = t_friendShareAchiveList[CurSelectAchiveIndex];
		if ClientMgr:clientVersion() < ClientMgr:clientVersionFromStr(worldInfo.ownerCltVer) then
			ShowGameTips(GetS(426), 3);
			return;
		end
		if CheckShareVersion(worldInfo.owuin, worldInfo.createTime, worldInfo.shareVersion) then
			if AccountManager:requestDownWorld(worldInfo.owid) then
				IsNeedReset = true;
				IsDownWorld = true;

				StatisticsTools:gameEvent("LoadWorld");

				getglobal("FriendUIFrame"):Hide();
				ShowLobby();
				getglobal("LobbyFrameArchiveFrame"):Show();
			else
				ShowGameTips(GetS(29), 3);
			end
		else
			ShowGameTips(GetS(504), 3);
		end
	end
	]]
end

function RoomBlacklistView_OnClick()
	--租赁服黑名单
	if RentPermitCtrl:ShowRentBlacklistPanel() then return end

	IsRoomBlacklistView = true;
	getglobal("FriendFrame"):Show();
	getglobal("RoomUIFrame"):Hide();
	FriendSwitchTabs(6);
end

function RoomUIHelpFrame_OnLoad(name)
	if name == "RoomUIFrameHelpBtn" then
		getglobal("RoomUIHelpBoxContent"):SetText(GetS(1527), 61, 69, 70);
	else
		if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
			getglobal("RoomUIHelpBoxContent"):SetText(GetS(9716), 61, 69, 70);
		else
			getglobal("RoomUIHelpBoxContent"):SetText(GetS(9658), 61, 69, 70);
		end
	end
end

function RoomUIHelpFrame_OnShow()
	local lines = getglobal("RoomUIHelpBoxContent"):GetTextLines();
	if lines <= 16 then
		getglobal("RoomUIHelpBoxPlane"):SetSize(890, 417);
		getglobal("RoomUIHelpBoxContent"):SetSize(890, 417);
	else
		getglobal("RoomUIHelpBoxPlane"):SetSize(890, 417+(lines-16)*30);
		getglobal("RoomUIHelpBoxContent"):SetSize(890, 417+(lines-16)*30);
	end
end

function RoomUIHelpFrameClose_OnClick()
	getglobal("RoomUIHelpFrame"):Hide();
end

function ChangePermitSwitchBtn(uin, IsCS)
	local t_playerPermit = {
		CS_PERMIT_DESTROY_BLOCK,
		CS_PERMIT_PLACE_BLOCK,
		CS_PERMIT_USE_ITEM,
		CS_PERMIT_PICK_ITEM,
		CS_PERMIT_ATTACK_TARGET,
		CS_PERMIT_ATTACK_LIVES
	}

	local isChanged = false
	for _, v in ipairs(t_playerPermit) do
		if not IsCS and PermitsMgr:getPlayerPermits(uin, v) ~= PermitsMgr:getPlayerPermits(0, v) then
			isChanged = true
			break
		end
		if IsCS and PermitsMgr:getCSPlayerPermits(uin, v) ~= PermitsMgr:getCSPlayerPermits(0, v) then
			isChanged = true
			break
		end
	end
	
	if RentPermitsMgr:GetPermitValue(uin,CS_PERMIT_OPERATE_CLEAR) == 0 then
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetTextureTemplate("TemplateBkg23");
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnPushedBG"):SetTextureTemplate("TemplateBkg23");
	else
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetTextureTemplate("TemplateBkg24");
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnPushedBG"):SetTextureTemplate("TemplateBkg24");
	end
end

function CLoudServerOptionUpdata(uin)

	ChangePermitSwitchBtn(uin, true)

	local authority = PermitsMgr:getCSAuthority(uin);
	-- 操作人自身的操作权限
	local myAuthority = PermitsMgr:getCSAuthority(AccountManager:getUin());
	getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):SetClientUserData(0, uin);
	getglobal("RoomUIFrameFuncOptionCSAuthority"):SetClientUserData(0, uin);

	getglobal("RoomUIFrameFuncOptionPermitSwitchBtnName"):SetText(GetS(9613));

	if (uin ~= AccountManager:getUin() and authority.Type > CS_AUTHORITY_NULL and authority.Type < CS_AUTHORITY_NORMAL_MEMBER and myAuthority.Type ~= CS_AUTHORITY_ROOM_OWNER) or
		(uin == AccountManager:getUin()  and myAuthority.Type == CS_AUTHORITY_NULL) then
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Disable();
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnName"):SetTextColor(55,54,50);
	else
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Enable();
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnName"):SetTextColor(51,55,55);
	end

	if (uin == AccountManager:getUin() and uin == ClientMgr:getCurrentRentRoomUin()) or
		myAuthority.Type == CS_AUTHORITY_NORMAL_MEMBER or
		(authority.Type > CS_AUTHORITY_NULL and authority.Type < CS_AUTHORITY_NORMAL_MEMBER and myAuthority.Type ~= CS_AUTHORITY_ROOM_OWNER) or
		(authority.Type == CS_AUTHORITY_ROOM_OWNER and uin ~= AccountManager:getUin()) then

		getglobal("RoomUIFrameFuncOptionAdjustTeamBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtn"):Disable();
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtnName"):SetTextColor(55,54,50);

		getglobal("RoomUIFrameFuncOptionKickBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionKickBtn"):Disable();
		getglobal("RoomUIFrameFuncOptionKickBtnName"):SetTextColor(55,54,50);

		getglobal("RoomUIFrameFuncOptionAddBlackBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionAddBlackBtn"):Disable();
	else
		--[[
		local hasAuthority = false
		for _, v in ipairs(t_btnConfig) do
			if PermitsMgr:getBits(myAuthority.Flag, v.bit) == 1 then
				hasAuthority = true
				break
			end
		end
		if not hasAuthority and CS_AUTHORITY_ROOM_OWNER ~= myAuthority.Type then
			getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(true);
			getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Disable();
			getglobal("RoomUIFrameFuncOptionCSAuthority"):Hide()
		else
			getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(false);
			getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Enable();
		end
		]]
		--调整队伍
		if PermitsMgr:getBits(myAuthority.Flag, WorldAuthorityConfig.AuthorityType.ChangeTeam) == 1 and ClientCurGame:getGameStage() == 1 then
			UpdateFunctionAdjustTeam()
		end
		--踢出房间
		if PermitsMgr:getBits(myAuthority.Flag, WorldAuthorityConfig.AuthorityType.KickOut) == 1 and uin ~= AccountManager:getUin() then
			getglobal("RoomUIFrameFuncOptionKickBtnNormal"):SetGray(false);
			getglobal("RoomUIFrameFuncOptionKickBtn"):Enable();
			getglobal("RoomUIFrameFuncOptionKickBtnName"):SetTextColor(55,51,51);
		end
		--黑名单
		if PermitsMgr:getBits(myAuthority.Flag, WorldAuthorityConfig.AuthorityType.BlackList) == 1 and uin ~= AccountManager:getUin() then
			getglobal("RoomUIFrameFuncOptionAddBlackBtnNormal"):SetGray(false);
			getglobal("RoomUIFrameFuncOptionAddBlackBtn"):Enable();
			getglobal("RoomUIFrameFuncOptionAddBlackBtnName"):SetTextColor(55,51,51);
		end
	end
	--举报
	if uin ~= AccountManager:getUin() then
		getglobal("RoomUIFrameFuncOptionReportBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionReportBtn"):Enable();
		getglobal("RoomUIFrameFuncOptionReportBtnName"):SetTextColor(55,51,51);
	else
		getglobal("RoomUIFrameFuncOptionReportBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionReportBtn"):Disable();
		getglobal("RoomUIFrameFuncOptionReportBtnName"):SetTextColor(55,54,50);
	end
	return true;
end

function NormalWorldOptionUpdate(uin)
	getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):SetClientUserData(0, uin);
	getglobal("RoomUIFrameFuncOptionCSAuthority"):SetClientUserData(0, uin);
	getglobal("RoomUIFrameFuncOptionPermitSwitchBtnName"):SetText(GetS(9613));

	ChangePermitSwitchBtn(uin)

	if (uin == AccountManager:getUin() or IsRoomOwner()) and not IsInHomeLandMap() then
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Enable();
	else
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionPermitSwitchBtn"):Disable();
	end

	--调整队伍
	if IsRoomOwner() and ClientCurGame:getGameStage() == 1 then	--准备阶段才能调整队伍
		UpdateFunctionAdjustTeam()
	else
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtn"):Disable();
	end

	--踢出房间
	if IsRoomOwner() and uin ~= AccountManager:getUin() then
		getglobal("RoomUIFrameFuncOptionKickBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionKickBtn"):Enable();
	else
		getglobal("RoomUIFrameFuncOptionKickBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionKickBtn"):Disable();
	end

	--黑名单
	if (IsRoomOwner() or IsInHomeLandMap()) and uin ~= AccountManager:getUin()  then
		getglobal("RoomUIFrameFuncOptionAddBlackBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionAddBlackBtn"):Enable();
	else
		getglobal("RoomUIFrameFuncOptionAddBlackBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionAddBlackBtn"):Disable();
	end

	--举报
	if uin ~= AccountManager:getUin() then
		getglobal("RoomUIFrameFuncOptionReportBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionReportBtn"):Enable();
	else
		getglobal("RoomUIFrameFuncOptionReportBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionReportBtn"):Disable();
	end
end

function UpdateFunctionAdjustTeam()
	local settermgr = WorldMgr and WorldMgr:getBaseSettingManager();
	local assignMode = settermgr and settermgr:getTeamAssignMode()
	--自由选择队伍模式下房主不可自己调整队伍
	if assignMode == TEAM_ASSIGN_BYFREE then
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtnNormal"):SetGray(true);
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtn"):Disable();
	else
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtnNormal"):SetGray(false);
		getglobal("RoomUIFrameFuncOptionAdjustTeamBtn"):Enable();
	end
end
function UpdateCSAuthority(uin)
	-- 操作人自身的操作权限
	local myAuthority = PermitsMgr:getCSAuthority(AccountManager:getUin());
	local tiptext = getglobal("RoomUIFrameFuncOptionCSAuthorityTipsText")
	tiptext:SetText(GetS(9657),224,220,202)
	tiptext:SetLinkTextColor(224,220,202)

	for i, v in ipairs(RentPermitCtrl.t_btnConfig) do
		local btnname = "RoomUIFrameFuncOptionCSAuthorityBtn"..i
		-- 操作自己的话需要特殊权限（房主、超管）
		if uin == AccountManager:getUin() and CS_AUTHORITY_SUPER_MANAGER < myAuthority.Type then
			getglobal(btnname):Disable(true);
		else
			if getPlayerWorldPermit(uin,v.mapPermitId) and PermitsMgr:getBits(myAuthority.Flag, v.bit) == 1 then
				getglobal(btnname):Enable(true);
			else
				getglobal(btnname):Disable(true);
			end
		end

		local tick = getglobal(btnname.."Tick")
		if PermitsMgr:getCSPlayerPermits(uin, v.bit) == 1 then
			tick:Show()
		else
			tick:Hide()
		end
	end
end

--租赁服具体权限点击
function CSAuthorityOptionTemplate_OnClick()
	local uin = this:GetParentFrame():GetClientUserData(0);
	local id = this:GetClientID()
	local position = RentPermitCtrl.t_btnConfig[id].bit
	local stringID = RentPermitCtrl.t_btnConfig[id].name
	local value =  RentPermitsMgr:GetPermitValue(uin, position)
	value = value == 0 and true or false

	--PermitsMgr:sendCSHostPermitMsg(uin,this:GetClientUserData(0),value, 0, false)
	RentPermitsMgr:SetPermitValue(uin, position, value,function (uin,pos,value)
		print("租赁服设置消息回调")
		RentPermitCtrl:SetPlayerPermitUI(uin,pos,value)
		if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
			if value then
				ClientCurGame:sendChat(GetS(9641,GetS(stringID)), 1, uin);
			else
				ClientCurGame:sendChat(GetS(9640,GetS(stringID)), 1, uin);
			end
		else
			if value then
				ClientCurGame:sendChat(GetS(9719,GetS(stringID)), 1, uin);
			else
				ClientCurGame:sendChat(GetS(9718,GetS(stringID)), 1, uin);
			end
		end
	end)
end

function RoomUIFrameFuncOptionCSAuthorityCleanBtn_OnClick()
	if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() and not IsRoomOwner() then
		return
	end

	local uin = getglobal("RoomUIFrameFuncOptionCSAuthority"):GetClientUserData(0);

	local permit_value = RentPermitsMgr:GetPermitValue(uin,CS_PERMIT_OPERATE_CLEAR)
	if permit_value == 1 then
		return;
	end

	local value = permit_value == 0 and true or false

	RentPermitsMgr:SetPermitValue(uin,CS_PERMIT_OPERATE_CLEAR,value,function (uin,pos,value)
		RentPermitCtrl:SetPlayerPermitUI(uin,pos,value)
		if uin ~= AccountManager:getUin() then
			ClientCurGame:sendChat(GetS(9746), 1, uin)
		end
	end)
end

function IsCSDisableItemPermits(blockid)
	--用于云服物品道具的禁用
	local CSItemForBan = {845, 846, 1055, 1056}
	for _, v in pairs(CSItemForBan) do
		if blockid == v then
			return true
		end
	end
	return false
end

function OnChangePermits(uin)
	if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
		RentPermitCtrl:SubPermitPanelState(RentPermitCtrl.subRoomPanelShow)
		RentPermitCtrl:RoomSubPermitShow()
		--显示其他选项的ui显示
		RentPermitCtrl:RoomOtherPermitShow(true)

		-- 更新一下个人权限ui
		local csAuthority = getglobal("RoomUIFrameFuncOptionCSAuthority")
		if csAuthority:IsShown() then
			print("elmer1213131413",csAuthority:GetClientUserData(0), uin)
			local thisuin = csAuthority:GetClientUserData(0);
			if uin > 0 and uin == thisuin then
				NormalWorldOptionUpdate(uin)
				UpdateNormalRoomAuthority(uin)
			else
				csAuthority:Hide()
			end
		end
		ShortCutFrame_UpdateAllGrids()
	end
	SpamPreventionPresenter:requestNotifySettingsChange();
	--家园聊天调用刷新数据
	if HomeLandChatCall then
		HomeLandChatCall("DoRefresh", "permits_change")
	end
end

function RoomManageView_OnClick()
	local roomId = ClientMgr:getCurrentRentRoomId()
	local room_uin = ClientMgr:getCurrentRentRoomUin()
	local key = room_uin.."_"..roomId

	CloudServerRoomAuthorityMgr:ShowManagementView(roomId, 1, key, true)
end


function RoomUIFrameReportBtn_OnClick()
	--举报
	if not getglobal("InformFrame"):IsReshow() then
        ClientCurGame:setOperateUI(true)
    end

    local uin = 0
	local wid = 0
	local isRoomOwner = IsRoomOwner()
	local isInCollaborationMode = IsArchiveMapCollaborationMode()
    if isRoomOwner or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc()
		
		if wdesc == nil then 
			return 
		end

		uin = wdesc.realowneruin
    	wid = wdesc.fromowid
		InformControl:AddInformInfo(101, 
				uin, 
				"", 
				wid, 
				GetS(10517) .. "#c1ec832" .. GetS(10556))
				:Enqueue()
	else
		local roomDesc = AccountManager:getCurHostRoom()
		if roomDesc and not roomDesc.isServer then --不是服务器房间才可以举报
			local title1 = GetS(10517)
			local title2 = "#c1ec832" .. GetS(10569) 
			local title = title1 .. title2
			InformControl:AddInformInfo(isInCollaborationMode and 111 or 106, roomDesc.owneruin, nil, roomDesc.map_type, title):Enqueue()
		end

		wid = DeveloperFromOwid
		uin = getFromOwid(wid)
		InformControl:AddInformInfo(101, 
				uin, 
				"", 
				wid, 
				GetS(10517) .. "#c1ec832" .. GetS(10569))
				:Enqueue()
	end
end


function RoomUIFrameCollaborationText_OnMouseDownUpdate()
	RoomUIFrame_ShowCollaborationTextTips()
end

function RoomUIFrameCollaborationText_OnMouseUp()
	RoomUIFrame_HideCollaborationTextTips()
end

function RoomUIFrameCollaborationText_OnMouseEnter()
	RoomUIFrame_ShowCollaborationTextTips()
end

function RoomUIFrameCollaborationText_OnMouseLeave()
	RoomUIFrame_HideCollaborationTextTips()
end

function RoomUIFrameCollaborationText_OnClick()
	RoomUIFrame_ShowCollaborationTextTips()
end

function RoomUIFrameCollaborationTips_OnClick()
	RoomUIFrame_HideCollaborationTextTips()
end

function RoomUIFrame_ShowCollaborationTextTips()
	getglobal("RoomUIFrameCollaborationTips"):SetSize(300,120)
	getglobal("RoomUIFrameCollaborationTipsBkg"):SetSize(300,120)
    getglobal("RoomUIFrameCollaborationTipsBkg2"):SetSize(280,100)
    getglobal("RoomUIFrameCollaborationTipsText"):SetSize(260,80)
    getglobal("RoomUIFrameCollaborationTipsBkg"):SetAnchorOffset(0,0)
	getglobal("RoomUIFrameCollaborationTipsText"):SetText(GetS(25822).."#n\n#cf7770f"..GetS(25823))
	getglobal("RoomUIFrameCollaborationTips"):SetPoint("right", "RoomUIFrameCollaborationText", "right", 0, 88)
	getglobal("RoomUIFrameCollaborationTips"):Show()
end

function RoomUIFrame_HideCollaborationTextTips()
	getglobal("RoomUIFrameCollaborationTips"):Hide()
end