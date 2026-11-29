--声明
local DeveloperResourceLibModel = Class("DeveloperResourceLibModel",ClassList["UIBaseModel"])

--创建
function DeveloperResourceLibModel:Create(param)
	return ClassList["DeveloperResourceLibModel"].new(param)
end

--初始化
function DeveloperResourceLibModel:Init()
	print("DeveloperResourceLibModel:Init:");
	-- self.curLibrary = nil;			--当前选择的资源库
	-- self.curLibraryType = 0;		--当前选择的资源库类型
	-- self.curClassIndex = 1;			--当前选择的分类, 即tab按钮索引
	self:ReSet();

	--库类别常量定义
	self.LibraryType_Block 		= 1;
	self.LibraryType_Item	 	= 1;
	self.LibraryType_Proj		= 1;
	self.LibraryType_Monster	= 1;
	self.LibraryType_State		= 1;
	self.LibraryType_Act		= 1;

	--其实只有自定义Item, 自定义投掷物是包含在Item中的, 'Item.Type == ITEM_TYPE_PROJECTILE'表示投掷物
	--所以, 这里把'投掷物'从'道具'中取出来
	self.customItemLib = {};		--自定义道具
	self.customProjectleLib = {};	--自定义投掷物
	

	--资源库数据
	self.data = {
		--库分类
		Library = {
			--1. 方块
			{
				Type = 1,
				TitleStrID = 15350,				--标题栏:方块选择
				coustomix = 6,--自定义道具索引
				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15351,		--tab按钮名字:植物方块
						IDList = {				--方块id列表
							--[[
							读表, 如:
							100, 101, 102, ...
							]]
							100, 101, 102, 103, 104, 105, 106, 107, 108, 109,
						},

						defList = {
							--[[
							--选择库的时候读一遍
							def1, def2, def3, ...
							]]
						};
					},
					{
						--第2类
						TabBtnStrID = 15352,		--tab按钮名字:液体方块
						IDList = { 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 213, },
					},
					{
						--第3类
						TabBtnStrID = 15353,		--tab按钮名字:自然方块
						IDList = {250, 251, 252, },
					},
					{
						--第4类
						TabBtnStrID = 15354,		--tab按钮名字:装饰方块
						IDList = {250, 251, 252, },
					},
					{
						--第5类
						TabBtnStrID = 15355,		--tab按钮名字:功能方块
						IDList = {250, 251, 252, },
					},
					{
						--第6类
						strType = "custom",		--标识自定义
						TabBtnStrID = 4544,		--tab按钮名字:自定义
						IDList = {250, },
					},
				},
			},

			--2. 道具
			{
				Type = 2,
				TitleStrID = 15356,				--标题栏
				coustomix = 13,--自定义道具索引
				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15351,	--植物方块
						IDList = {11001, },
					},
					{
						--第2类
						TabBtnStrID = 15352,	--液体方块
						IDList = {11003, 11004},
					},
					{
						--第3类
						TabBtnStrID = 15353,	--自然方块
						IDList = {11011, 11012, 11003},
					},
					{
						--第4类
						TabBtnStrID = 15354,	--装饰方块
						IDList = {11001, },
					},
					{
						--第5类
						TabBtnStrID = 15355,	--功能方块
						IDList = {11001, },
					},
					{
						--第6类
						TabBtnStrID = 15357,	--消耗品
						IDList = {11001, },
					},
					{
						--第7类
						TabBtnStrID = 15358,	--材料
						IDList = {11001, },
					},
					{
						--第8类
						TabBtnStrID = 15359,	--武器
						IDList = {11001, },
					},
					{
						--第9类
						TabBtnStrID = 15360,	--装备
						IDList = {11001, },
					},
					{
						--第10类
						TabBtnStrID = 15361,	--工具
						IDList = {11001, },
					},
					{
						--第11类
						TabBtnStrID = 15362,	--生物蛋
						IDList = {11001, },
					},
					{
						--第12类
						TabBtnStrID = 15363,	--投掷物
						IDList = {11001, },
					},
					{
						--第13类
						strType = "custom",		--标识自定义
						TabBtnStrID = 4544,		--tab按钮名字:自定义
						IDList = {250, },
					},
				},
				
			},

			--3. 投掷物
			{
				Type = 3,
				TitleStrID = 15364,				--标题栏
				coustomix = 2,--自定义道具索引
				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15363,	--tab按钮名字
						IDList = {12002, },
					},
					{
						--第2类
						strType = "custom",		--标识自定义
						TabBtnStrID = 4544,		--tab按钮名字:自定义
						IDList = {250, },
					},
				},
			},

			--4. 生物
			{
				Type = 4,
				TitleStrID = 15365,				--标题栏
				coustomix = 6,--自定义道具索引
				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15366,	--tab按钮名字
						IDList = {3001, 3002, 3003, 3004},
					},
					{
						--第2类
						TabBtnStrID = 15367,	--tab按钮名字
						IDList = {3501, 3502, 3503},
					},
					{
						--第3类
						TabBtnStrID = 15368,	--tab按钮名字
						IDList = {3510, 3512},
					},
					{
						--第4类
						TabBtnStrID = 15369,	--tab按钮名字
						IDList = {3510, 3512},
					},
					{
						--第5类
						TabBtnStrID = 15370,	--tab按钮名字
						IDList = {3510, 3512},
					},
					{
						--第6类
						strType = "custom",		--标识自定义
						TabBtnStrID = 4544,		--tab按钮名字:自定义
						IDList = {250, },
					},
				},
			},

			--5. 状态(buffdef)
			{
				Type = 5,
				TitleStrID = 15371,				--标题栏

				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15372,	--tab按钮名字: 有害效果
						IDList = {},
					},
					{
						--第2类
						TabBtnStrID = 15373,	--tab按钮名字: 有益
						IDList = {},
					},
					{
						--第3类
						TabBtnStrID = 15374,	--tab按钮名字: 中立
						IDList = {},
					},
				},
			},

			--6. 动画表情
			{
				Type = 6,
				TitleStrID = 15375,				--标题栏

				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15376,	--tab按钮名字: 人物动作
						IDList = {},
					},
					{
						--第2类
						TabBtnStrID = 15377,	--tab按钮名字: 怪物
						IDList = {},
					},
					{
						--第3类
						TabBtnStrID = 15378,	--tab按钮名字: 通用
						IDList = {},
					},
				},
			},
			{},
			{},
			--9 装备库
			{
				Type = 9,
				TitleStrID = 6600,				--标题栏
				coustomix = 2,--自定义道具索引
				--格子分类
				Class = {
					{
						--第9类
						TabBtnStrID = 15360,	--tab按钮名字
						IDList = {},
					},
					{
						--第13类
						strType = "custom",		--标识自定义
						TabBtnStrID = 4544,		--tab按钮名字:自定义
						IDList = {},
					},
				},
				
			},
		},
	};

	--搜索列表内存放当前library所有def
	self.data.searchData = {}
	self.data.loadSearchData = {}
