--声明
local UIBaseView = Class("UIBaseView")

--创建
function UIBaseView:Create(param)
	return ClassList["UIBaseView"].new(param)
end

--初始化
function UIBaseView:Init(param)
	self.root = getglobal(param.define.uiName)
	self.define = param.define
end

--获取UI子节点
function UIBaseView:GetChild(childName,node)
	local node = node or self.root 
	local selfName = node:GetName()
	local childFullName = selfName .. childName
	return getglobal(childFullName)
end

--获取UI父节点
function UIBaseView:GetParent()
	self.root:GetParentFrame()
end