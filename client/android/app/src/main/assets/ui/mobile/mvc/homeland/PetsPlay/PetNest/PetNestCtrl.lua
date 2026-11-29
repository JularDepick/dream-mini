--声明
local PetNestCtrl = Class("PetNestCtrl",ClassList["UIBaseCtrl"])

--创建
function PetNestCtrl:Create(param)
	return ClassList["PetNestCtrl"].new(param)
end

--初始化
function PetNestCtrl:Init(param)
	--创建时传入的参数
	self.param = param	
	--初始化参数
	--页签
	self.define.PetNestTabs =
	{
		tabinfo =
		{
			{index = 1,name =  GetS(41263),nColor = {191,228,227},cColor ={76,76,76}},
			{index = 2,name =  GetS(41264),nColor = {191,228,227},cColor ={76,76,76}},
			{index = 3,name =  GetS(41265),nColor = {191,228,227},cColor ={76,76,76}},
		},
		tabIndex = 1,--默认页签下标
		curTabIndex = 0,--当前显示的页签下标
	}
	--宠物状态
	self.define.PetState =
	{
		[1] = {name =  GetS(41651),uvName = "label_information_green"},--探险中
		[2] = {name =  GetS(41652),uvName = "label_information_share"},--已回归
		[3] = {name =  GetS(41653),uvName = "label_information_download"},--跟随中
	}
	--宠物窝相关文字
	self.define.PetNestText =
	{
	  	GetS(41259),
		GetS(41260),
	}
	--品质
	self.define.PetQuality =
	{
		[1] = {name = GetS(41005),uvName = "label_map_gray"},
		[2] = {name = GetS(41006),uvName = "label_map_blue"},
		[3] = {name = GetS(41007),uvName = "label_map_purple"},
		[4] = {name = GetS(41008),uvName = "label_map_orange"},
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
	self.define.CurSkillIndex = 0
	--保存当前技能标志
	self.define.CurPetSkills = {0,0,0,0}
	--当前点击的宠物下标
	self.define.CurSelectPetIndex = 0
	--上次点击的宠物下标
	self.define.LastSelectPetIndex = 0

	--宠物上限
	self.define.PetMLimit = 0
	--宠物进化消耗道具个数
	self.define.EvolutionCount = 3
	--点击按钮的间隔时间
	self.define.ClickBtnInterval = 1
	self.useBtnClickTime = 0--使用按钮点击时间
end

--启动
function PetNestCtrl:Start()
	--print("!!@PetNestCtrl:Start param:",self.param)
	--将外部传入的参数存入model里
	self.model:SetIncomingParam(self.param)
end

--刷新
function PetNestCtrl:Refresh()
	self:ShowUI()
end

--重置
function PetNestCtrl:Reset()

end


function PetNestCtrl:GetAllPetData()
	if self.define.isClientOpenHost then 
		return GetInst("HomeLandDataManager"):GetFriendAllPetData()
		--return GetInst("HomeLandDataManager"):GetAllPetData()
	else	
		return GetInst("HomeLandDataManager"):GetAllPetData()
	end 
end

function PetNestCtrl:GetPetUpperLimit()
	if self.define.isClientOpenHost then 
		return GetInst("HomeLandDataManager"):GetFriendPetUpperLimit()
		--return GetInst("HomeLandDataManager"):GetPetUpperLimit()
	else	
	    return GetInst("HomeLandDataManager"):GetPetUpperLimit()
	end 
end

function PetNestCtrl:GetPetCount()
	if self.define.isClientOpenHost then 
		return GetInst("HomeLandDataManager"):GetFriendPetCount()
		--return GetInst("HomeLandDataManager"):GetPetCount()
	else	
		return GetInst("HomeLandDataManager"):GetPetCount()
	end 
end

function PetNestCtrl:GetCurPetData()
	if self.define.isClientOpenHost then 
		return GetInst("HomeLandDataManager"):GetFriendCurPetData()
		--return GetInst("HomeLandDataManager"):GetCurPetData()
	else	
		return GetInst("HomeLandDataManager"):GetCurPetData()
	end 
end

function PetNestCtrl:SetCurPetData( index )
	if self.define.isClientOpenHost then 
		GetInst("HomeLandDataManager"):SetFriendCurPetData(index)
		--GetInst("HomeLandDataManager"):SetCurPetData(index)
	else	
		GetInst("HomeLandDataManager"):SetCurPetData(index)
	end 
end



---------------------------------回调相关----------------------------------
--获取宠物列表数据的回调
function PetNestCtrl:ResqAllPetInfo()
	local data = self:GetAllPetData();
	--宠物数据列表
	if type(data) == "table" then
		self.define.PetLimit = self:GetPetUpperLimit()
		local petcount = self:GetPetCount()
		--print("!!@PetNestCtrl:ResqAllPetInfo petcount=",petcount)
		if petcount > 0 then
			self.define.CurSelectPetIndex = 1
			self:SetCurPetData(1) --设置默认的宠物数据
			self.view:RefreshList(petcount,self.define.PetLimit)
			self:AttributesTab_OnClick()
			local curPetData = self:GetCurPetData()
			self.view:ShowCurPetInfo(curPetData)
			--客机访问 隐藏部分界面
			if self.define.isClientOpenHost then 
				self.view:hideInClientView()
			else
				self.view:ShowEvolutionInfo(curPetData)
				self.view:ShowGroomInfo(curPetData)
			end 
		else
			self.view:RefreshList(petcount,self.define.PetLimit)
		end
	end
end

--获取宠物进化的数据回调
function PetNestCtrl:ResqPetEvolution(data)
	ShowGameTipsWithoutFilter(GetS(41463), 3)
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	--更新进化后的宠物数据
	GetInst("HomeLandDataManager"):UpdateCurPetData(data)
	curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	self.view:ShowCurPetInfo(curPetData)
	self.view:ShowEvolutionInfo(curPetData)
	self.view:ShowGroomInfo(curPetData)
	--场景中更新宠物模型
	local petDef = DefMgr:getPetDef(data.pet_id,data.pet_state,data.pet_quality)
	if petDef then
		--根据宠物表对于的MonsterID读取monster表
		local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
		if monsterDef then
			HomeLandMgr:spawnPet(monsterDef.ID,
								data.pet_server_id,
								true,
								petDef.PetID,
								petDef.Stage,
								petDef.PetQuality)
		end
	end
	--更新宠物名字,图标
	local petcount = GetInst("HomeLandDataManager"):GetPetCount()
	self.view:RefreshList(petcount,self.define.PetLimit)
end

--获取宠物培养的数据回调
function PetNestCtrl:ResqPetGroom(data)
	ShowGameTipsWithoutFilter(GetS(41462), 3)
	--更新属性值
	GetInst("HomeLandDataManager"):UpdateCurPetData(data)
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	self.view:ShowCurPetInfo(curPetData)
	--更新背包数据
	local GroomItem = GetInst("PetPlayDataManager"):GetGroomItemData()
	if GroomItem then
		self:UpdateGroomAddMaterials(GroomItem)
	end
end

--获取宠物放生的数据回调
function PetNestCtrl:ResqPetRelease(data,pet_serverid)
	if data then
		GetInst("HomeLandDataManager"):FreePetData(pet_serverid)
		self.define.PetLimit = GetInst("HomeLandDataManager"):GetPetUpperLimit()
		local petcount = GetInst("HomeLandDataManager"):GetPetCount()
		self.define.CurSelectPetIndex = 1
		GetInst("HomeLandDataManager"):SetCurPetData(1) --设置默认的宠物数据
		self.view:RefreshList(petcount,self.define.PetLimit)
		self:AttributesTab_OnClick()
		local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
		self.view:ShowCurPetInfo(curPetData)
		self.view:ShowEvolutionInfo(curPetData)
		self.view:ShowGroomInfo(curPetData)
		self:ShowReleasePetReturnData(data)
	end
end

--获取召唤宠物的数据回调
function PetNestCtrl:ResqSummonPet(data)
	if data then
		GetInst("HomeLandDataManager"):UpdatePetData(data)
		self.define.PetLimit = GetInst("HomeLandDataManager"):GetPetUpperLimit()
		local petcount = GetInst("HomeLandDataManager"):GetPetCount()
		self.view:RefreshList(petcount,self.define.PetLimit)
		local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
		self.view:ShowCurPetBtnState(curPetData.pet_server_id)
	end
end

--显示宠物窝界面
function PetNestCtrl:ShowUI()
	--print("!!@PetNestCtrl:ShowUI")
	self.define.isClientOpenHost = self.model:isClientOpenHost()
	self.view:DetachView()
	self:ResetData()
	self:UpdateGroomAddMaterials()
	self:ResqAllPetInfo()
	self:UpdateTitle()
end


--重置数据
function PetNestCtrl:ResetData()
	self.define.CurSelectPetIndex = 0
	self.define.LastSelectPetIndex = 0
	self.define.CurSkillIndex = 0
	self.define.CurPetSkills = {0,0,0,0}
	self.useBtnClickTime = 0
end

function PetNestCtrl:TableCellAtIndex(index)
	local petdata = self:GetAllPetData()
	return self.view:TableCellAtIndex(petdata,index)
end

function PetNestCtrl:NumberOfCellsInTableView()
	local count = self:GetPetCount()
	return self.view:NumberOfCellsInTableView(count)
end

function PetNestCtrl:TableCellSizeForIndex(index)
	return self.view:TableCellSizeForIndex(index)
end

function PetNestCtrl:TableCellWillRecycle(cell)
	if cell then cell:Hide() end
end


--点击关闭按钮
function PetNestCtrl:CloseBtn_OnClick()
	self:ResetData()
	self.view:DetachView()
	self.view:ShowCharacteristicContent(false)
	GetInst("PetPlayDataManager"):Init()
	GetInst("UIManager"):Close(self.define.uiName)
end


--点击宠物探险按钮
function PetNestCtrl:PetExploreBtn_OnClick()
	local function callback(data,explore_list)
		self.view:ShowCharacteristicContent(false)
		GetInst("UIManager"):Close(self.define.uiName)
		GetInst("HomeLandDataManager"):SetAllExploreMapData(data)
		GetInst("HomeLandDataManager"):SetAllExploreMapPastState(explore_list)
		GetInst("UIManager"):Open("PetExplore", {enterUIName = self.define.uiName})
	end

	if self.define.isClientOpenHost then 
		--客机访问
		local uin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
		GetInst("HomeLandService"):ReqAllPetExploreInfo(callback, uin)
	else
		GetInst("HomeLandService"):ReqAllPetExploreInfo(callback)
	end 

	
end

--点击合成宠物按钮<此功能暂时不用>
function PetNestCtrl:SynthesisPetBtn_OnClick()
	-- self.view:ShowCharacteristicContent(false)
	-- local param = {petGrowStage = self.define.PetGrowStage,petQuality = self.define.PetQuality}
	-- GetInst("UIManager"):Open("PetSynthesis",param)
end

--点击宠物
function PetNestCtrl:PetBtn_OnClick()
	local id = this:GetClientID() --从0开始
	local index = id + 1
	if index == self.define.CurSelectPetIndex then
		return
	end
	self:UpdateGroomAddMaterials()
	self.view:ShowCharacteristicContent(false)
	self.define.LastSelectPetIndex  = self.define.CurSelectPetIndex
	self.define.CurSelectPetIndex = index
	self.view:UpdatePetBtnSelectState(this,index)
	self:SetCurPetData(index)
	local curPetData = self:GetCurPetData()
	self.view:ShowCurPetInfo(curPetData)

	if self.define.isClientOpenHost then
		self.view:UpdatePetState(this,curPetData.pet_server_id)
		self.view:hideInClientView()
	else
		self.view:ShowEvolutionInfo(curPetData)
		self.view:ShowGroomInfo(curPetData)
		self.view:UpdatePetState(this,curPetData.pet_server_id)
	end 
end

--点击属性Tab
function PetNestCtrl:AttributesTab_OnClick()
	local count = self:GetPetCount()
	if count == 0 then --当前没有宠物
		return
	end
	local showType = self.define.PetNestTabs.tabinfo[1].index
	if showType == self.define.PetNestTabs.curTabIndex then
		return
	end
	self.view:ShowCharacteristicContent(false)
	self.define.PetNestTabs.curTabIndex = showType
	self.view:UpdateTabBtnState(showType)
	self.view:ShowAttributesPlane()
	local curPetData = self:GetCurPetData()
	self.view:ShowPetAttributes(curPetData)
end


--点击进化Tab
function PetNestCtrl:EvolutionTab_OnClick()
	local count = GetInst("HomeLandDataManager"):GetPetCount()
	if count == 0 then --当前没有宠物
		return
	end
	local showType = self.define.PetNestTabs.tabinfo[2].index
	if showType == self.define.PetNestTabs.curTabIndex then
		return
	end
	self.view:ShowCharacteristicContent(false)
	self.define.PetNestTabs.curTabIndex = showType
	self.view:UpdateTabBtnState(showType)
	self.view:ShowEvolutionPlane()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	self.view:ShowPetAttributes(curPetData)
end

--点击培养Tab
function PetNestCtrl:GroomTab_OnClick()
	local count = GetInst("HomeLandDataManager"):GetPetCount()
	if count == 0 then --当前没有宠物
		return
	end
	local showType = self.define.PetNestTabs.tabinfo[3].index
	if showType == self.define.PetNestTabs.curTabIndex then
		return
	end
	self.view:ShowCharacteristicContent(false)
	self.define.PetNestTabs.curTabIndex = showType
	self.view:UpdateTabBtnState(showType)
	self.view:ShowGroomPlane()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	self.view:ShowPetAttributes(curPetData)
end


--点击放生按钮
function PetNestCtrl:ReleaseBtn_OnClick()
	self.view:ShowCharacteristicContent(false)
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	local petState = curPetData.pet_play_state
	if petState == 3 then
		ShowGameTipsWithoutFilter(GetS(41692))
	else
		local count = GetInst("HomeLandDataManager"):GetPetCount()
		if count  <= 1 then --当前宠物小于2只时不能放生
			ShowGameTipsWithoutFilter(GetS(41285))
		else
			if curPetData and next(curPetData) then
				local petDef = DefMgr:getPetDef(curPetData.pet_id,curPetData.pet_state,curPetData.pet_quality)
				local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
				MessageBox(5, GetS(41282,monsterDef.Name) , function(btn)
					if btn == 'right' then
						local function petCallBack(data,pet_serverid)
							self:ResqPetRelease(data,pet_serverid)
							self:FreePet(pet_serverid)
						end
						GetInst("HomeLandService"):ReqPetRelease(curPetData.pet_server_id,petCallBack)
					end
				end)
				getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(970))
				getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(41283))
			end
		end
	end
