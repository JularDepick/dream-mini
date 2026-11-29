--[[
	Create : Clark.Li
	Time : 2020/08/01

	缩写词典
	RC 资源中心

	动作生成及使用规则说明：
	{
		动作生成既为一个组  生成可以定义动作类型 MotionTypeEnum
		组中没有的动作用默认系统动作
		组中动作可以相互替换,需要指明动作类型 未指明默认第一个动作,暂时限制只有单个动作的组可以填充 MotionDataType
		地图外 只能用到总库的数据
	}
	
]]

local ResTypeEnum = _G.g_enum_comm.ResCenter.ResType;	--资源中心资源类型
local MotionTypeEnum = _G.g_enum_comm.MotionType;	--动作类型
local MotionFromEnum = _G.g_enum_comm.ResCenter.MotionFrom; 	--动作来源
MotionAudit_Status = {
	ACT_CHECK_STATE ={	--check_state表示审核的阶段
		INIT = 0,    	--默认状态，未提交审核
		REVIEWING = 1,  --已提交审核，处于待审核状态
		REVIEWED = 2,   --已审核，处于待质检状态
		CHECKED = 3,    --已质检
		PADON = 4       --不用审核
	},
	ACT_CHECK_RESULT ={		--review_ret是审核（第一次审核）的结果
		OK = 0,
		PORNOGRAPHIC = 1, 	--色情
		POLITICS = 2, 		--政治
		VIOLENCE = 3, 		--暴力
		STEAL = 4, 			--盗图
		EXTERNALHANGING = 5,--外挂
		ADVERTISEMENT = 6, 	--广告
		CHEAT = 7, 			--欺诈
		OTHER = 8			--其它
	},
	--ACT_CHECK_RESULT ={		--check_ret是质检的结果
	--	OK = 0,
	--	PORNOGRAPHIC = 1, 	--色情
	--	POLITICS = 2, 		--政治
	--	VIOLENCE = 3, 		--暴力
	--	STEAL = 4, 			--盗图
	--	EXTERNALHANGING = 5,--外挂
	--	ADVERTISEMENT = 6, 	--广告
	--	CHEAT = 7, 			--欺诈
	--	OTHER = 8 			--其它
	--}
}

MotionDataType = {
	SINGLE = 1, --单个动作组
	GROUP = 2, --多个动作组
}

ARMotionCapture = {
	MotionsList = {},

	MotionsData = {
		--[[
		[uin] = {
			20200630093531 = {
				AuthUin = 204782630,
				CreateTime = 1596536387,
				LastUpTime = 1596546387,
				DataType = MotionDataType.GROUP,
				NeedAddToRC = true,	---TODO
				Motion = {
					[MotionTypeEnum.CUSTOM] = {
						MotionID = 20200630093531,
						FileName = fileName,
						AuthUin = uin,
						CreateTime = time,
						LastUpTime = time,
						ResType = ResTypeEnum.ANIMATION_TYPE,
						MotionType = motionType,
						Name = "",
						From = MotionFromEnum.CUSTOM,
						TextTag = "",
						FileMD5 = gFunc_getSmallFileMd5(mfPath),
						FileSize = gFunc_getStdioFileSize(mfPath),
						NeedUpload = true,
						NeedDownload = false,
						DownloadUrl = "",
					},

					[MotionTypeEnum.RUN] = {
						FileName = fileName,
						AuthUin = uin,
						CreateTime = time,
						LastUpTime = time,
						ResType = ResTypeEnum.ANIMATION_TYPE,
						MotionType = motionType,
						Name = "",
						From = MotionFromEnum.CUSTOM,
						TextTag = "",
						FileMD5 = gFunc_getSmallFileMd5(mfPath),
						FileSize = gFunc_getStdioFileSize(mfPath),
						NeedUpload = true,
						NeedDownload = false,
						DownloadUrl = "",
					},
				}
			}

			20200630093532 ={
				AuthUin = 204782630,
				CreateTime = 1596536387,
				LastUpTime = 1596546387,
				DataType = MotionDataType.GROUP,
				NeedAddToRC = true,	---TODO
				Motion = {
					[MotionTypeEnum.CUSTOM] = {
						MotionID = 20200630093531,
						FileName = fileName,
						AuthUin = uin,
						CreateTime = time,
						LastUpTime = time,
						ResType = ResTypeEnum.ANIMATION_TYPE,
						MotionType = motionType,
						Name = "",
						From = MotionFromEnum.CUSTOM,
						TextTag = "",
						FileMD5 = gFunc_getSmallFileMd5(mfPath),
						FileSize = gFunc_getStdioFileSize(mfPath),
						NeedUpload = true,
						NeedDownload = false,
						DownloadUrl = "",
					},
				}
			}
		}
		]]
	},

	MotionFileCount = 0,	--动作文件总数量
	MotionFileUploadCount = 0,	--动作文件已上传文件数量
	MotionFileSizeCount = 0,	--动作文件总大小
	MotionFileList = {},
	MotionFileData = {},

	MotionDataReqState = 0,	--请求队列状态 0待机  1启动中

	MotionDataReqList = {}, --动作列表信息请求队列

	OffMotionData = {	--官方动作
		
	},

	SeatConfig = {
		--[[
 		{
            {
                CloseEnv = -1, 
                Num = 500, 
                ID = 1, 
                CltVersion = "0.50.0", 
                CostType = 1, 
                SeatType = "a",
            }, 
        }]]
	},

    ReviewerConfig = {
        --flag = reviewer_info and 1 or 0,  --1表示审核者
        --reviewer_id = reviewer_info and reviewer_info.opid or nil,   --审核者id
        --group_id = reviewer_info and reviewer_info.gid or nil,       --审核者组id
        --group_type = reviewer_info and reviewer_info.gtype or nil}   --组类型，1表示公司外包组
    },

	SeatUpType = {
		SEAT_TOKEN = 1, --坑位token
	},

	--拥有坑位数量
	OwnSeatCount = 0,

	--当前使用坑位id
	CurUseSeatID = {
		--[[
		[uin] = 0,
		]]
	},

	SeatData = {
		--[[
		[uin] = {
			[1] = {
				Motion = {
					[MotionTypeEnum.LIE_DOWN] = 20200630093538,
				}		
			}
		}	
		]]
	},
	MapMotionData = {
		--[[
		[uin] = {
			20200630093531 = {
				AuthUin = 204782630,
				CreateTime = 1596536387,
				LastUpTime = 1596546387,
				DataType = MotionDataType.GROUP,
				Motion = {
					[MotionTypeEnum.CUSTOM] = {
						MotionID = 20200630093531,
						FileName = fileName,
						AuthUin = uin,
						CreateTime = time,
						LastUpTime = time,
						ResType = ResTypeEnum.ANIMATION_TYPE,
						MotionType = motionType,
						Name = "",
						From = MotionFromEnum.CUSTOM,
						TextTag = "",
						FileMD5 = gFunc_getSmallFileMd5(mfPath),
						FileSize = gFunc_getStdioFileSize(mfPath),
						NeedAddToRC = true,	---TODO
						NeedUpload = true,
						NeedDownload = false,
						DownloadUrl = "",
					},

					[MotionTypeEnum.RUN] = {
						FileName = fileName,
						AuthUin = uin,
						CreateTime = time,
						LastUpTime = time,
						ResType = ResTypeEnum.ANIMATION_TYPE,
						MotionType = motionType,
						Name = "",
						From = MotionFromEnum.CUSTOM,
						TextTag = "",
						FileMD5 = gFunc_getSmallFileMd5(mfPath),
						FileSize = gFunc_getStdioFileSize(mfPath),
						NeedUpload = true,
						NeedDownload = false,
						DownloadUrl = "",
					},
				}
			}
		}
		]]
	},
	CurSeatData = {};

	DownLoadList = {},   --下载列表
	DownLoadHandle = nil,
	IsDownLoading = false,
	UpLoadList = {},	 --上传列表
	UpLoadHandle = nil,
	IsUpLoading = false,

	MotionReferences = {
		--[motionfilename] = 1;
	},

	MapMotionReferences = {
		--[motionfilename] = 2,
	},

	isInModelMap = false
}

--播放动作
function ARMotionCapture:PlayCustomAnim(actorBody, motionId, isLoop, from)
	if from and from == MotionFromEnum.OFFICIAL then 
		motionId = tonumber(motionId);
	else
		motionId = CustomMotionMgr:findCusMotionID(motionId)
	end

	if motionId then
		actorBody:playAnimByMotionId(motionId, isLoop)
	end
end

--切换账号需要清理的数据
function ARMotionCapture:ClearData()
	self.OwnSeatCount = 0
	self.SeatData = {}
	self.CurSeatData = {}
	self.MotionsList = {}
	self.MotionsData = {}
	self.MotionFileList = {}
	self.MotionFileData = {}
	self.MotionDataReqList = {}
	self.CurUseSeatID = {}
	self.MapMotionData = {}
	self.MotionFileCount = 0
	self.MotionFileUploadCount = 0
	self.MotionFileSizeCount = 0
	self.ReviewerConfig = {}
end

function ARMotionCapture:ReLoadData()
	ARMotionCapture:Init();
	ARMotionCapture:LoadSelfSeatData();
end

function ARMotionCapture:GetDataByKey(key)
	return ARMotionCapture[key]
end

--初始化必要信息
function ARMotionCapture:Init()
	self:LoadOfficialMotionConfig() --官方动作配置

	threadpool:work(function()
		--self:LoadLocalMotionData()
		--self:LoadLocalMotionsData()
		self:LoadMotionFileList() --自定义动作
		end)
end

-----------------------------------------官方动作--------------------------------------------------------
--获取全部官方动作信息
function ARMotionCapture:GetOffcMotionsData()
	return self.OffMotionData
