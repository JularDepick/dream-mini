--声明
local DeveloperEditScriptItemModel = Class("DeveloperEditScriptItemModel",ClassList["UIBaseModel"])

--创建
function DeveloperEditScriptItemModel:Create(param)
	return ClassList["DeveloperEditScriptItemModel"].new(param)
end

--初始化
function DeveloperEditScriptItemModel:Init()
	self.data.scriptContentFocusGained = false
	self.data.isShowAPIPanel = false 
	self.data.isShowAPIDetailPanel = false
	self.data.scriptData = {}
	self.data.apiListData = {}
	self.data.apiTypeOpenStateList = {}
	self.data.scriptCursors = {} --脚本光标位置
	if self.define.TestHtmlEditor then
		self:InitIDLibrary() -- ID库数据初始化
	end
end

--设置API类的展开状态
function DeveloperEditScriptItemModel:SetApiTypeOpenState(state,typeIndex)
	self.data.apiTypeOpenStateList[typeIndex] = state 
end

--获取API类的展开状态
function DeveloperEditScriptItemModel:GetApiTypeOpenStateList()
	return self.data.apiTypeOpenStateList 
end

--获取脚本编辑框是否获得焦点
function DeveloperEditScriptItemModel:GetScriptContentFocusGained()
	return self.data.scriptContentFocusGained
end

--设置脚本编辑框是否获得焦点
function DeveloperEditScriptItemModel:SetScriptContentFocusGained(isGained)
	self.data.scriptContentFocusGained = isGained
end

--获取是否显示API列表
function DeveloperEditScriptItemModel:GetIsShowAPIPanel()
	return self.data.isShowAPIPanel
end

--设置是否显示API列表
function DeveloperEditScriptItemModel:SetIsShowAPIPanel(isShow)
	self.data.isShowAPIPanel = isShow
end

--获取是否显示API详情
function DeveloperEditScriptItemModel:GetIsShowAPIDetailPanel()
	return self.data.isShowAPIDetailPanel
end

--设置是否显示API详情
function DeveloperEditScriptItemModel:SetIsShowAPIDetailPanel(isShow)
	self.data.isShowAPIDetailPanel = isShow
end

--获取API列表数据
function DeveloperEditScriptItemModel:GetAPIListData()
	return self.data.apiListData
end

--设置API列表数据
function DeveloperEditScriptItemModel:OrganizeAPIListData()
	self.data.apiListData = {}
	for i = 1,self.define.apiTypeCount do 
		for j = 1,self.define.apiCount do 
			local id = i * self.define.apiBaseID + j 
			local aData = DefMgr:getScriptAPIDef(id) 
			if aData then 
				if not self.data.apiListData[i] then
					self.data.apiListData[i] = {}
				end 
				table.insert(self.data.apiListData[i],aData)
			end 
		end 
	end 
end

--获取脚本数据
function DeveloperEditScriptItemModel:GetScriptData()
	return self.data.scriptData
end

function DeveloperEditScriptItemModel:SetScriptCursor(cursor)
	local scriptData = self.data.scriptData
	local triggerId = scriptData and scriptData.triggerid or 0
	if triggerId ~= 0 then
		self.data.scriptCursors[triggerId] = cursor
	end
end

function DeveloperEditScriptItemModel:GetScriptCursor()
	local scriptData = self.data.scriptData
	local triggerId = scriptData and scriptData.triggerid or 0
	if triggerId ~= 0 then
		return self.data.scriptCursors[triggerId]
	end
end

--设置脚本名称
function DeveloperEditScriptItemModel:SetScriptDataTitle(title)
	self.data.scriptData.title = title
end

--设置脚本内容
function DeveloperEditScriptItemModel:SetScriptDataContent(content)
	self.data.scriptData.content = content
end

