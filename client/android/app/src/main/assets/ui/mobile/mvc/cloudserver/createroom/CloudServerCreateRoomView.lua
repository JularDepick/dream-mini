--声明
local CloudServerCreateRoomView = Class("CloudServerCreateRoomView",ClassList["UIBaseView"])
--创建
function CloudServerCreateRoomView:Create(param)
    return ClassList["CloudServerCreateRoomView"].new(param)
end

--初始化
function CloudServerCreateRoomView:Init()
    self.typeframe = getglobal("CloudServerCreateRoomMainTab")
    self.mapframe = getglobal("CloudServerCreateRoomMap")
    self.setframe = getglobal("CloudServerCreateRoomSet")
    getglobal("CreateRoomSetFriendAllowName"):SetText(GetS(9538))
    getglobal("CreateRoomSetWhiteListAllowName"):SetText(GetS(9539))
    self.friendallow = getglobal("CreateRoomSetFriendAllow")
    self.whitelistallow = getglobal("CreateRoomSetWhiteListAllow")
    self.roomName = getglobal("CloudServerCreateRoomSetNameEdit")
    self.roomDesc = getglobal("CloudServerCreateRoomSetDescEdit")
    self.roomPassword = getglobal("CloudServerCreateRoomSetPasswordEdit")
end

function CloudServerCreateRoomView:InitView()
    self.roomPassword:SetText("")

    local list = getglobal("CloudServerCreateRoomMapBox")
    local listWidth = list:GetRealWidth2()
    local listHeight = list:GetRealHeight2()
    list:initData(listWidth, listHeight, 5, 1)
end

function CloudServerCreateRoomView:GetRoomNameText()
    return self.roomName:GetText()
end

function CloudServerCreateRoomView:GetRoomDescText()
    return self.roomDesc:GetText()
end

function CloudServerCreateRoomView:UpdateMainTabBtn(index)
    for i, v in ipairs(self.define.Infos) do
        local btnname = self.typeframe:GetName().."Btn"..i

        if not HasUIFrame((btnname)) then
            break
        end

        local btn = getglobal(btnname)
        local fontobj = getglobal(btnname.."Font")
        local icon = getglobal(btnname .. "Icon")
        btn:Disable(true)
        fontobj:SetText(GetS(v["nameID"]))

        icon:SetSize(self.define.Infos[i].iconW, self.define.Infos[i].iconH)

        local checked = getglobal(btnname.."Checked")
        local normal = getglobal(btnname.."Normal")
        if index == i then
            normal:Hide();
            checked:Show();
            icon:SetTexUV(self.define.Infos[i].checkIcon);
        else
            normal:Show();
            checked:Hide();
            icon:SetTexUV(self.define.Infos[i].normalIcon);
        end
    end
end

