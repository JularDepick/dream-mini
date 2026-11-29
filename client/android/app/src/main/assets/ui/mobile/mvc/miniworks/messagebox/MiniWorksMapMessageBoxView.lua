--声明
local MiniWorksMapMessageBoxView = Class("MiniWorksMapMessageBoxView",ClassList["UIBaseView"])

--创建
function MiniWorksMapMessageBoxView:Create(param)
	return ClassList["MiniWorksMapMessageBoxView"].new(param)
end

--初始化
function MiniWorksMapMessageBoxView:Init()
	--内容文本
	self.m_contentTxt = self:GetChild("Content")
end

--设置内容文本
function MiniWorksMapMessageBoxView:SetContent(txt)
	local txt = txt or ""
	self.m_contentTxt:clearHistory()
	self.m_contentTxt:SetText(txt, 55, 54, 47)
end