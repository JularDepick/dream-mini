--声明
local PetNestView = Class("PetNestView",ClassList["UIBaseView"])

--创建
function PetNestView:Create(param)
	return ClassList["PetNestView"].new(param)
end

--初始化
function PetNestView:Init()
	--初始化控件
	self.title = getglobal("PetNestTitleFrameTitle")
	--宠物列表相关
	self.listview =  getglobal("PetNestListView")
	self.listWidth = self.listview:GetRealWidth2()
	self.listHeight = self.listview:GetRealHeight2()
	self.petCount = getglobal("PetNestPetCount") --宠物数量: 8/20

	--TabBtn相关信息
	self.TabBtnChecked = {}
	self.TabBtnNormal = {}
	self.TabBtnName = {}
	self:SetTitle()
	self:InitTabBtn()
	self:InitAttributesFrame()
	self:InitEvolutionFrame()
	self:InitGroomFrame()
end

--初始化TabBtn(属性，进化，培养)
function PetNestView:InitTabBtn()
	local tab = self.define.PetNestTabs.tabinfo
	for i = 1, #tab do
		local TabType = tab[i]
		local TabBtn = getglobal("PetNestTabBtn"..i)
		local TabBtnName = self:GetChild("Name",TabBtn)
		local TabBtnCheck  = self:GetChild("Checked",TabBtn)
		local TabBtnNormal  = self:GetChild("Normal",TabBtn)
		table.insert(self.TabBtnChecked,TabBtnCheck)
		table.insert(self.TabBtnNormal,TabBtnNormal)
		table.insert(self.TabBtnName,TabBtnName)
		TabBtnName:SetText(TabType.name)
		if i == self.define.PetNestTabs.tabIndex then
			TabBtnCheck:Show()
			TabBtnNormal:Hide()
			TabBtnName:SetTextColor(tab[i].cColor[1],tab[i].cColor[2],tab[i].cColor[3])
		else
			TabBtnCheck:Hide()
			TabBtnNormal:Show()
			TabBtnName:SetTextColor(tab[i].nColor[1],tab[i].nColor[2],tab[i].nColor[3])
		end
	end
end

