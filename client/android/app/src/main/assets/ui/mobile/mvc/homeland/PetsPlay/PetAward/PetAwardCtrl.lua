--声明
local PetAwardCtrl = Class("PetAwardCtrl",ClassList["UIBaseCtrl"])

--创建
function PetAwardCtrl:Create(param)
	return ClassList["PetAwardCtrl"].new(param)
end

--初始化
function PetAwardCtrl:Init(param)
	--初始化参数
	self.define.AwardItemCount = 0
end

--启动
function PetAwardCtrl:Start()
end

--刷新
function PetAwardCtrl:Refresh()
	self:ShowUI()
end

--重置
function PetAwardCtrl:Reset()
	self.define.AwardItemCount = 0
	self.closeCallback = nil
end

--显示宠物窝界面
function PetAwardCtrl:ShowUI()
	self:Reset()
	local data = GetInst("HomeLandDataManager"):GetPetExploreAwardData()
	self.define.AwardItemCount = #data or 0
	--显示当前探险时间和旅程
	local exploreTime,exploreDistance =	GetInst("PetPlayDataManager"):GetExploreTimeAndDistance()
	self.view:ShowExploreInfo(exploreDistance,exploreTime)
	self.view:RefreshAwardList()
end

function PetAwardCtrl:AwardTableCellAtIndex(index)
	local data = GetInst("HomeLandDataManager"):GetPetExploreAwardData()
	return self.view:AwardTableCellAtIndex(data,index)
end

function PetAwardCtrl:AwardNumberOfCellsInTableView()
	local count = self.define.AwardItemCount
	return self.view:AwardNumberOfCellsInTableView(count)
end

function PetAwardCtrl:AwardTableCellSizeForIndex(index)
	return self.view:AwardTableCellSizeForIndex(index)
end

function PetAwardCtrl:AwardTableCellWillRecycle(cell)
	if cell then cell:Hide() end
end

--点击关闭按钮
function PetAwardCtrl:CloseBtn_OnClick()
	if self.closeCallback then
		self.closeCallback()
	end
	self:Reset()
	GetInst("UIManager"):Close(self.define.uiName)
end

--关闭回调
function PetAwardCtrl:SetCloseCallback(closeCallback)
	self.closeCallback = closeCallback
end


--------事件回顾 列表 begin--------------
function PetAwardCtrl:AwardReviewTableCellAtIndex(index)
	local data = GetInst("PetPlayDataManager"):GetReviewData()
	return self.view:AwardReviewTableCellAtIndex(data[index+1])
end

function PetAwardCtrl:AwardReviewNumberOfCellsInTableView()
	return # GetInst("PetPlayDataManager"):GetReviewData()
end

function PetAwardCtrl:AwardReviewTableCellSizeForIndex(tableView,index)
	local data = GetInst("PetPlayDataManager"):GetReviewData()
	return self.view:AwardReviewTableCellSizeForIndex(data[index+1])
end

function PetAwardCtrl:AwardReviewTableCellWillRecycle(cell)
	if cell then 
		cell:Hide() 
	end
end
--------事件回顾 列表 end--------------