--声明
local ShopCommendView = Class("ShopCommendView",ClassList["UIBaseView"])

--创建
function ShopCommendView:Create(param)
	return ClassList["ShopCommendView"].new(param)
end

--初始化
function ShopCommendView:Init()
	--获取控件
	self.area1 = getglobal("ShopCommendArea1")
	self.area2 = getglobal("ShopCommendArea2")
	self.area3 = getglobal("ShopCommendArea3")
	--当前皮肤组
	self.curGroupIndex = 0
	--当前皮肤索引
	self.curSeatIndex = 0
	--当前已经加载过的角色ID
	self.curActorIds = {}
	--价格表
	self.costTable = {}
	--角色集合
	self.actors = {}
	if SdkManager:isCollapsableDevice() then
		self.area3:SetPoint("bottomright", "ShopCommendBg","bottomright",-13,-170)
	end
end

--设置当前皮肤组
function ShopCommendView:SetCurGroupIndex(groupIndex)
	self.curGroupIndex = groupIndex
end

--设置当前皮肤索引
function ShopCommendView:SetCurSeatIndex(seatIndex)
	self.curSeatIndex = seatIndex
end

--获取当前角色是否已加载过
function ShopCommendView:GetCurActorIsLoaded(actorId)
	return self.curActorIds[actorId]
end

--设置当前角色是否已经加载过
function ShopCommendView:SetCurActorIsLoaded(actorId)
	self.curActorIds[actorId] = true 
end

--清空加载标志
function ShopCommendView:ClearLoaded()
	self.curActorIds = {}
end

--保存已经解析好的价格表
function ShopCommendView:SetCostTable(groupIndex,seatIndex,costType,cost,costId)
	if not self.costTable[groupIndex] then 
		self.costTable[groupIndex] = {}
	end 
	self.costTable[groupIndex][seatIndex] = {costType = costType,cost = cost,costId = costId}
end

--获取已经解析好的价格表
function ShopCommendView:GetCostTable(groupIndex,seatIndex)
	return self.costTable[groupIndex][seatIndex]
end

--解绑所有角色
function ShopCommendView:DetachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.actorType and v.actorId then 
			local actor = nil 
			if v.actorType == self.define.skinType.skin then 
				actor = UIActorBodyManager:getSkinBody(v.actorId,false)
			elseif  v.actorType == self.define.skinType.customSkin then
				actor = UIActorBodyManager:getAvatarBody(v.actorId,false)
			else
				local skinDef = DefMgr:getRoleSkinDef(v.actorId);
				if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
					actor = UIActorBodyManager:getHorseBody(skinDef["ChangeContact"][0],false)
				end
			end
			actor:detachUIModelView(v.actorView)
		end 
	end 
end

--绑定所有角色
function ShopCommendView:AttachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.actorType and v.actorId then 
			local actor = nil
			if v.actorType == self.define.skinType.skin then
				actor = UIActorBodyManager:getSkinBody(v.actorId,false)
			elseif  v.actorType == self.define.skinType.customSkin then
				actor = UIActorBodyManager:getAvatarBody(v.actorId,false)
			else
				local skinDef = DefMgr:getRoleSkinDef(v.actorId);
				if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
					actor = UIActorBodyManager:getHorseBody(skinDef["ChangeContact"][0],false)
					actor:setScale(self.define.actorView.actorScale3)
				end
			end 
			actor:attachUIModelView(v.actorView,0,false)
		end 
	end 
end

