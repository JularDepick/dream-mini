--声明
local ModsLibPkgRedPoint = Class("ModsLibPkgRedPoint")

--实例
local instance = nil

--获取实例
function ModsLibPkgRedPoint:GetInst()
	if instance == nil then 
		instance = ClassList["ModsLibPkgRedPoint"].instance()
	end 
	return instance
end

--初始化
function ModsLibPkgRedPoint:Init()
	--插件类型定义
	self.STYPE = {};
	self.STYPE.block 	= 1;
	self.STYPE.monster 	= 2;
	self.STYPE.item 	= 3;
	self.STYPE.recipe 	= 4;
	self.STYPE.smelt 	= 5;
	self.STYPE.plot 	= 6;
	self.STYPE.status 	= 7;

	self.data = {};
	self.data.ModelRedPointList = {};		--模型感叹号数据
	self.data.TriggerPluginList = {};		--触发器中使用的插件列表

	--生物ai配置
	self.monster_ai_cfg = {
		["projectile_attack"] 	= {id_name = "projectileid", sType = self.STYPE.item},	--攻击, 投射物
		["hold_monster"] 		= {id_name = "monster_id", sType = self.STYPE.monster}, --抱起生物
		["love_block"] 			= {id_name = "block_id", sType = self.STYPE.block}, 	--喜欢方块
		["beg"] 				= {id_name = "id", sType = self.STYPE.block}, 			--我就看看不说话
		["kick_away"] 			= {id_name = "monster_id", sType = self.STYPE.monster}, --你走开
		["make_trouble"] 		= {id_name = "block_id", sType = self.STYPE.block}, 	--与方块交互
		["target_specific_entity"] 		= {id_name = "atkeeid", sType = self.STYPE.monster}, 	--揍他
		["tempt"] 				= {id_name = "id", sType = 0}, 							--跟着食物走, sType == 0:方块或道具
		["gather"] 				= {id_name = "block_id", sType = self.STYPE.block}, 	--采集
		["pick"] 				= {id_name = "item_id", sType = 0}, 					--拾取
		["store_item"] 			= {id_name = "item_id", sType = 0}, 					--存放
		["get_item"] 			= {id_name = "item_id", sType = self.STYPE.item}, 		--拿取
		["compose_item"] 		= {id_name = "craft_id", sType = self.STYPE.recipe}, 	--制作
		["like_sleep"] 			= {id_name = "sleep_blockid", sType = self.STYPE.block}, --睡觉
		["eat_food"] 			= {id_name = "food_id", sType = 0}, 					--进食
		["hungry"] 				= {id_name = "food_id", sType = 0}, 					--饥饿
	};
end 

-------------------------------外部接口-------------------------------
--搜索所有依赖插件
function ModsLibPkgRedPoint:FindReliantList(originalList)
	--[[
	输入参数和搜索结果都是下面的结构:
	--输入参数: 已勾选的插件
	originalList = {
		{sType = 1, id = 100},
		{sType = 2, id = 408},
	}

	搜索结果: 所有依赖的插件
	reliantList = {
		{sType = 1, id = 100},
		{sType = 2, id = 408},
	}
	]]
	self.data.reliantList = {};

	--1. 扫描触发器使用到的插件列表
	self.data.TriggerPluginList = {};
	self:ScanTriggerPluginList(self.data.TriggerPluginList, originalList);

	if originalList then
		--2. 触发器使用到的插件添加到'originalList'
		self:MergeTriggerPlugin2OriginalPlugin(originalList);

		--3. 查找关联插件
		for i = 1, #originalList do
			self:FindReliantById(originalList, self.data.reliantList, originalList[i]);
		end
	end

	--4. 将触发器使用到的插件列表合并到结果中
	self:MergeTriggerPlugin2OriginalPlugin(self.data.reliantList);

	return self.data.reliantList;
end

--判断插件是否需在依赖列表中, 在则需要勾选
function ModsLibPkgRedPoint:IsInReliantList(node)
	--node: {sType = 1, id = 100}, 待检查的插件
	if self.data.reliantList and node then
		local reliantList = self.data.reliantList;

		for i = 1, #reliantList do
			if node.id == reliantList[i].id and node.sType == reliantList[i].sType then
				return true;
			end
		end
	end

	return false;
end

-------------------------------私有接口-------------------------------
--搜索一个插件的所有依赖
function ModsLibPkgRedPoint:FindReliantById(originalList, reliantList, originalNode)
	local sType = originalNode.sType;
	local id = originalNode.id;
	local resultList = {};

	if sType and id then
		--分类查找
		if sType == self.STYPE.block then
			self:FindReliantById_Block(resultList, id);
		elseif sType == self.STYPE.monster then
			self:FindReliantById_Monster(resultList, id);
		elseif sType == self.STYPE.item then
			self:FindReliantById_Item(resultList, id);
		elseif sType == self.STYPE.recipe then
			self:FindReliantById_Recipe(resultList, id);
		elseif sType == self.STYPE.smelt then
			self:FindReliantById_Smelt(resultList, id);
		elseif sType == self.STYPE.plot then
			self:FindReliantById_Plot(resultList, id);
		elseif sType == self.STYPE.status then
			self:FindReliantById_Status(resultList, id);
		end

		--结果处理
		if resultList and #resultList > 0 then
			for i = 1, #resultList do
				local reid = resultList[i].id;
				if (not self:IsIdInModList(originalList, reid)) and (not self:IsIdInFindList(reliantList, reid)) then
					local isModlib,def = self:GetDefById(resultList[i].sType, reid);
					if def then
						--存在对应的插件
						local modinfo = resultList[i]
						modinfo.orginID = originalNode.id -- 保存旧ID
						modinfo.orginType = originalNode.sType -- 保存旧类型
						table.insert(reliantList, modinfo);
						if resultList[i].isModlib then -- 非插件库的插件引用无需再次遍历
							self:FindReliantById(originalList, reliantList, resultList[i]);
						end
					end
				end
			end
		end
	end
end

