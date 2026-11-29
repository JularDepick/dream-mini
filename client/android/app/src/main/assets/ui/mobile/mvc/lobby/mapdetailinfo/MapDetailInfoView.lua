--声明
local MapDetailInfoView = Class("MapDetailInfoView",ClassList["UIBaseView"])

--创建
function MapDetailInfoView:Create(param)
	return ClassList["MapDetailInfoView"].new(param)
end

--初始化
function MapDetailInfoView:Init(param)
	self.contentPanel = self:GetChild("ContentPanel")
	self.dataTab = self:GetChild("Data",self.contentPanel)
	self.dataTabBtn = self:GetChild("DataBtn",self.contentPanel)
	self.introduceTab = self:GetChild("Introduce",self.contentPanel)
	self.introduceTabBtn = self:GetChild("IntroduceBtn",self.contentPanel)
	self.commentTab = self:GetChild("Comment",self.contentPanel)
	self.commentTabBtn = self:GetChild("CommentBtn",self.contentPanel)

	------地图详情页相关----
	self.SettingBtn = self:GetChild("SettingsBtn",self.introduceTab)
	self.StartGameBtn = self:GetChild("StarGameBtn",self.introduceTab)
	self.PauseDownLoadBtn = self:GetChild("PauseDownLoadBtn",self.introduceTab)
	self.ResumDownLoadBtn = self:GetChild("ResumDownLoadBtn",self.introduceTab)
	self.StartOnlineGameBtn = self:GetChild("StarOnlineBtn",self.introduceTab)
	self.SettingOperatingUI = self:GetChild("SettingOperatingUI",self.introduceTab)
	self.SettingOperatingUIContent = self:GetChild("Content",self.SettingOperatingUI)
	self.SettingMaskBkg		= self:GetChild("Mask")
	self.StarOnlineBtn = self:GetChild("StarOnlineBtn",self.introduceTab)
	self.StatusText2 = self:GetChild("StatusText2",self.introduceTab)
	self.BackUpInstructionUI = self:GetChild("BackUpInstructionUI",self.introduceTab)

	self.PluginBtn = self:GetChild("PluginBtn",self.introduceTab)
	self.ShareBtn = self:GetChild("ShareBtn",self.introduceTab)
	self.UploadBtn = self:GetChild("UploadBtn",self.introduceTab)
	self.EditVideoBtn = self:GetChild("EditVideoBtn",self.introduceTab)
	self.PlayVideoBtn = self:GetChild("PlayVideoBtn",self.introduceTab)
	self.UseTemp = self:GetChild("UseTemp",self.introduceTab)
end

--刷新界面
function MapDetailInfoView:Refresh()
	self:UpdateShowTabBtn()
end

function MapDetailInfoView:UpdateTabContent(tabName, data, worldid, extraData)
	if tabName == self.define.TAB_CLASSIFY.TAB_INTRODUCE then
		self:RefreshMapDetailInfo(data)
	elseif tabName == self.define.TAB_CLASSIFY.TAB_DATA then
		local info = self:GetChild("Info", self.dataTab)
		self:GetChild("NewDownloadNum", info):SetText(""..data.yesterday_download_count)
		self:GetChild("ScoreNum", info):SetText(data.star..GetS(32073))
		local totalInfo = self:GetChild("TotalInfo", self.dataTab)
		self:GetChild("DownloadNum", totalInfo):SetText(""..data.total_download_count)
		self:GetChild("CommentNum", totalInfo):SetText(""..data.comment_num)
		self:GetChild("ConnoisseurRecommendNum", totalInfo):SetText(data.push_up3..GetS(32073))
		self:GetChild("CommonRecommendNum", totalInfo):SetText(data.push_up1..GetS(32074))
		self:GetChild("ThrowBlockNum", totalInfo):SetText(""..data.total)
		local curSvrTime = AccountManager:getSvrTime()
		local statisticInfo = self:GetChild("StatisticInfo", self.dataTab)
		self:GetChild("Desc", statisticInfo):SetText(GetS(32056, os.date("%Y.%m.%d", curSvrTime)))
	elseif tabName == self.define.TAB_CLASSIFY.TAB_COMMENT then
		-- local owCommentBox = self:GetChild("NewOwCommentBox", self.commentTab)
		-- local listWidth = owCommentBox:GetRealWidth2()
		-- local listHeight = owCommentBox:GetRealHeight2()
		-- owCommentBox:initData(listWidth, listHeight, 5, 1)
		local num = #data
		local commentBox = self:GetChild("OwCommentBox", self.commentTab)
		if extraData and extraData.reset then
			commentBox:resetOffsetPos()
		end

		local commentMore = self:GetChild("More", commentBox)
		local commentPlane = self:GetChild("Plane", commentBox)
		local height = 0
		for i=1, self.define.MAX_COMMENT_NUM do
			local index = i+1
			local comment = self:GetChild("Comment"..i, commentBox)
			
			if i <= num then
				comment:Show()
				local name 			  	= self:GetChild("Name", comment)
				local content		  	= self:GetChild("Content", comment)
				local del			  	= self:GetChild("Del", comment)
				local time 			  	= self:GetChild("Time", comment)
				local head 			 	= self:GetChild("Head", comment)
				local headFrame 	 	= self:GetChild("HeadFrame", comment)
				local connoisseurBkg  	= self:GetChild("ConnoisseurBkg", comment)
				local connoisseur  		= self:GetChild("Connoisseur", comment)
				local wonderfulBkg  	= self:GetChild("WonderfulBkg", comment)
				local wonderful  		= self:GetChild("Wonderful", comment)
				local newestBkg  		= self:GetChild("NewestBkg", comment)
				local newest  			= self:GetChild("Newest", comment)
				local checkLogo       	= self:GetChild("CheckLogo", comment)
				local checkText       	= self:GetChild("CheckText", comment)
				local auditTag 		  	= self:GetChild("AuditTag", comment)
				local thumbUpText 		= self:GetChild("Zan", comment)
				local thumbDownText 	= self:GetChild("Tread", comment)
				local splitLine 		= self:GetChild("SplitLine", comment)
				local commentInfo     	= data[i]

				content:clearHistory()
				content:Clear()

				comment:SetClientUserData(0, commentInfo.uin)
				local text = "#L#cfba940" .. ReplaceFilterString(commentInfo.nickName) .."#n"
				name:SetText(text, 101, 116, 118)
				content:SetText(commentInfo.msg, 224, 220, 202)
				local lines = content:GetTextLines()
				content:SetSize(315, (lines-1)*26+19)
				local h = 92 +(lines-1) * 26
				comment:SetSize(440, h)
				comment:SetPoint("top", commentPlane:GetName(), "top", 0, height)
				height = height + h
				--[[ 不允许删除了
				if ArchiveWorldDesc.realowneruin == AccountManager:getUin() then
					del:Show()
					del:SetClientUserData(0, commentInfo.uin)
					del:SetClientUserData(1, i)
				else
					del:Hide()
				end
				]]
				del:Hide()
				local text = os.date("%Y-%m-%d", commentInfo.time)
				time:SetText(text)

				--head:SetTexture("ui/roleicons/"..commentInfo.headIndex..".png")
				if  commentInfo.HasAvatar and commentInfo.HasAvatar >= 1 then
					HeadCtrl:SetPlayerHeadByUin(head:GetName(),commentInfo.uin,commentInfo.headIndex,commentInfo.HasAvatar)
				else
					HeadCtrl:SetPlayerHead(head:GetName(),2,commentInfo.headIndex)
				end
				HeadFrameCtrl:SetPlayerheadFrameName(headFrame:GetName(),commentInfo.headFrameId)

				--鉴赏家
				local connoisseurIcon = self:GetChild("ConnoisseurIcon", comment)
				if commentInfo.expert then
					connoisseurIcon:Show()
					connoisseurBkg:Show()
					connoisseur:Show()
				else
					connoisseurIcon:Hide()
					connoisseurBkg:Hide()
					connoisseur:Hide()
				end

				if commentInfo.top then
					wonderfulBkg:Show()
					wonderful:Show()
				else
					wonderfulBkg:Hide()
					wonderful:Hide()
				end

				if commentInfo.newest then
					newestBkg:Show()
					newest:Show()
				else
					newestBkg:Hide()
					newest:Hide()
				end

				if commentInfo.black_stat == 1 then
					checkLogo:Show()
					checkText:Show()
					content:Hide()
				else
					checkLogo:Hide()
					checkText:Hide()
					content:Show()
				end

				if commentInfo.audit_tag and tonumber(commentInfo.audit_tag) == 0 then
					auditTag:Show()
				else
					auditTag:Hide()
				end

				thumbUpText:SetText("("..commentInfo.prize_count..")")
				thumbDownText:SetText("("..commentInfo.tread_count..")")

				if i == num then
					splitLine:Hide()
				end
			else
				comment:Hide()
			end
		end

		if extraData.hasMore ~= nil then
			if extraData.hasMore then
				commentMore:Show()
			else
				commentMore:Hide()
			end
		end

		if commentMore:IsShown() then
			height = height + 30
		else
			height = height + 8
		end
		height = math.max(height, 520);
		commentPlane:SetSize(440, height)
	end
