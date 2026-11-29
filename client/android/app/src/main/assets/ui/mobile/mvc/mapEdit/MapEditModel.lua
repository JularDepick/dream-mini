--声明
local MapEditModel = Class("MapEditModel",ClassList["UIBaseModel"])

--创建
function MapEditModel:Create(param)
	return ClassList["MapEditModel"].new(param)
end

--初始化
function MapEditModel:Init()
	self.data.mapEditParam = {}
	self.data.brashPropInfo = {}
	self.data.curAreaMoveParamInfo = {}
	--当前模式下填充的方块id
	self.data.curfillerIdS = {}
end

--初始化地图编辑参数
function MapEditModel:InitMapEditParam(param)
	self.data.mapEditParam = {}
	self.data.mapEditParam.editMode = param.editMode 
	self.data.mapEditParam.shapeType = param.shapeType
	self.data.mapEditParam.handleType = param.handleType
	self.data.mapEditParam.extraParam = {}
	self.data.mapEditParam.extraParam.length = param.extraParam.length
	self.data.mapEditParam.extraParam.width = param.extraParam.width
	self.data.mapEditParam.extraParam.height = param.extraParam.height
	self.data.mapEditParam.extraParam.radius = param.extraParam.radius
	self.data.mapEditParam.extraParam.isSolid = param.extraParam.isSolid
	self.data.mapEditParam.extraParam.scale = param.extraParam.scale
	self.data.mapEditParam.extraParam.isContinue = param.extraParam.isContinue
	self.data.mapEditParam.extraParam.dir = param.extraParam.dir
	self.data.mapEditParam.extraParam.fillerId = param.extraParam.fillerId
	self.data.mapEditParam.extraParam.replaceId = param.extraParam.replaceId
	self.data.mapEditParam.extraParam.distance = param.extraParam.distance
	self.data.mapEditParam.extraParam.offsetX = param.extraParam.offsetX
	self.data.mapEditParam.extraParam.offsetY = param.extraParam.offsetY
	self.data.mapEditParam.extraParam.offsetZ = param.extraParam.offsetZ
	self.data.mapEditParam.extraParam.rotateAngle = param.extraParam.rotateAngle
	self.data.mapEditParam.extraParam.isOnlyFillAtmosphere = param.extraParam.isOnlyFillAtmosphere
	self.data.mapEditParam.extraParam.pointplaneDir = param.extraParam.pointplaneDir
end

--选择形状切换时清空设置的参数
function MapEditModel:ClearExtraParam()
	self.data.mapEditParam = {}
	self.data.mapEditParam.editMode = 0
	self.data.mapEditParam.shapeType = 0
	self.data.mapEditParam.handleType = 0
	self.data.mapEditParam.extraParam = {}
	self.data.mapEditParam.extraParam.length = 0
	self.data.mapEditParam.extraParam.width = 0
	self.data.mapEditParam.extraParam.height = 0
	self.data.mapEditParam.extraParam.radius = 0
	self.data.mapEditParam.extraParam.isSolid = false
	self.data.mapEditParam.extraParam.scale = 0
	self.data.mapEditParam.extraParam.isContinue = false
	self.data.mapEditParam.extraParam.dir = 0
	self.data.mapEditParam.extraParam.fillerId = 0
	self.data.mapEditParam.extraParam.replaceId = 0
	self.data.mapEditParam.extraParam.distance = 0
	self.data.mapEditParam.extraParam.offsetX = 0
	self.data.mapEditParam.extraParam.offsetY = 0
	self.data.mapEditParam.extraParam.offsetZ = 0
	self.data.mapEditParam.extraParam.rotateAngle = 0
	self.data.mapEditParam.extraParam.isOnlyFillAtmosphere = false
	self.data.mapEditParam.extraParam.pointplaneDir = 0

	self.data.curfillerIdS = {}
end

