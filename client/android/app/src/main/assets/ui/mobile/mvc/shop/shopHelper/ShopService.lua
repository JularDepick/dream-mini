--声明
local ShopService = Class("ShopService")

--实例
local instance = nil

--获取实例
function ShopService:GetInst()
	if instance == nil then 
		instance = ClassList["ShopService"].instance()
	end 
	return instance
end

--初始化
function ShopService:Init()
	self.define = {}
	self.data = {}

	--下载的轮播图名字
	self.define.rollingPicPath = "data/http/skins/commendRolling%s.png_"
	--单次下载的部件个数
	self.define.onceDownloadPartCount = 15 
	--需要下载的部件最小ID
	self.define.downloadMinPartID = 6
	--下载部件资源的路径
	self.define.downloadPartPath = "data/http/productions/%d_%d.zip"
	--下载部件资源的原作者UIN
	self.define.downloadAuthorUin = 1000
	--本地的部件信息保存文件名
	self.define.localPartResInfoFileName = "customSkin"
	--本地的部件信息保存KEY值
	self.define.localPartResInfoKey = "partResInfo"
	--请求部件资源信息的url
	self.define.reqPartResInfoUrl = g_http_root_map .. "miniw/profile?act=get_production_detail_list&list=%s&" .. http_getS1Map()
	--请求已拥有部件的url
	self.define.reqOwnedPartInfoUrl = "http://120.24.63.165:6000/miscquery/query_avatar_list_by_uin/?uin=%d&reqfield=%s"
	self.define.reqOwnedPartInfoUrlFormal = "https://wskacchm.mini1.cn:%d/miscquery/query_avatar_list_by_uin/?uin=%d&reqfield=%s"
	self.define.reqOwnedPartInfoUrlOverSea = "http://47.88.17.6:6000/miscquery/query_avatar_list_by_uin/?uin=%d&reqfield=%s"
	--请求已拥有部件的字段
	self.define.reqOwnedPartInfoField = "AuthorUin,ModelID,Part,ExpireTime,Tag"
	--图标路径
	self.define.iconPath = "ui/roleicons/avatar_icon1000_%s.png"

	--当前下载的部件索引
	self.data.curDownloadPartIndex = 0
	self.data.maxDownloadPartIndex = 0
	--服务器上的部件信息
	self.data.serverPartResInfo = {}
	--本地的部件信息
	self.data.localPartResInfo = getkv(self.define.localPartResInfoKey,self.define.localPartResInfoFileName) or {}
	--个人中心服务器上的AR坑位贴图信息
	self.data.textureInfo = {}
	--AR上传审核次数限制
	self.data.upLoadArCount = 0
	--登录首次刷新
	self.data.firstUpLoadArCount = false
end

--获取定义
function ShopService:GetDef()
	return self.define
end

--下载推荐页轮播图
function ShopService:DownloadCommendRollingPic()
	local picConfig = GetInst("ShopConfig"):GetCfgByKey("rollingCommendSkins")
	for i = 1,#picConfig do 
		local aPic = picConfig[i]
		local aPicUrl = aPic.picUrl 
		local aPicId = aPic.picId 
		local aPicPath = string.format(self.define.rollingPicPath,aPicId .. "_" .. trimUrlFile(aPicUrl))
		ns_http.func.downloadPng(aPicUrl,aPicPath,nil,nil,nil)
	end 
end

--是否定制皮肤部件全部下载完成
function ShopService:IsFinishDownLoadSkinPartRes()
	if self.data.curDownloadPartIndex >= self.data.maxDownloadPartIndex then 
		return true 
	else
		return false
	end 
end