--判断当前id是否在插件列表中
function ModsLibPkgRedPoint:IsIdInModList(list, id,orginID)
	if list then
		for i = 1, #list do
			if list[i].id == id or (list[i].orginID and orginID and list[i].orginID == orginID) then
				return true;
			end
		end
	end

	return false;
end
--判断当前id是否在已查找到的插件列表中
function ModsLibPkgRedPoint:IsIdInFindList(list, id)
	if list then
		for i = 1, #list do
			if list[i].id == id then
				return true;
			end
		end
	end

	return false;
end

--获取id对应的插件定义
function ModsLibPkgRedPoint:GetDefById(sType, id)
	local def = nil;
	
	local inMoblib = true
	if sType == self.STYPE.block then
		def = ModEditorMgr:getBlockDefById(id);
		if not def then
			inMoblib = false
			def = DefMgr:getBlockDef(id,false)
		end
	elseif sType == self.STYPE.monster then
		def = ModEditorMgr:getMonsterDefById(id)
		if not def then
			inMoblib = false
			def = DefMgr:getMonsterDef(id,false)
		end
	elseif sType == self.STYPE.item then
		def = ModEditorMgr:getItemDefById(id)
		if not def then
			inMoblib = false
			def = DefMgr:getItemDef(id,false)
		end
	elseif sType == self.STYPE.recipe then
		def = ModEditorMgr:getCraftingDefById(id);
		if not def then
			inMoblib = false
			def = DefMgr:getCraftingDef(id)
		end
	elseif sType == self.STYPE.smelt then
		def = ModEditorMgr:getFurnaceDefById(id);
		if not def then
			inMoblib = false
			def = DefMgr:getFurnaceDef(id)
		end
	elseif sType == self.STYPE.plot then
		def = ModEditorMgr:getNpcPlotDefById(id);
		if not def then
			inMoblib = false
			def = DefMgr:getNpcPlotDef(id)
		end
	elseif sType == self.STYPE.status then
		def = ModEditorMgr:getStatusDefById(id);
		if not def then
			inMoblib = false
			if UseNewModsLib then
                def = ModMgr:tryGetStatusDefEx(id)
            else
                def = DefMgr:getBuffDef(id)
            end
		end
	end

	if inMoblib == false then --修改类插件
		if def and def.CopyID > 0 then
			return inMoblib,def
		end
		return inMoblib,nil
	end
	return inMoblib,def;
end


-------------------------------分类查找-------------------------------
--1. 方块
function ModsLibPkgRedPoint:FindReliantById_Block(resultList, blockId)
	local blockDef = ModEditorMgr:getBlockDefById(blockId);

	if blockDef then
		--1. 方块掉落物
		local ToolMineDrops = blockDef.ToolMineDrops;

		for i = 0, MAX_TOOLMINE_DROP - 1 do
			local dropitemDef = ToolMineDrops[i];
			if dropitemDef then
				local itemId = dropitemDef.item;

				if itemId > 0 then
					-- table.insert(resultList, {sType = self.STYPE.item, id = itemId});
					self:InsertBlockOrItemPlugin(resultList, itemId);
				end
			end
		end
	end
end

--2. 生物
function ModsLibPkgRedPoint:FindReliantById_Monster(resultList, monsterId)
	local monsterDef = ModEditorMgr:getMonsterDefById(monsterId);

	if monsterDef then
		--1. 掉落物
		for i = 0, MAX_MONSTER_DROPITEM - 1 do
			local dropItemId = monsterDef.DropItem[i];
			if dropItemId > 0 then
				-- table.insert(resultList, {sType = self.STYPE.item, id = dropItemId});
				self:InsertBlockOrItemPlugin(resultList, dropItemId);
			end
		end

		--2. 附加效果
		if monsterDef.BuffId > 0 then
			local modblib, def = self:GetDefById(self.STYPE.status, monsterDef.BuffId);
			if def then
				table.insert(resultList, {sType = self.STYPE.status, id = monsterDef.BuffId , isModlib = modblib});
			end
		end

		--3. 特性
		local jsonStr = ModEditorMgr:getMonsterAllAIString(monsterId);
		local aiList = JSON:decode(jsonStr);

		if aiList then
			for i = 1, #aiList do
				local ai_item = aiList[i];
				local ai_name = ai_item["name"];
				
				-- if ai_name == "projectile_attack" then
				-- 	--(3.1) 攻击--投射物
				-- 	local projectileid = ai_item["projectileid"] or 0;
				-- 	if projectileid > 0 then
				-- 		table.insert(resultList, {sType = self.STYPE.item, id = projectileid});
				-- 	end
				-- end

				if self.monster_ai_cfg[ai_name] then
					local id_name = self.monster_ai_cfg[ai_name].id_name; 
					local _sType = self.monster_ai_cfg[ai_name].sType;
					local _id = ai_item[id_name];

					if _id and _id > 0 then
						if _sType == 0 then
							self:InsertBlockOrItemPlugin(resultList, _id);
						else
							local modblib, def = self:GetDefById(_sType, _id);
							if def then
								table.insert(resultList, {sType = _sType, id = _id, isModlib = modblib});
							end
						end
					end
				end
			end
		end

		--4. npc商店
		local npcShopCount = ModEditorMgr:getCustomNpcShopCount();
		if npcShopCount > 0 then
			for i = 1, npcShopCount do
				local shopDef = ModEditorMgr:getNpcShopDef(i - 1);
				
				if shopDef then
					if DefMgr:getNpcShopNpcInnerId(shopDef.sInnerKey, shopDef.iShopID / 100, shopDef.iShopID / 100) == monsterId then
						--是当前生物的npc商店
						local goodsCount = shopDef:getSkuSize();

						for goodsIndex = 1, goodsCount do
							local goodsDef = shopDef:getNpcShopSkuDefByIdx(goodsIndex - 1);

							if goodsDef then
								local iItemID = goodsDef.iItemID;
								if iItemID > 0 then
									self:InsertBlockOrItemPlugin(resultList, iItemID);
								end
								-- 商店消耗的道具
								local icost1 = math.floor(goodsDef.iCostItemInfo1 / 1000)
								if icost1 > 0 then
									self:InsertBlockOrItemPlugin(resultList, icost1);
								end
								local icost2 = math.floor(goodsDef.iCostItemInfo2 / 1000)
								if icost2 > 0 then
									self:InsertBlockOrItemPlugin(resultList, icost2);
								end
							end
						end
					end
				end
			end
		end
	end
