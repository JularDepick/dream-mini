
--用于禁止危险物品的房间模式
g_DangerItemsForBan = {
	834, 1000, 11052, 11055, 717, 12280, 12284, 12823, 12824, 12825, 12826, 12285, 15506, 15519, 1062,
	1063, 1064, 12296, 12297, 12298, 15007, 15008, 15528, 1080, 10500, 10501,930,1084,1085,1066,132
};

-- 祭司ID列表
local FlamenIds = {
	3873, -- 毒素祭司
	3874, -- 治疗祭司
	3875, -- 雷电祭司
	3876, -- 火焰祭司
	3877, -- 祭司
}
function ReplaceGridItem(player, index, newitem)
	local bp = player:getBackPack();

	if bp:getGridNum(index) <= 1 then
		bp:replaceItem(index, newitem, 1, -1)
	else
		bp:removeItem(index, 1)
		if bp:addItem(newitem, 1) < 1 then
			player:throwItem(newitem, 1)	
		end
	end
end

function IsFirstSetPlayResetBtnMp(val,hasrole)
	if val == 0 and not hasrole then
		return true;
	end 
	return false;
end

--怪物变成宠物蛋的判断
g_MonsterToEgg = {[3400] = 13400,[3401] = 13401,[3402] = 13402,[3403] = 13403,[3409] = 13409,[3421] = 13421,[3423] = 13423,[3424] = 13424,[3419] = 13419,[3418] = 13418,[3407] = 13407,[3412] = 13412,[3413] = 13413,[3414] = 13414,[3411] = 13411};

function MonsterToEgg(monsterID)
	local egg = g_MonsterToEgg[monsterID];
    if egg ~= nil then
	   return egg;
	else
	   return 0;
	end
end

--使用空铁桶
function BucketEmpty_OnUse(player, world, x,y,z,dir)
	local id = world:getBlockID(x,y,z)
	local ret = 1;
	newitem = 0
	if world:getBlockData(x,y,z) == 0 then
		if id==BLOCK_STILL_WATER or id==BLOCK_FLOW_WATER then newitem = ITEM_BUCKET_WATER
		elseif id==BLOCK_STILL_HONEY or id==BLOCK_FLOW_HONEY then newitem = ITEM_BUCKET_HONEY
		elseif id==BLOCK_HIVE_FULL then newitem = ITEM_BUCKET_HONEY
		elseif id==BLOCK_STILL_LAVA or id==BLOCK_FLOW_LAVA then newitem = ITEM_BUCKET_LAVA end
	end

	if newitem > 0 then
		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, newitem);
		end
		if id==BLOCK_HIVE_FULL then
			world:setBlockAll(x,y,z, BLOCK_HIVE_EMPTY, 0)
		else
			world:setBlockAll(x,y,z, 0, 0)
		end
		ret = 0;
	end
	return true, ret;
end

function Rice_OnUse(user, world, x, y, z, dir)
	local ret = 1;
	if world:getBlockID(x,y,z)==BLOCK_STILL_WATER and world:getBlockID(x,y+1,z)==0 then
		local id = world:getBlockID(x,y-1,z)
		if id==BLOCK_DIRT or id==BLOCK_GRASS or id==BLOCK_FARMLAND or id==BLOCK_SAND or id==BLOCK_REDSOIL then
			world:setBlockAll(x,y+1,z, 234, 0)
			user:shortcutItemUsed()
			ret = 0;
		end
		return true, ret;
	end
	return false, ret;
end

function BucketEmpty_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local x = world:coordDivBlock(posX);
	local y = world:coordDivBlock(posY);
	local z = world:coordDivBlock(posZ);
	local id = world:getBlockID(x,y,z)

	newitem = 0
	if world:getBlockData(x,y,z) == 0 then
		if id==BLOCK_STILL_WATER or id==BLOCK_FLOW_WATER then newitem = ITEM_BUCKET_WATER
		elseif id==BLOCK_STILL_LAVA or id==BLOCK_FLOW_LAVA then newitem = ITEM_BUCKET_LAVA end
	end

	if newitem > 0 then
		world:setBlockAll(x,y,z, 0, 0)
		if grid:getNum() == 1 then
			grid:setItem(newitem, 1);
			return -1;
		else
			local itemid = grid:getItemID();
			world:getActorMgr():throwItemMotion(posX, posY, posZ, itemid, dirX, dirY, dirZ, shooterObjIdHigh, shooterObjIdLow);
			return 1;
		end
	end

	return 0
end

--使用空木桶
function WoodenBucketEmpty_OnUse(player, world, x,y,z,dir)
	local id = world:getBlockID(x,y,z)
	local ret = 1;
	newitem = 0
	if world:getBlockData(x,y,z) == 0 then
		if id==BLOCK_STILL_WATER or id==BLOCK_FLOW_WATER then newitem = ITEM_WOODEN_BUCKET_WATER
		elseif id==BLOCK_STILL_LAVA or id==BLOCK_FLOW_LAVA then newitem = -1 end
	end

	if newitem == 0 then
		return false, ret;
	elseif newitem > 0 then
		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, newitem);
		end
		world:setBlockAll(x,y,z, 0, 0)
		ret = 0;
	else
		if not world:isGodMode() then
			local bp = player:getBackPack();
			index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
			--烧掉木桶
			bp:removeItem(index, 1)
			player:consumeItemOnTrigger(ITEM_WOODEN_BUCKET, 1);
			if ClientMgr:isPureServer() then
				local smoke = getglobal("ItemUseEffectBurnedWoodenBucket")
				smoke:SetUVAnimation(40, false);
				smoke:Show()
			end
		end
	end
	return true, ret;
end

--使用装水木通
function WoodenBucketWater_OnUse(player, world, x, y, z, dir)
	if world:getCurMapID() > 0 then
		player:postInfoTips(5)
		return false, 1;
	end
	return WoodenBucket_OnUse(player, world, x,y,z,dir, BLOCK_FLOW_WATER)
end

function WoodenBucket_OnUse(player, world, x, y, z, dir, fluid_id)
	x1,y1,z1 = NeighborBlock(x,y,z,dir)
	solid = world:isBlockSolid(x1,y1,z1)
	liquid = world:isBlockLiquid(x1,y1,z1)

	if world:getBlockID(x1,y1,z1)==0 or not solid then
		if not solid and not liquid then
			world:destroyBlock(x1, y1, z1, true)
		end

		world:setBlockAll(x1,y1,z1, fluid_id, 0)

		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, ITEM_WOODEN_BUCKET);
		end
		return true, 0;
	end
	return false, 1;
end

--使用水桶
function Bucket_AutoUse(world, x, y, z, dir, grid)
	local itemid = grid:getItemID();

	local fluid_id = BLOCK_FLOW_LAVA
	if itemid==ITEM_BUCKET_WATER then fluid_id = BLOCK_FLOW_WATER end
	
	if itemid==ITEM_BUCKET_HONEY then fluid_id = BLOCK_FLOW_HONEY end

	solid = world:isBlockSolid(x,y,z)
	liquid = world:isBlockLiquid(x,y,z)

	if world:getBlockID(x,y,z)==0 or not solid then
		if not solid and not liquid then
			world:destroyBlock(x, y, z, true)
		end
		world:setBlockAll(x,y,z, fluid_id, 0)
		grid:setItem(ITEM_BUCKET, 1);
		return -1
	end
	return 0
end

function Bucket_OnUse(player, world, x, y, z, dir, fluid_id)
	x1,y1,z1 = NeighborBlock(x,y,z,dir)
	solid = world:isBlockSolid(x1,y1,z1)
	liquid = world:isBlockLiquid(x1,y1,z1)

	if world:getBlockID(x1,y1,z1)==0 or not solid then
		if not solid and not liquid then
			world:destroyBlock(x1, y1, z1, true)
		end

		world:setBlockAll(x1,y1,z1, fluid_id, 0)

		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, ITEM_BUCKET);
		end
		return true, 0;
	end
	return false, 1;
end

function Bottle_OnUse(player, world, x, y, z, dir)
	if world:getBlockID(x,y,z) == BLOCK_PLANTSPACE_CLOUD then
		world:setBlockAll(x,y,z, 0, 0)

		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, 11095);
		end
		return true, 0;
	end
	return false, 1;
end

function CloudBottle_OnUse(player, world, x, y, z, dir)
	x1,y1,z1 = NeighborBlock(x,y,z,dir)
	if world:isBlockAir(x1,y1,z1) then
		world:setBlockAll(x1,y1,z1, BLOCK_PLANTSPACE_CLOUD, 0)

		index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
		if not world:isGodMode() then
			ReplaceGridItem(player, index, ITEM_SMALL_GLASS_BOTTLE);
		end
		return true
	end
	return false
end

--使用装水铁通
function BucketWater_OnUse(player, world, x, y, z, dir)
	if world:getCurMapID() > 0 then
		player:postInfoTips(5)
		return false, 1;
	end
	return Bucket_OnUse(player, world, x,y,z,dir, BLOCK_FLOW_WATER)
end

--使用岩浆铁桶
function BucketLava_OnUse(player, world, x, y, z, dir)
	return Bucket_OnUse(player, world, x,y,z,dir, BLOCK_FLOW_LAVA)
end

--使用蜂蜜铁桶
function BucketHoney_OnUse(player, world, x, y, z, dir)
	return Bucket_OnUse(player, world, x,y,z,dir, BLOCK_FLOW_HONEY)
end

