--声明
local FoodSelectCtrl = Class("FoodSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function FoodSelectCtrl:Create(param)
	return ClassList["FoodSelectCtrl"].new(param)
end

--初始化
function FoodSelectCtrl:Init(param)
	self.define.listViewDef = {
		listWidth = 553,
		listHeight = 434,
		cellWidth = 527,
		cellHeight = 113,
		cellTemplate = "FoodSelectBtnTemplate",
		listViewName = "FoodSelectListView"
	}
end

function FoodSelectCtrl:Refresh()
	-- body
end

function FoodSelectCtrl:Reset()
	self.model:Reset()
	self.view:Reset()
end

-- 刷新食物列表
-- curFoodData = { id, num, maxNum}
function FoodSelectCtrl:ShowUI(Maxbear_load, foodDataInfo, curFoodData, isModify)
	if foodDataInfo and #foodDataInfo > 0 then
		
		-- 缓存数据
		self.model:SetFoodDataInfo(foodDataInfo)
		self.model:SetCurFoodData(curFoodData)
		self.model:SetPetMaxLoad(Maxbear_load)
		self.define.IsModify = isModify -- 是否为修改状态

		self.view:ShowUI(false)

		-- 计算食物总重量
		local weight = self:GetFoodWeight()
		local petMaxLoad = self.model:GetPetMaxLoad()
		self.view:ShowTotalWeightUI(weight, Maxbear_load)
		self.view:RefreshList()
	else
		self.view:ShowUI(true)
	end
end

--点击关闭按钮
function FoodSelectCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定按钮
function FoodSelectCtrl:ConfirmBtn_OnClick()
	-- 判断食物重量是否超过宠物最大负重
	local data = self.model:GetCurFoodData()
	if data then
		-- 计算当前食物总重量
		local weight = self:GetFoodWeight(data)
		local petMaxLoad = self.model:GetPetMaxLoad()
		if weight > petMaxLoad then
			ShowGameTipsWithoutFilter(GetS(41688))
			return
		end
		
		local PetExploreCtrl = GetInst("UIManager"):GetCtrl("PetExplore")
		if PetExploreCtrl then
			PetExploreCtrl:UpdateFoodList(data)	
		end
	end
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 失去焦点
function FoodSelectCtrl:Edit_OnFocusLost()
	-- 判断食物数量是否大于0且小于食物最大数量
	-- 判断食物重量是否已超过宠物可携带的最大值
	local cell = this:GetParentFrame()
	local index = cell:GetClientID()
	local data = self.model:GetFoodDataInfo()
	local selectedFoodData = self.model:GetCurFoodData()
	if selectedFoodData then
		local num = tonumber(this:GetText() or "0") or 0
		if num > 0 and num <= selectedFoodData.maxNum then
			-- 判断当前食物cell状态
			local sid = data[index + 1].goods_id or data[index + 1].sid
			local state = self:GetFoodCellState(sid, selectedFoodData)
			if state > 2 then return end

			-- 重置探险食物
			selectedFoodData.num = num
			self.model:SetCurFoodData(selectedFoodData)
			self.view:ResetCellData(cell, data[index + 1], state, selectedFoodData)
			
			-- 计算当前选中的所有食物的重量
			local petMaxLoad = self.model:GetPetMaxLoad()
			local weight = self:GetFoodWeight(selectedFoodData)
			self.view:ShowTotalWeightUI(weight, petMaxLoad)

		elseif num > selectedFoodData.maxNum then
			this:SetText(selectedFoodData.num)
		elseif num < 1 then
			this:SetText(selectedFoodData.num)
		end
	end
end

-- 减少
function FoodSelectCtrl:SubtractBtnClicked()
	-- 判断食物数量是否大于0且小于食物最大数量
	local cell = this:GetParentFrame()
	local index = cell:GetClientID()
	local data = self.model:GetFoodDataInfo()
	local selectedFoodData = self.model:GetCurFoodData()
	if selectedFoodData and selectedFoodData.num > 1 then

		-- 重置探险食物
		selectedFoodData.num = selectedFoodData.num - 1
		self.model:SetCurFoodData(selectedFoodData)

		-- 判断当前食物cell状态
		local sid = data[index + 1].goods_id or data[index + 1].sid
		local state = self:GetFoodCellState(sid, selectedFoodData)
		self.view:ResetCellData(cell, data[index + 1], state, selectedFoodData)

		-- 计算当前选中的所有食物的重量
		local petMaxLoad = self.model:GetPetMaxLoad()
		local weight = self:GetFoodWeight(selectedFoodData)
		self.view:ShowTotalWeightUI(weight, petMaxLoad)
	else
		this:Disable(true)
	end
end

-- 增加食物数量按钮
function FoodSelectCtrl:AddBtnClicked()
	-- 判断食物数量是否大于0且小于食物最大数量
	local cell = this:GetParentFrame()
	local index = cell:GetClientID()
	local data = self.model:GetFoodDataInfo()
	local selectedFoodData = self.model:GetCurFoodData()
	if selectedFoodData and  selectedFoodData.num < selectedFoodData.maxNum then

		-- 重置探险食物
		selectedFoodData.num = selectedFoodData.num + 1
		self.model:SetCurFoodData(selectedFoodData)

		-- 判断当前食物cell状态
		local sid = data[index + 1].goods_id or data[index + 1].sid
		local state = self:GetFoodCellState(sid, selectedFoodData)
		self.view:ResetCellData(cell, data[index + 1], state, selectedFoodData)

		-- 计算当前选中的所有食物的重量
		local petMaxLoad = self.model:GetPetMaxLoad()
		local weight = self:GetFoodWeight(selectedFoodData)
		self.view:ShowTotalWeightUI(weight, petMaxLoad)
	else
		this:Disable(true)
	end
end

--点击选中探险的食物
function FoodSelectCtrl:PetItemClick()
	local index = this:GetClientID()
	local curFoodData = self.model:GetFoodDataInfoByIndex(index + 1)
	if curFoodData then 
		local sid = curFoodData.goods_id or curFoodData.sid
		local curId = curFoodData.id or curFoodData.item_id
		local lastSelectdData = self.model:GetCurFoodData()
		if lastSelectdData then
			local lastSid = lastSelectdData.sid
			if sid == lastSid then
				return
			end
		end

		-- 获取当前探险食物的能量和重量
		local data = {
			id = curId, 
			sid = sid,
			num = 1, 
			maxNum = curFoodData.num
		}
		-- 判断当前食物cell状态
		local state = self:GetFoodCellState(sid, data)
		if state > 2 then return end
		self.model:SetCurFoodData(data)
		self.view:ShowSelectedState(this, sid, state, data)

		-- 计算当前选中的所有食物的重量
		local petMaxLoad = self.model:GetPetMaxLoad()
		local weight = self:GetFoodWeight(data)
		self.view:ShowTotalWeightUI(weight, petMaxLoad)
	end
end

-- 计算当前食物总重量
function FoodSelectCtrl:GetFoodWeight(data)
	local weight = 0
	local petMaxLoad = self.model:GetPetMaxLoad()
	local PetExploreCtrl = GetInst("UIManager"):GetCtrl("PetExplore")
	if PetExploreCtrl and PetExploreCtrl.model then
		weight = PetExploreCtrl.model:GetSelectedFoodTotalWeight(data)
	end
	return weight
end

-- 判断是否在已选列表中
function FoodSelectCtrl:GetExploreFoodDataById(sid)
	local PetExploreCtrl = GetInst("UIManager"):GetCtrl("PetExplore")
	if PetExploreCtrl and PetExploreCtrl.model then
		return PetExploreCtrl.model:GetExploreFoodDataById(sid)
	end
	return nil
end

-- 判断当前Cell状态
function FoodSelectCtrl:GetFoodCellState(sid, selectedPetData)
	local isInFoodList = false
	if self:GetExploreFoodDataById(sid) then
		isInFoodList = true
	end	

	-- 添加：1、选中状态，2、可选未选状态，3、已存在状态
	-- 修改：1、选中状态，4、不可选未选状态
	local state = 1
	if self.define.IsModify then
		if not isInFoodList then
			state = 4
		else
			local curData = self.model:GetCurFoodData()
			if curData and curData.sid == sid then
				state = 1
			else
				state = 3
			end
		end
	else
		if isInFoodList then
			state = 3
		elseif not selectedPetData or selectedPetData.sid ~= sid then
			state = 2
		end
	end
	return state
end

-- 食物列表
function FoodSelectListView_tableCellAtIndex(tableView, index)
	local ctrl = GetInst("UIManager"):GetCtrl("FoodSelect")
	local data = ctrl.model:GetFoodDataInfo()
	local curFoodData = ctrl.model:GetCurFoodData()
	local def = ctrl.define.listViewDef
	local cell, uiidx = tableView:dequeueCell(0, def.cellTemplate)
	local itemName = tableView:GetName()
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", itemName.."Item"..index, def.cellTemplate, def.listViewName)
	end
	cell:Show()

	-- 判断当前食物cell状态
	local sid = data[index + 1].goods or data[index + 1].sid
	local selectedData = ctrl:GetExploreFoodDataById(sid)
	local state = ctrl:GetFoodCellState(sid, curFoodData)
	ctrl.view:ResetCellData(cell, data[index + 1], state, selectedData)

	return cell
end

function FoodSelectListView_numberOfCellsInTableView(tableView)
	local ctrl = GetInst("UIManager"):GetCtrl("FoodSelect")
	local dataInfo = ctrl.model:GetFoodDataInfo()
	return #dataInfo
end

function FoodSelectListView_tableCellSizeForIndex(tableView, index)
	local ctrl = GetInst("UIManager"):GetCtrl("FoodSelect")
	local def = ctrl.define.listViewDef
	return 13, 13, def.cellWidth, def.cellHeight
end

function FoodSelectListView_tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end