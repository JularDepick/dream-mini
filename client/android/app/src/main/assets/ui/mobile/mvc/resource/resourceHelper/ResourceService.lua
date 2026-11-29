--声明
local ResourceService = Class("ResourceService")

--实例
local instance = nil

--获取实例
function ResourceService:GetInst()
	if instance == nil then 
		instance = ClassList["ResourceService"].instance()
	end 
	return instance
end

--初始化
function ResourceService:Init()
	self.define = {}
	self.data = {shop={}, resource={}}

	--下载的商城首页轮播图名字
	self.define.loopPicPath = "data/http/resource/shopFirstPageLoop%s.png_"
	self.define.changelessPicPath = "data/http/resource/shopFirstPageChangeless%s.png_"

	--下载小截图
	self.define.downloadThumbnailRoot = "data/http/resource/"
	self.define.thumbnailDefaultTex = "items/hand.png"
	--上传小截图的zip文件夹
	self.define.zipDir = "data/http/resource/resshop"

	--分类界面每页最多12个商品
	self.define.kindPageSkuMaxNum = 12
	self.define.kindRank = {"all", "select", "normal", "official"}
	self.define.download_res_success = true
	self.define.download_res_failed = false

	--插件包预览数据存储路径
	self.define.previewPluginDataPath = "data/preview"
	--插件包预览图片资源压缩路径
	self.define.previewPluginZipDir = "data/preview/%s/iconGather"
	--插件包预览类型名字列表
	self.define.previewPluginTypeNameList = {"block", "actor", "item", "crafting", "furnace", "plot", "status"}

	--下载小截图任务队列
	self.data.downloadTaskList = {}
	self.data.downloadCountDown = 0

	--下载商品
	self.data.skuDownloadTaskList = {}
	self.data.resDownloadTaskList = {}

	--这里放所有的商品信息，以map的形式存放
	self.data.shop.skuInfoCache = {}
	--专题信息
	self.data.shop.topic = {}
	--自己出售的商品列表
	self.data.shop.selfSkuList = {}
	--自己可出售的商品最大个数
	self.data.shop.selfSkuMaxNum = 50

	--首页精选推荐
	self.data.shop.choiceList = {}
	--首页官方商品
	self.data.shop.officialGoodsList = {}
	--首页玩家商品
	self.data.shop.playerGoodsList = {}
	--分类数据Map
	self.data.shop.kindSkuMap = {}
	--玩家的收藏列表
	self.data.shop.collectList = {}
	--玩家的总购买列表
	self.data.shop.skuBuyList = {}
	--玩家服务上的购买列表
	self.data.shop.serSkuBuyList = {}

	--判断本地的下载列表里的商品有没有拉取过服务器上的详情
	self.data.shop.skuBuyListLoadMap = {}
	--判断非免费商品是否在购买列表
	self.data.shop.skuBuyListServerMap = {}
	--已解锁的单个模型资源
	self.data.shop.unlockedResList = {}

	--今日剩余免费商品的下载次数
	self.data.shop.down_count = 10

	--已上传微缩模型的资源列表
	self.data.resource.uploadedResList = {}
	self.data.resource.totalStorageSpace = 0
	--已上传的插件包资源列表
	self.data.resource.uploadedPluginPackageList = {}
	self.data.resource.totalPluginPackageStorageSpace = 0
	self.data.resource.uploadPluginPackageMaxLimit = 0
	self.data.resource.serverKeepPluginPackage = {} --用于标记服务器一直保留的插件包资源
	--违规的资源列表
	self.data.resource.banResList = {}

	self.data.resource.previewRes = {}

	self:InitResShopKindData()
end

--清理下拉取的数据
function ResourceService:ClearServerData()
	self.data.shop.selfSkuList = {}
	self.data.shop.collectList = {}
	self.data.shop.skuBuyList = {}
	self.data.shop.serSkuBuyList = {}
	self.data.shop.skuBuyListLoadMap = {}
	self.data.shop.skuBuyListServerMap = {}
	--已解锁的单个模型资源
	self.data.shop.unlockedResList = {}
end

--获取定义
function ResourceService:GetDef()
	return self.define
end

--获取data下的数据
function ResourceService:GetData(tab, key)
	if not tab or not key then return {} end

	local data = self.data[tab]
	if not data then return {} end

	return data[key]
end

function ResourceService:Getserver()
	if not self.serverurl then
		self.serverurl = CSMgr:getHttpMapServer()
	end

	return self.serverurl
end

function ResourceService:InitResShopKindData()
	for k=1,2 do
		local kind = {}
		for i=1,3 do
			local order = {}
			for j=1,4 do
				local rank = {}
				for h=1,1 do
					local money = {}
					rank[h] = money
				end
				order[j] = rank
			end
			kind[i] = order
		end

		self.data.shop.kindSkuMap[k] = kind
	end
end

function ResourceService:GetResShopKindData(skutype, order, rank, money, sort)
	if skutype < 1 or skutype > 2 or order < 1 or order > 3 or rank < 1 or rank > 4 or money ~= 1 or type(sort) ~= 'number' then return {} end

	local data = self.data.shop.kindSkuMap[skutype][order][rank][money][sort]
	if not data then self.data.shop.kindSkuMap[skutype][order][rank][money][sort] = {} end
	return self.data.shop.kindSkuMap[skutype][order][rank][money][sort]
end

function ResourceService:SetResShopKindData(skutype, order, rank, money, sort, newdata)
	if skutype < 1 or skutype > 2 or order < 1 or order > 3 or rank < 1 or rank > 4 or money ~= 1 or type(sort) ~= 'number' then return {} end

	local data = self.data.shop.kindSkuMap[skutype][order][rank][money][sort]
	if not data then
		self.data.shop.kindSkuMap[skutype][order][rank][money][sort] = {}
	else
		self.data.shop.kindSkuMap[skutype][order][rank][money][sort] = newdata
	end
end

--获取小截图和资源的url，如果是小截图extra参数请传".png"，否则不传
function ResourceService:GetResUrl(node, dir, md5, extra)
	if not node or not dir or not md5 then return "" end
	if type(mapservice.thumbnailServers) ~= 'table' or not mapservice.thumbnailServers[1] then return "" end
	extra = extra or ""

	local url = ServerUrlReplaceNode(mapservice.thumbnailServers[1], node)..tostring(node).."/"..dir.."/"..md5..extra
	return url
end

function ResourceService:GetGenThumbnailPath(name)
	return self.define.zipDir.."/"..name
end

--获取商品信息  skuid的组成 ： uin .. '_' .. id
function ResourceService:GetSkuInfo(skuid)
	if not skuid then return nil end
	local skuinfo = self.data.shop.skuInfoCache[skuid]

	return skuinfo
end

--添加一个商品信息到缓存里
function ResourceService:AddSku(skuinfo, islocal)
	if type(skuinfo) ~= 'table' or not skuinfo.uin or not skuinfo.id then return "" end

	local skuid = "" .. skuinfo.uin .. "_" .. skuinfo.id
	self.data.shop.skuInfoCache[skuid] = skuinfo
	if not islocal and self:CheckIfInBuyList(skuid) == 0 then
		self.data.shop.skuBuyListLoadMap[skuid] = 1
	end
	--拉下来的详情先确定下商品的下载状态
	skuinfo.downloadstatus = GetSkuDownloadStatus(skuid)
	skuinfo.status = GetSkuStatus(skuid)
	return skuid
end

--通过商品id 返回小截图url数组
function ResourceService:GetSkuThumbnailUrl(skuid)
	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if not skuinfo or not skuinfo.thumb then return {} end

	local node, dir, md5list = skuinfo.thumb.node, skuinfo.thumb.dir, skuinfo.thumb.md5_list
	local isUpdating = GetInst("ResourceDataManager"):IsSelfPluginPackageInUpdating(skuinfo)
	--如果插件包处于更新中（二次上架）且属于自己的则读更新数据
	if isUpdating and skuinfo.thumb_update then
		node, dir, md5list = skuinfo.thumb_update.node, skuinfo.thumb_update.dir, skuinfo.thumb_update.md5_list
	end

	if type(md5list) ~= 'table' then return {} end
	local urllist = {}
	for i=1,#md5list do
		table.insert(urllist, self:GetResUrl(node, dir, md5list[i], ".png"))
	end

	return urllist
end

--通过商品id 返回更新中的小截图url数组
function ResourceService:GetSkuUpdateThumbnailUrl(skuid)
	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if not skuinfo or not skuinfo.thumb then return {} end

	local node, dir, md5list = skuinfo.thumb_update.node, skuinfo.thumb_update.dir, skuinfo.thumb_update.md5
	if type(md5list) ~= 'table' then return {} end
	local urllist = {}
	for i=1,#md5list do
		table.insert(urllist, self:GetResUrl(node, dir, md5list[i], ".png"))
	end

	return urllist
end

--通过商品id 返回商品资源{下载url、资源类型type和资源id}数组 
function ResourceService:GetSkuResourceInfo(skuid, justid)
	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if not skuinfo or type(skuinfo.list_detail) ~= 'table' then return {} end

	local list, reslist = {}, skuinfo.list_detail
	if not justid then
		for i=1,#reslist do
			local obj = {
							skuid=skuid, 
							id=""..skuinfo.uin.."_"..reslist[i].id, 
							type=reslist[i].type, 
							url=self:GetResUrl(reslist[i].node, reslist[i].dir, reslist[i].md5),
							uuid = reslist[i].uuid --插件包会用到
						}
			table.insert(list, obj)
		end
	else
		for i=1,#reslist do
			table.insert(list, ""..skuinfo.uin.."_"..reslist[i].id)
		end
	end

	return list
end

--下载商城首页轮播图
function ResourceService:DownloadShopFirstPageLoopPic()
	local picConfig = GetInst("ResourceConfig"):GetCfgByKey("shopFirstPageLoopPics")
	for i = 1,#picConfig do 
		local aPic = picConfig[i]
		local aPicUrl = aPic.picUrl 
		local aPicId = aPic.picId 
		local aPicPath = self:GetLoopPicFileNameByIndex(i);	--string.format(self.define.loopPicPath,aPicId .. "_" .. trimUrlFile(aPicUrl))
		if not gFunc_isStdioDirExist("data/http/resource/") then
			gFunc_makeStdioDir("data/http/resource/");
		end
		ns_http.func.downloadPng(aPicUrl,aPicPath,nil,nil,nil)
	end 
end

--根据轮播图索引获取商城首页轮播图文件名(全路径)
function ResourceService:GetLoopPicFileNameByIndex(index)
	local picId, picUrl = GetInst("ResourceConfig"):GetShopFirstPageLoopPicIdByIndex(index);
	local aPicPath = string.format(self.define.loopPicPath, picId .. "_" .. trimUrlFile(picUrl))

	return aPicPath;
end

--同上:获取固定广告位文件名
function ResourceService:GetChangelessPicFileNameByIndex(index)
	local picId, picUrl = GetInst("ResourceConfig"):GetShopFirstPageChangelessPicIdByIndex(index);
	local aPicPath = string.format(self.define.changelessPicPath, picId .. "_" .. trimUrlFile(picUrl))

	return aPicPath;
end

