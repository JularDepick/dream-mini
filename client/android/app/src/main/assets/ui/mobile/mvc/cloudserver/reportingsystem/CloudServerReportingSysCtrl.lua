--声明
local CloudServerReportingSysCtrl = Class("CloudServerReportingSysCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerReportingSysCtrl:Create(param)
	return ClassList["CloudServerReportingSysCtrl"].new(param)
end

--初始化
function CloudServerReportingSysCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.ReportCode = {}
    self.define.ReportCode.CloudServerRoomTID = 110 --云服房间
    self.define.ReportCode.CloudServerNoticeTID = 112 --云服公告
    self.define.ReportCode.ChatTID = 113 --聊天

    --聊天类型
    self.define.ChatType = {}
    self.define.ChatType.FriendChat = 1         --好友聊天
    self.define.ChatType.GroudChat = 2          --群组聊天
    self.define.ChatType.OnlineChat = 3         --联机聊天
    self.define.ChatType.CloudServerChat = 4    --云服聊天
    
    --[[举报界面配置列表]]
    self.define.ReportDef = 
    {
        --[[云服房间举报]]
        {
            tid = self.define.ReportCode.CloudServerRoomTID;
            --[[举报内容]]
            content = 
            {
                {type = 1--[[举报类型id 色情内容]], stringid = 10531--[[描述stringid]]};
                {type = 2--[[举报类型id 政治敏感内容]], stringid = 10532--[[描述stringid]]};
                {type = 3--[[举报类型id 暴力恐怖内容]], stringid = 10571--[[描述stringid]]};
                {type = 4--[[举报类型id 欺骗/欺诈]], stringid = 10700--[[描述stringid]]};
                {type = 5--[[举报类型id 黑科技外挂]], stringid = 10701--[[描述stringid]]};
                {type = 6--[[举报类型id 含广告]], stringid = 10702--[[描述stringid]]};
                {type = 7--[[举报类型id 欺凌/骚扰]], stringid = 10703--[[描述stringid]]};
                {type = 8--[[举报类型id 价值观不正]], stringid = 10704--[[描述stringid]]};
                {type = 9--[[举报类型id 不公平玩法]], stringid = 10705--[[描述stringid]]};
            };
        };

        --[[聊天举报]]
        {
            tid = self.define.ReportCode.ChatTID;
            --[[举报内容]]
            content = 
            {
                {type = 1--[[举报类型id 色情内容]], stringid = 10531--[[描述stringid]]};
                {type = 2--[[举报类型id 政治敏感内容]], stringid = 10532--[[描述stringid]]};
                {type = 3--[[举报类型id 暴力恐怖内容]], stringid = 10571--[[描述stringid]]};
                {type = 4--[[举报类型id 欺骗/欺诈]], stringid = 10700--[[描述stringid]]};
                {type = 5--[[举报类型id 黑科技外挂]], stringid = 10701--[[描述stringid]]};
                {type = 6--[[举报类型id 含广告]], stringid = 10702--[[描述stringid]]};
                {type = 7--[[举报类型id 欺凌/骚扰]], stringid = 10703--[[描述stringid]]};
                {type = 8--[[举报类型id 价值观不正]], stringid = 10704--[[描述stringid]]};
            };
        };
        --[[云服公告举报]]
        {
            tid = self.define.ReportCode.CloudServerNoticeTID;
            --[[举报内容]]  --  1->色情 2->政治敏感 3->暴力恐怖  4->黑科技外挂  5->盗图盗作品 6->广告 7->欺诈  8->其他
            content = 
            {
                {type = 1--[[举报类型id 色情内容]], stringid = 10531--[[描述stringid]]};
                {type = 2--[[举报类型id 政治敏感内容]], stringid = 10532--[[描述stringid]]};
                {type = 3--[[举报类型id 暴力恐怖内容]], stringid = 10571--[[描述stringid]]};
                {type = 4--[[举报类型id 欺骗/欺诈]], stringid = 10700--[[描述stringid]]};
                {type = 5--[[举报类型id 黑科技外挂]], stringid = 10701--[[描述stringid]]};
                {type = 6--[[举报类型id 含广告]], stringid = 10702--[[描述stringid]]};
                {type = 7--[[举报类型id 欺凌/骚扰]], stringid = 10703--[[描述stringid]]};
                {type = 8--[[举报类型id 价值观不正]], stringid = 10704--[[描述stringid]]};
            };
        };
    }
end

--启动
function CloudServerReportingSysCtrl:Start()
    print("第一次打开界面需要处理的工作")
end

--刷新
function CloudServerReportingSysCtrl:Refresh()
	print("每次打开界面需要处理的工作")

    --先初始化 tid 类型
    --{tid=1000, opUin = uin, nickname="", wid = wid, title = GetS(10517) .. "#c1ec832" .. GetS(10569)}
    local param = self.model:GetIncomingParam() or {}
    local tid = param.tid or 0
    local opUin = param.opUin or 0
    local nickname = param.nickname or ""
    local wid = param.wid or 0
    local title = param.title or (GetS(10517))
    local roomId = param.roomId
    local showScreenShot = param.showScreenShot or false-- 是否带截图

    local exitCleaning = param.exitCleaning or false --退出时 清理内容

    --聊天举报相关
    local content = param.content or "" --聊天举报信息
    local chatType = param.chatType or 0  --聊天类型 
    local chatExt = param.chatExt or 0  --聊天的群组id 或者 云服id

    if not roomId then
        local _, csroomid = getRoomUinAndRoomID(GetCurrentCSRoomId())
        roomId = csroomid or 1
    end
    
    --两次举报的类型不一致的话 就清理吧
    local snapShotPath = self:GetSnapShotFileName()
    local oldTid = self.model:GetByKey("tid")
    if tid ~= oldTid then
        --隐藏原来的设置
        local oldId = self.model:GetCurReportType()
        if oldId > 0 then
            self.view:visibleBtnTick(oldId, false)
            self.model:SetCurReportType(0)
        end

        self.view:RefreshContextEditRef()

    	--重设输入框相关的信息
        self.model:SetByKey("hadSetSnapShot", false)
        self.view:ResetScreenShotImage()
        snapShotPath = ""
    end

    self.model:SetByKey("tid", tid)
    self.model:SetByKey("opUin", opUin)
    self.model:SetByKey("nickname", nickname)
    self.model:SetByKey("wid", wid)
    self.model:SetByKey("title", title)
    self.model:SetByKey("roomId", roomId)
    self.model:SetByKey("showScreenShot", showScreenShot)

    self.model:SetByKey("exitCleaning", exitCleaning)

    --聊天举报相关
    self.model:SetByKey("content", content)
    self.model:SetByKey("chatType", chatType)
    self.model:SetByKey("chatExt", chatExt)

    self.view:showReportingView(tid, title, showScreenShot, snapShotPath)
end

--重置
function CloudServerReportingSysCtrl:Reset()
    if self.model:GetByKey("exitCleaning") then
        self:CleanData()
    end
end

function CloudServerReportingSysCtrl:Context_OnFocusGained()
	self.view:Context_OnFocusGained()
end

function CloudServerReportingSysCtrl:Context_OnTabPressed()
	self.view:Context_OnFocusGained()
end

function CloudServerReportingSysCtrl:ReportTypeBtn_OnClicked()
    local id = this:GetClientID()
	local oldId = self.model:GetCurReportType()
	if id == oldId then
		return
    end
    
    self.model:SetCurReportType(id)
    self.view:visibleBtnTick(id, true)
    if oldId > 0 then
        self.view:visibleBtnTick(oldId, false)
    end
end

function CloudServerReportingSysCtrl:CancelBtn_OnClicked()
	self:CloseBtn_OnClicked()
end

function CloudServerReportingSysCtrl:CloseBtn_OnClicked()
	GetInst("UIManager"):Close("CloudServerReportingSys")
end

function CloudServerReportingSysCtrl:SendReporting(custom)
    local op_uin = self.model:GetByKey("opUin") or 0
    local tid = self.model:GetByKey("tid")
    local reportType = self.model:GetCurReportType()
    local msg = self.view:GetReportContentText() or ""

    local url = g_http_root_map .. 'miniw/profile?act=player_report2'..
                    '&op_uin='..op_uin..
                    '&tid=' .. tid ..
                    '&id=' .. reportType ..
                    '&msg=' .. ns_http.func.url_encode(msg) ..
                    '&' .. http_getS1Map()

    if custom and string.len(custom) > 0 then
        url = url .. custom
    end

    ns_http.func.rpc(url, function(ret)
        if ret then
            if ret.ret == 0 then
                GetInst("UIManager"):Close("CloudServerReportingSys")

                --举报成功
                ShowGameTips(GetS(4745), 3)
            elseif ret.ret == 103 then
                --重复举报
                ShowGameTips(GetS(10537), 3)
            elseif ret.ret then
                ShowGameTips(GetS(4729) .. "(" .. ret.ret .. ")", 3)
            else
                ShowGameTips(GetS(4729), 3)
            end
        else
            ShowGameTips(GetS(4729), 3)
        end
    end, nil, nil, true)
end

function CloudServerReportingSysCtrl:SubmitBtn_OnClicked()
	local reportType = self.model:GetCurReportType() --举报的条目类型
	if reportType <= 0 then
        ShowGameTips(GetS(10554))
        return
    end

    local tid = self.model:GetByKey("tid")
    if tid == self.define.ReportCode.CloudServerRoomTID then
        local hadSetSnapShot = self.model:GetByKey("hadSetSnapShot")
        local showScreenShot = self.model:GetByKey("showScreenShot") or false
        if hadSetSnapShot and showScreenShot and if_open_rent_server_room_report_thumb() then
            local filePath = self:GetSnapShotFileName() 
            if gFunc_isFileExist(filePath) then
                local myuin = AccountManager:getUin()
                local upload_pre_url = g_http_report_pic .. "/miniw/report_thumb/?act=report_thumb_pre" .. addUploadNodeInfo() .. "&" .. http_getRealNameMobileSum() .. "&" .. http_getS1Map()
                --local upload_pre_url = "http://report_pic.mini1.cn:8075/miniw/report_thumb/?act=report_thumb_pre" .. addUploadNodeInfo() .. "&" .. http_getRealNameMobileSum() .. "&" .. http_getS1Map()
                
                ns_http.func.rpc(upload_pre_url, function (ret) 
                    if not ret or ret.ret ~= 0 then
                        ShowGameTips(GetS(16123))
                        return
                    end

                    ShowLoadLoopFrame(true)
                    local upload_url = ret.url
                    local _, upload_ret, upload_token = asy_upload:upload_md5_file(filePath, upload_url)

                    getglobal("LoadLoopFrame"):Hide()
                    
                    if 200 == upload_ret then
                        --资源中心上传
                        local upPrn = string_trim(string.sub(upload_token, 4)) 
                        local _, _, _, node, dir = string.find(upPrn, "%a+=(.+)&%a+=(.+)&%a+=(.+)")
                        local md5 = gFunc_getSmallFileMd5(filePath)
                        local roomId = self.model:GetByKey("roomId") or 1
                        local wid = self.model:GetByKey("wid") or 0
    
                        local custom = "&node="..node.."&dir="..dir.."&md5="..md5..'&room_id='..roomId..'&wid='..wid
                        self:SendReporting(custom)
                    else
                        -- 上传失败了 怎么破？ 还举报吗？ 先做提示
                        ShowGameTips(GetS(16123))
                    end
                end)
            else
                local roomId = self.model:GetByKey("roomId") or 1
                local wid = self.model:GetByKey("wid") or 0
                local custom = '&room_id='..roomId..'&wid='..wid

                self:SendReporting(custom)
            end
        else
            local roomId = self.model:GetByKey("roomId") or 1
            local wid = self.model:GetByKey("wid") or 0
            local custom = '&room_id='..roomId..'&wid='..wid

            self:SendReporting(custom)
        end
    elseif tid == self.define.ReportCode.ChatTID then
        --聊天举报
        --chat_type 1,2,3,4 好友聊天、群组聊天、联机聊天、云服聊天    
        --chat_ext  传群组id或者云服ID
        local content = self.model:GetByKey("content")
        local chatType = self.model:GetByKey("chatType")
        local custom = "&content=" .. ns_http.func.url_encode(content) .. "&chatType=" .. chatType
    
        --联机聊天 云服聊天 都有群组id 或者 云服id
        if chatType == self.define.ChatType.GroudChat or chatType == self.define.ChatType.CloudServerChat then
            local chatExt = self.model:GetByKey("chatExt")
            custom = custom .. "&chatExt=" .. chatExt
        end

        self:SendReporting(custom)
    elseif tid == self.define.ReportCode.CloudServerNoticeTID then
        local roomId = self.model:GetByKey("roomId") or 1
        local wid = self.model:GetByKey("wid") or 0
        local custom = '&room_id='..roomId..'&wid='..wid
        
        self:SendReporting(custom)
    end
end

function CloudServerReportingSysCtrl:HideZoomInTex_OnClicked()
    self.view:HideZoomInFrame()
end


function CloudServerReportingSysCtrl:ShotBtn_OnClicked()
    local hadSetSnapShot = self.model:GetByKey("hadSetSnapShot")
    if hadSetSnapShot then
        --已经设置缩略图 那就放大显示
        self.view:ShowZoomInFrame()
    else
        self:CameraBtn_OnClicked()
    end
end


function CloudServerReportingSysCtrl:CameraBtn_OnClicked()
    SnapshotForShare:requestSaveSnapshot(285*2, 150*2, false)
    self.saveSnap = true
end

function CloudServerReportingSysCtrl:GetSnapShotFileName()
    local dir = "data/snapshot_tmp/"
    if not gFunc_isStdioDirExist(dir) then
		gFunc_makeStdioDir(dir)
    end
    
    return dir.."csw"..(self.model:GetByKey("wid") or "0").."_screenShot.png"
end

function CloudServerReportingSysCtrl:ScreenShotUpdate()
    if not self.saveSnap then
        return
    end

    if not SnapshotForShare:isSnapshotFinished() then
        return
    end

    self.saveSnap = false

    local fileName = self:GetSnapShotFileName()
    --local snapshotPath = ClientMgr:getDataDir() .. "/" .. fileName
    if SnapshotForShare:saveSnapshot(fileName) then
        self.model:SetByKey("hadSetSnapShot", true)
        self.view:ShowScreenShot(fileName)

        --截取成功
        ShowGameTips(GetS(9777))
    end
end

function CloudServerReportingSysCtrl:CleanData()
    self.model:Reset()
    self.view:Reset()
end