--初始化属性，进化，培养相关控件
function PetNestView:InitAttributesFrame()
	self.descriptionPlane =  getglobal("PetNestAttributesPlanePetInfoDescription")	--属性描述
	--模型相关
	local modelParent = getglobal("PetNestAttributesPlaneMode")
	self.mode_Name = self:GetChild("Name",modelParent)
	self.mode_Quality = self:GetChild("QualityIcon",modelParent)
	self.mode_QualityText = self:GetChild("Quality",modelParent)
	self.mode_Score = self:GetChild("Score",modelParent)
	self.mode_ModeView = self:GetChild("PetModel",modelParent)
	self.mode_Exhausted = self:GetChild("Exhausted",modelParent)
	self.mode_ExhaustedTimeIcon = self:GetChild("ExhaustedTimeIcon",modelParent)
	self.mode_ExhaustedArrow = self:GetChild("ExhaustedArrowIcon",modelParent)
	self.mode_Exp = self:GetChild("Exp",modelParent)
	self.mode_ExpMask = self:GetChild("ExpMask",modelParent)
	self.mode_ExpArrow = self:GetChild("Arrow",modelParent)
	--属性相关
	local attributesParent = getglobal("PetNestAttributesPlanePetInfoAttributes")
	self.attributes_Growth = self:GetChild("Growth",attributesParent)
	-- self.attributes_NextGrowth = self:GetChild("NextGrowth",attributesParent)
	self.attributes_BearloadMask = getglobal("PetNestAttributesPlanePetInfoBearloadMaskMask")
	self.attributes_SpeedMask = getglobal("PetNestAttributesPlanePetInfoSpeedMaskMask")
	self.attributes_StaminaMask =  getglobal("PetNestAttributesPlanePetInfoStaminaMaskMask")
	self.attributes_BearloadAddMask =  getglobal("PetNestAttributesPlanePetInfoBearloadMaskAddMask")
	self.attributes_SpeedAddMask = getglobal("PetNestAttributesPlanePetInfoSpeedMaskAddMask")
	self.attributes_StaminaAddMask =  getglobal("PetNestAttributesPlanePetInfoStaminaMaskAddMask")
	self.attributes_Bearload =  getglobal("PetNestAttributesPlanePetInfoBearloadMaskBearload")
	self.attributes_Speed =  getglobal("PetNestAttributesPlanePetInfoSpeedMaskSpeed")
	self.attributes_Stamina =  getglobal("PetNestAttributesPlanePetInfoStaminaMaskStamina")
	self.attributes_BearloadBg = getglobal("PetNestAttributesPlanePetInfoBearloadMask")
	self.attributes_SpeedBg = getglobal("PetNestAttributesPlanePetInfoSpeedMask")
	self.attributes_StaminaBg = getglobal("PetNestAttributesPlanePetInfoStaminaMask")
	self.attributes_ReleaseBtn = getglobal("PetNestAttributesPlaneModeRelease") 
	self.BearloadText = getglobal("PetNestAttributesPlanePetInfoAttributesBearloadText")
	self.SpeedText = getglobal("PetNestAttributesPlanePetInfoAttributesSpeedText")
	self.StaminaText = getglobal("PetNestAttributesPlanePetInfoAttributesStaminaText")
	self.BearloadText:SetText("#L#c3d4546"..GetS(41679))
	self.SpeedText:SetText("#L#c3d4546"..GetS(41276), 61, 69, 70)
	self.StaminaText:SetText("#L#c3d4546"..GetS(41680), 61, 69, 70)
	--特性相关
	self.characteristicParent = getglobal("PetNestAttributesPlanePetInfoCharacteristic")
	self.characteristicParent_icon = {}
	self.characteristicParent_lock = {}
	self.characteristicParent_mask = {}
	self.characteristicParent_maskText = {}
	self.curPetSkillTag = {false,false,false,false}
	for i = 1, self.define.CharacteristicCount do
		local icon =  self:GetChild('CharacteristicBtn'..i..'Icon',self.characteristicParent)
		local lock =  self:GetChild('CharacteristicBtn'..i..'Lock',self.characteristicParent)
		local mask =  self:GetChild('CharacteristicBtn'..i..'Mask',self.characteristicParent)
		local maskText =  self:GetChild('CharacteristicBtn'..i..'MaskText',self.characteristicParent)
		table.insert(self.characteristicParent_icon,icon)
		table.insert(self.characteristicParent_lock,lock)
		table.insert(self.characteristicParent_mask,mask)
		table.insert(self.characteristicParent_maskText,maskText)
	end

	self.characteristicTips = getglobal("PetNestCommonTips") --特性框
	self.characteristicName = getglobal("PetNestCommonTipsName") --技能名
	self.characteristicDesc = getglobal("PetNestCommonTipsContent") --技能描述

	--描述相关
	self.descriptionText = getglobal("PetNestAttributesPlanePetInfoDescriptionText")
	self.descriptionTips = getglobal("PetNestAttributesPlanePetInfoDescriptionTips")

	self.summonBtn = getglobal("PetNestAttributesPlanePetInfoDescriptionSummon")--召唤按钮
	self.cancelSummonBtn = getglobal("PetNestAttributesPlanePetInfoDescriptionCancelSummon")--取消召唤按钮
	self.checkExploreBtn = getglobal("PetNestAttributesPlanePetInfoDescriptionCheckExplore")--查看旅途按钮
	self.exploreBackBtn = getglobal("PetNestAttributesPlanePetInfoDescriptionExploreBack")--探险归来按钮
end

