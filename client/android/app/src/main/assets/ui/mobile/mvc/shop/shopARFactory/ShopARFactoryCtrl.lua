--声明
local ShopARFactoryCtrl = Class("ShopARFactoryCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopARFactoryCtrl:Create(param)
	return ClassList["ShopARFactoryCtrl"].new(param)
end

--初始化
function ShopARFactoryCtrl:Init(param)
	self.define.isPlayAnim = true
	self.define.pageList = 
	{
		{
			id = 1,
			name = GetS(20348),
			isAvator = true,	--avator裸模
			skinId = 4100,
			-- animId = 10211,
			animId = 100211,
			isOpen = true,
			avatorTexPath = "ui/StarSkin_1.png_",
			fontPath = "ui/mobile/texture0/bigtex/font_dress",
		},
		{
			id = 2,
			name = GetS(20346),
			skinId = 77,
			animId = 300234,
			isOpen = true,
			fontPath = "ui/mobile/texture0/bigtex/font_dance",
		},
		{
			id = 3,
			name = GetS(20350),
			isOpen = false,
			fontPath = "ui/mobile/texture0/bigtex/font_update",
		},
	}

	self.define.FontTextureCfg =
	{
		{w = 300, h = 301, offsetX = 0, offsetY = -11, },
		{w = 396, h = 397, offsetX = -18, offsetY = -17, },
		{w = 300, h = 301, offsetX = 5, offsetY = -11, },
	}

	self.define.defaultPageId = 2
	self.define.bgEffect = 
	{
		path = "particles/ui_bg_ar.ent",
		posX = -1,
		posY = 100,
		posZ = -295,
	}
	self.define.dynamicBgEffect = 
	{
		path = "particles/ui_lz_ar.ent",
		posX = -1,
		posY = 100,
		posZ = -295,
	}
	self.define.actorEffect = 
	{
		path = "particles/ui_kk_ar.ent",
		posX = -1,
		posY = 100,
		posZ = -300,
	}
	self.define.selectEffect = 
	{
		path = "particles/ui_xz2_ar.ent",
		posX = -1,
		posY = 100,
		posZ = -295,
	}
	self.define.lockEffect = 
	{
		path = "particles/ui_qd_ar.ent",
		posX = -12,
		posY = 110,
		posZ = 100,
	}

	-- 星装扮
	self.define.minPageIndex = 1
	self.define.maxPageIndex = 5
	self.define.text1 = 20323
	self.define.text2 = 20324
	self.define.text3 = 20318
	self.define.text3Color = {203,227,255}
	self.define.defaultUrl = "http://www.mini1.cn"
	self.define.soundPath = "ui/mobile/texture2/bigtex/arblueprintcn.png"
	self.define.savePath = "data/arblueprint.png"
	self.define.downloadFailedTips = 20306
	self.define.downloadSuccessTips = 20307
	self.define.downloadTipsTime = 3
	self.define.className = "org/appplay/lib/GameBaseActivity"
	self.define.methodName = "copyARBlueprintPng"
	self.define.signature = "()Z"
	self.define.closeAccountTips = 762
	self.define.closeAccountTipsTime = 3
	self.define.statisticsId = 50000
	self.define.part1Text = 20243
	self.define.part2Text = 20244
	self.define.partTextColor = {203,227,255}
	--默认AR图片
	self.define.ARTexturePath = "entity/player/player12/body.png"
	self.dressStartX = 0
	self.dressEndX = 0

	--星舞动
	self.define.dancePageIndex = 1 -- 默认第一页
	self.danceStartY = 0
	self.danceEndY = 0
	self.define.fullSeatTips = 20235
	self.define.tempAnimList = {100211, 300234, 0};

	self.define.ShopARImportMiniPAvatarFrame = getglobal("ShopARImportMiniPAvatar")
	self.define.waitGetMiniPDataList = false --控制下载频率
end

--启动
function ShopARFactoryCtrl:Start()
	--创建页面列表	
	self.view:CreatePageList()
	self:Register()

	--模型动作初始化
	threadpool:work(function ()
        threadpool:wait(1.5)
        -- self:InitAnimPlay();
    end);
end


--注册事件监听
function ShopARFactoryCtrl:Register()
	self:RegisterEvent("GIE_AVATAR_AR_TEXTURE")
end

--处理事件监听
function ShopARFactoryCtrl:HandleEvent()
	self:GetMiniPDataList()
	local eventData = GameEventQue:getCurEvent()
	if arg1 == "GIE_AVATAR_AR_TEXTURE" then
		Log("event GIE_AVATAR_AR_TEXTURE")
		local txPath = eventData.body.avatarinfo.texturePath;
		local photoMode = eventData.body.avatarinfo.photographMode;
		local curSeatId = self.model:GetCurSeatId();
		local minipEntryMode = self.model:GetMiniPEntryMode()
		self:SetARPhotographMode(photoMode);
		GetInst("UIManager"):Open("ShopARScore",{seatId = curSeatId, texturePath = txPath, photographMode = photoMode})
		self:CloseDressGuidePanel()
		self:CloseBtnClicked()
	end
end

--刷新
function ShopARFactoryCtrl:Refresh()
	standReportEvent("23", "MINI_STAR_FACTORY_TOP"	, "-", "view")
	--设置默认选中子项
	self.model:SetSelectIndex(self.define.defaultPageId)
	--设置是否开启动效
	local isOpenAnim = getkv("ARFactoryIsOpenAnim")
	if isOpenAnim == nil then 
		self.model:SetIsOpenAnim(true)
	else
		self.model:SetIsOpenAnim(isOpenAnim)
	end 
	--显示页面
	local selectIndex,selectIndexs = self.model:GetSelectIndex()
	if self.define.isPlayAnim then 
		self.view:ShowPageWithAnim(selectIndexs)
	else
		self.view:ShowPage(selectIndexs)
	end 
	--播放背景音乐
	ClientMgr:playMusic("sounds/music/MiniStarBGM.ogg")	

	local env = get_game_env();
	if env == 1 then
		self.view:RefreshTestBtn();
	end
	self.view:UpdateUseActionBtnView()
end

--重置
function ShopARFactoryCtrl:Reset()
	-- self.view:StopAnim();
end

--刷新
function ShopARFactoryCtrl:Update()
	
end

--点击关闭按钮
function ShopARFactoryCtrl:CloseBtnClicked(nType)
	standReportEvent("23", "MINI_STAR_FACTORY_TOP"	, "close", "click")
	GetInst("UIManager"):Close(self.define.uiName)

	if nType and nType == 1 then
		--主动点击关闭按钮, 恢复背景音乐
		ClientMgr:playMusic("sounds/music/theme1.ogg");
	end

	RefreshMiniLobbyExRoleView() --mark by hfb for new minilobby
	local ArchiveUseActionCtrl = GetInst("UIManager"):GetCtrl("ArchiveUseAction", "uiCtrlOpenList")
	if ArchiveUseActionCtrl then
		ArchiveUseActionCtrl:CloseClicked()
	end
end

--点击功能按钮
function ShopARFactoryCtrl:FuncBtnClicked()
	self.view:OpenSettingMenu()
end

--点击帮助按钮
function ShopARFactoryCtrl:HelpBtnClicked_PC()
	self.view:OpenHelpPanel()
end

--点击关闭帮助按钮
function ShopARFactoryCtrl:CloseHelpBtnClicked()
	self.view:OpenHelpPanel()
end

--点击设置按钮
function ShopARFactoryCtrl:SettingBtnClicked()
	local isOpenAnim = self.model:GetIsOpenAnim()
	self.view:OpenSettingPanel(isOpenAnim)
end

--点击子项按钮
function ShopARFactoryCtrl:ItemClicked()
	local index = this:GetParentFrame():GetClientID()
	local selectIndex = self.model:GetSelectIndex()
	if index == selectIndex then 
		--子项进入
		if self.define.pageList[index] and self.define.pageList[index].isOpen then 
			if index == 1 then 
				if not if_open_ar_drawing() then
					ShowGameTips(GetS(100264))
					return
				end

				--导入星装扮处理
				self:ImportAvatar()
			elseif index == 2 then
				if not if_open_ar_motion() then
					ShowGameTips(GetS(100264))
					return
				end

				if ClientMgr:isPC() then
					ShowGameTips(GetS(20312))
				else
					--星舞动
					if ARInterface:isSupportable() then
						self.view:OpenDanceGuidePanel(true)
					else
						ShowGameTips(GetS(20467))
					end
				end
			end 
		else
			ShowGameTips(GetS(20350))
		end 
	else
		--子项移动
		self.model:SetSelectIndex(index)
		local selectIndex,selectIndexs = self.model:GetSelectIndex()
		self.view:MoveItem(selectIndexs)
	end 
end

--导入星装扮处理
function ShopARFactoryCtrl:ImportAvatar()
	--存档位置已满
	local useNum,openNum,maxNum = GetInst("ShopDataManager"):GetSkinSeatNum(2)
	if useNum >= openNum then
		ShowGameTips(GetS(self.define.fullSeatTips))
		return
	end

	--是否绑定小程序
	local setVal = AccountManager.account.leveldb and AccountManager.account.leveldb.bindcreator

	--星装扮
	self.view:OpenDressGuidePanel(true)
	self.view:ShowBottomBtn(true, setVal)

	--异步下载小程序导入avatar配置
	self:GetMiniPDataList()
end

--点击关闭设置面板按钮
function ShopARFactoryCtrl:CloseSettingPanelBtnClicked()
	self.view:OpenSettingPanel()
end

--点击开启关闭页面动效按钮
function ShopARFactoryCtrl:SettingPanelSwitchBtnClicked()
	local isOpenAnim = self.model:GetIsOpenAnim()
	self.model:SetIsOpenAnim(not isOpenAnim)
	self.view:ChangeSettingPanelSwitchState(not isOpenAnim)
end

--点击恢复默认按钮
function ShopARFactoryCtrl:SettingRecoverBtnClicked()
	self.model:SetIsOpenAnim(true)
	self.view:ChangeSettingPanelSwitchState(true)
	for i = 1, #self.define.pageList do
		local animId = self.define.pageList[i].animId
		local selectIndex = self.model:GetSelectIndex()
		if animId and animId > 0 then
			self.define.tempAnimList[i] = animId
			self.model:SetCurAnimId(i, animId)
			if selectIndex == i then
				self.view:UpdatePageItemAnim(i, animId);
			end
		end
	end
end

--点击外部链接按钮
function ShopARFactoryCtrl:SettingLinkBtnClicked()
	open_http_link("https://www.mini1.cn")
end

--初始化动作播放
function ShopARFactoryCtrl:InitAnimPlay()
	for i = 1, #self.define.pageList do
		local id = self.define.pageList[i].id;
		local animId = self.model:GetCurAnimId(id);

		if animId and animId > 0 then
			self.view:UpdatePageItemAnim(i, animId);
		end
	end
end

--点击选择动作按钮
function ShopARFactoryCtrl:SelectAnimBtnClicked()
	self.view:OpenSettingPanel()
	local function callback(animKey)
		local selectIndex = self.model:GetSelectIndex()
		local id = self.define.pageList[selectIndex].id
		self:PlayAnimByKey(selectIndex, animKey);
	end 
	local param = {}
	param.callBack = callback
	param.importType = "motion"
	param.motionType = {[MotionDataType.SINGLE]=true}
	GetInst("UIManager"):Open("FullyCustomModelImport",param)
end

--播放动作
function ShopARFactoryCtrl:PlayAnimByKey(selectIndex, animKey)
	local animId = self.define.pageList[selectIndex].animId;
	local id = self.define.pageList[selectIndex].id;

	if animKey then
		local motionData = ARMotionCapture:GetSingleMotionData(animKey.filename)

		if motionData then
			local Motion = motionData.Motion;

			if Motion then
				for k, v in pairs(Motion) do
					if k and v then
						local MotionID = v.MotionID;

						if MotionID then
							animId = CustomMotionMgr:findCusMotionID(MotionID)

							if animId > 0 then
								self.define.tempAnimList[selectIndex] = animId;
								self.model:SetCurAnimId(id, animId);
								self.view:UpdatePageItemAnim(selectIndex, animId);
							end
						end

						break;
					end
				end
			end
		end
	end
end

--点击左边切换按钮
function ShopARFactoryCtrl:LeftBtnClicked()
	local selectIndex = self.model:GetSelectIndex()
	local index = selectIndex - 1 
	if index < 1 then 
		index = #self.define.pageList
	end 
	self.model:SetSelectIndex(index)
	local selectIndex,selectIndexs = self.model:GetSelectIndex()
	self.view:MoveItem(selectIndexs)
end

--点击右边切换按钮
function ShopARFactoryCtrl:RightBtnClicked()
	local selectIndex = self.model:GetSelectIndex()
	local index = selectIndex + 1 
	if index > #self.define.pageList then 
		index = 1
	end
	self.model:SetSelectIndex(index)
	local selectIndex,selectIndexs = self.model:GetSelectIndex()
	self.view:MoveItem(selectIndexs)
end



------- 星装扮引导界面相关内容start ---------

-- 关闭星装扮引导界面
function ShopARFactoryCtrl:CloseDressGuidePanel()
	self.view:OpenDressGuidePanel(false)
end


--点击左侧翻页按钮
function ShopARFactoryCtrl:DressLeftBtnClicked()
	local curPageIndex = self.model:GetCurPageIndex()
	curPageIndex = curPageIndex - 1 
	if curPageIndex < 1 then
		curPageIndex = self.define.maxPageIndex 
	end 
	self.model:SetCurPageIndex(curPageIndex)
	self.view:DressGuideShowPage(curPageIndex)
end

--点击右侧翻页按钮
function ShopARFactoryCtrl:DressRightBtnClicked()
	local curPageIndex = self.model:GetCurPageIndex()
	curPageIndex = curPageIndex + 1 
	if curPageIndex > 5 then
		curPageIndex = self.define.minPageIndex 
	end 
	self.model:SetCurPageIndex(curPageIndex)
	self.view:DressGuideShowPage(curPageIndex)
end

--点击开始拍照按钮
function ShopARFactoryCtrl:StartBtnClicked()
	--关闭页面
	-- self:CloseBtnClicked()
	--账号封停
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(self.define.closeAccountTips),self.define.closeAccountTipsTime)
		return
	end
	--统计
	statisticsGameEvent(self.define.statisticsId,"%lls","StartARCameraBtn")

	self.model:SetMiniPEntryMode(false)
	local curSeatId = GetInst("ShopDataManager"):FindEmptySeatId(2)
	self.model:SetCurSeatId(curSeatId);
	if ClientMgr:isPC() then
		--PC走上传流程
		if true then
			local filename = gFuncGetOpenFileName(1);
			if filename and filename~="" then
				ClientMgr:cropARAvatarPhoto(filename, curSeatId)
			end
			setkv("ShopARFactoryBottomStart",true)
			self.view:RefreshBottomRedTag()
			do return end
		end
	else
		self:ARPhotograph(curSeatId)
	end
