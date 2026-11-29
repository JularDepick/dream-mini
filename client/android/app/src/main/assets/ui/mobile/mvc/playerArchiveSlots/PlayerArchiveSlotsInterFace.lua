ArchiveNeedPull = {};
ArchiveNeedPush = {};
ArchiveUpLoadTask = {};
ArchiveDownloadTask = {};
ArchiveUploading = false;
ArchiveDownloading = false;
ArchiveDownloadPngMap = {};
ServerMapList = {};
ns_archive = {};
ArchiveHadUploaded = 0;
ArchiveMaxNum = 0;
IsPlayerHadPurchase = false;
ArchiveCostType = {
    MiniMoney = 1,
    MiniCoin  = 2,
    MiniPoint = 3,
    MiniAd    = 4
}
ArchiveCostNum = {
    MiniMoney = 0,
    MiniCoin  = 0,
    MiniPoint = 0,
    AdNum     = 0
}       

ArchiveInit = false;

PlayerArchive_Root = g_http_root_map;

function PlayerArchiveInitSever()
    local env_ = get_game_env();
    if env_ >= 10 then --海外
        PlayerArchive_Root = "http://hwshequ.mini1.cn:8080/";
    elseif env_ == 1 then --测试
        PlayerArchive_Root = "http://120.24.64.132:8080/"
    elseif env_ == 0 then --正式
        PlayerArchive_Root = "http://shequ.mini1.cn:8080/"
    elseif env_ == 2 then --先遣
        PlayerArchive_Root = "http://211.159.183.137:8080/"
    end
end

function PlayerArchiveInit()
    if ArchiveMgr and not ArchiveInit then 
        PlayerArchiveInitSever();
        ArchiveMgr:reloadArchDataInfos();
        ArchiveInit = true;
    end
end

function WWWGetArchiveList()
    --先进行初始化操作
    PlayerArchiveInitSever();
    if ArchiveMgr then ArchiveMgr:reloadArchDataInfos(); ArchiveInit = true; end
    ArchiveNeedPull = {};
    ArchiveNeedPush = {};
    ArchiveUpLoadTask = {};
    ArchiveDownloadTask = {};
    ArchiveUploading = false;
    ArchiveDownloading = false;
    IsPlayerHadPurchase = false;
    ArchiveDownloadPngMap = {};
    ServerMapList = {};
    ns_archive = {};
    ArchiveHadUploaded = 0;
    ArchiveMaxNum = 0;

    local url = PlayerArchive_Root.."miniw/mapbag?act=get_archive_info";
    url = UrlAddAuth(url);
    --print("my_debug  downloadUrl:".. url);
    getglobal("LoadLoopFrame2"):Show()
    local haveReturn = false;
    local thread = threadpool:delay(30, function()
        if haveReturn == false then
            getglobal("LoadLoopFrame2"):Hide();
        end
        haveReturn = true;
    end)
    --print("my_debug..thread:"..thread);
    ns_http.func.rpc(url, function(data, userthread)
        getglobal("LoadLoopFrame2"):Hide();
        haveReturn = true;
        --print("my_debug..usrthread:"..userthread);
        threadpool:kick(userthread);
        local needPull = ArchiveNeedPull;
        local needUpload = ArchiveNeedPush;
        if data and type(data) == "table" and data.result == 0 and ArchiveMgr then
            --print("my_debug WWWGetArchiveList".. table_tostring(data))
            local list = data.list;
            local listMapServer = data.list;
            local listMapLocal = ArchiveGetMapList(GetArchiveHadUpload());
            local deviceId = type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID() or nil;
            ns_archive = data;
            ServerMapList = list;
            ArchiveMaxNum = ns_archive.max or 0;
            ArchiveHadUploaded = ns_archive.uploaded or 0;

            for index, value in pairs(listMapLocal) do
                if not list[index] and value.owid then
                    ArchiveMgr:resetArchDataInfoUploadFlag(value.owid, false);
                end
            end
            for index, value in pairs(list) do
                if tonumber(index) ~= nil then
                    local serverItem = JSON:decode(value);
                    local owid = tostring(serverItem.owid);
                    if owid then
                        local callBack = function()
                            if (ArchiveMgr:addArchDataByJson(serverItem.owid, value) == true) then
                                --print("my_debug  添加成功");
                            end
                        end
                        if listMapLocal[owid] ~= nil then
                            local localValue = listMapLocal[owid] ;
                            if serverItem.deviceId == nil or serverItem.deviceId ~= deviceId then
                                AddPlayerArchiveDownload(owid, callBack);
                            else
                                if serverItem.lastTime > localValue.lastTime then
                                    AddPlayerArchiveDownload(owid, callBack);
                                elseif serverItem.lastTime < localValue.lastTime then
                                    AddPlayerArchiveUpload(owid);
                                end
                            end
                        else
                            AddPlayerArchiveDownload(owid, callBack);
                        end
                    end
                end
            end
          --  PlayerArchiveStartDownloadTask();
           -- PlayerArchiveStartUploadTask();
        end
        
    end, thread, nil, true)
