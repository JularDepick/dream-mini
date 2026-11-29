--此文件用来存放全局变量和方法

--全局变量
UseNewMiniWorksMain = true
MiniWorksFilterOpen = false

--滑动列表相关，因为暂时只能回调全局方法，放在这里

--首页推荐详情滑动列表
function MiniWorksCommendDetailList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):UpdateCellInfo(tableView, index)
end

function MiniWorksCommendDetailList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):GetCellCount()
end

function MiniWorksCommendDetailList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):GetCellSize(index)
end

function MiniWorksCommendDetailList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):RecycleCell(cell)
end
---------------------------------------------------------------

--搜索地图信息滑动列表
function MiniWorksFrameSearchList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniWorksFrameSearch"):UpdateCellInfo(tableView, index)
end

function MiniWorksFrameSearchList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("MiniWorksFrameSearch"):GetCellCount()
end

function MiniWorksFrameSearchList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("MiniWorksFrameSearch"):GetCellSize(index)
end

function MiniWorksFrameSearchList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("MiniWorksFrameSearch"):RecycleCell(cell)
end
---------------------------------------------------------------
--公共控件信息设置

function getStringLength(inputstr, needLength)
    if not inputstr or type(inputstr) ~= "string" or #inputstr <= 0 then
        return nil
    end
    local length = 0  -- 字符的个数
    local i, strlen, bDefault = 1, 0, false
    while true do
        local curByte = string.byte(inputstr, i)
        local byteCount = 1
        if curByte > 239 then
            byteCount = 4  -- 4字节字符
        elseif curByte > 223 then
            byteCount = 3  -- 汉字
        elseif curByte > 128 then
            byteCount = 2  -- 双字节字符
        else
            byteCount = 1  -- 单字节字符
        end
        if strlen + byteCount > needLength then
        	bDefault = true
        	break
        end
        strlen = strlen + byteCount
        i = i + byteCount
        length = length + 1

        if i > #inputstr then
            break
        end
    end
    return strlen, bDefault
end

--首页以及推荐详情滑动列表地图子控件信息设置
function SetMiniWorksMainListMapItemInfo(itemtype, itemname, data, userdata)
	local title = getglobal(itemname.."Title")
	local name = getglobal(itemname.."Name")
	local size = getglobal(itemname.."Size")
	local size1 = getglobal(itemname.."Size1")
	local desc = getglobal(itemname.."Desc")
	local authorIcon = getglobal(itemname.."AuthorIcon")

	local jsjNumDesc = getglobal(itemname.."JSJSize");	--鉴赏家:存档大小
	--鉴赏家:推荐数量描述用'name'
	--鉴赏家:作者名用'size1'
	--鉴赏家:'size'隐藏

	if itemtype == 3 then
		authorIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		authorIcon:SetTexUV("icon_thumb_white")
	else
		authorIcon:SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		authorIcon:SetTexUV("icon_friend_hall")
	end

	local pic = getglobal(itemname.."Pic")
	pic:SetTexture(mapservice.thumbnailDefaultTexture)
	pic:Hide()
	if not data then
		--糟糕, 数据跑丢
		title:SetText(GetS("25214"))
		name:SetText("-")
		size:SetText("-")
		size1:SetText("-")
		desc:SetText("")
		jsjNumDesc:SetText("");
		return
	end

	local titletxt = data.name or ""
	local nametxt = data.author_name or ""
	local strlen, bDefault = getStringLength(titletxt, 24)
	if bDefault then
		titletxt = string.sub(titletxt, 1, strlen).."..."
	end

	strlen, bDefault = getStringLength(nametxt, 21)
	if bDefault then
		nametxt = string.sub(nametxt, 1, strlen).."..."
	end
	title:SetText(ReplaceFilterString(titletxt))
	name:SetText(ReplaceFilterString(nametxt))

	local lab = getglobal(itemname.."TypeName")
	local gameLabel = data.label or 0
	if gameLabel == 0 then
		gameLabel = GetLabel2Owtype(data.worldtype or 0)
	end
	RoomFrameSetRoomLabel(lab, gameLabel)

	GetMapThumbnail(data, itemname.."Pic", true)

	local modSize = (data.size or 0) / 1024 / 1024
	modSize = string.format("%.2f", modSize)
	size:SetText(modSize.."M")

	if itemtype == 3 then
		local comments, nickname = GetS(178), ""
		if data.push_comments and type(data.push_comments) == 'table' and next(data.push_comments) ~= nil and data.push_comments[1] then
			if data.push_comments[1].msg then
				comments = unescape(data.push_comments[1].msg)
			end

			if data.push_comments[1].nickname then
				nickname = unescape(data.push_comments[1].nickname)
			end
		end
		size:Hide();

		desc:SetText(ReplaceFilterString(comments))
		desc:Show()

		--作者名称
		size1:SetText(nickname)
		size1:Show()
		--共20位鉴赏家推荐
		name:SetText(GetS(25210, data.push_up3 or 0))
		name:Show();
		--存档大小
		jsjNumDesc:SetText(modSize.."M");
		jsjNumDesc:Show();
	else
		desc:Hide()
		size1:Hide()
		jsjNumDesc:Hide();
	end

	UpdateStatusBtn(itemname, data,userdata)

	local listitem = getglobal(itemname)
	listitem:Show()
