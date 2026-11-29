--声明
local lobbyMapArchiveListView = Class("lobbyMapArchiveListView",ClassList["UIBaseView"])

--创建
function lobbyMapArchiveListView:Create(param)
	return ClassList["lobbyMapArchiveListView"].new(param)
end

--初始化
function lobbyMapArchiveListView:Init(param)
	self.ArchiveFrame = self:GetChild("ArchiveFrame")
	self.myMapArchiveList = self:GetChild("MyMapList",self.ArchiveFrame)
	self.myArchiveBox = self:GetChild("ArchiveBox",self.ArchiveFrame)
	self.ArchiveBoxEmptyBkg = self:GetChild("ArchiveChenDi",self.ArchiveFrame)
	self.myDownLoadMapArchiveList = self:GetChild("MyDownLoadMapList",self.ArchiveFrame)
	self.myHistoryMapArchiveList = self:GetChild("MyHistoryMapList",self.ArchiveFrame)
	self.myFavoritesMapArchiveList = self:GetChild("MyFavoritesMapList",self.ArchiveFrame)
	self.tapAllBtn = self:GetChild("TapAll",self.ArchiveFrame)
	self.tapNotUploadBtn = self:GetChild("TapNotUpload",self.ArchiveFrame)
	self.tapUploadedBtn = self:GetChild("TapUploaded",self.ArchiveFrame)
	self.tapHistoryBtn = self:GetChild("TapHistory",self.ArchiveFrame)
	self.newPlayerTutorialContent = self:GetChild("Tiro",self.ArchiveFrame)
	self.newPlayerTutorialToMoreMaps = self:GetChild("NewPlayerTutorial",self.newPlayerTutorialContent)
	self.EmptyArchiveListLogo = self:GetChild("EmptyArchiveList",self.ArchiveFrame)
	self.newPlayerTutorialToMoreMaps:Rotate270()
end

--刷新界面
function lobbyMapArchiveListView:Refresh()

end

function lobbyMapArchiveListView:refreshNewPlayerTutorialPanel()
	self.myArchiveBox:Hide()
	self.EmptyArchiveListLogo:Hide()
	self.ArchiveBoxEmptyBkg:Show()
	self.newPlayerTutorialContent:Show()
end