end

--重置
function DeveloperResourceLibModel:ReSet()
	print("DeveloperResourceLibModel:ReSet:");
	self.curLibrary = nil;			--当前选择的资源库
	self.curLibraryType = 0;		--当前选择的资源库类型
	self.curClassIndex = 1;			--当前选择的分类, 即tab按钮索引
	self.curSelectID = 0;			--当前选择的格子的ID
	self.customItemLib = {};
	self.customProjectleLib = {};
end

--获取定义, 构造def结构
function DeveloperResourceLibModel:CreateDefStruct(nLibType, _objDef)
	--def并不直接存储定义, 而是组成一个表
	local def = {
		ID = 0,				--ID
		Name = "",			--名字
		iconPath = "",		--图标路径
		objDef = nil,		--c++中的定义
		SetIconFunc = nil,	--设置图标的函数
	};

	-- local _objDef = nil;

	if _objDef then
		def.Name = _objDef.Name;
		def.ID = _objDef.ID;

		if nLibType == 1 then
			--1. 方块
			local itemdef = DefMgr:getItemDef(def.ID);
			if itemdef and itemdef.Type > 0 then
				def.Name = itemdef.Name;
			end

			def.SetIconFunc = function(self, icon)
				--icon:控件, ID:方块ID
				SetItemIcon(icon, self.ID);
			end;
		elseif nLibType == 2 or nLibType == 9 then --装备和道具选择Item方式是一样的函数 （9为TriggerParam.csv 1055）
			--2. 道具
			-- _objDef = DefMgr:getItemDef(_ID);
			def.SetIconFunc = function(self, icon)
				SetItemIcon(icon, self.ID);
			end;
		elseif nLibType == 3 then
			--投掷物
			-- _objDef = DefMgr:getProjectileDef(_ID);
			local itemdef = DefMgr:getItemDef(def.ID);
			if itemdef then
				def.Name = itemdef.Name;
			end
			
			def.SetIconFunc = function(self, icon)
				SetItemIcon(icon, self.ID);
			end;
		elseif nLibType == 4 then
			--生物
			-- _objDef = DefMgr:getMonsterDef(_ID);
			def.SetIconFunc = function(self, icon)
				-- if self.objDef.ModelType == MONSTER_CUSTOM_MODEL then --微雕
    --         		SetModelIcon(icon, self.objDef.Model, ACTOR_MODEL);
    --         	else
    --         		local path = "ui/roleicons/" .. self.objDef.Icon .. ".png";
				-- 	icon:SetTexture(path, true);
				-- 	print("path = ", path);
    --         	end

            	if self.objDef.ModelType == 3 then
					--Avatar定制模型
					local model = string.sub(self.objDef.Model, 2, string.len(self.objDef.Model))
					AvatarSetIconByID(self.objDef, icon)
				elseif self.objDef.ModelType == MONSTER_CUSTOM_MODEL then
					--微雕
					SetModelIcon(icon, self.objDef.Model, ACTOR_MODEL);
				elseif self.objDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then
					--完全自定义模型
					SetModelIcon(icon, self.objDef.Model, FULLY_ACTOR_MODEL);
				elseif self.objDef.ModelType == MONSTER_IMPORT_MODEL then
					-- 导入模型
					SetModelIcon(icon, self.objDef.Model, IMPORT_ACTOR_MODEL);
				else
					SetActorIcon(icon, self.objDef.ID);
				end
			end;
		elseif nLibType == 5 then
			--状态(buff)
			def.SetIconFunc = function(self, icon)
				local path = "ui/bufficons/" .. self.objDef.IconName .. ".png";
				icon:SetTexture(path, true);
				print("path = ", path);
			end;
		elseif nLibType == 6 then
			--动作
			def.Name = GetS(_objDef.stringID);
			def.SetIconFunc = function(self, icon)
				local path = "ui/animact/" .. self.objDef.Icon .. ".png";
				icon:SetTexture(path, true);
				print("path = ", path);
			end;

		end

		def.objDef = _objDef;
	else
		def = nil;
	end

	return def;
