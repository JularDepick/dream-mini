--普通房间、云服房间 统一管理器
AllRoomManager = {
    -- 所有房间缓存
    --[[
        缓存规则：
        1、先缓存普通房间列表（房间顺序，服务器返回的顺序不动，特殊情况是附近房间要移到最前面）
        2、再缓存云服列表（情况1：普通列表不满20，补满，迁移到前面
                        情况2：普通房间已达到20个，从最后面去掉Random[1,4), 再从云服缓存列表中补全，并且位置前移）
    ]]
    RoomsCache = {},
    -- 房间类型
    RoomType = {
        Normal = 1,
        CloudServer = 2

    },
    --[[
        热门房间：先请求到wid，再根据wid请求对应的房间
    ]]
    HotRoomCache = {},

    CSRoomsList = {},

    RoomThumbnailDir = "data/http/thumbs/", --下载后写入路径png
    -- 对应房间索引
    CurrentChooseRoomIdx = 1,

    -- 热门地图 左侧地图索引
    CurrentHotMapIndex = 1,
    -- 外部链接拉起客户端进入云服的信息缓存
    CSExtraRoom = {},

    listViewMaxNum = 20, --联机大厅动态列表列表显示数量
    normalShowNum = 20,  --正常联机大厅展示仍为20个房间，
    searchShowNum = 51,  --而搜索结果需要支持显示最多50个云服房间 + 1个联机房

    CurLeftBtnIndex = 1, --记录当前左侧栏目索引

    -- 云服请求时间 超时设定
    CSRoomRequestTimeOut = 5,
    -- 云服请求threadpool.timer的seq
    -- 重新请求则需要把前面那个给干掉
    CSRoomRequestSeq = -1
}
-- 清理所有房间信息
function AllRoomManager:ClearAllRooms()
    AllRoomManager.RoomsCache = {}
end

--清理云服房间信息
function AllRoomManager:ClearAllCSRoomsInfo()
    local len = #(AllRoomManager.RoomsCache or {})
    for i=len, 1, -1 do
        if AllRoomManager.RoomsCache[i] and AllRoomManager.RoomsCache[i].type == AllRoomManager.RoomType.CloudServer then
            AllRoomManager.RoomsCache[i] = nil
        end
    end
end

-- 添加热门房间索引中间层   HotWidIndexCache --> RoomsCache --> RoomDesc
function AllRoomManager:UpdateHotRoomCache()
    AllRoomManager.HotRoomCache = {}

    local num = AccountManager:getNumHotRoom();
    local owids = {};
    print("AllRoomManager:UpdateHotRoomCache()", num)
    for i=1, num do
        local desc = AccountManager:getHotRoomDesc(i-1);
        if desc then
            local cache = {
                type = AllRoomManager.RoomType.Normal,
                index = i,
            }
            table.insert(AllRoomManager.HotRoomCache, cache)
            table.insert(owids, desc.owid);
        end
    end

    ReqMapInfo(owids, RespHotandRecommentMapInfo, nil, {'normal', 'select'});
end

function AllRoomManager:GetHotRoomOwid(id)
    local cache = AllRoomManager.HotRoomCache[id]
    if cache then
        if AllRoomManager.RoomType.Normal == cache.type then
            local desc = AccountManager:getHotRoomDesc(cache.index-1);
            if desc then
                return desc.owid
            end
        end
    end
    return nil
end

-- 刷新普通联机房间
function AllRoomManager:UpdateNormalRooms()
    local num = AccountManager:getNumRoom()
    local roomDescCache = {}
    for i = 1, num do
        local roomDesc = AccountManager:getIthRoom(i-1)
        if roomDesc and roomDesc.connect_mode ~= 1 then
            roomDesc.index = i
            table.insert(roomDescCache, roomDesc)
        end
    end

    for i = 1, #roomDescCache do
        if i > AllRoomManager.listViewMaxNum then
            break
        end

        local roomDesc = roomDescCache[i]
        if roomDesc then
            local cache = {
                type = AllRoomManager.RoomType.Normal,
                roomid = roomDesc.index,
                roomname = roomDesc.roomname,
                sort_nearby = roomDesc.isnearby,
            }
            table.insert(AllRoomManager.RoomsCache, cache)
        end
    end