end

--获取指定官方动作信息
function ARMotionCapture:GetOffcMotion(id)
	return self.OffMotionData[id]
end

function ARMotionCapture:GetResUrl(node, dir, md5)
	if not node or not dir or not md5 then return "" end
	if type(mapservice.thumbnailServers) ~= 'table' or not mapservice.thumbnailServers[1] then return "" end

	local url = ServerUrlReplaceNode(mapservice.thumbnailServers[1], node)..tostring(node).."/"..dir.."/"..md5
	return url
end

--加载官方动作配置
function ARMotionCapture:LoadOfficialMotionConfig()
	--官方动作基本不会改动 已有数据不需要重新获取
	if next(self.OffMotionData) then
		return
	end

	local count = DefMgr:getRoleActionNum()
	for i=1, count do
		local def = DefMgr:getRoleActionDef(i-1)
		local skin = {}
		skin.ID = def.ID
		skin.Name = def.Name
		skin.SkinID = def.SkinID
		skin.CharacterID = def.CharacterID
		skin.ActionID = def.ActionID
		skin.Toaction = def.Toaction
		skin.Tomodel = def.Tomodel
		skin.Close = def.Close
		skin.FileSize = 0
		skin.From = MotionFromEnum.OFFICIAL
		skin.NeedDownload = false
		skin.MotionID = def.Toaction
		skin.Type = def.Type
		skin.StringID = def.StringID
		self.OffMotionData[skin.ID] = skin
	end
	print("LoadOfficialMotionConfig", self.OffMotionData)
end

--------------------------------------文件相关--------------------------------------
--获取总库 文件全路径
function ARMotionCapture:GetFilePath(fileName, libType)
	if not fileName or string.len(fileName) <= 0 then
		return nil
	end

	if libType and MAP_MODEL_CLASS == libType then
		local owid = self:getCurWorldId();
		if 0 == owid then
			return nil
		end

		return "data/w" .. owid .. "/custommotion/" .. fileName .. ".cmt"
	end
	
	return "data/custommotion/" .. fileName .. ".cmt"
end

--[[上传动作文件]]
function ARMotionCapture:CallbackUpLoadMotionFile(seatid, callback)
	if not seatid then
		return
	end

	local seatData = self:GetSeatData(seatid)
	if seatData and seatData.Motion then
		for k, v  in pairs(seatData.Motion) do
			local motionID = v.ID
			local motionData = self:GetMotionFileData(motionID)
			if motionData and motionData.NeedUpload then
				local param = {motionID = motionID}
				if callback then
					param.callback_param = function (ret)
						if ret == ErrorCode.OK then
							callback(nil, motionData)
						else
							ShowGameTipsWithoutFilter(GetS(20487))
						end
					end
				end
				self:UpLoadMotionFile(param)
			elseif motionData and callback then
				callback(nil, motionData)
			end
		end
	end
end

--删除动作文件
function ARMotionCapture:DeleteMotionFile(path)
	gFunc_deleteStdioFile(path)
end

--取消上传动作文件
function ARMotionCapture:CancleMotionFile(motionsID)
	local motionsData = self:GetSingleMotionData(motionsID)
	if not motionsData then
		return
	end

	print("ARMotionCapture:CancleMotionFile", motionsData)
	for k, v in pairs(motionsData.Motion) do
		self:UpMotionFileData(v.MotionID, "Token", nil)
		self:UpMotionFileData(v.MotionID, "NeedUpload", true)
		self:SaveMotionFileData(v.MotionID, false, "", true)
	end
end

--下载动作资源文件
--param.motionID
--param.motionType
--param.uin
--param.callback
function ARMotionCapture:DownloadMotionFile(param)
	print("ARMotionCapture:DownloadMotionFile")
	--过滤
	if not param.motionID then 
		return 
	end 

	local motionData = self:GetMotionFileData(param.motionID, param.uin)
	if not motionData then
		return
	end
	if not motionData.NeedDownload then 
		return
	end 
	--加入队列
	table.insert(self.DownLoadList,param)
	--开启线程
	if self.DownLoadHandle == nil then 
		self:StartDownloadThread()
	end 
end 

--开启下载线程
function ARMotionCapture:StartDownloadThread() 
	local function downLoad()
		local downLoadParam = self.DownLoadList[1]
		local motionData = self:GetMotionFileData(downLoadParam.motionID, downLoadParam.uin)
		print("ARMotionCapture:StartDownloadThread1", downLoadParam.motionID, motionData)
	
		local function downLoadCallback()
			print("ARMotionCapture:StartDownloadThread2", downLoadParam.motionID, motionData)
			self.IsDownLoading = false 
			table.remove(self.DownLoadList,1)
			self:UpMotionFileData(downLoadParam.motionID,"NeedDownload",false, motionData.AuthUin)
			self:LoadMotionRes(downLoadParam.motionID, motionData.AuthUin)
			if downLoadParam.callback then
				downLoadParam.callback()
			end
		end

		self.IsDownLoading = true 

		if not motionData.NeedDownload then
			downLoadCallback()
		else
			ns_http.func.downloadFile(motionData.DownloadUrl,"data/custommotion/" .. motionData.FileName .. ".cmt",motionData.FileMD5,downLoadCallback)
		end
	end 

	local function check()
		if #self.DownLoadList == 0 then 
			threadpool:kick(self.DownLoadHandle)
			self.DownLoadHandle = nil
			return 
		else
			if self.IsDownLoading then
				return 
			else
				downLoad()
			end 
		end  
	end

	self.DownLoadHandle = threadpool:timer(2592000,0.1,check,nil)
end 

--上传接口
--param.motionID 
--param.motionType
--param.callback
function ARMotionCapture:UpLoadMotionFile(param)
	print("ARMotionCapture:UpLoadMotionFile", param)
	--过滤
	if not param.motionID then 
		return 
	end 
	local motionData = self:GetMotionFileData(param.motionID)
	if not motionData then
		return
	end
	if not motionData.NeedUpload then 
		return
	end 
	--加入队列
	table.insert(self.UpLoadList,param)
	--开启线程
	if self.UpLoadHandle == nil then 
		print("ARMotionCapture:UpLoadMotionFile2", self.UpLoadList)
		self:StartUpLoadThread()
	end
end

--开启上传线程
function ARMotionCapture:StartUpLoadThread() 
	print("ARMotionCapture:StartUpLoadThread")
	local function upLoad()
		self.IsUpLoading = true 
		local upLoadParam = self.UpLoadList[1]
		local motionData = self:GetMotionFileData(upLoadParam.motionID)
		local fileName = motionData.FileName
		local upload_pre_url = g_http_root_map .. "/miniw/skin/?act=upload_pre" .. addUploadNodeInfo() .. "&" .. http_getRealNameMobileSum() .. "&" .. http_getS1Map()
		print("ARMotionCapture:StartUpLoadThread3", upload_pre_url)
		ns_http.func.rpc(upload_pre_url, function (ret) 
				print("ARMotionCapture:StartUpLoadThread4", ret)
				local callback_ret = ErrorCode.FAILED
				if ret and 0 == ret.ret then
					local upload_url = ret.url
					local filePath = self:GetFilePath(fileName)
					local _, upload_ret, upload_token = asy_upload:upload_md5_file(filePath, upload_url)
					print("ARMotionCapture:StartUpLoadThread5", _, upload_ret, upload_token)
					if 200 == upload_ret then
						--资源中心上传
						local upPrn = string_trim(string.sub(upload_token, 4)) 
						local _, _, token, node, dir = string.find(upPrn, "%a+=(.+)&%a+=(.+)&%a+=(.+)")
						local md5 = gFunc_getSmallFileMd5(filePath)
						local downloadUrl = self:GetResUrl(node, dir, md5)
						self:UpMotionFileData(upLoadParam.motionID, "DownloadUrl", downloadUrl)
						self:UpMotionFileData(upLoadParam.motionID, "FileMD5", md5)
						self:UpMotionFileData(upLoadParam.motionID, "NeedUpload", false)
						self:SaveMotionFileData(upLoadParam.motionID, false, upPrn)
						callback_ret = ErrorCode.OK
                        if upLoadParam.callback then
                            upLoadParam.callback()
                        end
					end
				end

				if upLoadParam.callback_param then
					upLoadParam.callback_param(callback_ret)
				end
				table.remove(self.UpLoadList,1)
				self.IsUpLoading = false
			end);
	end 

	local function check()
		print("ARMotionCapture:StartUpLoadThread3", self.UpLoadList)
		if #self.UpLoadList == 0 then 
			threadpool:kick(self.UpLoadHandle)
			print("ARMotionCapture:StartUpLoadThread2", self.UpLoadHandle)
			self.UpLoadHandle = nil
			return 
		else
			if self.IsUpLoading then
				return 
			else
				upLoad()
			end 
		end  
	end

	self.UpLoadHandle = threadpool:timer(2592000,0.1,check,nil)
end 


-----------------------------------------------------数据生成-----------------------------------
function ARMotionCapture:BuildMotionData(motionID, fileName, motionType)
	local uin = AccountManager:getUin()
	local time = AccountManager:getSvrTime()
	motionType = motionType or MotionTypeEnum.CUSTOM

	local data = {
		MotionID = motionID or "",
		FileName = fileName or "",
		AuthUin = uin,
		CreateTime = time,
		LastUpTime = time,
		ResType = ResTypeEnum.ANIMATION_TYPE,
		MotionType = motionType,
		Name = "",
		From = MotionFromEnum.AR_CAPTURE,
		TextTag = "",
		FileMD5 = "",
		FileSize = "",
		NeedUpload = true,
		NeedDownload = false,
		DownloadUrl = "",
	}

	return data
end