end

--3. 道具
function ModsLibPkgRedPoint:FindReliantById_Item(resultList, itemId)
	local CanInsertID = function(destId)
		if destId and destId > 0 and destId ~= itemId then
			return true;
		end
	
		return false;
	end

	local itemDef = ModEditorMgr:getItemDefById(itemId);

	if itemDef then
		--1. 修理材料
		local toolDef = ModEditorMgr:getToolDefById(itemId);
		if toolDef then
			local RepairId = toolDef.RepairId;
			
			if CanInsertID(RepairId[0]) then
				-- table.insert(resultList, {sType = self.STYPE.item, id = RepairId[0]});
				self:InsertBlockOrItemPlugin(resultList, RepairId[0]);
			end
		end

		--2. 弹药
		local toolDef = ModEditorMgr:getToolDefById(itemId);
		if toolDef then
			local ConsumeID = toolDef.ConsumeID;
			
			if CanInsertID(ConsumeID) then
				local modblib, def = self:GetDefById(self.STYPE.item, ConsumeID);
				if def then
					table.insert(resultList, {sType = self.STYPE.item, id = ConsumeID, isModlib = modblib});
				end
			end
		end

		--3. 枪的子弹
		local gunDef = ModEditorMgr:getGunDefById(itemId);
		if gunDef then
			local BulletID = gunDef.BulletID;
			
			if CanInsertID(BulletID) then
				local modblib, def = self:GetDefById(self.STYPE.item, BulletID);
				if def then
					table.insert(resultList, {sType = self.STYPE.item, id = BulletID, isModlib = modblib});
				end
			end
		end

		--4. 包裹: 消耗道具
		local packDef = ModEditorMgr:getPackGiftDefByItemID(itemId);
		if packDef then
			local iCostItemInfo = packDef.iCostItemInfo;
			local infoId = math.floor(iCostItemInfo / 1000);
			
			if CanInsertID(infoId) then
				-- table.insert(resultList, {sType = self.STYPE.item, id = infoId});
				self:InsertBlockOrItemPlugin(resultList, infoId);
			end

			--5. 包裹: 包含物品
			local count = packDef:getPackItemListSize();
			for i = 1, count do
				local packitemDef = packDef:getPackItemDefByIdx(i - 1);
				if packitemDef then
					local containedItemId = math.floor(packitemDef.iItemInfo / 1000);

					if CanInsertID(containedItemId) then
						-- table.insert(resultList, {sType = self.STYPE.item, id = containedItemId});
						self:InsertBlockOrItemPlugin(resultList, containedItemId);
					end
				end
			end
		end

		--6. 道具技能
		--local itemskillList = GetItemAllSkill(itemId);
		local jsonStr = ModEditorMgr:getItemAllSkillString(itemId);
		local itemskillList = JSON:decode(jsonStr);
		if itemskillList then
			for i=1, #(itemskillList) do
				local feature_item_name = itemskillList[i].name
				local feature_item = itemskillList[i];--ItemSkillTable[feature_item_name]

				--(1) 消耗, 统一处理(因为存储结构是一样的)
				if feature_item["Costs"] and feature_item["Costs"][1] and feature_item["Costs"][1]["CostType"] == 2 then
					local CostTargetId = feature_item["Costs"][1]["CostTarget"] or 0;
					if CostTargetId > 0 then
						if CanInsertID(CostTargetId) then
							self:InsertBlockOrItemPlugin(resultList, CostTargetId);
						end
					end
				end

				if feature_item_name == "feature_block" then
					--(1) 方块操作
					--(1.1)放置、替换
					if feature_item["Functions"] and feature_item["Functions"][1] and feature_item["Functions"][1]["ActionType"] > 0 then
						local blockId = feature_item["Functions"][1]["BlockID"] or 0;
						if blockId > 0 then
							local modblib, def = self:GetDefById(self.STYPE.block, blockId);
							if def then
								table.insert(resultList, {sType = self.STYPE.block, id = blockId, isModlib = modblib});
							end
						end
					end

					--(1.2) 消耗
					-- if feature_item["Costs"] and feature_item["Costs"][1] and feature_item["Costs"][1]["CostType"] == 2 then
					-- 	local CostTargetId = feature_item["Costs"][1]["CostTarget"] or 0;
					-- 	if CostTargetId > 0 then
					-- 		if CanInsertID(CostTargetId) then
					-- 			self:InsertBlockOrItemPlugin(resultList, CostTargetId);
					-- 		end
					-- 	end
					-- end
				elseif feature_item_name == "feature_buff" or feature_item_name == "feature_buff_throw" then
					--(2) 添加效果
					--(2.1)效果
					if feature_item["Functions"] and feature_item["Functions"][1] and feature_item["Functions"][1]["BuffID"] > 0 then
						local BuffID = feature_item["Functions"][1]["BuffID"] or 0;
						if BuffID > 0 then
							local modblib, def = self:GetDefById(self.STYPE.status, BuffID);
							if def then
								table.insert(resultList, {sType = self.STYPE.status, id = BuffID , isModlib = modblib});
							end
						end
					end

					--(2.2) 消耗
					-- if feature_item["Costs"] and feature_item["Costs"][1] and feature_item["Costs"][1]["CostType"] == 2 then
					-- 	local CostTargetId = feature_item["Costs"][1]["CostTarget"] or 0;
					-- 	if CostTargetId > 0 then
					-- 		if CanInsertID(CostTargetId) then
					-- 			self:InsertBlockOrItemPlugin(resultList, CostTargetId);
					-- 		end
					-- 	end
					-- end
				elseif feature_item_name == "feature_attack" then
					--(3) 攻击
				elseif feature_item_name == "feature_call_monster" then
					--(4) 召唤生物
					if feature_item["Functions"] and feature_item["Functions"][1] and feature_item["Functions"][1]["MobID"] > 0 then
						local MobID = feature_item["Functions"][1]["MobID"] or 0;
						if MobID > 0 then
							local modblib, def = self:GetDefById(self.STYPE.monster, MobID);
							if def then
								table.insert(resultList, {sType = self.STYPE.monster, id = MobID, isModlib = modblib});
							end
						end
					end
				elseif feature_item_name == "feature_throw" then
					--(5) 发射投掷物
					if feature_item["Functions"] and feature_item["Functions"][1] and feature_item["Functions"][1]["ProjectileID"] > 0 then
						local ProjectileID = feature_item["Functions"][1]["ProjectileID"] or 0;
						if ProjectileID > 0 then
							local modblib, def = self:GetDefById(self.STYPE.item, ProjectileID);
							if def then
								table.insert(resultList, {sType = self.STYPE.item, id = ProjectileID, isModlib = modblib});
							end
						end
					end
				end
			end
		end
	end