end

-- 刷新云服房间
function AllRoomManager:UpdateCSRooms(roomlist)
    AllRoomManager.CSRoomsList = {}
    local roomnumber = table.getn(roomlist)
    if roomnumber < 1 then
        return
    end

    local cachenumber = table.getn(AllRoomManager.RoomsCache)
    local cacheList = {}

    if cachenumber + roomnumber <= AllRoomManager.listViewMaxNum then
        cacheList = roomlist
    -- 原来的缓存已经是满的
    elseif cachenumber >= AllRoomManager.listViewMaxNum then
        roomnumber = roomnumber > 10 and 10 or roomnumber
       -- local random_number = roomnumber < 5 and math.random(1, roomnumber) or math.random(1, 4)
        for i = cachenumber - roomnumber + 1, cachenumber do
            table.remove(AllRoomManager.RoomsCache)
        end
        for i = 1, roomnumber do
            local roomDesc = roomlist[i]
            if roomDesc then
                table.insert(cacheList, roomDesc)
            end
        end
    -- 原来的缓存不满 但需要加的
    elseif cachenumber + roomnumber >= AllRoomManager.listViewMaxNum then
        local random_number = AllRoomManager.listViewMaxNum - cachenumber
        for i = 1, random_number do
            local roomDesc = roomlist[i]
            if roomDesc then
                table.insert(cacheList, roomDesc)
            end
        end
    end
    AllRoomManager.CSRoomsList = cacheList
    for i, v in ipairs(AllRoomManager.CSRoomsList) do
        local cache = {
            type = AllRoomManager.RoomType.CloudServer,
            roomid = i,
            roomname = v.room_name,
            sort_nearby = 0,  -- 这里是相对普通房间的 附近房间 而定的一个固定值
        }
        --print(i,v)
        local randompos = ( #(AllRoomManager.RoomsCache) <= 0 ) and 1 or math.random(1,#(AllRoomManager.RoomsCache))
        table.insert(AllRoomManager.RoomsCache, randompos, cache)
    end

    --TODO 进行排序 将云服房间提前
    --[[
    table.sort(AllRoomManager.RoomsCache,
            function(first, second)
                if first.sort_nearby > second.sort_nearby then
                    return true;
                else
                    return false;
                end
            end
        )
        ]]
end
--[[
--随机获取租赁服房间接口
请求数目规则：
    1 普通房间数目小于16时 请求云服数量限制 填满20
    否则 发送rand=1 服务器随机个数
]]
function AllRoomManager:ReqCSRoomList(roomlabel)
    AllRoomManager.listViewMaxNum = AllRoomManager.normalShowNum
    
    local params = ""
    if mIsLanRoom then
        ClearRoomDownThumbnailInfo()
        getglobal("RoomRoomBox"):resetOffsetPos();
        local roomlist = {}
        AllRoomManager:RespGetRoomList(roomlist)
        return
    elseif AllRoomManager.listViewMaxNum - #(AllRoomManager.RoomsCache) > 4 then
        params = "&limit=" ..(AllRoomManager.listViewMaxNum - #(AllRoomManager.RoomsCache))
    else
        params = "&rand=1"
    end
    Log("ReqCSRoomList")
    if ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=getRoomListOnline"..params
        url = roomlabel == nil and url or url.."&label="..roomlabel

        url = UrlAddAuth(url)
        local isTimeOut = false
        local callback = function(ret,userdata)
            if isTimeOut then

            else
                ClearRoomDownThumbnailInfo()
                getglobal("RoomRoomBox"):resetOffsetPos();
                threadpool:kick(userdata.timer_seq)
                AllRoomManager:RespGetRoomList(ret)
            end
        end
        local finish_func = function()
            isTimeOut = true
            ClearRoomDownThumbnailInfo()
            getglobal("RoomRoomBox"):resetOffsetPos();
            AllRoomManager:RespGetRoomList(nil)
        end
        threadpool:kick(AllRoomManager.CSRoomRequestSeq)
        AllRoomManager.CSRoomRequestSeq = threadpool:timer(AllRoomManager.CSRoomRequestTimeOut, AllRoomManager.CSRoomRequestTimeOut, nil ,finish_func)
        local userdata = {
            timer_seq = AllRoomManager.CSRoomRequestSeq,
        }
        ns_http.func.rpc( url, callback, userdata, nil, true );
    else
        ClearRoomDownThumbnailInfo()
        getglobal("RoomRoomBox"):resetOffsetPos();
        local roomlist = {}
        AllRoomManager:RespGetRoomList(roomlist)
    end
end

function AllRoomManager:RespGetRoomList(ret)
    print("RespGetRoomList111",ret)
    local row = math.ceil(AllRoomManager.listViewMaxNum / 2)
    if ret == nil or type(ret) ~= "table" or next(ret) == nil  then
        --AllRoomManager:UpdateAllRoomUI()
        AllRoomManager:InitAllRoomUIListViewFrame(row)
        
        --RoomBox_Layout()
        --无房间提示框
        local noRoom = false
        if #(AllRoomManager.RoomsCache or {}) <= 0 then
            noRoom = true
            ShowGameTips(GetS(152), 3)
        end
	    ShowNoRoomFrame(noRoom, "RoomFrameRoomNoRoom", "RoomRoomBoxFreshBtn");
        
        return
    end

    Log("RespGetRoomList222")
    AllRoomManager:UpdateCSRooms(ret)
    --AllRoomManager:UpdateAllRoomUI()
    AllRoomManager:InitAllRoomUIListViewFrame(row)

    local ComebackFrame = getglobal("ComeBackFrame") -- 新增回流处理流程
    if (ComebackFrame and ComebackFrame:IsShown()) then
        GetInst("UIManager"):GetCtrl("ComeBackFrame"):EnterRoomHandle()
    end

    --RoomBox_Layout()
    --无房间提示框
	ShowNoRoomFrame(false, "RoomFrameRoomNoRoom", "RoomRoomBoxFreshBtn");
end

-- 这个接口仅用于 搜索
-- 对应后面的请求链接多了一个 search=1
function AllRoomManager:RequestCSRoomListByText(text)
    if text == nil then
        ShowGameTips(GetS(145), 3);
        return
    end

    --搜索显示出来的最大item数 等于 配置的最大的可购买的云服数量
    if ns_version and ns_version.rent and ns_version.rent.buy_room_max then
		AllRoomManager.searchShowNum = ns_version.rent.buy_room_max["upper"] or 50
	end

    -- 搜索的最大数量
    AllRoomManager.listViewMaxNum = AllRoomManager.searchShowNum + 1 --加1个联机房

    local _, _, uin, rtype = string.find(text .. "-0", "(%d+)-(%d+)")
    uin = getLongUin(uin);  --海外加10亿

    local callback = function(ret)
        if ret and ret.ret == 0 and ret.data then
            if tonumber(rtype) ~= 0 then
                local i = 1
                while i <= #ret.data do
                    if ret.data[i]._k_ ~= uin .. "_" .. rtype then
                        table.remove(ret.data, i)
                    else
                        i = i + 1
                    end
                end
            end
            AllRoomManager:RespGetRoomList(ret.data)
        end
    end
    if ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url .. '/miniw/rent_server?act=getUinRoomList&search=1&op_uin='..uin.."&" .. http_getS1Map();
        ns_http.func.rpc( url, callback, nil, nil, true );
    end
end
-- ignoreNetState:是否忽略网络状态（wifi、4g）
function AllRoomManager:EnterRoom(index,ignoreNetState)
    local value = index == nil and AllRoomManager.CurrentChooseRoomIdx or index
    local cache = AllRoomManager.RoomsCache[value]
    if cache == nil then
        return;
    end
    AllRoomManager.CurrentChooseRoomIdx = value
    if not ignoreNetState and ClientMgr:getNetworkState() == 2 then
        --流量进房间提醒
        RoomUseDataTips(2);
    else
        getglobal("RoomFrameInfo"):Hide();
        --设置房间名
        setCurInRoomName(cache and cache.roomname or "")
        if AllRoomManager.RoomType.Normal == cache.type then
            -- 这里是为了兼容老代码
            CurChooseRoomIdx = cache.roomid
            local roomDesc = AccountManager:getIthRoom(cache.roomid-1);
            if roomDesc ~= nil and roomDesc.password and roomDesc.password ~= "" then
                Log("111:");
                --要密码
                local record = ""
                if Room_Data.password_record[roomDesc.owneruin] then
                    record = Room_Data.password_record[roomDesc.owneruin]
                end
                local password = roomDesc.password
                if record == password then
                    --已经进入过的房间, 不用再次输出密码, 密码保存在：Room_Data.password_record,中.
                    Log("222:");

                    LinkRoomStartGame(Room_Data.password_record[roomDesc.owneruin]);
                else
                    --首次进入需要输入密码, 然后保存下来了.
                    Log("333:");
                    getglobal("LinkRoomPassWordFrame"):Show();
                end
            else
                --房间没有设置密码
                LinkRoomStartGame("");
            end
        elseif AllRoomManager.RoomType.CloudServer == cache.type then
            AllRoomManager:EnterCloudRoom()
        end
    end
end
function AllRoomManager:EnterCloudRoom()
    local cache = AllRoomManager.RoomsCache[AllRoomManager.CurrentChooseRoomIdx]
    if cache == nil or AllRoomManager.RoomType.CloudServer ~= cache.type then
        return;
    end
    local roomInfo = AllRoomManager.CSRoomsList[cache.roomid]
    if roomInfo == nil then
        return
    end
    local roomuin, roomid = getRoomUinAndRoomID(roomInfo["_k_"])
    -- 房间类型：1=玩家云服、2=官服、3=普通房间
    local roomType = roomInfo.isServer and 2 or 1 
    statistics_9502_handler.OnEnterRoomStatistics(roomuin,AllRoomManager.CurrentChooseRoomIdx,roomType,roomInfo.wid,roomInfo.label,roomid)
    -- 通行证判断已过期
    if roomInfo.map_passcard_et and roomInfo.map_passcard_et > 0 and roomInfo.map_passcard_et < getServerTime() then
        MessageBox(4,GetS(9800))
        return
    end

    if roomInfo.wid and roomInfo.wid > 0 then
        --加多点限制 如果是违规云服 超管 直接进入
        if IsCSRoomViolation(roomInfo.open_svr) and ns_playercenter.func.IsPlayerRentSup() then
            local lefttime = roomInfo["expire_time"] - getServerTime()
            if lefttime < 0 then
                ShowGameTips(GetS(9590))
                return
            end
            
            if roomInfo["password"] then
                if roomInfo["password"] == 1 then
                    ReqRoomCloudServerAuthority(roomuin,roomid, roomInfo)
                elseif roomInfo["password"] == "" then
                    ReqRoomCloudServerEnterRoom(roomInfo,"")
                else
                    ReqRoomCloudServerEnterRoom(roomInfo,roomInfo["password"])
                end
            else
                ReqRoomCloudServerEnterRoom(roomInfo,"")
            end

            return
        end

        if roomuin == AccountManager:getUin() then 
            -- 
            if IsCSRoomViolation(roomInfo.open_svr) then
                if roomInfo.appeal then
                    ShowGameTipsWithoutFilter(GetS(9786))
                    return
                end

                local key = roomInfo._k_
                local haveChecked = getkv("cshaveChecked_"..key)
                if not haveChecked then
                    MessageBox(31, GetS(9780), function(btn)
                        if btn == 'right' then
                            --记录一下
                            setkv("cshaveChecked_"..key, true)

                            --刷新详情
                            if GetInst("UIManager"):GetCtrl("CloudServerDetail", "uiCtrlOpenList") then
                                GetInst("UIManager"):GetCtrl("CloudServerDetail"):RefreshViolationRef()
                            end 
                            
                            --刷新底下partcell
                            local index = AllRoomManager.CurrentChooseRoomIdx
                            GetInst("UIManager"):GetCtrl("CloudServerLobby"):RefreshPartCellViolationRef(index)
                        end
                    end)

                    return
                end
            end
        end

        local lefttime = roomInfo["expire_time"] - getServerTime()
        -- 是否开启，是否维护
        if roomInfo.stat == 0 then
            if lefttime <= 0 then
                if roomuin ~= AccountManager:getUin() then
                    statistics_9502_handler.OnEnterRoomResultStatistics(false,9590)
                    return ShowGameTips(GetS(9590),3)
                else
                    statistics_9502_handler.OnEnterRoomResultStatistics(false,9591)
                    return ShowGameTips(GetS(9591),3)
                end
            else
                statistics_9502_handler.OnEnterRoomResultStatistics(false,9546)
                return ShowGameTips(GetS(9546),3)
            end
        elseif roomInfo.maintain == 1 and roomuin ~= AccountManager:getUin() then
			--暂时不要在这里判断（超管需要在后面继续获取密码进入）
            --return ShowGameTips(GetS(9547),3)
        end

        -- 版本号判断
        if roomuin ~= AccountManager:getUin() then
            local myVer = math.floor(ClientMgr:clientVersion()/256);
            local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomInfo["ver"])/256);
            if myVer ~= roomVer then
                statistics_9502_handler.OnEnterRoomResultStatistics(false,572)
                ShowGameTips(GetS(572), 3);
                return;
            end
        end
        -- 设置
        RentPermitCtrl:SetRentRoomInfo(roomInfo)
        -- 密码相关处理
        if roomInfo["password"] then
            if roomInfo["password"] == 1 then
                ReqRoomCloudServerAuthority(roomuin,roomid, roomInfo)
            elseif roomInfo["password"] == "" then
                ReqRoomCloudServerEnterRoom(roomInfo,"")
            else
                ReqRoomCloudServerEnterRoom(roomInfo,roomInfo["password"])
            end
        else
            ReqRoomCloudServerEnterRoom(roomInfo,"")
        end
    end
