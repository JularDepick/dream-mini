--声明
local AdventurePanelView = Class("AdventurePanelView",ClassList["UIBaseView"])

--创建
function AdventurePanelView:Create(param)
	print("AdventurePanelView | Create")
	return ClassList["AdventurePanelView"].new(param)
end

--初始化
function AdventurePanelView:Init(param)
	
	-- 获取背景
	self.AdventurePanel = getglobal("AdventurePanel")

	-- 积分累计奖励面板
	self.GetRewardPanel = getglobal("GetRewardPanel")
	self.GetRewardPanelTitle = self:GetChild("Title", self.GetRewardPanel)
	self.GetRewardPanelList = self:GetChild("List", self.GetRewardPanel)
	self.GetRewardPanelTips = self:GetChild("Tips", self.GetRewardPanel)
	self.GetRewardPanelOKBtn = self:GetChild("OKBtn", self.GetRewardPanel)
	self.GetRewardPanelSureBtn = self:GetChild("SureBtn", self.GetRewardPanel)
	self.GetRewardPanelReSetBtn = self:GetChild("ReSetBtn", self.GetRewardPanel)
	self.GetRewardPanelCellReward = self:GetChild("CellRewardBtn", self.GetRewardPanel)
	self.GetRewardPanelCellReward_Icon = self:GetChild("Icon", self.GetRewardPanelCellReward)
	self.GetRewardPanelCellReward_Count = self:GetChild("Count", self.GetRewardPanelCellReward)
	self.GetRewardPanelCellReward_Count:Show()

	-- 积分详情
	self.Score = self:GetChild("Score", self.AdventurePanel)
	self.ScoreInfoFrame = self:GetChild("ScoreInfoFrame", self.AdventurePanel)
	self.CurScore = self:GetChild("CurScore", self.ScoreInfoFrame)
	self.TotalScore = self:GetChild("TotalScore", self.ScoreInfoFrame)
	self.ScoreProcessBar = self:GetChild("ProcessBar", self.AdventurePanel)
	self.ScoreProcessBarProcess = self:GetChild("Process", self.ScoreProcessBar)

	-- 获取标题名称
	self.RecordTitle = self:GetChild("RecordTitle", self.AdventurePanel)
	self.MissionTime = self:GetChild("MissionTime", self.AdventurePanel)
	self.Tip = self:GetChild("Tips", self.AdventurePanel)

	-- 积分进度奖励预览面板
	self.SelectRewardFrame = self:GetChild("SelectRewardFrame", self.AdventurePanel)
	self.SelectRewardFrameBkg = self:GetChild("SelectRewardFrameBkg", self.AdventurePanel)
	self.SelectRewardFrameBkg:SetPoint("top", "AdventurePanelProgressReward4", "bottom", 0, 10)
	self.SelectRewardFrameArrow = self:GetChild("SelectRewardFrameArrow", self.AdventurePanel)
	self.SelectRewardFrameList = self:GetChild("SelectRewardFrameList", self.AdventurePanel)

	-- 积分进度奖励
	local length, value = 640, 0
	self.ProgressReward = {}
	for i = 1, 5 do
		self.ProgressReward[i] = {}
		self.ProgressReward[i].RewardBtn = self:GetChild("ProgressReward"..i, self.AdventurePanel)
		self.ProgressReward[i].Score = self:GetChild("Score", self.ProgressReward[i].RewardBtn)
		self.ProgressReward[i].Icon = self:GetChild("Icon", self.ProgressReward[i].RewardBtn)
		value = math.ceil((i*2/10)*length-40)
		self.ProgressReward[i].RewardBtn:SetPoint("center", "AdventurePanelProcessBar", "left", value, 0)		
	end

	local tabInfo = self.define.tabInfo
    -- 分类按钮组
    self.tabGroup = {}
	for i = 1, 3 do
		local temp = {}
		temp.tabBtn = self:GetChild(tabInfo[i].UIName, self.AdventurePanel)
        temp.btnName = self:GetChild("Name", temp.tabBtn)
        temp.checked = self:GetChild("Checked", temp.tabBtn)

		temp.btnName:SetText(GetS(tabInfo[i].TabBtnStrId))
		temp.btnName:SetFontSize(20)
        temp.checked:Hide()
        temp.tabBtn:Show()
        temp.tabBtn:Enable(false)
        table.insert(self.tabGroup, temp)
	end
	
	-- 奖励兑换列表
	self.RewardList = self:GetChild("RewardList", self.AdventurePanel)
	-- 任务奖励列表
	self.TaskList = self:GetChild("TaskList", self.AdventurePanel)
	-- 奖励记录列表
	self.RecordList = self:GetChild("RecordList", self.AdventurePanel)

