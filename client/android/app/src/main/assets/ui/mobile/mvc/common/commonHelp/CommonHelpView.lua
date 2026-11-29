--声明
local CommonHelpView = Class("CommonHelpView",ClassList["UIBaseView"])

--创建
function CommonHelpView:Create(param)
	return ClassList["CommonHelpView"].new(param)
end

--初始化
function CommonHelpView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.Title = self:GetChild("TitleDesc", self.root)
	self.Box = self:GetChild("Box", self.root)
	self.Plane = self:GetChild("BoxPlane", self.root)
	self.Content = self:GetChild("BoxContent", self.root)
end

--初始化显示
function CommonHelpView:InitLayout()
	self.Title:SetText(self.define.incomingParam.textTitle)
	self.Content:SetText(self.define.incomingParam.textContent, 67,80,82)
	local lines = self.Content:GetTextLines()
	local width = self.Box:GetWidth()
	local height = self.Box:GetHeight()
	local contentHeight = 10+lines*27
	height = math.max(height, contentHeight)
	self.Plane:SetSize(width, height)
	self.Content:SetSize(width, height)
end
