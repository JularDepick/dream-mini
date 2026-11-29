--声明
local ResourceCenterImportModelView = Class("ResourceCenterImportModelView",ClassList["UIBaseView"])

--创建
function ResourceCenterImportModelView:Create(param)
	return ClassList["ResourceCenterImportModelView"].new(param)
end

--初始化
function ResourceCenterImportModelView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.defaultNameTxt = getglobal("ResourceCenterImportModelEditFieldTxtDefaultName")
	self.nameEdit = getglobal("ResourceCenterImportModelNameEdit")
	self.defaultDescTxt = getglobal("ResourceCenterImportModelEditFieldDefaultDescTxt")
	self.descEdit = getglobal("ResourceCenterImportModelDescEdit")
	self.modelView = getglobal("ResourceCenterImportModelView")

	self.tabBtn1 = getglobal("ResourceCenterImportModelTypeBtn1")
	self.tabBtn2 = getglobal("ResourceCenterImportModelTypeBtn2")
	self.tabBtn3 = getglobal("ResourceCenterImportModelTypeBtn3")

	self.TabBtns = {}
	self.TabBtns[1] = self.tabBtn1
	self.TabBtns[2] = self.tabBtn2
	self.TabBtns[3] = self.tabBtn3

end



