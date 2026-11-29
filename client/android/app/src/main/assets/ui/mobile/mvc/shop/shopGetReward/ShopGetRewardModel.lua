--声明
local ShopGetRewardModel = Class("ShopGetRewardModel", ClassList["UIBaseModel"])

--创建
function ShopGetRewardModel:Create(param)
	return ClassList["ShopGetRewardModel"].new(param)	
end

--初始化
function ShopGetRewardModel:Init()
	self:Reset()
end

-- 选择道具的配置信息在ns_shop_config2配置表中，由服务器下发
-- param = {ItemID , ItemNum , ItemData}
function ShopGetRewardModel:Refresh()
	local param = self:GetIncomingParam()
	if param and param.ItemID then
		self.data.RewardItemID = param.ItemID
	end
	if param and param.ItemNum then
		self.data.RewardNum = param.ItemNum
	end
	if param and param.ItemData then
		self.data.RewardData = param.ItemData
	end
end

function ShopGetRewardModel:Reset()
	self.data.RewardData = nil
	self.data.RewardNum = 0
	self.data.RewardItemID = 0
	self.data.CurCellIndex = -1
	self.data.CurCellUI = nil
end

function ShopGetRewardModel:GetRewardData()
	return self.data.RewardData
end
function ShopGetRewardModel:GetRewardDataByIndex(idx)
	if self.data.RewardData and self.data.RewardData[idx] then
		return self.data.RewardData[idx] 
	end
	return nil
end
function ShopGetRewardModel:GetRecordCellCount()
	if self.data.RewardData then
		return #self.data.RewardData
	end
	return 0
end

function ShopGetRewardModel:GetRewardItemID()
	return self.data.RewardItemID
end

function ShopGetRewardModel:GetRewardNum()
	return self.data.RewardNum
end

-- 当前选择领取的奖励Cell序号
function ShopGetRewardModel:SetCurCellIndex(index)
	self.data.CurCellIndex = index
end
function ShopGetRewardModel:GetCurCellIndex()
	return self.data.CurCellIndex
end

-- 当前正在请求兑换的物品的Cell
function ShopGetRewardModel:SetCurCellUI(cell)
	self.data.CurCellUI = cell
end
function ShopGetRewardModel:GetCurCellUI()
	return self.data.CurCellUI
end
