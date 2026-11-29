--声明
local ResourceCenterMoveFileModel = Class("ResourceCenterMoveFileModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterMoveFileModel:Create(param)
	return ClassList["ResourceCenterMoveFileModel"].new(param)
end

--初始化
function ResourceCenterMoveFileModel:Init()
end

--刷新资源数据
function ResourceCenterMoveFileModel:ReloadResources( ... )
	self.define.current_show_resources = self.data.incomingParam.resourceData
end
