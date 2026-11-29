--声明
local ResourceCenterSelectFolderView = Class("ResourceCenterSelectFolderView",ClassList["UIBaseView"])

--创建
function ResourceCenterSelectFolderView:Create(param)
	return ClassList["ResourceCenterSelectFolderView"].new(param)
end

--初始化
function ResourceCenterSelectFolderView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.TitleName = self:GetChild("TitleName", self.root)
	self.TitleName:SetWidth(750)
	self.Tips = self:GetChild("Tips",self.root)
	self.MenuList = self:GetChild("MenuList", self.root)
	self.MenuTable = { self:GetChild("Menu1",self.MenuList), self:GetChild("Menu2",self.MenuList)}

	self.FolderBox = self:GetChild("FolderBox", self.root)

	self.ResourceBox = self:GetChild("ResourceBox", self.root)

	self.EmptyIcon = self:GetChild("EmptyIcon", self.root)
	self.EmptyTips = self:GetChild("EmptyTips", self.root)
end

function ResourceCenterSelectFolderView:RefreshMenuList(openType)
	if openType == ResourceCenterOpenFrom.FromLobby then
		self.MenuTable = { self:GetChild("Menu2",self.MenuList)}
	else
		self.MenuTable = { self:GetChild("Menu1",self.MenuList), self:GetChild("Menu2",self.MenuList)}
	end
end

--初始化左侧菜单
function ResourceCenterSelectFolderView:InitMenuList( ... )
	local data = self.define.menuTitles
	for i,v in ipairs(self.MenuTable) do
		if data and data[i] then
			v:Show()
			self:GetChild("Name", v):SetText(data[i])
		else
			v:Hide()
		end
	end
end

--初始化标题
function ResourceCenterSelectFolderView:InitTitle()
	local data = self.define.incomingParam.textTitle
	if data and type(data) == "string" then
		self.TitleName:SetText(data)
	end
end

--初始化提示
function ResourceCenterSelectFolderView:InitTips()
	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		self.Tips:Show()
	else
		self.Tips:Hide()
	end
	self:UpdateResourcesSelectedState()
end

--显示库菜单
function ResourceCenterSelectFolderView:ShowMenu( index )
	for i,v in ipairs(self.MenuTable) do
		if i==index then
			self:GetChild("Checked", v):Show()
		else
			self:GetChild("Checked", v):Hide()
		end
	end
end

--加载文件夹列表
function ResourceCenterSelectFolderView:ReloadFolderList()
	self.FolderBox:initData(320, 380, 4, 1)
end

--刷新单个文件夹页签显示
function ResourceCenterSelectFolderView:UpdateFolderBtn( cell, index )
	local ui_name = self:GetChild("Title", cell)
	local ui_filesTip = self:GetChild("ResourceNum", cell)
	local ui_iconfolder = self:GetChild("FolderIcon", cell)
	local ui_select = self:GetChild("Select", cell)
	ui_select:SetClientID(index - 1)
	local ui_bkgchecked = self:GetChild("SelectBkgChecked", cell)
	local ui_tick = self:GetChild("SelectTick", cell)
	local ui_checked = self:GetChild("Checked", cell)
	local menuType = self.define.menuTypes[self.define.current_menu]

	ui_bkgchecked:Hide()
	ui_tick:Hide()
	ui_checked:Hide()
	for i=1,9 do
		self:GetChild("Resource"..i, cell):Hide()
	end

	--自然文件夹
	local data = self.define.foldersTable[index]
	if not data then
		print("ResourceCenterSelectFolderView:UpdateFolderBtn( cell, index ) no data ---------")
		return
	end

	print("ResourceCenterSelectFolderView:UpdateFolderBtn( cell, index ) --- ", self.define.incomingParam.uitype, ResourceCenterSelectFolderUIType.SelectFolder)
	if index == self.define.current_folder then
		ui_checked:Show()
		if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
			ui_bkgchecked:Show()
			ui_tick:Show()
		else
		end
	end
	for i=1,9 do
		if i<= data:getModelNum() then
			self:GetChild("Resource"..i, cell):Show()
			ResourceCenterSetResIcon(menuType, self:GetChild("Resource"..i.."Icon", cell), data:getModelName(i-1), self.define.resourceType)
		else
			break
		end
	end
	local str = GetS(20142, data:getModelNum())
	local filteredClassName = DefMgr:filterString(data.classname)
	--ui_name:SetText(data.classname)
	ui_name:SetText(filteredClassName)
	if index == 1 then
		ui_name:SetText(GetS(3462))
	end
	ui_filesTip:Show()
	ui_filesTip:SetText(str)
	if data:getModelNum() > 0 then
		ui_iconfolder:Hide()
	else
		ui_iconfolder:Show()
	end
end

--更新文件夹列表的选中状态
function ResourceCenterSelectFolderView:UpdateFolderBtnChecked()
	for i=1, #self.define.foldersTable do
		local cell = self.FolderBox:cellAtIndex(i-1)
		if cell then
			local ui_checked = self:GetChild("Checked", cell)
			local ui_bkgchecked = self:GetChild("SelectBkgChecked", cell)
			local ui_tick = self:GetChild("SelectTick", cell)
			if i == self.define.current_folder then
				ui_checked:Show()
				if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
					ui_bkgchecked:Show()
					ui_tick:Show()
				else
				end
			else
				ui_checked:Hide()
				if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
					ui_bkgchecked:Hide()
					ui_tick:Hide()
				else
				end
			end
		end
	end
end

--刷新资源列表
function ResourceCenterSelectFolderView:ReloadResourceList()
	self.ResourceBox:initData(436, 380, 5, 5)
	local gridNum = #self.define.current_show_resources
	if gridNum > 0 then
		self.EmptyIcon:Hide()
		self.EmptyTips:Hide()
	else
		self.EmptyIcon:Show()
		self.EmptyTips:Show()
		if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
			self.EmptyTips:SetText(GetS(16132))
		else
			self.EmptyTips:SetText(GetS(16145))
		end
	end
