--声明
local ModsLibEditorItemPartMgr = Class("ModsLibEditorItemPartMgr")

--实例
local instance = nil

--获取实例
function ModsLibEditorItemPartMgr:GetInst()
	if instance == nil then
		instance = ClassList["ModsLibEditorItemPartMgr"].instance()
	end 
	return instance
end

--初始化
function ModsLibEditorItemPartMgr:Init(param)
	self.define = {};
	self.define.maxPartCount = 3;

	--装备位置定义
	self.define.SlotTypeCfg = {
		{txtName = GetS(33016), slottype = 8},		--头盔
		{txtName = GetS(33017), slottype = 9},		--胸甲
		{txtName = GetS(33018), slottype = 10},		--护腿
		{txtName = GetS(33019), slottype = 11},		--靴子
		{txtName = GetS(33020), slottype = 16},		--背部装备
	};

	self.data = {};
	self.data.curEditItemDefID = 0;
	self.data.m_CurrentEditDef = nil;

	--部件数据
	self.data.equipData = {
		nSlotType = 0,	--0,1,2,3,4
		partCount = 0,
		partList = {
			--[[custommodel:自定义模型/完全自定义模型文件名(key); MeshType:类型: 'CUSTOM_GEN_MESH'或'FULLY_CUSTOM_GEN_MESH'; 
			{ RelevantID = 12003, 	nAnchorID = 0, 	x = 0, 	y = 0, 	z = 0, 	yaw = 0, 	pitch = 0, 	roll = 0, }
			{ RelevantID = 0, 		nAnchorID = 0, 	x = 0, 	y = 0, 	z = 0, 	yaw = 0, 	pitch = 0, 	roll = 0, 	Model = "2045075281587460679", MeshType = CUSTOM_GEN_MESH}
			]]
		},
		oldPartList = {},
	};

	--预定义装备模型数据
	self.data.OfficialEquipModels = nil;

	--勾选按钮状态
	self.data.ShowModelBtnState = true;

	--使用、禁用avator按钮信息
	self.data.AvatorBtnInfo = {};
	self.data.AvatorBtnInfo.BtnState = true; --true:使用/false:禁用
	self.data.AvatorBtnInfo.curSeatID = 0;
end

--打开基础编辑界面的时候, 初始化数据
--被调函数:"SingleEditorFrameView:UpdateSingleEditorBaseSet", "UpdateSingleEditorBaseSet"
--"UpdateCustomEquipBaseSet()"
function ModsLibEditorItemPartMgr:OnInit(curEditItemDef)
	print("ModsLibEditorItemPartMgr:OnInit:");

	self:InitData(curEditItemDef);
	self.data.ShowModelBtnState = true; --true:显示模型, 不勾选
end

