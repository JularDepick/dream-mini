--[[
    房间管理器-- ui显示相关
]]
-- 针对缓存进行ui更新 大厅
function AllRoomManager:UpdateRoomUI(index)
    --改成动态列表的话 这个方法不用了
    local i = index

    local buttonname = "RoomRoomBox".. "Btn" .. i
    local roomCache = AllRoomManager.RoomsCache[i]
    if HasUIFrame(buttonname) then
        local button = getglobal(buttonname)
        if roomCache and next(roomCache) ~= nil then
            button:Show()
            local roomDesc
            button:SetClientUserData(0,i)
            if roomCache.type == AllRoomManager.RoomType.Normal then
                roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
            elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
                roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
            end
            if roomDesc == nil then
                button:Hide()
            else
                local roomName 	= getglobal(buttonname.."RoomName");
                local passWord	= getglobal(buttonname.."PassWord");
                local uin	= getglobal(buttonname.."Uin");
                local enterBtnNormal = getglobal(buttonname .. "EnterBtnNormal");
                local enterBtn = getglobal(buttonname .. "EnterBtn");
                local enterIcon = getglobal(buttonname .. "EnterBtnNumIcon");
                local playerNum	= getglobal(buttonname.."Num");
                local tag 	= getglobal(buttonname.."Tag");
                local tagIcon   = getglobal(buttonname.."TagIcon");
                local version 	= getglobal(buttonname.."Version");
                local netName 	= getglobal(buttonname.."NetName");
                local collocBtn = getglobal(buttonname.."Collect");
                local collectIcon = getglobal(buttonname.."CollectIcon");
                --local collectName = getglobal(buttonname.."CollectName");
                local foreRoom	= getglobal(buttonname.."ForeEnter");
                local pic	= getglobal(buttonname.."Pic");
                local platformIcon = getglobal(buttonname.."PlatformIcon");
                local gamestage = getglobal(buttonname .. "GameStage");
                local gamestagebkg = getglobal(buttonname .. "GameStageBkg");
                local netIcon = getglobal(buttonname.."NetIcon");
                local maintenanceIcon = getglobal(buttonname.."MaintenanceIcon");

                local nearbyBkg = getglobal(buttonname.."NearByBkg");
                local nearbyFont = getglobal(buttonname.."NearBy");
                local pcHint = getglobal(buttonname.."PCHint")

                --违规
                local violationBtn = getglobal(buttonname.."ViolationBtn")--云服违规
                local violationBtnTxt = getglobal(buttonname.."ViolationBtnTxt")
                local mapViolationBtn = getglobal(buttonname.."MapViolationBtn")--地图违规

                if roomDesc.room_name then
                    local tmpRoomName = GetCSRoomNameShow(roomDesc)
                    local filteredRoomName = DefMgr:filterString(tmpRoomName)
                    roomName:SetText(filteredRoomName)
                elseif roomDesc.roomname then
                    local filteredRoomName = DefMgr:filterString(roomDesc.roomname)
                    roomName:SetText(filteredRoomName)
                else
                    roomName:SetText("")
                end
                
                --2. uin
                if roomDesc.owneruin then
                    uin:SetText( getShortUin(roomDesc.owneruin) );
                elseif roomDesc._k_ then
                    local ruin, rid = getRoomUinAndRoomID(roomDesc._k_)
                    if ruin then
                        uin:SetText(ruin .. "-" .. rid)
                    else
                        uin:SetText("")
                    end
                end

                nearbyBkg:Hide()
                nearbyFont:SetText("")
                if roomDesc.isnearby and roomDesc.isnearby > 0 then
                    nearbyBkg:Show()
                    nearbyFont:SetText(GetS(9334))
                end

                --游戏状态
                if roomDesc.game_stage and roomDesc.game_stage == 1 then
                    gamestage:Show();
                    gamestagebkg:Show();
                    gamestage:SetText(GetS(1343));
                else
                    gamestage:Hide();
                    gamestagebkg:Hide();
                end
                pcHint:Show()
                --是否为服务器
                if roomDesc.isServer ~= nil and not roomDesc.isServer then
                    platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                    platformIcon:SetTexUV("icon_pc");
                    platformIcon:SetSize(21, 19);
                    --人数>6:大房间
                    if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
                        pcHint:SetText(GetS(6090));
                    else
                        pcHint:SetText("");
                    end
                else
                    platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                    platformIcon:SetTexUV("icon_cloud");
                    platformIcon:SetSize(20, 16);
                    pcHint:SetText(GetS(9502));
                end
                -- 人数显示
                if roomDesc.nplayers and roomDesc.maxplayers then
                    playerNum:SetText(roomDesc.nplayers.."/"..roomDesc.maxplayers);
                elseif roomDesc.player_max then
                    local playercount = roomDesc["player_count"] or 0
                    playerNum:SetText(playercount.."/"..roomDesc.player_max)
                else
                    playerNum:SetText("")
                end

                local stat = 1
                if roomDesc.stat then
                    stat = roomDesc.stat + 1
                end
                if roomDesc.op_stat then
                    stat = 3
                end
                if roomDesc.nplayers and roomDesc.maxplayers and roomDesc.nplayers >= roomDesc.maxplayers then
                    --人满
                    enterBtnNormal:SetGray(true);
                    enterBtn:Disable();
                    enterIcon:SetGray(true)
                    --text = "#c060606".. text .."#n";
                elseif roomDesc.stat and roomDesc.stat == 0 then
                    stat = 1
                    maintenanceIcon:Hide()
                    enterBtn:Enable()
                    enterBtnNormal:SetGray(true)
                    enterIcon:SetGray(true)
                elseif roomDesc.maintain and roomDesc.maintain == 1 then
                    maintenanceIcon:Show()
                    enterBtn:Enable()
                    enterBtnNormal:SetGray(true)
                    enterIcon:SetGray(true)
                elseif roomDesc.stat and roomDesc.stat == 1 then
                    maintenanceIcon:Hide()
                    enterBtn:Enable()
                    enterBtnNormal:SetGray(false)
                    enterIcon:SetGray(false)
                else
                    maintenanceIcon:Hide()
                    enterBtnNormal:SetGray(false);
                    enterBtn:Enable();
                    enterIcon:SetGray(false)
                end

                local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
                netIcon:SetTexUV(iconTextures[stat])

                --版本, 平台信息
                local version_string = ""
                if roomDesc.extraData then
                    local t_extra = JSON:decode(roomDesc.extraData);
                    if t_extra then
                        version:SetText(t_extra.version);
                        version_string = t_extra.version
                        if t_extra.platform then
                            --手机还是pc
                            platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                            if t_extra.platform == 1 then	--PC
                                platformIcon:SetTexUV("icon_pc");	--pc
                                platformIcon:SetSize(21, 19);
                            else
                                platformIcon:SetTexUV("icon_moble");	--手机
                                platformIcon:SetSize(14, 21);
                            end
                        end
                    else
                        version:SetText("");
                    end
                elseif roomDesc.ver then
                    version_string = roomDesc.ver
                    version:SetText(version_string);
                else
                    version:SetText("");
                end

                local curVersion = ClientMgr:clientVersion();
                local myVer = math.floor(curVersion/256);
                local roomVer = math.floor(ClientMgr:clientVersionFromStr(version_string)/256);
                if myVer ~= roomVer then
                    --版本不同, 显示红色
                    version:SetTextColor(238, 80, 18);
                else
                    version:SetTextColor(255, 255, 255);
                end
                -- 收藏按钮
                if roomDesc.owneruin then
                    local AccountData = AccountManager:getAccountData();
                    if AccountData ~= nil then
                        if AccountData:isCollectUin(roomDesc.owneruin) then
                            --已经收藏
                            collectIcon:SetGray(false);
                            collocBtn:Show();
                        else
                            collectIcon:SetGray(true);
                            collocBtn:Hide();
                        end
                    end
                elseif roomDesc._k_ and CSCollectRoom:IsCollectRoom(roomDesc._k_) then
                    collectIcon:SetGray(false);
                    collocBtn:Show();
                else
                    collectIcon:SetGray(true);
                    collocBtn:Hide();
                end

                -- 房间截图
                local bAdd = false
                if roomDesc.widblocked == true then
                    --违规的话 就不用下载了
                    pic:SetTexture("ui/snap_close.png")
                    pic:SetDrawType(0)
                else
                    pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
                    if roomDesc.thumbnail_url and roomDesc.thumbnail_md5 and roomDesc.thumbnail_url ~= "" and roomDesc.thumbnail_md5 ~= "" then
                        local url_list = {roomDesc.thumbnail_url};
                        local cache_file_path = AllRoomManager.RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;

                        if i <= 8 then
                            DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5, 0.3);
                            statistics_9500_handler.addData(i)
                        else
                            local value = {
                                url = url_list,
                                file_path = cache_file_path,
                                picName = pic:GetName(),
                                md5=roomDesc.thumbnail_md5
                            }
                            AddThumbnaillist(value)
                        end
                        SetThumbnailBeginIndex(9)
                        bAdd = true
                    elseif roomDesc.thumbnail then
                        local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
                        if  getFileExt( thumbnail_ ) == 'png' then
                            thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
                        end
                        ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, buttonname.."Pic" );
                    end
                end

                if not bAdd and i <= 8 then
                    statistics_9500_handler.addData(i)
                end

                if roomDesc.gamelabel then
                    Update_RoomTagInfo(roomDesc.gamelabel,roomDesc.gametype,tagIcon, tag)
                elseif roomDesc.label then
                    Update_RoomTagInfo(roomDesc.label,roomDesc.worldtype,tagIcon, tag)
                end

                --网络信号强弱:优秀, 良好...
                if not mIsLanRoom and roomDesc.lastPing then
                    UpdateNetDelayUi(button, roomDesc.lastPing);
                else
                    -- 云服的直接就是最佳网速
                    --UpdateNetDelayUi(button, 27);
                end

                local key = roomDesc._k_
                local roomUin, roomid = getRoomUinAndRoomID(key)
                if violationBtn then
                    if IsCSRoomViolation(roomDesc.open_svr) then
                        
                        if roomUin == AccountManager:getUin() then
                            if roomDesc.appeal then
                                violationBtnTxt:SetText(GetS(9779))
                            else
                                if getkv("cshaveChecked_"..key) then
                                    violationBtnTxt:SetText(GetS(9778))
                                else
                                    violationBtnTxt:SetText(GetS(3635))
                                end
                            end
                        else
                            violationBtnTxt:SetText(GetS(3635))
                        end
                        violationBtn:Show()
                    else
                        violationBtn:Hide()

                        --如果不违规了 就重置一下标记
                        if roomUin == AccountManager:getUin() then
                            setkv("cshaveChecked_"..key, false)
                        end
                    end
                end
                
                --地图违规
                if mapViolationBtn then
                    if roomDesc.widblocked == true then
                        mapViolationBtn:Show()
                    else
                        mapViolationBtn:Hide()
                    end
                end

                --数据埋点 1 联机综合内容 地图内容卡 view
                if MiniStandInData and 0 == AccountManager:getCurGameType() then --联机综合内容
                    local cid = "0"
                    if roomDesc.map_type then
                        cid = roomDesc.map_type
                    elseif roomDesc.owid then
                        cid = tostring(roomDesc.owid)
                    elseif roomDesc.wid then
                        cid = tostring(roomDesc.wid)
                    end
                    --人数>6: PC大房间
                    local roomType = "1"
		    if roomDesc.isServer then
		    	roomType = "1"
                    elseif roomDesc.maxplayers and roomDesc.maxplayers > 6 then
                        roomType = "4"
                    elseif roomDesc.extraData then
                        local t_extra = JSON:decode(roomDesc.extraData)
                        if t_extra then
                            if t_extra.platform then
                                -- PC服务器
                                if t_extra.platform == 1 then
                                    roomType = "3"
                                -- 手机服务器
                                else
                                    roomType = "2"
                                end
                            end
                        end
                    end
                    local roomName = ""
                    if roomDesc.owneruin then
                        roomName =  getShortUin(roomDesc.owneruin);
                    elseif roomDesc._k_ then
                        roomName = roomDesc._k_
                    end
                    local tb = {
                        cid = tostring(cid),
                        slot=tostring(i),
                        standby1 = "1"..roomType,
                        standby2 = tostring(roomName)
                    }
                    standReportEvent("10", "MINI_MUTIPLAYERLOBBY_ALLCON_1", "SmallMapCard", "view", tb)
                end
            end
        else
            button:Hide()
            if i == 1 then
                ShowGameTips(GetS(152), 3)
            end
        end
    end
