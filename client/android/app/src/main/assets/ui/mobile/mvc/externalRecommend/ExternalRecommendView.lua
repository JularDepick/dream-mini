--声明
local ExternalRecommendView = Class("ExternalRecommendView",ClassList["UIBaseView"])

--创建
function ExternalRecommendView:Create(param)
	return ClassList["ExternalRecommendView"].new(param)
end
--正常情况下显示的地图组件
local function getNormalFrameName(subfix)
	local prefix = "ExternalRecommend".."Normal"
	return prefix..subfix
end

--初始化
function ExternalRecommendView:Init()
	self.ReadyPlayBtnStatuEnum={--这个定义了地图的状态，不是按钮需要显示的状态，需要做个转换.
		DOWNBTN_DOWNLOAD=0,
		DOWNBTN_CONTINUE_DOWNLOAD=1,
		DOWNBTN_PAUSE_DOWNLOAD=2,
		DOWNBTN_ENTERWORLD=3,
	}
	self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.UnDownload--当前展示的地图的下载状态
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.thumbnail = getglobal(getNormalFrameName("Pic"))--缩略图
	self.mapIcon = getglobal(getNormalFrameName("MapIcon"))--为了接口兼容但不用的组件
	self.mapType = getglobal(getNormalFrameName("MapType"))--地图类型，创造、生存等
	self.mapName = getglobal(getNormalFrameName("MapName"))
	self.authorName = getglobal(getNormalFrameName("Author"))--作者名
	self.downCounts = getglobal(getNormalFrameName("Down"))--下载次数
	self.downIcon = getglobal(getNormalFrameName("DownIcon"))--下载小图标
	self.mapSize = getglobal(getNormalFrameName("MapSize"))--地图大小

	self.progressBarBkg = getglobal(getNormalFrameName("ProgressBarBkg"))--下载进度条背景
	self.progressTex = getglobal(getNormalFrameName("ProgressTex"))--下载进度条

	self.readyPlayBtn = getglobal(getNormalFrameName("ReadyPlayBtn"))--准备开玩按钮
	self.readyPlayBtn_txt=self:GetChild("Name1",self.readyPlayBtn)--准备开玩按钮的文本

	self.textTip=getglobal(getNormalFrameName("Tip"))--文字，你关注的主播给你推荐了地图

	self.textMapDownloading=getglobal(getNormalFrameName("MapDownloading"))--文字，地图下载中
	
	self.textMapDownloadOK=getglobal(getNormalFrameName("MapDownloadOK"))--文字，地图下载完成
	self.textMapDownloadOKIcon=getglobal(getNormalFrameName("MapDownloadOKIcon"))--下载完成小图标


	self.normalFrame=getglobal("ExternalRecommendNormal")--地图信息正常时显示
	self.exceptFrame=getglobal("ExternalRecommendExcept")--地图信息异常时显示

	self.isClickDownload=false
end
--显示页面类型
function ExternalRecommendView:ShowFrameIsNormal(isNormal)
	if isNormal then
		self.normalFrame:Show()
		self.exceptFrame:Hide()
		--
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "-", "view")
	else
		self.normalFrame:Hide()
		self.exceptFrame:Show()
		--事件上报，未找到地图信息页面显示
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "-", "view")
	end
end
--关闭页面（隐藏）
function ExternalRecommendView:CloseFrame()
	self.isClickDownload=false
end
--重设数据及界面
function ExternalRecommendView:ReSetData()
	self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.UnDownload
	self.isClickDownload=false
	self.downCounts:SetText("9999万")
	self.authorName:SetText("unknow")
	self.mapName:SetText("unknow")
	self.thumbnail:SetTexture("ui/login_bg.png")
	self.mapSize:SetText("0.00M")
	self.mapType:SetText("未知")

	self.progressBarBkg:Hide()
	self.progressTex:Hide()
	self.textTip:Hide()
	self.textMapDownloading:Hide()
	self.textMapDownloadOK:Hide()
	self.textMapDownloadOKIcon:Hide()
