
local listNum = 30
local row = 0
------------- example single column ---------------
--local column = 1
------------- example multiply column ---------------
local column = 3
function ListViewTestPanel_tableCellAtIndex(tableview,idx)
	print("-------tableCellAtIndex------")
	local cell = tableview:dequeueCell()
	------------- example multiply column ---------------
	local template_name = "GiftPackItemBtnTemplate"
	------------- example single column ---------------
	--local template_name = "ListViewItemTemplate"
	local typename = "Button"
	local name = "item" .. idx
	if cell == nil then
		cell = UIFrameMgr:CreateFrameByTemplate(typename,name,template_name,tableview:GetName())
	end
	--cell:Disable()
	------------- example single column ---------------
	--getglobal(cell:GetName().."Name"):SetText(name)
	return cell
end

function ListViewTestPanel_numberOfCellsInTableView(tableview)
	return listNum
end

function ListViewTestPanel_tableCellSizeForIndex(tableview,idx)
	------------- example multiply column ---------------
	if math.mod(idx,column) == 0 then
		return 50,10,77,79
	elseif math.mod(idx,column) == 1 then
		return 177,10,77,79
	elseif math.mod(idx,column) == 2 then
		return 304,10,77,79
	end
	------------- example single column ---------------
	--return 50,10,350,71
end

function ListViewTestPanel_tableCellHighlight(tableview,cell)
	print("=============ListViewTestPanel_tableCellHighlight========",cell:GetClientID())
end

function ListViewTestPanel_tableCellTouched(tableview,cell)
	local index = cell:GetClientID()
	print("=============ListViewTestPanel_tableCellTouched========",index)
	--tableview:removeCellAtIndex(index)
	--listNum = listNum - 1
end

--声明
local ListViewTestView = Class("ListViewTestView", ClassList["UIBaseView"])

--创建
function ListViewTestView:Create(param)
	return ClassList["ListViewTestView"].new(param)
end

--初始化
function ListViewTestView:Init()

end

function  ListViewTestView:freshList(listdata)
	local data_length = #listdata
	print("----data_length----",data_length)
	local ListViewHandle = self:GetChild("Panel",self.root)
	ListViewHandle:initData(400,500,row,column)
end

function ListViewTestView:Close()
	self.root:Hide()
end