end

function AllRoomManager:ViolationBtn_OnClick(index)
    index = index or AllRoomManager.CurrentChooseRoomIdx  

    local cache = AllRoomManager.RoomsCache[index]
    if cache == nil then
        return;
    end

    if AllRoomManager.RoomType.CloudServer ~= cache.type then
        return
    end

    local roomInfo = AllRoomManager.CSRoomsList[cache.roomid]
    if roomInfo == nil then
        return
    end
    local roomuin, roomid = getRoomUinAndRoomID(roomInfo["_k_"])
    if roomuin ~= AccountManager:getUin() then
        --不是自己的服 点击违规 没反应
        return
    end

	if IsCSRoomViolation(roomInfo.open_svr) then
        local parent = this:GetParentFrame()
        local btnIndex = parent:GetClientID()

        if roomInfo.appeal then
			ShowGameTipsWithoutFilter(GetS(9786))
        else
            local function cbRefreshFunc()
                --重新请求一下数据
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()
            end
            
            local key = roomInfo["_k_"]
			local haveChecked = getkv("cshaveChecked_"..key)
			if haveChecked then
				local lefttime = roomInfo["expire_time"] - getServerTime()
				GetInst("UIManager"):Open("CloudServerAppeal", {roomId = roomid, leftTime = lefttime, callbackFunc = cbRefreshFunc})
			else
				MessageBox(31, GetS(9780), function(btn)
					if btn == 'right' then
						--记录一下
						setkv("cshaveChecked_"..key, true)

                        AllRoomManager:RefreshRoomUIViolationBtnRef(btnIndex)
					end
				end)
			end
		end
	end
