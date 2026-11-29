--声明
local CloudServerArchiveModel = Class("CloudServerArchiveModel",ClassList["UIBaseModel"])

--创建
function CloudServerArchiveModel:Create(param)
    return ClassList["CloudServerArchiveModel"].new(param)
end

--初始化
function CloudServerArchiveModel:Init()
    self.data.archiveList = {
        --{ create_time="1573614287", file_id = 0,label = 0,room_name = "魔王德博拉的玩法",size = 16217, thumbnail = "http://indevelop.mini1.cn:8080/map/1/room_time/a1c117450938c1db2f99d69b54405034.webp_" ,url_root = "http://indevelop.mini1.cn:8071/dzip/",zip_path="mini734577505_1/data/w31341110936417_0.zip" }

    }

    self.data.dir ={
        --{ create_time="1573614287", label = 0,room_name = "魔王德博拉的玩法",size = 16217, thumbnail = "http://indevelop.mini1.cn:8080/map/1/room_time/a1c117450938c1db2f99d69b54405034.webp_" , }
    }

    self.data.indexToFileId={
        --ui索引映射备份id
    }

    self.data.selectIndex = 1
    self.data.spaceData = {
        totalSpace = 1024,
        useSpace = 60,
    },

    self.data.room_id
    self.data.download = {
        downloading = false,
        progress = 0,
        download_data = {
            file_id = -1,
            index = -1,
            room_id = -1,
            key = -1,
        },
    }

end

--获取正在使用的存档数据
function CloudServerArchiveModel:GetCurrUserArchive()
    return self.data.dir
end

--获取存档列表数据
function CloudServerArchiveModel:GetArchiveList()
    return self.data.archiveList
end

--获取当前选择的索引
function CloudServerArchiveModel:GetSelectIndex()
    return self.data.selectIndex
end

--设置当前选择的索引
function CloudServerArchiveModel:SetSelectIndex(index)
    self.data.selectIndex = index
end

--获取当前的存档索引
function CloudServerArchiveModel:GetCurrBackupFileId()
    local selectIndex = self:GetSelectIndex()
    if selectIndex == nil or selectIndex<=0 then return end

    if self.data.indexToFileId == nil then return end
    local file_id =self.data.indexToFileId[selectIndex]

    return file_id

end

--获取空间的数据
function CloudServerArchiveModel:GetSpaceData()
    return self.data.spaceData;
end

--设置空间的数据
function CloudServerArchiveModel:SetSpaceData(userdata,totalData)

    if userdata then
        self.data.spaceData.useSpace =  userdata/1048576 or 0
    end
    if totalData then
        self.data.spaceData.totalSpace = totalData or 1024
    end
end

--设置存档数据
function CloudServerArchiveModel:SetArchiveData(data)
    if data == nil then return end

    local index = 0

    self.data.archiveList = {}
    self.data.dir = nil
    local isUse = false
    local allSize = 0

    if data["dir"] ~= nil then
        self.data.dir= data["dir"]
        self.data.dir.isUse = true
        isUse = true
        index=index+1
        self.data.indexToFileId[index]=-1
        allSize = allSize+ data["dir"].size
    end

    for i = 0,3 do
        if data[i] ~= nil then
            index = index + 1;
            self.data.archiveList[i] = data[i]
            self.data.indexToFileId[index] = data[i].file_id
            if isUse == false and data[i].file_id ==0 then
                self.data.archiveList[i].isUse = true;
            else
                self.data.archiveList[i].isUse = false;
            end
            allSize = allSize+ data[i].size
        end
    end

    self:SetSpaceData(allSize)
end

--移除存档数据
function CloudServerArchiveModel:RemoveArchiveByFileId(file_id)
    if file_id == nil or file_id<0 then return end

    self.data.archiveList[file_id] = nil

    for k,v in pairs(self.data.indexToFileId) do
        if v == file_id then
            table.remove(self.data.indexToFileId,k)
            break
        end
    end

    self.data.selectIndex = 1

end

--从备份文件中恢复
function CloudServerArchiveModel:ReductionCurrMapByFileId(file_id)
    if file_id == nil or file_id<0 then return end

    local backupData = self.data.archiveList[file_id]
    if backupData == nil then return end

    self.data.dir = {
        create_time=backupData.create_time,
        label = backupData.label,
        room_name = backupData.room_name,
        size = backupData.size,
        thumbnail = backupData.thumbnail ,
    }
end

--获取当前地图数据
function CloudServerArchiveModel:GetCurrArchiveBackupData()
    local file_id = self:GetCurrBackupFileId()

    local backupData = self.data.archiveList[file_id]

    return backupData



end

--备份存档地图名字修改
function CloudServerArchiveModel:RenameBackupMapName(file_id,name)
    if name == nil or file_id == nil or file_id <0 then return end

    local backupData = self.data.archiveList[file_id]
    if backupData == nil then return end

    backupData.room_name = name
end

--设置roomId
function CloudServerArchiveModel:SetRoomId(roomId)
    self.data.room_id = roomId
end



--获取roomId
function CloudServerArchiveModel:GetRoomId()
    return self.data.room_id
end

function CloudServerArchiveModel:SetDownloadMapState(state)
    self.data.download.downloading = state
end

function CloudServerArchiveModel:GetDownloadMapState()
    return self.data.download.downloading
end

function CloudServerArchiveModel:SetDownloadMapData(data)
    self.data.download.download_data = data
end

function CloudServerArchiveModel:GetDownloadMapData()
    return  self.data.download.download_data
end

function CloudServerArchiveModel:SetDownloadMapProgress(progress)
    self.data.download.progress = progress
end

function CloudServerArchiveModel:GetDownloadMapProgress()
    return self.data.download.progress
end