function ARMotionCapture:BuildMotionsData()
	local uin = AccountManager:getUin()
	local time = AccountManager:getSvrTime()
	local motionsData = {
		AuthUin = uin,
		CreateTime = time,
		LastUpTime = time,
		DataType = MotionDataType.SINGLE,
		From = MotionFromEnum.AR_CAPTURE,
		NeedAddToRC = true,
		Motion = {},
	}

	return motionsData
end

function ARMotionCapture:NewMotionID()
	local uin = AccountManager:getUin()
	local time = AccountManager:getSvrTime()

	local motionID = uin .. time
	return motionID
end

function ARMotionCapture:NewMotionsData(motionsID, motionID, motionType, fileName, from, libType)
	local uin = AccountManager:getUin()
	if libType and libType == MAP_LIB then
		uin = self:getCurOWRealUin() or uin;
	end
	if not motionsID then
		local time = AccountManager:getSvrTime()
		motionsID = uin .. time
	end

	local motionData = self:BuildMotionsData()
	if from then
		motionData.From = from;
	else
		motionData.From = MotionFromEnum.CUSTOM_MODEL
	end

	if motionID then
		if not motionType then
			motionType = MotionTypeEnum.CUSTOM
		end

		local data = self:BuildMotionData(motionID, fileName, motionType)
		motionData.Motion[motionType] = data
	end

	if libType and libType == MAP_LIB then
		if not self.MapMotionData[uin] then
			self.MapMotionData[uin] = {}
		end
		self.MapMotionData[uin][motionsID] = motionData;
	else
		if not self.MotionsData[uin] then
			self.MotionsData[uin] = {}
		end
		self.MotionsData[uin][motionsID] = motionData
	end

	return motionsID
end


-------------------------------------------动作组-----------------------------------------------------
function GetNewMotionData(from, libType, motionID)
	return ARMotionCapture:NewMotionsData(motionID, nil, nil, nil, from, libType);
end

function CusModelAddMotionsData(motionsID, motionType, fileName, idEnd, motionName)
	ARMotionCapture:CusModelAddMotionsData(motionsID, motionType, fileName, idEnd, motionName);
end

--自定义模型 添加动作到动作组 motionsID动作组id 
function ARMotionCapture:CusModelAddMotionsData(motionsID, motionType, fileName, isEnd, motionName)
	print("ARMotionCapture:CusModelAddMotionsData1", motionsID, motionType, fileName, isEnd, motionName)
	local motionsData, libType = self:GetSingleMotionData(motionsID)
	if not motionsData then
		return false
	end

	motionType = self:GetMotionIDToMotionType(motionType)
	if motionType > 18 or motionType <= 0 then
		motionType = 0
	end

	if motionsData.Motion then
		local k, v = next(motionsData.Motion) 
		if k and k ~= motionType then
			motionsData.DataType = MotionDataType.GROUP
		end
	end

	local data = self:BuildMotionData(fileName, fileName, motionType)
	if not data.MotionID then
		data.MotionID = fileName
	end
	
	data.Name = motionName or ""
	data.From = motionsData.From or MotionFromEnum.CUSTOM_MODEL
	local path = self:GetFilePath(data.FileName, libType)
	print("ARMotionCapture:CusModelAddMotionsData2", path)
	data.FileSize = gFunc_getStdioFileSize(path)
	print("ARMotionCapture:CusModelAddMotionsData3", data.FileSize)
	data.FileMD5 = gFunc_getSmallFileMd5(path)
	print("ARMotionCapture:CusModelAddMotionsData4", data)

	motionsData.Motion[motionType] = data
	--添加引用次数记录
	if libType == MAP_LIB then
		if self.MapMotionReferences[fileName] then
			self.MapMotionReferences[fileName]  = self.MapMotionReferences[fileName]  + 1;
		else
			self.MapMotionReferences[fileName] = 1;
		end
	else
		if self.MotionReferences[fileName] then
			self.MotionReferences[fileName]  = self.MotionReferences[fileName]  + 1;
		else
			self.MotionReferences[fileName] = 1;
		end
	end

	if isEnd and 1 == tonumber(isEnd) then	
		threadpool:work(function()
			if libType == MAP_LIB then
				self:SaveLocalMapMotionData();
				--通知资源中心
				ResourceCenterCheckAndAddOneResource(motionsID, true, 0, MAP_MODEL_CLASS, ANIMATION_TYPE);	
			else

				threadpool:work(function()
					self:AddMotionFileData(data)
					self:SaveMotionFileData(data.MotionID)
					end)

				self:SaveMotionsData(motionsID)
			end
			end)	
	end
end

function ARMotionCapture:SaveMotionData(data)
	for k, v in pairs(data.Motion) do
		self:AddMotionFileData(v)
		self:SaveMotionFileData(v.MotionID)
	end
end

--[[保存动作 信息]]
function ARMotionCapture:SaveMotionsData(motionsID, del)
	print("ARMotionCapture:SaveMotionsData0", motionsID)
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    
	
	local mtionData = self:GetSingleMotionData(motionsID)
	print("ARMotionCapture:SaveMotionData1", mtionData)
	if not mtionData then
		return
	end

	local url = g_http_root_map .. "/miniw/skin/?act=set_custom_motion_data&name=" .. motionsID .. "&del="
	if del and true == del then
		del = 1
		url = url .. del .. "&" .. http_getS1Map()
	else
		local tTab = copy_table(mtionData)
		for k, v in pairs(tTab.Motion) do
			tTab.Motion[k] = v.MotionID
		end

		local jsMtionData = JSON:encode(tTab)
		print("ARMotionCapture:SaveMotionData2", jsMtionData)
		del = 0
		url = url .. del .. "&data=".. jsMtionData .. "&modtime=" .. mtionData.LastUpTime .. "&" .. http_getS1Map()
	end

	ns_http.func.rpc(url, function (ret) 
			print("ARMotionCapture:SaveMotionData3", ret)
			if ret and 0 == ret.ret then
				if 1 == del then
					self:SetSingleMotionData(motionsID, nil, nil)
				else
					if mtionData.NeedAddToRC and true == mtionData.NeedAddToRC then
						--通知资源中心
						ResourceCenterCheckAndAddOneResource(motionsID, true, 0, RES_MODEL_CLASS, ANIMATION_TYPE);	
						mtionData.NeedAddToRC = false
					end
				end
				self:SaveLocalMotionData()
			end

			threadpool:notify(seq, ErrorCode.OK, ret) 
		end);

	return threadpool:wait(seq, timeout, tick)
end

--TODO
function ARMotionCapture:UpMotionsData(motionsID, motionType, key, value, uin)
	print("ARMotionCapture:UpMotionsData0", motionsID, motionType, key, value, uin)
	if not uin then
		uin = AccountManager:getUin()
	end

	local motionData = self:GetSingleMotionData(motionsID, uin)
	if not motionData or not motionData.Motion[motionType] or not key or nil == value then
		print("ARMotionCapture:UpMotionsData2", not motionData, not motionData.Motion[motionType], not key, nil == value)
		return
	end

	local motionID = motionData.Motion[motionType].MotionID
	self:UpMotionFileData(motionID, key, value)
	motionData.Motion[motionType] = self:GetMotionData(motionID)
end

--获取全部动作组信息
function ARMotionCapture:GetAllMotionsData(uin, libType)
	if not uin then
		uin = AccountManager:getUin()
	end

	if libType and libType == MAP_LIB then
		if self.MapMotionData[uin] then
			return self.MapMotionData[uin] ;
		end
	elseif self.MotionsData[uin] then
		return self.MotionsData[uin]
	end

	return nil
end

--获取全部 单个动作 动作组组信息 坑位内只显示 此类动作
function ARMotionCapture:GetAllSingleMotionsData()
	local uin = AccountManager:getUin()
	if self.MotionsData[uin] then
		local tab = self.MotionsData[uin]
		local temp = {}
		for k, v in pairs(tab) do
			if v.DataType == MotionDataType.SINGLE then
				temp[k] = v
			end
		end

		return temp
	end

	return nil
end

--获取某个动作组信息
function ARMotionCapture:GetSingleMotionData(motionID, uin)
	if not motionID then
		return nil
	end

	if not uin then
		uin = AccountManager:getUin()
	end

	motionID = tostring(motionID)
	
	if self.MotionsData[uin] and self.MotionsData[uin][motionID] then
		local tmd = self.MotionsData[uin][motionID]
		for k, v in pairs(tmd.Motion) do
			local temp = self:GetMotionFileData(v.MotionID)
			if temp then
				tmd.Motion[k] = temp
			end
		end
		return tmd, PUBLIC_LIB;
	end

	uin = self:getCurOWRealUin();
	if uin then
		if self.MapMotionData[uin] and self.MapMotionData[uin][motionID] then
			return self.MapMotionData[uin][motionID], MAP_LIB;
		end
	end
	
	if self.isInModelMap then
		for key, value in pairs(self.MapMotionData) do
			for k, v in pairs(value) do
				if k == motionID  then
					return v, MAP_LIB;
				end
			end
		end
	end

	return nil
end

--设置某个动作组信息
function ARMotionCapture:SetSingleMotionData(motionID, uin, data)
	if not motionID then
		return nil
	end

	if not uin then
		uin = AccountManager:getUin()
	end

	motionID = tostring(motionID)
	if self.MotionsData[uin] and self.MotionsData[uin][motionID] then
		self.MotionsData[uin][motionID] = data
	end

	return nil
end

