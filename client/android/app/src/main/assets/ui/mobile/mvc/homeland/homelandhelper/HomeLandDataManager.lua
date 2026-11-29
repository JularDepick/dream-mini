--这个文件用于管理缓存数据相关

--声明
local HomeLandDataManager = Class("HomeLandDataManager")

--实例
local instance = nil

--获取实例
function HomeLandDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["HomeLandDataManager"].instance()
	end 
	return instance
end

--初始化
function HomeLandDataManager:Init()
	self.data = {}
	self.define = {}
	self.firstEntry = false;

	-- 当前正在访问的的家园主的Uin
	self.data.CurVisiteHomeMapUin = nil
	-- 当前正在访问的的家园主的地图数据
	self.data.CurVisiteHomeMapData = nil
	-- 当前正在访问的家园主的宠物信息
	self.data.CurVisiteHomePetData  = {};
	-- 当前正在访问的宠物栏格子上限
	self.data.CurVisiteHomePetGridCount = 0 --
	-- 当前正在访问的 当前宠物
	self.data.CurFriendPetdata = {}
	-- 我的家园地图数据
	self.data.MasterHomeMapData = nil

	-- 被当前玩家访问过的其他玩家
	self.data.OthersProfile = {}

	--背包数据缓存
	--家园背包类型
	self.define.backpackType = 
	{
		CreateType = 1,		--创造背包
		PlayType = 2,		--玩法背包
	}

	--self.data.backpackData[背包类型][物品类型][物品ID] = {{...}，{...}，...}
	--虽然都叫家园背包 但是两个背包存储的数据结构不一样 字段命名也不一样 所以得分两套
	--但是在策划那边 又是当成一个背包来用 所以 客户端就蛋疼了
	--大类为 1000 2000的就放在创造背包  其余的 就放在玩法背包
	self.data.backpackData = {} --背包数据 
	self.data.backpackData[self.define.backpackType.CreateType] = {} --创造背包数据缓存 --{id, num, sid, secondtab, expiry_time, ...}
	self.data.backpackData[self.define.backpackType.PlayType] = {}   --玩法背包数据缓存   --(owner_uin, goods_id, item_id, goods_class, goods_sub, goods_num, goods_quality, goods_extend,...)
	
	--服务器全部的背包数据缓存
	self.data.backpackDataCaches = {}
	self.data.backpackDataCaches[self.define.backpackType.CreateType] = {}
	self.data.backpackDataCaches[self.define.backpackType.PlayType] = {}

	--好友创造背包 临时
	self.data.friendCreateBagData = {}


	self.data.nextRankInfo = {} -- 下一等级的养殖场信息
	self.data.CurrentRankInfo = {} -- 当前等级牧场信息

	self.data.allPetdata = {} --所有宠物数据
	self.data.curPetdata = {} --当前宠物数据
	self.data.petGridCount = 0 --宠物栏格子上限
	self.data.prizeNotices = {}--抽奖跑马灯列表
	self.data.petExploreAwardData = {} --宠物探险收益

	self.data.traverseBlockCaches = {} --缓存那种AreaSize >=2的block扫描次数

	self.data.exploreMapData = {} --当前宠物探险的地图信息
	self.data.exploreMapPastState = {}    --当前探险地图的通关状态
	self.data.exploreMilePointReach = {}  --探险每个节点是否挑战成功

	self.data.exploreMilePointData = {}  --探险每个节点的数据

	self.data.isNeedReportMainUIEvent = true  -- 是否需要重新上报主界面埋点
end

--初始化数据
function HomeLandDataManager:InitData()
end

--[[==================================================家园主：家园基础信息数据处理start========================================================]]

-- 暂存我的家园地图数据
function HomeLandDataManager:SetMasterHomeMapData(dataInfo)
	self.data.MasterHomeMapData = dataInfo
end
function HomeLandDataManager:GetMasterHomeMapData()
	return self.data.MasterHomeMapData
end

function HomeLandDataManager:setFirstEntry(isfirst)
	self.firstEntry = isfirst;
end
function HomeLandDataManager:ResetMasterHomeMapData()
	self.data.MasterHomeMapData = nil
end

-- function HomeLandDataManager:IsFirstEntryHomeLand()
-- 	if self.data.MasterHomeMapData and self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
-- 		return self.data.MasterHomeMapData.comm_data.attribute.create_manor_time == 0;
-- 	end

-- 	return false;
-- end 

--第一次进家园奖励的道具放到快捷栏里
function HomeLandDataManager:SetFirstEntryGiftToShortcut()
	if not CurWorld or CurWorld:isGameMakerMode() then
		return;
	end
	if self.firstEntry and manor_config.manor_server and manor_config.manor_server.gift then
		local t_gift = manor_config.manor_server.gift;
		for i=1, #(t_gift) do
			self:UpdateShortcutsByItemID(t_gift[i].id);
		end

		self.firstEntry = false;
	end
end

-- 获取家园主家园等级
function HomeLandDataManager:GetMasterHomeLevel()
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			return self.data.MasterHomeMapData.comm_data.attribute.level
		end
		return 0
	end
	return 0
end
function HomeLandDataManager:SetMasterHomeLevel(level)
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			self.data.MasterHomeMapData.comm_data.attribute.level = level
		end
	end
end

-- 获取家园主家园经验值
function HomeLandDataManager:GetMasterHomeExp()
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			return self.data.MasterHomeMapData.comm_data.attribute.exp
		end
		return 0
	end
	return 0
end

-- 更新家园主家园经验值
function HomeLandDataManager:SetMasterHomeExp(exp)
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			self.data.MasterHomeMapData.comm_data.attribute.exp = exp
		end
	end
end

-- 获取家园币
function HomeLandDataManager:GetMasterHomeCoin()
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			return self.data.MasterHomeMapData.comm_data.attribute.manorcoin
		end
		return 0
	end
	return 0
end
-- 更新家园币
function HomeLandDataManager:SetMasterHomeCoin(num)
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.attribute then
			self.data.MasterHomeMapData.comm_data.attribute.manorcoin = num
		end
	end
end

-- 家园设置-联机权限管理
function HomeLandDataManager:GetMasterOnLineAccess()
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.operation then
			return self.data.MasterHomeMapData.comm_data.operation.online_access
		end
		return 0
	end
	return 0
end
-- 家园设置-联机权限管理
function HomeLandDataManager:SetMasterOnLineAccess(typ, pw)
	if self.data.MasterHomeMapData then
		if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.operation then
			self.data.MasterHomeMapData.comm_data.operation.online_access = typ
		end
	end
end
--[[==================================================家园主：家园基础信息数据处理ending========================================================]]

--[[==================================================非家园主：家园基础信息数据处理start========================================================]]
-- 暂存访问的家园的主人的Uin
function HomeLandDataManager:SetCurVisiteHomeMapUin(uin)
	self.data.CurVisiteHomeMapUin = uin
end
function HomeLandDataManager:GetCurVisiteHomeMapUin()
	return self.data.CurVisiteHomeMapUin
end

-- 暂存访问的家园的主人的地图数据
function HomeLandDataManager:SetCurVisiteHomeMapData(dataInfo)
	self.data.CurVisiteHomeMapData = dataInfo
end
function HomeLandDataManager:GetCurVisiteHomeMapData()
	return self.data.CurVisiteHomeMapData
end

-- 获取当前正在访问的好友的家园经验值
function HomeLandDataManager:GetFriendHomeExp()
	if self.data.CurVisiteHomeMapData then
		if self.data.CurVisiteHomeMapData.comm_data then
			return self.data.CurVisiteHomeMapData.comm_data.attribute.exp
		end
		return 0
	end
	return 0
end
-- 获取当前正在访问的好友的家园等级
function HomeLandDataManager:GetFriendHomeLevel()
	if self.data.CurVisiteHomeMapData then
		if self.data.CurVisiteHomeMapData.comm_data then
			return self.data.CurVisiteHomeMapData.comm_data.attribute.level
		end
		return 0
	end
	return 0
end

