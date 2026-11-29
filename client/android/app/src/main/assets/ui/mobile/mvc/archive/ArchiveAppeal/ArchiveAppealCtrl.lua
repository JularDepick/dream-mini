--声明
local ArchiveAppealCtrl = Class("ArchiveAppealCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveAppealCtrl:Create(param)
	return ClassList["ArchiveAppealCtrl"].new(param)
end

--初始化
function ArchiveAppealCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function ArchiveAppealCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ArchiveAppealCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self.view:Reset()
end

--重置
function ArchiveAppealCtrl:Reset()
	--将选择的页签重置
	self.view:Reset()
end 

--消息处理
function ArchiveAppealCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--回车
function ArchiveAppealCtrl:OnEditEnterPressed()
	if self.view.root:IsShown() then
		self:CommitBtnClicked()
	end
end

function ArchiveAppealCtrl:OnEditFocusGained()
	self.view:ShowReasonDefault(false)
end

function ArchiveAppealCtrl:OnEditFocusLost()
	local txt = self.view:GetReasonText()
	self.view:ShowReasonDefault(txt == "")
end

--点击提交按钮
function ArchiveAppealCtrl:CommitBtnClicked()
	local str = self.view:GetReasonText()
	local len = string.len(str)
	local strTips = GetS(10628)
	if IsOverseasVer() or isAbroadEvn() then
		strTips = GetS(10632)
		if len < 50 then
			ShowGameTips(strTips, 3)
			return
		end
	elseif len < 90 then
		ShowGameTips(strTips, 3)
		return
	end

	local data = self.model:GetIncomingParam()
	if data and data.callback then
		data.callback(str)
	end

	self:CloseBtnClicked()
end

--点击关闭按钮
function ArchiveAppealCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end