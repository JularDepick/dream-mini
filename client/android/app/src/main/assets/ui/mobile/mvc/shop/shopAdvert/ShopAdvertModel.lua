--声明
local ShopAdvertModel = Class("ShopAdvertModel",ClassList["UIBaseModel"])

--创建
function ShopAdvertModel:Create(param)
	return ClassList["ShopAdvertModel"].new(param)
end

--初始化
function ShopAdvertModel:Init()

	self.data.AdInfo = {
		adPosition = 26,
		playAdNum  = 0,
		playAdMaxNum  = 10,
		canPlayAd = false,
	}

	--右边固件标签
	self.data.partViewData = {

		selectTabIndex = 1, --选中的标签
		partTypes = 
		{
			
			{index = 1,  partType = 1, bHide = false, nameID = 30104,icon = "icon_dress.png"},	--皮肤
			{index = 2,  partType = 2, bHide = false, nameID = 30105,icon = "icon_custom.png"},	--定制
			{index = 3,  partType = 3, bHide = false, nameID = 30106,icon = "icon_pet.png"},	--坐骑
			{index = 4,  partType = 4, bHide = false, nameID = 30107,icon = "icon_role.png"},	--角色
			{index = 5,  partType = 5, bHide = false, nameID = 30108,icon = "icon_prop.png"},	--道具
			
		},
		offsetX = -15,
		offsetY = 12,
		tabHeight = 68,
		--列表参数
		ListViewParam = {
			width = 608,
			height = 600,
			cellCountOfRow = 3,
			startOffsetX = 5,
			offsetX = 147,
			offsetY = 10,
			cellWidth = 132,
			cellHeight = 180,
		},
	}
	self.data.isFilterPartData = false
	--右边过滤好固件数据
	self.data.partData = {
		skin = {}, --皮肤
		custom = {}, --定制
		mount = {}, --坐骑
		role = {}, --角色
		props = {}, --道具
	}

	--模型参数
	self.data.actorViewParam = 
	{	
		cameraWidthFov = 30,
		cameraLookAt = {0,220,-1200,0,128,0},
		--actorPosition = {0,-12,-320},
		actorPosition = {0,25,-320},
		actorScale = 1.2,
		actorPosition2 = {0,-10,-320},
		actorScale2 = 1.6,
		actorId = 6000,
		actorAnimType = 3,
		actorBodyType = 3,
		actorDefaultSkin =
		{
			{partId = 2,partType = 1},
			{partId = 3,partType = 4},
			{partId = 4,partType = 6},
		},
		randomAnimId1 = 100163,
		randomAnimId2 = 100130,
		actorRotateAngle = -25,
		actorAnimId = 100100,
		actorCompareAngle = 360,
		actorOffsetPosX = 70,
		actorOffsetPosY = 350,
		partAnims = {100401,nil,nil,100402,100403,100404,nil,100405,nil},
	}
	--初始化角色旋转参数
	self.data.actorRotateParam =
	{
		isDrag = false,
		isRotate = false,
		x = 0,
		y = 0,
		posX = 0,
		posY = 0,
		isVertical = false,
		firstClick = true,
		initModelViewAngle = nil,
	}
    --标签选中项
	self.data.tagSelectInfos = {
        buyIndex = -1; --购买记录
		skin = nil, --皮肤
		custom = {}, --定制 （多选） {{partDef = partDefInfo tag = 1/2/3}} tag:1=永久，2=1天，3=7天
		mount = nil, --坐骑
		role = nil, --角色
		props = nil, --道具
    }
    
    self.data.curTabType = self.define.tabType.welfareShop
    self.data.tabOpenList = {}
end

