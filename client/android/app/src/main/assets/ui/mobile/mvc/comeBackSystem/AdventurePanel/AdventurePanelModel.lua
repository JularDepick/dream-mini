--声明
local AdventurePanelModel = Class("AdventurePanelModel", ClassList["UIBaseModel"])

--创建
function AdventurePanelModel:Create(param)
	return ClassList["AdventurePanelModel"].new(param)	
end

--初始化
function AdventurePanelModel:Init()
	self.data.CurTabIndex = 1              -- 当前显示的面板序号：1：兑换奖励 2：任务列表 3：兑换记录
	self.data.ViewRewordIndex = 0          -- 当前预览的累计积分奖励序号
	self.data.ShowRewordList = 0           -- 累计积分奖励ListView 4：预览，5：领取奖励
	self.data.SelectRewordCellIndex = 0    -- 领取累计积分奖励面板，选中的奖励物品序号
	self.data.Score = 0                    -- 当前可用积分
	self.data.TotalScore = 0               -- 当前累计积分
	self.data.ProgressInfo = nil           -- 积分累计进度奖励数据
	self.data.BonusInfo = nil              -- 兑换面板数据
	self.data.MissionInfo = nil            -- 任务面板数据
	self.data.MissionIndex = {}            -- 任务数据对应序号
	self.data.ExchangeRecord = nil         -- 兑换记录数据
	self.data.ExchangeIndex = 0            -- 当前正在请求兑换的物品的序号
	self.data.ExchangeCell = nil           -- 当前正在请求兑换的物品的Cell
	self.data.MissionTime = 0              -- 任务剩余时长
	self.data.MissionTimerId = 0           -- 任务计时器Id
	self.data.RefreshRewardTimerId = 0     -- 刷新累计积分奖励Icon计时器Id
end

----------------------------------------提供对外访问接口---------------------------------------
-- 当前选择的子面板（1：兑换奖励面板，2：任务面板，3：兑换记录面板）
function AdventurePanelModel:SetCurTabIndex(index)
	self.data.CurTabIndex = index
end
function AdventurePanelModel:GetCurTabIndex()
	return self.data.CurTabIndex
end

-- 当前展示的预览/确认领取面板ListView（4：预览，5：领取奖励）
function AdventurePanelModel:SetShowRewordList(index)
	self.data.ShowRewordList = index
end
function AdventurePanelModel:GetShowRewordList()
	return self.data.ShowRewordList
end

-- 当前领取的累计积分奖励序号
function AdventurePanelModel:SetViewRewordIndex(index)
	self.data.ViewRewordIndex = index
end
function AdventurePanelModel:GetViewRewordIndex()
	return self.data.ViewRewordIndex
end

-- 当前选择领取的奖励Cell序号
function AdventurePanelModel:SetSelectRewordCellIndex(index)
	self.data.SelectRewordCellIndex = index
end
function AdventurePanelModel:GetSelectRewordCellIndex()
	return self.data.SelectRewordCellIndex
end

-- 当前正在请求兑换的物品的序号
function AdventurePanelModel:SetExchangeIndex(index)
	self.data.ExchangeIndex = index
end
function AdventurePanelModel:GetExchangeIndex()
	return self.data.ExchangeIndex
end

-- 当前正在请求兑换的物品的Cell
function AdventurePanelModel:SetExchangeCell(cell)
	self.data.ExchangeCell = cell
end
function AdventurePanelModel:GetExchangeCell()
	return self.data.ExchangeCell
end

-- 积分数据
function AdventurePanelModel:SetScoreInfo(score, totalScore)
	if score then
		self.data.Score = score
	end
	if totalScore then
		self.data.TotalScore = totalScore
	end	
end
function AdventurePanelModel:GetCurScore()
	return self.data.Score
end
function AdventurePanelModel:GetTotalScore()
	return self.data.TotalScore
end

-- 积分进度奖励数据
function AdventurePanelModel:SetProgressInfo(info)
	self.data.ProgressInfo = info
