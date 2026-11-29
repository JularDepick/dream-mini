--声明
local ResourceCenterAddFolderCtrl = Class("ResourceCenterAddFolderCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceCenterAddFolderCtrl:Create(param)
	return ClassList["ResourceCenterAddFolderCtrl"].new(param)
end

--初始化
function ResourceCenterAddFolderCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function ResourceCenterAddFolderCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ResourceCenterAddFolderCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	local str = self.model:getIncomeName()
	self.view:SetEditText(str)
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
end

--重置
function ResourceCenterAddFolderCtrl:Reset()
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
	self.model:SetIncomingParam(nil)
	self.view:SetEditText("")
end 

--消息处理
function ResourceCenterAddFolderCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ResourceCenterAddFolderCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定
function ResourceCenterAddFolderCtrl:ConfirmBtnClicked()
	local data = self.model:GetIncomingParam()
	local str_name = self.view:GetEditText()
	print("ResourceCenterAddFolderCtrl:ConfirmBtnClicked()--",str_name)
	if data.opType == "add" and data.callback then
		data.callback(str_name)
	elseif data.opType == "modify" and data.callback then
		data.callback(str_name)
	end
	self:CloseBtnClicked()
end