end


function WWWGetArchive(callback)
    local size = ArchiveMgr:getArchDataInfosSize();
    for index = 0, size-1 do
        local data = ArchiveMgr:getArchDataInfo(index);
        
    end
end

function GetArchivePngName(owid)
    local uin =  AccountManager:getUin();
    return "data/rolearch/image/"..owid..".png";
end

function GetArchiveFileName(owid)
    local uin =  AccountManager:getUin();
    return "data/rolearch/u"..uin.."/w"..owid..".p"
end

function GetArchiveJsonString(owid, uploadFlag)
    local data = ArchiveMgr:getArchDataInfoByOwid(tonumber(owid));
    local id = type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID() or nil;
    local tb = {};
    if data then
        tb.owid = data.owid;
        tb.owname = data.owname;
        tb.lastTime = data.lastTime;
        tb.playTime = data.playTime;
        tb.uploadFlag = uploadFlag;
        tb.deviceId = id;
        tb.md5 = data.md5;
        tb.isOwn = data.isOwn;
        tb.moneyCost = data.moneyCost;
        tb.coinCost = data.coinCost;
        tb.pointCost = data.pointCost;
        tb.adNum = data.adNum;
        tb.mode = data.mode;
        tb.author = data.author;

        return JSON:encode(tb), tb.author;        
    else
        --print("my_debug data is nil")     
    end
end

function ArchiveGetMapList(list)
    if list == nil then
        return {};
    end
    local listMap = {};
    for index, value in ipairs(list) do
        -- if value.info == nil then
        --     if value.owid then  
        --         listMap[value.owid] = value;
        --     end
        -- else
        --     if value.info.owid then
        --         listMap[value.info.owid] = value;     
        --     end
        -- end
        local owid = tostring(value.owid);
        if owid then
            listMap[owid] = value;
        end
    end
    return listMap;
end

function GetArchiveHadUpload()
    local ret_data = {};
    local size = ArchiveMgr:getArchDataInfosSize();
    for index = 0, size-1 do
        local data = ArchiveMgr:getArchDataInfo(index);
        if data and data.uploadFlag == true then
            table.insert(ret_data, {owid = data.owid, index = index, lastTime = data.lastTime});            
        end
    end
    return ret_data;
end


