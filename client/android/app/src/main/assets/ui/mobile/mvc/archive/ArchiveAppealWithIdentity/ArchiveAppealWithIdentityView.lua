--声明
local ArchiveAppealWithIdentityView = Class("ArchiveAppealWithIdentityView",ClassList["UIBaseView"])

--创建
function ArchiveAppealWithIdentityView:Create(param)
	return ClassList["ArchiveAppealWithIdentityView"].new(param)
end

--初始化
function ArchiveAppealWithIdentityView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.NameEdit = self:GetChild("NameEdit", self.root)
	self.IdentityNumEdit = self:GetChild("IdentityNumEdit", self.root)
	self.PhoneNumEdit = self:GetChild("PhoneNumEdit", self.root)
	self.ReasonEdit = self:GetChild("ReasonEdit", self.root)
	self.ReasonDefault = self:GetChild("Default", self.root)
	self.TitleName = self:GetChild("TitleName", self.root)
	self.TitleName:SetText(GetS(10615))
end

--重置
function ArchiveAppealWithIdentityView:Reset()
	self.NameEdit:SetText("")
	self.IdentityNumEdit:SetText("")
	self.PhoneNumEdit:SetText("")
	self.ReasonEdit:SetText("")
	self:ShowReasonDefault(true)
end

--获取文本
function ArchiveAppealWithIdentityView:GetNameText()
	return self.NameEdit:GetText()
end
function ArchiveAppealWithIdentityView:GetIdentityNumText()
	return self.IdentityNumEdit:GetText()
end
function ArchiveAppealWithIdentityView:GetPhoneNumText()
	return self.PhoneNumEdit:GetText()
end
function ArchiveAppealWithIdentityView:GetReasonText()
	return self.ReasonEdit:GetText()
end
--显示或者隐藏原因默认提示
function ArchiveAppealWithIdentityView:ShowReasonDefault(bShow)
	if bShow then
		self.ReasonDefault:Show()
	else
		self.ReasonDefault:Hide()
	end
end
