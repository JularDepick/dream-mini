--声明
local AdventurePanelCtrl = Class("AdventurePanelCtrl", ClassList["UIBaseCtrl"])

--创建
function AdventurePanelCtrl:Create(param)
	return ClassList["AdventurePanelCtrl"].new(param)	
end

--初始化
function AdventurePanelCtrl:Init(param)

	-- 按钮组信息
	self.define.tabInfo = {
        [1] = {
            TabBtnStrId = 35860, -- "回流奖励"
            UIName = "RewardPanelBtn"
        },
        [2] = {
            TabBtnStrId = 35861, -- "回归任务""
            UIName = "TaskPanelBtn"
        },
        [3] = {
            TabBtnStrId = 35862, -- "兑换记录"
            UIName = "RecordPanelBtn"
        }
    }
	-- 通用ListView相关数据
	self.define.ListDef = {
		-- 兑换奖励面板列表
		[1] = {
			list_width = 752,
			list_height = 340,
			cell_rows = 4,
			cell_cols = 3,
			cell_width = 94,
			cell_height = 155,
			cell_tmpl = "RewardPanel_cellTemplate",
			view_name = "AdventurePanelRewardList",
		},
		-- 任务面板列表
		[2] = {
			list_width = 752,
			list_height = 340,
			cell_rows = 1,
			cell_cols = 5,
			cell_width = 720,
			cell_height = 88,
			cell_tmpl = "TaskPanel_cellTemplate",
			view_name = "AdventurePanelTaskList",
		},
		-- 兑换记录面板列表
		[3] = {
			list_width = 752,
			list_height = 290,
			cell_rows = 1,
			cell_cols = 5,
			cell_width = 752,
			cell_height = 70,
			cell_tmpl = "RecordPanel_cellTemplate",
			view_name = "AdventurePanelRecordList",
		},
		-- 预览积分奖励列表
		[4] = {
			list_width = 300,
			list_height = 310,
			cell_rows = 4,
			cell_cols = 5,
			cell_width = 68,
			cell_height = 68,
			cell_tmpl = "ProgressReward_cellTemplate1",
			view_name = "AdventurePanelSelectRewardFrameList",
		},
		-- 领取积分奖励列表
		[5] = {
			list_width = 540,
			list_height = 222,
			cell_rows = 5,
			cell_cols = 3,
			cell_width = 96,
			cell_height = 96,
			cell_tmpl = "ProgressReward_cellTemplate2",
			view_name = "GetRewardPanelList",
		},
	}

	-- 请求链接参数
	local platform = ClientMgr:getPlatform()
	local ver = ClientMgr:clientVersionStr()
	local apiid = ClientMgr:getApiId()
	local country = get_game_country() or "nil"
	self.define.param = string.format("p=%s&a=%s&v=%s&c=%s", platform, apiid, ver, country)
end

--刷新(默认打开兑换面板)
function AdventurePanelCtrl:Refresh()
	self.model:SetCurTabIndex(1)
	self.view:UpdatePanelUI(1)
end

----------------------------------------------界面刷新处理------------------------------------------
-- 界面显示
function AdventurePanelCtrl:AdventurePanel_OnShow()
	-- 当前界面显示时判断是否需要重新拉去数据
	local status = GetInst("ComeBackSysConfig"):GetCfgByKey("adventurepanel_refresh")
	if status == nil or status == true then
		self:UpdateAdventurePanel()
	end

	-- 启动刷新累计积分奖励Icon计时器
	self:RefreshRewardIconTimerCtrl()
end

-- 界面隐藏
function AdventurePanelCtrl:AdventurePanel_OnHide()
	-- 启动刷新累计积分奖励Icon计时器
	self:StopRefreshRewardIconTimer()
end