function ArchiveDownloadPng(owid, callback)
    if owid == nil then
        return;
    end
    if ArchiveDownloadPngMap[owid] == true then
        return;
    end
    ArchiveDownloadPngMap[owid] = true;
    local uin =  AccountManager:getUin();
    local url =  g_http_root_map.."miniw/map?act=getMapDownloadUrl&wid="..owid;
    url = UrlAddAuth(url);
     ns_http.func.rpc(url,function(data)
        --print("my_debug ".. table_tostring(data))
        if data and type(data) == "table" then
            if data.ret == 0 then
                if data.root and data.thumb_md5 then
                    local fileName = GetArchivePngName(owid);
                    local imgUrl = data.root .. data.thumb_md5 .. ".png"
                    --print("my_debug fileName:".. fileName);
                    --print("my_debug imageUrl:".. imgUrl);
                    ns_http.func.downloadPng(imgUrl, fileName, nil, nil, callback);
                end
            end
            if callback then
                callback(data);
            end
        end
        ArchiveDownloadPngMap[owid] = false;
    end, nil, nil, true)
end

function PlayerArchiveStartDownloadTask()
    if ArchiveDownloading == true then
        return;
    end
    ArchiveDownloading = true;
    if ArchiveNeedPull ~= nil and #ArchiveNeedPull > 0 then
        getglobal("LoadLoopFrame2"):Show()
        ArchiveDownload(ArchiveNeedPull[1].owid, ArchiveNeedPull[1].callback);
    else
        ArchiveNeedPull = {};
        ArchiveDownloading =false;
    end
end

function PlayerArchiveStartNextDownloadTask()
    if ArchiveNeedPull ~= nil and #ArchiveNeedPull > 0 then
        ArchiveDownloadTask[ArchiveNeedPull[1].owid] = false;
        table.remove(ArchiveNeedPull, 1);
    end
    if ArchiveNeedPull ~= nil and #ArchiveNeedPull > 0 then
        ArchiveDownload(ArchiveNeedPull[1].owid, ArchiveNeedPull[1].callback);
    else
        ArchiveNeedPull = {};
        ArchiveDownloading = false;
        getglobal("LoadLoopFrame2"):Hide()
    end
end

function AddPlayerArchiveDownload(owid, callback)
    if type(owid) == "number" then
        owid = tostring(owid);
    end
    if owid == nil then
        return;
    end
    if ArchiveDownloadTask[owid] == true then
        return;
    else
        table.insert(ArchiveNeedPull, {owid = owid, callback = callback})
        PlayerArchiveStartDownloadTask();
    end
end


function PlayerArchiveStartUploadTask()
    if ArchiveUploading == true then
        return;
    end
    ArchiveUploading = true;
    if ArchiveNeedPush ~= nil and #ArchiveNeedPush > 0 then
        getglobal("LoadLoopFrame2"):Show()
        ArchiveUpload(ArchiveNeedPush[1].owid, ArchiveNeedPush[1].callback);
    else
        ArchiveUploading = false;
        ArchiveNeedPush = {};
    end
end

function PlayerArchiveStartNextUploadTask()
    if ArchiveNeedPush ~= nil and #ArchiveNeedPush > 0 then
        ArchiveUpLoadTask[ArchiveNeedPush[1].owid] = false;
        table.remove(ArchiveNeedPush, 1);
    end
    if ArchiveNeedPush ~= nil and #ArchiveNeedPush > 0 then
        ArchiveUpload(ArchiveNeedPush[1].owid, ArchiveNeedPush[1].callback);
    else
        ArchiveNeedPush = {};
        ArchiveUploading = false;
        getglobal("LoadLoopFrame2"):Hide()
    end
end

function AddPlayerArchiveUpload(owid, callback)
    if type(owid) == "number" then
        owid = tostring(owid);
    end
    if owid == nil then
        return;
    end
    if ArchiveUpLoadTask[owid] == true then
        return;
    else
        table.insert(ArchiveNeedPush, {owid = owid, callback = callback})
        PlayerArchiveStartUploadTask();
    end
end

