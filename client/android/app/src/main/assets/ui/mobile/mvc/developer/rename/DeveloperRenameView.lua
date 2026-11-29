--声明
local DeveloperRenameView = Class("DeveloperRenameView",ClassList["UIBaseView"])

--创建
function DeveloperRenameView:Create(param)
	return ClassList["DeveloperRenameView"].new(param)
end

--初始化
function DeveloperRenameView:Init()
	--获取控件
	self.nameEditBox = getglobal("DeveloperRenameNameEdit")
end

function DeveloperRenameView:changeFocus()
	UIFrameMgr:setCurEditBox(self.nameEditBox);
	if not ClientMgr:isPC() then
		threadpool:delay(0.01, function()
			self.nameEditBox:enableIME(true);
	  	end);
	end
end

--设置名字
function DeveloperRenameView:SetName(name)
	self.nameEditBox:SetText(name)
end

--设置默认名字
function DeveloperRenameView:SetDefaultName(name)
	self.nameEditBox:SetDefaultText(name)
end

--获取名字
function DeveloperRenameView:GetName()
	return self.nameEditBox:GetText()
end
