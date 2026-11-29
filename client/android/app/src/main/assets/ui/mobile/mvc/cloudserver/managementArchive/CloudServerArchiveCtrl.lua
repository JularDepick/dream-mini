--声明
local CloudServerArchiveCtrl = Class("CloudServerArchiveCtrl",ClassList["UIBaseCtrl"])

--创建
function CloudServerArchiveCtrl:Create(param)
	return ClassList["CloudServerArchiveCtrl"].new(param)
end

--初始化
function CloudServerArchiveCtrl:Init(param)
	self.define.archiveCount = 10
	self.define.archiveOffsetX = 0
	self.define.archiveOffsetY = 10
	self.define.archiveHeight = 109
	self.define.archiveDefaultHeight = 414

	self.define.opServerType = {
		save_backup = "save_backup",
		load_backup = "load_backup",
		get_backup_info = "get_backup_info",
		remove_backup = "remove_backup",
	}

end

--启动
function CloudServerArchiveCtrl:Start()

end

--刷新
function CloudServerArchiveCtrl:Refresh()
    self:ShowArchivePanel()
end

--重置
function CloudServerArchiveCtrl:Reset()

end

--显示容量界面数据
function CloudServerArchiveCtrl:ShowSpacePanel()
	local data = self.model:GetSpaceData()
	self.view:ShowDiskSpaceInfo(data)
end

--显示存档列表数据
function CloudServerArchiveCtrl:ShowArchiveList()
	local data = self.model:GetArchiveList()
	local select = self.model:GetSelectIndex()
	local dir = self.model:GetCurrUserArchive()
	self.view:ShowArchiveListData(data,dir)
	self.view:SetSelectArchive(select)
end

--存档设置按钮点击
function CloudServerArchiveCtrl:ArchiveSetBtnClicked()
	local id = this:GetParentFrame():GetClientID();
	self.view:ShowOperatePanel(id)
	self.model:SetSelectIndex(id)
	self.view:SetSelectArchive(id)
end

--隐藏操作界面
function CloudServerArchiveCtrl:HideOperatePanel()
	self.view.operatePanel:Hide()
	self.view.curOperatePanel:Hide()
end

--获取请求服务器参数
function CloudServerArchiveCtrl:GetReqParam(type)
	if type == nil then return end

	local typeStr = self.define.opServerType[type]
	if typeStr == nil then return end

	local param = "op="..typeStr;

	return param;

end

--显示存档界面
function CloudServerArchiveCtrl:ShowArchivePanel()

    local callback = function(ret)
        self:RespCloudServerArchive(ret)
    end

	local room_id = GetInst("UIManager"):GetCtrl("CloudServerManagement"):GetRoomId()
	if room_id == nil then return end

	self.model:SetRoomId(room_id)
    CloudServerNetMgr:OperateCloudServerArchive(room_id,"&op=get_backup_info",callback)


end

--获取存档界面数据回调
function CloudServerArchiveCtrl:RespCloudServerArchive(ret)
    if ret == nil then return end

    if ret.ret == 0 then
        self.model:SetArchiveData(ret.data)
        self:ShowSpacePanel()
        self:ShowArchiveList()

    end
end

function CloudServerArchiveCtrl:ArchiveCellClicked()
	local index = this:GetClientID()
	self.model:SetSelectIndex(index)
	self.view:SetSelectArchive(index)

end

--存档文件备份
function CloudServerArchiveCtrl:SaveBackup()
	local callback = function(ret)
		HideNoTransparentLoadLoop()
		self:RespSaveBackup(ret)
	end

	local ui_name  = "CloudServerArchiveCurMapOperateCopyBtn"
	self.view:SetOperatePanelCheckState(ui_name)

	local room_id = self.model:GetRoomId()
	if room_id == nil then return end

	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)

	if data and data.stat == 1 then
		ShowGameTips(GetS(9592))
		return
	end

	local callback2 = function(btn)
		if btn == "left" then
			ShowNoTransparentLoadLoop()
			CloudServerNetMgr:OperateCloudServerArchive(room_id,"&op=save_backup",callback)
		end
	end

	ShowBackupConfirm(data.wid, 4, GetS(9695), data.room_name, callback2)
end

function CloudServerArchiveCtrl:RespSaveBackup(ret)
	if ret == nil then return end

	if ret and ret.ret == 0 then
		ShowGameTips(GetS(4016))
		self:ShowArchivePanel()
		self:HideOperatePanel()
	else
		ns_error_msg.show( ret, 3 )
	end
end