--资源商店缩略图 如果是可复用列表就需要用callback方法
function ResourceService:GetResourceThumbnail(url, ui_obj_name, idx, callback, checkmd5)
	if ui_obj_name then 
		getglobal(ui_obj_name):Hide()
	end 
	if not url or url == "" then--有可能是数据丢了
		if callback then
			callback(idx, self.define.thumbnailDefaultTex, true)
		end

		if ui_obj_name then
			getglobal(ui_obj_name):Show()
			getglobal(ui_obj_name):SetTexture(self.define.thumbnailDefaultTex,true)
		end
		return
	end

	if not gFunc_isStdioDirExist(self.define.downloadThumbnailRoot) then
		gFunc_makeStdioDir(self.define.downloadThumbnailRoot)
	end

	local function resp(userdata, isexist)
		if not userdata then return end

		local path = iif(ClientMgr:isPC(), userdata.filename, userdata.filename)
		if userdata.md5 then
			local file_md5 = gFunc_getSmallFileMd5(userdata.filename)
			if userdata.md5 ~= file_md5 then
				path = self.define.thumbnailDefaultTex

				--清理掉坏的文件
				gFunc_deleteStdioFile(userdata.filename)
			end
		end
		
		if userdata.callback then
			userdata.callback(userdata.idx, path, isexist)
		end

		if userdata.ui_obj_name then
			getglobal(userdata.ui_obj_name):Show()
			getglobal(userdata.ui_obj_name):SetTexture(path,true)
		end
	end

	local filename = self.define.downloadThumbnailRoot..ns_advert.func.trimUrlFile(url).."_"
	local userdata = 
	{
		callback = callback,
		filename = filename,
		ui_obj_name = ui_obj_name,
		idx = idx
	}
	if checkmd5 then--只有商品的资源小截图才会做md5 check
		local tmpmd5 = ns_advert.func.trimUrlFile(url)
		local pos = string.find(tmpmd5, '.png')
		if pos then
			userdata.md5 = string.sub(tmpmd5, 1, pos-1)
		end
	end

	local tasklist = self:CheckIfDownloading(filename)
	if gFunc_isStdioFileExist(filename) and (not tasklist or #tasklist == 0) then
		resp(userdata, true)
	else
		userdata.url = url

		table.insert(self.data.downloadTaskList, userdata)
		self:ReqNextThumbnail()
	end
end

--资源商店缩略图 如果是可复用列表就需要用callback方法
function ResourceService:GetSkuCoverThumbnail(skuid, ui_obj_name, idx, callback)
	local function resp(userdata, isexist)
		if not userdata then return end

		local path = userdata.filename
		if userdata.md5 then
			local file_md5 = gFunc_getSmallFileMd5(userdata.filename)
			if userdata.md5 ~= file_md5 then
				path = self.define.thumbnailDefaultTex

				--清理掉坏的文件
				gFunc_deleteStdioFile(userdata.filename)
			end
		end

		if userdata.callback then
			userdata.callback(userdata.idx, path, isexist)
		end

		if userdata.ui_obj_name then
			getglobal(userdata.ui_obj_name):SetTexture(path,true)
		end
	end

	local userdata = 
	{
		callback = callback,
		filename = self.define.thumbnailDefaultTex,
		ui_obj_name = ui_obj_name,
		idx = idx,
	}

	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if not skuinfo or not skuinfo.thumb then
		resp(userdata, true)
		return
	end

	local node, dir, md5list = skuinfo.thumb.node, skuinfo.thumb.dir, skuinfo.thumb.md5_list
	if type(md5list) ~= 'table' or #md5list < skuinfo.thumb_index then
		resp(userdata, true)
		return
	end

	local md5 = md5list[skuinfo.thumb_index]
	local url = self:GetResUrl(node, dir, md5, ".png")
	if not gFunc_isStdioDirExist(self.define.downloadThumbnailRoot) then
		gFunc_makeStdioDir(self.define.downloadThumbnailRoot)
	end

	local filename = self.define.downloadThumbnailRoot..ns_advert.func.trimUrlFile(url).."_"
	userdata.filename = filename
	userdata.md5 = md5
	userdata.url = url

	local tasklist = self:CheckIfDownloading(filename)
	if gFunc_isStdioFileExist(filename) and (not tasklist or #tasklist == 0) then
		resp(userdata, true)
	else
		table.insert(self.data.downloadTaskList, userdata)
		self:ReqNextThumbnail()
	end
end

function ResourceService:CheckIfDownloading(filename)
	local tasklist = {}
	if not self.data.downloadTaskList or #self.data.downloadTaskList == 0 then return tasklist end

	for i=#self.data.downloadTaskList,1,-1 do
		if self.data.downloadTaskList[i].filename == filename then
			table.insert(tasklist, i)
		end
	end

	return tasklist
end

function ResourceService:ReqNextThumbnail(load)
	if #self.data.downloadTaskList == 0 then return end

	local userdata = self.data.downloadTaskList[1]
	if not userdata.begintime or load then
		userdata.begintime = os.time()
		self.data.downloadCountDown = userdata.begintime
		ns_http.func.downloadFile(userdata.url, userdata.filename, userdata.md5, function (data, errorcode)
			self:RespNextThumbnail(data, errorcode)
		end, userdata)
	else
		local nowtime = os.time()
		if nowtime - userdata.begintime >= 10 then
			table.remove(self.data.downloadTaskList, 1)
			self:ReqNextThumbnail()
		end
	end
end

function ResourceService:RespNextThumbnail(data, errorcode)
	local tasklist = self:CheckIfDownloading(data.filename)
	if #tasklist > 0 then
		if errorcode ~= 0 or not gFunc_isStdioFileExist(data.filename) then
			data.filename = self.define.thumbnailDefaultTex
		end

		local function resp(userdata, isexist)
			if not userdata then return end

			local path = userdata.filename
			if gFunc_isStdioFileExist(path) then
				if userdata.md5 then
					local file_md5 = gFunc_getSmallFileMd5(path)
					if userdata.md5 ~= file_md5 then
						path = self.define.thumbnailDefaultTex

						--清理掉坏的文件
						gFunc_deleteStdioFile(userdata.filename)
					end
				end
			else
				path = self.define.thumbnailDefaultTex
			end

			if userdata.callback then
				userdata.callback(userdata.idx, path, isexist)
			end

			if userdata.ui_obj_name then
				getglobal(userdata.ui_obj_name):Show()
				getglobal(userdata.ui_obj_name):SetTexture(path,true)
			end
		end

		for i=1,#tasklist do
			resp(self.data.downloadTaskList[tasklist[i]], false)
			table.remove(self.data.downloadTaskList, tasklist[i])
		end
	end

	self.data.downloadCountDown = 0
	self:ReqNextThumbnail()
end

function ResourceService:UpdateThumbnailDownload(deltatime)
	if self.data.downloadCountDown and self.data.downloadCountDown > 0 then
		self.data.downloadCountDown = self.data.downloadCountDown - deltatime
		if self.data.downloadCountDown <= 0 then
			self.data.downloadCountDown = 0
			if #self.data.downloadTaskList > 0 then
				table.remove(self.data.downloadTaskList, 1)
				self:ReqNextThumbnail(true)
			end
		end
	end
end

--停止还在下载队列里的下载任务
function ResourceService:ClearAllThumbnailTask()
	self.data.downloadTaskList = {}
end

--请求服务器上传zip的节点
function ResourceService:ReqPreUploadSku(skuinfo, callback)
	ShowNoTransparentLoadLoop()

	local function zipSuccessCallBack(ret, data)
		if ret ~= 0 then
			HideNoTransparentLoadLoop()
			ShowGameTips(GetS(16313))
			return
		end

		local url = self:Getserver().."/miniw/map/?act=upload_pre&src_type=custom_model_thumb"
		url = UrlAddAuth(url)
		local function response(ret, userdata)
			if ret and string.find(ret, 'ok') then
				local pos = string.find(ret, ':')
				local url = string.sub(ret,pos+1)
				url = string.reverse(url)
				url = string.sub(url,2)
				url = string.reverse(url)
				self:ReqUploadSkuResourcePicZip(url, userdata)
			else
				HideNoTransparentLoadLoop()

				if ret == "list_full" then 
					ShowGameTips(GetS(16319))
				else
					ns_error_msg.show(ret, 3)
				end 
			end
		end

		ns_http.func.rpc_string(url, response, {skuinfo=data.skuinfo, md5=data.md5, callback=data.callback}, nil, true)
	end

	local data = 
	{
		skuinfo=skuinfo,
		callback=callback
	}
	threadpool:work(function()
		if data.skuinfo.type == SkuType.plugin then
			DoPluginPreviewResZipAndUpload(data, zipSuccessCallBack)
		else
			DoResShopZipAndUpload(data, zipSuccessCallBack)
		end
	end);
end

--请求上传商品下的资源打成zip包的图片--@forUpdate 目前针对插件包更新上架资源
function ResourceService:ReqUploadSkuResourcePicZip(url, userdata, forUpdate)
	local function response(ret1, ret2)
		if ret2 == "progress" then
			-- print("enter here ReqUploadSkuResourcePicZip progress = "..ret1)
		elseif ret1 == 200 then
			if type(ret2)=="string" and string.sub(ret2, 1, 3) == "ok:" then
				local token = string.sub(ret2,string.find(ret2,':')+1)
				token = string.reverse(token)
				token = string.sub(token,2)
				token = string.reverse(token)
				if forUpdate then
					--插件包更新上架资源
					self:ReqUpdateSkuResource(userdata.skuinfo, token, userdata.md5, userdata.callback)
				else
					--正常商品上架
					self:ReqCreateSku(userdata.skuinfo, token, userdata.md5, userdata.callback)
				end
			else
				HideNoTransparentLoadLoop()
			end
		else
			HideNoTransparentLoadLoop()
		end
	end

	ns_http.func.upload_md5_file(self.define.zipDir..".zip", url, response)
end

-- local skuinfo = {}
-- skuinfo.src_list = ""  	--资源列表信息
-- skuinfo.bq1 = 1			--标签1
-- skuinfo.bq2 = 2			--标签2
-- skuinfo.bq3 = 3			--标签3
-- skuinfo.type = 1			--类型
-- skuinfo.open = 1			--是否开放编辑
-- skuinfo.name = ns_http.func.url_encode("测试商品1")
-- skuinfo.desc = ns_http.func.url_encode("这就是个测试商品")
-- skuinfo.thumb_index = 1	--封面缩略图的index
-- skuinfo.thumb_md5 = md5	--上传zip文件的md5值
-- skuinfo.pluginInfolist	--自定义table数据（只要插件包用到，模型不需要）
-- GetInst("ResourceService"):ReqCreateSku(skuinfo, token)
--请求上架一个商品，有可能是新创建，也有可能是重新上架
function ResourceService:ReqCreateSku(skuinfo, token, md5, callback)
	if type(skuinfo) ~= 'table' then return -1 end --无效的skuinfo

	--过滤uuid
	skuinfo.uuid = nil
	local url = self:Getserver().."/miniw/cm?act=addCmGoods&thumb_md5="..md5
	local uri = ""
	for k,v in pairs(skuinfo) do
		if k == "name" or k == "desc" or (k == "pluginInfolist" and skuinfo.type == SkuType.plugin) then
			-- uri = uri .. "&" .. k .. "=" .. ns_http.func.url_encode(v)
			uri = uri .. "&" .. k .. "=" .. gFunc_urlEscape(v)
		else
			uri = uri .. "&" .. k .. "=" .. v
		end
	end

	url = UrlAddAuth(url..uri.."&"..token)
	print("enter here ResourceService:ReqCreateSku url = "..url)
	local function response(ret, userdata)
		HideNoTransparentLoadLoop()
		self:RespCreateSku(ret, userdata)
	end

	ns_http.func.rpc(url, response, {callback=callback}, nil, true)
end

function ResourceService:RespCreateSku(ret, userdata)
	print("ResourceService:RespCreateSku(ret, userdata) ----------------")
	print(ret)

	if not CheckHttpRpcRet(ret) then return end
	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
		return
	end

	local skuid = ""
	if type(ret.data) == 'table' and ret.data.id and ret.data.uin then
		skuid = self:AddSku(ret.data)
		if not self.data.shop.selfSkuList then self.data.shop.selfSkuList = {} end
		table.insert(self.data.shop.selfSkuList, skuid)

		-- GetInst("ResourceDataManager"):SetPublishedStatus(self:GetSkuResourceInfo(skuid, true))
		GetInst("ResourceDataManager"):SetPublishedStatus(self:GetSkuResourceInfo(skuid)) --扩展插件包
	end

	if userdata.callback then
		userdata.callback(skuid)
	end
end

--当审核失败后，需要重新上架
function ResourceService:ReqReUploadSku(skuid, callback)
	local url = self:Getserver().."/miniw/cm?act=retryGoodsJH&uin_goods_id="..skuid

	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespReUploadSku(ret, userdata)
	end

	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, {callback=callback}, nil, true)
end

function ResourceService:RespReUploadSku(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end
	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
		return
	end

	local skuid = ""
	if type(ret.data) == 'table' and ret.data.id and ret.data.uin then
		skuid = self:AddSku(ret.data)
	end

	if userdata.callback then
		userdata.callback(skuid)
	end
end

--当处于待修改状态，需要重试上架
function ResourceService:ReqRetryUploadSku(skuid, callback)
	local url = self:Getserver().."/miniw/cm?act=retryGoods_modification&uin_goods_id="..skuid

	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespRetryUploadSku(ret, userdata)
	end

	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, {callback=callback}, nil, true)
end

function ResourceService:RespRetryUploadSku(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
		return
	end

	local skuid = ""
	if type(ret.data) == 'table' and ret.data.id and ret.data.uin then
		skuid = self:AddSku(ret.data)
	end

	if userdata.callback then
		userdata.callback(skuid)
	end
end

--修改商品信息
-- local skuInfo = {}
-- skuInfo.uin_goods_id = ""  	--商品id
-- skuInfo.bq1 = 1				--标签1
-- skuInfo.bq2 = 2				--标签2
-- skuInfo.bq3 = 3				--标签3
-- skuInfo.desc = ""			--商品描述
function ResourceService:reqEditSkuInfo(skuInfo, callback)
	if not skuInfo then return end
	local url = self:Getserver().."/miniw/cm?act=updateGoodsInfo"
	for k,v in pairs(skuInfo) do
		if k == "desc" then
			url = url .. "&" .. k .. "=" .. gFunc_urlEscape(v)
		else
			url = url .. "&" .. k .. "=" .. v
		end
	end

	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespEditSkuInfo(ret, userdata)
	end
	
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, {callback=callback}, nil, true)
end

function ResourceService:RespEditSkuInfo(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end
	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
		return
	end

	if userdata.callback then
		userdata.callback()
	end
end

--专题请求
function ResourceService:ReqTopicList(callback)
	if not self.data.shop.topic or not self.data.shop.topic.topic or not self.data.shop.topic.first_page then
		local file_name_, download_ = getLuaConfigFileInfo("res_shop_topic")
		local function resp(ret)
			self:RespTopicList(ret)
			if callback then
				callback()
			end
		end
		ns_http.func.downloadLuaConfig(file_name_, download_, ns_data.cf_md5s["res_shop_topic"], resp, "cdn")
	else
		if callback then
			callback()
		end
	end
end

function ResourceService:RespTopicList(ret)
	local topic = {}
	if ret then
		local lang = get_game_lang()
		local index = ""
		if type(lang) == "number" and lang > 0 then
			index = "_"..lang
end

		topic.first_page = {}
		if ret.first_page and ret.first_page.loop then
			topic.first_page.loop = {}
			for i, v in ipairs(ret.first_page.loop) do
				v.name = v["name"..index] or ""
				topic.first_page.loop[i] = v;
			end
		end
		if ret.first_page and ret.first_page.static then
			topic.first_page.static = {}
			for i, v in ipairs(ret.first_page.static) do
				v.name = v["name"..index] or ""
				topic.first_page.static[i] = v;
			end
		end
		if ret.topic then
			topic.topic = {}
			for i, v in ipairs(ret.topic) do
				v.desc = v["desc"..index] or ""
				v.title = v["title"..index] or ""
				topic.topic[i] = v;
			end
		end
	end
	self.data.shop.topic = topic
end

--批量获取商品详情接口 (skuids 请保证是数组形式 userdata.isall 是否要拉取所有的详情包括已下架的)
function ResourceService:ReqResShopSkuInfo(skuids, callback, userdata)
	if not skuids or type(skuids) ~= 'table' or #skuids == 0 then
		if callback then
			callback(skuids, userdata)
		end
		return
	end

	local reqskulist, skuid = {}, 0

	if userdata and userdata.forcereq then
		reqskulist = skuids
	else
		reqskulist = self:GetGoodsIDListOutsideCache(skuids);
	end

	if #reqskulist > 0 then
		local data = 
		{
			skuids = skuids,
			reqskulist = reqskulist,
			callback = callback,
			userdata = userdata
		}
		ShowLoadLoopFrame(true)

		local list = table.concat(reqskulist, ",")
		local url = self:Getserver().."/miniw/cm?act=getGoodsInfoByList&list="..list
		url = UrlAddAuth(url)
		if userdata.isall then
			url = url .. "&select=purchase_list"
		end
		local function response(ret, userdata)
			getglobal("LoadLoopFrame"):Hide()
			self:RespResShopSkuInfo(ret, userdata)
		end

		ns_http.func.rpc(url, response, data, nil, true)
	else
		if callback then
			if userdata.clearemptyids then
				userdata.emptyids = {}
				userdata.validids = skuids
			end
			callback(skuids, userdata)
		end
	end
end

function ResourceService:RespResShopSkuInfo(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		local skuid, realtab = "", {}
		if type(ret.data) == 'table' then
			for k,v in pairs(ret.data) do
				if type(v) == 'table' and v.id and v.uin then
					skuid = self:AddSku(v)
				end
			end
		end

		if userdata.userdata and userdata.userdata.clearemptyids then
			local emptyids, validids = {}, {}
			for i=1,#userdata.skuids do
				skuid = userdata.skuids[i]
				if not self.data.shop.skuInfoCache[skuid] then
					emptyids[skuid] = 1
				else
					table.insert(validids, skuid)
					if self:CheckIfInBuyList(skuid) == 0 then
						self.data.shop.skuBuyListLoadMap[skuid] = 1
					end
				end
			end
			userdata.userdata.emptyids = emptyids
			userdata.userdata.validids = validids
		end

		if userdata.callback then
			userdata.callback(userdata.skuids, userdata.userdata)
		end
	end
end

function ResourceService:CheckIfInBuyList(skuid)
	--0 表示当次登录后购买列表里的商品信息没有拉取过
	local status = self.data.shop.skuBuyListLoadMap[skuid]

	return (status == nil and -1 or status)
end

--记录到服务器还未下载的购买列表
function ResourceService:CheckIfInSerBuyList(skuid)
	--0 表示购买的商品还未下载过
	local status = self.data.shop.skuBuyListServerMap[skuid]

	return (status == nil and -1 or status)
end

--资源商店判断商品是否在购买列表
function ResourceService:CheckIsInSkuBuyList(skuid)
	if self:CheckIfInBuyList(skuid) >= 0 or self:CheckIfInSerBuyList(skuid) >= 0 then
		return true
	end
	return false
end

--检测这个商品里是否有购买过的单个资源
function ResourceService:CheckSingleResIsBuy(skuid, resid)
	if skuid then
		local skuInfo = self:GetSkuInfo(skuid)
		if skuInfo and type(skuInfo.list_detail) == "table" and next(skuInfo.list_detail) then
			for i = 1,#skuInfo.list_detail do
				if not resid or skuInfo.list_detail[i].id == resid then
					local aResourceMd5 = skuInfo.list_detail[i].md5
					if self.data.shop.unlockedResList[aResourceMd5] then
						return true
					elseif resid then
						return false
					end
				end
			end
		end
	end
	return false
end

--TODO:找出那些商品id不在缓存中
function ResourceService:GetGoodsIDListOutsideCache(skuids)
	--输入参数: skuids = {"111_222", "111_333"};
	--返回值: outside_list:不在缓存中的 inside_list:在缓存中的
	local outside_list = {};
	local inside_list = {};

	for i = 1, #skuids do
		local skuid = skuids[i];

		if self.data.shop.skuInfoCache[skuid] then
			if self:CheckIfInBuyList(skuid) == 0 then
				table.insert(outside_list, skuid);
			else
				table.insert(inside_list, skuid);
			end
		else
			table.insert(outside_list, skuid);
		end
	end

	return outside_list, inside_list;
end

--获取自己或者其他人的商品列表 uin = 0 时表示自己，否则是别人（目前没用的查找别人的）
function ResourceService:ReqPlayerSkuList(uin, callback)
	local url = self:Getserver().."/miniw/cm?act=getUinGoodsList"
	if uin ~= 0 then
		url = url.."&op_uin="..uin
	end
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespPlayerSkuList(ret, userdata)
	end

	local data = 
	{
		uin = uin,
		callback = callback
	}
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespPlayerSkuList(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		if userdata.uin == 0 and type(ret.data) == 'table' then
			self.data.shop.selfSkuList = ret.data or {}
			self.data.shop.selfSkuMaxNum = ret.count_limit or self.data.shop.selfSkuMaxNum
		end

		if userdata.callback then
			userdata.callback()
		end
	end
end

--设置商品状态 状态值:1=上架(公开)  2=下架(隐藏)  3=仅搜索可见
function ResourceService:ReqChangeSkuStatus(skuid, open, callback)
	if type(skuid) ~= 'string' or type(open) ~= 'number' then
		ShowGameTips(GetS(16314))
		return
	end

	local url = self:Getserver().."/miniw/cm?act=setGoodsOpen&uin_goods_id="..skuid.."&open="..open
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespChangeSkuStatus(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		open = open,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespChangeSkuStatus(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		local skuinfo = self.data.shop.skuInfoCache[userdata.skuid]
		if skuinfo then
			skuinfo.open = userdata.open
		end

		if userdata.callback then
			userdata.callback(userdata.skuid)
		end
	end
end

--查询商品的顶踩状态 prizeStatus: 0：没有顶踩过， 1：顶， 2：踩
function ResourceService:ReqSkuPrizeStatus(skuid, callback)
	local skuinfo = self:GetSkuInfo(skuid)
	if skuinfo and skuinfo.prizeStatus ~= nil then
		callback(skuid,skuinfo.prizeStatus)
		return
	end

	local url = self:Getserver().."/miniw/cm?act=getPrizeStat&uin_goods_id="..skuid
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespSkuPrizeStatus(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespSkuPrizeStatus(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		local skuinfo = self.data.shop.skuInfoCache[userdata.skuid]
		if skuinfo then
			if ret.stat == 'd' then
				skuinfo.prizeStatus = 1
			elseif ret.stat == 'c' then
				skuinfo.prizeStatus = 2
			else
				skuinfo.prizeStatus = 0
			end
		end

		if userdata.callback then
			userdata.callback(userdata.skuid, skuinfo.prizeStatus or 0)
		end
	end
end

--设置商品的顶踩状态
function ResourceService:ReqSetSkuPrizeStatus(skuid, status, callback)
	if not skuid or (status ~= 1 and status ~= 2) then return end
	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if not skuinfo or skuinfo.uin == AccountManager:getUin() then
		ShowGameTips(GetS(16304), 3)
		return
	elseif skuinfo.prizeStatus and skuinfo.prizeStatus ~= 0 then
		ShowGameTips(GetS(16305), 3)
		return
	end

	local url = self:Getserver().."/miniw/cm?act=prizeGoods&uin_goods_id="..skuid
	if status == 2 then
		url = url .. "&cai=1"
	end
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespSetSkuPrizeStatus(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		status = status,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespSetSkuPrizeStatus(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		local skuinfo = self.data.shop.skuInfoCache[userdata.skuid]
		if skuinfo then
			skuinfo.prizeStatus = userdata.status

			if skuinfo.prizeStatus == 1 then
				if not skuinfo.ding then skuinfo.ding = 0 end
				skuinfo.ding = skuinfo.ding + 1
			else
				if not skuinfo.cai then skuinfo.cai = 0 end
				skuinfo.cai = skuinfo.cai + 1
			end
		end

		if userdata.callback then
			userdata.callback(userdata.skuid, skuinfo.prizeStatus or 0)
		end
	end
end

--根据类型、排序、标签等获得商品列表
--rank: {"all", "select", "normal"}
-- reqinfo = {type=1, order=1, bq=1, rank=1, money=1}
function ResourceService:ReqSkuListByType(reqinfo, bshowloop, callback)
	if type(reqinfo) ~= 'table' then
		ShowGameTips(GetS(16314), 3)
		return
	end
	if bshowloop then
		ShowLoadLoopFrame(true)
	end

	local url = self:Getserver().."/miniw/cm?act=getGfGoodsList&limit=120"
	for k,v in pairs(reqinfo) do
		if k == 'rank' then
			local rank = self.define.kindRank[v] or "all"
			url = url .. "&" .. k .. "=" .. rank
		elseif k == 'order' then
			local order = 1
			if v == 2 or v == 3 then
				order = v == 2 and 5 or 4
			end
			url = url .. "&" .. k .. "=" .. order
		elseif k == 'page' then
			if type(v) == 'number' then
				local val = math.floor((v-1)/10)*self.define.kindPageSkuMaxNum*10
				url = url .. "&offset=" .. val
			end
		elseif k == 'bq' and v == 0 then
		elseif k == 'clearall' then
		else
			url = url .. "&" .. k .. "=" .. v
		end
	end
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		if userdata.bshowloop then
			getglobal("LoadLoopFrame"):Hide()
		end
		self:RespSkuListByType(ret, userdata)
	end

	local data = 
	{
		bshowloop = bshowloop,
		reqinfo = reqinfo,
		callback = callback
	}
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespSkuListByType(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		if type(ret.data) == 'table' then
			local reqinfo = userdata.reqinfo
			local data = self:GetResShopKindData(reqinfo.type, reqinfo.order, reqinfo.rank, reqinfo.money, reqinfo.bq)
			if reqinfo.clearall or type(data) ~= 'table' then
				self:SetResShopKindData(reqinfo.type, reqinfo.order, reqinfo.rank, reqinfo.money, reqinfo.bq, {})
				data = self:GetResShopKindData(reqinfo.type, reqinfo.order, reqinfo.rank, reqinfo.money, reqinfo.bq)
			end

			local pagedata = {}
			for i=1,#ret.data do
				if #data > 0 and #data[#data] ~= self.define.kindPageSkuMaxNum then
					table.insert(data[#data], ret.data[i])
				else
					table.insert(pagedata, ret.data[i])
					if math.mod(i, self.define.kindPageSkuMaxNum) == 0 or i == #ret.data then
						table.insert(data, deep_copy_table(pagedata))
						pagedata = {}
					end
				end
			end
		end

		if userdata.callback then
			userdata.callback(userdata.reqinfo)
		end
	end
end

--查询玩家的购买列表
function ResourceService:ReqPlayerSkuBuyList(callback)
	local url = self:Getserver().."/miniw/cm?act=get_purchased_goodslist"
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespPlayerSkuBuyList(ret, userdata)
	end

	local data =
	{
		callback = callback
	}
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespPlayerSkuBuyList(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		self.data.shop.serSkuBuyList = ret.data or {}

		--把本地缓存的插件包商品id加入获取商品详情id列表里
		local tempList = {}
		for _, v in pairs(self.data.shop.serSkuBuyList) do
			tempList[v] = 1
		end
		if self.data.shop.skuBuyList and #self.data.shop.skuBuyList > 0 then
			for _, v in pairs(self.data.shop.skuBuyList) do
				local skuInfo = self.data.shop.skuInfoCache[v]
				if skuInfo and skuInfo.type == SkuType.plugin and not tempList[v] then
					table.insert(self.data.shop.serSkuBuyList, v)
				end
			end
		end
		if userdata.callback then
			userdata.callback()
		end
	end
end

--查询玩家的收藏列表
function ResourceService:ReqPlayerCollectList(callback)
	local url = self:Getserver().."/miniw/cm?act=getAudienceInfo"
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespPlayerCollectList(ret, userdata)
	end

	local data = 
	{
		callback = callback
	}
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespPlayerCollectList(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		self.data.shop.collectList = ret.data or {}
		self.data.shop.down_count = ret.down_count or 0
		if self.data.shop.down_count < 0 then self.data.shop.down_count = 0 end

		if userdata.callback then
			userdata.callback()
		end
	end
end

--收藏或者取消收藏
function ResourceService:ReqAddCancelCollect(skuid, isdel, callback)
	if not skuid then return end

	local url = self:Getserver().."/miniw/cm?act=addCollect&uin_goods_id="..skuid
	if isdel then
		url = url .. "&del=1"
	end
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		HideNoTransparentLoadLoop()
		self:RespAddCancelCollect(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		isdel = isdel,
		callback = callback
	}
	ShowNoTransparentLoadLoop()
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespAddCancelCollect(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		local skuinfo = self.data.shop.skuInfoCache[userdata.skuid]
		if skuinfo then
			if not skuinfo.collect then skuinfo.collect = 0 end
			skuinfo.collect = skuinfo.collect + (userdata.isdel and -1 or 1)
			if skuinfo.collect < 0 then skuinfo.collect = 0 end
		end

		if not self.data.shop.collectList then self.data.shop.collectList = {} end

		if userdata.isdel then
			local ret, idx = self:GoodsIsSelfCollection(userdata.skuid)
			if ret then
				table.remove(self.data.shop.collectList, idx)
			end
		else
			table.insert(self.data.shop.collectList, userdata.skuid)
		end

		if userdata.callback then
			userdata.callback(userdata.skuid)
		end
	end
end

--删除商品
function ResourceService:ReqDelSku(skuid, callback)
	if not skuid then return end

	local url = self:Getserver().."/miniw/cm?act=delCmGoods&uin_goods_id="..skuid
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespDelSku(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespDelSku(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else
		threadpool:work(function()
			-- GetInst("ResourceDataManager"):SetDeletedPublishedResStatus(self:GetSkuResourceInfo(userdata.skuid, true))
			GetInst("ResourceDataManager"):SetDeletedPublishedResStatus(self:GetSkuResourceInfo(userdata.skuid)) --扩展插件包
		end)
		if not self.data.shop.selfSkuList then self.data.shop.selfSkuList = {} end
		for i=1,#self.data.shop.selfSkuList do
			if userdata.skuid == self.data.shop.selfSkuList[i] then
				table.remove(self.data.shop.selfSkuList, i)
				break
			end
		end

		if userdata.callback then
			userdata.callback(userdata.skuid)
		end
	end
end

--开始下载
function ResourceService:StartDownload(skuid, userdata, callback)
	if not skuid then
		ShowGameTips(GetS(16314), 3)
		return
	elseif #self.data.skuDownloadTaskList >= 10 and not IsUserOuterChecker(AccountManager:getUin()) then
		ShowGameTips(GetS(16315), 3)
		return
	end

	for i=1,#self.data.skuDownloadTaskList do
		if self.data.skuDownloadTaskList[i].skuid == skuid then
			ShowGameTips(GetS(16316), 3)
			return
		end
	end

	local reslist = GetInst("ResourceService"):GetSkuResourceInfo(skuid, true)
	if not GetInst("ResourceDataManager"):CanAddResIntoPublicRes(#reslist) then
		ShowGameTips(GetS(16153), 3)
		return
	end

	if IsUserOuterChecker(AccountManager:getUin()) then
		local skuinfo = self.data.shop.skuInfoCache[skuid]
		if not skuinfo then return end
		skuinfo.downloadstatus = SkuDownloadStatus.Downloading
		local data = {}
		data.userdata = userdata
		data.skuid = skuid
		data.callback = callback
		table.insert(self.data.skuDownloadTaskList, data)
		self:HandleSkuDownloadCallBack(skuid)--同步下载状态到ui

		self:ReqDownloadNextRes(true)
	else
		self:ReqStartDownload(skuid, userdata, callback)
	end
end

function ResourceService:ReqStartDownload(skuid, info, callback)
	if not skuid then return end

	local url = self:Getserver().."/miniw/cm?act=cm_download_request&uin_goods_id="..skuid
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespStartDownload(ret, userdata)
	end

	local data = 
	{
		skuid = skuid,
		info = info,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespStartDownload(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		if ret.ret == 99 and ret.msg == "goods_no_exits" then
			ShowGameTips(GetS(33209))
		else
			ns_error_msg.show(ret.msg, 3)
		end
	else
		local skuinfo = self.data.shop.skuInfoCache[userdata.skuid]
		if not skuinfo then return end
		skuinfo.downloadstatus = SkuDownloadStatus.Downloading

		self.data.shop.down_count = ret.down_count or 0
		if self.data.shop.down_count < 0 then self.data.shop.down_count = 0 end
		
		local data = {}
		data.userdata = userdata.info
		data.skuid = userdata.skuid
		data.callback = userdata.callback
		table.insert(self.data.skuDownloadTaskList, data)
		self:HandleSkuDownloadCallBack(userdata.skuid)--同步下载状态到ui

		self:ReqDownloadNextRes(true)
	end
end

function ResourceService:ReqDownloadNextRes(firststart)
	local skuid = ""
	if not self.data.resDownloadTaskList or #self.data.resDownloadTaskList == 0 then
		if #self.data.skuDownloadTaskList == 0 then return end --这里表示目前没有商品进入下载队列

		skuid = self.data.skuDownloadTaskList[1].skuid
		local resinfolist = self:GetSkuResourceInfo(skuid)
		if type(resinfolist) ~= 'table' or #resinfolist == 0 then
			local skuinfo = self.data.shop.skuInfoCache[skuid] or {}
			skuinfo.downloadstatus = SkuDownloadStatus.AlreadyDownload

			table.remove(self.data.skuDownloadTaskList, 1)
			self:ReqDownloadNextRes()
			return
		end

		self.data.resDownloadTaskList = resinfolist
	elseif firststart and self.data.resDownloadTaskList and #self.data.resDownloadTaskList > 0 then
		return
	end

	local resinfo = self.data.resDownloadTaskList[1]
	skuid = resinfo.skuid
	resinfo.begintime = os.time()

	local transData = {menuType=1, skuid=skuid}
	if resinfo.type == PLUGIN_PACKAGE_TYPE then --插件包资源
		local callback = function(errorcode, userdata, progress)
			if errorcode == PluginPackageErrorCode.OK then --下载成功
				GetInst("ResourceDataManager"):DownloadResCompleteCallBack(userdata.skuid, userdata.id, self.define.download_res_success)
			elseif errorcode == PluginPackageErrorCode.DOWNING_PROGRESS then --下载进度
				GetInst("ResourceDataManager"):DownloadResProgressCallBack(userdata.skuid, userdata.id, progress)
			else --下载失败
				GetInst("ResourceDataManager"):DownloadResCompleteCallBack(userdata.skuid, userdata.id, self.define.download_res_failed)
			end
		end
		self:reqDownLoadPluginPackageRes(resinfo.url, resinfo.uuid, resinfo.type, resinfo, callback, resinfo.id)
	elseif resinfo.type == CUSTOM_MODEL_TYPE then --模型资源
		self:reqDownLoadRes(resinfo.url, resinfo.id, resinfo.type, transData)
	end
end

--下载完成上报
function ResourceService:NotifySkuDownLoadRet(skuid, resid, isSuccess)
	if not skuid or not resid then return end
	if #self.data.skuDownloadTaskList == 0 or #self.data.resDownloadTaskList == 0 then return end

	local resinfo = self.data.resDownloadTaskList[1]
	if resinfo.skuid ~= skuid then return end--不是当前下载的这个商品，这里保护下，可能是资源中心数据透传出错

	local isexist = false
	for i=1,#self.data.resDownloadTaskList do
		if self.data.resDownloadTaskList[i].id == resid then
			table.remove(self.data.resDownloadTaskList, i)
			isexist = true
			break
		end
	end
	
	-- if not isexist then return end
	self:HandleSkuDownloadCallBack(skuid, {resid=resid, progress=100, isSuccess=isSuccess})
	if #self.data.resDownloadTaskList > 0 then--当前商品的资源还未下载完
		self:ReqDownloadNextRes()
		return
	end

	--当前商品的资源已经下载完了
	local isNeedUpload = true
	local skuinfo = self.data.shop.skuInfoCache[skuid]
	if skuinfo then--放到自己的购买列表中
		-- local reslist = GetInst("ResourceService"):GetSkuResourceInfo(skuid, true)
		local reslist = GetInst("ResourceService"):GetSkuResourceInfo(skuid) --扩展插件包
		local checktab = GetInst("ResourceDataManager"):CheckResLocalStatus(reslist)
		for i=1,#reslist do
			if not checktab[reslist[i].id] then
				isNeedUpload = false
				break
			end
		end

		skuinfo.downloadstatus = SkuDownloadStatus.AlreadyDownload

		if self.data.shop.skuBuyListLoadMap[skuid] == nil then
			self:AddGoodsInBuyList(skuid)
		end
		self.data.shop.skuBuyListLoadMap[skuid] = 1
		--保存数据到本地
		self:SetMineDataToLocal("Buylist", {skuid = skuid, skuinfo = skuinfo})
	end

	self:HandleSkuDownloadCallBack(skuid, nil, true, isNeedUpload)

	--外审人员下载商品资源不做上报
	if IsUserOuterChecker(AccountManager:getUin()) then
		isNeedUpload = false
	end

	if isNeedUpload then
		local url = self:Getserver().."/miniw/cm?act=cm_download_ret&uin_goods_id="..skuid
		url = UrlAddAuth(url)

		local function response(ret)
			if type(ret) ~= 'table' or ret.ret ~= 0 then return end

			self.data.shop.down_count = ret.down_count or 0
			if self.data.shop.down_count < 0 then self.data.shop.down_count = 0 end
		end
		ns_http.func.rpc(url, response, nil, nil, true)
	end

	if #self.data.skuDownloadTaskList > 0 then
		self:ReqDownloadNextRes()
	end
end

--下载进度更新
function ResourceService:NotifySkuDownLoadProgress(skuid, resid, progress)
	self:HandleSkuDownloadCallBack(skuid, {resid=resid, progress=progress})
end

--下载回调处理
function ResourceService:HandleSkuDownloadCallBack(skuid, data, needRemove, isloadall)
	for i=1,#self.data.skuDownloadTaskList do
		if self.data.skuDownloadTaskList[i].skuid == skuid then
			if self.data.skuDownloadTaskList[i].callback then
				self.data.skuDownloadTaskList[i].callback(skuid, data or self.data.skuDownloadTaskList[i].userdata, {needRemove=needRemove, isloadall=isloadall})
			end

			if needRemove then
				table.remove(self.data.skuDownloadTaskList, i)
			end
			break
		end
	end
end

--下载商品超时处理
function ResourceService:UpdateSkuDownload(deltatime)
	if #self.data.skuDownloadTaskList > 0 and #self.data.resDownloadTaskList > 0 then
		local resinfo = self.data.resDownloadTaskList[1]
		if resinfo then
			local nowtime = os.time()
			if nowtime - resinfo.begintime > 300 then -- 当前网络环境差时，将队列中的下载任务清除掉，这里需要还原那些下载中的状态为可下载
				self:ClearAllSkuDownloadTask()
			end
		end
	end
end

function ResourceService:ClearAllSkuDownloadTask()
	local skuid = ""
	for i=1,#self.data.skuDownloadTaskList do
		if self.data.skuDownloadTaskList[i].callback then
			skuid = self.data.skuDownloadTaskList[i].skuid
			local skuinfo = self:GetSkuInfo(skuid)
			if skuinfo then
				skuinfo.downloadstatus = SkuDownloadStatus.Download
			end

			self.data.skuDownloadTaskList[i].callback(skuid, self.data.skuDownloadTaskList[i].userdata)
		end
	end

	self.data.skuDownloadTaskList = {}
	self.data.resDownloadTaskList = {}
end

--初始化我的页签商品列表
function ResourceService:InitResShopMineData()
	threadpool:work(function ()
		--加载本地和服务器上的购买列表
		self:ReqPlayerBuyData()
	end)
	--拉取我的出售数据
	self:ReqPlayerSkuData()
	--拉取我的收藏数据
	self:ReqPlayerCollectData()
end

--拉取我的购买列表和商品详情
function ResourceService:ReqPlayerBuyData(forcereq)
	local locadLocBuylist = function()
		--加载本地数据
		self.data.shop.skuBuyList = {}
		local list  = self:GetMineDataToLocal("Buylist")
		if list and type(list) == 'table' then
			for k, v in pairs(list) do
				if GetSkuStatus(k) ~= SkuStatus.BreakRule then
					table.insert(self.data.shop.skuBuyList, k)
					self.data.shop.skuBuyListLoadMap[k] = 0
					self:AddSku(v, true)
				end
			end
		end
	end

	--先加载本地列表
	locadLocBuylist()
	--请求服务器列表
	self:ReqPlayerSkuBuyList(function ()
		--拉取商品详情
		self:ReqResShopSkuInfo(self.data.shop.serSkuBuyList, function (ids, data)
			if data and data.validids and next(data.validids) then
				for i = #data.validids, 1, -1 do
					local skuid = data.validids[i]
					if self:CheckIfInBuyList(skuid) < 0 and GetSkuStatus(skuid) ~= SkuStatus.BreakRule then
						table.insert(self.data.shop.skuBuyList, skuid)
						self.data.shop.skuBuyListServerMap[skuid] = 0
						local skuInfo = self:GetSkuInfo(skuid)
						if skuInfo and type(skuInfo.list_detail) == "table" and next(skuInfo.list_detail) then
							for i = 1,#skuInfo.list_detail do
								local aResourceMd5 = skuInfo.list_detail[i].md5
								if not self.data.shop.unlockedResList[aResourceMd5] then
									--设置成1只是为了判空
									self.data.shop.unlockedResList[aResourceMd5] = 1
								end
							end
						end
					end
				end
			end
			--刷新首页的下载状态
			if GetInst("UIManager"):GetCtrl("ResourceShopFirstPage") then
				GetInst("UIManager"):GetCtrl("ResourceShopFirstPage"):UpdateCurChoiceList()
			end

			if GetInst("UIManager"):GetCtrl("ResourceShopMine", "uiCtrlOpenList") then
				GetInst("UIManager"):GetCtrl("ResourceShopMine"):SelectUpdatePageView('Buy')
			end
		end, {clearemptyids=true, forcereq = forcereq, isall = true})
	end)

end

--添加一个商品到本地购买列表
function ResourceService:AddGoodsInBuyList(skuid)
	if self.data.shop.skuBuyList and next(self.data.shop.skuBuyList) then
		for i = 1, #self.data.shop.skuBuyList do
			local curSkuid = self.data.shop.skuBuyList[i]
			if curSkuid == skuid then
				return
			end
		end
		table.insert(self.data.shop.skuBuyList, skuid)
	end
end

--拉取我的出售列表和商品详情
function ResourceService:ReqPlayerSkuData(forcereq)
	--拉取我的出售列表
	self:ReqPlayerSkuList(0,function ()
		--拉取商品详情
		self:ReqResShopSkuInfo(self.data.shop.selfSkuList, function (ids, data)
			if data and data.emptyids and data.emptyids ~= {} then
				for i = #self.data.shop.selfSkuList, 1, -1 do
					local skuid = self.data.shop.selfSkuList[i]
					if data.emptyids[skuid] then
						table.remove(self.data.shop.selfSkuList, i)
					end
				end
			end
			if GetInst("UIManager"):GetCtrl("ResourceShopMine", "uiCtrlOpenList") then
				GetInst("UIManager"):GetCtrl("ResourceShopMine"):SelectUpdatePageView('Sell')
			end
		end, {clearemptyids=true, forcereq = forcereq})
	end)
end

--拉取我的收藏列表和商品详情
function ResourceService:ReqPlayerCollectData(forcereq)
	self:ReqPlayerCollectList(function ()
		--拉取商品详情
		self:ReqResShopSkuInfo(self.data.shop.collectList, function (ids, data)
			if data and data.emptyids and data.emptyids ~= {} then
				for i = #self.data.shop.collectList, 1, -1 do
					local skuid = self.data.shop.collectList[i]
					local finalGoodsIDList = {}
					local status = GetSkuStatus(skuid)
					--增加排除项 1.资源审核未通过(是解锁状态必然审核通过) 2.资源不在审核中，或者当前用户非外审人员
					if data.emptyids[skuid] or not (status == SkuStatus.ReviewPass or status == SkuStatus.Lock or ((status == SkuStatus.Review or status == SkuStatus.Updating) and IsUserOuterChecker(AccountManager:getUin()))) then
						table.remove(self.data.shop.collectList, i)
					end
				end
			end
			if GetInst("UIManager"):GetCtrl("ResourceShopMine", "uiCtrlOpenList") then
				GetInst("UIManager"):GetCtrl("ResourceShopMine"):SelectUpdatePageView('Collect')
			end
		end, {clearemptyids=true, forcereq = forcereq})
	end)
end

--保存我的页签数据
function ResourceService:SetMineDataToLocal(tag, data)
	if tag and data then
		threadpool:work(function ()
			if tag == "Selllist" or tag == "Collectlist"then
				--保存数据到本地
				setkv(tag, data, "ResourceShopMine")
			elseif tag == "Buylist" and data.skuid and data.skuinfo then
				setkv(data.skuid, data.skuinfo, "ResourceShopMineBuy")
			end
		end)
	end
end

--读取我的页签本地数据
function ResourceService:GetMineDataToLocal(tag)
	if tag then
		if tag == "Selllist" or tag == "Collectlist"then
			return getkv(tag, "ResourceShopMine") or {}
		elseif tag == "Buylist" then
			return getallkv("ResourceShopMineBuy") or {}
		end
	end
	return {}
end

--商品是否被自己收藏
function ResourceService:GoodsIsSelfCollection(skuid)
	local list = self.data.shop.collectList
	if list and  #list > 0 then
		for i=1,#list do
			if list[i] == skuid then
				return true, i
			end
		end
		return false
	else
		return false
	end
end

--查看商品是否在某一个列表中 type 'skuBuyList' 'selfSkuList' 'collectList'
function ResourceService:GoodsIsInList(skuid, type)
	local list = self:GetData("shop", type)
	if list and  #list > 0 then
		for i=1,#list do
			if list[i] == skuid then
				return true, i
			end
		end
		return false
	else
		return false
	end
end

--首页精选推荐
function ResourceService:ReqFirstPageChoiceList(callback)
	-- if 0 == #(self.data.shop.choiceList) then
	if 0 == #(self.data.shop.officialGoodsList) and 0 == #(self.data.shop.playerGoodsList) then
		-- local url = "http://indevelop.mini1.cn:8087/miniw/cm?" .. "act=getGfGoodsList";
		-- local url = self:Getserver() .. "/miniw/cm?" .. "act=getGfGoodsList";--请求玩家精选商品
		local url = self:Getserver() .. "/miniw/cm?" .. "act=getGfGoodsListRecommend" --请求官方和玩家精选商品
		-- url = url .. "&rank=select";	--all, select.	TODO:现在没有精选, 用all测试
		url = url .. "&type=1";
		url = url .. "&order=5";
		url = url .. "&limit=60";
		url = UrlAddAuth(url);

		local resp = function(ret)
			print("ReqFirstPageChoiceList:resp:");
			print(ret);

			-- if ret and ret.ret == 0 then
			-- 	self.data.shop.choiceList = ret.data;
			-- end
		
			-- if callback then
			-- 	callback(self.data.shop.choiceList);
			-- end

			if ret and ret.ret == 0 then
				if ret.data.official then --官方商品
					self.data.shop.officialGoodsList = ret.data.official
				end
				if ret.data.default then --玩家精选商品
					self.data.shop.playerGoodsList = ret.data.default
				end
			end

			if callback then
				callback(self.data.shop.officialGoodsList,self.data.shop.playerGoodsList)
			end

		end

		ns_http.func.rpc(url, resp, nil, nil, true);
	else
		-- if callback then
		-- 	callback(self.data.shop.choiceList);
		-- end
		if callback then
			callback(self.data.shop.officialGoodsList,self.data.shop.playerGoodsList)
		end
	end
end

--GM命令设置精选推荐
function ResourceService:SetGoodsChosen(goodsid, ischosen)
	if CSOWorld:isGmCommandsEnabled() then
		Log("SetMapChosen: owid="..goodsid.."  ischosen="..tostring(ischosen));
		if ischosen then
			ShowGameTips("Set Goods Chosen");
		else
			ShowGameTips("Cancel Goods Chosen");
		end

		if ResourceCenter.reqSetGoodsChosen then
			ResourceCenter:reqSetGoodsChosen(goodsid, ischosen)
		end

	end
end

--GM命令设置黑名单
function ResourceService:SetGoodsBlack(goodsid, isblack)
	if CSOWorld:isGmCommandsEnabled() then
		if isblack then
			ShowGameTips("Set Goods Black");
		else
			ShowGameTips("Cancel Goods Black");
		end

		if ResourceCenter.reqSetGoodsBlack then
			ResourceCenter:reqSetGoodsBlack(goodsid, isblack)
		end
	end
end

--购买商品
function ResourceService:reqBuyGoods(skuid, info, callback)
	if not skuid or not info then return end
	local url = self:Getserver()..
			"/miniw/cm?act=cm_buy_goods_request&uin_goods_id=".. skuid ..
			"&ads=" .. (info.ads or "") ..
			"&fee_type=" .. (info.fee_type or "") ..
			"&costNum=" .. (info.costNum or "")
	if info.adsID then url = url .. "&adsID=" .. info.adsID end
	
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		if ret.ret ~= 0 then
			ns_error_msg.show(ret.msg or "", 3)
		else
			ShowGameTipsWithoutFilter(GetS(627))
			table.insert(self.data.shop.serSkuBuyList, skuid)
			self.data.shop.skuBuyListServerMap[skuid] = 0
			self:AddGoodsInBuyList(skuid)
			if userdata.callback then
				userdata.callback(ret,userdata)
			end
		end
	end

	local data =
	{
		skuid = skuid,
		info = info,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end
-----------------------------------搜索-----------------------------------
--同步rpc调用
function ResourceService:SyncRpc(url)
	print("ResourceService:SyncRpc:enter:");
	print(url);
	local gid = gen_gid();
	local timeout = 10;
	local bNeedWaiting = true;
	local code = 0;
	local ret = nil

	local callback = function(_ret)
		print("ResourceService:SyncRpc:callback:");
		bNeedWaiting = false;
		ret = _ret;
		threadpool:notify(gid, ErrorCode.OK, _ret);
	end

	ShowLoadLoopFrame(true);
	ns_http.func.rpc(url, callback, nil, nil, true);

	if bNeedWaiting then
		code, _ret = threadpool:wait(gid, timeout);
	end
	
	getglobal("LoadLoopFrame"):Hide();
	print("ResourceService:SyncRpc:end:");
	print(code);
	print(ret);

	return ret;
end

--搜索作者列表
function ResourceService:ReqSearchAuthorList(author_name)
	print("ReqSearchAuthorList:");
	local escape_content = gFunc_urlEscape(author_name)
	local env = get_game_env();
	local url = self:Getserver() .. "/miniw/esproxy?act=search_zy_player" .. "&token=0";
	url = url .. "&env=" .. env;
	url = url .. "&key=" .. escape_content;
	url = UrlAddAuth(url);

	return self:SyncRpc(url);
end

--批量请求作者profile
function ResourceService:ReqAuthorProfileBatch(str_uin_list)
	print("ReqAuthorProfileByUinList:");
	print(str_uin_list);
	local url = mapservice.getserver() .. "miniw/profile/?act=getProfileBatch2&op_uin_list=" .. str_uin_list .. "&" .. http_getS1Map();

	--返回值
	--[[
	{
		{uin = 158, profile = {},}
		{uin = 965, profile = {},}
	}
	]]
	return self:SyncRpc(url);
end

--批量请求作者摘要(商品数量)
function ResourceService:ReqAuthorBriefBatch(str_uin_list)
	print("ReqAuthorProfileByUinList:");
	print(str_uin_list);
	-- local url = "http://indevelop.mini1.cn:8087/miniw/cm?&act=getAuthorBrief&uin_list=" .. str_uin_list .. "&" .. http_getS1Map();
	local url = self:Getserver() .. "/miniw/cm?&act=getAuthorBrief&uin_list=" .. str_uin_list .. "&" .. http_getS1Map();

	--[[返回值
	{
		ret=0, 
		data={
			11111={num=3},  
			22222={num=1},  
			3333={num=5},     ---num=商品个数
		}
	}
	]]

	return self:SyncRpc(url);
end

--根据商品id拉取商品详情(批量)
function ResourceService:ReqSearchGoodsByIdList(goods_id_list)
	--输入参数:goods_id_list={"111_222", "111_333",}, 用逗号连接
	--返回值: 有效的商品id列表
	--[[
	valid_goodsIDList = {
		"111_222",
		"111_333",
	}
	]]
	print("ReqSearchGoodsByIdList:");

	--TODO:先检查缓存, 有则直接使用, 无则拉取
	local outside_list, inside_list = self:GetGoodsIDListOutsideCache(goods_id_list);
	local valid_goodsIDList = inside_list;

	if #outside_list > 0 then
		local str_id_list = table.concat(outside_list, ",");
		local url = self:Getserver() .. "/miniw/cm?&act=getGoodsInfoByList" .. "&list=" .. str_id_list .. "&" .. http_getS1Map();
		local ret = self:SyncRpc(url);

		if ret and ret.ret == 0 and ret.data and type(ret.data) == 'table' then
			for k, v in pairs(ret.data) do
				if type(v) == 'table' and v.id and v.uin then
					self:AddSku(v);

					local whole_id = v.uin .. "_" .. v.id;
					table.insert(valid_goodsIDList, whole_id);
				end
			end
		end
	end

	--TODO:过滤违规商品
	local cache = self.data.shop.skuInfoCache;
	if valid_goodsIDList and valid_goodsIDList[1] then
		local skuid = valid_goodsIDList[1]
		if IsBreakRuleStatus(skuid) then
			valid_goodsIDList = {}
		end
	end
	print("valid_goodsIDList:");
	print(valid_goodsIDList);

	return valid_goodsIDList;
end

--根据商品名搜索
function ResourceService:ReqSearchGoodsByName(goods_name)
	print("ReqSearchGoodsByName:");

	local test_goodsInfo_list = {
		{goods_name = "1小树苗", },
		{goods_name = "2小树苗", },
		{goods_name = "3小树苗", },
	};

	return test_goodsInfo_list;
end

--拉取作者的商品id列表
function ResourceService:ReqGoodsIDListByUin(uin)
	--服务器返回值
	--[[
	ret = {
		ret = 0,
		data = {
			"111_222",
			"111_333",
		},
	}
	]]
	print("ReqGoodsIDListByUin:");
	-- local url = "http://indevelop.mini1.cn:8087/miniw/cm?act=getUinGoodsList" .. "&op_uin=" .. uin ..  "&" .. http_getS1Map();
	local url = self:Getserver() .. "/miniw/cm?act=getUinGoodsList" .. "&op_uin=" .. uin ..  "&" .. http_getS1Map();
	return self:SyncRpc(url);
end

--拉取作者的商品详情列表
function ResourceService:ReqGoodsDetailListByUin(uin)
	--[[
	返回值:有效的商品id列表
	valid_goodsIDList = {
		"111_222",
		"111_333",
	}
	]]
	print("ReqGoodsDetailListByUin:");
	local ret = self:ReqGoodsIDListByUin(uin);
	local valid_goodsIDList = {};

	if ret and ret.ret == 0 and ret.data and #ret.data > 0 then
		local goodsIDList = ret.data;

		valid_goodsIDList = self:ReqSearchGoodsByIdList(goodsIDList);
	end

	local finalGoodsIDList = {}
	local curUserUin = AccountManager:getUin()
	if curUserUin ~= uin then
		for i = 1, #valid_goodsIDList do
			local status = GetSkuStatus(valid_goodsIDList[i])
			if status == SkuStatus.ReviewPass or status == SkuStatus.Lock or (status == SkuStatus.Review and IsUserOuterChecker(curUserUin)) then
				table.insert(finalGoodsIDList, valid_goodsIDList[i])
			end
		end
	else
		finalGoodsIDList = valid_goodsIDList
	end
	
	print("ReqGoodsDetailListByUin:end")
	print(finalGoodsIDList)
	
	return finalGoodsIDList
end
-----------------------------------搜索end-----------------------------------

---------------------------------------------------------------资源中心请在这下面开始添加,上面是资源商店--------------------------------------------------------------------
--请求上传微缩模型地址
function  ResourceService:ReqPreUploadCdnUrl(filedir,index)
	print("=====PreUploadRequestCdnUrl====")
	--[[
	--返回值:拉取上传资源的地址
		"ok:http://indevelop.mini1.cn:8080/miniw/upload/?node=1&dir=20200414&token=1b8c974e7a8625a2a6c6fe8e6c773232&uin=2222
		"
	--]]
	-- 1 文件目录是否存在
	if  not gFunc_isStdioDirExist(filedir) then
		--Log( "error file not exist: " .. filedir )
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_FILEDIR_NOTEXIST)
        return 1
	end
	-- 2 拉取上传地址
	local url =  self:Getserver().."/miniw/map/?act=upload_pre&src_type=custom_model";
	url = UrlAddAuth(url);
	Log("  url = "..url);

	local callback_ = function(ret)
		if ret and string.find(ret, 'ok') then
			local pos = string.find(ret, ':')
			local url = string.sub(ret,pos+1)
			url = string.reverse(url)
			url = string.sub(url,2)
			url = string.reverse(url)
			self:ReqUploadingCustomModelRes(filedir,url,index)
		else
			if ret and ret.msg then
				ns_error_msg.show( ret.msg, 3 )
			end
			GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_PULL_CDNADDR_ERROR)
		end
	end
	ns_http.func.rpc_string(url, callback_, nil, nil, true);
end

--请求上传微缩模型
function ResourceService:ReqUploadingCustomModelRes(filedir,upload_url,index)
	--[[
	--返回值:上传结果返回
		ret1 = 200
		ret2 = "ok:token=64b456d50334b58442d21c5308021f9b&node=1&dir=20200414"
	--]]
	--- 1 压缩文件
	local dir_  = filedir
	local dest_file  = filedir .. "/upload.zip"
	if  CSOWorld.zipStdioDir2File then
        local ret_ = CSOWorld:zipStdioDir2File( dir_, dest_file);
        if  ret_ ~= 0 then
			Log( "zipStdioDir2File fail" )
			GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_COMPRESSFILE_FALLED)
            return ret_
        end
    else
		Log( "no zipStdioDir" )
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_COMPRESSFILE_FALLED)
        return 99
	end

	 --- 2 压缩文件是否生成
	 if  not gFunc_isStdioFileExist( dest_file ) then
		Log( "error zip-file not exist: " .. dest_file )
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_COMPRESSFILE_FALLED)
        return 2
	end
	
	--- 3服务器空间是否可用？
	local file_size = gFunc_getStdioFileSize(dest_file)
	local curStorageSize = GetInst("UIManager"):GetCtrl("ResourceCenter"):GetCurUserStorageSpace(CUSTOM_MODEL_TYPE)
	if self.data.resource.totalStorageSpace < (curStorageSize + file_size) then
		Log("storage space is too small!!!")
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_SERVERSPACE_NOTENOUGH)
		return 3
	end

	local md5_ = gFunc_getBigFileMd5(dest_file);
	if  not ( md5_ and #md5_ > 10) then
		Log( "uploadRentMap_setUploadRet md5 error" )
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_MD5CHECK_FAILED)
		return 1
	end
	
	local callback_up_ = function(ret1_, ret2_)
		print("upload_md5_file, callback_up_=", ret1_, ret2_)
		if  ret2_ == 'progress' then
			--进度条
			GetInst("UIManager"):GetCtrl("ResourceCenter"):UpdateUploadProgressBar(ret1_,index)
		elseif  ret1_ == 200 then
			GetInst("UIManager"):GetCtrl("ResourceCenter"):UpdateUploadProgressBar(ret1_,index)
			if  type(ret2_)=="string" and string.sub( ret2_, 1, 3 ) == "ok:" then
				--挂载资源到作者名下
				local resName,resDesc = GetInst("ResourceDataManager"):GetResNameAndDescByFilename(index.menuType,index.fileName)
				if not resName then
					resName = ""
				end
				if not resDesc then
					resDesc = ""
				end
				local token_ret = string.sub(ret2_,string.find(ret2_,':')+1)
				token_ret = string.reverse(token_ret)
				token_ret = string.sub(token_ret,2)
				token_ret = string.reverse(token_ret)
				local url2 =  self:Getserver().."/miniw/cm?act=addCustomModel&md5=".. md5_ .. "&type=" .. tostring(index.resType) .. "&"..token_ret;
				url2 = url2 .. "&name=" .. gFunc_urlEscape(resName) .. "&desc=" .. gFunc_urlEscape(resDesc);
				url2 = UrlAddAuth(url2);
				Log("  url2 = "..url2);
				local pos = string.find(token_ret,"node")
				local nodev = string.sub(token_ret,pos+5,pos+5)
				pos = string.find(token_ret,"dir")
				local dirv = string.sub(token_ret,pos+4)
				local info =  {node=nodev,dir=dirv,md5=md5_,type=index.resType}
				self:AddUploadCompleteResToAuthor(url2,index,info)		
			end
		else
			---异常情况
			Log("Upload Res:" .. dest_file .. " Failed!!!")
			GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_NETPROCCESS_FAILED)
		end
	end
	ns_http.func.upload_md5_file(dest_file, upload_url, callback_up_ );
end

--添加到作者资源列表
function ResourceService:AddUploadCompleteResToAuthor(url,index,info)
	--[[
	返回值:添加到作者资源列表
	{
		"ret":0
		"size":21183
		"id":1586858817
	}
	--]]
	if type(url) == "string" and url ~= "" then
		local callback_ = function(ret)
			if ret and ret.ret == 0 then
				info.id = tostring(AccountManager:getUin()) .. "_" .. ret.id
				info.size = ret.size
			else
				if ret and ret.msg then
					ns_error_msg.show( ret.msg, 3 )
				end
				GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.UPLOAD_ADDAUTHOR_FAILED)
			end
			GetInst("UIManager"):GetCtrl("ResourceCenter"):UploadComplete(ret,index,info)

			--选择资源添加界面
			if IsUIFrameShown("ResourceCenterSelectFolder") then
				GetInst("UIManager"):GetCtrl("ResourceCenterSelectFolder"):UploadComplete(ret,index,info)
			end
		end
		ns_http.func.rpc(url, callback_, nil, nil, true);
	end
end

--取消上传操作
function ResourceService:CancelUploadTask(resid,index)
	-- body
	--[[
	返回值:玩家取消上传的资源列表信息
	{
		"msg":"ok"
		"size":938
		"id":1586849239
		"ret":0
		"uin_id":"2222_1586849239"
	}
	--]]
	if not resid or resid == "" then
		Log("resid can not equal zero when canceling upload task!!!")
		return
	end
	local url =  self:Getserver().."/miniw/cm?act=delCustomModel&uin_id=" .. resid;
	url = UrlAddAuth(url);
	Log("  url = "..url);
	local callback_ = function(ret)
		print("CancelUploadTask ret:",ret)
		if type(ret) == "table" and ret.ret == 0 then
			GetInst("UIManager"):GetCtrl("ResourceCenter"):CancelUploadComplete(ret,index)
		else
			if ret and ret.msg then
				print(ret.msg)
				ns_error_msg.show(ret.msg, 3 )
			end
			GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.CANCEL_UPLOAD_FAILED)
		end
	end
	ns_http.func.rpc(url, callback_, nil, nil, true);
end

function ResourceService:ResetUploadedData()
	self.data.resource.uploadedResList = {}
	self.data.resource.totalStorageSpace = 0

	self.data.resource.uploadedPluginPackageList = {}
	self.data.resource.totalPluginPackageStorageSpace = 0
	self.data.resource.uploadPluginPackageMaxLimit = 0
	self.data.resource.serverKeepPluginPackage = {}
end

--拉取已上传物品列表，需要计算已经使用了的存储空间
--@forcePull 用于删除商品等一些需要主动更新信息的时候
function ResourceService:reqPullUploadedResList(forcePull)
	--[[
	返回值:玩家上传的资源列表信息
	{
		"ret":0
		"size_limit":1073741824
		"count_limit":100
		"data":
		{
			{
				"use":1586417904
				"node":"1"
				"dir":"20200407"
				"type":0
				"size":4405626
				"id":1586252863
				"md5":"ed66a48d55af4676679541298240ac5
				"uuid":"2e3e817e-6767-4b68-9aa6-4a7e02281410" --插件包会用到
				"ver":1586252863 --插件包时间戳，用于比较本地版本与服务器资源版本
				"ref":1 --被购买付费商品关联标记
				"pseudo": true --已取消上传的标记，客户端过滤不显示
			},
			{
				...
			},
		}
	}
	]]
	if not forcePull and self.data.resource.uploadedResList and next(self.data.resource.uploadedResList) then
		Log("---has already pulled ResList---")
		return
	else
		local url = self:Getserver()..'/miniw/cm?act=getCustomModelByUin'
		url = UrlAddAuth(url);
		Log("  url = "..url);
		local callback_ = function(ret)
			if type(ret) == "table" and ret.ret == 0 then
				self.data.resource.totalStorageSpace = ret.size_limit or 0
				self.data.resource.totalPluginPackageStorageSpace = ret.plugin_size_limit or 0
				self.data.resource.uploadPluginPackageMaxLimit = ret.plugin_count_limit or 0
				self.data.resource.uploadedResList = {}
				self.data.resource.uploadedPluginPackageList = {} 
				self.data.resource.serverKeepPluginPackage = {}
				for _,value in ipairs(ret.data) do
					if value.pseudo == true then
						--已取消上传
						if value.type == PLUGIN_PACKAGE_TYPE and value.uuid then
							--服务器不会删除的插件包
							self.data.resource.serverKeepPluginPackage[value.uuid] = value
						end
					elseif value.type == CUSTOM_MODEL_TYPE then
						table.insert(self.data.resource.uploadedResList, value)
					elseif value.type == PLUGIN_PACKAGE_TYPE and value.uuid then
						self:AddOrUpdateUploadedPluginPackageInfo(value)
						if value.ref and value.ref>0 then
							self.data.resource.serverKeepPluginPackage[value.uuid] = value
						end
					end
				end
				GetInst("UIManager"):GetCtrl("ResourceCenter"):NetPulledUploadedResList(ret.count_limit,ret.size_limit,self.data.resource.uploadedResList)
			else
				GetInst("UIManager"):GetCtrl("ResourceCenter"):NetPulledUploadedResList()
				Log("pull uploaded res failed!!!")
				if ret and ret.msg then
					ns_error_msg.show( ret.msg, 3 )
				end
			end
		end
		ns_http.func.rpc(url, callback_, nil, nil, true);
	end
end

--指定迷你号已上传资源，在本地没有找到对应资源，重新拉取
function ResourceService:reqDownLoadOneRes(download_item,userdata)
	local url  = self:GetResUrl(download_item.node,download_item.dir,download_item.md5);
	self:reqDownLoadRes(url,download_item.id,download_item.type,userdata)
end

--拉取已下载的违规资源
function ResourceService:reqDownloadBanRes()
	--[[
	返回值:玩家上传的资源列表信息
	{
		ret = 0
		gBanList = {被封禁的资源id列表}
	}
	--]]
	if self.data.resource.banResList and next(self.data.resource.banResList) then
		print("---has already pulled banResList---")
		return
	else
		local url = self:Getserver()..'/miniw/cm?act=getResBanList'
		url = UrlAddAuth(url);
		Log("  url = "..url);
		local callback_ = function(ret)
			if type(ret) == "table" and ret.ret == 0 then
				local tmp_gbanList = ret.gBanList
				local tmp_selfbanList = ret.selfBanList
				self.data.resource.banResList = ret.gBanList
				if tmp_selfbanList and next(tmp_selfbanList) then
					table.merge(self.data.resource.banResList,tmp_selfbanList)
				end
				GetInst("UIManager"):GetCtrl("ResourceCenter"):SetDownloadGoodsBanResList(self.data.resource.banResList)
			else
				Log("pull banResList Failed!!!")
				if ret and ret.msg then
					ns_error_msg.show( ret.msg, 3 )
				end
				GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.PULL_BAN_RES_FAILED)
			end
		end
		ns_http.func.rpc(url, callback_, nil, nil, true);
	end
end

--拉取指定url资源到本地临时文件夹
function ResourceService:reqDownLoadRes(url,resId,res_type,transdata)
--[[
	返回值:玩家下载单个资源信息
	{
		"des_file_":"data/custommodel_download_tmp/2222_1586849239/2222_1586849239.zip"
		"resId_":"2222_1586849239"
		"dir_":"data/custommodel_download_tmp/2222_1586849239/"
		"tmp_dir_":"data/custommodel_download_tmp/2222_1586849239"
		"resType_":0
		"userdata_":
		{
			"fileIndex":17
			"fileName":""
			"resId":"2222_1586849239"
			"resStatus":4 --只有下载已上传为下载的资源时，有此字段
			"folderIndex":0
			"resType":0
			"menuType":1
		}
	}
--]]

	if not ifNetworkStateOK() then
		if not transdata.resStatus then
			GetInst("ResourceDataManager"):DownloadResCompleteCallBack(transdata.skuid,resId,self.define.download_res_failed)
		end
		GetInst("ResourceDataManager"):ResourceCenterNetExceptionHandle(GetInst("ResourceDataManager").define.DOWNLOAD_NETWORK_NOTOK)
		return
	end
	local outter_dir =  "data/custommodel_download_tmp/"
	local dir_ =  outter_dir.. resId .. "/"
	local tmp_dir = outter_dir .. resId;
	local des_file =  dir_ .. resId ..".zip"
	local userdata = {
		dir_ = dir_,
		des_file_ = des_file,
		tmp_dir_  = tmp_dir,
		resId_    = resId,
		resType_  = res_type,
		userdata_ = transdata
	}
	if not gFunc_isStdioDirExist(dir_) then
		gFunc_makeStdioDir(dir_)
	end
	
	local callback = function(ret,errcode)
		if errcode == 0 or (ret and errcode == nil) then
			threadpool:work(function()
				GetInst("UIManager"):GetCtrl("ResourceCenter"):DownLoadCompleteCallBack(ret)
				if ret and (not ret.userdata_.resStatus) then
					GetInst("ResourceDataManager"):DownloadResCompleteCallBack(ret.userdata_.skuid,ret.resId_,self.define.download_res_success)
				end
			end)
		else
			GetInst("UIManager"):GetCtrl("ResourceCenter"):DownLoadCompleteCallBack(ret,transdata)
			if not transdata.resStatus then
				GetInst("ResourceDataManager"):DownloadResCompleteCallBack(transdata.skuid,resId,self.define.download_res_failed)
			end
			Log("ResourceService:reqDownLoadRes ["..resId.."] download finish. errcode=".. (errcode or 'nil') );
		end
	end

	local progress_callback = function(progress)
		GetInst("UIManager"):GetCtrl("ResourceCenter"):DownLoadProgressCallBack(userdata,progress)
		if not transdata.resStatus then
			GetInst("ResourceDataManager"):DownloadResProgressCallBack(transdata.skuid,resId,progress)
		end
	end
	if gFunc_isStdioDirExist(dir_) then
		ns_http.func.downloadFile(url,des_file,nil,callback,userdata,progress_callback)
	end
end

--资源商店资源预览
function ResourceService:reqPreviewRes(url, resId, res_type, transdata, callback)
	if not ifNetworkStateOK() then
		if callback then
			callback(self.define.download_res_failed)
		end
		return
	end

	local resinfo = self:GetPreviewResById(resId)
	if resinfo and transdata and callback then
		callback(self.define.download_res_success, transdata.skuid, resId)
		return
	end

	local preview_dir =  "data/custommodel_pre/"
	if not gFunc_isStdioDirExist(preview_dir) then
		gFunc_makeStdioDir(preview_dir)
	end

	local outter_dir =  "data/custommodel_download_tmp/"
	local dir_ =  outter_dir.. resId .. "/"
	local tmp_dir = outter_dir .. resId;
	local des_file =  dir_ .. resId ..".zip"
	local userdata = {
		dir_ = dir_,
		des_file_ = des_file,
		tmp_dir_  = tmp_dir,
		resId_    = resId,
		resType_  = res_type,
		userdata_ = transdata,
		callback_ = callback
	}
	if not gFunc_isStdioDirExist(dir_) then
		gFunc_makeStdioDir(dir_)
	end
	
	local resp = function(ret, errcode)
		if errcode == 0 or (ret and errcode == nil) then
			if ret and ret.callback_ then
				threadpool:work(function()
					GetInst("UIManager"):GetCtrl("ResourceCenter"):PreviewResCompleteCallBack(ret)
					ret.callback_(self.define.download_res_success, ret.userdata_.skuid, ret.resId_)
				end)
			end
		else
			if ret and ret.callback_ then
				ret.callback_(self.define.download_res_failed)
			end
		end
	end

	if gFunc_isStdioDirExist(dir_) then
		ns_http.func.downloadFile(url, des_file, nil, resp, userdata)
	end
end

function ResourceService:GetPreviewResById(resid)
	if not self.data.resource.previewRes then return nil end

	return self.data.resource.previewRes[resid]
end

function ResourceService:AddPreviewResToCache(resid, info)
	self.data.resource.previewRes[resid] = info
end

------------------------------------------------------------------迷你世界导小程序测试 start-----------------------------------------------------------------------
--[[
https://indevelop.mini1.cn:8088/miniw/map?act=upload_pre_wx&auth=aed79b40b46c97801ed8eb6e16a5ebcc&ext=zip&json=1&md5=99f0cb09a22d2d28d7389cf8a8f01766&open_id=22322&time=1591238783802&token=undefined&uin=123456&wid=1106419
返回：ok:https://indevelop.mini1.cn:8088/miniw/upload/?type=comm&node=1&dir=20200604&token=81b77db51baef800b7ca2438d6bd55f6&uin=1926584
这个接口是请求地图服 分配上传地址
--]]
--请求上传测试文件
function  ResourceService:ReqPreUploadCdnUrlTest(filePath)
	-- 1 文件是否存在
	if  not gFunc_isStdioFileExist(filePath) then
		Log( "ResourceService:ReqPreUploadCdnUrlTest error file not exist: " .. filePath )
		ShowGameTips("file not exist")
        return
	end
	-- 2 拉取上传地址
	local file_md5 = gFunc_getBigFileMd5(filePath)
	-- 迷你世界客户端要用upload_pre_comm, 用迷你世界的auth
	local url =  "http://shequ.mini1.cn:8080/miniw/map?act=upload_pre_wx&from=game"; --现网
	-- local url =  "http://indevelop.mini1.cn:8080/miniw/map?act=upload_pre_wx&from=game"; --测试服
	-- url = url .. "&md5=" .. file_md5
	url = url_addParams(url);
	url = UrlAddAuthWX(url);
	print("ReqPreUploadCdnUrlTest  url = "..url);
	url = ns_http_sec.encodeS7Url(url)

	local callback_ = function(ret)
		print("ReqPreUploadCdnUrlTest  ret = ",ret)
		if ret and string.find(ret, 'ok') then
			local pos = string.find(ret, ':')
			local url = string.sub(ret,pos+1)
			url = string.reverse(url)
			url = string.sub(url,2)
			url = string.reverse(url)
			--filename 对应文件的哈希值，服务器校验
			url = url .. "&filename="  .. file_md5  --"&act=bin_upload_end&filename="  .. file_md5 
			self:ReqUploadingTestFile(filePath,url)
		else
			print(tostring(ret))
		end
	end
	ns_http.func.rpc_string_raw(url, callback_, nil, nil, true);
end

--[[
https://indevelop.mini1.cn:8088/miniw/upload/?type=comm&node=1&dir=20200604&token=81b77db51baef800b7ca2438d6bd55f6&uin=1926584&act=bin_upload_end&filename=7bea490627b71616fae9fcb06d6dd415
这个接口是上传文件到服务器
返回：ok:token=c26b8aee4090b66e75778155560498b4&node=1&dir=20200604
--]]
--请求上传测试文件
function ResourceService:ReqUploadingTestFile(dest_file,upload_url)
	local file_md5 = gFunc_getBigFileMd5(dest_file)
	local callback_up_ = function(ret1_, ret2_)
		print("upload_md5_file_test, callback_up_=", ret1_, ret2_)
		if  ret2_ == 'progress' then
			--进度条
		elseif  ret1_ == 200 then
			if  type(ret2_)=="string" and string.sub( ret2_, 1, 3 ) == "ok:" then
				--挂载资源到作者名下
				local token_ret = string.sub(ret2_,string.find(ret2_,':')+1)
				token_ret = string.reverse(token_ret)
				token_ret = string.sub(token_ret,2)
				token_ret = string.reverse(token_ret)	
				token_ret = token_ret .. "&md5=" .. file_md5
				self:BindAuthorTest(token_ret)
				gFunc_deleteStdioFile(dest_file) --传完就删了
			end
		else
			---异常情况
			print("Upload Test file:" .. dest_file .. " Failed!!!")
			ShowGameTips("上传失败")
		end
	end
	print("ResourceService:ReqUploadingTestFile(dest_file,upload_url):", dest_file, upload_url)
	ns_http.func.upload_md5_file(dest_file, upload_url, callback_up_ );
end
--[[
http://indevelop.mini1.cn:7071/minigame/forward?forward=upload_product&ext=zip&mtype=2&type=5&wid=1106431 -- 固定参数（演示账号id）
成功的话，返回的json如下：
{"data":{"new_cid" = xxxxx},"code":0}

失败的话：
{"data":{},"code":非零数值}
--]]
-- 正式服 https://shequ.mini1.cn:8081/miniw/upload?
-- 绑定账号的：http://minigame-gate1.mini1.cn
--绑定小程序测试账号
function ResourceService:BindAuthorTest(info)
	local url = "http://minigame-gate1.mini1.cn:7071/minigame/forward?forward=upload_product&mtype=2&type=5&wid=1106426&" --现网
	-- local url = "http://indevelop.mini1.cn:7071/minigame/forward?forward=upload_product&mtype=2&type=5&wid=1106426&" --测试服
	url = url .. info
	local callback_ = function(ret)
		print(ret)
		local jret, dataTable = pcall(JSON.decode, JSON, ret)
		if jret==true and dataTable and dataTable.code == 0 then
			ShowGameTips("上传成功")
		else
			ShowGameTips("上传失败")
		end
	end
	print("ResourceService:BindAuthorTest(info) url:",url)
	-- ns_http.func.rpc(url, callback_, nil, nil, true); --rpc会添加很多默认参数
	ns_http.func.rpc_string_raw(url, callback_, nil, nil, true)
end
------------------------------------------------------------------迷你世界导小程序测试 end-----------------------------------------------------------------------

------------------------------------------------------------------小程序导迷你世界测试 start-----------------------------------------------------------------------
--创造版资源列表获取地址
function ResourceService:GetCreateBoardResListUrl()
	local strUrl = "http://indevelop.mini1.cn:7071/minigame/logic?cmd=20035&uin="..AccountManager:getUin()
	if 0 == tonumber(get_game_env()) then
		strUrl = "http://minigame-login.mini1.cn:7071/minigame/logic?cmd=20035&uin="..AccountManager:getUin()
	end
	return strUrl
end

--拉取创造版资源列表
function ResourceService:GetCreateBoardResourceList()
	local strUrl = self:GetCreateBoardResListUrl()
	local function callback_(ret)
		print(ret)
		local jret, dataTable = pcall(JSON.decode, JSON, ret)
		if jret==true then
			local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenterCreateBoard")
			if ctrl then
				ctrl:OnGetCreateBoardResList(dataTable)
			end
		end
	end
	ns_http.func.rpc_string_raw(strUrl, callback_, nil, nil)
end

--获取下载文件存放路径
function ResourceService:GetCreateBoardResourceName(data)
	local des_file = data.uin .. data.push_time .. "0" --用uin是为了与原来的命名一致，加“0”是为了避免时间戳冲突
	return des_file
end

--下载创造版资源到本地
function ResourceService:reqDownLoadCreateBoardRes(data, callback)
	--下载完成
	local function download_callback(ret,errcode)
		if errcode == 0 or (ret and errcode == nil) then
			threadpool:work(function()
				callback(0, data)
			end)
		else
			callback(-1, data)
		end
	end
	--下载进度
	local function download_progress(progress)
	end
	--下载路径检查
	if data and data.url and data.cid and data.push_time then
		local filename = self:GetCreateBoardResourceName(data)
		local dir_ =  "data/createboard_download_tmp/" .. filename .. "/"
		local des_file = dir_ .. filename .. ".zip"
		if not gFunc_isStdioDirExist(dir_) then
			gFunc_makeStdioDir(dir_)
		end
		if gFunc_isStdioDirExist(dir_) then
			threadpool:work(function()
				ns_http.func.downloadFile(data.url, des_file, nil, download_callback, data, download_progress)
			end)
		end
	else
		callback(-1,data)
	end
end
------------------------------------------------------------------小程序导迷你世界测试 end-----------------------------------------------------------------------

------------------------------------------------------------------插件包 start-------------------------------------------------------------------------
--请求上传插件包地址: uuid和resType需要传进来
--[[
	@filedir 插件包文件夹：data/modpkg/xxxxxxxxxxxxxxxx
	@transdata = {
		uuid = "73d58cea-639c-49a7-9ccc-9f88b37920ac", 
		resType = PLUGIN_PACKAGE_TYPE,
		--其他
		...
	} uuid 和 resType 代码需要用到，需要固定传一下
	@callback 回调接口，transdata也会放在第二参数 (errorcode, transdata)
--]]
function  ResourceService:ReqPreUploadCdnUrlForPluginPackage(filedir, transdata, callback)
	print("=====ReqPreUploadCdnUrlForPluginPackage====")
	--[[
	--返回值:拉取上传资源的地址
		"ok:http://indevelop.mini1.cn:8080/miniw/upload/?node=1&dir=20200414&token=1b8c974e7a8625a2a6c6fe8e6c773232&uin=2222"
	--]]
	-- 1 文件目录是否存在
	if  not gFunc_isStdioDirExist(filedir) then
		Log( "error file not exist: " .. filedir )
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.DIR_NOT_EXIT, transdata) --文件目录不存在
		end
        return
	end
	-- 2 拉取上传地址
	local url =  self:Getserver().."/miniw/map/?act=upload_pre&src_type=plugin_package";
	url = UrlAddAuth(url);
	Log("  url = "..url);

	local callback_ = function(ret)
		if ret and string.find(ret, 'ok') then
			local pos = string.find(ret, ':')
			local url = string.sub(ret,pos+1)
			url = string.reverse(url)
			url = string.sub(url,2)
			url = string.reverse(url)
			self:ReqUploadingPluginPackageRes(filedir, url, transdata, callback)
		else
			if ret and ret.msg then
				ns_error_msg.show( ret.msg, 3 )
			end
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.GET_UPLOAD_URL_FAIL, transdata) --获取上传地址失败
			end
		end
	end
	ns_http.func.rpc_string(url, callback_, nil, nil, true);
end

--请求上传插件包
function ResourceService:ReqUploadingPluginPackageRes(filedir, upload_url, transdata, callback)
	--- 1 压缩文件
	local dir_  = filedir
	local dest_file  = filedir .. ".zip"
	if gFunc_isStdioFileExist(dest_file) then
		gFunc_deleteStdioFile(dest_file)
	end
	if ResourceZipUserPasswd then
		if CSOWorld.zipStdioDir2FileAndEncrypt then
			local zip_passwd_part3 = "755"
			local zip_pwd = GetInst("ResourceDataManager").define.zip_passwd_part1 .. zip_passwd_part2 .. zip_passwd_part3
			local ret_ = CSOWorld:zipStdioDir2FileAndEncrypt( dir_, dest_file,zip_pwd);
			if  ret_ ~= 0 then
				Log( "zipStdioDir2File fail" )
				if callback and type(callback)=="function" then
					callback(PluginPackageErrorCode.ZIP_FILE_ERROR, transdata) --压缩文件出错
				end
				return
			end
		else
			Log( "no zipStdioDir" )
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.ZIP_FUNC_ERROR, transdata) --没有压缩的方法
			end
			return 
		end
	else
		if CSOWorld.zipStdioDir2File then
			local ret_ = CSOWorld:zipStdioDir2File( dir_, dest_file);
			if  ret_ ~= 0 then
				Log( "zipStdioDir2File fail" )
				if callback and type(callback)=="function" then
					callback(PluginPackageErrorCode.ZIP_FILE_ERROR, transdata) --压缩文件出错
				end
				return
			end
		else
			Log( "no zipStdioDir" )
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.ZIP_FUNC_ERROR, transdata) --没有压缩的方法
			end
			return 
		end
	end

	 -- 2 压缩文件是否生成
	 if  not gFunc_isStdioFileExist( dest_file ) then
		Log( "error zip-file not exist: " .. dest_file )
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.NO_ZIP_FILE, transdata) --生成压缩文件失败
		end
        return
	end
	
	--- 3服务器空间是否可用？
	local file_size = gFunc_getStdioFileSize(dest_file)
	local curStorageSize = self:getPluginPackageUploadedSize()
	if self.data.resource.totalPluginPackageStorageSpace < (curStorageSize + file_size) then
		Log("storage space is too small!!!")
		gFunc_deleteStdioFile(dest_file)
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.UPLOAD_SIZE_LIMIT, transdata) --上传大小限制
		end
		return 
	end

	local md5_ = gFunc_getBigFileMd5(dest_file);
	if  not ( md5_ and #md5_ > 10) then
		Log( "uploadRentMap_setUploadRet md5 error" )
		gFunc_deleteStdioFile(dest_file)
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.MD5_ERROR, transdata) --md5出错
		end
		return 
	end
	
	local callback_up_ = function(ret1_, ret2_)
		print("upload_md5_file, callback_up_=", ret1_, ret2_)
		if  ret2_ == 'progress' then
			--进度条
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.UPLOADING_PROGRESS, transdata, ret1_) --md5出错
			end
		elseif  ret1_ == 200 then
			if  type(ret2_)=="string" and string.sub( ret2_, 1, 3 ) == "ok:" then
				--挂载资源到作者名下
				local uuid = transdata.uuid or ""
				local savetime = 0
				local resName, resDesc = "" , ""
				local modPackageDesc = ModMgr:getModDescByUUID(uuid)
				if modPackageDesc then
					resName = modPackageDesc.name
					resDesc = modPackageDesc.description
					savetime = modPackageDesc.timeStamp
				end
				local token_ret = string.sub(ret2_,string.find(ret2_,':')+1)
				token_ret = string.reverse(token_ret)
				token_ret = string.sub(token_ret,2)
				token_ret = string.reverse(token_ret)
				local url2 =  self:Getserver().."/miniw/cm?act=addCustomModel&md5=".. md5_ .. "&type=" .. tostring(transdata.resType) .. "&"..token_ret;
				url2 = url2 .. "&uuid=" .. uuid
				url2 = url2 .. "&savetime=" .. savetime --插件包的版本-时间戳
				url2 = url2 .. "&name=" .. gFunc_urlEscape(resName) .. "&desc=" .. gFunc_urlEscape(resDesc);
				url2 = UrlAddAuth(url2);
				Log("  url2 = "..url2);
				local pos = string.find(token_ret,"node")
				local nodev = string.sub(token_ret,pos+5,pos+5)
				pos = string.find(token_ret,"dir")
				local dirv = string.sub(token_ret,pos+4)
				local info =  {node=nodev, dir=dirv, md5=md5_, type=transdata.resType, uuid=transdata.uuid, name=resName, desc=resDesc, savetime=savetime }
				self:AddUploadCompletePluginPackageResToAuthor(url2, transdata, info, callback)		
			end
			gFunc_deleteStdioFile(dest_file)
		else
			---异常情况
			Log("Upload Res:" .. dest_file .. " Failed!!!")
			gFunc_deleteStdioFile(dest_file)
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.UPLOADING_ERROR, transdata) --上传出错
			end
		end
	end

	ns_http.func.upload_md5_file(dest_file, upload_url, callback_up_ );
	-- callback_up_(200, "ok:http://indevelop.mini1.cn:8080/miniw/upload/?node=1&dir=20200918&token=1b8c974e7a8625a2a6c6fe8e6c773232&uin=2222")
end

--添加到作者插件包资源列表
function ResourceService:AddUploadCompletePluginPackageResToAuthor(url, transdata, info, callback)
	--[[
	返回值:添加到作者资源列表
	{
		"ret":0
		"size":21183
		"id":1586858817
	}
	]]
	if type(url) == "string" and url ~= "" then
		local callback_ = function(ret)
			if ret and ret.ret == 0 then
				info.id = ret.id
				info.size = ret.size
				self:AddOrUpdateUploadedPluginPackageInfo(info)
				-- 更新资源id
				local uin_id = AccountManager:getUin() .. "_" .. info.id
				ModEditorMgr:resetUserModListFile("data/modpkg", info.uuid, true, uin_id)
				ModMgr:reloadCustomMods()
				
				if callback and type(callback)=="function" then
					callback(PluginPackageErrorCode.OK, transdata, info) --上传成功
				end
				
			else
				if ret and ret.msg then
					ns_error_msg.show( ret.msg, 3 )
				end
				if callback and type(callback)=="function" then
					callback(PluginPackageErrorCode.ADD_UPLOAD_AUTHOR_ERROR, transdata) --添加到作者资源列表出错
				end
			end
		end
		
		ns_http.func.rpc(url, callback_, nil, nil, true);
	end
end

--取消插件包上传
--[[
	@resid 直接取拉取到的已上传资源信息里的id
	@transdata callback的时候会原样放在第二个参数放回去
	@callback 回调接口  (errorcode, transdata)
--]]
function ResourceService:CancelUploadPluginPackageTask(resid, transdata, callback)
	--[[
	返回值:玩家取消上传的资源列表信息
	{
		"msg":"ok"
		"size":938
		"id":1586849239
		"ret":0
		"uin_id":22222_1586849239
	}
	]]
	if not resid or resid == "" or resid==0 then
		Log("resid can not equal zero when canceling upload task!!!")
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.CANCEL_UPLOAD_ERROR, transdata) --取消上传出错
		end
		return
	end
	local uin_id= AccountManager:getUin() .. "_" .. resid
	local url =  self:Getserver().."/miniw/cm?act=delCustomModel&uin_id=" .. uin_id;
	url = url .. "&type=" .. PLUGIN_PACKAGE_TYPE --默认是插件包类型
	url = UrlAddAuth(url);
	Log("  url = "..url);
	local callback_ = function(ret)
		print("CancelUploadTask ret:",ret)
		if type(ret) == "table" and ret.ret == 0 then
			for index, value in ipairs(self.data.resource.uploadedPluginPackageList) do
				if ret.id == value.id then
					table.remove(self.data.resource.uploadedPluginPackageList, index)
					break
				end
			end
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.OK, transdata) --取消上传成功
			end
		else
			if ret and ret.msg then
				print(ret.msg)
				ns_error_msg.show(ret.msg, 3 )
			end
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.CANCEL_UPLOAD_ERROR, transdata) --取消上传出错
			end
		end
	end
	
	ns_http.func.rpc(url, callback_, nil, nil, true);
end

--获取插件包已上传资源的列表
function ResourceService:getPluginPackageUploadedList()
	return self.data.resource.uploadedPluginPackageList or {}
end

--获取某个插件包上传信息
function ResourceService:getOnePluginPackageUploadedInfo(uuid)
	local data = self.data.resource.uploadedPluginPackageList or {}
	for _, value in ipairs(data) do
		if value.uuid == uuid then
			return value
		end
	end
	return nil
end

--获取插件包上传大小限制
function ResourceService:getPluginPackageUploadSizeLimit()
	return self.data.resource.totalPluginPackageStorageSpace or 0
end

--获取插件包上传数量的限制
function ResourceService:getPluginPackageUploadMaxLimit()
	return self.data.resource.uploadPluginPackageMaxLimit or 0
end

--获取已上传插件包的总大小
function ResourceService:getPluginPackageUploadedSize()
	local filesize = 0
	for _, value in ipairs(self.data.resource.uploadedPluginPackageList) do
		filesize = filesize + value.size
	end
	return filesize
end

--下载已上传插件包，根据信息获取下载地址
--[[
	@download_item 从已上传信息列表里取
	@transdata 透传参数
	@callback 回调接口，（errorcode， transdata）
--]]
function ResourceService:reqDownLoadOnePluginPackageRes(download_item, transdata, callback)
	local url  = self:GetResUrl(download_item.node, download_item.dir, download_item.md5);
	local uin_id = AccountManager:getUin() .. "_" .. download_item.id
	self:reqDownLoadPluginPackageRes(url, download_item.uuid, download_item.type, transdata, callback, uin_id)
end

--下载已上传插件包到本地临时文件夹
--@uin_id 资源id，用于判定违规
function ResourceService:reqDownLoadPluginPackageRes(url, uuid, res_type, transdata, callback, uin_id)
	if not ifNetworkStateOK() then
		-- 没有网络，下载失败回调
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.NO_NET, transdata)
		end
		return
	end
	local dir_ = "data/modpkg_tmp/"
	local des_file =  dir_ .. uuid ..".zip"
	if gFunc_isStdioFileExist(dest_file) then
		gFunc_deleteStdioFile(dest_file)
	end
	local userdata = {
		des_file_ = des_file,
		uuid_    = uuid,
		resType_  = res_type,
		userdata_ = transdata,
		uin_id = uin_id or "" --资源id
	}
	if not gFunc_isStdioDirExist(dir_) then
		gFunc_makeStdioDir(dir_)
	end
	
	local callback_ = function(ret,errcode)
		if errcode == 0 or (ret and errcode == nil) then
			threadpool:work(function()
				-- 下载成功回调
				--添加到玩家本地管理列表
				local pFlag = MODS_PACKAGE_ORIGINAL
				--TODO 这里的路径需要跟C++那边对齐，这样写容易两边不对齐出错，后面优化
				local des_dir = string.format("data/modpkg/user_%s_%s/", tostring(pFlag), tostring(ret.uuid_))
				if gFunc_isStdioDirExist(des_dir) then
					--将旧的删除，考虑删除延时的问题
					local temp_dir = "data/modpkg/tmp"
					gFunc_renameStdioPath(des_dir, temp_dir)
					gFunc_deleteStdioDir(temp_dir)
				end
				-- 创建文件夹
				if not gFunc_isStdioDirExist(des_dir) then
					gFunc_makeStdioDir(des_dir)
				end

				-- 解压
				local ret_ = false
				if ResourceZipUserPasswd then
					if CSOWorld and CSOWorld.unzipFile2StdioDirAndDecrypt then
						local zip_passwd_part3 = "755"
						local zip_pwd = GetInst("ResourceDataManager").define.zip_passwd_part1 .. zip_passwd_part2 .. zip_passwd_part3
						ret_ =  CSOWorld:unzipFile2StdioDirAndDecrypt( ret.des_file_, des_dir,zip_pwd)
						if not ret_ then
							Log("ResourceService:reqDownLoadRes unzipFile2StdioDirAndDecrypt ["..ret.uuid_.."] error");
						end
					end
				else
					if CSOWorld and CSOWorld.unzipFile2StdioDir then
						ret_ =  CSOWorld:unzipFile2StdioDir( ret.des_file_, des_dir)
						if not ret_ then
							Log("ResourceService:reqDownLoadRes unzipFile2StdioDir ["..ret.uuid_.."] error");
						end
					end
				end

				-- 刷新或者新增
				if ret_ then
					local moddesc = ModMgr:getModDescByUUID(ret.uuid_)
					if moddesc then
						ModMgr:modifyModTimeStamp(moddesc.uuid, moddesc.rootDir, getServerTime())
						-- 这里没有单独刷新某个插件包的接口，就整体重新加载了
						ModEditorMgr:resetUserModListFile("data/modpkg", ret.uuid_, true, ret.uin_id)
						ModMgr:reloadCustomMods()
					else
						local result = ModMgr:createGameModByUUID(ret.uuid_, MODS_PACKAGE_ORIGINAL)
						if result then
							local moddesc = ModMgr:getModDescByUUID(ret.uuid_)
							if moddesc then
								ModMgr:modifyModTimeStamp(moddesc.uuid, moddesc.rootDir, getServerTime());
							end
							ModEditorMgr:resetUserModListFile("data/modpkg", ret.uuid_, true, ret.uin_id)
							ModMgr:reloadCustomMods()
						end
					end
				end

				-- 回调成功
				if callback and type(callback)=="function" then
					callback(PluginPackageErrorCode.OK, ret.userdata_)
				end
			end)
		else
			--下载出错
			if callback and type(callback)=="function" then
				callback(PluginPackageErrorCode.DOWNLOADING_ERROR, transdata)
			end
			Log("ResourceService:reqDownLoadRes ["..uuid.."] download finish. errcode=".. (errcode or 'nil') );
		end
		if gFunc_isFileExist(des_file) then
			gFunc_deleteStdioFile(des_file) 
		end
	end

	local progress_callback = function(progress)
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.DOWNING_PROGRESS, transdata, progress) --文件夹不存在
		end
	end

	if not gFunc_isStdioDirExist(dir_) then
		if callback and type(callback)=="function" then
			callback(PluginPackageErrorCode.DIR_NOT_EXIT, transdata) --文件夹不存在
		end
	end

	ns_http.func.downloadFile(url, des_file, nil, callback_, userdata, progress_callback)
