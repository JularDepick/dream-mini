--租赁服房间内权限管理类(服务器)
WorldAuthorityMgr = {
    allAuthorityData = {},                      --所有玩家的权限信息
    isRentalServer = true,                      --租赁服标志位
    isRentalPlayer = false,                     --租赁服玩家标志位
    roomId = -1,                                 --租赁服Id

    Init = function(self)

        self.isRentalServer = ClientMgr:getRoomHostType() == 2 and true or false
        self.roomId= ns_SRR.room_id or -1

        self:GetRentRoomPlayerList()
    end,

    --是否是租赁服
    IsRentalServer = function(self)
        return self.isRentalServer;
    end,

    --是否是租赁服玩家
    IsRentalPlayer = function(self)
        return self.isRentalPlayer;
    end,

    --获取某个人的权限（bit）
    GetAuthorityFlagByUin = function(self,uin)
        if uin == nil then return end

        local authorityData = self:GetAuthorityByUin(uin)
        if authorityData == nil then return  -1 end

        local flag = 0;
        for k,v in pairs( authorityData) do
            if v == true then
                flag = setbit(flag,bit(k))
            end
        end

        return flag
    end,

    --通过权限类型获取权限flag
    GetAuthorityFlagByType = function(self,type)
        if type == nil then return end

        local authorityData = WorldAuthorityConfig.AuthorityDescribe[type]
        if authorityData == nil then return 0 end

        local flag = 0;
        for k,v in pairs( authorityData) do
            if v == true then
                flag = setbit(flag,bit(k))
            end
        end

        return flag
    end,

    --获取某个人的权限信息
    GetAuthorityByUin = function(self,uin)
        if uin == nil then return end
        local authority = self.allAuthorityData[uin];
        if authority == nil then return end

        local desc = WorldAuthorityConfig.AuthorityDescribe[authority]
        return desc
    end,

    --获取自己是否有操作某个人的权限
    GetAuthorityToPlayerBySelf = function(self,uin,myUin,type)
        if uin == nil then return end
        if myUin == nil then myUin = AccountManager:getUin() end

        local otherAuthority = self.allAuthorityData[uin];
        local myAuthority = self.allAuthorityData[myUin];
        if myAuthority == nil or otherAuthority == nil then return end

        local canOperate = false
        if myAuthority >otherAuthority then canOperate = true end

        if canOperate then
            local desc =  WorldAuthorityMgr:GetSingleAuthority(myUin,type)
            return desc
        end

        return nil;
    end,

    --获取某个人的某条权限信息
    GetSingleAuthority = function(self,uin,type)
        if uin == nil  or type == nil then return end
        local desc = self:GetAuthorityByUin(uin);
        if desc == nil then return end
        local singleType = desc[type]
        return singleType
    end,

    --设置某个人的权限信息
    SetAuthorityByUin = function(self,uin,data,sync)
        if uin == nil then return end
        self.allAuthorityData[uin] = data;
        print("SetAuthorityByUin",uin,data,sync)
        if sync and  sync == true then
            local flag = self:GetAuthorityFlagByUin(uin)
            PermitsMgr:sendCSOneAuthorityToClient(uin, self.allAuthorityData[uin],flag)
        end
    end,

    --清除权限信息
    ClearAllAuthorityData=function (self)

        local authority = {}
        local t_data = {}

        for k,v in pairs(self.allAuthorityData) do
            v = WorldAuthorityConfig.PlayerType.Normal
            local data = {}
            data.uin = k
            data.type = v
            data.flag = self:GetAuthorityFlagByUin(k)
            table.insert(authority,data)
        end

        if #authority <= 0 then return nil end

        t_data.authority = authority
        local jsonData = JSON:encode(t_data) or ""

        --TODO 通知c+层修改
        PermitsMgr:sendCSBatchOperate(jsonData)
        print("ClearAllAuthorityData：",jsonData)

    end,

    --清除某个人的权限
    ClearAuthorityDataByUin = function(self,uin)
        if uin == nil or type(uin) ~= "number" then return end
        if self.allAuthorityData[uin] then

            self.allAuthorityData[uin]=WorldAuthorityConfig.PlayerType.Normal

            local uin = uin
            local type = self.allAuthorityData[uin]
            local flag = self:GetAuthorityFlagByUin(uin)

            --TODO 通知c+层修改
            PermitsMgr:sendCSOneAuthorityToClient(uin,type,flag)
            print("ClearAuthorityDataByUin：",flag)
        end

    end,

    --清除全部超管或管理
    ClearAuthorityDataByType=function(self,ctype)
        if ctype == nil or type(ctype) ~= "string" then return end
        local authorityType;


        if ctype =="m1" then
            authorityType = WorldAuthorityConfig.PlayerType.SuperManagement
        elseif ctype == "m2" then
            authorityType = WorldAuthorityConfig.PlayerType.Management
        end

        if self.allAuthorityData == nil then return end

        local authority = {}
        local t_data = {}
        for k,v in pairs(self.allAuthorityData) do
            if v == authorityType then
                self.allAuthorityData[k]=WorldAuthorityConfig.PlayerType.Normal
                local data = {}
                data.uin = k
                data.type = self.allAuthorityData[k]
                data.flag = self:GetAuthorityFlagByUin(k)
                table.insert(authority,data)
            end
        end

        if #authority <= 0 then return nil end

        t_data.authority = authority
        local jsonData = JSON:encode(t_data) or ""

        --TODO 通知c+层修改
        PermitsMgr:sendCSBatchOperate(jsonData)
        print("ClearAuthorityDataByType：",jsonData)

    end,

        --请求房间权限玩家数据
    GetRentRoomPlayerList = function(self)
        if self:IsRentalServer() == false then return end

        local roomId = self.roomId
        if roomId == -1 then return end

        local callback = function(ret)
            self:RespRentRoomPlayerList(ret)
        end
        CloudServerNetMgr:GetAllPlayerList(roomId,callback)
    end,

    RespRentRoomPlayerList = function(self,ret)
        if ret.ret == 0 then
            local data = ret.data;
            if data == nil then return end

            if data.master ~= nil then
                for k,v in pairs(data.master) do
                    if v == "m1" then
                        WorldAuthorityMgr:SetAuthorityByUin(k,WorldAuthorityConfig.PlayerType.SuperManagement)
                    elseif v == "m2" then
                        WorldAuthorityMgr:SetAuthorityByUin(k,WorldAuthorityConfig.PlayerType.Management)
                    end
                end
            end
            local jsonData =  WorldAuthorityMgr:GetAuthorityJson() or ""
            print("RespRentRoomPlayerList:",jsonData)
            PermitsMgr:onCSAuthorityReset(jsonData)
        end
    end,

    --获取全部权限数据json数据
    GetAuthorityJson = function(self)
        local authority = {}
        local t_data = {}
        if ns_SRR.uin ~= nil then
            local data = {}
            data.uin = ns_SRR.uin
            data.type = WorldAuthorityConfig.PlayerType.Owner
            data.flag = self:GetAuthorityFlagByType(WorldAuthorityConfig.PlayerType.Owner)
            table.insert(authority,data)
        end
        if self.allAuthorityData ~= nil then
            for k,v in pairs(self.allAuthorityData) do
                local data = {}
                data.uin = k
                data.type = v
                data.flag = self:GetAuthorityFlagByUin(k)
                table.insert(authority,data)
            end
        end
        t_data.authority = authority
        local jsonData = JSON:encode(t_data) or nil
        print("GetAuthorityJson：",jsonData)
        return jsonData
    end,


}

