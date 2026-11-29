--声明
local CloudServerLobbyView = Class("CloudServerLobbyView",ClassList["UIBaseView"])
--创建
function CloudServerLobbyView:Create(param)
    return ClassList["CloudServerLobbyView"].new(param)
end

--初始化
function CloudServerLobbyView:Init()
    -- 默认将左侧分类按钮设置好
    -- 左边主标签 按钮显示初始化
    TemplateTabBtn_Init("CloudServerLobbyLeftFrameBoxBtn", self.define.TabBtns, "CloudServerLobbyLeftFrameBoxPlane", "topleft", 0)
    -- 默认将20个btn的相对位置设置好
    for i = 1, self.define.MaxRoomBtnNum do
        local btn = getglobal("CloudServerLobbyServerListBtn"..i)
        local y = (math.ceil(i / 2) - 1) * 140
        if (i % 2) == 1 then
            --左边
            btn:SetPoint("topright", "CloudServerLobbyServerListPlane", "top", -5, y);
        else
            --右边
            btn:SetPoint("topleft", "CloudServerLobbyServerListPlane", "top", 5, y);
        end
    end
    self:InitLeftBtn(9)

    self.roomempty = getglobal("CloudServerLobbyRoomEmpty")
    self.roomboxplane = getglobal("CloudServerRoomBoxPlane")

    self.listframe = getglobal("CloudServerLobbyServerList")
    self.listplane = getglobal("CloudServerLobbyServerListPlane")
    self.recentlyplane = getglobal("CloudServerLobbyServerMap")

    self.search = getglobal("CloudServerLobbySearch")

    getglobal("CloudServerLobbyTitleBkgHelp"):Hide();
    getglobal("CloudServerLobbyTitleName"):SetText(GetS(3443));
	getglobal("CloudServerLobbyTitleName"):SetAnchorOffset(30, 0);

    self.mylistframe = getglobal("CloudServerLobbyMyServerList")
    self.mylistempty = getglobal("CloudServerLobbyMyServerListEmptyFrame")
end

function CloudServerLobbyView:InitLeftBtn(id)
    for i = 1, #(self.define.TabBtns) do
        local btnName = i < 9 and "CloudServerLobbyLeftFrameBoxBtn" .. i or "CloudServerLobbyLeftFrameMyServer";
        if not HasUIFrame(btnName) then
            break;
        end

        local name = getglobal(btnName .. "Name");
        local normal = getglobal(btnName .. "Normal");
        local checked = getglobal(btnName .. "Checked");
        local icon = getglobal(btnName .. "Icon");

        if id == i then
            --2. 按钮状态
            normal:Hide();
            checked:Show();
            if i ~= 9 then
                name:SetTextColor(255, 135, 63);
                icon:SetTexUV(self.define.TabBtns[i].checkIcon);
            end
        else
            normal:Show();
            checked:Hide();
            if i ~= 9 then
                name:SetTextColor(158, 225, 231);
                icon:SetTexUV(self.define.TabBtns[i].normalIcon);
            end
        end
    end
    local showid = 2
    -- 各零散按钮 显示/隐藏
    for key, v in ipairs(self.define.SubBtns) do
        for _, val in ipairs(v) do
            local btn = getglobal("CloudServerLobby"..val)
            if key == showid then
                btn:Show()
            else
                btn:Hide()
            end
        end
    end
end

function CloudServerLobbyView:ShowCloudServerRoomUI(subTabType)
    self.listframe:Hide()
    self.recentlyplane:Hide()
    getglobal("CloudServerLobbyServerBkg"):Show()
    getglobal("CloudServerLobbyBuyBtn"):Hide()
    if subTabType == 1 then
        --收藏
        self.listframe:Show()
        self.mylistempty:Hide()
    elseif subTabType == 2 then
        --mini云服
        self.mylistempty:Hide()
        if if_can_buy_rent_server() then
            getglobal("CloudServerLobbyBuyBtn"):Show()
        end
    elseif subTabType == 3 then
        --最近
        self.mylistempty:Hide()
    end
end

function CloudServerLobbyView:HideCloudServerUI()
    self.listframe:Hide()
    getglobal("CloudServerLobbyServerBkg"):Hide()
    self.recentlyplane:Show()
end

function CloudServerLobbyView:ShowRecentlyMapUI(maplist,mapinfos)
    local maxRoomNum = 20;
    local planeUI = "CloudServerLobbyServerMapBox1Plane";
    local mapnum = #maplist
    for i = 1,maxRoomNum do
        local itemname = "CloudServerLobbyServerMapBox1Btn" .. i
        if getglobal(itemname):IsShown() then
            getglobal(itemname):Hide();
        end
    end
    if mapnum == 0 then
        self:RecentlyOpenedRoom_HideOrShowSomeThing(true,"CloudServerLobbyServerMapBox1NoMapTxt")
        self:RecentlyOpenedRoom_HideOrShowSomeThing(true,"CloudServerLobbyServerMapBox1Decorate")
    else
        local height = 164;
        local topOffset = 0;
        local y = topOffset;
        for i = 1,mapnum do
            local itemname = "CloudServerLobbyServerMapBox1Btn" .. i
            local itemBtn = getglobal(itemname)
			local checked = getglobal(itemname .. "Checked");			--高亮
            local tagBk   = getglobal(itemname .. "TagBkg");			--tagBkg
            local tagName = getglobal(itemname .. "TagName");			--tagName
            itemBtn:Show()
            checked:Hide();
            tagBk:Hide()
            tagName:Hide()
            if i == 1 then
                tagBk:Show()
                tagName:Show()
            end
            self:FreshSingleMapItem(itemname,maplist[i],mapinfos)
            local row = math.floor((i + 1) / 2);
            y = (row - 1) * height;
            if (i % 2) == 1 then
				--左边
				itemBtn:SetPoint("topright", planeUI, "top", -6, y);
			else
				--右边
				itemBtn:SetPoint("topleft", planeUI, "top", 6, y);
            end
            itemBtn:SetClientUserDataLL(0,tonumber(maplist[i].maptype))
        end
        self:RecentlyOpenedRoom_HideOrShowSomeThing(false,"CloudServerLobbyServerMapBox1NoMapTxt")
        self:RecentlyOpenedRoom_HideOrShowSomeThing(false,"CloudServerLobbyServerMapBox1Decorate")
        --调整滑动框
        local bottomOffset = 60;
        local plane = getglobal(planeUI);
        local planeWidth = plane:GetWidth();
        local boxHeight = getglobal("CloudServerLobbyServerMapBox1"):GetRealHeight();
        local scaleY = UIFrameMgr:GetScreenScaleY();
        boxHeight = boxHeight / scaleY;
        y = y + height;
        if y < boxHeight then
            y = boxHeight;
        else
            --加上刷新按钮的高度
            y = y + bottomOffset;
        end
        print("room:boxHeight = ", boxHeight);
        plane:SetSize(planeWidth, y);
    end
end

