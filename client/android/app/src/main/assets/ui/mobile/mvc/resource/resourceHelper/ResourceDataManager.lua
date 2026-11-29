--声明
local ResourceDataManager = Class("ResourceDataManager")

--实例
local instance = nil

--获取实例
function ResourceDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["ResourceDataManager"].instance()
	end 
	return instance
end

--初始化
function ResourceDataManager:Init()
	self.data = {}
	self.define = {}
	--商品状态，目前客户端只有1和2两个状态被用到
	self.define.itemState = 
	{	
		--审核中
		inReview = 0,
		--已上架
		onSale = 1,
		--被下架隐藏
		hide = 2,
		--仅搜索可见
		searchOnly = 3,
		--审核失败已违规
		reviewFailed = 4,
		--未实名隐藏
		realNameHide = 7,
	}
	--商品解锁类型
	self.define.selectCostType =
	{
		--免费
		free = 0,
		--迷你豆
		miniBean = 1,
		--迷你币
		miniCoin = 2,
		--迷你点
		miniPoint = 3,
		cfg =
		{
			[0] = {text = GetS(362), clientString = "free", key = "free"},
			[1] = {text = GetS(372), icon = "icon_bean", clientString = "miniBean", key = "miniBean"},
			[2] = {text = GetS(74), icon = "icon_coin", clientString = "miniCoin", key = "miniCoin"},
			[3] = {text = GetS(23042), icon = "icon10009", clientString = "miniPoint", key = "miniPoint"},
		},
	}

	--开发者配置表
	self.define.creatorDef =
	{
		[1] = {goods_miniBean = {min = 5, max = 99}, goods_miniCoin = {min = 5, max = 199}, goods_miniPoint = {min = 5, max = 9999}},
		[2] = {goods_miniBean = {min = 5, max = 199}, goods_miniCoin = {min = 5, max = 299}, goods_miniPoint = {min = 5, max = 19999}},
		[3] = {goods_miniBean = {min = 5, max = 499}, goods_miniCoin = {min = 5, max = 399}, goods_miniPoint = {min = 5, max = 29999}},
		[4] = {goods_miniBean = {min = 5, max = 999}, goods_miniCoin = {min = 5, max = 499}, goods_miniPoint = {min = 5, max = 39999}},
		[5] = {goods_miniBean = {min = 5, max = 2999}, goods_miniCoin = {min = 5, max = 699}, goods_miniPoint = {min = 5, max = 49999}},
		[6] = {goods_miniBean = {min = 5, max = 5999}, goods_miniCoin = {min = 5, max = 999}, goods_miniPoint = {min = 5, max = 59999}},
		[7] = {goods_miniBean = {min = 5, max = 9999}, goods_miniCoin = {min = 5, max = 1999}, goods_miniPoint = {min = 5, max = 69999}},
	}

	self.define.publicResTotalSlot = 2000 --资源中心总库模型的文件总数限制
	self.define.pluginPackageTotalSlot = 2000 --资源中心总库的插件包文件总数限制

	self.define.publicAnimationResFileLimit = 200 --资源中心总库动作文件的上限
	self.define.publicAnimationResUploadSizeLimit = 500*1024*1024 --资源中心总库动作文件的上限 500M
	self.define.publicAnimationResUploadCountLimit = 50 --资源中心总库动作文件的上限

	self.define.UPLOAD_FILEDIR_NOTEXIST = 1
	self.define.UPLOAD_PULL_CDNADDR_ERROR = 2
	self.define.UPLOAD_COMPRESSFILE_FALLED= 3
	self.define.UPLOAD_SERVERSPACE_NOTENOUGH= 4
	self.define.UPLOAD_MD5CHECK_FAILED= 5
	self.define.UPLOAD_NETPROCCESS_FAILED= 6
	self.define.UPLOAD_ADDAUTHOR_FAILED = 7
	self.define.CANCEL_UPLOAD_FAILED = 8
	self.define.PULL_BAN_RES_FAILED = 9
	self.define.DOWNLOAD_NETWORK_NOTOK = 10
	self.define.zip_passwd_part1 = "minir_"

	--进入资源界面
	self.data.isFromLobby = ResourceCenterOpenFrom.FromMap;

	--存档界面选中的地图
	self.data.selectMap = nil;
	--插件包选择地图页面选中的
	self.data.importSelectOwid = nil;
