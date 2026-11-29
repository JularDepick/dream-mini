--声明
local BookEditorCtrl = Class("BookEditorCtrl",ClassList["UIBaseCtrl"])

--创建
function BookEditorCtrl:Create(param)
	return ClassList["BookEditorCtrl"].new(param)
end

--初始化
function BookEditorCtrl:Init(param)
	-------------界面常量定义-------------
	--书本配置ID
	self.define.bookId = 11803
	--被写过的信纸配置ID，只用来做显示用
	self.define.writedLetterId = 11804
	--信纸配置ID
	self.define.letterId = 11806
	--最小可合成书本的信纸数
	self.define.minEditLetterCount = 2
	--编书台容器的容量
	self.define.gridMaxCount = 26
	self.define.gridLetterStartIndex1 = 1
	self.define.gridBookStartIndex1 = 13
	self.define.gridLetterStartIndex2 = 14
	self.define.gridBookStartIndex2 = 26
	--左边页签操作类型
	self.define.handleType = 
	{
		edit = 1,
		split = 2,
	}
	--物品操作类型
	self.define.handleItemType = 
	{
		click = 1,
		mouseEnter = 2,
		mouseLeave = 3,
	}
	--编辑框操作OBJ
	self.define.handleEditBoxObj = 
	{
		name = 1,
		editor = 2,
		detail = 3,
	}
	--编辑框操作类型
	self.define.handleEditBoxType = 
	{
		focusGained = 1,
		focusLost = 2,
		textSet = 3,
	}
	--定义物品的行列数
	self.define.leftItemRow = 6
	self.define.leftItemCol = 6
	self.define.rightItemRow = 2
	self.define.rightItemCol = 6
	--字段配置表
	self.define.bookDefaultText = GetS(9255)
	self.define.bookDefaultText2 = GetS(6984)
	self.define.tips1 = GetS(7000)
	self.define.tips2 = GetS(6997)
	self.define.tips3 = GetS(6999)
	self.define.tips4 = GetS(6998)
	self.define.tips5 = GetS(6996)
	self.define.tips6 = GetS(6995)
	self.define.tips7 = GetS(21684)
	self.define.tips8 = GetS(21685)
	self.define.tips9 = GetS(6994)
	self.define.tips10 = GetS(6993)
	self.define.tips11 = GetS(21694)
	self.define.tips12 = GetS(21695)
end

--启动
function BookEditorCtrl:Start()
	print("第一次打开界面需要处理的工作")
	--注册消息通知
	self:RegisterEvent("GIE_LEAVE_WORLD")
	self:RegisterEvent("GE_BACKPACK_CHANGE")
end

--刷新
function BookEditorCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	--初始化或更新数据
	if not self.model:GetIsCreateData() then 
		self.model:InitData(true)
	else
		self.model:InitData(false)
	end 
	--选择编书页签
	self:SelectHandleType(self.define.handleType.edit)
end

--重置
function BookEditorCtrl:Reset()
	--当前操作类型
	self.model:SetSelectHandleType(0)
	--关闭TIPS
	self:HideItemTips()
end 

--消息处理
function BookEditorCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1

	if eventName == "GIE_LEAVE_WORLD" then 
		--离开世界
		self.model:SetIsCreateData(false)
		--当前操作类型
		self.model:SetSelectHandleType(0)
		--关闭页面 
		if self.view and self.view.root then
			GetInst("UIManager"):Close(self.define.uiName)
		end 
	elseif eventName == "GE_BACKPACK_CHANGE" then
		if self.view and self.view.root and self.view.root:IsShown() and self.model and self.model:GetIsCreateData() then
			--背包数据变更
			local gridIndex = eventData.body.backpack.grid_index
            local index = 0
            
            if not ClientBackpack:isHomeLandGameMakerMode() and gridIndex >= BACKPACK_START_INDEX and gridIndex < SHORTCUT_START_INDEX + 1000 then
				--是背包和快捷栏数据
				self:UpdateItem(gridIndex,true)      
            elseif ClientBackpack:isHomeLandGameMakerMode() and ((gridIndex >= BACKPACK_START_INDEX and gridIndex < SHORTCUT_START_INDEX) or (gridIndex >= SHORTCUTEX_START_INDEX and gridIndex < SHORTCUTEX_START_INDEX + 1000)) then
				--是背包和快捷栏数据
				self:UpdateItem(gridIndex,true)
			elseif gridIndex >= EDITBOOK_START_INDEX and gridIndex < EDITBOOK_START_INDEX + 1000 then
				--是编书台容器数据
				self:UpdateItem(gridIndex,false)
			end 
		end 
	end 
