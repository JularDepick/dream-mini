--声明
local AllModelSelectorModel = Class("AllModelSelectorModel",ClassList["UIBaseModel"])

--创建
function AllModelSelectorModel:Create(param)
	return ClassList["AllModelSelectorModel"].new(param)
end

--初始化
function AllModelSelectorModel:Init()
	self.data.curTabIndex = 1;		--当前tab索引;
	self.data.curSubIndex= 0; --二级分类
	self.data.curCellIndex = 1;		--当前cell索引(数据)
	self.data.lastCellIndex = 0;	--上一次点击的cell
	self.data.curScale = 1.0;
	self.data.isDeleting = false;	--avator删除按钮状态
	self.data.selectList = {};		--avator选择列表

	self.data.TabList = {};
	
end

function AllModelSelectorModel:insertData(tabIndex, subIndex, def)
	if tabIndex and subIndex and def and self.data.TabList[tabIndex] and self.data.TabList[tabIndex][subIndex] then
		local item = {def = def, type = subIndex}
		table.insert(self.data.TabList[tabIndex][subIndex].DefList, item);
		if subIndex ~= 0 then
			table.insert(self.data.TabList[tabIndex][0].DefList, item);
		end
	end
end

--组织数据列表
function AllModelSelectorModel:OrganizeTabList()

	self.data.TabList = {
		{
			tabName = GetS(31006), --生物
			tabNum = 4,
			[0] = {
				DefList = {},
				subName = GetS(3820);
			},
			[1] = {
				DefList = {},
				subName = GetS(15366);
			},
			[2] = {
				DefList = {},
				subName = GetS(15367);
			},
			[3] = {
				DefList = {},
				subName = GetS(15368);
			},
		},
		{
			tabName = GetS(31004), --角色
			tabNum = 3,
			[0] = {
				DefList = {},
				subName = GetS(3820);
			},
			[1] = {
				DefList = {},
				subName = GetS(30107);
			},
			[2] = {
				DefList = {},
				subName = GetS(30104);
			},
			-- [3] = {
			-- 	DefList = {},
			-- 	subName = GetS(9246);
			-- },
		},
		{
			tabName = GetS(3627), --资源库
			tabNum = 3,
			[0] = {
				DefList = {},
				subName = GetS(3820);
			},
			[1] = {
				DefList = {},
				subName = GetS(16101);
			},
			[2] = {
				DefList = {},
				subName = GetS(16100);
			},
		},
		{
			tabName = GetS(34604), --道具
			tabNum = 5,
			[0] = {
				DefList = {},
				subName = GetS(3820);
			},
			[1] = {
				DefList = {},
				subName = GetS(16282);
			},
			[2] = {
				DefList = {},
				subName = GetS(16284);
			},
			[3] = {
				DefList = {},
				subName = GetS(8508);
			},
			[4] = {
				DefList = {},
				subName = GetS(9062);
			},
		},
	};

	--正式
	-- 1生物库（动物 怪物 坐骑） ID: mob_ 查询 Monster表
	local CUR = 1
	local num = DefMgr:getMonsterDefNum();
	for i = 1, num do
		local def = DefMgr:getMonsterDefByIndex(i-1);
		if def and def.Model ~= "" and def.CopyID == 0 then
			if def.TriggerType == 1 then --1:动物
				self:insertData(CUR, 1, def)
			elseif def.TriggerType == 2 then --2:怪物
				self:insertData(CUR, 2, def)
			elseif def.TriggerType == 3 or def.TriggerType == 5 then --3坐骑 5载具（35放一个标签）
				self:insertData(CUR, 3, def)
			-- elseif def.TriggerType == 4 then --4:村民
			-- 	self:insertData(CUR, 2, def)
			end
		end
	end

	--2角色（角色 装扮 自定义装扮） ID: role_ 查询 Role表
	CUR = 2
	local num = DefMgr:getRoleDefNum();
	local model = math.floor(num / 3) --model
	for i = 1, model do
		local def = DefMgr:getRoleDef(i, 0); --第一个参数是Model
		if def and AccountManager:getAccountData():getGenuisLv(def.Model) > -1 then
		-- if def then
			self:insertData(CUR, 1, def)
		end
	end

	--装扮 ID: skin_ 查询 Role表
	local num = DefMgr:getRoleSkinNum();
	for i = 1, num do
		local skinDef = DefMgr:getRoleSkinByIndex(i-1);
		--TODO：加权限
		if skinDef and AccountManager:getAccountData():getSkinTime(skinDef.ID) == -1 then --永久皮肤才能加进去
		-- if skinDef then
			self:insertData(CUR, 2, skinDef)
		end
	end

	--自定义装扮(TODO:addbtn)自定义装扮需要 把ADDBTN添加到数据里面
	--ID: avator_ 查询 AvatarGetPlugins
	-- local avatorPlugins = AvatarGetPlugins();
	-- if avatorPlugins then
	-- 	for i = 1, #avatorPlugins do --.name
	-- 		self:insertData(CUR, 3, avatorPlugins[i])
	-- 	end
	-- end

	--3.资源库(地图库 资源库) 
	--ID:custom_:CustomModelMgr fullycustom_:FullyCustomModelMgr importmodel_：ImportCustomModelMgr
	--modeltype = modeltype(这个能根据前缀映射), modelfilename = modelfilename, class = model_class(这个是个参数)
	CUR = 3
	self.mapCache = {}
	self:LoadResourceLibModel(RES_MODEL_CLASS, CUR, 1);
	self:LoadResourceLibModel(MAP_MODEL_CLASS, CUR, 2);

	--4道具(Itemdef.csv)
	CUR = 4
	local num = DefMgr:getItemNum();
	for i = 1, num do
		local def = DefMgr:getItemDef(i-1);
		--6=消耗品 7=材料 8=武器 9=装备 10=工具 11=生物蛋 12=投掷物
		if def and def.Model and def.Model ~= "" and def.CopyID == 0 then --有模型
			if def.TriggerType == 8 then
				self:insertData(CUR, 1, def); --武器
			elseif def.TriggerType == 10 then
				self:insertData(CUR, 2, def);--工具
			elseif def.TriggerType == 12 then
				self:insertData(CUR, 3, def);--投掷物
			elseif def.TriggerType == 6 or def.TriggerType == 7 or def.TriggerType == 9 then
				self:insertData(CUR, 4, def); --杂物
			end
		end
	end
	