--显示皮肤组列表
function ShopCommendView:ShowGroupSkins(groupSkins,curGroupIndex)
	--皮肤组标题
	local title = groupSkins.title 
	self:GetChild("Title",self.area3):SetText(title)
	--皮肤
	for i = 1,#groupSkins.skins do 
		local itemUI = self:GetChild("Item" .. i,self.area3)
		local skinCfg = groupSkins.skins[i]
		if skinCfg.type == self.define.skinType.skin then 
			--普通皮肤
			local skinDef = self:GetSkinDef(skinCfg.id)
			--设置价格
			self:SetSkinCost(itemUI,skinDef,curGroupIndex,i)
			--设置标签
			self:SetSkinTag(itemUI,skinCfg)
			--设置角色模型
			self:SetSkinActor(itemUI,skinDef)
		elseif skinCfg.type == self.define.skinType.customSkin then 
			--定制皮肤
			local customSkinDef = self:GetCustomSkinDef(skinCfg.id)
			--设置价格
			self:SetCustomSkinCost(itemUI,customSkinDef,curGroupIndex,i)
			--设置标签
			self:SetCustomSkinTag(itemUI,skinCfg)
			--设置角色模型
			self:SetCustomSkinActor(itemUI,customSkinDef,i,curGroupIndex)
		end 

		statisticsInGameToStr(42015, -1, get_userset_lang(), curGroupIndex, i) --add upload
	end 
end

--获取普通皮肤的定义信息
function ShopCommendView:GetSkinDef(id)
	return DefMgr:getRoleSkinDef(id)
end

--获取定制皮肤的定义信息
function ShopCommendView:GetCustomSkinDef(id)
	return GetInst("ShopDataManager"):GetSkinPartDefById(id)
end

--设置普通皮肤的价格
function ShopCommendView:SetSkinCost(itemUI,skinDef,groupIndex,seatIndex)
	if skinDef then
		local ownedBg = self:GetChild("OwnedBg",itemUI)
		local owned = self:GetChild("Owned",itemUI)
		local priceBg = self:GetChild("PriceBg",itemUI)
		local priceIcon = self:GetChild("PriceIcon",itemUI)
		local price = self:GetChild("Price",itemUI)

		local costTypeDef = self.define.costType

		local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
		if skinTime == 0 then
			--未拥有
			ownedBg:Hide()
			owned:Hide()
			priceBg:Show()
			priceIcon:Show()
			price:Show()

			local costType = skinDef.MoneyType[self.define.costIndex]
			local costId = skinDef.ItemID[self.define.costIndex]
			local cost = skinDef.Price[self.define.costIndex]
			if costType == costTypeDef.prop_exCoin or costType == costTypeDef.prop or costType == costTypeDef.prop_exBean then 
				--道具
				SetItemIcon(priceIcon,costId)
			elseif costType == costTypeDef.coin then
				--迷你币
				priceIcon:SetTexUV("icon_coin")
			elseif costType == costTypeDef.bean then
				--迷你豆
				priceIcon:SetTexUV("icon_minidou")
			end
			price:SetText(cost)
			self:SetCostTable(groupIndex,seatIndex,costType,cost,costId)
		else
			--已拥有
			ownedBg:Show()
			owned:Show()
			priceBg:Hide()
			priceIcon:Hide()
			price:Hide()

			self:SetCostTable(groupIndex,seatIndex,costTypeDef.none,0,0)
		end 
	end 
end