end

--4. 配方
function ModsLibPkgRedPoint:FindReliantById_Recipe(resultList, recipeId)
	local inMoblib, recipeDef = self:GetDefById(self.STYPE.recipe, recipeId);

	if recipeDef then
		-- 结果
		if recipeDef.ResultID > 0 then
			-- table.insert(resultList, {sType = self.STYPE.item, id = recipeDef.ResultID});
			self:InsertBlockOrItemPlugin(resultList, recipeDef.ResultID);
		end

		--材料
		local MaterialIDList = recipeDef.MaterialID;
		for i = 1, 9 do
			local MaterialId = MaterialIDList[i - 1];
			if MaterialId > 0 then
				-- table.insert(resultList, {sType = self.STYPE.item, id = MaterialId});
				self:InsertBlockOrItemPlugin(resultList, MaterialId);
			end
		end
	end
end

--5. 熔炼
function ModsLibPkgRedPoint:FindReliantById_Smelt(resultList, smeltId)
	local inMoblib, smeltDef = self:GetDefById(self.STYPE.smelt, smeltId);

	if smeltDef then
		--材料
		if smeltDef.MaterialID > 0 then
			-- table.insert(resultList, {sType = self.STYPE.item, id = smeltDef.MaterialID});
			self:InsertBlockOrItemPlugin(resultList, smeltDef.MaterialID);
		end

		--获得
		if smeltDef.Result > 0 then
			-- table.insert(resultList, {sType = self.STYPE.item, id = smeltDef.Result});
			self:InsertBlockOrItemPlugin(resultList, smeltDef.Result);
		end
	end
end

--6. 剧情
function ModsLibPkgRedPoint:FindReliantById_Plot(resultList, plotId)
	local inMoblib, plotDef = self:GetDefById(self.STYPE.plot, plotId);

	if plotDef then
		--触发目标
		if plotDef.InteractID > 0 then

			local modblib, def = self:GetDefById(self.STYPE.monster, plotDef.InteractID);
			if def then
				table.insert(resultList, {sType = self.STYPE.monster, id = plotDef.InteractID, isModlib = modblib});
			end
		end

		-- 前置条件
		local conditionNum = plotDef:getConditionNum();
		if conditionNum > 0 then
			local condition = plotDef:getConditionDef(0);
			if condition then
				if condition.Type == 1 then
					--前置任务
					-- local taskNum = condition:GetTaskIDsNum();
					-- for i = 1, taskNum do
					-- 	local task = condition:GetTaskIDByIndex(i - 1);
					-- end
				elseif condition.Type == 3 then
					--拥有道具
					if condition.ItemID > 0 then
						local modblib, def = self:GetDefById(self.STYPE.item, condition.ItemID);
						if def then
							table.insert(resultList, {sType = self.STYPE.item, id = condition.ItemID, isModlib = modblib});
						end
					end
				end
			end
		end

		--任务不分别去找, 直接找本剧情创建的所有任务
		local taskNum = plotDef:getCreateTaskIDNum();
		for i = 1, taskNum do
			local taskId = plotDef:getCreateTaskID(i - 1);
			if taskId > 0 then
				local taskDef = ModEditorMgr:getNpcTaskDefById(taskId);
				if taskDef then
					--任务目标
					local num = taskDef:getTaskContentDeNum();
					for j = 1, num do
						local contentDef = taskDef:getTaskContentDef(j - 1);
						if contentDef then
							if contentDef.Type == 1 then
								--击败生物
								if contentDef.ID > 0 then
									local modblib, def = self:GetDefById(self.STYPE.monster, contentDef.ID);
									if def then
										table.insert(resultList, {sType = self.STYPE.monster, id = contentDef.ID ,isModlib = modblib})
									end
								end
							elseif contentDef.Type == 2 then
								--交付道具
								if contentDef.ID > 0 then
									-- table.insert(resultList, {sType = self.STYPE.item, id = contentDef.ID});
									self:InsertBlockOrItemPlugin(resultList, contentDef.ID);
								end
							end
						end
					end

					--任务奖励
					local num = taskDef:getTaskRewardDeNum();
					for j = 1, num do
						local rewardDef = taskDef:getTaskRewardDef(j - 1);
						if rewardDef and rewardDef.Type == 0 then
							if rewardDef.ID > 0 then
								-- table.insert(resultList, {sType = self.STYPE.item, id = rewardDef.ID});
								self:InsertBlockOrItemPlugin(resultList, rewardDef.ID);
							end
						end
					end
				end
			end
		end
	end
end

--7. 状态 属性没有引用插件的情况
function ModsLibPkgRedPoint:FindReliantById_Status(resultList, statusId)
	-- local statusDef = self:GetDefById(self.STYPE.status, statusId);
end