end

function MapDetailInfoView:UpdateShowTabBtn()
	self.introduceTabBtn:Show()
	local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData()
	local worldDesc = AccountManager:findWorldDesc(worldid)
	local mapArchiveStatus = GetInst("lobbyDataManager"):GetMapArchiveStatus()
	if worldDesc then
		if worldDesc.owneruin == worldDesc.realowneruin then
			if worldDesc.open == 1 then
				self.dataTabBtn:Show()
				self.commentTabBtn:Show()
				self.dataTabBtn:SetPoint("left",self.introduceTabBtn:GetName(),"right",0,0)
				self.commentTabBtn:SetPoint("left",self.dataTabBtn:GetName(),"right",0,0)
				if mapArchiveStatus and (mapArchiveStatus.enum == MapStatusEnum.APPEAL or
				   mapArchiveStatus.enum == MapStatusEnum.BAN or
				   mapArchiveStatus.enum == MapStatusEnum.REVIEW or
				   mapArchiveStatus.enum == MapStatusEnum.RE_EXAMINE or
				   mapArchiveStatus.enum == MapStatusEnum.CANMODIFY) then
					self.commentTabBtn:Hide()
					self.dataTabBtn:Hide()
				end
			else
				self.dataTabBtn:Hide()
				self.commentTabBtn:Hide()
			end
		else
			self.dataTabBtn:Hide()
			self.commentTabBtn:Show()
			self.commentTabBtn:SetPoint("left",self.introduceTabBtn:GetName(),"right",0,0)
		end
	else
		self.dataTabBtn:Hide()
		self.commentTabBtn:Show()
		self.commentTabBtn:SetPoint("left",self.introduceTabBtn:GetName(),"right",0,0)
	end
end

function MapDetailInfoView:SwitchToTab(tabName)
	if tabName == self.define.TAB_CLASSIFY.TAB_INTRODUCE then
		self.introduceTabBtn:SetTextColor(255, 135, 27);
		self:GetChild("Checked", self.introduceTabBtn):Show()
		self.introduceTab:Show()

		self.dataTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.dataTabBtn):Hide()
		self.dataTab:Hide()

		self.commentTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.commentTabBtn):Hide()
		self.commentTab:Hide()
	elseif tabName == self.define.TAB_CLASSIFY.TAB_DATA then
		self.introduceTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.introduceTabBtn):Hide()
		self.introduceTab:Hide()
		
		self.dataTabBtn:SetTextColor(255, 135, 27);
		self:GetChild("Checked", self.dataTabBtn):Show()
		self.dataTab:Show()

		self.commentTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.commentTabBtn):Hide()
		self.commentTab:Hide()
	elseif tabName == self.define.TAB_CLASSIFY.TAB_COMMENT then
		self.introduceTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.introduceTabBtn):Hide()
		self.introduceTab:Hide()

		self.dataTabBtn:SetTextColor(142, 135, 119);
		self:GetChild("Checked", self.dataTabBtn):Hide()
		self.dataTab:Hide()

		self.commentTabBtn:SetTextColor(255, 135, 27);
		self:GetChild("Checked", self.commentTabBtn):Show()
		self.commentTab:Show()
	end
end