end

--初始化数据
function ResourceDataManager:InitData()
	self:LoadLocalCommonResource()
	self:LoadLocalMapResource()
end

--加载公共资源
function ResourceDataManager:LoadLocalCommonResource()
	return self:LoadLocalResource(RES_MODEL_CLASS)
end

--加载地图资源
function ResourceDataManager:LoadLocalMapResource()
	return self:LoadLocalResource(MAP_MODEL_CLASS)
end

--加载资源
function ResourceDataManager:LoadLocalResource(resType)
	local resources = {}
	local num = ResourceCenter:getResClassNum(resType)
	for i = 1,num do
		local classInfo = ResourceCenter:getClassInfo(resType,i - 1)
		if classInfo then
			local t = GetOneClassAllModel(resType,classInfo,{[BLOCK_MODEL] = true,[WEAPON_MODEL] = true,
			[GUN_MODEL] = true,[PROJECTILE_MODEL] = true,[BOW_MODEL] = true,[ACTOR_MODEL] = true,fcm=true})
			table.insert(resources,{classname = classInfo.classname,info = t})
		end
	end
	return resources
end

--生成指定自定义模型的小截图
function ResourceDataManager:CreateCustomResImage(resId,imageName)
	local type = RES_MODEL_CLASS
	local subType = CUSTOM_MODEL_TYPE
	return ResourceCenter:createResourceImage(type,resId,imageName,subType);
end

--获取我的出售商品
function ResourceDataManager:GetPlayerSaleItems()
	return {}
end

function ResourceDataManager:SetSelectResIcon(uiIcon,resId)
	GetInst("UIManager"):GetCtrl("ResourceCenter"):SetResDetailsInfo(uiIcon,resId)
end

--这里本意是设置资源的本地状态，扩展兼容插件包
function ResourceDataManager:SetPublishedStatus(resIds)
	local modelIds = {}
	for _, value in ipairs(resIds) do
		if type(value) == "table" then
			if value.type == CUSTOM_MODEL_TYPE then
				table.insert(modelIds, value.id)
			elseif value.type == PLUGIN_PACKAGE_TYPE then
				GetInst("ResourceService"):UpdatePluginPackagePublishedStatus(value)
			end
		else
			table.insert(modelIds, value)
		end
	end
	if #modelIds > 0 then
		GetInst("UIManager"):GetCtrl("ResourceCenter"):SetPublishedStatus(modelIds)
	end
end

--删除商品后设置商品里包含资源的状态
--@resIds,类似这样 {resid1,resid2,resid3...}
--扩展插件包 {{skuid, id, uuid, type, url},}
function ResourceDataManager:SetDeletedPublishedResStatus(resIds)
	-- local num = #resIds;
	-- for i = 1,num do
	-- 	self:SetResourceStatusEx(resIds[i],UPLOADED_STATUS)
	-- end
	-- 扩展插件包
	for _, value in ipairs(resIds) do
		if type(value) == "table" then
			if value.type == CUSTOM_MODEL_TYPE then
				self:SetResourceStatusEx(value.id,UPLOADED_STATUS)
			elseif value.type == PLUGIN_PACKAGE_TYPE then
				GetInst("ResourceService"):ResetPluginPackagePublishedStatus(value)
			end
		else
			self:SetResourceStatusEx(value, UPLOADED_STATUS)
		end
	end
end

--下载商品中资源的进度回调
function ResourceDataManager:DownloadResProgressCallBack(skuid, resid, progress)
	GetInst("ResourceService"):NotifySkuDownLoadProgress(skuid, resid, progress)
end

--下载商品中资源的完成回调
function ResourceDataManager:DownloadResCompleteCallBack(skuid, resid,issuccess)
	GetInst("ResourceService"):NotifySkuDownLoadRet(skuid, resid, issuccess)
