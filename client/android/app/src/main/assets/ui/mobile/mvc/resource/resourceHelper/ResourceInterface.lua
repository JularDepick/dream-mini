--此文件用来与C++交互

--初始化
ResourceIsInited = false
zip_passwd_part2 = "436"
ResourceZipUserPasswd = true
function ResourceInit()
	if not ResourceIsInited then 
		--只初始化一次
		ResourceIsInited = true
		--初始化配置信息
		GetInst("ResourceConfig"):InitCfg()
	end
end 

--切换账号后重置
function ResourceReset()
	--清理下数据
	GetInst("ResourceService"):ClearServerData()
	--重新拉取我的页签数据
	GetInst("ResourceService"):InitResShopMineData()

end

--重置小截图zip dir
function ResetResShopZipDir()
	--删除压缩文件和被压缩的文件夹
	local def = GetInst("ResourceService"):GetDef()
	if not def then return end

	local filepath = def.zipDir..".zip"
	if gFunc_isStdioDirExist(def.zipDir) then
		gFunc_deleteStdioDir(def.zipDir)
	end

	if gFunc_isStdioFileExist(filepath) then
		gFunc_deleteStdioFile(filepath)
	end

	--重新创建resshop文件夹
	gFunc_makeStdioDir(def.zipDir.."/")
end