--插入完数据后重置页签是否显示
function ShopAdvertModel:ResetTabs()
	self.data.partViewData.selectTabIndex = -1
	if #self.data.partData.skin >= 1 then
		self.data.partViewData.partTypes[1].bHide = false
		self.data.partViewData.selectTabIndex = 1
	else
		self.data.partViewData.partTypes[1].bHide = true
	end


	if #self.data.partData.custom >= 1 then
		self.data.partViewData.partTypes[2].bHide = false
		if self.data.partViewData.selectTabIndex == -1 then
			self.data.partViewData.selectTabIndex = 2
		end
	else
		self.data.partViewData.partTypes[2].bHide = true
	end

	if #self.data.partData.mount >= 1 then
		self.data.partViewData.partTypes[3].bHide = false
		if self.data.partViewData.selectTabIndex == -1 then
			self.data.partViewData.selectTabIndex = 3
		end
	else
		self.data.partViewData.partTypes[3].bHide = true
	end

	if #self.data.partData.role >= 1 then
		self.data.partViewData.partTypes[4].bHide = false
		if self.data.partViewData.selectTabIndex == -1 then
			self.data.partViewData.selectTabIndex = 4
		end
	else
		self.data.partViewData.partTypes[4].bHide = true
	end

	if #self.data.partData.props >= 1 then
		self.data.partViewData.partTypes[5].bHide = false
		if self.data.partViewData.selectTabIndex == -1 then
			self.data.partViewData.selectTabIndex = 5
		end
	else
		self.data.partViewData.partTypes[5].bHide = true
	end
end

function ShopAdvertModel:GetMiniPoint()
	local miniPoint = AccountManager:getAccountData():getADPoint()
	if miniPoint then
		if miniPoint > 0 then
			return miniPoint
		end
	end
	return 0
end

function ShopAdvertModel:GetAdInfo()
	local key = "shopAdNum"..AccountManager:getUin()
	local maxKey = "shopAdMaxNum"
	local playAdNum = getkv(key)
	local playAdMaxNum = getkv(maxKey,nil,102) --102

	if playAdMaxNum ~= nil and playAdMaxNum ~= self.data.AdInfo.playAdMaxNum then
		self.data.AdInfo.playAdMaxNum = playAdMaxNum
	end

	if playAdNum ~= nil and playAdNum ~= self.data.AdInfo.playAdNum then
		self.data.AdInfo.playAdNum = playAdNum
	elseif playAdNum == nil and playAdMaxNum ~= nil then
		self.data.AdInfo.playAdNum = self.data.AdInfo.playAdMaxNum
	end

	return self.data.AdInfo
end

function ShopAdvertModel:SetPlayAdNum(num,maxNum)
	if num >= maxNum then
		maxNum = num
	end
	self.data.AdInfo.playAdNum = num
	self.data.AdInfo.playAdMaxNum = maxNum
	local key = "shopAdNum"..AccountManager:getUin()
	setkv(key,self.data.AdInfo.playAdNum)
	local maxKey = "shopAdMaxNum"
	setkv(maxKey,self.data.AdInfo.playAdMaxNum,nil,102)--102 跟账号无关
end

function ShopAdvertModel:GetActorViewParam()
	return self.data.actorViewParam
end 

function ShopAdvertModel:GetPartViewData()
	return self.data.partViewData
end 

function ShopAdvertModel:GetListViewParam()
	return self.data.partViewData.ListViewParam
end 


function ShopAdvertModel:SetSelectTabIndex(index)
   self.data.partViewData.selectTabIndex = index
end 

function ShopAdvertModel:GetAnims(type)
	return self.data.actorViewParam.partAnims[type]
end

function ShopAdvertModel:GetSelectTabIndex()
	return self.data.partViewData.selectTabIndex
end

function ShopAdvertModel:GetTabCellNumber(index)
	--index = index - 1 --C++ 从1开始
	local num = 0
	if index == 1 then
		num = #self.data.partData.skin
	elseif index == 2 then
		num = #self.data.partData.custom
	elseif index == 3 then
		num = #self.data.partData.mount
	elseif index == 4 then
		num = #self.data.partData.role
	elseif index == 5 then
		num = #self.data.partData.props
	end
	if self:GetFreeGift() then
		num = num + 1
	end
	return num
end

function ShopAdvertModel:GetPartIndex(index)
	if self:GetFreeGift() then
		if index == 1 then
			return self:GetFreeGift()
		else
			index = index - 1
		end
	end

	local tabIndex = self.data.partViewData.selectTabIndex
	if tabIndex == 1 and #self.data.partData.skin >= index then
		return self.data.partData.skin[index]
	elseif tabIndex == 2 and #self.data.partData.custom >= index then
		return self.data.partData.custom[index]
	elseif tabIndex == 3 and #self.data.partData.mount >= index then
		return self.data.partData.mount[index]
	elseif tabIndex == 4 and #self.data.partData.role >= index then
		return self.data.partData.role[index]
	elseif tabIndex == 5 and #self.data.partData.props >= index then
		return self.data.partData.props[index]
	end
	return