end

function AllModelSelectorModel:UpdateDingzhiTabList()
	--2.自定义装扮 tabIndex == 2 subIndex = 3
	local tabIndex = 2
	local subIndex = 3
	local num = 0
	self.data.TabList[tabIndex][subIndex].DefList = {}
	local avatorPlugins = AvatarGetPlugins();
	if avatorPlugins then
		for i = 1, #avatorPlugins do
			table.insert(self.data.TabList[tabIndex][subIndex].DefList, {def = avatorPlugins[i], type = subIndex});
			self.data.selectList[i] = false;
			num = num + 1
		end
	end

	self.data.TabList[tabIndex][0].DefList = {}
	for i = 1, self.data.TabList[tabIndex].tabNum - 1 do
		for _, item in ipairs(self.data.TabList[tabIndex][i].DefList) do
			table.insert(self.data.TabList[tabIndex][0].DefList, item);
		end
	end
	return num
end

--自定义模型数据
function AllModelSelectorModel:LoadResourceLibModel(model_class, CUR, type)
	-- model_class: RES_MODEL_CLASS / MAP_MODEL_CLASS.
	local classNum = ResourceCenter:getResClassNum(model_class);
	for i = 1, classNum do
		local folderIndex = i-1
		local classInfo = ResourceCenter:getClassInfo(model_class, i - 1);
		if classInfo then
			local modelNum = classInfo:getModelNum();
			for j = 1, modelNum do
				local modeltype = nil;
				local modelfilename = nil;
				local name = "";

				modelfilename = classInfo:getModelName(j - 1);--不可以改变的 可以当做id来使用
				local actorModelData = CustomModelMgr:findCustomActorModelData(model_class, modelfilename)

				if actorModelData then
					modeltype = ACTOR_MODEL;
					name = actorModelData.modelname;
				else
					local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(model_class, modelfilename, true);
					if fullyCustomModel then
						modeltype = fullyCustomModel:getModelType();
						name = fullyCustomModel:getName();
					else
						local importCustomModel = ImportCustomModelMgr:findImportCustomModel(model_class,modelfilename)
						if importCustomModel then
							modeltype = importCustomModel:getModelType();
							name = importCustomModel:getName();
						end
					end
				end

				if self:IsEnableModelType(modeltype) and modelfilename then
					self:insertData(CUR, type, {modeltype = modeltype, modelfilename = modelfilename, class = model_class, name = name, folderIndex = folderIndex})
					if model_class == MAP_MODEL_CLASS then
						self.mapCache[modelfilename] = true
					end
				end
			end
		end
	end
end

--需要加哪些 自定义模型
function AllModelSelectorModel:IsEnableModelType(modeltype)
	return (modeltype == ACTOR_MODEL or modeltype == IMPORT_ACTOR_MODEL or modeltype == FULLY_ACTOR_MODEL or modeltype == FULLY_PACKING_CUSTOM_MODEL)
end