end

--详细信息
function ShopARFactoryCtrl:DressGuideCourseBtnClick()
	
end

--进入照相机按钮
function ShopARFactoryCtrl:ARPhotograph(seatId)
	if not ClientMgr:isPC() then
		local pictureName = self.model:GetTextureName(seatId);
		local PhotographMode = self.model:GetPhotographMode();
		if self:ARcameraAndroidOrIOSHelpBtn(pictureName) then
			return;
		end
		JavaMethodInvokerFactory:obtain()
			:setClassName("org/appplay/cameralib/CameraActivity")
			:setMethodName("setEnableMVCShop")
			:setSignature("(Z)V")
			:addBoolean(true)
			:call();
		if PhotographMode == 3 then
			ClientMgr:takeARCameraAvatar(pictureName, 3, true);
		elseif PhotographMode == 4 then
			if IsIosPlatform() then
				ClientMgr:takeARCameraAvatar(pictureName, 7, false);
			else
				ClientMgr:takeARCameraAvatar(pictureName, 6, false);
			end
			-- open the following if Android complete preview step
			-- ClientMgr:takeARCameraAvatar(pictureName, 4, false);
		else
			if self.model:GetCurPageIndex() == 1 then
				ClientMgr:takeARCameraAvatar(pictureName, 3, true);
			else
				ClientMgr:takeARCameraAvatar(pictureName, 4, true);
			end
		end
	end