-- 缓存造访过的玩家的profile
function HomeLandDataManager:SaveOthersProfile(uin, profileData)
	if uin and uin > 0  and tostring(uin) and profileData then
		if not self.data.OthersProfile[tostring(uin)] then
			self.data.OthersProfile[tostring(uin)] = profileData
		end
	end
end
-- 通过Uin获取造访过的玩家的profile
function HomeLandDataManager:GetProfileByUin(uin, callback, cell)
	if uin and uin > 0 and tostring(uin) then
		local t_exhibition = _G.t_exhibition
		if t_exhibition.self_data_dirty and uin == AccountManager:getUin() then
			self.data.OthersProfile[tostring(uin)] = nil
		end
		if self.data.OthersProfile[tostring(uin)] == nil then			
			threadpool:work(function()
				t_exhibition:GetPlayerProfileByUin(uin, function(ret)
					if ret and ret.ret == 0 then
						-- 缓存数据
						local t_exhibition = _G.t_exhibition
						t_exhibition.uin = uin
						t_exhibition.setRetToPool(ret)
						if ret.profile then
							self.data.OthersProfile[tostring(uin)] = ret.profile
							-- 用于刷新记录事件玩家信息
							if callback then
								callback(cell, uin, ret.profile)
							end
						end						
					end
				end)
			end)
			return
		end
		-- 用于刷新记录事件玩家信息
		if callback then
			callback(cell, uin, self.data.OthersProfile[tostring(uin)])
			return
		else
			return self.data.OthersProfile[tostring(uin)]
		end		
	end
	return nil
end

-- 获取当前好友家园玩家的profile
function HomeLandDataManager:GetCurVisiteHomeMapUinProfile()
	local friendUin = self:GetCurVisiteHomeMapUin()
	if type(friendUin) == 'number' and friendUin > 0 then
		return  self:GetProfileByUin(friendUin)
	end
	return nil
end
--[[==================================================非家园主：家园基础信息数据处理ending========================================================]]

-- 获取今日家园神秘商人信息
function HomeLandDataManager:GetBusinessManInfo()
    -- 在别人家园中，获取别人家园神秘商人信息
    if not IsMyHomeMap() then
        if self.data.CurVisiteHomeMapData then
            if self.data.CurVisiteHomeMapData.comm_data and self.data.CurVisiteHomeMapData.comm_data.other then
                return self.data.CurVisiteHomeMapData.comm_data.other.businessman
            end
        end
    -- 获取自己家园神秘商人信息
    else
        if self.data.MasterHomeMapData then
            if self.data.MasterHomeMapData.comm_data and self.data.MasterHomeMapData.comm_data.other then
                return self.data.MasterHomeMapData.comm_data.other.businessman
            end
        end
    end
end

-- 获取农场信息
function HomeLandDataManager:GetFarmData()
    -- 在别人家园优化使用别人的农场数据
    if not IsMyHomeMap() and self.data.CurVisiteHomeMapData then
        return self.data.CurVisiteHomeMapData.farm_data
    end
    -- 自己的农场数据
    if self.data.MasterHomeMapData then
		return self.data.MasterHomeMapData.farm_data
	end
end

--[[==================================================背包数据处理========================================================]]
--给创造背包数据增加额外的信息
function HomeLandDataManager:AddExtInfoIntoCreateBagData(data)
	local retData = data
	retData.num = math.floor(retData.num) --向下取整
	retData.id = tonumber(data.id)
	retData.item_id = retData.id
	retData.goods_num = retData.num
	retData.goods_id = retData.sid
	retData.goods_sub = retData.secondtab

	return retData
end

--组装数据 更新到创造背包
function HomeLandDataManager:PackCreateBagData(itemId, num, sid, expiry_time)
	local data = {}
	if not itemId then
		return data
	end
	itemId = tonumber(itemId)

	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if not homeItemDef then
		print("PackCreateBagData 表格出错 homeItemDef itemId = "..tostring(itemId))
		return data
	end

	--创造背包的数据
	data.id = itemId  						--物品id
	data.num = num or 0						--数量
	data.secondtab = homeItemDef.ItemType 	--物品类别
	data.sid = sid or 0 					--对应的服务器物品id
	data.expiry_time = expiry_time or -1    --变质时间 -1代表没有变质时间 永久

	--为了兼容 两个背包的数据 就多加几个互通字段 避免后面的数据出错
	return self:AddExtInfoIntoCreateBagData(data)
end

--给玩法背包数据增加额外的信息
function HomeLandDataManager:AddExtInfoIntoPlayBagData(data)
	local retData = data
	retData.goods_num 	= math.floor(retData.goods_num)
	retData.item_id 	= tonumber(data.item_id)
	retData.id 			= retData.item_id
	retData.num 		= retData.goods_num
	retData.sid 		= retData.goods_id
	retData.secondtab 	= retData.goods_sub

	return retData
end

--组装数据 更新到玩法背包
function HomeLandDataManager:PackPlayBagData(itemId, num, goods_id, owner_uin, quality, extend)
	-- (owner_uin, goods_id, item_id, goods_class, goods_sub, goods_num, goods_quality, goods_extend,...)
	local data = {}
	if not itemId then
		return data
	end
	
	itemId = tonumber(itemId)
	
	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if not homeItemDef then
		print("PackPlayBagData 表格出错 homeItemDef itemId = "..tostring(itemId))
		return data
	end

	--玩法背包的数据
	data.owner_uin = owner_uin or 0			--拥有者
	data.goods_id = goods_id or 0 			--物品ID(uin_time)
	data.item_id = itemId  					--物品配置表id
	data.goods_class = 0					--物品大类 --暂时不使用了
	data.goods_sub = homeItemDef.ItemType 	--物品子类
	data.goods_num = num or 0				--物品数量
	data.goods_quality = quality or 0		--物品品质
	data.goods_extend = extend or -1  		--物品扩展数据

	--为了兼容 两个背包的数据 就多加几个互通字段 避免后面的数据出错
	return self:AddExtInfoIntoPlayBagData(data)
end

--获取物品的大类
function HomeLandDataManager:GetItemBigTypeByItemId(itemId) 
	if not itemId then
		return 0
	end

	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if not homeItemDef then
		--表格数据出错了
		print("表格数据出错了 homeItemDef itemId = "..tostring(itemId))
		return 0
	end

	return homeItemDef.ItemType - math.mod(homeItemDef.ItemType, 1000) --求出物品的大类
end

--获取物品应该放到哪个背包里面去
function HomeLandDataManager:GetBackpackTypeInByItemId(itemId)
	local bigType = self:GetItemBigTypeByItemId(itemId)
	if bigType == 1000 or bigType == 2000 then
		return self.define.backpackType.CreateType
	end

	return self.define.backpackType.PlayType
end

--获取子类应该放到哪个背包里面去
function HomeLandDataManager:GetBackpackTypeInBySubType(subType)
	local bigType = subType - math.mod(subType, 1000)
	if bigType == 1000 or bigType == 2000 then
		return self.define.backpackType.CreateType
	end

	return self.define.backpackType.PlayType 
end

--查询一个创造背包item的数据
--返回的是一个list {{},{},...}
function HomeLandDataManager:GetBackpackItemData(itemId, inCaches)
	local function doGetBackpackItemData(data)
		if not itemId then
			return {}
		end
	
		local homeItemDef = DefMgr:getHomeItemDef(itemId)
		if not homeItemDef then
			--表格数据出错了
			print("表格数据出错了 homeItemDef itemId = "..tostring(itemId))
			return {}
		end
	
		local backpackType = self:GetBackpackTypeInByItemId(itemId)
		if not data[backpackType] then
			return {}
		end
	
		local subTypeDatas = data[backpackType][homeItemDef.ItemType]
		if not subTypeDatas or not next(subTypeDatas) then
			return {}
		end
	
		return subTypeDatas[itemId] or {}
	end

	if inCaches then
		return doGetBackpackItemData(self.data.backpackDataCaches)
	end

	return doGetBackpackItemData(self.data.backpackData)
end

