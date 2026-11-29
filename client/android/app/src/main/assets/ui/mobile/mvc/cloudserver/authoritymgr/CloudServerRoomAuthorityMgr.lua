--租赁服联机大厅管理类
CloudServerRoomAuthorityMgr = {
    LoadedCache = false,
    -- 玩家自身各个云服的权限缓存
    bAuthorityCacheChanged = false,
    -- 缓存结构
    AuthorityCache = {},
    -- 当前房间的key  uin_id
    CurrentKey = "",
}
--租赁服相关网络接口管理类
CloudServerNetMgr={}

function CloudServerRoomAuthorityMgr:ShowManagementView(roomId,type,key,cannotBackup,info, index)
    if roomId == nil or type == nil then return end
    local params = {
        key = key,
        player_count = info == nil and 0 or info.player_count
    }
    GetInst("UIManager"):Open("CloudServerManagement",params)
    GetInst("UIManager"):GetCtrl("CloudServerManagement"):SetRoomId(roomId)
    GetInst("UIManager"):GetCtrl("CloudServerManagement"):SetRoomInfo(key)
    GetInst("UIManager"):GetCtrl("CloudServerManagement"):ShowManagement(type)
    GetInst("UIManager"):GetCtrl("CloudServerManagement"):SetBackupBtnState(not cannotBackup)
    GetInst("UIManager"):GetCtrl("CloudServerManagement"):SetRoomPartCellIndex(index) --index 不一定有 从我的迷你云服列表进来的 才会有值
end

--跳转到外界其他的模块或跳转到租赁服管理界面，处理层级关系
function CloudServerRoomAuthorityMgr:MgrPanelJump(level)
    if level == nil or type(level) ~= "number" or level <=0 then return end

    if HasUIFrame("CloudServerManagement") and HasUIFrame("CloudServerPlayer") and HasUIFrame("CloudServerArchive") then
        local mgr_main = getglobal("CloudServerManagement")
        local mgr_player = getglobal("CloudServerPlayer")
        local mgr_archive = getglobal("CloudServerArchive")

        if mgr_main:IsShown()  == false then return end

        mgr_main:SetFrameLevel(level-5)
        mgr_player:SetFrameLevel(level)
        mgr_archive:SetFrameLevel(level)
    end 
end

function CloudServerRoomAuthorityMgr:LoadCache()
    if CloudServerRoomAuthorityMgr.LoadedCache then
       return
    end
    CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = false
    local data = container:load_from_file("csauthority");
    if data and data.authoritycache then
        CloudServerRoomAuthorityMgr.AuthorityCache = data.authoritycache
    end
    CloudServerRoomAuthorityMgr.LoadedCache = true
end

function CloudServerRoomAuthorityMgr:SaveCache()
    if CloudServerRoomAuthorityMgr.bAuthorityCacheChanged then
        local data = {
            authoritycache = CloudServerRoomAuthorityMgr.AuthorityCache
        }
        if container:save_to_file("csauthority", data) then
            CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = false
		else
			CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = true
        end
    end
end

-- 更新一条缓存
--[[
    onedata:{ key, authority }
]]
function CloudServerRoomAuthorityMgr:UpdateOneItem(onedata)
    local exist, index = CloudServerRoomAuthorityMgr:IsCSAuthorityCache(onedata.key)
    if exist then
        local oldAuthority = CloudServerRoomAuthorityMgr.AuthorityCache[index].authority
        if oldAuthority ~= onedata.authority then
            CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = true
        end
        if CS_AUTHORITY_NORMAL_MEMBER == onedata.authority then
            table.remove(CloudServerRoomAuthorityMgr.AuthorityCache, index)
            CloudServerRoomAuthorityMgr:ShowCSGameTips(9693,oldAuthority)
        else
            CloudServerRoomAuthorityMgr.AuthorityCache[index] = onedata
            CloudServerRoomAuthorityMgr:ShowCSGameTips(9642,onedata.authority)
        end
    else
        CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = true
        table.insert(CloudServerRoomAuthorityMgr.AuthorityCache, onedata)
        CloudServerRoomAuthorityMgr:ShowCSGameTips(9642,onedata.authority)
    end
    CloudServerRoomAuthorityMgr:SaveCache()
end

function CloudServerRoomAuthorityMgr:ShowCSGameTips(stringid, authority)
    if CloudServerRoomAuthorityMgr.bAuthorityCacheChanged then
        ShowGameTips(GetS(stringid, GetS(WorldAuthorityConfig.PlayerString[authority])))
    end