--组织参数
function MapEditModel:OrganizeEditParam(param)
	if param then 
		self.data.tmpMapEditParam = param
	else
		param = self.data.tmpMapEditParam
	end 
	if param then
		param.editMode = self.data.mapEditParam.editMode
		param.shapeType = self.data.mapEditParam.shapeType
		param.handleType = self.data.mapEditParam.handleType
		if param.editMode == MAP_EDIT_MODE_BRUSH then
			param.extraParam.length = self.data.mapEditParam.extraParam.length
			param.extraParam.width = self.data.mapEditParam.extraParam.width
			param.extraParam.height = self.data.mapEditParam.extraParam.height
		end
		param.extraParam.radius = self.data.mapEditParam.extraParam.radius
		param.extraParam.isSolid = self.data.mapEditParam.extraParam.isSolid
		param.extraParam.scale = self.data.mapEditParam.extraParam.scale
		param.extraParam.isContinue = self.data.mapEditParam.extraParam.isContinue
		param.extraParam.dir = self.data.mapEditParam.extraParam.dir
		param.extraParam.fillerId = self.data.mapEditParam.extraParam.fillerId
		param.extraParam.replaceId = self.data.mapEditParam.extraParam.replaceId
		param.extraParam.distance = self.data.mapEditParam.extraParam.distance
		param.extraParam.offsetX = self.data.mapEditParam.extraParam.offsetX
		param.extraParam.offsetY = self.data.mapEditParam.extraParam.offsetY
		param.extraParam.offsetZ = self.data.mapEditParam.extraParam.offsetZ
		param.extraParam.rotateAngle = self.data.mapEditParam.extraParam.rotateAngle
		param.extraParam.isOnlyFillAtmosphere = self.data.mapEditParam.extraParam.isOnlyFillAtmosphere
		param.extraParam.pointplaneDir = self.data.mapEditParam.extraParam.pointplaneDir
	end
end

--设置默认参数
function MapEditModel:SetDefaultParam()
	self:InitBrashPropInfo()
	local param = self:GetMapEditParam()
	param.editMode = MAP_EDIT_MODE_BRUSH
	param.extraParam.fillerId = self.define.brushModeSelectConfig.blockid
	param.extraParam.distance = self.define.adjustmentBarConfig.distanceMin
	param.extraParam.offsetX = 0
	param.extraParam.offsetY = 0
	param.extraParam.offsetZ = 0
	self:SetMapEditParam(param, false)
end

--获取地图编辑参数
function MapEditModel:GetMapEditParam()
	if not self.data.mapEditParam then
		local param = MapEditManager:GetCurEditParam()
		self:InitMapEditParam(param)
	end
	return self.data.mapEditParam
end

--设置地图编辑参数
function MapEditModel:SetMapEditParam(param, isUpBPInfo)
	self.data.mapEditParam = param
	--print("MapEditModel:SetMapEditParam1", param)
	--print("MapEditModel:SetMapEditParam2", self.data.brashPropInfo)
	if isUpBPInfo ~= false and param.shapeType and self.data.brashPropInfo[param.shapeType] then
		local curType = self.define.brushModeSelectConfig.type[param.shapeType]
		for k, v in pairs(self.define.brushModeSelectConfig.defaultParam[curType]) do
			if k and type(v)=='table' and v.type then
				local curTypeValue = v.type
				self.data.brashPropInfo[param.shapeType][curTypeValue] = param.extraParam[curTypeValue]
			end
		end
	end
end

--根据c++枚举获取string类型value
function MapEditModel:GetValueByEnum(curType)
	return self.define.brushModeSelectConfig.type[curType] or self.define.brushModeSelectConfig.type[1]
end

--根据string类型value获取c++枚举
function MapEditModel:GetEnumByValue(curTypeStr)
	local switch = {
		cube = MAP_EDIT_SHAPE_TYPE_CUBE,
		cylinder = MAP_EDIT_SHAPE_TYPE_CYLINDER,
		sphere = MAP_EDIT_SHAPE_TYPE_SPHERE,
		planeQuadrilateral = MAP_EDIT_SHAPE_TYPE_QUADRANGLE,
		planeCircle = MAP_EDIT_SHAPE_TYPE_CIRCULAR,
		twoPointConnection = MAP_EDIT_SHAPE_TYPE_POINTLINE,
		twoPointContinuousPlane = MAP_EDIT_SHAPE_TYPE_POINTPLANE,
	}
	return switch[curTypeStr] or switch[1]