--获取某个itemId在背包里面的总数量
function HomeLandDataManager:GetBackpackItemByItemIdAndSid(itemId, itemSid, inCaches)
	local itemList = self:GetBackpackItemData(itemId, inCaches)
	local sid = ""
	for k, v in pairs(itemList or {}) do
		--安全检查
		sid = v.sid or v.goods_id
		if sid == itemSid then
			return v
		end
	end

	return {}
end

--获取背包物品 可以使用的数量
--如果是无限方块 就返回 1
--如果需要解锁 但是没解锁 就返回0
--else 就返回真实的背包 剩余数量
function HomeLandDataManager:GetBackpackItemCanUseNumById(itemId)
	local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg
	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfg.UnLimitUse)
    if isUnlimit then
        return 1
	end
	
	if GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfg.Unlock) and not isItemUnlockByItemId(itemId) then
		return 0
	end

	return self:GetBackpackItemTotalNum(itemId)
end


--获取某个itemId在背包里面的总数量
function HomeLandDataManager:GetBackpackItemTotalNum(itemId, inCaches)
	local itemList = self:GetBackpackItemData(itemId, inCaches)
	local totalNum = 0
	for k, v in pairs(itemList or {}) do
		--安全检查
		if v.num then --这个是在创造背包的结构字段
			totalNum = totalNum + v.num
		elseif v.goods_num then --这个是玩法背包的结构字段
			totalNum = totalNum + v.goods_num
		end
	end

	return totalNum
end


--获取一个物品消耗的sid,num组装
--返回值
--ret1 是否够消耗标志 
--ret2 {{sid1,itemid,num1}, {sid2, itemid,num2}, ...}
--ret3 缺的数量 (如果ok==true的话 那就返回0 可以忽略)
function HomeLandDataManager:GetBackpackCostList(itemId, num, inCaches)
	local itemList = self:GetBackpackItemData(itemId, inCaches)
	local costItemList = {}
	local costNum = num
	local ok = true
	for k, v in pairs(itemList or {}) do
		local tmpNum = v.num or v.goods_num -- 为了兼容两种背包的数据结构
		if tmpNum and tmpNum >= costNum then
			if v.num then
				table.insert(costItemList, {sid = v.sid, itemid = itemId,num = costNum})				
			elseif v.goods_num then
				table.insert(costItemList, {sid = v.goods_id, itemid = itemId,num = costNum})
			end
			
			costNum = 0
			break
		else
			if v.num then
				table.insert(costItemList, {sid = v.sid, itemid = itemId, num = v.num})
				costNum = costNum - v.num
			elseif v.goods_num then
				table.insert(costItemList, {sid = v.goods_id, itemid = itemId, num = v.goods_num})
				costNum = costNum - v.goods_num
			end
		end
	end

	if costNum > 0 then
		ok = false 
	end

	return ok, costItemList, costNum 
end

--清楚所有的背包数据 切换账号的时候用 其他地方谨慎
function HomeLandDataManager:CleanAllBackpackCacheData()
	self.data.backpackData = {} --背包数据 
	self.data.backpackData[self.define.backpackType.CreateType] = {} 
	self.data.backpackData[self.define.backpackType.PlayType] = {}
	
	--服务器全部的背包数据缓存
	self.data.backpackDataCaches = {}
	self.data.backpackDataCaches[self.define.backpackType.CreateType] = {}
	self.data.backpackDataCaches[self.define.backpackType.PlayType] = {}
end

--用缓存的全背包数据重设可操作背包数据
--仅用作扫chunk之前的操作 其他地方别乱用
function HomeLandDataManager:ResetAllBackpackDataFromCache()
	self.data.backpackData = deep_copy_table(self.data.backpackDataCaches)	
end

--设置背包数据 背包请求大类的时候 需要直接替换的 就调这个
--subTypeIdList = {subTypeId1, subTypeId2, ...}
--subTypeIdList 为空的话 就认为是 全背包
--datas = {[subTypeId1]={{id1, num1, sid1,...},{id2, num2, sid2},...}, [subTypeId2] = {}, ...}
function HomeLandDataManager:SetBackpackTypeDatas(backpackType, subTypeIdList, datas)
	if backpackType == self.define.backpackType.CreateType then
		self:SetCreateBagDatas(backpackType, subTypeIdList, datas)
	elseif backpackType == self.define.backpackType.PlayType then
		self:SetPlayBagDatas(backpackType, subTypeIdList, datas)
	end
end

--创造背包 方便后期 两个背包分开扩展
function HomeLandDataManager:SetCreateBagDatas(backpackType, subTypeIdList, tdatas)
	local function doSetCreateBagDatas(destBag)
		local datas = deep_copy_table(tdatas or {})
		if not subTypeIdList or not next(subTypeIdList) then
			--没有subTypeIdList 的话 就是请求全部
			destBag[backpackType] = {} --背包数据 就先清空
	
			for k, v in pairs(datas or {}) do
				destBag[backpackType][k] = destBag[backpackType][k] or {}
				for kk, vv in pairs(v) do
					destBag[backpackType][k][tonumber(vv.id)] = destBag[backpackType][k][tonumber(vv.id)] or {}
					local extData = self:AddExtInfoIntoCreateBagData(vv)
					table.insert(destBag[backpackType][k][tonumber(vv.id)], extData)
				end
			end
		else
			destBag[backpackType] = destBag[backpackType] or {}
	
			--先将现有背包类型数据清空
			for k, v in pairs(subTypeIdList or {}) do
				if math.mod(v, 1000) == 0 then --就是大类
					for kk, _ in pairs(destBag[backpackType] or {}) do
						if kk-math.mod(kk, 1000) == v then --找到满足的子类
							destBag[backpackType][kk] = nil
						end
					end
				else
					destBag[backpackType][v] = nil
				end
			end
			
			--然后将新数据 设置上去
			for k, v in pairs(datas or {}) do
				destBag[backpackType][k] = {}
				for kk, vv in pairs(v or {}) do
					destBag[backpackType][k][tonumber(vv.id)] = destBag[backpackType][k][tonumber(vv.id)] or {}
					local extData = self:AddExtInfoIntoCreateBagData(vv)
					table.insert(destBag[backpackType][k][tonumber(vv.id)], extData)
				end
			end
		end
	end

	--set的时候 两块数据一起动
	doSetCreateBagDatas(self.data.backpackDataCaches)
	doSetCreateBagDatas(self.data.backpackData)
end

--玩法背包 
function HomeLandDataManager:SetPlayBagDatas(backpackType, subTypeIdList, tdatas)
	local function doSetPlayBagDatas(destBag)
		local datas = deep_copy_table(tdatas)
		if not subTypeIdList or not next(subTypeIdList) then
			--没有subTypeIdList 的话 就是请求全部
			destBag[backpackType] = {} --先清空数据
	
			for k, v in pairs(datas or {}) do
				destBag[backpackType][k] = destBag[backpackType][k] or {}
				for kk, vv in pairs(v) do
					destBag[backpackType][k][tonumber(vv.item_id)] = destBag[backpackType][k][tonumber(vv.item_id)] or {}
					local extData = self:AddExtInfoIntoPlayBagData(vv)
					table.insert(destBag[backpackType][k][tonumber(vv.item_id)], extData)
				end
			end
		else
			destBag[backpackType] = destBag[backpackType] or {}
	
			--先将现有背包类型数据清空
			for k, v in pairs(subTypeIdList or {}) do
				if math.mod(v, 1000) == 0 then --就是大类
					for kk, _ in pairs(destBag[backpackType] or {}) do
						if kk-math.mod(kk, 1000) == v then --找到满足的子类
							destBag[backpackType][kk] = nil
						end
					end
				else
					destBag[backpackType][v] = nil
				end
			end
			
			--然后将新数据 设置上去
			for k, v in pairs(datas or {}) do
				destBag[backpackType][k] = {}
				for kk, vv in pairs(v or {}) do
					destBag[backpackType][k][tonumber(vv.item_id)] = destBag[backpackType][k][tonumber(vv.item_id)] or {}
					local extData = self:AddExtInfoIntoPlayBagData(vv)
					table.insert(destBag[backpackType][k][tonumber(vv.item_id)], extData)
				end
			end
		end
	end

	--set的时候 两块数据一起动
	doSetPlayBagDatas(self.data.backpackDataCaches)
	doSetPlayBagDatas(self.data.backpackData)