-- 重新拉取主界面数据并更新UI
function AdventurePanelCtrl:UpdateAdventurePanel()
	
	-- 根据返回的数据更新界面UI
	local back_main_callback = function(ret)
		if ret and ret.ret == 0 then

			local msg = ret.msg
	
			-- 关闭计时器
			self:StopMissionTimer()
			
			-- 冒险活动剩余展示时间
			GetInst("ComeBackSysConfig"):InitComeBackShowDays(msg.showTime or 0)
			-- 更新回流状态数据
			GetInst("ComeBackSysConfig"):InitComeBackStatus(msg.status or 0)
			-- 关闭刷新开关
			GetInst("ComeBackSysConfig"):SetAdventurePanelRefreshState(false)
			
			-- 更新数据
			local selfctrl = GetInst("UIManager"):GetCtrl("AdventurePanel")
			selfctrl.model:SetScoreInfo(msg.score or 0, msg.totalScore or 0)
			selfctrl.model:SetProgressInfo(msg.progress or {})
			selfctrl.model:SetBonusInfo(msg.bonus or {})
			selfctrl.model:SetMissionInfo(msg.mission or {})
			selfctrl.model:SetComeBackMissionTime(msg.missionTime or 0)
			
			-- 更新UI
			local curTabIndex = selfctrl.model:GetCurTabIndex()
			if curTabIndex < 3 then
				if curTabIndex == 2 then
					-- 重启倒计时
					self:MissionTimerCtrl() 
				end
				-- 更新积分累计进度UI
				local progress_config = selfctrl.model:GetStaticProgressInfo()
				selfctrl.view:UpdateMainUI(progress_config, msg, curTabIndex)
			end
		end
	end

	local s1 = http_getS1()
	local cf_url = string.format("%sminiw/mission?act=back_main&%s", g_http_root, s1)
	ns_http.func.rpc(cf_url, back_main_callback, nil, nil, true)
end

-- 显示兑换记录面板
function AdventurePanelCtrl:RecordPanel_OnShow()
	-- 判断是否需要重新拉取数据
	local status = GetInst("ComeBackSysConfig"):GetCfgByKey("recordpanel_refresh")
	if status == nil or status == true then
		self:UpdateRecordPanel()
	end
end

-- 重新拉取兑奖记录数据并更新UI
function AdventurePanelCtrl:UpdateRecordPanel()

	-- 根据返回的数据更新界面UI
	local back_record_callback = function(ret)
		if ret and ret.ret == 0 then
			-- 更新数据
			local selfctrl = GetInst("UIManager"):GetCtrl("AdventurePanel")
			selfctrl.model:SetExchangeRecord(ret.msg)

			-- 更新UI
			selfctrl.view:UpdateListView(3)

			-- 关闭刷新开关
			GetInst("ComeBackSysConfig"):SetRecordPanelRefreshState(false)
		end
	end

	local s1 = http_getS1()
	local cf_url = string.format("%sminiw/mission?act=back_record&%s", g_http_root, s1)
	ns_http.func.rpc(cf_url, back_record_callback, nil, nil, true)
end

-- 兑换物品
function AdventurePanelCtrl:ReqExchangeItem()

	-- 正在兑换的物品的序号
	local index = self.model:GetExchangeIndex(index)
	
	-- 根据返回的数据更新界面UI
	local back_getbonus_callback = function(ret)
		if ret and ret.ret == 0 then
			
			-- 标记刷新兑换记录面板
			GetInst("ComeBackSysConfig"):SetRecordPanelRefreshState(true)

			-- 更新数据和UI
			local selfctrl = GetInst("UIManager"):GetCtrl("AdventurePanel")
			local StaticBonusInfo = selfctrl.model:GetStaticBonusInfo()
			StaticBonusInfo = StaticBonusInfo[index]

			local CurScore = selfctrl.model:GetCurScore()
			CurScore = CurScore - StaticBonusInfo.price
			selfctrl.model:SetScoreInfo(CurScore)	-- 更新消耗积分
			selfctrl.view:SetScoreInfoUI(CurScore)	

			local info = selfctrl.model:GetBonusInfo()
			if info == nil then
				info = { [index] = { num = 0 } }		
			end
			if info[index] == nil then
				info[index] = { num = 0 }
			end

			-- 已兑换次数刷新
			info[index].num = info[index].num + 1
			selfctrl.model:SetBonusInfo(info)

			-- 通用领奖框
			local itemList = { { id = StaticBonusInfo.itemId, num = StaticBonusInfo.num } }
			SetGameRewardFrameInfo(GetS(3403), itemList, "")

			-- 刷新当前格子UI
			local cell = self.model:GetExchangeCell()
			if cell and index > 0 then
				selfctrl.view:RewardList_ResetCellItemData(cell, index, info, CurScore)
			end
		end
	end
	local s1 = http_getS1()
	local cf_url = string.format("%sminiw/mission?act=back_get_bonus&id=%d&%s&%s", g_http_root, index, s1, self.define.param)
	ns_http.func.rpc(cf_url, back_getbonus_callback, nil, nil, true)
