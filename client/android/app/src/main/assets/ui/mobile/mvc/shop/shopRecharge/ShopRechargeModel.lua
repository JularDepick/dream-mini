--声明
local ShopRechargeModel = Class("ShopRechargeModel",ClassList["UIBaseModel"])

--创建
function ShopRechargeModel:Create(param)
	return ClassList["ShopRechargeModel"].new(param)
end

--初始化
function ShopRechargeModel:Init()
	self.data.miniCoinList = {}; --道具列表

    -- 月充值总额和限额数据
    self.data.rechargeLimitAndTotal = nil
end

function ShopRechargeModel:GetMiniCoinList()
	return self.data.miniCoinList;
end

function ShopRechargeModel:GetMiniCoinListNum()
	return #self.data.miniCoinList;
end

function ShopRechargeModel:GetMiniCoinTabByIndex(index)
	if self.data.miniCoinList and self.data.miniCoinList[index] then
		return self.data.miniCoinList[index];
	end
	return nil;
end

function ShopRechargeModel:SetMiniCoinList(list)
	self.data.miniCoinList = {};
	self.data.miniCoinList = list;
end

function ShopRechargeModel:GetFirstRechargeGiftId()
	--获取首充奖励物品，51是首充福利固定key值
	local firstRechargeGiftId = self.define.ns_ma.server_config[self.define.firstRechargeData.index][1].gift[1].id
	local firstRechargeStat = self.define.ns_ma.reward_list[self.define.firstRechargeData.id].stat
	return firstRechargeGiftId, firstRechargeStat
end

-- 设置本月充值数据表（总额和限定额度）
function ShopRechargeModel:SetMonthRechargeData(monthRechargeData)
    self.data.rechargeLimitAndTotal = monthRechargeData
end

-- 获取本月充值总额表（总额和限定额度）
function ShopRechargeModel:GetMonthRechargeData()
    return self.data.rechargeLimitAndTotal
end