end

-- enum DownBtnType
-- {
-- 	DOWNBTN_DOWNLOAD = 1,
-- 	DOWNBTN_CONTINUE_DOWNLOAD,
-- 	DOWNBTN_PAUSE_DOWNLOAD,
-- 	DOWNBTN_ENTERWORLD,
-- };
local status_uv_name =
{
	[1] = {name="TemplateBkg9", strid=3123},       --可下载
	[2] = {name="TemplateBkg21", strid=3840},      --暂停中
	[3] = {name="TemplateBkg84", strid=25202},      --下载中
	[4] = {name="TemplateBkg15", strid=520},       --可进入
	[5] = {name="TemplateBkg5", strid=25203}       --等待中
}

function UpdateStatusBtn(itemname, data,userdata)
	if not data then return end
	local state = GetMapDownloadBtnState(data)
	if not state then return end

	local btn = getglobal(itemname.."StatusBtn")
	if not btn then return end
	
	local normal = getglobal(btn:GetName().."Normal")
	local pushed = getglobal(btn:GetName().."Pushed")
	local progressbar = getglobal(btn:GetName().."ProgressBar")
	local status = state.isWaiting and 5 or state.buttontype
	local statuscf = status_uv_name[status]

	normal:SetTextureTemplate(statuscf.name)
	pushed:SetTextureTemplate(statuscf.name)
	progressbar:Hide()

	local lab = getglobal(btn:GetName().."Text")
	local statusIcon = getglobal(btn:GetName().."StatusIcon")
	if status == DOWNBTN_CONTINUE_DOWNLOAD then
		lab:SetText(GetS(statuscf.strid).." "..state.progress.."%")
        -- 下载中
		lab:SetTextColor(55,51,51)
		statusIcon:Show()
		statusIcon:SetTexUV("icon_play")
		if userdata and userdata.from and userdata.from == 1 then
			-- local tb = {
			-- 	cid = userdata.cid,
			-- 	ctype = "1",
			-- 	slot = tostring(userdata.idx)
			-- }
			-- standReportEvent("3",reportWorksCardName[3+userdata.type],"DownloadButton","view",tb)
		end
	elseif status == DOWNBTN_PAUSE_DOWNLOAD then
		lab:SetText(GetS(statuscf.strid).." "..state.progress.."%")
		-- 暂停下载
		lab:SetTextColor(54,53,53)
		statusIcon:Show()
		statusIcon:SetTexUV("icon_stop")
		progressbar:Show()

		progressbar:SetWidth(254 * (state.progress / 100.0))
		if userdata and userdata.from and userdata.from == 1 then
			-- local tb = {
			-- 	cid = userdata.cid,
			-- 	ctype = "1",
			-- 	slot = tostring(userdata.idx)
			-- }
			-- standReportEvent("3",reportWorksCardName[3+userdata.type],"DownloadButton","view",tb)
		end
	elseif status == DOWNBTN_ENTERWORLD then
		-- 进入
		lab:SetText(GetS(statuscf.strid))
		lab:SetTextColor(51,55,55)
		statusIcon:Hide()
		if userdata and userdata.from and userdata.from == 1 then
			local tb = {
				cid = userdata.cid,
				ctype = "1",
				slot = tostring(userdata.idx)
			}
			standReportEvent("3",reportWorksCardName[3+userdata.type],"SinglePlayer","view",tb)
		end
	else
		-- 下载
		lab:SetText(GetS(statuscf.strid))
		lab:SetTextColor(55,54,51)
		statusIcon:Hide()
		if userdata and userdata.from and userdata.from == 1 then
			-- local tb = {
			-- 	cid = userdata.cid,
			-- 	ctype = "1",
			-- 	slot = tostring(userdata.idx)
			-- }
			-- standReportEvent("3",reportWorksCardName[3+userdata.type],"DownloadButton","view",tb)
		end
	end
end