end

function ResourceDataManager:GetResSize(resId)
	return GetInst("UIManager"):GetCtrl("ResourceCenter"):GetUploadedResSize(resId);
end

--计算商品大小
function ResourceDataManager:CalculateItemSize(itemInfo)
	local size = 0
	if itemInfo.list_detail then 
		for i = 1,#itemInfo.list_detail do 
			local aResSize = itemInfo.list_detail[i].size 
			size = size + aResSize
		end 
	else
		local resourceIds = utils.split(itemInfo.src_list,",")
		for i = 1,#resourceIds do 
			local aResSize = self:GetResSize(resourceIds[i])
			size = size + aResSize
		end 
	end 
	size = string.format("%.2f",size / 1024) .. "KB" 
	return size
end

--商品是否属于自己
function ResourceDataManager:ItemOwnerIsSelf(itemInfo)
	local isSelf = false 
	local selfUin = AccountManager:getUin() 
	if selfUin == itemInfo.uin then
		isSelf = true 
	end 
	return isSelf
end

-- 这里本意是通过资源id检查本地文件是否存在，做下扩展，插件包的时候根据uuid判断本地文件是否存在
-- @resIds 传table是特殊处理
function ResourceDataManager:CheckResLocalStatus(resIds)
	local result_tab = {};
	for key, value in pairs(resIds) do
		if "string" == type(value) then --原来的参数
			local ret = ResourceCenter:checkExistResByResId(PUBLIC_LIB, value)
			if ret then
				result_tab[value] = 1
			end
		elseif "table" == type(value) then
			local ret = false
			if value.type == CUSTOM_MODEL_TYPE and value.id then --模型
				ret = ResourceCenter:checkExistResByResId(PUBLIC_LIB, value.id)
				--ret = CustomModelMgr:checkExistRes(value.id)
			elseif value.type == PLUGIN_PACKAGE_TYPE and value.uuid then --插件包
				ret = (ModMgr:getModDescByUUID(value.uuid) ~= nil)
			end

			if ret then
				result_tab[value.id] = 1
			end
		end
	end
	return result_tab
end

--获取商品下载进度
function ResourceDataManager:GetCurDownloadProgress(itemInfo)
	local resDownloadStates = itemInfo.resDownloadStates 
	local downloadedCount = 0
	local allCount = 0
	for k,v in pairs(resDownloadStates) do 
		if v == SkuDownloadStatus.AlreadyDownload then 
			downloadedCount = downloadedCount + 1
		end 
		allCount = allCount + 1
	end 
	local progress = downloadedCount / allCount 
	return progress
end

function ResourceDataManager:SetResourceStatus(folderIndex, fileName, status,resType)
	ResourceCenter:setResourceStatusByFileName(PUBLIC_LIB, fileName, status, resType)
	ResourceCenter:setResourceStatusByFileName(MAP_LIB, fileName, status, resType)
end

function ResourceDataManager:SetResourceStatusEx(resId,resStatus)
	ResourceCenter:setResourceStatusByResId(PUBLIC_LIB, resId, resStatus)
	ResourceCenter:setResourceStatusByResId(MAP_LIB, resId, resStatus)
end

function ResourceDataManager:SetResourceID(folderIndex,filename,resid,res_type)
	ResourceCenter:setResourceId(PUBLIC_LIB, filename, resid, res_type)
	ResourceCenter:setResourceId(MAP_LIB, filename, resid, res_type)
end

function ResourceDataManager:SetDownLoadGoodsBanRes(ownerDownLoadBanResList)
	self.data.downloadGoodsBanResList = ownerDownLoadBanResList
end	

function ResourceDataManager:GetDownLoadGoodsBanRes()
	return self.data.downloadGoodsBanResList
end

function ResourceDataManager:CanAddResIntoPublicRes(resNum)
	local remianSlotNum = 0
	local curUsedSlotNum = self:GetPublicCurSlotNum()
	if curUsedSlotNum < self.define.publicResTotalSlot then
		remianSlotNum = self.define.publicResTotalSlot - curUsedSlotNum;
	end
	return remianSlotNum >= resNum