--初始化培养相关控件
function PetNestView:InitGroomFrame()
	self.groomPlane =  getglobal("PetNestAttributesPlanePetInfoGroom")	--培养
	self.groom_BtnIcon = getglobal("PetNestAttributesPlanePetInfoGroomAddMaterialBtnIcon")
	self.groom_BtnAdd = getglobal("PetNestAttributesPlanePetInfoGroomAddMaterialBtnAdd")
	self.groom_Name = getglobal("PetNestAttributesPlanePetInfoGroomAddMaterialBtnName")
	self.groom_Count = getglobal("PetNestAttributesPlanePetInfoGroomAddMaterialBtnCount")
	self.groomCoinIcon = getglobal("PetNestAttributesPlanePetInfoGroomGroomBtnMiniCoinIcon")
	self.groomCoin = getglobal("PetNestAttributesPlanePetInfoGroomGroomBtnMiniCoin")
	self.groomBtnName = getglobal("PetNestAttributesPlanePetInfoGroomGroomBtnName")
	self.groom_BtnAdd:Show()
	self.groom_BtnIcon:Hide()
end

--初始化进化相关控件
function PetNestView:InitEvolutionFrame()
	--进化前宠物数据
	self.evolutionPlane =  getglobal("PetNestAttributesPlanePetInfoEvolution")
	self.evolutionInfo = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfo")
	self.evolutionMaxLevel = getglobal("PetNestAttributesPlanePetInfoEvolutionMaxEvolutionLevel")
	self.evolutionCoinIcon = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionBtnMiniCoinIcon")--金币Icon
	self.evolutionCoin = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionBtnMiniCoin")--金币
	self.evolutionItemBtn = {}
	self.evolutionItemIcon = {}
	self.evolutionItemCount = {}
	for i = 1, self.define.EvolutionCount do
		local itemBtn = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionItemBtn"..i)
		self:GetChild("Icon",itemBtn)
		local itemIcon = self:GetChild("Icon",itemBtn)
		local itemCount = self:GetChild("Count",itemBtn)
		table.insert(self.evolutionItemBtn, itemBtn)
		table.insert(self.evolutionItemIcon, itemIcon)
		table.insert(self.evolutionItemCount, itemCount)
	end
	self.evolutionBtnName = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionBtnName")
	self.evolutionNextGrowth = getglobal("PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionNextGrowth")
end

--更新Tab按钮点击状态
function PetNestView:UpdateTabBtnState(curTabType)
	local tab = self.define.PetNestTabs.tabinfo
	for i = 1,#tab do
		local name,normal,checked
		name = self.TabBtnName[i]
		normal =  self.TabBtnNormal[i]
		checked =  self.TabBtnChecked[i]
		if i == curTabType then 
			normal:Hide()
			checked:Show()
			name:SetTextColor(tab[i].cColor[1],tab[i].cColor[2],tab[i].cColor[3])
		else
			normal:Show()
			checked:Hide()
			name:SetTextColor(tab[i].nColor[1],tab[i].nColor[2],tab[i].nColor[3])
		end
	end
end


--显示属性面板
function PetNestView:ShowAttributesPlane()
	self.descriptionPlane:Show()
	self.characteristicParent:Show()
	self.evolutionPlane:Hide()
	self.groomPlane:Hide()
	self.attributes_ReleaseBtn:Show()
end

--显示进化
function PetNestView:ShowEvolutionPlane()
	self.evolutionPlane:Show()
	self.characteristicParent:Show()
	self.descriptionPlane:Hide()
	self.groomPlane:Hide()
	self.attributes_ReleaseBtn:Hide()
end

--显示培养
function PetNestView:ShowGroomPlane()
	self.groomPlane:Show()
	self.descriptionPlane:Hide()
	self.evolutionPlane:Hide()
	self.characteristicParent:Hide()
	self.attributes_ReleaseBtn:Hide()
end


