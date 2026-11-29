--声明
local ModsLibSelectorMgr = Class("ModsLibSelectorMgr")

--实例
local instance = nil

--获取实例
function ModsLibSelectorMgr:GetInst()
	if instance == nil then
		instance = ClassList["ModsLibSelectorMgr"].instance()
	end 
	return instance
end

--初始化
function ModsLibSelectorMgr:Init(param)
	self.define = {};

	--选择器类型
	self.define.SelectorType = {};
	self.define.SelectorType = {};
	self.define.SelectorType.Block = 1;			--方块
	self.define.SelectorType.Actor = 2;			--生物
	self.define.SelectorType.Item = 3;			--道具
	self.define.SelectorType.Recipe = 4;		--配方
	self.define.SelectorType.Smelt = 5;			--熔炼
	self.define.SelectorType.Plot = 6;			--剧情
	self.define.SelectorType.Status = 7;		--状态
	self.define.SelectorType.CustomStatus = 7 + 1000;--带自定义状态
	self.define.SelectorType.Effect = 8;		--效果

	self.define.SelectorType.BlockSurface = 10;		--方块外观
	self.define.SelectorType.LivingModel = 11;		--生物模型
	self.define.SelectorType.Ammo = 12;				--弹药
	self.define.SelectorType.LivingFeature = 13;	--生物特性
	self.define.SelectorType.ItemModel = 14;		--道具模型
	self.define.SelectorType.ItemSkill = 15;		--道具技能
	self.define.SelectorType.PlotIcon = 16;			--剧情图标
	self.define.SelectorType.PlotTarget = 17;		--剧情触发目标
	self.define.SelectorType.StateIcon = 18;		--状态图标库

	--配置
	self.define.SelectorCfg = {
		[self.define.SelectorType.Block] = {
			titlename = GetS(3960, GetS(3931)),						--1. 标题:选择一个方块进项修改
			tabbtnnameIDList = {3961, 3962, 3963, 16100, 3627},		--2. tab标签按钮名字(old:'t_EditorTypesId')
			tempbtnName = GetS(3644, GetS(3931)),					--3. 打开模板选择器按钮名字: 选择现有方块模板
			hasNewBtn = false,										--4. 是否显示'新建'按钮

			getConfigList = function(isTemp)						--4. 加载配置
				return GetInst("ModsLibDataManager"):GetBlockConfList(isTemp);
			end,

			funcLoadOriginalDef = function()						--4. 加载配置, 重写('funcLoadOriginalDef'和'getConfigList'要一个就行了)
				return self:LoadOriginalDef_Block()
			end,

			getModDataList = function()								--5. 插件数据列表(修改/新建的时候用)
				return GetInst("ModsLibDataManager"):GetBlockList();
			end,
		},

		[self.define.SelectorType.Actor] = {
			titlename = GetS(3960, GetS(3932)),
			tabbtnnameIDList = {3964, 3965, 3966, 16100, 3627},
			tempbtnName = GetS(3644, GetS(3932)),
			hasNewBtn = true,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetActorConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetActorList()
			end,
		},

		[self.define.SelectorType.Item] = {
			titlename = GetS(3960, GetS(3933)),
			tabbtnnameIDList = {3755, 3756, 3757, 3013, 16100, 3627},
			tempbtnName = GetS(3644, GetS(3933)),
			hasNewBtn = true,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetItemConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetItemList()
			end,
		},

		[self.define.SelectorType.Status] = {
			--TODO:
			titlename = GetS(3960, GetS(9550)),
			tabbtnnameIDList = {3755, 1150, 1151, 1152, 1152, 1152},
			tempbtnName = GetS(3644, GetS(9550)),
			hasNewBtn = true,
			viewType  = 2,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetStatusConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetStatusList()
			end,

			SetSelectorInfoIcon = function(cell, id)
				if cell and id then
					local configNode = self.define.SelectorCfg[self.define.SelectorType.StateIcon];
					local iconDef = DefMgr:getIconLibDef(id);
					if iconDef and iconDef.Type then
						cell:SetTexture("ui/" .. configNode.filePath[iconDef.Type] .. "/" .. iconDef.IconName..".png", true);
					end
				end
			end,
		},

		[self.define.SelectorType.CustomStatus] = {
			--TODO:
			titlename = GetS(3960, GetS(9550)),
			tabbtnnameIDList = {3755, 1150, 1151, 1152, 4544, 1152},
			tempbtnName = GetS(3644, GetS(9550)),
			hasNewBtn = true,
			viewType  = 2,

			getConfigList = function(isTemp)
				local filterlist = {}
				local statuslist = GetInst("ModsLibDataManager"):GetStatusCustomConfList(isTemp ,self.data.isSelectAllMod);
				local needFilter = GetInst("ModsLibPkgManager"):IsNeedFilterCustomItem()
				if needFilter then
					local add = false
					local list = GetInst("ModsLibPkgManager"):SelectCustomStatusPlugins()
					for key, value in pairs(statuslist) do
						if value.CopyID  and value.CopyID > 0 then
							for k, v in pairs(list) do
								if v.ID == value.ID then
									add = true
									break
								end
							end
							if add then table.insert(filterlist,value) end
						else
							table.insert(filterlist,value)
						end
					end
				end
				return needFilter and filterlist or statuslist
			end,

			SetSelectorInfoIcon = function(cell, id)
				if cell and id then
					local configNode = self.define.SelectorCfg[self.define.SelectorType.StateIcon];
					local iconDef = DefMgr:getIconLibDef(id);
					if iconDef and iconDef.Type then
						cell:SetTexture("ui/" .. configNode.filePath[iconDef.Type] .. "/" .. iconDef.IconName..".png", true);
					end
				end
			end,
		},

		--TODO:
		[self.define.SelectorType.Effect] = {
			viewType  = 2,
			titlename = GetS(25402),
			tabbtnnameIDList = {25400, 25401},

			getConfigList = function(isTemp)
				local ConfList = GetInst("ModsLibDataManager"):GetStatusEffectConfList();
				for i = 1, #ConfList do
					local uilist = {}
					for k = 1, 5 do
						local effectParam = ConfList[i].EffectParam[k-1]
						table.insert(uilist,{Type=effectParam.UIType, CurValue=effectParam.Default, StringId=effectParam.DescStringID})
					end
					local descstr = GetInst("ModsLibDataManager"):GetFeatureUiDescStr(ConfList[i], uilist)
					ConfList[i].DescTreatment = descstr
				end
				return ConfList;
			end,
		},

		--TODO
		[self.define.SelectorType.Recipe] = {
			titlename = GetS(3960, GetS(1231)),
			tempbtnName = GetS(3644, GetS(1231)),
			tabbtnnameIDList = {291, 4487, 292, 293},
			hasNewBtn = true,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetRepiceConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetRepiceList()
			end,
		},

		--TODO
		[self.define.SelectorType.Smelt] = {
			titlename = GetS(3960, GetS(1230)),
			tempbtnName = GetS(3644, GetS(1230));
			tabbtnnameIDList = {9060, 9061, 9062, 9063},
			hasNewBtn = true,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetSmeltingConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetSmeltingList()
			end,
		},

		--TODO
		[self.define.SelectorType.Plot] = {
			titlename = GetS(3960, GetS(11006)),
			tempbtnName = GetS(3644, GetS(11006)),
			tabbtnnameIDList = {3755, 3756, 3757, 3013, 16100, 3627},
			hasNewBtn = true,

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetPlotConfList(isTemp);
			end,

			getModDataList = function()
				return GetInst("ModsLibDataManager"):GetPlotList()
			end,
		},


		[self.define.SelectorType.BlockSurface] = {
			--TODO:
			titlename = GetS(4549),	--选择方块外观
			tabbtnnameIDList = {3961, 3962, 3963, 16100, 3627},
			funcLoadOriginalDef = function()
				return self:LoadOriginalDef_BlockSurface();
			end
		},

		[self.define.SelectorType.ItemModel] = {
			--TODO:
			titlename = GetS(3759),	--选择道具模型
			--					工具	  武器  食物   装备   资源中心 资源库
			tabbtnnameIDList = {3755, 3756, 3757, 100006, 16100, 3627},
			funcLoadOriginalDef = function()
				return self:LoadOriginalDef_ItemModel()
			end,
		},

		[self.define.SelectorType.StateIcon] = {
			--TODO:
			titlename = GetS(3960, GetS(11094)),
			tabbtnnameIDList = {25601, 25602, 25603, 25604},
			filePath    = {"bufficons", "itemskillicons", "aiicons", "animact"},

			getConfigList = function(isTemp)
				return GetInst("ModsLibDataManager"):GetIconLibConfList();
			end,
		},
	};



	--数据
	self.data = {};
	self.data.openType = 1;		--1:格子选择器 2:格子模板选择器
	self.data.curSelectorType = nil;
	self.data.isTemp = false;	--是否是选择模板
	self.data.cellicon = nil;

	--原始读表数据
	self.data.OriginalInfo = {};
	--[[示例
	self.data.OriginalInfo = {
		--方块
		block = {
			[1] = {
				btnname = "综合",
				datalist = {
					{ID = 100, Name = "草快", def = def},
					{ID = 101, Name = "土快", def = def},
				},
			},

			[2] = {},
		},

		--道具模型
		itemmodel = {};
	}
	]]

	--格式化的数据
	self.data.paramList = {};
	--[[示例
	self.data.paramList = {
		[BlockSurface] = {
			tablist = {
				--tab1
				{
					btnname = "作物",
					datalist = {
						{ID = 100, Name = "草块", },
						{ID = 101, Name = "土块", },
					},
				},

				--tab2
				{
					btnname = "工具",
					datalist = {};
				},
			};
		}

		[Item] = {},
	}
	]]

	--格子选择器:当前显示的格子数据
	self.data.curShowTabList = {};
	--[[
	self.data.curShowTabList = {
		{
			--tab1
			datalist = {
				{ID = 100, Name = "草块", },
				{ID = 101, Name = "土块", },
			};
		},
		{}
	}
	]]

	--格子模板选择器:当前显示的格子数据
	self.data.curShowCellDataList = {};
	--[[
	self.data.curShowCellDataList = {
		{ID = 100, Name = "草块", },
		{ID = 101, Name = "土块", },
	};
	]]

	self.data.isSelectAllMod  = false -- 是否显示所有插件