--重置小截图zip dir
function DoResShopZipAndUpload(data, callback)
	if not data or not data.skuinfo or not data.skuinfo.src_list then
		if callback then
			callback(-1)
		end
		return
	end
	
	local reslist = utils.split(data.skuinfo.src_list, ",")
	for i = 1,#reslist do 
		if not GetInst("ResourceDataManager"):CreateCustomResImage(reslist[i], GetInst("ResourceService"):GetGenThumbnailPath(i .. ".png")) then
			if callback then
				callback(-1)
			end
			return
		end
	end 

	if not CSOWorld or not CSOWorld.zipStdioDir2File then return -1 end
	local def = GetInst("ResourceService"):GetDef()
	if not def then
		if callback then
			callback(-1)
		end
		return
	end
	
	local filepath = def.zipDir..".zip"
	if not gFunc_isStdioDirExist(def.zipDir) or not gFunc_isStdioFileExist(def.zipDir.."/1.png") then
		if callback then
			callback(-1)
		end
		return
	end

	if gFunc_isStdioFileExist(filepath) then
		gFunc_deleteStdioFile(filepath)
	end

	--压缩
	ret = CSOWorld:zipStdioDir2File(def.zipDir, filepath)
    if ret ~= 0 then
        print("enter here DoZipAndUpload zip dir fail")
        if callback then
			callback(ret)
		end
        return
    end

    local md5 = gFunc_getBigFileMd5(filepath)
    if not (md5 and #md5 > 10) then
		print( "enter here DoZipAndUpload md5 error" )
		if callback then
			callback(2)
		end
		return
	end

	if callback then
		data.md5 = md5
		callback(0, data)
	end
end

--压缩打包插件包的预览资源图片
function DoPluginPreviewResZipAndUpload(data, callback)
	if not data or not data.skuinfo or not data.skuinfo.uuid then
		if callback then
			callback(-1)
		end
		return
	end

	if not CSOWorld or not CSOWorld.zipStdioDir2File then return -1 end
	local def = GetInst("ResourceService"):GetDef()
	if not def then
		if callback then
			callback(-1)
		end
		return
	end

	local resDir = string.format(def.previewPluginZipDir, data.skuinfo.uuid)
	local filepath = def.zipDir..".zip"
	if not gFunc_isStdioDirExist(resDir) then--or not gFunc_isStdioFileExist(def.zipDir.."/1.png") then
		if callback then
			callback(-1)
		end
		return
	end

	if gFunc_isStdioFileExist(filepath) then
		gFunc_deleteStdioFile(filepath)
	end

	--压缩
	ret = CSOWorld:zipStdioDir2File(resDir, filepath)
	if ret ~= 0 then
		print("enter here DoZipAndUpload zip dir fail")
		if callback then
			callback(ret)
		end
		return
	end

	local md5 = gFunc_getBigFileMd5(filepath)
	if not (md5 and #md5 > 10) then
		print( "enter here DoZipAndUpload md5 error" )
		if callback then
			callback(2)
		end
		return
	end

	if callback then
		data.md5 = md5
		callback(0, data)
	end
end

function UpdateSkuTime(delta)
	if GetInst("ResourceService") then 
		GetInst("ResourceService"):UpdateThumbnailDownload(delta)
		GetInst("ResourceService"):UpdateSkuDownload(delta)
	end 
end

--商品的下载状态
SkuDownloadStatus = 
{
	Download = 1,       --可下载
	Downloading = 2,    --下载中
	AlreadyDownload = 3,--已下载
	PauseDownload = 4,  --暂停中（预留 暂时没用到）
}

--商品状态
SkuStatus =
{
	ReviewPass = 1,     --审核通过
	Review = 2,         --审核中
	BreakRule = 3,      --违规
	ReviewFail = 4,     --审核失败
	Lock = 5,           --需要解锁
	Updating = 6,		--更新中
	BeModified = 7,		--待修改
}

--商品类型
SkuType =
{
	model = 1,			--模型
	plugin = 2,			--插件包
	bluePrint = 3,		--蓝图
}

function GetSkuStatus(skuid)
	local status = SkuStatus.ReviewPass
	local skuInfo = GetInst("ResourceService"):GetSkuInfo(skuid)
	if not skuInfo then
		return status
	end

	if skuInfo.open_svr ~= nil then
		if skuInfo.open_svr == 0 then--审核中
			skuInfo.status = SkuStatus.Review
		elseif skuInfo.open_svr == 15 then--更新中
			skuInfo.status = SkuStatus.Updating
		elseif skuInfo.open_svr == 16 then--待修改
			skuInfo.status = SkuStatus.BeModified
		elseif skuInfo.open_svr == 10 or skuInfo.open_svr == 91 then--审核成功
			skuInfo.status = SkuStatus.ReviewPass
		elseif skuInfo.open_svr == 81 or skuInfo.open_svr == 82 then--审核失败
			skuInfo.status = SkuStatus.ReviewFail
		elseif skuInfo.open_svr >= 92 then--违规
			skuInfo.status = SkuStatus.BreakRule
		end
	end

	local selectCostTypeDef = GetInst("ResourceDataManager").define.selectCostType
	if skuInfo.status == SkuStatus.ReviewPass and type(skuInfo.fee_type) == 'number' and skuInfo.fee_type > selectCostTypeDef.free then
		local isload = (GetInst("ResourceService"):CheckIfInBuyList(skuid) >= 0)
		local isSer = (GetInst("ResourceService"):CheckIfInSerBuyList(skuid) >= 0)
		if not isload and not isSer then
			skuInfo.status = SkuStatus.Lock
		end
	end

	status = skuInfo.status
	return status
end

--商品是否违规状态
function IsBreakRuleStatus(skuid)
	local status = GetSkuStatus(skuid)
	if status == SkuStatus.BreakRule then
		return true
	end

	return false
end

--获取商品状态 目前只有前三个状态可用
function GetSkuDownloadStatus(skuid)
	local status = SkuDownloadStatus.Download
	local skuInfo = GetInst("ResourceService"):GetSkuInfo(skuid)
	if not skuInfo then
		return status
	end

	status = skuInfo.downloadstatus
	if type(status) == 'number' and status ~= SkuDownloadStatus.AlreadyDownload then
		return status
	end

	status = SkuDownloadStatus.Download
	local isload = (GetInst("ResourceService"):CheckIfInBuyList(skuid) >= 0)
	if isload then
		-- local reslist = GetInst("ResourceService"):GetSkuResourceInfo(skuid, true)
		local reslist = GetInst("ResourceService"):GetSkuResourceInfo(skuid) --做个修改，扩展插件包
		local checktab = GetInst("ResourceDataManager"):CheckResLocalStatus(reslist)
		local isdownload = true
		for i=1,#reslist do
			if not checktab[reslist[i].id] then
				isdownload = false
				break
			end
		end

		if isdownload then
			status = SkuDownloadStatus.AlreadyDownload
		end
	end

	skuInfo.downloadstatus = status
	return status
end

function DoDownloadSku(skuid, userdata, callback, needUpdate)
	if not CheckUin() then return end
	local downloadstatus = GetSkuDownloadStatus(skuid)
	local status = GetSkuStatus(skuid)
	if downloadstatus == SkuDownloadStatus.Download or (IsUserOuterChecker(AccountManager:getUin()) and status == SkuStatus.Review) then --外审人员可以下载审核中的资源
		GetInst("ResourceService"):StartDownload(skuid, userdata, callback)
	elseif needUpdate and downloadstatus == SkuDownloadStatus.AlreadyDownload then --待更新
		GetInst("ResourceService"):StartDownload(skuid, userdata, callback)
	end
end

function DeleteResourceCenterDownLoadTmpDir()
	local dir = "data/custommodel_download_tmp/"
	if gFunc_isStdioDirExist(dir) then
		gFunc_deleteStdioDir(dir)
	end
end

function DeleteSnapshotTmpDir()
	local dir = "data/snapshot_tmp/"
	if gFunc_isStdioDirExist(dir) then
		gFunc_deleteStdioDir(dir)
	end
end

--ResourceCenterSelectFolder 显示类型
ResourceCenterSelectFolderUIType = 
{
	SelectFolder = 1, --选择移动文件夹
	SelectResource = 2, --选择资源
}

--ResourceCenterMoveFile 显示类型
ResourceCenterMoveFileUIType = 
{
	MoveFile = 1, --移动文件
	UploadFile = 2, --上传资源
	DeleteFile = 3, --删除资源
	DeleteAttention = 4, --不可删除的资源
	CancelUploadFile = 5, --取消上传
	CancelUploadAttention = 6, --不可取消上传的资源
	UploadAttention = 7, --不可以上传的资源
	OldVersionFile = 8,	--老资源，没有cust标志
	LimitMove = 9,	--禁止移动
}

--文件夹数量上限
ResourceCenterMaxFolderLimit = 50

--这里做一个资源中心的开关，区别新老版本, 打开的时候全局搜一下，有些地方只是注释了
ResourceCenterNewVersionSwitch = true

--小程序上传资源测试的开关
ResourceCenterUploadTestSwitch = false

--资源中心，动作 的一些测试代码开关
ResourceCenterAnimationTest = false

--[[设置资源icon显示，
	@type：当前地图/总库
	@iconUI：要显示icon的UI
	@filename：资源名字
	@resType: 资源类型（模型，动作）
--]]
function ResourceCenterSetResIcon(type,iconUI,filename,resType)
	resType = resType or CUSTOM_MODEL_TYPE
	if resType == CUSTOM_MODEL_TYPE then
		local modelType = ResourceCenterGetModelType(type, filename)
		threadpool:work(function()
			SetModelIcon(iconUI, filename, modelType);
		end
		)
	elseif resType == ANIMATION_TYPE then
		local motionData = ARMotionCapture:GetSingleMotionData(filename) 
		if motionData and motionData.DataType == MotionDataType.GROUP then
			iconUI:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
			iconUI:SetTexUV("icon_model_pack")
		elseif motionData and motionData.DataType == MotionDataType.SINGLE then
			local singleData = nil
			for _, value in pairs(motionData.Motion) do
				singleData = value
				break
			end
			if singleData and singleData.From == g_enum_comm.ResCenter.MotionFrom.CUSTOM_MODEL then
				iconUI:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
				iconUI:SetTexUV("icon_bone")
			else
				iconUI:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
				iconUI:SetTexUV("icon_model")
			end
		end
	end
end

--[[获取模型文件类型
	@menuType: MAP_MODEL_CLASS, RES_MODEL_CLASS
	@filename: 资源中心文件夹中的文件名字
--]]
function ResourceCenterGetModelType(menuType, filename)
	local fileType = -1
	local customModel = CustomModelMgr:getCustomModel(menuType, filename);
	if not customModel then
		local actorModelData = CustomModelMgr:findCustomActorModelData(menuType, filename)
		if actorModelData then
			fileType = ACTOR_MODEL
		else
			local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(menuType, filename, true);
			if fullyCustomModel then
				fileType = fullyCustomModel:getModelType()
			else
				local importCustomModel = ImportCustomModelMgr:findImportCustomModel(menuType, filename)
				if importCustomModel then
					return importCustomModel:getModelType()
				end
			end
		end
	else
		fileType = customModel:getModelType()
	end
	return fileType
end

--[[获取模型文件作者
	@menuType: MAP_MODEL_CLASS, RES_MODEL_CLASS
	@filename: 资源中心文件夹中的文件名字
--]]
function ResourceCenterGetModelAuthUin(menuType, filename)
	local authUin = 0
	local customModel = CustomModelMgr:getCustomModel(menuType, filename);
	if not customModel then
		local actorModelData = CustomModelMgr:findCustomActorModelData(menuType, filename)
		if actorModelData then
			if actorModelData.getAuthUin then
				authUin = actorModelData:getAuthUin()
			end
		else
			local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(menuType, filename, true);
			if fullyCustomModel and fullyCustomModel.getAuthUin then
				authUin = fullyCustomModel:getAuthUin()
			else
				local importCustomModel = ImportCustomModelMgr:findImportCustomModel(menuType, filename)
				if importCustomModel then
					authUin = importCustomModel:getAuthUin()
				end
			end
		end
	else
		if customModel.getAuthUin then
			authUin = customModel:getAuthUin()
		end
	end
	return authUin
end

--[[增加资源中心文件夹格子信息，考虑去重
	@filename 资源key
	@save 保存文件夹信息
	@index 文件夹索引，0 默认文件夹
	@type 地图或者总库
	@reType 资源类型，模型/动作
--]]
function ResourceCenterCheckAndAddOneResource(filename, needsave, index, type, reType)
	--调用这个接口的时候需要先检查初始化
	if type==RES_MODEL_CLASS and ResourceCenter.initPublicLibResourceManifest then
		ResourceCenter:initPublicLibResourceManifest(false)
	end
	--去重
	local foldersNum = ResourceCenter:getResClassNum(type, reType)
	for i=1,foldersNum do
		local folderData = ResourceCenter:getClassInfo(type, i-1, reType)
		if folderData then
			local modelsNum = folderData:getModelNum()
			for j=1,modelsNum do
				if filename == folderData:getModelName(j-1) then
					return --已经有这个文件了
				end
			end
		end
	end
	--添加文件夹信息
	ResourceCenter:addOneResToClass(filename, needsave, index, type, reType)
end


function SwitchAccountHandle()
	--资源中心的上传下载队列清理
	if ResourceCenterNewVersionSwitch then
		local ResourceCenterCtrl = GetInst("UIManager"):GetCtrl("ResourceCenter")
		if ResourceCenterCtrl then
			ResourceCenterCtrl:ClearDownloadQueue()
			ResourceCenterCtrl:ClearUploadQueue()
			ResourceCenterCtrl:ClearCancelUploadQueue()
		end
		GetInst("ResourceService"):ResetUploadedData()
	end
end
-----------------分类列表相关------------------------------------------------
function ResourceShopKindList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceShopKind"):UpdateCellInfo(tableView, index)
end

function ResourceShopKindList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceShopKind"):GetCellCount()
end

function ResourceShopKindList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceShopKind"):GetCellSize(index)
end

function ResourceShopKindList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceShopKind"):RecycleCell(cell)
end

-----------------专题列表相关------------------------------------------------
function ResourceShopTopicList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceShopTopic"):UpdateCellInfo(tableView, index)
end

function ResourceShopTopicList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceShopTopic"):GetCellCount(tableView)
end

function ResourceShopTopicList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceShopTopic"):GetCellSize(tableView, index)
end

function ResourceShopTopicList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceShopTopic"):RecycleCell(cell)
end

-----------------资源中心文件夹列表--start------------------------------------
function ResourceCenterFolderBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):FolderListUpdateCellInfo(tableView, index)
end

function ResourceCenterFolderBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):FolderListGetCellCount(tableView)
end

function ResourceCenterFolderBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):FolderListGetCellSize(tableView, index)
end

function ResourceCenterFolderBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenter"):FolderListRecycleCell(tableView, cell)
end
-----------------资源中心文件夹列表--end------------------------------------

-----------------资源中心资源列表--start------------------------------------
function ResourceCenterResourceListBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):ResourceListUpdateCellInfo(tableView, index)
end

function ResourceCenterResourceListBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):ResourceListGetCellCount(tableView)
end

function ResourceCenterResourceListBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):ResourceListGetCellSize(tableView, index)
end

function ResourceCenterResourceListBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenter"):ResourceListRecycleCell(tableView, cell)
end
-----------------资源中心资源列表--end------------------------------------

-----------------资源中心选择目录文件夹列表--start------------------------------------
function ResourceCenterSelectFolderFolderBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):FolderListUpdateCellInfo(tableView, index)
end

function ResourceCenterSelectFolderFolderBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):FolderListGetCellCount(tableView)
end

function ResourceCenterSelectFolderFolderBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):FolderListGetCellSize(tableView, index)
end

function ResourceCenterSelectFolderFolderBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):FolderListRecycleCell(tableView, cell)
end
-----------------资源中心选择目录文件夹列表--end------------------------------------

-----------------资源中心选择目录资源列表--start------------------------------------
function ResourceCenterSelectFolderResourceBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):ResourceListUpdateCellInfo(tableView, index)
end

function ResourceCenterSelectFolderResourceBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):ResourceListGetCellCount(tableView)
end

function ResourceCenterSelectFolderResourceBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):ResourceListGetCellSize(tableView, index)
end

function ResourceCenterSelectFolderResourceBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):ResourceListRecycleCell(tableView, cell)
end
-----------------资源中心选择目录资源列表--end------------------------------------

-----------------资源中心移动文件资源列表--start------------------------------------
function ResourceCenterMoveFileResourceBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenterMoveFile"):ResourceListUpdateCellInfo(tableView, index)
end

function ResourceCenterMoveFileResourceBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenterMoveFile"):ResourceListGetCellCount(tableView)
end

function ResourceCenterMoveFileResourceBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenterMoveFile"):ResourceListGetCellSize(tableView, index)
end

function ResourceCenterMoveFileResourceBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenterMoveFile"):ResourceListRecycleCell(tableView, cell)
end
-----------------资源中心移动文件资源列表--end------------------------------------

-----------------资源中心小程序创造板资源列表--start------------------------------------
function ResourceCenterCreateBoardResourceBox_tableCellAtIndex( tableView, index )
	return GetInst("UIManager"):GetCtrl("ResourceCenterCreateBoard"):ResourceListUpdateCellInfo(tableView, index)
