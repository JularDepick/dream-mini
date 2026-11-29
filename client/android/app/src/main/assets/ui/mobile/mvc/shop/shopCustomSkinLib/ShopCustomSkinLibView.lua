--声明
local ShopCustomSkinLibView = Class("ShopCustomSkinLibView",ClassList["UIBaseView"])

--创建
function ShopCustomSkinLibView:Create(param)
	return ClassList["ShopCustomSkinLibView"].new(param)
end

--初始化
function ShopCustomSkinLibView:Init()
	--获取控件
	self.customPage         = getglobal("ShopCustomSkinLibPage1")
	self.ownedCustomPage    = getglobal("ShopCustomSkinLibPage2")
	self.partListView       = getglobal("ShopCustomSkinLibPage1PartListView")
	self.skinListView       = getglobal("ShopCustomSkinLibPage2SkinListView")
	self.sortPanel          = getglobal("ShopCustomSkinLibPage1PartSort")
	self.searchPanel        = getglobal("ShopCustomSkinLibPage1PartSearch")
	self.searchBtn          = getglobal("ShopCustomSkinLibPage1PartSearchBtn")
	self.loadingPanel       = getglobal("ShopCustomSkinLibPage1PartLoading")
	self.pageText           = getglobal("ShopCustomSkinLibPage1PartPageText")
	self.nullTip            = getglobal("ShopCustomSkinLibPage1PartNullTip")
	self.btnARFactory       = getglobal("ShopCustomSkinLibBtnARFactory")
    self.friendGiftBtn      = getglobal("ShopCustomSkinLibPage1ActorFriendGiftBtn")
    self.avatarVIPTime      = getglobal("ShopCustomSkinLibPage1AvatarVIPTime")
    self.avatarVIPTimeText  = self:GetChild("Text", self.avatarVIPTime)
    self.avatarVIPRenewPrice= getglobal("ShopCustomSkinLibAvatarRenewRenewBtnPrice")

	self.EntryBtnParticleView = getglobal("ShopCustomSkinLibBtnARFactoryParticle")
	local path ="particles/ui_jz_ar.ent"
	if gFunc_isFileExist(path) then
		self.EntryBtnParticleView:addBackgroundEffect(path, 0, 100, -410)
	end

	--角色集合
	self.actors = {}
	self.applySkinActors = {}
end

function ShopCustomSkinLibView:UpdateBtnARFactory(visible)
	if not visible then
		self.btnARFactory:Hide();
	else
		self.btnARFactory:Show();
	end
end

--初始化子页
function ShopCustomSkinLibView:InitPage(tabType)
	if tabType == self.define.tabType.customSkinLib then 
		if if_open_friendgift() then
			self.friendGiftBtn:Show()
		else
			self.friendGiftBtn:Hide()
		end

		self:InitCustomSkinLibPage()
	elseif tabType == self.define.tabType.ownedCustomSkinLib then 
		self:InitOwnedCustomSkinLibPage()
	end 
end

--初始化皮肤页
function ShopCustomSkinLibView:InitCustomSkinLibPage()
	--部件类型列表
	local typeSliding = self:GetChild("TypeSliding",self.customPage)
	local y = self.define.dress.offsetY
	for i = 1,#self.define.dress.partTypes do 
		local aPartType = self.define.dress.partTypes[i]
		local aPartBtn = self:GetChild("Btn" .. i,typeSliding)
		local aPartName = self:GetChild("Name",aPartBtn)
		local aPartIcon = self:GetChild("Icon",aPartBtn)
		local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
		aPartName:SetText(GetS(aPartType.nameID))
		aPartIcon:SetTexUV(aPartType.icon)
		aPartCheckedIcon:SetTexUV(aPartType.icon)
		aPartBtn:SetPoint("topright", "ShopCustomSkinLibPage1TypeSlidingPlane","topright",self.define.dress.offsetX,y)
		y = y + self.define.dress.tabHeight
	end 
end

--刷新部件列表
function ShopCustomSkinLibView:UpdatePartListView(isStatic)
	local isStatic = isStatic or false 
	local listViewDef = self.define.partListView
	listViewDef.width = self.partListView:GetRealWidth2()
	listViewDef.height = self.partListView:GetRealHeight2() + 24

	self.partListView:initData(listViewDef.width,listViewDef.height,0,listViewDef.cellCountOfRow,isStatic)
end

--获取部件滑动列表
function ShopCustomSkinLibView:GetPartListView()
	return self.partListView
end

--初始化已拥有皮肤页
function ShopCustomSkinLibView:InitOwnedCustomSkinLibPage()
	--皮肤列表
	self:UpdateSkinListView()
end

--刷新皮肤列表
function ShopCustomSkinLibView:UpdateSkinListView(isStatic)
	local isStatic = isStatic or false
	local listViewDef = self.define.skinListView
	self.skinListView:initData(listViewDef.width,listViewDef.height,0,1,isStatic)