end

function AllRoomManager:UpdateAllRoomUI()
    --改成动态列表的话 这个方法不用了
    ClearThumbnaillist()
    for i = 1, 20 do
        self:UpdateRoomUI(i)
    end
end

-- 刷新热门房间 左侧缩略 部分
function AllRoomManager:UpdateHotRoomLeftUI()
    getglobal("MapMapBox"):resetOffsetPos();
    local groupUI = "MapMapBoxGroup1";
    local group = getglobal(groupUI);

    local planeUI = "MapMapBoxPlane";
    local height = 170;
    local y = 0
    local bNoMap = true;	--没有地图提示
    AllRoomManager.cacheHotMapReport = 0
    for i = 1, 20 do
        local buttonUI = "MapMapBoxGroup1Btn" .. i;
        if not HasUIFrame(buttonUI) then
            break;
        end
        local button = getglobal(buttonUI);
        local hotRoomCache = AllRoomManager.HotRoomCache[i]
        if hotRoomCache then
            button:Show()
            button:SetClientUserData(0,i)

            local row = math.floor((i + 1) / 2);
            if (i % 2) == 1 then
                --左边
                button:SetPoint("topright", groupUI, "top", -3, (row - 1) * height);
            else
                --右边
                button:SetPoint("topleft", groupUI, "top", 3, (row - 1) * height);
            end

            local name = getglobal(buttonUI.."Name")
            local picture = getglobal(buttonUI.."Pic")
            picture:SetTexture(mapservice.thumbnailDefaultTexture, true);

            if AllRoomManager.RoomType.Normal == hotRoomCache.type then
                local hotInfo = AccountManager:getHotRoomDesc(hotRoomCache.index-1)
                if hotInfo then
                    name:SetText(hotInfo.owname)
                    if hotInfo.thumbnailurl~="" and hotInfo.thumbnailmd5~="" then
                        local url_list = {hotInfo.thumbnailurl};
                        local cache_file_path = AllRoomManager.RoomThumbnailDir..hotInfo.thumbnailmd5..".png_";
                        DownloadThumbnail(url_list, cache_file_path, picture:GetName(), hotInfo.thumbnailmd5, 0.3);
                    end
                end
            elseif AllRoomManager.RoomType.CloudServer == hotRoomCache.type then
                -- TODO_ADD
            end

            bNoMap = false
            local FieryIcon  = getglobal(buttonUI .. "FieryIcon");		--火热
            local checked = getglobal(buttonUI .. "Checked");			--高亮
            checked:Hide();

            if i == 1 then
                checked:Show()
            end
            --前五张显示火热图标
            if i <= 5 then
                FieryIcon:Show();
            else
                FieryIcon:Hide();
            end
            y = row * height

            if i<7 then
                local tb = {
                    slot = tostring(i),
                    cid = tostring(AllRoomManager:GetHotRoomOwid(i))
                }
                local sname = reportCardName[8+AllRoomManager.CurLeftBtnIndex]
                standReportEvent("10", sname, "MapCard", "view",tb)
            end
        else
            button:Hide()
        end
    end

    group:SetPoint("top", planeUI, "top", 0, 0);
    group:Show()
    getglobal("MapMapBoxGroup2"):Hide()
    getglobal("MapMapBoxGroup3"):Hide()

    --无地图提示
    RoomFrame_HideOrShowSomeThing(bNoMap, "MapMapBoxNoMapTxt");
    --调整滑动框
    local plane = getglobal(planeUI);
    local planeWidth = plane:GetWidth();
    local boxHeight = 510;
    if y < boxHeight then
        y = boxHeight;
    end
    plane:SetSize(planeWidth, y);
