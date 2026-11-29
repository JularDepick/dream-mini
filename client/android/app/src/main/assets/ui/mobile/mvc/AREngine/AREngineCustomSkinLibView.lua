local AREngineCustomSkinLibView = {
    --部件类型
    PART_TYPES = 
    {
        {index = 1,  partType = 10,nameID = 9277,icon = "icon_custom_all.png"},	--综合
        {index = 2,  partType = 11,nameID = 1051,icon = "icon_custom_record.png"},	--历史
        {index = 3,  partType = 1, nameID = 9235,icon = "icon_custom_head.png"},	--头
        {index = 4,  partType = 2, nameID = 9236,icon = "icon_custom_Expression"},	--表情
        {index = 5,  partType = 3, nameID = 9237,icon = "icon_custom_mask.png"},	--面饰
        {index = 6,  partType = 4, nameID = 9238,icon = "icon_custom_cloth.png"},	--上衣
        {index = 7,  partType = 5, nameID = 9278,icon = "icon_custom_hands.png"},	--手套
        {index = 8,  partType = 6, nameID = 9239,icon = "icon_custom_pants.png"},	--裤子	
        {index = 9,  partType = 7, nameID = 9240,icon = "icon_custom_shoes.png"},	--鞋子
        {index = 10, partType = 8, nameID = 9241,icon = "icon_custom_back.png"},	--背饰
        {index = 11, partType = 9, nameID = 9279,icon = "icon_custom_foot.png"},	--脚印
    },
    
    CUSTOM_SKIN_LIB_PART_LIST_VIEW_DEF = {
		width = 450,
		height = 543,
		cellCountOfRow = 3,
		startOffsetX = 5,
		offsetX = 147,
		offsetY = 10,
		cellWidth = 132,
		cellHeight = 160,
    },

}
_G.AREngineCustomSkinLibView = AREngineCustomSkinLibView;
ClassesCache:insertSuperClass(AREngineCustomSkinLibView, AbsAREngineModelTestingView)

function AREngineCustomSkinLibView:onARCustomSkinLibPartTypeBtnClick()
    local index = this:GetClientID()
	local partType = self:PartTypeIndexToType(index)
	local curPartType = self.mCallback:requestGetCurPartType()
	if partType ~= curPartType then 
		self:ChangePartType(partType)
	end
end

function AREngineCustomSkinLibView:show()
	self:getRootFrame():Show();
    self.AREngineView:onHideOtherFragment(self);
    if self.firstTimeToShow then
        self:firstTimeToShow()
        self.firstTimeToShow = nil
	end
	self:layoutParatacticButtons(self.m_clsLayoutManager);
    self.m_clsLayoutManager:layoutAll();
    getglobal("ARTestFrameAvatarBtn"):Hide();
end

function AREngineCustomSkinLibView:hide()
    self:getRootFrame():Hide();
    getglobal("ARTestFrameAvatarBtn"):Show();
end

function AREngineCustomSkinLibView:firstTimeToShow()
    self.m_clsLayoutManager = LayoutManagerFactory:newRelativeOffsetGridLayoutManager()
        :setOffsetX(0)
        :setOffsetY(0)
        :setMarginX(-4)
        :setMarginY(4)
        :setFromRightToLeft()
        :setVertical()
        :setPoint("topright")
        :setRelativeTo("ARTestFrameCloseBtn")
        :setRelativePoint("bottomright")
        :addRegularUIFromTo("ARTestFrameCustomSkinLibFramePartTypeBtn", 1, 5)
        :addIrregularUI("ARTestFrameCustomSkinLibBtn")
        :addRegularUIFromTo("ARTestFrameCustomSkinLibFramePartTypeBtn", 6, 10)
        :setMaxRow(16)

    for i=1, 10 do 
        getglobal("ARTestFrameCustomSkinLibFramePartTypeBtn" .. i):SetText(GetS(self.PART_TYPES[i].nameID));
    end

	threadpool:work(self.firstRequest, self)
end

function AREngineCustomSkinLibView:firstRequest()
	threadpool:wait(1)
    self.mCallback:requestOrganizeSkinPartDefs()
    self.mCallback:requestSetSkinPartTypeDefs();
    self.mCallback:requestInitTryOnSkinParts();
    self:UpdatePartListView(false)