end

--获取皮肤列表
function ShopCustomSkinLibView:GetSkinListView()
	return self.skinListView
end

--显示子页
function ShopCustomSkinLibView:ShowPage(tabType)
	self:GetChild("Page" .. tabType,self.root):Show()
end

--隐藏子页
function ShopCustomSkinLibView:HidePage(tabType)
	self:GetChild("Page" .. tabType,self.root):Hide()
end

--初始化角色
function ShopCustomSkinLibView:InitActor()
	local actorView = self:GetChild("ActorPanelView",self.customPage)
	local actorViewDef = self.define.actorView

	self.actor = UIActorBodyManager:getAvatarBody(actorViewDef.actorId,false)
	self.actor:setBodyType(actorViewDef.actorBodyType)
	self.actor:setScale(actorViewDef.actorScale)
	self.actor:addAnimModel(actorViewDef.actorAnimType)
	self.actor:playAnimBySeqId(actorViewDef.actorAnimId)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[1].partId,actorViewDef.actorDefaultSkin[1].partType)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[2].partId,actorViewDef.actorDefaultSkin[2].partType)
	self.actor:addAvatarPartModel(actorViewDef.actorDefaultSkin[3].partId,actorViewDef.actorDefaultSkin[3].partType)
	self.actor:attachUIModelView(actorView,0,false)

	actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
	actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
	actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
	actorView:setActorPosition(actorViewDef.actorPosition[1],actorViewDef.actorPosition[2],actorViewDef.actorPosition[3])
	actorView:setRotateAngle(actorViewDef.actorRotateAngle)
end

--获取角色
function ShopCustomSkinLibView:GetActor()
	return self.actor
end

--清理所有角色
function ShopCustomSkinLibView:ClearAllActor()
	self.actors = {}
	self.applySkinActors = {}
	self.actor = nil 
end

--解绑所有角色
function ShopCustomSkinLibView:DetachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.seatId then
			local actor = UIActorBodyManager:getAvatarBody(v.seatId,false) 
			actor:detachUIModelView(v.actorView)
		end 
	end 
	local actor = UIActorBodyManager:getAvatarBody(self.define.actorView.actorId,false)
	actor:detachUIModelView(self:GetActorView())
end

--绑定所有角色
function ShopCustomSkinLibView:AttachAllActor()
	for k,v in pairs(self.actors) do 
		if v and v.actor and v.actorView and v.seatId then
			local actor = UIActorBodyManager:getAvatarBody(v.seatId,false) 
			actor:attachUIModelView(v.actorView,0,false)
		end 
	end 
	local actor = UIActorBodyManager:getAvatarBody(self.define.actorView.actorId,false)
	actor:attachUIModelView(self:GetActorView(),0,false)
	self:GetActorView():setRotateAngle(self.define.actorView.actorRotateAngle)
end

--获取角色视图
function ShopCustomSkinLibView:GetActorView()
	return self:GetChild("ActorPanelView",self.customPage)
end

--获取搜索面板是否显示
function ShopCustomSkinLibView:GetSearchPanelIsShow()
	return self.searchPanel:IsShown()
end

--显示搜索面板
function ShopCustomSkinLibView:ShowSearchPanel()
	self.searchPanel:Show()
	self:GetChild("SelectPanel",self.sortPanel):Hide()
	self.sortPanel:Hide()
	self.pageText:Hide()
end

--隐藏搜索面板
function ShopCustomSkinLibView:HideSearchPanel()
	self.searchPanel:Hide()
	self.sortPanel:Show()
	self.pageText:Show()
end

--获取搜索关键词
function ShopCustomSkinLibView:GetSearchKeyText()
	local editBox = self:GetChild("Edit",self.searchPanel)
	return editBox:GetText()
end

--设置当前排序方式
function ShopCustomSkinLibView:SetSortText(curPartSortType)
	local sortTitle = self.define.sortText[curPartSortType]
	self:GetChild("Text",self.sortPanel):SetText(sortTitle)

	for i = 1,#self.define.sortText do 
		local sortTitle = self.define.sortText[i]
		self:GetChild("SelectPanelBtn" .. i .. "Text",self.sortPanel):SetText(sortTitle)
	end 
end

--显示选择排序方式的面板
function ShopCustomSkinLibView:ShowPartSortTypePanel(curPartSortType)
	local sortTypePanel = self:GetChild("SelectPanel",self.sortPanel)
	if sortTypePanel:IsShown() then 
		sortTypePanel:Hide()
	else
		sortTypePanel:Show()
	end
	self:UpdatePartSortType(curPartSortType) 
end

--更新当前排序背景时
function ShopCustomSkinLibView:UpdatePartSortType( curPartSortType )
	for i = 1,6 do
		local partBtnBkg = getglobal("ShopCustomSkinLibPage1PartSortSelectPanelBtn"..i.."Bkg") 
		if i == curPartSortType then
			partBtnBkg:Show()
		else
			partBtnBkg:Hide()
		end
	end