end
-- 刷新热门房间 右侧详细房间信息 部分
function AllRoomManager:UpdateHotRoomRightUI(isResp)
    ClearThumbnaillist()
    local reportDataCount = 0
    for i = 1, 20 do
        local buttonname = "MapRoomBoxBtn" .. i
        local roomCache = AllRoomManager.RoomsCache[i]
        --print("UpdateHotRoomRightUI", roomCache, i)
        if HasUIFrame(buttonname) then
            local button = getglobal(buttonname)
            if roomCache and next(roomCache) ~= nil then
                button:Show()
                local roomDesc
                button:SetClientUserData(0,i)
                if roomCache.type == AllRoomManager.RoomType.Normal then
                    roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
                elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
                    roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
                end
                if roomDesc == nil then
                    print("AllRoomManager:UpdateHotRoomRightUI()", roomCache.type, roomCache.roomid)
                    button:Hide()
                else
                    local roomName 	= getglobal(buttonname.."RoomName");
                    local passWord	= getglobal(buttonname.."PassWord");
                    local uin	= getglobal(buttonname.."Uin");
                    local enterBtnNormal = getglobal(buttonname .. "EnterBtnNormal");
                    local enterBtn = getglobal(buttonname .. "EnterBtn");
                    local enterIcon = getglobal(buttonname .. "EnterBtnNumIcon");
                    local playerNum	= getglobal(buttonname.."Num");
                    local tag 	= getglobal(buttonname.."Tag");
                    local tagIcon   = getglobal(buttonname.."TagIcon");
                    local version 	= getglobal(buttonname.."Version");
                    local netName 	= getglobal(buttonname.."NetName");
                    local collocBtn = getglobal(buttonname.."Collect");
                    local collectIcon = getglobal(buttonname.."CollectIcon");
                    --local collectName = getglobal(buttonname.."CollectName");
                    local foreRoom	= getglobal(buttonname.."ForeEnter");
                    local pic	= getglobal(buttonname.."Pic");
                    local platformIcon = getglobal(buttonname.."PlatformIcon");
                    local gamestage = getglobal(buttonname .. "GameStage");
                    local gamestagebkg = getglobal(buttonname .. "GameStageBkg");
                    local netIcon = getglobal(buttonname.."NetIcon");
                    local maintenanceIcon = getglobal(buttonname.."MaintenanceIcon");

                    local nearbyBkg = getglobal(buttonname.."NearByBkg");
                    local nearbyFont = getglobal(buttonname.."NearBy");
                    local pcHint = getglobal(buttonname.."PCHint")

                    if roomDesc.room_name then
                        roomName:SetText(ReplaceFilterString(roomDesc.room_name))
                    elseif roomDesc.roomname then
                        roomName:SetText(ReplaceFilterString(roomDesc.roomname))
                    end
                    --2. uin
                    if roomDesc.owneruin then
                        uin:SetText( getShortUin(roomDesc.owneruin) );
                    elseif roomDesc._k_ then
                        local ruin, rid = getRoomUinAndRoomID(roomDesc._k_)
                        if ruin then
                            uin:SetText(ruin .. "-" .. rid)
                        else
                            uin:SetText("")
                        end
                    end

                    nearbyBkg:Hide()
                    nearbyFont:SetText("")
                    if roomDesc.isnearby and roomDesc.isnearby > 0 then
                        nearbyBkg:Show()
                        nearbyFont:SetText(GetS(9334))
                    end

                    --游戏状态
                    if roomDesc.game_stage and roomDesc.game_stage == 1 then
                        gamestage:Show();
                        gamestagebkg:Show();
                        gamestage:SetText(GetS(1343));
                    else
                        gamestage:Hide();
                        gamestagebkg:Hide();
                    end
                    pcHint:Show()
                    --是否为服务器
                    if roomDesc.isServer ~= nil and not roomDesc.isServer then
                        platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                        platformIcon:SetTexUV("icon_pc");

                        --人数>6:大房间
                        if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
                            pcHint:SetText(GetS(6090));
                        else
                            pcHint:SetText("");
                        end
                    else
                        platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                        platformIcon:SetTexUV("icon_cloud");
                        platformIcon:SetSize(20, 16);
                        pcHint:SetText(GetS(9502));
                    end
                    -- 人数显示
                    if roomDesc.nplayers and roomDesc.maxplayers then
                        playerNum:SetText(roomDesc.nplayers.."/"..roomDesc.maxplayers);
                    elseif roomDesc.player_max then
                        local playercount = roomDesc["player_count"] or 0
                        playerNum:SetText(playercount.."/"..roomDesc.player_max)
                    else
                        playerNum:SetText("")
                    end

                    local stat = 1
                    if roomDesc.stat then
                        stat = roomDesc.stat + 1
                    end
                    if roomDesc.op_stat then
                        stat = 3
                    end
                    if roomDesc.nplayers and roomDesc.maxplayers and roomDesc.nplayers >= roomDesc.maxplayers then
                        --人满
                        enterBtnNormal:SetGray(true);
                        enterBtn:Disable();
                        enterIcon:SetGray(true)
                        --text = "#c060606".. text .."#n";
                    elseif roomDesc.stat and roomDesc.stat == 0 then
                        stat = 1
                        maintenanceIcon:Hide()
                        enterBtn:Enable()
                        enterBtnNormal:SetGray(true)
                        enterIcon:SetGray(true)
                    elseif roomDesc.maintain and roomDesc.maintain == 1 then
                        maintenanceIcon:Show()
                        enterBtn:Enable()
                        enterBtnNormal:SetGray(true)
                        enterIcon:SetGray(true)
                    elseif roomDesc.stat and roomDesc.stat == 1 then
                        maintenanceIcon:Hide()
                        enterBtn:Enable()
                        enterBtnNormal:SetGray(false)
                        enterIcon:SetGray(false)
                    else
                        maintenanceIcon:Hide()
                        enterBtnNormal:SetGray(false);
                        enterBtn:Enable();
                        enterIcon:SetGray(false)
                    end

                    local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
                    netIcon:SetTexUV(iconTextures[stat])
                    
                    --数据埋点 1 联机指定内容 地图内容卡 view 初生成
                    if MiniStandInData and isResp and reportDataCount < 4 then
                        local cid = "0"
                        if roomDesc.map_type then
                            cid = roomDesc.map_type
                        elseif roomDesc.owid then
                            cid = tostring(roomDesc.owid)
                        elseif roomDesc.wid then
                            cid = tostring(roomDesc.wid)
                        end
                        local data = MiniStandInData()
                        data.sceneInfo.scene_id = "10"
                        data.sceneInfo.card_id = "MINI_MUTIPLAYERLOBBY_SPECCON_1"
                        data.eventinfo.comp_id = "SmallMapCard"
                        data.eventinfo.event_code = "view"
                        data.eventinfo.slot = tostring(i)
                        data.eventinfo.cid = cid
                        ReportMgr:standReport(data)
                        reportDataCount = reportDataCount + 1
                    end
                
                    --版本, 平台信息
                    local version_string = ""
                    if roomDesc.extraData then
                        local t_extra = JSON:decode(roomDesc.extraData);
                        if t_extra then
                            version:SetText(t_extra.version);
                            version_string = t_extra.version
                            --手机还是pc
                            platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                            if t_extra.platform and t_extra.platform == 1 then	--PC
                                platformIcon:SetTexUV("icon_pc");	--pc
                                platformIcon:SetSize(21, 19);
                            else
                                platformIcon:SetTexUV("icon_moble");	--手机
                                platformIcon:SetSize(14, 21);
                            end
                        else
                            version:SetText("");
                        end
                    elseif roomDesc.ver then
                        version_string = roomDesc.ver
                        version:SetText(version_string);
                    else
                        version:SetText("");
                    end

                    local curVersion = ClientMgr:clientVersion();
                    local myVer = math.floor(curVersion/256);
                    local roomVer = math.floor(ClientMgr:clientVersionFromStr(version_string)/256);
                    if myVer ~= roomVer then
                        --版本不同, 显示红色
                        version:SetTextColor(238, 80, 18);
                    else
                        version:SetTextColor(255, 255, 255);
                    end
                    -- 收藏按钮
                    if roomDesc.owneruin then
                        local AccountData = AccountManager:getAccountData();
                        if AccountData ~= nil then
                            if AccountData:isCollectUin(roomDesc.owneruin) then
                                --已经收藏
                                collectIcon:SetGray(false);
                                collocBtn:Show();
                            else
                                collectIcon:SetGray(true);
                                collocBtn:Hide();
                            end
                        end
                    elseif roomDesc._k_ and CSCollectRoom:IsCollectRoom(roomDesc._k_) then
                        collectIcon:SetGray(false);
                        collocBtn:Show();
                    else
                        collectIcon:SetGray(true);
                        collocBtn:Hide();
                    end
                    -- 房间截图
                    local bAdd = false
                    pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
                    if roomDesc.thumbnail_url and roomDesc.thumbnail_md5 and roomDesc.thumbnail_url ~= "" and roomDesc.thumbnail_md5 ~= "" then
                        local url_list = {roomDesc.thumbnail_url};
                        local cache_file_path = AllRoomManager.RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;

                        if i <= 8 then
                            DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5, 0.3);
                            statistics_9500_handler.addData(i)
                        else
                            local value = {
                                url = url_list,
                                file_path = cache_file_path,
                                picName = pic:GetName(),
                                md5=roomDesc.thumbnail_md5
                            }
                            AddThumbnaillist(value)
                        end
                        bAdd = true
                        SetThumbnailBeginIndex(9)
                    elseif roomDesc.thumbnail then
                        local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
                        if  getFileExt( thumbnail_ ) == 'png' then
                            thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
                        end
                        ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, buttonname.."Pic" );
                    end
                    if not bAdd and i <= 8 then
                        statistics_9500_handler.addData(i)
                    end
                    if roomDesc.gamelabel then
                        Update_RoomTagInfo(roomDesc.gamelabel,roomDesc.gametype,tagIcon, tag)
                    elseif roomDesc.label then
                        Update_RoomTagInfo(roomDesc.label,roomDesc.worldtype,tagIcon, tag)
                    end
                    --网络信号强弱:优秀, 良好...
                    if not mIsLanRoom and roomDesc.lastPing then
                        UpdateNetDelayUi(button, roomDesc.lastPing);
                    else
                        -- 云服的直接就是最佳网速
                        --UpdateNetDelayUi(button, 27);
                    end
                end
            else
                button:Hide()
            end
        end
    end