end
--重新拍照
function ShopARFactoryCtrl:TakePhotosAgain()
	if self.model:GetMiniPEntryMode() then
		self:ImportAvatar()
		self:MiniPBtn_OnClick()
	else
		self:StartBtnClicked()
	end
end
--是否在移动端点帮助界面
function ShopARFactoryCtrl:ARcameraAndroidOrIOSHelpBtn(pictureName)
	local helpModeId = self.model:GetARcameraHelpMode();
	if helpModeId == 0 then
		return false;
	elseif helpModeId == 3 then
		ClientMgr:takeARCameraAvatar(pictureName, 3, false);
	elseif helpModeId == 4 then
		ClientMgr:takeARCameraAvatar(pictureName, 4, false);
	elseif helpModeId == 5 then
		ClientMgr:takeARCameraAvatar(pictureName, 5, false);
	elseif helpModeId == 6 then
		ClientMgr:takeARCameraAvatar(pictureName, 6, false);
	elseif helpModeId == 7 then
		ClientMgr:takeARCameraAvatar(pictureName, 7, false);
	else
		self:SetARcameraHelpMode(0);
		return false;
	end
	self:SetARcameraHelpMode(0);
	return true;
end
--移动端原生层调用
function ShopARFactoryCtrl:SetARcameraHelpMode(modeId)
	print("ShopARFactoryCtrl:SetARcameraHelpMode: ", modeId)
	self.model:SetARcameraHelpMode(modeId);
