--声明
local HomeLandChatModel = Class("HomeLandChatModel",ClassList["UIBaseModel"])

local mnw = _G.mnw_my_global
local ChatCfg = _G.HomeLandChatCfg


--使用老版本的排序
local MyFriendListSorter = _G.MyFriendListSorter 
local MyQQFriendListSorter = _G.MyQQFriendListSorter

--创建
function HomeLandChatModel:Create(param)
	return ClassList["HomeLandChatModel"].new(param)
end

--初始化
function HomeLandChatModel:Init()
	self.data.curNavId = ChatCfg.NavId.HomeLand

	--是否需要刷新界面
	self.data.needRefreshView = false
	--当前正在和自己聊天的uin
	self.data.chattingFriendUin = 0

	self.data.msgList = {
		[ChatCfg.NavId.HomeLand] = {},
		[ChatCfg.NavId.QQ] = {},
		[ChatCfg.NavId.Mini] = {},
	}
	--发送中消息列表
	self.data.loadingFlagAnimList = {}
	--未发送成功消息列表
	self.data.sendFailList = {}
	--未发送成功红点列表
	self.data.sendFailRedList = {}
	--发送失败uin列表
	self.data.uinSendFailedList = {}

	--属性列表
	local propList = {
		--家园内聊天 上次发送的时间
		{"lastHomeLandSendChatTime", 0},
		--家园内聊天记录的最后一个msg的msgid
		{"lastHomeLandChatMsgId", 0},
		--刷屏消息管理
		{"homeLandChatSpamMsg", {},},
		--家园消息列表
		{"homeLandMsgList", {},},
		--迷你好友和qq消息列表
		{"miNiAndQQMsgList", {},},
	}
	for _, v in pairs(propList) do
		mnw.interface:make_prop(self, v[1], v[2])
	end
end

--添加刷屏消息
function HomeLandChatModel:addSpamMsg(msg)
	table.insert(self["homeLandChatSpamMsg"], msg)
end

--清理刷屏消息
function HomeLandChatModel:clearSpamMsg()
	for _, value in pairs(self["homeLandChatSpamMsg"]) do
		value = nil
	end
	self:setLastHomeLandSendChatTime(0)