-----------------------------------------------------------------------------
------------------------------地图详情相关逻辑--------------------------------
-----------------------------------------------------------------------------
function MapDetailInfoView:RefreshMapDetailInfo(refreshData)
	print("======refreshData=======",refreshData)
	local serverMapInfo = refreshData.serverMapData
	local localMapInfo  = refreshData.localMapData
	local worldInfo = localMapInfo
	if not worldInfo and serverMapInfo then
		self.PluginBtn:Hide()
		self.UploadBtn:Hide()
		self.ShareBtn:Show()
		self.StartOnlineGameBtn:Show()
		self.StartGameBtn:Show()
		self.PauseDownLoadBtn:Hide()
		self:GetChild("ConnoisseurIcon",self.introduceTab):Hide()
		--处理地图作者迷你号
		if gIsSingleGame then
			self:GetChild("Mini",self.introduceTab):Hide()
		else
			self:GetChild("Mini",self.introduceTab):Show()
			self:GetChild("Mini",self.introduceTab):SetText( "( " .. tostring(getShortUin(serverMapInfo.author_uin)) .. " )" );
		end
		--地图名
		self:GetChild("PicExplain",self.introduceTab):SetText(serverMapInfo.name);
		--地图描述, 多语言显示
		local memoText = serverMapInfo.memo;
		if serverMapInfo.multilangdesc ~= "" then
			local lang_now  = serverMapInfo.translate_currentlang--get_userset_lang();
			print("UpdateShareArchiveInfoIntroduce:multilangdesc = ", serverMapInfo.multilangdesc);
			memoText = SignManagerGetInstance():parseTextFromLanguageJson(serverMapInfo.multilangdesc, lang_now);

			if not(memoText and #memoText > 0) then
				memoText = serverMapInfo.memo;
			end
		end
		if memoText == "" then
			self:GetChild("MapDesc",self.introduceTab):SetText(GetS(178));
		else
			self:GetChild("MapDesc",self.introduceTab):SetText(memoText);
		end

		--处理地图作者图像
		local headBtn = self:GetChild("HeadBtn",self.introduceTab)
		local headName = self:GetChild("Name",self.introduceTab)
		if AccountManager:getUin() == serverMapInfo.author_uin then
			headName:SetText(ReplaceFilterString(serverMapInfo.author_name))
			local realW = headName:GetTextExtentWidth(ReplaceFilterString(serverMapInfo.author_name))
			headName:SetWidth(realW)
			HeadFrameCtrl:CurrentHeadFrame(self:GetChild("Normal",headBtn):GetName());
			HeadFrameCtrl:CurrentHeadFrame(self:GetChild("PushedBG",headBtn):GetName());
			HeadCtrl:CurrentHeadIcon(self:GetChild("Icon",headBtn):GetName());
		else
			if serverMapInfo.author_avt ~= nil and serverMapInfo.author_avt ~= "" then
				local avt = JSON:decode(serverMapInfo.author_avt);
				HeadCtrl:SetPlayerHead(self:GetChild("Icon",headBtn):GetName(),3,avt);
			end
			HeadFrameCtrl:SetPlayerheadFrame(headBtn:GetName(),serverMapInfo.author_frame_id)
			headName:SetText(serverMapInfo.author_name)
		end

		--处理地图缩略图
		local checkwid = serverMapInfo.owid;
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid)
		local mapAppealStatus = MapAppealStatus(checkwid)
		if not BreakLawMapControl:IsMapBreakLaw(checkwid) and not IsMapNeadAppeal(checkwid) and serverMapInfo.opensvr ~= 2 then
			if getglobal("MiniWorksFrame"):IsShown() and serverMapInfo then
				GetMapThumbnail(serverMapInfo,self:GetChild("Pic",self.introduceTab):GetName());
			else
				local huires = Snapshot:getSnapshotTexture(checkwid);
				self:GetChild("Pic",self.introduceTab):SetTextureHuires(huires);
			end
		elseif IsMapNeadAppeal(checkwid) then
			self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_jubao.png");
			if mapAppealStatus == 0 then
				self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_empty.png");
			end
		else
			self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_jubao.png");
		end

		--地图标签
		local label = self:GetChild("GameModeName",self.introduceTab)
		local gameLabel = serverMapInfo.label;
		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(serverMapInfo.worldtype);
		end
		SetRoomTag(nil, label, gameLabel);
		-- if localMapInfo.owneruin == localMapInfo.realowneruin then
		-- 	if localMapInfo.worldtype == 4 then
		-- 		label:SetText(GetS(3807));
		-- 	elseif localMapInfo.worldtype == 5 then
		-- 		label:SetText(GetS(3806));
		-- 	end
		-- end
		--快速联机按钮显示文字
		if IsArchiveMapCollaborationMode() then
			self:GetChild("Name",self.StarOnlineBtn):SetText(GetS(25825))
		else
			self:GetChild("Name",self.StarOnlineBtn):SetText(GetS(3768))
		end

		--开始游戏按钮显示文字
		self:GetChild("Name",self.StartGameBtn):SetText(GetS(3767))
		self.StartGameBtn:SetClientUserData(0,1)

		--登录时间显示处理
		self:GetChild("CreateIcon",self.introduceTab):Hide()
		local timeFont = self:GetChild("CreateTime",self.introduceTab)
		timeFont:Hide()

		--备份和上线状态显示处理
		self:GetChild("StatusIcon1",self.introduceTab):Hide()
		self:GetChild("StatusText1",self.introduceTab):Hide()
		self:GetChild("StatusIcon2",self.introduceTab):Hide()
		self.StatusText2:Hide()

		--录像存档详情处理
		if self.EditVideoBtn:IsShown() then
			self.EditVideoBtn:Hide()
		end

		if self.PlayVideoBtn:IsShown() then
			self.PlayVideoBtn:Hide()
		end

		--处理现在和得分显示
		self:GetChild("DownLoadTag",self.introduceTab):Show()
		self:GetChild("DownLoadTagNum",self.introduceTab):Show()
		self:GetChild("ScoreTag",self.introduceTab):Show()
		self:GetChild("ScoreNum",self.introduceTab):Show()
		local downloadNum = tostring(serverMapInfo.download_count)
		self:GetChild("DownLoadTagNum",self.introduceTab):SetText(downloadNum)
		local score = string.format("%0.1f", serverMapInfo.star);
		score = score .. GetS(32073)
		self:GetChild("ScoreNum",self.introduceTab):SetText(score)

		--使用模板创建显示
		if GetInst("TempMapInterface"):CanAsTempCreate(serverMapInfo.owid) then
			self.UseTemp:Show()
		else
			self.UseTemp:Hide()
		end

		local state = GetMapDownloadBtnState(serverMapInfo)
		if not state then return end
		local status = state.isWaiting and 5 or state.buttontype
		if not status then return end
		if status == DOWNBTN_DOWNLOAD or status == DOWNBTN_CONTINUE_DOWNLOAD then 
			self.StartGameBtn:SetClientUserData(0,3)
			self:GetChild("Name",self.StartGameBtn):SetText(GetS(888))
			self.StartOnlineGameBtn:Hide()
		elseif status.buttontype == DOWNBTN_PAUSE_DOWNLOAD then 
			self.PauseDownLoadBtn:Show()
			self.StartOnlineGameBtn:Hide()
			self.StartGameBtn:Hide()
			self.PauseDownLoadBtn:SetClientUserData(0,1)
		else
			self.StartOnlineGameBtn:Show()
		end
		self:RefreshSettingPanel(refreshData)
		self:DynamicFreshBottomOperatorBtnPosition()
	elseif worldInfo then
		local mapArchiveStatus = GetInst("lobbyDataManager"):GetMapArchiveStatus()
		local isDownLoadMap = GetInst("lobbyDataManager"):IsDownLoadMapArchive(localMapInfo)
		local uploadBtn = self:GetChild("UploadBtn",self.introduceTab)
		if isDownLoadMap then
			self.PluginBtn:Hide()
			uploadBtn:Hide()
			self:GetChild("CreateTime",self.introduceTab):Hide()
			self:GetChild("CreateIcon",self.introduceTab):Hide()
			--下载数量和评分显示的逻辑
			self:GetChild("DownLoadTag",self.introduceTab):Show()
			self:GetChild("DownLoadTagNum",self.introduceTab):Show()
			self:GetChild("ScoreTag",self.introduceTab):Show()
			self:GetChild("ScoreNum",self.introduceTab):Show()
			local downloadNum = tostring(worldInfo.downloadNum)
			self:GetChild("DownLoadTagNum",self.introduceTab):SetText(downloadNum)
			local score = string.format("%0.1f", worldInfo.creditfloat);
			score = score .. GetS(32073)
			self:GetChild("ScoreNum",self.introduceTab):SetText(score)
		else
			self.PluginBtn:Show()
			self:GetChild("CreateIcon",self.introduceTab):Show()
			self:GetChild("CreateTime",self.introduceTab):Show()
			self:GetChild("DownLoadTag",self.introduceTab):Hide()
			self:GetChild("DownLoadTagNum",self.introduceTab):Hide()
			self:GetChild("ScoreTag",self.introduceTab):Hide()
			self:GetChild("ScoreNum",self.introduceTab):Hide()
		end
	
		--初始化按钮显示部分
		self.PluginBtn:Show()
		self.ShareBtn:Show()
		self.StartGameBtn:Show()
		self.StartOnlineGameBtn:Show()

		----显示地图作者头像
		local headBtn = self:GetChild("HeadBtn",self.introduceTab)
		local headName = self:GetChild("Name",self.introduceTab)
		local rolemodel = localMapInfo.realModel;
		if rolemodel then
			HeadCtrl:SetPlayerHead(self:GetChild("Icon",headBtn):GetName(),2,rolemodel);
		end
		if AccountManager:getUin() == localMapInfo.realowneruin then
			headName:SetText(ReplaceFilterString(localMapInfo.realNickName))
			local realW = headName:GetTextExtentWidth(ReplaceFilterString(localMapInfo.realNickName))
			headName:SetWidth(realW)
			HeadFrameCtrl:CurrentHeadFrame(self:GetChild("Normal",headBtn):GetName());
			HeadFrameCtrl:CurrentHeadFrame(self:GetChild("PushedBG",headBtn):GetName());
			HeadCtrl:CurrentHeadIcon(self:GetChild("Icon",headBtn):GetName());
		else
			if localMapInfo.realAVT ~= nil and localMapInfo.realAVT ~= "" then
				local avt = JSON:decode(localMapInfo.realAVT);
				HeadCtrl:SetPlayerHead(self:GetChild("Icon",headBtn):GetName(),3,avt);
			end
			HeadFrameCtrl:SetPlayerheadFrame(headBtn:GetName(),localMapInfo.ownerIconFrame)
			headName:SetText(localMapInfo.realNickName)
		end
	
		--显示地图作者迷你号
		changeAbroadRealowneruin(localMapInfo)  	--转换海外版本
		print("=====localMapInfo.realowneruin====",localMapInfo.realowneruin)
		if gIsSingleGame then
			self:GetChild("Mini",self.introduceTab):Hide()
		else
			self:GetChild("Mini",self.introduceTab):Show()
			self:GetChild("Mini",self.introduceTab):SetText( "( " .. tostring(getShortUin(localMapInfo.realowneruin)) .. " )" );
		end

		--鉴赏家信息刷新
		if getExpert().stat == 2 then
			local offsetx = 8 + headName:GetWidth() + 10
			local offsety = 4
			self:GetChild("ConnoisseurIcon",self.introduceTab):SetPoint("topleft",self:GetChild("HeadBtn",self.introduceTab):GetName(),"topright",offsetx,offsety)
			self:GetChild("ConnoisseurIcon",self.introduceTab):Show()
		else
			self:GetChild("ConnoisseurIcon",self.introduceTab):Hide()
		end
	
		--地图名
		self:GetChild("PicExplain",self.introduceTab):SetText(localMapInfo.worldname);

		--地图描述, 多语言显示
		local memoText = localMapInfo.memo;
		if localMapInfo and localMapInfo.owneruin ~= localMapInfo.realowneruin then
			if localMapInfo.multilangdesc then
				local lang_now  = localMapInfo.translate_currentlang--get_userset_lang();
				print("UpdateShareArchiveInfoIntroduce:multilangdesc = ", localMapInfo.multilangdesc);
				memoText = SignManagerGetInstance():parseTextFromLanguageJson(localMapInfo.multilangdesc, lang_now);

				if not(memoText and #memoText > 0) then
					memoText = localMapInfo.memo;
				end
			end
		end
		if memoText == "" then
			self:GetChild("MapDesc",self.introduceTab):SetText(GetS(178));
		else
			self:GetChild("MapDesc",self.introduceTab):SetText(memoText);
		end

		--地图标签
		local label = self:GetChild("GameModeName",self.introduceTab)
		local gameLabel = localMapInfo.gameLabel;
		if gameLabel == 0 then
			gameLabel = GetLabel2Owtype(localMapInfo.worldtype);
		end
		SetRoomTag(nil, label, gameLabel);
		if localMapInfo.owneruin == localMapInfo.realowneruin then
			if localMapInfo.worldtype == 4 then
				label:SetText(GetS(3807));
			elseif localMapInfo.worldtype == 5 then
				label:SetText(GetS(3806));
			end
		end

		--截图
		local checkwid = localMapInfo.fromowid;
		if checkwid == 0 then
			checkwid = localMapInfo.worldid;
		end
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid)
		local mapAppealStatus = MapAppealStatus(checkwid)
		if not BreakLawMapControl:IsMapBreakLaw(checkwid) and not IsMapNeadAppeal(checkwid) and localMapInfo.OpenSvr ~= 2 then
			if getglobal("MiniWorksFrame"):IsShown() and serverMapInfo then
				GetMapThumbnail(serverMapInfo,self:GetChild("Pic",self.introduceTab):GetName());
			else
				local huires = Snapshot:getSnapshotTexture(localMapInfo.worldid);
				self:GetChild("Pic",self.introduceTab):SetTextureHuires(huires);
			end
		elseif IsMapNeadAppeal(checkwid) then
			self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_jubao.png");
			if mapAppealStatus == 0 then
				self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_empty.png");
			end
		else
			self:GetChild("Pic",self.introduceTab):SetTexture("ui/snap_jubao.png");
		end

		--快速联机按钮显示文字
		if IsArchiveMapCollaborationMode() then
			self:GetChild("Name",self.StarOnlineBtn):SetText(GetS(25825))
		else
			self:GetChild("Name",self.StarOnlineBtn):SetText(GetS(3768))
		end

		--开始游戏按钮显示文字
		self:GetChild("Name",self.StartGameBtn):SetText(GetS(3767))
		self.StartGameBtn:SetClientUserData(0,1)

		if isDownLoadMap then
			if  worldInfo.openpushtype >= 4 and worldInfo.openpushtype == 6 then
				self.StartGameBtn:SetClientUserData(0,2)
				self:GetChild("Name",self.StartGameBtn):SetText(GetS(888))
				self.StartGameBtn:Show()
			end
		end
		if worldInfo.open > 0 then
			if worldInfo.openpushtype == 3 or worldInfo.openpushtype == 6 then --云保存了没数据
				self.StartGameBtn:SetClientUserData(0,2)
				self:GetChild("Name",self.StartGameBtn):SetText(GetS(888))
				self.StartGameBtn:Show()
			end
		end

		--登录时间显示处理
		local timeFont = self:GetChild("CreateTime",self.introduceTab)
		if localMapInfo.logintime == 0 then
			timeFont:SetText(GetS(512));
		else
			local curTime 	= os.time();
			local times	= math.floor(localMapInfo.logintime/86400) * 86400
			if curTime - times >= 86400 then		--大于一天，显示日期天数。
				if GetApartDay(curTime, times) == 1 then
					timeFont:SetText(GetS(513)..GetS(516));
				else
					timeFont:SetText(GetApartDay(curTime, times)..GetS(514)..GetS(516));
				end
			else
				timeFont:SetText(os.date("%H", localMapInfo.logintime)..":"..os.date("%M", localMapInfo.logintime)..GetS(516));
			end
		end

		--已备份和已上线状态显示逻辑处理
		local bakupStatBk = self:GetChild("StatusIcon1",self.introduceTab)
		local bakupStat = self:GetChild("StatusText1",self.introduceTab)
		if (not IsNewbieWorld(localMapInfo.worldid)) and CSOWorld:checkWorldHasBackup(localMapInfo.worldid) then
			bakupStat:Show();
			bakupStatBk:Show()
			bakupStat:SetText(GetS(4030));
		else
			bakupStat:Hide();
			bakupStatBk:Hide()
		end
		if mapArchiveStatus then
			local statusText = mapArchiveStatus.text
			if statusText and statusText ~= "" then
				self.StatusText2:SetText("#L"..statusText,0,255,0)
				self:GetChild("StatusIcon2",self.introduceTab):Show()
				self.StatusText2:Show()
			else
				self.StatusText2:Hide()
				self:GetChild("StatusIcon2",self.introduceTab):Hide()
			end
		end

		--已上线逻辑处理
		self:GetChild("UploadProgressTex",uploadBtn):SetWidth(0)
		self:GetChild("ProgressBarBkg",uploadBtn):Hide()
		self:GetChild("UploadProgressTex",uploadBtn):Hide()
		--uploadBtn:Hide()
		local isNewbieWorld = IsNewbieWorld(localMapInfo.worldid)
		if isNewbieWorld then
			self.ShareBtn:Hide()
			uploadBtn:Hide()
			self.StartOnlineGameBtn:Hide()
		end
		if (not (isNewbieWorld or isDownLoadMap)) then
			if worldInfo.open == 2 then
				if not if_open_mapupload_autonymcheck() or AccountSafetyCheck:MiniAutonymCheckState() then
					self:GetChild("Text",uploadBtn):SetText(GetS(30005)) -- 更新上传
					uploadBtn:Show()
				end
			end
			if worldInfo.openpushtype == 0 then --已分享
				self:GetChild("Text",uploadBtn):SetText(GetS(30005)) -- 更新上传
				uploadBtn:Show()
			end
			if worldInfo.openpushtype == 2 then --暂停分享
				self:GetChild("Text",uploadBtn):SetText(GetS(3922)) -- 更新上传
				uploadBtn:Show()
			end
		end

		--插件入口显示逻辑
		if AccountManager:canEditMod(localMapInfo.worldid) and getglobal("ExhibitionMapFrame"):IsShown()==false then
			self.PluginBtn:Show()
		else
			self.PluginBtn:Hide()
		end

		local isMyUnUpload = GetInst("lobbyDataManager"):IsMyOwnUnUploadMapArchive(localMapInfo)
		if isMyUnUpload then
			self:GetChild("Text",self.UploadBtn):SetText(GetS(3922))
			self:GetChild("PicMagnifier",self.introduceTab):Hide()
		else
			if isNewbieWorld or (mapArchiveStatus and (mapArchiveStatus.enum == MapStatusEnum.APPEAL or mapArchiveStatus.enum == MapStatusEnum.BAN)) then
				self:GetChild("PicMagnifier",self.introduceTab):Hide()
			else
				self:GetChild("PicMagnifier",self.introduceTab):Show()
			end
		end

		local isMyUpload = GetInst("lobbyDataManager"):IsMyOwnUploadedMapArchive(localMapInfo)
		if isMyUpload then
			self:GetChild("Text",self.UploadBtn):SetText(GetS(30005))
			if localMapInfo.open == 2 then
				self:GetChild("PicMagnifier",self.introduceTab):Hide()
			else
				self:GetChild("PicMagnifier",self.introduceTab):Show()
			end
		end

		if mapArchiveStatus then
			local statusEnum = mapArchiveStatus.enum
			if statusEnum == MapStatusEnum.APPEAL or statusEnum == MapStatusEnum.BAN then
				
				if self.PluginBtn:IsShown() then
					self:GetChild("Normal",self.PluginBtn):SetGray(true)
					self.PluginBtn:SetDisableState()
				end

				if self.ShareBtn:IsShown() then
					self:GetChild("Normal",self.ShareBtn):SetGray(true)
					self.ShareBtn:SetDisableState()
				end

				if self.UploadBtn:IsShown() then
					self:GetChild("Normal",self.UploadBtn):SetGray(true)
					self.UploadBtn:SetDisableState()
				end

				bakupStatBk:SetGray(true)
			else
				if self.PluginBtn:IsShown() then
					self.PluginBtn:Enable()
				end
				if self.ShareBtn:IsShown() then
					self.ShareBtn:Enable()
				end
				if self.UploadBtn:IsShown() then
					self.UploadBtn:Enable()
				end

				bakupStatBk:SetGray(false)
			end
		end

		--录像存档详情处理
		if self.EditVideoBtn:IsShown() then
			self.EditVideoBtn:Hide()
		end

		if self.PlayVideoBtn:IsShown() then
			self.PlayVideoBtn:Hide()
		end

		if mapArchiveStatus then
			local videoMode = mapArchiveStatus.videoMode
			if videoMode then
				if isDownLoadMap then
					self:GetChild("Name",self.EditVideoBtn):SetText(GetS(7562))--查看地图 
					self.EditVideoBtn:Show()
					self.EditVideoBtn:SetPoint("left", self:GetChild("SettingsBtn",self.introduceTab):GetName(), "right", 10, 0);
					--self.EditVideoBtn:SetClientUserData(0,1)
					self:GetChild("Name",self.PlayVideoBtn):SetText(GetS(7518))--播放录像
					self.PlayVideoBtn:Show()
					--self.PlayVideoBtn:SetClientUserData(0,2)  
				else
					if CSMgr:isWorldRecordHaveCamera(localMapInfo.worldid) then
						self:GetChild("Name",self.EditVideoBtn):SetText(GetS(7517)) --编辑录像
						self.EditVideoBtn:Show()
						self.EditVideoBtn:SetPoint("left",self.SettingBtn:GetName(), "right", 10, 0);
						--self.EditVideoBtn:SetClientUserData(0,1)
						self:GetChild("Name",self.PlayVideoBtn):SetText(GetS(7518)) --播放录像
						self.PlayVideoBtn:Show()
						--self.PlayVideoBtn:SetClientUserData(0,1)  
					else
						self:GetChild("Name",self.EditVideoBtn):SetText(GetS(7517))--编辑录像
						self.EditVideoBtn:Show()
						self.EditVideoBtn:SetPoint("bottom",self.introduceTab:GetName(), "bottom", 0, -17);
						--self.EditVideoBtn:SetClientUserData(0,1)
						self.PlayVideoBtn:Hide()
					end
				end
				self.PluginBtn:Hide()
				self.ShareBtn:Hide()
				self.StartGameBtn:Hide()
				self.StartOnlineGameBtn:Hide()
			end
		end
	
		--使用模板创建显示
		if GetInst("TempMapInterface"):CanAsTempCreate(localMapInfo.worldid) then
			self.UseTemp:Show()
		else
			self.UseTemp:Hide()
		end

		--刷新设置面板
		self:RefeshPanelOperatorBtn(refreshData)
		self:RefreshSettingPanel(refreshData)
		self:RefreshTag(refreshData)
		self:DynamicFreshBottomOperatorBtnPosition()
	end
	if gIsSingleGame then
		self.UploadBtn:Hide()
	end