function PetNestView:ResetCellData(cell,data,index)
	local cellicon = self:GetChild("Icon",cell)--宠物icon
	local cellname = self:GetChild("Name",cell)--名字
	local petDef = DefMgr:getPetDef(data.pet_id,data.pet_state,data.pet_quality)
	local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
	if petDef and monsterDef then
		cellname:SetText(monsterDef.Name)
		local path = split(petDef.HeadIcon,".")
		if path and #path > 0 and path[1] and path[2] then
			cellicon:SetTexture("ui/"..path[1].."/"..path[2]..".png")
		end
	end
	self:UpdatePetBtnSelectState(cell,index)
	self:UpdatePetState(cell,data.pet_server_id)
end

--刷新cell,index从开始
function PetNestView:TableCellAtIndex(data,index)
	local templateName = "PetNestPetBtnTemplate"
	local tableViewName = "PetNestListView"
	local typeName = "Button"
	local cell, uiidx = self.listview:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()
	local t_index = index + 1

	self:ResetCellData(cell,data[t_index],t_index)
	return cell
end

--cell总数
function PetNestView:NumberOfCellsInTableView(count)
	return count
end

--cell大小
function PetNestView:TableCellSizeForIndex(index)
	return 10, 8, 177, 74
end

--设置标题
function PetNestView:SetTitle()
	self.title:SetWidth(400);
	self.title:SetText(self.define.PetNestText[1])
end

--刷新宠物列表
function PetNestView:RefreshList(curcount,total)
	local petText = table.concat({self.define.PetNestText[2],': ',curcount,'/',total})
	self.petCount:SetText(petText)
	self.listview:initData(self.listWidth,self.listHeight,1,1)
end

--更新宠物选择状态
function PetNestView:UpdatePetBtnSelectState(cell,index)
	local lastcell = self.listview:cellAtIndex(self.define.LastSelectPetIndex - 1)
	if lastcell and self.define.LastSelectPetIndex ~= self.define.CurSelectPetIndex then
		local check = self:GetChild("CheckBkg",lastcell)--icon
		check:Hide()
	end
	if cell then	
		local check = self:GetChild("CheckBkg",cell)--icon
		if index == self.define.CurSelectPetIndex then
			check:Show()
		else
			check:Hide()
		end
	end
end