--[[
初始化数据
参数: curEditItemDef: 当前编辑的道具
	  isCreate: 是否为创建
]]
function ModsLibEditorItemPartMgr:InitData(curEditItemDef)
	self.data.equipData.nSlotType = 0;
	self.data.equipData.partCount = 0;
	self.data.equipData.partList = {};
	self.data.equipData.oldPartList = {};
	self.data.curEditItemDefID = curEditItemDef.ID;
	self.data.m_CurrentEditDef = curEditItemDef;

	for i = 1, self.define.maxPartCount do
		self.data.equipData.partList[i] = {};
		self.data.equipData.oldPartList[i] = {};
	end

	if self:IsCustomEquipTemplate(curEditItemDef.ID) then
		--1. 以模板, 创建新装备, 这个时候还没有对应的'itemequipDef'
		local tooldef = DefMgr:getToolDef(curEditItemDef.ID);
		if tooldef then
			self.data.equipData.nSlotType = tooldef.Type;

			--默认部件数据
			for i = 1, self.define.maxPartCount do
				self.data.equipData.partList[i].RelevantID	= 0;
				self.data.equipData.partList[i].nAnchorID	= 1105;
				self.data.equipData.partList[i].x			= 0;
				self.data.equipData.partList[i].y			= 0;
				self.data.equipData.partList[i].z			= 0;
				self.data.equipData.partList[i].yaw			= 0;
				self.data.equipData.partList[i].pitch		= 0;
				self.data.equipData.partList[i].roll		= 0;
				self.data.equipData.partList[i].scaleX		= 1;
				self.data.equipData.partList[i].scaleY		= 1;
				self.data.equipData.partList[i].scaleZ		= 1;
				self.data.equipData.partList[i].Model		= "";
				self.data.equipData.partList[i].MeshType	= OMOD_GEN_MESH;
				self.data.equipData.partList[i].resClass	= RES_MODEL_CLASS;
			end

			--预设置装备模板部件配置数据
			local TemplatePartList = GetInst("CustomEquipTemplateMgr"):GetPartListByItemID(curEditItemDef.ID);
			if TemplatePartList then
				for i = 1, #TemplatePartList do
					self.data.equipData.partList[i].Model		= curEditItemDef.Model;
					self.data.equipData.partList[i].MeshType	= FULLY_CUSTOM_GEN_MESH;
					self.data.equipData.partList[i].resClass	= EQUIP_MODEL_CLASS;

					self.data.equipData.partList[i].nAnchorID	= TemplatePartList[i].nAnchorID;
					self.data.equipData.partList[i].x			= TemplatePartList[i].x;
					self.data.equipData.partList[i].y			= TemplatePartList[i].y;
					self.data.equipData.partList[i].z			= TemplatePartList[i].z;
					self.data.equipData.partList[i].yaw			= TemplatePartList[i].yaw;
					self.data.equipData.partList[i].pitch		= TemplatePartList[i].pitch;
					self.data.equipData.partList[i].roll		= TemplatePartList[i].roll;
					self.data.equipData.partList[i].scaleX		= TemplatePartList[i].scaleX;
					self.data.equipData.partList[i].scaleY		= TemplatePartList[i].scaleY;
					self.data.equipData.partList[i].scaleZ		= TemplatePartList[i].scaleZ;
				end
			end
		end
	else
		--2. 打开已创建的装备
		local itemequipDef = ModEditorMgr:getItemEquipDefById(curEditItemDef.ID);

		if itemequipDef then
			self.data.equipData.nSlotType = itemequipDef.nSlotType;

			for i = 1, self.define.maxPartCount do
				-- local partDef = itemequipDef:getPartByIndex(i - 1);
				local partDef = itemequipDef.partDef[i - 1];

				if partDef then
					self.data.equipData.partCount = self.data.equipData.partCount + 1;
					self:CopyPartData(self.data.equipData.partList[i], partDef);
				end
			end
		end
	end

	self:UpdateSlotTypeBtn(self.data.equipData.nSlotType);

	print("ModsLibEditorItemPartMgr:InitData:");
	print(self.data.equipData);
end

------------------------------------------------------------------------------------
--绑定模型(外层编辑界面的模型)
function ModsLibEditorItemPartMgr:BindModelView(bShow)
	if nil == bShow then
		bShow = true;
	end

	local modelview = getglobal("NewEditorModelView");

	if modelview then
		local partSlot = 4;

		if bShow then
			local rolemodelID = AccountManager:getRoleModel();
			local playerBody = UIActorBodyManager:getPlayerBody(rolemodelID, 0, 0, true, false, "")
			if playerBody then
				modelview:Show();
				playerBody:attachUIModelView(modelview);
				modelview:playActorAnim(100108, 0);
				modelview:setRotateAngle(0);

				--穿部件
				local partDef = playerBody:GetUIEquipmentPartDef();
				for i = 1, #(self.data.equipData.partList) do
					self:CopyPartData(partDef, self.data.equipData.partList[i]);
					playerBody:putonCustomEquipPart(partDef, partSlot, i - 1);
				end
			end
		else
			local playerBody = modelview:getActorbody();
			if playerBody then
				--脱部件
				playerBody:takeoffCustomEquip(partSlot);
				playerBody:detachUIModelView(modelview);
			end
		end
	end
end

--显示模型按钮点击(外层编辑界面的模型)
function ModsLibEditorItemPartMgr:ShowModelBtnOnClick()
	local tickbtnTick = getglobal("SingleEditorFrameBaseSetShowModelBtnTick");

	if self.data.ShowModelBtnState then
		self:SetShowModelBtnState(false);
	else
		self:SetShowModelBtnState(true);
	end
end

--设置显示模型按钮勾选状态(外层编辑界面的模型)
function ModsLibEditorItemPartMgr:SetShowModelBtnState(bTick)
	self.data.ShowModelBtnState = bTick;

	local tickbtnTick = getglobal("SingleEditorFrameBaseSetShowModelBtnTick");
	local itemIcon = getglobal("NewSingleEditorIcon");

	if bTick then
		tickbtnTick:Hide();
		itemIcon:Hide();
		self:BindModelView(false);
		self:BindModelView(true);
	else
		tickbtnTick:Show();
		self:BindModelView(false);

		if getglobal("SingleEditorFrameBaseSetCommonSelModelBtn1Icon"):IsShown() then
			itemIcon:Show();
		else
			itemIcon:Hide();
		end
	end