--存档文件删除
function CloudServerArchiveCtrl:DeleteBackup()
	local ui_name  = "CloudServerArchiveMapOperateDeleteBtn"
	self.view:SetOperatePanelCheckState(ui_name)

	local callback = function(ret,file_id)
		self:RespDeleteBackup(ret,file_id)
	end

	local file_id = self.model:GetCurrBackupFileId()
	if file_id == nil or file_id <0 then return end

	local param = "&op=remove_backup&file_id="..file_id

	local room_id = self.model:GetRoomId()
	if room_id == nil then return end

	MessageBox(31, GetS(4014) .. "#n#r" .. GetS(4015), function(btn)
			if btn == 'left' then			
			else
				CloudServerNetMgr:OperateCloudServerArchive(room_id,param,callback,file_id)
			end
		end)
end

function CloudServerArchiveCtrl:RespDeleteBackup(ret,file_id)

	print(ret)
	if ret and ret.ret ==0 then
		self.model:RemoveArchiveByFileId(file_id)
		self:ShowArchiveList()
		self:HideOperatePanel()
	else
		ns_error_msg.show( ret, 3 )
	end

end

--从存档地图恢复
function CloudServerArchiveCtrl:ReductionBackup()
	local stat = 0
	-- 云服处于关闭中
	if GetInst("UIManager"):GetCtrl("CloudServerManagement") then
		stat = GetInst("UIManager"):GetCtrl("CloudServerManagement"):GetCloudServerStat()
	end
	if stat == 2 then
		return ShowGameTips(GetS(9749))
	end

	local callback = function(ret,file_id)
		self:RespReductionBackup(ret,file_id)
	end

	local ui_name  = "CloudServerArchiveMapOperateReductionBtn"
	self.view:SetOperatePanelCheckState(ui_name)

	local file_id = self.model:GetCurrBackupFileId()
	if file_id == nil or file_id <0 then return end

	local param = "&op=load_backup&file_id="..file_id

	local room_id = self.model:GetRoomId()
	if room_id == nil then return end

	local callback2 = function(btn)
		print("CloudServerArchiveCtrl:ReductionBackup2", btn)
		if btn == "left" then
			CloudServerNetMgr:OperateCloudServerArchive(room_id,param,callback,file_id)
		end
	end

	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)
	print("CloudServerArchiveCtrl:ReductionBackup", file_id, data)
	local info = {}
	info["owid"] = data.wid
	info["name"] = data.file_bak_url_list[file_id].room_name
	ShowBackupRestoreConfirm(info, 4, callback2, 9702);
end

function CloudServerArchiveCtrl:RespReductionBackup(ret,file_id)
	print(ret)

	if ret and ret.ret ==0 then
		self.model:ReductionCurrMapByFileId(file_id)
		self:ShowArchiveList()
		self:HideOperatePanel()
		ShowGameTips(GetS(4018))
	else
		ns_error_msg.show( ret, 3 )
	end

end

--存档地图重命名
function CloudServerArchiveCtrl:RenameArchiveMap(new_name)
	local callback = function(ret,data)
		self:RespRenameArchiveMap(ret,data)
	end

	if CheckFilterString(new_name) then
		ShowGameTips(GetS(121),3)
		return
	end

	local file_id = self.model:GetCurrBackupFileId()
	if file_id == nil or file_id <0 then return end

	local room_name = new_name
	local param = "&op=change_backup_info&file_id="..file_id.."&room_name=".. url_encode(room_name)

	local data ={
		file_id = file_id,
		room_name = room_name,
	}

	local room_id = self.model:GetRoomId()
	if room_id == nil then return end

	CloudServerNetMgr:OperateCloudServerArchive(room_id,param,callback,data)
end

function CloudServerArchiveCtrl:RespRenameArchiveMap(ret,data)

	print(ret)
	if ret and ret.ret == 0 then
		self.model:RenameBackupMapName(data.file_id,(data.room_name));
		self:ShowArchiveList()
		self:HideOperatePanel()
		self:CloseRenameBtnClicked()
	end
end

function CloudServerArchiveCtrl:CloseRenameBtnClicked()
	self.view:CloseRenamePanel()
end

function CloudServerArchiveCtrl:OpenRenamePanel()

	local ui_name  = "CloudServerArchiveMapOperateRenameBtn"
	self.view:SetOperatePanelCheckState(ui_name)

	self.view:OpenRenamePanel()
end

function CloudServerArchiveCtrl:ConfirmBtnClicked()
	local new_name = self.view:GetBackupNewName()
	self:RenameArchiveMap(new_name)

end