--motionsID type获取单个动作信息
function ARMotionCapture:GetMotionsMotion(motionsID, motionType, uin)
	if not motionsID then
		return nil
	end

	--官方动作id从1开始 都很小  自定义动作加了时间戳 最短10位
	if string.len(motionsID) <= 10 then
		return self.OffMotionData[motionsID]
	end

	if not uin then
		uin = AccountManager:getUin()
	end

	motionsID = tostring(motionsID)
	if self.MotionsData[uin] and self.MotionsData[uin][motionsID] then
		if not motionType or nil == motionType then
			local _, motion = next(self.MotionsData[uin][motionsID].Motion)
			return motion
		else
			motionType = tostring(motionType)
			return self.MotionsData[uin][motionsID].Motion[motionType]
		end
	end

	return nil
end

--删除动作信息
function ARMotionCapture:DeleteMotionData(motionsID, menuType)
	print("ARMotionCapture:DeleteMotionData1", motionsID, menuType)
	if not motionsID or string.len(motionsID) <= 0 then
		return
	end

	local path = nil
	if MAP_MODEL_CLASS == menuType then
		self:DelMapMotion(motionsID)
	elseif RES_MODEL_CLASS == menuType then
		local uin = AccountManager:getUin()
		local motionData = self:GetSingleMotionData(motionsID)
		if not motionData then
			return
		end

		for k, v in pairs(motionData.Motion) do
			local fileName = v.FileName
			local count = self:GetOneMotionReference(fileName, RES_MODEL_CLASS)
			print("ARMotionCapture:DeleteMotionData2", fileName, count)
			if count <= 1 then
				path = self:GetFilePath(fileName)
				print("ARMotionCapture:DeleteMotionData3", path)
				self:DeleteMotionFile(motionsID)
				self:SaveMotionFileData(v.MotionID, true)
			end

			count = count - 1
			if count <= 0 then
				count = 0
			end
			self:SetOneMotionReference(fileName, count, RES_MODEL_CLASS)
		end

		self:SaveMotionsData(motionsID, true)
	end
end

function ARMotionCapture:GetMotionsList()
	return self.MotionsList
end

--加载自定义动作组列表
function ARMotionCapture:LoadMotionsList()
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    

    local url = g_http_root_map .. "/miniw/skin/?act=get_custom_motion_list&" .. http_getS1Map()
    ns_http.func.rpc(url, function (ret)
    	print("ARMotionCapture:LoadMotionList", ret) 
		if ret and 0 == ret.ret then
			self.MotionsList = ret.act
			self:LoadMotionsListData()
		end

		threadpool:notify(seq, ErrorCode.OK, ret) 
	end);

	return threadpool:wait(seq, timeout, tick)
end

--根据列表 加载全部动作信息 TODO上下同步
function ARMotionCapture:LoadMotionsListData()
	local motionData = self:GetAllMotionsData() or {}
	local motionsList = self:GetMotionsList() or {}
	print("ARMotionCapture:LoadMotionListData2", motionData)
	print("ARMotionCapture:LoadMotionListData3", motionsList)
	local uin = AccountManager:getUin()
	if not self.MotionsData[uin] then
		self.MotionsData[uin] = {}
	end

	local motions = {}
	-- for k, v in pairs(motionData) do
	-- 	if motionsList[k] then
	-- 		if tonumber(motionsList[k].modtime) ~= tonumber(v.LastUpTime) then
	-- 			table.insert(motions, k)
	-- 		end
	-- 	else
	-- 		motionData[k] = nil
	-- 	end
	-- end

	for k, v in pairs(motionsList) do
		-- if not motionData[k] then
			table.insert(motions, k)
		-- end
	end

	print("ARMotionCapture:LoadMotionListData4", motions)
	if next(motions) then
		self.MotionDataReqList = motions
		self:StartMotionsDataReqList()
	end
end

function ARMotionCapture:StartMotionsDataReqList()
	if 1 == self.MotionDataReqState then
		return
	end

	print("ARMotionCapture:StartMotionDataReqList1")
	self.MotionDataReqState = 1
	threadpool:work(function()
		while(true)
		do
			local motionsList = self.MotionDataReqList	
			if not next(motionsList) then
				self.MotionDataReqState = 0
				self:BuildMotionUseMap()
				return
			end

			local motionsID = ""
			local count = 0
			for k, v in pairs(motionsList) do
				if 0 == count then
					motionsID = v
				else
					motionsID = motionsID .. "," .. v
				end

				table.remove(motionsList, k)
				count = count + 1
				if count >= 10 then
					break
				end
			end
			print("ARMotionCapture:StartMotionDataReqList2", motionsID)
			self:LoadMotionsData(motionsID)
			self:LoadMotionListInform()
			threadpool:wait(0.5)
		end

		end)
end

--请求加载动作信息
function ARMotionCapture:LoadMotionsData(motionsID, uin, opuin)
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    

    if not uin then
    	uin = AccountManager:getUin()
   	end

    local url = g_http_root_map .. "/miniw/skin/?act=get_custom_motion_data&name=" .. motionsID .. "&" .. http_getS1Map()
    if opuin then
    	url = url .. "&op_uin=" .. opuin
    end

    ns_http.func.rpc(url, function (ret) 
    		print("ARMotionCapture:LoadMotionData1", ret)
    		if ret and 0 == ret.ret then
    			if not self.MotionsData[uin] then
    				self.MotionsData[uin] = {}
    			end

    			local temp = {}
    			for k, v in pairs(ret.act) do
    				if v.data then
    					local tdata = JSON:decode(v.data)
    					self.MotionsData[uin][k] = tdata
    					print("ARMotionCapture:LoadMotionData2", self.MotionsData[uin][k])
    					if not self.MotionsData[uin][k].Motion then
    						self.MotionsData[uin][k] = nil
    					else
	    					for p, q in pairs(tdata.Motion) do
	    						print("ARMotionCapture:LoadMotionData3", p, q)
	    						local tmotionID = 0
								if "table" == type(q) then
									tmotionID = q.MotionID
								else
									tmotionID = q
									self.MotionsData[uin][k].Motion[p] = nil
								end

								local tmotion = self:GetMotionFileData(tmotionID)
								-- print("ARMotionCapture:LoadMotionData4", tmotion)
								if tmotion then
									self.MotionsData[uin][k].Motion[p] = tmotion
								end
							end
						end
						ResourceCenterCheckAndAddOneResource(k, true, 0, RES_MODEL_CLASS, ANIMATION_TYPE);	
    				end
    			end

    			self:SaveLocalMotionData()
    		end

			threadpool:notify(seq, ErrorCode.OK) 
		end)

	return threadpool:wait(seq, timeout, tick)
end

--读取本地动作信息
function ARMotionCapture:LoadLocalMotionData()
	local md = getkv("MotionData", "cusmotion")
	local uin = AccountManager:getUin()
	if md and "table" == type(md) and md[uin] then

	end
end

function ARMotionCapture:SaveLocalMotionData()
	local uin = AccountManager:getUin()
	local md = self:GetAllMotionsData(uin);  --只存自己的
	if md then
		setkv("MotionData", {[uin]=md}, "cusmotion")
	end
end

--读取本地动作组信息
function ARMotionCapture:LoadLocalMotionsData()
	local md = getkv("MotionsData", "cusmotion")
	local uin = AccountManager:getUin()
	if md and "table" == type(md) and md[uin] then

	end
end

function ARMotionCapture:SaveLocalMotionsData()
	local uin = AccountManager:getUin()
	local md = self:GetAllMotionsData(uin);  --只存自己的
	if md then
		setkv("MotionsData", {[uin]=md}, "cusmotion")
	end
end

--构建单个文件 使用映射
function ARMotionCapture:BuildMotionUseMap()
	self.MotionReferences = {};
	self:SetMotionReference(self:GetAllMotionsData(), self.MotionReferences);
end

--[[坑位信息保存到动作组信息]]
function ARMotionCapture:SeatToMotionData(SeatData)
	print("ARMotionCapture:SeatToMotionData", SeatData)
	local uin = AccountManager:getUin()
	local time = AccountManager:getSvrTime()
	local motionID = uin .. time
	local motionData = {
		AuthUin = uin,
		CreateTime = time,
		LastUpTime = time,
		DataType = MotionDataType.GROUP,
		Name = SeatData.name,
		NeedAddToRC = true,
		Motion = {},
	}

	for k, v in pairs(SeatData.Motion) do
		local motion = self:IDGetMotionFileData(v.ID)
		motionData.Motion[k] = motion
	end

	if not self.MotionsData[uin] then
		self.MotionsData[uin] = {}
	end

	self.MotionsData[uin][motionID] = motionData
	print("ARMotionCapture:SeatToMotionData2", self.MotionsData[uin][motionID])
	self:SetMotionReference({motionData}, self.MotionReferences);
	self:SaveMotionsData(motionID)

	--30043 保存组合动作埋点
	local worldType = 0;
	local owid = self:getCurWorldId()
	if ClientCurGame:isInGame() then
		local desc = AccountManager:getCurWorldDesc();
		if desc then
			worldType = desc.worldtype
		end
		owid = self:getCurWorldId()
	end
	if worldType >= 0 then
		local activeDays = 0;
		if AccountManager.get_active_days then
			activeDays = AccountManager:get_active_days();
			if activeDays >= 15 then
				activeDays = 3;
			elseif activeDays >= 8 then
				activeDays = 2;
			elseif activeDays >= 2 then
				activeDays = 1;
			else
				activeDays = 0;
			end
		end
		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"
		local ownMap = 0;
		local worldDesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
				ownMap = 1;
			end
		end


		-- 动作组合保存埋点用
		local motionIDListStr = ""
		local statisticsMotionID = nil
		local maxMotionType = 18
		for i = 1, maxMotionType do
			statisticsMotionID = nil
			for _, motion in pairs(motionData.Motion) do
				if motion.FileName and motion.FileName~="" and i == _ then
					statisticsMotionID = motion.MotionID
					break
				end
			end

			local suffix = (i == maxMotionType) and "" or "_"
			if statisticsMotionID then
				motionIDListStr = motionIDListStr .. statisticsMotionID .. suffix
			else
				motionIDListStr = motionIDListStr .. "0" .. suffix
			end
		end

		statisticsGameEventNew(
			30043, 
			ownMap, 
			activeDays, 
			worldType, 
			gameType, 
			2,
			motionID,
			owid,
			motionIDListStr
		);
	end
	return