--设置定制皮肤的价格
function ShopCommendView:SetCustomSkinCost(itemUI,customSkinDef,groupIndex,seatIndex)
	if customSkinDef then 
		local ownedBg = self:GetChild("OwnedBg",itemUI)
		local owned = self:GetChild("Owned",itemUI)
		local priceBg = self:GetChild("PriceBg",itemUI)
		local priceIcon = self:GetChild("PriceIcon",itemUI)
		local price = self:GetChild("Price",itemUI)

		local costBean = 0
		local costCoin = 0
		local ownedNum = 0 
		for i = 1,#customSkinDef do  
			if customSkinDef[i].ownedTime == -1 then 
				ownedNum = ownedNum + 1
			else
				if customSkinDef[i].CostType == self.define.costType.bean then 
					costBean = costBean + customSkinDef[i].Num
				elseif customSkinDef[i].CostType == self.define.costType.coin then
					costCoin = costCoin + customSkinDef[i].Num
				end
			end 
		end 
		if ownedNum ~= #customSkinDef then 
			--未拥有
			ownedBg:Hide()
			owned:Hide()
			priceBg:Show()
			priceIcon:Show()
			price:Show()
			

			if costCoin ~= 0 then
				--如果有迷你币价格，显示迷你币价格
				priceIcon:SetTexUV("icon_coin")
				price:SetText(costCoin)
				self:SetCostTable(groupIndex,seatIndex,self.define.costType.coin,costCoin)
			elseif costBean ~= 0 then 
				--如果没有迷你币价格，但是有迷你豆价格，显示迷你豆价格
				priceIcon:SetTexUV("icon_minidou")
				price:SetText(costBean)
				self:SetCostTable(groupIndex,seatIndex,self.define.costType.bean,costBean)
			end 
			price:SetTextColor(55, 54, 51);
		else
			--已拥有
			ownedBg:Show()
			owned:Show()
			priceBg:Hide()
			priceIcon:Hide()
			price:Hide()
			price:SetTextColor(51, 55, 55);

			self:SetCostTable(groupIndex,seatIndex,self.define.costType.none,0)
		end 
	end 
end

--设置普通皮肤的标签
function ShopCommendView:SetSkinTag(itemUI,skinCfg)
	if skinCfg then 
		local tag = self:GetChild("Tag",itemUI)
		local tagBg = self:GetChild("Bg",tag)
		local tagName = self:GetChild("Name",tag)

		if skinCfg.tag and skinCfg.tag ~= 0 then 
			tag:Show()
			tagBg:SetTexUV(GetInst("ShopConfig").define.skinTagType[skinCfg.tag].pic)
			tagName:SetText(GetS(GetInst("ShopConfig").define.skinTagType[skinCfg.tag].nameId))
		else
			tag:Hide()
		end 
	end 
end

--设置定制皮肤的标签
function ShopCommendView:SetCustomSkinTag(itemUI,skinCfg)
	self:SetSkinTag(itemUI,skinCfg)
end

--设置普通皮肤的角色
function ShopCommendView:SetSkinActor(itemUI,skinDef)
	if skinDef then
		--设置角色视图
		local actorView = self:GetChild("View",itemUI)
		self:SetActorView(actorView,self.define.skinType.skin)
		--设置角色

		local actor = nil
		local type = self.define.skinType.skin
		if (skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76)  then --变形金刚坐骑
			local skinDef = DefMgr:getRoleSkinDef(skinDef.ID);
			if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
				actor = UIActorBodyManager:getHorseBody(skinDef["ChangeContact"][0],false)
				actor:setScale(self.define.actorView.actorScale3)
			end
			type = self.define.skinType.horse
		else
			actor = UIActorBodyManager:getSkinBody(skinDef.ID,false)
            
            --ID 90和96缩放比例特殊处理
            if skinDef.ID == 90 or skinDef.ID == 96 then
                actor:setScale(1.5)
            else
                actor:setScale(self.define.actorView.actorScale1)         
            end
		end

		actor:attachUIModelView(actorView,0,false)

		self.actors[actorView:GetName()] = {actor = actor,actorView = actorView,actorType = type,actorId = skinDef.ID}
	end 
end

--设置定制皮肤的角色
function ShopCommendView:SetCustomSkinActor(itemUI,customSkinDef,index,curGroupIndex)
	if customSkinDef then
		--设置角色视图
		local actorView = self:GetChild("View",itemUI)
		self:SetActorView(actorView,self.define.skinType.customSkin)
		--设置角色,角色ID = 索引 + 基数
		local actorId = (curGroupIndex - 1) * self.define.aGroupSkinCount + index + self.define.selectActorView.actorId  
		local actor = UIActorBodyManager:getAvatarBody(actorId,false)
		actor:attachUIModelView(actorView,0,false)
		actor:setScale(self.define.actorView.actorScale2)
		self.actors[actorView:GetName()] = {actor = actor,actorView = actorView,actorType = self.define.skinType.customSkin,actorId = actorId}
		if not self:GetCurActorIsLoaded(actorId) then
			--角色未加载过
			self:SetCurActorIsLoaded(actorId)

			local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
			local ids = {}
			for i = 1,#customSkinDef do 
				local aId = customSkinDef[i].ModelID
				table.insert(ids,aId)
			end 
			--清理角色部件
			shopCtrl:UseSkin(2,{isAll = true,body = actor,isUse = false})
			--添加角色部件
			shopCtrl:UseSkin(2,{id = ids,body = actor,isAsyn = true,asynInterval = 0.2,isUse = true})
		end 
	end 