end

function HomeLandDataManager:UpdateShortcutsByItemID(itemId, notInsertShortcut)
	if not itemId or not ClientBackpack then
		return
	end

	local functionIdCfg = GetInst("HomeLandConfig").define.functionIdCfg
	local isBlueprint = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfg.Blueprint)
	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemId, functionIdCfg.UnLimitUse)

	local index, id, hasNum
	local find = false --标记是否在快捷栏找到物品
	local minIndex = nil --标记快捷最小的空档

	hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
	for i = 1, 8 do
		index = ClientBackpack:getShortcutStartIndex() + i - 1
		id = ClientBackpack:getGridItem(index)
		--格子上本来存在东西 才去更新
		if id and id > 0 then
			-- 蓝图 做特殊处理 先拿出 表格的配置id来做比较
			if id == ITEM_BLUEPRINT then
				id = ClientBackpack:getGridUserdata(index)
			end
			
			if id == itemId then
				if isUnlimit then
					hasNum = 1 -- 无限物品不在背包数据里面，数量永远都是1 
				end
				
				if hasNum == 0 then 
					itemId = 0 
				end

				find = true
				
				if hasNum == 0 then
					CurMainPlayer:setItem(0, index, 0, "")
				else
					local curSid = ClientBackpack:getGridSidStr(index) or ""
					local itemList = self:GetBackpackItemData(itemId) or {}
					local doUpdate = true --如果是扣除的 就不在数据内了 就更新
					for k, v in pairs(itemList) do
						local tmpSid = v.sid or v.goods_id
						if tmpSid == curSid then
							doUpdate = false
							break
						end
					end

					if doUpdate then
						--用完了当前的 使用下一个
						local firstItem = itemList[1] or {}
						local sid = firstItem.sid or firstItem.goods_id or ""
						CurMainPlayer:setItem(itemId, index, hasNum, sid)
					else
						--不是扣除 只是更新数据
						CurMainPlayer:setItem(itemId, index, hasNum, curSid)
					end
				end
			end
		else
			--快捷栏有空位了 就记录最小的那个空位
			if not minIndex then
				minIndex = index
			end
		end
	end
	
	--没找到 并且快捷栏有空位 就放到快捷栏去
	if not find and minIndex and not notInsertShortcut then
		local itemInBagType = self:GetBackpackTypeInByItemId(itemId)
		local curBagType = GetHomeLandMode()

		--策划特殊需求 玩法模式可以将得到的东西更新到快捷栏
		--当前更新的物品 不在当前背包的话 就直接返回
		if curBagType ~= self.define.backpackType.PlayType and itemInBagType ~= curBagType then
			return
		end
		
		local itemList = self:GetBackpackItemData(itemId) or {}
		local firstItem = itemList[1] or {}
		local sid = firstItem.sid or firstItem.goods_id or ""

		if isUnlimit then
			CurMainPlayer:setItem(itemId, minIndex, 1, "") --无限方块没有sid
		else
			if isBlueprint then
				CurMainPlayer:setItem(itemId, minIndex, 1, sid)
			else
				
				CurMainPlayer:setItem(itemId, minIndex, hasNum or 1, sid)
			end
		end
	end
end

function HomeLandDataManager:UpdateBackpackByExtractItem(data)
	--目前仓库提取道具只能是玩法背包的道具
	if data.playing_bag_items and type(data.playing_bag_items) == "table" then
		for i=1, #(data.playing_bag_items) do
			local t_item = data.playing_bag_items[i];
			local packData = self:PackPlayBagData(t_item.item_id, t_item.goods_num, t_item.goods_id, t_item.owner_uin);
			self:UpdateBackpackItemData(packData);
		end
	end
end


--这个datas 不同的背包 是不同的的数据结构的
function HomeLandDataManager:UpdateBackpackItemDatas(datas, notInCaches)
	for k, v in pairs(datas or {}) do
		self:UpdateBackpackItemData(v, notInCaches)
	end
end

--更新一下 item 数量 只是适合增加数量
--如果是创造背包 就使用PackCreateBagData 组装数据结构
--如果是玩法背包 就使用PackPlayBagData 组装数据结构
function HomeLandDataManager:UpdateBackpackItemData(data, notInCaches)
	if not data or not next(data) then
		print("UpdateBackpackItemData 更新的数据data为空")
		return
	end

	local itemId = data.id or data.item_id
	local backpackType = self:GetBackpackTypeInByItemId(itemId)
	if backpackType == self.define.backpackType.CreateType then
		self:UpdateCreateBagItemData(data, notInCaches)
	elseif backpackType == self.define.backpackType.PlayType then
		self:UpdatePlayBagItemData(data, notInCaches)
	end
	
	local ctrl = GetInst("UIManager"):GetCtrl("HomelandBackpack")
	if ctrl and GetInst("UIManager"):GetCtrl("HomelandBackpack","uiCtrlOpenList") then
		ctrl:SetCurDataListDirtyFlag(true)
		ctrl:SetCurBpMaterialDataDirtyFlag(true)
	end

	self:UpdateShortcutsByItemID(itemId)
end

--更新创造背包数据
function HomeLandDataManager:UpdateCreateBagItemData(tdata, notInCaches)
	local function doUpdateCreateBagItemData(destBag)
		local data = deep_copy_table(tdata)
		local backpackType = self.define.backpackType.CreateType
		destBag[backpackType] = destBag[backpackType] or {}

		local find = false
		destBag[backpackType][data.secondtab] = destBag[backpackType][data.secondtab] or {}
		destBag[backpackType][data.secondtab][tonumber(data.id)] = destBag[backpackType][data.secondtab][tonumber(data.id)] or {}
		for k, v in pairs(destBag[backpackType][data.secondtab][tonumber(data.id)]) do
			if v.sid == data.sid then
				v.num = v.num + data.num    -- 找到就单纯加数量
				
				destBag[backpackType][data.secondtab][tonumber(data.id)][k] = self:AddExtInfoIntoCreateBagData(v)

				find = true
				break
			end
		end

		--没找到就 直接改数量
		if not find then
			local extData = self:AddExtInfoIntoCreateBagData(data)
			table.insert(destBag[backpackType][data.secondtab][tonumber(data.id)], extData)
		end
	end

	--不操作缓存
	if notInCaches then
		doUpdateCreateBagItemData(self.data.backpackData)
		return
	end

	doUpdateCreateBagItemData(self.data.backpackData)
	doUpdateCreateBagItemData(self.data.backpackDataCaches)
end

--更新玩法背包数据
function HomeLandDataManager:UpdatePlayBagItemData(tdata, notInCaches)
	local function doUpdatePlayBagItemData(destBag)
		local data = deep_copy_table(tdata)
		local backpackType = self.define.backpackType.PlayType
		destBag[backpackType] = destBag[backpackType] or {}

		local find = false
		destBag[backpackType][data.goods_sub] = destBag[backpackType][data.goods_sub] or {}
		destBag[backpackType][data.goods_sub][tonumber(data.item_id)] = destBag[backpackType][data.goods_sub][tonumber(data.item_id)] or {}
		for k, v in pairs(destBag[backpackType][data.goods_sub][tonumber(data.item_id)]) do
			if v.goods_id == data.goods_id then
				v.goods_num = v.goods_num + data.goods_num -- 找到就单纯加数量
				destBag[backpackType][data.goods_sub][tonumber(data.item_id)][k] = self:AddExtInfoIntoPlayBagData(v)

				find = true
				break
			end
		end

		--没找到就 直接改数量
		if not find then
			local extData = self:AddExtInfoIntoPlayBagData(data)
			table.insert(destBag[backpackType][data.goods_sub][tonumber(data.item_id)], extData)
		end
	end

	--不操作缓存
	if notInCaches then
		doUpdatePlayBagItemData(self.data.backpackData)
		return
	end

	doUpdatePlayBagItemData(self.data.backpackData)
	doUpdatePlayBagItemData(self.data.backpackDataCaches)
