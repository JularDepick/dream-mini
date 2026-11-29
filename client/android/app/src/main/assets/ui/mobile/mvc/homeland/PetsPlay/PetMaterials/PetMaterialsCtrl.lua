--声明
local PetMaterialsCtrl = Class("PetMaterialsCtrl",ClassList["UIBaseCtrl"])

--创建
function PetMaterialsCtrl:Create(param)
	return ClassList["PetMaterialsCtrl"].new(param)
end

--初始化
function PetMaterialsCtrl:Init(param)
	--初始化文本显示
	self.define.Title =
	{
		[1] ={title =GetS(41348)},
		[2] ={title =GetS(41294)}
	}
	self.define.DescColor = {101,116,118}
	--当前点击的材料下标
	self.define.CurSelectPropsIndex = 1
	--上次点击的材料下标
	self.define.LastSelectPropsIndex = 0
	self.define.GridCount = 24
end

--启动
function PetMaterialsCtrl:Start()
end

--刷新
function PetMaterialsCtrl:Refresh()
	self:ShowUI()
end

--重置
function PetMaterialsCtrl:Reset()
	self:ResetData()
	self:ShowConfirmFrame(false, nil, nil, nil)
end

--显示UI
function PetMaterialsCtrl:ShowUI()
	self.define.MaterialsType = GetInst("PetPlayDataManager"):GetMaterialsType()
	local data = nil 
	if self.define.MaterialsType == 1 then --显示宠物培养的材料
		data = GetInst("PetPlayDataManager"):GetCurPetGroomData()
	else --宠物探险的道具
		data = GetInst("PetPlayDataManager"):GetExploreProp()	
	end

	if data and next(data) then
		self.view:ShowUI(false)
		self.model:SetAllMaterialsData(data)
		self.view:RefreshMaterialsList()
		self.model:SetCurMaterialsData(self.define.CurSelectPropsIndex)
		local curData = self.model:GetCurMaterialsData()
		if curData then
			local petExploreTabData = nil
			local PetExploreCtrl = GetInst("UIManager"):GetCtrl("PetExplore")
			if PetExploreCtrl then
				petExploreTabData = PetExploreCtrl.model:GetCurExploreTabData(PetExploreCtrl.define.CurTabIndex)
			end
			self.petExploreTabData = petExploreTabData
			self.view:ShowCurMaterialsInfo(curData, petExploreTabData)
		end
	else
		self.view:ShowUI(true)
	end
end

function PetMaterialsCtrl:ResetData()
	self.define.CurSelectPropsIndex = 1
	self.define.LastSelectPropsIndex = 0
end

--点击关闭按钮
function PetMaterialsCtrl:CloseBtn_OnClick()
	self.view:ShowMaterialsInfo(false)
	self:ResetData()
	GetInst("UIManager"):Close(self.define.uiName)
	if self.define.MaterialsType == 1 then
		GetInst("UIManager"):Open("PetNest")
	end
end

--选中材料
function PetMaterialsCtrl:PetMaterialsBtn_OnClick()
	local id = this:GetClientID() --从0开始
	local index = id + 1
	if index == self.define.CurSelectPropsIndex then
		-- self.model:SetCurMaterialsData()
		-- self.view:HideSelectedState(this)
		return
	end

	self.model:SetCurMaterialsData(index)
	local curData = self.model:GetCurMaterialsData()
	if curData and next(curData) then
		if self.define.MaterialsType == 2 then
			self.view:SetSureBtnEnable(curData and next(curData) and curData.isHave )
		end
		self.define.LastSelectPropsIndex  = self.define.CurSelectPropsIndex
		self.define.CurSelectPropsIndex = index
		self.view:UpdateSelectState(this,index)
		self.view:ShowCurMaterialsInfo(curData)
	end

	
end