end

--外部接口: 打开选择器
--参数: 	SelectorType: 类型
--		isTemp: 是否是选择模板
--		cellicon: 图标, 选择完成后设置
--返回值:
--[[
	strType 	: 类型
	id 			: 道具id、方块外观id、生物模型id...(0标识没有选择)
	extraData 	: {
		custommodel = "2045075281587460679"; 	--如自定义道具文件名
	}
]]
function ModsLibSelectorMgr:OpenSelector(SelectorType, isTemp, cellicon, filter , SelectAllMod )
	print("OpenSelector:SelectorType = ", SelectorType);
	local thread_event = "ModsLibSelector";

	self.data.curSelectorType = SelectorType;
	self.data.openType = 1;
	self.data.isTemp = isTemp;
	self.data.cellicon = cellicon;
	self.data.isSelectAllMod = SelectAllMod or false

	local OnClose = function(strType, curTabIndex, curCellIndex)
		--唤醒
		local ret = {tabIndex = 0, cellIndex = 0, strType = 'cancel'};

		if 'ok' == strType then
			ret.tabIndex = curTabIndex;
			ret.cellIndex = curCellIndex;
			ret.strType = 'ok';

			--设置格子图标
			if self.data.cellicon then
				self:SetCellIcon(self.data.cellicon, curTabIndex, curCellIndex, SelectorType);
			end
		end
		
		threadpool:notify(thread_event, ErrorCode.OK, ret);
	end

	local param = self:GetParamByType(SelectorType);

	if param then
		if (filter and param.tablist) then
			self.curShowTabList = filter(param.tablist);
		else
			self.curShowTabList = param.tablist;
		end

		--参数有效
		param.OnClose = OnClose;
		print("param is valid");
		GetInst("UIManager"):Open("ModsLibSelector", param);

		--等待
		local code, ret = threadpool:wait(thread_event, 10000000);
		print("OpenSelector:walk:");
		print(code);
		print(ret);

		local id = 0;

		if ErrorCode.OK == code and 'ok' == ret.strType then
			if ret and ret.tabIndex > 0 and ret.cellIndex > 0 then
				local param = self.data.paramList[SelectorType];
				id = param.tablist[ret.tabIndex].datalist[ret.cellIndex].ID;
			end
		end

		print("id = ", id);
		return ret.strType, id, ret;
	end

	--参数无效
	return 0;