--当前选中的宠物信息
function PetNestView:ShowCurPetInfo(data)
	if data and next(data) then
		--获取宠物配置信息
		local petDef = DefMgr:getPetDef(data.pet_id,data.pet_state,data.pet_quality)
		local monsterDef
		if petDef then
			monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
			if monsterDef then
				self.mode_Name:SetText(monsterDef.Name)
			end
		end
		
		--根据状态显示按钮 pet_play_state 0 空闲 1 探险中 2 探险疲劳中 3 携带中
		------------------宠物状态---------------------
		self:ShowCurPetBtnState(data.pet_server_id)

		local qualityIndex = data.pet_quality + 1
		self.mode_Quality:SetTexUV(self.define.PetQuality[qualityIndex].uvName)
		self.mode_QualityText:SetText(self.define.PetQuality[qualityIndex].name)
		if data.pet_power then
			self.mode_Score:SetText(table.concat({GetS(41650),data.pet_power}))
		end
		--显示模型
		if monsterDef then
			self:DetachView()
			local actor = UIActorBodyManager:getMonsterBody(monsterDef.ID)
			if actor then
				actor:attachUIModelView(self.mode_ModeView)
				self.mode_ModeView:setRotateAngle(0)
				self.mode_ModeView:playActorAnim(100200,0)
			end
		end
		--data.pet_riskcd 宠物探险CD
		if data.fatigue_state > 0 then --疲惫状态  0 正常，非0 点击探险结束后时间戳
			self.mode_Exhausted:Show()
			self.mode_ExhaustedTimeIcon:Show()
			self.mode_ExhaustedArrow:Show()
			if self.exhaustedThread then
				threadpool:kick(self.exhaustedThread)
				self.exhaustedThread = nil
			end
			if not self.exhaustedThread then
				local func = function()
					local curTime = AccountManager:getSvrTime() --现在的时间戳
					local endTime = data.fatigue_state + data.pet_riskcd --结束的时间戳
					local leftTime = endTime - curTime

					if leftTime <= 0 then
						self.mode_Exhausted:Hide()
						self.mode_ExhaustedTimeIcon:Hide()
						self.mode_ExhaustedArrow:Hide()
						return
					end
					leftTime = leftTime - 1

					local hour = math.floor(leftTime/3600)
					local remain = leftTime - hour*3600
					local minute = math.ceil(remain/60)
					self.mode_Exhausted:SetText(GetS(41268,hour,minute))
				end
				self.exhaustedThread = threadpool:timer(data.pet_riskcd,1,func,nil)
			end
		
		else
			self.mode_Exhausted:Hide()
			self.mode_ExhaustedTimeIcon:Hide()
			self.mode_ExhaustedArrow:Hide()
		end
		--当前进化经验已满
		local expIndex =  0
		if data.pet_state == #self.define.PetGrowStage then --如果此时
			expIndex = 1
		else
			expIndex =  (data.pet_exp >= data.GrowExp) and 2 or 1
		end

		if expIndex == 2 then
			self.mode_ExpArrow:Show()
			self.mode_ExpMask:SetTexUV(self.define.ExpUV[2])
			self.mode_ExpMask:SetSize(314,34)
		else
			self.mode_ExpArrow:Hide()
			self.mode_ExpMask:SetTexUV(self.define.ExpUV[1])
			if data.GrowExp ~= 0 then
				local expWith = math.ceil(314 * data.pet_exp/data.GrowExp)
				self.mode_ExpMask:SetSize(expWith,34)
			end
		end
		self.mode_Exp:SetText(table.concat({data.pet_exp,"/",data.GrowExp}))
		
		self.attributes_Growth:SetText(GetS(41347)..self.define.PetGrowStage[data.pet_state].name)
		self:ShowPetAttributes(data)
		self:ShowAttributesStrip(self.attributes_BearloadMask,data.pet_bear_load,data.Maxbear_load)
		self:ShowAttributesStrip(self.attributes_SpeedMask,data.pet_speed,data.MaxSpeed)
		self:ShowAttributesStrip(self.attributes_StaminaMask,data.pet_stamina,data.MaxStamina)
		
		--特性
		self.define.CurPetSkills = {0,0,0,0}
		local skillcount = #data.skill_list
		for i = 1, self.define.CharacteristicCount do
			if i > skillcount then
				self.define.CurPetSkills[i] = 0
				self.characteristicParent_lock[i]:Show()
				self.characteristicParent_icon[i]:Hide()
				self.characteristicParent_mask[i]:Hide()
				self.characteristicParent_maskText[i]:Hide()
			else
				self.characteristicParent_lock[i]:Hide()
				self.characteristicParent_icon[i]:Show()
				local skillID = data.skill_list[i].id --技能ID
				local skillState = data.skill_list[i].state --技能开启状态 true 开启 false  未开启
				local skillStage = data.skill_list[i].stage --技能什么时期开启
				if skillState == true then
					self.characteristicParent_mask[i]:Hide()
					self.characteristicParent_maskText[i]:Hide()
				else
					self.characteristicParent_mask[i]:Show()
					self.characteristicParent_maskText[i]:Show()
					self.characteristicParent_maskText[i]:SetText(GetS(41644,self.define.PetGrowStage[skillStage].name),254,254,254)
				end


				self.define.CurPetSkills[i] = skillID
				local petSkillsDef = DefMgr:getPetSkillsDef(skillID)
				if petSkillsDef then --petSkillsDef.Icon格式 
					local path = split(petSkillsDef.Icon,".")
					if #path > 0 and path[1] and path[2] then
						self.characteristicParent_icon[i]:SetTexture("ui/"..path[1].."/"..path[2]..".png")
					end
				end
			end
		end		
		--描述
		if petDef and monsterDef then
			self.descriptionText:SetText(monsterDef.Desc,101,116,118)
		end
	end
end