function CloudServerArchiveCtrl:DownloadMap()
	local ui_name  = "CloudServerArchiveMapOperateDownloadBtn"
	self.view:SetOperatePanelCheckState(ui_name)

	local room_id = self.model:GetRoomId()

	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)
	local wid = data.wid
	
	--刷新下载按钮状态 提示下载tips
	self.view:SetDownloadMapBtnState(true)
	ShowGameTips(GetS(12602))

	local desc = AccountManager:findWorldDesc(wid)
	print("CloudServerArchiveCtrl:DownloadMap", desc)
	if desc  then
		--备份逻辑
		local num = self:GetLobbyCloudServerBackupNum(wid)
		if num >=3 then
			ShowGameTips(GetS(9711))
			return
		end
		self:DownloadCloudServerBackupZipFile()
	else
		--直接下载
		self:DownloadCloudServerArchiveZipFile()
	end

	self:HideOperatePanel()
end

--下载备份地图到原游戏备份目录
function CloudServerArchiveCtrl:DownloadCloudServerBackupZipFile()
	--下载文件
	local backupData = self.model:GetCurrArchiveBackupData()
	if backupData == nil then return end

	local url = backupData.url_root ..backupData.zip_path

	local room_id = self.model:GetRoomId()
	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)

	local wid_ = data.wid
	local dir_      = "data/backups/w" .. wid_.."/"
	local temp_dir_ = "data/backups/w" .. wid_.."/temp/"
	local des_file_ = "data/backups/w" .. wid_ .. "/temp/w" .. wid_..".zip"

	local userdata = {
		wid_ =wid_,
		room_id = room_id,
		room_name_ = data.room_name,
		dir_ = dir_,
		des_file_ = des_file_,
		temp_dir_ = temp_dir_,
	}

	if not gFunc_isStdioDirExist(dir_) then
		gFunc_makeStdioDir(dir_)
	end


	if gFunc_isStdioDirExist(temp_dir_) then
		gFunc_deleteStdioDir(temp_dir_)
	end
	gFunc_makeStdioDir(temp_dir_)

	local callback = function(ret)
		self:DownloadCloudServerBackupZipFileOK(ret)
	end

	local progress_callback = function(progress)
		self:ShowDownloadMapProgress(progress)
	end

	local download_data = {
		file_id = self.model:GetCurrBackupFileId(),
		index = self.model:GetSelectIndex(),
		room_id = self.model:GetRoomId(),
		key = data._k_,
	}
	self.model:SetDownloadMapData(download_data)
	self.model:SetDownloadMapState(true)
	self.model:SetDownloadMapProgress(1)

	ns_http.func.downloadFile(url,des_file_,nil,callback,userdata,progress_callback)
end

--设置地图下载进度显示
function CloudServerArchiveCtrl:ShowDownloadMapProgress(progress)

	local download_state = self.model:GetDownloadMapState()

	if self.view.main:IsShown() == false or download_state == false then return end

	local file_id = self.model:GetCurrBackupFileId()
	local index = self.model:GetSelectIndex()
	local room_id = self.model:GetRoomId()
	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)
	local key = data._k_

	local download_data = self.model:GetDownloadMapData()

	--隐藏下载UI
	if download_data == nil then
		self.view:SetProgressText(false,0,-1)
		return
	end

	if file_id ~= download_data.file_id or index ~= download_data.index or
			room_id ~= download_data.room_id or key ~= download_data.key then

		--隐藏下载UI
		self.view:SetProgressText(false,0,-1)
		return
	end

	self.model:SetDownloadMapProgress(progress)

	if progress > 99 then
		download_state = false
	end

	self.model:SetDownloadMapState(download_state)
	-- self.view:SetProgressText(false,0,-1)
	self.view:SetProgressText(download_state,progress,download_data.index)
end

function CloudServerArchiveCtrl:DownloadCloudServerBackupZipFileOK(ret)
	print("CloudServerArchiveCtrl:DownloadCloudServerBackupZipFileOK", ret)
	if ret == nil then return end
	self.view:SetProgressText(false,0,-1)

	if  CSOWorld.unzipFile2StdioDir then
		local ret_ = CSOWorld:unzipFile2StdioDir( ret.des_file_, ret.temp_dir_ );
		if  ret_ ~= 0 then
			return ret_
		else
			if gFunc_isStdioFileExist(ret.des_file_) then
				gFunc_deleteStdioFile(ret.des_file_)
			end

			self:HideOperatePanel()
			self.view:SetDownloadMapBtnState(false)
			--打包备份文件
			if  CSOWorld.createCloudServerBackup then
				local ret_create = CSOWorld:createCloudServerBackup(ret.wid_,"data/backups/w" .. ret.wid_.."/temp",ret.room_name_, ret.room_id)
				if ret_create then
					print("备份租赁服存档成功了")
					self.view:SetDownloadMapBtnState(false)
					MessageBox(37, GetS(9696), function (btn)
						if btn and btn == "right" then
							self:ToMapLobbyFrame(ret.wid_, 1)
						end
						end)
				else
					print("打包备份失败")
				end
			end
			if gFunc_isStdioDirExist(ret.temp_dir_) then
				gFunc_deleteStdioDir(ret.temp_dir_)
			end
		end
	else
		return 99
	end