end

-- 显示房间详情页 普通房间和云服房间
function AllRoomManager:ShowRoomDetail(index,bHotMap,curButtonIndex)
    local cache = AllRoomManager.RoomsCache[index]
    if cache == nil then
        return;
    end
    AllRoomManager.CurrentChooseRoomIdx = index
    --设置房间名
    setCurInRoomName(cache and cache.roomname or "")
    if AllRoomManager.RoomType.Normal == cache.type then
        CurChooseRoomIdx = cache.roomid
        if not getglobal("RoomFrameInfo"):IsShown() then
            getglobal("RoomFrameInfo"):Show();
        else
            UpdateRoomFrameInfo();
        end
    elseif AllRoomManager.RoomType.CloudServer == cache.type then
        local roomDesc = AllRoomManager.CSRoomsList[cache.roomid]
        if roomDesc == nil then
            return
        end

        local uin, roomid = getRoomUinAndRoomID(roomDesc["_k_"])
        if uin == nil or roomid == nil then
            return
        end

        local params ={
            serverinfo = roomDesc,
            roomid = roomid,
            cacheindex = index,
            roomtype = 3,  -- 这个其实没用了
            bHotMap = bHotMap,
            CurLeftBtnIndex = curButtonIndex
        }
        GetInst("UIManager"):Open("CloudServerDetail",params)
    end