end

-----------------------------------------按钮点击事件------------------------------------------
-- 积分详情按钮
function AdventurePanelCtrl:ScoreInfoBtn_OnClick()
	local ScoreInfoFrame = self.view:GetScoreInfoFrame()
	if ScoreInfoFrame:IsShown() then 
		ScoreInfoFrame:Hide()
	else
		ScoreInfoFrame:Show()
	end
end

-- 面板切换按钮
function AdventurePanelCtrl:TabBtn_OnClick()
	local index = this:GetClientID()
	self.model:SetCurTabIndex(index)
	self.view:UpdatePanelUI(index)
	if index == 2 and self.model:GetMissionTimerId() == 0 then
		self:MissionTimerCtrl() -- 任务倒计时
	end
end

-- 兑换奖励按钮
function AdventurePanelCtrl:ExchangeBtn_OnClick()

	local index = this:GetClientID()
	local BonusInfo = self.model:GetBonusInfo()
	local StaticBonusInfo = self.model:GetStaticBonusInfo()
	local CurScore = self.model:GetCurScore()

	-- 获取当前按钮的父节点cell
	local cell = this:GetParentFrame()
	local isCan = false  -- 是否可以兑换

	-- 判断是否可以兑换
	if StaticBonusInfo and StaticBonusInfo[index] then
		StaticBonusInfo = StaticBonusInfo[index]
		-- 当前积分可以兑换
		if CurScore >= StaticBonusInfo.price then
			if BonusInfo and BonusInfo[index] then
				-- 没有达到最大兑换次数
				if BonusInfo[index].num < StaticBonusInfo.limit then
					isCan = true
				end
			else
				-- 说明没有兑换过
				isCan = true
			end
		end
	end

	if not isCan then
		-- 重置格子状态
		if cell and index > 0 then
			self.view:RewardList_ResetCellItemData(cell, index, BonusInfo, CurScore)
		end
		ShowGameTips(GetS(35884))
		return
	end

	-- 打开二次确认框
	local dataInfo = {itemId = StaticBonusInfo.itemId, num = StaticBonusInfo.num, price = StaticBonusInfo.price}
	self.view:UpdateGetRewardPanelUI(true, 3, dataInfo)
	self.model:SetExchangeIndex(index)
	self.model:SetExchangeCell(cell)
end

-- 领取任务奖励按钮
function AdventurePanelCtrl:RewardBtn_OnClick()
	local index = this:GetClientID()
	local MissionInfo = self.model:GetMissionInfo()
	local StaticMissionInfo = self.model:GetStaticMissionInfo()
	
	-- 获取当前按钮的父节点cell
	local cell = this:GetParentFrame()
	local idx = 0  -- 子任务序号(默认第一个使用子任务)
	local isCan = false  -- 是否可以兑换
	local score = 0      -- 获得的积分

	-- 判断是否可领取
	if StaticMissionInfo and StaticMissionInfo[index] then
		StaticMissionInfo = StaticMissionInfo[index]
		score = StaticMissionInfo.score or 0

		-- step_type: 步进方式 1:顺序方式  2:随机方式
		if StaticMissionInfo.step_type then
			if MissionInfo and MissionInfo[index] then
				idx = MissionInfo[index].idx or 1  -- 子任务链序号 
				score = StaticMissionInfo[idx].score or 0
				if MissionInfo[index].value >= StaticMissionInfo[idx].target 
				   and MissionInfo[index].status == 1 then  -- 可领取但未领取
					isCan = true
				end
			end
		else
			if StaticMissionInfo[1] and StaticMissionInfo[1].score then
				score = StaticMissionInfo[1].score or 0
			end

			if MissionInfo and MissionInfo[index] then
				if MissionInfo[index].status == 1 then  -- 可领取但未领取
					isCan = true
				end
			end
		end
	end

	if not isCan then
		-- 重置格子状态
	    if cell and index > 0 then
			self.view:TaskList_ResetCellItemData(cell, index, MissionInfo)
		end
		return
	end
	
	-- 根据返回的数据更新界面UI
	local back_finish_callback = function(ret)
		if ret and ret.ret == 0 then
			-- 更新数据
			local selfctrl = GetInst("UIManager"):GetCtrl("AdventurePanel")
			selfctrl:UpdateAdventurePanel()  -- 刷新主界面
			ShowGameTips(GetS(35886, score))
		end
	end

	local s1 = http_getS1()
	local cf_url = string.format("%sminiw/mission?act=back_finish&id=%d&%s", g_http_root, index, s1)
	if idx > 0 then
		cf_url = string.format("%s&idx=%d&%s", cf_url, idx, self.define.param)
	else
		cf_url = string.format("%s&%s", cf_url, self.define.param)
	end
	ns_http.func.rpc(cf_url, back_finish_callback, nil, nil, true)