end

function MapDetailInfoView:RefreshTag(refreshData)

	local localMapInfo  = refreshData.localMapData;
	localMapInfo.TempType = localMapInfo.TempType or 1
	localMapInfo.worldtype = localMapInfo.worldtype or 1
	localMapInfo.pwid = localMapInfo.pwid or 1
	local _tagConfig = {
		{uiName = "MapDetailInfoContentPanelIntroduceTempMapTypeTag",text = function()
			local _tempTypeDescStrIDs = {34407, 34406};
			local _tempTypeDescID = _tempTypeDescStrIDs[localMapInfo.TempType];
			local _tempTypeStr = _tempTypeDescID and GetS(_tempTypeDescID) or "";
		 	return  _tempTypeStr;
		 end,
		needShow = function() return (localMapInfo.TempType > 0) and (localMapInfo.worldtype ~= 9 ) end},
		{uiName = "MapDetailInfoContentPanelIntroduceIsTempCreateTag",text = function() return GetS(34415) end,needShow = function() return (localMapInfo.pwid > 0) and (localMapInfo.worldtype ~= 9 ) end},
	}

	local _startX,_startY,_interValX = 35,315,5;

	local _index = 0;
	for i=1,#_tagConfig do
		local _data = _tagConfig[i];
		if _data.needShow() then
			_index = _index + 1;
			if _index == 1 then
				getglobal(_data.uiName):SetPoint("topleft", "MapDetailInfoContentPanelIntroduce", "topleft",_startX, _startY);
			else
				getglobal(_data.uiName):SetPoint("left", _tagConfig[_index-1].uiName, "right",_interValX, 0);
			end
			
			getglobal(_data.uiName):Show();

			getglobal(_data.uiName.."Text"):SetText(_data.text());

		else
			getglobal(_data.uiName):Hide();
		end 
	end