end

--更新页签显示状态
function ShopCustomSkinLibView:UpdateTab(curTabType)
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

--更新部件页签显示状态
function ShopCustomSkinLibView:UpdatePartTypeTab(curPartTabType)
	local typeSliding = self:GetChild("TypeSliding",self.customPage)
	for i = 1,#self.define.dress.partTypes do
		local aPartType = self.define.dress.partTypes[i]
		local aPartBtn = self:GetChild("Btn" .. i,typeSliding)
		local aPartName = self:GetChild("Name",aPartBtn)
		local aPartIcon = self:GetChild("Icon",aPartBtn)
		local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
		local aPartNormal = self:GetChild("Normal",aPartBtn)
		local aPartChecked = self:GetChild("Checked",aPartBtn)
		if i == curPartTabType then 
			aPartName:Show()
			aPartIcon:Hide()
			aPartCheckedIcon:Show()
			aPartNormal:Hide()
			aPartChecked:Show()
		else
			aPartName:Hide()
			aPartIcon:Show()
			aPartCheckedIcon:Hide()
			aPartNormal:Show()
			aPartChecked:Hide()
		end 
	end 
end

--部件刷新
function ShopCustomSkinLibView:UpdatePartCell(index,skinPartDefs,tryOnSkinParts)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local cell,uiIndex = self.partListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = self.partListView:GetName() .. "Item" .. uiIndex 
		local templateName = "ShopCustomSkinItemTemplate"
		local tableViewName = self.partListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	self:UpdatePartPageIndex(skinPartDefs)
	self:UpdatePartCellUI(index,skinPartDefs,tryOnSkinParts,cell)

	-- local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
	-- shopCtrl:UpdateTipsFrame(index, cell:GetName());

	--返回cell
	return cell
end

--部件列表页数刷新
function ShopCustomSkinLibView:UpdatePartPageIndex(skinPartDefs)
	--设置当前滚动页
	local curPageIndex = self.partListView:GetCurPageIndex()
	local maxPageIndex = self.partListView:GetTotalPageIndex()
	self.pageText:SetText(curPageIndex .. "/" .. maxPageIndex)
end

--部件UI刷新
function ShopCustomSkinLibView:UpdatePartCellUI(index,skinPartDefs,tryOnSkinParts,cell)
	local partDef = skinPartDefs[index]
	if partDef then 
		--图标
		self:UpdatePartCellIcon(cell,partDef)
		--体验状态
		self:UpdatePartCellExperienceState(cell,partDef)
		--标签
		self:UpdatePartCellTag(cell,partDef)
		--底部按钮
		self:UpdatePartCellBottomBtn(cell,partDef,tryOnSkinParts)
		--选中框
		self:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
		--删除按钮
		self:UpdatePartCellDeleteBtn(cell)
	end
end

--部件图标刷新
function ShopCustomSkinLibView:UpdatePartCellIcon(cell,partDef)
	local icon = self:GetChild("Icon",cell)
	if GetInst("ShopService"):CheckSkinPartRes(partDef.ModelID,nil,icon) == 0 then 
		--资源已下载
		icon:SetTexture(string.format(self.define.part.iconPath,partDef.ModelID))
	else
		--资源未下载
		icon:SetTexture(self.define.part.defaultIconPath)
	end 
end

--部件体验状态刷新
function ShopCustomSkinLibView:UpdatePartCellExperienceState(cell,partDef)
	if partDef.serverTag == GetInst("ShopDataManager").define.skinPartExperienceTag then 
		local leftTime = partDef.ownedTime - AccountManager:getSvrTime()
		if partDef.ownedTime > 0 and leftTime > 0 then 
			--体验中
			self:GetChild("ExperienceLimit",cell):Show()
		else
			self:GetChild("ExperienceLimit",cell):Hide()
		end 
	else
		self:GetChild("ExperienceLimit",cell):Hide()
	end 
end

--部件标签刷新
function ShopCustomSkinLibView:UpdatePartCellTag(cell,partDef)
	local tag = self:GetChild("Tag",cell)
	if partDef.Tag == GetInst("ShopDataManager").define.skinPartLimitSaleTag then
		--限时
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(partDef.ModelID) then
			local leftTime = partDef.EndTime - AccountManager:getSvrTime()
			local day = math.floor(leftTime / self.define.dayTimeBase)
			self:GetChild("Bg",tag):SetTexUV("label_shop_time")
			self:GetChild("Name",tag):SetText(GetS(self.define.leftDayTips,day))
			tag:Show()
		else
			tag:Hide()
		end
	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartSpecialPriceTag then
		--特惠
		self:GetChild("Bg",tag):SetTexUV("label_shop_sale")
		self:GetChild("Name",tag):SetText(GetS(self.define.specialPriceTips))
		tag:Show()
	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartHotSaleTag then
		--热卖
		self:GetChild("Bg",tag):SetTexUV("label_shop_hot")
		self:GetChild("Name",tag):SetText(GetS(self.define.hotSaleTips))
		tag:Show()
	else
		tag:Hide()
	end
