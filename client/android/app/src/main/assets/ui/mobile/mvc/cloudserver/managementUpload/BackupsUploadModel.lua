--声明
local CloudServerBackupsUploadModel = Class("CloudServerBackupsUploadModel",ClassList["UIBaseModel"])

--创建
function CloudServerBackupsUploadModel:Create(param)
    return ClassList["CloudServerBackupsUploadModel"].new(param)
end

--初始化
function CloudServerBackupsUploadModel:Init()
    self.data.BackupsInfo = {}
end

--更新可上传存档信息
function CloudServerBackupsUploadModel:UpdateBackupsInfo()
    local num = AccountManager:getMyWorldList():getNumWorld();
    self.data.BackupsInfo = {}
    for i=1, ARCHIVE_MAX do
        if i <= num then
            local worldInfo = AccountManager:getMyWorldList():getWorldDesc(i-1);
            if worldInfo and CanShowArchive(worldInfo) then
                table.insert(self.data.BackupsInfo, {index = i, info=worldInfo});
            end
        end
    end
    print("CloudServerBackupsUploadModel:UpdateBackupsInfo", self.data.BackupsInfo)
end

--获取存档信息
function CloudServerBackupsUploadModel:GetBackupsInfo()
    return self.data.BackupsInfo
end

--获取存档数量
function CloudServerBackupsUploadModel:GetBackupsNum()
    return #(self.data.BackupsInfo)
end