--声明
local ShopWareInfoModel = Class("ShopWareInfoModel",ClassList["UIBaseModel"])

--创建
function ShopWareInfoModel:Create(param)
	return ClassList["ShopWareInfoModel"].new(param)
end

--初始化
function ShopWareInfoModel:Init()
	
end

--确认按钮类型
--规则:
--[[
	按钮类型:
	1. 确认
	2. 全部回收
	3. 使用
	4. 提取
	5. 全部使用, 使用
	6. 全部回收, 解锁
	
	老逻辑
	if 可回收 then
		if 已解锁 then
			确认
		else
			解锁
		end
	else
		if 是仓库使用物品 then
			使用
		elseif 未解锁 then
			解锁
		elseif 可提取
			if 游戏内 then
				提取
			else
				确定
			end
		end
	end

	--修改为
	if 是仓库使用物品 then
		if 数量 > 1 then
			5: 全部使用_ 使用
		else
			3: 使用
		end
	else
		if 未解锁 then
			6:全部回收_解锁
		else
			if 可回收 then
				2: 全部回收
			else
				if 游戏内 then
					4: 提取
				else
					1: 确定
				end
			end
		end
	end
--]]
--返回值: btnType: 字符串 data:table: {accountItem, itemDef, involvedDef, recycleDef}.
function ShopWareInfoModel:GetBtnType()
	local param = self:GetIncomingParam();
	local itemData = param and param.itemData or nil;
	local btnType = 'confirm';
	local data = {};

	if itemData then
		local accountItem = itemData.accountItem;
		local itemDef = itemData.itemDef;
		data.accountItem = accountItem;
		data.itemDef = itemDef;

		if accountItem and itemDef then
			local isRecycled = false;		--是否可回收
			local isUnLock = false;			--是否还未解锁
			local isUsedInWarehouse = false;--是否为仓库内使用物品

			-- local recycleDef = DefMgr:getRecycleDef(itemDef.ID);
			-- if recycleDef then
			-- 	data.recycleDef = recycleDef;
			-- 	isRecycled = true;
			-- end
			isRecycled, data.recycleDef = self:GetRecycleItemDef(itemDef.ID);

			if itemDef.Chip == 1 then
				local involvedDef = DefMgr:getItemDef(itemDef.InvolvedID);
				if involvedDef and involvedDef.UnlockFlag > 0 then
					if not isItemUnlockByItemId(involvedDef.ID) then
						data.involvedDef = involvedDef;
						isUnLock = true;
					end
				end
			end

			if itemDef.UseTarget == 7 then
				isUsedInWarehouse = true;
			end

			if isUsedInWarehouse then
				if accountItem.num > 1 then
					btnType = 'alluse_use';
				else
					btnType = 'use';
				end
			else
				if isUnLock then
					btnType = 'allrecycle_unlock';
				else
					if isRecycled then
						btnType = 'allrecycle';
					else
						if ClientCurGame:isInGame() and itemDef.ID ~= 10005 and itemDef.ID ~= 24806 then    --:如果在游戏则按钮显示"提取"字样(4839)
							--小草快要提示确定字样 id 10005
							--装扮碎片提示确定字样 id 24806
							local isHomeLandMap = IsInHomeLandMap and IsInHomeLandMap();
							if itemDef.Chip == 4 or (itemDef.Chip == 2 and not isHomeLandMap) or (itemDef.Chip == 3 and isHomeLandMap) then
								btnType = 'extract';
							else
								btnType = 'confirm';
							end
						else
							btnType = 'confirm';
						end
					end
				end
			end
		end
	end

	return btnType, data;
end

--获取回收道具的定义, lua配置表(account_def.lua)的定义
--首先从lua配置表读, 没有则从本地csv表读
function ShopWareInfoModel:GetRecycleItemDef(itemId)
	local itemDef = {
		--[[
		--示例, 保持与c++中的结构一致
		GetID = {
			10000,
			10001,
		},
		GetNum = {
			20,
			30
		},
		]]
	};

	local canRecycle = false;
	local account = AccountManager.account;
	local account_def = account.account_def;
	local ItemReclaimDef = account_def.ItemReclaimDef;
	local luaItemDef = ItemReclaimDef[itemId];

	--[[
	--示例
	ItemReclaimDef = {
		--{{{
		[12950] = {
			--{{{
			GenItemID = 10000, 
			GenItemNum = 3, 
			ItemID = 12950, 
			OneStep = 1, 
			TreeExp = 1, 
			UnlockID = 1, 
			UnlockType = 5
			--}}}
		}, 
	}
	]]

	if luaItemDef then
		canRecycle = true;
		itemDef.GetID = {};
		itemDef.GetNum = {};
		itemDef.GetID[0] = luaItemDef.GenItemID;	--迷你豆
		itemDef.GetID[1] = 10001;					--经验
		itemDef.GetNum[0] = luaItemDef.GenItemNum;	--迷你豆数量
		itemDef.GetNum[1] = luaItemDef.TreeExp;		--经验数量
	else
		local recycleDef = DefMgr:getRecycleDef(itemId);
		if recycleDef then
			canRecycle = true;
			itemDef = recycleDef;
		end
	end

	return canRecycle, itemDef;
end