--拷贝到当前地图
function AllModelSelectorModel:CheckSaveToMap()
	local curTabList = self:GetCurSelectedTabList()
	local def = curTabList.DefList[self:GetCurCellIndex()].def
	if def and self:IsEnableModelType(def.modeltype) and def.class == RES_MODEL_CLASS then
		if not self.mapCache[def.modelfilename] then --地图里没这个
			ResourceCenter:moveResToClass(RES_MODEL_CLASS, MAP_MODEL_CLASS, def.folderIndex, 0, def.modelfilename, CUSTOM_MODEL_TYPE)
		end
	end
end

function AllModelSelectorModel:GetTabList()
	return self.data.TabList;
end

function AllModelSelectorModel:SetCurTabIndex(index)
	self.data.curTabIndex = index;
end

function AllModelSelectorModel:GetCurTabIndex()
	return self.data.curTabIndex;
end

function AllModelSelectorModel:SetCurSubIndex(index)
	self.data.curSubIndex = index;
end

function AllModelSelectorModel:GetCurSubIndex()
	return self.data.curSubIndex;
end

function AllModelSelectorModel:SetCurCellIndex(index)
	self.data.lastCellIndex = self.data.curCellIndex;
	self.data.curCellIndex = index;
end

function AllModelSelectorModel:GetCurCellIndex()
	return self.data.curCellIndex;
end

function AllModelSelectorModel:GetLastCellIndex()
	return self.data.lastCellIndex;
end

--模型大小
function AllModelSelectorModel:SetScale(curScale)
	if curScale then
		self.data.curScale = curScale;
	end
end

function AllModelSelectorModel:GetScale()
	return self.data.curScale or 1;
end

--是否是定制装扮
function AllModelSelectorModel:isDingzhi(index, subIndex)
	index = index or self:GetCurTabIndex()
	subIndex = subIndex or self:GetCurSubIndex()
	return index == 2 and subIndex == 3
end


function AllModelSelectorModel:GetCurModelID()
	--模型id的存储, 使用类型拼上id
	--modelId = sType_ID, 如"mob_1256", "custom_15514544512155"
	--类型: mob:模型 role:角色 skin:皮肤 avator:定制装扮 custom:自定义生物模型 fullycustom:完全自定义 importmodel：

	local item = self.data.TabList[self.data.curTabIndex][self.data.curSubIndex].DefList[self.data.curCellIndex];
	local id = "";

	if item and item.def then
		local def = item.def
		if self.data.curTabIndex == 3 then
			-- if def.modeltype >= FULLY_BLOCK_MODEL then
			-- 	id = "fullycustom_" .. def.modelfilename;
			-- elseif def.modeltype >= IMPORT_BLOCK_MODEL and def.modeltype <= IMPORT_MODEL_MAX then
			-- 	id = "importmodel_" .. def.modelfilename;
			-- else
			-- 	id = "custom_" .. def.modelfilename;
			-- end
			--TYPE类型定义在C++
			if def.modeltype == IMPORT_ACTOR_MODEL then
				id = "importmodel_" .. def.modelfilename;
			elseif def.modeltype == FULLY_ACTOR_MODEL or def.modeltype == FULLY_PACKING_CUSTOM_MODEL then
				id = "fullycustom_" .. def.modelfilename;
			elseif def.modeltype == ACTOR_MODEL then
				id = "custom_" .. def.modelfilename;
			end
		elseif self.data.curTabIndex == 1 then
			id = "mob_" .. def.ID;
		elseif self.data.curTabIndex == 2 then
			if item.type == 1 then
				id = "role_" .. def.Model;
			elseif item.type == 2 then
				id = "skin_" .. def.ID;
			elseif item.type == 3 then
				id = "avator_" .. def.id;
			end	
		elseif self.data.curTabIndex == 4 then
			id = "item_" .. def.ID;
		end
	end

	return id;
end

function AllModelSelectorModel:GetCurSelectedTabList()
	if self.data.TabList and self.data.TabList[self.data.curTabIndex] and self.data.TabList[self.data.curTabIndex][self.data.curSubIndex] then
		return self.data.TabList[self.data.curTabIndex][self.data.curSubIndex];
	end

	return {};
end

--avator删除按钮状态
function AllModelSelectorModel:SetAvatorDelBtnState(isDeleting)
	self.data.isDeleting = isDeleting;

	for i = 1, #self.data.selectList do
		self.data.selectList[i] = false;
	end
end

function AllModelSelectorModel:GetAvatorDelBtnState()
	return self.data.isDeleting;
end

--avator选择列表
function AllModelSelectorModel:SetAvatorSelectState(index, bState)
	self.data.selectList[index] = bState;
end

function AllModelSelectorModel:GetAvatorSelectState(index)
	return self.data.selectList[index];
end

function AllModelSelectorModel:GetAvatorSelectList()
	return self.data.selectList;
end

