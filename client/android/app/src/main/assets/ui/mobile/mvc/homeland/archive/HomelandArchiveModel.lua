--声明
local HomelandArchiveModel = Class("HomelandArchiveModel",ClassList["UIBaseModel"])

--创建
function HomelandArchiveModel:Create(param)
	return ClassList["HomelandArchiveModel"].new(param)
end

--初始化
function HomelandArchiveModel:Init()
    self.data.curSelectTab = 1 --当前选择的类型
    self.data.curSelectSub = 1 --当前选择的子类
    self.data.curSelectIdx = 1 --当前选择的图鉴
    self.data.curNameID = -1 --当前图鉴类型
    self.data.curSelectLv = -1 --选择宠物图鉴时，选中宠物的等级 （宠物需要靠4个字段来确定唯一标识）
    self.data.curSelectExtraID = -1 --选择宠物图鉴时，选中宠物的ID
    self.data.curSelectQuality = -1 --选择宠物图鉴时，选中宠物的品质
    self.data.sortType = 1 --当前排序方式（1:综合，2:品质，3:系列）
    self.data.archiveData = {} --当前类型图鉴数据
    self.data.sortData = {} --排序后的图鉴数据（用于列表显示）
end

--重置
function HomelandArchiveModel:Reset()
	self.data.curSelectTab = 1 --当前选择的类型
    self.data.curSelectSub = 1 --当前选择的子类
    self.data.curSelectIdx = 1 --当前选择的图鉴
    self.data.curNameID = -1 --当前图鉴类型
    self.data.curSelectLv = -1 --选择宠物图鉴时，选中宠物的等级 （宠物需要靠3个字段来确定唯一标识）
    self.data.curSelectExtraID = -1 --选择宠物图鉴时，选中宠物的ID
    self.data.curSelectQuality = -1 --选择宠物图鉴时，选中宠物的品质
    self.data.sortType = 1 --当前排序方式（1:综合，2:品质，3:系列）
    self.data.archiveData = {} --当前类型图鉴数据
    self.data.sortData = {} --排序后的图鉴数据（用于列表显示）
end