--声明
local MapEditBlockLibModel = Class("MapEditBlockLibModel",ClassList["UIBaseModel"])

--创建
function MapEditBlockLibModel:Create(param)
	return ClassList["MapEditBlockLibModel"].new(param)
end

--初始化
function MapEditBlockLibModel:Init()
	print("MapEditBlockLibModel:Init:");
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
	self.replaceBlockIds ={};       --当前选择替换方块多选
	--资源库数据
	self.data = {
		--库分类
		Library = {
			--1. 方块
			{
				Type = 1,
				TitleStrID = 25019,				--标题栏:方块选择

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

				--格子分类
				Class = {
					{
						--第1类
						TabBtnStrID = 15351,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第2类
						TabBtnStrID = 15352,	--tab按钮名字
						IDList = {11003, 11004},
					},
					{
						--第3类
						TabBtnStrID = 15353,	--tab按钮名字
						IDList = {11011, 11012, 11003},
					},
					{
						--第4类
						TabBtnStrID = 15354,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第5类
						TabBtnStrID = 15355,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第6类
						TabBtnStrID = 15357,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第7类
						TabBtnStrID = 15358,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第8类
						TabBtnStrID = 15359,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第9类
						TabBtnStrID = 15360,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第10类
						TabBtnStrID = 15361,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第11类
						TabBtnStrID = 15362,	--tab按钮名字
						IDList = {11001, },
					},
					{
						--第12类
						TabBtnStrID = 15363,	--tab按钮名字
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
		},

	};

	--1. block: 从csv加载id列表和def定义
	-- self:LoadBlockDefFromCSV();
	for i = 1, 6 do
		self:LoadDefFromCSV(i);
		self:LoadCustomDef(i);
	end

	print("******************************************************");
	print(self.data.Library[6]);
	print("******************************************************");
end

--重置
function MapEditBlockLibModel:ReSet()
	print("MapEditBlockLibModel:ReSet:");
	self.curLibrary = nil;			--当前选择的资源库
	self.curLibraryType = 0;		--当前选择的资源库类型
	self.curClassIndex = 1;			--当前选择的分类, 即tab按钮索引
	self.curSelectID = 0;			--当前选择的格子的ID
	self.isOnlyFillAtmosphere = true;	--是否只填充空气部分
	self.customItemLib = {};
	self.customProjectleLib = {};
end

--获取定义, 构造def结构
function MapEditBlockLibModel:CreateDefStruct(nLibType, _objDef)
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
		elseif nLibType == 2 then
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
function MapEditBlockLibModel:SelectLibraryByType(nLibType)
	print("MapEditBlockLibModel:SelectLibraryByType:");
	self:ReSet();

	--如果是道具或投掷物
	if nLibType == 2 or nLibType == 3 then
		self:ParseCustomProjectle();
	end

	--1. 选择资源库
	if self.data.Library then
		for i = 1, #(self.data.Library) do
			if self.data.Library[i].Type == nLibType then
				print("i = ", i);
				--重新加载当前选择的资源库
				self:LoadDefFromCSV(i);
				self:LoadCustomDef(i);

				self.curLibraryType = nLibType;
				self.curLibrary = self.data.Library[i];
				break;
			end
		end
	end

	return self.curLibrary;
end

--获取当前资源库
function MapEditBlockLibModel:GetCurLibrary()
	return self.curLibrary;
end

--选择类别
function MapEditBlockLibModel:SetClass(index)
	self.curClassIndex = index;
end

function MapEditBlockLibModel:GetClass()
	return self.curClassIndex
end

--获取当前资源库标题
function MapEditBlockLibModel:GetTitle(isReplaceBlock)
	if isReplaceBlock then
		return GetS(25012);
	else
		return GetS(25019);
	end

	return "";
end

--从csv加载定义
function MapEditBlockLibModel:LoadDefFromCSV(nLibType)
	print("MapEditBlockLibModel:LoadDefFromCSV: nLibType = ", nLibType);
	local num, getDefFunc = self:CreateCSVParserFactory(nLibType);

	print("num = ", num);

	--先清空id列表
	local curLibrary = self.data.Library[nLibType];
	for i = 1, #curLibrary.Class do
		curLibrary.Class[i].IDList = {};
		curLibrary.Class[i].defList = {};
	end

	if num > 0 and getDefFunc then
		--加载定义
		for classType = 1, #(curLibrary.Class) do
			for j = 1, num do
				local def = getDefFunc(j - 1);

				if def and def.TerrainEditor == classType then
					--id列表, 添加到对应的tab分类
					table.insert(curLibrary.Class[classType].IDList, def.ID);

					--定义
					local defStruct = self:CreateDefStruct(nLibType, def);
					table.insert(curLibrary.Class[classType].defList, defStruct);
				end
			end
		end
	end
end

--加载自定义插件数据
function MapEditBlockLibModel:LoadCustomDef(nLibType)
	print("MapEditBlockLibModel:LoadCustomDef: nLibType = ", nLibType);
	local num, getDefFunc = self:CreateCustomParserFactory(nLibType);

	print("num = ", num);

	if num > 0 and getDefFunc then
		--加载定义
		local curLibrary = self.data.Library[nLibType];

		for classType = 1, #(curLibrary.Class) do
			if curLibrary.Class[classType].strType == "custom" then
				curLibrary.Class[classType].IDList = {};
				curLibrary.Class[classType].defList = {};

				for j = 1, num do
					local def = getDefFunc(j - 1);

					if def then
						--id列表, 添加到对应的tab分类
						table.insert(curLibrary.Class[classType].IDList, def.ID);

						--定义
						local defStruct = self:CreateDefStruct(nLibType, def);
						table.insert(curLibrary.Class[classType].defList, defStruct);
					end
				end

				break;
			end
		end
	end
end

--工厂方法, 得到csv表条目数量(num)和获取条目的方法(getblockdef()).
--返回值: ret1: num, 条目数量. ret2: 类似'getBlockDef'这样的方法(根据索引获取定义)
function MapEditBlockLibModel:CreateCSVParserFactory(nLibType)
	print("CreateCSVParserFactory: nLibType = ", nLibType);
	local num = 0;
	local getDefFunc = nil;

	if nLibType == 1 then
		--1. 方块
		num = DefMgr:getBlockDefNum();
		-- getDefFunc = DefMgr.getBlockDef;
		getDefFunc = function(index)
			local def = DefMgr:getBlockDef(index, false);
			return def;
			-- local itemdef = nil;
			-- if def then
			-- 	itemdef = DefMgr:getItemDef(def.ID);
			-- end
			-- if itemdef then
			-- 	return itemdef;
			-- else
			-- 	return def;
			-- end
		end
	elseif nLibType == 2 then
		--2. 道具
		num = DefMgr:getItemNum();
		-- getDefFunc = DefMgr.getItemDef;
		getDefFunc = function(index)
			return DefMgr:getItemDef(index);
		end
	elseif nLibType == 3 then
		--3. 投射物
		num = DefMgr:getProjectileDefNum()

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
						if key == 'TerrainEditor' then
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
			local specialdef = specialIdxToDef[index]
			if specialdef then
				return specialdef
			end
			if index < DefMgr:getProjectileDefNum() then
				return DefMgr:getProjectileDefByIndex(index)
			else
				assert(false)
			end
		end
	elseif nLibType == 4 then
		--4. 生物
		num = DefMgr:getMonsterDefNum();
		-- getDefFunc = DefMgr.getMonsterDefByIndex;
		getDefFunc = function(index)
			return DefMgr:getMonsterDefByIndex(index);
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
		-- getDefFunc = DefMgr.getTriggerActDefByIndex;
		getDefFunc = function(index)
			return DefMgr:getTriggerActDefByIndex(index);
		end
	else

	end

	return num, getDefFunc;
end

--同上, 工厂方法, 得到自定义数量(num)和获取条目的方法(getblockdef()).
function MapEditBlockLibModel:CreateCustomParserFactory(nLibType)
	print("CreateCustomParserFactory: nLibType = ", nLibType);
	local num = 0;
	local getDefFunc = nil;

	if nLibType == 1 then
		--1. 方块
		-- num = ModEditorMgr:getCustomBlockCount();	--编辑模式
		num = ModMgr:getBlockCount();					--游戏内
		getDefFunc = function(index)
			-- return ModEditorMgr:getBlockDef(index);
			return ModMgr:tryGetBlockDefByIndex(index);
		end
	elseif nLibType == 2 then
		--2. 道具
		-- num = ModMgr:getItemCount();
		-- getDefFunc = function(index)
		-- 	return ModMgr:tryGetItemDefByIndex(index);
		-- end
		
		num = #(self.customItemLib);
		getDefFunc = function(index)
			--index是从0开始的
			return self.customItemLib[index + 1];
		end
	elseif nLibType == 3 then
		--3. 投射物
		--[[
		num = ModMgr:getItemCount();
		local projectNum = 0;
		for i = 1, num do
			local def = ModMgr:tryGetItemDefByIndex(i);
			if def and def.Type == ITEM_TYPE_PROJECTILE then
				projectNum = projectNum + 1;
			end
		end
		num = projectNum;

		getDefFunc = function(index)
			local projectIndex = 0;
			local count = ModMgr:getItemCount();

			for i = 0, count - 1 do
				local def = ModMgr:tryGetItemDefByIndex(i);
				if def and def.Type == ITEM_TYPE_PROJECTILE and index == projectIndex then
					return def;
				else
					projectIndex = projectIndex + 1;
				end
			end

			return nil;
		end
		]]
		num = #(self.customProjectleLib);
		getDefFunc = function(index)
			--index是从0开始的
			return self.customProjectleLib[index + 1];
		end
	elseif nLibType == 4 then
		--4. 生物
		num = ModMgr:getMonsterCount();
		getDefFunc = function(index)
			return ModMgr:tryGetMonsterDefByIndex(index);
		end
	elseif nLibType == 5 then
		--5. 状态
		
	elseif nLibType == 6 then
		--6. 动画
		
	end

	return num, getDefFunc;
end

--从自定义道具中分离出自定义投掷物:
function MapEditBlockLibModel:ParseCustomProjectle()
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
function MapEditBlockLibModel:SetCurClassIDList(IDList)
	print("MapEditBlockLibModel:SetCurClassIDList:");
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
function MapEditBlockLibModel:SetCurSelectID(index)
	print("MapEditBlockLibModel:SetCurSelectID: index = ", index);
	local curLibrary = self.curLibrary;

	if curLibrary and curLibrary.Class then
		local Class = curLibrary.Class[self.curClassIndex];

		if Class then
			self.curSelectID = Class.IDList[index];
			print("ID = ", self.curSelectID);

			return self.curSelectID;
		end
	end

	return 0;
end

function MapEditBlockLibModel:GetCurSelectID()
	return self.curSelectID;
end

function MapEditBlockLibModel:SetIsOnlyFillAtmosphere(isOnlyFillAtmosphere)
	self.isOnlyFillAtmosphere = isOnlyFillAtmosphere;
end

function MapEditBlockLibModel:GetIsOnlyFillAtmosphere()
	return self.isOnlyFillAtmosphere;
end

function MapEditBlockLibModel:UpadeReplaceBlockIds(blockId,isSelect)
	local contain, pos = IsInTable(blockId,self.replaceBlockIds)
	if not contain then
		if isSelect then
			table.insert(self.replaceBlockIds,blockId);
		end
	else
		if not isSelect then
			table.remove(self.replaceBlockIds,pos);
		end
	end
end

function MapEditBlockLibModel:GetReplaceBlockIds()
    return self.replaceBlockIds;
end

function MapEditBlockLibModel:ClearReplaceBlockIds()
	self.replaceBlockIds = {};
end

function IsInTable(value, tbl)
	for k,v in ipairs(tbl) do
		if v == value then
			return true , k;
		end
	end
	return false;
end