function CloudServerLobbyView:FreshSingleMapItem(owUI, t,mapinfos)
    local itemname 		= getglobal(owUI.."Name");
    local itempic 		= getglobal(owUI.."Pic");
    if t.worldid and t.from == 1 then
        --查找地图
        print("FreshSingleMapItem: SelectMap",t);
        itemname:SetText(t.mapname);
        local mapinfo = nil
        for k = 1,#mapinfos do
            if mapinfos[k].owid == tonumber(t.maptype) then
                mapinfo = mapinfos[k]
                break
            end
        end
        if mapinfo then 
            GetMapThumbnail(mapinfo, itempic:GetName());
        else
            itempic:SetTexture(mapservice.thumbnailDefaultTexture);
        end
    else
        getglobal(itempic:GetName() .. "Explain"):Hide();
        --热门和推荐地图
        local filteredName = DefMgr:filterString(t.mapname or "")
		itemname:SetText(filteredName);
		--下载缩略图
		itempic:SetTexture(mapservice.thumbnailDefaultTexture);
		if t.thumbnailurl~="" and t.thumbnailmd5~="" then
            local url_list = {t.thumbnailurl};
            local RoomThumbnailDir = "data/http/thumbs/"; --下载后写入路径png
			local cache_file_path = RoomThumbnailDir..t.thumbnailmd5..".png_";
			DownloadThumbnail(url_list, cache_file_path, itempic:GetName(), t.thumbnailmd5, 0.3);
        elseif t.thumbnailurl ~="" and t.from == RECENTLY_CLOUDSERVER_ROOM_TYPE then
            local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(t.thumbnailurl)
            if getFileExt( thumbnail_ ) == 'png' then
                thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
            end
            ns_http.func.downloadPng(t.thumbnailurl, thumbnail_, nil, itempic:GetName());
		end
    end
end

--无地图提示
function CloudServerLobbyView:RecentlyOpenedRoom_HideOrShowSomeThing(bIsShow, UIName,mapInfo)
	if bIsShow then
        getglobal(UIName):Show();
        if UIName == "CloudServerLobbyServerMapBox2NoMapTxt" then
            local tb1 = {}
            if mapInfo and mapInfo.maptype then
                tb1.cid = mapInfo.maptype
            end
            standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "NoResult", "view",tb1)
        elseif UIName == "CloudServerLobbyServerMapBox2DownloadBtn" then
            local tb2 = {}
            if mapInfo and mapInfo.maptype then
                tb2.cid = mapInfo.maptype
            end
            standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "NoResult_Download", "view",tb2)
        end
	else
		getglobal(UIName):Hide();
	end
end

function CloudServerLobbyView:HideCloudServerRoomUI()
    for i = 1, self.define.MaxRoomBtnNum do
        local btnname = "CloudServerLobbyServerListBtn"..i
        if not HasUIFrame(btnname) then
            break
        end
        local room = getglobal(btnname)
        room:Hide()
        room:SetClientString("")
    end
end

--[[
    roomDesc:云服服务器返回的数据，未做任何修改
    reqtype：请求类型   1、我的云服  2、搜索出来的云服
    roomBtnIndex：对应按钮的index值 方便索引到对应按钮
    roomtype：房间类型  1、我的云服类型  2、收藏云服类型  3、最近房间
]]
function CloudServerLobbyView:ShowRoomByRoomDesc(uiname, roomDesc, reqtype, roomBtnIndex, roomtype, subtab)
	print("ShowRoomByRoomDesc",roomDesc)
	local serverid = roomDesc["_k_"]
	local roomUin, roomid = getRoomUinAndRoomID(serverid)
	local roomUI = uiname..roomid

	if reqtype == 2 then
		roomUI = uiname..roomBtnIndex
	end

	local room = getglobal(roomUI)
	room:Show()
	room:SetClientString(serverid)
	room:SetClientUserData(0,roomid)
	room:SetClientUserData(1,roomtype)

	local roomName 	= getglobal(roomUI.."RoomName");
	local uin	    = getglobal(roomUI.."Uin");
	local enterBtn  = getglobal(roomUI .. "EnterBtn");
	local enterBtnNormal = getglobal(roomUI .. "EnterBtnNormal")
	local enterPushedBG = getglobal(roomUI .. "EnterBtnPushedBG")
    local enterIcon = getglobal(roomUI .. "EnterBtnNumIcon");
	local playerNum	= getglobal(roomUI.."Num");
	local tag 	    = getglobal(roomUI.."Tag");
	local tagIcon   = getglobal(roomUI.."TagIcon");
	local version 	= getglobal(roomUI.."Version");
	local versionbkg 	= getglobal(roomUI.."VersionBkg");

	local collocBtn = getglobal(roomUI.."Collect");
	local collectIcon   = getglobal(roomUI.."CollectIcon");
	local pic	        = getglobal(roomUI.."Pic");
	local platformIcon  = getglobal(roomUI.."PlatformIcon");

	local timebtn       = getglobal(roomUI.."TimeBtn")
	local timeFont    = getglobal(roomUI.."TimeBtnTime");

	local pcHint = getglobal(roomUI.."PCHint")

	local empty    = getglobal(roomUI.."Empty");
	local addicon   = getglobal(roomUI.."AddIcon");
	local setBtn    = getglobal(roomUI.."SetBtn");

    local neticon = getglobal(roomUI.."NetIcon");
    local maintenanceicon = getglobal(roomUI.."MaintenanceIcon");
    local progressbkg = getglobal(roomUI.."UploadProgressBkg");
    local progressbar = getglobal(roomUI.."UploadProgressBar");

    --违规
    local violationBtn = getglobal(roomUI.."ViolationBtn")--云服违规
    local violationBtnTxt = getglobal(roomUI .. "ViolationBtnTxt") --违规上的字样
    local mapViolationBtn = getglobal(roomUI.."MapViolationBtn")--地图违规

    if HasUIFrame(roomUI .. "GameStage") then
        local gamestage = getglobal(roomUI .. "GameStage");
        gamestage:SetText("")
    end

    if HasUIFrame(roomUI .. "GameStageBkg") then
        local gamestagebkg = getglobal(roomUI .. "GameStageBkg");
        gamestagebkg:Hide()
    end
    if HasUIFrame(roomUI .. "NearByBkg") then
        local nearbyBkg = getglobal(roomUI .. "NearByBkg");
        nearbyBkg:Hide()
    end
    if HasUIFrame(roomUI .. "NearBy") then
        local nearby = getglobal(roomUI .. "NearBy");
        nearby:SetText("")
    end

    if roomDesc.wid and roomDesc.wid > 0 then
        local tmpRoomName = GetCSRoomNameShow(roomDesc)
        local filteredName = DefMgr:filterString(tmpRoomName)
        roomName:SetText(filteredName)
        local ruin, rid = getRoomUinAndRoomID(roomDesc["_k_"])
        if ruin then
            uin:SetText(ruin .. "-" .. rid)
        else
            uin:SetText("")
        end
        platformIcon:SetTexUV("icon_cloud");
        platformIcon:SetSize(22, 16);
        platformIcon:Show()
        pcHint:Show();
        pcHint:SetText(GetS(9502));

        if CSCollectRoom:IsCollectRoom(serverid) then
            collectIcon:SetGray(false);
            collocBtn:Show();
        else
            collectIcon:SetGray(true);
            collocBtn:Hide();
        end

        version:SetText(roomDesc["ver"])
        local curVersion = ClientMgr:clientVersion();
        local myVer = math.floor(curVersion/256);
        local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomDesc["ver"])/256);
        if myVer ~= roomVer then --版本不同, 显示红色
            version:SetTextColor(238, 80, 18);
        else
            version:SetTextColor(219, 219, 219);
        end
        versionbkg:Show()

        local playercount = roomDesc["player_count"] or 0
        playerNum:SetText(playercount.."/"..roomDesc["player_max"])
        playerNum:SetTextColor(1,194,16)

        if roomDesc.widblocked == true then
            --违规的话 就不用下载了
            pic:SetTexture("ui/snap_close.png")
            pic:SetDrawType(0)
        else
            pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
            pic:SetDrawType(0)
            if roomDesc.thumbnail then
                local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
                if getFileExt( thumbnail_ ) == 'png' then
                    thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
                end
                ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, roomUI.."Pic" );
            end
        end

        addicon:Hide()
        empty:SetText("")
        -- 设置剩余时间
        local lefttime = roomDesc["expire_time"] - getServerTime()
        timeFont:SetText(ConvertTimeToUnitFormat(lefttime, 5, 2))
        if lefttime <= 0 then
            timeFont:SetTextColor(255,114,58)

        else
            timeFont:SetTextColor(219,219,219)
        end
        timebtn:Show()

        if roomDesc.label then
            Update_RoomTagInfo(roomDesc.label,roomDesc.worldtype,tagIcon, tag)
        else
            tagIcon:Hide()
            tag:SetText("");
        end
        enterBtn:Show()

        local stat = roomDesc.stat + 1
        if roomDesc.op_stat then
            stat = 3
        end

        if roomDesc.stat and roomDesc.stat == 0 or lefttime <= 0 then
            stat = 1
            maintenanceicon:Hide()
            enterBtn:Enable()
            enterBtnNormal:SetGray(true)
            enterPushedBG:SetGray(true)
            enterIcon:SetGray(true)
        elseif roomDesc.maintain and roomDesc.maintain == 1 then
            maintenanceicon:Show()
            enterBtn:Enable()
            if ruin == AccountManager:getUin() then
                enterBtnNormal:SetGray(false)
                enterPushedBG:SetGray(false)
                enterIcon:SetGray(false)
            else
                enterBtnNormal:SetGray(true)
                enterPushedBG:SetGray(true)
                enterIcon:SetGray(true)
            end
        elseif roomDesc.stat and roomDesc.stat == 1 then
            maintenanceicon:Hide()
            enterBtn:Enable()
            enterBtnNormal:SetGray(false)
            enterPushedBG:SetGray(false)
            enterIcon:SetGray(false)
        end

        local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
        neticon:Show()
        neticon:SetTexUV(iconTextures[stat])

        enterBtn:SetClientString(roomDesc.room_name)
        progressbkg:Hide()
        progressbar:Hide()

        if violationBtn then
            if IsCSRoomViolation(roomDesc.open_svr) then
                violationBtn:Show()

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
            else
                violationBtn:Hide()

                if roomUin == AccountManager:getUin() then
                    setkv("cshaveChecked_"..serverid, false)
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

    elseif reqtype == 1 then
        roomName:SetText("")
        uin:SetText("")
        platformIcon:Hide();
        pcHint:SetText("");
        collocBtn:Hide();
        version:SetText("")
        versionbkg:Hide()
        local playercount = roomDesc["player_count"] or 0
        playerNum:SetText(playercount.."/"..roomDesc["player_max"])
        playerNum:SetTextColor(101,116,168)

        tagIcon:Hide()
        tag:SetText("");
        -- 设置剩余时间
        local lefttime = roomDesc["expire_time"] - getServerTime()
        timeFont:SetText(ConvertTimeToUnitFormat(lefttime, 5, 2))
        if lefttime <= 0 then
            timeFont:SetTextColor(255,114,58)
        else
            timeFont:SetTextColor(219,219,219)
        end
        timebtn:Show()

        enterBtn:Hide()
        empty:SetText(GetS(9504))

        pic:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
        pic:SetTexUV("img_icon_lignt.png");
        pic:SetDrawType(0)
        addicon:Show()
        neticon:Hide()
        maintenanceicon:Hide()
        progressbkg:Hide()
        progressbar:Hide()
    elseif reqtype == 2 then
        room:Hide()
        room:SetClientString("")
    end

    if roomUin == AccountManager:getUin() then
        setBtn:Show()
    else
        setBtn:Hide()
    end
    -- 收藏标签下 不管是搜索还是收藏 都不显示设置、时间按钮
    if subtab == 1 then
        setBtn:Hide()
        timebtn:Hide()
    end

    --移动一下 违规的位置
    if violationBtn then
        if setBtn:IsShown() then
            violationBtn:SetPoint("topright", roomUI.."SetBtn", "topleft", 0, 0)
        else
            violationBtn:SetPoint("topright", roomUI, "topright", 0, 0)
        end
    end