--添加方块或道具插件到结果列表: 例如像掉落物这种, 可以是一个方块插件, 也可以是一个道具插件
function ModsLibPkgRedPoint:InsertBlockOrItemPlugin(resultList, _id)
	local isModlib,def = self:GetDefById(self.STYPE.block, _id);
	if def then
		--1. 是方块类型插件
		table.insert(resultList, {sType = self.STYPE.block, id = _id,isModlib = isModlib});
	else
		isModlib,def = self:GetDefById(self.STYPE.item, _id);

		if nil == def then
			isModlib ,def = false, DefMgr:getItemDef(_id);
		end

		if def then
			--2. !!!注意:生物蛋是在道具插件中, 但代表的是一个生物插件
			if def.CopyID == 13400 then
				local monsterId = def.InvolvedID;
				isModlib,def = self:GetDefById(self.STYPE.monster, monsterId)
				if def then
					table.insert(resultList, {sType = self.STYPE.monster, id = monsterId ,isModlib = isModlib});
				end
			else
				--是道具类型插件
				table.insert(resultList, {sType = self.STYPE.item, id = _id,isModlib = isModlib});
			end
		end
	end
end


-------------------------------模型感叹号-------------------------------
--外部接口: 搜索所有使用了购买的模型的插件(每次勾选或取消勾选都调用一次本接口)
function ModsLibPkgRedPoint:FindAllBoughtModel(originalList)
	--[[
	--输入参数: 已勾选的插件
	originalList = {
		{sType = 1, id = 100},
		{sType = 2, id = 408},
	}
	self.data.ModelRedPointList = {
		--插件类型tab               哪个插件   编辑页面tab标签
		{sType = self.STYPE.block, id = 100, tabIndex = 1},
		{sType = self.STYPE.item, id = 100, tabIndex = 1},
	}
	]]
	self.data.ModelRedPointList = {};

	if nil == originalList then
		--为空, 则检测所有的插件
		originalList = self:OrganiseOriginalListForModel();
	end

	if originalList then
		for i = 1, #originalList do
			local originalNode = originalList[i];
			local sType = originalNode.sType;
			local id = originalNode.id;

			if sType and id then
				--分类查找
				if sType == self.STYPE.block then
					self:FindBoughtModel_Block(self.data.ModelRedPointList, id);
				elseif sType == self.STYPE.monster then
					self:FindBoughtModel_Monster(self.data.ModelRedPointList, id);
				elseif sType == self.STYPE.item then
					self:FindBoughtModel_Item(self.data.ModelRedPointList, id);
				end
			end
		end
	end

	--扫描触发器完整性信息(TODO:先加在这里)
	-- self:ScanTriggerRedPointInfo(originalList);
	--TODO:test
	-- for i = 1, #originalList do
	-- 	self:CheckTriggerRedPoint(originalList[i].sType, originalList[i].id);
	-- end

	return self.data.ModelRedPointList;
end

--外部接口: 检查模型感叹号: tab标签是否需要显示叹号
function ModsLibPkgRedPoint:CheckModelRedPoint(sType, id, tabIndex)
	--判断sType时: id、tabIndex为nil
	--判断id时: tabIndex为nil
	if self.data.ModelRedPointList then
		if tabIndex then
			--1. 插件格子点开详情时左侧标签(外观、属性...), 暂时用不上, 固定为'外观'table按钮
			for i = 1, #self.data.ModelRedPointList do
				local node = self.data.ModelRedPointList[i];
				if sType == node.sType and id == node.id and tabIndex == node.tabIndex then
					return true;
				end
			end
		elseif id then
			--2. 插件格子
			for i = 1, #self.data.ModelRedPointList do
				local node = self.data.ModelRedPointList[i];
				if id == node.id then
					-- return true;
					return true, node.equipModelList;
				end
			end
		elseif sType then
			--3. 插件类型左侧标签(方块、生物、道具...)
			for i = 1, #self.data.ModelRedPointList do
				local node = self.data.ModelRedPointList[i];
				if sType == node.sType then
					return true;
				end
			end
		end
	end

	return false;
end

--外部接口: 单个插件模型修改--------------------------
function ModsLibPkgRedPoint:PluginModelChanged(sType, id)
	if sType and id then
		if sType == self.STYPE.block then
			self:DeleteBoughtModel(self.data.ModelRedPointList, self.STYPE.block, id);
			self:FindBoughtModel_Block(self.data.ModelRedPointList, id);
		elseif sType == self.STYPE.monster then
			self:DeleteBoughtModel(self.data.ModelRedPointList, self.STYPE.monster, id);
			self:FindBoughtModel_Monster(self.data.ModelRedPointList, id);
		elseif sType == self.STYPE.item then
			self:DeleteBoughtModel(self.data.ModelRedPointList, self.STYPE.item, id);
			self:FindBoughtModel_Item(self.data.ModelRedPointList, id);
		end
	end
end

--------------------------私有接口: 组织所有插件数据--------------------------
function ModsLibPkgRedPoint:OrganiseOriginalListForModel()
	local originalList = {};
	local modsList = GetInst("ModsLibDataManager"):GetBlockList(true);

	if modsList then
		for i = 1, #modsList do
			table.insert(originalList, {sType = self.STYPE.block, id = modsList[i].ID});
		end
	end

	modsList = GetInst("ModsLibDataManager"):GetActorList(true);
	if modsList then
		for i = 1, #modsList do
			table.insert(originalList, {sType = self.STYPE.monster, id = modsList[i].ID});
		end
	end

	modsList = GetInst("ModsLibDataManager"):GetItemList(true);
	if modsList then
		for i = 1, #modsList do
			table.insert(originalList, {sType = self.STYPE.item, id = modsList[i].ID});
		end
	end

	return originalList;
end

