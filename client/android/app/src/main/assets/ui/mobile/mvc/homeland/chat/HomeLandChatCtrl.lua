--声明
local HomeLandChatCtrl = Class("HomeLandChatCtrl",ClassList["UIBaseCtrl"])

local mnw = _G.mnw_my_global
local ChatCfg = _G.HomeLandChatCfg

--[[
--TODO:

]]

--创建
function HomeLandChatCtrl:Create(param)
	local ctrl = mnw.interface:inherit({ClassList["HomeLandChatCtrl"].new(param)})
	mnw.interface:my_print("HomeLandChatCtrl:Create..", param)
	return ctrl
end

function HomeLandChatCtrl:Test()
	self:my_print("this is test-->")
end

--初始化
function HomeLandChatCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	--标记是否打开界面
	--self.isExit = false --ps 因为uimanager里面的open和close不是对应的，所以就算是close设置exit open时也设置不回来标记..
	self.m_SpamPunishTimer = TimerFactory:newLazyTimer()
end

function HomeLandChatCtrl:isExit()
	return not (self.view and self.view.root and self.view.root:IsShown())
end

--启动
function HomeLandChatCtrl:Start()
	self:my_print("HomeLandChatCtrl:Start")
	self:my_print("isShouQPlatform->", isShouQPlatform and isShouQPlatform())

	--设置update执行间隔
	self.view.root:setUpdateTime(0.05)

	--TODO:如果需要数据拉取，再同步下friend.lua的逻辑
	-- --事件注册
	-- self:RegisterEvents()
	
	--初次创建界面处理
	self.view:Start()
	--setdata
	self.model:setMsgList(self.model:curNavId(), self.model:curChattingFriendUin())
	--首次进入切换到家园面板
	self:ChangeTab(ChatCfg.NavId.HomeLand)

end

--事件注册
function HomeLandChatCtrl:RegisterEvents()
	--家园聊天记录消息注册
	this:RegisterEvent("GE_UPDATE_CHATMSG")
end

function HomeLandChatCtrl:OnLoad()
	--事件注册
	-- self:RegisterEvents()
end

function HomeLandChatCtrl:OnHide()

end

--刷新
function HomeLandChatCtrl:Refresh()
	self:my_print("HomeLandChatCtrl:Refresh", self:isExit())
	
	if self:isExit() then
		return
	end

	--没有数据要主动拉一下
	if not friendservice.myfriendsPulled then
		ReqMyFriendList(false)
	end

	local curNavId = self.model:curNavId()
	--刷新好友列表显示
	self:RefreshFriendList()
	--更新外面friendservice的数据
	if self:__canRefreshMsgView() then
		self.model:setMsgList(curNavId, self.model:curChattingFriendUin())
	end

	--刷新聊天记录列表
	self:RefreshMsgListView(true)
end

--刷新好友列表item
function HomeLandChatCtrl:RefreshFriendList()
	self.view:RefreshFriendList(self.model:getCurFriendsData(self.model:curNavId()))
	self.view:ChangeFriendItem(self.model:curChattingFriendUin())
end

--刷新聊天消息
function HomeLandChatCtrl:RefreshMsgListView(bScollToBottom)

	local msgListData = self.model:getMsgList(self.model:curNavId(), self.model:curChattingFriendUin())

	--去重处理
	self.view:RefreshMsgListView(self.model:curNavId(), msgListData, bScollToBottom)
end

--重置
function HomeLandChatCtrl:Reset()
	-- self.isExit = true

	--数据重置
	self.model:DoReset()
	--界面重置处理
	self.view:DoReset()

end 

--消息处理 TODO:事件咋没监听到???
function HomeLandChatCtrl:HandleEvent()
	self:my_print("HomeLandChatCtrl:HandleEvent ", tostring(arg1))
	if self:isExit() then
		return
	end

	-- local eventData = GameEventQue:getCurEvent()
	-- local eventName = arg1
	-- if arg1 == "GE_UPDATE_CHATMSG" then
	-- 	self:__handleChatMsgEvent()
	-- end
end