function UpdateDownloadBtnStatus(itemname, data, isDownLoadCallBack)
	if not data then return end
	local state = GetMapDownloadBtnState(data)
	if not state then return end

	local btn = getglobal(itemname.."DownloadBtn")
	if not btn then return end

	local downPic = getglobal(btn:GetName().."DownPic")
	local size = getglobal(btn:GetName().."Size")
	downPic:Hide()
	size:Hide()

	local status = state.isWaiting and 5 or state.buttontype
	local statuscf = status_uv_name[status]

	local normal = getglobal(btn:GetName().."Normal")
	local pushed = getglobal(btn:GetName().."Pushed")
	normal:SetTextureTemplate(statuscf.name)
	pushed:SetTextureTemplate(statuscf.name)

	local statusIcon = getglobal(btn:GetName().."StatusIcon")
	local progressbar = getglobal(btn:GetName().."ProgressBar")
	local progressTxt = getglobal(btn:GetName().."ProgressTxt")
	statusIcon:Hide()
	progressbar:Hide()
	progressTxt:Hide()

	local Txt = getglobal(btn:GetName().."Text")
	Txt:Hide()

	--进度条宽度
	local width = 126
	if status == DOWNBTN_DOWNLOAD then
		downPic:Show()
		size:Show()
	elseif status == DOWNBTN_CONTINUE_DOWNLOAD then
		progressTxt:SetText(state.progress.."%")
        progressTxt:SetTextColor(55,51,51)   
		progressTxt:Show()
		statusIcon:SetTexUV("icon_play")
		statusIcon:Show()
	elseif status == DOWNBTN_PAUSE_DOWNLOAD then
		progressTxt:SetText(state.progress.."%")
		progressTxt:SetTextColor(54,53,53)
		progressTxt:Show()
		statusIcon:SetTexUV("icon_stop")
		statusIcon:Show()
		progressbar:SetWidth(width * (state.progress / 100.0))
		progressbar:Show()
	elseif status == DOWNBTN_ENTERWORLD then
		Txt:SetText(GetS(statuscf.strid))
		Txt:SetTextColor(51,55,55)
		Txt:Show()
	else
		Txt:SetText(GetS(statuscf.strid))
		Txt:SetTextColor(55,52,51)
		Txt:Show()
	end

	if isDownLoadCallBack and HasUIFrame("MapTemplateCommend") and getglobal("MapTemplateCommend"):IsShown() then
		if status == DOWNBTN_ENTERWORLD then
			GetInst("UIManager"):GetCtrl("MapTemplateCommend"):UseMapTemplate(data.owid, data.share_version)
		else
			GetInst("UIManager"):GetCtrl("MapTemplateCommend"):UnlockLoadinglock(data.owid)
		end
	elseif isDownLoadCallBack and getglobal("MiniWorksMapTemplate"):IsShown() then --地图模板化特殊处理
		if status == DOWNBTN_ENTERWORLD then
			GetInst("UIManager"):GetCtrl("MiniWorksMapTemplate"):UseMapTemplate(data.owid, data.share_version)
		else
			GetInst("UIManager"):GetCtrl("MiniWorksMapTemplate"):UnlockLoadinglock(data.owid)
		end
	end
end