--下载定制皮肤部件的资源
function ShopService:DownloadSkinPartRes(isFirst)
	if EnableShopSkinPartDownload then
		local beginIndex = 0
		local endIndex = 0
		local partDefs = GetInst("ShopDataManager"):GetSkinPartDefs()
		if partDefs then 
			self.data.maxDownloadPartIndex = #partDefs
			local downloadPartDefs = {}
			if isFirst then 
				--进入主页时下载首屏资源
				beginIndex = 1
				endIndex = self.define.onceDownloadPartCount 
			else
				--进入商城时下载其余资源
				beginIndex = self.data.curDownloadPartIndex 
				endIndex = self.data.curDownloadPartIndex + self.define.onceDownloadPartCount - 1
			end 
			--当前下载的部件索引改变
			self.data.curDownloadPartIndex = endIndex + 1
			for i = beginIndex,endIndex do 
				if partDefs[i] then
					table.insert(downloadPartDefs,partDefs[i])
				end 
			end 
			threadpool:work(function()
				if isFirst then 
					local function callback()
						self:OnceDownloadSkinPartRes(isFirst,downloadPartDefs)
					end 
					self:GetServerPartResInfo(callback,downloadPartDefs)
				else
					if #downloadPartDefs > 0 then 
						local function callback()
							self:OnceDownloadSkinPartRes(isFirst,downloadPartDefs)
						end 
						self:GetServerPartResInfo(callback,downloadPartDefs)
					else
						--下载完成
						local ctrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib","uiCtrlOpenList")
						if ctrl then 
							ctrl:CheckIsLoading()
						end 
					end 
				end 
			end)
		end
	end  
end

--单次下载定制皮肤部件的资源
function ShopService:OnceDownloadSkinPartRes(isFirst,downloadPartDefs,callback,callbackData)
	local curDownLoadCount = 0
	local onceDownLoadCount = 0

	local function downLoad(partID)
		if partID >= self.define.downloadMinPartID then 
			local partInfo = self.data.serverPartResInfo[partID]
			local filePath = string.format(self.define.downloadPartPath,self.define.downloadAuthorUin,partID)
			local function downLoadCallback(obj,errorCode)
				curDownLoadCount = curDownLoadCount + 1
				if isFirst then
					if curDownLoadCount == onceDownLoadCount then 
						if callback then 
							callback(callbackData)
						end 
					end 
				else
					if curDownLoadCount == onceDownLoadCount then 
						--继续下载直到全部下载完
						self:DownloadSkinPartRes() 
					end 
				end 
			end 
			ns_http.func.downloadFile(partInfo.Url,filePath,partInfo.MD5,downLoadCallback)
		else
			curDownLoadCount = curDownLoadCount + 1
		end 
	end 

	local function compareServerAndLocalInfo()
		local localInfo = self.data.localPartResInfo or {}
		local serverInfo = self.data.serverPartResInfo
		local partDefs = downloadPartDefs
		for i = 1,#partDefs do 
			local partID = partDefs[i].ModelID
			local partInfo = serverInfo[partID]
			if partInfo then 
				local filePath = string.format(self.define.downloadPartPath,self.define.downloadAuthorUin,partID)
				if gFunc_isStdioFileExist(filePath) then
					local localMd5 = gFunc_getSmallFileMd5(filePath)
					local serverMd5 = partInfo.MD5
					if localMd5 ~= serverMd5 then 
						--服务器与本地的MD5值不一致，说明资源内容有变动，下载服务器资源
						onceDownLoadCount = onceDownLoadCount + 1
						downLoad(partID)
					else
						--资源内容无变动
						if not localInfo[partID] then 
							localInfo[partID] = {}
						end 
						localInfo[partID].MD5 = partInfo.MD5 
						localInfo[partID].Url = partInfo.Url
						if (onceDownLoadCount == 0 or onceDownLoadCount == curDownLoadCount) and i == #partDefs and not isFirst then 
							self:DownloadSkinPartRes()
						end 
					end 
				else
					--没有本地资源，下载服务器资源
					onceDownLoadCount = onceDownLoadCount + 1
					downLoad(partID)
				end 
			end 
		end 
		--设置本地部件资源信息
		self:SetLocalPartResInfo(localInfo)
	end

	if EnableShopSkinPartDownload then
		--比较本地和服务器部件资源信息
		compareServerAndLocalInfo()
	end 
