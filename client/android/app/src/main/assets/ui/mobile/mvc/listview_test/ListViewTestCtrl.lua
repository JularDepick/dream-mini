--声明
local ListViewTestCtrl = Class("ListViewTestCtrl",ClassList["UIBaseCtrl"])

--创建
function ListViewTestCtrl:Create(param)
	return ClassList["ListViewTestCtrl"].new(param)
end

--初始化
function ListViewTestCtrl:Init(param)

end

--启动
function ListViewTestCtrl:Start()
	self:Refresh()
end

--刷新
function ListViewTestCtrl:Refresh()
	self.model:InitData()
	local datalist = self.model:GetData()
	self.view:freshList(datalist)
end

--关闭
function ListViewTestCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close("ListViewTest")
end