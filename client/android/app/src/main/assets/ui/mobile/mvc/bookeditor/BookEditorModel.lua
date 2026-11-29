--声明
local BookEditorModel = Class("BookEditorModel",ClassList["UIBaseModel"])

--创建
function BookEditorModel:Create(param)
	return ClassList["BookEditorModel"].new(param)
end

--初始化
function BookEditorModel:Init()
	self.data.isCreateData = false 
end

--初始化数据
function BookEditorModel:InitData(isInitBookData)
	--当前操作类型
	self.data.curHandleType = 0
	--书籍信息是否可编辑
	self.data.isEditable = false  
	--重置个数
	self.data.resetCountMax = 0
	self.data.resetCount = 0

	--编书数据
	if isInitBookData then
		self.data.editData = {}
	end 
	--当前书本
	if isInitBookData then 
		self.data.editData.bookName = GetS(6984,AccountManager:getNickName())
		self.data.editData.editorName = AccountManager:getNickName()
		self.data.editData.details = ""
	end
	--格子数据
	self:UpdateGridData(self.define.handleType.edit)
	--拆书数据
	if isInitBookData then 
		self.data.splitData = {}
	end 
	--当前书本
	if isInitBookData then   
		self.data.splitData.bookName = ""
		self.data.splitData.editorName = ""
		self.data.splitData.details = ""
	end
	--格子数据
	self:UpdateGridData(self.define.handleType.split)
	--数据初始化完成
	self.data.isCreateData = true 
end

--更新物品格子数据
function BookEditorModel:UpdateGridData(handleType)
	if handleType == self.define.handleType.edit then 
		--左边信件（快捷栏容器+背包容器）
		self.data.editData.leftLetterGrids = {}
		for i = 1,MAX_SHORTCUT do 
			local index = i - 1 + ClientBackpack:getShortcutStartIndex() 
			local grid = ClientBackpack:index2Grid(index)
			local itemId = grid:getItemID()
			if itemId == self.define.letterId and GetInst("UIManager"):GetCtrl("BookEditor"):IsWritedLetter(index) then 
				table.insert(self.data.editData.leftLetterGrids,grid)
			end 
		end 
		for i = 1,BACK_PACK_GRID_MAX do
			local index = i - 1 + BACKPACK_START_INDEX 
			local grid = ClientBackpack:index2Grid(index)
			local itemId = grid:getItemID()
			if itemId == self.define.letterId and GetInst("UIManager"):GetCtrl("BookEditor"):IsWritedLetter(index) then 
				table.insert(self.data.editData.leftLetterGrids,grid)
			end 
		end
		--右边信件（编书台容器1）
		self.data.editData.rightLetterGrids = {}
		for i = 1,self.define.gridMaxCount do
			if i >= self.define.gridLetterStartIndex1 and i < self.define.gridBookStartIndex1 then
				local index = i - 1 + EDITBOOK_START_INDEX 
				local grid = ClientBackpack:index2Grid(index)
				local itemId = grid:getItemID()
				if itemId == self.define.letterId then
					table.insert(self.data.editData.rightLetterGrids,grid)
				end 
			end  
		end
		local bookIndex1 = self.define.gridBookStartIndex1 - 1 + EDITBOOK_START_INDEX
		local grid1 = ClientBackpack:index2Grid(bookIndex1)
		local itemId = grid1:getItemID()
		if itemId == self.define.bookId then
			self.data.editData.bookGrid = grid1 
		elseif itemId == 0 then
			self.data.editData.bookGrid = nil 
		end  
	else
		--左边书本（快捷栏容器+背包容器）
		self.data.splitData.leftBookGrids = {}
		for i = 1,MAX_SHORTCUT do 
			local index = i - 1 + ClientBackpack:getShortcutStartIndex() 
			local grid = ClientBackpack:index2Grid(index)
			local itemId = grid:getItemID()
			if itemId == self.define.bookId then 
				table.insert(self.data.splitData.leftBookGrids,grid)
			end 
		end
		for i = 1,BACK_PACK_GRID_MAX do
			local index = i - 1 + BACKPACK_START_INDEX 
			local grid = ClientBackpack:index2Grid(index)
			local itemId = grid:getItemID()
			if itemId == self.define.bookId then 
				table.insert(self.data.splitData.leftBookGrids,grid)
			end 
		end
		--右边信件（编书台容器2）
		self.data.splitData.rightLetterGrids = {}
		for i = 1,self.define.gridMaxCount do
			if i >= self.define.gridLetterStartIndex2 and i < self.define.gridBookStartIndex2 then
				local index = i - 1 + EDITBOOK_START_INDEX 
				local grid = ClientBackpack:index2Grid(index)
				local itemId = grid:getItemID()
				if itemId == self.define.letterId then
					table.insert(self.data.splitData.rightLetterGrids,grid)
				end 
			end  
		end
		local bookIndex2 = self.define.gridBookStartIndex2 - 1 + EDITBOOK_START_INDEX
		local grid2 = ClientBackpack:index2Grid(bookIndex2)
		local itemId = grid2:getItemID()
		if itemId == self.define.bookId then
			self.data.splitData.bookGrid = grid2 
			GetInst("UIManager"):GetCtrl("BookEditor"):ResetBookShow(self.define.handleType.split)
		elseif itemId == 0 then
			self.data.splitData.bookGrid = nil 
			GetInst("UIManager"):GetCtrl("BookEditor"):ClearBookShow(handleType)
		end 
	end 