end

--获取服务器部件资源信息
function ShopService:GetServerPartResInfo(callback,partDefs)
	local function getMd5ByUrl(url)
		for i = #url,1,-1 do
			if string.sub(url, i, i) == '/' then
				return string.sub(url,i + 1)
			end
		end
		return nil
	end

	local partResPath = ""
	local partDefs = partDefs or {}
	for i = 1,#partDefs do
		local partID = partDefs[i].ModelID
		if i == 1 then
			partResPath = self.define.downloadAuthorUin .. "_" .. partID
		else
			partResPath = string.format(partResPath .. "," .. self.define.downloadAuthorUin .. "_" .. partID)
		end
	end

	local gid = gen_gid() 
	local url = string.format(self.define.reqPartResInfoUrl,partResPath) 
	local function getServerInfoCallback(ret)
		if ret then
			for k,v in pairs(ret) do
				if v and v.url and v._k_ then
					local info = {}
					info["Url"] = v.url
					info["MD5"] = getMd5ByUrl(v.url)
					self:SetServerPartResInfo(v.pos,info)
				end
			end 
			if callback then 
				callback()
			end 
		end 
	end
	ns_http.func.rpc(url,getServerInfoCallback, nil, nil, true)
end

--检查部件资源是否需要下载
function ShopService:CheckSkinPartRes(partID,body,icon,flag)
	local code = ErrorCode.OK
	if not EnableShopSkinPartDownload then 
		return ErrorCode.OK 
	elseif partID < self.define.downloadMinPartID then 
		return ErrorCode.OK 
	else
		local filePath = string.format(self.define.downloadPartPath,self.define.downloadAuthorUin,partID)
		local fileIs = gFunc_isStdioFileExist(filePath)
		if fileIs then 
			local fileMD5 = gFunc_getSmallFileMd5(filePath)
			if self.data.localPartResInfo[partID] and self.data.localPartResInfo[partID].MD5 then 
				if self.data.localPartResInfo[partID].MD5 == fileMD5 then 
					code = ErrorCode.OK
				else
					code = 1
				end 
			elseif self.data.serverPartResInfo[partID] and self.data.serverPartResInfo[partID].MD5 then
				if self.data.serverPartResInfo[partID].MD5 == fileMD5 then 
					code = ErrorCode.OK
				else
					code = 1
				end 
			else
				code = 1
			end 
		else
			code = 1
		end 
	end 
	if code ~= ErrorCode.OK then 
		--需要下载资源
		if not flag then 
			local partDefs = {}
			local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partID)
			table.insert(partDefs,partDef)
			local callback = function(callbackData) 
				--回调刷新UI
				threadpool:work(function()
					local partID = callbackData.partID
					local body = nil 
					if callbackData.bodyId then 
						body = UIActorBodyManager:getAvatarBody(callbackData.bodyId,false)
					end 
					local icon = callbackData.icon 
					if body then 
						GetInst("AvatarBodyManager"):AddSkinPart({id = partID,body = body,isAsyn = false,isUse = true})
					end 
					if icon then
						icon:SetTexture(string.format(self.define.iconPath,partID))
					end 
				end)
			end 
			--先穿上默认部件,等待下载完成后再替换
			if body then 
				GetInst("AvatarBodyManager"):FillDefaultSkinPart(body)
			end 
			local bodyId = nil 
			if body then 
				bodyId = body:getAvtBodyID()
			end 
			local callbackData = {partID = partID,bodyId = bodyId,icon = icon}
			local function downback()
				self:OnceDownloadSkinPartRes(true,partDefs,callback,callbackData)
			end 
			self:GetServerPartResInfo(downback,partDefs)
		end 
	end 
	return code