end
--更新推荐页信息
function ExternalRecommendView:UpdateExternalRecommend(map)
	if map then
		--下载人数
		local download_num = map.download_count or 0
		if  lang_show_as_K() and download_num > 1000 then
			self.downCounts:SetText(string.format("%0.1f", download_num/1000).. 'K')
		elseif download_num > 10000 then
			self.downCounts:SetText(string.format("%0.1f", download_num/10000)..GetS(3841)) --X.X万
		else
			self.downCounts:SetText(tostring(download_num))
		end

		--地图类型，创造、生存......
		local gameLabel = map.label
		--设置label
		SetRoomTag(self.mapIcon, self.mapType, gameLabel)

		--地图作者名字，区分是否是自己创建的地图
		if AccountManager:getUin() == map.author_uin then
			--自己
			self.authorName:SetText(ReplaceFilterString(map.author_name))
		else
			--别人
			self.authorName:SetText(ReplaceFilterString(map.author_name))
		end

		--地图名
		self.mapName:SetText(ReplaceFilterString(map.name))

		--地图大小
		local size = map.size or 0
		self.mapSize:SetText(string.format("%0.2f", size/1048576).."M") --X.XXM

		--缩略图
		GetMapThumbnail(map, getNormalFrameName("Pic"))

		local state = GetMapDownloadBtnState(map)
		self:UpdateMapDownloadState(state)
	else
		self.downCounts:Hide()
		self.downIcon:Hide()
		self.mapType:Hide()
		self.mapName:SetText("")
	end
end
--@param isdownload_event 下载事件导致,这里要区分是本来就下载好了，还是玩家主动点击下载,然后下载完成的
--刷新下载进度条及当前地图下载状态
function ExternalRecommendView:UpdateMapDownloadState(state,isdownload_event)
	if state and state.progress then
		--下载中及下载完成时候时显示进度条及相应的文字
		--未下载时显示您关注的主播......
		if state.progress>0 and state.progress<100 then
			self.progressBarBkg:Show()
			self.progressTex:Show()
			self.progressTex:SetWidth((567-4) * (state.progress / 100.0))
			self.textTip:Hide()
			self.textMapDownloading:Show()--地图下载中
			self.textMapDownloadOK:Hide()
			self.textMapDownloadOKIcon:Hide()
			if state.buttontype==3 then 
				self.readyPlayBtn_txt:SetText("暂停")
				self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.DOWNBTN_PAUSE_DOWNLOAD
			elseif state.buttontype==2 then 
				self.readyPlayBtn_txt:SetText("继续下载")
				self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.DOWNBTN_CONTINUE_DOWNLOAD
			else--照理说不会走这个分支
				self.readyPlayBtn_txt:SetText("马上开玩")
			end
			
		elseif state.progress>=100 then
			self.progressBarBkg:Show()
			self.progressTex:Show()
			self.progressTex:SetWidth((567-4) * (state.progress / 100.0))
			self.textTip:Hide()
			self.textMapDownloading:Hide()
			self.textMapDownloadOK:Show()--地图下载完成
			self.textMapDownloadOKIcon:Show()
			self.readyPlayBtn_txt:SetText("马上开玩")
			self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.DOWNBTN_ENTERWORLD
			if standreport_call_back then standreport_call_back("MapDownload","map_continue") end

			local map = GetInst("UIManager"):GetCtrl("ExternalRecommend").model:GetCurrentMap()
			local param = GetInst("UIManager"):GetCtrl("ExternalRecommend").model:GetParam()
			--地图下载是由外部链接拉起推荐的，页面关闭了就不算
			if isdownload_event and self.isClickDownload and map and param and param.data and param.data.t_scheme then
				GetInst("ExternalRecommendMgr"):BindFromowidWithZBId(map.owid, param.data.t_scheme, map.share_version)
			end
		else
			self.progressBarBkg:Hide()
			self.progressTex:Hide()
			self.textTip:Show()--
			self.textMapDownloading:Hide()
			self.textMapDownloadOK:Hide()
			self.textMapDownloadOKIcon:Hide()
			self.readyPlayBtn_txt:SetText("下载")
			self.ReadyPlayBtnStatu=self.ReadyPlayBtnStatuEnum.DOWNBTN_DOWNLOAD
		end
	end