end

--选择页签
function BookEditorCtrl:SelectHandleType(handleType)
	if handleType ~= self.model:GetSelectHandleType() then 
		self.model:SetSelectHandleType(handleType) 
		self:CheckBookInfoEditState() 
		self.view:UpdateHandleType(handleType)
		local modelData = self.model:Get()
		self.view:UpdateLeftPanel(handleType,modelData)
		self.view:UpdateRightPanel(handleType,modelData)
	end 
end

--检查书籍信息当前是否可以被编辑
function BookEditorCtrl:CheckBookInfoEditState()
	local handleType = self.model:GetSelectHandleType()
	if handleType == self.define.handleType.edit then
		self.model:SetIsEditable(true)
	else 
		self.model:SetIsEditable(false)
	end  
end 

--整理物品
function BookEditorCtrl:SortItem() 
	--排序 1.快捷栏->背包 2.索引ID小->大
	local sortFuc = function(aItem,bItem) 
		local aWeight = 0 
		local bWeight = 0 
		if aItem:getIndex() < ClientBackpack:getShortcutStartIndex() then 
			aWeight = aWeight + ClientBackpack:getShortcutStartIndex()
		end 
		if bItem:getIndex() < ClientBackpack:getShortcutStartIndex() then 
			bWeight = bWeight + ClientBackpack:getShortcutStartIndex()
		end 
		aWeight = aWeight + aItem:getIndex() % ClientBackpack:getShortcutStartIndex() 
		bWeight = bWeight + bItem:getIndex() % ClientBackpack:getShortcutStartIndex() 
		if aWeight < bWeight then 
			return true 
		else
			return false 
		end 
	end 
	local sortGrids = nil 
	local handleType = self.model:GetSelectHandleType()
	local modelData = self.model:Get()
	if handleType == self.define.handleType.edit then 
		sortGrids = modelData.editData.leftLetterGrids
	else
		sortGrids = modelData.splitData.leftBookGrids
	end 
	table.sort(sortGrids,sortFuc)

	self.view:UpdateLeftPanel(handleType,modelData)
end

--点击物品
function BookEditorCtrl:ItemClicked()
	self:HandleItem(self.define.handleItemType.click,this)
end

--鼠标移入物品
function BookEditorCtrl:ItemEntered()
	self:HandleItem(self.define.handleItemType.mouseEnter,this)
end

--鼠标移开物品
function BookEditorCtrl:ItemLeaved()
	self:HandleItem(self.define.handleItemType.mouseLeave,this)
end

--书名编辑框失去焦点
function BookEditorCtrl:BookNameEditFocusLost()
	self:HandleEditBox(self.define.handleEditBoxType.focusLost,self.define.handleEditBoxObj.name)
end

--作者编辑框失去焦点
function BookEditorCtrl:BookEditorEditFocusLost()
	self:HandleEditBox(self.define.handleEditBoxType.focusLost,self.define.handleEditBoxObj.editor)
end

--简介编辑框失去焦点
function BookEditorCtrl:BookDetailEditFocusLost()
	self:HandleEditBox(self.define.handleEditBoxType.focusLost,self.define.handleEditBoxObj.detail)
end

--简介编辑框获得焦点
function BookEditorCtrl:BookDetailEditFocusGained()
	self:HandleEditBox(self.define.handleEditBoxType.focusGained,self.define.handleEditBoxObj.detail)
end

--简介编辑框设置
function BookEditorCtrl:BookDetailEditTextSet()
	self:HandleEditBox(self.define.handleEditBoxType.textSet,self.define.handleEditBoxObj.detail)
end

--操作物品
function BookEditorCtrl:HandleItem(handleType,obj)
	local index = obj:GetParentFrame():GetClientID()
	local name1 = obj:GetParentFrame():GetName()
	local name = getglobal(name1 .. "Name"):GetText()
	local base = math.floor(index / 100) 
	local mor = index % 100 
	if handleType == self.define.handleItemType.click then 
		--点击
		if not ClientMgr:isPC() then
			self:ShowItemTips(name1,mor,base,name)
		end
		if base == 1 then 
			--是左边的物品
			self:AddItemToContainer(mor)
		elseif base == 2 then 
			--编书状态下右边的物品
			self:RemoveItemFromContainer(mor)
		elseif base == 3 then 
			--拆书状态下右边的物品
			self:RemoveItemFromContainer(mor)
		end  
	elseif handleType == self.define.handleItemType.mouseEnter then 
		--鼠标移动到区域内
		self:ShowItemTips(name1,mor,base,name) 
	elseif handleType == self.define.handleItemType.mouseLeave then 
		--鼠标移动到区域外
		self:HideItemTips()
	end 