end

--移动端点击帮助按钮(只能移动端调用)
function ShopARFactoryCtrl:HelpBtnClicked()
	GetInst("UIManager"):Open("ShopARFactory",{entryType = 2, isMobileStart = true})
	print("ShopARFactoryCtrl:HelpBtnClicked")
end
--设置拍照模式
function ShopARFactoryCtrl:SetARPhotographMode(modeId)
	self.model:SetPhotographMode(modeId);
end

--点击DIY介绍按钮
function ShopARFactoryCtrl:DiyBtnClicked()
	self:DressRightBtnClicked()
end

--点击步骤引导按钮
function ShopARFactoryCtrl:StepGuideBtnClicked()
	local url = self.define.defaultUrl
	if ns_version.AR_wiki_url then
		url = ns_version.AR_wiki_url
	end
	open_http_link(url)
end

--点击官方蓝图
function ShopARFactoryCtrl:BluePrintBtnClicked()
	local url = self.define.defaultUrl
	if ns_version.AR_pic_url then
		url = ns_version.AR_pic_url
	end
	open_http_link(url)
end

--点击保存蓝图
function ShopARFactoryCtrl:SaveBluePrintBtnClicked()
	local sourcePath = self.define.soundPath
	local saveFlag = self.model:GetSaveBluePrintFlag()
	if ClientMgr:isPC() or ClientMgr:isApple() then
		local savePath = self.define.savePath
		if gFunc_isStdioFileExist(savePath) then
			if gFunc_getSmallFileMd5(sourcePath) == gFunc_getSmallFileMd5(savePath) then
				ShowGameTips(GetS(self.define.downloadSuccessTips),self.define.downloadTipsTime)
				return
			else
				gFunc_deleteStdioFile(savePath)
			end
		end
		local result = gFunc_copyFileFromPkgToStdio(sourcePath,savePath)
		if result then
			ShowGameTips(GetS(self.define.downloadSuccessTips),self.define.downloadTipsTime)
		else
			ShowGameTips(GetS(self.define.downloadFailedTips),self.define.downloadTipsTime)
		end
		if IsIosPlatform() and saveFlag then
			ClientMgr:scanImage(ClientMgr:getDataDir() .. savePath)
			self.model:SetSaveBluePrintFlag(false)
		end
	elseif ClientMgr:isAndroid() then
		local result = JavaMethodInvokerFactory:obtain()
			:setClassName(self.define.className)
			:setMethodName(self.define.methodName)
			:setSignature(self.define.signature)
			:call()
			:getBoolean()
		if result then
			ShowGameTips(GetS(self.define.downloadSuccessTips),self.define.downloadTipsTime)
		else
			ShowGameTips(GetS(self.define.downloadFailedTips),self.define.downloadTipsTime)
		end
	end
