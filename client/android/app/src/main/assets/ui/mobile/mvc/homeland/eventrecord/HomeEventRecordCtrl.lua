--声明
local HomeEventRecordCtrl = Class("HomeEventRecordCtrl", ClassList["UIBaseCtrl"])

--创建
function HomeEventRecordCtrl:Create(param)
	return ClassList["HomeEventRecordCtrl"].new(param)
end

--初始化
function HomeEventRecordCtrl:Init(param)
   -- 通用ListView相关数据
	self.define.ListDef = {
		-- 记录事件列表
		[1] = {
			list_width = 714,
			list_height = 394,
			cell_rows = 1,
			cell_cols = 6,
			cell_width = 688,
			cell_height = 100,
			cell_tmpl = "RecordList_cellTemplate",
			view_name = "HomeEventRecordRecordList",
		},
		-- 提醒事件列表
		[2] = {
			list_width = 200,
			list_height = 430,
			cell_rows = 1,
			cell_cols = 5,
			cell_width = 170,
			cell_height = 100,
			cell_tmpl = "RemindList_cellTemplate",
			view_name = "HomeEventRecordRemindList",
		},
	}
	-- 家园事件类型
	self.define.HomeEvent = {
		[1] = 41338, -- @1访问了你的家园
		[2] = 41339, -- @1在你的家园与神秘商人@2交易
		[3] = 41340, -- @1在你的家园里向祈愿树许愿
		[4] = 41341, -- 祈愿树出现在家园里
		[5] = 41345, -- 祈愿树开启了许愿
		[6] = 41342, -- 祈愿树从家园里消失
		[7] = 41344, -- 神秘商人@1访问了家园
		[8] = 41343  -- 宠物@1从@2中探险归来
	}
	-- 记录事件埋点上报
	self.define.ReportEvent = {
		"-", "VisitorRelatedContent", "TipsContent", "Close"
	}
end

--[[============================================主功能逻辑处理区=======================================]]
--[[
	数据结构
	["comm_data"]={
		["event_visit"]={},
		["visit"]={
			["today_num"]=0,
			["history_num"]=0
		},
		["event_home"]={
			[1]={
				["event_time"]=1609897383,["event_id"]=7,["param1"]=39203
			}
		}
	}
--]]
function HomeEventRecordCtrl:UpdateUI(visitorData)
	self.model:UpdateData(visitorData)
	self.view:UpdateUI(visitorData.visit)
	-- 记录事件埋点上报
	for i = 1, #self.define.ReportEvent do
		Homeland_StandReportSingleEvent("EVENT_LOG", self.define.ReportEvent[i], "view")
	end
end


-- ListView通用
function HomeEventRecordCtrl:tableCellAtIndex(tableView, idx)
    local view_name = tableView:GetName()
    local curTabIndex = 1 
    if self.define.ListDef[2].view_name == view_name then
        curTabIndex = 2
    end
	local listDef = self.define.ListDef[curTabIndex]
	local cell_tmpl = listDef.cell_tmpl
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	if curTabIndex == 1 then
		local datainfo = self.model:GetRecordDataByIdx(idx + 1)
		self.view:RecordList_ResetCellItemData(cell, idx + 1, datainfo)
	elseif curTabIndex == 2 then
		local datainfo = self.model:GetRemindDataByIdx(idx + 1)
		self.view:RemindList_ResetCellItemData(cell, idx + 1, datainfo)
	end

	return cell
end

function HomeEventRecordCtrl:numberOfCellsInTableView(tableView)
    local view_name = tableView:GetName()
    local curTabIndex = 1 
    if self.define.ListDef[2].view_name == view_name then
        curTabIndex = 2
    end
	if curTabIndex == 1 then
		return self.model:GetRecordDataCount()
	elseif curTabIndex == 2 then
		return self.model:GetRemindDataCount()
	end
end

function HomeEventRecordCtrl:tableCellSizeForIndex(tableView, idx)
	local view_name = tableView:GetName()
    local curTabIndex = 1 
    if self.define.ListDef[2].view_name == view_name then
        curTabIndex = 2
    end
	local listDef = self.define.ListDef[curTabIndex]
	if curTabIndex == 1 then
		return 15, 13, listDef.cell_width, listDef.cell_height
	elseif curTabIndex == 2 then
		local eventType = self.define.HomeEvent
		local Event = self.view.HomeEvent
		local datainfo = self.model:GetRemindDataByIdx(idx + 1)

		local name = ""
		if datainfo.param1 and tonumber(datainfo.param1) then
			print("datainfo.param1 = "..datainfo.param1)
			if datainfo.event_id == 7 then
				-- 神秘商人名称
				local npcDef = DefMgr:getMonsterDef(tonumber(datainfo.param1))
				if npcDef and npcDef.Name then
					name = npcDef.Name
				end            
				print("DefMgr:getMonsterDef, id = "..datainfo.param1..", name = "..name)
			elseif datainfo.event_id == 8 then
				-- 探索地图名称
				local petExploreDef = DefMgr:getPetExploreDef(tonumber(datainfo.param1))
				if petExploreDef and petExploreDef.MapName then
					name = GetS(petExploreDef.MapName)
					print("DefMgr:getPetExploreDef, id = "..datainfo.param1..", petMap = "..name)
				end
			end
		end
		
		Event:SetText(GetS(eventType[datainfo.event_id], name))
		local height = Event:GetTotalHeight()
		return 0, 10, listDef.cell_width, height + 20
	end
end

function HomeEventRecordCtrl:tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end

---------------------------------------RecordList---------------------------------------
function HomeEventRecordRecordList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellAtIndex(tableView, idx)
end

function HomeEventRecordRecordList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):numberOfCellsInTableView(tableView)
end

function HomeEventRecordRecordList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellSizeForIndex(tableView, idx)
end

function HomeEventRecordRecordList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellWillRecycle(tableView, cell)
end

---------------------------------------TaskList---------------------------------------
function HomeEventRecordRemindList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellAtIndex(tableView, idx)
end

function HomeEventRecordRemindList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):numberOfCellsInTableView(tableView)
end

function HomeEventRecordRemindList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellSizeForIndex(tableView, idx)
end

function HomeEventRecordRemindList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomeEventRecord"):tableCellWillRecycle(tableView, cell)
end

--[[============================================按钮点击事件回调区=====================================]]

-- 退出家园事件记录按钮
function HomeEventRecordCtrl:CloseBtn_OnClick()
    GetInst("UIManager"):Close("HomeEventRecord")
	Homeland_StandReportSingleEvent("EVENT_LOG", "Close", "click")
end

-- 跳转到指定好友家园按钮
function HomeEventRecordCtrl:EnterFriendHomeBtn_OnClick()
	local uin = this:GetClientID()
	self:CloseBtn_OnClick()
	if uin == AccountManager:getUin() then
		if IsInHomeLandMap() then
			-- 从好友家园地图返回自己家园，清空缓存的好友Uin和好友地图数据
			GetInst("HomeLandDataManager"):SetCurVisiteHomeMapUin(nil)
			GetInst("HomeLandDataManager"):SetCurVisiteHomeMapData(nil)
			GetInst("UIManager"):Close("HomeMain")
			EnterOwnHomeLand()
		end
	else
		EnterFriendHomeMap(getLongUin(uin))	
	end	
end