end


--通过KEY值设置角色旋转参数
function ShopAdvertModel:SetActorRotateParamByKey(key,value)
	self.data.actorRotateParam[key] = value	
end

--通过KEY值获取角色旋转参数
function ShopAdvertModel:GetActorRotateParamByKey(key)
	return self.data.actorRotateParam[key]
end

--获取角色旋转参数
function ShopAdvertModel:GetActorRotateParam()
	return self.data.actorRotateParam
end

function ShopAdvertModel:InsertPart(index,item)

	if index == 1 or index == 6 then
		table.insert(self.data.partData.skin,item)
	elseif index == 2 then
		table.insert(self.data.partData.custom,item)
	elseif index == 3 then
		table.insert(self.data.partData.mount,item)
	elseif index == 4 then
		table.insert(self.data.partData.role,item)
	elseif index == 5 then
		table.insert(self.data.partData.props,item)
	end
end

function ShopAdvertModel:ClearListPart()
	self.data.partData.skin = {}
	self.data.partData.custom = {}
	self.data.partData.mount = {}
	self.data.partData.role = {}
	self.data.partData.props = {}
end
--tag--除了2（定制皮肤）其它都是单选
function ShopAdvertModel:GetTabSelect(tabIndex)
	if tabIndex == 1 then
		return self.data.tagSelectInfos.skin
	elseif tabIndex == 3 then
		return self.data.tagSelectInfos.mount
	elseif tabIndex == 4 then
		return self.data.tagSelectInfos.role
	elseif tabIndex == 5 then
		return self.data.tagSelectInfos.props
	end
end

function ShopAdvertModel:SetTabSelect(tabIndex,info)
	if tabIndex == 1 then
		self.data.tagSelectInfos.skin = info
	elseif tabIndex == 3 then
		self.data.tagSelectInfos.mount = info
	elseif tabIndex == 4 then
		self.data.tagSelectInfos.role = info
	elseif tabIndex == 5 then
		self.data.tagSelectInfos.props = info
	end
end

--tag--2--获取已穿戴固件
function ShopAdvertModel:GetTryOnSkinParts()
	return self.data.tagSelectInfos.custom
end
--tag--2--设置穿戴固件
function ShopAdvertModel:SetTryOnSkinPart(isTryOn,partType,partId,tag)
	local shieldPartIndexs = {}
	if isTryOn then
		local aShildPartIndex = self:GetShieldPartIndex(partType)
		if aShildPartIndex then
			table.insert(shieldPartIndexs,aShildPartIndex)
		end
		self.data.tagSelectInfos.custom[partType] = nil
		--移除上一次屏蔽本部件的部件
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partId)
		for k,v in pairs(self.data.tagSelectInfos.custom) do
			if v.partDef then
				local shieldTypes = loadstring("return " .. v.partDef.ShieldID)()
				if shieldTypes and #shieldTypes > 0 then
					for c = 1,#shieldTypes do
						local aShieldType = shieldTypes[c]
						if aShieldType == partDef.Part then
							local aShildPartIndex = self:GetShieldPartIndex(v.Part)
							if aShildPartIndex then
								table.insert(shieldPartIndexs,aShildPartIndex)
							end
							self.data.tagSelectInfos.custom[k] = nil
						end
					end
				end
			end
		end
		local shieldPartTypes = loadstring("return " .. partDef.ShieldID)()
		if shieldPartTypes and #shieldPartTypes > 0 then
			for i = 1,#shieldPartTypes do
				local aShieldPartType = shieldPartTypes[i]
				local aShildPartIndex = self:GetShieldPartIndex(aShieldPartType)
				if aShildPartIndex then
					table.insert(shieldPartIndexs,aShildPartIndex)
				end
				self.data.tagSelectInfos.custom[aShieldPartType] = nil
			end
		end
		self.data.tagSelectInfos.custom[partType] = {partDef = partDef,tag = tag}
	else
		if partType and partId then
			self.data.tagSelectInfos.custom[partType] = nil
		else
			self.data.tagSelectInfos.custom = {}
		end
	end
	return shieldPartIndexs
