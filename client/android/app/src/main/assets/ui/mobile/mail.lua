
local CurMailIndex = nil;

mailservice = {
	mails = {},
	pullingMails = false,
	mailsPulled = false,
	getserver = function()
		return g_http_root_mail;
	end,
};

--------------------------------------- mail http ------------------------------------------------
function MailServiceOnSwitchAccount()
	mailservice.mails = {};
	mailservice.pullingMails = false;
	mailservice.mailsPulled = false;
	ReqGetMailList(false);
end

function CreateMailRequest(_server, _path)
	local builder = {
		server = _server,
		path = _path,
		url = _server.._path,
		authparams = "",
	};

	builder.__index = builder;

	builder.addparam = function(self, name, value, url_escape)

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
	end

	builder.finish = function(self)
		local md5 = gFunc_getmd5(self.authparams.."f5711eb1640712de051e5aedc35329c3");
		self.url = self.url.."&auth="..md5;
		return self.url;
	end

	return builder;
end

function ReqGetMailList(checklogin)
	print("ReqGetMailList");
	if checklogin then
		if not CheckUinLogin() then
			return;
		end
	end
	if (not mailservice.pullingMails) and (not mailservice.mailsPulled) then
		print("重新拉取邮件列表")
		mailservice.pullingMails = true;
		mailservice.mails = {};

		local mobile_os = -1;
		if ClientMgr:isPC() then
			mobile_os = 3;
		elseif ClientMgr:isAndroid() then
			mobile_os = 1;
		elseif ClientMgr:isApple() then
			mobile_os = 2;
		end

		local url = CreateMailRequest(mailservice.getserver(), "/miniw/mail")
				:addparam("channel", ClientMgr:getApiId())
				:addparam("cmd", "query_mail")
				:addparam("create_time", CSMgr:getAccountCreateTime())
				:addparam("lang", get_game_lang())
				:addparam("mobile_os", mobile_os)
				:addparam("uin", AccountManager:getUin())
				:addparam("version", ClientMgr:clientVersionStr())
				:finish();
		local deviceId = ClientMgr:getDeviceID() or ""
		local deviceParam = "&device_id="..deviceId
		url = url..deviceParam
		Log("  url = "..url);

		Log("mail send time="..os.time());
		ns_http.func.rpc_string_raw(url, RespGetMailList);

		--记录拉取邮件的时间
		LastGetMailListTime = os.time()
	end
end