end

function ResourceCenterCreateBoardResourceBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ResourceCenterCreateBoard"):ResourceListGetCellCount(tableView)
end

function ResourceCenterCreateBoardResourceBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ResourceCenterCreateBoard"):ResourceListGetCellSize(tableView, index)
end

function ResourceCenterCreateBoardResourceBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ResourceCenterCreateBoard"):ResourceListRecycleCell(tableView, cell)
end
-----------------资源中心小程序创造板资源列表--end------------------------------------

--资源是否上传中状态
function IsResourceUploading(fileName)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):IsResourceUploading(fileName)
end
--资源是否上传等待状态
function IsResourceInUploadQueue(fileName)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):IsResourceInUploadQueue(fileName)
end

--资源是否下载中状态
function IsResourceDownloading(resId)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):IsResourceUploading(resId)
end
--资源是否下载等待状态
function IsResourceInDownloadQueue(resId)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):IsResourceInUploadQueue(resId)
end

--根据总库还是地图返回动作文件夹路径
function ResourceCenterGetAnimationFolderByClass(menuType)
	local motionFilePath = ""
	if menuType == MAP_MODEL_CLASS then
		if ClientCurGame:isInGame() then
			local curwid = WorldMgr:getWorldId()
			motionFilePath = "data/w".. curwid .."/custommotion/" --这里要注意，如果地图id大于19位的话会有问题，变成科学计数法了，目前是14位还够用
		end
	elseif menuType == RES_MODEL_CLASS then
		motionFilePath = "data/custommotion/"
	end
	return motionFilePath
end

