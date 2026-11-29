--声明
local ArchiveHelpView = Class("ArchiveHelpView",ClassList["UIBaseView"])

--创建
function ArchiveHelpView:Create(param)
	return ClassList["ArchiveHelpView"].new(param)
end

--初始化
function ArchiveHelpView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Content = self:GetChild("Content", self.root)
	self.btnJumpDevelopers = self:GetChild("JumpDevelopers", self.root)
end