--服务器发过来的是没读过的邮件
function RespGetMailList(retstr)
	print("RespGetMailList", retstr);
	print("mail recv time="..os.time());

	mailservice.pullingMails = false;
	mailservice.mailsPulled = true;
	getglobal("LoadLoopFrame"):Hide();

	mailservice.mails = {};

	local ret = JSON:decode(retstr);

	if ret and ret.result == 0 and ret.mail then
		for i = 1, #(ret.mail) do
			local src = ret.mail[i];
			local stringIds = {};
			if  src.loadstringId then
				stringIds = StringSplit(src.loadstringId, ",");
			end

			local mail = {
				id = src.id or -1,
				title = src.title or "",
				content = src.body or "",
				create_time = src.send_time or 0,
				end_time = src.end_time or 0,
				have_read = false,  --服务器发过来的都是没读过的
				have_taken = false,  --肯定也没有领取过
				items = {},
				jump_to = src.jump_to or nil,
				isImportant = true,   --是否为重要邮件
				type = src.type or 0, --邮件类型
				sender = src.sender or "", --发件人昵称(迷你号)
				image = src.image or nil, --图片链接
				image_jump_to = src.image_jump_to or nil,--发件人昵称(迷你号)
				from = src.from or nil, --发送类型
				unique_id = src.unique_id or -1,--邮件ID
				jump_name = src.jump_name or "" --按钮文字
			};
			if src.important == 1 then
				mail.isImportant = true
			else
				mail.isImportant = false
			end

			if  stringIds and type(stringIds) == 'table' and #(stringIds) >= 2 then
				mail.title = GetS(tonumber(stringIds[1]));

				if  #(stringIds) > 2 then
					local left_ = {}
					for m=3, #stringIds do
						if  string.sub(stringIds[m], 1, 5) == 'GetS_' then
							--参数也需要转换多语言文字
							left_[ #left_+1 ] = GetS( string.sub(stringIds[m], 6, -1) )
						else
							left_[ #left_+1 ] = stringIds[m]
						end
					end
					Log("mail content1")

					local org_str_ = GetS( tonumber(stringIds[2]) )
					if  string.find( org_str_, "@1" ) then
						mail.content = GetS ( tonumber(stringIds[2]), unpack(left_) )   --使用@1 @2来替换
					else
						mail.content = string.format( org_str_, unpack(left_) )	        --使用%d %s来替换
					end
				else
					Log("mail content2")
					mail.content = GetS( tonumber(stringIds[2]) );
				end

			end

			if src.attach then
				for j = 1, #src.attach do
					local itemsrc = src.attach[j];
					local item = {
						id = itemsrc.id,
						count = itemsrc.count,
					};
					if item.count > 0 and item.id > 0 then
						table.insert(mail.items, item);
					end
				end
			end

			table.insert(mailservice.mails, mail);
		end
	else
		if getglobal("MailFrame"):IsShown() then
			ShowGameTips(GetS(4085), 3);
		end
	end

	LoadMailList();

	MailFrame_OnMailsPulled();
end

--本地存储的是已经读过的邮件
function LoadMailList()
	local jsonstr = gFunc_readTxtFile("data/u"..AccountManager:getUin()..".acm");
	if jsonstr == "" then
		return;
	end

	local curtime = os.time();

	Log("LoadMailList curtime="..curtime);

	local savemails = JSON:decode(jsonstr);
	for i = 1, #(savemails) do

		local mail = savemails[i];

		Log("load mail: "..mail.id.." time="..mail.create_time.."-"..mail.end_time);

		local valid = true;

		if mail.end_time > 0 and curtime > mail.end_time then
			Log("  mail time passed");
			valid = false;
		end

		for j = 1, #(mailservice.mails) do
			if mailservice.mails[j].id == mail.id then
				Log("  already exist");
				valid = false;
				break;
			end
		end

		if valid then
			mail.have_read = true;
			table.insert(mailservice.mails, mail);
		end
	end
end

--本地存储的是已经读过的邮件
function SaveMailList()
	Log("SaveMailList");

	local savemails = {};
	for i = 1, #(mailservice.mails) do
		if mailservice.mails[i].have_read == true then
			table.insert(savemails, mailservice.mails[i]);
		end
	end

	local jsonstr = JSON:encode(savemails);
	gFunc_writeTxtFile("data/u"..AccountManager:getUin()..".acm", jsonstr);
end

--设置邮件已读
function SetMailReaded(mail)
	Log("SetMailReaded id="..mail.id);

	mail.have_read = true;
	SaveMailList();

	local url = CreateMailRequest(mailservice.getserver(), "/miniw/mail")
			:addparam("cmd", "read_mail")
			:addparam("id", mail.id)
			:addparam("uin", AccountManager:getUin())
			:finish();

	Log("  url = "..url);

	ns_http.func.rpc_string_raw(url, RespSetMailReaded, mail);
end

function RespSetMailReaded(retstr, mail)
	local ret = JSON:decode(retstr);
	if ret and ret.result == 0 then
		Log("RespSetMailReaded succeed");
		UpdateMailList();
		UpdateMiniLobbyFrameMailRedTag();
	else
		Log("RespSetMailReaded failed");
	end
end

--删除邮件
function DeleteMail(index)
	Log("DeleteMail index="..index);

	local mail = mailservice.mails[index];
	if not mail then
		Log("mail not exist:index="..index);
		return
	end

	if mail.items and (#mail.items > 0) and (not mail.have_taken) then
		ShowGameTips(GetS(21004), 3);
		return
	end
	--如果邮件中缓存图片数据，则清空图片
	if mail.id and mail.image then
		local szFilepath  = g_download_root .. "mailImage_" .. mail.id .. trimUrlFile(mail.image) .. "_"
		if gFunc_isFileExist(szFilepath) then
			gFunc_deleteStdioFile(szFilepath)
		end
	end

	MailFrameSendStatistics(mail,4)
	Log("mail.id="..mail.id);
	table.remove(mailservice.mails, index);

	SaveMailList();

	--delete from server
	if not mail.have_read then
		SetMailReaded(mail);
	end

	UpdateMailList();
	UpdateMiniLobbyFrameMailRedTag();

	local url = CreateMailRequest(mailservice.getserver(), "/miniw/mail")
			:addparam("cmd", "remove_mail")
			:addparam("cur_id", mail.id)
			:addparam("uin", AccountManager:getUin())
			:finish();

	ns_http.func.rpc_string_raw(url, function() end);
end

--领取邮件物品
function TakeMailItems(mail)
	Log("TakeMailItems id="..mail.id);
	if (#mail.items > 0) and (not mail.have_taken) then
		local rewardList={};
		for i = 1, 6 do
			if i <= #mail.items and _G.check_use_new_server() then
				local itemDef = DefMgr:getItemDef(mail.items[i].id);
				if itemDef then
					table.insert(rewardList,itemDef.ID);
				end
			end
		end
		if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(rewardList) then
			print("仓库已满")
			IsOneKeyTakeMail = false
			StashIsFullTips();
			return;
		end

		local code, list = AccountManager:requestMailItems(mail.id);  --corroutine

		Log("TakeMailItems code="..code);

		if code == ErrorCode.OK then

			mail.have_taken = true;
			SaveMailList();
			
			if CurMailIndex then
				local mailbar = getglobal("Mail"..CurMailIndex)
				local mailbarname = mailbar:GetName()
				local mailAttachmentTipsIcon = getglobal(mailbarname.."ContAttachmentTipsIcon")
				mailAttachmentTipsIcon:Hide()
			end

			local total_reward_items = {};

			for i = 1, #list do
				local item = list[i];
				table.insert(total_reward_items, {id=item.ItemID, num=item.ItemNum});
				UpdateActivityRewardListByItemid(item.ItemID)
			end

			--好友赠送展示
			if mail.type and g_enum_comm.email_comm_type.sendpresent == tonumber(mail.type) then
				TakeMailFriendGiftFrame(mail)
			else
			--邮件物品展示
				SetGameRewardFrameInfo(GetS(4090), total_reward_items, "");
			end
		else
			print("领取附件出错")
			IsOneKeyTakeMail = false
			updateOneKeyTakeBtnState()
			ShowGameTips(GetS(4089), 3);
		end
	end
end

--[[邮件 好友赠送礼物展示
	items 礼物列表
	sender 发送人信息 nickname(uin)
]]
function TakeMailFriendGiftFrame(maildata)
	print("TakeMailFriendGiftFrame", maildata)
	if maildata.type and g_enum_comm.email_comm_type.sendpresent == tonumber(maildata.type) then
		getglobal("MailFrame"):Hide()
		local itemID = maildata.items[1].id
		local itemDef = _G.ItemUseSkinDef[itemID]
		if itemDef then
			local _, _, senderNickName, senderUin = string.find(maildata.sender, "(.+)%((%d+)%)")
			local tipsStr = GetS(30159, "#cFF7139" .. senderNickName  .. "#n") .. GetS(30151)
			if itemDef.SkinID and itemDef.Tag and itemDef.Tag == 6 then
				ShopJumpTabView(2, 0)
				local skindef = GetInst("ShopDataManager"):GetSkinDefById(itemDef.SkinID)
				local param = {
					skinDef = skindef,
					skinId = itemDef.SkinID,
					days = 3,
					num = 1,
					tips = tipsStr,
				}
				
				local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
				if itemDef.SkinID ~= AccountManager:getRoleSkinModel() then
					shopCtrl:UseNormalSkin(param)
				end

				shopCtrl:PopGetNormalSkinView(param)
			elseif itemDef.Tag and itemDef.Tag == 4 then
				ShopJumpTabView(3, 0)
				local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
				local partIds = {}
				for i=1, #maildata.items do
					local def = _G.ItemUseSkinDef[maildata.items[i].id]
					table.insert(partIds, def.ModelID)
				end

				if ClientMgr:getIsOverseasVer() and #partIds > 1 then
					ShowMoreRewardExhibition(g_OverseaCusEnum.RewardExhibitionFrom.EMAIL_AVATAR, partIds)
				else
					GetInst("UIManager"):Open("ShopGain",{gainType = 4,id = partIds, tips = tipsStr})
				end
			end
		else -- 表示不是皮肤，是赠送得道具
			SetGameRewardFrameInfo(GetS(4090), maildata.items, "");
		end
	end
end

--邮件跳转的函数
local JumpToFucntion = {
	-- [1] 跳转ID
	--商城-坐骑
	[1] = function()
		ShopJumpTabView(4)
	end,
	--商城-装扮
	[2] = function()
		ShopJumpTabView(2)
	end,
	--商城-角色
	[3] = function()
		ShopJumpTabView(5)
	end,
	--商城-道具
	[4] = function()
		ShopJumpTabView(6)
	end,
	--商城-充值
	[5] = function()
		ShopJumpTabView(7)
	end,
	--家园
	[6] = function()
		-- MiniLobbyFrameCenterHomeChest_OnClick()
		JumpToHomeChest()--mark by hfb for new minilobby 不要埋点
	end,
	--奖励-登录
	[7] = function()
		GongNengFrameActivityGNBtn_OnClick()
		OpenActivityFrame()
		ActivitBtnFunc("LoginRewardBtn")
	end,
	--奖励-分享
	[8] = function()
		GongNengFrameActivityGNBtn_OnClick()
		OpenActivityFrame()
		ActivitBtnFunc("GetMiniBeanRewardBtn")
	end,
	--奖励-礼包
	[9] = function()
		GongNengFrameActivityGNBtn_OnClick()
		OpenActivityFrame()
		ActivitBtnFunc("ActivationCodeRewardBtn")
	end,
	--工坊首页
	[10] = function()
		-- MiniLobbyFrameCenterMiniWorks_OnClick()
		JumpToMiniWorks()--mark by hfb for new minilobby 不要埋点
		MiniworksGotoLabel(7)
	end,
	--多人联机-wifi
	[11] = function()
		-- MiniLobbyFrameCenterMultiplayer_OnClick()
		JumpToMultiplayer()--mark by hfb for new minilobby 不要埋点
		MultiplayerLobbyFrameRoom()
	end,
	--好友
	[12] = function()
		-- MiniLobbyFrameBottomBuddy_OnClick()
		JumpToChat()
		InteractiveBtn_OnClick();--mark by hfb for new minilobby 不要埋点
	end,
	--提交建议
	[13] = function()
		getglobal("FeedBackFrame"):Show()
	end,
	--个人信息
	[14] = function()
		-- MiniLobbyFramePlayerCenter_OnClick()
		JumpToPlayerCenter()--mark by hfb for new minilobby 不要埋点
	end,
	--鉴赏家测试题
	[19] = function()
		if getExpert().stat == 2 then
			ShowGameTips(GetS(1280), 3)
			return
		else
			OpenQuestionnaireFrame("connoisseur", 20)
		end
	end,
	--扭蛋
	[20] = function()
		ShopJumpTabView(10)
	end,
	--商城装扮
	[26] = function()
		ShopJumpTabView(2)
	end,
}

--从邮件界面跳转到家园、道具等界面
--type 0 默认按钮跳转， 1 图片跳转
function DoMailJump(mail,junmptype)
	--新版 跳转： 1,游戏内某个界面 id  2,游戏外网页 url  3，社区内帖子 post_id=1231231
	--旧版 游戏内某个界面跳转,直接添加id
	local jump_to
	local community = 0
	if junmptype == 0 then
		jump_to = mail.jump_to
	elseif junmptype == 1 then
		jump_to = mail.image_jump_to
	end
 	if  type(jump_to) == 'string' then
		if  #jump_to < 8 then   --'http://'
			local j_ = tonumber(jump_to)
			if  j_ and j_ > 0 then
				jump_to = j_
			end
		end
	end
	if type(jump_to) == "number" then  --跳转到游戏界面
		if mail and mail.unique_id then --根据unique_id判断,新的流程走全局跳转
			if jump_to == 19 then --鉴赏家特殊处理
				if JumpToFucntion[jump_to] then
					JumpToFucntion[jump_to]()
				end
			else
				global_jump_ui(jump_to)
			end
			MailFrameSendStatistics(mail,(junmptype == 1) and 6 or 5,jump_to)
		else --旧版邮件
			if JumpToFucntion[jump_to] then
				JumpToFucntion[jump_to]()
			end
		end
		getglobal("MailFrame"):Hide();

	elseif type(jump_to) == "string" then
		if string.find(jump_to, 'http') then
			global_jump_ui(99,jump_to)
		else --社区 post_id=123313
			community = 23
			global_jump_ui(23,jump_to)
		end
		if mail and mail.unique_id then --根据unique_id判断,新的流程走全局跳转
			if community == 23 then
				MailFrameSendStatistics(mail,(junmptype == 1) and 6 or 5,23)
			else
				MailFrameSendStatistics(mail,(junmptype == 1) and 6 or 5,99)
			end
		end
	end
end

function RemoveOverdueMail()
	local curtime = os.time();
	print("kekeke RemoveOverdueMail", curtime, mailservice.mails);
	for i = #(mailservice.mails), 1, -1  do
		if mailservice.mails[i].end_time > 0 and curtime > mailservice.mails[i].end_time then
			table.remove(mailservice.mails, i);
		end
	end
end

--------------------------------------- mail UI ------------------------------------------------

local MaxMails = 20;
local MailTemplateW = 292;
local MailTemplateH = 97;

local MailFrame_FirstShow = true;

local MailBarFullnames = {};

--当前是否处于一键领取的状态中
IsOneKeyTakeMail = false
--上一次拉取邮件列表的时间
LastGetMailListTime = 0
--拉取邮件列表时间间隔
local GetMailListPerTime = 120
--邮件图片跳转地址
local mailImageUrl =''

function MailFrame_OnLoad()
	IsOneKeyTakeMail = false
	for i = 1, MaxMails do
		local mailbar = getglobal("Mail"..i);
		mailbar:SetPoint("top", "MailFrameMailListPlane", "top", 0, 11+(i-1)*MailTemplateH);
		UpdateSingleMailbarOpState(i, false);
	end
	SetCurMail(nil);

	--模板界面图标、文字初始化
	getglobal("MailFrameTitleIcon"):SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
	getglobal("MailFrameTitleIcon"):SetTexUV("yjjm_icon01");
	getglobal("MailFrameTitleName"):SetText(GetS(4080));
	getglobal("MailFrameOneKeyTakeBtnText"):SetText(GetS(21211));
	getglobal("MailFrameMailContGotoBtnText"):SetText(GetS(4084));
	getglobal("MailFrameMailContGotoBtnText"):SetTextColor(51,55,55);
	getglobal("MailFrameMailContTakeBtnText"):SetText(GetS(4083));
end

function MailFrame_OnShow()
	--如果距离上一次拉取邮件的时间超过2分钟，重新拉取邮件
	standReportEvent("30", "MAIL_TOP", "-", "view")
	local curTime = os.time()
	if curTime - LastGetMailListTime >= GetMailListPerTime then
		LastGetMailListTime = curTime
		mailservice.mailsPulled = false
	end

	--getglobal("MailFrameMask"):Show();
	mailImageUrl = ''
	UpdateMailList();
	ReqGetMailList(true);
	--[[
	print("kekeke remove OverdueMail")
	RemoveOverdueMail();
	]]
end

function MailFrame_OnHide()
	standReportEvent("30", "MAIL_TOP", "close", "click")
	SetCurMail(nil)
	IsOneKeyTakeMail = false
	--getglobal("MailFrameMask"):Hide();
end

function MailFrameCloseBtn_OnClick()
	getglobal("MailFrame"):Hide();
end

function MailFrame_OnUpdate()

end

function MailTemplateDeleteBtn_OnClick()
	-- local mailbar = this:GetParentFrame();
	-- local index = mailbar:GetClientID();
	local index = CurMailIndex
	local curMail = GetCurMail()

	if curMail.isImportant then
		--如果是重要邮件，进行二次确认
		MessageBox(5, GetS(4035));
		getglobal("MessageBoxFrame"):SetClientUserData(0, index);
		getglobal("MessageBoxFrame"):SetClientString("删除邮件");
	else
		--否则直接删除
		DeleteMail(index)
	end
end

function MailContText_OnClick()
	Log("MailContText_OnClick arg1:"..arg1);
	Log("MailContText_OnClick arg2:"..arg2);
	if arg2 == "connoisseur_ins" then	--鉴赏家说明
		getglobal("ConnoisseurHelpFrame"):Show();
	end
end

function MailItem_CancelAllSelect()
	local curMail = GetCurMail()
	if curMail and #curMail.items > 0 then
		for i = 1,14 do
			local item = curMail.items[i]
			local itemUi = getglobal("MailFrameMailContListItem"..i)
			if item and itemUi then
				getglobal(itemUi:GetName().."ItemSelected"):Hide()
			end
		end
	end
end

--点击了某个物品
function MailItem_OnClick()
	local curMail = GetCurMail()
	local itemIndex = this:GetClientID()
	if curMail and #curMail.items > 0 then
		for i = 1,14 do
			local item = curMail.items[i]
			local itemUi = getglobal("MailFrameMailContListItem"..i)
			if item and itemUi then
				if i == itemIndex then
					getglobal(itemUi:GetName().."ItemSelected"):Show()
					SetMTipsInfo(-1, this:GetName(), true, item.id)
				else
					getglobal(itemUi:GetName().."ItemSelected"):Hide()
				end
			end
		end
	end
end

--鼠标移动到某个物品
function MailItem_OnMouseEnter_PC()
	MailItem_OnClick()
end

--鼠标离开某个物品
function MailItem_OnMouseLeave_PC()
	MailItem_CancelAllSelect()
	HideMTipsInfo()
end

--一键领取
function MailFrameMailOneKeyTakeBtn_OnClick()
	if not IsOneKeyTakeMail then
		print("点击了按钮一键领取所有附件")
		MessageBox(5, GetS(21213))
		getglobal("MessageBoxFrame"):SetClientString("一键领取所有附件")
	end
end

--一键领取所有附件确认回调
function MailFrameMailOneKeyTakeBtn_OnClickCallback()
	print("一键领取所有附件确认回调")
	IsOneKeyTakeMail = true
	MailFrameMailOneKeyTakeContinue()
end

--继续领取附件
function MailFrameMailOneKeyTakeContinue()
	print("继续领取附件1")
	local mails = mailservice.mails
	local excuteMail = nil
	local index = nil
	for i = 1,#mails do
		local aMail = mails[i]
		-- 一键领取的时候加个已读操作
		if not aMail.have_read then
			SetMailReaded(aMail)
		end
		if aMail.items and #aMail.items > 0 and not aMail.have_taken then
			--某邮件有附件可领
			excuteMail = aMail
			index = i
			break
		end
	end
	if excuteMail then
		MailFrameSendStatistics(excuteMail,7)
		print("继续领取附件2")
		TakeMailItems(excuteMail)
		UpdateSingleMailbarContent(index)
	else
		print("停止领取附件")
		--停止领取
		IsOneKeyTakeMail = false
		updateOneKeyTakeBtnState()
		UpdateMiniLobbyFrameMailRedTag();
	end
	UpdateCurMailContent(excuteMail)
end

--领取物品
function MailFrameMailContTakeBtn_OnClick()
	--根据当前邮件状态（已领取，未领取）来判断该按钮执行什么功能，如果已领取，则变成删除；如果未领取，则变成领取
	local maildata = GetCurMail()
	if #maildata.items == 0 or maildata.have_taken then
		MailTemplateDeleteBtn_OnClick()
	else
		UpdateSingleMailbarContent(CurMailIndex)
		TakeMailItems(GetCurMail())
		UpdateCurMailContent()
		updateOneKeyTakeBtnState();
		MailFrameSendStatistics(GetCurMail(),3)
	end
end

function MailFrameMailContGotoBtn_OnClick()
	DoMailJump(GetCurMail(),0);
end

--取消所有邮件选中状态
function MailTemplate_CancelAllSelect()
	for i = 1, MaxMails do
		local mailSelected = getglobal("Mail"..i .. "ContSelected")
		mailSelected:Hide()
	end
end

--选中某个邮件
function MailTemplate_SelectByIndex(index)
	if index then
		local mailSelected = getglobal("Mail"..index .. "ContSelected")
		if mailSelected then
			mailSelected:Show()
		end
	end
end

function MailTemplateCont_OnClick()
	local mailcont = this;
	local mailbar = mailcont:GetParentFrame();
	local index = mailbar:GetClientID();
	MailTemplate_CancelAllSelect()
	MailTemplate_SelectByIndex(index)
	UpdateSingleMailbarOpState(index, true);
	SetCurMail(index);
	--添加埋点
	MailFrameSendStatistics(GetCurMail(),2)
end

function MailFrame_OnMailsPulled()
	UpdateMailList();
	UpdateMiniLobbyFrameMailRedTag();
end

function UpdateMiniLobbyFrameMailRedTag()
	local notread_mails = 0;

	for i = 1, #mailservice.mails do
		local maildata = mailservice.mails[i];

		if not maildata.have_read then
			notread_mails = notread_mails + 1;
		end
	end

	if notread_mails > 0 then
		-- getglobal("MiniLobbyFrameTopMailRedTag"):Show();
		ShowMiniLobbyMailRedTag() --mark by hfb for new minilobby
	else
		-- getglobal("MiniLobbyFrameTopMailRedTag"):Hide();
		HideMiniLobbyMailRedTag() --mark by hfb for new minilobby
	end
end

function UpdateMailList()
	for i = 1, MaxMails do

		local mailbar = getglobal("Mail"..i);
		MailTemplate_CancelAllSelect();

		if i <= #mailservice.mails then
			mailbar:Show();
			UpdateSingleMailbarContent(i);
		else
			mailbar:Hide();
		end
	end

	MailTemplate_SelectByIndex(CurMailIndex)

	local totalHeight = (#mailservice.mails) * 97;
	if totalHeight < 436 then
		totalHeight = 436;
	end
	getglobal("MailFrameMailListPlane"):SetSize(MailTemplateW, totalHeight);

	if #mailservice.mails == 0 then
		getglobal("MailFrameNoMailText"):SetText(GetS(4092)); --暂无新邮件
	else
		getglobal("MailFrameNoMailText"):SetText(GetS(4081)); --选择一封邮件
	end
	--if #mailservice.mails == 0 then
	UpdateCurMailContent();
	--end

	updateOneKeyTakeBtnState()
end

--更新一键领取按钮状态
function updateOneKeyTakeBtnState()
	--如果有附件可以领取，一键领取按钮亮起，否则置灰
	if #mailservice.mails == 0 then
		getglobal("MailFrameOneKeyTakeBtnNormal"):SetGray(true)
		--getglobal("MailFrameOneKeyTakeBtnPushedBG"):SetGray(true)
		getglobal("MailFrameOneKeyTakeBtn"):Disable()
	else
		local canOneKeyTake = false
		for i = 1,#mailservice.mails do
			local aMail = mailservice.mails[i]
			if #aMail.items > 0 and not aMail.have_taken then
				canOneKeyTake = true
				break
			end
		end
		if canOneKeyTake then
			--任意一封邮件里含有未领取的附件
			getglobal("MailFrameOneKeyTakeBtnNormal"):SetGray(false)
			--getglobal("MailFrameOneKeyTakeBtnPushedBG"):SetGray(false)
			getglobal("MailFrameOneKeyTakeBtn"):Enable()
		else
			--所有邮件都没有附件可以领取
			getglobal("MailFrameOneKeyTakeBtnNormal"):SetGray(true)
			--getglobal("MailFrameOneKeyTakeBtnPushedBG"):SetGray(true)
			getglobal("MailFrameOneKeyTakeBtn"):Disable()
		end
	end
end

function UpdateSingleMailbarContent(index)

	local maildata = mailservice.mails[index];
	local mailbar = getglobal("Mail"..index);

	local mailbarname = mailbar:GetName();
	maildata = maildata or {};

	if maildata and maildata.type and g_enum_comm.email_comm_type.sendpresent == tonumber(maildata.type) then
		MailBarFullnames[index] = GetS(30168);
	else
		MailBarFullnames[index] = maildata.title or "";
	end
	UpdateSingleMailbarTitle(index);

	local create_time = os.date("*t", maildata.create_time or 0);
	local create_time_str = string.format("%d-%d-%d", create_time.year, create_time.month, create_time.day);
	getglobal(mailbarname.."ContTime"):SetText(create_time_str);
	--getglobal(mailbarname.."ContTimeBorder"):SetText(create_time_str);

	local mailAttachmentTipsIcon = getglobal(mailbarname.."ContAttachmentTipsIcon")
	if #maildata.items > 0 then
		--有附件
		if maildata.have_taken then
			--已领取
			mailAttachmentTipsIcon:Hide()
		else
			--未领取
			mailAttachmentTipsIcon:Show()
		end
	else
		--没有附件
		mailAttachmentTipsIcon:Hide()
	end

	if maildata.have_read then
		--如果邮件已读
		-- getglobal(mailbarname.."ContIcon"):SetTextureHuiresXml("ui/mobile/texture/uitex.xml")
		-- getglobal(mailbarname.."ContIcon"):SetTexUV("dljm_icon01")
		getglobal(mailbarname.."ContIcon"):SetTextureHuiresXml("ui/mobile/texture2/outgame.xml")
		getglobal(mailbarname.."ContIcon"):SetTexUV("yj_icon_open")
		--getglobal(mailbarname.."ContName"):Show()
		--getglobal(mailbarname.."ContTime"):Show()
		getglobal(mailbarname.."ContName"):SetBlendAlpha(0.5)
		getglobal(mailbarname.."ContTime"):SetBlendAlpha(0.5)
		--getglobal(mailbarname.."ContNameBorder"):Hide()
		--getglobal(mailbarname.."ContTimeBorder"):Hide()
	else
		--如果邮件未读
		getglobal(mailbarname.."ContIcon"):SetTextureHuiresXml("ui/mobile/texture2/outgame.xml")
		getglobal(mailbarname.."ContIcon"):SetTexUV("yjjm_icon01")
		getglobal(mailbarname.."ContName"):SetBlendAlpha(1)
		getglobal(mailbarname.."ContTime"):SetBlendAlpha(1)
		--getglobal(mailbarname.."ContName"):Hide()
		--getglobal(mailbarname.."ContTime"):Hide()
		--getglobal(mailbarname.."ContNameBorder"):Show()
		--getglobal(mailbarname.."ContTimeBorder"):Show()
	end

	local mailTimeTipsIcon = getglobal(mailbarname.."ContTimeTipsIcon")
	local curtime = os.time()
	local remining_hours = (maildata.end_time - curtime) / 3600
	local days = math.floor(remining_hours / 24)
	if days < 3 then
		--邮件有效期小于3天的，显示闹钟
		mailTimeTipsIcon:Show()
	else
		--邮件有效期大于等于3天的，不显示闹钟
		mailTimeTipsIcon:Hide()
	end
end

function UpdateSingleMailbarTitle(index)
	local fullname = MailBarFullnames[index] or "";
	getglobal("Mail"..index.."ContName"):SetText(fullname);
	--getglobal("Mail"..index.."ContNameBorder"):SetText(fullname);
end

function UpdateSingleMailbarOpState(index)
	local mailbar = getglobal("Mail"..index);
	local mailbarname = mailbar:GetName();
	UpdateSingleMailbarTitle(index);
end

function SetCurMail(index)
	CurMailIndex = index;
	if CurMailIndex then
		UpdateCurMailContent();
		local maildata = GetCurMail();
		if maildata and maildata.have_read == false then
			SetMailReaded(maildata);
			UpdateSingleMailbarContent(index);
		end
	else
		UpdateCurMailContent(nil);
	end
end

function GetCurMail()
	return mailservice.mails[CurMailIndex];
end

--设置图片
local function downloadIconPng(image, url,id)
	local tmpPath  = g_download_root .. "mailImage_" .. id .. trimUrlFile(url) .. ".tmp"
	local szFilepath  = g_download_root .. "mailImage_" .. id .. trimUrlFile(url) .. "_"
	if gFunc_isFileExist(tmpPath) then
		gFunc_deleteStdioFile(tmpPath)
	end
	if not gFunc_isFileExist(szFilepath) then
		local function downloadImage()
			gFunc_renameStdioPath(tmpPath, szFilepath)
			image:ReleaseTexture(szFilepath)
			image:SetTexture(szFilepath)
		end
		ns_http.func.downloadPng(url, tmpPath, nil, nil, downloadImage)
	else
		image:ReleaseTexture(szFilepath)
		image:SetTexture(szFilepath)
	end
end


function UpdateCurMailContent(excuteMail)
	Log("UpdateCurMailContent");

	local maildata = excuteMail or GetCurMail();
	if maildata then
		getglobal("MailFrameNoMailBkg"):Hide();
		getglobal("MailFrameNoMailText"):Hide();
		
		--根据配置是否显示图片
		mailImageUrl = ''
		local isShowTexture = false
		if maildata.image and maildata.image ~= '' then
			isShowTexture = true
			getglobal("MailFrameMailContBigPic"):Show()
			getglobal("MailFrameMailContTextrueBtn"):Show()
			downloadIconPng(getglobal("MailFrameMailContBigPic"),maildata.image,maildata.id)
		else
			getglobal("MailFrameMailContTextrueBtn"):Hide()
			getglobal("MailFrameMailContBigPic"):Hide()
		end

		--[[
			--最多显示299个中文字,多余的用...表示
			local organizeContent = maildata.content
			local maxLen = 299 * 3
			local organizedContent = ""
			if string.len(organizeContent) <= maxLen then
				organizedContent = organizeContent
			else
				organizedContent = string.sub(organizeContent,1,3 * 299) .. "..."
			end
		]]
		--新版邮件优化不做字数限制
		local organizedContent = maildata.content

		if maildata.end_time > 0 then
			local curtime = os.time();
			local remining_hours = (maildata.end_time - curtime) / 3600;
			if remining_hours > 0 then
				local days = math.floor(remining_hours / 24);
				local hours = math.floor(remining_hours - days * 24);

				Log("  time = "..curtime..", "..maildata.end_time);
				Log("  remining_hours = "..remining_hours..", "..days..", "..hours);

				if days > 30000 then
					getglobal("MailFrameMailContTime"):SetText(GetS(30170));
				else
					getglobal("MailFrameMailContTime"):SetText(GetS(4086)..days..GetS(4087)..hours..GetS(4088));
				end
			else
				getglobal("MailFrameMailContTime"):SetText(GetS(4086)..GetS(1057));
			end
			getglobal("MailFrameMailContTime"):Show();

			
			if isAbroadEvn() == false and IsOverseasVer() == false then
				if maildata and maildata.type and g_enum_comm.email_comm_type.renameresult == tonumber(maildata.type) then
					getglobal("MailFrameMailContTime"):Hide()
				end
			end
		else
			getglobal("MailFrameMailContTime"):Hide();
		end
		--根据附件数量和是否已领取来显示附件UI
		if #maildata.items > 0 then
			--有附件
			--getglobal("MailFrameMailContAttachmentText"):Show()
		else
			--没有附件
			--getglobal("MailFrameMailContAttachmentText"):Hide()
		end

		local itemName = ""
		for i = 1, 14 do
			local itemui = getglobal("MailFrameMailContItem"..i);
			getglobal(itemui:GetName().."ItemSelected"):Hide()
			if i <= #maildata.items and _G.check_use_new_server() then
				local item = maildata.items[i];
				itemui:Show();
				g_SetItemTexture(getglobal(itemui:GetName().."ItemIconNormal"), item.id);
				--g_SetItemTexture(getglobal(itemui:GetName().."ItemIconPushedBG"), item.id);
				local itemDef = DefMgr:getItemDef(item.id)
				if itemDef and itemDef.Chip == 1 then
					--碎片显示
					getglobal(itemui:GetName().."ItemIconItemChip"):Show()
				else
					--碎片不显示
					getglobal(itemui:GetName().."ItemIconItemChip"):Hide()
				end
				getglobal(itemui:GetName().."ItemIcon"):SetClientID(i)
				if maildata.have_taken then
					--如果邮件已经被领取，附件置灰
					getglobal(itemui:GetName().."ItemIconNormal"):SetGray(true)
					--getglobal(itemui:GetName().."ItemIconPushedBG"):SetGray(true)
					getglobal(itemui:GetName().."ItemIconItemMask"):Show()
					getglobal(itemui:GetName().."ItemIconTextBkg"):Show()
					getglobal(itemui:GetName().."ItemIconText"):Show()
				else
					getglobal(itemui:GetName().."ItemIconNormal"):SetGray(false)
					--getglobal(itemui:GetName().."ItemIconPushedBG"):SetGray(false)
					getglobal(itemui:GetName().."ItemIconItemMask"):Hide()
					getglobal(itemui:GetName().."ItemIconTextBkg"):Hide()
					getglobal(itemui:GetName().."ItemIconText"):Hide()
				end
				getglobal(itemui:GetName().."ItemIconItemNum"):SetText("x" .. item.count);

				local itemDef = DefMgr:getItemDef(item.id);
				local iName = ""
				if itemDef then
					-- 有了TIPS后不需要显示名称了
					-- getglobal(itemui:GetName().."ItemName"):SetText(itemDef.Name);
					iName = itemDef.Name
				end

				if i == 1 then
					itemName = itemName .. iName
				else
					itemName = itemName .. "," .. iName
				end

				--根据是否显示图片设置附件位置
				local abs_Y = isShowTexture and math.modf((i-1)/7) * (90 + 10)+10 or math.modf((i-1)/7) * (90 + 10)-98

				itemui:SetPoint("topleft","MailFrameMailContTextrueBtn","bottomleft",((i - 1) % 7)*(90+10)-4,abs_Y);
				itemui:Show();
			else
				itemui:Hide();
			end
		end

		if maildata and maildata.type and g_enum_comm.email_comm_type.sendpresent == tonumber(maildata.type) then
			getglobal("MailFrameMailContTitle"):SetText(GetS(30168));
			local _, _, senderNickName, senderUin = string.find(maildata.sender, "(.+)%((%d+)%)")
			local text = GetS(30169, senderNickName, senderUin, itemName, organizedContent);
			getglobal("MailFrameMailContListText"):SetText( text or "", 61, 69, 70);
			getglobal("MailFrameMailContMailSource"):SetText(GetS(30159, senderNickName))
		else
			getglobal("MailFrameMailContTitle"):SetText(maildata.title or "");
			getglobal("MailFrameMailContListText"):SetText(organizedContent or "", 61, 69, 70);
			getglobal("MailFrameMailContMailSource"):SetText(GetS(4082))
		end

		--获取邮件内容的实际高度
		local hight = getglobal("MailFrameMailContListText"):GetTotalHeight()
		--动态设置滑动高度，文本高度
		if hight > 137 then --文本超出滑动区域是动态设置滑动区域大小
			getglobal("MailFrameMailContListPlane"):SetHeight(hight)
		end
		getglobal("MailFrameMailContListText"):SetHeight(hight)
		if maildata.jump_to and maildata.jump_to ~= "" then
			getglobal("MailFrameMailContGotoBtnNormal"):SetGray(false);
			getglobal("MailFrameMailContGotoBtnPushedBG"):SetGray(false);
			getglobal("MailFrameMailContGotoBtn"):Show();

			if maildata.jump_to == 19 or maildata.jump_to == "19" then
				getglobal("MailFrameMailContGotoBtnText"):SetText(GetS(1256));
				if getExpert().stat == 2 then
					getglobal("MailFrameMailContGotoBtnNormal"):SetGray(true);
					getglobal("MailFrameMailContGotoBtnPushedBG"):SetGray(true);
				end
			else
				if maildata.jump_name and  maildata.jump_name ~= '' then
					getglobal("MailFrameMailContGotoBtnText"):SetText(maildata.jump_name)
				else
					getglobal("MailFrameMailContGotoBtnText"):SetText(GetS(4084));
				end
			end
		else
			getglobal("MailFrameMailContGotoBtn"):Hide();
		end

		--设置图片跳转地址
		if maildata.image_jump_to and  maildata.image_jump_to ~= '' then
			mailImageUrl = maildata.image_jump_to
		end

		if #maildata.items > 0 and _G.check_use_new_server() then
			getglobal("MailFrameMailContTakeBtn"):Show();

			if maildata.have_taken then
				--getglobal("MailFrameMailContTakeBtnNormal"):SetTexUV("hdfl_btn_tz.png");
				--getglobal("MailFrameMailContTakeBtnPushedBG"):SetTexUV("hdfl_btn_tz.png");
				getglobal("MailFrameMailContTakeBtnText"):SetText(GetS(3484)); --删除
			else
				--getglobal("MailFrameMailContTakeBtnNormal"):SetTexUV("hdfl_btn_lq01.png");
				--getglobal("MailFrameMailContTakeBtnPushedBG"):SetTexUV("hdfl_btn_lq01.png");
				getglobal("MailFrameMailContTakeBtnText"):SetText(GetS(4083)); --领取
			end
		else
			--getglobal("MailFrameMailContTakeBtnNormal"):SetTexUV("hdfl_btn_tz.png");
			--getglobal("MailFrameMailContTakeBtnPushedBG"):SetTexUV("hdfl_btn_tz.png");
			getglobal("MailFrameMailContTakeBtnText"):SetText(GetS(3484)); --删除
		end

		getglobal("MailFrameMailCont"):Show();
		getglobal("MailFrameMailContList"):setCurOffsetY(-1) --将位置偏移重置，解决首次打开客户端，标题显示问题
	else
		getglobal("MailFrameNoMailBkg"):Show();
		getglobal("MailFrameNoMailText"):Show();
		getglobal("MailFrameMailCont"):Hide();
	end
end

function MailFrameContentTextureBtn_OnClick()
	if mailImageUrl ~= '' then
		DoMailJump(GetCurMail(),1)
	end
end

--发送埋点数据
function MailFrameSendStatistics(maildata,actionID,jump_id)
	if maildata then
		local id = maildata.unique_id --邮件ID
		local name = maildata.title --邮件名称
		local sendtype --发送类型 1. 后台群发邮件数据；2. 全服邮件数据；3. 活动网页等服务器自动下发奖励邮件数据
		if maildata.from == "backend_send_all" then
			sendtype = 2
		elseif maildata.from == "backend_send_mass" then
			sendtype = 1
		end
		statisticsGameEventNew(1201,id or "",name or "",actionID,sendtype or "",jump_id or "",tostring(get_game_lang()))
	end
end