end

-------------------------------------------------------------------------------------------
--联机列表ListViewFrame初始化
function AllRoomManager:InitAllRoomUIListViewFrame(row)
    ClearThumbnaillist()

    local uiFrame = getglobal("RoomRoomBox")
    if not uiFrame then
        return
    end

    local listWidth = uiFrame:GetRealWidth2()
    local listHeight = uiFrame:GetRealHeight2()
    uiFrame:initData(listWidth, listHeight, row, 2, false)
end

function AllRoomManager:UpdateAllRoomUIPartCellInfo(index, data, uiFrame)
    if not uiFrame then
        return
    end

    local buttonname = uiFrame:GetName()
    local roomCache = data
    if roomCache and next(roomCache) ~= nil then
        uiFrame:Show()
        local roomDesc
        uiFrame:SetClientUserData(0, index)
        if roomCache.type == AllRoomManager.RoomType.Normal then
            roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
        elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
            roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
        end

        if roomDesc == nil then
            uiFrame:Hide()
        else
            local roomName 	= getglobal(buttonname.."RoomName");
            local passWord	= getglobal(buttonname.."PassWord");
            local uin	= getglobal(buttonname.."Uin");
            local enterBtnNormal = getglobal(buttonname .. "EnterBtnNormal");
            local enterBtn = getglobal(buttonname .. "EnterBtn");
            local enterIcon = getglobal(buttonname .. "EnterBtnNumIcon");
            local playerNum	= getglobal(buttonname.."Num");
            local tag 	= getglobal(buttonname.."Tag");
            local tagIcon   = getglobal(buttonname.."TagIcon");
            local version 	= getglobal(buttonname.."Version");
            local netName 	= getglobal(buttonname.."NetName");
            local collocBtn = getglobal(buttonname.."Collect");
            local collectIcon = getglobal(buttonname.."CollectIcon");
            --local collectName = getglobal(buttonname.."CollectName");
            local foreRoom	= getglobal(buttonname.."ForeEnter");
            local pic	= getglobal(buttonname.."Pic");
            local platformIcon = getglobal(buttonname.."PlatformIcon");
            local gamestage = getglobal(buttonname .. "GameStage");
            local gamestagebkg = getglobal(buttonname .. "GameStageBkg");
            local netIcon = getglobal(buttonname.."NetIcon");
            local maintenanceIcon = getglobal(buttonname.."MaintenanceIcon");

            local nearbyBkg = getglobal(buttonname.."NearByBkg");
            local nearbyFont = getglobal(buttonname.."NearBy");
            local pcHint = getglobal(buttonname.."PCHint")

            --违规
            local violationBtn = getglobal(buttonname.."ViolationBtn")--云服违规
            local violationBtnTxt = getglobal(buttonname.."ViolationBtnTxt")
            local mapViolationBtn = getglobal(buttonname.."MapViolationBtn")--地图违规

            if roomDesc.room_name then
                local tmpRoomName = GetCSRoomNameShow(roomDesc)
                local filteredRoomName = DefMgr:filterString(tmpRoomName)
                roomName:SetText(filteredRoomName)
            elseif roomDesc.roomname then
                local filteredRoomName = DefMgr:filterString(roomDesc.roomname)
                roomName:SetText(filteredRoomName)
            else
                roomName:SetText("")
            end
            
            --2. uin
            if roomDesc.owneruin then
                uin:SetText( getShortUin(roomDesc.owneruin) );
            elseif roomDesc._k_ then
                local ruin, rid = getRoomUinAndRoomID(roomDesc._k_)
                if ruin then
                    uin:SetText(ruin .. "-" .. rid)
                else
                    uin:SetText("")
                end
            end

            nearbyBkg:Hide()
            nearbyFont:SetText("")
            if roomDesc.isnearby and roomDesc.isnearby > 0 then
                nearbyBkg:Show()
                nearbyFont:SetText(GetS(9334))
            end

            --游戏状态
            if roomDesc.game_stage and roomDesc.game_stage == 1 then
                gamestage:Show();
                gamestagebkg:Show();
                gamestage:SetText(GetS(1343));
            else
                gamestage:Hide();
                gamestagebkg:Hide();
            end
            pcHint:Show()
            --是否为服务器
            if roomDesc.isServer ~= nil and not roomDesc.isServer then
                platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                platformIcon:SetTexUV("icon_pc");
                platformIcon:SetSize(21, 19);
                --人数>6:大房间
                if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
                    pcHint:SetText(GetS(6090));
                else
                    pcHint:SetText("");
                end
            else
                platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                platformIcon:SetTexUV("icon_cloud");
                platformIcon:SetSize(20, 16);
                pcHint:SetText(GetS(9502));
            end
            -- 人数显示
            if roomDesc.nplayers and roomDesc.maxplayers then
                playerNum:SetText(roomDesc.nplayers.."/"..roomDesc.maxplayers);
            elseif roomDesc.player_max then
                local playercount = roomDesc["player_count"] or 0
                playerNum:SetText(playercount.."/"..roomDesc.player_max)
            else
                playerNum:SetText("")
            end

            local stat = 1
            if roomDesc.stat then
                stat = roomDesc.stat + 1
            end
            if roomDesc.op_stat then
                stat = 3
            end
            if roomDesc.nplayers and roomDesc.maxplayers and roomDesc.nplayers >= roomDesc.maxplayers then
                --人满
                enterBtnNormal:SetGray(true);
                enterBtn:Disable();
                enterIcon:SetGray(true)
                --text = "#c060606".. text .."#n";
            elseif roomDesc.stat and roomDesc.stat == 0 then
                stat = 1
                maintenanceIcon:Hide()
                enterBtn:Enable()
                enterBtnNormal:SetGray(true)
                enterIcon:SetGray(true)
            elseif roomDesc.maintain and roomDesc.maintain == 1 then
                maintenanceIcon:Show()
                enterBtn:Enable()
                enterBtnNormal:SetGray(true)
                enterIcon:SetGray(true)
            elseif roomDesc.stat and roomDesc.stat == 1 then
                maintenanceIcon:Hide()
                enterBtn:Enable()
                enterBtnNormal:SetGray(false)
                enterIcon:SetGray(false)
            else
                maintenanceIcon:Hide()
                enterBtnNormal:SetGray(false);
                enterBtn:Enable();
                enterIcon:SetGray(false)
            end

            local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
            netIcon:SetTexUV(iconTextures[stat])

            --版本, 平台信息
            local version_string = ""
            if roomDesc.extraData then
                local t_extra = JSON:decode(roomDesc.extraData);
                if t_extra then
                    version:SetText(t_extra.version);
                    version_string = t_extra.version
                    if t_extra.platform then
                        --手机还是pc
                        platformIcon:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                        if t_extra.platform == 1 then	--PC
                            platformIcon:SetTexUV("icon_pc");	--pc
                            platformIcon:SetSize(21, 19);
                        else
                            platformIcon:SetTexUV("icon_moble");	--手机
                            platformIcon:SetSize(14, 21);
                        end
                    end
                else
                    version:SetText("");
                end
            elseif roomDesc.ver then
                version_string = roomDesc.ver
                version:SetText(version_string);
            else
                version:SetText("");
            end

            local curVersion = ClientMgr:clientVersion();
            local myVer = math.floor(curVersion/256);
            local roomVer = math.floor(ClientMgr:clientVersionFromStr(version_string)/256);
            if myVer ~= roomVer then
                --版本不同, 显示红色
                version:SetTextColor(238, 80, 18);
            else
                version:SetTextColor(255, 255, 255);
            end
            -- 收藏按钮
            if roomDesc.owneruin then
                local AccountData = AccountManager:getAccountData();
                if AccountData ~= nil then
                    if AccountData:isCollectUin(roomDesc.owneruin) then
                        --已经收藏
                        collectIcon:SetGray(false);
                        collocBtn:Show();
                    else
                        collectIcon:SetGray(true);
                        collocBtn:Hide();
                    end
                end
            elseif roomDesc._k_ and CSCollectRoom:IsCollectRoom(roomDesc._k_) then
                collectIcon:SetGray(false);
                collocBtn:Show();
            else
                collectIcon:SetGray(true);
                collocBtn:Hide();
            end

            -- 房间截图
            local bAdd = false
            if roomDesc.widblocked == true then
                --违规的话 就不用下载了
                pic:SetTexture("ui/snap_close.png")
                pic:SetDrawType(0)
            else
                pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
                if roomDesc.thumbnail_url and roomDesc.thumbnail_md5 and roomDesc.thumbnail_url ~= "" and roomDesc.thumbnail_md5 ~= "" then
                    local url_list = {roomDesc.thumbnail_url};
                    local cache_file_path = AllRoomManager.RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;

                    DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5, 0.3);
                    statistics_9500_handler.addData(index)
                    
                    bAdd = true
                elseif roomDesc.thumbnail then
                    local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
                    if  getFileExt( thumbnail_ ) == 'png' then
                        thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
                    end
                    ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, pic:GetName())
                end
            end
            
            if not bAdd then
                statistics_9500_handler.addData(index)
            end

            if roomDesc.gamelabel then
                Update_RoomTagInfo(roomDesc.gamelabel, roomDesc.gametype, tagIcon, tag)
            elseif roomDesc.label then
                Update_RoomTagInfo(roomDesc.label, roomDesc.worldtype, tagIcon, tag)
            end

            --网络信号强弱:优秀, 良好...
            if not mIsLanRoom and roomDesc.lastPing then
                UpdateNetDelayUi(uiFrame, roomDesc.lastPing);
            else
                -- 云服的直接就是最佳网速
                --UpdateNetDelayUi(uiFrame, 27);
            end

            local key = roomDesc._k_
            local roomUin, roomid = getRoomUinAndRoomID(key)
            if violationBtn then
                if IsCSRoomViolation(roomDesc.open_svr) then
                    if roomUin == AccountManager:getUin() then
                        if roomDesc.appeal then
                            violationBtnTxt:SetText(GetS(9779))
                        else
                            if getkv("cshaveChecked_"..key) then
                                violationBtnTxt:SetText(GetS(9778))
                            else
                                violationBtnTxt:SetText(GetS(3635))
                            end
                        end
                    else
                        violationBtnTxt:SetText(GetS(3635))
                    end
                    violationBtn:Show()
                else
                    violationBtn:Hide()

                    --如果不违规了 就重置一下标记
                    if roomUin == AccountManager:getUin() then
                        setkv("cshaveChecked_"..key, false)
                    end
                end
            end

            --地图违规
            if mapViolationBtn then
                if roomDesc.widblocked == true then
                    mapViolationBtn:Show()
                else
                    mapViolationBtn:Hide()
                end
            end
        end
    else
        uiFrame:Hide()
    end