end

--设置格子图标, 外部接口
--[[参数
	cellicon: 图标
	id: 如item就是itemId
	SelectorType: 类型
	extraData = {
		--自定义模型用
		modelType: custommodel / fullycustommodel.
		custommodel = "1445454545", 自定义模型文件名
	}
]]
function ModsLibSelectorMgr:PublicSetCellIcon(SelectorType, cellicon, id, def, extraData)
	if  SelectorType == self.define.SelectorType.Block or
		SelectorType == self.define.SelectorType.Item or
		SelectorType == self.define.SelectorType.BlockSurface then
		SetItemIcon(cellicon, id);
	elseif SelectorType == self.define.SelectorType.Actor then
		def = def or DefMgr:getMonsterDef(id);
		if def then
			if tonumber(def.ModelType) == 3 then
				--如果是Avatar定制模型，取图片的方式不一样
				local model = string.sub(def.Model,2,string.len(def.Model))
				if isMapMod then 
					AvatarSetIconByID(def, cellicon)
				else
					AvatarSetIconByIDEx(model, cellicon)
				end 
			elseif tonumber(def.ModelType) == MONSTER_CUSTOM_MODEL then
				SetModelIcon(cellicon, def.Model, ACTOR_MODEL)
			elseif tonumber(def.ModelType) == MONSTER_FULLY_CUSTOM_MODEL then
				SetModelIcon(cellicon, def.Model, FULLY_ACTOR_MODEL)
			elseif tonumber(def.ModelType) == MONSTER_IMPORT_MODEL then
				SetModelIcon(cellicon, def.Model, IMPORT_ACTOR_MODEL)
			else
				SetActorIcon(cellicon, def.ID)
			end
		end
	elseif SelectorType == self.define.SelectorType.Recipe then
		def = def or DefMgr:getCraftingDef(id);
		if def then
			SetItemIcon(cellicon, def.ResultID);
		end
	elseif SelectorType == self.define.SelectorType.Smelt then
		def = def or DefMgr:getFurnaceDef(id);
		if def then
			SetItemIcon(cellicon, def.MaterialID);
		end
	elseif SelectorType == self.define.SelectorType.Plot then
		def = def or DefMgr:getNpcPlotDef(id);
		if def then
			NpcPlot_SetPlotIcon(cellicon, def.Icon);
		end
	elseif SelectorType == self.define.SelectorType.Status then
		local path = GetInst("ModsLibDataManager"):GetStatusIconPath(id);
		if path ~= "" then
			cellicon:SetTexture(path, true)
		end
	elseif SelectorType == self.define.SelectorType.CustomStatus then
		local path = GetInst("ModsLibDataManager"):GetStatusIconPath(id);
		if path ~= "" then
			cellicon:SetTexture(path, true)
		else
			def = def or DefMgr:getBuffDef(id);
			if def and def.Status and def.Status.IconID then
				local configNode = self.define.SelectorCfg[self.define.SelectorType.StateIcon];
				local iconDef = DefMgr:getIconLibDef(def.Status.IconID);
				if iconDef and iconDef.Type then
					cellicon:SetTexture("ui/" .. configNode.filePath[iconDef.Type] .. "/" .. iconDef.IconName..".png", true);
				end
			end
		end
	elseif SelectorType == self.define.SelectorType.Effect then
		def = def or DefMgr:getBuffEffectDef(id);
		if def then
			cellicon:SetTexture("ui/bufficons/" .. def.IconName..".png", true);
		end
	elseif SelectorType == self.define.SelectorType.ItemModel then
		if id and id > 0 then
			SetItemIcon(cellicon, id);
		else
			if extraData and extraData.custommodel and extraData.modelType then
				--自定义模型
				if extraData.modelType == "custommodel" then
					SetModelIcon(cellicon, extraData.custommodel, WEAPON_MODEL);
				elseif extraData.modelType == "fullycustommodel" then
					SetModelIcon(cellicon, extraData.custommodel, FULLY_ITEM_MODEL);
				elseif extraData.modelType == "importcustommodel" then
					SetModelIcon(cellicon, extraData.custommodel, IMPORT_ACTOR_MODEL);
				end
			end
		end
	elseif SelectorType == self.define.SelectorType.StateIcon then
		local configNode = self.define.SelectorCfg[SelectorType];
		def = def or DefMgr:getIconLibDef(id);
		if def and def.Type then
			cellicon:SetTexture("ui/" .. configNode.filePath[def.Type] .. "/" .. def.IconName..".png", true);
		end
	else
		--TODO:拓展
	end