end

--初始化笔刷各形状信息
function MapEditModel:InitBrashPropInfo()
	print("MapEditModel:InitBrashPropInfo")
	local default = self.define.brushModeSelectConfig.defaultParam
	
	self.data.brashPropInfo = {
		[MAP_EDIT_SHAPE_TYPE_CUBE] = {
			length = default.cube.bar1.minVal,	--长
			width = default.cube.bar2.minVal,	--宽
			height = default.cube.bar3.minVal,	--高
			isSolid = false,	--是否实心
		},

		[MAP_EDIT_SHAPE_TYPE_CYLINDER] = {
			radius = default.cylinder.bar1.minVal,	--半径
			width = 0,	--宽
			height = default.cylinder.bar2.minVal,	--高
			isSolid = false,	--是否实心
		},

		[MAP_EDIT_SHAPE_TYPE_SPHERE] = {
			radius = default.sphere.bar1.minVal,	--半径
			width = 0,	--宽
			height = 0,	--高
			isSolid = false,	--是否实心
		},

		[MAP_EDIT_SHAPE_TYPE_QUADRANGLE] = {
			length = default.planeQuadrilateral.bar1.minVal,	--长
			width = default.planeQuadrilateral.bar2.minVal,	--宽
			height = 0,	--高
		},

		[MAP_EDIT_SHAPE_TYPE_CIRCULAR] = {
			radius = default.planeCircle.bar1.minVal,	--半径
			width = 0,	--宽
			height = 0,	--高
		},

		[MAP_EDIT_SHAPE_TYPE_POINTLINE] = {
			length = default.planeCircle.bar1.minVal,	--长
			width = 0,	--宽
			height = 0,	--高
			isContinue = false,	--是否连续
		},

		[MAP_EDIT_SHAPE_TYPE_POINTPLANE] = {
			--view里面依赖dpointplaneDir这个字段判断，两点连面模式
			pointplaneDir = MAP_EDIT_DIR_X,  --X轴模式
		},
	}
end

--获取笔刷各形状信息
function MapEditModel:GetBrashPropInfo(ptype)
	if #self.data.brashPropInfo <= 0 then
		self:InitBrashPropInfo()
	end

	local curType = self:GetEnumByValue(ptype)
	return self.data.brashPropInfo[curType]
end

--[[
	brashPropInfo:单个形状的数据
]]
function MapEditModel:PropInfoConversionMapEditParam(brashPropInfo)
	if brashPropInfo then
		local mapParam = self:GetMapEditParam()
		for k, v in pairs(brashPropInfo) do
			mapParam.extraParam[k] = v;
		end
		self:SetMapEditParam(mapParam, false)
	end
end

--[[
	curType:枚举类型type
	key:self.define.brushModeSelectConfig.defaultParam每种形状的key
]]
function MapEditModel:GetCurParamValue(curType, key)
	local curTypeStr = self:GetValueByEnum(curType)
	local paramInfo = self.define.brushModeSelectConfig.defaultParam[curTypeStr]
	if type(paramInfo) == 'table' and paramInfo[key] and paramInfo[key].type then
		return paramInfo[key].type
	end
	return nil
end

--保存当前模式的选择的填充方块id
function MapEditModel:SetCurFillerId(blockid, mode)
	if blockid and mode then
		self.data.curfillerIdS[mode] = blockid
	end
end

--获取当前模式的选择的填充方块id
function MapEditModel:GetCurFillerId(mode)
	if mode and self.data.curfillerIdS[mode] then
		return self.data.curfillerIdS[mode]
	end
	return self.define.brushModeSelectConfig.blockid
end