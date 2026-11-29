--声明
local MiniLobbyShouQFriendsModel = Class("MiniLobbyShouQFriendsModel",ClassList["UIBaseModel"])

--创建
function MiniLobbyShouQFriendsModel:Create(param)
	return ClassList["MiniLobbyShouQFriendsModel"].new(param)
end

--初始化
function MiniLobbyShouQFriendsModel:Init()
	self.data.friendList = {}
	self.data.isSpreadView = false
end

function MiniLobbyShouQFriendsModel:GetIsSpreadView()
	return self.data.isSpreadView
end

function MiniLobbyShouQFriendsModel:SetIsSpreadView(state)
	self.data.isSpreadView = state
end

function MiniLobbyShouQFriendsModel:RefreshFriendData(isSort)
	self.data.friendList = {}
	if isSort then
		tableQsort(friendservice.myQQfriendUins, MyQQFriendListSorter)
	end
	local friendUinList = GetQQFriendList()
	if friendUinList then
		for i = 1, #friendUinList do
			if friendUinList[i] then
				table.insert(self.data.friendList,GetQQFriendDataByUin(friendUinList[i]))
			end
		end
	end
end

function MiniLobbyShouQFriendsModel:GetFriendList()
	return self.data.friendList
end