end

--获取插件包预览数据
function ResourceService:GetPluginPreviewData(uuid)
	gFunc_deleteStdioDir("data/preview")
	ModMgr:saveModPreview(uuid, 200)

	local pluginData = {}
	for i, v in ipairs(self.define.previewPluginTypeNameList) do
		local fileName = string.format("%s/%s/%s.json", self.define.previewPluginDataPath, uuid, v)
		local ret, typeJson = ModMgr:readModJsonFileByPath(fileName, "")
		if ret then
			local result, json = pcall(JSON.decode, JSON, typeJson)
			if result and json and type(json) == "table" then
				pluginData[v] = json
			else
				pluginData[v] = {}
			end
		else
			pluginData[v] = {}
		end
	end

	local pData = {}
	--插件包预览资源图片合法性
	local pluginResLegal = true
	local mainFile = string.format("%s/%s/main.json", self.define.previewPluginDataPath, uuid)
	local ret, mainMd5 = ModMgr:readModJsonFileByPath(mainFile, "")
	if ret then
		local iconFile = self:GetPluginItemIcon(uuid, "1")
		local fileMd5 = gFunc_getSmallFileMd5(iconFile)
		if fileMd5 ~= mainMd5 then
			pluginResLegal = false
		end
	end
	for i, v in pairs(pluginData) do
		local id = PluginPreviewType[i]
		if id then
			pData[id] = {}
			--这里插件包资源最大数量+1，用于区分显示更多图标（比如设置最多显示5个，上传6个，第6隐藏显示更多图标，只有5个则不显示）
			for index=1, PluginResMaxCount + 1 do
				if v[index] then
					table.insert(pData[id], v[index])
					--检查插件包预览资源图片合法性
					if pluginResLegal and v[index].icon and v[index].md5 then
						local iconFile = self:GetPluginItemIcon(uuid, v[index].icon)
						local fileMd5 = gFunc_getSmallFileMd5(iconFile)
						if fileMd5 ~= v[index].md5 then
							pluginResLegal = false
						end
					end
				else
					break
				end
			end
		end
	end
	
	return pData, pluginResLegal