end

--选择资源库
function DeveloperResourceLibModel:SelectLibraryByType(nLibType)
	print("DeveloperResourceLibModel:SelectLibraryByType:");
	self:ReSet();
	self.curLibraryType = nLibType;

	--如果是道具或投掷物或装备也需要读取自定义内容
	if nLibType == 2 or nLibType == 3 or nLibType == 9 then
		self:ParseCustomProjectle();
	end

	--1. 选择资源库
	if self.data.Library then
		for i = 1, #(self.data.Library) do
			if self.data.Library[i].Type == nLibType then
				-- 加载之前先清理列表
				local curLibrary = self.data.Library[i];
				for i = 1, #curLibrary.Class do
					curLibrary.Class[i].IDList = {};
					curLibrary.Class[i].defList = {};
				end
				
				--重新加载当前选择的资源库
				self:LoadDefFromCSV(i);
				if i ~= 1 and i ~= 2 and i ~= 9 then --类型1和2 自定义数据在加载全局时已加载
					self:LoadCustomDef(i);
				end
				self.curLibrary = self.data.Library[i];
				break;
			end
		end
	end

	--GetInst("ModsLibPkgManager"):FilterPkgDefs(self.curLibrary,1)
	return self.curLibrary;
end

--获取当前资源库
function DeveloperResourceLibModel:GetCurLibrary()
	return self.curLibrary;
end

--选择类别
function DeveloperResourceLibModel:SetClass(index)
	self.curClassIndex = index;
end

--缓存当前选择的页签
function DeveloperResourceLibModel:SaveTmpCurTabIndex()
	if self.tmpCurTabIndex == nil then
		self.tmpCurTabIndex = self.curClassIndex
	end