end
-- 删除一条缓存
function CloudServerRoomAuthorityMgr:DeleteOneItem(key)
    local exist, index = CloudServerRoomAuthorityMgr:IsCSAuthorityCache(key)
    if exist then
        CloudServerRoomAuthorityMgr.bAuthorityCacheChanged = true
        table.remove(CloudServerRoomAuthorityMgr.AuthorityCache, index)
    end
    CloudServerRoomAuthorityMgr:SaveCache()
end

-- 是否存在缓存
function CloudServerRoomAuthorityMgr:IsCSAuthorityCache(key)
    for i, v in ipairs(CloudServerRoomAuthorityMgr.AuthorityCache) do
        if v.key == key then
            return true, i
        end
    end
    return false, 0
end
function AuthorityValueNotify(authority)
    local data = {
        key = CloudServerRoomAuthorityMgr.CurrentKey,
        authority = authority
    }
    CloudServerRoomAuthorityMgr:UpdateOneItem(data)
end

--获取租赁服所有的玩家数据：最近玩家/黑名单/白名单/超级管理员/管理员
function CloudServerNetMgr:GetAllPlayerList(roomId,callback,data,without_recent,room_uin)
    if roomId == nil then return end

    if ns_version and ns_version.proxy_url then
        local recent_param = "&recent=1"
        if without_recent == true then
            recent_param = ""
        end

        local room_uin_param =""
        if room_uin ~= nil then
            room_uin_param = "&room_uin="..room_uin
        end

        local url = ns_version.proxy_url.."/miniw/rent_server?act=getWbList&room_id="..roomId..recent_param..room_uin_param
        url = UrlAddAuth(url)

        print(url)

        ns_http.func.rpc( url, callback, data, nil, true );
    else
        Log( "ERROR not find ns_version.proxy_url" )
    end
end

--获取租赁服公告
function CloudServerNetMgr:GetNotice(roomId,callback,data,room_uin)
    if roomId == nil then return end

    if  ns_version and ns_version.proxy_url then
        local room_uin_param =""
        if room_uin ~= nil then
            room_uin_param = "&room_uin="..room_uin
        end

        local url = ns_version.proxy_url.."/miniw/rent_server?act=getNotice&room_id="..roomId..room_uin_param
        url = UrlAddAuth(url)

        print(url)

        ns_http.func.rpc( url, callback, data, nil, true );
    else
        Log( "ERROR not find ns_version.proxy_url" )
    end
end

--请求服务器讲玩家添加到租赁服房间的黑名单中： isCancel:从黑名单移除
function CloudServerNetMgr:ServerAddBlackPlayer(roomId,uin,isCancel,callback,data,room_uin)
    if uin == nil or uin == AccountManager:getUin() then return end

    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=addBlackPlayer&room_id="..roomId.."&op_uin="..uin
        if isCancel then
            url = url .."&cancel=1"
        end
        if room_uin ~= nil then
            url = url.."&room_uin="..room_uin
        end
        url = UrlAddAuth(url)
        print(url)
        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--请求服务器设置玩家到白名单中： isCancel:从白名单移除
function CloudServerNetMgr:ServerAddWhitePlayer(roomId,uin,isCancel,callback,data)
    if uin == nil or uin == AccountManager:getUin() then return end

    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=addWhitePlayer&room_id="..roomId.."&op_uin="..uin
        if isCancel then
            url = url .."&cancel=1"
        end
        url = UrlAddAuth(url)
        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end

end

--请求服务器清空房间列表（黑白名单、权限名单）
function CloudServerNetMgr:CleanPlayerList(type,roomId,callback,data)
    --type: 2:白名单  3:黑名单
    if type ~= 2 and type ~= 3 then return end
    if  ns_version and ns_version.proxy_url then
        local param = ""
        if type == 2 then
            param = "&w=1"
        elseif type == 3 then
            param = "&b=1"
        end

        local url = ns_version.proxy_url.."/miniw/rent_server?act=cleanWbList&room_id="..roomId
        url = url + param;

        url = UrlAddAuth(url)
        print(url)


        ns_http.func.rpc( url, callback,data, nil, true );

    end
end

--请求服务器清空房间列表（管理列表和超管）
function CloudServerNetMgr:CleanMasterPlayerList(type,roomId,callback,data)
    -- type 4：超管 5：管理
    if type ~= 4 and type ~= 5 then return end

    if  ns_version and ns_version.proxy_url then
        local param = ""
        if type == 4 then
            param = "&m1=1"
        elseif type == 5 then
            param = "&m2=1"
        end
        local url = ns_version.proxy_url.."/miniw/rent_server?act=cleanMasterPlayer&room_id="..roomId
        url = url + param;

        url = UrlAddAuth(url)
        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--请求服务器设置或取消玩家权限: level :m1=超级管理员  m2=普通管理员