function lobbyMapArchiveListView:TitleFrameSelectBtnDisplayState(classify)
	
	classify = classify or self.define.TOP_SELECTED_CLASSIFY.MY_ALL
	
	if classify == self.define.TOP_SELECTED_CLASSIFY.MY_ALL then
		self:GetChild("Checked",self.myMapArchiveList):Show()
		self:GetChild("Title",self.myMapArchiveList):Show()
		self:GetChild("TagIcon",self.myMapArchiveList):SetPoint("topleft",self.myMapArchiveList:GetName(),"topleft",8,9)
		
		self:GetChild("Checked",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("Title",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myDownLoadMapArchiveList):SetPoint("center",self.myDownLoadMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myHistoryMapArchiveList):Hide()
		self:GetChild("Title",self.myHistoryMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myHistoryMapArchiveList):SetPoint("center",self.myHistoryMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("Title",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myFavoritesMapArchiveList):SetPoint("center",self.myFavoritesMapArchiveList:GetName(),"center",0,0)
		self:GetChild("ExpansionText",self.ArchiveFrame):Show()
		self:GetChild("ExpansionBtn",self.ArchiveFrame):Show()
	elseif classify == self.define.TOP_SELECTED_CLASSIFY.MY_DOWNLOAD then
		self:GetChild("Checked",self.myMapArchiveList):Hide()
		self:GetChild("Title",self.myMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myMapArchiveList):SetPoint("center",self.myMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myDownLoadMapArchiveList):Show()
		self:GetChild("Title",self.myDownLoadMapArchiveList):Show()
		self:GetChild("TagIcon",self.myDownLoadMapArchiveList):SetPoint("topleft",self.myDownLoadMapArchiveList:GetName(),"topleft",8,9)

		self:GetChild("Checked",self.myHistoryMapArchiveList):Hide()
		self:GetChild("Title",self.myHistoryMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myHistoryMapArchiveList):SetPoint("center",self.myHistoryMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("Title",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myFavoritesMapArchiveList):SetPoint("center",self.myFavoritesMapArchiveList:GetName(),"center",0,0)
		self:GetChild("ExpansionText",self.ArchiveFrame):Show()
		self:GetChild("ExpansionBtn",self.ArchiveFrame):Show()
		--self:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.ALL)
	elseif classify == self.define.TOP_SELECTED_CLASSIFY.MY_HISTORY then
		self:GetChild("Checked",self.myMapArchiveList):Hide()
		self:GetChild("Title",self.myMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myMapArchiveList):SetPoint("center",self.myMapArchiveList:GetName(),"center",0,0)
		
		self:GetChild("Checked",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("Title",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myDownLoadMapArchiveList):SetPoint("center",self.myDownLoadMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myHistoryMapArchiveList):Show()
		self:GetChild("Title",self.myHistoryMapArchiveList):Show()
		self:GetChild("TagIcon",self.myHistoryMapArchiveList):SetPoint("topleft",self.myHistoryMapArchiveList:GetName(),"topleft",8,9)

		self:GetChild("Checked",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("Title",self.myFavoritesMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myFavoritesMapArchiveList):SetPoint("center",self.myFavoritesMapArchiveList:GetName(),"center",0,0)
		self:GetChild("ExpansionText",self.ArchiveFrame):Hide()
		self:GetChild("ExpansionBtn",self.ArchiveFrame):Hide()
		--self:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.HISTORY)
	elseif classify == self.define.TOP_SELECTED_CLASSIFY.MY_FAVORITES then
		self:GetChild("Checked",self.myMapArchiveList):Hide()
		self:GetChild("Title",self.myMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myMapArchiveList):SetPoint("center",self.myMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("Title",self.myDownLoadMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myDownLoadMapArchiveList):SetPoint("center",self.myDownLoadMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myHistoryMapArchiveList):Hide()
		self:GetChild("Title",self.myHistoryMapArchiveList):Hide()
		self:GetChild("TagIcon",self.myHistoryMapArchiveList):SetPoint("center",self.myHistoryMapArchiveList:GetName(),"center",0,0)

		self:GetChild("Checked",self.myFavoritesMapArchiveList):Show()
		self:GetChild("Title",self.myFavoritesMapArchiveList):Show()
		self:GetChild("TagIcon",self.myFavoritesMapArchiveList):SetPoint("topleft",self.myFavoritesMapArchiveList:GetName(),"topleft",8,9)
		self:GetChild("ExpansionText",self.ArchiveFrame):Hide()
		self:GetChild("ExpansionBtn",self.ArchiveFrame):Hide()
		--self:SubTapSelectedState(self.define.SUB_TAB_CLASSIFY.ALL)
	end

	self:RefreshBuyArchiveData(classify)
end

function lobbyMapArchiveListView:SubTapSelectedState(subtab)
	
	subtab = subtab or self.define.SUB_TAB_CLASSIFY.ALL

	if subtab == self.define.SUB_TAB_CLASSIFY.ALL then
		self.tapAllBtn:Show()
		self.tapNotUploadBtn:Show()
		self.tapUploadedBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Show()
		self:GetChild("Title",self.tapAllBtn):SetText(GetS(3820))
		self:GetChild("Title",self.tapAllBtn):SetTextColor(255,135,27)
		self:GetChild("Checked",self.tapNotUploadBtn):Hide()
		self:GetChild("Title",self.tapNotUploadBtn):SetTextColor(142,135,119)
		self:GetChild("Checked",self.tapUploadedBtn):Hide()
		self:GetChild("Title",self.tapUploadedBtn):SetTextColor(142,135,119)
		self.tapHistoryBtn:Hide()
	elseif subtab == self.define.SUB_TAB_CLASSIFY.NOT_UPLOAD then
		self.tapAllBtn:Show()
		self.tapNotUploadBtn:Show()
		self.tapUploadedBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Hide()
		self:GetChild("Title",self.tapAllBtn):SetTextColor(142,135,119)
		self:GetChild("Checked",self.tapNotUploadBtn):Show()
		self:GetChild("Title",self.tapNotUploadBtn):SetText(GetS(32026))
		self:GetChild("Title",self.tapNotUploadBtn):SetTextColor(255,135,27)
		self:GetChild("Checked",self.tapUploadedBtn):Hide()
		self:GetChild("Title",self.tapUploadedBtn):SetTextColor(142,135,119)
		self.tapHistoryBtn:Hide()
	elseif subtab == self.define.SUB_TAB_CLASSIFY.UPLOADED then
		self.tapAllBtn:Show()
		self.tapNotUploadBtn:Show()
		self.tapUploadedBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Hide()
		self:GetChild("Title",self.tapAllBtn):SetTextColor(142,135,119)
		self:GetChild("Checked",self.tapNotUploadBtn):Hide()
		self:GetChild("Title",self.tapNotUploadBtn):SetTextColor(142,135,119)
		self:GetChild("Checked",self.tapUploadedBtn):Show()
		self:GetChild("Title",self.tapUploadedBtn):SetText(GetS(32027))
		self:GetChild("Title",self.tapUploadedBtn):SetTextColor(255,135,27)
		self.tapHistoryBtn:Hide()
	elseif subtab == self.define.SUB_TAB_CLASSIFY.HISTORY then
		self.tapHistoryBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Show()
		self:GetChild("Title",self.tapAllBtn):SetText(GetS(32029))
		self:GetChild("Title",self.tapHistoryBtn):SetTextColor(255,135,27)
		self.tapAllBtn:Hide()
		self.tapNotUploadBtn:Hide()
		self.tapUploadedBtn:Hide()
	elseif subtab == self.define.SUB_TAB_CLASSIFY.DOWNLOAD then
		self.tapAllBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Show()
		self:GetChild("Title",self.tapAllBtn):SetText(GetS(32028))
		self:GetChild("Title",self.tapAllBtn):SetTextColor(255,135,27)
		self.tapNotUploadBtn:Hide()
		self.tapUploadedBtn:Hide()
		self.tapHistoryBtn:Hide()
	elseif subtab == self.define.SUB_TAB_CLASSIFY.FAVORITES then
		self.tapAllBtn:Show()
		self:GetChild("Checked",self.tapAllBtn):Show()
		self:GetChild("Title",self.tapAllBtn):SetText(GetS(32030))
		self:GetChild("Title",self.tapAllBtn):SetTextColor(255,135,27)
		self.tapNotUploadBtn:Hide()
		self.tapUploadedBtn:Hide()
		self.tapHistoryBtn:Hide()
	end
end

function lobbyMapArchiveListView:RefreshArchiveList(isArea)
	local isNeedArea = isArea or false
	self.myArchiveBox:Show()
	self.ArchiveBoxEmptyBkg:Hide()
	self.EmptyArchiveListLogo:Hide()
	self.newPlayerTutorialContent:Hide()
	self.newPlayerTutorialToMoreMaps:Hide()
	local listWidth = self.myArchiveBox:GetRealWidth2()
	local listHeight = self.myArchiveBox:GetRealHeight2()
	self.define.StatusTextDic = {}
	self.myArchiveBox:initData(listWidth, listHeight,4,2,isNeedArea)
end

function lobbyMapArchiveListView:RefreshNoArchiveList()
	print("====lobbyMapArchiveListView:RefreshNoArchiveList====")
	self.myArchiveBox:Hide()
	self.newPlayerTutorialContent:Hide()
	self.ArchiveBoxEmptyBkg:Show()
	self.EmptyArchiveListLogo:Show()
	self.newPlayerTutorialToMoreMaps:Show()
end

function lobbyMapArchiveListView:UpdateArchiveCell(archiveListData,index)
	local t_index = index + 1
	local templateName = "NewArchiveTemplate"
	local typeName = "Frame"
	local cell,uiIndex = self.myArchiveBox:dequeueCell(0,templateName)
	--没有可复用的，创建cell
	if not cell then 
		local itemName = self.myArchiveBox:GetName() .. "Item" .. uiIndex 
		local tableViewName = self.myArchiveBox:GetName()
		local existCell = UIFrameMgr:FindLayoutFrame(itemName)
		if existCell then
			itemName = itemName .. 10;
		end
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	if archiveListData[t_index] then 
		self:UpdateCellInfo(cell,archiveListData[t_index])
	end 
	return cell
end

function lobbyMapArchiveListView:RefreshBuyArchiveData(type)
	local listConfig = {
		{textid = 32016, num = GetCreateArchiveNum(), max = CreateArchiveMaxNum()},
		{textid = 32017, num = GetDownArchiveNum(), max = DownArchiveMaxNum()}
	}
	if type == self.define.TOP_SELECTED_CLASSIFY.MY_ALL then
		local buy_process = tostring(listConfig[1].num) .. "/" .. tostring(listConfig[1].max)
		self:GetChild("ExpansionText",self.ArchiveFrame):SetText(buy_process)
	elseif type == self.define.TOP_SELECTED_CLASSIFY.MY_DOWNLOAD then
		local buy_process = tostring(listConfig[2].num) .. "/" .. tostring(listConfig[2].max)
		self:GetChild("ExpansionText",self.ArchiveFrame):SetText(buy_process)
	end
	listConfig = nil
end

function lobbyMapArchiveListView:UpdateCellInfo(cell,itemData)
	--显示用到的数据
	local itemIndex = itemData.index
	local worldDesc = AccountManager:findWorldDesc(itemData.worldid)
	local serMapInfo = nil
	if not worldDesc then
		serMapInfo = mapservice.mapInfoCache[itemData.worldid]
		if not serMapInfo then
			return
		end
	end
	if (not worldDesc) and serMapInfo then
		self:GetChild("TutorialTitle",cell):Hide()
		self:GetChild("Tag",cell):Hide()
		self:GetChild("TagName",cell):Hide()

		--处理地图存档选中显示
		local selectedIndex = GetInst("lobbyDataManager"):GetCurSelectedArchiveIndex()
		if selectedIndex == itemIndex then
			self:GetChild("SelectedBkg",cell):Show()
		else
			self:GetChild("SelectedBkg",cell):Hide()
		end

		--处理地图缩略图显示
		local huires = Snapshot:getSnapshotTexture(serMapInfo.owid);
		self:GetChild("MapThumbnail",cell):SetTextureHuires(huires);

		--处理地图名
		local nameText = serMapInfo.name
		-- if mapowneruin ~= maprealowneruin and not isEducationalVersion then
		local multilangname = serMapInfo.multilangname	
		if multilangname and multilangname ~= "" then
				local lang_now  = translate_currentlang 	--get_userset_lang();
				nameText = SignManagerGetInstance():parseTextFromLanguageJson(multilangname, lang_now);
				if not(nameText and #nameText > 0) then
					nameText = worldname
				end
		else
			self:GetChild("MapName",cell):SetText(ReplaceFilterString(nameText));
		end
		
		--处理size
		self:GetChild("MapSize",cell):Show()
		self:GetChild("MapSize",cell):SetText(string.format("%0.2f", serMapInfo.size/1048576).."M");

		--地图模式图标
		SetRoomTag(self:GetChild("MapKindIcon",cell), self:GetChild("MapKindName",cell), serMapInfo.label);
		local tagStatusEnum = MapStatusEnum.DOWNLOAD
		--处理opencode相关显示
		local hassOpenCode = false
		if serMapInfo.open_code == 1 then
			hassOpenCode = true
		else
			hassOpenCode = false 
		end

		local hasMod = false
		if serMapInfo.have_mod then
			hasMod = true
		else
			hasMod = false
		end

		local TempEnum = serMapInfo.temptype
		
		local isVideoMode = false
		if serMapInfo.worldtype == 9 and RecordPkgMgr:canRecordVideo() then
			isVideoMode = true
		end

		local favorite = GetInst("lobbyDataManager"):IsDownloadFavouriteArchiveMap(serMapInfo)
		if favorite then
			tagStatusEnum = MapStatusEnum.COLLECT
		end

		--处理材质包显示相关
		local hasMaterial = false

		self.define.StatusTextDic[itemData.worldid] = {
			text = "",
			enum = tagStatusEnum,
			opencode = hassOpenCode,
			mod = hasMod,
			material = hasMaterial,
			videoMode = isVideoMode,
			useTemp = TempEnum
		}
	else
		local worldid = itemData.worldid
		local worldtype = worldDesc.worldtype
		local worldname = worldDesc.worldname
		local multilangname = worldDesc.multilangname
		local mapowneruin = worldDesc.owneruin
		local maprealowneruin = worldDesc.realowneruin
		local translate_currentlang = worldDesc.translate_currentlang
		local opencode = worldDesc.OpenCode
		local cloudserverid = worldDesc.cloudServerID
		local fromowid	= worldDesc.fromowid
		local worldopen = worldDesc.open
		local openpushtype = worldDesc.openpushtype
		local gamelabel = worldDesc.gameLabel;
		local opensvr	= worldDesc.OpenSvr
		local mapFileSize = worldDesc.fileSize
		local env_ = get_game_env()

		print("====worldid===",worldid)
		print("====worldopen===",worldopen)

		local recently_openworldid = 0
		if AccountManager:getMyWorldList().getRecentlyOpenedWorldId then
			recently_openworldid = AccountManager:getMyWorldList():getRecentlyOpenedWorldId()
		end

		local isTutorialMap = IsNewbieWorld(worldid)
		local isDownLoadMap = maprealowneruin ~= 0 and
							maprealowneruin ~= 1 and
							mapowneruin ~= maprealowneruin

		local isRecordMap = worldtype == 9
		
		if gamelabel == 0 or worldtype == 9 then
			gamelabel = GetLabel2Owtype(worldtype);
		end
		
		--处理地图存档选中显示
		local selectedIndex = GetInst("lobbyDataManager"):GetCurSelectedArchiveIndex()
		if selectedIndex == itemIndex then
			self:GetChild("SelectedBkg",cell):Show()
		else
			self:GetChild("SelectedBkg",cell):Hide()
		end

		--处理地图缩略图显示
		local huires = Snapshot:getSnapshotTexture(worldDesc.worldid);
		self:GetChild("MapThumbnail",cell):SetTextureHuires(huires);
	
		--处理地图名显示
		local nameText = worldname
		if mapowneruin ~= maprealowneruin and not isEducationalVersion then
			if multilangname then
				local lang_now  = translate_currentlang 	--get_userset_lang();
				nameText = SignManagerGetInstance():parseTextFromLanguageJson(multilangname, lang_now);
				if not(nameText and #nameText > 0) then
					nameText = worldname
				end
			end
		end
		self:GetChild("MapName",cell):SetText(ReplaceFilterString(nameText));

		--处理新手地图相关
		if isTutorialMap then
			self:GetChild("MapKindIcon",cell):Hide()
			self:GetChild("MapKindName",cell):Hide()
			self:GetChild("TutorialTitle",cell):Show()
			--return
		else
			self:GetChild("MapKindIcon",cell):Show()
			self:GetChild("MapKindName",cell):Show()
			self:GetChild("TutorialTitle",cell):Hide()
		end

		--显示地图文件Size大小
		self:GetChild("MapSize",cell):Hide()
		if mapFileSize == 0 then
			self:GetChild("MapSize",cell):Hide()
		elseif mapFileSize > 0 then
			self:GetChild("MapSize",cell):Show()
			self:GetChild("MapSize",cell):SetText(string.format("%0.2f", mapFileSize/1048576).."M");
		end
		--地图模式图标
		SetRoomTag(self:GetChild("MapKindIcon",cell), self:GetChild("MapKindName",cell), gamelabel);
		if mapowneruin == maprealowneruin then
			if worldtype == 4 then
				self:GetChild("MapKindName",cell):SetText(GetS(3807));
			elseif worldtype == 5 then
				self:GetChild("MapKindName",cell):SetText(GetS(3806));
			end
		end
		local hassOpenCode = false 
		--处理opencode相关显示
		if opencode == 1 then
			hassOpenCode = true
			--self:GetChild("LabelIcon3",cell):Show()
		else
			hassOpenCode = false 
			--self:GetChild("LabelIcon3",cell):Hide()
		end

		local hasMod = false
		--处理插件图标显示
		if AccountManager:isExistMod(worldid) then
			hasMod = true
			--self:GetChild("LabelIcon1",cell):Show();
		else
			hasMod = false
			--self:GetChild("LabelIcon1",cell):Hide();
		end

		--处理材质包显示相关
		local hasMaterial = false
		local materialType = 0;
		local materialUUID = "";
		materialUUID,materialType=AccountManager:GetNotDefaultModMaterialUUID(worldid,materialUUID,materialType);
		if materialUUID == "" then
			hasMaterial = false
			--self:GetChild("LabelIcon2",cell):Hide();
		else
			if isTutorialMap or (mapowneruin ~= AccountManager:getUin()) or materialType == 0 then
				hasMaterial = false
				--self:GetChild("LabelIcon2",cell):Hide();
			else
				hasMaterial = true
				--self:GetChild("LabelIcon2",cell):Show();
			end
		end

		--默认tag背景和tag的文字隐藏
		local tagStatusText = ""
		local tagStatusEnum = MapStatusEnum.UNUPLOAD
		self:GetChild("Tag",cell):Hide()
		self:GetChild("TagName",cell):Hide()
		self:GetChild("TagName",cell):SetText(tagStatusText)

		if not isDownLoadMap then
			--处理已上传和已保存状态
			if  worldopen > 0 then
			self:GetChild("Tag",cell):SetTextureHuiresXml("ui/mobile/texture0/common.xml")
			if worldopen == 1 then
				tagStatusText = GetS(25807)
				tagStatusEnum = MapStatusEnum.UPLOADED
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):SetTexUV("label_information_green")
			elseif worldopen == 2 then
				tagStatusText = GetS(13208)
				tagStatusEnum = MapStatusEnum.SAVED
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):SetTexUV("label_information_bg")
			end
			self:GetChild("Tag",cell):Show()
			self:GetChild("TagName",cell):Show()

			end
			--处理违规状态相关逻辑
			local checkid = fromowid
			if checkid == 0 then
				checkid = worldid
			end
			local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid);
			local mapAppealStatus = MapAppealStatus(checkwid)
			if worldopen ~= 0 and 
			(mapIsBreakLaw == 2 or mapAppealStatus == 2 or
			opensvr == 4 or opensvr == 14 ) then
				self:GetChild("Tag",cell):SetTextureHuiresXml("ui/mobile/texture0/common.xml")
				self:GetChild("Tag",cell):SetTexUV("label_information_red")
				tagStatusText = GetS(16266)
				tagStatusEnum = MapStatusEnum.APPEAL
				if mapIsBreakLaw == 2 then
					tagStatusEnum = MapStatusEnum.BAN
				end
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):Show()
				self:GetChild("TagName",cell):Show()
			end

			--处理待修改状态
			if env_ < 10 and worldopen == 1 and (not isDownLoadMap) and opensvr == 2 then
				self:GetChild("Tag",cell):SetTextureHuiresXml("ui/mobile/texture0/common.xml")
				self:GetChild("Tag",cell):SetTexUV("label_information_share")
				tagStatusText = GetS(25811)
				tagStatusEnum = MapStatusEnum.CANMODIFY
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):Show()
				self:GetChild("TagName",cell):Show()
			end

			--处理复审中状态
			if (env_ < 10 and worldopen == 1 and (not isDownLoadMap) and opensvr == 9) or 
				(worldopen ~= 0 and (mapIsBreakLaw == 1 or mapAppealStatus == 0) ) then
				self:GetChild("Tag",cell):SetTextureHuiresXml("ui/mobile/texture0/common.xml")
				self:GetChild("Tag",cell):SetTexUV("label_information_download")
				tagStatusText = GetS(10656)
				tagStatusEnum = MapStatusEnum.RE_EXAMINE
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):Show()
				self:GetChild("TagName",cell):Show()
			end

			--处理审核中状态
			if (env_ < 10 and worldopen == 1 and (not isDownLoadMap) and opensvr == 0) then
				self:GetChild("Tag",cell):SetTextureHuiresXml("ui/mobile/texture0/common.xml")
				self:GetChild("Tag",cell):SetTexUV("label_information_purple")
				tagStatusText = GetS(20309)
				tagStatusEnum = MapStatusEnum.REVIEW
				self:GetChild("TagName",cell):SetText(tagStatusText)
				self:GetChild("Tag",cell):Show()
				self:GetChild("TagName",cell):Show()
			end
		end

		if isDownLoadMap then
			self:GetChild("Tag",cell):Hide()
			self:GetChild("TagName",cell):Hide()
			tagStatusEnum = MapStatusEnum.DOWNLOAD
		end

		-- local favorite = GetInst("lobbyDataManager"):IsDownloadFavouriteArchiveMap(worldDesc)
		-- if favorite then
		-- 	tagStatusEnum = MapStatusEnum.COLLECT
		-- end

		local isVideoMode = false
		if worldDesc.worldtype == 9 and RecordPkgMgr:canRecordVideo() then
			isVideoMode = true
		end

		local TempEnum = worldDesc.TempType

		self.define.StatusTextDic[worldid] = {
			text = tagStatusText,
			enum = tagStatusEnum,
			opencode = hassOpenCode,
			mod = hasMod,
			material = hasMaterial,
			videoMode = isVideoMode,
			useTemp = TempEnum
		}
	end
	--处理cloudServerID相关显示
	--处理登录时间
	--备份状态
end

function lobbyMapArchiveListView:SaveCurSelectedCellStatus(worldid)
	local status = self.define.StatusTextDic[worldid]
	if not status then
		local worldInfo = AccountManager:findWorldDesc(worldid)
		if worldInfo then
			status = self.define.StatusTextDic[worldInfo.fromowid]
			if not status then
				print("====statua is null========")
				status = {}
			end
		end
	end
	GetInst("lobbyDataManager"):SetMapArchiveStatus(status)
end


