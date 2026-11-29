--声明
local CSVersionUpgradeModel = Class("CSVersionUpgradeModel",ClassList["UIBaseModel"])

--创建
function CSVersionUpgradeModel:Create(param)
    return ClassList["CSVersionUpgradeModel"].new(param)
end

--初始化
function CSVersionUpgradeModel:Init()
    self.data.LatestVersion = ""    -- 最新版本号
    self.data.SelectedRoom = {}
end