end

----------------------

-------------------------------------------动作文件-------------------------------------------------------
function ARMotionCapture:AddMotionFileData(data, uin)
	print("ARMotionCapture:AddMotionFileData")
	if not uin then
		uin = AccountManager:getUin()
	end
	data.check_state = data.check_state or MotionAudit_Status.ACT_CHECK_STATE.INIT
	if not self.MotionFileData[uin] then
		self.MotionFileData[uin] = {}
	end
	self.MotionFileData[uin][data.MotionID] = data
end
function ARMotionCapture:UpMotionFileData(motionID, key, value, uin)
	if not uin then
		uin = AccountManager:getUin()
	end
	if not self.MotionFileData[uin] or not self.MotionFileData[uin][motionID] then
		return
	end
	self.MotionFileData[uin][motionID].LastUpTime = AccountManager:getSvrTime()
	self.MotionFileData[uin][motionID][key] = value
end

--[[
motionID  文件唯一id
del  true删除文件信息
param  自定义参数 直接拼接
isCancle  true 取消上传
]]
function ARMotionCapture:SaveMotionFileData(motionID, del, param, isCancle)
	print("ARMotionCapture:SaveMotionFileData", motionID, del, param)
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    
	
	local mtionData = self:GetMotionFileData(motionID)
	if not mtionData then
		return
	end

	print("ARMotionCapture:SaveMotionFileData", mtionData)
	local url = g_http_root_map .. "/miniw/skin/?act=set_cus_motion_file_data&name=" .. motionID .. "&del="
	if del and true == del then
		del = 1
		url = url .. del .. "&" .. http_getS1Map()
	else
		local jsMtionData = JSON:encode(mtionData)
		print("ARMotionCapture:SaveMotionFileData2", jsMtionData)
		del = 0
		url = url .. del .. "&data=".. jsMtionData .. "&modtime=" .. mtionData.LastUpTime .. "&" .. http_getS1Map()

		if isCancle ~= true and mtionData.FileMD5 then
			url = url .. "&md5=" .. mtionData.FileMD5
		end
		url = url .. "&act_name=" .. (mtionData.Name or "")
	end

	if param then
		url = url .. "&" .. param
	end

	ns_http.func.rpc(url, function (ret) 
			print("ARMotionCapture:SaveMotionFileData3", ret)
			local upCode = 2
			if ret and 0 == ret.ret then
				if ret.total then
					self.MotionFileCount = ret.total.act_num or 0
					self.MotionFileUploadCount = ret.total.upload_num or 0
					self.MotionFileSizeCount = ret.total.upload_size or 0
				end

				if 1 == del then
					local uin = AccountManager:getUin()
					self.MotionFileData[uin][motionID] = nil
				end
				upCode = 1
			end

			if 1 ~= del and MotionFromEnum.AR_CAPTURE == mtionData.From then
				statisticsGameEventNew(50014, mtionData.MotionType, mtionData.MotionID, upCode)
			end

			threadpool:notify(seq, ErrorCode.OK, ret) 
		end);

	return threadpool:wait(seq, timeout, tick)
end

--motionID 获取单个动作文件信息
function ARMotionCapture:GetMotionFileData(motionID, uin)
	if not motionID then
		return nil
	end

	if string.len(motionID) <= 8 then
		local offMData = self.OffMotionData
		for i=1, #offMData do
			if tostring(offMData[i].MotionID) == tostring(motionID) then
				return copy_table(self.OffMotionData[i])
			end
		end
	end

	if not uin then
		uin = AccountManager:getUin()
	end
	if uin and self.MotionFileData and self.MotionFileData[uin] then
		return copy_table(self.MotionFileData[uin][motionID])
	end
	return nil
end

--坑位用id 获取单个动作文件信息
function ARMotionCapture:IDGetMotionFileData(id, uin)
	if not id then
		return nil
	end

	if string.len(id) <= 8 then
		return copy_table(self.OffMotionData[id])
	end
	if not uin then
		uin = AccountManager:getUin()
	end
	if self.MotionFileData[uin] then
		return copy_table(self.MotionFileData[uin][id])
	end
	return nil
end

--加载动作文件列表
function ARMotionCapture:LoadMotionFileList()
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    

    local url = g_http_root_map .. "/miniw/skin/?act=get_cus_motion_file_list&" .. http_getS1Map()
    ns_http.func.rpc(url, function (ret)
    	print("ARMotionCapture:LoadMotionFileList", ret) 
		if ret and 0 == ret.ret then
			self.MotionFileList = ret.file_list
			if ret.total then
				self.MotionFileCount = ret.total.act_num or 0
				self.MotionFileUploadCount = ret.total.upload_num or 0
				self.MotionFileSizeCount = ret.total.upload_size or 0
			end
			self:LoadMotionFileListData()
		end

		threadpool:notify(seq, ErrorCode.OK, ret) 
	end);

	return threadpool:wait(seq, timeout, tick)
end

--加载全部动作文件信息
function ARMotionCapture:LoadMotionFileListData()
	local uin = AccountManager:getUin()
	local motionData = self.MotionFileData[uin] or {}
	local motionsList = self.MotionFileList or {}
	print("ARMotionCapture:LoadMotionFileListData1", motionData)
	print("ARMotionCapture:LoadMotionFileListData2", motionsList)
	local motions = {}
	for k, v in pairs(motionsList) do
		table.insert(motions, v)
	end
	
	print("ARMotionCapture:LoadMotionFileListData3", motions)
	threadpool:work(function()
		while(true)
		do
			if not next(motions) then
				break
			end

			local motionID = ""
			local fcount = 0
			for k, v in pairs(motions) do
				if 0 == fcount then
					motionID = v
				else
					motionID = motionID .. "," .. v
				end

				table.remove(motions, k)
				fcount = fcount + 1
				if fcount >= 20 then
					break
				end
			end

			self:LoadMotionFileData(motionID)
			threadpool:wait(0.5)
		end

		self:LoadMotionsList() --自定义动作
		self:CheckLocalFile()
		end)
end

function ARMotionCapture:LoadMotionFileData(motionID, opuin)
	print("ARMotionCapture:LoadMotionFileData", motionID)
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()    

    if not opuin then
		opuin = AccountManager:getUin()
   	end

    local url = g_http_root_map .. "/miniw/skin/?act=get_cus_motion_file_data&name=" .. motionID .. "&" .. http_getS1Map()
    if opuin then
    	url = url .. "&op_uin=" .. opuin
    end

    ns_http.func.rpc(url, function (ret) 
    		print("ARMotionCapture:LoadMotionFileData", motionID, ret)
    		if ret and 0 == ret.ret then
    			for k, v in pairs(ret.file_data) do
    				if v.data then
    					local mdata = JSON:decode(v.data)
						mdata.check_state = v.check_state
						mdata.review_ret = v.review_ret
						mdata.check_ret = v.check_ret
    					self:AddMotionFileData(mdata, opuin)
    				end
    			end
    		end
			threadpool:notify(seq, ErrorCode.OK) 
		end)

	return threadpool:wait(seq, timeout, tick)
end

function ARMotionCapture:GetMotionFileList()
	return self.MotionFileList
end

function ARMotionCapture:GetAllMotionFileData(uin)
	if not uin then
		uin = AccountManager:getUin()
	end
	return self.MotionFileData[uin]
end

function ARMotionCapture:CheckLocalFile()
	print("ARMotionCapture:CheckLocalFile")
	local motionFileData = self:GetAllMotionFileData() or {}
	if not next(motionFileData) then
		return
	end

	for k, v in pairs(motionFileData) do
		local path = self:GetFilePath(v.FileName)
		print("ARMotionCapture:CheckLocalFile1", path, k, v)
		if not gFunc_isStdioFileExist(path) or (v.FileMD5 and string.len(v.FileMD5) > 0 and v.FileMD5 ~= gFunc_getSmallFileMd5(path)) then
			print("ARMotionCapture:CheckLocalFile2", k)
			self:UpMotionFileData(k, "NeedDownload", true)
		else
			print("ARMotionCapture:CheckLocalFile3", k)
			self:UpMotionFileData(k, "NeedDownload", false)
			local isSave = false
			if not v.FileSize or 0 >= v.FileSize then
				isSave = true
				self:UpMotionFileData(k, "FileSize", gFunc_getStdioFileSize(path))
			end

			if not v.FileMD5 or string.len(v.FileMD5) <= 0 then
				isSave = true
				self:UpMotionFileData(k, "FileMD5", gFunc_getSmallFileMd5(path))
			end

			if isSave then
				self:SaveMotionFileData(v.MotionID)
			end
		end
	end
end

--加载动作资源 后续可能会用到
function ARMotionCapture:LoadMotionRes(motionID, checkuin)
	local motionData = self:GetMotionFileData(motionID, checkuin)
	if not motionData then
		return
	end

	local uin = checkuin
	local curUin = AccountManager:getUin()
	if not checkuin then
		uin = curUin
	end
	local path = self:GetFilePath(motionData.FileName)
	if gFunc_isStdioFileExist(path) then
		CustomMotionMgr:loadOneResCustomMotion(path, uin, (curUin == uin) and PUBLIC_LIB or MAP_LIB)
	end
end

--动作文件总数量
function ARMotionCapture:GetMotionFileCount()
	return self.MotionFileCount
