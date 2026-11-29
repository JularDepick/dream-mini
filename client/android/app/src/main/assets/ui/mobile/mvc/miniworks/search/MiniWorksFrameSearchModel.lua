--声明
local MiniWorksFrameSearchModel = Class("MiniWorksFrameSearchModel",ClassList["UIBaseModel"])

--创建
function MiniWorksFrameSearchModel:Create(param)
	return ClassList["MiniWorksFrameSearchModel"].new(param)
end

--初始化
function MiniWorksFrameSearchModel:Init()
	self.data.CurLabel = 1;
	self.data.CurOrder = 1;
	self.data.CurRoleMaxCount = 0;
	self.data.CurMapMaxCount = 0;
	self.data.CurAuthorUin = 0; 
end

function MiniWorksFrameSearchModel:GetFilterAndSortType()
	return self.data.CurLabel,self.data.CurOrder;
end