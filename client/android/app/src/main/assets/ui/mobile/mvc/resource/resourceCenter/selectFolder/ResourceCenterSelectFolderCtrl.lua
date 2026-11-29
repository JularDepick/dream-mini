--声明
local ResourceCenterSelectFolderCtrl = Class("ResourceCenterSelectFolderCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceCenterSelectFolderCtrl:Create(param)
	return ClassList["ResourceCenterSelectFolderCtrl"].new(param)
end

--初始化
function ResourceCenterSelectFolderCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	--C++那边定义的资源分类，与菜单顺序对上
	self.define.menuTypes = { MAP_MODEL_CLASS, RES_MODEL_CLASS }
	self.define.menuTitles = { GetS(16100), GetS(16101) }
	--选中库菜单: 1地图，2总库
	self.define.current_menu = 1
	--要展示的资源类型
	self.define.resourceType = CUSTOM_MODEL_TYPE

	--假设文件类型
	self.define.current_label = 1

	--选中文件夹
	self.define.current_folder = 1

	--文件夹数据
	self.define.foldersTable = {}

	--资源列表
	self.define.current_show_resources = {}
	--资源过滤列表
	self.define.filter_show_resources = {}

	--选中资源
	self.define.selected_resources = {}
	--选中资源文件名
	self.define.selected_resources_filenames = {}

	--可以选择资源数量的上限
	self.define.resource_select_limit = 10

	self.define.isInModelMap = false -- 当前打开的地图是否是模板地图

	self.define.loadingLock = false
end

--启动
function ResourceCenterSelectFolderCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ResourceCenterSelectFolderCtrl:Refresh(isNeed)
	self.define.current_menu = 1
	self.define.filter_show_resources = {}
	self.define.loadingLock = false

	local worldDesc = AccountManager:getCurWorldDesc()
	if worldDesc and worldDesc.gwid and worldDesc.pwid then
		self.define.isInModelMap = worldDesc.gwid > 0 or worldDesc.pwid > 0
	end

	-- print("每次打开界面需要处理的工作")
	self.define.incomingParam = self.model:GetIncomingParam()
	self.model:InitMenuData()
	if not isNeed then
		self.model:InitSelectData()
	end
	self.view:InitMenuList()
	self.view:InitTitle()
	self.view:InitTips()

	if self.define.incomingParam.targetType then
		for i,v in ipairs(self.define.menuTypes) do
			if v == self.define.incomingParam.targetType then
				self:SelectMenu(i) 
				break
			end
		end
	else
		self:SelectMenu(1)
	end
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
end

--重置
function ResourceCenterSelectFolderCtrl:Reset()
	-- print("每次关闭界面需要处理的工作")
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
end 

--消息处理
function ResourceCenterSelectFolderCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ResourceCenterSelectFolderCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击左侧菜单
function ResourceCenterSelectFolderCtrl:MenuClicked()
	local id = this:GetClientID()
	if id == self.define.current_menu then
		return
	end
	self:SelectMenu(id)
end

--点击文件夹
function ResourceCenterSelectFolderCtrl:FolderClicked()
	local idx = this:GetClientID()
	if (idx+1) ~= self.define.current_folder then
		self:SelectFolder(idx+1)
	end
end

--点击文件夹勾选框
function ResourceCenterSelectFolderCtrl:FolderSelectClicked()
	local idx = this:GetClientID()
	if (idx+1) ~= self.define.current_folder then
		self:SelectFolder(idx+1)
	end
	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		self:SelectFolderAllResource()
	end
end

--全选或者反选整个文件夹
function ResourceCenterSelectFolderCtrl:SelectFolderAllResource()
	local menuType = self.define.menuTypes[self.define.current_menu]
	local leftCount = self.define.resource_select_limit - self.view:GetSelectedResourceCount()
	local data = self.define.foldersTable[self.define.current_folder]
	if self.define.current_show_resources and #self.define.current_show_resources > 0 then
		local hasSelect = self.view:IsFolderResourceSelected(self.define.current_folder)
		if hasSelect then
			for i,v in ipairs(self.define.current_show_resources) do
				local filename = data:getModelName(v)
				if filename~="" then
					self.define.selected_resources_filenames[filename] = nil
				end
			end
		elseif leftCount>0 then
			for i,v in ipairs(self.define.current_show_resources) do
				local status = data:getResourceLocalStatus(v)
				local filename = data:getModelName(v)
				local resId = data:getNetIdentifier(v)
				if status == UPLOADED_STATUS and not IsResourceInBanResList(resId) and filename~="" and not self.define.selected_resources_filenames[filename] and
					ResourceCenter:checkUploadedResLocalStatus( menuType, filename, self.define.resourceType) then
					self.define.selected_resources_filenames[filename] = 1
					leftCount = leftCount - 1
					if leftCount<=0 then
						ShowGameTips(GetS(16253), 3)
						break
					end
				end
			end
		else
			ShowGameTips(GetS(16253), 3)
		end
		self.view:UpdateResourcesSelectedState()
	end
end

--上传结果回调
function ResourceCenterSelectFolderCtrl:UploadComplete(ret,transData,info)
	self.define.loadingLock = false
	HideNoTransparentLoadLoop()
	if (not ret) or type(ret) ~= 'table' or ret.ret ~= 0 then
		--处理上传未成功的情况
		ShowGameTips(GetS(16123), 3)
	else
		local resId = tostring(AccountManager:getUin()) .. "_" .. ret.id
		local res_size = ret.size
		info.size = res_size or 0
		local folderData = ResourceCenter:getClassInfo(transData.menuType, transData.folderIndex, transData.resType)
		if folderData then
			folderData:setResourceLocalStatus(transData.fileIndex, UPLOADED_STATUS)
			GetInst("ResourceDataManager"):SetResourceStatus(transData.folderIndex, transData.fileName, UPLOADED_STATUS, transData.resType)
			GetInst("ResourceDataManager"):SetResourceID(transData.folderIndex, transData.fileName, resId, transData.resType)
			self.model:RemoveTmpFolderByFileName(transData.fileName)
		end
		if self.define.resource_select_limit > self.view:GetSelectedResourceCount() then
			self.define.selected_resources_filenames[transData.fileName] = 1
		else
			ShowGameTips(GetS(16253), 3)
		end

		self:Refresh(true)
	end
end

--移动到总库的默认文件夹
function ResourceCenterSelectFolderCtrl:MoveOneModelResToTotal(data)
	local resourceData = data.resourceData
	local targetType = data.targetType
	local targetIndex = data.targetIndex
	local resType = data.resType

	--判断当前地图往总库移动的时候，是否达到上限
	if targetType == RES_MODEL_CLASS and resourceData and resourceData.menuType == MAP_MODEL_CLASS then
		if resType == CUSTOM_MODEL_TYPE and not GetInst("ResourceDataManager"):CanAddResIntoPublicRes(1) then
			ShowGameTips(GetS(16153),3)
			return
		elseif resType == ANIMATION_TYPE then
			local currentCount, totalCount = ARMotionCapture:GetMotionFileCount(), GetInst("ResourceDataManager"):GetAnimationLocalFileLimit()
			if (currentCount + 1) > totalCount then
				ShowGameTips(GetS(16153),3)
				return
			end
		end
	end

	local result = false
	if not (self.define.isInModelMap and targetType == RES_MODEL_CLASS and IsResourceInOriginal(resourceData.menuType,resourceData.resType,resourceData.fileName,0)) then
		result = ResourceCenter:moveResToClass(resourceData.menuType,targetType,resourceData.folderIndex,targetIndex,resourceData.fileName,resType)
	else
		--该资源无法同步到总库

	end

	--刷新界面
	local curCustomItemNum = CustomModelMgr:getCustomItemNum()
	local curCostomActorNum = CustomModelMgr:getCustomActorModelNum(MAP_MODEL_CLASS)
	if IsRoomOwner() then
		CustomModelMgr:checkSyncCustomModelData(curCustomItemNum,curCostomActorNum)
		ResourceCenter:syncClassInfoToClient(0)
	end

	if result then
		data.resourceData.menuType = RES_MODEL_CLASS
		local tempFolderIndex, tempFileIndex = self:FindFolderIndexByType(data.resourceData.menuType, CUSTOM_MODEL_TYPE, resourceData.fileName)
		data.resourceData.folderIndex = tempFolderIndex
		data.resourceData.fileIndex = tempFileIndex
		self:UploadOneModelRes(data)
	end
end

--上传模型资源
function ResourceCenterSelectFolderCtrl:UploadOneModelRes(data)
	local resourceData = data.resourceData
	local fileName = resourceData.fileName
	local status = resourceData.resStatus

	--模型资源
	local transData = {}
	if status == CAN_UPLOAD_STATUS and fileName~="" and not IsResourceInUploadQueue(fileName)
			and ResourceCenter:checkUploadedResLocalStatus(resourceData.menuType, fileName, resourceData.resType) then
		if ResourceCenter:hasCustFlag(PUBLIC_LIB, fileName) then
			table.insert(transData, {
				menuType = resourceData.menuType,
				folderIndex = resourceData.folderIndex,
				fileIndex = resourceData.fileIndex,
				fileName = fileName,
				resType = resourceData.resType,
				resStatus = status,
			})
		else
			--
		end
	elseif status == CANNOT_UPLOAD_STATUS then
		ShowGameTips(GetS(16134), 3)
	end

	local centerCtr = GetInst("UIManager"):GetCtrl("ResourceCenter")
	if centerCtr and centerCtr.GetCurUploadResourceCount and  centerCtr.GetUploadResourceLimitCount then
		if centerCtr:GetCurUploadResourceCount(CUSTOM_MODEL_TYPE) >= centerCtr:GetUploadResourceLimitCount(CUSTOM_MODEL_TYPE) then
			-- 上传数量达到上限

			return
		end
	end

	local taskData = transData[1]
	threadpool:work(function ( ... )
		--执行上传
		local needUpLoadFileName = taskData.fileName

		--做个过滤，外部导入模型需要白名单才可以执行上传
		if CanNotBePublishedImportModel(needUpLoadFileName) then
			return
		end

		self.model:GetNeededPackResNames(needUpLoadFileName)
		local needUploadFilesDir = self.model:CopyNeededUploadFilesToTmpFolder("data/custommodel",needUpLoadFileName)
		GetInst("ResourceService"):ReqPreUploadCdnUrl(needUploadFilesDir, taskData)
	end)
end

--根据文件名，查找目标库下的目录索引
function ResourceCenterSelectFolderCtrl:FindFolderIndexByType( resClass, resType, fileName)
	local index = -1
	local foldersNum = ResourceCenter:getResClassNum(resClass, resType)
	for i=1,foldersNum do
		local folderData = ResourceCenter:getClassInfo(resClass, i-1, resType)
		for j=1,folderData:getModelNum() do
			if fileName == folderData:getModelName(j-1) then
				return i-1, j-1
			end
		end
	end
	return index
end

--移动模型资源到总库并上传
function ResourceCenterSelectFolderCtrl:MoveOneModelResAndUpload(data)
	local targetType = self.define.menuTypes[self.define.current_menu]
	if targetType == MAP_MODEL_CLASS then
		--当前地图(先移到总库再上传)
		MessageBox(5,GetS(20141),function(btn)
			if btn == 'left' then
				--先移到总库再上传
				local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder")
				if ctrl and ctrl.MoveOneModelResToTotal then
					ShowNoTransparentLoadLoop()
					self.define.loadingLock = true

					ctrl:MoveOneModelResToTotal(data)

					--超时5秒
					threadpool:work(function()
						threadpool:wait(5)
						if self.define.loadingLock then
							HideNoTransparentLoadLoop()
							self.define.loadingLock = false
						end
					end)
				end
			end
		end,nil,nil,nil,true)

		--self:MoveOneModelResToTotal(data)
	else
		--总库(上传)
		MessageBox(5,GetS(20140),function(btn)
			if btn == 'left' then
				--先上传
				local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder")
				if ctrl and ctrl.UploadOneModelRes then
					ShowNoTransparentLoadLoop()
					self.define.loadingLock = true

					ctrl:UploadOneModelRes(data)

					--超时5秒
					threadpool:work(function()
						threadpool:wait(5)
						if self.define.loadingLock then
							HideNoTransparentLoadLoop()
							self.define.loadingLock = false
						end
					end)
				end
			end
		end,nil,nil,nil,true)

		--self:UploadOneModelRes(data)
	end
end

--点击资源格子选中
function ResourceCenterSelectFolderCtrl:GridSelectClicked()
	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		local idx = this:GetClientID()
		local index = self.define.current_show_resources[idx+1]
		local data = self.define.foldersTable[self.define.current_folder]
		-- 已经上传的才可以选择
		local status = data:getResourceLocalStatus(index)
		if status ~= UPLOADED_STATUS then
			return
		end
		local resId = data:getNetIdentifier(index)
		if IsResourceInBanResList(resId) then
			ShowGameTips(GetS(16359),3)
			return
		end
		-- 导入模型过滤
		local fileName = data:getModelName(index)
		if CanNotBePublishedImportModel(fileName) then
			return
		end
		self:SelectGrid(index)
	end
end

--点击资源格子
function ResourceCenterSelectFolderCtrl:GridClicked()
	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		local idx = this:GetClientID()
		local index = self.define.current_show_resources[idx+1]
		local data = self.define.foldersTable[self.define.current_folder]
		-- 已经上传的才可以选择
		local status = data:getResourceLocalStatus(index)
		local filename = data:getModelName(index)
		local resId = data:getNetIdentifier(index)
		local downuin = data:getDownloadUin(index)
		local menuType = self.define.menuTypes[self.define.current_menu]
		print("ResourceCenterSelectFolderCtrl:GridClicked():--", idx, status, filename)
		if status == UPLOADED_STATUS then
			if IsResourceInBanResList(resId) then
				ShowGameTips(GetS(16359),3)
			elseif CanNotBePublishedImportModel(filename) then
				-- 导入模型过滤
				return
			elseif filename~="" and ResourceCenter:checkUploadedResLocalStatus( menuType, filename, self.define.resourceType) then
				self:SelectGrid(index)
			else
				ShowGameTips(GetS(16136), 3)
			end
		elseif status == PUBLISHED_STATUS then
			if filename~="" and ResourceCenter:checkUploadedResLocalStatus( menuType, filename, self.define.resourceType) then
				ShowGameTips(GetS(16133), 3)
			else
				ShowGameTips(GetS(16136), 3)
			end
		elseif status == CAN_UPLOAD_STATUS then
			--ShowGameTips(GetS(16132), 3)
			local restype = CUSTOM_MODEL_TYPE
			local tempFolderIndex, tempFileIndex = self:FindFolderIndexByType(menuType, restype, filename)
			local transData = {
				menuType = menuType,
				folderIndex = tempFolderIndex,
				fileIndex = tempFileIndex,
				fileName = filename,
				resType = restype,
				resStatus = status,
				resId = resId,
				resdownuin = downuin,
			}
			self:MoveOneModelResAndUpload({
				resType=restype,
				resourceData=transData,
				targetType=RES_MODEL_CLASS, --总库
				targetIndex=0,
			})
		elseif status == CANNOT_UPLOAD_STATUS then
			ShowGameTips(GetS(16134), 3)
		elseif status == DOWNLOAD_STATUS then
			ShowGameTips(GetS(16135), 3)
		end
	end
end

--选择资源
function ResourceCenterSelectFolderCtrl:SelectGrid(index)
	print("ResourceCenterSelectFolderCtrl:SelectGrid(index)---", index)
	print(self.define.selected_resources_filenames)
	local data = self.define.foldersTable[self.define.current_folder]
	local filename = data:getModelName(index)
	if self.define.selected_resources_filenames[filename] then
		self.define.selected_resources_filenames[filename] = nil
	else
		if self.define.resource_select_limit <= self.view:GetSelectedResourceCount() then
			ShowGameTips(GetS(16253), 3)
			return
		end
		self.define.selected_resources_filenames[filename] = 1
	end
	self.view:UpdateResourcesSelectedState()
end


--点击确定
function ResourceCenterSelectFolderCtrl:ConfirmBtnClicked()
	if self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
		if self.define.incomingParam.callback then
			self.define.incomingParam.callback({ targetType=self.define.menuTypes[self.define.current_menu], targetIndex=self.define.current_folder-1 })
		end
	elseif self.define.incomingParam.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		local resTable = {}
		local menuType = self.define.menuTypes[self.define.current_menu]
		for i,v in ipairs(self.define.foldersTable) do
			for j=1,v:getModelNum() do
				local status = v:getResourceLocalStatus(j-1)
				local resId = v:getNetIdentifier(j-1)
				local fileName = v:getModelName(j-1)
				if status == UPLOADED_STATUS and fileName ~= "" and self.define.selected_resources_filenames[fileName] then
					if not CanNotBePublishedImportModel(fileName) then --过滤导入模型
						table.insert(resTable, resId)
					end
				end
			end
		end
		if self.define.incomingParam.callback then
			self.define.incomingParam.callback(resTable)
		end
	end
	self:CloseBtnClicked()
end

--选择分类
function ResourceCenterSelectFolderCtrl:SelectMenu( index )
	self.define.current_menu = index or 1 --默认选第一个
	self.view:ShowMenu(self.define.current_menu)
	--更新文件夹列表
	self.model:ReloadFoldersTable()
	self.view:ReloadFolderList()
	self:SelectFolder(1)
end

--选择文件夹
function ResourceCenterSelectFolderCtrl:SelectFolder( index )
	self.define.current_folder = index or 1
	if self.define.current_folder > #self.define.foldersTable then
		self.define.current_folder = 1
	end
	--更新文件夹列表的选中状态
	self.view:UpdateFolderBtnChecked()
	--刷新资源列表显示
	self.model:ReloadCurrentReourcesTable()
	self.view:ReloadResourceList()
end

------------------------------文件夹列表--start----------------------------------------
function ResourceCenterSelectFolderCtrl:FolderListUpdateCellInfo(tableView, index)
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ResourceCenterSelectFolderFolder" .. uiidx, "ResourceCenterSelectFolderFolderBtnTemplate", "ResourceCenterSelectFolderFolderBox")
		cell:Show()
	else
		cell:Show()
	end		
	self.view:UpdateFolderBtn(cell, index+1)

	return cell
end

function ResourceCenterSelectFolderCtrl:FolderListGetCellCount(tableView)
	--test
	local foldersNum = #self.define.foldersTable
	print("ResourceCenterSelectFolderCtrl:FolderListGetCellCount(tableView) -- ", foldersNum)
	return foldersNum
end

function ResourceCenterSelectFolderCtrl:FolderListGetCellSize(tableView, index)
	return 0, 10, 320, 96
end

function ResourceCenterSelectFolderCtrl:FolderListRecycleCell(tableView, cell)
	if cell then cell:Hide() end
end
------------------------------文件夹列表--end----------------------------------------

------------------------------资源列表--start----------------------------------------
function ResourceCenterSelectFolderCtrl:ResourceListUpdateCellInfo(tableView, index)
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ResourceCenterSelectFolderResource" .. uiidx, "ResourceCenterSelectFolderGridTemplate", "ResourceCenterSelectFolderResourceBox")
		cell:Show()
	else
		cell:Show()
	end
	self.view:UpdateGrid(cell, index+1)

	return cell
end

function ResourceCenterSelectFolderCtrl:ResourceListGetCellCount(tableView)
	local gridNum = #self.define.current_show_resources
	return gridNum
end

function ResourceCenterSelectFolderCtrl:ResourceListGetCellSize(tableView, index)
	local colidx = index%5
	return 9 + colidx*(78+7), 7, 78, 78
end

function ResourceCenterSelectFolderCtrl:ResourceListRecycleCell(tableView, cell)
	if cell then cell:Hide() end
end
------------------------------资源列表--end----------------------------------------