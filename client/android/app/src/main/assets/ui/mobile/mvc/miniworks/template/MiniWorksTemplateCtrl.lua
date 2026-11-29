--声明
local MiniWorksTemplateCtrl = Class("MiniWorksTemplateCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksTemplateCtrl:Create(param)
	return ClassList["MiniWorksTemplateCtrl"].new(param)
end

--初始化
function MiniWorksTemplateCtrl:Init(param)
	self.define.FilterName = {GetS(9210),GetS(4702),GetS(4703),GetS(4704),GetS(4705),GetS(4706),GetS(4707),GetS(4708),GetS(7570)};
	self.define.SortName = {GetS(3852),GetS(3845),GetS(3846),GetS(3847)};

	self.define.MaxMapCount = 20;
end

--启动
function MiniWorksTemplateCtrl:Start()

end

--刷新
function MiniWorksTemplateCtrl:Refresh()
	self:UpdateFilter(1,1)
end

--重置
function MiniWorksTemplateCtrl:Reset()
	
end 

--显示
function MiniWorksTemplateCtrl:Show()

end

--隐藏
function MiniWorksTemplateCtrl:Hide()

end

function MiniWorksTemplateCtrl:UpdateFilter(lable,order)
	self.model:SetByKey("CurLable",lable)
	self.model:SetByKey("CurOrder",order)
	self.view:UpdateFilter(lable,order)
	self:ReqMapList()
end

function MiniWorksTemplateCtrl:FilterBtnClicked()
	local curLable = self.model:GetByKey("CurLable")
	local curOrder = self.model:GetByKey("CurOrder")
	ShowArchiveFilterFrame(curLable,curOrder,mapservice.chosenOrderNames,1)
end

function MiniWorksTemplateCtrl:SortBtnClicked()
	local curLable = self.model:GetByKey("CurLable")
	local curOrder = self.model:GetByKey("CurOrder")
	ShowArchiveFilterFrame(curLable,curOrder,mapservice.chosenOrderNames,2)
end

function MiniWorksTemplateCtrl:RefreshBtnClicked()
	self:ReqMapList()
end

function MiniWorksTemplateCtrl:ReqMapList()
	local lable = self.model:GetByKey("CurLable")
	local order = self.model:GetByKey("CurOrder")
	GetInst("MiniWorksService"):ReqTemplateData(100+lable, order)
end

function MiniWorksTemplateCtrl:RespMapList()
	-- local mapList = {}
	-- for i=1, #(mapservice.chosenMaps) do
	-- 	local src = mapservice.chosenMaps[i]
	-- 	table.insert(mapList,src)
	-- end

	local maplist = GetInst("MiniWorksService"):GetDataWithKey("templateMaps") or {}
	self.view:UpdateMapList(maplist)
end
