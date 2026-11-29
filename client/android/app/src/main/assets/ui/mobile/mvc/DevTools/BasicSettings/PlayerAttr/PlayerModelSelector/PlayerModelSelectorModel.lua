--声明
local PlayerModelSelectorModel = Class("PlayerModelSelectorModel",ClassList["UIBaseModel"])

--创建
function PlayerModelSelectorModel:Create(param)
	return ClassList["PlayerModelSelectorModel"].new(param)
end

--初始化
function PlayerModelSelectorModel:Init()
	self.data.curTabIndex = 1;		--当前tab索引;
	self.data.curCellIndex = 1;		--当前cell索引(数据)
	self.data.lastCellIndex = 0;	--上一次点击的cell
	self.data.curScale = 1.0;
	self.data.isDeleting = false;	--avator删除按钮状态
	self.data.selectList = {};		--avator选择列表

	self.data.TabList = {};
end

--组织数据列表
function PlayerModelSelectorModel:OrganizeTabList()
	--[[
		self.data.TabList = {
			{	--tab1
				CellList = {},
			},
			{	--tab2
				CellList = {},
			},
		}
	]]

	--测试
	self.data.TabList = {
		{
			tabName = GetS(4709),
			DefList = {},
		},
		{
			tabName = GetS(31004),
			DefList = {},
		},
		{
			tabName = GetS(3126),
			DefList = {},
		},
		{
			tabName = GetS(9246),
			DefList = {},
		},
		{
			tabName = GetS(3627),
			DefList = {},
		},
		{
			tabName = GetS(16100),
			DefList = {},
		},
	};

	--正式

	--1.生物模型 2.角色
	local num = ModEditorMgr:getModModelDefCount();
	for i = 1, num do
		local def = ModEditorMgr:getModModelDef(i);
		if def and def.Type == 2 and CanShowActorModel(def) then
			local class = def.Class;
			table.insert(self.data.TabList[class].DefList, def);
		end
	end
	
	--3.皮肤
	local num = DefMgr:getRoleSkinNum();
	for i = 1, num do
		local skinDef = DefMgr:getRoleSkinByIndex(i-1);
		if skinDef and AccountManager:getAccountData():getSkinTime(skinDef.ID) == -1 then
			table.insert(self.data.TabList[3].DefList, skinDef);
		end
	end

	--4.自定义装扮
	local avatorPlugins = AvatarGetPlugins();
	if avatorPlugins then
		for i = 1, #avatorPlugins do
			table.insert(self.data.TabList[4].DefList, avatorPlugins[i]);
			self.data.selectList[i] = false;
		end
	end

	--5.资源库 / 地图库
	self:LoadResourceLibModel(RES_MODEL_CLASS);
	self:LoadResourceLibModel(MAP_MODEL_CLASS);
end

--自定义模型数据
function PlayerModelSelectorModel:LoadResourceLibModel(resourceType)
	-- resourceType: RES_MODEL_CLASS / MAP_MODEL_CLASS.
	local model_class = resourceType;
	local classNum = ResourceCenter:getResClassNum(model_class);

	for i = 1, classNum do
		local classInfo = ResourceCenter:getClassInfo(model_class, i - 1);
		if classInfo then
			local modelNum = classInfo:getModelNum();
			for j = 1, modelNum do
				local modeltype = nil;
				local modelfilename = nil;

				modelfilename = classInfo:getModelName(j - 1);
				-- local customModel = CustomModelMgr:getCustomModel(RES_MODEL_CLASS, modelfilename);
				local actorModelData = CustomModelMgr:findCustomActorModelData(model_class, modelfilename)

				if actorModelData then
					modeltype = ACTOR_MODEL;
				else
					local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(model_class, modelfilename, true);

					if fullyCustomModel then
						modeltype = fullyCustomModel:getModelType();
					end

					local importCustomModel = ImportCustomModelMgr:findImportCustomModel(model_class,modelfilename)
					if importCustomModel then
						modeltype = importCustomModel:getModelType();
					end
				end

				if modeltype and modelfilename then
					-- table.insert(self.data.TabList[5].DefList, {modeltype = modeltype, modelfilename = modelfilename});
					if resourceType == RES_MODEL_CLASS then
						--资源库
						table.insert(self.data.TabList[5].DefList, {modeltype = modeltype, modelfilename = modelfilename});
					else
						--地图库
						table.insert(self.data.TabList[6].DefList, {modeltype = modeltype, modelfilename = modelfilename});
					end
				end
			end
		end
	end
end

function PlayerModelSelectorModel:GetTabList()
	return self.data.TabList;