end

--动作文件已上传文件数量
function ARMotionCapture:GetMotionFileUploadCount()
	return self.MotionFileUploadCount
end

--动作文件总大小
function ARMotionCapture:GetMotionFileSizeCount()
	return self.MotionFileSizeCount
end

----------------------------------------------------------------------------------------------------------------------
--资源中心用来源  当前地图还是总库
function ARMotionCapture:GetResDepotFromType(from)
	if not from then
		return MAP_MODEL_CLASS
	end

	local tMap = {
		[MotionFromEnum.AR_CAPTURE] = RES_MODEL_CLASS,
		[MotionFromEnum.CUSTOM_MODEL] = MAP_MODEL_CLASS,
	}

	if MotionFromEnum.OFFICIAL == from then
		print("ARMotionCapture:GetResDepotFromType error MotionFromEnum.OFFICIAL")
	end

	return tMap[from]
end

--动作列表加载通知
function ARMotionCapture:LoadMotionListInform()
	if GetInst("UIManager") and GetInst("UIManager"):GetCtrl("BasicActions","uiCtrlOpenList") then
		GetInst("UIManager"):GetCtrl("BasicActions"):Refresh()
	end
end




----------------------------------------------坑位--------------------------------------------
local SeatDataNeedUp = false	--坑位信息是否需要更新
function ARMotionCapture:GetSeatOpenState()
	if not SeatDataNeedUp then
		return false
	end

	return if_open_ar_motion_seat()
end

function ARMotionCapture:GetSeatDataNeedUp()
	return SeatDataNeedUp
end

function ARMotionCapture:SetSeatDataNeedUp(state)
	SeatDataNeedUp = state
end

--获取当前迷你号审核权限信息
function ARMotionCapture:GetReviewerConfig()
    return self.ReviewerConfig or {}
end

--[[加载坑位配置]]
function ARMotionCapture:LoadMotionSeatConfig()
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()  

	local url = g_http_root_map .. "/miniw/skin/?act=get_custom_motion_seat_config" .. "&" .. http_getS1Map()
	ns_http.func.rpc(url, function (ret) 
			print("ARMotionCapture:LoadMotionSeatConfig", ret)
			if ret and ret.ret and 0 == ret.ret then
				self.SeatConfig = ret.config.act
				self.ReviewerConfig = ret.reviewer_info
			end
			threadpool:notify(seq, ErrorCode.OK, ret) 
		end, nil, nil, true)

	return threadpool:wait(seq, timeout, tick)
end

--[[加载自己坑位信息]]
function ARMotionCapture:LoadSelfSeatData()
	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30
    local seq = gen_gid()  

    local uin = AccountManager:getUin()
	local url = g_http_root_map .. "/miniw/skin/?act=get_custom_motion_seat&" .. http_getS1Map()
	ns_http.func.rpc(url, function (ret) 
			print("ARMotionCapture:LoadSelfSeatData", ret)
			if ret and ret.ret and 0 == ret.ret then
				if not self.SeatData[uin] then
					self.SeatData[uin] = {}
				end

				self.OwnSeatCount = ret.max_act

				if ret.act and next(ret.act) then
					for k, v in pairs(ret.act) do
						self.SeatData[uin][k] = JSON:decode(v.data)
						local curUsed = ret.used_act or 0
						if k == curUsed then
							self:SetCurUseSeatID(k)
							self.SeatData[uin][k].isUsed = true
						else
							self.SeatData[uin][k].isUsed = false
						end
					end
				end
			end
			threadpool:notify(seq, ErrorCode.OK, ret) 
		end, nil, nil, true)

	return threadpool:wait(seq, timeout, tick)
end

function ARMotionCapture:GetCurUseSeatID(uin)
	if not uin then
		uin = AccountManager:getUin()
	end

	return self.CurUseSeatID[uin]
end

function ARMotionCapture:SetCurUseSeatID(seatID, uin)
	if not uin then
		uin = AccountManager:getUin()
	end

	self.CurUseSeatID[uin] = seatID or 0
end

--获取当前使用坑位信息
function CusMotionGetCurUseSeat(uin, actorbody)
	if not actorbody or not uin then
		return 0
	end

	if not actorbody.isPlayer or not actorbody:isPlayer() then
		return 0
	end

	local canUse = false
	local skinID = actorbody:getSkinID()
	if 0 ~= skinID then
		local skinDef = DefMgr:getRoleSkinDef(skinID);
		if skinDef and skinDef.Arbody and 1 == skinDef.Arbody then
			canUse = true
		end
	elseif actorbody:isAvatarModel() then
		canUse = true
	else
		local modelID = actorbody:getModelID()
		local modelDef = DefMgr:getRoleDef(modelID, 0);
		if modelDef and modelDef.Arbody and 1 == modelDef.Arbody then
			canUse = true
		end
	end

	if not canUse then
		return 0
	end
	--需要延时加载调用CusMotionGetCurUseSeat时，还未设置ClientCurGame
	threadpool:work(function ()
		threadpool:wait(3)
		local seatId = ARMotionCapture:GetCurUseSeatID(uin)
		if not seatId then
			ARMotionCapture:LoadOtherSeatData(uin)
		elseif 0 == seatId then
			return
		else
			local seatDate = ARMotionCapture:GetSeatData(seatId, uin)
			if seatDate then
				ARMotionCapture:ReLoadMotion(seatDate, uin)
			end
		end
	end)
	return 0
end

--单个动作加载到Actor身上
function ARMotionCapture:LoadActorCusAnimBySingleMotion(uin, MotionFileID, MotionID)
	local actorbody = nil
	local player = nil
	if CurMainPlayer and CurMainPlayer:getUin() == uin then
		player = CurMainPlayer;
	else
		if not ClientCurGame or not ClientCurGame.getPlayerByUin then
			return
		end
		player = ClientCurGame:getPlayerByUin(uin)
		if player == nil then
			return;
		end
	end

	if player and player:getBody() then
		actorbody = player:getBody();
	end

	local seatId = ARMotionCapture:GetCurUseSeatID(uin)
	if not seatId or 0 == seatId or not actorbody then
		return
	end

	local fileData = ARMotionCapture:IDGetMotionFileData(MotionFileID, uin)
	if fileData and not fileData.NeedDownload then
		local tMotionID = ARMotionCapture:GetMotionTypeToMotionID(MotionID)
		if tMotionID then
			actorbody:addCustomAnimMap(tMotionID, fileData.MotionID)
		end
	end
	actorbody:loadCusAnim()
end


--[[加载别人的坑位信息]]
function ARMotionCapture:LoadOtherSeatData(uin)
	if not uin or uin == AccountManager:getUin() then
		return
	end
	local url = g_http_root_map .. "/miniw/skin/?act=get_other_custom_motion_seat&" .. "op_uin=" .. uin .. "&" .. http_getS1Map()
	ns_http.func.rpc(url, function (ret) 
			print("ARMotionCapture:LoadOtherSeatData", ret)
			if ret and 0 == ret.ret then
				if not self.SeatData[uin] then
					self.SeatData[uin] = {}
				end
				
				if ret.act and ret.act.data then
					self.SeatData[uin][1] = JSON:decode(ret.act.data) or {}
					ARMotionCapture:SetCurUseSeatID(1, uin)
					threadpool:work(function()
						local data = ARMotionCapture:GetSeatData(1, uin)
						ARMotionCapture:ReLoadMotion(data, uin)
					end)
				end
			end
		end, nil, nil, true)
end


function ARMotionCapture:ReLoadMotion(SeatData, uin)
	if SeatData.Motion then
		for k, v  in pairs(SeatData.Motion) do
			local fileData = ARMotionCapture:IDGetMotionFileData(v.ID, uin)
			if ARMotionCapture:MotionIsViolations(fileData) then --违规资源不加载
				break
			end

			if not fileData then
				ARMotionCapture:LoadMotionFileData(v.ID, uin)
				fileData = ARMotionCapture:IDGetMotionFileData(v.ID, uin)
			end
			ARMotionCapture:CheckSingleLocalFile(v.ID, uin)
 			fileData = ARMotionCapture:IDGetMotionFileData(v.ID, uin)
			if fileData and fileData.NeedDownload then
				local downloadInfo = {motionID = fileData.MotionID, motionType = fileData.MotionType, uin = uin}
				downloadInfo.callback = function()
					threadpool:work(function ()
						threadpool:wait(10)
						ARMotionCapture:LoadActorCusAnimBySingleMotion(uin, v.ID, k)
					end)
				end
				ARMotionCapture:DownloadMotionFile(downloadInfo)
			elseif fileData and fileData.AuthUin then
				ARMotionCapture:LoadMotionRes(v.ID, fileData.AuthUin)
				ARMotionCapture:LoadActorCusAnimBySingleMotion(uin, v.ID, k)
			else
				ARMotionCapture:LoadActorCusAnimBySingleMotion(uin, v.ID, k)
			end
		end
	end
end

function ARMotionCapture:ClearMotionData(uin)
	if uin and uin ~= AccountManager:getUin() then
		self.CurUseSeatID[uin] = nil
		self.SeatData[uin] = nil
		self.MotionFileData[uin] = nil
	end
end