end

--清楚缓存的当前选择的页签
function DeveloperResourceLibModel:ClearmpCurTabIndex()
	self.tmpCurTabIndex = nil
end

--获取缓存当前选择的页签
function DeveloperResourceLibModel:GetTmpCurTabIndex()
	return self.tmpCurTabIndex or 0
end


function DeveloperResourceLibModel:GetCurLibraryType()
	return self.curLibraryType
end

--获取当前资源库标题
function DeveloperResourceLibModel:GetCurLibraryTitle()
	if self.curLibrary then
		if self.curLibrary.TitleStrID then
			return GetS(self.curLibrary.TitleStrID);
		end
	end

	return "";
end

function DeveloperResourceLibModel:getFilterList(nLibType)
	local needFilter = GetInst("ModsLibPkgManager"):IsNeedFilterCustomItem()
	local filterlist = {}
	if needFilter then
		local list = {}
		if nLibType == 1 then -- 方块插件
			list = GetInst("ModsLibPkgManager"):SelectCustomBlockPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
		elseif nLibType == 2 then -- 道具插件 (道具 + 方块 + 生物蛋)
			list = GetInst("ModsLibPkgManager"):SelectCustomBlockPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
			list = GetInst("ModsLibPkgManager"):SelectCustomItemPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
			list = GetInst("ModsLibPkgManager"):SelectCustomActorPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
		elseif nLibType == 3 then -- 投射物
			list = GetInst("ModsLibPkgManager"):SelectCustomItemPlugins()
		elseif nLibType == 4 then -- 生物
			list = GetInst("ModsLibPkgManager"):SelectCustomActorPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
		elseif nLibType == 9 then -- 装备
			list = GetInst("ModsLibPkgManager"):SelectCustomItemPlugins()
			for index, value in ipairs(list) do filterlist[value.ID] = true end
		end
	end
	return filterlist
end

--从csv加载定义
function DeveloperResourceLibModel:LoadDefFromCSV(nLibType)
	print("DeveloperResourceLibModel:LoadDefFromCSV: nLibType = ", nLibType);
	local num, getDefFunc = self:CreateCSVParserFactory(nLibType);
	local modpacketid = ""
	local sstype = self:GetIncomingParam().sstype
	if sstype and sstype.modpacketid then
		modpacketid = sstype.modpacketid
	end
	local isModLib = sstype.modlib
	local canadd = false
	local needFilter = GetInst("ModsLibPkgManager"):IsNeedFilterCustomItem()
	-- 是否是需要过滤自定义数据
	local filterlist = self:getFilterList(nLibType)
	if num > 0 and getDefFunc then
		local curLibrary = self.data.Library[nLibType];
		for j = 1, num do
			local def = getDefFunc(j - 1);
			if def then
				canadd = true
				if modpacketid ~= "" and def.CopyID and def.CopyID > 0 then -- 如果是自定义数据 并且不是当前插件包内的
					if def.gamemod and def.gamemod:getUUID() ~= modpacketid then
						canadd = false
					end
				end

				if def.CopyID and def.CopyID > 0 and needFilter then
					if filterlist[def.ID] == nil then canadd = false end
					if def.InvolvedID and def.InvolvedID > 0 and filterlist[def.InvolvedID] == true then -- 生物蛋特殊判断
						canadd = DefMgr:getMonsterDef(def.InvolvedID) and true or false
					end
				end

				if canadd then
					--id列表, 添加到对应的tab分类
					local defStruct = self:CreateDefStruct(nLibType, def)
					if nLibType ~= 9 and curLibrary.Class[def.TriggerType]  then
						table.insert(curLibrary.Class[def.TriggerType].IDList, def.ID)
						table.insert(curLibrary.Class[def.TriggerType].defList, defStruct)
					elseif nLibType == 9 then -- 装备库
						table.insert(curLibrary.Class[1].IDList, def.ID)
						table.insert(curLibrary.Class[1].defList, defStruct)
					end
					if def.CopyID and def.CopyID > 0 and curLibrary.coustomix then --插件库中添加自定义数据
						table.insert(curLibrary.Class[curLibrary.coustomix].IDList, def.ID)
						table.insert(curLibrary.Class[curLibrary.coustomix].defList, defStruct)
					end
				end
			end
		end
	end
