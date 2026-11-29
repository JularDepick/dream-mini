--声明
local ChatModel = Class("ChatModel", ClassList["UIBaseModel"])

--创建
function ChatModel:Create(param)
	return ClassList["ChatModel"].new(param)
end

--初始化
function ChatModel:Init()
	self.data.ChatType = 1	--聊天类型 1好友 2群组
	
	--[[群组数据方便后面切分]]
	self.data.GroupManageFrameType = 1 --群组管理界面类型 1新建 2管理
	self.data.CreateGroupInfo = {}	--创建群组界面用群组信息
	self.data.ManageGroupInfo = {}	--管理群组界面用群组信息
	self.data.GroupToBeInvited = {}	--待邀请列表
	self.data.GroupBeenInvited = {} --本次登陆已邀请列表
	self.data.ClickAutoIntoTime = 0	--点击自动加入群聊开关时间 限制短时间不能频繁点击
	self.data.ClickAllowedInviteTime = 0	--点击允许邀请好友开关时间 限制短时间不能频繁点击
	self.data.NowInformInfo = {}	--当前举报的信息
	self.data.InformList = {}	--已举报过的信息列表
	self.data.RadioedHeadUin = {}	--已经举报过的uin
	self.data.PendingInfoList = {}	--待处理消息列表  系统消息 退群等 不包括邀请消息 存下来方便重启继续显示 
end

function ChatModel:SetChatType(ctype)
	self.data.ChatType = ctype
end

function ChatModel:GetChatType()
	return self.data.ChatType
end

function ChatModel:SetGroupManageFrameType(type)
	self.data.GroupManageFrameType = type
end

function ChatModel:GetGroupManageFrameType()
	return self.data.GroupManageFrameType
end

function ChatModel:SetCreateGroupInfo(info)
	self.data.CreateGroupInfo = info
end

function ChatModel:GetCreateGroupInfo()
	return self.data.CreateGroupInfo
end

function ChatModel:SetManageGroupInfo(info)
	self.data.ManageGroupInfo = nil
	self.data.ManageGroupInfo = deep_copy_table(info)
end

function ChatModel:GetManageGroupInfo()
	return self.data.ManageGroupInfo
end

function ChatModel:GetGroupToBeInvited()
	local list = {}
	for k, v in pairs(self.data.GroupToBeInvited) do
		table.insert(list, k)
	end

	return list
end

function ChatModel:ResetGroupToBeInvited()
	self.data.GroupToBeInvited = nil
	self.data.GroupToBeInvited = {}
end

function ChatModel:IntoGroupToBeInvited(uin)
	if not self.data.GroupToBeInvited[uin] then
		self.data.GroupToBeInvited[uin] = true
	end
end

function ChatModel:GetGroupBeenInvited(groupId)
	if not groupId then
		return
	end

	local list = {}
	local invInfo = self.data.GroupBeenInvited[groupId]
	if not invInfo then
		return
	end

	for k, v in pairs(self.data.GroupBeenInvited[groupId]) do
		table.insert(list, k)
	end

	return list
end

function ChatModel:ResetGroupBeenInvited(groupId)
	if not groupId then
		return
	end

	self.data.GroupBeenInvited[groupId] = nil
	self.data.GroupBeenInvited[groupId] = {}
end

function ChatModel:IntoGroupBeenInvited(groupId, uin)
	if not groupId or not uin then
		return
	end

	print("ChatModel:IntoGroupBeenInvited", type(uin), uin)

	if not self.data.GroupBeenInvited[groupId] then
		self.data.GroupBeenInvited[groupId] = {}
	end

	local invInfo = self.data.GroupBeenInvited[groupId]
	if type(uin) == "table" then
		for i=1, #uin do
			for j=1, #invInfo do
				if invInfo[j] == uin[i] then
					break
				end
			end
			table.insert(invInfo, uin[i])
		end
	else
		for j=1, #invInfo do
			if invInfo[j] == uin then
				break
			end
		end

		table.insert(invInfo, uin)
	end
end

