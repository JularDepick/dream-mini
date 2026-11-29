--声明
local ModsLibItemTypeSelectCtrl = Class("ModsLibItemTypeSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibItemTypeSelectCtrl:Create(param)
	return ClassList["ModsLibItemTypeSelectCtrl"].new(param)
end

--初始化
function ModsLibItemTypeSelectCtrl:Init(param)
	self.define.maxTypeBtnCount = 10;

	self.define.TypeBtnConfig = {
		--old:'t_ItemTemplate'
		{	--杂物
	        ItemId = 10100,
	        TipStringId = 4480,
	        Icon = "icon_form_mess.png",
	    },
	    {	--工具
	        ItemId = 10101,
	        TipStringId = 4481,
	        Icon = "icon_form_tool.png",
	    },
	    {	--弓
	        ItemId = 10102,
	        TipStringId = 4485,
	        Icon = "icon_form_bow.png",
	    },
	    {	--弹药、投掷物
	        ItemId = 10103,
	        TipStringId = 4486,
	        Icon = "icon_form_missile.png",
	    },
	    {	--枪械
	        ItemId = 10104,
	        TipStringId = 4488,
	        Icon = "icon_form_gun.png",
	    },
	    {	--食物
	        ItemId = 10110,
	        TipStringId = 4489,
	        Icon = "icon_form_food.png",
		},
		{	--包裹
	        ItemId = 10111,
	        TipStringId = 21754,
	        Icon = "icon_form_package.png",
	    },
	    {	--装备
	        ItemId = 10114,
	        TipStringId = 3013,
	        Icon = "icon_form_equipment.png",
	    },
	}
end

--启动
function ModsLibItemTypeSelectCtrl:Start()
	
end

--刷新
--[[
	incomingParam = {
		OnClose = fucntion(ItemId)

		end
	}
]]
function ModsLibItemTypeSelectCtrl:Refresh()
	self.model:SetByKey('curIndex', 0);
	self.view:Layout();
	self.view:UpdateCheckedState(0);
end

function ModsLibItemTypeSelectCtrl:CloseBtnOnClick()
	self.model:SetByKey('curIndex', 0);
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose(0);
end

function ModsLibItemTypeSelectCtrl:TypeBtnOnClick()
	local index = this:GetClientID();
	
	self.model:SetByKey('curIndex', index);
	self.view:UpdateCheckedState(index);
	UpdateTipsFrame(GetS(self.define.TypeBtnConfig[index].TipStringId), 0);
end

function ModsLibItemTypeSelectCtrl:OkBtnOnClick()
	local index = self.model:GetByKey('curIndex');

	if index > 0 then
		local node = self.define.TypeBtnConfig[index];
		local ItemId = node.ItemId;

		GetInst("UIManager"):Close(self.define.uiName);
		self:OnClose(ItemId);
	end
end

function ModsLibItemTypeSelectCtrl:OnClose(ItemId)
	local incomingParam = self.model:GetIncomingParam();

	--回调
	if incomingParam and incomingParam.OnClose then
		incomingParam.OnClose(ItemId);
	end
end

