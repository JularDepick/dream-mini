

function OpenWindowOnBlock(blockid)
	local frame = nil;
	if blockid == 1143 then 
		frame = getglobal("BookEditorFrame");
	else
		if CurWorld:isCreativeMode() then return end

		if blockid == 800 then
			frame = getglobal("CraftingTableFrame");
		elseif blockid == 833 then
			frame = getglobal("EnchantFrame");
			Enchant_Type = 2;
		elseif blockid == 824 then
			frame = getglobal("RepairFrame");
		end
	end 

	if frame ~= nil then
		UIFrameMgr:frameShow(frame);
		--ClientCurGame:setOperateUI(true);		
	end
end

--点击工作台
function CraftingTable_OnClick(x, y, z, toolid)
	if not CurWorld:isCreativeMode() then
		return true;
	end
	return true;
end

--点击附魔台
function EnchantTable_OnClick(x, y, z, toolid)
	if not CurWorld:isCreativeMode() then
		enchantframe = getglobal("EnchantFrame");

		Enchant_Type = 2;
		enchantframe:Show();
		--ClientCurGame:setOperateUI(true);
		return true;
	end
	return true;
end

--点击铁砧
function Anvil_OnClick(x, y, z, toolid)
	if not CurWorld:isCreativeMode() then
		repairframe = getglobal("RepairFrame");

		UIFrameMgr:frameShow(repairframe);
	--	repairframe:Show();
		--ClientCurGame:setOperateUI(true);
--[[
		bdata = CurWorld:getBlockData(x, y, z)
		stage = math.floor(bdata/4)
		dir = bdata - stage*4

		if stage > 2 then
			CurWorld:setBlockAll(x, y, z, 0, 0)
		else
			stage = stage + 1
			CurWorld:setBlockData(x, y, z, stage*4 + dir);
		end
]]
		return true;
	end
	return true;
end

--点击熔炉
function Furnace_OnClick(x, y, z, toolid)
--[[
	if not CurWorld:isCreativeMode() then
		CurAttachedFurnace = CurWorld:getContainerMgr():getFurnace(x,y,z)
		ClientBackpack:attachContainer(CurAttachedFurnace)

		local furnaceframe = getglobal("FurnaceFrame");
		UIFrameMgr:frameShow(furnaceframe);

		ClientCurGame:setOperateUI(true);
		return true;
	end
	return true;
	]]
	return false;
end

--点击储物箱
function StorageBox_OnClick(x, y, z, toolid)
	return false;
end

--点击宝箱
function TreasureBox_OnClick(x, y, z, toolid)
	if not CurWorld:isCreativeMode() then
		blockdata = CurWorld:getBlockData(x,y,z)
		if blockdata >= 4 then return true end --已经打开
		
		dir = blockdata%4
		
		CurAttachedStorage = CurWorld:getContainerMgr():getStorageBox(x,y,z)
		CurAttachedStorage:append(nil)

		ClientBackpack:attachContainer(CurAttachedStorage)
		
		UIFrameMgr:frameShow(StorageBoxFrame);
		--ClientCurGame:setOperateUI(true)
		return true
	end
	return true
end

-- 剔除方块移除配置信息
local BlockRemoveCullingCfg = {
	-- sample :
	-- [12345] = true,  			  剔除方块ID为 12345 的方块变成其他任何方块
	-- [23456] = 23457,               剔除方块ID由 23456 变为 23457
	-- [34567] = {34568, 34569},      剔除方块ID由 34567 变为 34568 或者 34569 或者 ...
	-- range = {                      剔除方块ID在一个区间内，转变逻辑同上
	--     [{123, 456}] = true,
	--     [{234, 567}] = 23457,
	--     ...
	-- },

	[0] = true,
	[11] = true,
	[12] = true,
	[133] = 134,
	[134] = 133,
	[500] = true,

	-- 以下是填写范围ID，等号左边需要填写ID区间，等号右边填写格式同上 
	-- 如果区间ID跟上面单个ID定义有重复，以单个ID定义为有效配置(不覆盖) 
	range = {
		[{3, 6}] = true,
		[{100, 101}] = {100, 101, 102, 103},
		[{102, 103}] = 101,
		[{600, 682}] = true,
		[{1120, 1135}] = true,
		[104] = {400, 401, 402, 403, 404, 405, 406, 101, 107},
		[124] = {407, 536, 6},
		[116] = 445,
		[118] = 446,
		[106] = 448,
		[116] = {448, 401, 447},
	},
}
-- 初始化，同步range数据
local function syncBlockRemoveConfigRange()
	local range = BlockRemoveCullingCfg.range
	if not range or type(range) ~= 'table' then
		return
	end

	-- update
	for key, val in pairs(range) do
		if type(key) == 'table' then
			local min = key[1]
			local max = key[2]
			if type(min) == 'number' and type(max) == 'number' and min < max then
				for i = min, max do
					BlockRemoveCullingCfg[i] = BlockRemoveCullingCfg[i] or val
				end
			end
		end
	end

	-- clear
	BlockRemoveCullingCfg.range = nil
end
-- 检测剔除方块移除配置
function CullingBlockRemoveConfig(oldid, newid)
	-- 初始化，设置range
	syncBlockRemoveConfigRange()

	-- 检测
	local val = BlockRemoveCullingCfg[oldid]
	if val then
		local valtype = type(val)

		if valtype == 'boolean' then
			return true
		elseif valtype == 'number' then
			return (val == newid)
		elseif valtype == 'table' then
			for _, blockid in ipairs(val) do
				if blockid == newid then
					return true
				end
			end
		end
	end

	return false
end
