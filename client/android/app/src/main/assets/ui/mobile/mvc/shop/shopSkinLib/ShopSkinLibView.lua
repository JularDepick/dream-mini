--声明
local ShopSkinLibView = Class("ShopSkinLibView",ClassList["UIBaseView"])

--创建
function ShopSkinLibView:Create(param)
	return ClassList["ShopSkinLibView"].new(param)
end

--初始化
function ShopSkinLibView:Init()
	--获取控件
	self.switchBtn = getglobal("ShopSkinLibPage1SwitchBtn")
	self.skinListView = getglobal("ShopSkinLibListView")
	self.skinLibPage2Null = getglobal("ShopSkinLibPage2Null")
	self.btnARFactory = getglobal("ShopSkinLibBtnARFactory")
	self.freeBagBtn = getglobal("ShopSkinLibFreeBagBtn")
	self.freeBagBtnRedTag = getglobal("ShopSkinLibFreeBagBtnRedTag")
	--角色集合
	self.actors = {}

	self.EntryBtnParticleView = getglobal("ShopSkinLibBtnARFactoryParticle")
	local path ="particles/ui_jz_ar.ent"
	if gFunc_isFileExist(path) then
		self.EntryBtnParticleView:addBackgroundEffect(path, 0, 100, -410)
	end
end

function ShopSkinLibView:UpdateBtnARFactory(visible)
	if not visible then
		self.btnARFactory:Hide();
	else
		self.btnARFactory:Show();
	end
end

--初始化子页
function ShopSkinLibView:InitPage(tabType)
	self:UpdateSkinListView()
end

--初始化滑动列表
function ShopSkinLibView:UpdateSkinListView(isStatic)
	local isStatic = isStatic or false 

	local listWidth = self.skinListView:GetRealWidth2()
	local listHeight = self.skinListView:GetRealHeight2()
	self.skinListView:initData(listWidth, listHeight, 0, 1, isStatic)
	-- self.skinListView:initData(self.define.skinListView.width,self.define.skinListView.height,0,1,isStatic)
end

--获取滑动列表
function ShopSkinLibView:GetSkinListView()
	return self.skinListView
end

--清理所有角色
function ShopSkinLibView:ClearAllActor()
	self.actors = {}
end

--解绑所有角色
function ShopSkinLibView:DetachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.actorId then
			local actor = UIActorBodyManager:getSkinBody(v.actorId,false)
			actor:detachUIModelView(v.actorView)
		end 
	end 
end

--绑定所有角色
function ShopSkinLibView:AttachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.actorId then
			if (v.actorId == 74 or v.actorId == 75 or v.actorId == 76 ) and v.rideId and v.rideId ~= 0 then
				local horse = UIActorBodyManager:getHorseBody(v.rideId, false)
				horse:attachUIModelView(v.actorView,0,false)
			else
				local actor = UIActorBodyManager:getSkinBody(v.actorId,false)
				actor:attachUIModelView(v.actorView,0,false)
			end
		end 
	end 
end

--显示子页
function ShopSkinLibView:ShowPage(tabType)
	self:GetChild("Page" .. tabType,self.root):Show()
end

--隐藏子页
function ShopSkinLibView:HidePage(tabType)
	self:GetChild("Page" .. tabType,self.root):Hide()
end

--更新页签显示状态
function ShopSkinLibView:UpdateTab(curTabType)
	for i = 1,#self.define.tabs do
		local btn,name,normal,checked 
		btn = self:GetChild("Btn" .. i,self.root)
		name = self:GetChild("Name",btn)
		normal = self:GetChild("Normal",btn)
		checked = self:GetChild("Checked",btn)
		name:SetText(GetS(self.define.tabs[i].nameID))
		if i == curTabType then 
			normal:Hide()
			checked:Show()
			name:SetTextColor(self.define.tabs[i].cColor[1],self.define.tabs[i].cColor[2],self.define.tabs[i].cColor[3])
		else
			normal:Show()
			checked:Hide()
			name:SetTextColor(self.define.tabs[i].nColor[1],self.define.tabs[i].nColor[2],self.define.tabs[i].nColor[3])
		end
	end 
end

--更新未购买/全部按钮
function ShopSkinLibView:UpdateSwitchBtn(isShowAll)
	local checkImg = self:GetChild("Check",self.switchBtn)
	if isShowAll then 
		checkImg:Hide()
	else
		checkImg:Show()
	end 
end