end

function CloudServerLobbyView:ShowMyCloudServerRoom(roomlist, subtab)
    print("ShowMyCloudServerRoom")
    if #roomlist == 0 and subtab == 2 then
        self.mylistempty:Show()
        self:GetChild("Tip",self.mylistempty):SetText(GetS(9698))
    else
        self.mylistempty:Hide()
    end
--[[
    for i = 1, self.define.MaxRoomBtnNum do
        if i > #roomlist then
            local room = getglobal("CloudServerLobbyServerListBtn"..i)
            room:Hide()
            room:SetClientString("")
        else
            local roomDesc = roomlist[i]
            self:ShowRoomByRoomDesc("CloudServerLobbyServerListBtn",roomDesc,reqtype, i, self.define.CSRoomType.MyCSRoom,subtab)
        end
    end
    self:UpdateRoomPlane(#roomlist)
]]
    if subtab == 2 and if_can_buy_rent_server() then
        getglobal("CloudServerLobbyBuyBtn"):Show()
        getglobal("CloudServerLobbyBuyBtnCount"):SetText(#roomlist .. "/" .. self.define.ListViwMaxNumber)
    else
        getglobal("CloudServerLobbyBuyBtn"):Hide()
    end
end

function CloudServerLobbyView:UpdateRoomPlane(btn_number)
    local roomNumber = btn_number ~= nil and btn_number or 0
    print("btn_number",btn_number)
    for i = 1, self.define.MaxRoomBtnNum do
        if btn_number then
            break
        end
        if HasUIFrame("CloudServerLobbyServerListBtn"..i) then
            local room = getglobal("CloudServerLobbyServerListBtn"..i)
            if room:IsShown() then
                getglobal("CloudServerLobbyServerListEmptyFrame"):Hide()
                roomNumber = roomNumber + 1
            end
        end
    end
    local planeWidth =  self.listplane:GetWidth();
    local boxHeight = self.listframe:GetRealHeight();
    local scaleY = UIFrameMgr:GetScreenScaleY();
    boxHeight = boxHeight / scaleY;
    local plan_y = math.ceil(roomNumber / 2) * 140
    if plan_y < boxHeight then
        plan_y = boxHeight;
    end

    self.listplane:SetSize(planeWidth, plan_y);
end
-- 更新普通收藏房间
function CloudServerLobbyView:UpdateCollectNormalRoom()
    local num = AccountManager:getNumRoom();
    local noFar = true
    for i = 1, self.define.MaxRoomBtnNum do
        local roomUI = "CloudServerLobbyServerListBtn"..i
        local room = getglobal(roomUI)
        if i > num then
            room:Hide()
        else
            local roomDesc  = AccountManager:getIthRoom(i-1);
            if roomDesc then
                room:Show()
                room:SetClientString("CollectNormalRoom")
                room:SetClientUserData(0,i)
                self:UpdateNormalRoom(roomUI, roomDesc)
                if i<9 then
                    local tb = {
                        slot=tostring(i),
                        cid =tostring(roomDesc.mapType),
                    }
                    standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "SmallMapCard", "view",tb)
                end
                noFar = false
            end
        end
    end
    if noFar then
        standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "NoResult", "view")
    end