end

--点击进化按钮
function PetNestCtrl:EvolutionBtn_OnClick()
	if self.useBtnClickTime + self.define.ClickBtnInterval > os.time() then
		ShowGameTips(GetS(41500)) --点击太频繁了
		return
	end
	self.useBtnClickTime = os.time()
	
	self.view:ShowCharacteristicContent(false)
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		--进化的所需的材料
		local ItemCount = curPetData.GrowItem and #curPetData.GrowItem or 0
		local hasItem = true
		for i = 1,ItemCount do
			if curPetData.GrowItem[i].ID ~= 0 then
				local hasCount = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(curPetData.GrowItem[i].ID)
				local needCount = curPetData.GrowItem[i].Num
				if hasCount <  needCount then
					hasItem = false
					break
				end
			end
		end
		local masterHomeCoin = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if hasItem == false then --当前材料不足时
			ShowGameTipsWithoutFilter(GetS(41484), 3)
			return
		elseif curPetData.pet_exp < curPetData.GrowExp then --当进化经验不足时
			ShowGameTipsWithoutFilter(GetS(41557), 3)
			return
		elseif curPetData.GrowCostType == 1 and (AccountManager:getAccountData():getMiniCoin() < curPetData.GrowCostNum) then --当迷你币不足时
			ShowGameTipsWithoutFilter(GetS(41011), 3)
			return
		elseif curPetData.GrowCostType == 2 and (masterHomeCoin < curPetData.GrowCostNum) then --当家园币不足时
			ShowGameTipsWithoutFilter(GetS(41012), 3)
			return
		elseif curPetData.GrowCostType == 3 and (AccountManager:getAccountData():getMiniBean() < curPetData.GrowCostNum) then --当迷你豆不足时
			ShowGameTipsWithoutFilter(GetS(41013), 3)
			return
		elseif curPetData.GrowCostType == 4 and (AccountManager:getAccountData():getADPoint() < curPetData.GrowCostNum) then --当迷你点不足时
			ShowGameTipsWithoutFilter(GetS(41014), 3)
			return
		end

		local function petCallBack(petdata)
			self:ResqPetEvolution(petdata)
		end
		GetInst("HomeLandService"):ReqPetDevelopment(curPetData.pet_server_id,petCallBack)
	end