--更新皮肤页
function ShopSkinLibView:UpdateSkinLib(isShowAll)
	
end

--更新皮肤
function ShopSkinLibView:UpdateSkinCell(index,skinListData,pointSkinCfg,pointNum)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local templateName = ""
	local typeName = "Frame"
	self.pointSkinCfg = pointSkinCfg
	self.pointNum = pointNum
	if type(skinListData[index]) ~= "table" then 
		templateName = "ShopSkinGroupTitleTemplate"
	else
		templateName = "ShopSkinGroupItemTemplate"
	end 
	local cell,uiIndex = self.skinListView:dequeueCell(0,templateName)
	--没有可复用的，创建cell
	if not cell then 
		local itemName = self.skinListView:GetName() .. "Item" .. uiIndex 
		local tableViewName = self.skinListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	if type(skinListData[index]) ~= "table" then 
		self:UpdateSkinGroupTitle(cell,skinListData[index])
	else
		self:UpdateSkinGroupItem(cell,skinListData[index])
	end 
	--返回cell
	return cell
end

--更新皮肤组标题UI
function ShopSkinLibView:UpdateSkinGroupTitle(cell,title)
	self:GetChild("Title",cell):SetText(title)
end

--更新皮肤组皮肤UI
function ShopSkinLibView:UpdateSkinGroupItem(cell,skinGroupDefs)
	if skinGroupDefs == nil then
		return
	end
	for i = 1,self.define.skinListView.cellCountOfRow do 
		local aSkinDef = skinGroupDefs[i]
		local aSkinItem = self:GetChild("Btn" .. i,cell)
		--显示普通皮肤
		local commonPanel = self:GetChild("Common",aSkinItem)
		local normalPanel = self:GetChild("Normal",aSkinItem)
		local customPanel = self:GetChild("Custom",aSkinItem)
		commonPanel:Show()
		normalPanel:Show()
		customPanel:Hide()
		if aSkinDef then 
			aSkinItem:Show()
			--更新角色
			self:UpdateSkinActor(commonPanel,aSkinDef)
			--更新名字
			self:UpdateSkinName(commonPanel,aSkinDef) 
			--更新底部按钮
			self:UpdateSkinBottomBtn(aSkinItem,aSkinDef)
			--更新标签
			self:UpdateSkinTag(normalPanel,aSkinDef)
			--更新跳转url按钮
			self:UpdateSkinJumpUrlBtn(normalPanel,aSkinDef)
			--更新授权Logo
			self:UpdateSkinChangeLogo(normalPanel, aSkinDef)
		else
			aSkinItem:Hide()
			--更新角色
			self:UpdateSkinActor(commonPanel,aSkinDef)
		end 
	end 
end

--更新皮肤组皮肤角色 
function ShopSkinLibView:UpdateSkinActor(commonPanel,skinDef)
	local actorViewDef = self.define.actorView
	--解绑角色
	local actorView = self:GetChild("ActorView",commonPanel)
	local actor = actorView:getActorbody()
	if actor then 
		actor:detachUIModelView(actorView)
	end 
	if skinDef then
		--设置角色视图
		actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
		actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
		actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
		actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
		actorView:Show()
		--设置角色
		local actor = nil
		local changeRideId = skinDef["ChangeContact"] and skinDef["ChangeContact"][0] or 0
		if (skinDef.ID == 74 or skinDef.ID == 75 or skinDef.ID == 76 ) and changeRideId and changeRideId ~= 0 then
			local horse = UIActorBodyManager:getHorseBody(changeRideId + 0, false)
			if horse then
				horse:attachUIModelView(actorView, 0, false)
				actor = horse
			end
		else
			changeRideId = 0
			actor = UIActorBodyManager:getSkinBody(skinDef.ID,false)
			actor:attachUIModelView(actorView,0,false)
		end

		if skinDef.WindowScale and skinDef.WindowScale > 0 then --TODO
			actor:setScale(skinDef.WindowScale)
		else
			actor:setScale(actorViewDef.actorScale)
		end



		self.actors[actorView:GetName()] = {actor = actor,actorView = actorView,actorId = skinDef.ID,rideId = changeRideId }
		--设置角色阴影
		self:GetChild("ActorShadow",commonPanel):Show()
	end 
end

--更新皮肤组皮肤名字
function ShopSkinLibView:UpdateSkinName(commonPanel,skinDef)
	self:GetChild("NameBg",commonPanel):Show()
	self:GetChild("Name",commonPanel):Show()
	self:GetChild("Name",commonPanel):SetText(skinDef.Name)