end


--------------------------------私有函数--------------------------------
function ModsLibSelectorMgr:GetParamByType(SelectorType)
	if false and self.data.paramList[SelectorType] then
		--TODO:缓存
		return self.data.paramList[SelectorType];
	else
		local param = self:OrganizeParamByType(SelectorType);

		if param and param.titlename and param.SetIcon and param.tablist then
			--有效性检测
			self.data.paramList[SelectorType] = param;
			return param;
		end
	end

	return nil;
end

--组织数据
--[[
--返回值
param = {
	tablist = {};
}
]]
function ModsLibSelectorMgr:OrganizeParamByType(SelectorType)
	local param = {};
	local configNode = self.define.SelectorCfg[SelectorType];

	if configNode.funcLoadOriginalDef then
		--1. 加载csv配置表, 自己重写了, 就用自己的
		param.tablist = configNode.funcLoadOriginalDef();
	else
		if configNode.getConfigList then
			--2. 否则用通用的
			param.tablist = self:LoadOriginalDef_Common(SelectorType);
		end
	end

	param.titlename = configNode.titlename;
	param.SetIcon = function(cellicon, tabIndex, cellIndex)
		self:SetCellIcon(cellicon, tabIndex, cellIndex);
	end

	--设置右侧描述图标
	if configNode.SetSelectorInfoIcon then
		param.SetSelectorInfoIcon = configNode.SetSelectorInfoIcon;
	end

	if self.data.isTemp then
		--选择一个模板
		param.titlename = GetS(3640);
	end

	--页面显示类型
	if configNode.viewType then
		param.viewType = configNode.viewType;
	else
		local num = param.tablist and #param.tablist;
		param.viewType = (num > 1) and 1 or 0;
	end

	return param;