--------------------------私有接口: 模型是否为购买的--------------------------
function ModsLibPkgRedPoint:IsModelBought(sType, filename)
	if filename then
		if self:isPureNumber(filename) and string.len(filename) > 10 then
			--是一个自定义模型的id: 纯数字且长度>15

			local customModel = FullyCustomModelMgr:findFullyCustomModel(EQUIP_MODEL_CLASS, filename, true);
			if customModel then
				--是官方预定义的部件模型
				print(filename .. "is official custom model");
				return false;
			end

			customModel = CustomModelMgr:getCustomModel(RES_MODEL_CLASS, filename);
			if not customModel then
				customModel = CustomModelMgr:getCustomModel(MAP_MODEL_CLASS, filename);
			end

			if customModel then
				if CustomModelMgr:isDownloadCM(filename) then
					return true;
				end

				return false;
			else
				customModel = CustomModelMgr:findCustomActorModelData(RES_MODEL_CLASS, filename);
				if not customModel then
					customModel = CustomModelMgr:findCustomActorModelData(MAP_MODEL_CLASS, filename);
				end

				if not customModel then
					customModel = FullyCustomModelMgr:findFullyCustomModel(RES_MODEL_CLASS, filename, true);
				end

				if not customModel then
					customModel = FullyCustomModelMgr:findFullyCustomModel(MAP_MODEL_CLASS, filename, true);
				end

				if customModel then
					local author_uin = customModel:getAuthUin();
					local uin = AccountManager:getUin();
					if author_uin == uin then
						return false;
					else
						return true;
					end
				else
					--如果始终都找不到自定义模型的定义, 那么可以认为是别的用户下载的, 故加载不到
					return true;
				end
			end
		else
			print("不是自定义模型id");
			return false;
		end
	end

	return false;
end

--判断是否为纯数字
function ModsLibPkgRedPoint:isPureNumber(content)
	local lenInByte = #tostring(content)
	local i = 1
	local numberCount = 0
	while (i <= lenInByte) do
		local curByte = string.byte(content, i)
		if curByte >= 48 and curByte <= 57 or curByte == 45 or curByte == 95 then
			--数字
			numberCount = numberCount + 1                                                 
		end                                              
		i = i + 1                                                            
	end
	if numberCount == lenInByte then 
		return true 
	else
		return false 
	end 
end

--------------------------私有接口: 模型感叹号分类查找--------------------------
function ModsLibPkgRedPoint:AddBoughtModel(resultList, sType, id, tabIndex, equipModelList)
	local node = {};
	node.sType = sType;
	node.id = id;
	node.tabIndex = tabIndex;

	if equipModelList then
		node.equipModelList = equipModelList;
	end

	if resultList then
		for i = 1, #resultList do
			if resultList[i].sType == sType and resultList[i].id == id then
				resultList[i] = node;
				return;
			end
		end
	end

	table.insert(resultList, node);
end

function ModsLibPkgRedPoint:DeleteBoughtModel(resultList, sType, id, tabIndex)
	if resultList then
		for i = 1, #resultList do
			if resultList[i].sType == sType and resultList[i].id == id then
				table.remove(resultList, i);
				break;
			end
		end
	end
end

function ModsLibPkgRedPoint:FindBoughtModel_Block(resultList, blockId)
	local id = blockId;
	local sType = self.STYPE.block;
	local tabIndex = 1;
	local isModlib, def = self:GetDefById(sType, id);

	if def then
		if def.Type == "custombasic" or def.Type == "fullycustomblock" or def.Type == "importmodel" then
			--方块模型是一个自定义模型
			if self:IsModelBought(sType, def.Texture2) then
				self:AddBoughtModel(resultList, sType, id, tabIndex);
			end
		end
	end
end

function ModsLibPkgRedPoint:FindBoughtModel_Monster(resultList, monsterId)
	local id = monsterId;
	local sType = self.STYPE.monster;
	local tabIndex = 1;
	local isModlib,def = self:GetDefById(sType, id);

	if def then
		if def.ModelType == MONSTER_CUSTOM_MODEL or def.ModelType == MONSTER_FULLY_CUSTOM_MODEL or def.ModelType == MONSTER_IMPORT_MODEL then
			--生物模型是一个自定义模型
			if self:IsModelBought(sType, def.Model) then
				self:AddBoughtModel(resultList, sType, id, tabIndex);
			end
		end
	end
end

function ModsLibPkgRedPoint:FindBoughtModel_Item(resultList, itemId)
	local id = itemId;
	local sType = self.STYPE.item;
	local tabIndex = 1;
	local isModlib,def = self:GetDefById(sType, id);

	if def then
		--装备部件模型
		local isEquipModelBought = false;
		local equipModelList = {false, false, false, false};	--第一个为道具模型, 后三个为部件模型
		local equipDef = ModEditorMgr:getItemEquipDefById(itemId);
		if equipDef then
			for i = 1, MAX_EQUIPMENTPART_COUNT do
				local partDef = equipDef.partDef[i - 1];
				
				if partDef then
					if partDef.RelevantID == 0 and partDef.Model and partDef.Model ~= "" then
						if self:IsModelBought(sType, partDef.Model) then
							--self:AddBoughtModel(resultList, sType, id, tabIndex);
							isEquipModelBought = true;
							equipModelList[i + 1] = true;
						end
					end
				end
			end
		end

		--道具模型
		local isItemModelBought = false;
		if def.MeshType == CUSTOM_GEN_MESH or def.MeshType == FULLY_CUSTOM_GEN_MESH or def.MeshType == IMPORT_MODEL_GEN_MESH then
			--道具模型是一个自定义模型
			if self:IsModelBought(sType, def.Model) then
				-- self:AddBoughtModel(resultList, sType, id, tabIndex);
				isItemModelBought = true;
				equipModelList[1] = true;
			end
		end

		if isItemModelBought or isEquipModelBought then
			self:AddBoughtModel(resultList, sType, id, tabIndex, equipModelList);
		end
	end
end

-------------------------------触发器完整性红点-------------------------------
--外部接口: 检测触发器完整性
-- function ModsLibPkgRedPoint:CheckTriggerRedPoint(sType, id)
-- 	--sType:插件类型: 判断sType时: id为nil
-- 	--id:插件id:
-- 	if self.data.TriggerRedPointList then
-- 		if id then
-- 			for i = 1, #self.data.TriggerRedPointList do
-- 				local node = self.data.TriggerRedPointList[i];
-- 				if id == node.id then
-- 					return true;
-- 				end
-- 			end
-- 		elseif sType then
-- 			for i = 1, #self.data.TriggerRedPointList do
-- 				local node = self.data.TriggerRedPointList[i];
-- 				if sType == node.sType then
-- 					return true;
-- 				end
-- 			end
-- 		end
-- 	end