end

function AdventurePanelView:Reset()
	self.RewardList:Hide()
	self.TaskList:Hide()
	self.RecordList:Hide()
	self.RecordTitle:Hide()
	self.MissionTime:Hide()
	self.Tip:Hide()
	self.ScoreInfoFrame:Hide()
	self.SelectRewardFrame:Hide()
end

----------------------------------------更新UI----------------------------------
-- 更新主界面UI
function AdventurePanelView:UpdateMainUI(progress_config, dataInfo, curTabIndex)
	-- 积分详情：
	self:SetScoreInfoUI(dataInfo.score or 0, dataInfo.totalScore or 0)
	-- 积分进度UI
	self:UpdateProgressUI(progress_config, dataInfo.progress, dataInfo.totalScore or 0) 
	-- 当前选择的子面板
	self:UpdateListView(curTabIndex)
end

--更新奖励兑换、任务列表、兑换记录子面板
function AdventurePanelView:UpdatePanelUI(index)
	self:Reset()
	self:SelectTabsByIndex(index)
	self:UpdateListView(index)
	-- 展示奖励兑换面板
	if index == 1 then
		self.Tip:Show()
		self.RewardList:Show()
	-- 展示任务奖励面板
	elseif index == 2 then
		self.MissionTime:Show()
		self.TaskList:Show()
	-- 展示奖励记录面板
	elseif index == 3 then
		self.Tip:Show()
		self.RecordTitle:Show()
		self.RecordList:Show()
	end
end

-- 选择tab，更新tabs状态和右侧内容
function AdventurePanelView:SelectTabsByIndex(curTabIndex)
    -- 分类按钮组
    for i = 1, #self.tabGroup do
        local tab = self.tabGroup[i].tabBtn
        local btnName = self.tabGroup[i].btnName
        local checked = self.tabGroup[i].checked

        if i == curTabIndex then
            checked:Show()
            tab:Enable(false)
        else
            checked:Hide()
            tab:Enable(true)
        end
    end
end

-- 设置进度条的进度值和奖励按钮点击状态：index[0,10]
function AdventurePanelView:UpdateProgressUI(progress_config, progress, totalScore)

	local index = totalScore > 0 and 1 or 0

	for i = 1, #progress_config do

		-- 已领取状态置为不可点击
		if progress and progress[i] then
			self.ProgressReward[i].RewardBtn:Disable()
		else 
			self.ProgressReward[i].RewardBtn:Enable()
		end

		local itemId = progress_config[i].itemId
		if itemId == nil and progress_config[i].option then
			if progress and progress[i] then
				itemId = progress[i]
			else
				itemId = progress_config[i].option[1].itemId
			end			
		end
		self.ProgressReward[i].Score:SetText(progress_config[i].price)
		SetItemIcon(self.ProgressReward[i].Icon, itemId)

		if totalScore >= progress_config[i].price then
			index = i * 2
		elseif i > 1 and totalScore > progress_config[i - 1].price then
			index = i * 2 - 1
		end
	end

	local length = math.ceil((index / 10) * 628) - 40
	if length < 0 then length = 0 end
	self.ScoreProcessBarProcess:ChangeTexUVWidth(length)
	self.ScoreProcessBarProcess:SetWidth(length)
end