function ChatModel:RemoveFromGroupBeenInvited(groupId, uin)
	if not groupId or not uin then
		return
	end

	local invInfo = self.data.GroupBeenInvited[groupId]
	if not invInfo then
		return
	end

	print("ChatModel:RemoveFromGroupBeenInvited", groupId, uin)
	for k,v in pairs(invInfo) do
		if v == uin then
			table.remove(invInfo, k)
			break
		end
	end
end

function ChatModel:SetClickAutoIntoTime(time)
	self.data.ClickAutoIntoTime = time
end

function ChatModel:GetClickAutoIntoTime()
	return self.data.ClickAutoIntoTime
end

function ChatModel:SetClickAllowedInviteTime(time)
	self.data.ClickAllowedInviteTime = time
end

function ChatModel:GetClickAllowedInviteTime()
	return self.data.ClickAllowedInviteTime
end

--[[当前正再举报的信息]]
function ChatModel:SetNowInformInfo(info)
	self.data.NowInformInfo = nil
	if info then
		self.data.NowInformInfo = info
	end
end

function ChatModel:GetNowInformInfo()
	return self.data.NowInformInfo
end

--[[
	id uin或者群组id
]]
function ChatModel:IntoInformList(id, code)
	if not id or not code then
		return
	end

	if not self.data.InformList[code] then
		self.data.InformList[code] = {}
	end

	self.data.InformList[code][id] = true
end

function ChatModel:SetInformList(list)
	self.data.InformList = list
end

function ChatModel:GetInformList()
	return self.data.InformList
end

--[[校验本次启动是否举报过相同内容]]
function ChatModel:ChackInformID(id, code)
	if not id or not code then
		return false
	end

	if self.data.InformList and self.data.InformList[code] and self.data.InformList[code][id] then
		return true
	end

	return false
end

function ChatModel:IntoRadioedHeadUin(uin)
	if self.data.RadioedHeadUin[uin] then
		self.data.RadioedHeadUin[uin] = true
	end
end

function ChatModel:SetRadioedHeadUin(data)
	self.data.RadioedHeadUin = data
end

function ChatModel:GetRadioedHeadUin()
	return self.data.RadioedHeadUin
end

--[[校验本次启动是否举报过相同内容]]
function ChatModel:ChackRadioedHeadUin(uin)
	if not uin then
		return false
	end

	if self.data.RadioedHeadUin and self.data.RadioedHeadUin[uin] then
		return true
	end

	return false
end

--[[校验当前聊天类型 1好友 2群组]]
function ChatModel:ChackChatType()
	if FriendFrame_CurTabIndex == 2 or CurrentTabIndex == 2 then
		return 2
	end

	return 1
end

function ChatModel:InitPendingInfo()
	local data = getkv("group_pending_data", "group_data")
	if data then
		self.data.PendingInfoList = data
		for k, v in pairs(data) do
			table.insert(friendservice.groupApply,v)
		end
		print("ChatModel:InitPendingInfo", friendservice.groupApply)
		UpdateChatRequestListRedTag()
	end
end

function ChatModel:AddPendingInfoList(msg)
	for k, v in pairs(self.data.PendingInfoList) do
		print("ChatModel:AddPendingInfoList", v, msg)
		if msg == v or (msg.group_id == v.group_id) then
			return false
		end
	end

	table.insert(self.data.PendingInfoList, msg)
	setkv("group_pending_data", self.data.PendingInfoList, "group_data")
	return true
end

function ChatModel:GetPendingInfoList()
	return self.data.PendingInfoList
end

function ChatModel:RemovePendingInfo(data)
	for k, v in pairs(self.data.PendingInfoList) do
		if data == v then
			self.data.PendingInfoList[k] = nil
		end
	end

	setkv("group_pending_data", self.data.PendingInfoList, "group_data")
end

function ChatModel:ClearPendingInfoList()
	self.data.PendingInfoList = nil
	self.data.PendingInfoList = {}
	setkv("group_pending_data", self.data.PendingInfoList, "group_data")
end

function ChatModel:GetPendingListSize()
	local num = 0
	for k, v in pairs(self.data.PendingInfoList) do
		num = num + 1
	end
	return num
end