end

function MapDetailInfoView:RefreshSettingOperatingUI()
	if self.SettingOperatingUI:IsShown() then
		self.SettingOperatingUI:Hide()
		self.SettingMaskBkg:Hide()
	else
		self.SettingOperatingUI:Show()
		self.SettingMaskBkg:Show()
	end
end

function MapDetailInfoView:CloseSettingOperatingUI()
	if self.SettingOperatingUI:IsShown() then
		self.SettingOperatingUI:Hide()
	end
	if self.BackUpInstructionUI:IsShown() then
		self.BackUpInstructionUI:Hide()
	end
	self.SettingMaskBkg:Hide()
end

--刷新详情面板操作相关按钮
function MapDetailInfoView:RefeshPanelOperatorBtn(refreshData)
	self:reFreshUploadAndDownloadProgress(refreshData.localMapData.worldid)
end

--刷新设置面板
function MapDetailInfoView:RefreshSettingPanel(refreshData)
	
	local UIConfig = GetInst("lobbyDataManager"):GetMapDetailPanelUIConfig()
	local mapArchiveStatus = GetInst("lobbyDataManager"):GetMapArchiveStatus()
	local vedioMode = mapArchiveStatus.videoMode
	local mapStatusEnum = mapArchiveStatus.enum
	local settingConfigTab = {}

	if mapStatusEnum == MapStatusEnum.UNUPLOAD then
		if vedioMode then
			settingConfigTab = UIConfig.unUploadMap.videosetting
		else
			settingConfigTab = UIConfig.unUploadMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.UPLOADED then
		if vedioMode then
			settingConfigTab = UIConfig.uploadedMap.videosetting
		else
			settingConfigTab = UIConfig.uploadedMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.SAVED then
		if vedioMode then
			settingConfigTab = UIConfig.savedMap.videosetting
		else
			settingConfigTab = UIConfig.savedMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.DOWNLOAD then
		if vedioMode then
			settingConfigTab = UIConfig.downloadMap.videosetting
		else
			settingConfigTab = UIConfig.downloadMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.APPEAL then
		if vedioMode then
			settingConfigTab = UIConfig.appealMap.videosetting
		else
			settingConfigTab = UIConfig.appealMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.BAN then
		if vedioMode then
			settingConfigTab = UIConfig.banMap.videosetting
		else
			settingConfigTab = UIConfig.banMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.COLLECT then
		if vedioMode then
			settingConfigTab = UIConfig.collectMap.videosetting
		else
			settingConfigTab = UIConfig.collectMap.setting
		end
	elseif mapStatusEnum == MapStatusEnum.CANMODIFY then
		if vedioMode then
			settingConfigTab = UIConfig.canModify.videosetting
		else
			settingConfigTab = UIConfig.canModify.setting
		end
	elseif mapStatusEnum == MapStatusEnum.RE_EXAMINE then
		if vedioMode then
			settingConfigTab = UIConfig.re_examine.videosetting
		else
			settingConfigTab = UIConfig.re_examine.setting
		end
	elseif mapStatusEnum == MapStatusEnum.REVIEW then
		if vedioMode then
			settingConfigTab = UIConfig.reviewing.videosetting
		else
			settingConfigTab = UIConfig.reviewing.setting
		end
	end
	if refreshData.localMapData then
		local isNewbieWorld = IsNewbieWorld(refreshData.localMapData.worldid)
		if isNewbieWorld then
			settingConfigTab = UIConfig.newPlayerMap.setting
		end
	elseif refreshData.serverMapData  then
		local isNewbieWorld = IsNewbieWorld(refreshData.serverMapData.owid)
		if isNewbieWorld then
			settingConfigTab = UIConfig.newPlayerMap.setting
		end
	end
	self:AllConditionsRefreshSettingPanelContent(settingConfigTab,mapStatusEnum,refreshData)
