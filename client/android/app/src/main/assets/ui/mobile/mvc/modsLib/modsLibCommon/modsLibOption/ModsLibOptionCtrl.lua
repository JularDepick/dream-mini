--声明
local ModsLibOptionCtrl = Class("ModsLibOptionCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibOptionCtrl:Create(param)
	return ClassList["ModsLibOptionCtrl"].new(param)
end

--初始化
function ModsLibOptionCtrl:Init(param)
	self.define.OptionItemCount = 20;		--item按钮个数
	self.define.OptionWidth = 533;
	self.define.OptionHeight = 50;
	self.define.OptionOffsetY = 15;

	
end

--启动
function ModsLibOptionCtrl:Start()
end

--[[
incomingParam = {
	txtTitle = "工具类型",
	txtDesc = "描述描述描述描述",

	optionList = {
		{txtName = "选项1", },
		{txtName = "选项2", },
		{txtName = "选项3", },
	},

	--回调函数
	OnClose = function(strType, optionIndex)
		--strType:'ok', 'cancel'
		--optionIndex: 选择的索引(0:标识直接点击关闭按钮, 未进行选择)
	end
}
]]
--刷新
function ModsLibOptionCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self.view:Update(incomingParam);	
end

--重置
function ModsLibOptionCtrl:Reset()
end

--回调
function ModsLibOptionCtrl:OnClose(strType, index)
	local incomingParam = self.model:GetIncomingParam();

	if incomingParam and incomingParam.OnClose then
		incomingParam.OnClose(strType, index);
	end
end

function ModsLibOptionCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('cancel', 0);
end

--格子选项条目
function ModsLibOptionCtrl:OptionOnClick(index)
	local index = this:GetClientID();
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('ok', index);
end
