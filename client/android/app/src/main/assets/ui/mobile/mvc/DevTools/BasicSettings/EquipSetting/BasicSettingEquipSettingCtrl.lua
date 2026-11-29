--声明
local BasicSettingEquipSettingCtrl = Class("BasicSettingEquipSettingCtrl",ClassList["UIBaseCtrl"])

--创建
function BasicSettingEquipSettingCtrl:Create(param)
	return ClassList["BasicSettingEquipSettingCtrl"].new(param)
end

--初始化
function BasicSettingEquipSettingCtrl:Init(param)
	self.define.TabBtnCount = 2;		--tab按钮个数
	self.define.CellOffsetX = 6;
	self.define.CellOffsetY = 6;
	self.define.TabName = {
		GetS(34223),
		GetS(34224),
	};
	self.define.EquipType = {
		8,9,10,11,16,
	};--头盔，胸甲，护腿，靴子，背部装扮
	self.define.EquipName = {
		GetS(33016),GetS(33017),GetS(33018),GetS(33019),GetS(33020),
	}
	self.define.ListViewConfig = {
		
	};
	self.define.UnInseartEquip = { --不需要显示的装备ID
		10114,12226,12227,12228,12229,12230,
	};

	self.define.CurChooseType = 1;--1:配置表；2：自定义装备
	self.define.EquipMaxCount = 0;
	self.define.EquipList = {};--装备库装备
	self.define.CustomList = {};--自定义装备
	self.define.CurChooseEquip = nil;
	self.define.BaseSettingMgr = nil;
end

--启动
function BasicSettingEquipSettingCtrl:Start()
end

function BasicSettingEquipSettingCtrl:Refresh()
	self.define.CurChooseType = 1
	self.define.BaseSettingMgr = self:getBaseSettingManager()
	local param = self.model:GetIncomingParam()
	local equipList,customList = self:UpdateEquipList(param.equipType)
	self.view:InitEquipSettingFrame(equipList,param.equipType)
	self.define.EquipList = equipList
	self.define.CustomList = customList
	self.define.CurChooseEquip = nil
end

--获取规则管理器
function BasicSettingEquipSettingCtrl:getBaseSettingManager()
	if WorldMgr then
		local BaseSettingMgr = WorldMgr:getBaseSettingManager();
	   	if BaseSettingMgr then
			return BaseSettingMgr;
	   	end
	end

	return nil;
end

function BasicSettingEquipSettingCtrl:UpdateEquipList(Type)
	local equipType = self.define.EquipType[Type]
	local toolNum = DefMgr:getToolNum()
	local customNum = ModMgr:getItemCount()
	local equipList = {}
	local customList = {}
	for i = 1, toolNum do
		local def = DefMgr:getToolDefByIndex(i - 1);
		if def and def.Type == equipType and self:isInseartList(def.ID) then
			local itemDef = DefMgr:getItemDef(def.ID)
			if itemDef.DropType and itemDef.DropType == 2 then --判断是否是渠道装备
				table.insert(equipList,itemDef)
			end
		end
	end

	for i = 1, customNum do
		local def = ModMgr:tryGetItemDefByIndex(i - 1);
		if def then
			local equipDef = ModMgr:tryGetItemEquipDef(def.ID)
			if equipDef and equipDef.nSlotType == equipType then
				table.insert(customList,def)
			end
		end
	end
	return equipList,customList
end

--判断装备是否显示
function BasicSettingEquipSettingCtrl:isInseartList(id)
	for i = 1,#self.define.UnInseartEquip do
		if id == self.define.UnInseartEquip[i] then
			return false;
		end
	end
	return true
end

function BasicSettingEquipSettingCtrl:TabBtnClicked()
	local index = this:GetClientID()
	local param = self.model:GetIncomingParam()
	self.define.CurChooseType = index
	self.view:UpdateTab(index,param.equipType)
end

function BasicSettingEquipSettingCtrl:CellBtnClicked()

	local id = this:GetClientID()
	local equipDef = self.define.EquipList[id]
	if self.define.CurChooseType == 2 then
		equipDef = self.define.CustomList[id]
	end
	UpdateTipsFrame(equipDef.Name,0)
	if equipDef and self.define.CurChooseType == 1 then
		local itemDef = DefMgr:getItemDef(equipDef.ID)
		if itemDef ~= nil and itemDef.UnlockFlag > 0 then
			local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
			if not unlock then
				ShowItemUnLockTips(hasUnlockInfo)
				return false
			end
		end
	end
	self.define.CurChooseEquip = self.define.EquipList[id]
	if self.define.CurChooseType == 2 then
		self.define.CurChooseEquip = self.define.CustomList[id]
	end
	self.view:UpdateGirdCell(id)
end

function BasicSettingEquipSettingCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close("BasicSettingEquipSetting");
end

function BasicSettingEquipSettingCtrl:DetermineBtnClicked()
	if self.define.CurChooseEquip then
		local param = self.model:GetIncomingParam()
		local index = param.equipType
		local itemid = self.define.CurChooseEquip.ID
		self.define.BaseSettingMgr:setPlayerBaseItem(EQUIP_START_INDEX+index-1,itemid,1)
		GetInst("UIManager"):GetCtrl("BasicSettingPlayerAttr"):UpdateEquipList();
	end
	GetInst("UIManager"):Close("BasicSettingEquipSetting");
end