end

--设置服务器部件资源信息
function ShopService:SetServerPartResInfo(partID,info)
	self.data.serverPartResInfo[partID] = info 
end

--设置本地部件资源信息
function ShopService:SetLocalPartResInfo(info)
	self.data.localPartResInfo = info 
	setkv(self.define.localPartResInfoKey,self.data.localPartResInfo,self.define.localPartResInfoFileName)
end

--请求已拥有的部件信息
function ShopService:ReqOwnedPartInfo()
	local url = ""
	local env = get_game_env()
	if env == 0 then
		--现网
		local randomPorts = {16000,16010,16020,16030,16040,16050}
		math.randomseed(os.time())
		local random = math.random(1,6)
		local randomPort = randomPorts[random] or 16000
		url = string.format(self.define.reqOwnedPartInfoUrlFormal,randomPort,AccountManager:getUin(),self.define.reqOwnedPartInfoField)
	elseif env == 10 then 
		--海外
		url = string.format(self.define.reqOwnedPartInfoUrlOverSea,AccountManager:getUin(),self.define.reqOwnedPartInfoField)
	else
		--开发
		url = string.format(self.define.reqOwnedPartInfoUrl,AccountManager:getUin(),self.define.reqOwnedPartInfoField)
	end 
    ns_http.func.rpc_string_raw(url,function(ret) self:RspOwnedPartInfo(ret) end)
end

--返回已拥有的部件信息
function ShopService:RspOwnedPartInfo(ret)
    local ret = JSON:decode(ret)
    if ret and ret.code == ErrorCode.OK then 
    	if GetInst("ShopDataManager"):GetSkinPartDefs() then 
	    	GetInst("ShopDataManager"):SetSkinPartOwnedFlag(ret.msg) 
	    	--过滤
			GetInst("ShopDataManager"):FilterSkinPartDefs()
			--建立索引关系
			GetInst("ShopDataManager"):LinkSkinPartDefs()
			--部件信息列表排序
			GetInst("ShopDataManager"):SortSkinPartDefs()
		end 
    end 
end

--获取本地部件是否存在
function ShopService:GetLocalPartIsExist(partID)
	local filePath = string.format(self.define.downloadPartPath,self.define.downloadAuthorUin,partID)
	if gFunc_isStdioFileExist(filePath) then
		return true 
	else
		return false 
	end 
end

--拉取AR坑位信息
function ShopService:GetPlayerProfile(uin)
	while not ns_http do threadpool:wait(0) end
	local timeout = timeout or config and config.timeout or 30

	local seq = gen_gid()
	print("GetPlayerProfile0", seq)

	threadpool:work(function()
		print("ShopService:GetPlayerProfile0000")
		local callback = function(ret)
			print("GetPlayerProfile3", ret)
			threadpool:notify(seq, ErrorCode.OK, ret)
		end

		threadpool:wait(0.5);	--下面那个接口返回太快了 超级快 这里等待下 不然可能先执行notify 再执行 wait
		ns_playercenter.self_data_dirty = true;
		--ns_playercenter.func.WWW_get_player_profile(uin, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end)
		print("GetPlayerProfile1", uin)
		ns_playercenter.func.WWW_get_player_profile(uin, callback)
	end)

	print("GetPlayerProfile2", seq)
	return threadpool:wait(seq, timeout, tick)
end