end
--copy from SpamPreventionModel:hasSpammed(
function HomeLandChatModel:hasSpammed()
    if not PermitsMgr:getSpamPreventionMode() then
        return false
    end
    local aMessages = self["homeLandChatSpamMsg"]
    local length = #aMessages
    if length < ChatCfg.MaxSameMsgCount then 
        return false
    end
    for i=length-ChatCfg.MaxSameMsgCount+2, length do 
        if aMessages[i-1] ~= aMessages[i] then
            return false
        end
    end
    return true
end

--tabidx
function HomeLandChatModel:curNavId()
	return self.data.curNavId
end
function HomeLandChatModel:setCurNavId(id)
	self.data.curNavId = id
end

--是否需要刷新界面
function HomeLandChatModel:isNeedRefreshView()
	return self.data.needRefreshView
end
function HomeLandChatModel:setNeedRefreshView(need)
	self.data.needRefreshView = need
end

--正在和自己聊天的uin
function HomeLandChatModel:curChattingFriendUin()
	return self.data.chattingFriendUin
end
function HomeLandChatModel:setCurChattingFriendUin(uin)
	self.data.chattingFriendUin = uin
end

--根据uin获取item数据
function HomeLandChatModel:getItemDataIndexByUin(uin)
	if self.data.curNavId == ChatCfg.NavId.HomeLand then
		return 1
	else
		local fList = self:getCurFriendsData(self.data.curNavId)
		for index, item in ipairs(fList) do
			if item.uin == uin then
				return index
			end
		end
	end
end

function HomeLandChatModel:getItemDataUinByIndex(index)
	if self.data.curNavId == ChatCfg.NavId.HomeLand then
		return 1
	else
		local fList = self:getCurFriendsData(self.data.curNavId)
		for k, item in ipairs(fList) do
			if k == index then
				return item.uin
			end
		end
	end
	return 1
end

--获取消息列表
function HomeLandChatModel:getMsgList(navId, chatUin)
	chatUin = chatUin or self.data.chattingFriendUin
	if navId == ChatCfg.NavId.HomeLand then
		return self:getHomeLandMsgList()
	elseif navId == ChatCfg.NavId.Mini or navId == ChatCfg.NavId.QQ then
		local list = self:getMiNiAndQQMsgList()
		return list[chatUin] or {}
	end
	return {}
end

--获取原始的家园里聊天记录
function HomeLandChatModel:getOriHomeLandMsgList()
	local msgList = RoomInteractiveData and RoomInteractiveData.m_aMaskedChatMsgs or {}
	return msgList
end

function HomeLandChatModel:setMsgList(navId, chatUin)
	if navId == ChatCfg.NavId.HomeLand then
		local msgList = self:getOriHomeLandMsgList()
		local tmp = {}
		for index, value in ipairs(msgList) do
			tmp[index] = msgList[index]
		end
		local str = GetS(3637)
		str = LuaReomve(str," ")
		str = LuaReomve(str,"\r")
		str = LuaReomve(str,"\n")
		if not(#tmp > 0 and tmp[1] and tmp[1].type == 'sys_msg' and tmp[1].content == str and tmp[1].id == 0) then
			-- if true then
			-- 	str =[[[严禁制作色情/政治/暴力等内容，违者将依法追究法律责任。游戏为虚拟世界，请勿模仿游戏内任何行为，避免对您造成伤害]]
			-- end
			--插入系统提示
			table.insert(tmp,1,{type='sys_msg', content=str, id = 0})
		end
	
		self:setHomeLandMsgList(tmp)
	elseif navId == ChatCfg.NavId.Mini or navId == ChatCfg.NavId.QQ then
		if chatUin then
			local msgList = friendservice.chatMessages and friendservice.chatMessages[chatUin] or {}
			SortChatMessages(msgList)
			local tmp = {}
			for index, value in ipairs(msgList) do
				tmp[index] = msgList[index]
			end
			local list = self:getMiNiAndQQMsgList()
			list[chatUin] = tmp
		end
	end

end
function HomeLandChatModel:canRefreshMsgView()
	local msgListData = self:getMsgList(self:curNavId(), self:curChattingFriendUin())
	local endMsg = nil--msgListData[#msgListData] 
	if table.num_pairs(msgListData) == 0 then
		return true
	end
	if self:curNavId() == ChatCfg.NavId.HomeLand then
		if table.num_pairs(msgListData) == 1 then
			return true
		end
		local msgList = RoomInteractiveData and RoomInteractiveData.m_aMaskedChatMsgs or {}
		if #msgList > 0 then
			endMsg = msgList[#msgList]
		end
	else
		local msgList = friendservice.chatMessages and friendservice.chatMessages[self:curChattingFriendUin()] or {}
		if #msgList > 0 then
			endMsg = msgList[#msgList]
		end
	end
	if #msgListData > 0 then
		for _, msg in pairs(msgListData) do
			if endMsg and endMsg.time and endMsg.uin == msg.uin and endMsg.time == msg.time and endMsg.text == msg.text then
				return false
			end
		end
	end
	return true
end

--获取好友列表
function HomeLandChatModel:getCurFriendsData(idx, isDoSort)
	--默认排序
	isDoSort = isDoSort ~= false

	local retList = {}	
	if idx == ChatCfg.NavId.Mini then
		if isDoSort then
			table.sort(friendservice.myfriends, MyFriendListSorter)
		end
		--要把迷你队长放在第一位
		EnsureHasMiniCaption()
		retList = GetFriendList()
	elseif idx == ChatCfg.NavId.QQ then
		if isDoSort then
			tableQsort(friendservice.myQQfriendUins, MyQQFriendListSorter)
		end
		retList = {}--GetQQFriendList()
		local friendUinList = GetQQFriendList()
		for i = 1, #friendUinList do
			local uin = friendUinList[i];
			local fridData = GetQQFriendDataByUin(uin)
			if fridData then
				table.insert(retList, fridData)
			end
		end
	end
	
	return retList
end

--初始化聊天id
function HomeLandChatModel:DoSetDefaultCurChattingUin()
	if self.data.curNavId ~= ChatCfg.NavId.HomeLand then
		local fList = self:getCurFriendsData(self.data.curNavId)
		if fList and #fList > 0 then
			self.data.chattingFriendUin = fList[1].uin
			if fList[1].uin == ChatCfg.MiniCaptainUin and #fList > 1 then
				self.data.chattingFriendUin = fList[2].uin
			end
		else
			self.data.chattingFriendUin = 0
		end
	end
end

--获取屏蔽列表--copy from FriendChat_LoadIgnoreHistory
function HomeLandChatModel:LoadIgnoreHistory() 
	ns_data = ns_data or {}
	if not ns_data.friend_ignore_list then
		ns_data.friend_ignore_list = getkv("fil", "fil") or {};
	end
end

--获取状态 copy from FriendFrame_GetIgnoreState
function HomeLandChatModel:getIgnoreState(uin)	
	if uin then
		--TODO:这里后面看下是要load还是要get最好不要修改只是获取
		self:LoadIgnoreHistory()
		if ns_data and ns_data.friend_ignore_list then
			for k, v in pairs(ns_data.friend_ignore_list) do
				if k == uin then
					return v.state
				end
			end
		end
	end

	return false
end

--发送中消息动画列表
function HomeLandChatModel:AddOrDeleteLoadingFlagAnim(kId, v)
	if kId then
		self.data.loadingFlagAnimList[kId] = v
	end
end
--发送中消息动画列表
function HomeLandChatModel:loadingFlagAnimList()
	return self.data.loadingFlagAnimList
end

--获取uin里是否有发送失败的消息
function HomeLandChatModel:isUinHadSendFailed(uin)
	for kId, v in pairs(self.data.uinSendFailedList) do
		if string.find(tostring(uin), tostring(kId)) then
			return true
		end
	end
	return false
end

--获取消息是否在发送失败列表中
function HomeLandChatModel:isMsgSendFailed(kId)
	return kId and (self.data.uinSendFailedList[kId] == true)
end
--把消息放到发送失败列表中
function HomeLandChatModel:setMsgSendFailed(kId, bFailed)
	if kId then
		self.data.uinSendFailedList[kId] = bFailed
	end
end
--获取消息发送失败列表
function HomeLandChatModel:getMsgSendFailedList()
	return self.data.uinSendFailedList
end

--家园内聊天是否有红点
function HomeLandChatModel:isHomeLandChatHadRedTag()
	if self.data.curNavId ~= ChatCfg.NavId.HomeLand then
		local msgList = self:getMsgList(ChatCfg.NavId.HomeLand)
		local oriMsgList = self:getOriHomeLandMsgList()
		if #oriMsgList > 0 and (#oriMsgList >= #msgList) then
			return true
		end
	end


	return false
end

--获取当前最后一条的msgid
function HomeLandChatModel:getHomeLandChatEndMsgId()
	local msgList = self:getMsgList(ChatCfg.NavId.HomeLand)
	local endMsgId = 0
	if msgList and #msgList > 0 then
		endMsgId = msgList[#msgList].id or 0
	end
	return endMsgId
end

-- ctrl-->调用
function HomeLandChatModel:DoReset()
	self.data.loadingFlagAnimList = {}
	self.data.sendFailList = {}
	self:DoSetDefaultCurChattingUin()
end

--每帧刷新 ctrl-->调用
function HomeLandChatModel:DoUpdate()
	
end

------------------private
--家园选项 测试数据
function HomeLandChatModel:__generateHomeLandTestData()
	if self.data.msgList[ChatCfg.NavId.HomeLand] and #self.data.msgList[ChatCfg.NavId.HomeLand] > 0 then
		return self.data.msgList[ChatCfg.NavId.HomeLand]
	end
	local msgList = {}
	local typeStr = {
		-- "sys_msg",
		-- "own_msg",
		-- "permits_msg",
		"other_msg",
	}
	for i = 1, 30 do
		local tStr = typeStr[i%(#typeStr) + 1] or "sys_msg"
		local msg = {
			uin= AccountManager:getUin(),--1000000000+i,
			type = tStr,--own_msg--permits_msg--'other_msg'
			content = "this is ["..tStr..i .."] text..",
			speaker = "123",
			result = 'agree',--'agree'--'refuse'
			translateText = "-translateText-",
			IsTranslated = false,
		}	
		msgList[i] = msg
	end
	self.data.msgList[ChatCfg.NavId.HomeLand] = msgList
	return msgList
end
--测试数据
function HomeLandChatModel:__generateMsgListTestData(tabId, chatUin)
	if self.data.msgList[tabId] and #self.data.msgList[tabId] >0 then
		return self.data.msgList[tabId]
	end
	local desc = {
		[ChatCfg.NavId.HomeLand] = "家园->",
		[ChatCfg.NavId.Mini] = "迷你好友->",
		[ChatCfg.NavId.QQ] = "QQ好友->",
	}
	local testNum = 30
	local retList = {}
	for i = 1, testNum do
		local msgData = {
			time = 1607076484,
			isSystemMsg = false,
			isTime = false,
			text = desc[tabId].."<-[".. chatUin .."]->"..i,
			uin = 1081499270+i,--1081499271
			not_time = 1607076484,
			is_success = false,
		}
		retList[i] = msgData
	end
	self.data.msgList[tabId] = retList
	return retList
end

--