--消息未发送--ChatMessagesBtn1
function HomeLandChatCtrl:MsgNotSendClicked()
	self:my_print("HomeLandChatCtrl:MsgNotSendClicked")

	local msgUi = this:GetParentFrame()
	local uiData = msgUi.helper:getData()
	local luaIdx = uiData.luaIdx--parentFrame:GetClientID()
	local chatUin = uiData.uin
	local des_uin = uiData.des_uin
	local kId = chatUin .. tostring(uiData.not_time)
	local msglist = friendservice.chatMessages[uiData.des_uin]
	msglist = msglist or {}

	-- local firstMsgIndex = math.max(#msglist - ChatCfg.MaxMsgNum + 1, 1)
	-- local msgIdx = firstMsgIndex + index - 1
	-- local msgData = deep_copy_table(msglist[msgIdx])
	--之前的是slidingframe 现在改为tableview直接获取就可以了
	local msgIdx = luaIdx
	local msgData = deep_copy_table(msglist[msgIdx])

	if msgData == nil or next(msgData) == nil then 
		self:my_print("msgData is nil..")
		return 
	end

	-- 重新发送清除记录先
	self.model:setMsgSendFailed(kId, nil)
	msgUi.helper:ShowLoadFlag(false, false)
	table.remove(msglist, msgIdx)--移除掉

	-- 重新发送消息
	ReqSendChatMessage(msgData.src_uin, msgData.des_uin, msgData.text, msgData.show_type)
	--刷新本地界面 移除当前cell
	self.view:getCurChatMsgListView():removeCellAtIndex(luaIdx-1)
end

--消息记录里的文本触摸事件--好友
function HomeLandChatCtrl:FriendMsgTextClicked()
	self.view:ShowMessageFunction(this:GetParentFrame())
end

--消息记录里的文本触摸事件--家园
function HomeLandChatCtrl:HomeLandMsgTextClicked()
	self.view:ShowMessageFunction(this:GetParentFrame():GetParentFrame())
end


--消息记录里的文本举报触摸事件HomeLandChatPanelMiniCenterChatMessagesBtn2MessageFunctionReport
function HomeLandChatCtrl:FriendMsgReportClicked()
	self:my_print("HomeLandChatCtrl:MsgReportClicked")


	local msgFrame = this:GetParentFrame():GetParentFrame()
	local msgData = msgFrame.helper:getData()

	--好友消息举报

	local url_decode_jsonStr = url_decode(msgData.extend_data)
	local base64_decode_jsonStr = ns_http.func.base64_decode(url_decode_jsonStr)
	local t_extend = JSON:decode(base64_decode_jsonStr)
	
	local titleStr = GetS(10517).."#c1ec832"..t_extend.nickname
	--好友聊天举报
	GetInst("UIManager"):Open("CloudServerReportingSys", 
		{tid=113, opUin = msgData.uin, nickname=t_extend.nickname, chatType=1, content = content, title = titleStr, exitCleaning = true})	
		
	-- if RoomUIFrameReportBtn_OnClick then
	-- 	RoomUIFrameReportBtn_OnClick()
	-- end
	self.view:ShowMessageFunction(nil)
end

--家园聊天消息举报
function HomeLandChatCtrl:HomeLandMsgReportClicked()
	self.view:ShowMessageFunction(nil)

	local msgUi = this:GetParentFrame():GetParentFrame():GetParentFrame()
	local msgData = msgUi.helper:getData()
	local content = msgData.content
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


--好友文本翻译
function HomeLandChatCtrl:MsgTranslateClicked()
	self.view:ShowMessageFunction(nil)

	--好友聊天item 是2个GetParentFrame() 家园是3个
	local msgFrame = this:GetParentFrame():GetParentFrame()
	local isHomeLand = false
	if not msgFrame.helper then
		--家园
		isHomeLand = true
		msgFrame = this:GetParentFrame():GetParentFrame():GetParentFrame()
	end
	local msgList = self.model:getMsgList(self.model:curNavId())
	local msgData = msgFrame.helper:getData()
	local msg = msgList[msgData.luaIdx]

	if msgData.translate and msgData.translate[1] and msgData.translate[1].translatedText ~= "" then --已翻译
		msgData.translate[1].isShow = not msgData.translate[1].isShow
		if msg and msg.translate and msg.translate[1] then
			msg.translate[1].isShow = msgData.translate[1].isShow
		end
		if not isHomeLand then
			friendservice.save()
		end
	else
		msgData.translate = {}
		if msg then
			local text, srcLang = Google_Language_Translate(msg.text, get_game_lang_str())
			if text ~="" then
				table.insert(msg.translate, {translatedText=text, sourceLanguage=srcLang, isShow = true})
				msgData.translate = msg.translate
			else
				ShowGameTipsWithoutFilter(GetS(2037),3)
			end

			if not isHomeLand then
				friendservice.save()
			end
		else
			self:my_print("MsgTranslateClicked msg nil ->",isHomeLand, msgData)
		end
	end
	if msgFrame.helper then
		msgFrame.helper:DoTranslate(msgData.translate)
	end
	
end

--家园文本翻译
function HomeLandChatCtrl:HomeLandMsgTranslateClicked()
	--暂时家园和好友文本翻译区别不大就不分开了
end

--消息记录里的文本复制触摸事件HomeLandChatPanelMiniCenterChatMessagesBtn2MessageFunctionCopy
function HomeLandChatCtrl:MsgCopyClicked()
	self:my_print("HomeLandChatCtrl:MsgCopyClicked")

	--隐藏文本操作界面g
	self.view:ShowMessageFunction(nil)
	local msgFrame = this:GetParentFrame():GetParentFrame()
	local msgData = msgFrame.helper:getData()
	if msgData and ClientMgr then
		ClientMgr:clickCopy(msgData.text)
		ShowGameTipsWithoutFilter(GetS(739), 3)
	end
end


--点击关闭按钮
function HomeLandChatCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end


--点击切换导航按钮
function HomeLandChatCtrl:NavBarClicked()
	local clickId = this:GetClientID()
	if self.model:curNavId() ~= clickId then
		local NavItemEvent = {
			[ChatCfg.NavId.HomeLand] = "Homeland",
			[ChatCfg.NavId.Mini] = "MiniFriends",
			[ChatCfg.NavId.QQ] = "QQFriends",
		}
		--上报
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, NavItemEvent[clickId], "click")
	
		self:ChangeTab(clickId)
	end