end

--刷新资源格子
function ResourceCenterSelectFolderView:UpdateGrid( cell, index )
	local idx = self.define.current_show_resources[index]
	local ui_selectbtn = self:GetChild("Select", cell)
	local ui_icon = self:GetChild("Icon", cell)
	local data = self.define.foldersTable[self.define.current_folder]
	local menuType = self.define.menuTypes[self.define.current_menu]
	local fileName = data:getModelName(idx)
	local resType = self.define.resourceType
	ResourceCenterSetResIcon(self.define.menuTypes[self.define.current_menu], ui_icon, fileName, resType)
	self:UpdateGridResState(cell, idx)

	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
		ui_selectbtn:Hide()
	elseif self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		ui_selectbtn:Hide()
		ui_selectbtn:SetClientID(index - 1)
		local ui_bkgchecked = self:GetChild("Checked", ui_selectbtn)
		local ui_tick = self:GetChild("Tick", ui_selectbtn)
		if self.define.selected_resources_filenames[fileName] then
			ui_bkgchecked:Show()
			ui_tick:Show()
		else
			ui_bkgchecked:Hide()
			ui_tick:Hide()
		end
		-- 已经上传的才可以选择
		local status = data:getResourceLocalStatus(idx)
		print("ResourceCenterSelectFolderView:UpdateGrid( cell, index )", status, idx)
		if status == UPLOADED_STATUS and fileName~="" and ResourceCenter:checkUploadedResLocalStatus(menuType, fileName, resType) then
			ui_selectbtn:Show()
			if IsResourceInBanResList(resId) then
				--违禁资源
				ui_selectbtn:Hide()
			elseif CanNotBePublishedImportModel(fileName) then
				--不可以发布导入模型资源
				ui_selectbtn:Hide()
			end
		end
	end
	
end

--刷新资源选中状态
function ResourceCenterSelectFolderView:UpdateResourcesSelectedState()
	for i,v in ipairs(self.define.current_show_resources) do
		local cell = self.ResourceBox:cellAtIndex(i-1)
		if cell then
			local ui_selectbtn = self:GetChild("Select", cell)
			local ui_bkgchecked = self:GetChild("Checked", ui_selectbtn)
			local ui_tick = self:GetChild("Tick", ui_selectbtn)
			local data = self.define.foldersTable[self.define.current_folder]
			local filename = data:getModelName(v)
			if self.define.selected_resources_filenames[filename] then
				ui_bkgchecked:Show()
				ui_tick:Show()
			else
				ui_bkgchecked:Hide()
				ui_tick:Hide()
			end
		end
	end

	for i,v in ipairs(self.define.foldersTable) do
		local cell = self.FolderBox:cellAtIndex(i-1)
		if cell then
			local ui_bkgchecked = self:GetChild("SelectBkgChecked", cell)
			local ui_tick = self:GetChild("SelectTick", cell)
			if self:IsFolderResourceSelected(i) then
				ui_bkgchecked:Show()
				ui_tick:Show()
			else
				ui_bkgchecked:Hide()
				ui_tick:Hide()
			end 
		end
	end
	
	self.Tips:SetText(GetS(16252, self:GetSelectedResourceCount()))
end

--已选中资源的总数
function ResourceCenterSelectFolderView:GetSelectedResourceCount()
	local selected_count = 0
	for k,v in pairs(self.define.selected_resources_filenames) do
		if v then
			selected_count = selected_count + 1
		end
	end
	return selected_count
end

--标记选中用的key
function ResourceCenterSelectFolderView:GetResourceKey( folderidx, grididx )
	return folderidx .."-".. grididx
end

--某个文件夹是否全选了
function ResourceCenterSelectFolderView:IsFolderResourceAllSelected( folderidx )
	local hasAllSelect = true 
	local data = self.define.foldersTable[folderidx]
	if data:getModelNum() <= 0 then
		hasAllSelect = false
	else
		for i,v in ipairs(data:getModelNum()) do
			local filename = data:getModelName(i-1)
			if not self.define.selected_resources_filenames[filename] then
				hasAllSelect = false 
				break
			end
		end
	end
	return hasAllSelect
end

--某个文件夹是否有选中
function ResourceCenterSelectFolderView:IsFolderResourceSelected( folderidx )
	local hasSelect = false 
	local data = self.define.foldersTable[folderidx]
	if data:getModelNum() <= 0 then
		hasSelect = false
	else
		for i=1,data:getModelNum() do
			local filename = data:getModelName(i-1)
			if self.define.selected_resources_filenames[filename] then
				hasSelect = true 
				break
			end
		end
	end
	return hasSelect
end

--更新单个格子资源状态
function ResourceCenterSelectFolderView:UpdateGridResState( cell, index )
	if not cell then
		return
	end
	local menuType = self.define.menuTypes[self.define.current_menu]
	local resType = self.define.resourceType
	local folderData = self.define.foldersTable[self.define.current_folder]
	local status = folderData:getResourceLocalStatus(index)
	local filename = folderData:getModelName(index)
	local resId = folderData:getNetIdentifier(index)
	print("ResourceCenterSelectFolderView:UpdateGridResState( cell, index ) -- ", index, status, filename)
	local downuin = folderData:getDownloadUin(index)
	if self.define.isInModelMap == true and IsResourceInOriginal(menuType,resType,filename,downuin) then
		status = MAPORIGINAL_STATUS -- 枚举类型 模板地图原有资源
	end

	UpdateResourceGridStatus(cell, menuType, resType, status, resId, filename)
end

