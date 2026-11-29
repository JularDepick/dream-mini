--声明
local ArchiveNotEnoughView = Class("ArchiveNotEnoughView",ClassList["UIBaseView"])

--创建
function ArchiveNotEnoughView:Create(param)
	return ClassList["ArchiveNotEnoughView"].new(param)
end

--初始化
function ArchiveNotEnoughView:Init()
	self.Desc = self:GetChild("Desc", self.root)
	self.Desc1 = self:GetChild("Desc1", self.root)
	self.Desc2 = self:GetChild("Desc2", self.root)
end