end

--点击选取材料按钮
function PetNestCtrl:SelectMaterialsBtn_OnClick()
	self.view:ShowCharacteristicContent(false)
	GetInst("PetPlayDataManager"):SetMaterialsType(1)
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		--当前宠物培养所需的材料
		local resetItemCount = #curPetData.ResetItem or 0
		local resetItem = {}
		for i = 1, resetItemCount do
			if curPetData.ResetItem[i].ID ~= 0 then--物品ID为0 	
				local hasCount = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(curPetData.ResetItem[i].ID)
				if hasCount ~= 0 then
					table.insert(resetItem,curPetData.ResetItem[i])
				end
			end
		end
		GetInst("PetPlayDataManager"):SetCurPetGroomData(resetItem)
	end
	GetInst("UIManager"):Open("PetMaterials")
end

--点击培养按钮
function PetNestCtrl:GroomBtn_OnClick()
	if self.useBtnClickTime + self.define.ClickBtnInterval > os.time() then
		ShowGameTips(GetS(41500)) --点击太频繁了
		return
	end
	self.useBtnClickTime = os.time()

	self.view:ShowCharacteristicContent(false)
	local data = GetInst("PetPlayDataManager"):GetGroomItemData()
	if data and next(data)  then
		local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
		local masterHomeCoin = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curPetData.ResetCostType == 1 and (AccountManager:getAccountData():getMiniCoin() < curPetData.ResetCostNum) then --当迷你币不足时
			ShowGameTipsWithoutFilter(GetS(41011), 3)
			return
		elseif curPetData.ResetCostType == 2 and (masterHomeCoin < curPetData.ResetCostNum) then --当家园币不足时
			ShowGameTipsWithoutFilter(GetS(41012), 3)
			return
		elseif curPetData.ResetCostType == 3 and (AccountManager:getAccountData():getMiniBean() < curPetData.ResetCostNum) then --当迷你豆不足时
			ShowGameTipsWithoutFilter(GetS(41013), 3)
			return
		elseif curPetData.ResetCostType == 4 and (AccountManager:getAccountData():getADPoint() < curPetData.ResetCostNum) then --当迷你点不足时
			ShowGameTipsWithoutFilter(GetS(41014), 3)
			return
		end

		if curPetData and next(curPetData) then
			--判断物品是否满足培养数量
			local itemNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.ID)
			if itemNum < data.Num then
				ShowGameTipsWithoutFilter(GetS(41376), 3)
			else	
				local function petCallBack(petdata)
					self:ResqPetGroom(petdata)
				end	
				local iteminfo = GetInst("HomeLandDataManager"):GetBackpackItemData(data.ID)
				local goods_id = 0
				if iteminfo and #iteminfo  > 0 then
					goods_id = iteminfo[1].goods_id
				end
				GetInst("HomeLandService"):ReqPetGroom(curPetData.pet_server_id,goods_id,data.Num,petCallBack)
			end
		end
	else
		ShowGameTipsWithoutFilter(GetS(41691), 3)
	end