end

--切换tab
function HomeLandChatCtrl:ChangeTab(id)
	self:my_print("HomeLandChatCtrl:ChangeTab:", id)
	
	self.model:setCurNavId(id)

	self.view:ChangeTab(id)

	if id == ChatCfg.NavId.HomeLand then
		--上报
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "Homeland", "view")
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "ChatInput", "view")
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "Emoticon", "view")
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "Send", "view")

	else
		if id == ChatCfg.NavId.Mini then
			--上报
			Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "MiniFriends", "view")
		end
		--切换tab 默认切换到第一个item位置
		self.model:DoSetDefaultCurChattingUin()
	end

	--刷新界面
	self:Refresh()
end




--发送按钮 
function HomeLandChatCtrl:OnClickSendMsg()
	self:my_print("HomeLandChatCtrl:OnClickSendMsg..")

	local callback = function ()
		self:__sendChatMsg()
	end

	local funType = self.model:curNavId() == ChatCfg.NavId.HomeLand and AccountSafetyCheck.FunType.INMAP_CHAR 
																    or AccountSafetyCheck.FunType.FRIEND_CHAR
	if false == AccountSafetyCheck:FunCheck(funType, callback) then
		return
	end

	---判断是否违规 做相应提示
	--（点击输入框），则提示“由于您的违规行为，无法使用聊天功能”。
	if ns_data.IsGameFunctionProhibited("ct2", 9789, 9802) then
		return
	end

	callback()
end

--聊天界面的输入框
function HomeLandChatCtrl:BottomChatEditOnFocusLost()
	-- self:my_print("HomeLandChatCtrl:BottomChatEditOnFocusLost..")
	-- GroupChatMessagesLoadFlag_OnUpdate() -- 群组得更新
	-- SelfChatMessagesLoadFlag_OnUpdate() -- 个人聊天
end

--聊天界面的输入框
function HomeLandChatCtrl:BottomChatEditOnEnterPressed()
	-- self:my_print("HomeLandChatCtrl:BottomChatEditOnEnterPressed..")
	
	self:OnClickSendMsg()
end

--表情按钮
function HomeLandChatCtrl:EmojiBtnClicked()	
	--上报
	Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "Emoticon", "click")
	self.view:ShowEmojFrame()
end

--表情遮罩触摸事件
function HomeLandChatCtrl:EmojMaskClicked()	
	self.view:ShowEmojFrame(false)
end

--表情触摸事件
function HomeLandChatCtrl:EmojClicked()	
	local index = this:GetClientID()
	local e = ChatCfg.Emojis[index]
	if e then
		self.view:setEditBoxText(e.code)
	end
	statisticsGameEvent(1002, '%d', index)
	self.view:ShowEmojFrame(false)
end

--好友列表item头像点击事件
function HomeLandChatCtrl:FriendItemHeadClicked()
	local friendItemFrame = this:GetParentFrame():GetParentFrame()
	if friendItemFrame and friendItemFrame.helper then
		local data = friendItemFrame.helper:getData()
		if data and data.uin then
			--关闭当前界面
			GetInst("UIManager"):Close("HomeLandChat")
			SearchPlayerByUin(data.uin)
		end
	end
