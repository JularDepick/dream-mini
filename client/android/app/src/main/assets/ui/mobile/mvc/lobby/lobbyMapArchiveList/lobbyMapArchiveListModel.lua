--声明
local lobbyMapArchiveListModel = Class("lobbyMapArchiveListModel",ClassList["UIBaseModel"])

--创建
function lobbyMapArchiveListModel:Create(param)
	return ClassList["lobbyMapArchiveListModel"].new(param)
end

--初始化
function lobbyMapArchiveListModel:Init()
	self.data.SearchSelectedMapOwid = ""
	self.data.SearchSelectedRoomOwUin = 0
	self.data.LobbyFrame_FirstShow = true
	self.data.MainFilterType = self.define.TOP_SELECTED_CLASSIFY.MY_ALL
	self.data.SubFilterType  = self.define.SUB_TAB_CLASSIFY.ALL
	self.data.MapArchiveListData = {}
	self.data.reqFavoriousMapList = {}
	self.data.reqHistoryMapList = {}

	self.data.MyAllMapArchiveListData = {}
	self.data.NotUpLoadMapArchiveList = {}
	self.data.UpLoadedMapArchiveList = {}
	self.data.DownLoadMapArchiveList = {}
	self.data.FavoritesMapArchiveList = {}
	self.data.HistoryMapArchiveList = {}
end

function lobbyMapArchiveListModel:MapArchiveListChanged()
	self.data.MapArchiveListData = GetInst("lobbyDataManager"):GetArchiveListData()
end

function lobbyMapArchiveListModel:SetSearchSelectedMapOwid(mapOwid)
	self.data.SearchSelectedMapOwid = mapOwid
end

function lobbyMapArchiveListModel:GetSearchSelectedMapOwid()
	return self.data.SearchSelectedMapOwid
end

function lobbyMapArchiveListModel:SetSearchSelectedRoomOwUin(roomOwUin)
	self.data.SearchSelectedRoomOwUin = roomOwUin
end

function lobbyMapArchiveListModel:GetSearchSelectedRoomOwUin()
	return self.data.SearchSelectedRoomOwUin
end

function lobbyMapArchiveListModel:SetLobbyFrameShowFlag(showFlag)
	self.data.LobbyFrame_FirstShow = showFlag
end

function lobbyMapArchiveListModel:GetLobbyFrameShowFlag()
	return self.data.LobbyFrame_FirstShow
end

function lobbyMapArchiveListModel:SetMainnFilterType(mainFilter)
	self.data.MainFilterType = mainFilter
end

function lobbyMapArchiveListModel:GetMainFilterType()
	return self.data.MainFilterType
end

function lobbyMapArchiveListModel:SetSubFilterType(subFilter)
	self.data.SubFilterType = subFilter
end

function lobbyMapArchiveListModel:GetSubFilterType()
	return self.data.SubFilterType
end

function lobbyMapArchiveListModel:GetArchiveListDataByFilterType(FilterType, bForceRefresh)
	if FilterType == self.define.SUB_TAB_CLASSIFY.ALL then
		return self:GetMyAllArchiveMapListData(bForceRefresh)
	elseif FilterType == self.define.SUB_TAB_CLASSIFY.NOT_UPLOAD then
		return self:GetNotUpLoadArchiveMapListData(bForceRefresh)
	elseif FilterType == self.define.SUB_TAB_CLASSIFY.UPLOADED then
		return self:GetUpLoadArchiveMapListData(bForceRefresh)
	elseif FilterType == self.define.SUB_TAB_CLASSIFY.HISTORY then
		return self:GetHistoryArchiveMapListData(bForceRefresh)
	elseif FilterType == self.define.SUB_TAB_CLASSIFY.DOWNLOAD then
		return self:GetDownLoadArchiveMapListData(bForceRefresh)
	elseif FilterType == self.define.SUB_TAB_CLASSIFY.FAVORITES then
		return self:GetFavoritesArchiveMapListData(bForceRefresh)
	end
end

function lobbyMapArchiveListModel:GetMyAllArchiveMapListData(bForceRefresh)
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.MyAllMapArchiveListData = {}
		if self.data.MapArchiveListData and next(self.data.MapArchiveListData) then
			local archiveMapListNum = #self.data.MapArchiveListData
			local r_index = 1
			for i = 1, archiveMapListNum do
				local worldInfo = AccountManager:findWorldDesc(self.data.MapArchiveListData[i].worldid)
				if worldInfo and not self:IsDownLoadMapArchive(worldInfo)then
					table.insert(self.data.MyAllMapArchiveListData, {index = r_index, worldid=self.data.MapArchiveListData[i].worldid});
					r_index = r_index + 1
				end
			end
		end
	end

	return self.data.MyAllMapArchiveListData
end

