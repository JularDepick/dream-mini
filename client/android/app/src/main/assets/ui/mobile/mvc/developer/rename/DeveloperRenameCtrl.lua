--声明
local DeveloperRenameCtrl = Class("DeveloperRenameCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperRenameCtrl:Create(param)
	return ClassList["DeveloperRenameCtrl"].new(param)
end

--初始化
function DeveloperRenameCtrl:Init(param)
	--界面常量定义
end

--启动
function DeveloperRenameCtrl:Start()

end

--刷新
function DeveloperRenameCtrl:Refresh()
	local name = self.model:GetIncomingParam().name
	self.view:SetName(name)
	self.view:changeFocus()
end

--重置
function DeveloperRenameCtrl:Reset()
	
end

--点击确定按钮
function DeveloperRenameCtrl:ConfirmBtnClicked()
 	local name = self.view:GetName()
 	if CheckFilterString(name) then	
		self.view:SetName("")
		ShowGameTips(GetS(121),3)
	else
		if name == "" then 
			name = self.model:GetIncomingParam().name
		end 
		local callback = self.model:GetIncomingParam().callback
		callback(name)
		self:CloseBtnClicked()
	end 
end 

--点击关闭按钮
function DeveloperRenameCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end