--组织脚本数据
function DeveloperEditScriptItemModel:OrganizeScriptData()
	print('DeveloperEditScriptItemModel:OrganizeScriptData:');
	if self:GetIncomingParam().scriptType and self:GetIncomingParam().scriptType == 'action' then
		--动作中执行脚本：scriptType == 'action'
		print('action:');
		local scriptData = self:GetIncomingParam().scriptData;
		if scriptData then
			self.data.scriptData = scriptData;
		else
			self.data.scriptData = {}
			self.data.scriptData.title = ""
			self.data.scriptData.content = ""
		end
		--根据传入地图id获取相应脚本
	elseif self:GetIncomingParam().owid ~= nil then 
	   -- local handleItemType = self:GetIncomingParam().curType or self.define.typeGame
	    local owid=self:GetIncomingParam().owid
		local content = ClientMgr:getMiniCode(owid)
		self.data.scriptData.title = GetS(13205)
		self.data.scriptData.content = content

	else
		--原脚本编辑
		local handleItemType = self:GetIncomingParam().curType or self.define.typeGame
		local groupIndex = self:GetIncomingParam().groupIndex
		local itemIndex = self:GetIncomingParam().itemIndex
		local index = {}
		index.groupidx = groupIndex
		index.dataidx = itemIndex
		local data = ScriptSupportCtrl:getScriptData(handleItemType,index)
		if data then 
			self.data.scriptData = data.scriptData
		else
			self.data.scriptData = {}
			self.data.scriptData.title = ""
			self.data.scriptData.content = ""
		end 
	end
end

--保存脚本数据
function DeveloperEditScriptItemModel:SaveScriptData()
	print('DeveloperEditScriptItemModel:SaveScriptData:');
	if self:GetIncomingParam().scriptType and self:GetIncomingParam().scriptType == 'action' then
		--动作中执行脚本：scriptType == 'action'
		print('action:');
		local scriptData = self:GetScriptData();
		if self:GetIncomingParam().callback then
			if nil == scriptData.title or '' == scriptData.title then
				scriptData.title = GetS(13218);	--默认名称:'未命名脚本'
			end
			self:GetIncomingParam().callback(scriptData);
		end
	elseif self:GetIncomingParam().owid then   --如果是

	else
		--原脚本编辑
		local curType = self:GetIncomingParam().curType
		local scriptData = self:GetScriptData()
		local groupIndex = self:GetIncomingParam().groupIndex
		local itemIndex = self:GetIncomingParam().itemIndex
		local index = {}
		index.groupidx = groupIndex
		index.dataidx = itemIndex
		local handleItemType = curType or self.define.typeGame
		local data = {}
		data.scriptData = scriptData
		local ret, errorcode =  ScriptSupportCtrl:setScriptData(handleItemType,index,data)
		if ret and curType.modpacketid and curType.modpacketid ~= "" then -- 插件包触发器/脚本修改成功 通知有修改
			GetInst("ModsLibPkgManager"):SetPluginModify(true)
		end
	end

end