-- 更新领取奖励面板UI
function AdventurePanelView:UpdateGetRewardPanelUI(isShow, showType, dataInfo)
	-- 领取奖励面板显示与隐藏
	if isShow then
		if not self.GetRewardPanel:IsShown() then
			self.GetRewardPanel:Show()
		end
	else
		if self.GetRewardPanel:IsShown() then
			self.GetRewardPanel:Hide()
		end
	end

	if showType then
		-- 显示选择列表
		if showType == 1 then
			self.GetRewardPanelTitle:SetText(GetS(35873))
			self.GetRewardPanelList:Show()			
			self.GetRewardPanelOKBtn:Show()
			self.GetRewardPanelOKBtn:SetClientID(1)
			self.GetRewardPanelTips:Hide()
			self.GetRewardPanelSureBtn:Hide()
			self.GetRewardPanelReSetBtn:Hide()
			self.GetRewardPanelCellReward:Hide()
		-- 显示二次确认框
		elseif showType == 2 then
			self.GetRewardPanelTitle:SetText(GetS(35874))
			self.GetRewardPanelList:Hide()
			self.GetRewardPanelOKBtn:Hide()
			self.GetRewardPanelTips:Show()
			self.GetRewardPanelSureBtn:Show()
			self.GetRewardPanelReSetBtn:Show()
			self.GetRewardPanelCellReward:Show()
			if dataInfo then		
				SetItemIcon(self.GetRewardPanelCellReward_Icon, dataInfo.itemId)			
				self.GetRewardPanelCellReward_Count:SetText(dataInfo.num)
				local itemDef = DefMgr:getItemDef(dataInfo.itemId)
				if itemDef then
					local name = string.format("#cFA7A0F%sx%d#n", itemDef.Name, dataInfo.num)
					self.GetRewardPanelTips:SetText(GetS(35875, name))
				end				
			end
		-- 兑换二次确认框
		elseif showType == 3 then
			self.GetRewardPanelTitle:SetText(GetS(35874))
			self.GetRewardPanelList:Hide()
			self.GetRewardPanelSureBtn:Hide()
			self.GetRewardPanelReSetBtn:Hide()
			self.GetRewardPanelOKBtn:Show()
			self.GetRewardPanelTips:Show()			
			self.GetRewardPanelCellReward:Show()
			self.GetRewardPanelOKBtn:SetClientID(3)
			if dataInfo then
				SetItemIcon(self.GetRewardPanelCellReward_Icon, dataInfo.itemId)			
				self.GetRewardPanelCellReward_Count:SetText(dataInfo.num)
				local itemDef = DefMgr:getItemDef(dataInfo.itemId)
				if itemDef then
					-- 您将消耗回归值XX兑换XX
					local price = string.format("#c0aaa1a%sx%d#n", GetS(35889), dataInfo.price)
					local name = string.format("#cFA7A0F%sx%d#n", itemDef.Name, dataInfo.num)
					self.GetRewardPanelTips:SetText(GetS(35887, price, name))
				end		
			end
		end
	end
end

-- 任务面板倒计时、提示UI
function AdventurePanelView:SetMissionTime(str)
	self.MissionTime:SetText(str)
end

-- 更新积分显示数据UI
function AdventurePanelView:SetScoreInfoUI(CurScore, TotalScore)
	if CurScore then
		self.Score:SetText(CurScore)
		self.CurScore:SetText(GetS(35858, CurScore))
	end

	if TotalScore then		
	    self.TotalScore:SetText(GetS(35859, TotalScore))
	end
end

function AdventurePanelView:GetScoreInfoFrame()
	return self.ScoreInfoFrame
end

function AdventurePanelView:GetSelectRewardFrame()
	return self.SelectRewardFrame
end

-- 更新选择累计积分奖励面板
function AdventurePanelView:UpdateSelectRewardFrame(isShow, index)
	if isShow then 
		self.SelectRewardFrame:Show()
		if index then
			local name = "AdventurePanelSelectRewardFrameBkg"
			local pointX = -125 + 125*(index - 3)
			self.SelectRewardFrameArrow:SetPoint("bottom", name, "top", pointX, 3)
		end
	else
		self.SelectRewardFrame:Hide()				
	end
end

-- 累计积分奖励Icon切换
function AdventurePanelView:SetProgressRewardIcon(index, itemId)
	if index > 2 and itemId > 0 then
		SetItemIcon(self.ProgressReward[index].Icon, itemId)
	end
end


