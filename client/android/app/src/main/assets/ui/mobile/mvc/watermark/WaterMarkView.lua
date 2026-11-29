--声明
local WaterMarkView = Class("WaterMarkView",ClassList["UIBaseView"])

--创建
function WaterMarkView:Create(param)
	return ClassList["WaterMarkView"].new(param)
end

--初始化
function WaterMarkView:Init()
	self.lefttext = getglobal("WaterMarkLeftFont")
	self.righttext = getglobal("WaterMarkRightFont")
end

function WaterMarkView:UpdateInfoAuth_UI(text)
	if text ~= nil then
		self.lefttext:SetText(text)
	end
end

function WaterMarkView:UpdateInfoTime_UI(text)
	if text ~= nil then
		self.righttext:SetText(text)
	end
end