end

--帮助提示点击
function ShopARFactoryCtrl:StartTipsClicked()
	-- GetInst("UIManager"):Open("CommonHelp",{textTitle = GetS(20338), textContent = GetS(20339)})
	self:OpenARHelpFrame({textTitle = GetS(20338), textContent = GetS(20339)})
end

--图片按钮点击开始
function ShopARFactoryCtrl:DressPageBtnMouseDown()
	self.dressStartX = arg3
	self.dressEndX = arg3
end

--图片按钮点击过程
function ShopARFactoryCtrl:DressPageBtnMouseMove()
	self.dressEndX = arg3
end

--图片按钮点击结束
function ShopARFactoryCtrl:DressPageBtnMouseUp()
	if self.dressStartX - self.dressEndX < -20 then
		self:DressLeftBtnClicked()
	elseif self.dressStartX - self.dressEndX > 20 then
		self:DressRightBtnClicked()
	end
end

------- 新装扮引导界面相关内容end ---------


------- 星舞动引导界面相关内容start ---------

-- 关闭星舞动引导界面
function ShopARFactoryCtrl:CloseDanceGuidePanel()
	self.view:OpenDanceGuidePanel(false)
end

--点击左侧翻页按钮
function ShopARFactoryCtrl:DanceLeftBtnClicked()
	if self.define.dancePageIndex == 1 then
		self.define.dancePageIndex = 2
	else
		self.define.dancePageIndex = 1
	end
	self.view:DanceGuideShowPage(self.define.dancePageIndex)