end


--部件类型索引转换为部件类型
function AREngineCustomSkinLibView:PartTypeIndexToType(index)
	local partTypesDef = self.PART_TYPES
	return partTypesDef[index].partType
end

--切换部件类型页签
function AREngineCustomSkinLibView:ChangePartType(partType)
	--设置当前选中页签
	self.mCallback:requestSetCurPartType(partType)
	--更新页签显示状态
	-- local index = self:PartTypeToTypeIndex(partType)
	-- self.UpdatePartTypeTab(index)
	--将排序状态还原到默认排序
	-- local sortType = self.define.sortType.default
	-- self.mCallback:requestSetCurPartSortType(sortType)
	-- self.mCallback:requestSortSkinPartDefs(sortType)
	-- self.view:SetSortText(sortType)
	--刷新列表
	self:UpdatePartListView(false)
	--搜索不到显示提示文字
	-- local cellCount = self:GetPartCellCount()
	-- if cellCount > 0 or (index and index == 2) then
	-- 	self.view:ShowNullTip(false)
	-- else
	-- 	self.view:ShowNullTip(true)
	-- end

	-- statisticsInGameToStr(42050, -1, get_userset_lang(), partType) --add upload
end

--[[
    点击avatar部件  
    参照ShopCustomSkinLibCtrl:UseSkinPart(partIndex)
    Created on 2020-01-19 at 11:23:02
]]
function AREngineCustomSkinLibView:onARCustomSkinLibPartBtnClick()
	local skinSaveCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinSave","uiCtrlOpenList")
	local wishListCtrl = GetInst("UIManager"):GetCtrl("ShopWishList","uiCtrlOpenList")
	if not skinSaveCtrl and not wishListCtrl then
        local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
        local partIndex = this:GetClientID() + 1
        self.mCallback:requestSetCurPartIndex(partIndex)
        local curPartType = self.mCallback:requestGetCurPartType()
        local skinPartTypeDefs = self.mCallback:requestGetSkinPartTypeDefs(curPartType)
        local skinPartDef = skinPartTypeDefs[partIndex]
        if skinPartDef then
            local isTryOn = true 
            local tryOnSkinParts = self.mCallback:requestGetTryOnSkinParts()
            for k,v in pairs(tryOnSkinParts) do 
                if v.Part == skinPartDef.Part and v.ModelID == skinPartDef.ModelID then 
                    isTryOn = false 
                    break 
                end 
            end 
            if isTryOn then
                self:TryOnSkinPart(skinPartDef)
            else
                self:TakeOffSkinPart(skinPartDef)
            end 
        end
        partListView:updateCellAtIndex(partIndex - 1);
    end
end

--穿戴部件
function AREngineCustomSkinLibView:TryOnSkinPart(partDef,ingoreAnim)
	--保存穿戴数据
	local shieldIndexs = self.mCallback:requestSetTryOnSkinPart(true, partDef.Part, partDef.ModelID)
    local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
	for i = 1,#shieldIndexs do
		local curPartIndex = shieldIndexs[i]
		local curPartCell = partListView:cellAtIndex(curPartIndex - 1)

		local curPartType = self.mCallback:requestGetCurPartType()
		local skinPartTypeDefs = self.mCallback:requestGetSkinPartTypeDefs(curPartType)
		local tryOnSkinParts = self.mCallback:requestGetTryOnSkinParts()
		if curPartCell then
			self:UpdatePartCellUI(curPartIndex,skinPartTypeDefs,tryOnSkinParts,curPartCell)
		end 
    end 
	--穿戴
    local udActorBody = AbsAREngine:getActingAvatarActorBody(self.AREngineView.AVATAR_BODY_PATH, self.AREngineView.AVATAR_ID);
    local uiModelView = getglobal("ARTestFrameModelView")
    self:attachUIModelView("ARTestFrameModelView", udActorBody);
    local param = {id = partDef.ModelID,body = udActorBody,actorView = uiModelView,isUse = true};
	if param.isUse then
		GetInst("AvatarBodyManager"):AddSkinPart(param)
	else
		GetInst("AvatarBodyManager"):DelSkinPart(param)
	end 
	-- if not ingoreAnim then
	-- 	--播放穿戴动作
	-- 	local animId = self.define.dress.partAnims[partDef.Part]
	-- 	if animId then 
	-- 		udActorBody:stopAllAnim()
	-- 		udActorBody:playAnimBySeqId(animId)
	-- 		udActorBody:playAnimBySeqId(self.define.actorView.actorAnimId)
	-- 	end 
	-- end 
	--检测部件缩放
	-- self:CheckSkinPartScale()
