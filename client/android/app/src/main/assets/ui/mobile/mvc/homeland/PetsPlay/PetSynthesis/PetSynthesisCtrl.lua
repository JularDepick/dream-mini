--声明
local PetSynthesisCtrl = Class("PetSynthesisCtrl",ClassList["UIBaseCtrl"])

--创建
function PetSynthesisCtrl:Create(param)
	return ClassList["PetSynthesisCtrl"].new(param)
end

--初始化
function PetSynthesisCtrl:Init(param)
	--初始化参数
	self.define.Title = GetS(41351)
	self.define.PetGrowStage = param.petGrowStage
	self.define.PetQuality = param.petQuality
	--宠物所需要的道具 培养,进化,探险,碎片
	self.define.PetProps = {}
	self.define.FragmentColor = 
	{
		[1] = {239,45,45},
		[2] = {101,116,118},
	}
	self.curSelectItem = nil
end

--启动
function PetSynthesisCtrl:Start()
	self.define.PetProps =  GetInst("HomeLandConfig"):GetPetCfg()
end

--刷新
function PetSynthesisCtrl:Refresh()
	self:ShowUI()
end

--重置
function PetSynthesisCtrl:Reset()
	self:ResetData()
end


function PetSynthesisCtrl:ShowUI()
	local data = GetInst("HomeLandDataManager"):GetBackpackDataBySubTypeIdList({self.define.PetProps[4]})
	self.model:SetAllPetFragmentsData(data)
	self.view:RefreshList()
end

function PetSynthesisCtrl:ResetData()
	self.curSelectItem = nil
end


--合成回调
function PetSynthesisCtrl:RespSynthesisPet(data)
	ShowGameTipsWithoutFilter(GetS(41288), 3)
	--添加宠物数据
	GetInst("UIManager"):GetCtrl("PetNest"):AddPetDataToPetNest(data)

	--生成宠物到家园
	self:SpawnPet(data)

	--更新背包数据
	local curPetData = self.model:GetCurPetFragmentsData()
	local pet_id,pet_stage,pet_num,pet_quality= GetInst("PetPlayDataManager"):GetFunctionInfo(curPetData.item_id)
	GetInst("HomeLandDataManager"):DeletePlayBagItemData(curPetData.item_id,pet_num,curPetData.goods_id)
	--更新合成碎片
	if self.curSelectItem then
		local index = self.curSelectItem:GetClientID()
		self.view:ResetCellData(self.curSelectItem,curPetData,index)
	end
end

--生成宠物到家园地图
function PetSynthesisCtrl:SpawnPet(data)
	local homegarden = AccountManager:getHGWorld()
    if not homegarden then
        return
	end
	--读取到宠物表
	local petDef = DefMgr:getPetDef(data.pet_id,data.pet_state,data.pet_quality)
	if petDef then
		--根据宠物表对于的MonsterID读取monster表
		local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
		if monsterDef then
			HomeLandMgr:spawnPet(monsterDef.ID,
								data.pet_server_id,
								false,
								petDef.PetID,
								petDef.Stage,
								petDef.PetQuality)
		end
	end
end

--点击关闭按钮
function PetSynthesisCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end


--点击合成的宠物
function PetSynthesisCtrl:PetItemClick()
	local id = this:GetClientID() --从0开始
	local index = id + 1
	self.model:SetCurPetFragmentsData(index)
	local curData = self.model:GetCurPetFragmentsData()

	if curData then
		local pet_id,pet_stage,pet_num,pet_quality = GetInst("PetPlayDataManager"):GetFunctionInfo(curData.item_id)
		if curData.goods_num >= pet_num then
			self.curSelectItem = this:GetParentFrame()
			local petName =""
			local petDef = DefMgr:getPetDef(pet_id,pet_stage,pet_quality)
			if petDef then
				local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
				if monsterDef then
					petName = monsterDef.Name
				end 
			end
			MessageBox(5, GetS(41561,pet_num,petName), function(btn)
				if btn == 'left' then
					local function petCallBack(petdata)
						self:RespSynthesisPet(petdata)
					end
					GetInst("HomeLandService"):ReqSynthesisPet(curData.goods_id,pet_num,petCallBack)
				end
			end)
		else
			ShowGameTipsWithoutFilter(GetS(41289))
		end
	end
end

function PetSynthesisCtrl:TableCellAtIndex(index)
	local petdata = self.model:GetAllPetFragmentsData()
	return self.view:TableCellAtIndex(petdata,index)
end

function PetSynthesisCtrl:NumberOfCellsInTableView()
	local count = self.model:GetAllPetFragmentsCount()
	return self.view:NumberOfCellsInTableView(count)
end

function PetSynthesisCtrl:TableCellSizeForIndex(index)
	return self.view:TableCellSizeForIndex(index)
end

function PetSynthesisCtrl:TableCellWillRecycle(cell)
	if cell then cell:Hide() end
end