end

--点击右侧翻页按钮
function ShopARFactoryCtrl:DanceRightBtnClicked()
	if self.define.dancePageIndex == 2 then
		self.define.dancePageIndex = 1
	else
		self.define.dancePageIndex = 2
	end
	self.view:DanceGuideShowPage(self.define.dancePageIndex)
end

--点击详细教程
function ShopARFactoryCtrl:DanceCourseBtnClicked()
	local url = self.define.defaultUrl
	if ns_version.AR_dance_wiki_url then
		url = ns_version.AR_dance_wiki_url
	end
	open_http_link(url)
end

--点击不能玩？
function ShopARFactoryCtrl:DanceQuestionBtnClicked()
	local url = self.define.defaultUrl
	if ns_version.AR_dance_question_url then
		url = ns_version.AR_dance_question_url
	end
	open_http_link(url)
end

--点击相机
function ShopARFactoryCtrl:DanceOpenBtnClicked()
	self:CloseDanceGuidePanel()
	self:CloseBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):CloseBtnClicked()
	-- 打开相机
	GetInst("UIManager"):Open("ARMotionCapture", {entryType = 1});
end

--图片按钮点击开始
function ShopARFactoryCtrl:DanceImgBtnMouseDown()
	self.danceStartY = arg4
	self.danceEndY = arg4
end

--图片按钮点击过程
function ShopARFactoryCtrl:DanceImgBtnMouseMove()
	self.danceEndY = arg4
end

--图片按钮点击结束
function ShopARFactoryCtrl:DanceImgBtnMouseUp()
	if self.danceEndY - self.danceStartY > 20 then
		self:DanceLeftBtnClicked()
	elseif self.danceEndY - self.danceStartY < -20 then
		self:DanceRightBtnClicked()
	end
end

------- 星舞动引导界面相关内容end ---------

function ShopARFactoryCtrl:OpenARHelpFrame(param)
	self.view:OpenARHelpFrame(true)
	self.view:SetHelpFrameTxt(param)
end

function ShopARFactoryCtrl:CloseARHelpFrameBtnClicked()
	self.view:OpenARHelpFrame(false)
end

function ShopARFactoryCtrl:HuaweiARTestBtnClick(seatid)
	if ClientMgr:isPureServer() then
		return
	end
	self:CloseDanceGuidePanel()
	self:CloseBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):CloseBtnClicked()
	LobbyFrameCloseBtn_OnClick();
	AREnginePresenter:displayShowARTestFrame();