---------------------------------------------加载ID库数据------------------------------------------
function DeveloperEditScriptItemModel:InitIDLibrary()
	-- 库类型:方块库、道具库、生物库、特效库、音效库、状态库、附魔库、表情动作库
	self.data.LibraryTypeDef = {
		Block           = 1,
		Props           = 2,
		Creature        = 3,
		ParticleEffect  = 4,
		SoundEffect     = 5,
		GeneralBuff     = 6,
		Enchant         = 7,
		Expression      = 8
	}
	-- 库数据:方块库、道具库、生物库、特效库、音效库、状态库、附魔库、表情动作库
	self.data.Library = {
		-- 方块库  分类：植物方块、液体方块、自然方块、装饰方块、功能方块、自定义（当前地图的插件方块）
		[1] = {
			Type = 1,            -- 库类型
			TitleStrId = 15350,  -- 标题名 “方块库” 字符串id
			CustomClassIndex = 6,-- 是否有自定义页签，自定义分类下标
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15351, IDList = {}, defList = {}},  -- 植物方块
				[2] = {TabBtnStrId = 15352, IDList = {}, defList = {}},  -- 液体方块
				[3] = {TabBtnStrId = 15353, IDList = {}, defList = {}},  -- 自然方块
				[4] = {TabBtnStrId = 15354, IDList = {}, defList = {}},  -- 装饰方块
				[5] = {TabBtnStrId = 15355, IDList = {}, defList = {}},  -- 功能方块
				[6] = {TabBtnStrId = 4544,  strType = "custom", IDList = {}, defList = {}}   -- 自定义（当前地图的插件方块）
			}
		},
		-- 道具库  分类：消耗品、材料、武器、装备、工具、生物蛋、投掷物、自定义（当前地图的道具插件，包含装备插件）
		[2] = {
			Type = 2,            -- 库类型
			TitleStrId = 15356,  -- 标题名 “方块库” 字符串id
			CustomClassIndex = 8,-- 是否有自定义页签，自定义分类下标
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15357, IDList = {}, defList = {}},  -- 消耗品
				[2] = {TabBtnStrId = 15358, IDList = {}, defList = {}},  -- 材料
				[3] = {TabBtnStrId = 15359, IDList = {}, defList = {}},  -- 武器
				[4] = {TabBtnStrId = 15360, IDList = {}, defList = {}},  -- 装备
				[5] = {TabBtnStrId = 15361, IDList = {}, defList = {}},  -- 工具
				[6] = {TabBtnStrId = 15362, IDList = {}, defList = {}},  -- 生物蛋
				[7] = {TabBtnStrId = 15363, IDList = {}, defList = {}},  -- 投掷物
				[8] = {TabBtnStrId = 4544,  strType = "custom", IDList = {}, defList = {}}   -- 自定义（当前地图的道具插件，包含装备插件）
			}
		},
		-- 生物库  分类：动物、怪物、坐骑、村民、载具、自定义（当前地图的生物插件）
		[3] = {
			Type = 3,            -- 库类型
			TitleStrId = 15365,  -- 标题名 “方块库” 字符串id
			CustomClassIndex = 6,-- 是否有自定义页签，自定义分类下标
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15366, IDList = {}, defList = {}},  -- 动物
				[2] = {TabBtnStrId = 15367, IDList = {}, defList = {}},  -- 怪物
				[3] = {TabBtnStrId = 15368, IDList = {}, defList = {}},  -- 坐骑
				[4] = {TabBtnStrId = 15369, IDList = {}, defList = {}},  -- 村民
				[5] = {TabBtnStrId = 15370, IDList = {}, defList = {}},  -- 载具
				[6] = {TabBtnStrId = 4544,  strType = "custom", IDList = {}, defList = {}}   -- 自定义（当前地图的生物插件）
			}
		},
		-- 特效库  分类：烟雾、爆炸、光效、粒子、火焰、环境、提示
		[4] = {
			Type = 4,            -- 库类型
			TitleStrId = 15386,  -- 标题名 “方块库” 字符串id
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15379, IDList = {}, defList = {}},  -- 烟雾
				[2] = {TabBtnStrId = 15380, IDList = {}, defList = {}},  -- 爆炸
				[3] = {TabBtnStrId = 15381, IDList = {}, defList = {}},  -- 光效
				[4] = {TabBtnStrId = 15382, IDList = {}, defList = {}},  -- 粒子
				[5] = {TabBtnStrId = 15383, IDList = {}, defList = {}},  -- 火焰
				[6] = {TabBtnStrId = 15384, IDList = {}, defList = {}},  -- 环境
				[7] = {TabBtnStrId = 15385, IDList = {}, defList = {}}   -- 提示
			}
		},
		-- 音效库  分类：脚步、行为、受击、待机、技能、环境、音乐、提示、其他
		[5] = {
			Type = 5,            -- 库类型
			TitleStrId = 15388,  -- 标题名 “方块库” 字符串id
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15389, IDList = {}, defList = {}},  -- 脚步
				[2] = {TabBtnStrId = 15390, IDList = {}, defList = {}},  -- 行为
				[3] = {TabBtnStrId = 15391, IDList = {}, defList = {}},  -- 受击
				[4] = {TabBtnStrId = 15392, IDList = {}, defList = {}},  -- 待机
				[5] = {TabBtnStrId = 15393, IDList = {}, defList = {}},  -- 技能
				[6] = {TabBtnStrId = 15394, IDList = {}, defList = {}},  -- 环境
				[7] = {TabBtnStrId = 15395, IDList = {}, defList = {}},  -- 音乐
				[8] = {TabBtnStrId = 13058, IDList = {}, defList = {}},  -- 提示
				[9] = {TabBtnStrId = 15399, IDList = {}, defList = {}}   -- 其他
			}
		},
		-- 状态库  分类：有害效果、有益效果、中立效果、自定义（当前地图的状态插件）
		[6] = {
			Type = 6,            -- 库类型
			TitleStrId = 15371,  -- 标题名 “方块库” 字符串id
			CustomClassIndex = 4,-- 是否有自定义页签，自定义分类下标
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 15372, IDList = {}, defList = {}},  -- 有害效果
				[2] = {TabBtnStrId = 15373, IDList = {}, defList = {}},  -- 有益效果
				[3] = {TabBtnStrId = 15374, IDList = {}, defList = {}},  -- 中立效果
				[4] = {TabBtnStrId = 4544,  strType = "custom", IDList = {}, defList = {}}  -- 自定义（当前地图的状态插件）
			}
		},
		-- 附魔库  分类：附魔
		[7] = {
			Type = 7,            -- 库类型
			TitleStrId = 34001,  -- 标题名 “方块库” 字符串id
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 3001, IDList = {}, defList = {}}  -- 附魔
			}
		},
		-- 表情动作库  分类：动作
		[8] = {
			Type = 8,            -- 库类型
			TitleStrId = 15375,  -- 标题名 “方块库” 字符串id
			IsLoaded = false,    -- 是否已经加载过
			-- 分类
			Class = {
				[1] = {TabBtnStrId = 16108, IDList = {}, defList = {}}  -- 动作
			}
		}
	}	
