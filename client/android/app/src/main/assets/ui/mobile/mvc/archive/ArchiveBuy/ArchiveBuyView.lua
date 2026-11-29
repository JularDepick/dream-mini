--声明
local ArchiveBuyView = Class("ArchiveBuyView",ClassList["UIBaseView"])

--创建
function ArchiveBuyView:Create(param)
	return ClassList["ArchiveBuyView"].new(param)
end

--初始化
function ArchiveBuyView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.content1 = self:GetChild("Content1", self.root)
	self.content2 = self:GetChild("Content2", self.root)
	self.content3 = self:GetChild("Content3", self.root)
	self.buyBtnTitle = self:GetChild("BuyBtnTitle", self.root)
	self.titleHasMiniNum = self:GetChild("TitleHasMiniNum", self.root)
end