end

function CloudServerLobbyView:FindRecentlyOpenedNormalRoomByOwnerUin()
    local uin = 0
	local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
	if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadLastJoinRoomInfo();
		if ret then
            local rvalue = recentlyOpenedWorldList:GetCacheHostUinRecently()
            if rvalue then
                uin = rvalue.m_roomOwnerUin
            end
		end
    end	
    print("==========uin=======",uin)
	if uin ~= 0 then
		return AccountManager:findRoom(uin)
	end
end

function CloudServerLobbyView:FindRecentlyOpenedNormalRoomByOwnerUinAndMapType()
    local maptype = ""
    local uin = 0
    local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
	if recentlyOpenedWorldList then
        local ret = recentlyOpenedWorldList:loadLastJoinRoomInfo();
		if ret then
            local rvalue = recentlyOpenedWorldList:GetCacheHostUinRecently()
            if rvalue then
                uin   =  rvalue.m_roomOwnerUin
                maptype = rvalue.m_mapType
            end
		end
    end
    if uin ~= 0 and maptype ~= "" then
        return AccountManager:findRecentlyOpendOwnerRoom(uin,maptype)
    end
end

function CloudServerLobbyView:HideServerMapBox2Btn()
    local boxUI = "CloudServerLobbyServerMapBox2"
    for i = 1, 20 do
        if HasUIFrame(boxUI .. "Btn" .. i) then
            local room = getglobal(boxUI .. "Btn" .. i);
            room:Hide()
        end
    end
end

function CloudServerLobbyView:UpdateNormalRecentlyOpendRooms(is_recently_played_map,has_recently_owner_room)
    local boxUI = "CloudServerLobbyServerMapBox2"
    local num = AccountManager:getNumRoom();
    local recenty_room_desc = nil
    local has_recently_room = false
    if is_recently_played_map then
        if has_recently_owner_room then
            recenty_room_desc= self:FindRecentlyOpenedNormalRoomByOwnerUin()
            if recenty_room_desc then
                local roomUI = boxUI .. "Btn1";
                local room = getglobal(roomUI);
                local tagBkg = getglobal(roomUI .. "TagBkg"); --tagBkg
                local tagName = getglobal(roomUI .. "TagName"); --tagBkg
                tagBkg:Show()
                tagName:Show()
                room:Show()
                room:SetClientString("RecentlyOpendMapNormalRoom")
                room:SetClientUserData(0,1)
                self:UpdateNormalRoom(roomUI, recenty_room_desc,1,"recently")
                AccountManager:InsertRoomDescToRoomList(recenty_room_desc,false)
                has_recently_room = true
            end
        else
            local recently_room_num = AccountManager:getNumRecentlyOpendOwnerRoom()
            if recently_room_num > 0 then
                local sear_room_desc = self:FindRecentlyOpenedNormalRoomByOwnerUinAndMapType()
                if sear_room_desc then
                    local roomUI = boxUI .. "Btn1";
                    local room = getglobal(roomUI);
                    local tagBkg = getglobal(roomUI .. "TagBkg"); --tagBkg
                    local tagName = getglobal(roomUI .. "TagName"); --tagBkg
                    tagBkg:Show()
                    tagName:Show()
                    room:Show()
                    room:SetClientString("RecentlyOpendMapNormalRoom")
                    room:SetClientUserData(0,1)
                    self:UpdateNormalRoom(roomUI, sear_room_desc,1,"recently")
                    AccountManager:InsertRoomDescToRoomList(sear_room_desc,true)
                    has_recently_room = true
                end
            end
        end
    end

    local k = 0
    if has_recently_room then
        local count = num
        if (not has_recently_owner_room) and count < 20 then
            count = count + 1
        end
        for i = 2, 20 do
            local uindex = i - k
            local roomUI = boxUI .. "Btn" .. uindex;
            local room = getglobal(roomUI);
            local tagBkg = getglobal(roomUI .. "TagBkg"); --tagBkg
            local tagName = getglobal(roomUI .. "TagName"); --tagBkg
            tagBkg:Hide()
            tagName:Hide()
            if i > count then
                room:Hide()
            else
                local roomDesc  = AccountManager:getIthRoom(i-1);
                if has_recently_owner_room and recenty_room_desc and roomDesc and (recenty_room_desc == roomDesc) then
                    k = k + 1
                else
                    if roomDesc then
                        room:Show()
                        room:SetClientString("RecentlyOpendMapNormalRoom")
                        room:SetClientUserData(0,uindex)
                        self:UpdateNormalRoom(roomUI, roomDesc,uindex,"recently")
                        if i < 5 then
                            local tb = {
                                slot=tostring(i),
                                cid =tostring(roomDesc.mapType)
                            }
                            standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "SmallMapCard", "view",tb)
                        end
                    end
                end
            end
        end
    else
        
        for i = 1, 20 do
            local roomUI = boxUI .. "Btn" .. i;
            local room = getglobal(roomUI);
            local tagBkg = getglobal(roomUI .. "TagBkg"); --tagBkg
            local tagName = getglobal(roomUI .. "TagName"); --tagBkg
            tagBkg:Hide()
            tagName:Hide()
            if i > num then
                room:Hide()
            else
                local roomDesc  = AccountManager:getIthRoom(i-1);
                if roomDesc then
                    room:Show()
                    room:SetClientString("RecentlyOpendMapNormalRoom")
                    room:SetClientUserData(0,i)
                    self:UpdateNormalRoom(roomUI, roomDesc,i,"recently")
                    if i < 5 then
                        local tb = {
                            slot=tostring(i),
                            cid =tostring(roomDesc.mapType)
                        }
                        standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "SmallMapCard", "view",tb)
                    end
                end
            end
        end
    end
end