end

--获取item定义，构造def结构
function DeveloperEditScriptItemModel:CreateDefStruct(nLibType, _objDef, customType)

	local def = {
		ID          = 0,      -- item ID
		Level       = 0,      -- 等级-状态库和附魔库
		Name        = "",     -- 名字
		Icon        = "",     -- 图标路径
		ObjDef      = nil,    -- C++中定义的方法
		SetIconFunc = nil     -- 设置图标的方法
	}

	-- 绑定数据
	if _objDef then
		def.ID = _objDef.ID
		def.Name = _objDef.Name
		def.ObjDef = _objDef
		-- item分类：
		if nLibType == self.data.LibraryTypeDef.Block then              -- 方块库
			local itemDef = DefMgr:getItemDef(def.ID)  -- 如果方块库中的item在道具库中也有定义，就使用道具库中的名字
			if itemDef and itemDef.Type > 0 then
				def.Name = itemDef.Name
			end
			-- 设置图片
			def.SetIconFunc = function(self, Icon)
				SetItemIcon(Icon, self.ID)
			end
		elseif nLibType == self.data.LibraryTypeDef.Props then          -- 道具库
			def.SetIconFunc = function(self, Icon)
				SetItemIcon(Icon, self.ID)
			end
		elseif nLibType == self.data.LibraryTypeDef.Creature then       -- 生物库
			def.SetIconFunc = function(self, Icon)
				if self.ObjDef.ModelType == 3 then  -- Avatar定制模型
					local model = string.sub(self.ObjDef.Model, 2, string.len(self.ObjDef.Model))
					AvatarSetIconByID(self.ObjDef, Icon)
				elseif self.ObjDef.ModelType == MONSTER_CUSTOM_MODEL then  -- 微雕
					SetModelIcon(Icon, self.ObjDef.Model, ACTOR_MODEL)
				elseif self.ObjDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then  -- 完全自定义模型
					SetModelIcon(Icon, self.ObjDef.Model, FULLY_CUSTOM_MODEL)
				elseif self.ObjDef.ModelType == MONSTER_IMPORT_MODEL then  -- 导入模型
					SetModelIcon(Icon, self.ObjDef.Model, IMPORT_ACTOR_MODEL)
				else
					SetActorIcon(Icon, self.ObjDef.ID)
				end
			end
		elseif nLibType == self.data.LibraryTypeDef.ParticleEffect then -- 特效库
			def.EffectName = _objDef.EffectName
			def.SetIconFunc = function(self, Icon)
				local path = "ui/particlesicons/"..self.ObjDef.IconName..".png"
				Icon:SetTexture(path, true)
			end
		elseif nLibType == self.data.LibraryTypeDef.SoundEffect then    -- 音效库
			def.SetIconFunc = function(self, Icon)
				local path = "ui/sounds/"..self.ObjDef.IconName..".png"
				Icon:SetTexture(path, true)
			end
		elseif nLibType == self.data.LibraryTypeDef.GeneralBuff then    -- 状态库
			local temp = _objDef.ID
			temp = tonumber(temp)
			temp = temp / 1000
			temp = math.floor(temp)
			temp = tostring(temp)
			def.ID = temp
			def.ID = tostring(math.floor((tonumber(_objDef.ID) / 1000)))
			def.Level = _objDef.Level
			-- 自定义类型
			if customType then
				def.SetIconFunc = function(self, Icon)
					local filePath = {
						[1] = "bufficons",
						[2] = "itemskillicons",
						[3] = "aiicons",
						[4] = "animact"
					}
					local iconDef = DefMgr:getIconLibDef(_objDef.Status.IconID )
					if iconDef and iconDef.Type then
						local path = "ui/" .. filePath[iconDef.Type] .. "/" .. iconDef.IconName..".png"
						Icon:SetTexture(path, true)
					end
				end
			else
				def.SetIconFunc = function(self, Icon)
					local path = "ui/bufficons/"..self.ObjDef.IconName..".png"
					Icon:SetTexture(path, true)
				end
			end
		elseif nLibType == self.data.LibraryTypeDef.Enchant then        -- 附魔库
			def.Level = _objDef.EnchantLevel
			def.SetIconFunc = function(self, Icon)
				local pp = self.ObjDef.IconName
				local path = "ui/bufficons/"..self.ObjDef.IconName..".png"
				Icon:SetTexture(path, true)
			end
		elseif nLibType == self.data.LibraryTypeDef.Expression then     -- 表情动作库
			def.Name = GetS(_objDef.stringID)
			def.SetIconFunc = function(self, Icon)
				local path = "ui/animact/"..self.ObjDef.Icon..".png"
				Icon:SetTexture(path, true)
			end
		end
	else
		return nil
	end
	return def