--刷新贴图鉴定信息 0数据存在 直接校验
function ShopService:UpARTextureInfo(uin, seatID)
	if not uin then
		return -1;
	end
	print("UpARTextureInfo1", uin, seatID)
	if seatID and self.data.textureInfo and self.data.textureInfo[uin] and self.data.textureInfo[uin][seatID] then
		return 0;
	else
		print("UpARTextureInfo3", uin)
		local _, ret = self:GetPlayerProfile(uin);
		print("UpARTextureInfo4", ret)
		if ret and ret.ret == 0 then
			if ret.profile and ret.profile.custom_skin then
				if uin == AccountManager:getUin() then
					self:ResetTextureInfo(uin);
					for k, v in pairs(ret.profile.custom_skin) do
						self:SetTextureInfo(uin, k, v);
						self:CheckArStateAndCancelUse(uin, k, v);
					end
				else
					--TODO
					if ret.profile.custom_skin[seatID] then
						self:SetTextureInfo(uin, seatID, ret.profile.custom_skin[seatID]);
					end
				end
			else
				self.data.upLoadArCount = 0
			end
		end
	end


	if self.data.textureInfo and self.data.textureInfo[uin] and self.data.textureInfo[uin][seatID] then
		return 0;
	end

end
--重置AR贴图数据
function ShopService:ResetTextureInfo(uin, seatID)
	if self.data.textureInfo and self.data.textureInfo[uin] then
		if seatID then
			if self.data.textureInfo[uin][seatID] then
				self.data.textureInfo[uin][seatID] = nil;
			end
		else
			self.data.textureInfo[uin] = nil;
			self.data.textureInfo[uin] = {};
		end
	end
end

function ShopService:ReSetFirstUpLoadArCount()
	self.data.firstUpLoadArCount = false
end

--设置AR贴图数据
function ShopService:SetTextureInfo(uin, seatID, info)
	if seatID == "cc" then
		self.data.upLoadArCount = info
	elseif seatID == "cc_time" and not self.data.firstUpLoadArCount then
		local ltime = os.difftime (os.time(), info)
		if ltime > 86400 and self.data.upLoadArCount > 4 then
			self.data.upLoadArCount = 4
		end
		self.data.firstUpLoadArCount = true
	end
	if not uin or not seatID or not info then return; end
	if not self.data.textureInfo[uin] then self.data.textureInfo[uin] = {}; end
	if not self.data.textureInfo[uin][seatID] then self.data.textureInfo[uin][seatID] = {}; end

	self.data.textureInfo[uin][seatID] = info;
end

-- 针对ar皮肤，当前使用的，只要没有审核通过都取消使用
function ShopService:CheckArStateAndCancelUse(uin, seatID, info)
	if uin == AccountManager:getUin() then
		local curSeatID = AccountManager:avatar_seat_current()
		if seatID == curSeatID then
			if info and info.open_svr ~= 10 then
				local code = AccountManager:avatar_seat_takeoff()
				if code == 0 then
					HeadCtrl:DefaultHead()
				end
			end
		end
	end
end

--获取AR贴图数据
function ShopService:GetTextureInfo(uin, seatID)
	if not uin or not seatID then return; end

	if self.data.textureInfo and self.data.textureInfo[uin] and self.data.textureInfo[uin][seatID] then
		return self.data.textureInfo[uin][seatID];
	else
		return nil;
	end
end

--获取每日上传限制
function ShopService:GetUpLoadArCount()
	return self.data.upLoadArCount or 0
end

function ShopService:SetUpLoadArCount(num, add)
	if add then
		self.data.upLoadArCount = self.data.upLoadArCount + num
	else
		self.data.upLoadArCount = num
	end
end

--[[ret 0校验中 1校验通过 ]]
function ShopService:GetARTextureState(uin, seatID)
	if uin == AccountManager:getUin() then
		local seatInfo = GetInst("ShopDataManager"):GetSkinSeatInfo(seatID);
		if seatInfo and  seatInfo.def then
			local seatType, texPath = self:SeatInfoGetTexture(seatInfo.def);
			if seatType == 1 then
				if string.find(texPath, "entity/player/player12") then
					return 1;
				end
			end
		end
	end

	local info = self:GetTextureInfo(uin, seatID);
	-- if info and info.checked then
	-- 	return info.checked;
	-- end

	-- checked只用于判断存量 违规 资源
	if info and info.checked == 2 then
		return 2
	end
	-- 统一了下审核字段 open_svr，内容安全版本 2020-06-03
	-- 0代表正在审核，10是审核成功，4是审核失败
	if info and info.open_svr then
		if info.open_svr == 10 then
			return 1 
		elseif info.open_svr == 4 then
			return 2
		else
			return 0
		end
	end

	return 0
