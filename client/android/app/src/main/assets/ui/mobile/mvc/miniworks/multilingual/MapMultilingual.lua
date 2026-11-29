--声明
local MapMultilingual = Class("MapMultilingual")

--实例
local instance = nil

--获取实例
function MapMultilingual:GetInst()
	if instance == nil then 
		instance = ClassList["MapMultilingual"].instance()
	end 
	return instance
end

--初始化
function MapMultilingual:Init()
	self.define = {}
	self.data = {}
	self.data.needUploadWid = {}	--需要上传的地图id
	self.data.translateInfo = {}	--多语言翻译内容
end

function MapMultilingual:AddMpaToNeedUpload(wid)
	self.data.needUploadWid[tostring(wid)] = true
end

function MapMultilingual:CheckMpaNeedUpload(wid)
	return self.data.needUploadWid[tostring(wid)] or false
end

function MapMultilingual:ClearNeedUpload(wid)
	self.data.needUploadWid[tostring(wid)] = nil
end

function MapMultilingual:AddMpaMultilingual(wid, info)
	print("MapMultilingual:AddMpaMultilingual", info)
	self.data.translateInfo[tostring(wid)] = info
end

function MapMultilingual:GetMpaMultilingual(wid)
	return self.data.translateInfo[wid]
end

--暂时仅给上传用 上传完后清空下 省点内存
function MapMultilingual:ClearMpaMultilingual(wid)
	self.data.translateInfo[tostring(wid)] = nil
end

function MapMultilingual:UploadMapMultilingual(wid)
	print("MapMultilingual:UploadMapMultilingual-0", debug.traceback())
	local multilingual = self:GetMpaMultilingual(wid)
	print("MapMultilingual:UploadMapMultilingual-1", wid, multilingual)
	if not multilingual then
		return
	end

	local url =  mapservice.getserver() .. "/miniw/map/?act=set_map_multi_lang&wid=".. wid
	mulJson = "mul=" .. JSON:encode(multilingual)
	print("MapMultilingual:UploadMapMultilingual-2", mulJson)
	url = url_addParams(url)
	url = UrlAddAuth(url)
	print("MapMultilingual:UploadMapMultilingual-3", url)

	local callback = function(ret)
		if ret and ret.ret and 0 == ret.ret then
			self:ClearNeedUpload(wid)
			self:ClearMultilingual(wid)
		end
		print("MapMultilingual:UploadMapMultilingual ret", ret)
	end

	ns_http.func.rpc_do_http_post(url, callback, nil, mulJson)
end