--租赁服房间内权限管理类(客机)
RentPermitsMgr = {

    callBacks = {},

    --获取权限UI是否显示
    GetPermitCanShow= function(self,uin,pos)
        if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
            if PermitsMgr:isHost(uin) then
                return true
            else
                return false
            end
        else
            local permits = PermitsMgr:getCSAuthority(uin)
            if permits ==nil then return false end


            if PermitsMgr:getBits(permits.Flag, pos) == 1 then
                return true
            else
                return false
            end
        end
    end,

    --获取权限的具体值是否显示 uin == 0 获取房间的权限
    GetPermitValue = function(self,uin,pos)
        local op_uin = uin or 0
        if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
            return PermitsMgr:getPlayerPermits(op_uin, pos)
        else
            return PermitsMgr:getCSPlayerPermits(op_uin, pos)
        end
    end,

    --设置权限
    SetPermitValue= function(self,uin,pos,value,callback)
        if pos == nil or value == nil then return end
        local op_uin = uin or 0

        if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
            local myAuthority = PermitsMgr:getCSAuthority(AccountManager:getUin());
            if op_uin == 0 then
                if CS_AUTHORITY_MANAGER < myAuthority.Type or PermitsMgr:getBits(myAuthority.Flag,pos) == 0 then
                    return
                end
            else
                local authority = PermitsMgr:getCSAuthority(op_uin);
                if PermitsMgr:getBits(myAuthority.Flag,pos) == 0 then
                    return
                end
                if (op_uin == AccountManager:getUin() and myAuthority.Type > CS_AUTHORITY_SUPER_MANAGER)
                    or (op_uin ~= AccountManager:getUin() and myAuthority.Type >= authority.Type)
                    or ( myAuthority.Type == CS_AUTHORITY_SUPER_MANAGER and authority.Type == CS_AUTHORITY_MANAGER ) then
                    return
                end
            end
            self:SaveCallBack(uin,pos,value,callback)
            PermitsMgr:sendCSHostPermitMsg(op_uin,pos,value)
        else
            self:SaveCallBack(uin,pos,value,callback)
            PermitsMgr:setPlayerGamePermits(op_uin, 2, pos, value);
            PermitsMgr:sendPermitMsg(op_uin)
            ExecuteCallback(op_uin,PermitsMgr:getPlayerPermits(op_uin))
            OnChangePermits(op_uin)
        end
    end,

    --获取玩家身份
    GetPermitType = function(self,uin)
        if uin == nil then return end
        local permits = PermitsMgr:getCSAuthority(uin)
        if permits ==nil then return end

        return permits.Type
    end,

    --保存回调函数
    SaveCallBack = function(self,uin,pos,value,callback)

        local data = {
            uin = uin or 0,
            pos = pos or 0,
            value = value or  false,
            callback = callback or nil,
            time = os.time()
        }
        table.insert(self.callBacks,data)
    end,

    --拿出回调函数
    GetCallBack = function(self,uin,flag)
        print(uin,":",flag)
        local data
        for k,v in pairs(self.callBacks) do
            local value = PermitsMgr:getBits(flag, v.pos)
           value = value == 1 and true or false
            if v.uin == uin and value == v.value   then
                data = v
                table.remove(self.callBacks,k)
                --超时清空
                if os.time() - v.time >10 then
                    return nil
                else
                    return data
                end

            end
        end

        return nil
    end,
}