end

function PetNestCtrl:UpdateGroomAddMaterials(data)
	if self.define.isClientOpenHost then 
		return 
	end 
	self.view:UpdateGroomAddMaterials(data)
end

function PetNestCtrl:AddPetDataToPetNest(data)
	GetInst("HomeLandDataManager"):AddPetData(data)
	local petdata = GetInst("HomeLandDataManager"):GetAllPetData()
	if type(petdata) == "table" and #petdata > 0 then
		self.view:RefreshList(#petdata,self.define.PetLimit)
	end
end

--放生宠物
function PetNestCtrl:FreePet(pet_server_id)
	HomeLandMgr:freePet(pet_server_id)
end

--召唤宠物
function PetNestCtrl:SummonBtn_OnClick()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		local function summonpetCallBack(data)
			--local petDef = DefMgr:getPetDef(curPetData.pet_id,curPetData.pet_state,curPetData.pet_quality)
			--local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
			--local petName = monsterDef.Name
			--if petDef and monsterDef then
			--	ShowGameTipsWithoutFilter(GetS(41694,petName), 3)
			--end
			self:ResqSummonPet(data)
		end
		local petDef = DefMgr:getPetDef(curPetData.pet_id,curPetData.pet_state,curPetData.pet_quality)
		local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
		if petDef then
			local userdata = {
				MonsterID = petDef.MonsterID,
				Serverid = curPetData.pet_server_id,
				CarryState = 3,
				Petid = curPetData.pet_id,
				PetState = curPetData.pet_state,
				PetQuality = curPetData.pet_quality,
				PetName = monsterDef and monsterDef.Name or ""
			}
			GetInst("HomeLandService"):ReqSummonPet(curPetData.pet_server_id,3,summonpetCallBack,userdata)
		end
	end
end

--取消召唤
function PetNestCtrl:CancelSummonBtn_OnClick()
	local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
	if curPetData and next(curPetData) then
		local function summonpetCallBack(data)
			self:ResqSummonPet(data)
		end
		local petDef = DefMgr:getPetDef(curPetData.pet_id,curPetData.pet_state,curPetData.pet_quality)
		if petDef then
			local userdata = {
				MonsterID = 0,
				Serverid = "",
				CarryState = 0,
				Petid = curPetData.pet_id,
				PetState = curPetData.pet_state,
				PetQuality = curPetData.pet_quality
			}
			GetInst("HomeLandService"):ReqSummonPet(curPetData.pet_server_id,0,summonpetCallBack,userdata)
		end
		--GetInst("HomeLandService"):ReqSummonPet(curPetData.pet_server_id,0,summonpetCallBack)
	end
end

--查看旅途
function PetNestCtrl:CheckExploreBtn_OnClick()
	--TODO 打开对应的地图
	local function callback(data,explore_list)
		GetInst("UIManager"):Close(self.define.uiName)
		GetInst("HomeLandDataManager"):SetAllExploreMapData(data)
		GetInst("HomeLandDataManager"):SetAllExploreMapPastState(explore_list)
		local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
		GetInst("UIManager"):Open("PetExplore", {enterUIName = self.define.uiName,pet_server_id = curPetData.pet_server_id})
	end

	GetInst("HomeLandService"):ReqAllPetExploreInfo(callback)
end

--探险归来
function PetNestCtrl:ExploreBackBtn_OnClick()
	--TODO 打开对应的地图
	local function callback(data,explore_list)
		GetInst("UIManager"):Close(self.define.uiName)
		GetInst("HomeLandDataManager"):SetAllExploreMapData(data)
		GetInst("HomeLandDataManager"):SetAllExploreMapPastState(explore_list)
		local curPetData = GetInst("HomeLandDataManager"):GetCurPetData()
		GetInst("UIManager"):Open("PetExplore", {enterUIName = self.define.uiName,pet_server_id = curPetData.pet_server_id})
	end

	GetInst("HomeLandService"):ReqAllPetExploreInfo(callback)
end


-- 模型拖动--按下鼠标
function PetNestCtrl:RotateBtnMouseDown()
    self.rotateAngle = self.view:GetModelView():getRotateAngle()
end
-- 模型拖动--拖动
function PetNestCtrl:RotateBtnMouseMove()
	local posX = self.view:GetModelView():getActorPosX();
	local posY = self.view:GetModelView():getActorPosY();
	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then
		local angle = (arg1 - arg3)*1
		if angle > 360 then
			angle = angle - 360
		end
		if angle < -360 then
			angle = angle + 360
		end
		angle = angle + self.rotateAngle
		self.view:GetModelView():setRotateAngle(angle)
	end
end

--放生宠物返还数据
function PetNestCtrl:ShowReleasePetReturnData(data)
	local rewardList = {}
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

	SetGameRewardFrameInfo(GetS(41693), rewardList, "")
end

--PC鼠标Enter
function PetNestCtrl:OnMouseEnter_PCShowEvolutionItem()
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
function PetNestCtrl:OnMouseLeave_PCShowEvolutionItem()
	HideMTipsInfo()
end

-- Mobile上点击
function PetNestCtrl:ShowEvolutionItemMobile_OnClick()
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
function PetNestCtrl:OnMouseEnter_PCShowCharacteristic()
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
function PetNestCtrl:OnMouseLeave_PCShowCharacteristic()
	self.view:ShowCharacteristicContent(false)
end


-- Mobile上点击
function PetNestCtrl:ShowCharacteristicMobile_OnClick()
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
function PetNestCtrl:OnMouseEnter_PCShowAttribute()
	local id = this:GetClientID()
	self.view:ShowCharacteristicContent(true, id, true)
end
function PetNestCtrl:OnMouseLeave_PCShowAttribute()
	self.view:ShowCharacteristicContent(false)
end
function PetNestCtrl:ShowAttributeMobile_OnClick()
	if self.view:GetCharacteristicTipsIsShown() then
		self.view:ShowCharacteristicContent(false)
	else
		local id = this:GetClientID()
		self.view:ShowCharacteristicContent(true, id, true)
	end
end

function PetNestCtrl:UpdateTitle()
	if self.define.isClientOpenHost then 
		local nickname      = ""
		local uin           = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
		if uin and uin > 0 then 
			local friendProfile = GetInst("HomeLandDataManager"):GetProfileByUin(uin)
			if friendProfile and friendProfile.RoleInfo and friendProfile.RoleInfo.NickName then 
				nickname = friendProfile.RoleInfo.NickName
			end 
		end 
		--print("!!@PetNestCtrl:UpdateTitle nickname"..nickname)
		self.define.PetNestText[1] = GetS(42003, nickname ,GetS(41259))--如“xxx的宠物窝”（string：42003
	else
		self.define.PetNestText[1] = GetS(41259)
	end 
	self.view:SetTitle()
end