end
--联机按钮点击事件
--跳转至联机界面并显示map地图
function ExternalRecommendView:ConnectBtnOnClick(map)
	if map then
		--已在游戏中就跳出游戏
		if ClientCurGame:isInGame() then
			GoToMainMenu()
		end
		local param = GetInst("UIManager"):GetCtrl("ExternalRecommend").model:GetParam()
		--标识由推荐页进入的联机大厅
		if param and param.data and param.data.t_scheme then
			GetInst("ExternalRecommendMgr"):SetJumpRoomFrameInfo(true,param.data.t_scheme,map)
		end
		SearchSelectRoomOWByUin(map.author_uin, map.owid, map)
	end
end
--进游戏时的上报,采用新的上报机制
local function standReportGameOpen(map)
	local standby1 = ""
	-- 是自己图
	if map.author_uin == AccountManager:getUin() then
		standby1 = "1"
	else
		standby1 = "2"
	end
	standby1 = standby1.."1"
	-- 冒险模式
	if map.label == 2 then
		standby1 = standby1.."1"
	-- 创造模式
	elseif map.label == 3 then
		standby1 = standby1.."2"
	-- 开发者模式
	else
		standby1 = standby1.."3"
	end
	-- game_open上报,这个只要设置变量，等待其他地方调用就好了
	standReportGameOpenParam = {
		cid			= map.owid,
		standby1    = standby1,
		sceneid     = "33",
		cardid		= "MINI_EXTERNAl_START_1",
		compid		= "GameStart"
	}