end

--更新皮肤组皮肤底部按钮
function ShopSkinLibView:UpdateSkinBottomBtn(item,skinDef)
	local useBtn = self:GetChild("CommonUseBtn",item)
	local buyBtn = self:GetChild("NormalBuyBtn",item)
	local buyLimitTips = self:GetChild("NormalBuyLimit",item)
	local activityLimitTips = self:GetChild("NormalActivityLimit",item)
	local detailBtn = self:GetChild("NormalDetailBtn",item)

	-- 新增迷你点按钮，此时buyBtn替换为buyBtn2
	local buyBtn2 = self:GetChild("NormalBuyBtn2",item)
	local pointBuyBtn = self:GetChild("NormalPointBuyBtn",item)

	local skinTime = AccountManager:getAccountData():getSkinTime(skinDef.ID)
	if skinTime == 0 then
		--未拥有
		local curTime = AccountManager:getSvrTime()
		if skinDef.LimitBeginTime > 0 and skinDef.LimitEndTime > 0 and ((skinDef.LimitBeginTime > curTime) or (curTime > skinDef.LimitEndTime)) then
			--限时出售且已过时间或尚未开始
			useBtn:Hide()
			buyBtn:Hide()
			buyLimitTips:Show()
			activityLimitTips:Hide()
			detailBtn:Hide()
			buyBtn2:Hide()
			pointBuyBtn:Hide()
		else
			local costTypeDef = GetInst("UIManager"):GetCtrl("Shop").define.costType
			if skinDef.MoneyType[0] == costTypeDef.exCode or skinDef.MoneyType[1] == costTypeDef.exCode or skinDef.MoneyType[2] == costTypeDef.exCode then
				useBtn:Hide()
				buyBtn:Hide()
				buyLimitTips:Hide()
				activityLimitTips:Hide()
				detailBtn:Show()
				buyBtn2:Hide()
				pointBuyBtn:Hide()
			elseif skinDef.MoneyType[0] == costTypeDef.activityLimit or skinDef.MoneyType[1] == costTypeDef.activityLimit or skinDef.MoneyType[2] == costTypeDef.activityLimit then 
				useBtn:Hide()
				buyBtn:Hide()
				buyLimitTips:Hide()
				activityLimitTips:Show()
				detailBtn:Hide()
				buyBtn2:Hide()
				pointBuyBtn:Hide()
			else
				--可以购买
				useBtn:Hide()
				buyBtn:Show()
				buyLimitTips:Hide()
				activityLimitTips:Hide()
				detailBtn:Hide()
				self:UpdateSkinCost(buyBtn,skinDef)
				self:UpdateSkinCost(buyBtn2,skinDef)
				-- 如果配置了迷你点的渠道
				if self.pointSkinCfg and self.pointSkinCfg[skinDef.ID] then
					buyBtn:Hide()
					buyBtn2:Show()
					pointBuyBtn:Show()
					self:UpdateSkinPointCost(pointBuyBtn,self.pointSkinCfg[skinDef.ID])
				else
					buyBtn:Show()
					buyBtn2:Hide()
					pointBuyBtn:Hide()
				end
			end 
		end 
	else
		--已拥有
		useBtn:Show()
		buyBtn:Hide()
		buyLimitTips:Hide()
		activityLimitTips:Hide()
		detailBtn:Hide()
		buyBtn2:Hide()
		pointBuyBtn:Hide()

		local curUseSkinId = AccountManager:getRoleSkinModel()
		if curUseSkinId == skinDef.ID then
			--正在使用，显示取消
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn.cancel))
			self:GetChild("Name",useBtn):SetTextColor(54, 53, 53);
			self:GetChild("Bg",useBtn):SetTexUV("btn_middle_empty")
		else
			--未使用，显示使用
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn.use))
			self:GetChild("Name",useBtn):SetTextColor(51, 55, 55)
			self:GetChild("Bg",useBtn):SetTexUV("btn_middle_blue")
		end
	end 
end

