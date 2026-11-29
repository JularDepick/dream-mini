--声明
local lobbyDataManager = Class("lobbyDataManager")

--实例
local instance = nil

--获取实例
function lobbyDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["lobbyDataManager"].instance()
	end 
	return instance
end

--初始化
function lobbyDataManager:Init()
    self.data = {}
	self.define = {}
	self.data.curSelectedArchiveIndex = 0
	self.data.curSelectedArchiveWorldId = 0
	self.data.curSelectedArchiveFromOwid = 0
	self.data.t_ArvhiveData = {}

	self.define.PANEL_MODE_BTN = "mod" --插件
	self.define.PANEL_UPLOAD_BTN = "upload"--上传
	self.define.PANEL_SHARE_BTN = "share" --分享
	self.define.PANEL_BACKUP_TEXT = "backup" --备份
	self.define.PANEL_UPDATE_BTN = "update"--更新


	self.define.SETTING_BACKUP_BTN = "backupBtn" --备份/还原
	self.define.SETTING_MATERIAL_BTN = "materialBtn" --材质
	self.define.SETTING_DELETEMAP_BTN = "deleteMapBtn"--删除
	self.define.SETTING_EDITMODE_BTN = "editModeBtn"--编辑模式启动
	self.define.SETTING_CANCEL_UPLOAD_BTN = "cancelUploadBtn"--取消上传
	self.define.SETTING_APPEAL_BTN = "appealBtn"--申诉
	self.define.SETTING_UNREVIEW_BTN = "unreview"--撤销审核
	self.define.SETTING_VIDEOEXPORT = "videoexport" --录像导出
	self.define.SETTING_VIDEOEDIT = "videoedit" --录像编辑
	self.define.SETTING_UNCOLLECT = "uncollect" --撤销收藏

	self.data.mapDetailPanelUIConfig = {
		
		newPlayerMap = {
			setting = {
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_DELETEMAP_BTN 
			},
		},
		--未上传地图
		unUploadMap = {
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPLOAD_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting = {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_DELETEMAP_BTN ,
				self.define.SETTING_EDITMODE_BTN
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_DELETEMAP_BTN
			}
		},

		--已上传地图
		uploadedMap = {
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPDATE_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting = {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN,
				self.define.SETTING_EDITMODE_BTN
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_CANCEL_UPLOAD_BTN,
			}
		},

		--已保存
		savedMap = {
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPDATE_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting = {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN,
				self.define.SETTING_EDITMODE_BTN,
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_CANCEL_UPLOAD_BTN,
			}
		},

		--下载
		downloadMap = {
			panel = {
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting = {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_DELETEMAP_BTN
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_DELETEMAP_BTN
			}
		},

		--收藏
		collectMap = {
			panel = {
				self.define.PANEL_SHARE_BTN
			},
			setting = {
				self.define.SETTING_UNCOLLECT
			},
			videosetting = {

			}
		},

		--地图违规
		appealMap = {
			--所有按钮置灰，除注释外
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPDATE_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting= {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN,--不置灰
				--self.define.SETTING_DELETEMAP_BTN,
				self.define.SETTING_EDITMODE_BTN,
				self.define.SETTING_APPEAL_BTN --不置灰
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_APPEAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN
			}
		},

		--地图封禁
		banMap = {
			--所有按钮置灰，除注释外
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPDATE_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting= {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN,--不置灰
				--self.define.SETTING_DELETEMAP_BTN,--不置灰
				self.define.SETTING_EDITMODE_BTN,
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_APPEAL_BTN
			}
		},
		
		--待修改
		canModify = {
			panel = {
				self.define.PANEL_MODE_BTN,
				self.define.PANEL_UPDATE_BTN,
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting= {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_CANCEL_UPLOAD_BTN,
				self.define.SETTING_EDITMODE_BTN
			},
			videosetting = {

			}
		},

		--审核中
		reviewing = {
			panel = {
				self.define.PANEL_MODE_BTN, --置灰
				self.define.PANEL_UPDATE_BTN,--置灰
				self.define.PANEL_SHARE_BTN,
				self.define.PANEL_BACKUP_TEXT
			},
			setting= {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_UNREVIEW_BTN,
				self.define.SETTING_EDITMODE_BTN
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_UNREVIEW_BTN
			}
		},

		--复审中
		re_examine = {
			panel = {

			},
			setting= {
				self.define.SETTING_BACKUP_BTN,
				self.define.SETTING_MATERIAL_BTN,
				self.define.SETTING_UNREVIEW_BTN,
				self.define.SETTING_EDITMODE_BTN
			},
			videosetting = {
				self.define.SETTING_VIDEOEXPORT,
				self.define.SETTING_UNREVIEW_BTN
			}
		}
	}

	self.data.mapStatus = {}
	self.data.delete_archive_flag = false
	self.data.collect_tap_flag = false
end

function lobbyDataManager:SetCurSelectedArchiveIndex(index)
    self.data.curSelectedArchiveIndex = index
end

function lobbyDataManager:GetCurSelectedArchiveIndex()
    return self.data.curSelectedArchiveIndex
end

function lobbyDataManager:SetCurSelectedArchiveData(selectedArchiveWorldId)
	self.data.curSelectedArchiveWorldId = selectedArchiveWorldId
end

function lobbyDataManager:GetCurSelectedArchiveData()
	return self.data.curSelectedArchiveWorldId
end

function lobbyDataManager:SetCurSelectedArchiveFromOwid(selectedArchiveFromOwid)
	self.data.curSelectedArchiveFromOwid = selectedArchiveFromOwid
end

function lobbyDataManager:GetCurSelectedArchiveFromOwid()
	return self.data.curSelectedArchiveFromOwid
end

function lobbyDataManager:GetArchiveListData(bForceRefresh)
	if bForceRefresh == nil or bForceRefresh == true then
		self.data.t_ArvhiveData = {}
		local num = AccountManager:getMyWorldList():getNumWorld()
		for i=1, NEW_LOBBY_ARCHIVE_MAX do
			if i <= num then
				local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
				if worldInfo then
					self.data.t_ArvhiveData[i] = {worldid=worldInfo.worldid};
				end
			else
				break
			end
		end
	end
	return self.data.t_ArvhiveData
end

function lobbyDataManager:GetMapDetailPanelUIConfig()
	return self.data.mapDetailPanelUIConfig
end

--下载地图
function lobbyDataManager:IsDownLoadMapArchive(worldInfo)
	if worldInfo.realowneruin ~= 0 and
			   worldInfo.realowneruin ~= 1 and
			   worldInfo.owneruin ~= worldInfo.realowneruin then
		return true
	end
	return false
end

--我的地图非教程地图
function lobbyDataManager:IsMyOwnMapArchive(worldInfo)
	if not (IsNewbieWorld(worldInfo.worldid) or self:IsDownLoadMapArchive(worldInfo)) then
		return true
	end
	return false
end

--我的地图未上传的地图
function lobbyDataManager:IsMyOwnUnUploadMapArchive(worldInfo)
	if not (IsNewbieWorld(worldInfo.worldid) or self:IsDownLoadMapArchive(worldInfo)) then
		if worldInfo.open == 0 and  worldInfo.openpushtype == 0 then
			return true
		end
	end
	return false
end

--未分享且没有数据
function lobbyDataManager:IsMyOwnUnUploadAndNotHasLocalDataMapArchive(worldInfo)
	if not (IsNewbieWorld(worldInfo.worldid) or self:IsDownLoadMapArchive(worldInfo)) then
		if worldInfo.open == 0 and  worldInfo.openpushtype == 3 then
			return true
		end
	end
	return false
end

--我的地图上传过的地图
function lobbyDataManager:IsMyOwnUploadedMapArchive(worldInfo)
	if not (IsNewbieWorld(worldInfo.worldid) or self:IsDownLoadMapArchive(worldInfo)) then
		if  worldInfo.open == 1 or  worldInfo.open == 2 then
			return true
		end
	end
	return false
end

--可以更新上传的
function lobbyDataManager:IsNeedUploadMapArchive(worldInfo)
	if self:IsMyOwnMapArchive(worldInfo) then
		if worldInfo.openpushtype == 2 then --暂停分享
			return true
		end
	end
	return false
end

--已经保存的地图
function lobbyDataManager:IsSavedMapArchive(worldInfo)
	if not (IsNewbieWorld(worldInfo.worldid) or self:IsDownLoadMapArchive(worldInfo)) then
		if worldInfo.open == 2 and  worldInfo.openpushtype ~= 3 then
			return true
		end
	end
	return false
end


--可以编辑的
function lobbyDataManager:IsCanEditMapArchive(worldInfo)
	if self:IsMyOwnMapArchive(worldInfo) then
		if worldInfo.worldtype == 5 or worldInfo.worldtype == 4 then --暂停分享
			return true
		end
	end
	return false
end

--更新上传
function lobbyDataManager:IsUploadedMapArchive(worldInfo)
	if worldInfo.open == 2 then
		if not if_open_mapupload_autonymcheck() or AccountSafetyCheck:MiniAutonymCheckState() then
			return true
		end
	end
	if worldInfo.open > 0 then
		if worldInfo.openpushtype == 0 then --已分享
			return true
		end
	end
	return false
end

--撤销审核
function lobbyDataManager:IsUndoCheckMapArchive(worldInfo)
	local checkwid = worldInfo.fromowid;
	if checkwid == 0 then
		checkwid = worldInfo.worldid;
	end
	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid);
	local mapAppealStatus = MapAppealStatus(checkwid)
	if worldInfo.open ~= 0 then
		if mapIsBreakLaw == 1 or mapAppealStatus == 0 then
			if worldInfo.openpushtype ~= 3 then
				return true
			end
		end
	end
	local env_ = get_game_env()
	if env_ < 10 and worldInfo.open == 1 and not IsDownloadMap(worldInfo) then
		if worldInfo.OpenSvr == 0 or worldInfo.OpenSvr == 9 then
			if worldInfo.openpushtype == 0 then
				return true
			end
		end
	end
	return false
end

function lobbyDataManager:SetMapArchiveStatus(status)
	self.data.mapStatus = status
end


function lobbyDataManager:GetMapArchiveStatus()
	return self.data.mapStatus
end

function lobbyDataManager:IsDownloadFavouriteArchiveMap(worldInfo)
	local reqHistoryMapList = GetInst("lobbyService"):GetMyFavoritesMapLists()
	for index = 1, #reqHistoryMapList  do
		if reqHistoryMapList[index] == worldInfo.fromowid or reqHistoryMapList[index] == worldInfo.owid then
			return true
		end
	end
	return false
end

function lobbyDataManager:SetDeleteMapArchiveFlag(flag)
	self.data.delete_archive_flag = flag
end

function lobbyDataManager:GetDeleteMapArchiveFlag()
	return self.data.delete_archive_flag
end

function lobbyDataManager:RequestMapArchiveInfo()
	local owids = {}
	local myMapIds = self:GetArchiveListData()
	for i = 1,#myMapIds do
		owids[i] = myMapIds[i].worldid
	end
	
	GetInst("lobbyService"):ReqMapsDataInfo(owids)
end

function lobbyDataManager:SetCollectMapArchiveFlag(type)
	self.data.collect_tap_flag = type
end

function lobbyDataManager:GetCollectMapArchiveFlag()
	return self.data.collect_tap_flag
end