end

function ResourceDataManager:GetPublicCurSlotNum()
	local curUsedSlotNum = 0
	local foldersNum = ResourceCenter:getResClassNum(PUBLIC_LIB)
	for j=1,foldersNum do
		local folderData = ResourceCenter:getClassInfo(RES_MODEL_CLASS, j-1)
		local resourceNum = folderData:getModelNum()
		curUsedSlotNum = curUsedSlotNum + resourceNum
	end
	return curUsedSlotNum
end

function ResourceDataManager:GetPublicTotalSlotNum()
	return self.define.publicResTotalSlot
end

function ResourceDataManager:GetPluginPackageTotalSlotNum()
	return self.define.pluginPackageTotalSlot
end

function ResourceDataManager:ClearAllUploadedStatusToCanStatus()
	self:ClearAllUploadedStatusToCanStatusByLibType(RES_MODEL_CLASS)
	self:ClearAllUploadedStatusToCanStatusByLibType(MAP_MODEL_CLASS)
end

function ResourceDataManager:ClearAllUploadedStatusToCanStatusByLibType(LibType)
	local foldersNum = ResourceCenter:getResClassNum(LibType)
	for j=1,foldersNum do
		local folderData = ResourceCenter:getClassInfo(LibType, j-1)
		local resourceNum = folderData:getModelNum()
		for k=1,resourceNum do
			local status = folderData:getResourceLocalStatus(k-1)
			local filename = folderData:getModelName(k-1)
			if UPLOADED_STATUS == status or PUBLISHED_STATUS == status then
				ResourceCenter:setResourceStatusByFileName(LibType,filename,CAN_UPLOAD_STATUS,CUSTOM_MODEL_TYPE)
			end
		end
	end
end

function ResourceDataManager:ResourceCenterNetExceptionHandle(exception_code)
	if exception_code == self.define.UPLOAD_FILEDIR_NOTEXIST or
	   exception_code == self.define.UPLOAD_PULL_CDNADDR_ERROR or
	   exception_code ==self.define.UPLOAD_COMPRESSFILE_FALLED or
	   exception_code == self.define.UPLOAD_SERVERSPACE_NOTENOUGH or
	   exception_code == self.define.UPLOAD_MD5CHECK_FAILED or
	   exception_code == self.define.UPLOAD_NETPROCCESS_FAILED or
	   exception_code == self.define.UPLOAD_ADDAUTHOR_FAILED or
	   exception_code == self.define.CANCEL_UPLOAD_FAILED or
	   exception_code == self.define.PULL_BAN_RES_FAILED or
	   exception_code == self.define.DOWNLOAD_NETWORK_NOTKO then
		print("====ResourceCenterNetExceptionHandle===,exception_code:",exception_code)
		if GetInst("UIManager"):GetCtrl("ResourceCenter") then
			GetInst("UIManager"):GetCtrl("ResourceCenter"):ResourceCenterNetExceptionHandle(exception_code)
		end
	end
end

function ResourceDataManager:GetResNameAndDescByFilename(type,filename)
	local custoModel = CustomModelMgr:getCustomModel(type,filename);
	if custoModel then
		return custoModel:getModelName(),custoModel:getModelDesc()
	else
		local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(type, filename, true);
		if fullyCustomModel then
			return fullyCustomModel:getName(),fullyCustomModel:getDesc()
		else
			local actorModelData = CustomModelMgr:findCustomActorModelData(type,filename)
			if actorModelData then
				return actorModelData.modelname,""
			else
				local importCustomModel = ImportCustomModelMgr:findImportCustomModel(type, filename)
				if importCustomModel then
					return importCustomModel:getName(), importCustomModel:getDesc()
				end
			end
		end
	end
end

--资源中心总库，动作文件的一些上限
--文件总数上限
function ResourceDataManager:GetAnimationLocalFileLimit()
	return self.define.publicAnimationResFileLimit
