--图鉴列表动态列表
function HomelandArchiveList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveList_tableCellAtIndex(tableView, index)
end

function HomelandArchiveList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveList_numberOfCellsInTableView(tableView)
end

function HomelandArchiveList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveList_tableCellSizeForIndex(tableView, index)
end

function HomelandArchiveList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveList_tableCellWillRecycle(tableView, cell)
end

--图鉴二级分类动态列表
function HomelandArchiveSubTypeList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveSubTypeList_tableCellAtIndex(tableView, index)
end

function HomelandArchiveSubTypeList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveSubTypeList_numberOfCellsInTableView(tableView)
end

function HomelandArchiveSubTypeList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveSubTypeList_tableCellSizeForIndex(tableView, index)
end

function HomelandArchiveSubTypeList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveSubTypeList_tableCellWillRecycle(tableView, cell)
end