end

--更新单个物品
function BookEditorCtrl:UpdateItem(gridIndex,isLeft)
	local modelData = self.model:Get()
	if modelData.resetCountMax > 0 then 
		modelData.resetCount = modelData.resetCount + 1
		if modelData.resetCount >= modelData.resetCountMax then
			self.model:UpdateGridData(self.define.handleType.edit)
			self.model:UpdateGridData(self.define.handleType.split)
			self:CheckBookInfoEditState()
			self.view:UpdateLeftPanel(modelData.curHandleType,modelData)
			self.view:UpdateRightPanel(modelData.curHandleType,modelData)
			modelData.resetCountMax = 0 
			modelData.resetCount = 0
		end
	else
		self.model:UpdateGridData(self.define.handleType.edit)
		self.model:UpdateGridData(self.define.handleType.split)
		self:CheckBookInfoEditState()
		self.view:UpdateLeftPanel(modelData.curHandleType,modelData)
		self.view:UpdateRightPanel(modelData.curHandleType,modelData)
	end  
end

--操作编辑框
function BookEditorCtrl:HandleEditBox(handleType,index)
	if handleType == self.define.handleEditBoxType.focusGained then 
	elseif handleType == self.define.handleEditBoxType.focusLost then
		if not self:IsFilterString(index) then 
			if index == self.define.handleEditBoxObj.name then 
				self:SetBookName()
			elseif index == self.define.handleEditBoxObj.editor then 
				self:SetBookEditor()
			elseif index == self.define.handleEditBoxObj.detail then 
				self:SetBookDetail()
			end
		end 
	elseif handleType == self.define.handleEditBoxType.textSet then 
		if index == self.define.handleEditBoxObj.detail then 
			if self.view:GetBookDetailText() ~= "" then
				self.view:DeleteDefaultBookDetailText()
			else
				self.view:SetDefaultBookDetailText()
			end 
		end 
	end 
end 

--点击切换页签
function BookEditorCtrl:TypeBtnClicked()
	local index = this:GetClientID()
	self:SelectHandleType(index)
end

--点击关闭按钮
function BookEditorCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--显示物品TIPS
function BookEditorCtrl:ShowItemTips(itemName,itemIndex,itemBase,textName)
	local gridIndex = 0 
	local itemId = 0
	local modelData = self.model:Get()
	if modelData.curHandleType == self.define.handleType.edit then 
		if itemBase == 1 then
			gridIndex = modelData.editData.leftLetterGrids[itemIndex]:getIndex()
			itemId = self.define.letterId
		else
			if itemIndex == self.define.gridBookStartIndex1 then
				gridIndex = modelData.editData.bookGrid:getIndex()
				itemId = self.define.bookId
			else
				gridIndex = modelData.editData.rightLetterGrids[itemIndex]:getIndex()
				itemId = self.define.letterId
			end 
		end  
	else
		if itemBase == 1 then
			gridIndex = modelData.splitData.leftBookGrids[itemIndex]:getIndex()
			itemId = self.define.bookId
		else
			if itemIndex == self.define.gridBookStartIndex1 then
				gridIndex = modelData.splitData.bookGrid:getIndex()
				itemId = self.define.bookId
			else
				gridIndex = modelData.splitData.rightLetterGrids[itemIndex]:getIndex()
				itemId = self.define.letterId
			end
		end 
	end 
	if not ClientMgr:isPC() then
		UpdateTipsFrame(textName, 1, itemId, gridIndex)
	else
		SetMTipsInfo(gridIndex,itemName,true,itemId)
	end 
end 

--隱藏物品TIPS
function BookEditorCtrl:HideItemTips()
	HideMTipsInfo()
end 

