--声明
local PackingCMCreateView = Class("PackingCMCreateView",ClassList["UIBaseView"])

--创建
function PackingCMCreateView:Create(param)
	return ClassList["PackingCMCreateView"].new(param)
end

--初始化
function PackingCMCreateView:Init()
	print("PackingCMCreateView:Init:");

	self.nameEditBox = getglobal("PackingCMCreateNameEdit");
	self.descEditBox = getglobal("PackingCMCreateDescEdit");
end

--重置
function PackingCMCreateView:Reset()
	print("PackingCMCreateView:Reset:");
	self.nameEditBox:Clear();
	self.descEditBox:Clear();
end

function PackingCMCreateView:GetName()
	print("PackingCMAjustView:GetName:");
	return self.nameEditBox:GetText()
end

function PackingCMCreateView:SetName(name)
	print("PackingCMAjustView:SetName:");
	self.nameEditBox:SetText(name)
end

function PackingCMCreateView:GetDesc()
	print("PackingCMAjustView:GetDesc:");
	return self.descEditBox:GetText()
end

function PackingCMCreateView:SetDesc(desc)
	print("PackingCMAjustView:SetDesc:");
	self.descEditBox:SetText(desc)
end