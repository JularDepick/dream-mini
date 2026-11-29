--声明
local CloudServerBuyModel = Class("CloudServerBuyModel",ClassList["UIBaseModel"])

--创建
function CloudServerBuyModel:Create(param)
    return ClassList["CloudServerBuyModel"].new(param)
end

--初始化
function CloudServerBuyModel:Init()
    self.data.IsAgreed = false   --是否同意迷你云服用户协议
    self.data.IsAutoFee = false -- 是否自动续费
    self.data.BuyDays = 1       -- 购买天数
    self.data.BuyLevel = 1      -- 购买等级
    self.data.BuyCost = 0       -- 购买消费迷你币个数
end