end

--下载备份地图到本地
function CloudServerArchiveCtrl:DownloadCloudServerArchiveZipFile()
	--下载文件
	local backupData = self.model:GetCurrArchiveBackupData()
	if backupData == nil then return end

	local url = backupData.url_root ..backupData.zip_path

	local room_id = self.model:GetRoomId()
	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfoByRoomid(room_id)

	local wid_ = data.wid
	local dir_      = "data/w" .. wid_.."/"
	local des_file_ = "data/w" .. wid_ .. "/w" .. wid_..".zip"

	local userdata = {
		wid_ =wid_,
		room_id = room_id,
		dir_ = dir_,
		des_file_ = des_file_,
	}

	if not gFunc_isStdioDirExist(dir_) then
		gFunc_deleteStdioDir(dir_)

	end
	gFunc_makeStdioDir(dir_)

	local callback = function(ret)
		self:DownloadCloudServerArchiveZipFileOK(ret)
	end

	local progress_callback = function(progress)
        self:ShowDownloadMapProgress(progress)
    end

    local download_data = {
		file_id = self.model:GetCurrBackupFileId(),
		index = self.model:GetSelectIndex(),
		room_id = self.model:GetRoomId(),
		key = data._k_,
	}
    self.model:SetDownloadMapData(download_data)
	self.model:SetDownloadMapState(true)
    self.model:SetDownloadMapProgress(1)

	ns_http.func.downloadFile(url,des_file_,nil,callback,userdata, progress_callback)
end

--将下载下来地图zip解压
function CloudServerArchiveCtrl:DownloadCloudServerArchiveZipFileOK(ret)
	print("CloudServerArchiveCtrl:DownloadCloudServerArchiveZipFileOK1", ret)

	local dir_      = ret.dir_
	local des_file_ = ret.des_file_

	if  CSOWorld.unzipFile2StdioDir then
		local ret_ = CSOWorld:unzipFile2StdioDir( des_file_, dir_ );
		print("CloudServerArchiveCtrl:DownloadCloudServerArchiveZipFileOK2", ret_)
		if  ret_ ~= 0 then
			return ret_
		else
			if gFunc_isStdioFileExist(des_file_) then
				gFunc_deleteStdioFile(des_file_)
			end

			self:HideOperatePanel()
			--TODO 更新地图列表数据
			CSMgr:cloudServerReloadOwDesc(ret.wid_, ret.room_id);
			self.view:SetDownloadMapBtnState(false)
			MessageBox(37, GetS(9696), function (btn)
				if btn and btn == "right" then
					self:ToMapLobbyFrame(ret.wid_)
				end
				end)
		end
	else
		return 99
	end
end

--[[跳转到存档界面 
type 是否打开备份界面云备份 1打开 0不打开
]]
function CloudServerArchiveCtrl:ToMapLobbyFrame(wid, type)
	GetInst("UIManager"):GetCtrl("CloudServerManagement"):CloseManagementPanel()
	GetInst("UIManager"):GetCtrl("CloudServerLobby"):CloseCloudServerLobby()
	-- MiniLobbyFrameCenterLocalMap_OnClick()
	JumpToLocalMap()--mark by hfb for new minilobby 不要埋点
	
	local index = GetIndexForWorldId(wid)
	if index then
		--动态布局 需要 设置窗口滑动到存档条位置 
		SetDefaultArchiveBtn(index)
		threadpool:work(function()	
			--这里需要等待下 滑到 刷新需要时间
			threadpool:wait(1)
			if wid and type == 1 then
				ShowWorldBackupFrame(wid)
				WorldBackupFrameCloudServerBackupBtn_OnClick()
			else
				ArchiveContent_OnClick(getglobal(getglobal("ArchiveBox"):cellAtIndex(index-1):GetName() .. "SlidingFrameContent"))
			end
			end)
	end
end

function CloudServerArchiveCtrl:GetLobbyCloudServerBackupNum(wid)
	local num = 0
	CSOWorld:loadWorldBackupInfos(wid);
	for i=1,CSOWorld:getWorldBackupInfoNum() do
		local info = CSOWorld:getWorldBackupInfo(i-1);
		if  info.isCloudServerBackup then
			num = num + 1;
		end
	end

	return num
end

function CloudServerArchiveCtrl:OpenDilatationView()
	if true then
		ShowGameTips(GetS(3479))
		return 
	end

	GetInst("UIManager"):Open("CloudServerDilatation");
end

function CloudServerArchiveCtrl:OpenUploadView()
	if true then
		ShowGameTips(GetS(3479))
		return 
	end

	GetInst("UIManager"):Open("CloudServerBackupsUpload");
end