--声明
local MiniWorksFrameSearchCtrl = Class("MiniWorksFrameSearchCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksFrameSearchCtrl:Create(param)
	return ClassList["MiniWorksFrameSearchCtrl"].new(param)
end

--初始化
function MiniWorksFrameSearchCtrl:Init(param)
	self.define.ArchieveHeight = 138
end

--启动
function MiniWorksFrameSearchCtrl:Start()
	
end

--刷新
function MiniWorksFrameSearchCtrl:Refresh()
	standReportEvent("3", "MINI_WORKSHOP_CREARTERSEARCH_1", "-", "view")
	if not getglobal("MiniWorksArchiveInfoFrame"):IsShown() then
		self:DelBtn_OnClick()
	end
	self.view:UpdateFilter()
	self.view:UpdateRecordView()
	self.define.curSearchKey = ""
	self.define.curIsRecord = false
end

--重置
function MiniWorksFrameSearchCtrl:Reset()
	
end 

--显示
function MiniWorksFrameSearchCtrl:Show()
	
end

--隐藏
function MiniWorksFrameSearchCtrl:Hide()
	getglobal("LoadLoopFrame"):Hide();
	CancelAllDownloadingThumbnails();
end
-------------------------------点击搜索框--------------------------------------
function MiniWorksFrameSearchCtrl:OnFocusLost()
	if ClientMgr:isMobile() then
		self.view:UpdateSearchInput();
	end
end

function MiniWorksFrameSearchCtrl:OnEnterPressed()
	UIFrameMgr:setCurEditBox(nil);
	self.view:UpdateSearchInput();
end

function MiniWorksFrameSearchCtrl:SearchInputBtn_OnClick()
	self.view:UpdateSearchInput()
end

function MiniWorksFrameSearchCtrl:CollectFilter_OnClick()
	local label = self.model:GetByKey("CurLabel")
	local order = self.model:GetByKey("CurOrder")
	ShowArchiveFilterFrame(label, order, mapservice.collectOrderNames, 1);
end
--作者地图切换按钮
function MiniWorksFrameSearchCtrl:SwitchBtn_OnClick()
	if mapservice.searchType == 1 then
		mapservice.searchType = 2;
	elseif if_open_word_search() then
		mapservice.searchType = 1;
	end
	self.view:UpdateFilter()
	--埋点
	statisticsGameEventNew(41108, "change",AccountManager:getUin())
end
--清除历史记录
function MiniWorksFrameSearchCtrl:DelBtn_OnClick()
	local roleMaxCount = self:ReqRoleMaxCount()
	local mapMaxCount = self:GetCellCount()
	-- getglobal("SearchArchiveBoxLine1"):Show();
	self.view:HideAll(roleMaxCount,mapMaxCount)
	self.view:UpdateRecordView();
	-- updateWorkSearchHotView();
	self.define.curSearchKey = ""
	self.define.curIsRecord = false

	if not if_open_word_search() then
		mapservice.searchType = 1;
		self:SwitchBtn_OnClick();
	end
end

function MiniWorksFrameSearchCtrl:ArchiveBoxDelBtn_OnClick()
	local callback = function()
			self:DelBtn_OnClick()
		end
	MessageBox(5, GetS(21822) , function(btn)
			if btn == 'left' then
				mapservice.searchRecordMap = {};
				callback()
				statisticsGameEventNew(41108, "delete",AccountManager:getUin())
			end
		end);
end
--关注
function MiniWorksFrameSearchCtrl:RoleInfoAttention_OnClick()
	if t_exhibition:CheckOtherProfileBlackStat() then 
		ShowGameTips(GetS(10593));
		return;
	end
	local uin = tonumber(getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoUin"):GetText())  
	ReqFollowPlayer(uin, true);
	t_exhibition.self_data_dirty = true;
	self.view:UpdateRoleFocus(uin,true)
	statisticsGameEventNew(41110, "follow", AccountManager:getUin(), uin);
end
--返回
function MiniWorksFrameSearchCtrl:RoleInfoBack_OnClick()
	local ret = mapservice.searchLastList
	if ret == nil then
		return;
	end

	local isunregist = false
	if type(ret) == 'table' then
		for i=#ret,1,-1 do
			if ret[i].profile and ret[i].profile.unregister_time and ret[i].profile.unregister_time > 0 then
				table.remove(ret, i)
				isunregist = true
			end
		end
	end

	if isunregist then
		ShowGameTips(GetS(9218), 3)
	end

	if #ret == 0 then
		return
	end

	local roleMaxCount = self:ReqRoleMaxCount()
	local mapMaxCount = self:GetCellCount()
	self.view:UpdateRoleInfo(ret,roleMaxCount,mapMaxCount)
end
--历史记录搜索
function MiniWorksFrameSearchCtrl:WorkSelect_OnClick(id)
	local name = getglobal("MiniWorksFrameSearchSwitchBtnType");
	if mapservice.searchRecordMap[id][1] then
		if mapservice.searchRecordMap[id][2] ==1 then
			mapservice.searchType = 1;
			getglobal("MiniWorksFrameSearchFilter"):Show();
			getglobal("MiniWorksFrameSearchTickBtn"):Show()
			name:SetText(GetS(21818));
		elseif mapservice.searchRecordMap[id][2] ==2 then
			mapservice.searchType = 2;
			getglobal("MiniWorksFrameSearchFilter"):Hide();
			getglobal("MiniWorksFrameSearchTickBtn"):Hide()
			name:SetText(GetS(21817));
		end
		self.define.curSearchKey = mapservice.searchRecordMap[id][1]
		self.define.curIsRecord = true
		ReqSearchMapsByType(mapservice.searchRecordMap[id][1],true);

		statisticsGameEventNew(41112, "onClick")
	end
	--getglobal("MiniWorksFrameSearch1InputEdit"):SetText(getglobal("MiniWorksFrameSearchArchiveBoxRecord"..id.."Name"):GetText());
	self:ClearAllWorkSearchUI()
end
--热词搜索
function MiniWorksFrameSearchCtrl:HotWord_OnClick(id)
	local input = getglobal("MiniWorksFrameSearchHotWord"..id.."Name"):GetText();
	local url = mapservice.getserver().."/miniw/map/?act=search_by_key&type=map&key="..input;
	url = UrlAddAuth(url);
	Log("Work Search Map "..url);
	ns_http.func.rpc(url, RespSearchMapsByMap, nil, nil, true);
	getglobal("MiniWorksFrameSearchInputEdit"):SetText(input:GetText());
	self:ClearAllWorkSearchUI()

	mapservice.searchType =2;
end
--查看作者
function MiniWorksFrameSearchCtrl:AuthorFuncBtn_OnClick(target_uin)
	if target_uin == nil then
		return;
	end
	local roleMaxCount = self:ReqRoleMaxCount()
	for i=1,roleMaxCount do
		getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i):Hide();
	end
	ShowLoadLoopFrame(true);
	mapservice.searchingUin = target_uin;
	mapservice.searchedMaps = {};
	mapservice.searchResultsPulledHttp = false;

	local url = mapservice.getserver().."/miniw/map/?act=search_user_maps&op_uin="..target_uin;
	url = UrlAddAuth(url);
	-- 搜uin

	ns_http.func.rpc(url, RespSearchMapsByUin, nil, nil, true);

	local url = mapservice.getserver().."/miniw/profile/?act=getProfileBatch2&op_uin_list="..target_uin;
	url = UrlAddAuth(url);
	local callback = function (ret)
		self:RespSearchMapsByUinInfo(ret)
	end
	ns_http.func.rpc(url, callback, nil, nil, true);

	self:ClearAllWorkSearchUI()
	statisticsGameEventNew(41110, "more", AccountManager:getUin(), target_uin)
	-- local playerInfo =  t_exhibition.getPlayerInfo();
	local mapMaxCount = self:GetCellCount()
	self.view:UpdateRoleFocus(target_uin,false)
end

--搜索勾选按钮点击
function MiniWorksFrameSearchCtrl:TickBtn_OnClick()
	local isTick = false
	if getglobal("MiniWorksFrameSearchTickBtnTick"):IsShown() then
		getglobal("MiniWorksFrameSearchTickBtnTick"):Hide()
	else
		getglobal("MiniWorksFrameSearchTickBtnTick"):Show()
		isTick = true
	end
	mapservice.isTick = isTick
	if self.define.curSearchKey and self.define.curSearchKey ~= "" then
		ReqSearchMapsByType(self.define.curSearchKey, self.define.curIsRecord)
	end
end

function MiniWorksFrameSearchCtrl:RespSearchMapsByUinInfo(ret)
	if ret and ret[1].profile and ret[1].profile.RoleInfo then
		self.view:UpdateSearchMapsByUinInfo(ret)
	end
end

function MiniWorksFrameSearchCtrl:ClearAllWorkSearchUI()
	local roleMaxCount = self:ReqRoleMaxCount()
	local mapMaxCount = self:GetCellCount()
	self.view:ClearAllWorkSearchUI(roleMaxCount,mapMaxCount)
end

function MiniWorksFrameSearchCtrl:UpdateSearchMaps()
	local mapMaxCount = self:GetCellCount()
	self.view:UpdateSearchMaps(mapMaxCount)
end

function MiniWorksFrameSearchCtrl:ReqRoleMaxCount()
	local roleMaxCount = self.model:GetByKey("CurRoleMaxCount")
	if mapservice.searchLastList then
		if roleMaxCount <= #(mapservice.searchLastList) then
			roleMaxCount = #(mapservice.searchLastList)
			self.model:SetByKey("CurRoleMaxCount",tonumber(roleMaxCount))
		end
		return self.model:GetByKey("CurRoleMaxCount")
	else
		return 1
	end
end

function MiniWorksFrameSearchCtrl:ReqMapMaxCount()
	local mapMaxCount = self.model:GetByKey("CurMapMaxCount")
	if mapMaxCount <= #(mapservice.searchedMaps) then
		mapMaxCount = #(mapservice.searchedMaps)
		self.model:SetByKey("CurMapMaxCount",tonumber(mapMaxCount))
	end
	return self.model:GetByKey("CurMapMaxCount")
end

function MiniWorksFrameSearchCtrl:UpdateCellInfo(tableview,idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "MiniWorksFrameSearchListArchive" .. uiidx, "WorksArchiveTemplate", "MiniWorksFrameSearchList")
	else
		cell:Show()
	end
	local index = idx+1
	local maps = mapservice.searchedMaps or {}
	local map = maps[index]
	cell:SetClientUserData(0,index)
	if map then
		UpdateSingleArchive(cell, map, {hideRankTag=false});
	else
		cell:Hide()
	end
	return cell
end

function MiniWorksFrameSearchCtrl:GetCellCount()
	local listdata = mapservice.searchedMaps or {}
	return #listdata
end

function MiniWorksFrameSearchCtrl:GetCellSize(idx)
	local colidx = math.mod(idx, 2)
	local colidy = math.mod(idx+1, 2)
	local width = self.view:GetListRealSize()

	local item_h, offset_x = 130, math.floor((width-1060)/2)

	return offset_x+533*colidx, 2, 138, item_h
end

function MiniWorksFrameSearchCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end

function MiniWorksFrameSearchCtrl:OnScrollPosition()

end