--声明
local MiniLobbyShouQFriendsCtrl = Class("MiniLobbyShouQFriendsCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniLobbyShouQFriendsCtrl:Create(param)
	return ClassList["MiniLobbyShouQFriendsCtrl"].new(param)
end

--初始化
function MiniLobbyShouQFriendsCtrl:Init(param)
	self.define.listViewName = "MiniLobbyShouQFriendsFriendsHeadFrameList"
end

--启动
function MiniLobbyShouQFriendsCtrl:Start()
	threadpool:work(function ()
		local function qqFriendListRefresh_callback()
			self:Refresh(true)
		end

		if not friendservice.myfriendsPulled then
			ReqMyFriendList(false);
		end

		local  ret = ReqMyQQFriendList({callback = qqFriendListRefresh_callback})
		if ret == friendservice.myQQfriendsCfg.ret_code.reqend then
			qqFriendListRefresh_callback()
		end
		self:LoopWork()
	end)
end

--刷新
function MiniLobbyShouQFriendsCtrl:Refresh(isSort)
	self.model:RefreshFriendData(isSort)
	self.view:InitListView()
	self:SetFriendOnlineNum()
end

--重置
function MiniLobbyShouQFriendsCtrl:Reset()

end

--点击关闭按钮
function MiniLobbyShouQFriendsCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

function MiniLobbyShouQFriendsCtrl:LoopWork()
	threadpool:timer(2592000,3,function()
		if GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends", "uiCtrlOpenList") then
			if NeedUpdateMyFriendList then
				NeedUpdateMyFriendList = false
				self:Refresh(true)
			end
		end
	end)
end


--展开按钮点击
function MiniLobbyShouQFriendsCtrl:PullBtnClick()
	local state = self.model:GetIsSpreadView()
	if state then
		self.view:ShrinkView()
	else
		self.view:SpreadView()
	end
	self.view:InitListView()
	self.model:SetIsSpreadView(not state)
end

--邀请按钮点击
function MiniLobbyShouQFriendsCtrl:InvitationBtnClick()
	InvitationQQFriendsBtn_OnClick()
	ShowGameTipsWithoutFilter(GetS(35210))
end

--头像点击
function MiniLobbyShouQFriendsCtrl:HeadClick()
	local uin = tonumber(this:GetParentFrame():GetClientString());
	if uin and  uin ~= GetMiniCaptainUin() then
		SearchPlayerByUin(uin);
	end
end

--发消息按钮点击
function MiniLobbyShouQFriendsCtrl:ChatBtnClick()
	local uin = this:GetParentFrame():GetClientString()
	if uin and tonumber(uin) then
		local friendData = GetQQFriendDataByUin(uin)
		if friendData then
			-- MiniLobbyFrameBottomBuddy_OnClick()
			JumpToChat()
			InteractiveBtn_OnClick();--mark by hfb for new minilobby 不要埋点
			FriendSwitchTabs(7)
			FriendChat_OpenFrame()
			FriendChat_EnterChat(friendData)
		end
	end
end

--设置好友上线数量
function MiniLobbyShouQFriendsCtrl:SetFriendOnlineNum()
	local friendList = self.model:GetFriendList()
	if type(friendList) == 'table' and next(friendList) then
		local sumNum = #friendList
		local onlineNum = 0
		for i = 1, sumNum do
			if friendList[i].is_online then
				onlineNum = onlineNum + 1
			end
		end
		local text =  "#c5AEA0B" .. onlineNum .. "#n" .. "/" .. sumNum
		self.view:SetFriendsHeadFrameNum(text)
	else
		self.view:SetFriendsHeadFrameNum("")
	end
end

--更新格子信息
function MiniLobbyShouQFriendsCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)
	uiidx = idx + 1

	local friendList = self.model:GetFriendList()
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", self.define.listViewName .. "Item" .. uiidx, "QQFriendEntryBasicInfo", self.define.listViewName)
	end
	if friendList and friendList[uiidx] then
		local friendData = friendList[uiidx]
		self.view:RefreshItem(cell, friendData)
		cell:Show()
	else
		cell:Hide()
	end

	return cell
end

--格子创建个数
function MiniLobbyShouQFriendsCtrl:GetCellCount()
	local friendList = self.model:GetFriendList()
	if friendList and #friendList then
		return #friendList
	end
	return 0
end

--设置格子间距
function MiniLobbyShouQFriendsCtrl:GetCellSize(idx)
	local listWidth = 87
	local state = self.model:GetIsSpreadView()
	if state then listWidth = 431 end
	return 6, 5, listWidth, 88
end

function MiniLobbyShouQFriendsCtrl:RecycleCell(cell)
	if not cell then return end
	cell:Hide()
end

local QQFriendDropDownRefreshSpace = 0;
function MiniLobbyShouQFriendsCtrl:MyQQFriendsMouseWheel()
	local friendList = getglobal("MiniLobbyShouQFriendsFriendsHeadFrameList")
	local friendListHeight = friendList:GetHeight()
	local friendPlaneHeight = getglobal("MiniLobbyShouQFriendsFriendsHeadFrameListPlane"):GetHeight()
	local curOffsetY = friendList:getCurOffsetY()
	local curQQFriendNum = GetCurQQFriendNum()
	local curQQFriendMaxNum = GetQQFriendMaxNum()
	local curTime = os.time()
	local spaceTime = curTime-QQFriendDropDownRefreshSpace;

	if curQQFriendNum < curQQFriendMaxNum and spaceTime > 20 and -(curOffsetY) > (friendPlaneHeight - friendListHeight)/3 then
		QQFriendDropDownRefreshSpace = os.time();
		ReqMyQQFriendList({callback = function () self:Refresh(true) end});
	end
end

function MiniLobbyShouQFriendsFriendsHeadFrameList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends"):UpdateCellInfo(tableView, index)
end

function MiniLobbyShouQFriendsFriendsHeadFrameList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends"):GetCellCount()
end

function MiniLobbyShouQFriendsFriendsHeadFrameList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends"):GetCellSize(index)
end

function MiniLobbyShouQFriendsFriendsHeadFrameList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("MiniLobbyShouQFriends"):RecycleCell(cell)
end