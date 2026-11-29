--声明
local AccountSysDataManager = Class("AccountSysDataManager")

--实例
local instance = nil

--获取实例
function AccountSysDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["AccountSysDataManager"].instance()
	end 
	return instance
end

--初始化
function AccountSysDataManager:Init()

end

--海外版本多语言公告拉取
function AccountSysDataManager:AbroadEvnNoticePull()
	local downloadXmlRoot = "data/http/config/version.xml";
	local url = GetConfigXmlUrl();
	local function DownLoadXmlConfigResult_https(configText)
		if configText ~= nil and configText ~= "" then
			ClientMgr:onLoadGameVersionXmlAfterDownload(configText);
			Log( "call DownLoadXmlConfigResult_https ok" )
		else
			Log( "call DownLoadXmlConfigResult_https fail" )
			--重新使用https代替http
			local downloadXmlRoot = "data/http/config/version.xml";
			local url2 = GetConfigXmlUrl(true);
			--二次https
			local function DownLoadXmlConfigResult_http(configText)
				if configText ~= nil and configText ~= "" then
					ClientMgr:onLoadGameVersionXmlAfterDownload(configText);
					Log( "call DownLoadXmlConfigResult_http ok" )
				else
					Log( "call DownLoadXmlConfigResult_http fail" )
				end
			end
			threadpool:work(function ()
				ns_http.func.downloadXmlConfig(url2, downloadXmlRoot, DownLoadXmlConfigResult_http);
			end)
		end
	end
	threadpool:work(function ()
		ns_http.func.downloadXmlConfig(url, downloadXmlRoot, DownLoadXmlConfigResult_https);
	end)
end