-- 	return false;
-- end

--私有接口: 扫描所有插件的触发器的完整性信息
function ModsLibPkgRedPoint:ScanTriggerPluginList(pluginResultList, originalList)
	--modId: 插件id
	--[[
	self.data.TriggerPluginList = {
		--插件类型tab               哪个插件
		{sType = self.STYPE.block, id = 100},
		{sType = self.STYPE.item, id = 100},
	}
	]]

	-- originalList = {
	-- 	{sType = 1, id = 100},
	-- 	{sType = 2, id = 408},
	-- }

	if originalList and #originalList > 0 then
		local pluginClassName = {"block", "actor", "item", "craft", "furnace", "plot", "status"};
		
		for i = 1, #originalList do
			local modID = originalList[i].id;
			local sType = originalList[i].sType;
			
			--1. 获取触发器组列表
			local handleType = {};
			local name = pluginClassName[sType];
			handleType.name = name .. "local";
			handleType.require = {};
			handleType.require[name .. "id"] = modID;
			handleType.scripttype = 2;

			-- OpenDeveloperEditTriggerWindow(param)
			--PluginDeveloperGetHandleType()

			-- local owid = PluginDeveloperGetMapID();	--TODO:???这个接口获取的owid为nil
			local owid = nil;
			if CurWorld and CurWorld.getOWID then
				owid = CurWorld:getOWID();
			end

			local groupDataList = ScriptSupportCtrl:getScriptList(owid, handleType);

			--2. 遍历触发器条目, 找出用到的插件列表
			local resultList = {};
			self:FindPluginListInTrigger(resultList, groupDataList,modID);

			--如果不在原始列表中, 则插入
			local tempList = {};
			for j = 1, #resultList do
				local id = resultList[j].id;
				local orginID = resultList[j].orginID;
				if (not self:IsIdInModList(originalList, id,orginID)) and (not self:IsIdInFindList(pluginResultList,id)) then
					table.insert(pluginResultList, {sType = resultList[j].sType, id = resultList[j].id ,orginID = modID , orginType = originalList[i].sType});
					if resultList[j].isModlib then --如果引用的不是插件库的则不用再递归检测
						table.insert(tempList, {sType = resultList[j].sType, id = resultList[j].id});
					end
				end
			end

			--3. 得到了插件列表, 然后查找相关依赖
			if tempList and #tempList > 0 then
				--递归
				self:ScanTriggerPluginList(pluginResultList, tempList);
			end
		end
	end
end

--私有接口: 找出触发器中的所有插件
function ModsLibPkgRedPoint:FindPluginListInTrigger(resultList, groupDataList,modID)
	--TODO:
	if groupDataList then
		for i = 1, #groupDataList do
			local group = groupDataList[i];
			
			for groupIndex = 1, #group do
				local triggerData = group[groupIndex];

				--1. 事件
				self:AnalyseTriggerData(resultList, triggerData.event,modID);

				--2. 条件
				self:AnalyseTriggerData(resultList, triggerData.condition,modID);

				--3. 行为
				self:AnalyseTriggerData(resultList, triggerData.action,modID);
			end
		end
	end
end

--私有接口: 分析事件、条件、行为数据
function ModsLibPkgRedPoint:AnalyseTriggerData(resultList, data,modID)
	if data then
		for i = 1, #data do
			local factor = data[i].factor;
			local paramList = data[i].param;

			if paramList then
				for j = 1, #paramList do
					--分析参数列表
					if 'table' == type(paramList[j]) then
						--解析参数
						local tempResultList = {};
						self:ParseTriggerParam(tempResultList, paramList[j]);

						for k = 1, #tempResultList do
							if tempResultList[k].sType > 0 and tempResultList[k].id > 0 then
								--自定义效果触发器中id做了转换
								if tempResultList[k].sType == self.STYPE.status then
									tempResultList[k].id = ScriptSupportFunc:Buff2Csvid(tempResultList[k].id);
								end

								local isModlib, def = self:GetDefById(tempResultList[k].sType, tempResultList[k].id);
								if def then
									--是插件类型
									table.insert(resultList, {sType = tempResultList[k].sType, id = tempResultList[k].id ,orginID = modID,isModlib = isModlib});
								end
							end
						end
					else
						--值类型
					end
				end
			end
		end
	end
end