end

------------------------------------------积分累计奖励模块按钮点击事件--------------------------------------------

--PC预览积分进度奖励
function AdventurePanelCtrl:OnMouseEnter_PCShowReward()
	local index = this:GetClientID()
	local curselcet = self.model:GetViewRewordIndex()
	-- PC预览状态响应
	if index <= 2 then
		-- 通用道具详情展示框（PC版需要根据鼠标移入移出控制显示与隐藏）
		local progress = self.model:GetStaticProgressInfoByIndex(index)
		local itemId = progress.itemId -- 前两个奖励直接领取
		SetMTipsInfo(-1, this:GetName(), true, itemId)
	elseif index > 2 and curselcet ~= index and self.model:GetCurRewardStatus(index) then
		self.model:SetViewRewordIndex(index)
		self.model:SetShowRewordList(4)
		self.view:UpdateSelectRewardFrame(true, index)
		self.view:UpdateListView(4)
	end
end

-- PC预览积分进度奖励
-- 前两个奖励在鼠标移出时隐藏道具详情展示框
function AdventurePanelCtrl:OnMouseLeave_PCShowReward()
	local index = this:GetClientID()
	if index <= 2 then
		HideMTipsInfo()
	end
end
-- 后三个奖励在鼠标点击指定区域时隐藏道具详情展示框
function AdventurePanelCtrl:OnMouseClick_PCShowReward()
	self.model:SetViewRewordIndex(0)
	self.view:UpdateSelectRewardFrame(false)
end

-- PC点击领取积分进度奖励按钮
function AdventurePanelCtrl:ShowRewardPC_OnClick()
	local index = this:GetClientID()
	if self.model:GetCurRewardStatus(index) then return end	--PC预览时不响应
	self.model:SetViewRewordIndex(index)	
	self:GetRewordList(index) -- 显示选择领取奖励列表
end

-- Mobile上点击领取积分进度奖励按钮（根据是否可领取做用户行为区分） 
function AdventurePanelCtrl:ShowRewardMobile_OnClick()
	local index = this:GetClientID()
	 -- 预览奖励内容
	if self.model:GetCurRewardStatus(index) and index > 2 then
		if index <= 2 then
			-- 通用道具详情展示框（手机版会默认显示关闭按钮）
			local progress = self.model:GetStaticProgressInfoByIndex(index)
			local itemId = progress.itemId -- 前两个奖励直接领取
			SetMTipsInfo(-1, this:GetName(), true, itemId)
		else
			if not self.view:GetSelectRewardFrame():IsShown() then
				self.model:SetViewRewordIndex(index)
				self.model:SetShowRewordList(4)
				self.view:UpdateSelectRewardFrame(true, index)
				self.view:UpdateListView(4)
			else
				self.model:SetViewRewordIndex(0)
				self.view:UpdateSelectRewardFrame(false)
			end			
		end
		
	-- 领取奖励内容
	else
		self.model:SetViewRewordIndex(index)
		self:GetRewordList(index)
	end
end