--收到修改权限广播
function ReceiveSetPermitValue(uin,flag)
    ExecuteCallback(uin, flag)
    --房間內權限修改後UI更新
    RentPermitCtrl:RoomOtherPermitShow(true)
    RentPermitCtrl:RoomSubPermitShow()
    -- 更新一下个人权限ui
    local csAuthority = getglobal("RoomUIFrameFuncOptionCSAuthority")
    if csAuthority:IsShown() then
        local thisuin = csAuthority:GetClientUserData(0);
        print("ReceiveSetPermitValue", thisuin, uin)
        if uin > 0 and uin == thisuin then
            if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then
                CLoudServerOptionUpdata(uin)
                UpdateCSAuthority(uin)
            end
        end
    end
end
--
function ExecuteCallback(uin, flag)
    local data = RentPermitsMgr:GetCallBack(uin,flag)
    if data ~= nil and flag then
        data.callback(uin,data.pos,data.value)
    end
end
--
function ReceiveCSPermitDangerChange()
    --刷新快捷栏
    ShortCutFrame_UpdateAllGrids()
end

function UpdateRentMasterPlayerList(data)
    if data == nil then return end
    local typeUin = type(data.op_uin)
    local typeM = type(data.m)

    if typeUin == "string" and data.m == 0 then --清除全部操作
        if data.op_uin == "all" then
            WorldAuthorityMgr:ClearAllAuthorityData()
        elseif data.op_uin == "m1" or  data.op_uin == "m2" then
            WorldAuthorityMgr:ClearAuthorityDataByType(data.op_uin)
        end
    elseif typeUin=="number" then
        if typeM == "string" and  data.m == "m1" then
            WorldAuthorityMgr:SetAuthorityByUin(data.op_uin,WorldAuthorityConfig.PlayerType.SuperManagement,true)
        elseif typeM == "string" and  data.m == "m2" then
            WorldAuthorityMgr:SetAuthorityByUin(data.op_uin,WorldAuthorityConfig.PlayerType.Management,true)
        elseif typeM == "number" and  data.m == 0 then
            WorldAuthorityMgr:ClearAuthorityDataByUin(data.op_uin)
        end
    end
end

function GetRentServerAuthorityFlagByUin(uin)
    if uin == nil then return 0 end
    WorldAuthorityMgr:GetAuthorityFlagByUin(uin)