end

--更新玩法背包数据属性
function HomeLandDataManager:UpdatePlayBagItemPropetry(tdata, notInCaches)
	if not tdata or not next(tdata) then
		return
	end

 	local function doUpdatePlayBagItemData(destBag)
		local data = deep_copy_table(tdata)
		local backpackType = self.define.backpackType.PlayType
		destBag[backpackType] = destBag[backpackType] or {}

		destBag[backpackType][data.goods_sub] = destBag[backpackType][data.goods_sub] or {}
		destBag[backpackType][data.goods_sub][tonumber(data.item_id)] = destBag[backpackType][data.goods_sub][tonumber(data.item_id)] or {}
		for k, v in pairs(destBag[backpackType][data.goods_sub][tonumber(data.item_id)]) do
			if v.goods_id == data.goods_id then
				destBag[backpackType][data.goods_sub][tonumber(data.item_id)][k] = self:AddExtInfoIntoPlayBagData(data)

				break
			end
		end

	end

	local itemId = tdata.id or tdata.item_id
	--不操作缓存
	if notInCaches then
		doUpdatePlayBagItemData(self.data.backpackData)

		self:UpdateShortcutsByItemID(itemId)
		return
	end

	doUpdatePlayBagItemData(self.data.backpackData)
	doUpdatePlayBagItemData(self.data.backpackDataCaches)

	self:UpdateShortcutsByItemID(itemId)
end

--批减少item数量 这里一定得带sid
--items = {{id=xx, num=xx, sid=xx}, {}, ...}
function HomeLandDataManager:DeleteBackpackItemDatas(items, notInCaches)
	for k, v in pairs(items or {}) do
		self:DeleteBackpackItemData(v)
	end
end

function HomeLandDataManager:DeleteBackpackItemData(item, notInCaches)
	if not item or not next(item) then
		return
	end

	local id = item.id or item.item_id
	local num = item.num or item.goods_num
	local sid = item.sid or item.goods_id

	local backpackType = self:GetBackpackTypeInByItemId(id)
	if backpackType == self.define.backpackType.CreateType then
        self:DeleteCreateBagItemData(id, num, sid, notInCaches)
	elseif backpackType == self.define.backpackType.PlayType then
        self:DeletePlayBagItemData(id, num, sid, notInCaches)
	end

	--更新数据的时候 先将数据标记设置为脏
	local ctrl = GetInst("UIManager"):GetCtrl("HomelandBackpack")
	if ctrl and GetInst("UIManager"):GetCtrl("HomelandBackpack","uiCtrlOpenList") then
		ctrl:SetCurDataListDirtyFlag(true)
	end
	
	self:UpdateShortcutsByItemID(id, true)
end

--减少item数量 没找到 就不做操作了
--约定一下 如果sid有值 就将该sid的数量上减 不够也不减了
--约定一下 如果sid为空 就将item下面的数量一直减到没有
function HomeLandDataManager:DeleteCreateBagItemData(itemId, num, sid, notInCaches)
	local function doDeleteCreateBagItemData(destBag)
		local backpackType = self.define.backpackType.CreateType
		if not destBag[backpackType] then
			return false
		end
		
		itemId = tonumber(itemId)

		local homeItemDef = DefMgr:getHomeItemDef(itemId)
		if not homeItemDef then
			return false
		end

		--没有这个类型的物品
		if not destBag[backpackType][homeItemDef.ItemType] or not next(destBag[backpackType][homeItemDef.ItemType]) then
			return false
		end

		--没有这个物品的列表 也返回了
		local itemList = destBag[backpackType][homeItemDef.ItemType][itemId]
		if not itemList or not next(itemList) then
			return false
		end

		if sid and sid ~= 0 then
			--找到就扣 不够扣 也不扣了
			for i=#itemList, 1, -1 do
				if itemList[i].sid == sid then
					itemList[i].num = itemList[i].num - num
					itemList[i] = self:AddExtInfoIntoCreateBagData(itemList[i])

					local ret = false
					if itemList[i].num <= 0 then
						if itemList[i].num == 0 then
							ret = true
						else
							ret = false
						end

						table.remove(itemList, i)
						if not next(itemList) then
							table.remove(destBag[backpackType][homeItemDef.ItemType], itemId)
							destBag[backpackType][homeItemDef.ItemType][itemId] = nil
						end
					else
						ret = true
					end

					return ret
				end
			end
		else
			local tmpNum = num
			for i=#itemList, 1, -1 do
				if itemList[i].num >= tmpNum then
					--一次够扣
					itemList[i].num = itemList[i].num - tmpNum
					itemList[i] = self:AddExtInfoIntoCreateBagData(itemList[i])

					tmpNum = 0
					if itemList[i].num <= 0 then
						table.remove(itemList, i)
					end

					break
				else
					tmpNum = tmpNum - itemList[i].num
					table.remove(itemList, i)
				end 
			end

			if not next(itemList) then
				table.remove(destBag[backpackType][homeItemDef.ItemType], itemId)
				destBag[backpackType][homeItemDef.ItemType][itemId] = nil
			end

			if tmpNum == 0 then
				return true
			else
				return false
			end
		end

		return false
	end

	if notInCaches then
		return doDeleteCreateBagItemData(self.data.backpackData)
	end

	doDeleteCreateBagItemData(self.data.backpackDataCaches)
	return doDeleteCreateBagItemData(self.data.backpackData)
end

function HomeLandDataManager:DeletePlayBagItemData(item_id, goods_num, goods_id, notInCaches)
	local function doDeletePlayBagItemData(destBag)
		local backpackType = self.define.backpackType.PlayType
		if not destBag[backpackType] then
			return false
		end

		item_id = tonumber(item_id)

		local homeItemDef = DefMgr:getHomeItemDef(item_id)
		if not homeItemDef then
			return false
		end

		--没有这个类型的物品
		if not destBag[backpackType][homeItemDef.ItemType] or not next(destBag[backpackType][homeItemDef.ItemType]) then
			return false
		end

		--没有这个物品的列表 也返回了
		local itemList = destBag[backpackType][homeItemDef.ItemType][item_id]
		if not itemList or not next(itemList) then
			return false
		end

		if goods_id and goods_id ~= 0 then
			--找到就扣 不够扣 也不扣了
			for i=#itemList, 1, -1 do
				if itemList[i].goods_id == goods_id then
					itemList[i].goods_num = itemList[i].goods_num - goods_num
					itemList[i] = self:AddExtInfoIntoPlayBagData(itemList[i])

					local ret = false
					if itemList[i].goods_num <= 0 then
						if itemList[i].goods_num == 0 then
							ret = true
						else
							ret = false
						end

						table.remove(itemList, i)
						if not next(itemList) then
							table.remove(destBag[backpackType][homeItemDef.ItemType], item_id)
							destBag[backpackType][homeItemDef.ItemType][item_id] = nil
						end
					else
						ret = true
					end

					return ret
				end
			end
		else
			local tmpNum = goods_num
			for i=#itemList, 1, -1 do
				if itemList[i].goods_num >= tmpNum then
					--一次够扣
					itemList[i].goods_num = itemList[i].goods_num - tmpNum
					itemList[i] = self:AddExtInfoIntoPlayBagData(itemList[i])

					tmpNum = 0
					if itemList[i].goods_num <= 0 then
						table.remove(itemList, i)
					end

					break
				else
					tmpNum = tmpNum - itemList[i].goods_num
					table.remove(itemList, i)
				end 
			end

			if not next(itemList) then
				table.remove(destBag[backpackType][homeItemDef.ItemType], item_id)
				destBag[backpackType][homeItemDef.ItemType][item_id] = nil
			end

			if tmpNum == 0 then
				return true
			else
				return false
			end
		end

		return false
	end

	if notInCaches then
		return doDeletePlayBagItemData(self.data.backpackData)
	end

	doDeletePlayBagItemData(self.data.backpackDataCaches)
	return doDeletePlayBagItemData(self.data.backpackData)
end