end

--部件底部按钮刷新
function ShopCustomSkinLibView:UpdatePartCellBottomBtn(cell,partDef,tryOnSkinParts)
	local useBtn = self:GetChild("UseBtn",cell)
    local buyBtn = self:GetChild("BuyBtn",cell)
    local vipUseBtn = self:GetChild("VIPUseBtn",cell)
	local vipBuyBtn = self:GetChild("VIPBuyBtn",cell)
	local buyLimitTips = self:GetChild("BuyLimit",cell)
    local def = GetInst("ShopDataManager").define
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()

	if partDef.ownedTime ~= -1 then
        -- 未拥有
        -- 是否是avatar特权卡可用
        if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(partDef.Tag, partDef.ModelID, partDef.CostType) then
            vipUseBtn:Show()
            vipBuyBtn:Show()
            buyBtn:Hide()
            useBtn:Hide()
            buyLimitTips:Hide()
            self:UpdatePartCellCost(vipBuyBtn,partDef)
            
            if tryOnSkinParts[partDef.Part] and tryOnSkinParts[partDef.Part].ModelID and tryOnSkinParts[partDef.Part].ModelID == partDef.ModelID then
                --正在使用，显示取消
                self:GetChild("Name",vipUseBtn):SetText(GetS(self.define.useBtn.cancel))
                self:GetChild("Name",vipUseBtn):SetTextColor(54, 53, 53);
                self:GetChild("Bg",vipUseBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
                self:GetChild("Bg",vipUseBtn):SetTexUV("btn_middle_empty")
            else
                --未使用，显示试穿
                self:GetChild("Name",vipUseBtn):SetText(GetS(self.define.useBtn.tryOn))
                self:GetChild("Name",vipUseBtn):SetTextColor(51, 55, 55);
                self:GetChild("Bg",vipUseBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
                self:GetChild("Bg",vipUseBtn):SetTexUV("btn_middle_blue")
            end
        else
            local saleState = GetInst("ShopDataManager"):GetSkinPartSaleState(partDef.ModelID)
            if partDef.Tag == def.skinPartLimitSaleTag and saleState ~= def.skinPartSaleState.inSale then
                --标签是限时出售且已过时间或尚未开始
                vipUseBtn:Hide()
                vipBuyBtn:Hide()
                buyBtn:Hide()
                useBtn:Hide()
                buyLimitTips:SetText(GetS(self.define.limitSaleTips))
                buyLimitTips:Show()
            elseif partDef.Tag == def.skinPartLimitBuyTag and saleState ~= def.skinPartSaleState.inSale then
                --标签是限购且已过时间或尚未开始
                vipUseBtn:Hide()
                vipBuyBtn:Hide()
                buyBtn:Hide()
                useBtn:Hide()
                buyLimitTips:SetText(GetS(self.define.limitBuyTips))
                buyLimitTips:Show()
            elseif partDef.Tag == def.skinPartActivityGetTag then
                --标签是活动获得
                vipUseBtn:Hide()
                vipBuyBtn:Hide()
                buyBtn:Hide()
                useBtn:Hide()
                buyLimitTips:SetText(GetS(self.define.activityGetTips))
                buyLimitTips:Show()
            else
                --可以购买
                vipUseBtn:Hide()
                vipBuyBtn:Hide()
                buyBtn:Show()
                useBtn:Hide()
                buyLimitTips:Hide()
                self:UpdatePartCellCost(buyBtn,partDef)
            end
        end
	else
        --已拥有
        vipUseBtn:Hide()
        vipBuyBtn:Hide()
		buyBtn:Hide()
		useBtn:Show()
		buyLimitTips:Hide()
		if tryOnSkinParts[partDef.Part] and tryOnSkinParts[partDef.Part].ModelID and tryOnSkinParts[partDef.Part].ModelID == partDef.ModelID then
			--正在使用，显示取消
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn.cancel))
			self:GetChild("Name",useBtn):SetTextColor(54, 53, 53);
			self:GetChild("Bg",useBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
			self:GetChild("Bg",useBtn):SetTexUV("btn_middle_empty")
		else
			--未使用，显示试穿
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn.tryOn))
			self:GetChild("Name",useBtn):SetTextColor(51, 55, 55);
			self:GetChild("Bg",useBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
			self:GetChild("Bg",useBtn):SetTexUV("btn_middle_blue")
		end
	end
end

--部件价格刷新
function ShopCustomSkinLibView:UpdatePartCellCost(buyBtn,partDef)
	--图标
	local icon = self:GetChild("Icon",buyBtn)
	icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
	if partDef.CostType == self.define.costType.bean then 
		icon:SetTexUV("icon_bean")
	else
		icon:SetTexUV("icon_coin")
	end 
	--价格
	local cost = self:GetChild("Cost",buyBtn)
    cost:SetText(partDef.Num)
    
    local text = self:GetChild("Text",buyBtn)
    if text then
        -- 海外版不显示购买字样，只显示货币图标和价格
        if get_game_env() >= 10 then
            text:Hide()
            icon:SetPoint("left", buyBtn:GetName(),"left", 8, 0)
        else
            text:Show()
            icon:SetPoint("bottomleft", buyBtn:GetName(),"bottomleft", 8, -8)
        end
    end
end

--部件选中状态刷新
function ShopCustomSkinLibView:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
	local check = self:GetChild("Check",cell)
	if tryOnSkinParts[partDef.Part] and tryOnSkinParts[partDef.Part].ModelID and tryOnSkinParts[partDef.Part].ModelID == partDef.ModelID then
		--正在使用
		check:Show()
	else
		check:Hide()
	end 
end

--部件删除按钮刷新
function ShopCustomSkinLibView:UpdatePartCellDeleteBtn(cell)
	local deleteBtn = self:GetChild("DeleteBtn",cell)
	deleteBtn:Hide()
end

--皮肤刷新
function ShopCustomSkinLibView:UpdateSkinCell(index,skinSeatInfo)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local templateName = ""
	local typeName = "Frame"
	if type(skinSeatInfo[index]) == "number" then
		templateName = "ShopSkinGroupTitleTemplate"
	else
		templateName = "ShopSkinGroupItemTemplate"
	end 
	local cell,uiIndex = self.skinListView:dequeueCell(0,templateName)
	--没有可复用的，创建cell
	if not cell then 
		local itemName = self.skinListView:GetName() .. "Item" .. uiIndex 
		local tableViewName = self.skinListView:GetName()
		local existCell = UIFrameMgr:FindLayoutFrame(itemName)
		if existCell then
			itemName = itemName .. 10;
		end
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	if type(skinSeatInfo[index]) == "number" then 
		self:UpdateSkinGroupTitle(cell,skinSeatInfo[index])
	else
		self:UpdateSkinGroupItem(cell,skinSeatInfo[index])
	end 
	--返回cell
	return cell
end

--皮肤组标题刷新
function ShopCustomSkinLibView:UpdateSkinGroupTitle(cell,titleId)
	--标题
	local titleText = self:GetChild("Title",cell)
	--提示
	local tipsText = self:GetChild("Tips",cell)
	--数量
	local numText = self:GetChild("Num",cell)
	--开关
	local switchBtn = self:GetChild("SwitchBtn",cell) 

	titleText:Show()
	numText:Show()
	switchBtn:Hide()
	titleText:SetText(GetS(titleId))
	if titleId == self.define.seat.titleId[1] then
		tipsText:Hide()
		local useNum,openNum,maxNum = GetInst("ShopDataManager"):GetSkinSeatNum(1)
		numText:SetText("(" .. useNum .. "/" .. openNum .. ")")
	else
		tipsText:Show()
		local offsetX = string.len(titleText:GetText()) * 8 + 10
		tipsText:SetPoint("left",titleText:GetName(),"left",offsetX,0)
		local useNum,openNum,maxNum = GetInst("ShopDataManager"):GetSkinSeatNum(2)
		numText:SetText("(" .. useNum .. "/" .. openNum .. ")")
	end 
end

--皮肤组皮肤刷新
function ShopCustomSkinLibView:UpdateSkinGroupItem(cell,groupSeatInfo)
	for i = 1,self.define.skinListView.cellCountOfRow do 
		local aSeatInfo = groupSeatInfo[i]
		local aSkinItem = self:GetChild("Btn" .. i,cell)
		--显示普通皮肤
		local commonPanel = self:GetChild("Common",aSkinItem)
		local normalPanel = self:GetChild("Normal",aSkinItem)
		local customPanel = self:GetChild("Custom",aSkinItem)
		commonPanel:Show()
		normalPanel:Hide()
		customPanel:Show()
		if aSeatInfo then 
			aSkinItem:Show()
			--更新角色
			self:UpdateSkinActor(commonPanel,aSeatInfo)
			--更新名字
			self:UpdateSkinName(commonPanel,aSeatInfo) 
			--更新底部按钮
			self:UpdateSkinBottomBtn(aSkinItem,aSeatInfo)
			--更新坑位状态
			self:UpdateSkinSeatState(commonPanel,customPanel,aSeatInfo)
			--更新AR状态
			self:UpdateSkinARState(customPanel,aSeatInfo)
			--更新删除按钮
			self:UpdateSkinDeleteBtn(customPanel,aSeatInfo)
		else
			aSkinItem:Hide()
			--更新角色
			self:UpdateSkinActor(commonPanel,aSeatInfo)
		end 
	end 
end

--皮肤角色刷新
function ShopCustomSkinLibView:UpdateSkinActor(commonPanel,seatInfo)
	local actorViewDef = self.define.actorView
	--解绑角色
	local actorView = self:GetChild("ActorView",commonPanel)
	local actor = actorView:getActorbody()
	if actor then 
		actor:detachUIModelView(actorView)
		self.actors[actorView:GetName()] = nil 
	end 
	if seatInfo then
		local skinDef = seatInfo.def 
		if skinDef then 
			--设置角色视图
			actorView:setCameraWidthFov(actorViewDef.cameraWidthFov)
			actorView:setCameraLookAt(actorViewDef.cameraLookAt[1],actorViewDef.cameraLookAt[2],actorViewDef.cameraLookAt[3],
			actorViewDef.cameraLookAt[4],actorViewDef.cameraLookAt[5],actorViewDef.cameraLookAt[6])
			actorView:setActorPosition(actorViewDef.actorPosition2[1],actorViewDef.actorPosition2[2],actorViewDef.actorPosition2[3])
			actorView:Show()
			--设置角色
			local actor = UIActorBodyManager:getAvatarBody(skinDef.seatid,false)
			actor:attachUIModelView(actorView,0,false)
			actor:setScale(skinDef.scale * actorViewDef.actorScale2)
			self.actors[actorView:GetName()] = {actor = actor,actorView = actorView,seatId = seatInfo.def.seatid}
			--设置角色阴影
			self:GetChild("ActorShadow",commonPanel):Show()
			--角色皮肤数据应用
			self:ApplySkinDef(actor,skinDef)
		end 
	end 
end

--删除皮肤数据的缓存
function ShopCustomSkinLibView:DelSkinDef(seatId)
	for k,v in pairs(self.actors) do 
		if v.seatId == seatId then 
			local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatId)
			local actor = UIActorBodyManager:getAvatarBody(v.seatId,false)
			if seatType == 1 then
				GetInst("AvatarBodyManager"):DelSkinPart({isAll = true,body = actor})
			else
				GetInst("AvatarBodyManager"):DelSkinPart({isAllEmpty = true,body = actor})
			end 
			self.actors[k] = nil
			break 
		end 
	end 
