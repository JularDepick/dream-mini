--声明
local ArchiveAppealWithIdentityCtrl = Class("ArchiveAppealWithIdentityCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveAppealWithIdentityCtrl:Create(param)
	return ClassList["ArchiveAppealWithIdentityCtrl"].new(param)
end

--初始化
function ArchiveAppealWithIdentityCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function ArchiveAppealWithIdentityCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ArchiveAppealWithIdentityCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self.view:Reset()
end

--重置
function ArchiveAppealWithIdentityCtrl:Reset()
	--将选择的页签重置
	self.view:Reset()
end 

--消息处理
function ArchiveAppealWithIdentityCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ArchiveAppealWithIdentityCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击提交按钮
function ArchiveAppealWithIdentityCtrl:CommitBtnClicked()
	if not self.view.root:IsShown() then
		return
	end

	local strName = self.view:GetNameText()
	local strIdentity = self.view:GetIdentityNumText()
	local strPhone = self.view:GetPhoneNumText()
	local strReason = self.view:GetReasonText()
	if strName=="" or strIdentity=="" or strPhone=="" then
		ShowGameTips(GetS(10624), 3)
		return
	end
	if string.len(strName)<6 then
		ShowGameTips(GetS(10625), 3)
		return
	end
	if string.len(strIdentity) < 18 then
		ShowGameTipsWithoutFilter(GetS(10626), 3)
		return
	end
	if string.len(strPhone) < 11 then
		ShowGameTips(GetS(10627), 3)
		return
	end
	local len = string.len(strReason)
	local strTips = GetS(10628)
	if len < 90 then
		ShowGameTips(strTips, 3)
		return
	end
	local data = self.model:GetIncomingParam()
	if data and data.callback then
		data.callback({name=strName, identity=strIdentity, phone=strPhone, reason=strReason})
	end
	self:CloseBtnClicked()
end

--名字输入回车
function ArchiveAppealWithIdentityCtrl:OnNameEditEnterPressed()
	SetCurEditBox("ArchiveAppealWithIdentityIdentityNumEdit")
end

--身份证输入回车
function ArchiveAppealWithIdentityCtrl:OnIdentityNumEditEnterPressed()
	SetCurEditBox("ArchiveAppealWithIdentityPhoneNumEdit")
end

--手机号输入回车
function ArchiveAppealWithIdentityCtrl:OnPhoneNumEditEnterPressed()
	SetCurEditBox("ArchiveAppealWithIdentityReasonEdit")
end

--理由输入回车
function ArchiveAppealWithIdentityCtrl:OnReaonEditEnterPressed()
	self:CommitBtnClicked()
end

function ArchiveAppealWithIdentityCtrl:OnReasonEditFocusGained()
	self.view:ShowReasonDefault(false)
end

function ArchiveAppealWithIdentityCtrl:OnReasonEditFocusLost()
	local txt = self.view:GetReasonText()
	self.view:ShowReasonDefault(txt == "")
end