end

--初始化勾选按钮状态
function ModsLibEditorItemPartMgr:InitShowModelBtnState(isCustomEquip)
	local itemIcon = getglobal("NewSingleEditorIcon");
    local tickbtn = getglobal("SingleEditorFrameBaseSetShowModelBtn");
    local tickbtnName = getglobal("SingleEditorFrameBaseSetShowModelBtnName");

	if isCustomEquip then
		tickbtn:Show();
		itemIcon:Hide();
		tickbtnName:SetText(GetS(33012));	--隐藏人物模型
		self:SetShowModelBtnState(self.data.ShowModelBtnState);
	else
		tickbtn:Hide();
		-- itemIcon:Show();
		-- self:BindModelView(false);
	end
end

---------------------------游戏中使用/禁用avator皮肤按钮------------------------------
--初始化:被调函数'RoleFrame_OnShow()'(游戏中打开角色属性面板'RoleAttrFrame'时调用)
function ModsLibEditorItemPartMgr:InitAvatorBtnInfo(bEnterGame)
	print("InitAvatorBtnInfo:");
	self.data.AvatorBtnInfo.curSeatID = AccountManager:avatar_seat_current();

	if bEnterGame then
		--进入存档(被调函数'GongNengFrame_OnShow')
		print("gongnengframe_onshow:");
		self.data.AvatorBtnInfo.BtnState = true;
	else
		print("roleframe_onshow:");
		local avatorBtn = getglobal("RoleFrameAvatorBtn");
		local body = CurMainPlayer:getBody();

		self.data.AvatorBtnInfo.BtnState = false;

		if body then
			local bodytype = body:getBodyType();
			if bodytype == 3 then
				--正在使用avator
				if self.data.AvatorBtnInfo.curSeatID > 0 then
					self.data.AvatorBtnInfo.BtnState = true;
				end
			end
		end

		if self.data.AvatorBtnInfo.curSeatID > 0 then
			avatorBtn:Show();
			self:UpdateAvatorBtnState();
		else
			avatorBtn:Hide();
		end
	end
end

--刷新状态:
function ModsLibEditorItemPartMgr:UpdateAvatorBtnState(bNeedChangeModel)
	local worldSid = nil;
	local avatorBtn = getglobal("RoleFrameAvatorBtn");
	local normal = getglobal("RoleFrameAvatorBtnNormal");
	local pushed = getglobal("RoleFrameAvatorBtnPushedBG");

	local body = CurMainPlayer:getBody();
	local bodytype = body:getBodyType();
	local playerCustomModel = CurMainPlayer:getCustomModel();

	if playerCustomModel and string.len(playerCustomModel) > 0 then
		--基础设置中使用了自定义模型
		avatorBtn:Hide();
	else
		if self.data.AvatorBtnInfo.curSeatID > 0 then
			avatorBtn:Show();

			if self.data.AvatorBtnInfo.BtnState then
				--状态:正在使用
				normal:SetGray(false);
				pushed:SetGray(false);
				worldSid = tostring(self.data.AvatorBtnInfo.curSeatID);
			else
				--状态:未使用
				normal:SetGray(true);
				pushed:SetGray(true);
			end

			if ClientCurGame:isInGame() and bNeedChangeModel then
				local model = AccountManager:getRoleModel()
				local index = CurMainPlayer:composePlayerIndex(model, AccountManager:getAccountData():getGenuisLv(model),0)
				local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
				if player then
					CurMainPlayer:changePlayerModel(index, player:getBody():getMutateMob(), worldSid)
				end
			end
		end
	end
end

--点击事件
function ModsLibEditorItemPartMgr:AvatorBtnOnClick()
	bNeedChangeModel = true;

	if self.data.AvatorBtnInfo.BtnState then
		self.data.AvatorBtnInfo.BtnState = false;
		self:UpdateAvatorBtnState(bNeedChangeModel);
		ShowGameTips(GetS(33056), 3);
	else
		self.data.AvatorBtnInfo.BtnState = true;
		self:UpdateAvatorBtnState(bNeedChangeModel);
		ShowGameTips(GetS(33055), 3);
	end