--设置资源格子的状态显示
function UpdateResourceGridStatus(cell, menuType, resType, resStatus, resId, fileName)
	local lw, lh = 20, 20
	local parentName = cell:GetName()
	local ui_state = getglobal(parentName .. "State")
	local ui_mask = getglobal(parentName .. "Mask")
	local ui_bkg = getglobal(parentName .. "Bkg")
	local ui_breakBkg = getglobal(parentName .. "BreakBkg")
	local ui_breakLawIcon = getglobal(parentName .. "BreakLawIcon")

	ui_bkg:SetTexUV("img_icon_lignt")
	ui_mask:Hide()
	ui_state:Show()
	ui_state:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
	ui_state:SetAngle(0)
	if ui_breakBkg then ui_breakBkg:Hide() end
	if ui_breakLawIcon then ui_breakLawIcon:Hide() end
	--动作资源特殊处理
	if resType == ANIMATION_TYPE then
		local motionData = ARMotionCapture:GetSingleMotionData(fileName)
		if motionData then
			-- 检测是否违规
			local isViolations = ARMotionCapture:MotionIsViolations(motionData)
			if isViolations then
				if ui_breakBkg then ui_breakBkg:Show() end
				if ui_breakLawIcon then ui_breakLawIcon:Show() end
				return
			end

			if motionData.AuthUin~=AccountManager:getUin() then
				if resStatus == MAPORIGINAL_STATUS then
					ui_bkg:SetTexUV("img_icon_lignt_dark")
					ui_state:SetTexUV("icon_top_b");
					ui_state:SetAngle(180)
				else
					-- 下载的
					ui_bkg:SetTexUV("img_icon_lignt_y")
					ui_state:SetTexUV("icon_top_b");
					ui_state:SetAngle(180)
				end
				lw, lh = 14, 16
			else
				-- 是否已上传
				local uploaded = true
				for _, motion in pairs(motionData.Motion) do
					if motion.NeedUpload == true then
						uploaded=false
						break
					end
				end
				if uploaded then
					ui_state:SetTexUV("icon_pcserver_black")
					lw, lh = 20, 14
				else
					ui_state:Hide()
				end
			end
		else
			ui_state:Hide()
		end

		if motionData then
			-- 有需要下载的动作
			for _, motion in pairs(motionData.Motion) do
				if motion.NeedDownload == true then
					ui_mask:Show()
					break
				end
			end
		end
	--模型资源走原来的逻辑
	elseif resStatus == CANNOT_UPLOAD_STATUS then
		ui_state:SetTexUV("icon_tipoff_circle");
		lw, lh = 16, 16
	elseif resStatus == CAN_UPLOAD_STATUS and IsResourceInUploadQueue(fileName) then
		ui_state:SetTexUV("icon_uploading");
		lw, lh = 20, 14
	elseif resStatus == UPLOADED_STATUS then
		if fileName == "" or not ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType) then
			ui_mask:Show()
			if IsResourceInDownloadQueue(resId) then
				ui_state:SetTexUV("icon_uploading")
				ui_state:SetAngle(180)
			else
				ui_state:SetTexUV("icon_pcserver_white")
			end
		else
			ui_state:SetTexUV("icon_pcserver_black")
		end
		lw, lh = 20, 14
	elseif resStatus == DOWNLOAD_STATUS then
		ui_bkg:SetTexUV("img_icon_lignt_y")
		ui_state:SetTexUV("icon_top_b");
		ui_state:SetAngle(180)
		lw, lh = 14, 16
	elseif resStatus == PUBLISHED_STATUS then
		ui_state:SetTexUV("icon_onshelves");
		if fileName=="" or not ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType) then
			ui_mask:Show()
			if IsResourceInDownloadQueue(resId) then
				ui_state:SetTexUV("icon_uploading")
				ui_state:SetAngle(180)
			end
		end
		lw, lh = 20, 14
	elseif resStatus == MAPORIGINAL_STATUS then
		ui_bkg:SetTexUV("img_icon_lignt_dark")
		ui_state:SetTexUV("icon_top_b");
		ui_state:SetAngle(180)
		lw, lh = 14, 16
	else
		ui_state:Hide()
	end

	--违规资源
	if IsResourceInBanResList(resId) and resType ~= ANIMATION_TYPE then
		ui_state:Show()
		ui_state:SetAngle(0)
		ui_state:SetTexUV("icon_report")
		lw, lh = 17, 14
	end

	ui_state:SetWidth(lw)
	ui_state:SetHeight(lh)
end

--判断资源是否违规
function IsResourceInBanResList( resId )
	local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenter")
	if ctrl then
		return ctrl:IsInBanResList(resId)
	end
	return false
end

--判断插件包是否违规
function IsPluginPackageInBanResList(uuid)
	local resId = nil
	local moddesc = ModMgr:getModDescByUUID(uuid)
	if moddesc then
		resId = moddesc.resId
	end
	return IsResourceInBanResList(resId or "")
end

-- 不可上传导入模型
function CanNotBePublishedImportModel(fileName)
	local importCustomModel = ImportCustomModelMgr:findImportCustomModel(RES_MODEL_CLASS, fileName)
	if importCustomModel then
		if not check_apiid_ver_conditions( ns_version.resource_import_model, false ) then
			return true
		end
	end
	return false
end

--插件包的一些接口--start-----------------------------------------------------------------------------------------
-- 插件包资源中心入口开关
ResourceCenterPluginPackageSwitch = function ()
	return check_apiid_ver_conditions(ns_version.resource_plugin_package_switch, false)
