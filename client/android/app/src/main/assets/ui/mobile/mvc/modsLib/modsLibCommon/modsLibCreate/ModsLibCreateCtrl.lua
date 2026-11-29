--声明
local ModsLibCreateCtrl = Class("ModsLibCreateCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibCreateCtrl:Create(param)
	return ClassList["ModsLibCreateCtrl"].new(param)
end

--初始化
function ModsLibCreateCtrl:Init(param)
	self.define.TYPE_BLOCK = 1;
	self.define.TYPE_ACTOR = 2;
	self.define.TYPE_ITEM  = 3;
	self.define.TYPE_RECIPE = 4;
	self.define.TYPE_SMELT = 5;
	self.define.TYPE_PLOT  = 6;

	self.define.BtnDescID = {3931, 3932, 3933, 1231, 1230, 11006, 9550};
end

--启动
function ModsLibCreateCtrl:Start()
end

--[[
incomingParam = {
	--创建类型: 1:方块 2:生物 3:道具 4:配方 5:熔炼 6:剧情
	createType = 1,

	OnCreateBtnClick = function(index)
		--index == 0:关闭 1:修改 2:创建
	end
}
]]
--刷新
function ModsLibCreateCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self.view:Update(incomingParam.createType);
end

--重置
function ModsLibCreateCtrl:Reset()
end

function ModsLibCreateCtrl:OnCloseBtnClick()
	local incomingParam = self.model:GetIncomingParam()
	if incomingParam and incomingParam.OnCreateBtnClick then
		incomingParam.OnCreateBtnClick(0);
	end

	GetInst("UIManager"):Close(self.define.uiName);
end

--创建/修改按钮点击
function ModsLibCreateCtrl:OnCreateBtnClick()
	--index == 0:关闭 1:修改 2:创建
	local index = this:GetClientID();
	local incomingParam = self.model:GetIncomingParam()

	--回调
	if incomingParam and incomingParam.OnCreateBtnClick then
		incomingParam.OnCreateBtnClick(index);
	end

	GetInst("UIManager"):Close(self.define.uiName);
end
