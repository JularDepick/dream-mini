--声明
local MiniWorksMainCtrl = Class("MiniWorksMainCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksMainCtrl:Create(param)
	return ClassList["MiniWorksMainCtrl"].new(param)
end

--初始化
function MiniWorksMainCtrl:Init(param)
	--界面常量定义
	self.define.scrollTime = 3

	--列表子控件类型
	self.define.listItemType =
	{
		none = 0,
		topframe = 1,--轮播
		choice = 2,--精选推荐
		toyou = 3,--为你推荐
		connoisseur = 4,--鉴赏家推荐
	}
	--列表控件
	self.define.listItems = 
	{
		{index = 1,tag = "MiniWorksMainListFrameTopFrame",nameID = 0, size=3},
		{index = 2,tag = "MiniWorksMainListFrameChoiceCommendFrame",nameID = 25200, size=12},
		{index = 3,tag = "MiniWorksMainListFrameToYouCommendFrame",nameID = 25201, size=12},
		{index = 4,tag = "MiniWorksMainListFrameConnoisseurCommendFrame",nameID = 1304, size=8},
	}

	--临时数据
	self.lastReflashBtnClickTime = 0;	--上次刷新按钮点击的秒数, 用来控制频率

	-- 硬编码，工坊修改时，上报数据也要改动
	self.standReportComp1 =
	{
		"MiniWorksMainListFrameChoiceCommendFrame",
		"MiniWorksMainListFrameToYouCommendFrame",
		"MiniWorksMainListFrameConnoisseurCommendFrame"
	}
	self.standReportComp2 =
	{
			"EnterDetailBtn",
			"SeeMoreBtn" ,
			"RefreshBtn",
			"SeeAllBtn",
			"Item1",
			"Item2",
			"Item3",
			"Item4",
			"Item5",
			"Item6",
			"Item7",
			"Item8",
			"Item9",
			"Item10",
			"Item11",
			"Item12",

	}

	self.standReportEvent = 
	{
		{"More","-"},
		{"More1"},
		{"Refresh"},
		{"More2"},
	}

	self.resetReportData = true
	self.resetReportParam = {}
end

function MiniWorksMainCtrl:reportData(_, ey, m_SlidingPlaneY, dy)
	if not m_SlidingPlaneY then
		ey = self.resetReportParam.ey or 0
		m_SlidingPlaneY =  self.resetReportParam.m_SlidingPlaneY or 0
		dy = self.resetReportParam.dy or 0
	end
	if not HasUIFrame("MiniWorksMainListFrame") then return end
	local listView = getglobal("MiniWorksMainListFrame")
	if not listView:IsShown() then return end
	local seeBoxTop = listView:GetTop()
	local seeBoxBom = listView:GetBottom() -- 获取视口AA
	local offsetY = ey - m_SlidingPlaneY
	for i, _ in pairs(self.standReportComp3) do
		for t, name in ipairs(self.standReportComp3[i]) do
			if not self.standReportComp3[i][name].reported then
				local top = self.standReportComp3[i][name].top
				local bottom = self.standReportComp3[i][name].bottom
				if top + offsetY+dy >= seeBoxTop and bottom  + offsetY+dy <= seeBoxBom then
					self.standReportComp3[i][name].reported = true
					if t<= #self.standReportEvent then
						for _, event in ipairs(self.standReportEvent[t]) do
							standReportEvent("3",reportWorksCardName[i],event,"view")
						end
					else
						local listdata = GetInst("MiniWorksService"):GetMainCommendRandom(i)
						local slot = t-4
						if slot > #listdata then return end
						local tb = {
							cid = tostring(listdata[slot]),
							slot = tostring(slot)
						}
						standReportEvent("3",reportWorksCardName[i],"ChoiceMapCard","view",tb)
					end
				end
			end
		end
	end
	if m_SlidingPlaneY then
		self.resetReportParam.m_SlidingPlaneY = m_SlidingPlaneY
		self.resetReportParam.ey = ey
		self.resetReportParam.dy = dy
	end
end

function MiniWorksMainCtrl:InitReportData(index,cardName)
	if not index then -- 刷新整个页面
		self.standReportComp3 = {}
		for i, comp1 in ipairs(self.standReportComp1) do
			if HasUIFrame(comp1) and getglobal(comp1):IsShown() then
				self.standReportComp3[i] = {}
				for t, comp2 in ipairs(self.standReportComp2) do
					local name = comp1..comp2
					if HasUIFrame(name) and getglobal(name):IsShown() then
						local obj = getglobal(name)
						local realTop = obj:GetRealTop()
						local realBottom = obj:GetRealBottom()
						local realHeight = obj:GetRealHeight2()
						self.standReportComp3[i][name] = {}
						self.standReportComp3[i][name].reported = false
						self.standReportComp3[i][name].top = realTop
						-- self.standReportComp3[i][name].bottom = realBottom
						self.standReportComp3[i][name].bottom = realTop + realHeight/2
						self.standReportComp3[i][name].height = realHeight
						table.insert(self.standReportComp3[i],name)
					end
				end
			end
		end
	elseif type(index) == "number" and type(cardName) == "string" then
		if index < 1 or index > #self.standReportComp1 then
			return
		end
		local comp1 = self.standReportComp1[index]
		self.standReportComp3 = self.standReportComp3 or {}
		if HasUIFrame(comp1) then
			if string.find(cardName,"Item1") then
				self.standReportComp3[index] = {}
				for i, comp2 in ipairs(self.standReportComp2) do
					if i < 5 then
						local name = comp1..comp2
						if HasUIFrame(name) and getglobal(name):IsShown() then
							local obj = getglobal(name)
							local realTop = obj:GetRealTop()
							local realBottom = obj:GetRealBottom()
							local realHeight = obj:GetRealHeight2()
							self.standReportComp3[index][name] = {}
							self.standReportComp3[index][name].reported = false
							self.standReportComp3[index][name].top = realTop
							-- self.standReportComp3[index][name].bottom = realBottom
							self.standReportComp3[index][name].bottom = realTop + realHeight/2
							self.standReportComp3[index][name].height = realHeight
							table.insert(self.standReportComp3[index],name)
						end
					end
				end
			end
			if HasUIFrame(cardName) and getglobal(cardName):IsShown() then
				local obj = getglobal(cardName)
				local realTop = obj:GetRealTop()
				local realBottom = obj:GetRealBottom()
				local realHeight = obj:GetRealHeight2()
				self.standReportComp3[index][cardName] = {}
				self.standReportComp3[index][cardName].reported = false
				self.standReportComp3[index][cardName].top = realTop
				self.standReportComp3[index][cardName].bottom = realBottom
				-- self.standReportComp3[index][cardName].bottom = realTop + realHeight/2
				self.standReportComp3[index][cardName].height = realHeight
				table.insert(self.standReportComp3[index],cardName)
			end
		end
	elseif type(index) == "number" and cardName == nil then  -- 只刷新某个模块
		self.standReportComp3 = self.standReportComp3 or {}
		local comp1 = self.standReportComp1[index]
		if HasUIFrame(comp1) and getglobal(comp1):IsShown() then
			self.standReportComp3[index] = self.standReportComp3[index] or {}
			for t, comp2 in ipairs(self.standReportComp2) do
				if t > 4 then
					local name = comp1..comp2
					if HasUIFrame(name) and getglobal(name):IsShown() then
						self.standReportComp3[index][name] = self.standReportComp3[index][name] or {}
						self.standReportComp3[index][name].reported = false
						-- local obj = getglobal(name)  -- 上下划后获取位置不正确
						-- local realTop = obj:GetRealTop()
						-- local realBottom = obj:GetRealBottom()
						-- local realHeight = obj:GetRealHeight2()
						-- self.standReportComp3[index][name] = self.standReportComp3[index][name] or {}
						-- self.standReportComp3[index][name].reported = false
						-- self.standReportComp3[index][name].top = realTop
						-- self.standReportComp3[index][name].bottom = realTop + realHeight/2
						-- self.standReportComp3[index][name].height = realHeight
						-- table.insert(self.standReportComp3[index],name)
					end
				end
			end
		end
	end
end

function MiniWorksMainCtrl:ReadyReportData(index)
	if index then		-- 只刷新某个模块
		self.resetReportData = index
	else -- 刷新全部模块
		self.resetReportData = true
		self.resetReportParam = {}
	end
	threadpool:delay(5,function()
		if not getglobal("MiniWorksFrame"):IsShown() then return end
		if self.resetReportData then
			if type(self.resetReportData) == "number" then
				self:InitReportData(self.resetReportData)
				self:reportData()
			else
				self:InitReportData()
				self:reportData(0,0,0,0)
			end
			self.resetReportData = false
		end
	end)
end

--启动
function MiniWorksMainCtrl:Start()
	--初始化顶部面板
	self.view:InitTopFrame()
	self.view.root:setUpdateTime(0.05)
end

--刷新
function MiniWorksMainCtrl:Refresh()
	--'更多'按钮红点状态
	
	self:UpdateMoreBtnRedTagState();
	if GetInst("MiniWorksService"):CheckIfCacheOverTime() or GetInst("MiniWorksService"):CheckIfMainIdsEmpty() then
		GetInst("MiniWorksService"):ReqMainInfo()
		self:ReadyReportData()
        return 
    end
	local size = 0
	for i=1,3 do
		size = self.model:GetListSize(i)
		if size == 0 then
			GetInst("MiniWorksService"):DoMainCommendRandom(i)
			GetInst("MiniWorksService"):ReqMainMaps(i, GetInst("MiniWorksService"):GetMainCommendRandom(i), {justRefresh=false})
		else
			self.view:InitCommendFrame(i)
		end
	end
	self:ReadyReportData()
end

--重置
function MiniWorksMainCtrl:Reset()
	
end 

--显示
function MiniWorksMainCtrl:Show()

end

--隐藏
function MiniWorksMainCtrl:Hide()
	GetInst("MiniWorksService"):ResetServiceStatus()
	self.model:SetEndTime(0)
	self.model:SetScroll(false)

	getglobal("LoadLoopFrame"):Hide()
end

function MiniWorksMainCtrl:Update()
	local nowTime = AccountManager:getSvrTime()
	if self.model:CheckTime(nowTime) then
		self:LunBoLeftBtnClicked(true)
	end
end

function MiniWorksMainCtrl:UpdateUI_WaterMark()
	self.view:UpdateUI_WaterMark_UI()
end
function MiniWorksMainCtrl:RefreshLunBoFrame(centeridx, bStart,fromUI)
	self.model:SetCurPicIndex(centeridx)
	self.view:SetPic(centeridx,fromUI)

	if bStart then
		self.model:SetEndTime(AccountManager:getSvrTime()+self.define.scrollTime)
	end
end

function MiniWorksMainCtrl:JumpToH5Game()
	
end

function MiniWorksMainCtrl:JumpToShowMapDetail(jumpId, idx)
	local function resp(maps, idx)
		if maps and #maps > 0 then
			ShowMapDetail(maps[1], {fromUiLabel=7, fromUiPart='main_pictures_'..idx});
		end
	end
	ReqMapInfo({jumpId}, resp, idx)
end

--点击轮播图片
function MiniWorksMainCtrl:LunBoBtnClicked()
	local picList = GetInst("MiniWorksService"):GetDetailDataInfo("picInfoData", "picList")
	if not picList or #picList == 0 then return end

	local curIdx, count = self.model:GetCurPicIndex(), #picList
	local dataidx = {curIdx, curIdx%count + 1, (curIdx+1)%count + 1}
	local btnIdx = this:GetClientID()

	local picInfo = picList[dataidx[btnIdx]]
	if picInfo then
		local jump_type = picInfo.jump_type  --1=存档 2=专题
		local jump_id = picInfo.jump_id
		local action = picInfo.action
		local action_url = picInfo.action_url
		standReportEvent("3","MINI_WORKSHOP_BANNER_1","RecCard","click",{slot=dataidx[btnIdx]})

		if action and action_url then
			global_jump_ui(action, action_url)
		elseif jump_type == 1 then
			self:JumpToShowMapDetail(jump_id, btnIdx)
		elseif jump_type == 2 then
			JumpToTopic(jump_id)
		elseif jump_type == 3 then
			self:JumpToH5Game()
		elseif jump_type == 18 then
			MiniworksGotoLabel(8)
		end

		-- 埋点
		statisticsInGameToStr(41204, -1, dataidx[btnIdx]) --add upload
	end
end

--点击轮播左切按钮
function MiniWorksMainCtrl:LunBoLeftBtnClicked(fromUI)
	local picList = GetInst("MiniWorksService"):GetDetailDataInfo("picInfoData", "picList")
	if not picList or #picList == 0 then return end

	local curIdx = self.model:GetCurPicIndex()
	curIdx = curIdx + 1
	if curIdx > #picList then
		curIdx = 1
	end

	self:RefreshLunBoFrame(curIdx, true,fromUI)
	if not fromUI then
		standReportEvent("3","MINI_WORKSHOP_BANNER_1","LeftPage","click")
	end
end

--点击轮播右切按钮
function MiniWorksMainCtrl:LunBoRightBtnClicked()
	local picList = GetInst("MiniWorksService"):GetDetailDataInfo("picInfoData", "picList")
	if not picList or #picList == 0 then return end

	local curIdx = self.model:GetCurPicIndex()
	curIdx = curIdx - 1
	if curIdx < 1 then
		curIdx = #picList
	end

	self:RefreshLunBoFrame(curIdx, true)
	standReportEvent("3","MINI_WORKSHOP_BANNER_1","RightPage","click")
end

--点击列表子件状态按钮
function MiniWorksMainCtrl:ListItemStatusBtnClicked()
	local parentFrame = this:GetParentFrame()
	local function checkUI(parentFrame)
		local clientId = parentFrame:GetClientID()
		local commendType = parentFrame:GetParentFrame():GetClientID()-1
		local listdata = GetInst("MiniWorksService"):GetMainCommendRandom(commendType)
		local owid = tonumber(listdata[clientId])
		if not owid then return end
		local maps = mapservice.mapInfoCache
		local map = maps[owid]
		if not map then return end

		if HandleGmMapCommands(map) then  --处理gm命令
			return
		end

		local num = 0              					--玩家地图存档的最大数目
		local archiveNum = 0;						--当前的存档数量
		local uin = AccountManager:getUin()
		if map.author_uin == uin then
			--LLDO:自己的
			archiveNum = GetCreateArchiveNum()
			num = CreateArchiveMaxNum()
		else
			--下载的存档数量
			archiveNum = GetDownArchiveNum()
			num = DownArchiveMaxNum()
		end

		local btnstate = GetMapDownloadBtnState(map)
		if archiveNum >= num and btnstate.buttontype == DOWNBTN_DOWNLOAD then 
			--可以购买则先弹购买的窗口
			if map.author_uin == uin and CanShowNotEnoughArchiveWithOperate(function () checkUI(parentFrame) end) then
				return
			end
			
	        MessageBox(4, GetS(10))
			return
	    end

	    MapStatusBtnOnClick(parentFrame:GetName(), map, {fromUiLabel=7, fromUiPart=nil, enter=1,clientId = clientId}, commendType)
	end
	
	checkUI(parentFrame)
end

--点击列表子件
function MiniWorksMainCtrl:ListItemClicked()
	if self.model:IsScroll() then return end

	local clientId = this:GetClientID()
	local commendType = this:GetParentFrame():GetClientID()-1
	local listdata = GetInst("MiniWorksService"):GetMainCommendRandom(commendType)
	local owid = tonumber(listdata[clientId])
	if not owid then return end

	standReportEvent("3",reportWorksCardName[commendType],"ChoiceMapCard","click",{cid=tostring(owid),slot=tostring(clientId)})

	ShowMapDetailInfoPanel(commendType, owid)
end

--点击列表子件刷新按钮
function MiniWorksMainCtrl:RefreshBtnClicked()
	--控制点击频率
	local curTime = os.time();
	if curTime > self.lastReflashBtnClickTime then
		self.lastReflashBtnClickTime = curTime;
	else
		return;
	end
	local commendType = this:GetParentFrame():GetClientID()-1
	GetInst("MiniWorksService"):DoMainCommendRandom(commendType)
	GetInst("MiniWorksService"):ReqMainMaps(commendType, GetInst("MiniWorksService"):GetMainCommendRandom(commendType), {justRefresh=true})
	statisticsInGameToStr(41201, -1, commendType) --add upload
	standReportEvent("3",reportWorksCardName[commendType],"Refresh","click")
	self:ReadyReportData(commendType)
end

--打开详情页
function MiniWorksMainCtrl:EnterDetail(clientId)
	---type_ = select[精选推荐] expect[鉴赏家推荐] creator[为你推荐]
	local typeNames = GetInst("MiniWorksService"):GetDetailDef("commendDetail", "typeNames")
	if not if_open_gf_second_page(typeNames[clientId-1]) then
		return false;
	end

	self:ShowCommendDetailPanel(true, clientId)
	return true;
end

--点击列表子件打开详情按钮
function MiniWorksMainCtrl:EnterDetailBtnClicked()
	---type_ = select[精选推荐] expect[鉴赏家推荐] creator[为你推荐]
	-- local typeNames = GetInst("MiniWorksService"):GetDetailDef("commendDetail", "typeNames")
	-- local clientId = this:GetParentFrame():GetClientID()
	-- if not if_open_gf_second_page(typeNames[clientId-1]) then return end

	-- self:ShowCommendDetailPanel(true, clientId)
	local clientId = this:GetParentFrame():GetClientID();
	standReportEvent("3",reportWorksCardName[clientId-1],"More","click")
	self:EnterDetail(clientId);

	statisticsInGameToStr(41200, -1, clientId-1) --add upload
	
end

--点击加载异常刷新按钮
function MiniWorksMainCtrl:LoadErrorRefreshBtnClicked()
	GetInst("MiniWorksService"):ResetServiceStatus()
	GetInst("MiniWorksService"):ReqMainInfo()
end
local enterSubDetail = nil
function MiniWorksMainCtrl:ShowCommendDetailPanel(bshow, commendtype)
	if bshow then
		local comp = {
			"-",
			"ContentComboBox",
			"RankComboBox",
			"SelectRank",
			"Return" 
		}
		enterSubDetail = commendtype -1 
		GetInst("UIManager"):Open("MiniWorksCommendDetail", {commendtype = commendtype-1})
		local strtxt = GetS(self.define.listItems[commendtype].nameID)
		ShowMiniWorksMainDetail(true, strtxt)
		-- standReportEvent("3",reportWorksCardName[3+commendtype-1],"-","view")
		for _, value in ipairs(comp) do
			standReportEvent("3",reportWorksCardName[3+commendtype-1],value,"view")
		end
	else
		GetInst("UIManager"):Close("MiniWorksCommendDetail")
		if enterSubDetail then
			standReportEvent("3",reportWorksCardName[3+enterSubDetail],"Return","click")
		end
		ShowMiniWorksMainDetail(false)
	end
end

function MiniWorksMainCtrl:OnNotifyLoadError(bShow)
	if getglobal("MiniWorksFrame"):IsShown() then
		self.view:ShowErrorFrame(bShow)
	end
end

function MiniWorksMainCtrl:OnNotifyLoadDetailComplete(commendType, init)
	if getglobal("MiniWorksFrame"):IsShown() then
		local size = self.view:InitCommendFrame(commendType)
		if not init then
			self.model:SetListSize(commendType, size)
		end
	end
end

function MiniWorksMainCtrl:OnScrollPosition()
	self.model:SetScroll(true)
 
	if self.resetReportData then
		if type(self.resetReportData) == "number" then
			self:InitReportData(self.resetReportData)
		else
			self:InitReportData()
		end
		self.resetReportData = false
	end
	self:reportData(arg1,arg2,arg3,arg4)
end

--'更多' 按钮点击
function MiniWorksMainCtrl:MoreBtnOnClick()
	-- local uiname = this:GetName();
	local id = this:GetParentFrame():GetClientID();
	local typeList = {
		[2] = "choice",
		[3] = "toyou",
		[4] = "jsj",
	};

	local strType = typeList[id] or nil;
	if strType then
		self.model:SetMoreBtnRedTagStateByType(strType);
		self:UpdateMoreBtnRedTagState();
	end

	-- self:EnterDetailBtnClicked();
	local clientId = this:GetParentFrame():GetClientID();
	standReportEvent("3",reportWorksCardName[clientId-1],"More2","click")
	self:EnterDetail(clientId);

	statisticsInGameToStr(41205, -1, clientId-1)
	
end

--'查看全部'按钮点击
function MiniWorksMainCtrl:SeeAllBtnOnClick()
	local clientId = this:GetParentFrame():GetClientID();
	standReportEvent("3",reportWorksCardName[clientId-1],"More1","click")
	self:EnterDetail(clientId);

	statisticsInGameToStr(41206, -1, clientId-1);
	
end


--刷新'更多'按钮红点状态
function MiniWorksMainCtrl:UpdateMoreBtnRedTagState()
	local typeList = {
		{strType = 'choice', state = true},
		{strType = 'toyou',  state = true},
		{strType = 'jsj', 	 state = false},
	};

	for i = 1, #typeList do
		local strType = typeList[i].strType;
		local state = self.model:GetMoreBtnRedTagStateByType(strType);
		self.view:UpdateMoreBtnRedTagState(strType, state);
	end
end


