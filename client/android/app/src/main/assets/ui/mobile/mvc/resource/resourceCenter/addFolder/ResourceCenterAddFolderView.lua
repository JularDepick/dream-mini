--声明
local ResourceCenterAddFolderView = Class("ResourceCenterAddFolderView",ClassList["UIBaseView"])

--创建
function ResourceCenterAddFolderView:Create(param)
	return ClassList["ResourceCenterAddFolderView"].new(param)
end

--初始化
function ResourceCenterAddFolderView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Content = self:GetChild("Content", self.root)
	self.NameEdit = self:GetChild("NameEdit", self.Content)
end

--获取文字
function ResourceCenterAddFolderView:GetEditText()
	return self.NameEdit:GetText()
end

function ResourceCenterAddFolderView:SetEditText( str )
	self.NameEdit:SetText(str)
end