end

--脱下部件
function AREngineCustomSkinLibView:TakeOffSkinPart(partDef)
	--保存穿戴数据
	self.mCallback:requestSetTryOnSkinPart(false,partDef.Part,partDef.ModelID)
	--脱下
    local udActorBody = AbsAREngine:getActingAvatarActorBody(self.AREngineView.AVATAR_BODY_PATH, self.AREngineView.AVATAR_ID);
    local param = {type = partDef.Part,body = udActorBody,isUse = false}
	if param.isUse then
		GetInst("AvatarBodyManager"):AddSkinPart(param)
	else
		GetInst("AvatarBodyManager"):DelSkinPart(param)
	end 
	--检测部件缩放
	-- self:CheckSkinPartScale()
end

--定制库页面部件滑动列表
function ARTestFrameCustomSkinLibFramePartListView_tableCellAtIndex(tableView,index)
    -- print("ARTestFrameCustomSkinLibFramePartListView_tableCellAtIndex(): index = ", index);
	return AREngineCustomSkinLibView:UpdatePartCell(index)
end

function ARTestFrameCustomSkinLibFramePartListView_numberOfCellsInTableView(tableView)
    -- print("ARTestFrameCustomSkinLibFramePartListView_numberOfCellsInTableView(): ");
    --获取部件总个数
    local curPartType = AREngineCustomSkinLibView.mCallback:requestGetCurPartType()
    local skinPartTypeDefs = AREngineCustomSkinLibView.mCallback:requestGetSkinPartTypeDefs(curPartType)
    -- print("ARTestFrameCustomSkinLibFramePartListView_numberOfCellsInTableView(): #skinPartTypeDefs = ", #skinPartTypeDefs);
    return #skinPartTypeDefs
end

function ARTestFrameCustomSkinLibFramePartListView_tableCellSizeForIndex(tableView,index)
    -- print("ARTestFrameCustomSkinLibFramePartListView_tableCellSizeForIndex(): index = ", index);
	return AREngineCustomSkinLibView:GetPartCellSize(index)
end

--获取部件大小
function AREngineCustomSkinLibView:GetPartCellSize(index)
	local def = self.CUSTOM_SKIN_LIB_PART_LIST_VIEW_DEF
	local cellIndex = math.mod(index,def.cellCountOfRow)
	--自适应格子布局
    local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
	def.width = partListView:GetRealWidth2()
	def.offsetX = math.modf(def.width/def.cellCountOfRow)
	def.startOffsetX = math.modf((def.width+def.offsetX-def.cellWidth-(def.offsetX * def.cellCountOfRow))/2)

	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end

function ARTestFrameCustomSkinLibFramePartListView_tableCellWillRecycle(tableView,cell)
    -- print("ARTestFrameCustomSkinLibFramePartListView_tableCellWillRecycle(): ");
	if cell then cell:Hide() end 
end

--刷新部件列表
function AREngineCustomSkinLibView:UpdatePartListView(isStatic)
	local isStatic = isStatic or false 
    local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
	local listViewDef = self.CUSTOM_SKIN_LIB_PART_LIST_VIEW_DEF
	listViewDef.width = partListView:GetRealWidth2()
	listViewDef.height = partListView:GetRealHeight2()

	partListView:initData(listViewDef.width, listViewDef.height, 0, listViewDef.cellCountOfRow, isStatic)
end

--部件刷新
function AREngineCustomSkinLibView:UpdatePartCell(index)
    --LUA的索引跟C++相差1
    -- self.m_iPartTypeIndex;
	local curPartType = self.mCallback:requestGetCurPartType()
	local skinPartDefs = self.mCallback:requestGetSkinPartTypeDefs(curPartType)
	local tryOnSkinParts = self.mCallback:requestGetTryOnSkinParts()
	index = index + 1
    --从缓存中取cell复用
    local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
	local cell,uiIndex = partListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = partListView:GetName() .. "Item" .. uiIndex 
		local templateName = "TemplateARCustomSkinLibPartItemBtn"
		local tableViewName = partListView:GetName()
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
function AREngineCustomSkinLibView:UpdatePartPageIndex()
	--设置当前滚动页
    local partListView = getglobal("ARTestFrameCustomSkinLibFramePartListView")
	local curPageIndex = partListView:GetCurPageIndex()
	local maxPageIndex = partListView:GetTotalPageIndex()
	-- self.pageText:SetText(curPageIndex .. "/" .. maxPageIndex)
end

--部件UI刷新
function AREngineCustomSkinLibView:UpdatePartCellUI(index,skinPartDefs,tryOnSkinParts,cell)
	local partDef = skinPartDefs[index]
	if partDef then 
		-- --图标
		self:UpdatePartCellIcon(cell, partDef)
		-- --体验状态
		-- self:UpdatePartCellExperienceState(cell,partDef)
		-- --标签
		-- self:UpdatePartCellTag(cell,partDef)
		-- --底部按钮
		-- self:UpdatePartCellBottomBtn(cell,partDef,tryOnSkinParts)
		-- --选中框
		self:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
		-- --删除按钮
        -- self:UpdatePartCellDeleteBtn(cell)
        
        local itemDef = DefMgr:getItemDef(tonumber(partDef.AstringID))	
        if itemDef then
            getglobal(cell:GetName() .. "Name"):SetText(itemDef.Name);
        end
	end
end

--部件标签刷新
-- function AREngineCustomSkinLibView:UpdatePartCellTag(cell,partDef)
-- 	local tag = getglobal(cell:GetName() .. "Tag")
-- 	if partDef.Tag == GetInst("ShopDataManager").define.skinPartLimitSaleTag then
-- 		--限时
-- 		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(partDef.ModelID) then
-- 			local leftTime = partDef.EndTime - AccountManager:getSvrTime()
-- 			local day = math.floor(leftTime / self.define.dayTimeBase)
-- 			self:GetChild("Bg",tag):SetTexUV("label_shop_time")
-- 			self:GetChild("Name",tag):SetText(GetS(self.define.leftDayTips,day))
-- 			tag:Show()
-- 		else
-- 			tag:Hide()
-- 		end
-- 	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartSpecialPriceTag then
-- 		--特惠
-- 		self:GetChild("Bg",tag):SetTexUV("label_shop_sale")
-- 		self:GetChild("Name",tag):SetText(GetS(self.define.specialPriceTips))
-- 		tag:Show()
-- 	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartHotSaleTag then
-- 		--热卖
-- 		self:GetChild("Bg",tag):SetTexUV("label_shop_hot")
-- 		self:GetChild("Name",tag):SetText(GetS(self.define.hotSaleTips))
-- 		tag:Show()
-- 	else
-- 		tag:Hide()
-- 	end
-- end

--部件选中状态刷新
function AREngineCustomSkinLibView:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
	local check = getglobal(cell:GetName() .. "Check")
	if tryOnSkinParts[partDef.Part] and tryOnSkinParts[partDef.Part].ModelID and tryOnSkinParts[partDef.Part].ModelID == partDef.ModelID then
		--正在使用
		check:Show()
	else
		check:Hide()
	end 
end

--部件图标刷新
function AREngineCustomSkinLibView:UpdatePartCellIcon(cell,partDef)
	local icon = getglobal(cell:GetName() .. "Icon")
	if GetInst("ShopService"):CheckSkinPartRes(partDef.ModelID,nil,icon) == 0 then 
        --资源已下载
        local iconPath = "ui/roleicons/avatar_icon1000_%s.png";
		icon:SetTexture(string.format(iconPath,partDef.ModelID))
	else
		--资源未下载
		local defaultIconPath = "ui/roleicons/sdjm_bd07_no.png"
		icon:SetTexture(defaultIconPath)
	end 
end