end
--准备开玩按钮点击事件，有两种情况，1.未下载完成则继续下载暂停功能，2.已下载完成则进入游戏
function ExternalRecommendView:PlayGameBtnOnClick(standreport_call_back)

	local map = GetInst("UIManager"):GetCtrl("ExternalRecommend").model:GetCurrentMap()
	if not map then return end
	local tb = {cid=tostring(map.owid)}
	
	--进入游戏
	if self.ReadyPlayBtnStatu==self.ReadyPlayBtnStatuEnum.DOWNBTN_ENTERWORLD then
		--马上开玩按钮点击事件,事件上报
		if standreport_call_back then standreport_call_back("GameStart","click",tb) end

		local cid = map and map.owid and tostring(map.owid) or "0"
		local hundredNum, tenNum, singleNum = 0, 1, 0
		-- 是自己图
		if map and map.author_uin == AccountManager:getUin() then
			hundredNum = 1
		else
			hundredNum = 2
		end
		if ArchiveWorldDesc and false then
			local gameLabel = ArchiveWorldDesc.gameLabel
			if gameLabel == 0 then
				gameLabel = GetLabel2Owtype(ArchiveWorldDesc.worldtype)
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
		end
		local verify = BreakLawMapControl:VerifyMapID(map.owid)
		if verify == 1 then
			ShowGameTips(GetS(10561), 3)
			return
		elseif verify == 2 then
			ShowGameTips(GetS(3632), 3)
			return
		end

		local param = GetInst("UIManager"):GetCtrl("ExternalRecommend").model:GetParam()

		--已在游戏中就先跳出游戏,再进入推荐地图
		if ClientCurGame and ClientCurGame:isInGame() then
			--GoToMainMenu()
			local worldid = self:GetLocalIdByOwid(map)
			if worldid>0 then--找不到本地地图id的话就什么也不干好了，不然黑屏不好
				EnterMainMenuInfo.ReLoadGame={}
				EnterMainMenuInfo.ReLoadGame.owid=worldid
				HideUI2GoMainMenu()
				ClientMgr:gotoGame("MainMenuStage")
				GetInst("UIManager"):GetCtrl("ExternalRecommend"):CloseFrame()

				--进游戏的事件上报
				standReportGameOpen(map)
				if param and param.data and param.data.t_scheme then
					--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
					GetInst("ExternalRecommendMgr"):SetCurZBInfo(map.owid, param.data.t_scheme, map.share_version)
				else
					print("进入游戏时t_scheme错误",param)
				end
			end
			return
		end
		--进游戏的事件上报
		standReportGameOpen(map)
		if param and param.data and param.data.t_scheme then
			--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
			GetInst("ExternalRecommendMgr"):SetCurZBInfo(map.owid, param.data.t_scheme, map.share_version)
		else
			print("进入游戏时t_scheme错误",param)
		end
		
		if EnterDownloadedMap(map) then
			if getglobal("MiniWorksFrame"):IsShown() then
				EnterMainMenuInfo.EnterMainMenuBy = "MiniWork"

				if HasUIFrame("MiniWorksCommendDetail") and getglobal("MiniWorksCommendDetail"):IsShown() then
					EnterMainMenuInfo.CommendType = GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):GetCommendType()
				end
			elseif getglobal("PlayerExhibitionCenter"):IsShown() then
				EnterMainMenuInfo.EnterMainMenuBy = "PlayerCenter"
			end
			GetInst("UIManager"):Close("CloudServerLobby")
			GetInst("UIManager"):Close("ComeBackEntrance") --关闭掉回流
			GetInst("UIManager"):GetCtrl("ExternalRecommend"):CloseFrame()--关闭推荐页
			UIFrameMgr:hideAllFrame()
			ShowLoadingFrame()
		else
			GetInst("ExternalRecommendMgr"):ClearCurZBInfo()
		end
	elseif  self.ReadyPlayBtnStatu==self.ReadyPlayBtnStatuEnum.DOWNBTN_PAUSE_DOWNLOAD then
		--暂停按钮点击事件上报
		if standreport_call_back then standreport_call_back("MapDownload","map_pause",tb) end

		StopDownloadMap(map)
	else
		--下载和继续的按钮点击事件上报
		if self.ReadyPlayBtnStatu==self.ReadyPlayBtnStatuEnum.DOWNBTN_DOWNLOAD then
			if standreport_call_back then standreport_call_back("MapDownload","map_download",tb) end
		else
			if standreport_call_back then standreport_call_back("MapDownload","map_continue",tb) end
		end

		local verify = BreakLawMapControl:VerifyMapID(map.owid)
		if verify == 1 then
			ShowGameTips(GetS(10559), 3)
			return
		elseif verify == 2 then
			ShowGameTips(GetS(3632), 3)
			return
		end

		local download_fail = false
		local options = {}

		options.statisticsDownload = true
		if not DownloadMap(map, options) then
			download_fail = true
		end

		local supportlang = map.translate_supportlang or 0
		local sourcelang  = map.translate_sourcelang or 0

		if supportlang - math.pow(2, sourcelang) <= 0 then
			supportlang = -1
		end
		self.isClickDownload=true
		MapDownloadReportMgr:TryReportMapDownload(map.owid,supportlang)
	end
end

--根据下载地图的id找到本地的地图ID
function ExternalRecommendView:GetLocalIdByOwid(map)
	local worldtype = -1
	local worldid = -1
	local fromowid = -1
	local gameLabel = -1
	local supportlang = -1
	local srclang = -1
	local curlang = -1
	local worldInfo = {}
	for i = 0, AccountManager:getMyWorldList():getNumWorld() - 1 do
		local wdesc = AccountManager:getMyWorldList():getWorldDesc(i)
		if wdesc == nil then return end
		local from_http = wdesc.fromHttp
		local from_tdr = (from_http == 0)
		if (wdesc.worldid == map.owid or wdesc.fromowid == map.owid) and from_tdr == map.from_tdr then
			worldid = wdesc.worldid
			worldtype = wdesc.worldtype
			fromowid = wdesc.fromowid
			gameLabel = wdesc.gameLabel
			supportlang = wdesc.translate_supportlang
			srclang = wdesc.translate_sourcelang
			curlang = wdesc.translate_currentlang
			worldInfo = wdesc
			return worldid
		end
	end
	return worldid
end