end

-- 针对存量没有open_svr字段信息的ar皮肤，重置上传状态
function ShopService:CheckAndResetArSkinUploadState(uin, seatID)
	if uin == AccountManager:getUin() then
		local info = self:GetTextureInfo(uin, seatID);
		local uploadState = self:GetARUploadState(seatID)
		if info and info.checked~=2 then
			--这里分两种情况：1重置上传，2换端登录标记为上传了
			if not info.open_svr then
				self:SetARUploadState(seatID, "1")
			elseif info.open_svr and info.open_svr == 0 then
				self:SetARUploadState(seatID, "2")
			end 
		elseif not info and not uploadState then
			-- 没有上传记录则记为待上传
			self:SetARUploadState(seatID, "1")
		end

		-- 对于原来只是本地生成，没有上传过的，但是正在使用的，取消使用
		-- local curSeatID = AccountManager:avatar_seat_current()
		-- if seatID == curSeatID then
		-- 	if not info or info.open_svr~=10 then
		-- 		local code = AccountManager:avatar_seat_takeoff()
		-- 		if code == 0 then
		-- 			HeadCtrl:DefaultHead()
		-- 		end
		-- 	end
		-- end
	end
end

--获取贴图路径 code 1存在   code2 不存在
function ShopService:SeatInfoGetTexture(seatInfo)
	if seatInfo and seatInfo.texture and seatInfo.texture.Path and GetInst("ShopDataManager"):GetSeatTypeById(seatInfo.seatid) == 2 then
		local path = seatInfo.texture.Path;
		if not string.find(path, "/") then
			path = "data/arcamera/" .. path .. ".png_";
		end

		if gFunc_isFileExist(path) then
			return 1, path;
		else
			return 2, path;
		end
	end
	return 3;
end

--设置当前AR装扮上传状态
function ShopService:SetARUploadState(seatID,state)
	local miniId = AccountManager:getUin()
	setkv(miniId .. "_ARUpLoadState_" .. seatID,state)
end
--获取当前AR装扮上传状态
function ShopService:GetARUploadState(seatID)
	local miniId = AccountManager:getUin()
	return getkv(miniId .. "_ARUpLoadState_" .. seatID)
end
--0审核中 1审核过 2审核不过（如果不是自己的星装扮，需要传入正在使用的坑位信息）
function ShopService:VerifyARTexture(uin, seatID, seatInfo)
	if uin and seatID then
		--获取坑位类型
		local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatID)
		if seatType == 2 then
			--获取坑位信息
			local seatInfo_ = seatInfo
            -- 如果是自己，需要获取当前使用的坑位信息
            if uin == AccountManager:getUin() then
                seatInfo_ = GetInst("ShopDataManager"):GetSkinSeatInfo(seatID)
                seatInfo_ = seatInfo_ and seatInfo_.def or nil
            end

			if seatInfo_ then
				--获取贴图路径 code 1存在   code2 不存在
				local code, texPath = self:SeatInfoGetTexture(seatInfo_)
				if texPath and string.find(texPath, "entity/player/player12") then
					return 1, texPath;
				end

				if code == 1 then
					if self:UpARTextureInfo(uin, seatID) == 0 then
						local texInfo = self:GetTextureInfo(uin, seatID);
						local checked = self:GetARTexCheckResult(texInfo, texPath);
						return checked, texPath;
					else
						return 0, texPath;
					end
				elseif code == 2 then
					threadpool:work(function()
						self:DownloadTex(uin, seatID, texPath);
					end)
				end
			end
		end
	end
	return -1
