--声明
local MiniWorksMapTemplateCtrl = Class("MiniWorksMapTemplateCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksMapTemplateCtrl:Create(param)
	return ClassList["MiniWorksMapTemplateCtrl"].new(param)
end

--初始化
function MiniWorksMapTemplateCtrl:Init(param)
	self.define.buyTypeNameId = {3820, 34407, 34406}
	self.define.curSelectMapOwid = 0
	self.define.downOwidList = {}
	self.define.commendTxt = GetS(34431)
end

--启动
function MiniWorksMapTemplateCtrl:Start()
	self.view.root:setUpdateTime(0.05)
end

--刷新
function MiniWorksMapTemplateCtrl:Refresh()
	standReportEvent("3", "MINI_WORKSHOP_TEMPLATE_1", "-", "view")
	self.define.curSelectMapOwid = 0
	self.define.loadingLock = false
	--初始化购买分类下拉框按钮
	self.view:InitBuyTypeFrameBtns(self.model:GetBuyType() + 1)

	self:ReqMapTemplateList()
end

--重置
function MiniWorksMapTemplateCtrl:Reset()

end 

--显示
function MiniWorksMapTemplateCtrl:Show()

end

--隐藏
function MiniWorksMapTemplateCtrl:Hide()
	self.model:SetScroll(false)
end
--获取当前下载的frame
function MiniWorksMapTemplateCtrl:GetCurDownFrame(owid)
	if not owid then
		return nil
	end
	
	local index = self.define.downOwidList[owid]
	if index then
		local name = self:GetItemName(index)
		if HasUIFrame(name) == false then
			return nil
		end
		local downFrame = getglobal(name)
		if downFrame then
			return downFrame
		else
			return nil
		end
	else
		return nil
	end
end

-- 推荐模板 按钮
function MiniWorksMapTemplateCtrl:QualityTemplateBtnClicked()
	self:ShowTemplateCommendPanel(true)
end

-- 显示 模板推荐 界面
function MiniWorksMapTemplateCtrl:ShowTemplateCommendPanel(isShow, param)
	if isShow then
		GetInst("UIManager"):Close("MapTemplateCommend")
		GetInst("UIManager"):Open("MapTemplateCommend", param)
	else
		GetInst("UIManager"):Close("MapTemplateCommend")
	end
	ShowMiniWorksMainDetail(isShow, self.define.commendTxt, "MiniWorksMapTemplate")
end

--点击过滤按钮
function MiniWorksMapTemplateCtrl:FilterBtnClicked()
	local curFilter, curOrder = self.model:GetFilterAndSort()
	ShowArchiveFilterFrame(curFilter,curOrder,mapservice.chosenOrderNames,3)
end

--点击排序按钮
function MiniWorksMapTemplateCtrl:SortBtnClicked()
	local curFilter, curOrder = self.model:GetFilterAndSort()
	ShowArchiveFilterFrame(curFilter,curOrder,mapservice.chosenOrderNames,2)
end

--刷新过滤、排序按钮
function MiniWorksMapTemplateCtrl:UpdateFilterAndSort(filter, order)
	self.model:SetFilterAndSort(filter, order)
	--更新过滤按钮文本
	SetRoomTag(nil, self.view:GetFilterTxt(), filter)
	--更新排序按钮文本
	local txt = mapservice.chosenOrderNames[order]
	if txt then
		self.view:UpdateSortTxt(txt)
	end

	self:ReqMapTemplateList()
end

--点击购买分类按钮
function MiniWorksMapTemplateCtrl:BuyTypeBtnClicked()
	self.view:ShowBuyTypeFrame(true)
end

--点击购买类型下拉框关闭
function MiniWorksMapTemplateCtrl:BuyTypeFrameCloseBtnClicked()
	self.view:ShowBuyTypeFrame(false)
end

--点击购买类型过滤按钮
function MiniWorksMapTemplateCtrl:BuyTypeFilterBtnClicked()
	local clientId = this:GetClientID()
	self.model:SetBuyType(clientId - 1)
	self.view:UpdateBuyTypeFrameBtns(clientId)
	self.view:ShowBuyTypeFrame(false)

	self:ReqMapTemplateList()
end

--点击下载按钮
function MiniWorksMapTemplateCtrl:DownloadBtnClicked()
	local parentFrame = this:GetParentFrame()
	local clientId = parentFrame:GetClientID() + 1
	local map = self.model:GetMapsDataByIndex(clientId)
	if not map then return end

	if HandleGmMapCommands(map) then  --处理gm命令
		return
	end

	local function checkUI(parentFrame, map)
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

		-- commendType 1精选推荐 2为你推荐 3鉴赏家推荐
		local isStartDownload = MapStatusBtnOnClick(parentFrame:GetName(), map, {fromUiLabel=7, enter=1}, nil)
		if not isStartDownload then
			HideNoTransparentLoadLoop()
			self.define.loadingLock = false
		end
	end

	if map.owid then
		self.define.downOwidList[map.owid] = clientId
	end

	checkUI(parentFrame, map)
end

--加载锁解锁
function MiniWorksMapTemplateCtrl:UnlockLoadinglock(owid)
	if owid and self.define.curSelectMapOwid == owid then
		self.define.loadingLock = false
	end
end

--使用模板
function MiniWorksMapTemplateCtrl:UseMapTemplate(owid, shareVersion)
	if owid and self.define.curSelectMapOwid == owid then
		HideNoTransparentLoadLoop()
		self.define.loadingLock = false

		--下载的地图id转换为存档地图id
		local worldid = GetMapOwidByFromOwid(owid, shareVersion)
		GetInst("TempMapInterface"):CheckAndCreateLogic(worldid)
	end
end

--点击免费使用按钮
function MiniWorksMapTemplateCtrl:FreeUseBtnClicked()
	local parentFrame = this:GetParentFrame()
	local clientId = parentFrame:GetClientID() + 1
	local map = self.model:GetMapsDataByIndex(clientId)
	if not map or not map.owid then return end

	GetInst("TempMapInterface"):statisticsUseTempBegin(3,map.gwid,map.pwid,map.owid);
	
	ShowNoTransparentLoadLoop()
	self.define.loadingLock = true

	self.define.curSelectMapOwid = map.owid
	local state = GetMapDownloadBtnState(map)
	local status = state.isWaiting and 5 or state.buttontype
	--已下载
	if status == DOWNBTN_ENTERWORLD then
		self:UseMapTemplate(map.owid, map.share_version)
	elseif status == DOWNBTN_PAUSE_DOWNLOAD or status == 5 then  --暂停

	else
		--下载
		self:DownloadBtnClicked()
	end

	--超时5秒
	threadpool:work(function()
		threadpool:wait(5)
		if self.define.loadingLock then
			HideNoTransparentLoadLoop()
			self.define.loadingLock = false
		end
	end)
end

--点击购买按钮
function MiniWorksMapTemplateCtrl:BuyBtnClicked()

end

--点击地图模板
function MiniWorksMapTemplateCtrl:MapItemClicked()
	if self.model:IsScroll() then return end

	local clientId = this:GetClientID() + 1
	local map = self.model:GetMapsDataByIndex(clientId)
	--地图详情页
	ShowMiniWorksMapDetail(map)
end

--点击刷新按钮
function MiniWorksMapTemplateCtrl:RefreshBtnClicked()
	self:ReqMapTemplateList()
end

--请求地图模板数据
function MiniWorksMapTemplateCtrl:ReqMapTemplateList()
	local function callback(data)
		self.model:SetMapsData(data)
		local isShow = true
		if #data > 0 then
			isShow = false
		end
		self.view:ShowNoMapTips(isShow)
		self:InitSlidingItemFrame()
	end

	local curFilter, curOrder = self.model:GetFilterAndSort()
	local curBuyType = self.model:GetBuyType()
	GetInst("MiniWorksService"):ReqMapTemplateData(curFilter, curOrder, curBuyType, callback)
end

function MiniWorksMapTemplateCtrl:ResetData()
	self.define.downOwidList = {}
end

function MiniWorksMapTemplateCtrl:GetItemName(idx)
	return "MiniWorksMapBtn" .. idx
end

function MiniWorksMapTemplateCtrl:GetItemSeeAllBtnName()
	return "SeeAllBtnListItem"
end

-- SlidingFrame初始化
function MiniWorksMapTemplateCtrl:InitSlidingItemFrame()
	self:ResetData()

	local colCount = 4
	local mapsData = self.model:GetMapsData()
	local dataSize = #mapsData
	local iw, ih, seeh = 258, 230, 47
	local intervalX, intervalY = 8, 7
	local nameItemSeeAll = self:GetItemSeeAllBtnName()

	local funcItemInit = function(idx, name)
		local listItem = getglobal(name)

		local ix = ((idx-1)%4-2)*(intervalX+iw) + intervalX/2
		local iy = math.floor((idx-1)/4)*(intervalY+ ih)

		if nameItemSeeAll == name then
			listItem:SetPoint("top", listItem:GetParent().."Plane", "top", 0, iy)
			listItem:Show()
			return
		end

		listItem:SetPoint("topleft", listItem:GetParent().."Plane", "top", ix, iy)
		listItem:Show()
		local data = self.model:GetMapsDataByIndex(idx)
		self.view:UpdateItem(listItem, data)
	end

	-- 隐藏item
	local val = 0
	local iName = ""
	while true do
		val = val + 1
		iName = self:GetItemName(val)
		if HasUIFrame(iName) == false then
			break;
		end
		local item = getglobal(iName)
		item:Hide()
	end
	if HasUIFrame(nameItemSeeAll) then
		getglobal(nameItemSeeAll):Hide()
	end

	-- 创建item
	local funcTab = {}
	local height = 0
	for i = 1, dataSize do
		table.insert(funcTab, {name= self:GetItemName(i), tmpname="MiniWorksMapBtnTemplate", 
				parentname="MiniWorksMapTemplateListView", clientid=(i-1), idx=i, func=funcItemInit})
		if i % colCount == 0 or i == dataSize then
			listviewMgr:createListItemsAsync(funcTab)
			funcTab = {}
			height = height + intervalY + ih
		end
	end
	if dataSize >= 20 then
		listviewMgr:createListItemsAsync({
			{name= nameItemSeeAll, tmpname="MiniWorkMapTemplateSeeAllBtn", 
				parentname="MiniWorksMapTemplateListView", clientid= dataSize, idx=dataSize+1, func=funcItemInit}
		})
		height = height + intervalY + seeh
	end

	-- 设置plane
	self.view:SetPlaneHeight(math.max(565, height))
	self.view:SetPlanePos(0, 10)
end

function MiniWorksMapTemplateCtrl:OnScrollPosition()
	self.model:SetScroll(true)
end

function MiniWorksMapTemplateCtrl:Update()
	local nowTime = AccountManager:getSvrTime()
	self.model:CheckTime(nowTime)
end

function MiniWorksMapTemplateCtrl:SeeAllBtnOnClick()
	local curFilter, curOrder = self.model:GetFilterAndSort()
	local curBuyType = self.model:GetBuyType()
	self:ShowTemplateCommendPanel(true, {
		filterLabel = curFilter,
		filterSort = curOrder,
		filterBuy = curBuyType,
	}) 
end