--显示进化所需的数据
function PetNestView:ShowEvolutionInfo(data)
	-- 物品拥有的数量/进化所需的数量
	if data and next(data) then
		--进化
		if data.pet_state < #self.define.PetGrowStage then	
			self.evolutionInfo:Show()
			self.evolutionMaxLevel:Hide()
			self.evolutionNextGrowth:Show()
			local next_pet_state = data.pet_state+1
			self.evolutionNextGrowth:SetText(GetS(41685,self.define.PetGrowStage[next_pet_state].name))
		else
			self.evolutionNextGrowth:Hide()
			self.evolutionInfo:Hide()
			self.evolutionMaxLevel:Show()
		end

		if data.GrowCostType == 0 then
			self.evolutionBtnName:SetPoint("center","PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionBtn", "center", 0, 0)
			self.evolutionCoin:Hide()
			self.evolutionCoinIcon:Hide()
		else
			self.evolutionBtnName:SetPoint("center","PetNestAttributesPlanePetInfoEvolutionEvolutionInfoEvolutionBtn", "center", 0, -12)
			self.evolutionCoin:Show()
			self.evolutionCoinIcon:Show()
			homelandFrameCostIconDeal(self.evolutionCoinIcon, data.GrowCostType)
			self.evolutionCoin:SetText(data.GrowCostNum)
		end
		
		local count = data.GrowItem and #data.GrowItem or 0
		for i = 1,self.define.EvolutionCount do
			if i  <= count then
				if data.GrowItem[i].ID ~= 0 then
					self.evolutionItemBtn[i]:Show()
					SetItemIcon(self.evolutionItemIcon[i], data.GrowItem[i].ID) --设置物品图标
					local hasCount = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.GrowItem[i].ID)
					local needCount = data.GrowItem[i].Num
					local text =""
					if hasCount <  needCount then
						text = "#cEF2D2D"..hasCount.."#n/"..needCount
						self.evolutionItemIcon[i]:SetGray(true)
					else
						text = hasCount.."/"..needCount
						self.evolutionItemIcon[i]:SetGray(false)
					end
					self.evolutionItemCount[i]:SetText(text)
				else
					self.evolutionItemBtn[i]:Hide()
				end
			else
				self.evolutionItemBtn[i]:Hide()
			end
		end
	end
end

function PetNestView:ShowAttributesStrip(frame,curVal,MaxVal)
	local ratio = 1
	if curVal >= MaxVal then
		ratio = 1
	else
		ratio = MaxVal ~= 0 and (curVal/MaxVal) or  0
	end
	local with = math.ceil(232 * ratio)
	frame:Show()
	frame:SetSize(with,16)
end

--显示特性Tips
function PetNestView:ShowCharacteristicContent(isshow, skillid, isAttribute)	
	if isshow then
		if isAttribute then
			local name, desc, parentName = "", "", ""
			if skillid == 1 then
				name = GetS(41679)
				desc = GetS(41636)
				parentName = "PetNestAttributesPlanePetInfoBearloadTips"
			elseif skillid == 2 then
				name = GetS(41276)
				desc = GetS(41637)
				parentName = "PetNestAttributesPlanePetInfoSpeedMaskTips"
			elseif skillid == 3 then
				name = GetS(41680)
				desc = GetS(41638)
				parentName = "PetNestAttributesPlanePetInfoStaminaMaskTips"
			end
			self:ShowCharacteristicTips(true)
			self.characteristicName:SetText(name)
			self.characteristicDesc:SetText(desc,224, 220, 202)
			self.characteristicTips:SetPoint("bottomright", parentName, "topright", 0, -10)
		else
			local petSkillsDef = DefMgr:getPetSkillsDef(skillid)
			if petSkillsDef then
				self:ShowCharacteristicTips(true)
				self.characteristicName:SetText(GetS(petSkillsDef.SkillName))
				self.characteristicDesc:SetText(GetS(petSkillsDef.Desc),224, 220, 202)
				self.characteristicTips:SetPoint("bottomright", self.characteristicParent:GetName(), "topright", -33, 32)
			end
		end		
	else
		self:ShowCharacteristicTips(false)
	end