-- PC&手机奖励预览界面道具展示框
function AdventurePanelCtrl:OnMouseEnter_PCCheckReward()
	-- 通用道具详情展示框（PC版需要根据鼠标移入移出控制显示与隐藏）
	local index = self.model:GetViewRewordIndex()
	local progress = self.model:GetStaticProgressInfoByIndex(index)
	if progress then
		local option = progress.option
		local idx = this:GetClientID() + 1
		if option and option[idx] and option[idx].itemId then
			SetMTipsInfo(-1, this:GetName(), true, option[idx].itemId)
		end
	end	
end
function AdventurePanelCtrl:OnMouseLeave_HideTipsInfo()
	HideMTipsInfo()
end

-- 兑换界面兑换item预览
function AdventurePanelCtrl:OnMouseEnter_PCShowExchangeItem()
	local index = this:GetClientID()
	local StaticBonusInfo = self.model:GetStaticBonusInfo()
	if StaticBonusInfo and StaticBonusInfo[index] then
		local itemId = StaticBonusInfo[index].itemId
		if itemId then
			SetMTipsInfo(-1, this:GetName(), true, itemId)
		end
	end
end

-- 选择领取奖励列表
function AdventurePanelCtrl:GetRewordList(index)
	-- 第1、2个奖励点击直接领取
	if index < 3 then
		self:GetProgressReward(index)		
	-- 第3、4、5个奖励展开选择奖励面板
	else
		self.view:UpdateGetRewardPanelUI(true, 1)
		self.model:SetShowRewordList(5)
		self.view:UpdateListView(5)
	end	
end

-- 领取积分累计奖励
function AdventurePanelCtrl:GetProgressReward(index)
	
	local progress = self.model:GetStaticProgressInfoByIndex(index)
	local itemId, num = progress.itemId, progress.num  -- 前两个奖励直接领取
	local cellIndex = self.model:GetSelectRewordCellIndex()
	if progress.option and progress.option[cellIndex] then
		itemId = progress.option[cellIndex].itemId  -- 后三个奖励可选择领取
		num = progress.option[cellIndex].num
	end

	-- 进度条兑奖回调，根据返回的数据更新界面UI
	local back_getprogress_callback = function(ret)
		if ret and ret.ret == 0 then
			local name = "AdventurePanelProgressReward"
			local cell = getglobal(name..index)
			if cell and index > 0 then

				cell:Disable()  -- 按钮置灰
				getglobal(name..index.."Icon"):SetGray(true)

				-- 通用领奖界面
				if itemId and itemId > 0 then
					local itemList = { { id = itemId, num = num } }
					SetGameRewardFrameInfo(GetS(3403), itemList, "")
				end
				
				-- 重置本地奖励数据
				local info = self.model:GetProgressInfo()
				if info == nil then info = {} end
				info[index] = itemId
				self.model:SetProgressInfo(info)
				self.view:SetProgressRewardIcon(index, itemId)
			end
		else
			ShowGameTips(GetS(35885))
		end
	end

	-- 如果没有可选道具，不用传itemId字段
	local s1 = http_getS1()
	local cf_url = string.format("%sminiw/mission?act=back_get_progress&id=%d&%s", g_http_root, index, s1)
	if itemId and itemId > 0 then
		cf_url = string.format("%s&itemId=%d&%s", cf_url, itemId, self.define.param)
	else
		cf_url = string.format("%s&%s", cf_url, self.define.param)
	end

	ns_http.func.rpc(cf_url, back_getprogress_callback, nil, nil, true)
end

-- 关闭领取奖励选择界面
function AdventurePanelCtrl:CloseBtn_OnClick()
	self.view:UpdateGetRewardPanelUI(false)
	self.model:SetViewRewordIndex(0)
	self.model:SetSelectRewordCellIndex(0)
end

-- 选择奖励
function AdventurePanelCtrl:GetRewardBtn_OnClick()
	local index = this:GetClientID()
	local lastIndex = self.model:GetSelectRewordCellIndex()
	self.view:ResetCellUI(index + 1, lastIndex)
	self.model:SetSelectRewordCellIndex(index + 1)
end

