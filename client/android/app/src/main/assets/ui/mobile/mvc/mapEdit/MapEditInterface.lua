--此文件用来与C++交互

--获取当前编辑参数
function GetMapEditParam(editParam)
	GetInst("UIManager"):GetCtrl("MapEdit"):RefreshEditParam(editParam) 
end

--获取命令队列容量
function GetMapEditMaxCmdDataSize()
	if not GetInst("UIManager"):GetCtrl("MapEdit") then 
		GetInst("UIManager"):Open("MapEdit")
		GetInst("UIManager"):GetCtrl("MapEdit"):CloseBtnClicked()
	end 
	return GetInst("UIManager"):GetCtrl("MapEdit"):GetMaxCmdDataSize()
end

function GetMapEditPreLimit(preLimit)
	GetInst("UIManager"):GetCtrl("MapEdit"):GetPreLimit(preLimit)
end

--处理快捷键操作
function MapEditAccelKeyHandle(key)
	GetInst("UIManager"):GetCtrl("MapEdit"):AccelKeyHandle(key)
end

--刷新快捷栏按钮状态
function MapEditRefreshBtnState()
	GetInst("UIManager"):GetCtrl("MapEdit"):ResetFunctionBtnState()
end

--清理快捷栏按钮状态
function MapEditCleanBtnState()
	GetInst("UIManager"):GetCtrl("MapEdit"):CleanFunctionBtnState()
end

--退出时清理下状态
function MapEditExitAllState()
	if GetInst("UIManager"):GetCtrl("MapEdit", "uiCtrlOpenList")then
		GetInst("UIManager"):GetCtrl("MapEdit"):ClearAllState()
	end
	--清理区域
	MapEditManager:CancelSelectArea()
	MapEditManager:ClearCmdDatas()
end

--地形编辑方块库页面方块滑动列表
function MapEditBlockLibList_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("MapEditBlockLib"):UpdateBlockCell(index)
end

function MapEditBlockLibList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("MapEditBlockLib"):GetBlockCellCount()
end

function MapEditBlockLibList_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("MapEditBlockLib"):GetBlockCellSize(index)
end

function MapEditBlockLibList_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--供minicode程序调用，退出地形编辑器
function MinicodeExitMapEdit()
	GetInst("UIManager"):GetCtrl("MapEdit"):Reset()
	GetInst("UIManager"):GetCtrl("MapEdit"):CloseBtnClicked()
end