end

--获取插件包格子icon图片路径
function ResourceService:GetPluginItemIcon(uuid, iconName)
	if uuid and uuid ~= "" and iconName and iconName ~= "" then
		return string.format(self.define.previewPluginZipDir.."/%s.png", uuid, iconName)
	end

	return self.define.thumbnailDefaultTex
end

-- 更新插件包资源的上架状态
-- {skuid, id, uuid, type, url}
function ResourceService:UpdatePluginPackagePublishedStatus(shopItemInfo)
	local shopitemid = string.sub(shopItemInfo.skuid, (string.find(shopItemInfo.skuid, '_')+1) or 1)
	local resid = string.sub(shopItemInfo.id, (string.find(shopItemInfo.id, '_')+1) or 1)
	local uuid = shopItemInfo.uuid
	for _, value in ipairs(self.data.resource.uploadedPluginPackageList) do
		if value.uuid == uuid or value.id == resid then
			value.use = shopitemid
			break
		end
	end
end

-- 重置插件包资源的上架状态
-- {skuid, id, uuid, type, url}
function ResourceService:ResetPluginPackagePublishedStatus(shopItemInfo)
	local resid = string.sub(shopItemInfo.id, (string.find(shopItemInfo.id, '_')+1) or 1)
	local uuid = shopItemInfo.uuid
	for _, value in ipairs(self.data.resource.uploadedPluginPackageList) do
		if value.uuid == uuid or value.id == resid then
			value.use = nil
			break
		end
	end