--是否为敏感字
function BookEditorCtrl:IsFilterString(index)
	local text = ""
	if index == self.define.handleEditBoxObj.name then 
		text = self.view:GetBookNameText()
		if DefMgr:checkFilterString(text) then	
	 		self:SetBookName()
	 		return true
	 	end
	elseif index == self.define.handleEditBoxObj.editor then 
		text = self.view:GetBookEditorText()
		if DefMgr:checkFilterString(text) then	
	 		self:SetBookEditor()
	 		return true
	 	end
	elseif index == self.define.handleEditBoxObj.detail then 
		text = self.view:GetBookDetailText()
		if DefMgr:checkFilterString(text) then
	 		self:SetBookDetail()
	 		return true
	 	end
	end
	return false
end 

--是否为书写过的信件
function BookEditorCtrl:IsWritedLetter(index)
	local letterData = ClientBackpack:getGridUserdataStr(index)
	if letterData == nil or string.len(letterData) == 0 then 
		return false 
	end 
	local uin,authorname,title,context = LettersParse(letterData)
	if title == "" and context == "" then
		return false 
	end 
    return true 
end  

--是否为新信件
function BookEditorCtrl:IsNewLetter(index) 
	local isNew = true 
	local modelData = self.model:Get()
	for i = 1,#modelData.editData.leftLetterGrids do 
		local aLetterGrid = modelData.editData.leftLetterGrids[i]
		if aLetterGrid:getIndex() == index then 
			isNew = false 
			break 
		end 
	end 
	return isNew
end 

--是否为新书本
function BookEditorCtrl:IsNewBook(index) 
	local isNew = true 
	local modelData = self.model:Get()
	for i = 1,#modelData.splitData.leftBookGrids do 
		local aLetterGrid = modelData.splitData.leftBookGrids[i]
		if aLetterGrid:getIndex() == index then 
			isNew = false 
			break 
		end 
	end 
	return isNew
end 

--书本数据组装
function BookEditorCtrl:OrganizeBookData(grids) 
	local modelData = self.model:Get()
	local bookData = {}
	bookData.uin = CurMainPlayer:getUin()
	bookData.authorname = modelData.editData.editorName
	bookData.title = modelData.editData.bookName
	bookData.context = modelData.editData.details
	bookData.letters = {}
	local rightGrids = grids or modelData.editData.rightLetterGrids
	for i = 1,#rightGrids do 
		local aGridData = rightGrids[i]:getUserdataStr()
		local aLetter = {}
		aLetter.uin,aLetter.authorname,aLetter.title,aLetter.context,aLetter.ntype = LettersParse(aGridData)
		table.insert(bookData.letters,aLetter)
	end 
	bookData = JSON:encode(bookData)
	return bookData
end 

--书本数据解析
function BookEditorCtrl:ParseBookData(grid)
	local bookData = JSON:decode(grid:getUserdataStr())
	return bookData
end 

--把信件组装成书本
function BookEditorCtrl:EditLettersToBook()
	local modelData = self.model:Get()
	statisticsUIInGame(61012,EnterRoomType)
	if self:CanEditLettersToBook() then 
		--组装数据
		local bookId = self.define.bookId 
		local bookData = self:OrganizeBookData()
		--背包数据变更
		CurMainPlayer:setItemWithoutLimit(bookId,EDITBOOK_START_INDEX + 12,1,bookData)
		for i = 1,#modelData.editData.rightLetterGrids do 
			local aGrid = modelData.editData.rightLetterGrids[i]
			CurMainPlayer:setItemWithoutLimit(0,aGrid:getIndex(),0,"")
		end 
		self:ClearBookShow(self.define.handleType.edit)
		ShowGameTips(self.define.tips11,3)
		statisticsUIInGame(61013,EnterRoomType)
	end 
end 

--信件組裝成书本的条件检测
function BookEditorCtrl:CanEditLettersToBook() 
	local modelData = self.model:Get()
	local rightGrids = modelData.editData.rightLetterGrids
	--放入合成界面的信纸不可少于两张
	if #rightGrids < self.define.minEditLetterCount then 
		ShowGameTips(self.define.tips1,3)
		return false 
	end 
	--书名和编者名不能为空
	if modelData.editData.bookName == "" and modelData.editData.editorName == "" then 
		ShowGameTips(self.define.tips2,3)
		return false 
	end 
	if modelData.editData.bookName == "" and modelData.editData.editorName ~= "" then 
		ShowGameTips(self.define.tips3,3)
		return false 
	end 
	if modelData.editData.bookName ~= "" and modelData.editData.editorName == "" then 
		ShowGameTips(self.define.tips4,3)
		return false
	end 
	--书籍合成完成框被其他书籍占用
	if modelData.editData.bookGrid then 
		ShowGameTips(self.define.tips5,3)
		return false
	end 
	--书籍信息填写有敏感字
	if self:IsFilterString(self.define.handleEditBoxObj.name) 
	or self:IsFilterString(self.define.handleEditBoxObj.editor)
	or self:IsFilterString(self.define.handleEditBoxObj.detail) then 
		ShowGameTips(GetS(121),3)
		return false 
	end 
	return true