end

--设置角色视图
function ShopCommendView:SetActorView(actorView,skinType)
	self:DetachView(actorView)

	local actorViewDef = self.define.actorView
	local cameraWidthFov,cameraLookAt,actorPosition
	if skinType == self.define.skinType.skin then 
		cameraWidthFov = actorViewDef.cameraWidthFov1
		cameraLookAt = actorViewDef.cameraLookAt1
		actorPosition = actorViewDef.actorPosition1
	elseif skinType == self.define.skinType.customSkin then 
		cameraWidthFov = actorViewDef.cameraWidthFov2
		cameraLookAt = actorViewDef.cameraLookAt2
		actorPosition = actorViewDef.actorPosition2
	end 
	actorView:setCameraWidthFov(cameraWidthFov)
	actorView:setCameraLookAt(cameraLookAt[1],cameraLookAt[2],cameraLookAt[3],cameraLookAt[4],cameraLookAt[5],cameraLookAt[6])
	actorView:setActorPosition(actorPosition[1],actorPosition[2],actorPosition[3])
end

--取绑原有的角色
function ShopCommendView:DetachView(actorView)
	local actor = actorView:getActorbody()
	if actor then 
		actor:detachUIModelView(actorView)
	end 
end

--显示选中的皮肤
function ShopCommendView:ShowSelectSkin(seatIndex)
	for i = 1,self.define.aGroupSkinCount do
		local itemUI = self:GetChild("Item" .. i,self.area3)
		local selected = self:GetChild("Selected",itemUI)
		if i == seatIndex then 
			selected:Show()
		else
			selected:Hide()
		end 
	end 
end

--更新选中的皮肤的购买状态
function ShopCommendView:UpdateSelectSkin(itemSkin,groupIndex,seatIndex,isCurrent)
	local area1BuyBtn = self:GetChild("BuyBtn",self.area1)
	local area3BuyItem = self:GetChild("Item" .. seatIndex,self.area3) 

	local function showOwned(isOwned)
		if isOwned then 
			--已拥有
			if isCurrent then
				area1BuyBtn:Disable(false)
				self:GetChild("OwnedBg",area1BuyBtn):Show()
				self:GetChild("Owned",area1BuyBtn):Show()
				self:GetChild("Icon",area1BuyBtn):Hide()
				self:GetChild("Price",area1BuyBtn):Hide()
			end 

			self:GetChild("OwnedBg",area3BuyItem):Show()
			self:GetChild("Owned",area3BuyItem):Show()
			self:GetChild("PriceBg",area3BuyItem):Hide()
			self:GetChild("PriceIcon",area3BuyItem):Hide()
			self:GetChild("Price",area1BuyBtn):Hide()
		else
			--未拥有
			if isCurrent then
				area1BuyBtn:Enable()
				self:GetChild("OwnedBg",area1BuyBtn):Hide()
				self:GetChild("Owned",area1BuyBtn):Hide()
				self:GetChild("Icon",area1BuyBtn):Show()
				self:GetChild("Price",area1BuyBtn):Show()
			end 

			self:GetChild("OwnedBg",area3BuyItem):Hide()
			self:GetChild("Owned",area3BuyItem):Hide()
			self:GetChild("PriceBg",area3BuyItem):Show()
			self:GetChild("PriceIcon",area3BuyItem):Show()
			self:GetChild("Price",area1BuyBtn):Show()
		end 
	end 

	if itemSkin.type == self.define.skinType.skin then
		local skinTime = AccountManager:getAccountData():getSkinTime(itemSkin.id)
		if skinTime == 0 then
			showOwned(false)
		else
			showOwned(true)
		end 
	elseif itemSkin.type == self.define.skinType.customSkin then
		local ownedNum = 0 
		local customSkinDef = self:GetCustomSkinDef(itemSkin.id)
		for i = 1,#customSkinDef do  
			if customSkinDef[i].ownedTime == -1 then 
				ownedNum = ownedNum + 1
			end 
		end 
		if ownedNum ~= #customSkinDef then 
			showOwned(false)
		else 
			showOwned(true)
		end 
	end 