end
------------------------------------------------------------------------------------

--刷新SlotType按钮
function ModsLibEditorItemPartMgr:UpdateSlotTypeBtn(nSlotType)
	--nSlotType=8, 9, 10, 11, 16
	local btnname = getglobal("SingleEditorFrameBaseSetCommonSelectEquipSlotBtnName");
	local txtName = self:GetCurSlotTypeBtnName(nSlotType)
	btnname:SetText(txtName);
end

--选择装备类型
function ModsLibEditorItemPartMgr:SelectEquipSlotType()
	local callbackOnClose = function(strType, index)
		print("SelectEquipSlotType:callbackOnClose:index = ", index);

		if strType == 'ok' then
			local SlotTypeCfg = self.define.SlotTypeCfg[index];
			local txtName = SlotTypeCfg.txtName;
			
			self.data.equipData.nSlotType = SlotTypeCfg.slottype;
			self:UpdateSlotTypeBtn(SlotTypeCfg.slottype);
		end
	end

	local param = {};
	param.OnClose = callbackOnClose;
	param.optionList = self.define.SlotTypeCfg;
	param.txtTitle = GetS(33013);	--装备类型
	param.txtDesc = GetS(33022);
	GetInst("UIManager"):Open("ModsLibOption", param);
end

--获取当前装备类型选择按钮名字
--可选参数: nSlotType
function ModsLibEditorItemPartMgr:GetCurSlotTypeBtnName(nSlotType)
	nSlotType = nSlotType or self.data.equipData.nSlotType;

	for i = 1, #self.define.SlotTypeCfg do
		if self.define.SlotTypeCfg[i].slottype == nSlotType then
			return self.define.SlotTypeCfg[i].txtName;
		end
	end

	return nil;
end

function ModsLibEditorItemPartMgr:GetCurSlotType()
	return self.data.equipData.nSlotType;
end

--打开部件编辑界面
function ModsLibEditorItemPartMgr:OpenEquipEditFrame()
	print("OpenEquipEditFrame:");

	--解绑外面的模型
	if self.data.ShowModelBtnState then
		self:BindModelView(false);
	end

	local thread_event = "equippartedit";
	local param = {};

	param.originalPartList = self.data.equipData.partList;
	param.OnClose = function(partList)
		local ret = {};
		ret.partList = partList;
		threadpool:notify(thread_event, ErrorCode.OK, ret);
	end

	GetInst("UIManager"):Open("ModsLibEditorItemPart", param);
	--等待...
	local code, ret = threadpool:wait(thread_event, 10000000);
	
	if code == ErrorCode.OK and ret and ret.partList then
		--保存界面编辑的数据
		self.data.equipData.oldPartList = {};
		for i = 1, self.define.maxPartCount do
			self.data.equipData.oldPartList[i] = {};
			if param.originalPartList[i] then
				self:CopyPartData(self.data.equipData.oldPartList[i], param.originalPartList[i]);
			end
		end

		self.data.equipData.partList = {};
		for i = 1, self.define.maxPartCount do
			self.data.equipData.partList[i] = {};
			if ret.partList[i] then
				self:CopyPartData(self.data.equipData.partList[i], ret.partList[i]);
			end
		end

		print("ModsLibEditorItemPartMgr:callbackOnSaveUIData:");
		print(self.data.equipData.partList);
	end

	--关闭部件界面后, 绑定外面的模型
	if self.data.ShowModelBtnState then
		self:BindModelView(true);
	end

	return;
end