end

--tips 提示按钮点击事件
function HomeLandChatCtrl:TipBtnClicked()
	self:my_print("HomeLandChatCtrl:TipBtnClicked")
end

--每帧刷新
function HomeLandChatCtrl:Update()
	--界面不显示时不执行刷新逻辑
	if self:isExit() then
		return
	end
    if not self.myLastUpdateTime then
        self.myLastUpdateTime = 0
    end
    if not self.myCurUpdateTime then
        self.myCurUpdateTime = 0
    end
	self.myCurUpdateTime = self.myCurUpdateTime + arg1

	--每隔1s执行的操作
	if (self.myCurUpdateTime - self.myLastUpdateTime) > 1.0 then
		--红点 消息发送相关处理
		self:UpdateRedTagAndLoadingFlag()
		self.myLastUpdateTime = self.myCurUpdateTime
		-- self.model:DoUpdate()
		-- self.view:DoUpdate()
	end

	--刷新loadingflag
	self:__DoUpdateLoadFlag()

	--下面的逻辑只刷一次
	if not self.model:isNeedRefreshView() then
		return
	end
	self.model:setNeedRefreshView(false)

	--刷新下界面TODO:先整体刷新，后面看看是否需要改成部分刷新
	self:Refresh()
end

--friendservice:AddChatMessage后的处理
function HomeLandChatCtrl:DoAddChatMsg(msg)
	if msg then
		--msg.time and msg.uin
	end
	
end

--房间内聊天
function HomeLandChatCtrl:RespChatContentFrameEvent()
	self:my_print("HomeLandChatCtrl:RespChatContentFrameEvent")
	if self.model:curNavId() == ChatCfg.NavId.HomeLand then
		self:__doRefreshChatMsgListViewLastCell(true, false, true)
	else
		--刷新红点
		self:UpdateRedTagAndLoadingFlag()
	end
	
end


--请求发送聊天消息处理
function HomeLandChatCtrl:ReqSendChatMsg(msg)
	if msg then
		self:__doRefreshChatMsgListViewLastCell(true, false, true)
	end
	
end

--发送聊天消息返回处理
function HomeLandChatCtrl:RespSendChatMsg(msg)
	if msg then
		self.view:RespSendChatMsg(msg)
	end
end

--处理好友通知 上线下线
function HomeLandChatCtrl:OnFriendNotify(fridData)
	self:my_print("HomeLandChatCtrl:OnFriendNotify:", fridData)
	if self.model:curNavId() ~= ChatCfg.NavId.HomeLand then
		-- self.view:DoOnFriendNotify(fridData)
		self:RefreshFriendList()
	end
end

--处理qq好友信息更新
function HomeLandChatCtrl:OnQQFriendInfoRefresh()
	if isShouQPlatform and isShouQPlatform() then
		if self.model:curNavId() == ChatCfg.NavId.QQ then
			self:RefreshFriendList()
		end
	end
end

--处理服务器好友消息
function HomeLandChatCtrl:OnRecvFriendMsg(data)
	if data and data.cmd then
		self:my_print("HomeLandChatCtrl:OnRecvFriendMsg:", data.cmd, data.send_time, data.src_uin, data.des_uin)
	end
	--收到聊天信息
	if data and data.cmd == 'chat_notify' then
		if friendservice.myfriendsPulled then
			local from = tonumber(data.src_uin)
			local to = tonumber(data.des_uin)
			--暂时只处理自己的消息
			if to ~= AccountManager:getUin() then
				return
			end
						
			if self:__canRefreshMsgView() then
				self.model:setMsgList(self.model:curNavId(), self.model:curChattingFriendUin())
				--如果此时在家园界面，则刷新红点
				if self.model:curNavId() == ChatCfg.NavId.HomeLand then
				else
					--只有当前界面是from的uin时才刷新聊天记录
					if self.model:curChattingFriendUin() == from then
						self:RefreshMsgListView(true)
						return
					end
				end
				--刷新红点
				self:UpdateRedTagAndLoadingFlag()
			end
		else
			self:my_print("Warning:HomeLandChatCtrl:OnRecvFriendMsg friendservice.myfriendsPulled!!")
		end
	end
end


