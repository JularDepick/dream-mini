--声明
local BrowserTestCtrl = Class("BrowserTestCtrl",ClassList["UIBaseCtrl"])

--创建
function BrowserTestCtrl:Create(param)
	return ClassList["BrowserTestCtrl"].new(param)
end

--初始化
function BrowserTestCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function BrowserTestCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function BrowserTestCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
end

--重置
function BrowserTestCtrl:Reset()
	--将选择的页签重置
end 

--消息处理
function BrowserTestCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

function BrowserTestCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
	if self.view.webView then
		self.view.webView:Hide()
	end
end

function BrowserTestCtrl:OnShow( ... )
	-- body
	if self.view.webView then
		self.view.webView:Show()
	end
end

function BrowserTestCtrl:OnHide( ... )
	-- body
	if self.view.webView then
		self.view.webView:Hide()
	end
end