function ArchiveDownload(owid, callback)
    if type(owid) == "number" then
        owid = tostring(owid);
    end
    if owid == nil then
        return;
    end
    ArchiveDownloadTask[owid] = true;
    local uin =  AccountManager:getUin();
    local url = PlayerArchive_Root.."miniw/mapbag?act=pull_archive&uin="..uin.."&wid="..owid;
    url = UrlAddAuth(url);
    local fileName = GetArchiveFileName(owid);
    --print("my_debug  downloadUrl:"..url);
    --print("my_debug  filename:"..fileName);
    local haveReturn = false;
    local thread = threadpool:delay(30, function()
        if haveReturn == false then
            PlayerArchiveStartNextDownloadTask();
        end
        haveReturn = true;
    end)
    --print("my_debug: thread:"..thread);
    local callBack = function(usrthread, code)
        haveReturn = true;
        --print("my_debug: userthread:"..usrthread);
        threadpool:kick(usrthread);
        if callback == nil then

        else
            if code == 0 then
                if gFunc_isStdioFileExist(fileName) then
                    callback();
                end
            elseif code ~= nil then
                --print("my_debug... code:"..code);     
            end
        end
        PlayerArchiveStartNextDownloadTask();
    end
    if gFunc_isStdioFileExist(fileName) then
        gFunc_deleteStdioFile(fileName);
    end
    ns_http.func.downloadFile(url, fileName, nil, callBack, thread);

end

function ArchiveUpload(owid, callback)
    if type(owid) == "number" then
        owid = tostring(owid);
    end
    if owid == nil then
        return;
    end
    local jsonString, author = GetArchiveJsonString(owid, true);
    --print("my_debug jsonString"..(jsonString or ""));
    if jsonString == nil or jsonString == "" then
        callback(-1);
        PlayerArchiveStartNextUploadTask();
        return;
    end
    local uin =  AccountManager:getUin();
    local label = ArchiveGetGameLabel();
    ArchiveUpLoadTask[owid] = true;
    local url = PlayerArchive_Root.."miniw/mapbag?&wid="..owid..
                "&spact=push_archive&map_info="..jsonString .. "&author="..author .. "&label="..label;
    url = url_addParams(url);
    url = UrlAddAuth(url);
    local haveReturn = false;
    local thread = threadpool:delay(30, function()
        if haveReturn == false then
            callback(-1);
            PlayerArchiveStartNextUploadTask();
        end
        haveReturn = true;
    end)
    --print("my_debug: thread:"..thread);
    local callback_up_ = function(ret1, ret2, usrthread)
            --print("my_debug..:ret1:"..ret1);
            --print("my_debug.."..debug.traceback())
            if ret2 == "progress" then
                -- --print("enter here ReqUploadSkuResourcePicZip progress = "..ret1)
            else
                haveReturn = true;
                --print("my_debug: userthread:"..usrthread);
                threadpool:kick(usrthread);
                if callback == nil then

                else
                    if ret1 == 200 then
                        if type(ret2)=="string" and string.sub(ret2, 1, 3) == "ok:" then
                            local valueStr = string.sub(ret2, 4);
                            local _, _, result,uploaded, maxNum  = string.find(valueStr, "(.+):(.+):(.+)");
                            if result and uploaded and maxNum then
                                --print("my_debug..:".. ret2..":result:"..result);
                                ArchiveMaxNum = tonumber(maxNum) or ArchiveMaxNum;
                                ArchiveHadUploaded = tonumber(uploaded) or ArchiveHadUploaded;
                                --local result = tonumber(string.sub(ret2,string.find(ret2,':')+1));
                                callback(tonumber(result) or -1);
                            else
                                callback(tonumber(valueStr) or -1);
                            end
                        else
                            --print("my_debug :ret1:"..ret1);
                            callback(-1);
                        end
                    else
                        --print("my_debug :ret1:"..ret1);
                        callback(-1);
                    end
                end
                PlayerArchiveStartNextUploadTask();
            end
    end
   
    local dest_file = "data/rolearch/u"..uin.."/w"..owid..".p";
    --print("my_debugArchive url:".. url)
    --print("my_debug file_dir:".. dest_file);
    -- ns_http.func.rpc(url,function(data) 
    --     if data.result == 0 then
	-- 		if callback then
	-- 			callback(data);
	-- 		end
    --     elseif data.result == 1 then
    --         --地图不存在
    --         ShowGameTips("地图不存在",3);
    --     else
    --         ShowGameTips("上传错误",3);
            
    --     end
    --     PlayerArchiveStartNextUploadTask();
    -- end, nil, nil, true)
    ns_http.func.upload_md5_file(dest_file, url, callback_up_, thread);