--使用打火石
function FlintSteel_OnUse(player, world, x, y, z, dir)
	player:shortcutItemUsed();
	x1,y1,z1 = NeighborBlock(x,y,z,dir)

	if CanBlockBurnWithOxygen(world,x1,y1,z1) then
		world:setBlockAll(x1,y1,z1, 500, 0)
		return true, 0;
	end
	return false, 1;
end

--使用睡莲
function LilyPad_OnUse(player, world, x, y, z, dir)
	local id = world:getBlockID(x,y,z)
	local ret = 1;
	if id==BLOCK_STILL_WATER  and world:getBlockID(x,y +1 ,z) == 0 then
		world:setBlockAll(x,y+1,z,  player:getCurToolID(), DIR_NEG_Y)
		player:shortcutItemUsed()
		world:setBlockData(x,y+1,z, math.random(0,7))
		ret = 0;
	end
--还需要修改朝向
	return true, ret;
end

function IsTreesOrFlowersBlock(id)
	return (id >= 212 and id <= 217) or (id >= 300 and id <= 313) 
end


function IsCropsBlock(id)
	return id==229 or id==236 or id==241
end

function GetHoeRange(itemid)
	local toolDef = DefMgr:getToolDef(itemid);

	if toolDef.Level == 3 or toolDef.Level == 5 then return 1
	elseif toolDef.Level == 4 then return 2
	else return 0 end
end

function HarvestWithHoe(user, world, cx, cy, cz, range)
	local count = 0
	for x=cx-range, cx+range do
		for z=cz-range, cz+range do
			local id = world:getBlockID(x, cy, z)
			if IsCropsBlock(id) and world:getBlockData(x,cy,z)>=7 then --成熟的农作物
				world:destroyBlock(x, cy, z, true)
				count = count + 1
				if count == 1 then user:playBlockDigSound(id, x, cy, z) end
			end
		end
	end
	return count
end

function SowingWithHoe(user, world, cx, cy, cz, range)
	local count = 0

	for x=cx-range, cx+range do
		for z=cz-range, cz+range do
			local id = world:getBlockID(x, cy, z)
			if id==BLOCK_FARMLAND and world:canPlaceBlockAt(x,cy+1,z, 229, user) then --空的耕地
				if user:removeItemInNormalPack(11400, 1) == 0 then return count end
				world:setBlockAll(x,cy+1,z, 229, 0)
				count = count + 1
				if count == 1 then user:playBlockPlaceSound(229, x, cy+1, z) end
			end
		end
	end
	return count
end



function HarvestWithScoop(user, world, cx, cy, cz, range)
	local count = 0
	for x=cx-range, cx+range do
		for z=cz-range, cz+range do
			local id = world:getBlockID(x, cy, z)
			if IsTreesOrFlowersBlock(id) and world:getBlockData(x,cy,z)>=7 then --成熟的农作物
				world:destroyBlock(x, cy, z, true)
				count = count + 1
				if count == 1 then user:playBlockDigSound(id, x, cy, z) end
			end
		end
	end
	return count
end

function SowingWithScoop(user, world, cx, cy, cz, range)
	local count = 0

	return count
end


--使用锄头
function Hoe_OnUse(user, world, x, y, z, dir)
	local id = world:getBlockID(x,y,z)
	local curtool = user:getCurToolID();

	local ret = 1;
	local toolDef = DefMgr:getToolDef(curtool);
	if toolDef == nil then return false, ret end
	if id==BLOCK_DIRT or id==BLOCK_GRASS then
		if dir~=DIR_NEG_Y and world:isBlockAir(x,y+1,z) then
			world:setBlockAll(x, y, z, BLOCK_FARMLAND, 0)
			user:playBlockPlaceSound(BLOCK_FARMLAND, x, y, z)
			user:addCurToolDuration(-1)
			ret = 0;
		end
		return true, ret;
	elseif id == BLOCK_FARMLAND then
		if toolDef.Level == 5 then	--钻石镐类型
			if SowingWithHoe(user, world, x, y, z, GetHoeRange(curtool)) > 0 then 
				user:addCurToolDuration(-1)
			end
		end
		return true, ret;
    elseif id==BLOCK_GRASS_WOOD_GRAY then----
        if dir~=DIR_NEG_Y and world:isBlockAir(x,y+1,z) then
            world:setBlockAll(x, y, z, BLOCK_GRASS_WOOD_GRAY_FARMLAND, 3)
            user:playBlockPlaceSound(BLOCK_GRASS_WOOD_GRAY_FARMLAND, x, y, z)
			user:addCurToolDuration(-1)
			ret = 0;
        end
        return true,ret;
	elseif IsCropsBlock(id) then
		if HarvestWithHoe(user, world, x, y, z, GetHoeRange(curtool)) > 0 then
			user:addCurToolDuration(-1)
		end
		return true,ret;
	end
	return false, ret;
end

--使用铲子
function Scoop_OnUse(user, world, x, y, z, dir)
	local id = world:getBlockID(x,y,z)
	local curtool = user:getCurToolID();
	local toolDef = DefMgr:getToolDef(curtool);
	local ret = 1;
	if toolDef == nil then return false, ret end
	if id==BLOCK_DIRT or id==BLOCK_GRASS then
		if dir~=DIR_NEG_Y and world:isBlockAir(x,y+1,z) then
			world:setBlockAll(x, y, z, BLOCK_BURYLAND, 0)
			user:playBlockPlaceSound(BLOCK_BURYLAND, x, y, z)
			user:addCurToolDuration(-1)
			ret = 0;
		end
		return true, ret;
	elseif id==BLOCK_PLANTSPACE_SOIL then
		if dir~=DIR_NEG_Y and world:isBlockAir(x,y+1,z) then
			world:setBlockAll(x, y, z, BLOCK_PLANTSPACE_BURYLAND, 0)
			user:playBlockPlaceSound(BLOCK_BURYLAND, x, y, z)
			user:addCurToolDuration(-1)
			ret = 0;
		end
		return true, ret;
	elseif id == BLOCK_BURYLAND then
		if toolDef.Level == 5 then	--钻石铲子类型
			if SowingWithScoop(user, world, x, y, z, GetHoeRange(curtool)) > 0 then 
				user:addCurToolDuration(-1)
			end
		end
		return true, ret;
	elseif IsTreesOrFlowersBlock(id) then
		if HarvestWithScoop(user, world, x, y, z, GetHoeRange(curtool)) > 0 then
			user:addCurToolDuration(-1)
		end
		return true, ret;
	end
	return false, ret;
end


--使用甘蔗
function Reeds_OnUse(player, world, x, y, z, dir)
	if dir ~= DIR_POS_Y then return end

	if world:canPlaceBlockAt(x,y+1,z, 228, player) then
		world:setBlockAll(x, y+1, z, 228, 0)
		player:playBlockPlaceSound(228, x, y+1, z)
		player:shortcutItemUsed()
		return true
	end
	return false
end

--公用函数, 使用一般的种子
function Seed_OnUse(user, world, x, y, z, dir, plantid)
	if dir==DIR_POS_Y and world:canPlaceBlockAt(x,y+1,z, plantid, user) then
		world:setBlockAll(x,y+1,z, plantid, 0)
		user:playBlockPlaceSound(plantid, x, y+1, z)
		user:shortcutItemUsed()
		return true, 0;
	end
	return false, 1;
end

--使用小麦种子
function WheatSeed_OnUse(user, world, x, y, z, dir)
	return Seed_OnUse(user, world, x,y,z,dir, 229)
end

--使用胡萝卜
function Carrots_OnUse(user, world, x,y,z,dir)
	return Seed_OnUse(user, world, x,y,z,dir, 236)
end

--使用马铃薯
function Potato_OnUse(user, world, x,y,z,dir)
	return Seed_OnUse(user, world, x,y,z,dir, 241)
end

--使用南瓜种子
function PumpkinSeed_OnUse(user, world, x, y, z, dir)
	return Seed_OnUse(user, world, x,y,z,dir, 231)
end

--使用西瓜种子
function MelonSeed_OnUse(user, world, x, y, z, dir)
	return Seed_OnUse(user, world, x,y,z,dir, 240)
end

--使用可可果
function Cocoa_OnUse(player, world, x, y, z, dir)
	if dir==DIR_POS_Y then return false, 1 end
	if world:getBlockID(x,y,z) ~= BLOCK_LEAVE_JUNGLE then return false, 1 end

	x1, y1, z1 = NeighborBlock(x,y,z,dir)
	if world:canPlaceBlockAt(x1,y1,z1, 237, player) then
		newdir = ReverseDirection(dir)
		if newdir==DIR_POS_Y then
		   newdir=DIR_NEG_Y;	
		end
		world:setBlockAll(x1,y1,z1, 237, newdir)
		player:playBlockPlaceSound(237, x1, y1, z1)
		player:shortcutItemUsed()
		return true, 0;
	end
	return false, 1;
end

--使用松果
function Pincone_OnUse(player, world, x, y, z, dir)
	if dir==DIR_POS_Y then return false, 1 end
	if world:getBlockID(x,y,z) ~= BLOCK_LEAVE_SPUCE then return false, 1 end

	x1, y1, z1 = NeighborBlock(x,y,z,dir)
	if world:canPlaceBlockAt(x1,y1,z1, 249, player) then
		newdir = ReverseDirection(dir)
		if newdir==DIR_POS_Y then
		   newdir=DIR_NEG_Y;	
		end
		world:setBlockAll(x1,y1,z1, 249, newdir)
		player:playBlockPlaceSound(249, x1, y1, z1)
		player:shortcutItemUsed()
		return true, 0;
	end
	return false, 1;