function PetMaterialsCtrl:SureBtn_OnClick()

	local curData = self.model:GetCurMaterialsData()
	if curData and next(curData) then
		if self.define.MaterialsType == 1 then
			self.view:ShowMaterialsInfo(false)
			self:ResetData()
			GetInst("PetPlayDataManager"):SetGroomItemData(curData)
			GetInst("UIManager"):Close(self.define.uiName)
			GetInst("UIManager"):GetCtrl("PetNest"):UpdateGroomAddMaterials(curData)
		else

			-- GetInst("UIManager"):Close(self.define.uiName)
			-- GetInst("UIManager"):GetCtrl("PetExplore"):UpdateExploreAddProps(curData)
		end
	else
		if self.define.MaterialsType == 1 then
			ShowGameTipsWithoutFilter(GetS(41691), 3)
		else
			self.view:ShowMaterialsInfo(false)
			self:ResetData()
			GetInst("UIManager"):Close(self.define.uiName)
		end 
	end

	if self.define.MaterialsType == 2 then
		-- 	选择检测：
	--   - 选中道具的数量为0时，【确定】按钮置灰
	--   - 道具与地图需求不符、且地图需求未被满足时【确定】，飘字提示且无法选择（stringID：41628）
	--   - 地图需求已被满足（含无需求）时【确定】，弹窗二次确认（stringID：41629）
	--     - 确定--携带道具
	--     - 取消--关闭弹窗和道具选择界面，不携带道具
		--ShowConfirmFrame
		local str = GetS(41628)
		if curData and next(curData) then
			if curData and curData.isHave ~= true then
				ShowGameTipsWithoutFilter(GetS(41646))  
				return
			end
			local mapSkill = 0
			local isOk = false
			local isNeedShowConfirmFrame = true
			local itemid = curData.item_id or 0 
			local petSkill = 0
			local homeDef = DefMgr:getHomeItemDef(itemid)
			if homeDef and homeDef.Function1_val1 then
				petSkill = tonumber(homeDef.Function1_val1) or 0
			end
			--地图需求
			if self.petExploreTabData then
				mapSkill = tonumber(self.petExploreTabData.specialSkill) or 0
				if mapSkill > 0 then
					local PetExplore = GetInst("UIManager"):GetCtrl("PetExplore")
					if PetExplore and PetExplore.model:isMapNeedOk() then
						--如果宠物已经满足了
						-- GetInst("UIManager"):GetCtrl("PetExplore"):UpdateExploreAddProps(curData)
						-- GetInst("UIManager"):Close(self.define.uiName)
						isOk = true
						isNeedShowConfirmFrame = true
					else
						isOk = (petSkill == mapSkill)
						if isOk then
							isNeedShowConfirmFrame = false
						end
					end
					
				else
					isOk = true
				end
			else
				isOk = true
			end
			if isOk then
				str = GetS(41629)
			end
			if isNeedShowConfirmFrame then
				self:ShowConfirmFrame(true, str, function ()
					if isOk then
						GetInst("UIManager"):GetCtrl("PetExplore"):UpdateExploreAddProps(curData)
					end
					GetInst("UIManager"):Close(self.define.uiName)
				end, function ()
					GetInst("UIManager"):Close(self.define.uiName)
				end)
			else
				if isOk then
					GetInst("UIManager"):GetCtrl("PetExplore"):UpdateExploreAddProps(curData)
				end
				GetInst("UIManager"):Close(self.define.uiName)
			end

		else
			self:ShowConfirmFrame(false, nil,nil, nil)
			GetInst("UIManager"):Close(self.define.uiName)
		end
	end

end

function PetMaterialsCtrl:TableCellAtIndex(index)
	local data = self.model:GetAllMaterialsData()
	return self.view:TableCellAtIndex(data,index)
end

function PetMaterialsCtrl:NumberOfCellsInTableView()
	local count = self.model:GetAllMaterialsCount()
	if count < self.define.GridCount  then
		count = self.define.GridCount
	end
	return self.view:NumberOfCellsInTableView(count)
end

function PetMaterialsCtrl:TableCellSizeForIndex(index)
	return self.view:TableCellSizeForIndex(index)
end

function PetMaterialsCtrl:TableCellWillRecycle(cell)
	if cell then cell:Hide() end
end

--确认2次弹窗
function PetMaterialsCtrl:ShowConfirmFrame(isShow, str,confirmFunc, cancelFunc)
	self.view:ShowConfrimFrame({isShow = isShow, desc = str})
	self.confirmFunc = confirmFunc
	self.cancelFunc = cancelFunc
end

function PetMaterialsCtrl:ConfirmFrameSureBtn_OnClick()
	if self.confirmFunc then
		self.confirmFunc()
	end
	self:ShowConfirmFrame(false, nil, nil, nil)
end
function PetMaterialsCtrl:ConfirmFrameCloseBtn_OnClick()
	self:ShowConfirmFrame(false, nil, nil, nil)
end
function PetMaterialsCtrl:ConfirmFrameCancelBtn_OnClick()
	if self.cancelFunc then
		self.cancelFunc()
	end
	self:ShowConfirmFrame(false, nil, nil, nil)
end