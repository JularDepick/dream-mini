--声明
local CommonHelpCtrl = Class("CommonHelpCtrl",ClassList["UIBaseCtrl"])

--创建
function CommonHelpCtrl:Create(param)
	return ClassList["CommonHelpCtrl"].new(param)
end

--初始化
function CommonHelpCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function CommonHelpCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function CommonHelpCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self.define.incomingParam = self.model:GetIncomingParam()
	self.view:InitLayout()
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
end

--重置
function CommonHelpCtrl:Reset()
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
end

--消息处理
function CommonHelpCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--关闭按钮
function CommonHelpCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