end
function AdventurePanelModel:GetProgressInfo()
	return self.data.ProgressInfo
end
function AdventurePanelModel:GetStaticProgressInfo()
	return comeback_config.progress
end
function AdventurePanelModel:GetStaticProgressInfoByIndex(index)
	if comeback_config.progress then
		return comeback_config.progress[index]
	end
	return {}
end
-- 获取进度条奖励数据总量
function AdventurePanelModel:GetProgressCellCount(index)
	local progress = self:GetStaticProgressInfoByIndex(index)
	if progress and progress.option then
		return #progress.option
	end
	return 0
end
-- 当前积分进度奖励是否只能预览(true表示可预览-false表示可领取)
function AdventurePanelModel:GetCurRewardStatus(index)
	local totalScore = self:GetTotalScore() -- 累计总积分
	local curProgress = self:GetStaticProgressInfoByIndex(index) -- 当前格子的数据
	return totalScore < curProgress.price  -- 累计总积分没有达到当前格子的目标分，只能预览
end

-- 兑换列表数据
function AdventurePanelModel:SetBonusInfo(info)
	self.data.BonusInfo = info
end
function AdventurePanelModel:GetBonusInfo()
	return self.data.BonusInfo
end
function AdventurePanelModel:GetStaticBonusInfo()
	return comeback_config.bonus
end
-- 获取兑换奖励面板数据总量
function AdventurePanelModel:GetRewardPanelCellCount()
	return #comeback_config.bonus
end

-- 任务列表数据
function AdventurePanelModel:SetMissionInfo(info)
	self.data.MissionInfo = info
	self:InitMissionIndex()
end
function AdventurePanelModel:GetMissionInfo()
	return self.data.MissionInfo
end
function AdventurePanelModel:GetStaticMissionInfo()
	return comeback_config.mission
end
-- 获取任务列表面板数据总量
function AdventurePanelModel:GetTaskPanelCellCount()
	if self.data.MissionIndex then
		return #self.data.MissionIndex
	end
	return 0
end
function AdventurePanelModel:InitMissionIndex()
	self.data.MissionIndex = {}
	if self.data.MissionInfo then
		local len = 0
		for k,v in pairs(self.data.MissionInfo) do
			len = len + 1
			self.data.MissionIndex[len] = k
		end
		-- 按任务的序号排序
		table.sort(self.data.MissionIndex)
	end
end
function AdventurePanelModel:GetMissionIndex()
	return self.data.MissionIndex
end

-- 兑换记录列表数据
-- 服务器返回数据结构：itemId_price_num_time
function AdventurePanelModel:SetExchangeRecord(info)
	local temp = {}
	local info = info or {} 
	self.data.ExchangeRecord = {}
	for i = 1, #info do
		temp = split(info[i], "_")
		self.data.ExchangeRecord[i] = {
			itemId = temp[1],
			price = temp[2],
			num = temp[3],
			item = temp[4]
		}
	end
end
function AdventurePanelModel:GetExchangeRecord()
	return self.data.ExchangeRecord
end
-- 获取兑换记录面板数据总量
function AdventurePanelModel:GetRecordPanelCellCount()
	if self.data.ExchangeRecord then
		return #self.data.ExchangeRecord
	end
	return 0
end

-- 距离任务结束还有多长时间
function AdventurePanelModel:SetComeBackMissionTime(interval)
	self.data.MissionTime = interval or 0
end
function AdventurePanelModel:GetComeBackMissionTime()
	return self.data.MissionTime or 0
end

-- 任务计时器Id
function AdventurePanelModel:SetMissionTimerId(timerId)
	self.data.MissionTimerId = timerId
end
function AdventurePanelModel:GetMissionTimerId()
	return self.data.MissionTimerId
end

-- 刷新累计积分奖励计时器Id
function AdventurePanelModel:SetRefreshRewardTimerId(timerId)
	self.data.RefreshRewardTimerId = timerId
end
function AdventurePanelModel:GetRefreshRewardTimerId()
	return self.data.RefreshRewardTimerId
end