end

--初始化选中的角色
function ShopCommendView:InitSelectActor()
	local actorView = self:GetChild("ActorPanelView",self.area1)
	local actorViewDef = self.define.selectActorView

	self.normalActor = nil 

	self.avatarActor = UIActorBodyManager:getAvatarBody(self.define.selectActorView.actorId,false)
	self.avatarActor:setBodyType(actorViewDef.actorBodyType)
	self.avatarActor:setScale(actorViewDef.actorScale2)
	self.avatarActor:addAnimModel(actorViewDef.actorAnimType)
	self.avatarActor:playAnimBySeqId(actorViewDef.actorAnimId)
	self.avatarActor:addAvatarPartModel(actorViewDef.actorDefaultSkin[1].partId,actorViewDef.actorDefaultSkin[1].partType)
	self.avatarActor:addAvatarPartModel(actorViewDef.actorDefaultSkin[2].partId,actorViewDef.actorDefaultSkin[2].partType)
	self.avatarActor:addAvatarPartModel(actorViewDef.actorDefaultSkin[3].partId,actorViewDef.actorDefaultSkin[3].partType)

	actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
	actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
	actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
	actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
	--actorView:setRotateAngle(actorViewDef.actorRotateAngle)
end

--显示选中的角色
function ShopCommendView:ShowSelectActor(itemSkin,groupIndex,seatIndex)
	local actorView = self:GetChild("ActorPanelView",self.area1)
	local footPrint = UIActorBodyManager:getPointBody(2,false)
	footPrint:stopEffectParticle(true)
	local actorViewDef = self.define.selectActorView

	--解绑之前显示的角色
	self:DetachView(actorView)
	if self.normalActor then
		UIActorBodyManager:releaseSkinBodyWithoutCache(self.normalActor)
		self.normalActor = nil 
	end 

	if itemSkin.type == self.define.skinType.skin then 
		--是普通角色
		if (itemSkin.id == 74 or itemSkin.id == 75 or itemSkin.id == 76)  then --变形金刚坐骑
			local skinDef = DefMgr:getRoleSkinDef(itemSkin.id);
			if skinDef and skinDef.ChangeContact and skinDef["ChangeContact"][0] then
				self.normalActor = UIActorBodyManager:getHorseBodyWithoutCache(skinDef["ChangeContact"][0])
				self.normalActor:setScale(actorViewDef.actorScale2)
			end
		else
            self.normalActor = UIActorBodyManager:getSkinBodyWithoutCache(itemSkin.id)           
        
            --ID 90和96缩放比例特殊处理
            if itemSkin.id == 90 or itemSkin.id == 96 then
                self.normalActor:setScale(1.3)
            else
                self.normalActor:setScale(actorViewDef.actorScale1)
            end
		end
		self.normalActor:attachUIModelView(actorView,0,false)

	else
		--是定制角色
		self.avatarActor:attachUIModelView(actorView,0,false)

		local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
		--清理角色部件
		shopCtrl:UseSkin(2,{isAll = true,body = self.avatarActor,isUse = false})
		--添加角色部件
		-- shopCtrl:UseSkin(2,{id = itemSkin.id,body = self.avatarActor,isAsyn = true,asynInterval = 0.15,isUse = true,handleId = groupIndex * 10 + seatIndex})
	end 

	--设置购买按钮上的价格
	self:SetSelectSkinCost(itemSkin,groupIndex,seatIndex)