--红点消息发送相关处理
--每帧计算逻辑，有需要则刷新界面
function HomeLandChatCtrl:UpdateRedTagAndLoadingFlag()

	--qq好友列表红点
	local qqRedList = {}
	--导航红点列表
	local navRedTagList = {}
	for _, navId in pairs(ChatCfg.NavId) do
		navRedTagList[navId] = false
	end

	local needSave = false
	--loadflag 旋转
	local loadingAnimList = self.model:loadingFlagAnimList()
	if not self.timeCountList then
		self.timeCountList = {}
	end
	for kId, v in pairs(loadingAnimList) do
		if not self.timeCountList[kId] then
			self.timeCountList[kId] = 0
		end
		if self.timeCountList[kId] >= 10 then
			self.model:setMsgSendFailed(kId, true)
			loadingAnimList[kId] = nil
		end
		self.timeCountList[kId] = self.timeCountList[kId] + 1
	end

	local function getRedTagList(list)
		local redList = {}
		for k, v in pairs(list) do
			local fUin = v.uin
			--屏蔽状态的好友不显示红点
			if self.model:getIgnoreState(fUin) then 
				SetChatMessageReaded(fUin, true)
				needSave = true
			end
			if friendservice.myfriendsUnreadUinSet[fUin] then
				redList[fUin] = true
			elseif self.model:isUinHadSendFailed(fUin)  then
				redList[fUin] = true
			end
			--如果fUin是当前uin则去掉红点
			if redList[fUin] and (fUin == self.model:curChattingFriendUin()) then
				redList[fUin] = nil
				if friendservice.myfriendsUnreadUinSet[fUin] then
					friendservice.myfriendsUnreadUinSet[fUin] = nil
					needSave = true
				end
			end
		end
		return redList
	end

	--手Q
	if isShouQPlatform and isShouQPlatform() then
		qqRedList = getRedTagList(GetQQFriendList())
	end
	--迷你好友列表红点
	local friendRedTagList = getRedTagList(self.model:getCurFriendsData(ChatCfg.NavId.Mini))
	if table.num_pairs(qqRedList) > 0 then
		navRedTagList[ChatCfg.NavId.QQ] = true
	end
	if table.num_pairs(friendRedTagList) > 0 then
		navRedTagList[ChatCfg.NavId.Mini] = true
	end	

	--家园界面红点
	navRedTagList[ChatCfg.NavId.HomeLand] = self.model:isHomeLandChatHadRedTag()

	if needSave then
		friendservice.save()
	end

	if table.num_pairs(navRedTagList) > 0 
	or table.num_pairs(qqRedList) > 0 
	or table.num_pairs(friendRedTagList) > 0 then
		--更新红点
		self.view:UpdateRedTag(navRedTagList, qqRedList, friendRedTagList)
	end

	-- --刷新loadingflag
	-- self:__DoUpdateLoadFlag()
end

--滑动
function HomeLandChatCtrl:ScrollViewDidScroll(tableview)
	if not tableview then
		return
	end
	local tableViewName = tableview:GetName()
	if string.find(tableViewName, ChatCfg.UiName.Relative.FriendListView) then
		--滑动之后要更新选中显示
		self.view:ChangeFriendItem(self.model:curChattingFriendUin())
	end	
end

--cell touch
function HomeLandChatCtrl:TableCellTouched(tableview, cell)
	if not cell then 
		return 
	end

	local cellName = cell:GetName()
	if string.find(cellName, ChatCfg.UiName.Relative.FriendListView) then
		if cell == self.lastFriendCell and cell.helper and self.lastFriendCell.helper
		and cell.helper:getData().uin ==  self.lastFriendCell.helper:getData().uin then
			self:my_print("TableCellTouched had touchded.")
			return
		end
		self.lastFriendCell = cell
		self:__FriendListTableCellTouched(tableview, cell)
		
	end	
end

--listview相关处理
function HomeLandChatCtrl:TableCellAtIndex(tableView, index)

	local tName = tableView:GetName()
	local curNavId = self.model:curNavId()
	local fData = nil
	
	if tName == self.view:getCurFriendListViewName() then
		local dataList = self.model:getCurFriendsData(curNavId)
		fData = dataList[index+1] --or {}
	elseif tName == self.view:getCurChatMsgListViewName() then
		local dataList = self.model:getMsgList(self.model:curNavId())
		fData = dataList[index+1]-- or {}
	end

	return self.view:TableCellAtIndex(tableView, index, fData)
end

--cell nums
function HomeLandChatCtrl:NumberOfCellsInTableView(tableView)
	local tName = tableView:GetName()

	if tName == self.view:getCurFriendListViewName() then
		return #self.model:getCurFriendsData(self.model:curNavId())
	elseif tName == self.view:getCurChatMsgListViewName() then
		return #self.model:getMsgList(self.model:curNavId())
	end

	return 0
end