end
-- 通过云服的key来返回roomDesc信息
function AllRoomManager:GetCSRoomDescByKey(key)
    for i, v in ipairs(AllRoomManager.CSRoomsList) do
        if key == v._k_ then
            return v
        end
    end
    return nil
end
-- 是否是外链进来的
function AllRoomManager:IsCSExtraRoom(key)
    local uin, roomid = getRoomUinAndRoomID(key)
    if uin == AllRoomManager.CSExtraRoom.authorUin and roomid == AllRoomManager.CSExtraRoom.csroomid then
        return true
    end
    return false
end
-- 清空外链信息
function AllRoomManager:ClearCSExtraRoom()
    AllRoomManager.CSExtraRoom = {}
end
function AllRoomManager:ReqCSRoomlistByOwId(owid)
    if owid == nil then
        if isOpenMapFrame() then
            AllRoomManager:UpdateHotRoomRightUI(false)
            Map_Box_Layout();
            --处理"快速进入"房间
            RoomFrame_OnekeyFastEnterRoom();
        end
        return
    end
    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomList&wid='
                .. owid.. "&" .. http_getS1Map();
        local callback_ = function(ret)
            print("AllRoomManager:RespCSRoomlistByOwId",ret)
            if ret and ret.ret == 0 then
                AllRoomManager:RespCSRoomlistByOwId(ret)
                if #AllRoomManager.RoomsCache == 0 then
                    standReportEvent("10", reportCardName[8+AllRoomManager.CurLeftBtnIndex], "NoResult", "view",{cid = owid})
                end
            else
                ns_error_msg.show( ret, 3)
            end
        end
        ns_http.func.rpc( url, callback_, nil, nil, true );
    end
