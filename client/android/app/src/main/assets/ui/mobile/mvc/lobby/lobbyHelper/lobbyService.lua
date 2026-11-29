--声明
local lobbyService = Class("lobbyService")

--实例
local instance = nil

--获取实例
function lobbyService:GetInst()
	if instance == nil then 
		instance = ClassList["lobbyService"].instance()
	end 
	return instance
end

--初始化
function lobbyService:Init()
	self.define = {}
    self.data = {}
    self.data.pullingFavoriousMapList = false
    self.data.pullingHistoryMapList = false
    self.data.historyMapArchiveList = {}
    self.data.favoriousMapList = {}
    self.data.MapDataInfoCache = {}
    self.data.MapCommentInfoListCache = {}
    self.data.MaxGetCommentNumForOnce = 15
    self.data.CurCommentTime = 0
end

function lobbyService:ReqMyFavoritesMapLists(userData)
    print("lobbyService:ReqMyFavoritesMapLists");
    if not CheckUin() then
        return;
    end
    if not ifNetworkStateOK() then
        return
    end
    --请求之后的相应方法
    local function RespMyFavoritesMaps(ret)
        --getglobal("LoadLoopFrame"):Hide();
        if CheckHttpRpcRet(ret)==false then
            return;
        end
        print("RespMyFavoritesMaps #ret=",#(ret));
        print("RespMyFavoritesMaps ret=",ret);
        -- --cdn
        -- if  ret.urls then
        --     SetMapServers(ret.urls);
        -- end
        -- --flow
        -- if  ret.net_flow then
        --     mapservice.net_flow = ret.net_flow;
        --     if 	mapservice and mapservice.net_flow and mapservice.net_flow.limit then
            
        --         if   ClientMgr:getApiId() == 999 then
        --             --999渠道不受速度限制
        --         else
        --             if  HttpFileUpDownMgr.setDownloadSpeed then
        --                 HttpFileUpDownMgr:setDownloadSpeed( mapservice.net_flow.limit );
        --             end			
        --         end
        --     end
        -- end
        for i = 1, #(ret) do
            local src = ret[i];
            local owid = string.gsub(src.fn, "w", "");
            owid = tonumber(owid);
            if BreakLawMapControl:VerifyMapID(owid) ~= 2 then
                table.insert(self.data.favoriousMapList, owid);
            end
        end

        function rspCallBack(maps)
            if not maps or not next(maps) then
                self.data.favoriousMapList = {}
            else
                for i = #self.data.favoriousMapList,1,-1 do
                    local hasNot = false
                    for j = 1, #maps do
                        if maps[j].owid == self.data.favoriousMapList[i] then
                            hasNot = true
                            break
                        end
                    end
                    if not hasNot then
                        table.remove(self.data.favoriousMapList, i)
                    end
                end
            end
        end
        self:ReqMapsDataInfo(self.data.favoriousMapList,rspCallBack)
        self.data.pullingFavoriousMapList = false;
        if userData and userData.callback then
            userData.callback(self.data.favoriousMapList)
        end
    end
    if not self.data.pullingFavoriousMapList then
        self.data.pullingFavoriousMapList = true;
		self.data.favoriousMapList = {};
        local target_uin = AccountManager:getUin() or 0
		local url = mapservice.getserver().."/miniw/map/?act=getCollectList&op_uin="..target_uin;
		url = UrlAddAuth(url);
		Log("  url = "..url);
		--ShowLoadLoopFrame(true);
		ns_http.func.rpc(url, RespMyFavoritesMaps, nil, nil, true);
	end
end

function lobbyService:ReqHistoryMapLists(userData)
    print("lobbyService:ReqHistoryMapLists");
    if not CheckUin() then
        return;
    end
    if not ifNetworkStateOK() then
        return
    end
    local function RespHistoryMapLists(ret)
       print("----RespHistoryMapLists---ret:",ret)
       if ret == nil or CheckHttpRpcRet(ret)==false or #ret.ret == 0 then
            return;
       end
       for key, value in pairs(ret.ret) do
            table.insert(self.data.historyMapArchiveList, value)
       end
       function rspCallBack(maps)
        if not maps or not next(maps) then
            self.data.historyMapArchiveList = {}
        else
            for i = #self.data.historyMapArchiveList,1,-1 do
                local hasNot = false
                for j = 1, #maps do
                    if maps[j].owid == self.data.historyMapArchiveList[i] then
                        hasNot = true
                        break
                    end
                end
                if not hasNot then
                    table.remove(self.data.historyMapArchiveList, i)
                end
            end
        end
       end
       self:ReqMapsDataInfo(self.data.historyMapArchiveList,rspCallBack)
       self.data.pullingHistoryMapList = false
       if userData and userData.callback then
            userData.callback(self.data.historyMapArchiveList)
       end
    end
    if not self.data.pullingHistoryMapList then
        self.data.pullingHistoryMapList = true
        self.data.historyMapArchiveList = {}
        local target_uin = AccountManager:getUin() or 0
		local url = mapservice.getserver().."/miniw/profile/?act=get_map_history";
        url = UrlAddAuth(url);
        ns_http.func.rpc(url, RespHistoryMapLists, nil, nil, true);
    end
end

function lobbyService:GetMyFavoritesMapLists()
    return self.data.favoriousMapList
end

function lobbyService:GetMyHistoryMapLists()
    return self.data.historyMapArchiveList
end

function lobbyService:ReqMapDataInfo(worldid, callback, bForceRequest)
    if not ifNetworkStateOK() then
        return
    end
    threadpool:work( function()
        -- body
    local function RespMapDataInfo(maps, worldid)
        if maps and #maps > 0 then
            self.data.MapDataInfoCache[worldid] = maps[1]
            if callback then
                callback(maps[1], worldid)
            end
        else
            if callback then
                callback(maps, worldid)
            end
        end
    end

    if not self.data.MapDataInfoCache[worldid] or bForceRequest then
        ReqMapInfo({worldid}, RespMapDataInfo, worldid) --{'normal', 'select'}
    else
        if callback then
            callback(self.data.MapDataInfoCache[worldid], worldid)
        end
    end
end
)
end

function lobbyService:ReqMapsDataInfo(worldids, callback, bForceRequest)
    if not ifNetworkStateOK() then
        return
    end
    local function RespMapDataInfo(maps)
        if callback then
            callback(maps)
        end
    end
    ReqMapInfo(worldids, RespMapDataInfo) --{'normal', 'select'}
end

function lobbyService:GetMapDataInfoCache(worldid)
    return self.data.MapDataInfoCache[worldid]
end

function lobbyService:ReqOwCommentList(worldid, rank, uin, callback, startFromBeginning, bForceRequest)
    if not ifNetworkStateOK() then
        return
    end
    
    if bForceRequest == nil then
        bForceRequest = true
    end

    if startFromBeginning == nil then
        startFromBeginning = true
    end

    local function RespMapCommentList(t_list, userData)
        self.data.CurCommentTime = userData.CurCommentTime or 0
        local worldid = userData.worldid or 0
        t_CommentList = userData.t_CommentList or {}
        if type(t_list) ~= 'table' then
            if callback then
                callback(t_CommentList, worldid, reset, hasMore, -1)
            end
            return
        end
    
        local hasMore = false;
        local reset = false;
        if #(t_list) <= 0 and (not t_list.expert or #t_list.expert <= 0) then
            if callback then
                local errorCode
                if #(t_CommentList) > 0 then --没有更多评论
                    errorCode = -2
                else				--没有评论
                    errorCode = -3
                end
                callback(t_CommentList, worldid, reset, hasMore, errorCode)
            end
            return
        else
            if #(t_list) >= self.data.MaxGetCommentNumForOnce then
                hasMore = true
            end
            if #(t_CommentList) == 0 then
                reset = true
            end
        end
        
        --鉴赏家评论列表
        if t_list.expert and #t_list.expert > 0 then
            local ExpertList = t_list.expert;
            for i=1, #ExpertList do
                if ExpertList[i].nickname ~= nil then
                    table.insert(t_CommentList, {
                                                        uin=ExpertList[i].uin,
                                                        star=ExpertList[i].star,
                                                        msg=unescape(ExpertList[i].msg),
                                                        nickName=unescape(ExpertList[i].nickname),
                                                        headIndex=ExpertList[i].uin_icon,
                                                        headFrameId=ExpertList[i].head_frame_id,
                                                        HasAvatar=ExpertList[i].HasAvatar,
                                                        time=ExpertList[i].create_time,
                                                        prize_count=ExpertList[i].prize_count,
                                                        tread_count = ExpertList[i].tread_count,
                                                        black_stat = ExpertList[i].black_stat,
                                                        tip = ExpertList[i].tip,
                                                        audit_tag = (t_list[i] and t_list[i].open_svr) or 1,
                                                        expert = true
                                                    }
                                );
                end
            end
        end

        --精彩评论列表
        if t_list.top and #t_list.top > 0 then
            local TopList = t_list.top;
            for i=1, #TopList do
                if TopList[i].nickname ~= nil then
                    table.insert(t_CommentList, {
                                                        uin=TopList[i].uin,
                                                        star=TopList[i].star,
                                                        msg=unescape(TopList[i].msg),
                                                        nickName=unescape(TopList[i].nickname),
                                                        headIndex=TopList[i].uin_icon,
                                                        headFrameId=TopList[i].head_frame_id,
                                                        HasAvatar=TopList[i].HasAvatar,
                                                        time=TopList[i].create_time,
                                                        prize_count=TopList[i].prize_count,
                                                        tread_count = TopList[i].tread_count,
                                                        black_stat = TopList[i].black_stat,
                                                        tip = TopList[i].tip,
                                                        audit_tag = (t_list[i] and t_list[i].open_svr) or 1,
                                                        top = true
                                                    }
                                );
                end
            end
        end

        for i=1, #(t_list) do
            if t_list[i].nickname ~= nil then
                table.insert(t_CommentList, {
                                                uin=t_list[i].uin,
                                                star=t_list[i].star,
                                                msg=unescape(t_list[i].msg),
                                                nickName=unescape(t_list[i].nickname),
                                                headIndex=t_list[i].uin_icon,
                                                headFrameId=t_list[i].head_frame_id,
                                                HasAvatar=t_list[i].HasAvatar,
                                                time=t_list[i].create_time,
                                                prize_count=t_list[i].prize_count,
                                                tread_count = t_list[i].tread_count,
                                                black_stat = t_list[i].black_stat,
                                                tip = t_list[i].tip,
                                                audit_tag = t_list[i].open_svr or 1,
                                                newest = (i == 1)
                                            }
                            );

                if self.data.CurCommentTime == 0 or self.data.CurCommentTime > t_list[i].create_time then
                    self.data.CurCommentTime = t_list[i].create_time;
                end
            end
        end

        self.data.MapCommentInfoListCache[worldid] = t_CommentList
        if callback then
            callback(t_CommentList, worldid, reset, hasMore, 0)
        end
    end

    if not self.data.MapCommentInfoListCache[worldid] or bForceRequest then
        local CurCommentTime = startFromBeginning and 0 or self.data.CurCommentTime
        local  wid_ = "w" .. worldid  	--地图ID容错1104011102600
        if  #wid_ >= 10 then
    
            local url = mapservice.getserver().."/miniw/map/?act=get_map_comment";
            --owid
            url = url.."&fn=w"..worldid;
            --ctime
            if CurCommentTime > 0 then
                url = url.."&co_time="..CurCommentTime;
            else
                url = url.."&top=1";   --首次请求加3条神评
                if rank and (rank == 3 or rank == 2) then	--评测图(rank=2)和精选图(rank=3)都拉鉴赏家评测
                    url = url.."&expert=1";
                    if uin and uin > 0 then
                        url = url.."&op_uin="..uin;
                    end
                end
            end
            --auth
            url = UrlAddAuth(url);
            Log("comment url="..url)
            if not self.data.MapCommentInfoListCache[worldid] then
                self.data.MapCommentInfoListCache[worldid] = {}
            end

            local userData = {}
            userData.CurCommentTime = CurCommentTime
            userData.worldid = worldid
            userData.t_CommentList = {}
            ns_http.func.rpc(url, RespMapCommentList, userData, nil, true);
        end    
    else
        if callback then
            callback(self.data.MapCommentInfoListCache[worldid], worldid, false, false, 0)
        end
    end
end

function lobbyService:GetMapCommentInfoListCache(worldid)
    return self.data.MapCommentInfoListCache[worldid]
end