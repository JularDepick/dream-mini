--声明
local MiniWorksService = Class("MiniWorksService")

--实例
local instance = nil

--获取实例
function MiniWorksService:GetInst()
	if instance == nil then 
		instance = ClassList["MiniWorksService"].instance()
	end 
	return instance
end

--初始化
function MiniWorksService:Init()
	self.define = {}
	self.data = {}

	--下载的轮播图名字
	self.define.rollingPicPath = "data/http/thumbs/%s"
	self.define.mainCommend = 
	{
		choice = 1,--精选推荐
		toyou = 2,--为你推荐
		connoisseur = 3,--鉴赏家推荐
	}
	--推荐详情排序类型
	self.define.commendDetail = {}
	self.define.commendDetail.orderNames = {
		GetS(25204),
		GetS(25205),
		GetS(25206),
		GetS(25207),
		GetS(25208),
	}
	self.define.commendDetail.typeNames =
	{
		[1] = "select",
		[2] = "creator",
		[3] = "expect"
	}
	--轮播数据信息
	self.data.picInfoData = {}
	self.data.picInfoData.loadStatus = 0 --0 is init status, 1 is start load, 2 is load success, 3 is load fail
	self.data.picInfoData.picList = {}

	--首页精选推荐、为你推荐、鉴赏家推荐
	-- local  f_ret_ = {
	-- 	select  = {},        ---精选推荐 全随机

	-- 	expect1 = {},        ---鉴赏家推荐，按推荐次数 第一排 取4个
	-- 	expect2 = {},        ---鉴赏家推荐，按推荐时间 第二排 取4个

	-- 	creator_top3 = {},   ---为你推荐(top3) 取4个
	-- 	creator      = {},   ---为你推荐       取4个
	-- }
	self.data.mainInfo = {}
	self.data.mainInfo.loadStatus = 0 --0 is init status, 1 is start load, 2 is load success, 3 is load fail
	--服务器数据
	self.data.mainInfo.svrdata = 
	{
		ids = {}, -- f_ret_
	} 
	--玩家操作后的数据
	self.data.mainInfo.userdata =
	{
		[1] = {size=12, size2=0, index=1, onshow={}, hidelist={}},
		[2] = {size=8, size2=4, index=1, onshow={}, hidelist={}},
		[3] = {size=4, size2=4, index=1, onshow={}, hidelist={}}
	}

	--迷你学模版地图数据
	self.data.templateMaps = {}

	--地图模板数据
	self.data.mapTemplatesData = {}

	--二级界面 推荐详情数据
	self.data.commendData = {}

	--ab_test和机器学习推荐数据
	self.data.ab_test = {}

	self:InitCommendDetailData()
end

--获取定义
function MiniWorksService:GetDef()
	return self.define
end

function MiniWorksService:GetDetailDef(tab, key)
	if not tab or not key then return {} end
	local table = self.define[tab]

	if not key then
		return table
	end

	return table[key]
end

function MiniWorksService:GetDetailOrderNames(commendType)
	if commendType == self.define.mainCommend.choice then
		self.define.commendDetail.orderNames[5] = GetS(25208)
	else
		self.define.commendDetail.orderNames[5] = GetS(25209)
	end

	return self.define.commendDetail.orderNames
end

function MiniWorksService:GetDataWithKey(tab)
	if not tab then return {} end

	return self.data[tab]
end

function MiniWorksService:GetDetailDataInfo(tab, key)
	if not key then return {} end
	local table = self:GetDataWithKey(tab)

	return table[key]
end

function MiniWorksService:ResetServiceStatus()
	if self.data.picInfoData.loadStatus ~= 2 then
		self.data.picInfoData.loadStatus = 0
	end

	if self.data.mainInfo.loadStatus ~= 2 then
		self.data.mainInfo.loadStatus = 0
	end
end