end

--租赁服提出玩家 todo:elmerkickertype
function RentKickPlayer(uin,case, kickertype, force)
    if uin == nil then return end
    kickertype = kickertype == nil and CS_AUTHORITY_ROOM_OWNER or kickertype
    threadpool:work(function ()
        print("lua_master kick player:",uin,":",case)
        --如果是强制踢人则类型转换为99，用于提示内容区别
        if force then kickertype = 99 end
        AccountManager:sendToRentClientKickInfo(case, uin, kickertype); --通知被踢者他被踢了

        threadpool:wait(0.5);
        print("lua_master kick player: start kick")
        AccountManager:requestRoomKickPlayer(uin);
    end)
end

--租赁服处理客户端的切换队伍请求
function RentChangePlayerTeam(op_uin,team_id)
    if ClientCurGame then
        ClientCurGame:changePlayerTeam(op_uin, team_id) 
        local player = ClientCurGame:getPlayerByUin(op_uin)
        if player then 
            player:GotoTeamPos(team_id) 
        end 
    end
end

function NoticePlayerStatusTime(status, time)
    --是否在游戏中
    if ClientCurGame:isInGame() then
        local tipId = {9739, 9740, 9741}
        local stateTime = time
        local index = 1
        if status and status >= 0 and status < 3 then
            index = status + 1
        end
        local timeId = 9747
        if index > 1 then  timeId = 9748 end

        getglobal("CSStateNoticeFrame"):Show()
        getglobal("CSStateNoticeFrameTips"):SetText(GetS(tipId[index]))
        getglobal("CSStateNoticeFrameTimeTips"):SetText(GetS(timeId, stateTime))

        threadpool:work(function ()
            while(1) do
                stateTime = stateTime - 1
                if stateTime < 0 then
                    stateTime = 0

                    break
                else
                    getglobal("CSStateNoticeFrameTimeTips"):SetText(GetS(timeId, stateTime))
                end
                threadpool:wait(1)
            end
        end)
    end
end

--公告更新
-- notice结构体{ notice、time, name, uin, room_name}
-- notice：公告内容  time：公告时间  name：发布者名称  uin：发布者uin   room_name:房间名称
function RentUpdateNotice(notice)
    --WorldMgr:UpdateRentStateMsg(1)
    print("RentUpdateNotice",notice,ClientCurGame)
    local authority = PermitsMgr:getCSAuthority(notice.uin)
    local AuthorityType = authority.Type <= CS_AUTHORITY_SUPER_MANAGER and authority.Type or CS_AUTHORITY_ROOM_OWNER
    local time = os.date("*t", notice.time);
    local stringtmp = string.format("%d/%d/%d", time.year, time.month, time.day);
    local szSystemMsg = GetS(9692,notice.room_name,notice.notice, GetS(WorldAuthorityConfig.PlayerString[AuthorityType]), notice.name, stringtmp)
    ClientCurGame:sendChat(szSystemMsg, 2);
end

--设置显示租赁服公告界面 type = 1:公告更新广播
function RentShowNoticePopup(type)
    if type == 1 then
        RentPermitCtrl:ShowRentNoticePopup()
    end
end

--黑名单玩家更新
function UpdateRentBlacklist(data)
    print("UpdateRentBlacklist")
    local roomId = ns_SRR.room_id
    local room_uin = ns_SRR.uin

    local callback = function(ret)
        print("UpdateRentBlacklist callback")
        RespUpdateBlacklist(ret)
    end
    CloudServerNetMgr:GetAllPlayerList(roomId,callback,nil,true,room_uin)

end

function RespUpdateBlacklist(ret)
    --print("RespUpdateBlacklist")
    --print(ret)
    if ret and ret.ret == 0 and ret.data then
        local blacklist = ret.data.b
        if blacklist == nil then return end

        local num = ClientCurGame:getNumPlayerBriefInfo();
        --print("RespUpdateBlacklist num :",num)
        for i=1, num do
            local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
            if briefInfo  then
                for k,v in pairs(blacklist) do
                    if tonumber(v) == tonumber(briefInfo.uin) then
                        --RentPermitCtrl:KickPlayer(v,2)
                        print("outside the rent room  update blacklist")
                        RentKickPlayer(briefInfo.uin,0)
                        blacklist[k] = nil
                        break
                    end
                end
            end
        end
    else
        ns_error_msg.show(ret, 3)
    end
end