end

--加载自定义插件数据
function DeveloperResourceLibModel:LoadCustomDef(nLibType)
	local num, getDefFunc = self:CreateCustomParserFactory(nLibType);
	local curLibrary = self.data.Library[nLibType];
	if num > 0 and getDefFunc and curLibrary.coustomix then
		for j = 1, num do
			local def = getDefFunc(j - 1);
			if def then
				--id列表, 添加到对应的tab分类
				table.insert(curLibrary.Class[curLibrary.coustomix].IDList, def.ID);
				table.insert(curLibrary.Class[curLibrary.coustomix].defList, def);
			end
		end
	end
end

--工厂方法, 得到csv表条目数量(num)和获取条目的方法(getblockdef()).
--返回值: ret1: num, 条目数量. ret2: 类似'getBlockDef'这样的方法(根据索引获取定义)
function DeveloperResourceLibModel:CreateCSVParserFactory(nLibType)
	print("CreateCSVParserFactory: nLibType = ", nLibType);
	local num = 0;
	local getDefFunc = nil;
	if nLibType == 1 then
		--1. 方块
		num = DefMgr:getBlockDefNum();
		getDefFunc = function(index)
			return DefMgr:getBlockDef(index, false)
		end
	elseif nLibType == 2  then
		--2. 道具
		num = DefMgr:getItemNum();
		getDefFunc = function(index)
			--过滤掉表格设置的模板
			if index >= 10100 and index <= 10111 or index == 10114 then
				return nil
			end
			return DefMgr:getItemDef(index)
		end
	elseif nLibType == 3 then
		--3. 投射物
		local defnum = DefMgr:getProjectileDefNum()
		num = defnum

		-- 篮球、足球等特殊处理
		local specialID = {
			ActorBasketBall:getitemid(),
			ActorBall:getitemid(),
		}
		local specialIdxToDef = {}
		for _, itemid in ipairs(specialID) do
			local def = DefMgr:getItemDef(itemid)
			if def then
				local defex = {}
				setmetatable(defex, {
					__index = function(self, key)
						if key == 'TriggerType' then
							return 1
						end
						return def and def[key]
					end,
				})

				specialIdxToDef[num] = defex
				num = num + 1
			end
		end

		-- getDefFunc = DefMgr.getProjectileDefByIndex;
		getDefFunc = function(index)
			if index < defnum then
				return DefMgr:getProjectileDefByIndex(index)
			elseif index < num then
				return specialIdxToDef[index]
			else
				assert(false)
			end
		end
	elseif nLibType == 4 then
		--4. 生物
		num = DefMgr:getMonsterDefNum();
		-- getDefFunc = DefMgr.getMonsterDefByIndex;
		getDefFunc = function(index)
			return DefMgr:getMonsterDefByIndex(index)
		end
	elseif nLibType == 5 then
		--5. 状态
		if UseNewModsLib then
			num = DefMgr:getStatusNum()
		else
			num = DefMgr:getBuffDefNum();
		end
		-- getDefFunc = DefMgr.getBuffDefByIndex;
		getDefFunc = function(index)
			if UseNewModsLib then
				return DefMgr:getStatusDefByIndex(index)
			else
				return DefMgr:getBuffDefByIndex(index);
			end
		end
	elseif nLibType == 6 then
		--6. 动画
		num = DefMgr:getTriggerActDefNum();
		getDefFunc = function(index)
			return DefMgr:getTriggerActDefByIndex(index);
		end
	elseif nLibType == 9  then
		num = DefMgr:getItemNum();
		getDefFunc = function(index)
			if index >= 10100 and index <= 10111 or index == 10114 then
				return nil
			end
			local def = DefMgr:getItemDef(index)
			if def and def.TriggerType == 9 then
				return def
			end
			return nil
		end
	else

	end

	return num, getDefFunc;
end