end

--设置格子图标
function ModsLibSelectorMgr:SetCellIcon(cellicon, tabIndex, cellIndex, SelectorType)
	if cellicon and cellIndex > 0 then
		SelectorType = SelectorType or self.data.curSelectorType;

		local info = {};
		if self.data.openType == 1 then
			--格子选择器
			local tablist = self.curShowTabList
			info = tablist[tabIndex].datalist[cellIndex];
		elseif self.data.openType == 2 then
			--格子模板选择器
			local celldatalist = self.data.curShowCellDataList
			info = celldatalist[cellIndex];
		end

		local id = info.ID;
		local iconFile = info.iconFile;

		self:PublicSetCellIcon(SelectorType, cellicon, id, info.def);

		-- if  SelectorType == self.define.SelectorType.Block or
		-- 	SelectorType == self.define.SelectorType.Item or
		-- 	SelectorType == self.define.SelectorType.ItemModel or
		-- 	SelectorType == self.define.SelectorType.BlockSurface then
		-- 	SetItemIcon(cellicon, id);
		-- elseif SelectorType == self.define.SelectorType.Actor then
		-- 	local data = info.def;
		-- 	if tonumber(data.ModelType) == 3 then
		-- 		--如果是Avatar定制模型，取图片的方式不一样
		-- 		local model = string.sub(data.Model,2,string.len(data.Model))
		-- 		if isMapMod then 
		-- 			AvatarSetIconByID(data, cellicon)
		-- 		else
		-- 			AvatarSetIconByIDEx(model, cellicon)
		-- 		end 
		-- 	elseif tonumber(data.ModelType) == MONSTER_CUSTOM_MODEL then
		-- 		SetModelIcon(cellicon, data.Model, ACTOR_MODEL)
		-- 	elseif tonumber(data.ModelType) == MONSTER_FULLY_CUSTOM_MODEL then
		-- 		SetModelIcon(cellicon, data.Model, FULLY_ACTOR_MODEL)
		-- 	else
		-- 		SetActorIcon(cellicon, data.ID)
		-- 	end
		-- elseif SelectorType == self.define.SelectorType.Recipe then
		-- 	SetItemIcon(cellicon, info.def.ResultID);
		-- elseif SelectorType == self.define.SelectorType.Smelt then
		-- 	SetItemIcon(cellicon, info.def.MaterialID);
		-- elseif SelectorType == self.define.SelectorType.Plot then
		-- 	NpcPlot_SetPlotIcon(cellicon, info.def.Icon);
		-- elseif SelectorType == self.define.SelectorType.Status then
		-- 	local data = info.def;
		-- 	cellicon:SetTexture("ui/bufficons/" .. data.IconName .. ".png", true);
		-- elseif SelectorType == self.define.SelectorType.Effect then
		-- 	cellicon:SetTexture("ui/bufficons/"..info.def.IconName..".png", true);
		-- else
		-- 	--TODO:拓展
		-- end
	end