end

function AllRoomManager:setReqFlag(flag)
    self.reqFlag = flag
end

function AllRoomManager:getReqFlag()
    return self.reqFlag
end


--根据owid和range_uin搜索房间列表
function AllRoomManager:ReqCSRoomlistByOwIdAndUins(owid,uins)
    self:setReqFlag(true)
    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomList&wid='
                .. owid.. "&" .. http_getS1Map() .. "&uin_range=" ..uins ;
        local callback_ = function(ret)
            print("AllRoomManager:ReqCSRoomlistByOwIdAndUins",ret)
            if ret and ret.ret == 0 then
                AllRoomManager:ClearAllRooms()
                AllRoomManager:RespCSRoomlistByOwId(ret)
            else
                ns_error_msg.show( ret, 3)
                if AllRoomManager:getReqFlag() then
                    self:setReqFlag(false)
                    SearchSelectMapOwid = ""
                end
            end
        end
        ns_http.func.rpc( url, callback_, nil, nil, true );
    end 
end

function AllRoomManager:RespCSRoomlistByOwId(ret)
    --print("RespCSRoomlistByOwId",ret)
    if ret.data == nil or next(ret.data) == nil then
        if isOpenMapFrame() then
            AllRoomManager:UpdateHotRoomRightUI(true)
            Map_Box_Layout();
            --处理"快速进入"房间
            RoomFrame_OnekeyFastEnterRoom();
        end
        if AllRoomManager:getReqFlag() then
            self:setReqFlag(false)
            SearchSelectMapOwid = ""
        end
        return
    end

    local params = ""
    if ret.data then
        for i, v in ipairs(ret.data) do
            local key = v.uin .."_".. v.room_id
            if i == 1 then
                params = params..key
            else
                params = params..","..key
            end
        end
    end

    threadpool:work(function()
        if ns_version and ns_version.proxy_url then
            local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&online=1&list='..params.."&"..http_getS1Map();
            local callback = function(ret)
                --先清理一下云服的房间信息 不然会导致云服数据重复
                AllRoomManager:ClearAllCSRoomsInfo()
                
                AllRoomManager:RespGetRoomInfoList(ret)
            end

            ns_http.func.rpc( url, callback, nil, nil, true );
        end
    end)
