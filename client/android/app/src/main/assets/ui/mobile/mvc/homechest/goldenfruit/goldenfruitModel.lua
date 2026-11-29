--声明
local GoldenFruitDetailModel = Class("GoldenFruitDetailModel",ClassList["UIBaseModel"])

--创建
function GoldenFruitDetailModel:Create(param)
	return ClassList["GoldenFruitDetailModel"].new(param)
end

--初始化
function GoldenFruitDetailModel:Init()
	self.data.previewPrizeList = {};	--本期奖励预览列表
	self.data.goldenfruitConfig = {};	--本期金果实配置信息
end

--组织数据
function GoldenFruitDetailModel:OrganizePrizeData()
	self.data.goldenfruitConfig = GoldenFruitDetailInterface:GetGoldenFruitConfig();
	self.data.previewPrizeList = GoldenFruitDetailInterface:GetPreviewPrizeList();
end

--获取本期金果实配置信息
function GoldenFruitDetailModel:GetGoldenFruitConfig()
	return self.data.goldenfruitConfig;
end

--获取抽奖价格
function GoldenFruitDetailModel:GetPrice()
	local price = {};
	price.price = self.data.goldenfruitConfig.price;
	price.price10 = self.data.goldenfruitConfig.price10;

	return price;
end

-- 获取活动券数量
function GoldenFruitDetailModel:GetFruitLotteryCount()
    return AccountManager:getAccountData():getAccountItemNum(10012)
end

--获取本期奖励预览列表
function GoldenFruitDetailModel:GetPreviewPrizeList()
	return self.data.previewPrizeList;
end

--获取本期概率公示
function GoldenFruitDetailModel:GetProbabilityInfo()
	return GoldenFruitDetailInterface:GetProbabilityInfo();
end

--------------------------私有函数--------------------------