--cell size
function HomeLandChatCtrl:TableCellSizeForIndex(tableView, index)
	local fData = nil
	local tName = tableView:GetName()
	local curNavId = self.model:curNavId()

	if tName == self.view:getCurFriendListViewName() then
		local dataList = self.model:getCurFriendsData(curNavId)
		fData = dataList[index+1] or {}
	elseif tName == self.view:getCurChatMsgListViewName() then
		local dataList = self.model:getMsgList(curNavId)
		fData = dataList[index+1] or {}
	end
	if true then
		local _,_,_, height = self.view:TableCellSizeForIndex(tableView, index, fData)
	end
	return self.view:TableCellSizeForIndex(tableView, index, fData)
end

--cell recycle
function HomeLandChatCtrl:TableCellWillRecycle(tableView, cell)
	self.view:TableCellWillRecycle(tableView, cell)
end


--迷你队长聊天选项按钮点击
function HomeLandChatCtrl:MiniCaptonTypeBtnClicked()
	local index = this:GetClientID()

	local questionFrame = self.view:getUiByName(ChatCfg.UiName.MiniCaptionQuestion)
	if self.lastQuestionTypeBtn == this and questionFrame:IsShown() then
		questionFrame:Hide()
	elseif index == 4 then
		local new_player_wiki = ns_version.new_player_wiki
		if  new_player_wiki and new_player_wiki.url then
			open_http_link( new_player_wiki.url, "posting")
		end
		questionFrame:Hide()
		return
	else
		self.lastQuestionTypeBtn = this
		if index then
			local ctrl = self
			local funcCallback = function()
				ctrl.view:UpdateMiniCaptionQuestions(index, GetMiniCaptainUin())
			end
			if ns_advert.server_fqa then		--已经拉取
				funcCallback()
			else
				ShowLoadLoopFrame(true)
				WWW_file_getFQA(funcCallback)
			end
		end
	end
end

function HomeLandChatCtrl:MiniCaptionQuestionBtnClicked()
	self:my_print("HomeLandChatCtrl:MiniCaptionQuestionBtnClicked..")
	local a = this:GetClientString();
	local msg = {
		uin = GetMiniCaptainUin(),
		text = a,
		time = os.time(),
	};

	AddChatMessage(msg.uin, msg)
	--刷新聊天记录列表
	local curNavId = self.model:curNavId()
	self.model:setMsgList(curNavId, self.model:curChattingFriendUin())

	self:RefreshMsgListView(true)
	local parentFrame = this:GetParentFrame()
	parentFrame:Hide()
end





--private-----------------------------------
--发送聊天 
function HomeLandChatCtrl:__sendChatMsg()
	local text = self.view:getEditBoxText() or ""
	--敏感词
	if CheckFilterString(text) or string.len(text) <= 0 then	
		return
	end

	--家园聊天必须是在房间里
	if self.model:curNavId() == ChatCfg.NavId.HomeLand then
		--上报文本
		Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "ChatInput", "click", {ChatInput = text})
		self:__sendChatMsgHomeLand(text)
		self.view:setEditBoxText("")
	else
		local funcSend = function ()
			--好友聊天
			local chattingUin = self.model:curChattingFriendUin()
			if string_trim(text) ~= "" and chattingUin > ChatCfg.MiniCaptainUin then
				ReqSendChatMessage(AccountManager and AccountManager:getUin(), chattingUin, text)
			end
			self.view:setEditBoxText("")
		end

		if if_open_OnlineFilterCheckSwitch() and isQQGamePc() then
			local callback = function (ret)
				-- body
				local afterchecklist = JSON:decode(ret) --将返回过来的json串解析
				local text_result_list_ = afterchecklist.text_result_list_   --判断是否含有敏感词1，有； 0，没有
				local check_ret_ = text_result_list_[1].check_ret_
				--检测到敏感词之后提示
				if check_ret_ == 1 then
					self.view:setEditBoxText("")
					ShowGameTips(GetS(10544))--提示有敏感词
					return
				end

				funcSend()	
			end
			
			local textlist = {
				[1] = text
			}
			
			ReqOnlineFilterCheck(callback,1,textlist)
		else
			funcSend()
		end
	end
end