end

--使用氧气果
function Oxygen_Fruit_OnUse(player, world, x, y, z, dir)
	if dir==DIR_POS_Y then return false, 1 end
	if world:getBlockID(x,y,z) ~= BLOCK_PLANTSPACE_WOODS and world:getBlockID(x,y,z) ~= BLOCK_PLANTSPACE_HASLEAF_WOODS then return false, 1 end

	x1, y1, z1 = NeighborBlock(x,y,z,dir)
	if world:canPlaceBlockAt(x1,y1,z1, 1051, player) then
		newdir = ReverseDirection(dir)
		if newdir==DIR_POS_Y then
		   newdir=DIR_NEG_Y;	
		end
		world:setBlockAll(x1,y1,z1, 1051, newdir)
		player:playBlockPlaceSound(1051, x1, y1, z1)
		player:shortcutItemUsed()
		return true, 0;
	end
	return false, 1;
end

--使用骨粉
function BonePowder_OnUse(player, world, x,y,z,dir)
	if world:fertilizeBlock(x,y,z, ITEM_BONE_POWDER, player:getObjId()) then
		player:shortcutItemUsed()
	end
	return true, 2;

	--[[
	player:shortcutItemUsed()
	id = world:getBlockID(x,y,z)
	if id==226 or id==227 then
		if RollPoint(10) then
			if id == 226 then PlaceBigMushroomBrown(x,y,z, math.random(5,7), 316, 317, 318)
			else PlaceBigMushroom(x,y,z, math.random(5,7), 325, 326, 327) end
		end
	elseif id>=212 and id<=217 then
		bdata = world:getBlockData(x,y,z) + math.random(2,4)
		if bdata >= 7 then
			world:placeTree(x, y, z, id-212+200)
		else
			world:setBlockData(x,y,z, bdata)
		end
	elseif id==228 or id==229 or id==231 or id==236 or id==240 or id==241 or id==242 then
		bdata = world:getBlockData(x,y,z) + math.random(2,4)
		if bdata > 7 then bdata = 7 end
		world:setBlockData(x,y,z, bdata)
	elseif id==237 then --可可果特殊处理
		bdata = world:getBlockData(x,y,z)
		stage = math.floor(bdata/4)
		d = bdata-stage*4
		stage = stage + math.random(0,1)
		if stage > 2 then stage = 2 end

		world:setBlockData(x,y,z, stage*4+d)
	end
	return true]]
end

--使用雪
function Snow_OnUse(player, world, x,y,z,dir)
	if world:getBlockID(x,y,z) == 115 then
		blockdata = world:getBlockData(x,y,z)
		if blockdata < 7 then
			world:setBlockData(x,y,z, blockdata+1)
			player:playBlockPlaceSound(115, x, y, z)
			player:shortcutItemUsed()
			return true, 0
		end
	end
	return false, 1
end

--使用训狗道具
function Sitdog_OnUse(player, world, x,y,z,dir)
	local use = player:getFlagBit(16);
	if use then	
		player:setFlagBit(16, false);
	else 
		player:setFlagBit(16, true);
	end
	player:playSound("misc.dogwhistle", 1.0, 1.0);
	player:shortcutItemUsed()
	return true, 2;
end

--使用台阶
function Slab_OnUse(player, world, x,y,z,dir)
	local ret = false
	slabid = player:getCurToolID()

	if world:getBlockID(x,y,z) == slabid then
		blockdata = world:getBlockData(x,y,z)
		if (dir==DIR_POS_Y and blockdata==0) or (dir==DIR_NEG_Y and blockdata==1) then
			world:setBlockData(x,y,z, 2)
			player:playBlockPlaceSound(slabid, x, y, z)
			player:shortcutItemUsed()
			return true, 0;
		end
	end

	nx, ny, nz = NeighborBlock(x,y,z,dir)
	curid = world:getBlockID(nx,ny,nz)
	if curid == slabid then
		blockdata = world:getBlockData(nx,ny,nz)
		if blockdata==0 or blockdata==1 then
			world:setBlockData(nx,ny,nz, 2)
			player:playBlockPlaceSound(slabid, nx, ny, nz)
			player:shortcutItemUsed()
			return true, 0;
		end
	end
	return ret, 1;
end