end

function AllRoomManager:RespGetRoomInfoList(ret)
    --print("CloudServerLobbyCtrl:RespGetRoomInfoList",ret)
    if ret and ret.ret == 0 then
        if next(ret.list) == nil then
            Map_Box_Layout();
            --处理"快速进入"房间
            RoomFrame_OnekeyFastEnterRoom();
            if AllRoomManager:getReqFlag() then
                self:setReqFlag(false)
                SearchSelectMapOwid = ""
            end
            return
        end
        AllRoomManager:UpdateCSRooms(ret.list)
        if isOpenMapFrame() then
            AllRoomManager:UpdateHotRoomRightUI(true)
            Map_Box_Layout();
            --处理"快速进入"房间
            RoomFrame_OnekeyFastEnterRoom();
        end
    else
        ns_error_msg.show( ret, 3)
    end
    if AllRoomManager:getReqFlag() then
        self:setReqFlag(false)
        SearchSelectMapOwid = ""
    end
end
--label为0时 需要根据worldtype来获取，如果worldtype不存在，返回1（综合）
function AllRoomManager:GetRoomLabel(label, worldtype)
    if label == nil or label == 0 then
        if worldtype then
            label = GetLabel2Owtype(worldtype)
        else
            label = 1
        end
    end
    return label
end

function AllRoomManager:UpdateNetDelayByHostUin(uin, pingms)
	Log("AllRoomManager:UpdateNetDelayByHostUin: "..uin);
	-- for i=1, Room_List_Max_Num do
	-- 	local room = getglobal(mRoomRoomBoxUI .. "Btn" ..i);
	-- 	if room then
	-- 		local index = room:GetClientID();

	-- 		if index >= 0 and index < AccountManager:getNumRoom() then
	-- 			local roomDesc = AccountManager:getIthRoom(index);
	-- 			if roomDesc.owneruin == uin then
	-- 				UpdateNetDelayUi(room, pingms);
	-- 			end
	-- 		end
	-- 	end
    -- end
    local uiFrame = getglobal("RoomRoomBox")
    local len = #(AllRoomManager.RoomsCache or {})
    for i=1, len do
        local roomCache = AllRoomManager.RoomsCache[i]
        if roomCache and roomCache.type == AllRoomManager.RoomType.Normal then
            local roomDesc = AccountManager:getIthRoom(roomCache.roomid-1)
            if roomDesc and roomDesc.owneruin == uin then
                local cell = uiFrame:cellAtIndex(i-1)
                if cell then
                    local name = cell:GetName()
                    UpdateNetDelayUi(cell, pingms);
                end

                --一个玩家不可能 同时多开几个普通联机房                
                break
            end
        end
    end
end

function ClientShowWaterMark()
    GetInst("UIManager"):Open("WaterMark",{disableOperateUI = true})
end