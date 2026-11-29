--声明
local BattlePassRewardModel = Class("BattlePassRewardModel", ClassList["UIBaseModel"])

--创建
function BattlePassRewardModel:Create(param)
    return ClassList["BattlePassRewardModel"].new(param)
end

--初始化
function BattlePassRewardModel:Init(param)
    self.data = {}
    self.define = param.define

    self.data.BattlePassBuySet = {
        [0] = {
            name = "悦享心动卡",
            itemId = 10014,
            tradeId = 20,
            price = 18,
            hwprice = 2.99
        },
        [1] = {
            name = "悦享至尊卡",
            itemId = 10015,
            tradeId = 21,
            price = 45,
            hwprice = 6.99
        }
    }

    self.data.BattlePassBuy = {}
    self.data.BuyLevel = {}
    --保存三种卡的奖励列表
    self.data.BattlePassRewardData = {
        [1] = {},
        [2] = {},
        [3] = {}
    }
end

--接入外部参数
function BattlePassRewardModel:SetIncomingParam(param)
    self.data.incomingParam = param
end

--获取外部参数
function BattlePassRewardModel:GetIncomingParam()
    return self.data.incomingParam
end

--获取数据
function BattlePassRewardModel:Get()
    return self.data
end

--通过键值获取数据
function BattlePassRewardModel:GetByKey(key)
    return self.data[key]
end

--通过键值设置数据
function BattlePassRewardModel:SetByKey(key, data)
    self.data[key] = data
end

function BattlePassRewardModel:getBattlePassBuySet(passType)
    return self.data.BattlePassBuySet[passType]
end

function BattlePassRewardModel:GetCurShowLevelValue()
    return self.data.BattlePassBuy.LevelNum, self.data.BattlePassBuy.LevelPrice
end

function BattlePassRewardModel:SetCurShowLevelValue(num, price)
    self.data.BattlePassBuy.LevelNum = num
    self.data.BattlePassBuy.LevelPrice = price
end

function BattlePassRewardModel:SaveBuyLevelData(priLevel, buyLevel)
    self.data.BuyLevel.priLevel = priLevel
    self.data.BuyLevel.buyLevel = buyLevel
end

function BattlePassRewardModel:GetBuyLevelData()
    return self.data.BuyLevel.priLevel, self.data.BuyLevel.buyLevel
end

function BattlePassRewardModel:SetRewardData(rewardTable)
    if not rewardTable then
        return
    end
    for j, v in pairs(rewardTable) do
        for k, w in pairs(v) do
            local tag = k == "can"
            for _, x in pairs(w) do
                if not self.data.BattlePassRewardData[j + 1][x.lv] then
                    table.insert(self.data.BattlePassRewardData[j + 1], x.lv, {rewardid = x.rewardid, canGet = tag})
                else
                    self.data.BattlePassRewardData[j + 1][x.lv].rewardid = x.rewardid
                    self.data.BattlePassRewardData[j + 1][x.lv].canGet = x.tag
                end
            end
        end
    end
end

function BattlePassRewardModel:GetRewardDataByLevel(level, cardType)
    if level > #self.data.BattlePassRewardData[cardType] then
        level = #self.data.BattlePassRewardData[cardType]
    end
    return self.data.BattlePassRewardData[cardType][level]
end