end

--联机 房间动态列表
function AllRoomManager:UpdateAllRoomUIPartCell(index)
    --LUA的索引跟C++相差1
    local i = index + 1
    --从缓存中取cell复用
    local templateName = "NewRoomRoomTemplate"
    local uiFrame = getglobal("RoomRoomBox")
    local cell, uiIndex = uiFrame:dequeueCell(0)
    --没有可复用的，创建cell
    if not cell then
        local itemName = uiFrame:GetName() .. "Btn" .. uiIndex
        local tableViewName = uiFrame:GetName()
        cell = UIFrameMgr:CreateFrameByTemplate("Frame", itemName, templateName, tableViewName)
    end
    cell:Show()
    
    --根据数据刷新cell
    self:UpdateAllRoomUIPartCellInfo(i, AllRoomManager.RoomsCache[i], cell)

    --返回cell
    return cell
end

function AllRoomManager:DoRefreshRoomUIViolationBtnRef(index, roomDesc)
    -- 违规刷新
    if index < 0 then
        return
    end

    local uiFrame = getglobal("RoomRoomBox")
    local cell = uiFrame:cellAtIndex(index)
    if not cell then
        return
    end

    if not roomDesc then
        return
    end

    local buttonname = cell:GetName()
    local serverid = roomDesc["_k_"]
    local roomUin, roomid = getRoomUinAndRoomID(serverid)

    --违规
    local violationBtn = getglobal(buttonname.."ViolationBtn")--云服违规
    local violationBtnTxt = getglobal(buttonname.."ViolationBtnTxt")
    local mapViolationBtn = getglobal(buttonname.."MapViolationBtn")--地图违规
    local pic = getglobal(buttonname.."Pic")

    if not violationBtn then
        return
    end
    
    if roomDesc.wid and roomDesc.wid > 0 then    
        if IsCSRoomViolation(roomDesc.open_svr) then
            if roomUin == AccountManager:getUin() then
                if roomDesc.appeal then
                    violationBtnTxt:SetText(GetS(9779))
                else
                    if getkv("cshaveChecked_"..serverid) then
                        violationBtnTxt:SetText(GetS(9778))
                    else
                        violationBtnTxt:SetText(GetS(3635))
                    end
                end
            else
                violationBtnTxt:SetText(GetS(3635))
            end
            violationBtn:Show()
        else
            violationBtn:Hide()

            if roomUin == AccountManager:getUin() then
                setkv("cshaveChecked_"..serverid, false)
            end
        end

        --地图违规
        if mapViolationBtn then
            if roomDesc.widblocked == true then
                mapViolationBtn:Show()
                pic:SetTexture("ui/snap_close.png")
            else
                mapViolationBtn:Hide()
            end
        end
    else
        --云服违规
        violationBtn:Hide()
        --地图违规
        mapViolationBtn:Hide()
    end
end

function AllRoomManager:RefreshRoomUIViolationBtnRef(index)
    -- 我的云服 违规刷新
    if index < 0 then
        return
    end

    local data = AllRoomManager.RoomsCache[index + 1 ]--LUA的索引跟C++相差1
    if not data then
        return
    end

    local roomDesc
    if data.type == AllRoomManager.RoomType.Normal then
        roomDesc = AccountManager:getIthRoom(data.roomid-1);
    elseif data.type == AllRoomManager.RoomType.CloudServer then
        roomDesc = AllRoomManager.CSRoomsList[data.roomid]
    end

    AllRoomManager:DoRefreshRoomUIViolationBtnRef(index, roomDesc)
end