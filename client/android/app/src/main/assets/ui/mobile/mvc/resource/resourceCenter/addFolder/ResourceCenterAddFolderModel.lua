--声明
local ResourceCenterAddFolderModel = Class("ResourceCenterAddFolderModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterAddFolderModel:Create(param)
	return ClassList["ResourceCenterAddFolderModel"].new(param)
end

--初始化
function ResourceCenterAddFolderModel:Init()
end

--读取传进来的名字
function ResourceCenterAddFolderModel:getIncomeName( ... )
	local data = self.data.incomingParam
	return data.name or "new"
end
