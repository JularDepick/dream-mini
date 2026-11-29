--声明
local ExternalRecommendCtrl = Class("ExternalRecommendCtrl",ClassList["UIBaseCtrl"])

--创建
function ExternalRecommendCtrl:Create(param)
	return ClassList["ExternalRecommendCtrl"].new(param)
end
--初始化
function ExternalRecommendCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.selectTypeEnum = 
	{
		none = 0,
		type1 = 1,
		type2 = 2,
	}
end
--启动
function ExternalRecommendCtrl:Start()
	--self.super.Start(self)
	print("第一次打开界面需要处理的工作")
	--注册消息通知
	self:RegisterEvent("GIE_LEAVE_WORLD")
	self:RegisterEvent("GIE_RSCONNECT_RESULT")
	self:RegisterEvent("GE_WORLD_CHANGE")
end


--验证地图信息是否正确的工作放在了打开页面之前，根据传入的参数确定显示哪个界面(有地图和没有地图)
function ExternalRecommendCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	local param = self.model:GetIncomingParam()
	if param and param.isNormal and param.data and param.data.map_info_list then
		self.view:ReSetData()
		self:UpdateLayerByMapinfo(param.data.map_info_list)
	else
		self.view:ShowFrameIsNormal(false)
		--事件上报，地图信息不正常时页面显示
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "-", "view")
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Close", "view")
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Confirm", "view")
	end
end

--
--根据按钮状态决定是下载地图还是进入游戏
function ExternalRecommendCtrl:PlayGameBtnOnClick()
	--不想把上报逻辑放在view里，但是有些上报逻辑在view才明确，那就用回调函数吧
	local  standreport_enum= {
		MapDownload={
			map_download="map_download",
			map_pause="map_pause",
			map_continue="map_continue",
			map_downloaded="map_downloaded",
			map_download_failed="map_download_failed",
		},
		GameStart={
			click="click",
			game_open="game_open",
		},
	}
	local function standreport_call_back(componentID,event_code,tb)
		if standreport_enum[componentID] and standreport_enum[componentID][event_code] then
			GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1",componentID,standreport_enum[componentID][event_code],tb)
		else
			print("ExternalRecommendCtrl:PlayGameBtnOnClick上报错误   componentID:",componentID,"   event_code:",event_code)
		end
	end
	self.view:PlayGameBtnOnClick(standreport_call_back)
end
--点击联机,跳转至联机大厅并显示当前地图
function ExternalRecommendCtrl:ConnectBtnOnClick()
	local map = self.model:GetCurrentMap()
	GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "ConnectButton", "click")
	if map then
		self.view:ConnectBtnOnClick(map)
	end
end

--通过一个地图信息刷新界面
--验证地图的工作在打开页面之前完成，这里只处理http请求之后的数据
function ExternalRecommendCtrl:UpdateLayerByMapinfo(map_info_list)
	local flagNormal = false
	map_info_list=map_info_list or {}
	for owid, src in pairs(map_info_list) do
		if owid and src then
			if BreakLawMapControl:VerifyMapID(owid) ~= 2 then
				local map = CreateMapInfoFromHttpResp(src, src.push_comments, src.push_up3)
				--理论上map_info_list应该有正确的数据，但是若这个标志未生效，还是显示地图异常页面吧
				flagNormal=true
				self.view:ShowFrameIsNormal(true)
				--事件上报，正常页面显示
				local tb = {cid=tostring(owid)}
				GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "-", "view",tb)
				GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "Close", "view")
				GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "ConnectButton", "view")
				GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "GameStart", "view")

				map.owid = owid
				
				self.model:SetCurrentMap(map)
				self.view:UpdateExternalRecommend(map)
			end
		end
	end

	if not flagNormal then
		self.view:ShowFrameIsNormal(false)
		--事件上报，未找到地图信息页面显示
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "-", "view")
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Close", "view")
		GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Confirm", "view")
	end
end

