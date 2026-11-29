--声明
local ModifyNameView = Class("ModifyNameView",ClassList["UIBaseView"])

--创建
function ModifyNameView:Create(param)
	return ClassList["ModifyNameView"].new(param)
end

--初始化
function ModifyNameView:Init()
	--获取控件
	self.m_modifyNameTextEdit  			= getglobal("ModifyNameTextEdit")
end

--获取名字
function ModifyNameView:getEditText()
	return self.m_modifyNameTextEdit:GetText()
end