end

function MapDetailInfoView:AllConditionsRefreshSettingPanelContent(contents,statusEnum,mapDetailInfo)
	local function revertTable(srcTab)
		local tmp = {}
		for index = 1, #srcTab do
			local key = #srcTab + 1 - index
			tmp[index] = srcTab[key]
		end
		return tmp
	end
	local function isCanEdit(info)
		local worldInfo = info.localMapData
		if worldInfo then
			local isMyOwnMaps = GetInst("lobbyDataManager"):IsMyOwnMapArchive(worldInfo)
			if isMyOwnMaps then
				if worldInfo.worldtype == 5 or worldInfo.worldtype == 4 then
					return true
				end
			end
			return false
		else
			return false
		end
	end
	local function filterCannotEditMenu(srcTab)
		for index = 1, #srcTab do
			if srcTab[index] == "editModeBtn" then
				table.remove(srcTab, index)
				return
			end
		end
	end

	local function disableItem(item,settingConfig,statusEnum)
		if statusEnum == MapStatusEnum.APPEAL or statusEnum == MapStatusEnum.BAN then
			-- local isUnUpload = GetInst("lobbyDataManager"):IsMyOwnUnUploadMapArchive(mapDetailInfo)
			-- if isUnUpload then
			-- 	settingConfig = "deleteMapBtn" and settingConfig ~= "deleteMapBtn"
			-- end
			if settingConfig ~= "cancelUploadBtn" and settingConfig ~= "appealBtn" then
				self:GetChild("TitleIcon",item):SetGray(true)
				self:GetChild("SelectIcon",item):SetGray(true)
				--self:GetChild("Title",item):SetTextColor(55,54,51)
				--item:Disable()
				item:SetDisableState()
			end
		end
	end

	local function downloadCollectMapArchiveChangedDeleteMenu(statusEnum,srcTab)
		local isCollectTapFlag = GetInst("lobbyDataManager"):GetCollectMapArchiveFlag()
		if statusEnum == MapStatusEnum.DOWNLOAD and isCollectTapFlag == true then
			for index = 1, #srcTab do
				if srcTab[index] == "deleteMapBtn" then
					srcTab[index] = "uncollect"
					return
				end
			end
		end
		return
	end
	local yPos = 0 --y轴坐标
	local totalYPos = 0
	
	--收藏分页，已下载地图，删除菜单修改为取消收藏
	local tmpContents = deep_copy_table(contents)
	downloadCollectMapArchiveChangedDeleteMenu(statusEnum,tmpContents)
	
	if not isCanEdit(mapDetailInfo) then
		filterCannotEditMenu(tmpContents)
	end
	local reverseTab = revertTable(tmpContents)
	local settingSize = #reverseTab
	for index = 1, 5 do
		local ItemUI = self:GetChild("Item" .. index,self.SettingOperatingUIContent)
		if index <= settingSize then
			ItemUI:Enable()
			--self:GetChild("Title",ItemUI):SetTextColor(255,255,255)
			local settingConfig = reverseTab[index]
			disableItem(ItemUI,settingConfig,statusEnum)
			self:RefreshSettingPanelContentItem(settingConfig,ItemUI)
			ItemUI:Show()
			ItemUI:SetPoint("bottomleft", self.SettingOperatingUIContent:GetName(), "bottomleft", 2, yPos)
			yPos = yPos - 60
		else
			ItemUI:Hide()
		end
	end
	self:SetSettingPanelSize(settingSize*60)