-- c++那种房间进行ui更新
function CloudServerLobbyView:UpdateNormalRoom(roomUI, roomDesc,index,from)
    local roomName 	= getglobal(roomUI.."RoomName");
    local uin	    = getglobal(roomUI.."Uin");
    local enterBtnNormal = getglobal(roomUI .. "EnterBtnNormal");
    local enterBtn  = getglobal(roomUI .. "EnterBtn");
    local playerNum	= getglobal(roomUI.."Num");
    local tag 	    = getglobal(roomUI.."Tag");
    local tagIcon   = getglobal(roomUI.."TagIcon");
    local version 	= getglobal(roomUI.."Version");
    local versionbkg 	= getglobal(roomUI.."VersionBkg");

    local collocBtn = getglobal(roomUI.."Collect");
    local collectIcon   = getglobal(roomUI.."CollectIcon");
    local pic	        = getglobal(roomUI.."Pic");
    local platformIcon  = getglobal(roomUI.."PlatformIcon");

    local timebtn       = getglobal(roomUI.."TimeBtn")
    local timeFont    = getglobal(roomUI.."TimeBtnTime");

    local pcHint = getglobal(roomUI.."PCHint")

    local empty    = getglobal(roomUI.."Empty");
    local addicon    = getglobal(roomUI.."AddIcon");

    local neticon = getglobal(roomUI.."NetIcon");
    local maintenanceicon = getglobal(roomUI.."MaintenanceIcon");
    local progressbkg = getglobal(roomUI.."UploadProgressBkg");
    local progressbar = getglobal(roomUI.."UploadProgressBar");
    local setBtn    = getglobal(roomUI.."SetBtn");

    local violationBtn = getglobal(roomUI.."ViolationBtn") --self:GetChild("ViolationBtn", uiFrame) --云服违规
    local mapViolationBtn = getglobal(roomUI.."MapViolationBtn") --self:GetChild("MapViolationBtn", uiFrame) --地图违规
    --普通房 先隐藏
    if violationBtn then
        violationBtn:Hide()
    end

    setBtn:Hide()
    maintenanceicon:Hide()
    progressbkg:Hide()
    progressbar:Hide()

    --游戏状态
    if from and from == "recently" then
        local gamestage = getglobal(roomUI .. "GameStage");
        local gamestagebkg = getglobal(roomUI .. "GameStageBkg");
        if roomDesc.game_stage and roomDesc.game_stage == 1 then
            gamestage:Show();
            gamestagebkg:Show();
            gamestage:SetText(GetS(1343));
        else
            gamestage:Hide();
            gamestagebkg:Hide();
        end
        getglobal(roomUI .. "NearByBkg"):Hide()
        getglobal(roomUI .. "NearBy"):Hide()
    end
    neticon:Show()

    local filteredName = DefMgr:filterString(roomDesc.roomname or "")
    roomName:SetText(filteredName)
    uin:SetText(getShortUin(roomDesc.owneruin))
    --版本, 平台信息
    local t_extra = JSON:decode(roomDesc.extraData);
    if t_extra then
        version:SetText(t_extra.version);
        local curVersion = ClientMgr:clientVersion();
        local myVer = math.floor(curVersion/256);
        local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256);
        if myVer ~= roomVer then --版本不同, 显示红色
            version:SetTextColor(238, 80, 18);
        else
            version:SetTextColor(255, 255, 255);
        end
        --手机还是pc
        if t_extra.platform == 1 then	--PC
            platformIcon:SetTexUV("icon_pc");
            platformIcon:SetSize(21, 19);
        else
            platformIcon:SetTexUV("icon_moble"); --手机
            platformIcon:SetSize(14, 21);
        end
        platformIcon:Show()
    else
        platformIcon:Hide()
        version:SetText("");
    end
    --是否为服务器
    --人数>6:大房间
    if roomDesc.maxplayers > 6 then
        pcHint:Show();
    else
        pcHint:Hide();
    end
    if roomDesc.isServer == true then
        platformIcon:SetTexUV("icon_cloud");
        platformIcon:SetSize(22, 16);
        pcHint:SetText(GetS(6338));
    else
        pcHint:SetText(GetS(6090));
    end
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
    playerNum:SetText(roomDesc["nplayers"].."/"..roomDesc["maxplayers"])
    enterBtn:Show()
    enterBtn:SetClientString(roomDesc.roomname)

    if roomDesc.widblocked == true then
        --违规的话 就不用下载了
        pic:SetTexture("ui/snap_close.png")
        pic:SetDrawType(0)
    else
        --首先设置默认截图
        pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
        local RoomThumbnailDir = "data/http/thumbs/"; --下载后写入路径png
        if roomDesc.thumbnail_url~="" and roomDesc.thumbnail_md5~="" then
            local url_list = {roomDesc.thumbnail_url};
            local cache_file_path = RoomThumbnailDir..roomDesc.thumbnail_md5..roomDesc.thumbnail_ext;
            DownloadThumbnail(url_list, cache_file_path, pic:GetName(), roomDesc.thumbnail_md5, 0.3);
        elseif roomDesc.thumbnail_ext == "rent_room" and roomDesc.thumbnail_url then   --租赁服缩略图显示逻辑
            local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail_url)
            if  getFileExt( thumbnail_ ) == 'png' then
                thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
            end
            ns_http.func.downloadPng(roomDesc.thumbnail_url, thumbnail_, nil, pic:GetName() );
        end
    end

    if addicon then
        addicon:Hide()
    end
    if empty then
        empty:SetText("")
    end
    -- 设置剩余时间
    if timebtn then
        timebtn:Hide()
        timeFont:SetText("")
    end
    Update_RoomTagInfo(roomDesc.gamelabel,roomDesc.gametype,tagIcon, tag)

    --地图违规
    if mapViolationBtn then
        if roomDesc.widblocked == true then
            mapViolationBtn:Show()
        else
            mapViolationBtn:Hide()
        end
    end
end

--6. 地图框房间列表
function CloudServerLobbyView:Map_Box_Layout(mapInfo)
	Log("Map_Box_Layout:");
	local maxRoomNum = 20;
	local roomBoxUI = "CloudServerLobbyServerMapBox2"; --"MapRoomBox";
	local planeUI = roomBoxUI .. "Plane";
	local height = 130;
	local topOffset = 0;
	local y = topOffset;
	local bNoRoom = true;	--没有房间

	for i = 1, maxRoomNum do
		local itemName = roomBoxUI .. "Btn" .. i;

		if not HasUIFrame(itemName) then
			break;
		end

        local item = getglobal(itemName);
		if item:IsShown() then
            bNoRoom = false;
			item:SetPoint("top", planeUI, "top", 0, y);
			y = y + height;
		end
	end

	--无房间提示
	self:RecentlyOpenedRoom_HideOrShowSomeThing(bNoRoom,"CloudServerLobbyServerMapBox2NoMapTxt",mapInfo)
	self:RecentlyOpenedRoom_HideOrShowSomeThing(bNoRoom,"CloudServerLobbyServerMapBox2Decorate")
    --下载按扭
    if bNoRoom and self.define.IsUpload and self.define.CurRoomInfo and self.define.CurRoomInfo.have_mod == 1 then
        self:RecentlyOpenedRoom_HideOrShowSomeThing(true,"CloudServerLobbyServerMapBox2DownloadBtn",mapInfo)
    else
        self:RecentlyOpenedRoom_HideOrShowSomeThing(false,"CloudServerLobbyServerMapBox2DownloadBtn")
    end
	--调整滑动框
	local bottomOffset = 60; 
	local plane = getglobal(planeUI);
	local planeWidth = plane:GetWidth();
	local boxHeight = getglobal(roomBoxUI):GetRealHeight();
	local scaleY = UIFrameMgr:GetScreenScaleY();
	boxHeight = boxHeight / scaleY;
	--Log("roomBoxUI = " .. roomBoxUI .. ", boxHeight = " .. boxHeight .. ", y = " .. y .. "height = " .. height);
	y = y + height;
	if y < boxHeight then
		y = boxHeight;
	else
		--加上刷新按钮的高度
		y = y + bottomOffset;
	end
	print("room:boxHeight = ", boxHeight);
	plane:SetSize(planeWidth, y);
end

-- 更新云服收藏房间
function CloudServerLobbyView:UpdateCollectCSRoom()
    print("CloudServerLobbyView:UpdateCollectCSRoom()")
    local roomIndex = 1;
    local i = 1
    while( i <= self.define.MaxRoomBtnNum )
    do
        local roomUI = "CloudServerLobbyServerListBtn"..i
        local room = getglobal(roomUI)

        if not room:IsShown() and CSCollectRoom.RoomInfoList[roomIndex] ~= nil then
            if CSCollectRoom.RoomInfoList[roomIndex].wid and CSCollectRoom.RoomInfoList[roomIndex].wid > 0 then
                self:ShowRoomByRoomDesc("CloudServerLobbyServerListBtn",CSCollectRoom.RoomInfoList[roomIndex],2, i,self.define.CSRoomType.CollectCSRoom, 1)
                room:Show()
                room:SetClientID(roomIndex)
                if i<9 then
                    local roomDesc = CSCollectRoom.RoomInfoList[roomIndex]
                    local tb = {
                        slot=tostring(i),
                        cid =tostring(roomDesc.wid),
                    }
                    standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYFAR_1", "SmallMapCard", "view",tb)
                end
            else
                i = i - 1
            end
            roomIndex = roomIndex + 1
        end
        i = i + 1
    end