--同上, 工厂方法, 得到自定义数量(num)和获取条目的方法(getblockdef()).
function DeveloperResourceLibModel:CreateCustomParserFactory(nLibType)
	print("CreateCustomParserFactory: nLibType = ", nLibType);
	local num = 0;
	local getDefFunc = nil;
	local modpacketid = ""
	local sstype = self:GetIncomingParam().sstype
	if sstype and sstype.modpacketid then
		modpacketid = sstype.modpacketid
	end
	if nLibType == 1 then
		--1. 方块
		num = modpacketid ~= "" and ModEditorMgr:getCustomBlockCount() or ModMgr:getBlockCount() --插件包内显示当前编辑的方块数量/其他显示插件包内的
		getDefFunc = function(index)
			local moddef = modpacketid ~= "" and ModEditorMgr:getBlockDef(index) or ModMgr:tryGetBlockDefByIndex(index)
			if moddef and moddef.CopyID == 0 then -- 修改类插件不用显示在自定义栏中
				local defStruct = self:CreateDefStruct(nLibType, moddef)  -- 显示插件的标题名称
				local name = self:GetModObjMultiLangName(moddef)
				if name and name ~= "" then
					defStruct.Name = name
				end
				for ix ,tab in pairs(self.data.Library[nLibType].Class) do
					for k,v in pairs(tab.defList) do
						if v.ID == defStruct.ID then
							self.data.Library[nLibType].Class[ix].defList[k] = defStruct
							break
						end
					end
				end
				return nil
			end
			return self:CreateDefStruct(nLibType, moddef)
		end
	elseif nLibType == 2 then
		--2. 道具
		-- num = ModMgr:getItemCount();
		-- getDefFunc = function(index)
		-- 	return ModMgr:tryGetItemDefByIndex(index);
		-- end
		local itemcount = 0
		local itemblock = 0
		local itemmonster = 0
		if modpacketid ~= "" then  -- 插件包内道具显示包括 道具 + 方块 + 生物
			itemcount = ModEditorMgr:getCustomItemCount()
			itemblock = ModEditorMgr:getCustomBlockCount()
			itemmonster = ModEditorMgr:getCustomMonsterCount()
			num = itemcount + itemblock + itemmonster
		else
			num = #(self.customItemLib)
		end

		getDefFunc = function(index)
			local moddef = nil
			local curtype = nLibType
			if modpacketid == "" then
				moddef = self.customItemLib[index + 1]
			else
				if index < itemcount then
					moddef = ModEditorMgr:getItemDef(index)
					curtype = 2
				elseif index < itemcount + itemblock then
					moddef = ModEditorMgr:getBlockDef(index - itemcount)
					if moddef and moddef.CopyID > 0 then
						local name = self:GetModObjMultiLangName(moddef)
						if name and name ~= "" then moddef.Name = name end
					end
					curtype = 1
				elseif index < itemcount + itemblock + itemmonster then

				end
			end
			if moddef and moddef.CopyID == 0 then
				local defStruct = self:CreateDefStruct(curtype, moddef)
				for ix ,tab in pairs(self.data.Library[nLibType].Class) do
					for k,v in pairs(tab.defList) do
						if v.ID == defStruct.ID then
							self.data.Library[nLibType].Class[ix].defList[k] = defStruct
							break
						end
					end
				end
				return nil
			end
			return self:CreateDefStruct(curtype, moddef)
		end
	elseif nLibType == 3 then
		num = #(self.customProjectleLib);
		getDefFunc = function(index)
			--index是从0开始的
			return self:CreateDefStruct(nLibType, self.customProjectleLib[index + 1])
		end
	elseif nLibType == 4 then
		--4. 生物
		num = modpacketid ~= "" and ModEditorMgr:getCustomMonsterCount() or ModMgr:getMonsterCountEx();
		getDefFunc = function(index)
			local moddef = modpacketid ~= "" and ModEditorMgr:getMonsterDef(index) or ModMgr:tryGetMonsterDefByIndexEx(index)
			if moddef and moddef.CopyID == 0 then -- 修改类插件不用显示在自定义栏中
				local defStruct = self:CreateDefStruct(nLibType, moddef)
				for ix ,tab in pairs(self.data.Library[nLibType].Class) do
					for k,v in pairs(tab.defList) do
						if v.ID == defStruct.ID then
							self.data.Library[nLibType].Class[ix].defList[k] = defStruct
							break
						end
					end
				end
				return nil
			end
			return self:CreateDefStruct(nLibType, moddef)
		end
	elseif nLibType == 5 then
		--5. 状态
		
	elseif nLibType == 6 then
		--6. 动画
	elseif nLibType == 9 then
		num = #(self.customItemLib);
		getDefFunc = function(index)
			local def = self.customItemLib[index + 1]
			if def and def.Type == 9 then
				return self:CreateDefStruct(nLibType, def)
			end
			return nil
		end
	end

	return num, getDefFunc;