end

function ArchiveCancelUpload(owid, callback, author)
    if type(owid) == "number" then
        owid = tostring(owid);
    end
    if owid == nil then
        return;
    end
    getglobal("LoadLoopFrame2"):Show()
    local uin =  AccountManager:getUin();
    local label = ArchiveGetGameLabel();
    local url = PlayerArchive_Root.."miniw/mapbag?&act=remove_archive&wid="..owid.."&author="..author
                .."&label="..label;
    url = UrlAddAuth(url);
    local haveReturn = false;
    local thread = threadpool:delay(30, function()
        if haveReturn == false then
            getglobal("LoadLoopFrame2"):Hide()
            callback(-1);
        end
        haveReturn = true;
    end)
    --print("my_debug: thread:"..thread);
    ns_http.func.rpc(url,function(data, usrthread)
            haveReturn = true;
            --print("my_debug: userthread:"..usrthread);
            threadpool:kick(usrthread);
            getglobal("LoadLoopFrame2"):Hide()
            if data and type(data) == "table" then
                ArchiveMaxNum = data.max or ArchiveMaxNum;
                ArchiveHadUploaded = data.uploaded or ArchiveHadUploaded;
                if callback then
                    callback(data.result or -1);
                end
            else
                callback(-1);
            end
    end, thread, nil, true)
end

function CheckArchiveInfoInServer(owid)
    local id = tostring(owid);
    return ServerMapList[id] == nil;
end

function GetPlayerArchiveMaxNum()
    return ArchiveMaxNum;
end

function GetPlayerArchiveUploaded()
    return ArchiveHadUploaded;
end

function SetPlayerPurchaseFlag(flag, type, num)
    IsPlayerHadPurchase = flag;
    if (flag == false) then
        ArchiveCostNum.MiniCoin = 0;
        ArchiveCostNum.MiniMoney = 0;
        ArchiveCostNum.MiniPoint = 0;
        ArchiveCostNum.AdNum = 0;
    else
        if type == ArchiveCostType.MiniCoin then
            ArchiveCostNum.MiniCoin = ArchiveCostNum.MiniCoin + num;
        elseif type == ArchiveCostType.MiniMoney then
            ArchiveCostNum.MiniMoney = ArchiveCostNum.MiniMoney + num;
        elseif type == ArchiveCostType.MiniPoint then
            ArchiveCostNum.MiniPoint = ArchiveCostNum.MiniPoint + num;
        elseif type == ArchiveCostType.MiniAd then
            ArchiveCostNum.AdNum =  ArchiveCostNum.AdNum + num;   
        end
    end
    --print("my_debug SetPlayerPurchaseFlag:");
end

function ArchiveGetPlayerPurchaseFlag()
    --print("my_debug getPlayerPurchaseFlag:");
    return IsPlayerHadPurchase;
end