end

function CloudServerLobbyView:UpdataCloudUI(subtab)
    for i = 1, 3 do
        local btnName = "CloudServerLobbySubTab" .. i;
        if not HasUIFrame(btnName) then
            break;
        end
        local font = getglobal(btnName .. "Font")
        local normal = getglobal(btnName .. "Normal")
        local checked = getglobal(btnName .. "CheckedBG")
        if subtab == i then
            normal:Hide();
            checked:Show();
            font:SetFontSize(24)
            font:SetTextColor(76, 76, 76);
        else
            normal:Show();
            checked:Hide();
            font:SetFontSize(24)
            font:SetTextColor(191, 228, 227);
        end

        if i == 1 then
            font:SetText(GetS(897))
        elseif i == 2 then
			getglobal("CloudServerLobbyServerListEmptyFrame"):Hide()
            font:SetText(GetS(9502))
        elseif i == 3 then
            font:SetText(GetS(33011))
        end
    end
    self.search:Hide()
    -- 搜索只在 迷你云服 标签下显示
   --[[ if subtab == 2 then
        self.search:Show()
    else
        self.search:Hide()
    end--]]
end

function CloudServerLobbyView:InitCloudServerManagerIn()
    for i = 1, 6 do
        local btnName = "CloudServerManagerInOperateBtn" .. i;
        if not HasUIFrame(btnName) then
            break;
        end
        local font = getglobal(btnName .. "Font")
        font:SetText(GetS(self.define.t_CloudServerSetText[i]))
    end
end

function CloudServerLobbyView:UpdateManagerInOperate(wid)
    print("UpdateManagerInOperate",wid)
    for i = 1, 5 do
        local btnName = "CloudServerManagerInOperateBtn" .. i;
        if not HasUIFrame(btnName) then
            break;
        end
        local btn = getglobal(btnName)
        local bg = getglobal(btnName.."Bg")
        local font = getglobal(btnName.."Font")
        if wid and wid > 0 then
            btn:Enable()
            font:SetTextColor(254,254,254)
            if i == 5 then
                bg:Show()
            end
        else
            btn:Disable()
            font:SetTextColor(122,122,122)
            bg:Hide()
        end
    end
    local btn = getglobal("CloudServerManagerInOperateBtn6")
    local font = getglobal("CloudServerManagerInOperateBtn6Font")
    if if_can_buy_rent_server() then
        btn:Enable()
        font:SetTextColor(254,254,254)
    else
        btn:Disable()
        font:SetTextColor(122,122,122)
    end
end

function CloudServerLobbyView:LoopFrameShowFunc()
    ShowLoadLoopFrame(true);
end

function CloudServerLobbyView:LoopFrameHideFunc()
    getglobal("LoadLoopFrame"):Hide();
end

function CloudServerLobbyView:ShowRoomRencentlyByRoomDesc(infoList)
    local infoIndex = 1
    local i = 1
    while( i <= self.define.MaxRoomBtnNum )
    do
        local roomUI = "CloudServerLobbyServerMapBox2Btn"..i
        local roomBtn = getglobal(roomUI)
        local tagBkg = getglobal(roomUI .. "TagBkg"); --tagBkg
        local tagName = getglobal(roomUI .. "TagName"); --tagBkg
        local recentlyOpenedWorldList = AccountManager:getMyRecentlyOpenedWorldList()
        recentlyOpenedWorldList:loadLastJoinRoomInfo();
        local achive_data = recentlyOpenedWorldList:GetCacheHostUinRecently()
        if not roomBtn:IsShown() and infoList[infoIndex] ~= nil then
            --print("CloudServerLobbyView:ShowRoomRencentlyByRoomDesc", infoIndex, infoList[infoIndex])
            if infoList[infoIndex].wid and infoList[infoIndex].wid > 0 then
                self:ShowRoomByRoomDesc("CloudServerLobbyServerMapBox2Btn",infoList[infoIndex],2, i,self.define.CSRoomType.RecentlyCSRoom, 1)
                roomBtn:Show()
                local t = ""
                if achive_data then
                    t = achive_data.m_roomOwnerUin .."_" .. achive_data.m_roomid
                end
                if infoList[infoIndex]._k_ == t then
                    tagBkg:Show()
                    tagName:Show()
                else
                    tagBkg:Hide()
                    tagName:Hide()
                end
                if i < 5 then
                    local tb = {
                        slot=tostring(i),
                        cid =tostring(infoList[infoIndex].wid)
                    }
                    standReportEvent("10", "MINI_MUTIPLAYERLOBBY_MYREC_1", "SmallMapCard", "view",tb)
                end
            else
                i = i - 1
            end
            infoIndex = infoIndex + 1
        end
        i = i + 1
    end
    self:Map_Box_Layout()
end

function CloudServerLobbyView:CloudServerLobbyMyRoom_UI(subtype)
    if if_open_rent_server() then
        getglobal("CloudServerLobbySubTab2"):Show()
        if 2 == subtype then
            getglobal("CloudServerLobbyVersionUpgradeBtn"):Show()
        else
            getglobal("CloudServerLobbyVersionUpgradeBtn"):Hide()
        end
    else
        getglobal("CloudServerLobbyVersionUpgradeBtn"):Hide()
        getglobal("CloudServerLobbySubTab2"):Hide()
    end
    -- "最近"、"收藏"、"迷你云服" 单独都分开：迷你云服因为数量比较多，单独先改成了ListViewFrame控件
    if subtype == 2 then
        self.mylistframe:Show()
        self.listframe:Hide()
    elseif subtype == 1 then
        self.mylistframe:Hide()
        self.listframe:Show()
    else
        self.mylistframe:Hide()
        self.listframe:Hide()
    end
end

function CloudServerLobbyView:UpdateUI_WaterMark()
    local time = AccountManager:getSvrTime();
    local timeText = "N/A";
    if time > 0 then
        timeText ="["..os.date("%m", time).."/"..os.date("%d", time).."]" .. os.date("%H", time)..":"..os.date("%M", time).."#n";
    end
    local text = GetMyUin() .. "    "..timeText.." "..get_game_env().."   ["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"
    local isOversea = get_game_env() >= 10
	if isOversea then
		text = GetMyUin() .. "    "..timeText.." "..get_game_env().."  [" .."Global" .. "]" .."["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"	
    end
    getglobal("CloudServerLobbyWaterMarkFrameFont"):SetText(text)