function CloudServerCreateRoomView:UpdateMapSet(index)
    local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
    --无地图
    if myArchiveNum == 0 then
        getglobal("RoomFrameNoMapTips"):Show();
        GetInst("UIManager"):Close("CloudServerCreateRoom");
        return
    end

    local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index-1);
    --过滤新手和极限地图
    if not worldInfo or IsNewbieWorld(worldInfo.worldid) or worldInfo.worldtype == 2 or worldInfo.worldtype == 9 then
        getglobal("RoomFrameNoMapTips"):Show();
        GetInst("UIManager"):Close("CloudServerCreateRoom");
        return
    end

    if index <= myArchiveNum and worldInfo then
        -- 策划需求 不用设置 不用随机 就让他为空 
        -- self.roomName:SetText(worldInfo.worldname)

        -- local text = ""
        -- local gameLabel = worldInfo.gameLabel;
        -- if gameLabel == 0 then
        --     gameLabel = GetLabel2Owtype(worldInfo.worldtype);
        -- end

        -- if worldInfo.worldtype == 0 then
        --     local randomNum = math.random(1, #(self.define.t_SurviveDescText));
        --     text = GetS(self.define.t_SurviveDescText[randomNum]);
        -- elseif worldInfo.worldtype == 1 or worldInfo.worldtype == 3 or worldInfo.worldtype == 4 then
        --     local randomNum = math.random(1, #(self.define.t_CreateDescText));
        --     text = GetS(self.define.t_CreateDescText[randomNum]);
        -- end
        -- self.roomDesc:SetText(text)

        self.roomName:SetText("")
        self.roomDesc:SetText("")
    end

    local list = getglobal("CloudServerCreateRoomMapBox")
    if list then
        for i=1, myArchiveNum do
            local BoxBtn = list:cellAtIndex(i-1)
            if BoxBtn then
                local normal = self:GetChild("Normal", BoxBtn)
                local checked = self:GetChild("Checked", BoxBtn)
                if i == index then
                    normal:Hide()
                    checked:Show()
                else
                    normal:Show()
                    checked:Hide()
                end
            end
        end
    end

    return self.roomName:GetText(), self.roomDesc:GetText()
end

function CloudServerCreateRoomView:UpdateAllowSet(flag, state)
    local tick
    if flag == "AllowFriends" then
        tick = self:GetChild("Tick",self.friendallow)
    elseif flag == "AllowWhiteList" then
        tick = self:GetChild("Tick",self.whitelistallow)
    end
    if tick then
        if state then
            tick:Show()
        else
            tick:Hide()
        end
    end
end

--更新单条存档信息
function CloudServerCreateRoomView:UpdateOneMap(index, mapbtn)
    local worldInfo = AccountManager:getMyWorldList():getWorldDesc(index-1);
    -- 常规开房间
    --过滤新手和极限地图
    if worldInfo and not (IsNewbieWorld(worldInfo.worldid) or worldInfo.worldtype == 2 or worldInfo.worldtype == 9) then

        mapbtn:Show()
        -- 这里重新设置ClientID(对应的world的索引)
        --mapbtn:SetClientID(i)

        local normal = self:GetChild("Normal", mapbtn)
        local checked = self:GetChild("Checked", mapbtn)
        local pic = self:GetChild("Pic", mapbtn)
        local name = self:GetChild("NameFont", mapbtn)
        local login = self:GetChild("LoginFont", mapbtn)
        normal:Show()
        checked:Hide()

        name:SetText(worldInfo.worldname)
        local curTime = os.time();
        if curTime - worldInfo.logintime >= 86400 then
            login:SetText(GetS(512));
        else
            login:SetText(GetS(511).."："..os.date("%X", worldInfo.logintime));
        end
        local huires = Snapshot:getSnapshotTexture(worldInfo.worldid);
        pic:SetTextureHuires(huires);

        --判断地图是否违规
        local mapid = worldInfo.worldid 
        if worldInfo.fromowid and worldInfo.fromowid ~= 0 then
            mapid = worldInfo.fromowid
        end
        local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(mapid)
        if mapIsBreakLaw == 1 or mapIsBreakLaw == 2 then
            pic:SetTexture("ui/snap_jubao.png");
        end
    end
end


------------------------------------listview处理------------------------------------

function CloudServerCreateRoomMapBox_tableCellAtIndex(tableview, idx)
    return GetInst("UIManager"):GetCtrl("CloudServerCreateRoom"):UpdateCellInfo(tableview, idx)
end

function CloudServerCreateRoomMapBox_numberOfCellsInTableView(tableview)
    return GetInst("UIManager"):GetCtrl("CloudServerCreateRoom"):GetCellCount()
end

function CloudServerCreateRoomMapBox_tableCellSizeForIndex(tableview, idx)
    return GetInst("UIManager"):GetCtrl("CloudServerCreateRoom"):GetCellSize()
end

function CloudServerCreateRoomMapBox_tableCellWillRecycle(tableview, cell)
    return GetInst("UIManager"):GetCtrl("CloudServerCreateRoom"):RecycleCell(cell)
end