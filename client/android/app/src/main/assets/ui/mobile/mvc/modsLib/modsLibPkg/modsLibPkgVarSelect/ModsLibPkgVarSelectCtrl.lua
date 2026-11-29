--声明
local ModsLibPkgVarSelectCtrl = Class("ModsLibPkgVarSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibPkgVarSelectCtrl:Create(param)
	return ClassList["ModsLibPkgVarSelectCtrl"].new(param)
end

--初始化
function ModsLibPkgVarSelectCtrl:Init(param)
	self.define.TypeBtnCount = 20;
	self.define.ItemBtnCount = 20;
	self.define.TypeBtnHeight = 51;
	self.define.TypeBtnOffsetY = 3;
	self.define.ItemBtnHeight = 56;
	self.define.ItemBtnOffsetY = 1;

	self.define.TypeDef = {
		GLOBAL = 1, -- 全局
		LOCAL = 2, -- 玩家局部
	};

	self.define.TickState = {};
	self.define.TickState.Disable = 1;
	self.define.TickState.Enable = 2;
	self.define.TickState.Default = 3;
end

--启动
function ModsLibPkgVarSelectCtrl:Start()
	--注册关闭按钮点击事件
	UITemplateBaseFuncMgr:registerFunc("ModsLibPkgVarSelectCloseBtn",function () self:CloseBtnClicked() end);
end

--刷新
--[[
	param = {
		defaultVarList = {},	--输入参数: 使用的变量及绑定的变量列表
		onClose = function() end,
		onConfirm = function(selectedVarList) end,	--输出参数: 勾选的变量列表
	}
]]
function ModsLibPkgVarSelectCtrl:Refresh()
	getglobal("ModsLibList"):setDealMsg(false);
	-- self.model:OrganizeDataList();
	local dataList = GetInst("ModsLibPkgVarSelectInterface"):GetDataList();
	local dataTypeList = GetInst("ModsLibPkgVarSelectInterface"):GetDataTypeList();
	self.model:SetDataList(dataList);
	self.model:SetDataTypeList(dataTypeList);

	self.model:InitFoldState();
	self.model:InitTickList();
	
	press_btn("ModsLibPkgVarSelectBodyTab1");
end

--重置
function ModsLibPkgVarSelectCtrl:Reset()
	getglobal("ModsLibList"):setDealMsg(true);
end

function ModsLibPkgVarSelectCtrl:CloseBtnClicked(nType)
	GetInst("UIManager"):Close(self.define.uiName);

	local incomingParam = self.model:GetIncomingParam();
	if incomingParam and incomingParam.onClose then
		incomingParam:onClose();
	end
end

function ModsLibPkgVarSelectCtrl:TabBtnOnClick()
	local index = this:GetClientID();

	self.model:SetCurTabIndex(index);
	self.view:ResetTabBtnState();
	self:UpdateList();
end

function ModsLibPkgVarSelectCtrl:UpdateList()
	local dataList = self.model:GetCurDataList();
	local dataTypeList = self.model:GetDataTypeList();
	local curTabIndex = self.model:GetCurTabIndex();
	local foldList = self.model:GetFoldList();
	local tickList = self.model:GetTickList();
	self.view:UpdateList(curTabIndex, dataList, dataTypeList, foldList, tickList);
end

function ModsLibPkgVarSelectCtrl:OKBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);

	local incomingParam = self.model:GetIncomingParam();
	if incomingParam and incomingParam.onConfirm then
		incomingParam:onConfirm();
	end
end

function ModsLibPkgVarSelectCtrl:TypeBtnOnClick()
	local index = this:GetClientID();
	self.model:ChangeFoldState(index);
	self:UpdateList();
end

function ModsLibPkgVarSelectCtrl:ItemTickBtnOnClick()
	local typeIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID();
	local itemIndex = this:GetParentFrame():GetClientID();
	
	self.model:ChangeTickState(typeIndex, itemIndex);
	self:UpdateList();
end