end

--获取当前的选择类型
function BookEditorModel:GetSelectHandleType()
	return self.data.curHandleType
end

--设置当前的选择类型
function BookEditorModel:SetSelectHandleType(selectHandleType)
	self.data.curHandleType = selectHandleType
end

--获取标题信息
function BookEditorModel:GetIsCreateData()
	return self.data.isCreateData
end

--设置标题信息
function BookEditorModel:SetIsCreateData(isCreateData)
	self.data.isCreateData = isCreateData
end

--获取当前编辑框是否可编辑
function BookEditorModel:GetIsEditable()
	return self.data.isEditable
end

--设置当前编辑框是否可编辑
function BookEditorModel:SetIsEditable(isEditable)
	self.data.isEditable = isEditable
end

--设置编书状态下的书名
function BookEditorModel:SetEditBookName(bookName)
	self.data.editData.bookName = bookName
end

--设置编书状态下的作者名
function BookEditorModel:SetEditEditorName(editorName)
	self.data.editData.editorName = editorName
end

--设置编书状态下的书本简介信息
function BookEditorModel:SetEditDetail(details)
	self.data.editData.details = details
end

--设置拆书状态下的书名
function BookEditorModel:SetSplitBookName(bookName)
	self.data.splitData.bookName = bookName
end

--设置拆书状态下的作者名
function BookEditorModel:SetSplitEditorName(editorName)
	self.data.splitData.editorName = editorName
end

--设置拆书状态下的书本简介信息
function BookEditorModel:SetSplitDetail(details)
	self.data.splitData.details = details
end

--设置编书状态下的所有书本信息
function BookEditorModel:SetEditBookInfo(bookGrid,bookName,editorName,details)
	self.data.editData.bookGrid = bookGrid 
	self.data.editData.bookName = bookName
	self.data.editData.editorName = editorName
	self.data.editData.details = details
end

--设置拆书状态下的所有书本信息
function BookEditorModel:SetSplitBookInfo(bookGrid,bookName,editorName,details)
	self.data.splitData.bookGrid = bookGrid 
	self.data.splitData.bookName = bookName
	self.data.splitData.editorName = editorName
	self.data.splitData.details = details
end

--设置编书状态下右边栏数据
function BookEditorModel:SetRightLetterGrids(newGrids)
	if self.data.curHandleType == self.define.handleType.edit then
		self.data.editData.rightLetterGrids = newGrids 
	else
		self.data.splitData.rightLetterGrids = newGrids
	end 
end