end

function DeveloperEditScriptItemModel:getTypeByDef(nLibType,def)
	-- item分类
	local Type = def.TriggerType
	if nLibType == self.data.LibraryTypeDef.ParticleEffect then  -- 特效
		if def.TriggerType and def.TriggerType == 0 then
			Type = nil
		else
			Type = def.Type
		end
	elseif nLibType == self.data.LibraryTypeDef.Props then  -- 道具
		-- TriggerType触发器开放[6=消耗品 7=材料 8=武器 9=装备 10=工具 11=生物蛋 12=投掷物]
		Type = Type - 5
	elseif nLibType == self.data.LibraryTypeDef.SoundEffect then -- 音效
		-- Type分类（1=脚步，2=行为，3=受击，4=待机，5=技能，6=环境，7=背景音乐，8=提示，9=其它）
		if def.TriggerType and def.TriggerType == 0 then
			Type = nil
		else
			Type = def.Type
		end
	elseif nLibType == self.data.LibraryTypeDef.Enchant then  -- 附魔
		Type = 1
	elseif nLibType == self.data.LibraryTypeDef.Expression then -- 表情动作
		Type = 1
	end
	return Type
end

function DeveloperEditScriptItemModel:getFilterList(nLibType)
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

--从csv加载item定义数据
function DeveloperEditScriptItemModel:LoadDefFromCSV(nLibType)
	print("DeveloperEditScriptItemModel | LoadDefFromCSV, LibraryType ", nLibType)

	if not self.data.Library[nLibType] then
		print("库"..nLibType.."不存在")
		return 
	end

	-- 加载库数据
	local num, getDefFunc = self:CreateCSVParserFactory(nLibType)

	-- 初始化
	local curLibraryClasses = self.data.Library[nLibType].Class
	for i = 1, #(curLibraryClasses) do
		curLibraryClasses[i].IDList = {}
		curLibraryClasses[i].defList = {}
	end
	local coustomix = self.data.Library[nLibType].CustomClassIndex or 0
	local modpacketid = ""
	local sstype = self:GetIncomingParam().curType
	if sstype and sstype.modpacketid then
		modpacketid = sstype.modpacketid
	end

	local needFilter = GetInst("ModsLibPkgManager"):IsNeedFilterCustomItem()
	local filterlist = self:getFilterList(nLibType)

	local isModLib = sstype.name and sstype.name ~= "game" or false
	local canadd = true
	-- 加载item数据
	if num > 0 and getDefFunc then
		for j = 1, num do
			local def = getDefFunc(j - 1)
			-- 加载非自定义item
			if def then
				canadd = true
				if modpacketid == "" then
					if needFilter and filterlist[def.ID] == nil then
						canadd = false
					end
				elseif modpacketid ~= "" then -- 如果是自定义数据 并且不是当前插件包内的
					if def.CopyID and def.CopyID > 0 then
						if def.gamemod and def.gamemod:getUUID() ~= modpacketid then
							canadd = false
						end
					elseif def.InvolvedID and def.InvolvedID > 0 then
						local moster = DefMgr:getMonsterDef(def.InvolvedID)
						if moster == nil or (moster.gamemod and moster.gamemod:getUUID() ~= modpacketid) then
							canadd = false
						end
					end
				end

				if canadd then
					local Type = self:getTypeByDef(nLibType,def)
					local curClass = curLibraryClasses[Type]
					if curClass and not curClass.strType then
						table.insert(curClass.IDList, def.ID)
						table.insert(curClass.defList, self:CreateDefStruct(nLibType, def))
					end

					if def.CopyID and def.CopyID > 0 and coustomix > 0 then --插件库中添加自定义数据
						table.insert(curLibraryClasses[coustomix].IDList, def.ID)
						table.insert(curLibraryClasses[coustomix].defList, self:CreateDefStruct(nLibType, def))
					end
				end
			end
		end
	end
	-- 对附魔库进行排序
	if nLibType == self.data.LibraryTypeDef.Enchant then  -- 附魔
		table.sort(curLibraryClasses[1].IDList, function(a, b) return a < b end)
		table.sort(curLibraryClasses[1].defList, function(a, b) return a.ID < b.ID end)
	end

	self.data.Library[nLibType].IsLoaded = true  -- 标记是否已经加载过
