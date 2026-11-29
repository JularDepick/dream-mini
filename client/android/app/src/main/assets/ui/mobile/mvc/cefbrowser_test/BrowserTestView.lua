--声明
local BrowserTestView = Class("BrowserTestView",ClassList["UIBaseView"])

--创建
function BrowserTestView:Create(param)
	return ClassList["BrowserTestView"].new(param)
end

--初始化
function BrowserTestView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal	
	self.webView = self:GetChild("WebComponent", self.root)
end