end

-- 添加或者更新已上传插件包资源信息
function ResourceService:AddOrUpdateUploadedPluginPackageInfo(info)
	local hasInfo = false
	for _, value in ipairs(self.data.resource.uploadedPluginPackageList) do
		if value.uuid == info.uuid then
			local shopItemId = value.use or info.use
			if value.id < info.id then
				table.remove(self.data.resource.uploadedPluginPackageList,_)
				info.use = shopItemId
				table.insert(self.data.resource.uploadedPluginPackageList, info)
			end
			hasInfo = true
			break
		end
	end
	-- 新增
	if not hasInfo then
		table.insert(self.data.resource.uploadedPluginPackageList, info)
	end
end

-- 插件包更新上架资源：1上传预览资源 2更新商品上架
function ResourceService:UpdatePluginPackageShopItemResource(uuid, callback)
	ShowNoTransparentLoadLoop()

	-- 提取预览信息和图片
	local previewData, legal = self:GetPluginPreviewData(uuid)
	if not legal then --预览图片被串改
		HideNoTransparentLoadLoop()
		return
	end

	local function zipSuccessCallBack(ret, data)
		if ret ~= 0 then
			HideNoTransparentLoadLoop()
			ShowGameTips(GetS(16313))
			return
		end

		local url = self:Getserver().."/miniw/map/?act=upload_pre&src_type=custom_model_thumb"
		url = UrlAddAuth(url)
		local function response(ret, userdata)
			if ret and string.find(ret, 'ok') then
				local pos = string.find(ret, ':')
				local url = string.sub(ret,pos+1)
				url = string.reverse(url)
				url = string.sub(url,2)
				url = string.reverse(url)
				-- 上传新的预览图片包
				self:ReqUploadSkuResourcePicZip(url, userdata, true)
			else
				HideNoTransparentLoadLoop()

				if ret == "list_full" then 
					ShowGameTips(GetS(16319))
				else
					ns_error_msg.show(ret, 3)
				end 
			end
		end

		ns_http.func.rpc_string(url, response, {skuinfo=data.skuinfo, md5=data.md5, callback=data.callback}, nil, true)
	end

	local data = 
	{
		skuinfo={uuid = uuid, type = SkuType.plugin},
		callback=callback
	}
	local ok, jsonstr = pcall(JSON.encode, JSON, previewData)
	if ok then
		data.skuinfo.pluginInfolist = jsonstr --预览信息
	end
	local uploadInfo = self:getOnePluginPackageUploadedInfo(uuid)
	if uploadInfo then
		data.skuinfo.src_list = AccountManager:getUin() .. "_" .. uploadInfo.id --资源id
	end
	local moddesc = ModMgr:getModDescByUUID(uuid)
	if moddesc then
		data.skuinfo.name = moddesc.name --插件包名字---商品名字
	end

	threadpool:work(function()
		-- 打包预览图片
		DoPluginPreviewResZipAndUpload(data, zipSuccessCallBack)
	end)