end

--获取csv表item数（num）和获取item的方法
function DeveloperEditScriptItemModel:CreateCSVParserFactory(nLibType)
	print("DeveloperEditScriptItemModel | CreateCSVParserFactory, LibraryType ", nLibType)

	local num, getDefFunc = 0, nil  -- num：库中item数量，getDefFunc: 获取item定义方法

	if nLibType == self.data.LibraryTypeDef.Block then              -- 方块库
		num = DefMgr:getBlockDefNum()  -- 获取当前库中item的数量
		getDefFunc = function(itemId)  -- 传入item Id，获取item定义
			return DefMgr:getBlockDef(itemId, false)
		end
	elseif nLibType == self.data.LibraryTypeDef.Props then          -- 道具库
		num = DefMgr:getItemNum()      -- 获取当前库中item的数量
		getDefFunc = function(itemId)  -- 传入item Id，获取item定义
			if itemId >= 10100 and itemId <= 10111 or itemId == 10114 then
				return nil
			end
			return DefMgr:getItemDef(itemId)
		end
	elseif nLibType == self.data.LibraryTypeDef.Creature then       -- 生物库
		num = DefMgr:getMonsterDefNum()  -- 获取当前库中item的数量
		getDefFunc = function(itemIndex) -- 传入item 下标，获取item定义
			return DefMgr:getMonsterDefByIndex(itemIndex)
		end
	elseif nLibType == self.data.LibraryTypeDef.ParticleEffect then -- 特效库
		num = DefMgr:getParticleDefNum()
		getDefFunc = function(itemIndex)
			return DefMgr:getParticleDefByIndex(itemIndex)
		end
	elseif nLibType == self.data.LibraryTypeDef.SoundEffect then    -- 音效库
		num = DefMgr:getSoundDefNum()
		getDefFunc = function(itemIndex)
			return DefMgr:getSoundDefByIndex(itemIndex)
		end
	elseif nLibType == self.data.LibraryTypeDef.GeneralBuff then    -- 状态库
		if UseNewModsLib then
			num = DefMgr:getStatusNum()
			getDefFunc = function(itemIndex)
				return DefMgr:getStatusDefByIndex(itemIndex)
			end
		else
			num = DefMgr:getBuffDefNum()
			getDefFunc = function(itemIndex)
				return DefMgr:getBuffDefByIndex(itemIndex)
			end
		end
	elseif nLibType == self.data.LibraryTypeDef.Enchant then        -- 附魔库
		num = DefMgr:getEnchantNum()
		getDefFunc = function(itemIndex)
			return DefMgr:getEnchantDefByIndex(itemIndex)
		end
	elseif nLibType == self.data.LibraryTypeDef.Expression then     -- 表情动作库
		num = DefMgr:getTriggerActDefNum()
		getDefFunc = function(itemIndex)
			return DefMgr:getTriggerActDefByIndex(itemIndex)
		end
	end
	return num, getDefFunc
end