--通过小类 去获得显示的数据（这个小类 有可能是大类）
function HomeLandDataManager:GetBackpackShowData(subTypeIdList)
	--没有子类 就返回空表
	if not subTypeIdList or not next(subTypeIdList) then
		return {}
	end

	local retData = {}
	local backpackType
	for _, subType in pairs(subTypeIdList) do
		backpackType = GetInst("HomeLandDataManager"):GetBackpackTypeInBySubType(subType)
		if math.mod(subType, 1000) == 0 then --就是大类
			for k, _ in pairs(self.data.backpackData[backpackType] or {}) do
				if k-math.mod(k, 1000) == subType then --找到满足的子类
					for kk, vv in pairs(self.data.backpackData[backpackType][k] or {}) do --遍历子类 然后将itemList都取出来
						for kkk, vvv in pairs(vv or {}) do
							table.insert(retData, vvv)
						end
					end
				end
			end
		else
			--安全判断
			if self.data.backpackData[backpackType] then
				for k, v in pairs(self.data.backpackData[backpackType][subType] or {}) do
					for kk, vv in pairs(v or {}) do
						table.insert(retData, vv)
					end
				end
			end
		end
	end

	return deep_copy_table(retData)
end

--通过背包类型获取背包数据
function HomeLandDataManager:GetBackpackDataByBackpackType(backpackType, inCaches)
	if inCaches then
		return deep_copy_table(self.data.backpackDataCaches[backpackType] or {})
	end

	return deep_copy_table(self.data.backpackData[backpackType] or {})
end

--通过子类subTypeIdList 去获取背包里面的数据 
--这里约定 subTypeIdList 不为空 为空的话 返回空表 如果要取某个背包类型的话 就通过HomeLandDataManager:GetBackpackDataByBackpackType去取
function HomeLandDataManager:GetBackpackDataBySubTypeIdList(subTypeIdList, inCaches)
	local function doGetBackpackDataBySubTypeIdList(destBag)
		local retData = {}
		if not subTypeIdList or not next(subTypeIdList) then
			return retData
		end

		local backpackType
		for _, subType in pairs(subTypeIdList) do
			backpackType = self:GetBackpackTypeInBySubType(subType)

			if math.mod(subType, 1000) == 0 then --就是大类
				for k, _ in pairs(self.data.backpackData[backpackType] or {}) do
					if k-math.mod(k, 1000) == subType then --找到满足的子类
						for kk, vv in pairs(self.data.backpackData[backpackType][k] or {}) do --遍历子类 然后将itemList都取出来
							for kkk, vvv in pairs(vv or {}) do
								table.insert(retData, vvv)
							end
						end
					end
				end
			else
				if self.data.backpackData[backpackType] then
					for k, v in pairs(self.data.backpackData[backpackType][subType] or {}) do
						for kk, vv in pairs(v or {}) do
							table.insert(retData, vv)
						end
					end
				end
			end
		end

		return deep_copy_table(retData)
	end
	
	if inCaches then
		return doGetBackpackDataBySubTypeIdList(self.data.backpackDataCaches)
	end

	return doGetBackpackDataBySubTypeIdList(self.data.backpackData)
end 

--捡东西放到背包 这时候操作是从 backpackDataCaches 里面找到数据 放到 backpackData里面去
function HomeLandDataManager:AddBackpackItemsInHomeLand(items)
	for k, v in pairs(items or {}) do
		self:AddBackpackItemInHomeLand(v.id, v.num)
	end
end

