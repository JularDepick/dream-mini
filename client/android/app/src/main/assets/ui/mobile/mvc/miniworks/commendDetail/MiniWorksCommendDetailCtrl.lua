--声明
local MiniWorksCommendDetailCtrl = Class("MiniWorksCommendDetailCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksCommendDetailCtrl:Create(param)
	return ClassList["MiniWorksCommendDetailCtrl"].new(param)
end

--初始化
function MiniWorksCommendDetailCtrl:Init(param)
	--界面常量定义
	--推荐类型
	self.define.commendType =
	{
		none = 0,
		choice = 1,
		toyou = 2,
		connoisseur = 3,
	}
end

--启动
function MiniWorksCommendDetailCtrl:Start()
	self.view:InitFrame()
	self.view.root:setUpdateTime(0.05)
end

--刷新
function MiniWorksCommendDetailCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()
	local bNeedResetOffset = incomingParam.commendtype ~= self.model:GetCommendType()
	self.model:SetCommendType(incomingParam.commendtype)
	self.lastTime = 0
	if self.nodataids == nil then self.nodataids = {} end

	local needRefreshData = self.model:GetNeedRefreshData()
	if not needRefreshData then return end
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data

	local maps, ids, owid, map = mapservice.mapInfoCache, {}
	for k,v in pairs(needRefreshData) do
		owid = tonumber(listdata[k])
		if owid then
			map = maps[owid]
			if map then
				self.model:RemoveNeedRefreshData(k)
			else
				table.insert(ids, owid)
			end
		end
	end

	if #ids > 0 then
		GetInst("MiniWorksService"):ReqMainMaps(commendType, ids, {isDetail=true, notShowTips=true})
	end

	local filterType, sortType = self.model:GetFilterAndSortType()
	self:loadInfo(filterType, sortType, bNeedResetOffset)
end

--显示
function MiniWorksCommendDetailCtrl:Show()

end

--隐藏
function MiniWorksCommendDetailCtrl:Hide()
	local list = getglobal("MiniWorksCommendDetailList")
	self.model:SetListOffset(list:getCurOffsetY())
	self.model:SetScroll(false)
end

--点击过滤按钮
function MiniWorksCommendDetailCtrl:FilterBtnClicked()
	self.view:SetListDealMsg(false)
	MiniWorksFilterOpen = true

	local orderNames = GetInst("MiniWorksService"):GetDetailOrderNames(self.model:GetCommendType())
	local filterType, sortType = self.model:GetFilterAndSortType()
	ShowArchiveFilterFrame(filterType, sortType , orderNames, 1)
	local type = self.model:GetCommendType()
	standReportEvent("3",reportWorksCardName[3+type],"ContentComboBox","click",{standby1="0"})
end

--点击排序按钮
function MiniWorksCommendDetailCtrl:SortBtnClicked()
	self.view:SetListDealMsg(false)
	MiniWorksFilterOpen = true

	local orderNames = GetInst("MiniWorksService"):GetDetailOrderNames(self.model:GetCommendType())
	local filterType, sortType = self.model:GetFilterAndSortType()
	ShowArchiveFilterFrame(filterType, sortType , orderNames, 2)
	-- local type = self.model:GetCommendType()
	--standReportEvent("3",reportWorksCardName[3+type],"RankComboBox","click",[])
end

function MiniWorksCommendDetailCtrl:FilterHideNotify()
	self.view:SetListDealMsg(true)
	MiniWorksFilterOpen = false
end

function MiniWorksCommendDetailCtrl:SetFilterInfo(filter, sort, bClick)
	self.model:SetFilterAndSortType(filter, sort)
	SetRoomTag(nil, self.view:GetFilterFontString(), filter)

	local orderNames = GetInst("MiniWorksService"):GetDetailOrderNames(self.model:GetCommendType())
	if sort >= 1 and sort <= #orderNames then
		self.view:SetFilterTxt(orderNames[sort])
	end
end

--点击升降序按钮
function MiniWorksCommendDetailCtrl:AscDesOrderBtnClicked()
	local isAsc = self.model:IsAsc()
	self.model:SetAsc(not isAsc)
	
	local filterType, sortType = self.model:GetFilterAndSortType()
	self:loadInfo(filterType, sortType, true)
	local type = self.model:GetCommendType()
	standReportEvent("3",reportWorksCardName[3+type],"SelectRank","click",{button_state=(isAsc and "0" or "1")})
end

function MiniWorksCommendDetailCtrl:loadInfo(filterType, sortType, bNeedResetOffset,from)
	local commendType = self.model:GetCommendType()
	local filter, sort = self.model:GetFilterAndSortType()
	if from == 1 then
		standReportEvent("3",reportWorksCardName[3+commendType],"ContentComboBox","click",{standby1=tostring(filter)})
	elseif from == 2 then
		standReportEvent("3",reportWorksCardName[3+commendType],"RankComboBox","click",{standby1=tostring(sort-1)})
	end
	if filter ~= filterType then
		statisticsInGameToStr(41202, -1, filterType, commendType) --add upload
	end

	if sort ~= sortType then
		statisticsInGameToStr(41203, -1, sortType, commendType) --add upload
	end

	self:SetFilterInfo(filterType, sortType)
	self.view:SetAscDesStatus(self.model:IsAsc())
	if bNeedResetOffset then
		self.model:SetListOffset(0)
	end

	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data or {}
	if #listdata == 0 then
		GetInst("MiniWorksService"):ReqCommendDetailInfo(commendType, filterType, sortType)
	elseif bNeedResetOffset then
		self:buildList()
	end
end

--创建列表
function MiniWorksCommendDetailCtrl:buildList()
	local list = getglobal("MiniWorksCommendDetailList")
	CancelAllDownloadingThumbnails()

	local listWidth = list:GetRealWidth2()
	local listHeight = list:GetRealHeight2()
	list:initData(listWidth, listHeight, 3, 5)
end

function MiniWorksCommendDetailCtrl:UpdateCellInfo(tableview, idx)
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local ascdes = self.model:IsAsc() and 2 or 1
	local commendData = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, ascdes)
	local listdata = commendData.data
	local loadIndex, curIdx = commendData.index, idx+1
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "MiniWorksCommendDetailListItem" .. uiidx, "CommendDetailListMapItem", "MiniWorksCommendDetailList")
	else
		cell:Show()
	end
	-- local tb = {
	-- 	cid=listdata[curIdx] or "",
	-- 	ctype = "1",
	-- 	slot = tostring(curIdx)
	-- }
	-- standReportEvent("3",reportWorksCardName[3+commendType],"ChoiceMapCard","view",tb)

	if commendType == self.define.commendType.connoisseur then
		cell:SetHeight(326)
	else
		cell:SetHeight(221)
	end

	local owid = tonumber(listdata[curIdx])
	local maps = mapservice.mapInfoCache or {}
	local map = maps[owid]
	if loadIndex < curIdx then --分段拉取地图详情
		local ids = GetInst("MiniWorksService"):GetNeedLoadCommendDetailIds(commendType, filterType, sortType, ascdes)
		if #ids > 0 then
			self.model:AddNeedRefreshData(curIdx, 1)
			GetInst("MiniWorksService"):ReqMainMaps(commendType, ids, {ids=ids, isDetail=true})
		else
			-- local tb = {
			-- 	cid=listdata[curIdx],
			-- 	ctype = "1",
			-- 	slot = tostring(curIdx)
			-- }
			-- standReportEvent("3",reportWorksCardName[3+commendType],"ChoiceMapCard","view",tb)
			SetMiniWorksMainListMapItemInfo(commendType, cell:GetName(), map, {list=self.view:GetList(), idx=curIdx,from=1,type=commendType,cid=listdata[curIdx]})
		end
	else
		if map then
			-- local tb = {
			-- 	cid=listdata[curIdx],
			-- 	ctype = "1",
			-- 	slot = tostring(curIdx)
			-- }
			-- standReportEvent("3",reportWorksCardName[3+commendType],"ChoiceMapCard","view",tb)
			SetMiniWorksMainListMapItemInfo(commendType, cell:GetName(), map, {list=self.view:GetList(), idx=curIdx,from=1,type=commendType,cid=listdata[curIdx]})
		else
			local needRefreshData = self.model:GetNeedRefreshData()
			if needRefreshData and needRefreshData[curIdx] ~= nil then
				self.model:AddNeedRefreshData(curIdx, needRefreshData[curIdx]+1)
			else
				self.model:AddNeedRefreshData(curIdx, 1)
			end
		end
	end
	return cell