--使用门
function Door_OnUse(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local doorid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if isEducationalVersion then
		--不做检测
	else
		if not world:canPlaceBlockAt(nx,ny,nz,doorid, player) then return true, 1 end
	end

	local placedir = player:getCurPlaceDir()

	local lx, ly, lz = LeftOnPlaceDir(nx,ny,nz, placedir)
	local rx, ry, rz = RightOnPlaceDir(nx,ny,nz, placedir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	local leftdoor = (world:getBlockID(lx,ly,lz)==doorid) or (world:getBlockID(lx,ly+1,lz)==doorid)
	local rightdoor = (world:getBlockID(rx,ry,rz)==doorid) or (world:getBlockID(rx,ry+1,rz)==doorid)

	local updata = 4
	if left_nc<right_nc or (leftdoor and not rightdoor) then  --镜像
		updata = updata + 0
	else
		updata = updata + 1
	end


	world:setBlockAll(nx,ny+1,nz, doorid, updata)
	world:setBlockAll(nx,ny,nz, doorid, placedir)

	player:playBlockPlaceSound(doorid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end
function Door_OnCreate(world, blockid, x, y, z, dir)
	dir = (dir == DIR_POS_Y or dir == DIR_NEG_Y) and DIR_NEG_Z or dir

	local lx, ly, lz = LeftOnPlaceDir(x, y, z, dir)
	local rx, ry, rz = RightOnPlaceDir(x, y, z, dir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	local leftdoor = (world:getBlockID(lx,ly,lz)==blockid) or (world:getBlockID(lx,ly+1,lz)==blockid)
	local rightdoor = (world:getBlockID(rx,ry,rz)==blockid) or (world:getBlockID(rx,ry+1,rz)==blockid)

	local updata = 4
	if left_nc<right_nc or (leftdoor and not rightdoor) then  --镜像
		updata = updata + 0
	else
		updata = updata + 1
	end

	world:setBlockAll(x, y+1, z, blockid, updata)
	world:setBlockAll(x, y, z, blockid, dir)
	return true
end

--使用屏风
function Screen_OnUse(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local screenid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,screenid, player) then return true, 1 end

	local placedir = player:getCurPlaceDir()

	local lx, ly, lz = LeftOnPlaceDir(nx,ny,nz, placedir)
	local rx, ry, rz = RightOnPlaceDir(nx,ny,nz, placedir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	--local leftdoor = (world:getBlockID(lx,ly,lz)==doorid) or (world:getBlockID(lx,ly+1,lz)==doorid)
	--local rightdoor = (world:getBlockID(rx,ry,rz)==doorid) or (world:getBlockID(rx,ry+1,rz)==doorid)

	local updata = 4
	if left_nc<right_nc then  --镜像
		updata = updata + 0
	else
		updata = updata + 1
	end

	world:setBlockAll(nx,ny+1,nz, screenid, updata)
	world:setBlockAll(nx,ny,nz, screenid, placedir)

	player:playBlockPlaceSound(screenid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end
function Screen_OnCreate(world, blockid, x, y, z, dir)
	dir = (dir == DIR_POS_Y or dir == DIR_NEG_Y) and DIR_NEG_Z or dir

	local lx, ly, lz = LeftOnPlaceDir(x, y, z, dir)
	local rx, ry, rz = RightOnPlaceDir(x, y, z, dir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	local updata = 4
	if left_nc<right_nc then  --镜像
		updata = updata + 0
	else
		updata = updata + 1
	end

	world:setBlockAll(x, y+1, z, blockid, updata)
	world:setBlockAll(x, y, z, blockid, dir)
	return true
end

--使用窗户
function CanPutWindows(world, x,y,z, blockid, player)
	if not world:canPlaceBlockAt(x,y,z,blockid, player) then return false end
	
	if world:getBlockID(x,y+1,z) == blockid and world:getBlockID(x,y-1,z) == blockid then return false end
	if world:getBlockID(x+1,y,z) == blockid and world:getBlockID(x-1,y,z) == blockid then return false end
	if world:getBlockID(x,y,z+1) == blockid and world:getBlockID(x,y,z-1) == blockid then return false end
	
	if world:getBlockID(x,y,z+1) == blockid and world:getBlockID(x,y,z+2) == blockid then return false end
	if world:getBlockID(x,y,z-1) == blockid and world:getBlockID(x,y,z-2) == blockid then return false end
	
	if world:getBlockID(x+1,y,z) == blockid and world:getBlockID(x+2,y,z) == blockid then return false end
	if world:getBlockID(x-1,y,z) == blockid and world:getBlockID(x-2,y,z) == blockid then return false end
	
	if world:getBlockID(x,y+1,z) == blockid and world:getBlockID(x,y+2,z) == blockid then return false end
	if world:getBlockID(x,y-1,z) == blockid and world:getBlockID(x,y-2,z) == blockid then return false end
	
	return true
end

function Windows_OnUse(player, world, x,y,z,dir)

	local windowid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)

	local ret = 1;
	if isEducationalVersion then
		--不做检测
	else
		if not CanPutWindows(world,nx,ny,nz,windowid, player) then return true, ret end
	end
	--摆放上面窗户
	if world:getBlockID(nx, ny - 1, nz)==windowid then
		if world:getBlockID(nx, ny - 2, nz)==windowid then
			return true, ret;
		end
		world:setBlockAll(nx, ny, nz, windowid, world:getBlockData(nx, ny - 1, nz));
		ret = 0;
	else
		--摆放下面窗户
		if world:getBlockID(nx, ny + 1, nz)==windowid then
			if world:getBlockID(nx, ny + 2, nz)==windowid then
				return true, ret;
			end
			world:setBlockAll(nx, ny, nz, windowid, world:getBlockData(nx, ny + 1, nz));
			ret = 0;
		else
			local placedir = player:getCurPlaceDir()

			local lx, ly, lz = LeftOnPlaceDir(nx,ny,nz, placedir)
			local rx, ry, rz = RightOnPlaceDir(nx,ny,nz, placedir)

			local left_nc = 0
			local right_nc = 0
			if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
			if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

			if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
			if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

			local leftdoor = world:getBlockID(lx,ly,lz)==windowid ;
			local rightdoor = world:getBlockID(rx,ry,rz)==windowid ;
			local updata = 0;
			if left_nc<right_nc or (leftdoor and not rightdoor) then  --镜像
				updata = updata + 0
			else
				updata = updata + 4
			end
			
			if placedir > 3 then 
				placedir = 0;
			end
			
			world:setBlockAll(nx,ny,nz, windowid, placedir + updata)
			ret = 0;
		end

	end
	
	player:playBlockPlaceSound(windowid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, ret;
end
function Windows_OnCreate(world, blockid, x, y, z, dir)
	dir = (dir == DIR_POS_Y or dir == DIR_NEG_Y) and DIR_NEG_Z or dir

	--摆放上面窗户
	if world:getBlockID(x, y - 1, z)==blockid then
		world:setBlockAll(x, y, z, blockid, world:getBlockData(x, y - 1, z))
		return true
	end

	--摆放下面窗户
	if world:getBlockID(x, y + 1, z)==blockid then
		world:setBlockAll(x, y, z, blockid, world:getBlockData(x, y + 1, z))
		return true
	end

	local lx, ly, lz = LeftOnPlaceDir(x,y,z, dir)
	local rx, ry, rz = RightOnPlaceDir(x,y,z, dir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	local leftdoor = world:getBlockID(lx,ly,lz)==blockid
	local rightdoor = world:getBlockID(rx,ry,rz)==blockid
	local updata = 0
	if left_nc<right_nc or (leftdoor and not rightdoor) then  --镜像
		updata = updata + 0
	else
		updata = updata + 4
	end
	
	if dir > 3 then 
		dir = 0
	end
	
	world:setBlockAll(x,y,z, blockid, dir + updata)
	return true
end

--需要精确控制门的摆放位置
--[[
--使用活板门
function TrapDoor_OnUse(player, world, x,y,z,dir)

	if dir==DIR_NEG_Y or dir==DIR_POS_Y then return false end
	local trapdoorId = player:getCurToolID();
	x1, y1, z1 = NeighborBlock(x,y,z,dir);
	if world:canPlaceBlockAt(x1,y1,z1, trapdoorId, player) then
		newdir = ReverseDirection(dir);
		world:setBlockAll(x1,y1,z1, trapdoorId, newdir);
		player:playBlockPlaceSound(trapdoorId, x1, y1, z1);
		player:shortcutItemUsed();
		return true
	end
	return false



	local doorid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,doorid, player) then return true end

	local placedir = player:getCurPlaceDir()

	local lx, ly, lz = LeftOnPlaceDir(nx,ny,nz, placedir)
	local rx, ry, rz = RightOnPlaceDir(nx,ny,nz, placedir)

	local left_nc = 0
	local right_nc = 0
	if world:isBlockNormalCube(lx,ly,lz) then left_nc = left_nc + 1 end
	if world:isBlockNormalCube(lx,ly+1,lz) then left_nc = left_nc + 1 end

	if world:isBlockNormalCube(rx,ry,rz) then right_nc = right_nc + 1 end
	if world:isBlockNormalCube(rx,ry+1,rz) then right_nc = right_nc + 1 end

	local leftdoor = (world:getBlockID(lx,ly,lz)==doorid) or (world:getBlockID(lx,ly+1,lz)==doorid)
	local rightdoor = (world:getBlockID(rx,ry,rz)==doorid) or (world:getBlockID(rx,ry+1,rz)==doorid)

	local updata = 4
	if left_nc<right_nc or (leftdoor and not rightdoor) then  --镜像
		updata = updata + 0
	else
		updata = updata + 1
	end

	world:setBlockAll(nx,ny,nz, doorid, placedir)
	world:setBlockAll(nx,ny+1,nz, doorid, updata)

	player:playBlockPlaceSound(doorid, nx, ny, nz)
	player:shortcutItemUsed()
	return true
end
]]

--使用床
function Bed_OnUse(player, world, x,y,z,dir)
	if(world:getCurMapID() == 1 ) then
		player:postInfoTips(6)
		return true, 1;
	elseif world:getCurMapID() == 2 then
		player:postInfoTips(20201)
		return true, 1;
	end

	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	local placedir = player:getCurPlaceDir()
	local nx2, ny2, nz2 = NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)

	player:playBlockPlaceSound(828, nx, ny, nz)
	player:shortcutItemUsed()

	return true, 0;
end
function Bed_OnCreate(world, blockid, x, y, z, dir)
	dir = (dir == DIR_POS_Y or dir == DIR_NEG_Y) and DIR_NEG_Z or dir

	local nx2, ny2, nz2 = NeighborBlock(x,y,z, ReverseDirection(dir))
	world:setBlockAll(x,y,z, blockid, dir)
	world:setBlockAll(nx2,ny2,nz2, blockid, dir+4)
	return true
end

--使用载具驾驶座
function DriverSeat_OnUse(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true end

	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true end
	local ret1 = -100
	local bNeedCal = true
	if VehicleMgr then
		ret1 = VehicleMgr:checkIfSpecialBlockCanPlace(player, blockid, nx, ny, nz, bNeedCal)
		bNeedCal = false
		if ret1 ~= -100 then
			return true
		end
	end

	placedir = player:getCurPlaceDir()
	nx2, ny2, nz2 = NeighborBlock2(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true end
	local ret2 = -100
	if VehicleMgr then
		ret2 = VehicleMgr:checkIfSpecialBlockCanPlace(player, blockid, nx2, ny2, nz2, bNeedCal)
		bNeedCal = false
		if ret2 ~= -100 then
			return true
		end
	end

	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)
	world:setBlockAll(nx,ny,nz, blockid, placedir)
	
	player:playBlockPlaceSound(828, nx, ny, nz)
	player:shortcutItemUsed()
	return true
end
function DriverSeat_OnCreate(world, blockid, x, y, z, dir)
	return Bed_OnCreate(world, blockid, x, y, z, dir)
end

--使用投石车
function Catapult_OnUse(player, world, x,y,z,dir)

	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir()
	nx2, ny2, nz2 = NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)

	player:playBlockPlaceSound(828, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end
function Catapult_OnCreate(world, blockid, x, y, z, dir)
	return Bed_OnCreate(world, blockid, x, y, z, dir)
end

--使用图腾
function Totem_OnUse(player, world, x,y,z,dir)
	if(world:getCurMapID() > 0) then
		local stringId = 9064;
		if(world:getCurMapID() == 1) then
			--在地底世界
			stringId = 9064;
		else
			--在星球:在星球不能放置桃木图腾.
			stringId = 20209;
		end

		player:postInfoTips(stringId)
		return true, 1;
	end
	local blockid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if(0 == world:canPlace(nx, ny, nz)) then
		return true, 1;
	end
	
	local placedir = player:getCurPlaceDir()
	world:setBlockAll(nx,ny,nz, blockid, placedir)
	player:playBlockPlaceSound(828, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

--使用图腾装饰
function TotemGarnish_OnUse(player, world, x,y,z,dir)
	-- if(world:getCurMapID() > 0) then
	-- 	player:postInfoTips(9064)
	-- 	return true
	-- end
	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if(0 == world:canPlace(nx, ny, nz)) then
		return true, 1
	end
	placedir = player:getCurPlaceDir()
	world:setBlockAll(nx,ny,nz, blockid, placedir)
	player:playBlockPlaceSound(828, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0
end

function StorageBoxGrade(world, x,y,z, blockid)
	if world:getBlockID(x,y,z) ~= blockid then return 0 end

	if world:getBlockID(x-1,y,z) == blockid then return 2 end
	if world:getBlockID(x+1,y,z) == blockid then return 2 end
	if world:getBlockID(x,y,z-1) == blockid then return 2 end
	if world:getBlockID(x,y,z+1) == blockid then return 2 end
	if world:getBlockID(x,y-1,z) == blockid then return 2 end
	if world:getBlockID(x,y+1,z) == blockid then return 2 end
	return 1
end

function StorageBox_OnUse(player, world, x,y,z,dir)
	local curtool = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz, curtool, player) then return false, 1 end
	
	negxgrade = StorageBoxGrade(world, nx-1, ny, nz, curtool)
	posxgrade = StorageBoxGrade(world, nx+1, ny, nz, curtool)
	negzgrade = StorageBoxGrade(world, nx, ny, nz-1, curtool)
	poszgrade = StorageBoxGrade(world, nx, ny, nz+1, curtool)
	negygrade = StorageBoxGrade(world, nx, ny-1, nz, curtool)
	posygrade = StorageBoxGrade(world, nx, ny+1, nz, curtool)

	if negxgrade + posxgrade + negzgrade + poszgrade >= 2 then return false, 1 end

	placedir = player:getCurPlaceDir()
	if negxgrade > 0 then
		if placedir==DIR_NEG_X or placedir==DIR_POS_X then placedir = DIR_NEG_Z end
		world:setBlockData(nx-1,ny,nz, placedir)
	elseif posxgrade > 0 then
		if placedir==DIR_NEG_X or placedir==DIR_POS_X then placedir = DIR_NEG_Z end
		world:setBlockData(nx+1,ny,nz, placedir)
	elseif negzgrade > 0 then
		if placedir==DIR_NEG_Z or placedir==DIR_POS_Z then placedir = DIR_NEG_X end
		world:setBlockData(nx,ny,nz-1, placedir)
	elseif poszgrade > 0 then
		if placedir==DIR_NEG_Z or placedir==DIR_POS_Z then placedir = DIR_NEG_X end
		world:setBlockData(nx,ny,nz+1, placedir)
	elseif negygrade > 0 then
		world:setBlockData(nx,ny-1,nz, placedir)
	elseif posygrade > 0 then
		world:setBlockData(nx,ny+1,nz, placedir)
	end

	world:setBlockAll(nx,ny,nz, curtool, placedir)
	player:playBlockPlaceSound(curtool, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end
function StorageBox_OnCreate(world, blockid, x, y, z, dir)
	dir = (dir == DIR_POS_Y or dir == DIR_NEG_Y) and DIR_NEG_Z or dir
	
	local negxgrade = StorageBoxGrade(world, x-1, y, z, blockid)
	local posxgrade = StorageBoxGrade(world, x+1, y, z, blockid)
	local negzgrade = StorageBoxGrade(world, x, y, z-1, blockid)
	local poszgrade = StorageBoxGrade(world, x, y, z+1, blockid)
	local negygrade = StorageBoxGrade(world, x, y-1, z, blockid)
	local posygrade = StorageBoxGrade(world, x, y+1, z, blockid)

	if negxgrade + posxgrade + negzgrade + poszgrade >= 2 then return true end

	if negxgrade > 0 then
		if dir==DIR_NEG_X or dir==DIR_POS_X then dir = DIR_NEG_Z end
		world:setBlockData(x-1,y,z, dir)
	elseif posxgrade > 0 then
		if dir==DIR_NEG_X or dir==DIR_POS_X then dir = DIR_NEG_Z end
		world:setBlockData(x+1,y,z, dir)
	elseif negzgrade > 0 then
		if dir==DIR_NEG_Z or dir==DIR_POS_Z then dir = DIR_NEG_X end
		world:setBlockData(x,y,z-1, dir)
	elseif poszgrade > 0 then
		if dir==DIR_NEG_Z or dir==DIR_POS_Z then dir = DIR_NEG_X end
		world:setBlockData(x,y,z+1, dir)
	elseif negygrade > 0 then
		world:setBlockData(x,y-1,z, dir)
	elseif posygrade > 0 then
		world:setBlockData(x,y+1,z, dir)
	end

	world:setBlockAll(x,y,z, blockid, dir)
	return true
end

function Furnace_OnUse(player, world, x,y,z,dir)
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz, 802, player) then return false end

	placedir = player:getCurPlaceDir()
	world:setBlockAll(nx,ny,nz, 802, placedir)
	player:playBlockPlaceSound(802, nx, ny, nz)
	player:shortcutItemUsed()

	return true;
end

function BombDir_OnUse(player, world, x, y, z, dir)
	local bx, by, bz = CoordDivBlock(player:getPosition(0, 0, 0))
	local itemdef = DefMgr:getItemDef(player:getCurToolID())
	player:placeBlock(itemdef.MeshType, bx, by, bz, DIR_POS_Y, 0, 0, 0)

	return true, 0;
end

function TrainCar_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	local blockid = world:getBlockID(x,y,z)
	if blockid==BLOCK_RAIL or blockid==BLOCK_RAIL_ACCEL then
		local dx, dy, dz = player:getFaceDir(0, 0, 0);
		local cart = ActorTrainCar:create(itemid, world, x*100+50, y*100+50, z*100+50, dx, dy, dz);
		player:playBlockPlaceSound(blockid, x, y, z)
		player:shortcutItemUsed();
		return true, 2;
	end
	return false, 2;
end

function TrainCar_AutoUse(world, x, y, z, dx, dy, dz, itemid)
	local blockid = world:getBlockID(x,y,z)
	if blockid==BLOCK_RAIL or blockid==BLOCK_RAIL_ACCEL then
		local cart = ActorTrainCar:create(itemid, world, x*100+50, y*100+50, z*100+50, dx, dy, dz);
		return 1
	end
	return 0
end

function Boat_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	local blockid = world:getBlockID(x,y,z)
	if blockid==BLOCK_STILL_WATER or blockid==BLOCK_FLOW_WATER then
		local boat = ActorBoat:create(itemid, world, x*100+50, y*100+150, z*100+50);
		player:playBlockPlaceSound(blockid, x, y, z)
		player:shortcutItemUsed();
		return true, 2;
	end
	return false, 2;
end

function Boat_AutoUse(world, x, y, z, dir, itemid)
	local blockid = world:getBlockID(x,y,z)
	if blockid == 0 then blockid = world:getBlockID(x,y-1,z) end

	if blockid==BLOCK_STILL_WATER or blockid==BLOCK_FLOW_WATER then
		local boat = ActorBoat:create(itemid, world, x*100+50, y*100+150, z*100+50);
		return 1
	end
	return 0
end


function RiverLantern_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	local blockid = world:getBlockID(x,y,z)
	if blockid==BLOCK_STILL_WATER or blockid==BLOCK_FLOW_WATER then
		local boat = ActorRiverLantern:create(itemid, world, x*100+50, y*100+150, z*100+50);
		player:playBlockPlaceSound(blockid, x, y, z)
		player:shortcutItemUsed();
		return true, 2;
	end
	return false, 2;
end

function RiverLantern_AutoUse(world, x, y, z, dir, itemid)
	local blockid = world:getBlockID(x,y,z)
	if blockid == 0 then blockid = world:getBlockID(x,y-1,z) end

	if blockid==BLOCK_STILL_WATER or blockid==BLOCK_FLOW_WATER then
		local boat = ActorRiverLantern:create(itemid, world, x*100+50, y*100+150, z*100+50);
		return 1
	end
	return 0
end

function getBallRealCratePos(x, y, z, dir)
	local t = {
		[DIR_NEG_X] = {offsetX=-50, offsetY=50, offsetZ=50},
		[DIR_POS_X] = {offsetX=60, offsetY=50, offsetZ=50},
		[DIR_NEG_Z] = {offsetX=50, offsetY=50, offsetZ=-50},
		[DIR_POS_Z] = {offsetX=50, offsetY=50, offsetZ=50},
		[DIR_NEG_Y] = {offsetX=50, offsetY=-50, offsetZ=50},
		[DIR_POS_Y] = {offsetX=50, offsetY=150, offsetZ=50},
	}

	x = x*100 + t[dir].offsetX
	y = y*100 + t[dir].offsetY
	z = z*100 + t[dir].offsetZ

	return {x=x, y=y, z=z}
end

function Ball_OnUse(player, world, x, y, z, dir)
	
	local pos = getBallRealCratePos(x, y, z, dir);
	--print("kekeke Ball_OnUse", x, y, z, dir, pos);
	ActorBall:create(world, pos.x, pos.y, pos.z);
	player:shortcutItemUsed();
	return true, 2;
end

function BasketBall_OnUse(player, world, x, y, z, dir)
	local pos = getBallRealCratePos(x, y, z, dir);
	ActorBasketBall:create(world, player, pos.x, pos.y, pos.z);
	player:shortcutItemUsed();
	return true, 2;
end

function Item_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local itemid = grid:getItemID();
	local x = world:coordDivBlock(posX);
	local y = world:coordDivBlock(posY);
	local z = world:coordDivBlock(posZ);

	if itemid == ITEM_BOAT then return Boat_AutoUse(world, x, y, z, dir, itemid)
	elseif itemid == ITEM_TRAINCAR or itemid==ITEM_TRAINCAR_HEAD then return TrainCar_AutoUse(world, x, y, z, dirX, dirY, dirZ, itemid)
	elseif itemid == 13808 then return RiverLantern_AutoUse(world, x, y, z, dir, itemid)
	elseif itemid==ITEM_BUCKET_WATER or itemid==ITEM_BUCKET_LAVA then return Bucket_AutoUse(world, x, y, z, dir, grid)
	end
	return 0;
end

function Ball_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)

	local s = 400.0;
	ActorBall:create(world, posX, posY, posZ, dirX*s, dirY*s, dirZ*s);
	return 1
end

function BasketBall_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local s = 400.0;
	ActorBasketBall:create(world, nil, posX, posY, posZ, dirX*s, dirY*s, dirZ*s);
	return 1
end

function Notice_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	local itemid1 = 0
	local itemid2 = 0
	if itemid==BLOCK_SIGNS_STAND or itemid==BLOCK_SIGNS_HANG then
		itemid1 = BLOCK_SIGNS_STAND
		itemid2 = BLOCK_SIGNS_HANG
	else
		itemid1 = math.floor(itemid/2)*2
		itemid2 = itemid1 + 1
	end

	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	local face = ReverseDirection(dir)
	local ret = 1;
	if dir == DIR_POS_Y then
		player:placeBlock(itemid1, nx, ny, nz, DIR_NEG_Y)
		player:playBlockPlaceSound(itemid1, nx, ny, nz)
		ret = 0;
	elseif dir ~= DIR_NEG_Y then
		player:placeBlock(itemid2, nx, ny, nz, face)
		player:playBlockPlaceSound(itemid2, nx, ny, nz)
		ret = 0;
	end
	return true, ret;
end

function EnderEye_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	player:createEnderEye()
	player:shortcutItemUsed()
	return true, 2;
end

function Firework_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
	
	--家园地图是使用道具要通知服务器消耗
	if IsInHomeLandMap and IsInHomeLandMap() then
		if not GetInst("HomeLandService"):UseItemByNotHomeLandFunc(player, itemid, 1) then
			return false, 2;
		end
	end

	if itemid == 12831 then
		player:createFirework(0, 999);
	elseif itemid == 12832 then
		player:createFirework(0, 4999);
	elseif itemid == 12833 then
		player:createFirework(2, 0);
	elseif itemid == 12834 then
		player:createFirework(1, 0);
	elseif itemid == 12835 then
		player:createFirework(3, 0);
	elseif itemid == 12830 then
		player:createFirework(4, 0);
	elseif itemid == 12828 then
		player:createFirework(5, 0);
	elseif itemid == 12827 then
		player:createFirework(5, 1);
	elseif itemid == 12750 then
		player:createFirework(6, 0);	
	elseif itemid == 12781 then
		player:createFirework(7, 0);
	elseif itemid == 15528 then
        player:createFirework(8, 0);
    elseif itemid == 12751 then
        player:createFirework(9, 0);
    elseif itemid == 12752 then
        player:createFirework(10, 0);
	end
	player:shortcutItemUsed()

	return true, 2;
end

function TPScroll_OnUse(player, world, x, y, z, dir)
	player:shortcutItemUsed()
	player:teleportHome()
	return true, 2;
end

function MobEgg_OnUse_base(player, world, x, y, z, dir, monsterId)
	local itemDef = DefMgr:getItemDef(player:getCurToolID());
	if itemDef and itemDef.InvolvedID > 0 then
		monsterId = itemDef.InvolvedID;

		print('MobEgg_OnUse',player:getCurToolID(), itemDef.InvolvedID, monsterId);
	end

	if DefMgr:getMonsterDef(monsterId) == nil then return false, 2 end

	local x1 = x*BLOCK_SIZE + BLOCK_SIZE/2
	local y1 = y*BLOCK_SIZE + BLOCK_SIZE
	local z1 = z*BLOCK_SIZE + BLOCK_SIZE/2
	local mob = world:getActorMgr():spawnMonster(x1,y1,z1, monsterId)
	if mob ~= nil then
		mob:setPersistance(true);
		player:shortcutItemUsed()
	end
	return true, 2;--返回值0为修改了block数据，1为没有修改，2为使用
end

function MobEgg_OnUse(player, world, x, y, z, dir)
	local monsterId = player:getCurToolID() - 10000
	return MobEgg_OnUse_base(player, world, x, y, z, dir, monsterId)
end

function FlamenEgg_OnUse(player, world, x, y, z, dir)
	local randidx = math.random(1, #FlamenIds)
	local monsterId = FlamenIds[randidx]
	return MobEgg_OnUse_base(player, world, x, y, z, dir, monsterId)
end

function AquaticEgg_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()

	local x1 = x*BLOCK_SIZE + BLOCK_SIZE/2
	local y1 = y*BLOCK_SIZE + BLOCK_SIZE
	local z1 = z*BLOCK_SIZE + BLOCK_SIZE/2
	local mob = world:getActorMgr():spawnMonster(x1,y1 - 100,z1, itemid-10000)
	if  mob ~= nil then
		mob:setPersistance(true);
		player:shortcutItemUsed()
	end
	return true, 2;
end


function FishItem_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()

	local x1 = x*BLOCK_SIZE + BLOCK_SIZE/2
	local y1 = y*BLOCK_SIZE + BLOCK_SIZE
	local z1 = z*BLOCK_SIZE + BLOCK_SIZE/2
	if world:getActorMgr():spawnMonster(x1,y1,z1, itemid-10000) then
		player:shortcutItemUsed()
	end
	return true
end

function SnowBall_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()

	--家园地图是使用道具要通知服务器消耗
	if IsInHomeLandMap and IsInHomeLandMap() then
		if not GetInst("HomeLandService"):UseItemByNotHomeLandFunc(player, itemid, 1) then
			return false, 2;
		end
	end

	player:throwBall(itemid)
	player:shortcutItemUsed()
	return true, 2;
end

function FireRocket_OnUse(player, world, x, y, z, dir)
	player:moveItemInner(ClientBackpack:getShortcutStartIndex() + player:getCurShortcut(), EQUIP_START_INDEX + 4, 1);
	player:playSound("item.12822.launch", 1.0, 1.0);
	return true, 2;
end

function Gun_OnUse(player, world, x, y, z, dir)
	--local itemid = player:getCurToolID()

	player:throwBall(0)
	--player:shortcutItemUsed()
	return true
end

function Horn_OnUse(player, world, x, y, z, dir)
	local mobnum = player:selectAllCacheMobsNum(3401, 0, 1600);--16米也就是1600厘米
	if mobnum == 0 then
		player:playSound("misc.horn", 1.0, 1.0)
		return true, 2;
	end
	if mobnum > 64 then
		mobnum = 64;
	end
	for t=0, mobnum - 1 do
	    local mob = player:getCacheMob(t);
		mob:tryMoveToXYZ(x, y, z, 2);
	end
	player:playSound("misc.horn", 1.0, 1.0)
	player:shortcutItemUsed()
	return true, 2;
end

--使用增加帐号道具数量的物品
function AccountItem_OnUse(player, world, x, y, z, dir)
	local grid_index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex();
	local itemid = player:getCurToolID()
	
	AccountItemUse(grid_index, itemid, player);
	return true, 2;
end

function Paper_OnUse(player, world, x, y, z, dir)
    local itemid = player:getCurToolID()

    -- 信纸
    if itemid == ITEM_LETTERS and player:isPlayerControl() then
        getglobal("LettersFrame"):Show()
    end

	return true, 2;
end

function Book_OnUse(player, world, x, y, z, dir)
	local itemid = player:getCurToolID()
    -- 书
    if itemid == ITEM_BOOK and player:isPlayerControl() then
    	print("Book_OnUse2", itemid)
        getglobal("BookFrame"):Show()
    end

	return true, 2;
end

function Instruction_OnUse(player, world, x, y, z, dir)
    local itemid = player:getCurToolID()
    -- 指令
    if itemid == ITEM_INSTRUCTION and player:isPlayerControl() then
        getglobal("SignalParserFrame"):Show()
    end

	return true, 2;
end

function MapEdit_OnUse(player, world, x, y, z, dir)
	--玩法模式屏蔽
	if world and world:isGameMakerRunMode() then
		return false, 2;
	end

	if RecordPkgMgr:isRecordPlaying() then
		return true, 2;
	end

	local itemid = player:getCurToolID()
	-- 地图编辑
	if itemid == ITEM_MAPEDIT and player:isPlayerControl() then
		local isPlayerCtrlExist = MapEditManager:IsPlayerCtrlExist()
		if isPlayerCtrlExist then
			--云服暫時沒有PlayerCtrl，不開放使用
			local isStartMapEdit = MapEditManager:GetIsStartEdit()
			if not isStartMapEdit then 
				local param = {disableOperateUI = true}
				GetInst("UIManager"):Open("MapEdit", param)
				standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_terraineditor")
			else
				MapEditManager:ExcuteCmdWithRBClicked()
                if GetInst("UIManager"):GetCtrl("MapEdit") then
                    GetInst("UIManager"):GetCtrl("MapEdit"):MapEditUseStatistics()
                end
			end
		end 
	end
	return true, 2;
end

function CustomCamera_OnUse(player, world, x, y, z, dir)
    CameraFrameShow()
    return true, 2;
end

function Item_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir)
	local itemid = grid:getItemID();
	local x = world:coordDivBlock(posX);
	local y = world:coordDivBlock(posY);
	local z = world:coordDivBlock(posZ);

	if itemid == ITEM_BOAT then return Boat_AutoUse(world, x, y, z, dir, itemid)
	elseif itemid == ITEM_TRAINCAR or itemid==ITEM_TRAINCAR_HEAD then return TrainCar_AutoUse(world, x, y, z, dirX, dirY, dirZ, itemid)
	elseif itemid == 13808 then return RiverLantern_AutoUse(world, x, y, z, dir, itemid)
	elseif itemid==ITEM_BUCKET_WATER or itemid==ITEM_BUCKET_LAVA then return Bucket_AutoUse(world, x, y, z, dir, grid)
	end
	return 0;
end


function MobEgg_AutoUse_base(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow, monsterId)
	local itemid = grid:getItemID();
	local itemDef = DefMgr:getItemDef(itemid);
	if itemDef and itemDef.InvolvedID > 0 then
		monsterId = itemDef.InvolvedID;
	end

	if DefMgr:getMonsterDef(monsterId) == nil then return end
	
	--[[
	local x = world:coordDivBlock(posX);
	local y = world:coordDivBlock(posY);
	local z = world:coordDivBlock(posZ);
	]]
	local mob = world:getActorMgr():spawnMonster(posX, posY, posZ, monsterId)
	if  mob ~= nil then
		mob:setPersistance(true);
		return 1
	end
		return -1;
end

function MobEgg_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)--(world, x, y, z, dir, itemid)
	local itemid = grid:getItemID();
	local monsterId = itemid - 10000
	return MobEgg_AutoUse_base(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow, monsterId)
end

function FlamenEgg_AutoUse(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local randidx = math.random(1, #FlamenIds)
	local monsterId = FlamenIds[randidx]
	return MobEgg_AutoUse_base(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow, monsterId)
end

function ShootArrow_Auto(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	world:shootArrowAuto(posX, posY, posZ, dirX, dirY, dirZ, shooterObjIdHigh, shooterObjIdLow);
	return 1;
end

function ShootProjectile_Auto(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local itemid = grid:getItemID();
	world:shootProjectileAuto(itemid, posX, posY, posZ, dirX, dirY, dirZ, shooterObjIdHigh, shooterObjIdLow);
	return 1;
end

function ShootImpulse_Auto(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local itemid = grid:getItemID();
	world:shootImpulseAuto(itemid, posX, posY, posZ, dirX, dirY, dirZ, shooterObjIdHigh, shooterObjIdLow);
	return 1;
end

function ThrowItem_Auto(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local itemid = grid:getItemID();
	world:throwItemAuto(itemid, posX, posY, posZ, dirX, dirY, dirZ, shooterObjIdHigh, shooterObjIdLow);
	return 1;
end

function Firework_Create(world, grid, posX, posY, posZ, dirX, dirY, dirZ, dir, shooterObjIdHigh, shooterObjIdLow)
	local fireType;
	local fireData;
	local result;

	local itemid = grid:getItemID();
	if itemid == 12829 then
		return 0;
	else
		result = 1;
		if itemid == 12831 then
			fireType = 0;
			fireData = 999;
		elseif itemid == 12832 then
			fireType = 0;
			fireData = 4999;
		elseif itemid == 12833 then
			fireType = 2;
			fireData = 0;
		elseif itemid == 12834 then
			fireType = 1;
			fireData = 0;
		elseif itemid == 12830 then
			fireType = 4;
			fireData = 0;
		elseif itemid == 12828 then
			fireType = 5;
			fireData = 0;
		elseif itemid == 12835 then
			fireType = 3;
			fireData = 0;
		elseif itemid == 12750 then
			fireType = 6;
			fireData = 0;
		elseif itemid == 12781 then
			fireType = 7;
			fireData = 0;
		elseif itemid == 15528 then
			fireType = 8;
			fireData = 0;
			
		end
	end

	world:createActorFirework(posX, posY, posZ, dirX, dirY, dirZ, fireType, fireData);
	return result;
end

function Rocket_OnUse(player, world, x, y, z, dir)
	local dx, dy, dz = player:getFaceDir(0, 0, 0);
	local rocket = ActorRocket:create(world, x*100+50, y*100+100, z*100+50, dx, dy, dz);
	player:shortcutItemUsed();
	if rocket then
		rocket:playBodyEffectByName("acchorse", true);
		rocket:playSound("ent.3803.drop", 1.0, 1.0);
	end
	return true, 2;
end

function MagicWand_OnUse(player, world, x, y, z, dir)
	local index = player:getCurShortcut() + ClientBackpack:getShortcutStartIndex()
	if not world:isGodMode() then
		ReplaceGridItem(player, index, ITEM_SMALL_GLASS_BOTTLE);
	end

	return player:useMagicWand(), 2;
end

function Vehicle_OnUse(player, world, x, y, z, dir)
	if VehicleMgr then
		VehicleMgr:createVehicleWithItem(player, x, y, z, dir, player:getCurShortcut() + ClientBackpack:getShortcutStartIndex())
	end
	return true, 2;
end

function CurItemStatistics(itemid)
	--连接器
	if itemid == ITEM_VEHICLE_LINK_TOOL then
		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"

		local ownMap = "0";
		local worldDesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
				ownMap = "1";
			end
		end

		local staTime = getkv("last_use_VehicleLinkTool_timeStatistics") or 0
   		local nowTime = os.date("%d", AccountManager:getSvrTime())
   		if nowTime ~= staTime then
   			statisticsGameEventNew(62000, ownMap, gameType)
   			setkv("last_use_VehicleLinkTool_timeStatistics", nowTime)
   		end
	end
end
--微缩组合装置
function CustomModelPackingTool_OnUse(player, world, x, y, z, dir)
	Log("CustomModelPackingTool_OnUse ======================================")
	--玩法模式屏蔽
	if world and not world:isGodMode() then
		ShowGameTips(GetS(16016))
		return false, 2;
	end

	local itemid = player:getCurToolID();
	-- 地图编辑
	if itemid == ITEM_CUSTOMMODELPACKING_TOOL and player:isPlayerControl() then
		if  not CustomModelPacking:isStartPacking() then
			--打开微缩打包界面
			local param = {disableOperateUI = true};
			GetInst("UIManager"):Open("PackingCM", param);
			standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_miniaturecombine")
		else
			CustomModelPacking:excuteCmdWithRBClicked();
		end  
	end
	return true, 2;
end

--道具放在方块上的接口
function ItemPlace_OnBlock(itemId)
	Log("===========ItemPlace_OnBlock=======:"..itemId)
	--模型工作台道具
	if itemId == ITEM_BLOCKMODELCRAFT then
		standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_modelbench")
	--道具模型工作台
	elseif itemId == ITEM_ITEMMODELCRAFT then
		standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_itembench")
	elseif itemId == ITEM_CUSTOMMODELMAKER then
		standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_custombench")
	end
end

--使用村庄图腾
function VillageTotem_OnUse(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return false, 1 end

	local totemid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	local sx,sy,sz = NeighborBlock(nx,ny,nz,dir)
	if isEducationalVersion then
		--不做检测
	else
		if not world:canPlaceBlockAt(nx,ny,nz,totemid, player) then return false, 1 end
	end

	local updata = player:getCurPlaceDir()
	--注意这里的顺序，耕地的时候会notify到附近的方块，顺序反过来的话会导致放置的图腾消失
	world:setBlockAll(nx,ny+2,nz, totemid, updata + 8)
	world:setBlockAll(nx,ny+1,nz, totemid, updata + 4)
	world:setBlockAll(nx,ny,nz, totemid, updata)

	player:playBlockPlaceSound(totemid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end
function VillageTotem_OnCreate(world, blockid, x, y, z, dir)
	local updata=dir
	world:setBlockAll(x,y+2,z, blockid, updata + 8)
	world:setBlockAll(x,y+1,z, blockid, updata + 4)
	world:setBlockAll(x,y,z, blockid, updata)
	return true
end

--使用村民旗帜
function VillagerFlag_OnUse(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return false, 1 end

	local totemid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if isEducationalVersion then
		--不做检测
	else
		if not world:canPlaceBlockAt(nx,ny,nz,totemid, player) then return false, 1 end
	end

	local updata = player:getCurPlaceDir()

	world:setBlockAll(nx,ny+1,nz, totemid, updata + 4)
	world:setBlockAll(nx,ny,nz, totemid, updata)

	player:playBlockPlaceSound(totemid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

function VillagerFlag_OnCreate(world, blockid, x, y, z, dir)
	local updata=dir
	world:setBlockAll(x,y+1,z, blockid, updata + 4)
	world:setBlockAll(x,y,z, blockid, updata)
	return true
end

--创建横向2个方块大小的模型
function SetTwoBlockSizeData(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir()
	if DIR_POS_Y == placedir or DIR_NEG_Y == placedir then
		local eee = 1;
	end
	nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)
	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

-- 墙壁上横向两个方块大小的模型（壁画使用）
function SetTwoBlockSizeDataInWall(player, world, x,y,z,dir)
	if dir == DIR_POS_Y or dir == DIR_NEG_Y then return true, 1 end

    -- 检测放置位置正对方块是否可放置
	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

    -- 检测右边一个方块位置是否可以放置
	placedir = player:getCurPlaceDir()
	nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)
	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

-- 墙壁上四个方块正方向大小的模型（壁画是一个模型，四个方块大小）
function SetFourBlockSizeDataSquareInWall(player, world, x,y,z,dir)
	if dir == DIR_POS_Y or dir == DIR_NEG_Y then return true, 1 end

    -- 检测放置位置正对方块是否可放置
	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end
    -- 检测上方一格方块位置是否可以放置
	if not world:canPlaceBlockAt(nx,ny + 1,nz,blockid, player) then return true, 1 end

    -- 检测右边一个方块位置是否可以放置
	placedir = player:getCurPlaceDir()
	nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end
    -- 检测上方一格方块位置是否可以放置
	if not world:canPlaceBlockAt(nx2,ny2 + 1,nz2,blockid, player) then return true, 1 end

    world:setBlockAll(nx2,ny2 + 1,nz2, blockid, placedir + 12)
    world:setBlockAll(nx,ny + 1,nz, blockid, placedir + 8)
    world:setBlockAll(nx2,ny2,nz2, blockid, placedir + 4)
	world:setBlockAll(nx,ny,nz, blockid, placedir)
    
	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

--上下方块
function SetBlockUpAndDown(player, world, x,y,z, dir)

	if dir ~= DIR_POS_Y then return true, 1 end

	local windowid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if isEducationalVersion then
		--不做检测
	else
		if not world:canPlaceBlockAt(nx,ny,nz,windowid, player) then return true, 1 end
	end

	local placedir = player:getCurPlaceDir()


	world:setBlockAll(nx,ny+1,nz, windowid, placedir + 4)
	world:setBlockAll(nx,ny,nz, windowid, placedir)

	player:playBlockPlaceSound(windowid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

function SetFourBlockSizeRectangle(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end
	
	local blockid = player:getCurToolID();
	nx,ny,nz = NeighborBlock(x,y,z,dir);
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir();
	if DIR_POS_Y == placedir or DIR_NEG_Y == placedir then
		placedir = DIR_POS_X;
	end
	nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end
	if not world:canPlaceBlockAt(nx2,ny2 + 1,nz2,blockid, player) or not world:canPlaceBlockAt(nx,ny+1,nz,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir + 8)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir + 8 + 4)
	world:setBlockAll(nx2,ny2+1,nz2, blockid, placedir + 4)
	world:setBlockAll(nx,ny+1,nz, blockid, placedir)

	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0
end

--长3格，宽2格，高1格
function SetLong3Width2Height1BlockSize(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir()

	-- 右
	local nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	local wx1,wy1,wz1 = NeighborBlock(nx,ny,nz, ReverseDirection( placedir))
	if not world:canPlaceBlockAt(wx1,wy1,wz1,blockid, player) then return true, 1 end

	local wx2,wy2,wz2 = NeighborBlock(nx2, ny2, nz2, ReverseDirection( placedir))
	if not world:canPlaceBlockAt(wx2,wy2,wz2,blockid, player) then return true, 1 end

	local wx3,wy3,wz3 = NeighborBlock(wx1,wy1,wz1, ReverseDirection( placedir))
	if not world:canPlaceBlockAt(wx3,wy3,wz3,blockid, player) then return true, 1 end

	local wx4,wy4,wz4 = NeighborBlock(wx2,wy2,wz2, ReverseDirection( placedir))
	if not world:canPlaceBlockAt(wx4,wy4,wz4,blockid, player) then return true, 1 end
	print("place dir ", placedir)
	world:setBlockAll(nx,ny,nz, blockid, 1)
	world:setBlockAll(nx2,ny2,nz2, blockid, 2)
	world:setBlockAll(wx1,wy1,wz1, blockid, 3)
	world:setBlockAll(wx2,wy2,wz2, blockid, 4)
	world:setBlockAll(wx3,wy3,wz3, blockid, 5)
	world:setBlockAll(wx4,wy4,wz4, blockid, 6)

	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

--长2格，宽1格，高1格（地毯）
function SetLong2Width1Height1BlockSize(player, world, x,y,z,dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir()

	local wx1,wy1,wz1 = NeighborBlock(nx,ny,nz, ReverseDirection( placedir))
	if not world:canPlaceBlockAt(wx1,wy1,wz1,blockid, player) then return true, 1 end

	print("place dir ", placedir)
	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(wx1,wy1,wz1, blockid, placedir + 4)

	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

--长3格，宽1格，高2格
function SetLong3Width1Height2BlockSize(player, world, x,y,z,dir)

	if dir ~= DIR_POS_Y then return true end

	local blockid = player:getCurToolID()
	local nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true end

	placedir = player:getCurPlaceDir()

	local nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true end

	local nx3, ny3, nz3 = RightOnPlaceDir(nx2, ny2, nz2, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx3, ny3, nz3,blockid, player) then return true end

	local wx1,wy1,wz1 = NeighborBlock(nx,ny,nz,dir)
	if not world:canPlaceBlockAt(wx1,wy1,wz1,blockid, player) then return true end

	local wx2,wy2,wz2 = NeighborBlock(nx2, ny2, nz2, dir)
	if not world:canPlaceBlockAt(wx2,wy2,wz2,blockid, player) then return true end

	local wx3,wy3,wz3 = NeighborBlock(nx3, ny3, nz3, dir)
	if not world:canPlaceBlockAt(wx3,wy3,wz3,blockid, player) then return true end
	world:setBlockAll(wx1,wy1,wz1, blockid, placedir)
	world:setBlockAll(wx2,wy2,wz2, blockid, placedir)
	world:setBlockAll(wx3,wy3,wz3, blockid, placedir)

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir)
	world:setBlockAll(nx3, ny3, nz3, blockid, placedir)

	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true
end

--使用台阶
function HalfCabinet_OnUse(player, world, x,y,z,dir)
	local ret = false
	slabid = player:getCurToolID()
	local placedir = player:getCurPlaceDir();
	if world:getBlockID(x,y,z) == slabid then
		blockdata = world:getBlockData(x,y,z)
		local modelID = math.floor(blockdata / 4)
		if (dir==DIR_POS_Y and modelID==0) or (dir==DIR_NEG_Y and modelID==1) then
			world:setBlockData(x,y,z, placedir + 8)
			player:playBlockPlaceSound(slabid, x, y, z)
			player:shortcutItemUsed()
			return true, 0;
		end
	end

	nx, ny, nz = NeighborBlock(x,y,z,dir)
	curid = world:getBlockID(nx,ny,nz)
	if curid == slabid then
		blockdata = world:getBlockData(nx,ny,nz)
		local modelID = math.floor(blockdata / 4)
		if modelID==0 or modelID==1 then
			world:setBlockData(nx,ny,nz, placedir + 8)
			player:playBlockPlaceSound(slabid, nx, ny, nz)
			player:shortcutItemUsed()
			return true, 0;
		end
	end
	return ret, 1;
end

--宠物蛋使用
function PetEgg_OnUse(player, world, x, y, z, dir)
	if IsMyHomeMap and IsMyHomeMap() then
		local function callback(ret, userdata)
			--生成宠物
			if ret and ret.data then
				local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
				for _, v in pairs(ret.data or {}) do
					if v.ret == 0 then
						local findGetPet = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(userdata.itemId, functionIdCfgEnum.GetPet) --使用道具得到一个宠物
						if findGetPet then
							player:shortcutItemUsed()
							if v.data and v.data.petData and next(v.data.petData) then
								local petName = "" --41490 获得了宠物@1，请前往宠物窝查看
								local petDef = DefMgr:getPetDef(v.data.petData.pet_id, v.data.petData.pet_state,v.data.petData.pet_quality)
								if petDef then
									local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
									if monsterDef then
										petName = monsterDef.Name
										HomeLandMgr:spawnPet(monsterDef.ID,
															v.data.petData.pet_server_id,
															false,
															petDef.PetID,
															petDef.Stage,
															petDef.PetQuality,
															x ,
															y+1 ,
															z)
										HomeLandMgr:updateHomelandPetData( v.data.petData.pet_server_id,
																			monsterDef.ID,
																			petDef.PetID,
																			petDef.Stage,
																			petDef.PetQuality,
																			x ,
																			y+1 ,
																			z,
																			false)
										HomeLandMgr:saveHomeLandFBS()
									end
								end
								ShowGameTipsWithoutFilter(GetS(41490, petName))
							end
						end
					end
				end
			end
		end
		local itemId = player:getCurToolID()
		local iteminfo = GetInst("HomeLandDataManager"):GetBackpackItemData(itemId)
		local sid = 0
		if iteminfo and #iteminfo > 0 then
			sid = iteminfo[1].goods_id
			GetInst("HomeLandService"):ReqUsePlayingItem(itemId, sid, 1, callback)
		end
	end
	return true, 2;
end

--家园胡杨茶几 2*1*1 茶几
function Homeland_TeaTable_OnUse(player, world, x, y, z, dir)
	if dir ~= DIR_POS_Y then return true, 1 end

	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end

	placedir = player:getCurPlaceDir()
	nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)--NeighborBlock(nx,ny,nz, ReverseDirection(placedir))
	if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end

	world:setBlockAll(nx,ny,nz, blockid, placedir)
	world:setBlockAll(nx2,ny2,nz2, blockid, placedir+4)
	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end

-- 家园雕塑使用（两个1*2*1：1747 1749 一个1*2*2：1748）
function HomelandSculpture_OnUse(player, world, x, y, z, dir)
    if dir ~= DIR_POS_Y then return true, 1 end

    -- 检测放置位置正对方块是否可放置
	local blockid = player:getCurToolID()
	nx,ny,nz = NeighborBlock(x,y,z,dir)
	if not world:canPlaceBlockAt(nx,ny,nz,blockid, player) then return true, 1 end
    -- 检测上方一格方块位置是否可以放置
	if not world:canPlaceBlockAt(nx,ny + 1,nz,blockid, player) then return true, 1 end

    placedir = player:getCurPlaceDir()
    -- 九层塔雕塑
    if blockid == 1748 then
        -- 检测右边一个方块位置是否可以放置
        nx2, ny2, nz2 = RightOnPlaceDir(nx,ny,nz, placedir)
        if not world:canPlaceBlockAt(nx2,ny2,nz2,blockid, player) then return true, 1 end
        -- 检测上方一格方块位置是否可以放置
        if not world:canPlaceBlockAt(nx2,ny2 + 1,nz2,blockid, player) then return true, 1 end

        world:setBlockAll(nx2,ny2 + 1,nz2, blockid, placedir + 12) 
        world:setBlockAll(nx2,ny2,nz2, blockid, placedir + 4)
    end

    world:setBlockAll(nx,ny + 1,nz, blockid, placedir + 8)
    world:setBlockAll(nx,ny,nz, blockid, placedir)
    
	player:playBlockPlaceSound(blockid, nx, ny, nz)
	player:shortcutItemUsed()
	return true, 0;
end