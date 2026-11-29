--声明
local MiniWorksCommendDetailView = Class("MiniWorksCommendDetailView",ClassList["UIBaseView"])

--创建
function MiniWorksCommendDetailView:Create(param)
	return ClassList["MiniWorksCommendDetailView"].new(param)
end

--初始化
function MiniWorksCommendDetailView:Init()
	--获取控件
	self.listview = getglobal("MiniWorksCommendDetailList")
	self.filtertxt = getglobal("MiniWorksCommendDetailTopFrameFilterBtnType")
	self.sorttxt = getglobal("MiniWorksCommendDetailTopFrameSortBtnType")
	self.arrowup = getglobal("MiniWorksCommendDetailTopFrameAscDesOrderBtnUp")
	self.arrowdown = getglobal("MiniWorksCommendDetailTopFrameAscDesOrderBtnDown")
end

--初始化
function MiniWorksCommendDetailView:InitFrame()
	self:SetAscDesStatus(false)
end

function MiniWorksCommendDetailView:SetListDealMsg(b)
	self.listview:setDealMsg(b)
end

function MiniWorksCommendDetailView:SetFilterTxt(sorttxt)
	if sorttxt then
		self.sorttxt:SetText(sorttxt)
	end
end

function MiniWorksCommendDetailView:GetFilterFontString()
	return self.filtertxt
end

function MiniWorksCommendDetailView:SetAscDesStatus(bUp)
	self.arrowup:SetGray(not bUp)
	self.arrowdown:SetGray(bUp)
end

function MiniWorksCommendDetailView:GetListRealSize()
	return self.listview:GetRealWidth2(), self.listview:GetRealHeight2()
end

function MiniWorksCommendDetailView:GetList()
	return self.listview
end