-- 房间公告仅提示一次
CSRoomNoticeMgr = {
    LoadedCache = false,
    -- 仅提示一次
    NoticeOnce = false,
    -- 仅提示一次房间列表
    NoticeOnceRoomList = {},
    -- 缓存NoticeOnceRoomList是否有变化
    NoticeOnceCacheChanged = false,
}
function CSRoomNoticeMgr:LoadCache()
    if CSRoomNoticeMgr.LoadedCache then
        return
    end
    CSRoomNoticeMgr.NoticeOnceCacheChanged = false
    local data = container:load_from_file("csroomnotice");
    if data and data.notice_once_cache then
        CSRoomNoticeMgr.NoticeOnceRoomList = data.notice_once_cache
    end
    CSRoomNoticeMgr.LoadedCache = true
    print("CSRoomNoticeMgr:LoadCache",CSRoomNoticeMgr.NoticeOnceRoomList)
end

function CSRoomNoticeMgr:SaveCache()
    if CSRoomNoticeMgr.NoticeOnceCacheChanged then
        local data = {
            notice_once_cache = CSRoomNoticeMgr.NoticeOnceRoomList
        }
        if container:save_to_file("csroomnotice", data) then
            CSRoomNoticeMgr.NoticeOnceCacheChanged = true
        else
            CSRoomNoticeMgr.NoticeOnceCacheChanged = false
        end
    end
    print("CSRoomNoticeMgr:SaveCache",CSRoomNoticeMgr.NoticeOnceRoomList)
end
-- 更新一条记录 onedata：{key, notice_once, pub_time}
function CSRoomNoticeMgr:UpdateCSNoticeOnceRoomList(onedata)
    print("UpdateCSNoticeOnceRoomList", onedata)
    local exist, index = CSRoomNoticeMgr:IsNoticeOnceCache(onedata.key)
    CSRoomNoticeMgr.NoticeOnceCacheChanged = false
    if exist then
        if not onedata.notice_once then
            CSRoomNoticeMgr.NoticeOnceCacheChanged = true
            table.remove(CSRoomNoticeMgr.NoticeOnceRoomList, index)
        else
            if onedata.pub_time ~= CSRoomNoticeMgr.NoticeOnceRoomList[index].pub_time then
                CSRoomNoticeMgr.NoticeOnceCacheChanged = true
            end

            CSRoomNoticeMgr.NoticeOnceRoomList[index] = onedata
        end
    else
        if onedata.notice_once then
            CSRoomNoticeMgr.NoticeOnceCacheChanged = true
            if #(CSRoomNoticeMgr.NoticeOnceRoomList) >= 20 then
                table.remove(CSRoomNoticeMgr.NoticeOnceRoomList, 1)
            end
            table.insert(CSRoomNoticeMgr.NoticeOnceRoomList,onedata)
        end
    end
    CSRoomNoticeMgr:SaveCache()
end

-- 是否存在公告
function CSRoomNoticeMgr:IsNoticeOnceCache(key)
    for i, v in ipairs(CSRoomNoticeMgr.NoticeOnceRoomList) do
        if v.key == key then
            return true, i
        end
    end
    return false, 0
end
-- 是否需要公告
function CSRoomNoticeMgr:NeedNotice(key, pub_time)
    for _, v in ipairs(CSRoomNoticeMgr.NoticeOnceRoomList) do
        if v.key == key then
            if pub_time ~= v.pub_time then
                return true
            else
                return false
            end
        end
    end
    return true
end

-- 给出权限不够的提示提示
--[[
    tip_type PLAYER_NOTIFYINFO_GETITEM = 0,  PLAYER_NOTIFYINFO_TIPS,  PLAYER_NOTIFYINFO_DEATH, PLAYER_NOTIFYINFO_HORSEEGG,  //可以产坐骑蛋 PLAYER_NOTIFYINFO_KILLPLAYER,//击杀玩家.
]]
local authority_stringid = {
    [0] = 21831,[1] = 9608,[2] = 9609, [3] = 9612,[4] = 9610,[5] = 9611, [6] = 20614, [9] = 1228,[13] = 9674,
}
function notifyAuthorityGameInfo2Player(uin, tip_type, stringid, authority)
    local player = ClientCurGame:getPlayerByUin(uin)
    if player then
        local tipstring = GetS(stringid,GetS(authority_stringid[authority]))
        player:notifyGameInfo2Self(tip_type,0,0,tipstring)
    end
end