end 

--把书本拆分成信件
function BookEditorCtrl:SplitBookToLetters() 
	local modelData = self.model:Get()
	if self:CanSplitBookToLetters() then 
		--背包数据变更
		local bookGrid = modelData.splitData.bookGrid
		local bookData = self:ParseBookData(bookGrid)
		local letterId = self.define.letterId 
		local letterCount = #bookData.letters
		local lettersData = bookData.letters
		local findIndex = self.define.gridLetterStartIndex2
		for i = 1,letterCount do 
			local gridIndex = self:FindEmptyGridIndexInRight(findIndex,self.define.gridBookStartIndex2 - 1)
			CurMainPlayer:setItemWithoutLimit(letterId,gridIndex,1,JSON:encode(lettersData[i]))
			findIndex = gridIndex - EDITBOOK_START_INDEX + 2
		end 
		CurMainPlayer:setItemWithoutLimit(0,EDITBOOK_START_INDEX + 25,0,"")
		ShowGameTips(self.define.tips12,3)
		statisticsUIInGame(61014,EnterRoomType)
	end 
end 

--书本拆分成信件的条件检测
function BookEditorCtrl:CanSplitBookToLetters() 
	local modelData = self.model:Get()
	local bookGrid = modelData.splitData.bookGrid
	if bookGrid == nil then 
		ShowGameTips(self.define.tips9,3)
		return false 
	end 

	local bookData = self:ParseBookData(bookGrid)
	if #bookData.letters > self:GetEmptyGridCountInRight(self.define.gridLetterStartIndex2,
	self.define.gridBookStartIndex2 - 1) then 
		ShowGameTips(self.define.tips10,3)
		return false 
	end 
	return true 
end

--设置当前书本信息
function BookEditorCtrl:SetBookName() 
	local bookName = self.view:GetBookNameText()
	local curHandleType = self.model:GetSelectHandleType()
	if curHandleType == self.define.handleType.edit then 
		self.model:SetEditBookName(bookName)
	else
		self.model:SetSplitBookName(bookName)
	end 
end 

function BookEditorCtrl:SetBookEditor() 
	local bookEditor = self.view:GetBookEditorText()
	local curHandleType = self.model:GetSelectHandleType()
	if curHandleType == self.define.handleType.edit then 
		self.model:SetEditEditorName(bookEditor)
	else
		self.model:SetSplitEditorName(bookEditor)
	end 
end

function BookEditorCtrl:SetBookDetail() 
	local bookDetail = self.view:GetBookDetailText()
	local curHandleType = self.model:GetSelectHandleType()
	if curHandleType == self.define.handleType.edit then 
		self.model:SetEditDetail(bookDetail)
	else
		self.model:SetSplitDetail(bookDetail)
	end 
end

--向编书台容器内添加物品
function BookEditorCtrl:AddItemToContainer(itemIndex)
	local grid = nil 
	local modelData = self.model:Get()
	if modelData.curHandleType == self.define.handleType.edit then
		local leftGrids = modelData.editData.leftLetterGrids
		local rightGrids = modelData.editData.rightLetterGrids
		local errorTips = self.define.tips7
		grid = leftGrids[itemIndex]
		--容器物品转移
		local fromIndex = grid:getIndex()
		local toIndex = self:FindEmptyGridIndexInRight(1,self.define.gridBookStartIndex1 - 1)
		if toIndex ~= - 1 then 
			CurMainPlayer:moveItem(fromIndex,toIndex,1)
			statisticsUIInGame(61011,EnterRoomType)
		else
			--没有空位
			ShowGameTips(errorTips,3)
		end 
	else
		local leftGrids = modelData.splitData.leftBookGrids
		local errorTips = self.define.tips8
		grid = leftGrids[itemIndex]
		--容器物品转移
		local fromIndex = grid:getIndex()
		local toIndex = self:FindEmptyGridIndexInRight(self.define.gridBookStartIndex2,self.define.gridBookStartIndex2)
		if toIndex ~= - 1 then 
			CurMainPlayer:moveItem(fromIndex,toIndex,1)
		else
			--没有空位
			ShowGameTips(errorTips,3)
		end 
	end 
