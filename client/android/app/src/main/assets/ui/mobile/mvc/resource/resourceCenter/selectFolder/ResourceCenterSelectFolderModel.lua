--声明
local ResourceCenterSelectFolderModel = Class("ResourceCenterSelectFolderModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterSelectFolderModel:Create(param)
	return ClassList["ResourceCenterSelectFolderModel"].new(param)
end

--初始化
function ResourceCenterSelectFolderModel:Init()
	self.data.tmpFolderNames = {}
end

--初始化显示类型
function ResourceCenterSelectFolderModel:InitMenuData()
	local data = self.data.incomingParam
	self.define.resourceType = data.restype
	if data.uitype == ResourceCenterSelectFolderUIType.SelectFolder then
		self.define.menuTypes = { MAP_MODEL_CLASS, RES_MODEL_CLASS }
		self.define.menuTitles = { GetS(16100), GetS(16101) }
	elseif data.uitype == ResourceCenterSelectFolderUIType.SelectResource then
		self.define.menuTypes = { RES_MODEL_CLASS, MAP_MODEL_CLASS}
		self.define.menuTitles = { GetS(16101), GetS(16100) }
	end

	local openType = GetInst("ResourceDataManager"):GetIsFromLobby();
	if openType == ResourceCenterOpenFrom.FromLobby then
		self.define.menuTypes = { RES_MODEL_CLASS }
		self.define.menuTitles = { GetS(16101) }
	end
end

--初始化已选中资源
function ResourceCenterSelectFolderModel:InitSelectData( ... )
	self.define.selected_resources_filenames = {}
	local tempTable = {}
	local data = self.data.incomingParam.selectRes

	if data and next(data) then
		for i,v in ipairs(data) do
			tempTable[v] = 1
		end
		for i,v in ipairs(self.define.menuTypes) do
			local foldersNum = ResourceCenter:getResClassNum(v, self.define.resourceType)
			for j=1,foldersNum do
				local folderData = ResourceCenter:getClassInfo(v, j-1, self.define.resourceType)
				local resourceNum = folderData:getModelNum()
				for k=1,resourceNum do
					local status = folderData:getResourceLocalStatus(k-1)
					local resId = folderData:getNetIdentifier(k-1)
					if status == UPLOADED_STATUS and tempTable[resId] then
						--导入模型过滤
						local fileName = folderData:getModelName(k-1)
						if CanNotBePublishedImportModel(fileName) then
							self.define.selected_resources_filenames[fileName] = nil
						else
							self.define.selected_resources_filenames[fileName] = 1
						end
					end
				end
			end
		end
	end
end

--重新读取文件夹数据
function ResourceCenterSelectFolderModel:ReloadFoldersTable()
	self.define.foldersTable = {}
	local resClass = self.define.menuTypes[self.define.current_menu]
	local resType = self.define.resourceType
	local foldersNum = ResourceCenter:getResClassNum(resClass, resType)
	for i=1,foldersNum do
		table.insert(self.define.foldersTable, ResourceCenter:getClassInfo(resClass, i-1, resType))
	end
	-- print("ResourceCenterSelectFolderModel:ReloadFoldersTable() -- ", resClass, resType, foldersNum)
	-- print(self.define.foldersTable)
end

--更新当前资源列表索引
function ResourceCenterSelectFolderModel:ReloadCurrentReourcesTable()
	local data = self.define.foldersTable[self.define.current_folder]
	self.define.current_show_resources = {}
	if self.define.current_menu == RES_MODEL_CLASS then
		self.define.filter_show_resources = {}
	end
	if data then
		local resNum = data:getModelNum()
		local index = 1
		for i=1,resNum do
			local status = data:getResourceLocalStatus(i-1)
			local resId = data:getNetIdentifier(i-1)
			local filename = data:getModelName(i-1)
			local menuType = self.define.menuTypes[self.define.current_menu]
			if status == CAN_UPLOAD_STATUS or (status == UPLOADED_STATUS and not IsResourceInBanResList(resId) and
					filename~="" and ResourceCenter:checkUploadedResLocalStatus( menuType, filename, self.define.resourceType)) then
				--CanNotBePublishedImportModel(filename) -- 导入模型过滤
				if not self.define.filter_show_resources[filename] then
					self.define.current_show_resources[index] = i-1 --C++的索引是从0开始的
					self.define.filter_show_resources[filename] = 1
					index = index + 1
				end
			end
		end
	end
end

function ResourceCenterSelectFolderModel:GetSrcSubFolderBySuffix(neededUploadFileInfo)
	if 3 == neededUploadFileInfo.type then
		return "fully/packing",".pfcm"
	elseif 2 == neededUploadFileInfo.type then
		return "fully",".fcm"
	elseif 1 == neededUploadFileInfo.type then
		return "actormodelmf",".mf"
	elseif 0 == neededUploadFileInfo.type then
		return "",".cm"
	elseif 4 == neededUploadFileInfo.type then
		return "import", ".icm"
	end
end

function ResourceCenterSelectFolderModel:RemoveTmpFolderByFileName(filename)
	local num = #self.data.tmpFolderNames
	for i = 1,num do
		local tdir = self.data.tmpFolderNames[i]
		if tdir.select_file_name == filename and gFunc_isStdioDirExist(tdir.tmpDir) then
			gFunc_deleteStdioDir(tdir.tmpDir)
			return
		end
	end
end

function ResourceCenterSelectFolderModel:GetFullyBoneModels(boneUserData)
	if boneUserData then
		local childbone_num = boneUserData:getChildBoneDataNum()
		for k = 1,childbone_num do
			local subboneUserData = boneUserData:getChildBoneDat(k-1)
			if subboneUserData then
				self:GetFullyBoneModels(subboneUserData)
			end
		end
		if type(boneUserData.model) == 'string' and boneUserData.model ~= "" then
			local iteminfo = {name=boneUserData.model,type = 0}
			table.insert(self.data.neededPackResFileNames,iteminfo)
		end
	end
end

function ResourceCenterSelectFolderModel:GetNeededPackResNames(filename)
	print("ResourceCenterModel:GetNeededPackResNames(filename) --- ")
	self.data.neededPackResFileNames = {}
	local customModel = CustomModelMgr:getCustomModel(RES_MODEL_CLASS, filename);
	if not customModel then
		local actorModelData = CustomModelMgr:findCustomActorModelData(RES_MODEL_CLASS, filename)
		if actorModelData then
			local num = CustomModelMgr:getCustomActorSubModelNum(actorModelData);
			if num > 0 then
				for i = 1,num do
					local models_num = CustomModelMgr:getCustomActorSubModelCostomModelNum(actorModelData,i-1)
					for k = 1,models_num do
						local subModelFileName = CustomModelMgr:getCustomActorSubModelCostomModelNameByIndex(actorModelData,(i-1),(k-1))
						if type(subModelFileName) == 'string' and subModelFileName ~= "" then
							local iteminfo = {name=subModelFileName,type = 0}
							table.insert(self.data.neededPackResFileNames,iteminfo)
						end
					end
				end
			end
			local iteminfo = {name=filename,type = 1}
			table.insert(self.data.neededPackResFileNames,iteminfo)
		else
			local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(RES_MODEL_CLASS, filename, true);
			if fullyCustomModel then
				local fullyType = fullyCustomModel:getModelType()
				local cmFileNum = fullyCustomModel:getBoneDataNum()
				if cmFileNum > 0 then
					for i = 1,cmFileNum do
						local boneUserData = fullyCustomModel:getBoneDataByIndex(i-1)
						self:GetFullyBoneModels(boneUserData)
					end
				end
				if fullyType == FULLY_PACKING_CUSTOM_MODEL then
					local iteminfo = {name=filename,type = 3}
					table.insert(self.data.neededPackResFileNames,iteminfo)
				else
					local iteminfo = {name=filename,type = 2}
					table.insert(self.data.neededPackResFileNames,iteminfo)
				end
			else
				local importCustomModel = ImportCustomModelMgr:findImportCustomModel(RES_MODEL_CLASS, filename)
				if importCustomModel then
					local importType = importCustomModel:getModelType()
					local iteminfo = {name=filename,type=4}
					table.insert(self.data.neededPackResFileNames,iteminfo)
				end
			end
		end
	else
		local iteminfo = {name=filename,type = 0}
		table.insert(self.data.neededPackResFileNames,iteminfo)
	end
	self.data.selectFilenName = filename
	return self.data.neededPackResFileNames
end

function ResourceCenterSelectFolderModel:CopyNeededUploadFilesToTmpFolder(path,filename)
	print("ResourceCenterModel:CopyNeededUploadFilesToTmpFolder(path,filename)",path,filename)
	local num = #self.data.neededPackResFileNames
	if num == 0 then
		print("not have select customModels!!!")
		return
	end
	local tmpFolderName = path .."/".. filename .. "/"
	local retDir = path .."/".. filename
	--建立目录
	if not gFunc_isStdioDirExist( tmpFolderName ) then
		gFunc_makeStdioDir( tmpFolderName)
		local info = {select_file_name=filename,tmpDir=tmpFolderName}
		table.insert(self.data.tmpFolderNames,info)
	end
	--copy files to tmp file
	for i = 1, num do
		local neededUploadFileInfo =  self.data.neededPackResFileNames[i]
		local suffixFolder,suffix = self:GetSrcSubFolderBySuffix(neededUploadFileInfo)
		local src_copy_path = path .. "/" .. neededUploadFileInfo.name .. suffix
		if suffixFolder ~= "" then
			src_copy_path = path .. "/" .. suffixFolder .. "/" .. neededUploadFileInfo.name .. suffix
		end
		local dest_copy_path = tmpFolderName .. neededUploadFileInfo.name .. suffix
		local ret = ResourceCenter:copyNeededUploadFileToTempFolder(src_copy_path,dest_copy_path)
		if not ret then
			Log("copy occurs error,file src_copy_path:" .. src_copy_path)
			Log("copy occurs error,dest_copy_path:" .. dest_copy_path)
		end

		--文件夹一个模型有多个文件，需要再拷贝zip
		if suffixFolder == "import" then
			local src_copy_pathsub = path .. "/" .. suffixFolder .. "/" .. neededUploadFileInfo.name .. ".zip"
			local dest_copy_pathsub = tmpFolderName .. neededUploadFileInfo.name .. ".zip"
			ret = ResourceCenter:copyNeededUploadFileToTempFolder(src_copy_pathsub,dest_copy_pathsub)
			if not ret then
				Log("copy occurs error,file src_copy_pathsub:" .. src_copy_pathsub)
				Log("copy occurs error,dest_copy_pathsub:" .. dest_copy_pathsub)
			end
		end
	end
	return retDir
end