function MapStatusBtnOnClick(name, map, options, commendType)
	if not map then return end

	local btReportState = 
	{
		"map_download",
		"map_continue",
		"map_pause",
	}

	--新的地图下载相关按钮点击处理
	map.display_rank = map.display_rank or 0
	options = options or {}
	local state = GetMapDownloadBtnState(map)
	if not state then return end
	local status = state.isWaiting and 5 or state.buttontype

	local verify = BreakLawMapControl:VerifyMapID(map.owid)
	if verify == 1 then
		ShowGameTips(GetS(10559), 3)
		return
	elseif verify == 2 then
		ShowGameTips(GetS(3632), 3)
		return
	end

	local isStartDownload = true
	HeadFrameCtrl:SaveFrameIdByUin(map.author_uin, map.author_frame_id)
	if status == DOWNBTN_DOWNLOAD or status == DOWNBTN_CONTINUE_DOWNLOAD then  --下载
		if options.enter == 1 then
			local tb = {cid=tostring(map.owid),slot=tostring(options.clientId)}
			standReportEvent("3",reportWorksCardName[commendType],"MapDownload",btReportState[status],tb)
		elseif options.enter == 2 then
			local tb = {cid=tostring(map.owid),slot=tostring(options.slot)}
			standReportEvent("3",reportWorksCardName[3+commendType],"MapDownload",btReportState[status],tb)
		end
		if map.display_rank == 2 and mapservice.net_flow.wait and mapservice.net_flow.wait > 0 then
			MessageBox(20, GetS(1064), function(btn)
				if btn == 'left' then		--联机玩
					SearchSelectRoomOWByUin(map.author_uin, map.owid, map)
				elseif btn == 'right' then	--排队下载
					options.statisticsDownload = true
					isStartDownload = DownloadMap(map, options)
				end
			end)
		else
			options.statisticsDownload = true
			isStartDownload = DownloadMap(map, options)
		end

		local supportlang = map.translate_supportlang or 0
		local sourcelang  = map.translate_sourcelang or 0
		if supportlang - math.pow(2, sourcelang) <= 0 then
			supportlang = -1
		end

		local realCommendType = commendType
		if options.enter and options.enter == 2 then
			realCommendType = realCommendType + 3
		end
		MapDownloadReportMgr:SetMiniWorkMainSubType(realCommendType)
		MapDownloadReportMgr:TryReportMapDownload(map.owid, supportlang)
	elseif status == DOWNBTN_ENTERWORLD then  --进入
		local hundredNum, tenNum, singleNum = 0, 1, 1
		-- 是自己图
		if map and map.author_uin == AccountManager:getUin() then
			hundredNum = 1
		else
			hundredNum = 2
		end

		local gameLabel = map.gameLabel
		if gameLabel == nil or gameLabel == 0 then
			gameLabel = GetLabel2Owtype(map.worldtype)
		end
		-- 冒险模式
		if gameLabel == 2 then
			singleNum = 1
		-- 创造模式
		elseif gameLabel == 3 then
			singleNum = 2
		-- 开发者模式
		else
			singleNum = 3
		end

		local standby1 = hundredNum * 100 + tenNum * 10 + singleNum
		-- game_open上报
		
		if options.enter == 1 then
			standReportGameOpenParam = {
				standby1    = tostring(standby1),
				sceneid     = "3",
				cardid		= reportWorksCardName[commendType],
				compid		= "SinglePlayer"
			}
			local tb = {cid=tostring(map.owid),slot=tostring(options.clientId)}
			standReportEvent("3",reportWorksCardName[commendType],"SinglePlayer","click",tb)
		elseif options.enter == 2 then
			standReportGameOpenParam = {
				standby1    = tostring(standby1),
				sceneid     = "3",
				cardid		= reportWorksCardName[3+commendType],
				compid		= "SinglePlayer"
			}
			local tb = {cid=tostring(map.owid),slot=tostring(options.slot)}
			standReportEvent("3",reportWorksCardName[3+commendType],"SinglePlayer","click",tb)
		end
		if EnterDownloadedMap(map) then
			EnterMainMenuInfo.EnterMainMenuBy = "MiniWork"
			if HasUIFrame("MiniWorksCommendDetail") and getglobal("MiniWorksCommendDetail"):IsShown() and commendType then
				EnterMainMenuInfo.CommendType = commendType
			end
			UIFrameMgr:hideAllFrame()
			ShowLoadingFrame()
		end
	elseif status == DOWNBTN_PAUSE_DOWNLOAD or status == 5 then  --暂停
		StopDownloadMap(map)
		if options.enter == 1 then
			local tb = {cid=tostring(map.owid),slot=tostring(options.clientId)}
			standReportEvent("3",reportWorksCardName[commendType],"MapDownload",btReportState[status],tb)
		elseif options.enter == 2 then
			local tb = {cid=tostring(map.owid),slot=tostring(options.slot)}
			standReportEvent("3",reportWorksCardName[3+commendType],"MapDownload",btReportState[status],tb)
		end
	end

	return isStartDownload
end

function ShowMapDetailInfoPanel(commendType, owid)
	local maps = mapservice.mapInfoCache
	local map = maps[owid]
	if not map then return end

	local verify = BreakLawMapControl:VerifyMapID(owid)
	if verify == 1 then
		ShowGameTips(GetS(10565), 3)
		return
	elseif verify == 2 then
		ShowGameTips(GetS(3636), 3)
		return
	end

	-- self.define.mainCommend = 
	-- {
	-- 	choice = 1,--精选推荐
	-- 	toyou = 2,--为你推荐
	-- 	connoisseur = 3,--鉴赏家推荐
	-- }
	local def = GetInst("MiniWorksService"):GetDetailDef("mainCommend")
	local info, commentUin = nil, nil
	WorksArchiveMsgCheck.commendType = commendType
	if commendType == def.connoisseur then
		commentUin = map.push_comments[1] and map.push_comments[1].uin or nil
	else
		info = {fromUiLabel=7, fromUiPart=nil}
	end

	--地图详情页换了
	ShowMiniWorksMapDetail(map, info, commentUin)
end