end

--获取特长显示状态
function PetNestView:GetCharacteristicTipsIsShown()
	return self.characteristicTips:IsShown()
end

--显示特长Tips
function PetNestView:ShowCharacteristicTips(ishow)
	if ishow then
		self.characteristicTips:Show()
	else
		self.characteristicTips:Hide()
	end
end

--显示培养相关材料
function PetNestView:UpdateGroomAddMaterials(data)
	if data and next(data) then
		self.groom_BtnAdd:Hide()
		self.groom_BtnIcon:Show()
		local itemDef = DefMgr:getItemDef(data.ID)
		if itemDef then
			self.groom_Name:SetText(itemDef.Name)
			local hasCount = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.ID)
			local needCount = data.Num
			local text =""
			if hasCount <  needCount then
				text = "#cEF2D2D"..hasCount.."#n/"..needCount
			else
				text = hasCount.."/"..needCount
			end
			self.groom_Count:SetText(text)
		end
		SetItemIcon(self.groom_BtnIcon, data.ID)
	else
		self.groom_BtnAdd:Show()
		self.groom_BtnIcon:Hide()
		self.groom_Count:SetText("")
	end
end

function PetNestView:DetachView()
    local actor = self.mode_ModeView:getActorbody()
    if actor then
        actor:detachUIModelView(self.mode_ModeView)
    end
end

function PetNestView:GetModelView()
    return self.mode_ModeView
end

--显示宠物属性值
function PetNestView:ShowPetAttributes(data)
	if data and next(data) then		
		if self.define.PetNestTabs.curTabIndex == 2 and data.pet_state < #self.define.PetGrowStage then
			local next_pet_state = data.pet_state + 1	
			local growthText = GetS(41347)..self.define.PetGrowStage[data.pet_state].name.."#cFA7A0F > "..self.define.PetGrowStage[next_pet_state].name
			self.attributes_Growth:SetText(growthText)
			local BearloadText = math.min(data.pet_bear_load, data.Maxbear_load).."/("..data.Maxbear_load.."#cFA7A0F > "..data.Next_Maxbear_load.."#n)"
			self.attributes_Bearload:SetText(BearloadText)
			local SpeedText = math.min(data.pet_speed, data.MaxSpeed).."/("..data.MaxSpeed.."#cFA7A0F > "..data.Next_MaxSpeed.."#n)"
			self.attributes_Speed:SetText(SpeedText)
			local StaminaText = math.min(data.pet_stamina,data.MaxStamina).."/("..data.MaxStamina.."#cFA7A0F > "..data.Next_MaxStamina.."#n)"
			self.attributes_Stamina:SetText(StaminaText)
		else
			local growthText =  GetS(41347)..self.define.PetGrowStage[data.pet_state].name
			self.attributes_Growth:SetText(growthText)
			local BearloadText = math.min(data.pet_bear_load, data.Maxbear_load).."/"..data.Maxbear_load
			self.attributes_Bearload:SetText(BearloadText)
			local SpeedText = math.min(data.pet_speed, data.MaxSpeed).."/"..data.MaxSpeed
			self.attributes_Speed:SetText(SpeedText)
			local StaminaText = math.min(data.pet_stamina,data.MaxStamina).."/"..data.MaxStamina
			self.attributes_Stamina:SetText(StaminaText)
		end
	end
end
function PetNestView:GetStateByServerId(pet_server_id)
	local pet_state = 0
	local exploreData = GetInst("HomeLandDataManager"):GetExploreMapDataByServerid(pet_server_id)
	local curPetData = nil
	if self.define.isClientOpenHost then
		curPetData = GetInst("HomeLandDataManager"):GetFriendPetDataByServerID(pet_server_id)
	else
		curPetData = GetInst("HomeLandDataManager"):GetPetDataByServerID(pet_server_id)
	end 
	if exploreData then
		local curTime = AccountManager:getSvrTime() --现在的时间戳
		local leftTime = exploreData.explore_time + exploreData.total_explore_time - curTime
		if leftTime <= 0 then
			pet_state = 2
		else
			pet_state = 1
		end
	else
		--探险疲劳中:2 跟 空闲时:0一样的显示规则
		if not curPetData or curPetData.pet_play_state == 2 then 
			pet_state = 0
		else
			pet_state = curPetData.pet_play_state
		end
	end
	return pet_state