--------------------------------------List---------------------------------------
--更新ListView
function AdventurePanelView:UpdateListView(index)
	local listDef = self.define.ListDef[index]
	if index == 1 then
		self.RewardList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
		self.RewardList:setCurOffsetY(0)
	elseif index == 2 then
		self.TaskList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
		self.TaskList:setCurOffsetY(0)
	elseif index == 3 then
		self.RecordList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
		self.RecordList:setCurOffsetY(0)
	elseif index == 4 then
		self.SelectRewardFrameList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
		self.SelectRewardFrameList:setCurOffsetY(0)
	elseif index == 5 then
		self.GetRewardPanelList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
		self.GetRewardPanelList:setCurOffsetY(0)
	end	
end

---------------------------------------RewardList---------------------------------------
function AdventurePanelRewardList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellAtIndex(tableView, idx)
end

function AdventurePanelRewardList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):numberOfCellsInTableView(tableView)
end

function AdventurePanelRewardList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellSizeForIndex(tableView, idx)
end

function AdventurePanelRewardList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellWillRecycle(tableView, cell)
end

-- 兑换界面重置Cell
function AdventurePanelView:RewardList_ResetCellItemData(cell, idx, dataInfo, CurScore)
	local staticInfo = comeback_config.bonus[idx]
	local num = 0
	if dataInfo and dataInfo[idx] then 
		num = dataInfo[idx].num or 0
	end

	local itemIcon = self:GetChild("Icon", cell)
	SetItemIcon(itemIcon, staticInfo.itemId)
	
	local RewardCount = self:GetChild("RewardCount", cell)
	local text = string.format("#c0aaa1a%d#n/%d", num, staticInfo.limit)
	RewardCount:SetText(GetS(35868, text))

	local ShowDetail = self:GetChild("ShowDetail", cell)
	ShowDetail:SetClientID(idx)

	local ExchangeBtn = self:GetChild("ExchangeBtn", cell)
	local priceIcon = self:GetChild("PriceIcon", ExchangeBtn)
	ExchangeBtn:SetClientID(idx)

	-- 已达到最大兑换次数或者当前积分不足
	if num >= staticInfo.limit or CurScore < staticInfo.price then
		ExchangeBtn:Disable(true)
		priceIcon:SetGray(true)
	else
		ExchangeBtn:Enable()
		priceIcon:SetGray(false)
	end

	local price = self:GetChild("Price", ExchangeBtn)
	price:SetText(staticInfo.price)
end

---------------------------------------TaskList---------------------------------------
function AdventurePanelTaskList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellAtIndex(tableView, idx)
end

function  AdventurePanelTaskList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):numberOfCellsInTableView(tableView)
end

function AdventurePanelTaskList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellSizeForIndex(tableView, idx)
end

function AdventurePanelTaskList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellWillRecycle(tableView, cell)
end

-- target: 目标
-- recycle: 重复
-- heir：累计进度
-- event：事件列表 1-签到 2-连续登录 3-累计登录 4-参与联机 5-替好友浇水 6-邀请好友联机
-- step_type: 步进方式 1-顺序方式  2-随机方式
function AdventurePanelView:TaskList_ResetCellItemData(cell, index, dataInfo, missionIndex)

	if missionIndex == nil or missionIndex[index] == nil then return end

	local lang = get_game_lang()  -- 当前语言环境
	local idx = missionIndex[index]  -- 保存的是服务器下发的任务的序号
	local staticInfo = comeback_config.mission[idx]
	local taskType = staticInfo.step_type
	local task = dataInfo[idx]

	-- 任务名称
	local taskName = lang == 0 and staticInfo["name"] or staticInfo["name_"..lang]
	taskName = taskName or staticInfo["name_x"]
	local tempName = taskName  -- 用来计算字符串占用高度

	-- 判断当前任务是否有子任务
	if taskType then
		staticInfo = staticInfo[task.idx] 
		local str = string.gsub(taskName, "_", staticInfo.target)
		if taskType == 1 then  -- 连续登陆任务、累计登陆任务需要显示任务进度
			taskName = string.format("%s#c0aaa1a(%d#n/%d)", str, task.value, staticInfo.target)
			tempName = string.format("%s(%d/%d)", str, task.value, staticInfo.target)
		elseif taskType == 2 then  -- 联机任务的子任务
			taskName = str
			tempName = str
		end
	else
		-- 任务名称数字替换_
		if staticInfo[1] then
			staticInfo = staticInfo[1]
			if staticInfo.target then
				taskName = string.gsub(taskName, "_", staticInfo.target)
				tempName = taskName
			end
		end
	end

	local TaskName = self:GetChild("TaskName", cell)
	local width = TaskName:GetTextExtentWidth(tempName)
	local heigh = math.ceil(width / 300)  -- 计算整个字符串占用高度
	TaskName:SetHeight(heigh * 24)
	TaskName:SetText(taskName, 61, 69, 70)

	local RewardValue = self:GetChild("RewardValue", cell)
	local text = string.format("#c0aaa1a%d#n", staticInfo.score or 0)
	RewardValue:SetText(GetS(35866, text))

	local TaskBtn = self:GetChild("TaskBtn", cell)
	TaskBtn:SetClientID(idx)
	if task.status == 1 then
		TaskBtn:Enable()
	else
		TaskBtn:Disable()
	end
	
	local Text = self:GetChild("Text", TaskBtn)
	Text:SetText(task.status == 2 and GetS(3029) or GetS(492))
