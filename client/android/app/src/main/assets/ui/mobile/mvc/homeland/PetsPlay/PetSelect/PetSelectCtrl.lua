--声明
local PetSelectCtrl = Class("PetSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function PetSelectCtrl:Create(param)
	return ClassList["PetSelectCtrl"].new(param)
end

--初始化
function PetSelectCtrl:Init(param)
	--初始化参数
	self.define.title = GetS(41349)
	self.define.confirm = GetS(969)

	

	self.define.PetQuality = 
	{
		[1] = {name =  GetS(41005),uvName = "label_map_gray"},
		[2] = {name =  GetS(41006),uvName = "label_map_blue"},
		[3] = {name =  GetS(41007),uvName = "label_map_purple"},
		[4] = {name =  GetS(41008),uvName = "label_map_orange"},
	}

	--品质
	self.define.PetQuality =
	{
		[1] = {name = GetS(41005),uvName = "label_map_gray", color = "#c3D4546"},
		[2] = {name = GetS(41006),uvName = "label_map_blue", color = "#c0AAFFF"},
		[3] = {name = GetS(41007),uvName = "label_map_purple", color = "#cDA6FFF"},
		[4] = {name = GetS(41008),uvName = "label_map_orange", color = "#cFA7A0F"},
	}
	--进化经验
	self.define.PetExp =
	{
		[1] = {uvName = "img_board_load_top"},
		[2] = {uvName = "img_board_load_top_y"},
	}

	--成长阶段g
	self.define.PetGrowStage =
	{
		[1] = {name = GetS(41270)},--原始
		[2] = {name = GetS(41271)},--幼年
		[3] = {name = GetS(41272)},--成长
		[4] = {name = GetS(41273)},--成年
		[5] = {name = GetS(41274)},--完全
	}
	--经验条UVname
	self.define.ExpUV =
	{
			"img_board_load_top",
		"img_board_load_top_y",
	}
	--宠物特性数量
	self.define.CharacteristicCount = 4
	--当前点击的宠物下标
	self.define.CurSelectPetIndex = 0
	--上次点击的宠物下标
	self.define.LastSelectPetIndex = 0

	--保存当前技能标志
	self.define.CurPetSkills = {0,0,0,0}
end

--启动
function PetSelectCtrl:Start()

end

--刷新
function PetSelectCtrl:Refresh()
	self:ShowUI()
end

--重置
function PetSelectCtrl:Reset()
	self.model:Reset()
	-- self.define.CurSelectPetIndex = 0
	-- self.define.LastSelectPetIndex = 0
	self.define.CurPetSkills = {0,0,0,0}
end

function PetSelectCtrl:ResetSelectIdx()
	self.define.CurSelectPetIndex = 0
	self.define.LastSelectPetIndex = 0
end

--显示UI
function PetSelectCtrl:ShowUI()
	local data = GetInst("HomeLandDataManager"):GetCanExplorePet()
	local count = #data or 0
	if count > 0 then
		if self.define.CurSelectPetIndex == 0 then
			self.define.CurSelectPetIndex = 1
		end
		--设置可以探险的宠物
		self.model:SetAllPetData(data) 
		self.view:ShowUI(false)
		self.view:RefreshList()
		self.model:SetCurPetData(self.define.CurSelectPetIndex)
		self.view:RefreshPetDetailInfo(self.model:GetCurPetData())
	else
		self.view:ShowUI(true)
		self.view:RefreshPetDetailInfo(nil)
	end
	
end


--点击关闭按钮
function PetSelectCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定按钮
function PetSelectCtrl:ConfirmBtn_OnClick()
	local selectedPetData  = self.model:GetCurPetData()
	if selectedPetData and next(selectedPetData) then
		GetInst("UIManager"):Close(self.define.uiName)
		GetInst("UIManager"):GetCtrl("PetExplore"):ShowCurAddPetInfo(selectedPetData)
	else
		local data = GetInst("HomeLandDataManager"):GetCanExplorePet()
		if data and #data > 0 then
			-- 可选未选提示
			ShowGameTipsWithoutFilter(GetS(41360), 3)
		else
			GetInst("UIManager"):Close(self.define.uiName)
		end
		GetInst("UIManager"):GetCtrl("PetExplore"):ShowCurAddPetInfo(nil)
	end
end

--点击选中探险的宠物
function PetSelectCtrl:PetItemClick(isClick)

	isClick = (isClick ~= false)

	local id = this:GetClientID() --从0开始
	local index = id + 1
	if index == self.define.CurSelectPetIndex then
		-- self.view:CancelPetSelectedState(this)--取消选择
		-- self.define.CurSelectPetIndex = 0
		-- self.define.LastSelectPetIndex = 0
		-- self.view:RefreshPetDetailInfo(nil)
		return
	end
	self.define.LastSelectPetIndex  = self.define.CurSelectPetIndex
	self.define.CurSelectPetIndex = index
	--设置当前点击的宠物
	self.model:SetCurPetData(index)
	self.view:ShowPetSelectedState(this,index)

	self.view:RefreshPetDetailInfo(self.model:GetCurPetData())
end

function PetSelectCtrl:TableCellAtIndex(index)
	local data = GetInst("HomeLandDataManager"):GetCanExplorePet()
	return self.view:TableCellAtIndex(data,index)
end

function PetSelectCtrl:NumberOfCellsInTableView()
	local data = GetInst("HomeLandDataManager"):GetCanExplorePet()
	local count = #data or 0
	return self.view:NumberOfCellsInTableView(count)
end

function PetSelectCtrl:TableCellSizeForIndex(index)
	return self.view:TableCellSizeForIndex(index)
end

function PetSelectCtrl:TableCellWillRecycle(cell)
	if cell then cell:Hide() end
end

--PC鼠标Enter
function PetSelectCtrl:OnMouseEnter_PCShowEvolutionItem()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		local id = this:GetClientID()
		local itemID = curPetData.GrowItem[id].ID
		if itemID then	
			SetMTipsInfo(-1, this:GetName(), true, itemID)
		end
	end
end

--PC鼠标Leave
function PetSelectCtrl:OnMouseLeave_PCShowEvolutionItem()
	HideMTipsInfo()
end

-- Mobile上点击
function PetSelectCtrl:ShowEvolutionItemMobile_OnClick()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		local id = this:GetClientID()
		local itemID = curPetData.GrowItem[id].ID
		if itemID then	
			local itemDef = DefMgr:getItemDef(itemID)
			if itemDef then
				UpdateTipsFrame(itemDef.Name, 1, itemID, itemID, this:GetName())
			end
			selectCreateItemId = itemID
		end
	end
end

--PC鼠标Enter
function PetSelectCtrl:OnMouseEnter_PCShowCharacteristic()
	local id = this:GetClientID()
	if  self.define.CurPetSkills[id] ~= 0  then
		if self.define.CurSkillIndex ~= id then
			self.define.CurSkillIndex = id
			self.view:ShowCharacteristicContent(true,self.define.CurPetSkills[id])
		else
			if self.view:GetCharacteristicTipsIsShown() then
				self.view:ShowCharacteristicContent(false)
			else
				self.view:ShowCharacteristicContent(true,self.define.CurPetSkills[id])
			end
		end
	end
end

--PC鼠标Leave
function PetSelectCtrl:OnMouseLeave_PCShowCharacteristic()
	self.view:ShowCharacteristicContent(false)
end


-- Mobile上点击
function PetSelectCtrl:ShowCharacteristicMobile_OnClick()
	local id = this:GetClientID()
	if  self.define.CurPetSkills[id] ~= 0  then
		if self.define.CurSkillIndex ~= id then
			self.define.CurSkillIndex = id
			self.view:ShowCharacteristicContent(true,self.define.CurPetSkills[id])
		else
			if self.view:GetCharacteristicTipsIsShown() then
				self.view:ShowCharacteristicContent(false)
			else
				self.view:ShowCharacteristicContent(true,self.define.CurPetSkills[id])
			end
		end
	end
end

-- 显示属性描述
function PetSelectCtrl:OnMouseEnter_PCShowAttribute()
	local id = this:GetClientID()
	self.view:ShowCharacteristicContent(true, id, true)
end
function PetSelectCtrl:OnMouseLeave_PCShowAttribute()
	self.view:ShowCharacteristicContent(false)
end