end
--更新当前宠物状态
function PetNestView:UpdatePetState(cell,pet_server_id)
	local pet_state = self:GetStateByServerId(pet_server_id)

	if cell and pet_state then
		local cellstate = self:GetChild("State",cell)--状态
		local cellstateBg = self:GetChild("StateBg",cell)
		if pet_state == 0 then--显示正常休息状态
			cellstateBg:Hide()
			cellstate:Hide()
		else
			cellstateBg:Show()
			cellstate:Show()
			cellstateBg:SetTexUV(self.define.PetState[pet_state].uvName)
			cellstate:SetText(self.define.PetState[pet_state].name)
		end
	end
end
--显示培养的信息
function PetNestView:ShowGroomInfo(data)
	if data and next(data) then
		if data.ResetCostType == 0 then
			self.groomBtnName:SetPoint("center","PetNestAttributesPlanePetInfoGroomGroomBtn", "center", 0, 0)
			self.groomCoin:Hide()
			self.groomCoinIcon:Hide()
		else
			self.groomBtnName:SetPoint("center","PetNestAttributesPlanePetInfoGroomGroomBtn", "center", 0, -12)
			self.groomCoin:Show()
			self.groomCoinIcon:Show()
			homelandFrameCostIconDeal(self.groomCoinIcon, data.ResetCostType)
			self.groomCoin:SetText(data.ResetCostNum)
		end
	end
end

function PetNestView:ShowCurPetBtnState(pet_server_id)
	local pet_state = self:GetStateByServerId(pet_server_id)
	if tonumber(pet_state)  == 0 then--显示正常休息状态
		self.summonBtn:Show()
		self.checkExploreBtn:Hide()
		self.cancelSummonBtn:Hide()
		self.exploreBackBtn:Hide()
		self.descriptionTips:SetText(GetS(41657),111,145,150)
	elseif tonumber(pet_state) == 1 then--显示探险中状态
		self.checkExploreBtn:Show()
		self.cancelSummonBtn:Hide()
		self.summonBtn:Hide()
		self.exploreBackBtn:Hide()
	elseif tonumber(pet_state) == 2 then--显示已回归状态
		self.exploreBackBtn:Show()
		self.checkExploreBtn:Hide()
		self.cancelSummonBtn:Hide()
		self.summonBtn:Hide()
		self.descriptionTips:SetText(GetS(41660),111,145,150)
	elseif tonumber(pet_state) == 3 then--显示携带中状态
		self.cancelSummonBtn:Show()
		self.exploreBackBtn:Hide()
		self.checkExploreBtn:Hide()
		self.summonBtn:Hide()
		self.descriptionTips:SetText(GetS(41657),111,145,150)
	end
end

function PetNestView:hideInClientView()
	-- body
	--隐藏tab:进化/培养
	local tab = self.define.PetNestTabs.tabinfo
	for i = 1,#tab do
		local TabBtn = getglobal("PetNestTabBtn"..i)
		if i == 1 then 
			TabBtn:Show()--只显示属性
		else
			TabBtn:Hide()
		end
	end	
	--隐藏放生按钮
	self.attributes_ReleaseBtn:Hide()
	--隐藏 召唤/取消召唤按钮
	self.summonBtn:Hide()
	self.cancelSummonBtn:Hide()
	--修改名称

	--查看旅途按钮
	self.checkExploreBtn:Hide()
	self.exploreBackBtn:Hide()
	--tips
	self.descriptionTips:Hide()
end