end

--格式化数据, 将原始数据列表按'EditType'分类
function ModsLibSelectorMgr:FormatOriginalInfo(OriginalDefList, SelectorType)
	print("FormatOriginalInfo:");
	local formatDataList = {};
	--[[示例
	formatDataList = {
		[1] = {
			{ID = 100, Name = "草快", def = def},
			{ID = 101, Name = "土快", def = def},
		},

		[2] = {
			{ID = 102, Name = "耕地", def = def},
			{ID = 103, Name = "土坑", def = def},
		},
	};
	]]

	if OriginalDefList then
		for i = 1, #OriginalDefList do
			local def = OriginalDefList[i];
			local nEditType = def.EditType or 1;
			local IsTemplate = def.IsTemplate;

			--道具插件特殊处理
			if self.data.isTemp and IsTemplate then
				nEditType = 4;
			end

			if nEditType > 0 then
				if nil == formatDataList[nEditType] then
					formatDataList[nEditType] = {};
				end
	
				local node = {};
				node.def = def;
				node.ID = def.ID;
				node.Name = "";

				if SelectorType == self.define.SelectorType.Recipe then
					local itemDef = ModEditorMgr:getItemDefById(def.ResultID);
					if not itemDef then
						itemDef = DefMgr:getItemDef(def.ResultID);
					end

					if itemDef then
						node.Name = itemDef.Name;
					end
				elseif SelectorType == self.define.SelectorType.Smelt then
					local itemDef = ModEditorMgr:getItemDefById(def.MaterialID);
					if not itemDef then
						itemDef = DefMgr:getItemDef(def.MaterialID);
					end

					if itemDef then
						node.Name = itemDef.Name;
					end
				elseif SelectorType == self.define.SelectorType.Plot then
					node.Name = ConvertDialogueStr(def.Name);
				else
					node.Name = def.Name;
				end
				
				table.insert(formatDataList[nEditType], node);
			end
		end
	end

	return formatDataList;
