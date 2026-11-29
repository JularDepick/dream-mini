
--[[
	福利抽奖全局接口
	self.__ctrl--->ShopAdvertLotteryCtrl
	本接口的所有函数都建立在self.__ctrl存在的情况下，
	不存在的处理没必要在这个接口里处理
--]]
local G_Table = _G
local mnw = G_Table.mnw_my_global
local ShopAdvertLotteryInterface = {}



local function isHadCtrl()
	return  GetInst("UIManager"):GetCtrl("ShopAdvertLottery") 
end

--内部函数
function ShopAdvertLotteryInterface:__isHadCtrl()
	self.__ctrl = isHadCtrl()
	return  self.__ctrl 
end

--test
function ShopAdvertLotteryInterface:SayHello()
	if not self:__isHadCtrl() then
		return
	end
	self.__ctrl:SayHello()
end

local __obj = ShopAdvertLotteryInterface
--只提供一个外部调用接口
function ShopAdvertLotteryCall(funName, ...)	
	if not __obj or not type(__obj.funName) == "function" then
		print("ShopAdvertLotteryCall error ", tostring(__obj), "-", tostring(funName), "-", ...)
		return
	end

	return __obj[funName](__obj, ...)
end


local ListFrameName = "ShopAdvertLotteryRewardListFrameListView"
G_Table[ListFrameName .."_tableCellAtIndex"] = function (tableView, index)
	local ctrl = isHadCtrl()
	if ctrl then
		return ctrl:RewardListTableCellAtIndex(tableView, index)
	end
end
G_Table[ListFrameName .."_numberOfCellsInTableView"] = function (tableView, index)
	local ctrl = isHadCtrl()
	if ctrl then
		return ctrl:RewardListNumberOfCellsInTableView(tableView, index)
	end
	return 0
end
G_Table[ListFrameName .."_tableCellSizeForIndex"] = function (tableView, index)
	local ctrl = isHadCtrl()
	if ctrl then
		return ctrl:RewardListTableCellSizeForIndex(tableView, index)
	end
	return 0,0,0,0
end
G_Table[ListFrameName .."_tableCellWillRecycle"] = function (tableView, cell)
	local ctrl = isHadCtrl()
	if ctrl then
		ctrl:RewardListTableCellWillRecycle(tableView, cell)
	end
end
G_Table[ListFrameName .."_tableCellTouched"] = function (tableview, cell)
	local ctrl = isHadCtrl()
	if ctrl then
		ctrl:RewardListTableCellTouched(tableview, cell)
	end
end

G_Table[ListFrameName .."_scrollViewDidScroll"] = function (tableview, cell)
	local ctrl = isHadCtrl()
	if ctrl then
		ctrl:RewardListScrollViewDidScroll(tableview, cell)
	end
end



