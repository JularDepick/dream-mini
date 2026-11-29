--声明
local HomelandSellModel = Class("HomelandSellModel",ClassList["UIBaseModel"])

--创建
function HomelandSellModel:Create(param)
    return ClassList["HomelandSellModel"].new(param)
end

--初始化
function HomelandSellModel:Init()
    self.data.selectedList = {} -- {select=true, selectNum=9}

    self.data.priceNum = 0

    self.data.curData = {}
end

--重置
function HomelandSellModel:Reset()
    self.data.selectedList = {}

    self.data.priceNum = 0

    self.data.curData = {}
end