--家园中聊天
function HomeLandChatCtrl:__sendChatMsgHomeLand(text)
	--拷贝SpamPreventionView:sendChat的逻辑
	if AccountManager:getMultiPlayer() == 0 then
		ReqCheckSendChat(text)
        return
	end
	
	--如果在房间里被禁言了
	if self:__isRoomPlayerMute() then
        return
	end
	--如果说话太快了
	if self:__isSpeakingTooFast() then
        ShowGameTipsWithoutFilter(GetS(1129))
        return
	end
	
	local ___sendMsg = function (text)
		local isRoomOw = IsRoomOwner() and 1 or 2
		if ClientCurGame then 
			--成功发言，记录下时间
			self.model:setLastHomeLandSendChatTime(AccountManager:getSvrTime())
			if PermitsMgr:getSpamPreventionMode() then
				self.model:addSpamMsg(text)
			end
			
			ReqCheckSendChat(text, isRoomOw)

			--上报
			Homeland_StandReportSingleEvent(ChatCfg.Report.SID, "Send", "click")
		end 
	end

	--
	if self.model:hasSpammed() and not self:__canSpeakAfterSpamming() then
		local LazyTimer = self.m_SpamPunishTimer
		local iSpamMinutes = PermitsMgr:getSpamPreventionMinutes()
		if iSpamMinutes > 0 then

			if not LazyTimer:hasStarted() then
                LazyTimer:stop()
                LazyTimer:start(iSpamMinutes * 60)
			end
			
            local format;
            local iResidualSeconds = LazyTimer:getResidualSeconds();
            local iResidualMinutesFloor = math.floor(iResidualSeconds / 60);
            if iResidualSeconds >= 60 then
                local seconds = iResidualSeconds % 60
                if seconds == 0 then
                    seconds = "00"
                end
                format = iResidualMinutesFloor .. ":" .. seconds;
            elseif iResidualSeconds >= 10 then
                format = "0:" .. iResidualSeconds;
            else
                format = "0:0" .. iResidualSeconds;
            end

            if iResidualSeconds == iSpamMinutes * 60 then
                local nickname = AccountManager:getNickName()
                if nickname and nickname ~= "" then
                    ClientCurGame:sendChat(GetS(9742,nickname), 1)
                end
            end
			ShowGameTipsWithoutFilter(GetS(30025, format))
		elseif iSpamMinutes < 0 then
			ShowGameTipsWithoutFilter(GetS(30025, GetS(30019)))
		else
			___sendMsg(text)
		end
		---->return!!!
		return
	end

	___sendMsg(text)
end

--消息事件监听处理
function HomeLandChatCtrl:__handleChatMsgEvent()

end

--好友列表item点击事件
function HomeLandChatCtrl:__FriendListTableCellTouched(tableview, cell)
	self:my_print("HomeLandChatCtrl:__FriendListTableCellTouched")
	-- local parentFrame = this:GetParentFrame()
	local data = nil
	if cell and cell.helper then
		data = cell.helper:getData()
	end
	if not data then
		return
	end
	local curNavId = self.model:curNavId()
	local selectIdx = data.luaIdx
	local selectUin = data.uin

	--刷新好友列表高亮显示
	self.view:ChangeFriendItem(selectUin)
	--设置当前的聊天uin
	self.model:setCurChattingFriendUin(selectUin)

	if self:__canRefreshMsgView() then
		self.model:setMsgList(self.model:curNavId(), self.model:curChattingFriendUin())
	end
	--刷新聊天记录列表
	self:RefreshMsgListView(true)

	--点击当前cell把未读的红点状态修改下
	if cell and cell.helper then
		if friendservice.myfriendsUnreadUinSet[cell.helper:uin()] then
			friendservice.myfriendsUnreadUinSet[cell.helper:uin()] = nil
			friendservice.save()
		end
	end
end

--刷新聊天记录的最后一个cell
function HomeLandChatCtrl:__doRefreshChatMsgListViewLastCell(isInsertCell, isUpdateCell, isScroll)
	if not self:__canRefreshMsgView() then
		self:my_print("__doRefreshChatMsgListViewLastCell had refresh.")
		return
	end
	--先设置下数据
	self.model:setMsgList(self.model:curNavId(), self.model:curChattingFriendUin())
	if true then
		--这里选择强制刷新，后面策划如果感觉刷新效果不好，把下面的todo打开再试下
		--刷新聊天记录列表
		self:RefreshMsgListView(isScroll)
		return 
	end
	--todo 
	-- if true then
	-- 	--这段代码由于之前listview不熟悉，调用会引起c++那边crash,所以再自测下再说。
	-- 	--目前listview的实现只有initdata和insertCellAtIndex和removeCellAtIndex这三个方法可以实现里面的cell重新设置位置
	-- 	local listView = self.view:getCurChatMsgListView()
	-- 	if listView then
	-- 		local num = #self.model:getMsgList(self.model:curNavId())
	-- 		if num == 0 then
	-- 			self.model:setNeedRefreshView(true)
	-- 			return
	-- 		end
	-- 		local index = num-1
	-- 		listView:insertCellAtIndex(index)
	-- 		if isScroll then
	-- 			listView:scrollToBottom()
	-- 		end
	-- 	end
	-- end