end 

--从编书台容器内移除物品
function BookEditorCtrl:RemoveItemFromContainer(itemIndex,isArray)
	local grid = nil 
	local modelData = self.model:Get()
	if itemIndex ~= self.define.gridBookStartIndex1 and itemIndex ~= self.define.gridBookStartIndex2 then
		local leftGrids = nil
		local rightGrids = nil
		modelData.resetCountMax = 0
		modelData.resetCount = 0
		if modelData.curHandleType == self.define.handleType.edit then
			leftGrids = modelData.editData.leftLetterGrids
			rightGrids = modelData.editData.rightLetterGrids
		else
			leftGrids = modelData.editData.leftLetterGrids
			rightGrids = modelData.splitData.rightLetterGrids
		end 
		grid = rightGrids[itemIndex]
		--容器物品转移
		local fromIndex = grid:getIndex()
		local toIndex = self:FindEmptyGridIndexInLeft(ClientBackpack:getShortcutStartIndex(),BACKPACK_START_INDEX)
		if toIndex ~= -1 then 
			CurMainPlayer:moveItem(fromIndex,toIndex,1)
			modelData.resetCountMax = modelData.resetCountMax + 2
			for i = fromIndex,fromIndex + self.define.rightItemRow * self.define.rightItemCol do 
				if i ~= EDITBOOK_START_INDEX + self.define.gridBookStartIndex1 - 1 and 
				i ~= EDITBOOK_START_INDEX + self.define.gridBookStartIndex2 - 1 then
					local checkGrid = ClientBackpack:index2Grid(i)
					if checkGrid and checkGrid:getItemID() ~= 0 then
						modelData.resetCountMax = modelData.resetCountMax + 2 
					end 
					CurMainPlayer:moveItem(i,i - 1,1)
				else
					break
				end 
			end 
		else
			--没有空位
			ShowGameTips(self.define.tips6,3)
			return toIndex
		end 
	else 
		local leftGrids = modelData.splitData.leftBookGrids
		local bookGrid = nil 
		if modelData.curHandleType == self.define.handleType.edit then
			bookGrid = modelData.editData.bookGrid
		else
			bookGrid = modelData.splitData.bookGrid
		end 
		--容器物品转移
		local fromIndex = bookGrid:getIndex()
		local toIndex = self:FindEmptyGridIndexInLeft(ClientBackpack:getShortcutStartIndex(),BACKPACK_START_INDEX)
		if toIndex ~= -1 then 
			CurMainPlayer:moveItem(fromIndex,toIndex,1)
		else
			--没有空位
			ShowGameTips(self.define.tips6,3)
			return toIndex
		end 
	end  
end

--清理书本显示
function BookEditorCtrl:ClearBookShow(curHandleType)
	local curHandleType = curHandleType or self.model:GetSelectHandleType()
	if curHandleType == self.define.handleType.edit then
		self.model:SetEditBookInfo(nil,GetS(6984,AccountManager:getNickName()),AccountManager:getNickName(),"")	
	else
		self.model:SetSplitBookInfo(nil,"","","")
	end 
end

--重置书本显示
function BookEditorCtrl:ResetBookShow(curHandleType)
	local bookGrid = nil
	local bookData = nil 
	local modelData = self.model:Get()
	local curHandleType = curHandleType or self.model:GetSelectHandleType()
	if curHandleType == self.define.handleType.edit then	
		bookGrid = modelData.editData.bookGrid
		bookData = self:ParseBookData(bookGrid)
		self.model:SetEditBookInfo(bookGrid,bookData.title,bookData.authorname,bookData.context)
	else
		bookGrid = modelData.splitData.bookGrid
		bookData = self:ParseBookData(bookGrid)
		self.model:SetSplitBookInfo(bookGrid,bookData.title,bookData.authorname,bookData.context)
	end 
end

--是否有效空位
function BookEditorCtrl:IsValidGridIndex(index,isLeft) 
	local isValid = false 
	if isLeft then
		if index >= 0 then 
			isValid = true 
		end 
	else
		local maxSize = self.define.rightItemRow * self.define.rightItemCol * 2 + 2
		if index >= 0 and index < EDITBOOK_START_INDEX + maxSize then 
			isValid = true 
		end 
	end 
	return isValid