end
--上传大小上限
function ResourceDataManager:GetAnimationUploadSizeLimit()
	return self.define.publicAnimationResUploadSizeLimit
end
--上传文件数上限
function ResourceDataManager:GetAnimationUploadCountLimit()
	return self.define.publicAnimationResUploadCountLimit
end



--插件包数据相关接口--start---------------------------------------------------------------------------------------------------------

--获取总库资源列表
function ResourceDataManager:GetPluginPackageListFromLibrary()
	local selfUin = AccountManager:getUin()
	self.data.LibPluginPackageList = {}
	local currentModCount = ModMgr:getAllModCount()
	for i = 1, currentModCount do
		local moddesc = ModMgr:getModDesc(i-1);
		local canshow = moddesc.uuid ~= ModMgr:getUserDefaultModUUID()
						and moddesc.uuid ~= ModMgr:getMapDefaultModUUID()
						and moddesc.uuid ~= ModMgr:getSurvivalMapDefaultModUUID()
						and moddesc.modtype == 0;

		if canshow then  --内部插件不显示
			local flag = PluginPackageFlag.LOCAL
			if string.find(moddesc.rootDir, "data/mods/") then
				flag = PluginPackageFlag.OFFICIAL
			elseif moddesc.authorUin ~= selfUin then
				flag = PluginPackageFlag.DOWNLOAD
			else
				local info = GetInst("ResourceService"):getOnePluginPackageUploadedInfo(moddesc.uuid)
				if info then
					if info.use and tonumber(info.use)>0 then
						flag = PluginPackageFlag.PUBLISHED
					else
						flag = PluginPackageFlag.UPLOADED
					end
				end
			end
			--TODO 增加标签值判定，根据时间排序，已上传资源的大小
			table.insert(self.data.LibPluginPackageList, 
				{
					uuid = moddesc.uuid,
					filesize = moddesc.size,
					flag = flag,
					timestamp = moddesc.timeStamp or 1, --时间戳，后面具体给值
				})
		end
	end

	--已上传，未下载的部分
	local uploadlist = GetInst("ResourceService"):getPluginPackageUploadedList()
	for _, value in ipairs(uploadlist) do
		if value.uuid and not ModMgr:getModDescByUUID(value.uuid) then
			local flag = PluginPackageFlag.UPLOADED
			if value.use and tonumber(value.use)>0 then
				flag = PluginPackageFlag.PUBLISHED				
			end
			table.insert(self.data.LibPluginPackageList, 
				{
					uuid = value.uuid,
					filesize = value.size,
					flag = flag,
					timestamp = tonumber(value.savetime) or 0, --时间戳，后面具体给值
				})
		end
	end

	return self.data.LibPluginPackageList
end

--获取可上架已上传插件包列表
function ResourceDataManager:GetPluginPackageListForShopItem()
	local LibPluginPackageListForShopItem = {}
	local uploadlist = GetInst("ResourceService"):getPluginPackageUploadedList()
	for _, value in ipairs(uploadlist) do
		local data = ModMgr:getModDescByUUID(value.uuid)
		--过滤违规的插件包资源
		if data and not (value.use and tonumber(value.use)>0) and not IsPluginPackageInBanResList(value.uuid) then
			local newData = {}
			newData.uuid = value.uuid
			setmetatable(newData, {__index = function(index, key)
				local uuid = newData.uuid
				local modData = ModMgr:getModDescByUUID(uuid)
				if modData then
					return modData[key]
				end
			end})
			newData.shopId = AccountManager:getUin() .. "_" .. value.id
			table.insert(LibPluginPackageListForShopItem, newData)
		end
	end
	return LibPluginPackageListForShopItem
end