end

--获取贴图校验信息 0审核中 1审核过 2审核不过 -1未找到贴图
function ShopService:GetARTexCheckResult(texInfo, texPath)
	print("ShopService:GetARTexCheckResult", texInfo)
	if texInfo and texInfo.md5 then
		if gFunc_getSmallFileMd5(texPath) ~= texInfo.md5 then
			gFunc_deleteStdioFile(texPath)
			return 2
		end

		-- 这里新的用open_svr判断
		if texInfo.checked == 2 then
			return texInfo.checked;
		elseif texInfo.open_svr == 10 then
			return 1
		elseif texInfo.open_svr == 4 then
			return 2
		else
			return 0;
		end
	else
		return -1;
	end
end

--下载贴图
function ShopService:DownloadTex(uin, seatID, texPath,call_back)
	print("ShopService:DownloadTex", uin, seatID);
	if not uin then
		uin = AccountManager:getUin();
	end

	if seatID then
		local cb_ = function(ret)
			self:downloadtex_callback_pos(ret, uin, seatID, texPath, call_back);
		end

		--1. 获取下载地址
		local url_ = g_http_root_map .. "miniw/profile?act=get_custom_skin&seq=" .. seatID .. "&op_uin=" .. uin .. "&" .. http_getS1Map();
		ns_http.func.rpc( url_, cb_, nil, nil, true);
	end

	return false;
end;

--下载贴图回调
function ShopService:downloadtex_callback_pos(ret_, uin, seatID, texPath,call_back)
	print("ShopService:downloadtex_callback_pos", ret_)
	if ret_ and ret_.msg == "ok" then
		self:SetTextureInfo(uin, seatID, ret_.data);
		local url_ = ret_.url;

		local file_path = "data/arcamera/arskin_" .. uin .. "_" .. seatID .. ".png_";
		if texPath then
			file_path = texPath
		end

		local download_file_ok = function(obj, errcode)
			print("download_file_ok: ",obj, errcode)
			if errcode == 0 and call_back then
				call_back()
			end
		end

		if gFunc_isStdioFileExist(file_path) then
			download_file_ok();
		else
			ns_http.func.downloadFile(url_, file_path, ret_.data.md5, download_file_ok);
		end
	end
end
--通知服务器删除文件
function ShopService:DeleteServerTex(uin, seatID)
	if not uin and not seatID then 	return	end

	local call_back = function(ret_)
		print("DeleteServerTex cb", ret_)
		self:ResetTextureInfo(uin, seatID)
	end;

	--删除服务器图片
	ns_http.func.del_user_ar_tex(seatID, call_back);
end
--AR皮肤判断是否穿戴默认部件
function ShopService:IsAllDefaultPart(skinDef, texInfo, code)
	if skinDef and skinDef.texture and skinDef.texture.Path then
		--是默认图片传默认装扮
		if string.find(skinDef.texture.Path, "entity/player/player12") then
			return true
		end

		if gFunc_isFileExist(skinDef.texture.Path) then
			--本地图片跟服务器上图片不一致
			if texInfo and (texInfo.checked or texInfo.open_svr) and code == -1 then
				return true
			end
			return false
		else
			return true
		end
	else
		--没有路径穿默认装扮
		return true
	end
end

--请求商城抽奖
function ShopService:ReqPrizeDraw(payId,nickName,callback)
	local url = g_http_root_map.."/miniw/php_cmd?act=treasure_chest_fruit&pay_type=%s&name=%s&"..http_getS1();
	local payType = ""
	if payId == 1 then 
		payType = "pay_one"
	else
		payType = "pay_five"
	end 
	url = string.format(url,payType,ns_http.func.url_encode(nickName))
    ns_http.func.rpc(url,function(data) self:RspPrizeDraw(data,callback) end, nil, nil, true)
end