end

function MapDetailInfoView:SetSettingPanelSize(yPos)
	self:GetChild("Bkg",self.SettingOperatingUI):SetHeight(yPos)
	self.SettingOperatingUI:SetHeight(yPos)
end

function MapDetailInfoView:RefreshSettingPanelContentItem(settingConfig,itemUI)
	local title = self:GetChild("Title",itemUI)
	local icon = self:GetChild("TitleIcon",itemUI)
	local bkg2 = self:GetChild("Bkg2",itemUI)
	local select_icon = self:GetChild("SelectIcon",itemUI)
	select_icon:Hide()
	bkg2:Hide()
	if settingConfig == "backupBtn" then
		title:SetText(GetS(4000))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_backupandrestore_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.BACKUP_RECOVER)
	elseif settingConfig == "materialBtn" then
		title:SetText(GetS(4770))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_material_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.MATERIAL)
	elseif settingConfig == "deleteMapBtn" then
		title:SetText(GetS(30000))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_delete_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.DELETE)
	elseif settingConfig == "editModeBtn" then
		title:SetText(GetS(34003))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_input_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.EDIT_MODE_START)
	elseif settingConfig == "cancelUploadBtn" then
		title:SetText(GetS(16118))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_shield_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.CANCEL_UPLOAD)
	elseif settingConfig == "appealBtn" then
		title:SetText(GetS(10630))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_tipoff_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.APPEAL)
	elseif settingConfig == "unreview" then
		title:SetText(GetS(10651))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_audit_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.UNREVIEW)
	elseif settingConfig == "videoexport" then
		title:SetText(GetS(7590))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_video_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.VIDEO_EXPORT)
	elseif settingConfig == "uncollect" then
		title:SetText(GetS(498))
		icon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		icon:SetTexUV("icon_unlike_white.png")
		itemUI:SetClientUserData(0,self.define.SettingContentEvent.UNCOLLECT)
	end
end

function MapDetailInfoView:RefreshSelectedStatusForSettingCell(selectedCell)
	local cellSet = {
		self:GetChild("Item1",self.SettingOperatingUIContent),
		self:GetChild("Item2",self.SettingOperatingUIContent),
		self:GetChild("Item3",self.SettingOperatingUIContent),
		self:GetChild("Item4",self.SettingOperatingUIContent),
		self:GetChild("Item5",self.SettingOperatingUIContent)
	}
	for i = 1, 5 do
		if cellSet[i]:IsShown() then
			self:GetChild("Bkg2",selectedCell):Show()
			self:GetChild("SelectIcon",selectedCell):Show()
			if cellSet[i] ~= selectedCell then
				self:GetChild("Bkg2",cellSet[i]):Hide()
				self:GetChild("SelectIcon",cellSet[i]):Hide()
			end
		end
	end
end