end

--获取角色穿戴需要屏蔽部件的索引
function ShopAdvertModel:GetShieldPartIndex(shieldPartType)
	if self.data.tagSelectInfos.custom[shieldPartType] then
		local shieldPartId = self.data.tagSelectInfos.custom[shieldPartType].partDef.ModelID
		if shieldPartId then
			local skinPartDatas = self.data.partData.custom

			for i = 1,#skinPartDatas do
				local partInfo = skinPartDatas[i]
				local aDef =  GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
				if aDef.Part == shieldPartType and aDef.ModelID == shieldPartId then
					return i
				end
			end
		end
	end
	return nil
end

function ShopAdvertModel:SetBuyIndex(index)
	local number;
	if self.data.partViewData.selectTabIndex == 1 then
		number = #self.data.partData.skin
	elseif self.data.partViewData.selectTabIndex == 2 then
		number = #self.data.partData.custom
	elseif self.data.partViewData.selectTabIndex == 3 then
		number = #self.data.partData.mount
	elseif self.data.partViewData.selectTabIndex == 4 then
		number = #self.data.partData.role
	elseif self.data.partViewData.selectTabIndex == 5 then
		number = #self.data.partData.props
	end
	if number>=index then
		self.data.tagSelectInfos.buyIndex = index
	end

end

function ShopAdvertModel:GetBuyIndex()
	local number;
	if self.data.partViewData.selectTabIndex == 1 then
		number = #self.data.partData.skin
	elseif self.data.partViewData.selectTabIndex == 2 then
		number = #self.data.partData.custom
	elseif self.data.partViewData.selectTabIndex == 3 then
		number = #self.data.partData.mount
	elseif self.data.partViewData.selectTabIndex == 4 then
		number = #self.data.partData.role
	elseif self.data.partViewData.selectTabIndex == 5 then
		number = #self.data.partData.props
	end
	if number >= self.data.tagSelectInfos.buyIndex then
		return self.data.tagSelectInfos.buyIndex
	end
	return -1
end

function ShopAdvertModel:GetBuyPartInfo()
	local buyIndex = self:GetBuyIndex()
	if buyIndex == -1 then
		return
	end
	if self.data.partViewData.selectTabIndex == 1 then
		return self.data.partData.skin[buyIndex]
	elseif self.data.partViewData.selectTabIndex == 2 then
		return self.data.partData.custom[buyIndex]
	elseif self.data.partViewData.selectTabIndex == 3 then
		return self.data.partData.mount[buyIndex]
	elseif self.data.partViewData.selectTabIndex == 4 then
		return self.data.partData.role[buyIndex]
	elseif self.data.partViewData.selectTabIndex == 5 then
		return self.data.partData.props[buyIndex]
	end

end

function ShopAdvertModel:GetFreeGift()
	local config = _G.ns_ma.advert_freegift
	self.data.freeGift = config
	if config then
		local task_id = config.id
		if ns_ma.reward_list[task_id] then 
			if ns_ma.reward_list[task_id].hide and ns_ma.reward_list[task_id].hide == 4 then
				return nil
			end
			if ns_ma.reward_list[task_id].stat == 2 then
				return nil
			end
		end
	end
	return self.data.freeGift
end

--获取当前页签类型
function ShopAdvertModel:GetCurTabType()
	return self.data.curTabType 
end

--设置当前页签类型
function ShopAdvertModel:SetCurTabType(tabType)
	self.data.curTabType = tabType
end

--添加页签到打开列表
function ShopAdvertModel:AddTabToOpenList(tabType)
	self.data.tabOpenList[tabType] = true 
end

--将页签从打开列表中删除
function ShopAdvertModel:DeleteTabFromOpenList(tabType)
	self.data.tabOpenList[tabType] = nil 
end

--获取页签打开列表
function ShopAdvertModel:GetTabOpenList()
	return self.data.tabOpenList
end

--清理页签打开列表
function ShopAdvertModel:ClearTabOpenList()
	self.data.tabOpenList = {}
end