--保存界面数据到json
--被调函数:"NewSingleEditorSave"
function ModsLibEditorItemPartMgr:OnSave(editDef)
	print("ModsLibEditorItemPartMgr:OnSave:");
	print("ModsLibEditorItemPartMgr:OnSave:");
	print(self.data.equipData);

	--1. 把UI的值写入def(c++).为啥要这么干呢, 因为只有在打开插件库的时候才做插件解析,
	--这里虽然把值保存到json里面去了, 但是c++中的def值还是老的啊, 如果此时在打开修改
	--的这个插件, 值和json里面的是不一样的.
	local itemequipDef = ModEditorMgr:getItemEquipDefById(editDef.ID);
	if itemequipDef then
		itemequipDef.nSlotType = self.data.equipData.nSlotType;

		for i = 1, self.define.maxPartCount do
			-- local partDef = itemequipDef:getPartByIndex(i - 1);
			local partDef = itemequipDef.partDef[i - 1];

			if partDef then
				self:CopyPartData(partDef, self.data.equipData.partList[i]);
			end
		end
	end

	--2. 保存json
	local equipdef = {};
	equipdef.slottype = self.data.equipData.nSlotType;
	equipdef.partdefs = {};
	--[[结构
	equipdef = {
		slottype = 0,
		equipdef = {
			{
				relevantid = 10010,
				anchorid = 101,
			},
			{
				relevantid = 10010,
				anchorid = 101,
			},
			{
				relevantid = 10010,
				anchorid = 101,
			},
		},
	}
	]]

	for i = 1, self.define.maxPartCount do
		equipdef.partdefs[i] = {};
		equipdef.partdefs[i].relevantid	= self.data.equipData.partList[i].RelevantID;
		equipdef.partdefs[i].anchorid	= self.data.equipData.partList[i].nAnchorID;
		equipdef.partdefs[i].posx 		= self:FormatNumberByType(1, self.data.equipData.partList[i].x);
		equipdef.partdefs[i].posy 		= self:FormatNumberByType(1, self.data.equipData.partList[i].y);
		equipdef.partdefs[i].posz 		= self:FormatNumberByType(1, self.data.equipData.partList[i].z);
		equipdef.partdefs[i].yaw 		= self:FormatNumberByType(2, self.data.equipData.partList[i].yaw);
		equipdef.partdefs[i].pitch 		= self:FormatNumberByType(2, self.data.equipData.partList[i].pitch);
		equipdef.partdefs[i].roll 		= self:FormatNumberByType(2, self.data.equipData.partList[i].roll);
		equipdef.partdefs[i].scalex 	= self:FormatNumberByType(3, self.data.equipData.partList[i].scaleX);
		equipdef.partdefs[i].scaley 	= self:FormatNumberByType(3, self.data.equipData.partList[i].scaleY);
		equipdef.partdefs[i].scalez 	= self:FormatNumberByType(3, self.data.equipData.partList[i].scaleZ);
		equipdef.partdefs[i].custommodel= self.data.equipData.partList[i].Model;
		equipdef.partdefs[i].meshtype 	= self.data.equipData.partList[i].MeshType;
		equipdef.partdefs[i].resClass 	= self.data.equipData.partList[i].resClass;
	end

	return equipdef;
end

--拷贝部件数据
function ModsLibEditorItemPartMgr:CopyPartData(desc, src)
	if desc and src then
		desc.RelevantID	= src.RelevantID;
		desc.nAnchorID	= src.nAnchorID;
		desc.x			= src.x;
		desc.y			= src.y;
		desc.z			= src.z;
		desc.yaw		= src.yaw;
		desc.pitch		= src.pitch;
		desc.roll		= src.roll;
		desc.scaleX		= self:FormatNumberByType(3, src.scaleX);
		desc.scaleY		= self:FormatNumberByType(3, src.scaleY);
		desc.scaleZ		= self:FormatNumberByType(3, src.scaleZ);
		desc.Model		= src.Model;
		desc.MeshType	= src.MeshType;
		desc.resClass	= src.resClass;
	end
end

--部件数据是否能有效显示模型
function ModsLibEditorItemPartMgr:IsPartDataValid(partData)
	if partData then
		if partData.RelevantID > 0 then
			return true;
		end

		if partData.Model and partData.Model ~= "" then
			return true;
		end
	end

	return false;
end

--格式化数据:位置、角度保留整数, 大小保留一位小数
function ModsLibEditorItemPartMgr:FormatNumberByType(nFuncType, number)
	--nFuncType: 1:位置 2:角度 3:大小
	local retNumber = number;

	if nFuncType == 1 or nFuncType == 2 then
		retNumber = math.floor(number);
	elseif nFuncType == 3 then
		local strFormat = string.format("%.1f", number);
		retNumber = tonumber(strFormat);
	end

	return retNumber;
end

--判断是否为自定义道具装备
function ModsLibEditorItemPartMgr:IsCustomEquip(CopyID)
	-- if itemId and itemId == ITEM_EQUIT_TEMPLATE then
	-- 	--用空白模板新建的时候
	-- 	return true;
	-- end

	if self:IsCustomEquipTemplate(CopyID) then
		return true;
	end

	-- if Type == ITEM_TYPE_EQUIP and CopyID == ITEM_EQUIT_TEMPLATE then
	-- 	return true;
	-- end

	return false;