--获取当前地图资源列表
function ResourceDataManager:GetPluginPackageListFromMap()
	local selfUin = AccountManager:getUin()
	self.data.MapPluginPackageList = {}
	local currentModCount = ModMgr:getMapModCount()
	for i = 1, currentModCount do
		local moddesc = ModMgr:getMapModDescByIndex(i-1);
		local canshow = moddesc.uuid ~= ModMgr:getUserDefaultModUUID()
						and moddesc.uuid ~= ModMgr:getMapDefaultModUUID()
						and moddesc.uuid ~= ModMgr:getSurvivalMapDefaultModUUID()
						and moddesc.modtype == 0;

		if canshow then  --内部插件不显示
			local flag = PluginPackageFlag.LOCAL
			local LibModDesc = ModMgr:getModDescByUUID(moddesc.uuid)
			if LibModDesc then
				if string.find(LibModDesc.rootDir, "data/mods/") then
					flag = PluginPackageFlag.OFFICIAL
				elseif LibModDesc.authorUin ~= selfUin then
					flag = PluginPackageFlag.DOWNLOAD
				end
			end
			local info = GetInst("ResourceService"):getOnePluginPackageUploadedInfo(moddesc.uuid)
			if info then
				if info.use and tonumber(info.use)>0 then
					flag = PluginPackageFlag.PUBLISHED
				else
					flag = PluginPackageFlag.UPLOADED
				end
			end
			table.insert(self.data.MapPluginPackageList, {
				uuid = moddesc.uuid,
				flag = flag,
				filesize = moddesc.size,
				timestamp = moddesc.timeStamp or 0, --时间戳，后面具体给值
			})
		end
	end

	return self.data.MapPluginPackageList
end

--判断自己的插件包是否处于更新中
function ResourceDataManager:IsSelfPluginPackageInUpdating(itemInfo)
	if itemInfo and itemInfo.uin and itemInfo.id and itemInfo.type and itemInfo.type == SkuType.plugin then
		local IsSelf = self:ItemOwnerIsSelf(itemInfo)
		local status = GetSkuStatus(itemInfo.uin .. "_" .. itemInfo.id)
		if IsSelf and status == SkuStatus.Updating then
			return true
		else
			return false
		end
	end

	return false
end

--获取插件包更新状态
function ResourceDataManager:GetPluginPackageNeedUpdateState(itemInfo)
	if itemInfo and itemInfo.uin and itemInfo.id and itemInfo.list_detail and itemInfo.type == SkuType.plugin then
		local detailData = itemInfo.list_detail[1]
		local status = GetSkuStatus(itemInfo.uin .. "_" .. itemInfo.id)
		if status == SkuStatus.Updating then
			local IsSelf = self:ItemOwnerIsSelf(itemInfo)
			if IsSelf and itemInfo.list_detail_update then
				detailData = itemInfo.list_detail_update[1]
			end
		end

		--插件包处于超时或审核中时不走更新上架流程
		local needUpdate = true
		if status == SkuStatus.ReviewFail or status == SkuStatus.Review or status == SkuStatus.Updating then
			needUpdate = false
		end
		if needUpdate and detailData and detailData.uuid and detailData.savetime then
			return IsLocalPluginPackageNew(detailData.uuid, detailData.savetime), IsLocalPluginPackageLatestUploaded(detailData.uuid)
		else
			return PluginPackageLocalStatus.same, false
		end
	end

	return PluginPackageLocalStatus.same, false
end

--插件包数据相关接口--end---------------------------------------------------------------------------------------------------------

--设置是否从大厅进入资源页面
function ResourceDataManager:SetIsFromLobby(isFromLobby)
	self.data.isFromLobby = isFromLobby
end

--获取是否从大厅进入资源页面
function ResourceDataManager:GetIsFromLobby()
	return self.data.isFromLobby
end

function ResourceDataManager:SetSelectMapInfo(owid, realuin)
	self.data.selectMap = owid;
	self.data.realuin = realuin;
end

function ResourceDataManager:GetSelectMapInfo(owid, realuin)
	return self.data.selectMap, self.data.realuin;
end

function ResourceDataManager:SetResourceCenterMapSelect(owid)
	self.data.importSelectOwid = owid;
end

function ResourceDataManager:GetResourceCenterMapSelect()
	return self.data.importSelectOwid;
end

function ResourceDataManager:ClearResourceCenterMapSelect()
	self.data.importSelectOwid = nil;
end