end

function PlayerModelSelectorModel:SetCurTabIndex(index)
	self.data.curTabIndex = index;
end

function PlayerModelSelectorModel:GetCurTabIndex()
	return self.data.curTabIndex;
end

function PlayerModelSelectorModel:SetCurCellIndex(index)
	self.data.lastCellIndex = self.data.curCellIndex;
	self.data.curCellIndex = index;
end

function PlayerModelSelectorModel:GetCurCellIndex()
	return self.data.curCellIndex;
end

function PlayerModelSelectorModel:GetLastCellIndex()
	return self.data.lastCellIndex;
end

--模型大小
function PlayerModelSelectorModel:SetScale(curScale)
	self.data.curScale = curScale;
end

function PlayerModelSelectorModel:GetScale()
	return self.data.curScale;
end


function PlayerModelSelectorModel:GetCurModelID()
	--模型id的存储, 使用类型拼上id
	--modelId = sType_ID, 如"mob_1256", "custom_15514544512155"
	--类型: mob:模型 role:角色 skin:皮肤 avator:定制装扮 custom:自定义生物模型 fullycustom:完全自定义

	local def = self.data.TabList[self.data.curTabIndex].DefList[self.data.curCellIndex];
	local id = "";

	if def then
		if self.data.curTabIndex == 1 then
			id = def.RelevantID;
			id = "mob_" .. def.RelevantID;
		elseif self.data.curTabIndex == 2 then
			id = "role_" .. def.RelevantID;
		elseif self.data.curTabIndex == 3 then
			id = "skin_" .. def.ID;
		elseif self.data.curTabIndex == 4 then
			id = "avator_" .. def.id;
		elseif self.data.curTabIndex == 5 then
			if def.modeltype >= FULLY_BLOCK_MODEL then
				id = "fullycustom_" .. def.modelfilename;
			elseif def.modeltype >= IMPORT_BLOCK_MODEL and def.modeltype <= IMPORT_MODEL_MAX then
				id = "importmodel_" .. def.modelfilename;
			else
				id = "custom_" .. def.modelfilename;
			end
		elseif self.data.curTabIndex == 6 then
			if def.modeltype >= FULLY_BLOCK_MODEL then
				id = "fullycustom_" .. def.modelfilename;
			elseif def.modeltype >= IMPORT_BLOCK_MODEL and def.modeltype <= IMPORT_MODEL_MAX then
				id = "importmodel_" .. def.modelfilename;
			else
				id = "custom_" .. def.modelfilename;
			end
		end
	end

	return id;
end

--全局函数
function PlayerModelGetAvatorSkinCfg(avatorPluginsId, strLen)
	avatorPluginsId = tonumber(avatorPluginsId);

	local avatorskinCfg = {};
	local avatorPlugins = AvatarGetPlugins();

	if avatorPlugins then
		local skinList = {};
		for i = 1, #avatorPlugins do
			if avatorPluginsId == avatorPlugins[i].id then
				avatorskinCfg = avatorPlugins[i];
				break;
			end
		end

		for k, v in pairs(avatorskinCfg.skin) do
			if k and v then
				table.insert(skinList, v);
			end
		end

		avatorskinCfg.skin = {};
		avatorskinCfg.skin = skinList;
		strAvatorCfg = JSON:encode(avatorskinCfg);
		
		-- 长度超出范围则返回空串
		local cfgLen = strAvatorCfg and strAvatorCfg:len()
		if cfgLen >= strLen-1 then return "" end

		return strAvatorCfg;
	else
		return "";
	end
end

function PlayerModelSelectorModel:GetCurSelectedTabList()
	if self.data.incomingParam and self.data.incomingParam.tablist and self.data.incomingParam.tablist[self.data.curTabIndex] then
		return self.data.incomingParam.tablist[self.data.curTabIndex];
	end

	return {};
end

--avator删除按钮状态
function PlayerModelSelectorModel:SetAvatorDelBtnState(isDeleting)
	self.data.isDeleting = isDeleting;

	for i = 1, #self.data.selectList do
		self.data.selectList[i] = false;
	end
end

function PlayerModelSelectorModel:GetAvatorDelBtnState()
	return self.data.isDeleting;
end

--avator选择列表
function PlayerModelSelectorModel:SetAvatorSelectState(index, bState)
	self.data.selectList[index] = bState;
end

function PlayerModelSelectorModel:GetAvatorSelectState(index)
	return self.data.selectList[index];
end

function PlayerModelSelectorModel:GetAvatorSelectList()
	return self.data.selectList;
end