end

--删除加载过皮肤数据的缓存
function ShopCustomSkinLibView:DelApplySkinDef(seatId)
	for i = 1,#self.applySkinActors do 
		if self.applySkinActors[i].seatId == seatId then 
			table.remove(self.applySkinActors,i)
			break 
		end 
	end 
end

--皮肤数据应用
function ShopCustomSkinLibView:ApplySkinDef(actor,skinDef)	
	--如果加载过皮肤数据就不再加载
	for i = 1,#self.applySkinActors do 
		if self.applySkinActors[i].actor == actor then 
			return
		end 
	end

	local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
	table.insert(self.applySkinActors,{actor = actor,seatId = skinDef.seatid})
	local style = skinDef.texture
	local color = {}
	local id = {}
	--部件
	for k,v in pairs(skinDef.skin) do 
		local partId = v.cfg.ModelID
		if v.skin and v.skin.Data and v.skin.Data.DyeInfo then
			local colorInfo = {}
			colorInfo.color = v.skin.Data.DyeInfo
			colorInfo.partId = v.skin.ModelID
			colorInfo.partType = v.skin.Part
			table.insert(color,colorInfo)
		end 
		table.insert(id,partId)
	end 
	--风格
	local styleParam = nil
	if style then
		local param = {}
		param.styleInfo = style
		param.body = actor 
		param.isAsyn = true 
		param.asynInterval = 1.0
		styleParam = param
	end 
	--颜色
	local colorParam = nil
	if color then 
		local param = {}
		param.colorInfo = color 
		param.body = actor
		param.isAsyn = true 
		param.asynInterval = 0.75 
		colorParam = param 
	end

	local seatID = skinDef.seatid
	local uin    = AccountManager:getUin()
	local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatID)
	local code, texPath
	local texInfo = GetInst("ShopService"):GetTextureInfo(uin, seatID);
	if seatType == self.define.seat.seatType.ar and skinDef.texture and skinDef.texture.Path then
		local checked = -1
		if texInfo then checked = GetInst("ShopService"):GetARTexCheckResult(texInfo, skinDef.texture.Path) end
		if checked == -1 then
			code = 1; texPath =  skinDef.texture.Path
		else
			--下载并设置AR贴图
			code, texPath = GetInst("ShopService"):VerifyARTexture(uin, seatID)
		end
		GetInst("AvatarBodyManager"):SetARTexPaht({body = actor,code = code, uin = uin, path = texPath})
	end

	--先清理之前的 
	if seatType == self.define.seat.seatType.ar then
		code = -1
		if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, skinDef.texture and skinDef.texture.Path or "") end
		if GetInst("ShopService"):IsAllDefaultPart(skinDef, texInfo, code) then
			--穿上默认部件
			GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAll = true})
		else
			GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAllEmpty = true})
		end
	else
		GetInst("AvatarBodyManager"):DelSkinPart({isAll = true,body = actor})
	end 

	if #id ~= 0 then
		if seatType == self.define.seat.seatType.ar then
			code = -1
			if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, skinDef.texture and skinDef.texture.Path or "") end
			if GetInst("ShopService"):IsAllDefaultPart(skinDef, texInfo, code) then
				shopCtrl:UseSkin(2,{id = id,body = actor,isAsyn = true,asynInterval = 0.2,isUse = true,style = styleParam,color = colorParam})
			else
				shopCtrl:UseSkin(2,{id = id,body = actor,isAsyn = true,asynInterval = 0.2,isUse = true,style = styleParam,color = colorParam,isClearEmpty = true})
			end
		else
			shopCtrl:UseSkin(2,{id = id,body = actor,isAsyn = true,asynInterval = 0.2,isUse = true,style = styleParam,color = colorParam})
		end 
	else
		if seatType == self.define.seat.seatType.ar then
			--AR皮肤，在未添加任何部件的情况下，是完全空白的
			code = -1
			if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, skinDef.texture and skinDef.texture.Path or "") end
			if GetInst("ShopService"):IsAllDefaultPart(skinDef, texInfo, code) then
				--穿上默认部件
				GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAll = true})
			else
				GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAllEmpty = true})
			end
		end 
		if styleParam then
			GetInst("AvatarBodyManager"):SetSkinStyle(styleParam)
		end 
	end 