function ARMotionCapture:CheckSingleLocalFile(MotionID, uin)
	if not uin then
		uin = AccountManager:getUin()
	end
	local motionData = ARMotionCapture:IDGetMotionFileData(MotionID or 0, uin)
	if not motionData or not next(motionData) or not MotionID then
		return
	end
	local isSave = false
	local path = self:GetFilePath(motionData.FileName)
	if not gFunc_isStdioFileExist(path) or (motionData.FileMD5 and string.len(motionData.FileMD5) > 0 and motionData.FileMD5 ~= gFunc_getSmallFileMd5(path)) then
		self:UpMotionFileData(MotionID, "NeedDownload", true, uin)
	else
		self:UpMotionFileData(MotionID, "NeedDownload", false, uin)
		if not motionData.FileSize or 0 >= motionData.FileSize then
			isSave = true
			self:UpMotionFileData(MotionID, "FileSize", gFunc_getStdioFileSize(path), uin)
		end
		if not motionData.FileMD5 or string.len(motionData.FileMD5) <= 0 then
			isSave = true
			self:UpMotionFileData(MotionID, "FileMD5", gFunc_getSmallFileMd5(path), uin)
		end
	end
	return isSave
end

--获取坑位数据
function ARMotionCapture:GetSeatData(seq, uin)
	if not uin then
		uin = AccountManager:getUin()
	end

	if not seq then
		return self.SeatData[uin]
	else
		return self.SeatData[uin][seq]
	end
end

function ARMotionCapture:SetCurSeatData(curSeat)
	self.CurSeatData = curSeat;
end

function ARMotionCapture:GetCurSeatData()
	return self.CurSeatData
end

function ARMotionCapture:AddMotionToSeatData(motionID, motionType, seq)
	print("ARMotionCapture:AddMotionToSeatData", motionID, motionType, seq)
	if not motionType or not seq then
		return nil
	end

	--local uin = AccountManager:getUin()
	--if not self.SeatData[uin] then
	--	self.SeatData[uin] = {}
	--end

	--if not self.SeatData[uin][seq] then
	--	self.SeatData[uin][seq] = {}
	--end
	--if not self.CurSeatData[seq].Motion then
	--	self.SeatData[uin][seq].Motion = {}
	--end
	if not self.CurSeatData then
		self.CurSeatData = {}
	end
	if not self.CurSeatData[seq] then
		self.CurSeatData[seq] = {}
	end
	if not self.CurSeatData[seq].Motion then
		self.CurSeatData[seq].Motion = {}
	end


	if not motionID then
		self.CurSeatData[seq].Motion[motionType] = nil
		return
	end

	local motion = self:IDGetMotionFileData(motionID)
	print("ARMotionCapture:AddMotionToSeatData", motionID, motion)
	if motion then
		local info = {ID = motionID}
		if motion.From == MotionFromEnum.OFFICIAL then
			info.motionID = tostring(motion.Toaction)
		else
			local motionId = CustomMotionMgr:findCusMotionID(motion.MotionID)
			info.motionID = tostring(motionId)
		end
		self.CurSeatData[seq].Motion[motionType] = info
	end
	print("ARMotionCapture:AddSeatToData", self.CurSeatData)
end

--[[更新坑位信息]]
function ARMotionCapture:UpdateSeatData(utype, ...)
	local switch = {
		[self.SeatUpType.SEAT_TOKEN] = function(...)
			local seq, token = ...
			local uin = AccountManager:getUin()
			self.SeatDate[uin][seq]["Token"] = token
		end,
	}

	switch[utype](...)
end

--[[获取空坑位id]]
function ARMotionCapture:GetNilSeq()
	local seatConfig = self.SeatConfig
	local uin = AccountManager:getUin()
	local seatDate = self.SeatData[uin]
	if not seatConfig or not seatDate then return 0 end
	
	for i=1, self.OwnSeatCount do
		local curConfig = seatConfig[i]
		if curConfig then
			local isHas = false
			for k, v in pairs(seatDate) do
				if curConfig.ID == k then
					isHas = true
				end
			end
			if not isHas then
				return curConfig.ID
			end
		else
			return 0
		end
	end
end

--[[保存坑位信息]]
function ARMotionCapture:SaveSeatMotionData(mSeq,name, isDel, isSaveRC)
	local param = ""
	local token = ""
	local seq = 0
	local data = nil
	if true == isDel then
		isDel = 1
		if not mSeq or mSeq <= 0 then
			return
		end

		seq = mSeq
	else
		isDel = 0
		if mSeq then
			seq = mSeq
		else
			seq = self:GetNilSeq()
		end

		if seq <= 0 then
			return
		end

		data = self.CurSeatData[mSeq]
		if name == nil then
			name = GetS(3941)
		end
		if data == nil then
			return
		end
		data.Name = name
		param = param .. "&data=" .. JSON:encode(data)
	end

	local callback = function(ret)
		print("--------------->>2", ret)
		if ret and 0 == ret.ret then
			if data == nil  then
				data = self.CurSeatData[mSeq]
			end
			local uin = AccountManager:getUin()
			if isDel == 0 and isSaveRC then
				self:SeatToMotionData(data)

				ShowGameTipsWithoutFilter(GetS(20381))
				self.SeatData[uin][mSeq] = data
				statisticsGameEventNew(30048, mSeq)
			elseif isDel == 0 then
				ShowGameTipsWithoutFilter(GetS(20380))
				self.SeatData[uin][mSeq] = data
				statisticsGameEventNew(30048, mSeq)
			elseif isDel == 1 then
				ShowGameTipsWithoutFilter(GetS(21833))
				local curSeatId = self:GetCurUseSeatID()
				if curSeatId == mSeq then
					self:SetCurUseSeatID(0)
				end
				self.SeatData[uin][mSeq] = nil
                self.CurSeatData[mSeq] = nil
				if GetInst("UIManager"):GetCtrl("ArchiveUseAction") then
					GetInst("UIManager"):GetCtrl("ArchiveUseAction"):Refresh()
				end
			end
			if isDel == 0 then
				GetInst("UIManager"):GetCtrl("ArchiveActionEdit"):CloseBtnClicked()
				GetInst("UIManager"):Open("ArchiveUseAction");
			end

		else
			ShowGameTipsWithoutFilter(GetS(3941))
		end
	end

	local url = g_http_root_map .. "/miniw/skin/?act=set_custom_motion_seat&seq=" .. seq .. "&del=" .. isDel .. "&" .. http_getS1Map() .. param
	ns_http.func.rpc(url, callback, nil, nil, true)
end


--[[购买坑位]]
function ARMotionCapture:BuyMotionSeat(ret_callback)
	local callback = function(ret)
		if ret and 0 == ret.ret then
			threadpool:work(function()
				ARMotionCapture:LoadSelfSeatData()
				if ret_callback then
					ret_callback()
				end
				ShowGameTipsWithoutFilter(GetS(4773))
			end)
		else
			ShowGameTipsWithoutFilter(GetS(4774))
			--if ret.cost_type == 1 then
            --    ShowGameTipsWithoutFilter("迷你豆不足！！！！")
			--elseif ret.cost_type == 2 then
            --    ShowGameTipsWithoutFilter("迷你币不足！！！！")
			--end
		end
	end
	local url = g_http_root_map .. "/miniw/skin/?act=buy_custom_motion_seat_position" .. "&" .. http_getS1Map()
	ns_http.func.rpc(url, callback, nil, nil, true)
end

--[[使用坑位]]
function ARMotionCapture:UseMotionSeat(seatId, ret_callback)
	if not seatId or not tonumber(seatId) then return end
	local callback = function(ret)
		if ret.ret then
			local uin = AccountManager:getUin()
			local oldUsedSeatID = ret.old_seq or 0
			if self.SeatData[uin] then
				if  self.SeatData[uin][oldUsedSeatID] and self.SeatData[uin][oldUsedSeatID].isUsed then
					self.SeatData[uin][oldUsedSeatID].isUsed = false
				end
				if  self.SeatData[uin][seatId] and not self.SeatData[uin][seatId].isUsed then
					self.SeatData[uin][seatId].isUsed = true
					self:SetCurUseSeatID(seatId)
				else
					self:SetCurUseSeatID(0)
				end
				if ret_callback then
					ret_callback()
				end
			end
		end
	end
	local url = g_http_root_map .. "/miniw/skin/?act=set_used_custom_motion_seat&seq=" .. seatId .. "&" .. http_getS1Map()
	ns_http.func.rpc(url, callback, nil, nil, true)
end

--标准动作id 获取动作类型
function ARMotionCapture:GetMotionIDToMotionType(motionID)
	local motionMap = {
		[MotionTypeEnum.CUSTOM] = 0,
		[MotionTypeEnum.STAND] = 100100,
		[MotionTypeEnum.RUN] = 100101,
		[MotionTypeEnum.SIT_DOWN] = 100103,
		[MotionTypeEnum.LIE_DOWN] = 100102,
		[MotionTypeEnum.SWIMMING] = 100104,
		[MotionTypeEnum.ATTACK] = 100105,
		[MotionTypeEnum.DIE] = 100106,
		[MotionTypeEnum.BEAR_ATTACK] = 100107,

		[MotionTypeEnum.SAY_HELLO] = 100140,
		[MotionTypeEnum.THINK_DOWN] = 100162,
		[MotionTypeEnum.WEEP] = 100159,
		[MotionTypeEnum.GET_ANGRY] = 100158,
		[MotionTypeEnum.STRETCH_ONESELF] = 100163,
		[MotionTypeEnum.VICTORY] = 100155,
		[MotionTypeEnum.THANKS] = 100131,
		[MotionTypeEnum.LEISURE_ACTION] = 100130,
		[MotionTypeEnum.FALL_GROUND] = 100157,
		[MotionTypeEnum.POSE] = 100133,
	}

	for k, v in pairs(motionMap) do
		if tonumber(v) == tonumber(motionID) then
			return k
		end
	end

	return 0
end