--私有接口: 获取触发器参数类型对应的插件类型
function ModsLibPkgRedPoint:ParseTriggerParam(tempResultList, paramNode)
	local typeList = {
		[self.STYPE.block] 	= {1025, },
		[self.STYPE.monster] = {1032, },
		[self.STYPE.item] 	= {1028, 1029, 1030,1055},
		[self.STYPE.recipe] = {},
		[self.STYPE.smelt] 	= {},
		[self.STYPE.plot] 	= {},
		[self.STYPE.status] = {1037, },
	};

	if 1042 == paramNode.paramtype then
		--1. 是私有变量, 变量库类型参考(ssVar.lua: SSClassVar.VARTYPE)
		local varId = paramNode.param;
		local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns()
		if SSLibVar then
			local info = SSLibVar:GetLibvar(varId);
			if info then
				local _sType = 0;
				local pluginId = info.def or 0;

				if info.vartype == SSClassVar.VARTYPE.BLOCKTYPE then
					_sType = self.STYPE.block;
				elseif info.vartype == SSClassVar.VARTYPE.ITEMTYPE then
					_sType = self.STYPE.item;
				elseif info.vartype == SSClassVar.VARTYPE.ACTORID then
					_sType = self.STYPE.monster;
				end

				if _sType > 0 then
					table.insert(tempResultList, {sType = _sType, id = pluginId});
				end
			end
		end

		return;
	end

	for sType = 1, #typeList do
		if typeList[sType] and #typeList[sType] > 0 then
			for j = 1, #typeList[sType] do
				if typeList[sType][j] == paramNode.paramtype then
					--2. 参数是插件类型, 则解析插件id和类型
					local pluginId = 0;

					if 	paramNode.factor == DeveloperEnumTypeID or paramNode.factor == DeveloperObjTypeID or
						paramNode.factor == DeveloperTriggerTypeID or paramNode.factor == DeveloperScriptTypeID or
						paramNode.factor == DeveloperDevGoodsFactorID then
						--这里种参数肯定不是插件类型
						print("ignore");
					elseif paramNode.factor == DeveloperVariableTypeID then
						--1. 是变量库, 则'paramNode.param'存放的是变量库id, 去变量库查找
						local varId = paramNode.param;
						-- local info = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):GetScopeTypeVar(varId)
						-- pluginId = info and info.def or 0;
						local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns()
						if SSLibVar then
							local info = SSLibVar:GetLibvar(varId);
							pluginId = info and info.def or 0;
						end

						if sType == self.STYPE.block or sType == self.STYPE.item then
							self:InsertBlockOrItemPlugin(tempResultList, pluginId);
						else
							table.insert(tempResultList, {sType = sType, id = pluginId});
						end
					elseif paramNode.factor == DeveloperLibraryTypeID then
						--2. 是素材库, 插件id=paramNode.param.param
						pluginId = paramNode.param.param;
						if sType == self.STYPE.block or sType == self.STYPE.item then
							self:InsertBlockOrItemPlugin(tempResultList, pluginId);
						else
							table.insert(tempResultList, {sType = sType, id = pluginId});
						end
					else
						--3. 是函数, 递归解析
						if paramNode.param then
							for k = 1, #paramNode.param do
								self:ParseTriggerParam(tempResultList, paramNode.param[k]);
							end
						end
					end
				end
			end
		end
	end
end

--内部接口: 将触发器中使用到的插件合并到待检测插件列表中, 然后统一检测关联性
function ModsLibPkgRedPoint:MergeTriggerPlugin2OriginalPlugin(originalList)
	if self.data.TriggerPluginList then
		for i = 1, #self.data.TriggerPluginList do
			local _sType = self.data.TriggerPluginList[i].sType;
			local _id = self.data.TriggerPluginList[i].id;
			local Modid = self.data.TriggerPluginList[i].orginID or 0
			local orgtype = self.data.TriggerPluginList[i].orginType or 0
			local bNeedAdd = true;
			
			for j = 1, #originalList do
				if originalList[j].sType == _sType and originalList[j].id == _id  and originalList[j].orginID == Modid  then
					--已经存在了
					bNeedAdd = false;
					break;
				end
			end

			if bNeedAdd then
				table.insert(originalList, {sType = _sType, id = _id,orginID = Modid,orginType = orgtype});
			end
		end
	end
end

local GModkeyType = 
{
	[2] = "block",
	[3] = "actor",
	[4] = "item",
	[5] = "craft",
	[6] = "furnace",
	[7] = "plot",
	[8] = "status",
}
--获取缓存中某个类型是否显示红点
function ModsLibPkgRedPoint:GetIsShowRedSign(modtype, defId)
	if not modtype then return false end
	local smodtype = GModkeyType[modtype] or modtype
	if not smodtype or type(smodtype)~="string" then return false end

	local signInfo = GetInst("ModsLibPkgManager"):LoadPkgRedSignInfo()
	if not signInfo then return false end

	if not defId then --取Tab左边栏数据
		for key, val in pairs(signInfo) do
			if string.find(key, smodtype)~=nil then return true end
		end	
	else --取cellItem数据
		local newkey = smodtype..'-'..defId
		for key, val in pairs(signInfo) do
			if key == newkey then return true end
		end	
	end
	
	return false
end
--设置缓存中某个类型是否显示红点
function ModsLibPkgRedPoint:SetIsShowRedSign(curType, doshow)
	local name = curType.name or ""
	if string.find(name, 'local')==nil then return end
	local modtype = string.gsub(name, 'local', '')
	local defId = curType.require[modtype..'id']
	if not defId then return end

	if not modtype then return false end
	local smodtype = GModkeyType[modtype] or modtype
	if not smodtype then return false end

	local signInfo = GetInst("ModsLibPkgManager"):LoadPkgRedSignInfo()
	if not signInfo then signInfo = {} end

	local newkey = smodtype..'-'..defId
	if not doshow then
		signInfo[newkey] = nil
	else
		signInfo[newkey] = AcceSignType_RedPoint
	end
	
	GetInst("ModsLibPkgManager"):SavePkgRedSignInfo(signInfo)
end

--获取GameMod某个类型是否显示红点
function ModsLibPkgRedPoint:GetModRedSignCheck(uuid, modtype, uitype, defId)
	if not uuid or not modtype then return false end

	local currMod = ModMgr:getMapModByUUID(uuid)
	if not currMod then return false end
	
	local checkRedPt = false
	if uitype == "tab" then --左边栏Tab键
		checkRedPt = currMod:getShowTabsAcceSign(AcceSignType_RedPoint, modtype)
	else --cellItem键
		local PluginAllocate = SSMgrResource:GetPluginAllocate()
		local orginID = PluginAllocate:TransfomCurrent2Origin(uuid, modtype, defId,true)
		if not orginID then return false end

		checkRedPt = currMod:getShowCellAcceSign(AcceSignType_RedPoint, modtype, orginID)
	end

	return checkRedPt
end

--设置GameMod某个类型是否显示红点
function ModsLibPkgRedPoint:SetModRedSignCheck(curType, isShow)
	local packetID = curType and curType.modpacketid
	if not packetID then 
		self:SetIsShowRedSign(curType, isShow); return;
	end

	local name = curType.name
	if string.find(name, 'local')==nil then return end
	local modtype = string.gsub(name, 'local', '')
	local defId = curType.require[modtype..'id']
	if not defId then return end
	
	local currMod = ModMgr:getMapModByUUID(packetID)
	if not currMod then return end
	
	currMod:setShowCellAcceSign(AcceSignType_RedPoint, modtype, defId, isShow)
end