end

--皮肤名字刷新
function ShopCustomSkinLibView:UpdateSkinName(commonPanel,seatInfo)
	if seatInfo.def then 
		self:GetChild("NameBg",commonPanel):Show()
		self:GetChild("Name",commonPanel):Show()
		self:GetChild("Name",commonPanel):SetText(seatInfo.def.name)
	else
		self:GetChild("NameBg",commonPanel):Hide()
		self:GetChild("Name",commonPanel):Hide()
	end 
end

--皮肤底部按钮刷新
function ShopCustomSkinLibView:UpdateSkinBottomBtn(item,seatInfo)
	local useBtn = self:GetChild("CommonUseBtn",item)
	if seatInfo.def then
		useBtn:Show()

		local curSeatID = AccountManager:avatar_seat_current()
		if seatInfo.def.seatid == curSeatID then
			--正在使用，显示取消
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn2.cancel))
			self:GetChild("Name",useBtn):SetTextColor(54, 53, 53)
      self:GetChild("Bg",useBtn):SetTexUV("btn_middle_empty")
		else
			--未使用，显示使用
			self:GetChild("Name",useBtn):SetText(GetS(self.define.useBtn2.use))
		  self:GetChild("Name",useBtn):SetTextColor(51, 55, 55)
      self:GetChild("Bg",useBtn):SetTexUV("btn_middle_blue")
    end
    
    --[[
		-- 增加审核状态对应按钮显示置灰
		local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatInfo.def.seatid)
		if seatType == self.define.seat.seatType.ar and seatInfo.def.uploadState then
			local state = seatInfo.def.uploadState
			if state == 1 then -- 审核通过
				useBtn:SetGray(false)
			else
				useBtn:SetGray(true)
			end
		else
			useBtn:SetGray(false)
    end
    ]]
	else
		useBtn:Hide()
	end 