function GameEndUploadArchive(owid, needMessage)
    --print("my_debug GameEndUploadArchive:"..owid)
    if ArchiveMgr then
        local str = tostring(owid);
        --print("my_debug str:"..str);
        if needMessage == false then
            AddPlayerArchiveUpload(str, function(result)
                --print("my_debug.. result:"..result);
                if result == 0 then
                    ArchiveMgr:resetArchDataInfoUploadFlag(owid, true);
                    ShowGameTips(GetS(34645),3, nil, nil, nil, true);
                elseif result == 1 then
                    ShowGameTips(GetS(34627),3);
                else
                    ShowGameTips(GetS(34643),3);
                end
            end);
        else
            MessageBox(4, GetS(34641) , function()
                AddPlayerArchiveUpload(str, function(result)
                    --print("my_debug.. result:"..result);
                    if result == 0 then
                        ArchiveMgr:resetArchDataInfoUploadFlag(owid, true);
                        ShowGameTips(GetS(34645),3, nil, nil, nil, true);
                    elseif result == 1 then
                        ShowGameTips(GetS(34627),3);
                    else
                        ShowGameTips(GetS(34643),3);
                    end
                end);
            end,nil,nil,nil,true)
        end
    end
end

function ArchiveGetGameLabel(owid)
    local mode = 0;
    if IsRoomClient() then
        if RoomInteractiveData then
            mode = RoomInteractiveData.cur_gameLabel;
        end
    else
        local worldDesc = AccountManager:findWorldDesc(owid)
        local serMapInfo = nil
        if not worldDesc then
            serMapInfo = mapservice.mapInfoCache[owid]
            if serMapInfo then
                mode = serMapInfo.label;
            end
        else
            if worldDesc.realowneruin == AccountManager:getUin() then
                local open = worldDesc.open or 0;
                if open > 0 then
                    mode = worldDesc.gameLabel;           
                else
                    mode = 10;                
                end
            else
                mode = worldDesc.gameLabel;
            end
        end
    end
    mode = mode or 0;
    return mode;
end

function ArchiveGetIsOwn()
    local ownMap = 0;
    if  AccountManager then
        local worldDesc = AccountManager:getCurWorldDesc();
        if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
            ownMap = 1;
        end
    end
    return ownMap;
end

function ArchiveGetCost()
    return ArchiveCostNum.MiniMoney, ArchiveCostNum.MiniCoin, ArchiveCostNum.MiniPoint, ArchiveCostNum.AdNum
end

--地图埋点
function ArchiveGameEnvent(owid, time, type, t)
    --保存
    local isOwn = 0;
    local tsingal= 0;
    local label= 0;
    local mode= 0;
    local playTime= 0;
    local money= 0;
    local coin= 0;
    local point= 0;
    local adNum= 0;
    local ttime = 0;
    if type == 1  then
        local singal = AccountManager:getMultiPlayer() > 0 and 1 or 0; --游戏类型（单机、联机)
        local data = ArchiveMgr:getArchDataInfoByOwid(owid);
        if data then
            statisticsGameEventNew(750, data.isOwn, singal, data.mode, owid, time, data.playTime, type, ArchiveCostNum.MiniMoney,
            ArchiveCostNum.MiniCoin, ArchiveCostNum.MiniPoint, ArchiveCostNum.AdNum);
            isOwn = data.isOwn;
            tsingal = singal;
            label = data.mode;
            ttime = time;
            playTime = data.playTime;
            money =  ArchiveCostNum.MiniMoney;
            coin = ArchiveCostNum.MiniCoin;
            point = ArchiveCostNum.MiniPoint;
            adNum =  ArchiveCostNum.AdNum;
        end
    elseif type == 2 then
        statisticsGameEventNew(750,  t.isOwn, 2, t.mode, owid, -1, t.playTime, type, t.moneyCost,t.coinCost, 
        t.pointCost, t.adNum);
        isOwn = t.isOwn;
        label = t.mode;
        playTime = t.playTime;
        money =  t.moneyCost;
        coin = t.coinCost;
        point = t.pointCost;
        adNum =  t.adNum;
    end
    -- print("ArchiveGameEnvent:isOwn:"..isOwn.."singal:"..tsingal.."label:"..label.."owid:"..owid
    -- .."type:"..type.."mode:"..mode.."time:"..ttime.."playtime:"..playTime.."money:"..money.."coin:"..coin.."point:"..point
    -- .."adNum:"..adNum);
end