--todo sid
function HomeLandDataManager:AddBackpackItemInHomeLand(id, num, extData)
	local needToBackpack = true --是否需要加到背包
	if id == ITEM_BLUEPRINT then
        id = extData or 0 --如果是蓝图的话 就用蓝图真实的id 来加到背包里面去
		needToBackpack = false
	end

	local data = nil
	num = num or 1

	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(id, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
	if isUnlimit then
		--无限方块 不存在背包数据 特别处理
		needToBackpack = false
	else
		local item = self:GetBackpackItemData(id, true) --从地图敲掉方块 就先从就背包缓存里面找到item数据 再加回到可操作背包里面去
		if not item or not next(item) then
			print("can not find data from backpackDataCaches in func AddBackpackItemInHomeLand, id = "..tostring(id))
			return	
		end

		data = item[1]
		data.num = num
		data.goods_num = num
	end

	if not needToBackpack then
		--不需要加到背包的话 就直接操作加到快捷栏 
		self:UpdateShortcutsByItemID(id)
		return
	end

	--加东西到背包
	self:UpdateBackpackItemData(data, true) --捡方块的时候 不操作缓存
end

--从背包拿东西放到地图 这时候 操作的 就是 backpackData
function HomeLandDataManager:CostBackpackItemsInHomeLand(items)
	self:DeleteBackpackItemDatas(items, true) --放方块的时候不操作缓存
end

function HomeLandDataManager:CostBackpackItemInHomeLand(id, num)
	self:DeleteCreateBagItemData(id, num, nil, true)	--放方块的时候不操作缓存
	self:UpdateShortcutsByItemID(id, true)
end

-- 设置下一等级养殖场信息
function HomeLandDataManager:SetNextRankInfo(info)
	self.data.nextRankInfo = {}
	self.data.nextRankInfo = info
end
-- 获得下一等级养殖场信息
function HomeLandDataManager:GetNextRankInfo()
	return self.data.nextRankInfo
end

-- 当前牧场信息
function HomeLandDataManager:setCurrentRankInfo(info)
	self.data.CurrentRankInfo = {}
	self.data.CurrentRankInfo = info
end
-- 获取当前牧场信息
function HomeLandDataManager:getCurrentRankInfo()
	return self.data.CurrentRankInfo
end

--进其他人的家园不管怎样都缓存一下数据
function HomeLandDataManager:UpdateHomeLandRankInfo(ret)
	local current_rank_info = {
		AnimalMaxNum = ret.breed_data.RaiseNum or 4,
		AnimalNum = ret.breed_data.hasRaiseNum or 0,
		Level = ret.breed_data.pastureLv,
		AnimalLists = ret.breed_data.animal_list
	}
	HomeLandDataManager:setCurrentRankInfo(current_rank_info)
	--print(HomeLandDataManager:getCurrentRankInfo())
	--这里没有服务器返回所以就读表
	local rankDef = DefMgr:getHomeRanchDef(current_rank_info.Level + 1)
	if rankDef == nil then
		rankDef = DefMgr:getHomeRanchDef(current_rank_info.Level)
	end

	local next_ranch_info = {
			CostItemID = rankDef and rankDef.CostItemID or -1,
			CostNum = rankDef and rankDef.CostNum or 100,
			CostType = rankDef and rankDef.CostType or 2,
			RaiseNum = rankDef and rankDef.RaiseNum or 4,
			NeedHomeLv = rankDef and rankDef.NeedHomeLv or 1,
			PastureLv = rankDef and rankDef.PastureLv or 1,
			CostItemNum = rankDef and rankDef.CostItemNum or 0,
	}
	HomeLandDataManager:SetNextRankInfo(next_ranch_info)
	--print(HomeLandDataManager:GetNextRankInfo())
	print("UpdateHomeLandRankInfo")
	print(ret.breed_data)
end
--[[START=====================宠物相关数据=====================]]
--获取宠物数据
function HomeLandDataManager:GetAllPetData()
	if self.data.allPetdata and next(self.data.allPetdata) then
		return self.data.allPetdata
	else
		return {}
	end
end

--获取宠物数量
function HomeLandDataManager:GetPetCount()
	return #self.data.allPetdata
end

--设置所有宠物数据
function HomeLandDataManager:SetAllPetData(data)
	if data then
		self.data.allPetdata = data
		UpdateAccRideCallBtnShow()
	end
end
--获取serverid对应的宠物信息
function HomeLandDataManager:GetPetDataByServerID(serverid)
	for _, v in ipairs(self.data.allPetdata) do
		if v.pet_server_id == serverid then
			return v
		end
	end
	return nil
end
--更新serverid对应的宠物信息
function HomeLandDataManager:UpdatePetDataByServerID(serverid, data)
	local isnew = true
	for i, v in ipairs(self.data.allPetdata) do
		if v.pet_server_id == serverid then
			self.data.allPetdata[i] = {}
			self.data.allPetdata[i] = data
			isnew = false
		end
	end

	if isnew then
		table.insert(self.data.allPetdata,data)
	end
	UpdateAccRideCallBtnShow()
end
--更新宠物的召唤状态
function HomeLandDataManager:UpdatePetDataCarryState(serverid, carry_state)
	for i, v in ipairs(self.data.allPetdata) do
		if v.pet_server_id == serverid then
			self.data.allPetdata[i].pet_play_state = carry_state
		end
	end
	UpdateAccRideCallBtnShow()
end

--合成添加宠物数据
function HomeLandDataManager:AddPetData(data)
	if data and next(data) then
		table.insert(self.data.allPetdata,data)
	end
	UpdateAccRideCallBtnShow()
end

--放生宠物数据
function HomeLandDataManager:FreePetData(pet_server_id)
	if pet_server_id then
		local count = self:GetPetCount()
		for i = 1, count do
			if pet_server_id == self.data.allPetdata[i].pet_server_id then
				table.remove(self.data.allPetdata,i)
				break
			end
		end
	end
	UpdateAccRideCallBtnShow()
end

--更新宠物数据
function HomeLandDataManager:UpdatePetData(data)
	if data and next(data) then
		local count = self:GetPetCount()
		local changePetCount = #data --当前状态改变的宠物
		for j = 1, changePetCount do	
			for i = 1,count  do
				if self.data.allPetdata[i].pet_server_id == data[j].pet_server_id then
					self.data.allPetdata[i] = data[j]
				end
			end
			if self.data.curPetdata.pet_server_id == data[j].pet_server_id then
				self.data.curPetdata = data[j]
			end
		end
	end
	UpdateAccRideCallBtnShow()
end

--根据宠物pet_server_id查找宠物信息
function HomeLandDataManager:FindPetByServerID(pet_server_id)
	local petData = {}
	if pet_server_id then
		local count = self:GetPetCount()
		for i = 1, count do
			if pet_server_id == self.data.allPetdata[i].pet_server_id then
				petData = self.data.allPetdata[i]
				break
			end
		end
	end
	return petData
end


--设置宠物栏格子上限
function HomeLandDataManager:SetPetUpperLimit(data)
	if data then
		self.data.petGridCount =  data
	else
		self.data.petGridCount = 0
	end
end

--获取宠物栏格子上限
function HomeLandDataManager:GetPetUpperLimit()
	return self.data.petGridCount
end

--获取宠物栏格子剩余数量
function HomeLandDataManager:GetPetRemainingNum()
	return self:GetPetUpperLimit() - self:GetPetCount()
end

--获取当前的宠物信息
function HomeLandDataManager:SetCurPetData(index)
	if  #self.data.allPetdata > 0 then
		self.data.curPetdata =  self.data.allPetdata[index]
	end
end

--获取当前的宠物数据
function HomeLandDataManager:GetCurPetData()
	if self.data.curPetdata and next(self.data.curPetdata) then
		return self.data.curPetdata
	else
		return {}
	end
end

--更新当前宠物数据
function HomeLandDataManager:UpdateCurPetData(data)
	if data and next(data) then
		local count = self:GetPetCount()
		for i = 1,count  do
			if self.data.allPetdata[i].pet_server_id == data.pet_server_id then
				self.data.allPetdata[i] = data
				self.data.curPetdata = data
				break
			end
		end	
	end
	UpdateAccRideCallBtnShow()
end

--设置探险奖励
function HomeLandDataManager:SetPetExploreAwardData(data)
	if data and next(data) then
		self.data.petExploreAwardData = data
	else
		self.data.petExploreAwardData = {}
	end
end

--获取探险奖励
function HomeLandDataManager:GetPetExploreAwardData()
	if self.data.petExploreAwardData and next(self.data.petExploreAwardData) then
		return self.data.petExploreAwardData
	else
		return {}
	end
end


--获取正在访问的好友的宠物数据
function HomeLandDataManager:GetFriendAllPetData()
	if self.data.CurVisiteHomePetData and next(self.data.CurVisiteHomePetData) then
		return self.data.CurVisiteHomePetData
	else
		return {}
	end
end

--获取正在访问的好友的宠物数量
function HomeLandDataManager:GetFriendPetCount()
	return #self.data.CurVisiteHomePetData
end

--设置正在访问的好友的宠物数据
function HomeLandDataManager:SetFriendAllPetData(data)
	if data then
		self.data.CurVisiteHomePetData = data
	end
end

--获取serverid对应的宠物信息
function HomeLandDataManager:GetFriendPetDataByServerID(serverid)
	for _, v in ipairs(self:GetFriendAllPetData()) do
		if v.pet_server_id == serverid then
			return v
		end
	end
	return nil
end


--设置宠物栏格子上限
function HomeLandDataManager:SetFriendPetUpperLimit(data)
	if data then
		self.data.CurVisiteHomePetGridCount =  data
	else
		self.data.CurVisiteHomePetGridCount = 0
	end
end

--获取宠物栏格子上限
function HomeLandDataManager:GetFriendPetUpperLimit()
	return self.data.CurVisiteHomePetGridCount
end


--获取当前的宠物信息
function HomeLandDataManager:SetFriendCurPetData(index)
	if  #self.data.CurVisiteHomePetData > 0 then
		self.data.CurFriendPetdata =  self.data.CurVisiteHomePetData[index]
	end
end

--获取当前的宠物数据
function HomeLandDataManager:GetFriendCurPetData()
	if self.data.CurVisiteHomePetData and next(self.data.CurVisiteHomePetData) then
		return self.data.CurFriendPetdata
	else
		return {}
	end
end

--[[END=======================宠物相关数据=====================]]

--处理回调的
--todo 待扩展
function HomeLandDataManager:GetRewardListFromRetData(data)
	local rewardList = {} -- 用作回调提示用 
	--得到
	if data then
		if data.coin_items and next(data.coin_items) then
			for k, v in pairs(data.coin_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num})
			end
		end

        if data.playing_bag_items and next(data.playing_bag_items) then
			for k, v in pairs(data.playing_bag_items or {}) do
				table.insert(rewardList, {id=v.item_id, num = v.goods_num})
			end
		end
		
        if data.building_bag_items and next(data.building_bag_items) then
			for k, v in pairs(data.building_bag_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num})
			end
        end
	end

	return rewardList
end

--设置大奖播列表
function HomeLandDataManager:SetPrizeNotices(list)
	self.data.prizeNotices = list or {}
end

--获取宠物栏格子上限
function HomeLandDataManager:GetPrizeNotices()
	return self.data.prizeNotices
end

--------
--设置好友创造背包数据 只缓存一份 每次都替换
function HomeLandDataManager:SetFriendCreateBagData(datas)
	self.data.friendCreateBagData = {}
	for k, v in pairs(datas or {}) do
		self.data.friendCreateBagData[k] = self.data.friendCreateBagData[k] or {}
		for kk, vv in pairs(v) do
			self.data.friendCreateBagData[k][tonumber(vv.id)] = self.data.friendCreateBagData[k][tonumber(vv.id)] or {}
			table.insert(self.data.friendCreateBagData[k][tonumber(vv.id)], vv)
		end
	end
end

function HomeLandDataManager:ResetTraverseBlockCaches()
	self.data.traverseBlockCaches = {}
end