--通过一个地图id获取整个地图信息并存入本地,并刷新界面
--地图信息是异步回调函数里获取的
function ExternalRecommendCtrl:UpdateLayerByMapid(owidStr)
	local function call_back(ret)
		if ret and ret.map_info_list then
			for owid, src in pairs(ret.map_info_list) do
				if owid and src then
					if BreakLawMapControl:VerifyMapID(owid) ~= 2 then
						local map = CreateMapInfoFromHttpResp(src, src.push_comments, src.push_up3)

						map.owid = owid
						self.model:SetCurrentMap(map)
						self.view:UpdateExternalRecommend(map)
					end
				end
			end
		end
	end

	self.model:ResetCurrentMap()
	self:PEC_GetSingleMapInfo(owidStr,call_back)
end

--通过一个地图id获取整个地图信息并存入本地，(仅更新信息不做任何操作)
function ExternalRecommendCtrl:getMapinfoByMapid(owidStr)
	local function call_back(ret)
		if ret.map_info_list then
			for owid, src in pairs(ret.map_info_list) do
				if BreakLawMapControl:VerifyMapID(owid) ~= 2 then
					local map = CreateMapInfoFromHttpResp(src, src.push_comments, src.push_up3)

					map.owid = owid
					self.model:SetCurrentMap(map)
				end
			end
		end
	end

	self.model:ResetCurrentMap()
	self:PEC_GetSingleMapInfo(owidStr,call_back)
end
--参考PEC_GetMapsInfoByList，根据地图id请求单个地图数据
function ExternalRecommendCtrl:PEC_GetSingleMapInfo(owidStr,call_back)
	if owidStr ==nil then return end
	local uin = AccountManager:getUin()
	local url = mapservice.getserver().."/miniw/map/?act=search_maps_list&fn_list="..owidStr.."&get_memo2=1".."&op_uin="..uin

	url = UrlAddAuth(url)
	ns_http.func.rpc(url, call_back, nil, nil, true)
end
--消息处理
function ExternalRecommendCtrl:onEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1

	if eventName == "GIE_RSCONNECT_RESULT" then
		--联机按钮会触发这个事件，联机界面显示由此触发
		if getglobal("ExternalRecommend"):IsShown() then
			GetInst("UIManager"):Close(self.define.uiName)
			local lobbyframe = getglobal("LobbyFrame")
			
			lobbyframe:Hide()
			getglobal("RoomFrame"):Show()
			getglobal("RoomFrame"):SetFrameLevel(1500)
			ReqRoomByOwId()
		end
	elseif eventName == "GE_WORLD_CHANGE" then --地图改动通知
		local ge = GameEventQue:getCurEvent()
		local worldchangeevent=ge.body.worldchange
		local owid = worldchangeevent.owid
		local fromowid = worldchangeevent.fromowid
		local from_tdr = true
		if worldchangeevent.from_http == 1 then
			from_tdr = false
		end
		if getglobal("ExternalRecommend"):IsShown() then
			local map = self.model:GetCurrentMap()
			if map and map.owid and tonumber(map.owid) then
				local local_owid = tonumber(map.owid)
				if (local_owid == owid or local_owid == fromowid) and map.from_tdr == from_tdr then
					local state = GetMapDownloadBtnState(map)
					if not state then return end
					self.view:UpdateMapDownloadState(state,true)
				end
			end
		end
	end
end
--正常页面，点击关闭按钮
function ExternalRecommendCtrl:NormalViewCloseBtnClicked()
	self:CloseFrame()
	GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_1", "Close", "click")
	GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()
end
--异常页面，点击关闭按钮
function ExternalRecommendCtrl:ExceptViewCloseBtnClicked()
	self:CloseFrame()
	GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Close", "click")
	GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()
end
--异常页面，点击确定按钮
function ExternalRecommendCtrl:ExceptViewEnsureBtnClicked()
	self:CloseFrame()
	GetInst("ExternalRecommendMgr"):StandReportEventProxy("33", "MINI_EXTERNAl_START_2", "Confirm", "click")
	GetInst("ExternalRecommendMgr"):ClearJumpRoomFrameInfo()
end
--关闭页面的具体操作，(不在此处写上报相关的代码，而是写在调用处)
function ExternalRecommendCtrl:CloseFrame()
	self.view:CloseFrame()
	GetInst("UIManager"):Close(self.define.uiName)
end