function MapDetailInfoView:reFreshUploadAndDownloadProgress(owid)
	local worldInfo = AccountManager:findWorldDesc(owid)
	if worldInfo ~= nil then
		local isDownLoad = GetInst("lobbyDataManager"):IsDownLoadMapArchive(worldInfo)
		local isMyMapArchive = GetInst("lobbyDataManager"):IsMyOwnMapArchive(worldInfo)
		local upLoadBtn = self:GetChild("UploadBtn",self.introduceTab)
		local loadDownloadBkg = self:GetChild("ProgressBarBkg",self.PauseDownLoadBtn)
		local loadDownloadBar = self:GetChild("UploadProgressTex",self.PauseDownLoadBtn)
		if worldInfo.openpushtype == 6 then
			loadDownloadBkg = self:GetChild("ProgressBarBkg",self.ResumDownLoadBtn)
			loadDownloadBar = self:GetChild("UploadProgressTex",self.ResumDownLoadBtn)
		end
		if isMyMapArchive then
			if worldInfo.openpushtype == 1 then
				self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(0)
				self:GetChild("ProgressBarBkg",upLoadBtn):Show();
				self:GetChild("UploadProgressTex",upLoadBtn):Show();
				self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(1.0*worldInfo.openpushprocess);
			elseif worldInfo.openpushtype == 2 then --暂停分享
				self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(0)
				self:GetChild("ProgressBarBkg",upLoadBtn):Show();
				self:GetChild("UploadProgressTex",upLoadBtn):Show();
				self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(0.68*worldInfo.openpushprocess);
			elseif worldInfo.open == 0 then
				if worldInfo.openpushtype == 0 or worldInfo.openpushtype == 3 then	--什么都不干
					self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(0)
					self:GetChild("ProgressBarBkg",upLoadBtn):Hide();
					self:GetChild("UploadProgressTex",upLoadBtn):Hide();
				end
			elseif worldInfo.open >= 0 then
				if worldInfo.open == 2 or worldInfo.openpushtype == 0 or worldInfo.openpushtype == 3 then
					self:GetChild("UploadProgressTex",upLoadBtn):SetWidth(0)
					self:GetChild("ProgressBarBkg",upLoadBtn):Hide();
					self:GetChild("UploadProgressTex",upLoadBtn):Hide();
				end
			end
		end

		--处理下载地图存档状态
		self.PauseDownLoadBtn:Hide()
		self.ResumDownLoadBtn:Hide()
		--self.StartGameBtn:Show()
		loadDownloadBkg:Hide()
		loadDownloadBar:Hide()
		if IsNewbieWorld(worldInfo.worldid) then
			self.PauseDownLoadBtn:Hide()
			self.ResumDownLoadBtn:Hide()
		elseif isDownLoad then
			if worldInfo.openpushtype >= 4 then
				loadDownloadBkg:Show()
				loadDownloadBar:Show()
				local process = worldInfo.openpushprocess;
				loadDownloadBar:SetWidth(1.82*process);
				if worldInfo.openpushtype == 4 or worldInfo.openpushtype == 5 then
					self.PauseDownLoadBtn:Show()
					self.StartGameBtn:Hide()
					upLoadBtn:Hide()
				end
			end
		else
			if worldInfo.open > 0 then
				if worldInfo.openpushtype >= 4 then --下载
					local process = AccountManager:checkLoadWorld(worldInfo.worldid);
					loadDownloadBar:SetWidth(1.82*process);
					loadDownloadBkg:Show()
					loadDownloadBar:Show()
					if worldInfo.openpushtype == 4 or worldInfo.openpushtype == 5 then
						self.PauseDownLoadBtn:Show()
						upLoadBtn:Hide()
					elseif worldInfo.openpushtype == 6 then --暂停下载
						self.PauseDownLoadBtn:Hide()
						self.StartGameBtn:Hide()
						self.ResumDownLoadBtn:Show()
					end
				end
			end
		end
		self:GetChild("Name",self.StartGameBtn):SetText(GetS(3767))
		self.StartGameBtn:SetClientUserData(0,1)
		if isDownLoadMap then
			if  worldInfo.openpushtype >= 4 and worldInfo.openpushtype == 6 then
				self.StartGameBtn:SetClientUserData(0,2)
				self:GetChild("Name",self.StartGameBtn):SetText(GetS(888))
			end
		end
		if worldInfo.open > 0 then
			if worldInfo.openpushtype == 3 or worldInfo.openpushtype == 6 then --云保存了没数据
				self.StartGameBtn:SetClientUserData(0,2)
				self:GetChild("Name",self.StartGameBtn):SetText(GetS(888))
			end
		end
	else

	end
end

function MapDetailInfoView:reFreshUploadBtnStatus(text)
	local upLoadBtn = self:GetChild("UploadBtn",self.introduceTab)
	self:GetChild("Text",upLoadBtn):SetText(text)
end

function MapDetailInfoView:DynamicFreshBottomOperatorBtnPosition()
	if self.ShareBtn:IsShown() then
		self.ShareBtn:SetPoint("topleft",self:GetChild("MapDesc",self.introduceTab):GetName(),"bottomleft",2,15)
		if self.PluginBtn:IsShown() then
			self.PluginBtn:SetPoint("left",self.ShareBtn:GetName(),"right",44,0)
			if self.UploadBtn:IsShown() then
				self.UploadBtn:SetPoint("left",self.PluginBtn:GetName(),"right",44,0)
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.UploadBtn:GetName(),"right",44,0)
				end
			else
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.PluginBtn:GetName(),"right",44,0)
				end
			end
		else
			if self.UploadBtn:IsShown() then
				self.UploadBtn:SetPoint("left",self.ShareBtn:GetName(),"right",44,0)
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.UploadBtn:GetName(),"right",44,0)
				end
			else
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.ShareBtn:GetName(),"right",44,0)
				end
			end
		end
	else
		if self.PluginBtn:IsShown() then
			self.PluginBtn:SetPoint("topleft",self:GetChild("MapDesc",self.introduceTab):GetName(),"bottomleft",2,15)
			if self.UploadBtn:IsShown() then
				self.UploadBtn:SetPoint("left",self.PluginBtn:GetName(),"right",44,0)
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.UploadBtn:GetName(),"right",44,0)
				end
			else
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.PluginBtn:GetName(),"right",44,0)
				end
			end
		else
			if self.UploadBtn:IsShown() then
				self.UploadBtn:SetPoint("topleft",self:GetChild("MapDesc",self.introduceTab):GetName(),"bottomleft",2,15)
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("left",self.UploadBtn:GetName(),"right",44,0)
				end
			else
				if self.UseTemp:IsShown() then
					self.UseTemp:SetPoint("topleft",self:GetChild("MapDesc",self.introduceTab):GetName(),"bottomleft",2,15)
				end
			end
		end
	end

	if self.StartGameBtn:IsShown() then
		if self.StartOnlineGameBtn:IsShown() then
			self.StartGameBtn:SetPoint("left",self.SettingBtn:GetName(),"right",10,0)
			self.StartOnlineGameBtn:SetPoint("left",self.StartGameBtn:GetName(),"right",10,0)
		else
			self.StartGameBtn:SetPoint("left",self.SettingBtn:GetName(),"right",78,0)
		end
	end

	if self.PauseDownLoadBtn:IsShown() then
		if self.StartOnlineGameBtn:IsShown() then
			self.PauseDownLoadBtn:SetPoint("left",self.SettingBtn:GetName(),"right",10,0)
			self.StartOnlineGameBtn:SetPoint("left",self.PauseDownLoadBtn:GetName(),"right",10,0)
		else
			self.PauseDownLoadBtn:SetPoint("left",self.SettingBtn:GetName(),"right",78,0)
		end
	end
end