end

--显示选中的avatar角色部件
function ShopCommendView:ShowSelectActorPart(itemSkin,groupIndex,seatIndex)
	if itemSkin.type == self.define.skinType.customSkin then
		local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
		--清理角色部件
		shopCtrl:UseSkin(2,{isAll = true,pointBodyId = 2,body = self.avatarActor,isUse = false})
		--添加角色部件
		local actorView = self:GetChild("ActorPanelView",self.area1)
		shopCtrl:UseSkin(2,{actorView = actorView,pointBodyId = 2,id = itemSkin.id,body = self.avatarActor,isAsyn = true,asynInterval = 0.15,isUse = true,handleId = groupIndex * 10 + seatIndex})
	end 
end


--设置选中的角色皮肤购买价格
function ShopCommendView:SetSelectSkinCost(itemSkin,groupIndex,seatIndex)
	local buyBtn = self:GetChild("BuyBtn",self.area1)
	local bgOwned = self:GetChild("OwnedBg",buyBtn)
	local owned = self:GetChild("Owned",buyBtn)
	local icon = self:GetChild("Icon",buyBtn)
	local price = self:GetChild("Price",buyBtn)

	local costTypeDef = self.define.costType

	local info = self:GetCostTable(groupIndex,seatIndex)
	if itemSkin.type == self.define.skinType.skin then
		local skinTime = AccountManager:getAccountData():getSkinTime(itemSkin.id)
		if skinTime ~= 0 then
			info.costType = costTypeDef.none
		end 
	elseif itemSkin.type == self.define.skinType.customSkin then
		local ownedNum = 0 
		local customSkinDef = self:GetCustomSkinDef(itemSkin.id)
		for i = 1,#customSkinDef do  
			if customSkinDef[i].ownedTime == -1 then 
				ownedNum = ownedNum + 1
			end 
		end 
		if ownedNum == #customSkinDef then 
			info.costType = costTypeDef.none
		end 
	end 
	
	if info.costType == costTypeDef.none then 
		buyBtn:Disable(false)
		bgOwned:Show()
		owned:Show()
		icon:Hide()
		price:Hide()
	elseif info.costType == costTypeDef.prop_exCoin or info.costType == costTypeDef.prop or info.costType == costTypeDef.prop_exBean then
		buyBtn:Enable()
		bgOwned:Hide()
		owned:Hide()
		icon:Show()
		price:Show()
		SetItemIcon(icon,info.costId)
		price:SetText(info.cost)
	elseif info.costType == costTypeDef.coin then 
		buyBtn:Enable()
		bgOwned:Hide()
		owned:Hide()
		icon:Show()
		price:Show()
		icon:SetTexUV("icon_coin")
		price:SetText(info.cost)
	elseif info.costType == costTypeDef.bean then 
		buyBtn:Enable()
		bgOwned:Hide()
		owned:Hide()
		icon:Show()
		price:Show()
		icon:SetTexUV("icon_minidou")
		price:SetText(info.cost)
	end 
end

--获取角色视图
function ShopCommendView:GetSelectActorView()
	return self:GetChild("ActorPanelView",self.area1)
end

--设置轮播图
function ShopCommendView:SetPic(picIndex)
	local def = GetInst("ShopService"):GetDef()
	local picId,picUrl = GetInst("ShopConfig"):GetRollingPicIdByIndex(picIndex)
	local picPath = string.format(def.rollingPicPath,picId .. "_" .. trimUrlFile(picUrl))
	local texName = check_http_image_jpg(picPath)
	local tex = self:GetChild("Tex",self.area2)
	tex:ReleaseTexture(texName)
	tex:SetTexture(texName)
end