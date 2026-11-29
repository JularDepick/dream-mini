--声明
local ArchiveAppealView = Class("ArchiveAppealView",ClassList["UIBaseView"])

--创建
function ArchiveAppealView:Create(param)
	return ClassList["ArchiveAppealView"].new(param)
end

--初始化
function ArchiveAppealView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.ReasonEdit = self:GetChild("ReasonEdit", self.root)
	self.ReasonDefault = self:GetChild("Default", self.root)
	local str = GetS(10628)
	if IsOverseasVer() or isAbroadEvn() then
		str = GetS(10632)
	end
	self.ReasonDefault:SetText(str)
end

--重置
function ArchiveAppealView:Reset()
	self.ReasonEdit:SetText("")
end

--获取文本
function ArchiveAppealView:GetReasonText()
	return self.ReasonEdit:GetText()
end

--显示或者隐藏原因默认提示
function ArchiveAppealView:ShowReasonDefault(bShow)
	if bShow then
		self.ReasonDefault:Show()
	else
		self.ReasonDefault:Hide()
	end
end