end
-- 云服显示
function CloudServerLobbyView:ShowOneRoom(btnindex,roomDesc)
    local roomUI = "CloudServerLobbyServerListBtn"..btnindex
    if HasUIFrame(roomUI) then
        local roomName 	= getglobal(roomUI.."RoomName");
        local uin	    = getglobal(roomUI.."Uin");
        local enterBtn  = getglobal(roomUI .. "EnterBtn");
        local playerNum	= getglobal(roomUI.."Num");
        local tag 	    = getglobal(roomUI.."Tag");
        local tagIcon   = getglobal(roomUI.."TagIcon");
        local version 	= getglobal(roomUI.."Version");
        local versionbkg 	= getglobal(roomUI.."VersionBkg");

        local collocBtn = getglobal(roomUI.."Collect");
        local collectIcon   = getglobal(roomUI.."CollectIcon");
        local pic	        = getglobal(roomUI.."Pic");
        local platformIcon  = getglobal(roomUI.."PlatformIcon");
        local timebtn       = getglobal(roomUI.."TimeBtn")
        local timeFont    = getglobal(roomUI.."TimeBtnTime");
        local pcHint = getglobal(roomUI.."PCHint")

        local empty    = getglobal(roomUI.."Empty");
        local addicon    = getglobal(roomUI.."AddIcon");
        local setBtn    = getglobal(roomUI.."SetBtn");


    end
end

function CloudServerLobbyView:UpdateUploadProgressBar(cellindex, progress)
    local cell = self.mylistframe:cellAtIndex(cellindex)
    if cell then
        local btnname = cell:GetName()
        local neticon = getglobal(btnname.."NetIcon");
        local maintenanceicon = getglobal(btnname.."MaintenanceIcon");
        local progressbkg = getglobal(btnname.."UploadProgressBkg");
        local progressbar = getglobal(btnname.."UploadProgressBar");
        if progress == 200 then
            neticon:Show()
            progressbkg:Hide()
            progressbar:Hide()
        else

            progressbkg:Show()
            progressbar:Show()
            local width = progress / 100 * 90
            progressbar:SetSize(width,8)
        end
        maintenanceicon:Hide()
    end
end
--云服列表ListViewFrame初始化
function CloudServerLobbyView:InitListViewFrame(numbers)
    local listWidth 	= self.mylistframe:GetRealWidth2()
    local listHeight 	= self.mylistframe:GetRealHeight2()
    self.mylistframe:initData(listWidth, listHeight, numbers, 2, true)
end

function CloudServerLobbyView:UpdatePartCell_UI(index, data, subtype)
    -- 迷你云服
    if subtype == 2 then
        --LUA的索引跟C++相差1
        local index = index + 1
        --从缓存中取cell复用
        local templateName = "CloudServerServerTemplate"
        local cell,uiIndex = self.mylistframe:dequeueCell(0)
        --没有可复用的，创建cell
        if cell == nil then
            local itemName = self.mylistframe:GetName() .. "Btn" .. uiIndex
            local tableViewName = self.mylistframe:GetName()
            cell = UIFrameMgr:CreateFrameByTemplate("Frame",itemName,templateName,tableViewName)
        end
        cell:Show()
        
        -- 这个在c++ 的_setIndexForCell 里面 又将clientId 还原回去了 这里设置应该没用 后面取数据的时候 记得+1 todo
        cell:SetClientID(index)
        print("CloudServerLobbyView:UpdatePartCell_UI",index, cell:GetName())
        --根据数据刷新cell
        self:UpdatePartCellInfo(index, data, cell)
        --返回cell
        return cell
    end
end

function CloudServerLobbyView:RefreshMyViolationBtnRef(index, roomDesc)
    -- 我的云服 违规刷新
    if index < 0 then
        return
    end

    local cell = self.mylistframe:cellAtIndex(index)
    if not cell then
        return
    end

    if not roomDesc then
        return
    end

    local uiFrame = cell
    local serverid = roomDesc["_k_"]
    local roomUin, roomid = getRoomUinAndRoomID(serverid)

    local violationBtn = self:GetChild("ViolationBtn", uiFrame) --云服违规
    local violationBtnTxt = self:GetChild("Txt", violationBtn) 
    local mapViolationBtn = self:GetChild("MapViolationBtn", uiFrame) --地图违规
    local pic = self:GetChild("Pic", uiFrame)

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

function CloudServerLobbyView:RefreshViolationBtnRef(index, roomDesc)
    if not roomDesc then
        return
    end

    local roomUI = "CloudServerLobbyServerListBtn"..index
    local room = getglobal(roomUI)
    if not room then
        return
    end
    
    local serverid = roomDesc["_k_"]
	local roomUin, roomid = getRoomUinAndRoomID(serverid)
    --违规
    local violationBtn = getglobal(roomUI.."ViolationBtn")--云服违规
    local violationBtnTxt = getglobal(roomUI .. "ViolationBtnTxt") --违规上的字样
    local mapViolationBtn = getglobal(roomUI.."MapViolationBtn")--地图违规
    local pic = getglobal(roomUI.."Pic")

    if not violationBtn then
        return
    end

    if roomDesc.wid and roomDesc.wid > 0 then
        if IsCSRoomViolation(roomDesc.open_svr) then
            violationBtn:Show()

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
    end
end


function CloudServerLobbyView:RefreshMyPartCellName(index, roomDesc)
    -- 我的云服 名字刷新
    if index < 0 then
        return
    end

    local cell = self.mylistframe:cellAtIndex(index)
    if not cell then
        return
    end

    if not roomDesc then
        return
    end

    local uiFrame = cell
    local roomName = self:GetChild("RoomName", uiFrame) --云服名字
    if roomDesc.wid and roomDesc.wid > 0 then
        local tmpRoomName = GetCSRoomNameShow(roomDesc)
        local filteredName = DefMgr:filterString(tmpRoomName)
        roomName:SetText(filteredName)
    end
end


