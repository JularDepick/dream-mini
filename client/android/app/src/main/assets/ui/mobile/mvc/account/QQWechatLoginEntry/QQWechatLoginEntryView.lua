--声明
local QQWechatLoginEntryView = Class("QQWechatLoginEntryView",ClassList["UIBaseView"])

--创建
function QQWechatLoginEntryView:Create(param)
	return ClassList["QQWechatLoginEntryView"].new(param)
end

--初始化
function QQWechatLoginEntryView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
end

--刷新UI面板
function QQWechatLoginEntryView:UpdatePanel()

end