--从csv加载自定义插件数据
function DeveloperEditScriptItemModel:LoadCustomFromCSV(nLibType,bclear)
	print("DeveloperEditScriptItemModel | LoadCustomFromCSV, LibraryType ", nLibType)
	
	if not self.data.Library[nLibType] then
		print("库"..nLibType.."不存在")
		return 
	end
	if not self.data.Library[nLibType].CustomClassIndex then
		print("库"..nLibType.."没有自定义类型")
		return
	end
	local modpacketid = ""
	local sstype = self:GetIncomingParam().curType
	if sstype and sstype.modpacketid then
		modpacketid = sstype.modpacketid
	end
	-- 加载库中自定义item数据 使用ModMgr中的函数（ModMgr可以获取当前地图中自定义插件）
	local customClassIndex = self.data.Library[nLibType].CustomClassIndex
	-- 清空列表
	self:ClearCuustomMod(self.data.Library[nLibType].Class)

	self.data.Library[nLibType].Class[customClassIndex].IDList = {}
	self.data.Library[nLibType].Class[customClassIndex].defList = {}
	local curCustomLibClass = self.data.Library[nLibType].Class[customClassIndex]
	local num = 0
	if nLibType == self.data.LibraryTypeDef.Block then      -- 方块库自定义类型
		num = modpacketid ~= "" and ModEditorMgr:getCustomBlockCount() or ModMgr:getBlockCountEx()
		for i = 1, num do
			local def = modpacketid ~= "" and ModEditorMgr:getBlockDef(i-1) or ModMgr:tryGetBlockDefByIndexEx(i-1)
			if def then
				if def.CopyID == 0 then --修改类插件不显示在自定义栏中
					for ix,tab in pairs(self.data.Library[nLibType].Class) do
						for k ,v in pairs(tab.defList) do
							if v.ID == def.ID then
								local name = self:GetModObjMultiLangName(def)
								local newdef = self:CreateDefStruct(nLibType, def)
								if name and name ~= "" then newdef.Name = name end -- 名称显示为插件名称
								self.data.Library[nLibType].Class[ix].defList[k] = newdef
								break
							end
						end
					end
				else
					local newdef = self:CreateDefStruct(nLibType, def)
					table.insert(curCustomLibClass.IDList, def.ID)
					table.insert(curCustomLibClass.defList,newdef)
				end

			end
		end
	elseif nLibType == self.data.LibraryTypeDef.Props then  -- 道具库自定义类型
		num = modpacketid ~= "" and ModEditorMgr:getCustomItemCount() or ModMgr:getItemCountEx()
		for i = 1, num do
			local def = modpacketid ~= "" and ModEditorMgr:getItemDef(i-1) or ModMgr:tryGetItemDefByIndexEx(i-1) -- 根据index查找
			if def then
				if def.CopyID == 0 then  -- 修改类插件 不显示在自定义列表中
					for ix,tab in pairs(self.data.Library[nLibType].Class) do
						for k ,v in pairs(tab.defList) do
							if v.ID == def.ID then
								self.data.Library[nLibType].Class[ix].defList[k] = self:CreateDefStruct(nLibType, def)
								break
							end
						end
					end
				else
					table.insert(curCustomLibClass.IDList, def.ID)
					table.insert(curCustomLibClass.defList, self:CreateDefStruct(nLibType, def))
				end
			end
		end
	elseif nLibType == self.data.LibraryTypeDef.Creature then  -- 生物库自定义类型
		num = modpacketid ~= "" and ModEditorMgr:getCustomMonsterCount() or ModMgr:getMonsterCountEx()
		for i = 1, num do
			local def = modpacketid ~= "" and ModEditorMgr:getMonsterDef(i-1) or ModMgr:tryGetMonsterDefByIndexEx(i-1) -- 根据index查找
			if def then
				if def.CopyID == 0 then  -- 修改类插件 不显示在自定义列表中
					for ix,tab in pairs(self.data.Library[nLibType].Class) do
						for k ,v in pairs(tab.defList) do
							if v.ID == def.ID then
								self.data.Library[nLibType].Class[ix].defList[k] = self:CreateDefStruct(nLibType, def)
								break
							end
						end
					end
				else
					table.insert(curCustomLibClass.IDList, def.ID)
					table.insert(curCustomLibClass.defList, self:CreateDefStruct(nLibType, def))
				end
			end
		end
	elseif nLibType == self.data.LibraryTypeDef.GeneralBuff then  -- 状态库自定义类型
		 -- ModMgr:getStatusCount() ModMgr:tryGetStatusDefByIndex(i-1) 联合起来用有逻辑错误 c++层存的长度不一致
		local needFilter = GetInst("ModsLibPkgManager"):IsNeedFilterCustomItem()
		local filterlist = self:getFilterList(nLibType)
		num = (modpacketid ~= "") and ModEditorMgr:getCustomStatusCount() or  ModMgr:getStatusCountEx()
		for i = 1, num do
			local def = (modpacketid ~= "") and ModEditorMgr:getStatusDef(i-1) or ModMgr:tryGetStatusDefByIndexEx(i-1) -- 根据index查找
			if def then
				if needFilter and filterlist[def.ID] == nil then
					-- 创建包之前不过滤没有选择的插件
				else
					if def.CopyID == 0 then -- 修改类插件 不显示在自定义列表中
						for ix,tab in pairs(self.data.Library[nLibType].Class) do
							for k ,v in pairs(tab.defList) do
								if v.ID == def.ID then
									self.data.Library[nLibType].Class[ix].defList[k] = self:CreateDefStruct(nLibType, def)
									break
								end
							end
						end
					else
						table.insert(curCustomLibClass.IDList, def.ID)
						table.insert(curCustomLibClass.defList, self:CreateDefStruct(nLibType, def, true))
	
						local type = self:getTypeByDef(nLibType, def)
						local curClass = self.data.Library[nLibType].Class[type]
						if curClass and not curClass.strType then
							table.insert(curClass.IDList, def.ID)
							table.insert(curClass.defList, self:CreateDefStruct(nLibType, def))
						end
					end
				end
			end
		end
	end
