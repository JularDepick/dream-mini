--声明
local ResourceCenterImportModelModel = Class("ResourceCenterImportModelModel",ClassList["UIBaseModel"])

--创建
function ResourceCenterImportModelModel:Create(param)
	return ClassList["ResourceCenterImportModelModel"].new(param)
end

--初始化
function ResourceCenterImportModelModel:Init()
	--modelView的数据
	self.data.modelViewData = {
		yawAngle = 0,
		pitchAngle = 0,
		cameraX = 0,
		cameraY = 0,
		cameraZ = 0,
		rotateDir = "",
		modelScale = 1.0,
		viewAngle = 0,
	}
end

--读取传进来的名字
function ResourceCenterImportModelModel:getIncomeName( ... )
	local data = self.data.incomingParam
	return data.name or "new"
end

--ModelView的数据
function ResourceCenterImportModelModel:GetModelViewData()
	return self.data.modelViewData
end
function ResourceCenterImportModelModel:SetModelViewData(viewData)
	self.data.modelViewData = viewData
end