end
--插件包的标签枚举
PluginPackageFlag = {
	OFFICIAL = 1,--官方
	LOCAL = 2,--可上传（无标签）
	UPLOADED = 3,--已上传
	PUBLISHED = 4,--已上架
	DOWNLOAD = 5,--下载别人的
	BAN = 6,--违规
	RECREATION = 7, --二次创作
}
--插件包的类型枚举
PluginPackageType = {
	ALL      = 1,      --全部
	LOCAL    = 2,      --我创作的
	PURCHASE = 3,      --我购买的
	OFFICAL  = 4,      --官方
}
--资源操作的一些回调标记
PluginPackageErrorCode = {
	OK = 0, --正常
	DIR_NOT_EXIT = 1, --文件目录不存在
	GET_UPLOAD_URL_FAIL = 2, --获取上传地址失败
	ZIP_FILE_ERROR = 3, --压缩文件出错
	ZIP_FUNC_ERROR = 4, --没有压缩的方法
	NO_ZIP_FILE = 5, --生成压缩文件失败
	UPLOAD_SIZE_LIMIT = 6, --上传大小限制
	MD5_ERROR = 7, --md5出错
	UPLOADING_ERROR = 8, --上传zip包出错
	ADD_UPLOAD_AUTHOR_ERROR = 9, --添加到作者资源列表出错
	CANCEL_UPLOAD_ERROR = 10, --取消上传出错
	GET_UPLOADED_INFO_ERROR = 11, --拉取已上传资源列表出错
	NO_NET = 12, --没有网络，下载失败
	DOWNLOADING_ERROR = 13, --下载出错
	UPLOADING_PROGRESS = 14, --上传进度
	DOWNING_PROGRESS = 15, --下载进度
}
--插件包的预览类型名字
PluginPreviewType = {
	block 		= 1,	--方块
	actor 		= 2,	--生物
	item 		= 3,	--道具
	crafting 	= 4,	--配方
	furnace 	= 5,	--熔炼
	plot 		= 6,	--剧情
	status 		= 7,	--状态
}
--插件包资源最大数量
PluginResMaxCount = 5

--文件大小转换M格式
function GetChangeM( size )
	if size then
		local num = size / (1024 * 1024)
		return tonumber(string.format("%0.2f", num))
	end
	return 0
end

--插件包新旧状态
PluginPackageLocalStatus = {
	old = -1, --老的
	same = 0, --相同
	new = 1 --更新
}
--判断本地版本相对某个版本的新旧状态
function IsLocalPluginPackageNew(uuid, savetime)
	local moddesc = ModMgr:getModDescByUUID(uuid)
	if moddesc and savetime and tonumber(savetime) then
		if tonumber(savetime) > moddesc.timeStamp then
			return PluginPackageLocalStatus.old
		elseif tonumber(savetime) < moddesc.timeStamp then
			return PluginPackageLocalStatus.new
		end
	end
	return PluginPackageLocalStatus.same
end

--作者本地的插件包版本是否是已上传的最新版本
function IsLocalPluginPackageLatestUploaded(uuid) 
	local moddesc = ModMgr:getModDescByUUID(uuid)
	if moddesc then
		local info = GetInst("ResourceService"):getOnePluginPackageUploadedInfo(uuid)
		if info and info.savetime and tonumber(info.savetime) == moddesc.timeStamp then
			return true
		end
	end
	return false
end

--插件包封面图裁剪
function HandleCoverClipping(parent)
	local width = parent:GetWidth()
	local height = parent:GetHeight()
	local realWidth = parent:getRelWidth()
	local realHeight = parent:getRelHeight()
	local ratio = width / height
	local w = math.floor(realHeight * ratio)
	local u = math.floor((realWidth - w) / 2)
	parent:SetTexUV(u, 0, w, realHeight)
end

--判断当前地图是否是自己的地图
function IsInOwnMap()
	local wdesc = AccountManager:getCurWorldDesc();
	local mapOwnerUin = wdesc and wdesc.realowneruin or nil;
	local uin = AccountManager:getUin()
	return (uin == mapOwnerUin)
end
--插件包的一些接口--end-----------------------------------------------------------------------------------------