end

function MiniWorksCommendDetailCtrl:GetCellCount()
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data or {}
	return math.min(#listdata, 100)
end

function MiniWorksCommendDetailCtrl:GetCellSize(idx)
	local colidx = math.mod(idx, 5)
	local commendType = self.model:GetCommendType()
	local width = self.view:GetListRealSize()

	local item_h, offset_x = 222, math.floor((width-1250)/2)
	if commendType == self.define.commendType.connoisseur then item_h = 326 end

	return offset_x+252*colidx, 10, 244, item_h
end

function MiniWorksCommendDetailCtrl:RecycleCell(cell)
	if not cell then return end

	SetMiniWorksMainListMapItemInfo(self.model:GetCommendType(), cell:GetName())
	cell:Hide()
end

--请求详情数据回调通知
function MiniWorksCommendDetailCtrl:OnNotifyUpdateCell(ids)
	local needRefreshData = self.model:GetNeedRefreshData()
	if not needRefreshData then return end
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data
	local listview = getglobal("MiniWorksCommendDetailList")

	local maps, owid, map, item = mapservice.mapInfoCache
	for k,v in pairs(needRefreshData) do
		owid = tonumber(listdata[k])
		if owid then
			map = maps[owid]
			item = listview:cellAtIndex(k-1)
			if item then
				SetMiniWorksMainListMapItemInfo(commendType, item:GetName(), map, {list=self.view:GetList(), idx=k})
			end

			if map then
				self.model:RemoveNeedRefreshData(k)
			end
		end
	end

	if not ids or type(ids) ~= 'table' then return end
	if not self.nodataids then self.nodataids = {} end--这里表示有地图id，但是服务器已经没有地图详情的情况

	local dataIdx, bRefresh = -1, false
	for i=1,#ids do
		owid = tonumber(ids[i])
		if owid and not maps[owid] then
			self.nodataids[owid] = 1
			dataIdx = GetInst("MiniWorksService"):RemoveCommendDetailEmptyIds(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1, owid)
			if dataIdx >= 0 then
				bRefresh = true
			end
		end
	end

	if bRefresh then
		CancelAllDownloadingThumbnails()
		
		local listWidth = listview:GetRealWidth2()
		local listHeight = listview:GetRealHeight2()
		listview:initData(listWidth, listHeight, 3, 5, true)
	end
end

--点击列表子件状态按钮
function MiniWorksCommendDetailCtrl:ListItemStatusBtnClicked()
	local parentFrame = this:GetParentFrame()
	local function checkUI(parentFrame, otherInfo)
		local idx = parentFrame:GetClientID()+1
		local listdata = GetInst("MiniWorksService"):GetCommendDetailData(otherInfo.commendType, otherInfo.filterType, otherInfo.sortType, self.model:IsAsc() and 2 or 1).data or {}
		local owid = tonumber(listdata[idx])
		if not owid then return end
		local maps = mapservice.mapInfoCache
		local map = maps[owid]
		if not map then return end

		if HandleGmMapCommands(map) then  --处理gm命令
			return
		end

		local num = 0              					--玩家地图存档的最大数目
		local archiveNum = 0						--当前的存档数量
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
			if map.author_uin == uin and CanShowNotEnoughArchiveWithOperate(function () checkUI(parentFrame, otherInfo) end) then
				return
			end
			
	        MessageBox(4, GetS(10))
			return
	    end

	    MapStatusBtnOnClick(parentFrame:GetName(), map, {fromUiLabel=7, fromUiPart=nil, enter=2,slot=idx}, otherInfo.commendType)
	end
	
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	checkUI(parentFrame, {commendType=commendType, filterType=filterType, sortType=sortType})
end

--点击列表子件
function MiniWorksCommendDetailCtrl:ListItemClicked()
	if self.model:IsScroll() then return end

	local idx = this:GetClientID()+1
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data or {}
	local owid = tonumber(listdata[idx])
	if not owid then return end
	standReportEvent("3",reportWorksCardName[3+commendType],"ChoiceMapCard","click",{cid=listdata[idx],slot=tostring(idx)})
	ShowMapDetailInfoPanel(commendType, owid)
end

--下载地图
function MiniWorksCommendDetailCtrl:GetLoadCells(owid, fromowid, from_tdr)
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data or {}
	if #listdata == 0 then return {} end
	local changes, local_owid, m, item = {}
	local listview = getglobal("MiniWorksCommendDetailList")

	for i=1,#listdata do
		local_owid = tonumber(listdata[i])
		m = mapservice.mapInfoCache[local_owid]
		if m and (local_owid == owid or local_owid == fromowid) and m.from_tdr == from_tdr then
			item = listview:cellAtIndex(i-1)
			if item then
				table.insert(changes, {item:GetName(), m})
			end
			break
		end
	end

	return changes
end

function MiniWorksCommendDetailCtrl:OnScrollPosition()
	self.model:SetScroll(true)
	MiniWorksCommendDetailListScroll(arg1,arg2,arg3,arg4)
end

function MiniWorksCommendDetailCtrl:Update()
	self.model:CheckTime(AccountManager:getSvrTime())

	if self.lastTime == nil then return end

	if self.lastTime < 100 then
		self.lastTime = self.lastTime + 1
		return
	end

	local needRefreshData = self.model:GetNeedRefreshData()
	if not needRefreshData then return end
	local commendType = self.model:GetCommendType()
	local filterType, sortType = self.model:GetFilterAndSortType()
	local listdata = GetInst("MiniWorksService"):GetCommendDetailData(commendType, filterType, sortType, self.model:IsAsc() and 2 or 1).data

	local maps, ids, owid, map = mapservice.mapInfoCache, {}
	for k,v in pairs(needRefreshData) do
		owid = tonumber(listdata[k])
		if owid then
			map = maps[owid]
			if map then
				self.model:RemoveNeedRefreshData(k)
			elseif v > 1 then
				if not self.nodataids or not self.nodataids[owid] then
					table.insert(ids, owid)
				end
			end
		end
	end

	if #ids > 0 then --没有拉取到数据，需要重刷
		GetInst("MiniWorksService"):ReqMainMaps(commendType, ids, {isDetail=true, notShowTips=true})
	end
	self.lastTime = 0
end

function MiniWorksCommendDetailCtrl:GetCommendType()
	return self.model:GetCommendType()
end

-- function MiniWorksCommendDetailList_tableCellAtIndex(tableView, index)
-- 	local cell, uiidx = tableview:dequeueCell(0)
-- 								  dequeueCell
-- 	return cell
-- end