end

-- local skuinfo = {}
-- skuinfo.src_list = ""  	--资源列表信息
-- skuinfo.type = 1			--类型
-- skuinfo.thumb_md5 = md5	--上传zip文件的md5值
-- skuinfo.pluginInfolist	--自定义table数据（只要插件包用到，模型不需要）
-- skuinfo.uuid 			--插件包uuid
-- skuinfo.name				--插件包名字
-- 更新已上架商品的资源
function ResourceService:ReqUpdateSkuResource(skuinfo, token, md5, callback)
	if type(skuinfo) ~= 'table' then
		HideNoTransparentLoadLoop()
		return -1 
	end --无效的skuinfo

	local url = self:Getserver().."/miniw/cm?act=upCmGoods&thumb_md5="..md5
	local uri = ""
	for k,v in pairs(skuinfo) do
		if k == "name" or k == "desc" or (k == "pluginInfolist" and skuinfo.type == SkuType.plugin) then
			uri = uri .. "&" .. k .. "=" .. gFunc_urlEscape(v)
		else
			uri = uri .. "&" .. k .. "=" .. v
		end
	end

	url = UrlAddAuth(url..uri.."&"..token)
	print("enter here ResourceService:ReqUpdateSkuResource url = "..url)
	local function responseForUpdateSkuResource(ret, userdata)
		HideNoTransparentLoadLoop()
		self:RespUpdateSkuResource(ret, userdata)
	end

	ns_http.func.rpc(url, responseForUpdateSkuResource, {callback=callback}, nil, true)