function CloudServerNetMgr:ServerSetMasterPlayer(roomId,op_uin,level,callback,data,isCancel)

    if op_uin == nil or level == nil then return end

    if ns_version and ns_version.proxy_url then
        local param = "&op_uin="..op_uin;
        param = param + "&level=" +level

        if isCancel then
            param = param +"&cancel=1"
        end

        local url = ns_version.proxy_url.."/miniw/rent_server?act=addMasterPlayer&room_id="..roomId
        url = url + param;

        url = UrlAddAuth(url)
        print(url)



        ns_http.func.rpc( url, callback,data, nil, true);
    end


end

--设置租赁服房间信息
function CloudServerNetMgr:SetRoomInfo(roomId,param,callback,data)
    if param == nil then return end
    if ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=setting_room&room_id="..roomId.."&op=info"..param.."&pub_name="..gFunc_urlEscape(AccountManager:getNickName())
        url = url .. "&" .. http_getRealNameMobileSum("info" .. param)
        url = UrlAddAuth(url)
        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--设置租赁服房间信息
function CloudServerNetMgr:SetRoomInfoInWorld(roomId,room_uin,param,callback,data)
    if param == nil then return end
    if  ns_version and ns_version.proxy_url then
        --local serverIp ="http://120.24.64.132:8087"
        local noticeonce = RentPermitCtrl.noticeOnlyAShow and 1 or 0
        local url = ns_version.proxy_url.."/miniw/rent_server?act=master_setting_room&room_id="..roomId.."&op=info"..param.."&notice_once="..noticeonce

        if room_uin ~= nil then
            url = url.."&room_uin="..room_uin
        end

        url = url .. "&" .. http_getRealNameMobileSum("info" .. param)
        url = UrlAddAuth(url)

        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--批量添加黑名单接口
function CloudServerNetMgr:ServerBatchAdditionBlackList(uins,roomId,callback,isCancel,data)
    if uins == nil then return end

    local uinStr = table.concat(uins, ",")

    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=addBlackPlayerBatch&room_id="..roomId.."&op_uin_list="..uinStr
        if isCancel then
            url = url .."&cancel=1"
        end
        url = UrlAddAuth(url)
        print(url)
        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--批量添加白名单接口
function CloudServerNetMgr:ServerBatchAdditionWhiteList(uins,roomId,callback,isCancel,data)
    if uins == nil then return end

    local uinStr = table.concat(uins, ",")

    if  ns_version and ns_version.proxy_url then
        local url = ns_version.proxy_url.."/miniw/rent_server?act=addWhitePlayerBatch&room_id="..roomId.."&op_uin_list="..uinStr
        if isCancel then
            url = url .."&cancel=1"
        end
        url = UrlAddAuth(url)
        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end

end

--存档地图相关接口
function CloudServerNetMgr:OperateCloudServerArchive(roomId,opParam,callback,data)
    if opParam == nil then return end
    if  ns_version and ns_version.proxy_url then
        --local serverIp ="http://120.24.64.132:8087"

        local url = ns_version.proxy_url.."/miniw/rent_server?act=setting_room&room_id="..roomId..opParam
        url = UrlAddAuth(url)

        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--复制好友数据相关接口
function CloudServerNetMgr:CopyCloudServerArchivePlayerData(roomId,des_room_id,data_type,callback,data)
    if roomId == nil or des_room_id == nil or data_type == nil  then return end
    if  ns_version and ns_version.proxy_url then
        --local serverIp ="http://120.24.64.132:8087"

        local url = ns_version.proxy_url.."/miniw/rent_server?act=copyRoomData&room_id="..roomId.."&des_room_id="..des_room_id.."&data_type="..data_type
        url = UrlAddAuth(url)

        print(url)

        ns_http.func.rpc( url, callback,data, nil, true );
    end
end

--批量请求玩家profile
function CloudServerNetMgr:ReqPlayerProfileByUinList(uins,callback)
    if uins == nil then return end

    local uinlist = table.concat(uins, ",")
    local myuin = AccountManager:getUin();
    local url = g_http_root_map.."miniw/profile/?act=getProfileBatch&op_uin_list="..uinlist.."&"..http_getS1Map(myuin);
    ShowLoadLoopFrame(true);

    ns_http.func.rpc(url, callback, nil, nil, true);
end