end

--从编书台容器中找一个空位
function BookEditorCtrl:FindEmptyGridIndexInRight(startIndex,endIndex)
	local toIndex = -1
	for i = startIndex,endIndex do 
		local index = i - 1 + EDITBOOK_START_INDEX 
		local grid = ClientBackpack:index2Grid(index)
		local itemId = grid:getItemID()
		if itemId == 0 then
			toIndex = index 
			break 
		end 
	end 
	if not self:IsValidGridIndex(toIndex,false) then 
		toIndex = - 1
	end 
	return toIndex 
end 

--获取编书台容器空位数量
function BookEditorCtrl:GetEmptyGridCountInRight(startIndex,endIndex)
	local count = 0 
	for i = startIndex,endIndex do 
		local index = i - 1 + EDITBOOK_START_INDEX 
		local grid = ClientBackpack:index2Grid(index)
		local itemId = grid:getItemID()
		if itemId == 0 and self:IsValidGridIndex(index,false) then
			count = count + 1 
		end 
	end  
	return count
end

--从快捷栏或者背包中找一个空位
function BookEditorCtrl:FindEmptyGridIndexInLeft(startIndex1,startIndex2)
	local toIndex = -1
	for i = 1,MAX_SHORTCUT do 
		local index = i - 1 + ClientBackpack:getShortcutStartIndex() 
		if index >= startIndex1 then 
			local grid = ClientBackpack:index2Grid(index)
			local itemId = grid:getItemID()
			if itemId == 0 then
				toIndex = index 
				break 
			end 
		end 
	end 
	if toIndex == -1 then
		for i = 1,BACK_PACK_GRID_MAX do
			local index = i - 1 + BACKPACK_START_INDEX 
			if index >= startIndex2 then 
				local grid = ClientBackpack:index2Grid(index)
				local itemId = grid:getItemID()
				if itemId == 0 then
					toIndex = index
					break 
				end
			end 
		end 
	end 
	if not self:IsValidGridIndex(toIndex,true) then 
		toIndex = - 1
	end
	return toIndex 
end

--重置所有物品
function BookEditorCtrl:RestoreAllItem()
	local modelData = self.model:Get()
	modelData.resetCountMax = 0
	modelData.resetCount = 0
	local rightGrids = nil
	local bookGrid = nil 
	local endIndex = 0
	local moveCount = 0
	local findIndex1 = ClientBackpack:getShortcutStartIndex()
	local findIndex2 = BACKPACK_START_INDEX
	if modelData.curHandleType == self.define.handleType.edit then
		rightGrids = modelData.editData.rightLetterGrids
		bookGrid = modelData.editData.bookGrid  
	else
		rightGrids = modelData.splitData.rightLetterGrids
		bookGrid = modelData.splitData.bookGrid
	end 
	for i = 1,#rightGrids do
		local fromIndex = rightGrids[i]:getIndex()
		local toIndex = self:FindEmptyGridIndexInLeft(findIndex1,findIndex2)
		if toIndex ~= -1 then 
			CurMainPlayer:moveItem(fromIndex,toIndex,1)
			modelData.resetCountMax = modelData.resetCountMax + 1
			moveCount = moveCount + 1
			if findIndex1 <= ClientBackpack:getShortcutStartIndex() + 7 then 
				findIndex1 = toIndex + 1
			else
				findIndex2 = toIndex + 1
			end 
		else
			endIndex = i 
			break 
		end 
	end
	if endIndex ~= 0 and endIndex ~= #rightGrids then 
		ShowGameTips(self.define.tips6,3)
	end 
	if moveCount == 0 then 
		ShowGameTips(self.define.tips6,3)
	end 
	local newGrids = {}
	for i = 1,#rightGrids do 
		if i >= endIndex then 
			local aIndex = rightGrids[i]:getIndex()
			CurMainPlayer:moveItem(aIndex,aIndex - endIndex + 1,1)
			modelData.resetCountMax = modelData.resetCountMax + 1
			table.insert(newGrids,rightGrids[i])
		end 
	end
	self.model:SetRightLetterGrids(newGrids)
	if bookGrid then 
		self:RemoveItemFromContainer(bookGrid:getIndex() - EDITBOOK_START_INDEX + 1)
		modelData.resetCountMax = modelData.resetCountMax + 1
	end
end