-- 确定领取按钮/确认兑换按钮
function AdventurePanelCtrl:OKBtn_OnClick()
	local index = this:GetClientID()

	-- 积分累计奖励
	if index == 1 then
		local viewIndex = self.model:GetViewRewordIndex()
		local progress = self.model:GetStaticProgressInfoByIndex(viewIndex)
		local cellIndex = self.model:GetSelectRewordCellIndex()
		if cellIndex > 0 and progress and progress.option and progress.option[cellIndex] then
			self.view:UpdateGetRewardPanelUI(true, 2, progress.option[cellIndex])
		else
			ShowGameTips(GetS(35873))
		end
	-- 兑换物品二次确认
	else
		self:ReqExchangeItem()
		
		-- 关闭二次确认框
		self:CloseBtn_OnClick()
	end
end

-- 重新选择按钮
function AdventurePanelCtrl:ReSetBtn_OnClick()
	self.view:UpdateGetRewardPanelUI(true, 1)
end

-- 二次确认按钮
function AdventurePanelCtrl:SureBtn_OnClick()
	local index = self.model:GetViewRewordIndex()
	self:GetProgressReward(index)
	self:CloseBtn_OnClick()
end

-------------------------------------------------ListView--------------------------------------------------
function AdventurePanelCtrl:tableCellAtIndex(tableView, idx)
	local curTabIndex = self.model:GetCurTabIndex()
	local listDef = self.define.ListDef[curTabIndex]
	local view_name = listDef.view_name
	local cell_tmpl = listDef.cell_tmpl
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	if curTabIndex == 1 then
		local datainfo = self.model:GetBonusInfo()
		local CurScore = self.model:GetCurScore()
		self.view:RewardList_ResetCellItemData(cell, idx + 1, datainfo, CurScore)
	elseif curTabIndex == 2 then
		local datainfo = self.model:GetMissionInfo()
		local missionIndex = self.model:GetMissionIndex()
		self.view:TaskList_ResetCellItemData(cell, idx + 1, datainfo, missionIndex)
	elseif curTabIndex == 3 then
		local datainfo = self.model:GetExchangeRecord()
		self.view:RecordList_ResetCellItemData(cell, idx + 1, datainfo)
	end

	return cell
end

function AdventurePanelCtrl:numberOfCellsInTableView(tableView)
	local curTabIndex = self.model:GetCurTabIndex()
	if curTabIndex == 1 then
		return self.model:GetRewardPanelCellCount()
	elseif curTabIndex == 2 then
		return self.model:GetTaskPanelCellCount()
	elseif curTabIndex == 3 then
		return self.model:GetRecordPanelCellCount()
	end
end

function AdventurePanelCtrl:tableCellSizeForIndex(tableView, idx)
	local curTabIndex = self.model:GetCurTabIndex()
	local listDef = self.define.ListDef[curTabIndex]
	local colidx = math.mod(idx, listDef.cell_rows)
	if curTabIndex == 1 then
		return 89 + colidx * 162, 13, listDef.cell_width, listDef.cell_height
	elseif curTabIndex == 2 then
		return 15, 13, listDef.cell_width, listDef.cell_height
	elseif curTabIndex == 3 then
		return 2, 13, listDef.cell_width, listDef.cell_height
	end
end

function AdventurePanelCtrl:tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end

-----------------------------------------积分进度奖励：ListView---------------------------------------------
function AdventurePanelCtrl:tableCellAtIndex_Reward(tableView, idx)
	local index = self.model:GetShowRewordList()
	local listDef = self.define.ListDef[index]
	local view_name = listDef.view_name
	local cell_tmpl = listDef.cell_tmpl
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	-- 设置CellItem数据
	local selectRewordIndex = self.model:GetViewRewordIndex()
	local progress = self.model:GetStaticProgressInfoByIndex(selectRewordIndex)
	local progressInfo = progress.option
	self.view:ScoreReward_ResetCellItemData(cell, idx + 1, progressInfo)

	return cell
end

function AdventurePanelCtrl:numberOfCellsInTableView_Reward(tableView)
	local index = self.model:GetViewRewordIndex()
	return self.model:GetProgressCellCount(index)
end

function AdventurePanelCtrl:tableCellSizeForIndex_Reward(tableView, idx)
	local index = self.model:GetShowRewordList()
	local listDef = self.define.ListDef[index]
	local colidx = math.mod(idx, listDef.cell_rows)
	if index == 4 then
		return colidx * 78, 10, listDef.cell_width, listDef.cell_height
	elseif index == 5 then
		return colidx * 110, 10, listDef.cell_width, listDef.cell_height
	end