--更新皮肤组皮肤价格
function ShopSkinLibView:UpdateSkinCost(buyBtn,skinDef)
	local costType = skinDef.MoneyType[2]
	local costId = skinDef.ItemID[2]
	local cost = skinDef.Price[2]

	local icon = self:GetChild("Icon",buyBtn)
	local costText = self:GetChild("Cost",buyBtn)
	local costTypeDef = GetInst("UIManager"):GetCtrl("Shop").define.costType
	if costType == costTypeDef.prop_exCoin or costType == costTypeDef.prop or costType == costTypeDef.prop_exBean then
		--道具
		SetItemIcon(icon,costId)
	elseif costType == costTypeDef.coin then	
		--迷你币
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		icon:SetTexUV("icon_coin")
	elseif costType == costTypeDef.bean then	
		--迷你豆
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		icon:SetTexUV("icon_minidou")
	end

	costText:SetText(cost)
end

-- 更新迷你点cost按钮
function ShopSkinLibView:UpdateSkinPointCost(buyBtn,pointSkinDef)
	local costText = self:GetChild("Cost",buyBtn)
	local cost = pointSkinDef.cost
	costText:SetText(cost)
	if self.pointNum >= cost then -- 点数足够
		buyBtn:Enable()
	else
		local adInfo = AccountManager:ad_position_info(26)
		if adInfo then
			if adInfo.finish and adInfo.num_total and adInfo.finish.count < adInfo.num_total and adInfo.num_total ~= 0 then
				buyBtn:Enable()
			else
				buyBtn:Disable()
			end
		else
			buyBtn:Disable()
		end
	end
end

--更新皮肤组皮肤标签
function ShopSkinLibView:UpdateSkinTag(normalPanel,skinDef)
	local tag = self:GetChild("Tag",normalPanel)
	local tagDef = GetInst("ShopDataManager").define
	local tagTypeDef = GetInst("ShopConfig").define.skinTagType
	if skinDef.Tag == tagDef.skinLimitSaleTag then 
		--限时
		local curTime = AccountManager:getSvrTime()
		if skinDef.LimitBeginTime > 0 and curTime < skinDef.LimitEndTime and curTime > skinDef.LimitBeginTime then
			tag:Show()

			local limitTime = skinDef.LimitEndTime - curTime 
			local day = math.floor(limitTime / self.define.dayTimeBase)
			self:GetChild("Bg",tag):SetTexUV(tagTypeDef[skinDef.Tag].pic)
			self:GetChild("Name",tag):SetText(GetS(tagTypeDef[skinDef.Tag].nameId,day))
		else
			tag:Hide()
		end 
	elseif skinDef.Tag == tagDef.skinHotSaleTag then 
		--热卖
		tag:Show()

		self:GetChild("Bg",tag):SetTexUV(tagTypeDef[skinDef.Tag].pic)
		self:GetChild("Name",tag):SetText(GetS(tagTypeDef[skinDef.Tag].nameId))
	elseif skinDef.Tag == tagDef.skinSpecialPriceTag then
		--特卖
		tag:Show()

		self:GetChild("Bg",tag):SetTexUV(tagTypeDef[skinDef.Tag].pic)
		self:GetChild("Name",tag):SetText(GetS(tagTypeDef[skinDef.Tag].nameId))
	elseif skinDef.Tag == tagDef.skinCollectionTag then
		--典藏
		tag:Show()

		self:GetChild("Bg",tag):SetTexUV(tagTypeDef[skinDef.Tag].pic)
		self:GetChild("Name",tag):SetText(GetS(tagTypeDef[skinDef.Tag].nameId))
	else
		tag:Hide()
	end 
end

--更新皮肤组皮肤跳转url按钮
function ShopSkinLibView:UpdateSkinJumpUrlBtn(normalPanel,skinDef)
	local jumpBtn = self:GetChild("JumpUrlBtn",normalPanel)
	if  ns_version.skinIDJumpUrlist ~= nil and skinDef and skinDef.ID ~= nil and check_apiid_ver_conditions(ns_version.skinIDJumpUrlist)
	and ns_version.skinIDJumpUrlist[skinDef.ID] then
		jumpBtn:Show()
	else
		jumpBtn:Hide()
	end
end

--更新皮肤组皮肤Logo
function ShopSkinLibView:UpdateSkinChangeLogo(normalPanel,skinDef)
	local changeLogo = self:GetChild("ChangeLogo", normalPanel)
	if skinDef["ChangeLogo"] and skinDef["ChangeLogo"] ~= "" then
		changeLogo:SetTexUV(skinDef["ChangeLogo"])
		changeLogo:Show()
	else
		changeLogo:Hide()
	end
end

--已拥有没有皮肤情况下展示提示
function ShopSkinLibView:ShowNullPage(isShow)
	if isShow then
		self.skinLibPage2Null:Show();
	else
		self.skinLibPage2Null:Hide();
	end
end