end

--皮肤坑位状态刷新
function ShopCustomSkinLibView:UpdateSkinSeatState(commonPanel,customPanel,seatInfo)
	local lockIcon = self:GetChild("LockIcon",customPanel)
	local addSeatIcon = self:GetChild("AddSeatIcon",customPanel)
	local emptySeatNum = self:GetChild("EmptySeatNum",customPanel)
	if seatInfo.def then 
		--坑位已开启并且在使用中
		lockIcon:Hide()
		addSeatIcon:Hide()
		emptySeatNum:Hide()
		--设置角色阴影
		self:GetChild("ActorShadow",commonPanel):Show()
	else
		if seatInfo.isUnOpen then 
			--坑位未开启
			lockIcon:Show()
			addSeatIcon:Hide()
			emptySeatNum:Show()
			local cfg = GetInst("ShopDataManager"):GetSkinSeatCfg(1,seatInfo.unOpenIndex)
			if cfg then 
				local needNumDesc = ""
				local needNum = cfg.Num 
				if cfg.CostType == self.define.seatCostType.none then
					needNumDesc = GetS(self.define.costTitleId.bean) 
				elseif cfg.CostType == self.define.seatCostType.bean then
					needNumDesc = GetS(self.define.costTitleId.bean) 
				elseif cfg.CostType == self.define.seatCostType.coin then
					needNumDesc = GetS(self.define.costTitleId.coin)
				end 
				emptySeatNum:SetText(GetS(self.define.costTitleId.unlock,needNumDesc,needNum))
			end 
		elseif seatInfo.isEmpty then
			--坑位已开启但是空置
			lockIcon:Hide()
			addSeatIcon:Show()
			emptySeatNum:Show()
			emptySeatNum:SetText(GetS(self.define.costTitleId.empty,seatInfo.emptyNum))
		end  
		--设置角色阴影
		self:GetChild("ActorShadow",commonPanel):Hide()
	end 