end

---------------------------------------RecordList---------------------------------------
function AdventurePanelRecordList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellAtIndex(tableView, idx)
end

function AdventurePanelRecordList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):numberOfCellsInTableView(tableView)
end

function AdventurePanelRecordList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellSizeForIndex(tableView, idx)
end

function AdventurePanelRecordList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellWillRecycle(tableView, cell)
end

-- 兑换记录面板重置Cell
function AdventurePanelView:RecordList_ResetCellItemData(cell, idx, dataInfo)
	if dataInfo and dataInfo[idx] then
		local itemIcon = self:GetChild("Icon", cell)
		SetItemIcon(itemIcon, dataInfo[idx].itemId)
		
		local UsedScore = self:GetChild("UsedScore", cell)
		UsedScore:SetText(dataInfo[idx].price)

		local ExchangeCount = self:GetChild("ExchangeCount", cell)
		ExchangeCount:SetText(dataInfo[idx].num)

		-- 时间戳转换年月日时分秒
		local ExchangeTime = self:GetChild("ExchangeTime", cell)
		ExchangeTime:SetText(os.date("%Y-%m-%d %H:%M:%S", dataInfo[idx].time))
	end
end

----------------------------------------GetRewardPanelList----------------------------------------
function GetRewardPanelList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellAtIndex_Reward(tableView, idx)
end

function GetRewardPanelList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):numberOfCellsInTableView_Reward(tableView)
end

function GetRewardPanelList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellSizeForIndex_Reward(tableView, idx)
end

function GetRewardPanelList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellWillRecycle(tableView, cell)
end

function AdventurePanelView:ScoreReward_ResetCellItemData(cell, idx, dataInfo)
	if dataInfo and dataInfo[idx] then
		local itemIcon = self:GetChild("Icon", cell)
		SetItemIcon(itemIcon, dataInfo[idx].itemId)
		
		local Count = self:GetChild("Count", cell)
		if Count then
			Count:SetText(dataInfo[idx].num)
			cell.rewardNum = dataInfo[idx].num
			cell:SetClientID(dataInfo[idx].itemId)
		end

		local PushedBG = self:GetChild("PushedBG", cell)
		if PushedBG then
			PushedBG:Hide()
		end
	end
end

function AdventurePanelView:ResetCellUI(curCellIndex, lastCellIndex)
	if lastCellIndex and lastCellIndex > 0 then
		local lastcell = self.GetRewardPanelList:cellAtIndex(lastCellIndex - 1)
		if lastcell then
			self:GetChild("PushedBG", lastcell):Hide()
		end
	end
	if curCellIndex and curCellIndex > 0 then
		local curcell = self.GetRewardPanelList:cellAtIndex(curCellIndex - 1)
		if curcell then
			self:GetChild("PushedBG", curcell):Show()
		end
	end
end
-----------------------------AdventurePanelSelectRewardFrameList--------------------------
function AdventurePanelSelectRewardFrameList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellAtIndex_Reward(tableView, idx)
end

function AdventurePanelSelectRewardFrameList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):numberOfCellsInTableView_Reward(tableView)
end

function AdventurePanelSelectRewardFrameList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellSizeForIndex_Reward(tableView, idx)
end

function AdventurePanelSelectRewardFrameList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("AdventurePanel"):tableCellWillRecycle(tableView, cell)
end