--获取标准动作id 
function ARMotionCapture:GetMotionTypeToMotionID(motionType)
	local motionMap = {
		[MotionTypeEnum.CUSTOM] = 0,
		[MotionTypeEnum.STAND] = 100100,
		[MotionTypeEnum.RUN] = 100101,
		[MotionTypeEnum.SIT_DOWN] = 100103,
		[MotionTypeEnum.LIE_DOWN] = 100102,
		[MotionTypeEnum.SWIMMING] = 100104,
		[MotionTypeEnum.ATTACK] = 100105,
		[MotionTypeEnum.DIE] = 100106,
		[MotionTypeEnum.BEAR_ATTACK] = 100107,

		[MotionTypeEnum.SAY_HELLO] = 100140,
		[MotionTypeEnum.THINK_DOWN] = 100162,
		[MotionTypeEnum.WEEP] = 100159,
		[MotionTypeEnum.GET_ANGRY] = 100158,
		[MotionTypeEnum.STRETCH_ONESELF] = 100163,
		[MotionTypeEnum.VICTORY] = 100155,
		[MotionTypeEnum.THANKS] = 100131,
		[MotionTypeEnum.LEISURE_ACTION] = 100130,
		[MotionTypeEnum.FALL_GROUND] = 100157,
		[MotionTypeEnum.POSE] = 100133,
	}

	return motionMap[motionType]
end

-------------------------------------------MapMotion---------------------------------------
--因为资源中心外放需求,所以动作这里需要在游戏外使用.
function ARMotionCapture:getCurOWRealUin()
	if ClientCurGame then
		if ClientCurGame:isInGame() then
			local wdesc = AccountManager:getCurWorldDesc();
			if wdesc then
				return wdesc.realowneruin;
			end
		else
			local _, realuin = GetInst("ResourceDataManager"):GetSelectMapInfo();
			return realuin;
		end
	end
	return nil;
end

function ARMotionCapture:getCurWorldDesc()
	if ClientCurGame then
		if ClientCurGame:isInGame() then
			return AccountManager:getCurWorldDesc();
		else
			local owid = self:getCurWorldId();
			return owid > 0 and AccountManager:findWorldDesc(owid) or nil;
		end
	end
end

function ARMotionCapture:getCurWorldId()
	if ClientCurGame then
		if ClientCurGame:isInGame() then
			return CurWorld and CurWorld:getOWID() or 0;
		else
			local owid, _ = GetInst("ResourceDataManager"):GetSelectMapInfo();
			return owid or 0;
		end
	end
end

--读取地图内的动作信息
function ARMotionCapture:LoadLocalMapMotionData()
	local owid = self:getCurWorldId();
	if owid == 0 then
		print("LoadLocalMapMotionData fail");
		return;
	end

	local file_ = "data/w" .. owid .. "/custommotion/MotionData.list";
	local s_ = gFunc_readTxtFile( file_ );
	local t_ = table_loadstring(s_);
	t_ = t_ or {};   --空表
	self.MapMotionData = t_;

	self.MapMotionReferences = {};
	local uin = self:getCurOWRealUin();
	if uin then
		if not self.MapMotionData[uin] then
			self.MapMotionData[uin] = {};
		end
		self:SetMotionReference(self:GetAllMotionsData(uin, MAP_LIB), self.MapMotionReferences);
	end
	
	local worldDesc = AccountManager:getCurWorldDesc()
	self.isInModelMap = false
	if worldDesc and worldDesc.gwid and worldDesc.pwid then
		self.isInModelMap = worldDesc.gwid > 0 or worldDesc.pwid > 0
	end

end

function ARMotionCapture:SaveLocalMapMotionData()
	local owid = self:getCurWorldId();
	if owid == 0 then
		print("SaveLocalMapMotionData fail");
		return;
	end

	local file_ = "data/w"..owid.. "/custommotion/MotionData.list";
	local s_ = table_tostring(self.MapMotionData);
	gFunc_writeTxtFile( file_, s_ );
end

function ARMotionCapture:ClearMapMotionData()
	self.MapMotionData = {};
	self.isInModelMap = false
end

--从地图动作数据挪动到总库的动作数据里
function ARMotionCapture:MoveMapMotionToGeneraMotion(motionsID)
	local uin = ARMotionCapture:getCurOWRealUin();
	if not uin then
		print("MoveMapMotionToGeneraMotion fail")
		return;
	end

	local authuin = AccountManager:getUin();
	if self.MapMotionData[uin] and self.MapMotionData[uin][motionsID] and self.MotionsData[authuin] then
		self.MotionsData[authuin][motionsID] = {};
		self:CloneTable(self.MapMotionData[uin][motionsID], self.MotionsData[authuin][motionsID]);
		self.MotionsData[authuin][motionsID].NeedAddToRC = false; --移动文件到总库文件夹的时候，不需要数据管理这边通知资源中心添加文件,资源中心自己处理了
		self:SaveMotionData(self.MapMotionData[uin][motionsID])
		self:SaveMotionsData(motionsID, false);  
		self:ResetMotionReference(self:GetAllMotionsData());
	else
		print("MoveMapMotionToGeneraMotion fail")
	end
end

--从总库动作数据挪动到地图库的动作数据里
function ARMotionCapture:MoveGeneraMotionToMapMoton(motionsID)
	local uin = ARMotionCapture:getCurOWRealUin();
	if not uin then
		print("MoveGeneraMotionToMapMoton fail")
		return;
	end

	local authuin = AccountManager:getUin();

	if self.MotionsData[authuin] and self.MotionsData[authuin][motionsID] and self.MapMotionData[uin] then
		self.MapMotionData[uin][motionsID] = {};
		self:CloneTable(self.MotionsData[authuin][motionsID], self.MapMotionData[uin][motionsID]);
		self:SaveLocalMapMotionData()
		self:SetMotionReference({self.MapMotionData[uin][motionsID]}, self.MapMotionReferences);
	else
		print("MoveGeneraMotionToMapMoton fail")
	end
end

function ARMotionCapture:CloneTable(org, res)
	for k,v in pairs(org) do
		if type(v) ~= "table" then
			res[k] = v;
		else
			res[k] = {};
			self:CloneTable(v, res[k])
		end
	end
end

--从地图动作数据库删除
function ARMotionCapture:DelMapMotion(motionsID)
	local uin = ARMotionCapture:getCurOWRealUin();
	if not uin then
		print("MoveMapMotionToGeneraMotion fail")
		return;
	end
	

	if self.MotionsData[uin] and self.MotionsData[uin][motionsID] then
		--删除引用计数
		for k, v in pairs(self.MotionsData[uin][motionsID].Motion) do
			if not v.FileName then
				break
			end

			self.MapMotionReferences[v.FileName] = self.MapMotionReferences[v.FileName] - 1;
		end
		--删除数据
		self.MotionsData[uin][motionsID] = nil;
		--保存
		self:SaveLocalMapMotionData()
	end
end
-------------------------------------------Reference---------------------------------------
--重置动作引用数量
function ARMotionCapture:ResetMotionReference(srcTable)
	if not srcTable then
		return;
	end

	self.MotionReferences = {}

	for k, v in pairs(srcTable) do
		for motionType, motionInfo in pairs(v.Motion) do
			if not motionInfo.FileName then
				break
			end

			if self.MotionReferences[motionInfo.FileName] then
				self.MotionReferences[motionInfo.FileName] = self.MotionReferences[motionInfo.FileName] + 1;
			else
				self.MotionReferences[motionInfo.FileName] = 1;
			end
		end
	end
end

--设置动作引用数量
function ARMotionCapture:SetMotionReference(srcTable, desTable)
	if not srcTable or not desTable then
		return;
	end

	for k, v in pairs(srcTable) do
		for motionType, motionInfo in pairs(v.Motion) do
			if not motionInfo.FileName then
				break
			end

			if desTable[motionInfo.FileName] then
				desTable[motionInfo.FileName] = desTable[motionInfo.FileName] + 1;
			else
				desTable[motionInfo.FileName] = 1;
			end
		end
	end
end

function ARMotionCapture:GetOneMotionReference(fileName, libType)
	if libType and libType == MAP_LIB and self.MapMotionReferences[fileName] then
		return self.MapMotionReferences[fileName];
	elseif self.MotionReferences[fileName] then
		return self.MotionReferences[fileName];
	end

	return 0;
end

function ARMotionCapture:SetOneMotionReference(fileName, num, libType)
	if libType and libType == MAP_LIB and self.MapMotionReferences[fileName] then
		self.MapMotionReferences[fileName] = num;
	elseif self.MotionReferences[fileName] then
		self.MotionReferences[fileName] = num;
	end
end

-- 动作组合是否带有官方单个动作
function ARMotionCapture:IsMotionGroupHaveOffce(fileName)
	local motionData = self:GetSingleMotionData(fileName)
	if motionData == nil then return false end
	if motionData.DataType == MotionDataType.GROUP then
		for _, value in pairs(motionData.Motion) do
			if value.From == MotionFromEnum.OFFICIAL then
				return true
			end
		end
	end
	return false
end

--检测动作文件是否违规
function ARMotionCapture:MotionIsViolations(motionData)
	if motionData and type(motionData.Motion) == 'table' then
		for _, motion in pairs(motionData.Motion) do
			if motion.check_state and motion.check_state ~= MotionAudit_Status.ACT_CHECK_STATE.INIT and
					(motion.review_ret and motion.review_ret ~= MotionAudit_Status.ACT_CHECK_RESULT.OK or
							motion.check_ret and motion.check_ret ~= MotionAudit_Status.ACT_CHECK_RESULT.OK) then
				return true
			end
		end
	elseif motionData and motionData.check_state and motionData.check_state ~= MotionAudit_Status.ACT_CHECK_STATE.INIT  and
			(motionData.review_ret and motionData.review_ret ~= MotionAudit_Status.ACT_CHECK_RESULT.OK or
					motionData.check_ret and motionData.check_ret ~= MotionAudit_Status.ACT_CHECK_RESULT.OK) then
		return true
	end
	return false
end