--商城抽奖返回
function ShopService:RspPrizeDraw(data,callback)
	if data and data.ret == ErrorCode.OK then 
		if callback then
			callback(data.rewards, true)
		end 
	else
		if data == nil then
			ShowGameTips(GetS(37))
		elseif data.ret == 10004 then
			ShowGameTips(GetS(30230))
		else
			--游客模式下不能消费
			if data.ret == 10003 and AccountGameModeClass:IsVisitorMode() then
				ShowGameTips(GetS(22011))
			else
				ShowGameTips(GetS(30097))
			end
		end
		if callback then  
			callback(false, false);
		end 
	end 
end

--请求商城碎片兑换
function ShopService:ReqFragmentExchange(itemId,callback)
	local jsonStr = ""
	if type(itemId) == "table" then --兑换一组avatar
		jsonStr = JSON:encode(itemId)
	else
		jsonStr = JSON:encode({itemId})
	end
	local url = g_http_root_map .. "/miniw/php_cmd?act=treasure_chest_exchange&itemlist="..jsonStr.."&"..http_getS1();
	print("url=",url)
	ns_http.func.rpc(url,function(data) self:RspFragmentExchange(data,callback) end, nil, nil, true)
end

--商城碎片兑换返回
function ShopService:RspFragmentExchange(data,callback)
	print("data=",data)
	if data and data.ret == ErrorCode.OK then
		if callback then  
			callback(data.rewards)
		end
	elseif data.ret == 10003 then
		ShowGameTips(GetS(30229))
	elseif data.ret == 10004 then
		ShowGameTips(GetS(30230))
	elseif data.ret == 10005 then
		ShowGameTips(GetS(30231))
	elseif data.ret == 10006 then
		ShowGameTips(GetS(30232))
	else
		ShowGameTips(GetS(37))
	end 
end

--请求中奖名单
function ShopService:ReqPrizeWinnerList(pos, callback)
	local url = g_http_root_map .. "/miniw/php_cmd?act=treasure_chest_get_notice&pos=%d&"..http_getS1();
	url = string.format(url,pos);
	ns_http.func.rpc(url,function(data) self:RspPrizeWinnerList(data,callback) end, nil, nil, true)
end

--商城拉取中奖名单兑换返回
function ShopService:RspPrizeWinnerList(data,callback)
	if (data == nil) then
		return;
	end
	if data.ret == ErrorCode.OK then
		if callback then  
			callback(data)
		end 
	else
		ShowGameTips(data.msg)
	end 
end

--请求商城礼包配置
function ShopService:ReqGiftConfig(callback)
	local url = g_http_root_map .. "/miniw/mission?act=get_gift_status&".. http_getS1()
	ns_http.func.rpc(url,function(data) self:RspGiftConfig(data, callback) end, nil, nil, true)
end

--商城礼包配置返回
function ShopService:RspGiftConfig(data, callback)
	if not data then return end

	if data.ret and data.ret ~= ErrorCode.OK then
		ShowGameTips(data.msg)
	else
		if callback then
			callback(data)
		end
	end
end

--请求商城礼包购买
function ShopService:ReqGiftBuy(giftId, callback)
	ShowNoTransparentLoadLoop()

	local url = g_http_root_map .. "/miniw/mission?act=buy_gift&id=%d&".. http_getS1()
	url = string.format(url, giftId)
	ns_http.func.rpc(url,function(data) self:RspGiftBuy(data, callback) end, nil, nil, true)
end

--商城礼包购买换返回
function ShopService:RspGiftBuy(data, callback)
	HideNoTransparentLoadLoop()
	if not data then
		ShowGameTips(GetS(9287))
		return
	end

	if data.ret and data.ret ~= ErrorCode.OK then
		if data.ret == 6000004 then
			ShowGameTips(GetS(3516))
		else
			ShowGameTips(GetS(t_ErrorCodeToString[data.ret]))
		end
	else
		if callback then
			callback(data)
		end
	end
end