end

--从自定义道具中分离出自定义投掷物:
function DeveloperResourceLibModel:ParseCustomProjectle()
	self.customItemLib = {};
	self.customProjectleLib = {};
	local customItemCount = ModMgr:getItemCount();
	for i = 1, customItemCount do
		local def = ModMgr:tryGetItemDefByIndex(i - 1);
		if def then
			if def.Type == ITEM_TYPE_PROJECTILE then
				table.insert(self.customProjectleLib, def);
			end
			--道具里面也包含投掷物
			table.insert(self.customItemLib, def);
		end
	end
end

--设置id列表
function DeveloperResourceLibModel:SetCurClassIDList(IDList)
	print("DeveloperResourceLibModel:SetCurClassIDList:");
	local curLibrary = self.curLibrary;

	if curLibrary and curLibrary.Class then
		local Class = curLibrary.Class[self.curClassIndex];

		if Class then
			Class.IDList = {};
			Class.IDList = IDList;
		end
	end
end

--根据点击的格子的index, 设置id
function DeveloperResourceLibModel:SetCurSelectID(ID)
	print("DeveloperResourceLibModel:SetCurSelectID: ID = ", ID);
	self.curSelectID = ID
	return self.curSelectID;
end

function DeveloperResourceLibModel:GetCurSelectID()
	return self.curSelectID;
end

function DeveloperResourceLibModel:GetModObjMultiLangName(object)
	if object.MultiLangName ~= "" then
		local obj = JSON:decode(object.MultiLangName)
		if obj and obj.originalID then
			return obj.textList[tostring(obj.originalID)]
		end
	end
	return ""
end

--获取所有item的数据
function DeveloperResourceLibModel:loadSearchData()
	local curLibrary = self.curLibrary;
	if not (curLibrary and curLibrary.Class) then
		return
	end
	self.data.searchData = {}
	for index1, tab in ipairs(curLibrary.Class) do
		for index2, def in ipairs(tab.defList) do
			-- local def = {
			-- 	ID = 0,				--ID
			-- 	Name = "",			--名字
			-- 	iconPath = "",		--图标路径
			-- 	objDef = nil,		--c++中的定义
			-- 	SetIconFunc = nil,	--设置图标的函数
			-- };
			def.index1 = index1
			def.index2 = index2
			self.data.searchData[def.ID] = def
		end
	end

	local data = {}
	data.ItemNameList = {}
	data.ItemNamePinyinList = {}
	data.ItemNamePinyinInitialsList = {}
	
	--将item读音导出来
	-- local filepath = 'data/Pinyin'.. curLibrary.TitleStrID .. '.lua'
	-- local ff = io.open(filepath, 'w+')

	for _, def in pairs(self.data.searchData) do
		local index = def.ID
		data.ItemNameList[index] = def.Name;
		if (get_game_lang() ==0 or get_game_lang() == 2) then
			if def.pinyin == nil or def.pinyinInitials == nil then
				def.pinyin, def.pinyinInitials = SearchAlgorithm.chineseToPinyin(def.Name);
			end
			data.ItemNamePinyinList[index],data.ItemNamePinyinInitialsList[index] = def.pinyin, def.pinyinInitials
		end

		-- ff:write(def.Name .. '  '.. def.pinyin .. "\n")
	end
	-- ff:close()
	return data
end


function DeveloperResourceLibModel:getDataByIdList(itemIdList)
	local itemList = {}
	for index, ID in ipairs(itemIdList) do
		if self.data.searchData[ID] then
			table.insert(itemList, self.data.searchData[ID])
		end
	end
	table.sort(itemList, function (a, b)
		if a.index1 == nil or a.index2 == nil then
			return true
		end
		if b.index1 == nil or b.index2 == nil then
			return false
		end
		if a.index1 == b.index1 then
			return a.index2 < b.index2
		else
			return a.index1 < b.index1
		end
	end)
	return itemList
end