--检查开局玩家是否有获取不到背包物品的情况
function ArchiveCheckPlayerBack()
    if not ClientBackpack or not DefMgr then
        return 0;
    end
    for i=1, BACK_PACK_GRID_MAX do
        local grid_index = BACKPACK_START_INDEX + i - 1;
        local itemId = ClientBackpack:getGridItem(grid_index);
        if itemId > 0 then
            --print("my_debug: itemId:"..itemId);
            local itemDef = DefMgr:getItemDef(itemId);	
            if not itemDef then
            return 1;
            end
        end
    end
    for i=1, MAX_SHORTCUT do
        local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1;
        local itemId = ClientBackpack:getGridItem(grid_index);
        if itemId > 0 then
            --print("my_debug: itemId:"..itemId);
            local itemDef = DefMgr:getItemDef(itemId);	
            if not itemDef then
            return 1;
            end
        end
    end
    for i=1, 5 do
        local grid_index = EQUIP_START_INDEX + i - 1;
        local itemId = ClientBackpack:getGridItem(grid_index);
        if itemId > 0 then
            --print("my_debug: itemId:"..itemId);
            local itemDef = DefMgr:getItemDef(itemId);	
            if not itemDef then
            return 1;
            end
        end
    end
    return 0;
end

function GetGameMapModeType()
	if not CurWorld then return 0 end

	if CurWorld:isFreeMode() then
		return 6;
	elseif CurWorld:isSurviveMode() then
		return 0;
	elseif CurWorld:isCreativeMode() then
        return 1;
	elseif CurWorld:isExtremityMode() then
        return 2;
    elseif CurWorld:isCreateRunMode() then
        return 3;
	elseif CurWorld:isGameMakerMode() then
		return 4;
	elseif CurWorld:isGameMakerRunMode() then
		return 5;
	end
end

function ArchiveLoadGameEnvent()
    if not WorldMgr or not AccountManager then
        return;
    end
    local isOwn = ArchiveGetIsOwn();
    local singal = AccountManager:getMultiPlayer() > 0 and 1 or 0;
    local curOwid = WorldMgr:getFromWorldID();
    local label = ArchiveGetGameLabel(curOwid);
    local isHave = false;
    local type = 0;    
    if isOwn == 1 then
        type = singal == 0 and 1 or 3;
    else
        type = singal == 0 and 2 or 4;
    end
    local data = ArchiveMgr:getArchDataInfoByOwid(curOwid);
    isHave = data == nil and 0 or 1;
    --local check = ArchiveCheckPlayerBack();
    local mode = GetGameMapModeType();
    -- print("ArchiveLoadGameEnvent:isOwn:"..isOwn.."singal:"..singal.."label:"..label.."owid:"..curOwid
    -- .."type:"..type.."isHave:"..isHave.."mode:"..mode);
    local notGet = -1;
    if isHave == 1 then
        notGet = ArchiveMgr:getArchiveItemNotGet() and 1 or 0;
    end
    statisticsGameEventNew(751, isOwn, mode, singal, label, curOwid, type, isHave, notGet)
end

function PlayerArchiveUploadMapEvent(worldinfo, label)
    local state, attr, cloud = GetMapArchiveSetting(worldinfo.worldid);
    local is_developer = g_DeveloperInfo
	if is_developer == nil then
		is_developer = (AccountManager:dev_developer_info(uin) == ErrorCode.OK)
    end
    if state == 0 then
        attr = -1;
        cloud = -1;
    end
    statisticsGameEventNew(754, get_game_lang(), worldinfo.worldid, label or -1, worldinfo.worldtype, is_developer and 1 or 0,
    state, attr or -1, cloud or -1);
    -- print("my_debug owid:"..  worldinfo.worldid.. "  label:"..label.."type:"..worldinfo.worldtype.. 
    --     " isdev:".. tostring(is_developer) .." state:"..state.. "attr:"..attr)
end