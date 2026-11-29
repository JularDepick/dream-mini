--声明
local HomelandRankUpgradeModel = Class("HomelandRankUpgradeModel",ClassList["UIBaseModel"])

--创建
function HomelandRankUpgradeModel:Create(param)
	return ClassList["HomelandRankUpgradeModel"].new(param)
end

--初始化
function HomelandRankUpgradeModel:Init()
	self.data.NextLevel = 2	--下一等级的牧场
end

function HomelandRankUpgradeModel:Reset()

end