end

--格式化数据成'tablist'
function ModsLibSelectorMgr:FormatTabList(tabbtnnameList, formatDataList)
	local tablist = {};

	if tabbtnnameList and formatDataList then
		local tabIndex = 1;
		for i = 1, #tabbtnnameList do
			if formatDataList[i] then
				tablist[tabIndex] = {};
				tablist[tabIndex].btnname = GetS(tabbtnnameList[i]);
				tablist[tabIndex].datalist = formatDataList[i];
				tabIndex = tabIndex + 1;
			end
		end
	end

	return tablist;
end

-------------------------------加载表格数据-------------------------------
--old:"SetChooseOriginalFrame", "LoadOriginalDef"

--通用, 加载配置(方块、生物、道具、配方、熔炼、剧情、状态)
function ModsLibSelectorMgr:LoadOriginalDef_Common(SelectorType)
	print("LoadOriginalDef_Common:");
	local configNode = self.define.SelectorCfg[SelectorType];
	local tablist = {};

	if configNode then
		local OriginalDefList = {};
		local configlist = configNode.getConfigList(self.data.isTemp);

		if configlist and #configlist > 0 then
			for i = 1, #configlist do
				table.insert(OriginalDefList, configlist[i]);
			end
		end

		--按'EditType'分类
		local tabbtnnameIDList = configNode.tabbtnnameIDList;
		local formatDataList = self:FormatOriginalInfo(OriginalDefList, SelectorType);
		
		tablist = self:FormatTabList(tabbtnnameIDList, formatDataList);
	end

	return tablist;
end

------------------------------组织数据: 方块------------------------------
function ModsLibSelectorMgr:LoadOriginalDef_Block()
	print("LoadOriginalDef_Block:");
	self.data.OriginalInfo.block = {};
	local configlist = GetInst("ModsLibDataManager"):GetBlockConfList(self.data.isTemp);
	if configlist and #configlist > 0 then
		for i = 1, #configlist do
			table.insert(self.data.OriginalInfo.block, configlist[i]);
		end
	end

	--按'EditType'分类
	local configNode = self.define.SelectorCfg[self.define.SelectorType.Block];
	local tabbtnnameIDList = configNode.tabbtnnameIDList;
	local formatDataList = self:FormatOriginalInfo(self.data.OriginalInfo.block, self.define.SelectorType.Block);
	local tablist = self:FormatTabList(tabbtnnameIDList, formatDataList);
	self.data.OriginalInfo.block = tablist;

	return tablist;
end

------------------------------组织数据: 方块外观------------------------------
--重写, 因为除了常规方块外, 还可能要加入自定义方块等
function ModsLibSelectorMgr:LoadOriginalDef_BlockSurface()
	print("LoadOriginalDef_BlockSurface:");
	self.data.OriginalInfo.blocksurface = {};
	local configlist = GetInst("ModsLibDataManager"):GetBlockConfList(self.data.isTemp);
	if configlist and #configlist > 0 then
		for i = 1, #configlist do
			table.insert(self.data.OriginalInfo.blocksurface, configlist[i]);
		end
	end

	--按'EditType'分类
	local configNode = self.define.SelectorCfg[self.define.SelectorType.BlockSurface];
	local tabbtnnameIDList = configNode.tabbtnnameIDList;
	local formatDataList = self:FormatOriginalInfo(self.data.OriginalInfo.blocksurface, self.define.SelectorType.BlockSurface);
	local tablist = self:FormatTabList(tabbtnnameIDList, formatDataList);
	self.data.OriginalInfo.blocksurface = tablist;

	return tablist;
end