end

-----------------------------------------任务'倒计时'计时器---------------------------------------------
-- 计时器启动控制
function AdventurePanelCtrl:MissionTimerCtrl()

	local HOUR24 = 86400	-- 一天
	local HOUR = 3600       -- 1小时
	local MINUTE = 60       -- 1分钟

	-- 任务剩余时长
	local missionTime = self.model:GetComeBackMissionTime()
	if missionTime > (HOUR24 + HOUR) then

		-- 大于24小时直接显示天数，不启用计时器
		local str = math.floor(missionTime / HOUR24)
		self.view:SetMissionTime(GetS(35864, str)..GetS(35890))

	elseif missionTime > 0 then

		-- 启动'倒计时'计时器
		local timerId = threadpool:timer(missionTime, 1, function()
			missionTime = missionTime - 1
			if missionTime > HOUR24 then
				local str = math.floor(missionTime / HOUR24)
				self.view:SetMissionTime(GetS(35864, str)..GetS(35890))
			elseif missionTime > 0 then
				-- 格式化"23:12:03"
				local hh = math.floor(missionTime / HOUR)
				local mm = math.floor((missionTime % HOUR) / MINUTE)
				local ss = (missionTime % MINUTE)
				local str = string.format("%02d:%02d:%02d", hh, mm, ss)
				self.view:SetMissionTime(GetS(35864, str))
			else
				-- 任务结束
				self.view:SetMissionTime(GetS(35865))
				-- 根据计时器id关闭指定计时器
				self:StopMissionTimer()
			end
		end, nil)

		-- 保存计时器Id
		self.model:SetMissionTimerId(timerId)
	else
		-- 任务结束
		self.view:SetMissionTime(GetS(35865))
	end
end

-- 根据计时器id关闭指定计时器
function AdventurePanelCtrl:StopMissionTimer()
	local timerId = self.model:GetMissionTimerId()
	if timerId and timerId > 0 then
		threadpool:kick(timerId)
		self.model:SetMissionTimerId(0)
	end
end

---------------------------------------刷新累计积分奖励（3、4、5）Icon计时器-----------------------------------
function AdventurePanelCtrl:RefreshRewardIconTimerCtrl()

	-- 没有领取的奖励Icon才会刷新
	local ProgressInfo = self.model:GetProgressInfo()
	if ProgressInfo and ProgressInfo[3] and ProgressInfo[4] and ProgressInfo[5] then
		return
	end

	local progress_config = self.model:GetStaticProgressInfo()
	local option3 = progress_config[3].option
	local option4 = progress_config[4].option
	local option5 = progress_config[5].option
	local count1, count2, count3 = #option3, #option4, #option5
	local id1, id2, id3 = 0, 0, 0

	-- 3秒一次
	local timerId = threadpool:timer(2592000, 3, function()

		-- 这里需要重新获取最新数据
		local ProgressInfo = self.model:GetProgressInfo() 
		if ProgressInfo == nil or ProgressInfo[3] == nil then
			id1 = (id1 % count1) + 1
			self.view:SetProgressRewardIcon(3, option3[id1].itemId)
		end
		
		if ProgressInfo == nil or ProgressInfo[4] == nil  then
			id2 = (id2 % count2) + 1
			self.view:SetProgressRewardIcon(4, option4[id2].itemId)
		end 
		
		if ProgressInfo == nil or ProgressInfo[5] == nil then
			id3 = (id3 % count3) + 1
			self.view:SetProgressRewardIcon(5, option5[id3].itemId)
		end

		if ProgressInfo and ProgressInfo[3] and ProgressInfo[4] and ProgressInfo[5] then
			self:StopRefreshRewardIconTimer()
		end
	end, nil)

	-- 保存计时器Id
	self.model:SetRefreshRewardTimerId(timerId)
end

-- 根据保存的计时器Id关闭计时器
function AdventurePanelCtrl:StopRefreshRewardIconTimer()
	local timerId = self.model:GetRefreshRewardTimerId()
	if timerId and timerId > 0 then
		threadpool:kick(timerId)
		self.model:SetRefreshRewardTimerId(0)
	end
end