--声明
local CloudServerLobbyModel = Class("CloudServerLobbyModel",ClassList["UIBaseModel"])

--创建
function CloudServerLobbyModel:Create(param)
    return ClassList["CloudServerLobbyModel"].new(param)
end

--初始化
function CloudServerLobbyModel:Init()
    self.data.SubTab = 1        -- 1、收藏   2、我的云服, 3、最近
    self.data.MyServerList = {} -- 我的云服 服务器返回数据
    self.data.MyRecentlyOpenedMapList = {} -- 最近 本地缓存上线为20个地图列表
    self.data.MyRecentlyNeedOwids = {} --需要存储owid，用于获取地图信息
    self.data.MyAsHostMapInfos = {}
    self.data.MyLastJoinRoom = 0   -- 最近 我最近进入过的房间查询
    self.data.MyPullRoomNum = 0    -- 拉取的房间个数
    self.data.MyPullRoomFromFlag = "RECENTLY_OPENED_MAP"

    self.data.ResetRoom = ""  --云服id 类似205009092_5

    self.data.CurRoomListType = "cloudroom"

    self.data.t_RoomDownThumbnail = nil
    self.data.Room_List_Max_Num = 20
    self.data.RoomListNeedResetPos = true

    self.data.CurRoomListType		= "RoomLobby";	--RoomLobby房间大厅 Search搜索结果 Collect收藏
    self.data.RoomThumbnailDir = "data/http/thumbs/"; --下载后写入路径png
    self.data.curSelectRecentlyMapInfo = {}
    --房间列表滚动
    self.data.t_RoomDownThumbnail = {
	    beginIndex = 0,
	    list = {},
    }
    self.data.RecentCSRoomInfo = {}
    self.data.CSMaxVersion = "" -- 云服的最高版本

    self.data.ExtraData = {}
end

function CloudServerLobbyModel:AddRoomThumbnailDownload(roomDesc,id, type)
    print("CloudServerLobbyModel:AddRoomThumbnailDownload",roomDesc.thumbnail_url)
    if roomDesc.thumbnail_url~="" and roomDesc.thumbnail_md5~="" then
        local url_list = {roomDesc.thumbnail_url};
        local cache_file_path = self.define.RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;
        if "room" == type then
            table.insert(self.data.t_RoomDownThumbnail, {url=url_list, file_path=cache_file_path, picName="CloudServerRoomBoxBtn" .. id.."Pic", md5=roomDesc.thumbnail_md5})
        elseif "map" == type then
            table.insert(self.data.t_RoomDownThumbnail, {url=url_list, file_path=cache_file_path, picName="CloudServerLobbyMapBox2Btn" .. id.."Pic", md5=roomDesc.thumbnail_md5})
        end
    end
end

function CloudServerLobbyModel:GetMyRecentlyOpenedWorldList()
    self.data.MyRecentlyOpenedMapList = {}
    self.data.MyRecentlyNeedOwids = {}
    local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
    if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadRecentlyPlayedMaps();
        if ret then
            local num = recentlyOpenedWorldList:GetWorldListRecentlyNum()
            if num > 0 then
                for i = 0,num-1 do
                    local worldInfo = recentlyOpenedWorldList:GetWorldListRecentlyByIndex(i)
                    local item = {
                        maptype = worldInfo.m_mapType,
                        worldid = worldInfo.m_worldid,
                        thumbnailurl = worldInfo.m_thumbnailUrl,
                        thumbnailmd5 = worldInfo.m_thumbnailMd5,
                        mapname = worldInfo.m_mapName,
                        from = worldInfo.m_from,
                        time = worldInfo.m_time
                    }
                    table.insert(self.data.MyRecentlyOpenedMapList,item)
                    if (worldInfo.m_thumbnailUrl == "" or worldInfo.m_thumbnailMd5 == "") and worldInfo.m_from ~= RECENTLY_CLOUDSERVER_ROOM_TYPE then
                        table.insert(self.data.MyRecentlyNeedOwids,tonumber(worldInfo.m_mapType))
                    end
                end
            end
        end
    end
    return self.data.MyRecentlyOpenedMapList
end

function CloudServerLobbyModel:GetRecentlyNeedOwids()
    return self.data.MyRecentlyNeedOwids
end

function CloudServerLobbyModel:SetHostRecentlyMapinfos(mapinfos)
    self.data.MyAsHostMapInfos = mapinfos
end

function CloudServerLobbyModel:GetHostRecentlyMapinfos()
    return self.data.MyAsHostMapInfos
end

function CloudServerLobbyModel:GetHostRecentlyMapInfoByOwid(owid)
    for i = 1,#self.data.MyAsHostMapInfos do
        local mapinfo = self.data.MyAsHostMapInfos[i]
        if mapinfo.owid == owid then
            return mapinfo
        end
    end
end

function CloudServerLobbyModel:SetPullRoomNum(num)
    self.data.MyPullRoomNum = num
end

function CloudServerLobbyModel:IsRecentlyOpenedMapRoom(maptype)
	local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
	if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadLastJoinRoomInfo();
		if ret then
            local ret = recentlyOpenedWorldList:GetCacheHostUinRecently()
            if ret then
                if ret.m_mapType == maptype and ret.m_roomid == 0 then
                    return true
                end
            end
		end
	end
end