--遍历自建区的chunk数据函数 好友的 or 自己的
--这里不要再加逻辑了 对性能敏感的函数
function HomeLandDataManager:TraverseBuildChunk(itemId, num, subType, isMine)
	local destBag = nil --自己的 or 好友的
	if isMine then
		destBag = self.data.backpackData[self.define.backpackType.CreateType]
	else
		destBag = self.data.friendCreateBagData
	end

	if not destBag or not next(destBag) then
		return false
	end

	--没有这个类型的物品
	if not destBag[subType] or not next(destBag[subType]) then
		return false
	end

	--没有这个物品的列表 也返回了
	local itemList = destBag[subType][itemId]
	if not itemList or not next(itemList) then
		return false
	end

	--开始记录block的扫描次数
	local homeItemDef = DefMgr:getHomeItemDef(itemId)
	if not homeItemDef then
		return false
	end

	local areaSize = homeItemDef.AreaSize
	if areaSize >= 2 and areaSize < 512 then
		self.data.traverseBlockCaches[itemId] = (self.data.traverseBlockCaches[itemId] or 0) + num
		if self.data.traverseBlockCaches[itemId] >= areaSize then
			self.data.traverseBlockCaches[itemId] = self.data.traverseBlockCaches[itemId] - areaSize
		else
			return true
		end
	end

	local tmpNum = num
	for i=#itemList, 1, -1 do
		if itemList[i].num >= tmpNum then
			--一次够扣
			itemList[i].num = itemList[i].num - tmpNum

			tmpNum = 0
			if itemList[i].num <= 0 then
				table.remove(itemList, i)
			end

			break
		else
			tmpNum = tmpNum - itemList[i].num
			table.remove(itemList, i)
		end 
	end

	if not next(itemList) then
		table.remove(destBag[subType], itemId)
		destBag[subType][itemId] = nil
	end

	if tmpNum == 0 then
		return true
	end

	return false
end

function HomeLandDataManager:CheckCostEnought(costType, costNum, extendparam)
	local hasNum = self:GetUnlockCostHasNum(costType);
	local costTypeCfg = GetInst("HomeLandConfig").define.costTypeCfg
	if hasNum < costNum then
		if costType == costTypeCfg.MiniCoin then -- 迷你币	
			 --迷你币不足
			 local callBack = function(btnName, extendparam)
				if btnName == "right" then
					--跳转到充值界面
					ShopJumpTabView(7, 7, nil, extendparam);
				end
			end
	
			local lackNum = costNum - hasNum
			local text = GetS(3597, lackNum)
			StoreMsgBox(1, text, GetS(456), -1, lackNum, costNum, nil, callBack, extendparam)
			return false;
		elseif costType == costTypeCfg.MiniBean then -- 迷你豆
			getglobal("BeanConvertFrame"):Show()
			return false;
		end
	end

	return true;
end

--获取解锁耗材数量
--costType  消耗类型
--costId    消耗id
--itemPlace 0消耗家园服的东西 1消耗账号服
function HomeLandDataManager:GetUnlockCostHasNum(costType, costId, itemPlace)
    local hasNum = 0 
    local costTypeCfg = GetInst("HomeLandConfig").define.costTypeCfg
    if costType == costTypeCfg.MiniCoin then -- 迷你币	
        hasNum = AccountManager:getAccountData():getMiniCoin()
    elseif costType == costTypeCfg.ManorCoin then -- 家园币	
        hasNum = self:GetMasterHomeCoin()
    elseif costType == costTypeCfg.MiniBean then -- 迷你豆
        hasNum = AccountManager:getAccountData():getMiniBean()
    elseif costType == costTypeCfg.MiniDian then -- 迷你点
        hasNum = AccountManager:getAccountData():getADPoint()
    elseif costType == costTypeCfg.Tool then --道具
        --0家园服 1账号服
		if itemPlace == 1 then
			hasNum = AccountManager:getAccountData():getAccountItemNum(costId)
        else
            hasNum = self:GetBackpackItemTotalNum(costId)
        end
    end

    return hasNum
end

--获取玩法背包中宠物食物数据
--传进来一个子类列表 ex:{6001, 6002}
function HomeLandDataManager:GetPetFoodDataList(subTypeList)
	local retData = {}
	if not subTypeList or not next(subTypeList) then
		return retData
	end

	local config = GetInst("HomeLandConfig")
	local petFood = config.define.functionIdCfg.PetFood
	local data = self:GetBackpackDataBySubTypeIdList(subTypeList)
	for k, v in pairs(data or {}) do
		if config:findHomeItemFunctionInfo(v.item_id or v.id, petFood) then
			table.insert(retData, v)
		end
	end

	return retData
end

--设置探险地图中所有的探险信息
function HomeLandDataManager:SetAllExploreMapData(data)
	if data and next(data) then
		self.data.exploreMapData = data
	else
		self.data.exploreMapData = {}
	end
end

--获取探险地图地图的探险信息
function HomeLandDataManager:GetAllExploreMapData()
	return self.data.exploreMapData
end
--通过serverid获取探险信息
function HomeLandDataManager:GetExploreMapDataByServerid(serverid)
	for i, v in ipairs(self.data.exploreMapData) do
		if v.pet_server_id == serverid then
			return v
		end
	end
	return nil
end

--通过地图ID获取探险信息
function HomeLandDataManager:GetExploreMapDataByExploreid(explore_id)
	for i, v in ipairs(self.data.exploreMapData) do
		if v.explore_id == explore_id then
			return v
		end
	end
	return nil
end

--探险开始添加探险信息
function HomeLandDataManager:AddExploreMapData(data)
	if data and next(data) then
		local hasExplore = false
		local count = #self.data.exploreMapData
		for i = 1, count do
			if self.data.exploreMapData[i].explore_id == data.explore_id then
				hasExplore = true
				break
			end
		end
		if not hasExplore then
			table.insert(self.data.exploreMapData,data)
		end
	end
end

--探险结束移除探险信息
function HomeLandDataManager:RemoveExploreMapDataByExploreid(explore_id)
	if explore_id then
		local count = #self.data.exploreMapData
		for i = 1, count do
			if self.data.exploreMapData[i].explore_id == explore_id then
				table.remove(self.data.exploreMapData,i)
				break
			end
		end
	end
end

--设置当前地图中通关状态
function HomeLandDataManager:SetAllExploreMapPastState(data)
	if data and next(data) then
		self.data.exploreMapPastState = data
	else
		self.data.exploreMapPastState = {}
	end
end

--获取当前地图中通关状态
function HomeLandDataManager:GetAllExploreMapPastState()
	return self.data.exploreMapPastState
end

-- 获取当前可以探险的宠物数据
function HomeLandDataManager:GetCanExplorePet()
	local allPet = self.data.allPetdata
	local allPetCount = self:GetPetCount()
	local  canExplorePet = {}
	for i = 1, allPetCount do
		if allPet[i].pet_play_state == 0 and allPet[i].fatigue_state == 0 then
			table.insert(canExplorePet,allPet[i])
		end
	end
	return canExplorePet
end

-- 保存还是退出按钮
function HomeLandDataManager:SetLeaveHomeClick(leaveHome)
	self.data.leaveHome = leaveHome
end

function HomeLandDataManager:GetLeaveHomeClick()
	return self.data.leaveHome
end

function HomeLandDataManager:SetEnterGameMakerRunModeTime(time)
	self.data.lastEnterTime = time
end

function HomeLandDataManager:GetEnterGameMakerRunModeTime()
	return self.data.lastEnterTime
end

-- 是否需要重新上报主界面埋点
function HomeLandDataManager:SetNeedReportMainUIEvent(status)
	self.data.isNeedReportMainUIEvent = status
end
function HomeLandDataManager:IsNeedReportMainUIEvent()
	return self.data.isNeedReportMainUIEvent
end

--设置地图节点是否挑战成功
function HomeLandDataManager:SetExploreMilePosatReachData(data)
	local isReach = {false,false,false,false,false}
	local itemList = {}
	if data and next(data) then
		local count = #data
		for i = 1,count do
			local eventinfo = data[i]
			if eventinfo and eventinfo.reach then
				isReach[i] = eventinfo.reach
			end
			if eventinfo then
				itemList[i] = {}
				itemList[i].reach = eventinfo.reach
				itemList[i].Distance = eventinfo.Distance
				itemList[i].PowerValue = eventinfo.PowerValue
			end
		end
	end
	self.data.exploreMilePointReach = isReach
	self.data.exploreMilePointData = itemList
end

--获取当前地图节点是否挑战成功
function HomeLandDataManager:GetExploreMilePostReachData()
	return self.data.exploreMilePointReach
end

--获取当前地图节点数据
function HomeLandDataManager:GetExploreMilePointData()
	return self.data.exploreMilePointData
end

