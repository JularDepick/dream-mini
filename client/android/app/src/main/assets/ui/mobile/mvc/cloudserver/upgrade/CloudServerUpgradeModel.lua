--声明
local CloudServerUpgradeModel = Class("CloudServerUpgradeModel",ClassList["UIBaseModel"])

--创建
function CloudServerUpgradeModel:Create(param)
    return ClassList["CloudServerUpgradeModel"].new(param)
end

--初始化
function CloudServerUpgradeModel:Init()
    self.data.IsAgreed = false   --是否同意迷你云服用户协议
    self.data.IsAutoFee = false -- 是否自动续费
    self.data.UpgradeDays = 1       -- 续费天数
    self.data.UpgradeLevel = 1      -- 续费等级

    self.data.UpgradeLevelCost = 0       -- 升级 花费迷你币个数
    self.data.UpgradeDaysCost = 0        -- 续期 花费的迷你币
end