end

--加载数据
function DeveloperEditScriptItemModel:LoadLibrary()

	-- 如果两次打开编辑界面不是同一个插件包或者第一次打开插件包则需要清理非自定义表中自定义插件
	for i = 1, 8 do
		if self.data.Library[i] then
			self:LoadDefFromCSV(i)
			-- 每次加载自定义类型
			if i ~= 1 and  i ~= 2 and i ~= 9 then
				self:LoadCustomFromCSV(i,self:GetIncomingParam().clearCoustomMod or false)
			end
		end
	end
end

--获取ID库数据源
function DeveloperEditScriptItemModel:GetLibraryData()
	return self.data.Library
end

--获取指定库数据源
function DeveloperEditScriptItemModel:GetLibraryClass(nLibrary)
	if nLibrary > 0 and nLibrary <= #self.data.Library and self.data.Library[nLibrary] then
		return self.data.Library[nLibrary]
	end
	return nil
end

-- 把数据源转换成json格式，使用C++调用
function DeveloperEditScriptItemModel:GetLibraryDataToJson()
	-- 数据过滤：只传输有用的数据（ID：Name：Level）需要跟网页那边对接，看是否需要过滤数据
	local temp = {}
	local count = #self.data.Library
	for i = 1, count do
		temp[i] = {}
		temp[i].Title = GetS(self.data.Library[i].TitleStrId)
		temp[i].Class = {}
		for j = 1, #self.data.Library[i].Class do
			temp[i].Class[j] = {}
			temp[i].Class[j].Name = GetS(self.data.Library[i].Class[j].TabBtnStrId)
			temp[i].Class[j].DefList = {}
			for k = 1, #self.data.Library[i].Class[j].defList do
				temp[i].Class[j].DefList[k] = {}
				temp[i].Class[j].DefList[k].Name = self.data.Library[i].Class[j].defList[k].Name
				temp[i].Class[j].DefList[k].ID = self.data.Library[i].Class[j].defList[k].ID
				temp[i].Class[j].DefList[k].Level = self.data.Library[i].Class[j].defList[k].Level
			end
		end
	end
	local jsonData = JSON:encode(temp)
	return jsonData
end

function DeveloperEditScriptItemModel:GetModObjMultiLangName(object)
	if object.MultiLangName ~= "" then
		local obj = JSON:decode(object.MultiLangName)
		if obj and obj.originalID then
			return obj.textList[tostring(obj.originalID)]
		end
	end
	return ""
end

-- 清理自定义插件包,加载插件包的时候重新加载
function DeveloperEditScriptItemModel:ClearCuustomMod(tablist)
	for k , v in pairs(tablist) do
		if v.strType ~= "custom" then
			local list = v.defList
			local idlist = v.IDList
			for ix = #(list) , 1 ,-1 do
				local def = list[ix].ObjDef
				if def and def.CopyID and def.CopyID > 0 then
					table.remove(list,ix)
					table.remove(idlist,ix)
				end
			end
		end
	end
end