-- 资源中心总库资源的初始化
-- 这个接口会在多个地方调用，但内部实际执行会根据是否初始化过执行return
function ResourceCenterInitResLib()
	--重构new
	--加载总库资源文件夹信息
	ResourceCenter:initPublicLibResourceManifest(false);
	--TODO 加载总库资源
	ResourceCenter:loadPublicLibRes();

	--[[ old
	--加载模型资源库
	CustomModelMgr:loadResCustomModel();
	FullyCustomModelMgr:loadResFullyCustomModel();
	ImportCustomModelMgr:loadResImportCustomModelData();
	--加载动作文件夹配置
	if ResourceCenter.InitPublicLibResourceManifest then
		ResourceCenter:InitPublicLibResourceManifest(ANIMATION_TYPE)
	end
	CustomMotionMgr:loadResCustomMotion();
	]]
end

function ResourceCenterCurrentSelectMapInitRes(owid)
	if not owid then
		return;
	end
	ResourceCenter:loadMapModelData(owid);
	ARMotionCapture:LoadLocalMapMotionData(owid);
end


function ResourceCenterLeaveCurrentSelectMap()
	ResourceCenter:clearMapModelData();
	ARMotionCapture:ClearMapMotionData();
end

function ResourceCenterCurrentSelectMapInitMods(owid)
	if not owid then
		return;
	end
	ResourceCenterCurrentClearMods(owid);
	ModMgr:loadWorldMods(owid, -1);
end

function ResourceCenterCurrentClearMods(owid)
	ModMgr:unLoadCurMods(owid, false);
end

--sort_table 被排序的表，rule_list排序规则表，比如 rule={key="type_id",revert=true},
--revert代表正序还是反序true从大到小，rule可以自定义多个key排序，rule表里面待排序的key前面的优先后面的。
function CommonSort(sort_table, rule_list)
	local function sort_func(first_info, second_info)
		for index,v in ipairs(rule_list) do
			if not first_info[v.key] or not second_info[v.key] then
				return false
			end
			if first_info[v.key] < second_info[v.key] then
				if not v.revert then
					return true
				else
					return false
				end
			end

			if first_info[v.key] > second_info[v.key] then
				if not v.revert then
					return false
				else
					return true
				end
			end
		end

		return false
	end
	table.sort(sort_table, sort_func)
end

--判断是否是模板地图自带资源
function IsResourceInOriginal(menuType,resType,filename,downuin)
	if not filename then return false end

	if resType == ANIMATION_TYPE then
		local motionData = ARMotionCapture:GetSingleMotionData(filename) 
		if motionData then
			if motionData.AuthUin ~= AccountManager:getUin() then
				return true
			end
		end
	elseif resType == CUSTOM_MODEL_TYPE then
		local authuin = ResourceCenterGetModelAuthUin(menuType, filename)
		if downuin > 0 and downuin ~= AccountManager:getUin() then
			return true
		elseif authuin > 0 and AccountManager:getUin() ~= authuin and downuin == 0 then
			return true
		end
	end
	return false
end

--资源中心从何处打开
ResourceCenterOpenFrom = {
	FromLobby = 1, 	  --大厅
	FromArchive = 2,  --存档
	FromMap = 3,	  --地图(默认)
}

function ResourceCenterArchiveSelectOwid()
	local IsLobby = GetInst("ResourceDataManager"):GetIsFromLobby();
	local owid;
	if IsLobby == ResourceCenterOpenFrom.FromArchive then
		owid, _= GetInst("ResourceDataManager"):GetSelectMapInfo();
	elseif IsLobby == ResourceCenterOpenFrom.FromLobby then
		owid = GetInst("ResourceDataManager"):GetResourceCenterMapSelect();
	else
		owid = CurWorld and CurWorld:getOWID() or 0;
	end
	return owid;
end

function ResourceCenterGetCurMapDesc()
	if ClientCurGame and AccountManager then
		if ClientCurGame:isInGame() then
			return AccountManager:getCurWorldDesc();
		else
			local owid = ResourceCenterArchiveSelectOwid();
			return AccountManager:findWorldDesc(owid);
		end
	end
end

function ResourceCenterIsInMap()
	local IsLobby = GetInst("ResourceDataManager"):GetIsFromLobby();
	if IsLobby ~= ResourceCenterOpenFrom.FromMap then
		return false;
	else
		return true;	
	end
end

function ResourceCenterIsInArchive()
	local IsLobby = GetInst("ResourceDataManager"):GetIsFromLobby();
	if IsLobby ~= ResourceCenterOpenFrom.FromArchive then
		return false;
	else
		return true;	
	end
end