end

function ModsLibEditorItemPartMgr:IsCustomEquipTemplate(itemId)
	local equipTemplateIDs = {12226, 12227, 12228, 12229, 12230, 10114};

	for i = 1, #equipTemplateIDs do
		if itemId and itemId == equipTemplateIDs[i]then
			return true;
		end
	end

	return false;
end

--加载预设置的装备模型信息
--模型目录:'/data/custommodel_equip/'
--[[示例
	OfficialEquipModels = {
		{
			filename = "154546454548946",
			model = "custommodel" / "fullycustommodel"
		},
		{},
	}
]]
function ModsLibEditorItemPartMgr:LoadOfficialEquipModelList()
	if nil == self.data.OfficialEquipModels then
		self.data.OfficialEquipModels = {};

		--1. custommodel
		--[[TODO:界面上不需要显示散件
		local num = CustomModelMgr:getCustomModelNum(EQUIP_MODEL_CLASS);
		for i = 1, num do
			local pModel = CustomModelMgr:getCustomModelByIndex(EQUIP_MODEL_CLASS, i - 1);
			if pModel then
				local node = {};

				node.model = 'custommodel';
				node.filename = pModel:getFileName();	--用文件名
				node.modeltype = pModel:getModelType();	--'WEAPON_MODEL'...
				table.insert(self.data.OfficialEquipModels, node);
			end
		end
		]]

		--2. fullycustommodel
		local num = FullyCustomModelMgr:getFullyCustomModelNum(EQUIP_MODEL_CLASS);
		for i = 1, num do
			local pModel = FullyCustomModelMgr:getFullyCustomModelByIndex(EQUIP_MODEL_CLASS, i - 1);
			if pModel then
				local node = {};

				node.model = 'fullycustommodel';
				node.filename = pModel:getKey();		--用key
				node.modeltype = pModel:getModelType();	---'FULLY_BLOCK_MODEL'...
				node.name = pModel:getName();
				table.insert(self.data.OfficialEquipModels, node);
			end
		end
	end
	

	return self.data.OfficialEquipModels or {};
end

function ModsLibEditorItemPartMgr:GetOfficialEquipInfoByIndex(index)
	if self.data.OfficialEquipModels then
		return self.data.OfficialEquipModels[index] or nil;
	end

	return nil;
end

--拷贝装备插件的部件自定义模型到存档目录
function ModsLibEditorItemPartMgr:CopyModelFile2Map(owid, itemID, fileName)
	local bIsModPkg = false; --插件包
	local mod = ModEditorMgr:getCurrentEditMod();
	if mod then
		local dir = mod:getModDirTolua();
		local startPos = string.find(dir, "modpkg");
		if startPos then
			bIsModPkg = true;
		end
	end

	local itemequipDef = ModEditorMgr:getItemEquipDefById(itemID);
	if itemequipDef then
		for i = 1, self.define.maxPartCount do
			local partDef = itemequipDef.partDef[i - 1];

			--插件包去掉旧的资源
			if bIsModPkg and self.data.equipData.oldPartList[i] and self.data.equipData.oldPartList[i].MeshType and 
				self.data.equipData.oldPartList[i].MeshType >= CUSTOM_GEN_MESH and self.data.equipData.oldPartList[i].Model ~= "" then
				if not partDef or partDef.Model ~= self.data.equipData.oldPartList[i].Model then
					mod:removeCustomModelByMod(fileName, self.data.equipData.oldPartList[i].Model );
				end
			end

			if partDef then
				if partDef.RelevantID == 0 and partDef.Model and partDef.Model ~= "" then
					if partDef.MeshType == FULLY_CUSTOM_GEN_MESH then
						CheckCopyCustomFileToMap(partDef.Model, FULLY_BLOCK_MODEL, fileName);
						--FullyCustomModelMgr:copyModelFileByMod(owid, partDef.Model);
					elseif partDef.MeshType == IMPORT_MODEL_GEN_MESH then
						CheckCopyCustomFileToMap(partDef.Model, IMPORT_BLOCK_MODEL, fileName);
						--ImportCustomModelMgr:copyModelFileByMod(owid, partDef.Model)
					else
						CheckCopyCustomFileToMap(partDef.Model, BLOCK_MODEL, fileName);
						--CustomModelMgr:copyModelFileByMod(owid, partDef.Model);
					end
				end
			end


		end
	end
end