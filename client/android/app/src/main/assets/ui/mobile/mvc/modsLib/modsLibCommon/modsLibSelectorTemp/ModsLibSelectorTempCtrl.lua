--声明
local ModsLibSelectorTempCtrl = Class("ModsLibSelectorTempCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibSelectorTempCtrl:Create(param)
	return ClassList["ModsLibSelectorTempCtrl"].new(param)
end

--初始化
function ModsLibSelectorTempCtrl:Init(param)
	self.define.cellcount = 30;
end

--启动
function ModsLibSelectorTempCtrl:Start()
end

--[[
incomingParam = {
	hasNewBtn = false;
	tempbtnName = "选择一个方块模板",

	celldatalist = {
		{ID = 100, Name = "草块", },
		{ID = 101, Name = "土块", },
	};

	--回调:设置图标
	SetIcon = function(cellicon, cellIndex)

	end

	--回调:关闭窗口, 退出选择器
	OnClose = function(strType, curTabIndex, curCellIndex)
		--strType: 'ok':确认按钮 'cancel':关闭按钮 'selecttemplate':选择现有模板 'new':新建
	end
}
]]
--刷新
function ModsLibSelectorTempCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self.model:SetByKey('curCellIndex', 0);
	self:UpdateCellList();
end

--重置
function ModsLibSelectorTempCtrl:Reset()
end

function ModsLibSelectorTempCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('cancel');
end

function ModsLibSelectorTempCtrl:UpdateCellList()
	local incomingParam = self.model:GetIncomingParam()
	local celldatalist = incomingParam and incomingParam.celldatalist or {};
	local hasNewBtn = incomingParam and incomingParam.hasNewBtn or false;
	local SetIcon = incomingParam and incomingParam.SetIcon or nil;
	local tempbtnName = incomingParam and incomingParam.tempbtnName or "";
	local curCellIndex = self.model:GetByKey('curCellIndex');

	self.view:UpdateCellList(celldatalist, curCellIndex, SetIcon, tempbtnName, hasNewBtn);
end

--格子点击
function ModsLibSelectorTempCtrl:CellOnClick()
	local index = this:GetClientID();

	local incomingParam = self.model:GetIncomingParam()
	local celldatalist = incomingParam and incomingParam.celldatalist or {};

	if celldatalist and celldatalist[index] then
		self.model:SetByKey('curCellIndex', index);

		UpdateTipsFrame(celldatalist[index].Name, 0);
		self:UpdateCellList();
	end
end

--点击确定按钮
function ModsLibSelectorTempCtrl:OkBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('ok');
end

--点击'选择现有模板'按钮
function ModsLibSelectorTempCtrl:TempBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('selecttemplate');
end

--点击'新建'按钮
function ModsLibSelectorTempCtrl:NewBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('new');
end

--关闭回调
function ModsLibSelectorTempCtrl:OnClose(strType)
	local curCellIndex = 0;

	if strType == 'ok' then
		curCellIndex = self.model:GetByKey('curCellIndex') or 0;
	else

	end

	local incomingParam = self.model:GetIncomingParam();
	if incomingParam and incomingParam.OnClose then
		incomingParam.OnClose(strType, curCellIndex);
	end
end