end

function ShopARFactoryCtrl:ARMotionCaptureBtnClick(seatid)
	if ClientMgr:isPureServer() then
		return
	end
	self:CloseDanceGuidePanel()
	self:CloseBtnClicked()
	GetInst("UIManager"):GetCtrl("Shop"):CloseBtnClicked()
	LobbyFrameCloseBtn_OnClick();
	GetInst("UIManager"):Open("ARMotionCapture", {entryType = 2});
end

------- 小程序导入界面相关内容start ---------

function ShopARFactoryCtrl:MiniPBtn_OnClick()
	self.view:OpenImportMinipAvatar(true, self.model:GetMiniPnums(), self.model:GetMiniPImportData())
	self:GetMiniPDataList()
end

function ShopARFactoryCtrl:MiniPCover_OnClicked()
	Log("MiniPCover_OnClicked")
	local ind = this:GetClientID()
	local data = self.model:GetMiniPImportData()
	self.model:SetMiniPEntryMode(true)
	if data and data[ind] and data[ind].url then

		local url = data[ind].url
		local reverseUrl = string.reverse(url)
		local slashPos = string.find(reverseUrl,"/")
		reverseUrl = string.sub(reverseUrl,5,slashPos - 1)
		local filepath = g_download_root .. "minip_" .. string.reverse(reverseUrl)

		local function callback_(filename)
			local src = g_download_root .. "minip_" .. filename
			local dir = g_download_root ..  filename .. "/"
			local ret = CSOWorld:unzipFile2StdioDir(src, dir);
			if ret == 0 then
				gFunc_deleteStdioFile(src)
			end
			local curSeatId = GetInst("ShopDataManager"):FindEmptySeatId(2)
			self.model:SetCurSeatId(curSeatId);
			local filepic = dir .. "avatar_texture.jpg"
			self.define.ShopARImportMiniPAvatarFrame:Hide()
			if filepic and filepic~="" then
				ClientMgr:cropARAvatarPhoto(filepic, curSeatId)
			end
			gFunc_deleteStdioDir(dir)
		end

		ns_http.func.downloadFile(url, filepath, nil, callback_, string.reverse(reverseUrl))
	else
		self:GetMiniPDataList()
		self.view:OpenImportMinipAvatar(true, self.model:GetMiniPnums(), self.model:GetMiniPImportData())
	end
end

function ShopARFactoryCtrl:MiniPCloseBtn_OnClick()
	self.view:OpenImportMinipAvatar(false)
end

--已下载小程序导入数据
function ShopARFactoryCtrl:OnGetMiniPImportData(ret)
	self.model:SetMiniPImportData(ret)
end

--小程序导入数据链接
function ShopARFactoryCtrl:GetCreateBoardResListUrl()
	local strUrl = "http://indevelop.mini1.cn:7071/minigame/logic?cmd=20035&uin=".. AccountManager:getUin() .."&flag=2"
	if 0 == tonumber(get_game_env()) then
		strUrl = "http://minigame-login.mini1.cn:7071/minigame/logic?cmd=20035&uin=".. AccountManager:getUin() .."&flag=2"
	end
	return strUrl
end

--异步下载小程序导入资源列表
function ShopARFactoryCtrl:GetMiniPDataList()
	if self.define.waitGetMiniPDataList then
		threadpool:work(function ()
			threadpool:wait(3) --下载间隔3s
			self.define.waitGetMiniPDataList = false
		end)
		return
	end
	self.define.waitGetMiniPDataList = true
	local strUrl = self:GetCreateBoardResListUrl()
	local function callback_(ret)
		print(ret)
		local jret, dataTable = pcall(JSON.decode, JSON, ret)
		if jret==true then
			local ctrl = GetInst("UIManager"):GetCtrl("ShopARFactory")
			if ctrl then
				ctrl:OnGetMiniPImportData(dataTable)
			end
		end
	end
	ns_http.func.rpc_string_raw(strUrl, callback_, nil, nil)
end

------- 小程序导入界面相关内容end ---------