function lobbyMapArchiveListModel:GetNotUpLoadArchiveMapListData(bForceRefresh)
	print("====lobbyMapArchiveListModel:GetNotUpLoadArchiveMapListData====")
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.NotUpLoadMapArchiveList = {}
		if self.data.MapArchiveListData and next(self.data.MapArchiveListData) then
			local archiveMapListNum = #self.data.MapArchiveListData
			local r_index = 1
			for i = 1, archiveMapListNum do
				local worldInfo = AccountManager:findWorldDesc(self.data.MapArchiveListData[i].worldid)
				if worldInfo and (not self:IsDownLoadMapArchive(worldInfo)) and worldInfo.open == 0 then
					table.insert(self.data.NotUpLoadMapArchiveList, {index = r_index, worldid=self.data.MapArchiveListData[i].worldid});
					r_index = r_index + 1
				end
			end
		end
	end

	return self.data.NotUpLoadMapArchiveList
end

function lobbyMapArchiveListModel:GetUpLoadArchiveMapListData(bForceRefresh)
	print("====lobbyMapArchiveListModel:GetUpLoadArchiveMapListData====")
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.UpLoadedMapArchiveList = {}
		if self.data.MapArchiveListData and next(self.data.MapArchiveListData) then
			local archiveMapListNum = #self.data.MapArchiveListData
			local r_index = 1
			for i = 1, archiveMapListNum do
				local worldInfo = AccountManager:findWorldDesc(self.data.MapArchiveListData[i].worldid)
				if worldInfo and (not self:IsDownLoadMapArchive(worldInfo)) and (worldInfo.open == 1 or  worldInfo.open == 2) then
					table.insert(self.data.UpLoadedMapArchiveList, {index = r_index, worldid=self.data.MapArchiveListData[i].worldid});
					r_index = r_index + 1
				end
			end
		end
	end

	return self.data.UpLoadedMapArchiveList
end

function lobbyMapArchiveListModel:GetHistoryArchiveMapListData(bForceRefresh)
	print("====lobbyMapArchiveListModel:GetHistoryArchiveMapListData====")
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.HistoryMapArchiveList = {}
		self.data.reqHistoryMapList = GetInst("lobbyService"):GetMyHistoryMapLists()
		if #self.data.reqHistoryMapList == 0 then
			return self.data.HistoryMapArchiveList
		end
		if self.data.reqHistoryMapList and next(self.data.reqHistoryMapList) then
			local archiveMapListNum = #self.data.reqHistoryMapList
			local r_index = 1
			for i = 1, archiveMapListNum do
				if not IsNewbieWorld(self.data.reqHistoryMapList[i]) then
					table.insert(self.data.HistoryMapArchiveList, {index = r_index, worldid=self.data.reqHistoryMapList[i]})
					r_index = r_index + 1
				end
			end
		end
	end
	return self.data.HistoryMapArchiveList
end

function lobbyMapArchiveListModel:GetDownLoadArchiveMapListData(bForceRefresh)
	print("====lobbyMapArchiveListModel:GetHistoryArchiveMapListData====")
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.DownLoadMapArchiveList = {}
		if self.data.MapArchiveListData and next(self.data.MapArchiveListData) then
			local archiveMapListNum = #self.data.MapArchiveListData
			local r_index = 1
			for i = 1, archiveMapListNum do
				local worldInfo = AccountManager:findWorldDesc(self.data.MapArchiveListData[i].worldid)
				if worldInfo and self:IsDownLoadMapArchive(worldInfo) then
					table.insert(self.data.DownLoadMapArchiveList, {index = r_index, worldid=self.data.MapArchiveListData[i].worldid})
					r_index = r_index + 1
				end
			end
		end
	end

	return self.data.DownLoadMapArchiveList
end

function lobbyMapArchiveListModel:GetFavoritesArchiveMapListData(bForceRefresh)
	print("====lobbyMapArchiveListModel:GetFavoritesArchiveMapListData====")
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.reqFavoriousMapList = GetInst("lobbyService"):GetMyFavoritesMapLists()
		self.data.FavoritesMapArchiveList = {}
		if #self.data.reqFavoriousMapList == 0 then
			return self.data.FavoritesMapArchiveList
		end
		if self.data.reqFavoriousMapList and next(self.data.reqFavoriousMapList) then
			local archiveMapListNum = #self.data.reqFavoriousMapList
			local r_index = 1
			for i = 1, archiveMapListNum do
				if not IsNewbieWorld(self.data.reqFavoriousMapList[i]) then
					table.insert(self.data.FavoritesMapArchiveList, {index = r_index, worldid=self.data.reqFavoriousMapList[i]})
					r_index = r_index + 1
				end
			end
		end
	end

	return self.data.FavoritesMapArchiveList
end

function lobbyMapArchiveListModel:IsDownLoadMapArchive(worldInfo)
	return GetInst("lobbyDataManager"):IsDownLoadMapArchive(worldInfo)
end

function lobbyMapArchiveListModel:IsFavoritesArchiveMap(worldInfo)
	for index = 1, #self.data.reqFavoriousMapList  do
		if self.data.reqFavoriousMapList[index] == worldInfo.fromowid then
			return true
		end
	end 
	return false
end

function lobbyMapArchiveListModel:IsHistoryArchiveMap(worldInfo)
	for index = 1, #self.data.reqHistoryMapList  do
		if self.data.reqHistoryMapList[index] == worldInfo.fromowid then
			return true
		end
	end
	return false
end