end

-- 更新已上架商品的资源 回调
function ResourceService:RespUpdateSkuResource(ret, userdata)
	print("ResourceService:RespUpdateSkuResource(ret, userdata) ----------------")
	print(ret)

	if not CheckHttpRpcRet(ret) then return end
	if ret.ret ~= 0 then
		--失败也需要回调
		if userdata.callback then
			userdata.callback()
		end

		if ret.ret == 98 and (ret.msg == "error_open_svr_is_not_ok_wait" or ret.msg == "error_is_have_file_update") then
			ShowGameTips(GetS(33211), 3)
		else
			ns_error_msg.show(ret.msg, 3)
		end
		return
	end

	local skuid = ""
	if type(ret.data) == 'table' and ret.data.id and ret.data.uin then
		skuid = self:AddSku(ret.data)
	end

	if userdata.callback then
		userdata.callback(skuid)
	end
	ShowGameTips(GetS(33202))
end

-- 判断插件包资源是否是已上架资源
function ResourceService:IsPluginPackageOnSale(uuid)
	if self.data.resource.serverKeepPluginPackage[uuid] then
		return true --有购买记录
	end

	local info = self:getOnePluginPackageUploadedInfo(uuid)
	if info and info.use then
		return true --已上架
	end

	return false
end

--取消更新
function ResourceService:ReqCancelUpdateSku(skuid, callback)
	if type(skuid) ~= 'string' then
		ShowGameTips(GetS(16314))
		return
	end

	local url = self:Getserver().."/miniw/cm?act=delupCmGoods&uin_goods_id="..skuid
	url = UrlAddAuth(url)

	local function response(ret, userdata)
		getglobal("LoadLoopFrame"):Hide()
		self:RespCancelUpdateSku(ret, userdata)
	end

	local data =
	{
		skuid = skuid,
		callback = callback
	}
	ShowLoadLoopFrame(true)
	ns_http.func.rpc(url, response, data, nil, true)
end

function ResourceService:RespCancelUpdateSku(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	if ret.ret ~= 0 then
		ns_error_msg.show(ret.msg, 3)
	else

		if userdata.callback then
			userdata.callback(userdata.skuid)
		end
	end
end
------------------------------------------------------------------插件包 end-------------------------------------------------------------------------