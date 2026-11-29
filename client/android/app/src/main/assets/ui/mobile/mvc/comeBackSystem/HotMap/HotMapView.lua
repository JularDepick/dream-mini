-- 声明
local HotMapView = Class("HotMapView", ClassList["UIBaseView"])

-- 创建
function HotMapView:Create(param)
    return ClassList["HotMapView"].new(param)
end

-- 初始化
function HotMapView:Init(param)

    -- 获取展示列表
    self.listview = getglobal("HotMapList")
end

-- 刷新
function HotMapView:Refresh()

end

function HotMapView:GetListRealSize()
    return self.listview:GetRealWidth2(), self.listview:GetRealHeight2()
end

function HotMapView:GetList()
    return self.listview
end

function HotMapList_tableCellAtIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("HotMap"):tableCellAtIndex(tableView, idx)
end

function HotMapList_numberOfCellsInTableView(tableView)
    return GetInst("UIManager"):GetCtrl("HotMap"):numberOfCellsInTableView(tableView)
end

function HotMapList_tableCellSizeForIndex(tableView, idx)
    return GetInst("UIManager"):GetCtrl("HotMap"):tableCellSizeForIndex(tableView, idx)
end

function HotMapList_tableCellWillRecycle(tableView, cell)
    GetInst("UIManager"):GetCtrl("HotMap"):tableCellWillRecycle(tableView, cell)
end