end

function HomeLandChatCtrl:__DoUpdateLoadFlag()
	local loadingAnimList = self.model:loadingFlagAnimList()
	local uinSendFailedList = self.model:getMsgSendFailedList()
	if table.num_pairs(loadingAnimList) > 0 
	or table.num_pairs(uinSendFailedList) > 0 then
		--更新loadflag动画
		self.view:UpdateLoadFlag(loadingAnimList, uinSendFailedList)
	end
end

--是否可以刷新
function HomeLandChatCtrl:__canRefreshMsgView()
	return self.model:canRefreshMsgView()
end

----拷贝SpamPreventionModel:requestSendChat 逻辑--begin--
--copy from SpamPreventionModel:onNotifySpamPrevetionOptionChange
function HomeLandChatCtrl:OnPermitsChange()

    local iLastSpamPreventionMinutes = self.m_iLastSpamPreventionMinutes
    local iCurSpamPreventionMinutes = PermitsMgr:getSpamPreventionMinutes()
    if iLastSpamPreventionMinutes == iCurSpamPreventionMinutes then
        return
    end
	if not iLastSpamPreventionMinutes then
		iLastSpamPreventionMinutes = 0
	end 
	if not iCurSpamPreventionMinutes then
		iCurSpamPreventionMinutes = 0
	end 
    local LazyTimer = self.m_SpamPunishTimer;
    self.m_iLastSpamPreventionMinutes = iCurSpamPreventionMinutes;
    if iLastSpamPreventionMinutes == 0 then

    elseif iCurSpamPreventionMinutes == 0 then -- 从5min或无限期切换到无，停止计时，清除计时记录
        self.model:clearSpamMsg();
        LazyTimer:stop();
    elseif iLastSpamPreventionMinutes > 0 and iCurSpamPreventionMinutes < 0 then -- 从5min切换到无限期，暂停计时
        LazyTimer:pause();
    elseif iLastSpamPreventionMinutes < 0 and iCurSpamPreventionMinutes > 0 then -- 从无限期切换到5min，继续计时
        if LazyTimer:hasStarted() then
            LazyTimer:resume();
        else
            LazyTimer:start(iCurSpamPreventionMinutes * 60);
        end
    end
end
function HomeLandChatCtrl:__canSpeakAfterSpamming()
	-- if true then
	-- 	return false
	-- end

    if not PermitsMgr:getSpamPreventionMode() then
        return true
    end
    local iSpamMinutes = PermitsMgr:getSpamPreventionMinutes()
    if iSpamMinutes < 0 then --infinitely
        return false
    elseif iSpamMinutes > 0 then
        local LazyTimer = self.m_SpamPunishTimer
        local hasStarted = LazyTimer:hasStarted()
        if LazyTimer:hasStarted() and LazyTimer:getResidualSeconds() > 0 then -- still in punishment
            return false
        elseif not LazyTimer:hasStarted() then
            return false
        else
            LazyTimer:stop()
        end
    end

    self.model:clearSpamMsg()
    return true
end


--房间内禁言
function HomeLandChatCtrl:__isRoomPlayerMute()
    -- 先判断全体禁言功能
	local allmute = (ROOM_SERVER_RENT == ClientMgr:getRoomHostType()) and PermitsMgr:getCSPlayerPermits(0, CS_PERMIT_MUTE) 
					or PermitsMgr:getPlayerPermits(0, CS_PERMIT_MUTE)
    if allmute == 1 then
        ShowGameTipsWithoutFilter(GetS(9684))
        return true
    end
    -- 在判断个人禁言设置
	local value = (ROOM_SERVER_RENT == ClientMgr:getRoomHostType()) and PermitsMgr:getCSPlayerPermits(AccountManager:getUin(), CS_PERMIT_MUTE) 
									   or PermitsMgr:getPlayerPermits(AccountManager:getUin(), CS_PERMIT_MUTE)
    if value == 1 then
        ShowGameTipsWithoutFilter(GetS(20622))
        return true
    end
    return false
end

--说话太快了
function HomeLandChatCtrl:__isSpeakingTooFast()
    return AccountManager:getSvrTime() - self.model:getLastHomeLandSendChatTime() <= 0 
end

----拷贝SpamPreventionModel:requestSendChat 逻辑--end-