------------------------------组织数据: 道具模型------------------------------
function ModsLibSelectorMgr:LoadOriginalDef_ItemModel()
	self.data.OriginalInfo.itemmodel = {};
	local num = ModEditorMgr:getModModelDefCount();

	for i = 1, num do
		local def = ModEditorMgr:getModModelDef(i);

		if def and def.Type == 1 then
			local nEditType = def.Class;

			if nEditType > 0 then
				local itemDef = DefMgr:getItemDef(def.RelevantID, false);
				if itemDef and itemDef.EditType > 0 then
					table.insert(self.data.OriginalInfo.itemmodel, itemDef);
				end
			end
		end
	end

	--按'EditType'分类
	local configNode = self.define.SelectorCfg[self.define.SelectorType.ItemModel];
	local tabbtnnameIDList = configNode.tabbtnnameIDList;
	local formatDataList = self:FormatOriginalInfo(self.data.OriginalInfo.itemmodel, self.define.SelectorType.ItemModel);
	local tablist = self:FormatTabList(tabbtnnameIDList, formatDataList);
	self.data.OriginalInfo.item = tablist;

	--特殊处理: 加上自定义模型
	local num = #tablist;
	tablist[num + 1] = {};
	tablist[num + 1].btnname = GetS(3627);
	tablist[num + 1].datalist = {};

	return tablist;
end

-------------------------------格子模板选择器-------------------------------
--外部接口: 打开模板选择器
--参数:
--	SelectorType: 同上
--返回值:
--	strType:类型
--	id:
function ModsLibSelectorMgr:OpenSelectorTemp(SelectorType)
	local thread_event_temp = "ModsLibSelector_Temp";

	self.data.curSelectorType = SelectorType;
	self.data.openType = 2;

	local OnClose = function(strType, curCellIndex)
		--唤醒
		local ret = {tabIndex = 0, cellIndex = 0};

		if 'ok' == strType then
			ret.cellIndex = curCellIndex;
		elseif 'selecttemplate' == strType then
			--
		elseif 'new' == strType then

		else
			--'calcel'
		end
		
		ret.strType = strType;
		threadpool:notify(thread_event_temp, ErrorCode.OK, ret);
	end

	local param = self:GetSelectorTempParamByType(SelectorType);

	local id = 0;
	local strType = 'cancel';

	if param then
		self.data.curShowCellDataList = param.celldatalist;
		param.OnClose = OnClose;

		GetInst("UIManager"):Open("ModsLibSelectorTemp", param);

		local code, ret = threadpool:wait(thread_event_temp, 10000000);
		if ErrorCode.OK == code then
			strType = ret.strType;

			if ret and ret.cellIndex > 0 then
				id = param.celldatalist[ret.cellIndex].ID;
			end
		end
	end

	print("OpenSelectorTemp:strType = ", strType, ", id = ", id);
	return strType, id;
end

function ModsLibSelectorMgr:GetSelectorTempParamByType(SelectorType)
	local param = {};
	local configNode = self.define.SelectorCfg[SelectorType];
	local datalist = configNode.getModDataList();

	param.tempbtnName = configNode.tempbtnName;
	param.celldatalist = self:OriginalModDataList(SelectorType, datalist);
	param.hasNewBtn = configNode.hasNewBtn;

	--设置格子图标
	param.SetIcon = function(cellicon, index)
		self:SetCellIcon(cellicon, 1, index, SelectorType);
	end

	return param;
end

function ModsLibSelectorMgr:OriginalModDataList(SelectorType, datalist)
	local celldatalist = {};

	if datalist and #datalist > 0 then
		if  SelectorType == self.define.SelectorType.Block or 
			SelectorType == self.define.SelectorType.Actor or
			SelectorType == self.define.SelectorType.Item or
			SelectorType == self.define.SelectorType.Status then

			if datalist and #datalist > 0 then
				for i = 1, #datalist do
					table.insert(celldatalist, {ID = datalist[i].ID, Name = datalist[i].Name, def = datalist[i]});
				end
			end
		elseif SelectorType == self.define.SelectorType.Recipe then
			
		elseif SelectorType == self.define.SelectorType.Smelt then
			
		elseif SelectorType == self.define.SelectorType.Plat then
			
		else

		end
	end

	return celldatalist;
end