--[[
    roomDesc:云服服务器返回的数据，未做任何修改
    reqtype：请求类型   1、我的云服  2、搜索出来的云服
    roomBtnIndex：对应按钮的index值 方便索引到对应按钮
]]
function CloudServerLobbyView:ShowMyCSRoomByRoomDesc(roomBtnIndex, uiFrame1, roomDesc, isupload)
    local uiFrame = uiFrame1
    if isupload then
        uiFrame = self.mylistframe:cellAtIndex(roomBtnIndex)
    end

    if uiFrame == nil then
        return
    end
    if roomDesc == nil then
        return
    end
    --print("ShowMyCSRoomByRoomDesc44444",uiFrame:GetName())
    local serverid = roomDesc["_k_"]
    local roomUin, roomid = getRoomUinAndRoomID(serverid)

    uiFrame:Show()
    uiFrame:SetClientString(serverid)
    uiFrame:SetClientUserData(0,roomid)
    uiFrame:SetClientUserData(1,self.define.CSRoomType.MyCSRoom)

    local roomName 	= self:GetChild("RoomName", uiFrame)
    local uin	    = self:GetChild("Uin", uiFrame)
    local enterBtn  = self:GetChild("EnterBtn", uiFrame)
    local enterBtnNormal = self:GetChild("EnterBtnNormal", uiFrame)
    local enterPushedBG = self:GetChild("EnterBtnPushedBG", uiFrame)
    local enterIcon = self:GetChild("EnterBtnNumIcon", uiFrame)
    local playerNum	= self:GetChild("Num", uiFrame)
    local tag 	    = self:GetChild("Tag", uiFrame)
    local tagIcon   = self:GetChild("TagIcon", uiFrame)
    local version 	= self:GetChild("Version", uiFrame)
    local versionbkg = self:GetChild("VersionBkg", uiFrame)

    local collocBtn = self:GetChild("Collect", uiFrame)
    local collectIcon   = self:GetChild("CollectIcon", uiFrame)
    local pic	        = self:GetChild("Pic", uiFrame)
    local platformIcon  = self:GetChild("PlatformIcon", uiFrame)

    local timebtn       = self:GetChild("TimeBtn", uiFrame)
    local timeFont    = self:GetChild("TimeBtnTime", uiFrame)

    local pcHint = self:GetChild("PCHint", uiFrame)

    local empty    = self:GetChild("Empty", uiFrame)
    local addicon   = self:GetChild("AddIcon", uiFrame)
    local setBtn    = self:GetChild("SetBtn", uiFrame)

    local neticon = self:GetChild("NetIcon", uiFrame)
    local maintenanceicon = self:GetChild("MaintenanceIcon", uiFrame)
    local progressbkg = self:GetChild("UploadProgressBkg", uiFrame)
    local progressbar = self:GetChild("UploadProgressBar", uiFrame)

    local violationBtn = self:GetChild("ViolationBtn", uiFrame) --云服违规
    local violationBtnTxt = self:GetChild("Txt", violationBtn) 
    local mapViolationBtn = self:GetChild("MapViolationBtn", uiFrame) --地图违规

    if roomDesc.wid and roomDesc.wid > 0 then
        local tmpRoomName = GetCSRoomNameShow(roomDesc)
        local filteredName = DefMgr:filterString(tmpRoomName)
        roomName:SetText(filteredName)

        if roomUin then
            uin:SetText(roomUin .. "-" .. roomid)
        else
            uin:SetText("")
        end
        platformIcon:SetTexUV("icon_cloud");
        platformIcon:SetSize(22, 16);
        platformIcon:Show()
        pcHint:Show();
        pcHint:SetText(GetS(9502));

        if CSCollectRoom:IsCollectRoom(serverid) then
            collectIcon:SetGray(false);
            collocBtn:Show();
        else
            collectIcon:SetGray(true);
            collocBtn:Hide();
        end

        version:SetText(roomDesc["ver"])
        local curVersion = ClientMgr:clientVersion();
        local myVer = math.floor(curVersion/256);
        local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomDesc["ver"])/256);
        if myVer ~= roomVer then --版本不同, 显示红色
            version:SetTextColor(238, 80, 18);
        else
            version:SetTextColor(219, 219, 219);
        end
        versionbkg:Show()
        local playercount = roomDesc["player_count"] or 0
        playerNum:SetText(playercount.."/"..roomDesc["player_max"])
        playerNum:SetTextColor(1,194,16)

        if roomDesc.widblocked == true then
            --违规的话 就不用下载了
            pic:SetTexture("ui/snap_close.png")
            pic:SetDrawType(0)
        else
            pic:SetTexture(mapservice.thumbnailDefaultTexture, true);
            pic:SetDrawType(0)
            if roomDesc.thumbnail then
                local thumbnail_ = g_download_root .. ns_advert.func.trimUrlFile(roomDesc.thumbnail)
                if getFileExt( thumbnail_ ) == 'png' then
                    thumbnail_ = thumbnail_ .. '_'    --png会进入玩家相册
                end
                ns_http.func.downloadPng( roomDesc.thumbnail, thumbnail_, nil, pic:GetName() );
            end
        end

        addicon:Hide()
        empty:SetText("")
        -- 设置剩余时间
        local lefttime = roomDesc["expire_time"] - getServerTime()
        timeFont:SetText(ConvertTimeToUnitFormat(lefttime, 5, 2))
        if lefttime <= 0 then
            timeFont:SetTextColor(255,114,58)
        else
            timeFont:SetTextColor(219,219,219)
        end
        timebtn:Show()

        if roomDesc.label then
            Update_RoomTagInfo(roomDesc.label,roomDesc.worldtype,tagIcon, tag)
        else
            tagIcon:Hide()
            tag:SetText("");
        end
        enterBtn:Show()
        local stat = roomDesc.stat + 1
        if roomDesc.op_stat then
            stat = 3
        end

        if roomDesc.stat and roomDesc.stat == 0 or lefttime <= 0 then
            stat = 1
            maintenanceicon:Hide()
            enterBtn:Enable()
            enterBtnNormal:SetGray(true)
            enterPushedBG:SetGray(true)
            enterIcon:SetGray(true)
        elseif roomDesc.maintain and roomDesc.maintain == 1 then
            maintenanceicon:Show()
            enterBtn:Enable()
            if roomUin == AccountManager:getUin() then
                enterBtnNormal:SetGray(false)
                enterPushedBG:SetGray(false)
                enterIcon:SetGray(false)
            else
                enterBtnNormal:SetGray(true)
                enterPushedBG:SetGray(true)
                enterIcon:SetGray(true)
            end
        elseif roomDesc.stat and roomDesc.stat == 1 then
            maintenanceicon:Hide()
            enterBtn:Enable()
            enterBtnNormal:SetGray(false)
            enterPushedBG:SetGray(false)
            enterIcon:SetGray(false)
        end

        local iconTextures = {"icon_server_red_","icon_wifi_green","icon_server_yellow"}
        -- 上传地图中 不显示这个图标
        if isupload then
            neticon:Hide()
        else
            neticon:Show()
            neticon:SetTexUV(iconTextures[stat])
        end

        enterBtn:SetClientString(roomDesc.room_name)
        progressbkg:Hide()
        progressbar:Hide()

        if violationBtn then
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
        end

        --地图违规
        if mapViolationBtn then
            if roomDesc.widblocked == true then
                mapViolationBtn:Show()
            else
                mapViolationBtn:Hide()
            end
        end
    else
        roomName:SetText("")
        uin:SetText("")
        platformIcon:Hide();
        pcHint:SetText("");
        collocBtn:Hide();
        version:SetText("")
        versionbkg:Hide()
        local playercount = roomDesc["player_count"] or 0
        playerNum:SetText(playercount.."/"..roomDesc["player_max"])
        playerNum:SetTextColor(101,116,168)

        tagIcon:Hide()
        tag:SetText("");
        -- 设置剩余时间
        local lefttime = roomDesc["expire_time"] - getServerTime()
        timeFont:SetText(ConvertTimeToUnitFormat(lefttime, 5, 2))
        if lefttime <= 0 then
            timeFont:SetTextColor(255,114,58)
        else
            timeFont:SetTextColor(219,219,219)
        end
        timebtn:Show()

        enterBtn:Hide()
        empty:SetText(GetS(9504))

        pic:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
        pic:SetTexUV("img_icon_lignt.png");
        pic:SetDrawType(0)
        addicon:Show()
        neticon:Hide()
        maintenanceicon:Hide()
        progressbkg:Hide()
        progressbar:Hide()

        --云服违规
        violationBtn:Hide()

        --地图违规
        mapViolationBtn:Hide()
    end

    if roomUin == AccountManager:getUin() then
        setBtn:Show()
    else
        setBtn:Hide()
        violationBtn:SetPoint("", "", "")
    end

    --移动一下 违规的位置
    if violationBtn then
        local roomUI = uiFrame:GetName()
        if setBtn:IsShown() then
            violationBtn:SetPoint("topright", roomUI.."SetBtn", "topleft", 0, 0)
        else
            violationBtn:SetPoint("topright", roomUI, "topright", 0, 0)
        end
    end
end
--
function CloudServerLobbyView:UpdatePartCellInfo(index, rowsdata, rowframe)
    local roomDesc = rowsdata[index]
    self:ShowMyCSRoomByRoomDesc(index,rowframe,roomDesc,false)
end

function CloudServerLobbyView:GetMyPartCellAtIndex(cellindex)
    if cellindex < 0 then
        return
    end
    
    return self.mylistframe:cellAtIndex(cellindex)
end