--首页数据随机
function MiniWorksService:DoMainCommendRandom(commendType)-- 1:精选, 2:为你, 3:鉴赏家
	local commendData = self.data.mainInfo.userdata[commendType]
	if not commendData then return end
	local isOversea = get_game_env() >= 10

	local size, size2, datalist, svrdata, svrdata2 = commendData.size, commendData.size2, {}, {}, {}
	commendData.onshow = {}
	if commendType == self.define.mainCommend.choice then
		svrdata = self.data.mainInfo.svrdata.ids.select
		if not svrdata or type(svrdata) ~= 'table' then return end

		local owid = 1
		while #commendData.onshow < size do
			if #svrdata < 1 then break end
			if #svrdata < commendData.index then
				commendData.index = 1
			end

			owid = tonumber(svrdata[commendData.index])
			if commendData.hidelist[owid] then
				table.remove(svrdata, commendData.index)
				commendData.hidelist[owid] = nil
			else
				table.insert(commendData.onshow, owid)
				commendData.index = commendData.index + 1
			end
		end
		return
	elseif commendType == self.define.mainCommend.toyou then
		if isOversea then
			if ns_data.server_map_homepage and ns_data.server_map_homepage.recomment and ns_data.server_map_homepage.recomment.map_list then
				self:RemoveNoDetailIds(ns_data.server_map_homepage.recomment.map_list, commendData.hidelist)
				svrdata2 = deep_copy_table(ns_data.server_map_homepage.recomment.map_list)
			end
		else
			if self.data.mainInfo.svrdata.ids.creator_ai then
				svrdata = self.data.mainInfo.svrdata.ids.creator_ai
				size = commendData.size + commendData.size2
				local owid = 1
				while #commendData.onshow < size do
					if #svrdata < 1 then break end
					if #svrdata < commendData.index then
						commendData.index = 1
					end
	
					owid = tonumber(svrdata[commendData.index])
					if commendData.hidelist[owid] then
						table.remove(svrdata, commendData.index)
						commendData.hidelist[owid] = nil
					else
						table.insert(commendData.onshow, owid)
						commendData.index = commendData.index + 1
					end
				end
				return --服务器调整后特殊处理
			end
			self:RemoveNoDetailIds(self.data.mainInfo.svrdata.ids.creator_top3, commendData.hidelist)
			self:RemoveNoDetailIds(self.data.mainInfo.svrdata.ids.creator, commendData.hidelist)
			svrdata = deep_copy_table(self.data.mainInfo.svrdata.ids.creator_top3)
			svrdata2 = deep_copy_table(self.data.mainInfo.svrdata.ids.creator)
		end
		if not svrdata and not svrdata2 then return end
	elseif commendType == self.define.mainCommend.connoisseur then
		if self.data.mainInfo.svrdata.ids.expect_ai then
			svrdata = self.data.mainInfo.svrdata.ids.expect_ai
			size = commendData.size + commendData.size2
			local owid = 1
			while #commendData.onshow < size do
				if #svrdata < 1 then break end
				if #svrdata < commendData.index then
					commendData.index = 1
				end

				owid = tonumber(svrdata[commendData.index])
				if commendData.hidelist[owid] then
					table.remove(svrdata, commendData.index)
					commendData.hidelist[owid] = nil
				else
					table.insert(commendData.onshow, owid)
					commendData.index = commendData.index + 1
				end
			end
			return --服务器调整后特殊处理
		end

		self:RemoveNoDetailIds(self.data.mainInfo.svrdata.ids.expect1, commendData.hidelist)
		self:RemoveNoDetailIds(self.data.mainInfo.svrdata.ids.expect2, commendData.hidelist)
		svrdata = deep_copy_table(self.data.mainInfo.svrdata.ids.expect1)
		svrdata2 = deep_copy_table(self.data.mainInfo.svrdata.ids.expect2)
		if not svrdata and not svrdata2 then return end
	end

	local index = 1
	for i=1,size do
		if #svrdata > 0 then
			math.randomseed(tonumber(tostring(os.time()):reverse():sub(1, 6)))
			index = math.random(1, #svrdata)
			table.insert(commendData.onshow, tonumber(svrdata[index]))
			table.remove(svrdata, index)
		end
	end

	if #commendData.onshow < size then
		size2 = size2 + (size-#commendData.onshow)
	end
	for i=1,size2 do
		if #svrdata2 > 0 then
			math.randomseed(tonumber(tostring(os.time()):reverse():sub(1, 6)))
			index = math.random(1, #svrdata2)
			table.insert(commendData.onshow, tonumber(svrdata2[index]))
			table.remove(svrdata2, index)
		end
	end

	print("enter here commendData.onshow = ", commendData.onshow)
end

function MiniWorksService:GetMainCommendRandom(commendType)-- 1:精选, 2:为你, 3:鉴赏家
	if commendType < 1 or commendType > #self.data.mainInfo.userdata then return {} end
	return self.data.mainInfo.userdata[commendType].onshow
end

function MiniWorksService:RemoveNoDetailIds(datalist, hidelist)
	if not datalist or not hidelist or type(datalist) ~= 'table' or type(hidelist) ~= 'table' then return end
	local hidenum = 0
	for k,v in pairs(hidelist) do
		if v then
			hidenum = hidenum + 1
		end
	end

	if hidenum <= 0 then return end --没有就不去遍历了

	local owid = 1
	for i=#datalist,1,-1 do
		if hidenum <= 0 then return end

		owid = tonumber(datalist[i])
		if hidelist[owid] then
			table.remove(datalist, i)
			hidelist[owid] = nil
			hidenum = hidenum - 1
		end
	end
end

function MiniWorksService:InitCommendDetailData()
	for i=1,3 do
		local commendData = {}
		for j=1,9 do
			local typedata = {}
			for k=1,5 do
				local orderdata = {}
				for h=1,2 do
					local ascdes = {index=0, data={}}
					table.insert(orderdata, ascdes)
				end
				table.insert(typedata, orderdata)
			end
			table.insert(commendData, typedata)
		end
		table.insert(self.data.commendData, commendData)
	end
end

function MiniWorksService:GetCommendDetailData(commendType, label, order, ascdes)
	if commendType < 1 or commendType > 3 or label < 1 or label > 9 or order < 1 or order > 5 or ascdes < 1 or ascdes > 2 then return {} end
	return self.data.commendData[commendType][label][order][ascdes]
end

--移除有ID但是没有详情的数据
function MiniWorksService:RemoveCommendDetailEmptyIds(commendType, label, order, ascdes, owid)
	if commendType < 1 or commendType > 3 or label < 1 or label > 9 or order < 1 or order > 5 or ascdes < 1 or ascdes > 2 then return -1 end
	if not self.data.commendData[commendType][label][order][ascdes].data then return -1 end

	local data = self.data.commendData[commendType][label][order][ascdes].data
	for i=1,#data do
		if owid == tonumber(data[i]) then
			if self.data.commendData[commendType][label][order][ascdes].index > 0 then
				self.data.commendData[commendType][label][order][ascdes].index = self.data.commendData[commendType][label][order][ascdes].index - 1
			end
			table.remove(self.data.commendData[commendType][label][order][ascdes].data, i)
			
			return (i-1)
		end
	end

	return -1
end

function MiniWorksService:GetNeedLoadCommendDetailIds(commendType, label, order, ascdes)
	local commendData = self:GetCommendDetailData(commendType, label, order, ascdes)
	if not commendData or #commendData.data < commendData.index then return {} end
	local totalSize = #commendData.data
	local ids, wid = {}
	local maps = mapservice.mapInfoCache

	for i=1,20 do
		if totalSize <= commendData.index then break end

		commendData.index = commendData.index + 1
		wid = tonumber(commendData.data[commendData.index])
		if not maps[wid] then
			table.insert(ids, wid)
		end
	end

	return ids
end

function MiniWorksService:CheckIfMainIdsEmpty()
	if not self.data.mainInfo.svrdata.ids.select or #self.data.mainInfo.svrdata.ids.select == 0 then
		return true
	end

	return false
end

--检查cache时间
function MiniWorksService:CheckIfCacheOverTime()
	local now_ = getServerTime();
	self.data.mainInfo.idsLoadTime = self.data.mainInfo.idsLoadTime or 0 --cache时间
	local pastTime = ns_version and ns_version.first_page_cache_time or 300 --服务器配置或者5分钟
	if now_ > self.data.mainInfo.idsLoadTime and pastTime<(now_ - self.data.mainInfo.idsLoadTime) then
		return true
	end
	return false
end

--请求首页顶部信息
function MiniWorksService:ReqTopInfo()
	threadpool:work(function()
		if self.data.picInfoData.loadStatus == 0 then
			self.data.picInfoData.loadStatus = 1
			local file_name_, download_ = getLuaConfigFileInfo("homepage")
			local function resp(ret)
				self:RespMainPicInfo(ret)
			end
			ns_http.func.downloadLuaConfig(file_name_, download_, ns_data.cf_md5s['homepage'], resp, "cdn")
		end
	end)
end

--请求首页三个模块信息
function MiniWorksService:ReqMainInfo()
	-- if not CheckUin() then return end
	if not self.data.mainInfo.svrdata.ids then self.data.mainInfo.svrdata.ids = {} end

	if self:CheckIfCacheOverTime() or self:CheckIfMainIdsEmpty() then
		local top3_map_type = "0,0,0"
		if ns_advert and ns_advert.user_tag and ns_advert.user_tag.top3_map_type then
			top3_map_type = ns_advert.user_tag.top3_map_type
		end

		local url = mapservice.getserver().."/miniw/map/?act=get_fp_list&top3_map_type="..top3_map_type
		url = UrlAddAuth(url)
		if ReportMgr and ReportMgr.setExpInfo then
			if Report_request_id_index then
				Report_request_id_index = Report_request_id_index + 1
			else
				Report_request_id_index = 1
			end
			local val = ClientMgr:getDeviceID()..os.time()..Report_request_id_index
			local md5 = gFunc_getmd5(val)
			ReportMgr:setExpInfo(nil,nil,md5)
			standReportEvent("","","","")
			ReportMgr:setExpInfo(nil,nil,"")
		end
		---智能AI推荐要求每次请求新加参数:
		---device_id，ipv4_code，net_type，device_type，os_type，screen_res
		local tbInfo = {}
		if ClientMgr.getMobilePhoneInfo then
			local infoJson = ClientMgr:getMobilePhoneInfo();
			if infoJson then
				local t_info = JSON:decode(infoJson);
				if t_info then
					tbInfo["device_type"] = ns_http.func.url_encode(t_info.Model or "")
					tbInfo["screen_res"] = t_info.WindowWidth .. "*" ..  t_info.WindowHeigh
				end
			end
		end
		if ClientMgr.getPlatformStr then
			tbInfo["os_type"] = ClientMgr.getPlatformStr() or ""
		end
		if ClientMgr.getNetworkState then
			tbInfo["net_type"] = ClientMgr.getNetworkState() or ""
		end
		if AccountManager.get_outer_ip_and_delay then
			local ip,accountDelay= AccountManager:get_outer_ip_and_delay();
			tbInfo["ipv4_code"] = ip or ""
		end
		local str = ""
		for key, value in pairs(tbInfo) do
			str = str .."&"..key.."="..value
		end
		url = url .. '&is_first=1&device_id=' .. (ClientMgr:getDeviceID() or "")..str


		local is_finish = false
		local function response(ret)
			is_finish = true
			self:RespMainInfo(ret)
			self:ReqTopInfo()
		end

		ns_http.func.rpc(url, response, nil, nil, true)

		-- 5s后还是没有收到数据，则提示
		if ns_data.alone_tips_show == false then
			threadpool:delay(5,function()
				if is_finish == false then
					ShowStandAloneTips(function() MiniWorksFrame_OnHide() end)
				end
			end)
		end
	end
end

function MiniWorksService:RespMainInfo(ret)
	if not ret or not ret.select or #ret.select == 0 then
		if GetInst("UIManager"):GetCtrl("MiniWorksMain") then
			GetInst("UIManager"):GetCtrl("MiniWorksMain"):OnNotifyLoadError(true)
		end
		if GetInst("UIManager"):GetCtrl("HotMap") then
			GetInst("UIManager"):GetCtrl("HotMap"):OnNotifyLoadError(true)
		end
		return
	end

	self.data.mainInfo.svrdata.ids = ret
	self.data.mainInfo.idsLoadTime = getServerTime() --记录数据刷新时间
	if GetInst("UIManager"):GetCtrl("MiniWorksMain") then
		GetInst("UIManager"):GetCtrl("MiniWorksMain"):OnNotifyLoadError(false)
	end
	if GetInst("UIManager"):GetCtrl("HotMap") then
		GetInst("UIManager"):GetCtrl("HotMap"):OnNotifyLoadError(false)
	end
	local commendType = self.define.mainCommend.choice
	for i=1,3 do
		commendType = i
		self:DoMainCommendRandom(commendType)
		self:ReqMainMaps(commendType, self:GetMainCommendRandom(commendType), {justRefresh=false, firstLoad=true})
	end
end

function MiniWorksService:RespMainPicInfo(ret)
	if ret and ret.pic_list and ret.recomment then
		--数据正确
		self.data.picInfoData.loadStatus = 2

		ns_data.server_map_homepage = ret
		if ns_data.server_map_homepage and type(ns_data.server_map_homepage.creator) == 'table' then
			resetLangText( ns_data.server_map_homepage.creator, "title" )
		end
	else
		self.data.picInfoData.loadStatus = 3
		return
	end

	--轮播图片
	local picListTmp = {};
	local picList = ret.pic_list or {};
	for i = 1, #picList do
		if check_apiid_ver_conditions(picList[i]) then
			local picture_data =
			{
				url = picList[i].pic,
				staytime = picList[i].staytime or 10,
				jump_type = picList[i].tp or 0,  --tp 1=存档 2=专题
				jump_id = picList[i].id or 0,
				action = picList[i].action,
				action_url = picList[i].action_url
			}
			table.insert(picListTmp, picture_data)
		end
	end

	if #picListTmp > 0 then
		self.data.picInfoData.picList = picListTmp
		if GetInst("UIManager"):GetCtrl("MiniWorksMain") then
			GetInst("UIManager"):GetCtrl("MiniWorksMain"):RefreshLunBoFrame(1, true)
		end
	end
end

--请求地图详情
function MiniWorksService:ReqMainMaps(commendType, owids, otherInfo)
	local isExpert = commendType == 3
	local function resp(maps, userdata)
		self:RespMainMaps(maps, userdata)
	end
	ReqMapInfo(owids, resp, {commendType=commendType, otherInfo=otherInfo}, {'normal', 'select'}, isExpert)
end

function MiniWorksService:RespMainMaps(maps, userdata)
	local loadnum = type(maps) == 'table' and #maps or 0
	if userdata.otherInfo.isDetail then
		if not userdata.otherInfo.notShowTips then
			if loadnum > 0 then
				ShowGameTips(GetS(25213, loadnum), 3)
			end
			if GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail")  then
				GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):OnNotifyUpdateCell(userdata.otherInfo.ids)
			end
		end
	else
		if loadnum > 0 then
			local commendData = self.data.mainInfo.userdata[userdata.commendType]
			--把有id，但没有详情的记录起来，在随机的时候删除掉
			if commendData and commendData.onshow and commendData.hidelist then
				local mapsCache = mapservice.mapInfoCache
				local listdata, owid = commendData.onshow
				for i=#listdata,1,-1 do
					owid = listdata[i]
					if not mapsCache[owid] then
						commendData.hidelist[owid] = owid
						table.remove(listdata, i)
					end
				end
			end
			if GetInst("UIManager"):GetCtrl("MiniWorksMain")  then
				GetInst("UIManager"):GetCtrl("MiniWorksMain"):OnNotifyLoadDetailComplete(userdata.commendType)
			end
			if GetInst("UIManager"):GetCtrl("HotMap")  then -- 有回流玩家
				GetInst("UIManager"):GetCtrl("HotMap"):OnNotifyLoadDetailComplete(userdata.commendType)
			end
		end

		if not userdata.otherInfo.justRefresh and userdata.otherInfo.firstLoad then
			if self.data.loadnum == nil then self.data.loadnum = 0 end
			self.data.loadnum = self.data.loadnum + 1
			if self.data.loadnum == 3 then
				threadpool:work(function()
					threadpool:wait(1)
					ReqTopicList();
					ReqCollectMaps();
					--LLDO:拉取订阅列表
					MiniworksGetSubscribeList(0);
				end)
			end
		end
	end
end

--请求首页二级界面分类的ID
function MiniWorksService:ReqCommendDetailInfo(commendType, label, order)
	local url = mapservice.getserver().."/miniw/map/?act=getGFSecondPage&pType="..self.define.commendDetail.typeNames[commendType].."&order="..order.."&label="..label
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespCommendDetailInfo(ret, userdata)
	end

	ns_http.func.rpc(url, response, {commendType=commendType, label=label, order=order}, nil, true)
end

function MiniWorksService:RespCommendDetailInfo(ret, userdata)
	-- commendType, label, order
	if not ret then return end
	for i=1,2 do
		local commendData = self.data.commendData[userdata.commendType][userdata.label][userdata.order][i]
		commendData.index = 0
		if i == 1 then
			commendData.data = ret
		else
			commendData.data = {}
			for j=#ret,1,-1 do
				table.insert(commendData.data, ret[j])
			end
		end
	end
	if GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail") then 
		GetInst("UIManager"):GetCtrl("MiniWorksCommendDetail"):buildList()
	end
end

--请求迷你学模版数据
function MiniWorksService:ReqTemplateData(label, order)
	local url = mapservice.getserver().."/miniw/map/?act=get_minicode_map_list&order="..order.."&label="..label
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespTemplateData(ret, userdata)
	end

	ns_http.func.rpc(url, response, {label=label, order=order}, nil, true)
end

function MiniWorksService:RespTemplateData(ret, userdata)
	if CheckHttpRpcRet(ret) == false then return end
	self.data.templateMaps = {}

	for i = 1, #(ret) do
		local src = ret[i] or {}
		local map = CreateMapInfoFromHttpResp(src, nil, src.push_up3)
		if src.open_code then
			map.open_code = src.open_code
		end
		UpdateMapInfoFromHttpRespComment(map, src.comment)

		table.insert(self.data.templateMaps, map)
	end
	if GetInst("UIManager"):GetCtrl("MiniWorksTemplate") then 
		GetInst("UIManager"):GetCtrl("MiniWorksTemplate"):RespMapList()
	end
end

--获取地图模板数据
function MiniWorksService:GetMapTemplateData()
	return self.data.mapTemplatesData
end

--请求地图模板数据
--标签 label: 1=综合, 2=生存, 3=创造, 4=对战, 5=电路, 6=解密, 7=跑酷, 8=其它
--排序 order: 1=time 2=download_count 3=week_download_count 4=score 5=random
--分段 offset: 0返回1-20条，20返回20-40条数据
function MiniWorksService:ReqMapTemplateData(label, order, temp, callback, offset)
	local temp = temp or 1
	--默认改为随机5（精选地图随机是1）
	local newOrder = order
	if newOrder == 1 then
		newOrder = 5
	end
	local url = mapservice.getserver().."/miniw/map/?act=get_rank_template_list&order="..newOrder
	if label ~= nil and label > 1 then
		url = url.."&label="..label
	end
	if temp ~= nil and temp > 0 then
		url = url.."&temptype="..temp
	end
	if offset ~= nil and offset >= 0 then
		url = url.."&offset="..offset
	end
	url = UrlAddAuth(url)
	local function response(ret, userdata)
		self:RespMapTemplateData(ret, userdata)
	end

	ns_http.func.rpc(url, response, {label=label, order=order, buyType=temp, offset=offset, callback=callback}, nil, true)
end

--请求地图模板数据返回
function MiniWorksService:RespMapTemplateData(ret, userdata)
	if not CheckHttpRpcRet(ret) then return end

	self.data.mapTemplatesData = {}

	for i = 1, #(ret) do
		local src = ret[i] or {}
		local map = CreateMapInfoFromHttpResp(src, nil, src.push_up3)
		if src.open_code then
			map.open_code = src.open_code
		end
		UpdateMapInfoFromHttpRespComment(map, src.comment)

		table.insert(self.data.mapTemplatesData, map)
	end

	if userdata.callback then
		userdata.callback(self.data.mapTemplatesData, userdata)
	end
end