end

--皮肤AR状态刷新
function ShopCustomSkinLibView:UpdateSkinARState(customPanel,seatInfo)
	if seatInfo and seatInfo.def then
		local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatInfo.def.seatid)
		if seatType == self.define.seat.seatType.ar and seatInfo.def.uploadState then
			local state = seatInfo.def.uploadState
			if state == 1 then
				--验证通过
				self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.passAudit);
			elseif state == 2 then
				--违规
				self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.violation);
			else
				local uploadState = GetInst("ShopService"):GetARUploadState(seatInfo.def.seatid)
				if uploadState then
					if tonumber(uploadState) == 1 then
						--可上传，显示按钮
						self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.waitUpload);
					elseif tonumber(uploadState) == 2 then
						--已上传过，隐藏按钮
						self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.inAudit);
					else
						self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.inAudit);
					end
				else
					self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.inAudit);
				end
			end
		else
			self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.passAudit);
		end
	else
		self:SetARPicCheckState(customPanel, self.define.ARPicCheckState.passAudit);
	end
end

--AR图片审核状态
function ShopCustomSkinLibView:SetARPicCheckState(item, type)
	local arTag = self:GetChild("ARTag",item)
	local arUploadBtn = self:GetChild("ARUploadBtn",item)
	local maskImage = self:GetChild("MaskImage",item)
	local breakLawIcon = self:GetChild("BreakLawIcon",item)
	local breakLawTag = self:GetChild("BreakLawTag",item)
	arTag:Hide()
	arUploadBtn:Hide()
	maskImage:Hide()
	breakLawIcon:Hide()
	breakLawTag:Hide()
	
	if type == self.define.ARPicCheckState.passAudit then
		--验证通过
	elseif type == self.define.ARPicCheckState.waitUpload then
		--可上传，显示按钮
		arUploadBtn:Show();
	elseif type == self.define.ARPicCheckState.inAudit then
		--审核中
		arTag:SetText(GetS(20309));
		arTag:Show();
	elseif type == self.define.ARPicCheckState.violation then
		--违规
		maskImage:Show()
		breakLawIcon:Show()
		breakLawTag:Show()
		breakLawTag:SetText(GetS(20310))
	end
end

--皮肤删除按钮刷新
function ShopCustomSkinLibView:UpdateSkinDeleteBtn(customPanel,seatInfo)
	local deleteBtn = self:GetChild("DeleteBtn",customPanel)
	if seatInfo.def then 
		deleteBtn:Show()
	else
		deleteBtn:Hide()
	end 
end

function ShopCustomSkinLibView:ShowNullTip(isShow)
	if isShow then
		if not self.nullTip:IsShown() then
			self.nullTip:Show()
		end
	else
		if self.nullTip:IsShown() then
			self.nullTip:Hide()
		end
	end
end

--显示加载中
function ShopCustomSkinLibView:ShowLoading(isShow)
	if isShow then
		self.loadingPanel:Show()
		self.sortPanel:Hide()
		self.pageText:Hide()
		self.searchBtn:Hide()
	else
		self.loadingPanel:Hide()
		self.sortPanel:Show()
		self.pageText:Show()
		self.searchBtn:Show()
	end 
end

-- 根据特权卡信息刷新界面
function ShopCustomSkinLibView:UpdateByAvatarVIP()
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()
    if avatarVIP then
        self.avatarVIPTime:Show()

        -- 剩余天数
        local endTime = avatarVIP or 0
        local curTime = AccountManager:getSvrTime()

        -- 一天等于多少秒
        local HOUR24 = 86400
        
        if endTime and endTime > curTime then
            self.avatarVIPTimeText:SetText(GetS(30254, GetInst("ShopDataManager"):GetAvatarVIPLeftDay()))
            self.avatarVIPRenewPrice:SetText(GetInst("ShopConfig"):GetAvatarVIPRenewCost())

			local remainingTime = endTime - curTime
            -- 倒计时三天内
            if remainingTime <= 3 * HOUR24 and GetInst("ShopConfig"):IsShowAvatarVIPRenew() and getglobal("ShopCustomSkinLib"):IsShown() then
                setkv("AvatarVIPRenewTime", curTime)
                getglobal("ShopCustomSkinLibAvatarRenew"):Show()
            end
        end
    else
        self.avatarVIPTime:Hide()
    end
end