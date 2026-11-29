--声明
local ExternalRecommendModel = Class("ExternalRecommendModel",ClassList["UIBaseModel"])

--创建
function ExternalRecommendModel:Create(param)
	return ClassList["ExternalRecommendModel"].new(param)
end

--初始化
function ExternalRecommendModel:Init()
	self.data.currentMap=nil
	self.data.incomingParam=nil
end

--获取当前的地图信息
function ExternalRecommendModel:GetCurrentMap()
	if not self.data.currentMap then
		print("当前快手推荐页地图信息为空")
	end
	return self.data.currentMap
end

--设置当前的地图信息(第一次打开或者刷新时设置)
function ExternalRecommendModel:SetCurrentMap(map)
	if not map then
		print("传入的快手推荐页地图信息为空")
	end
	self.data.currentMap = map
end

--清理当前的地图信息，
--(因为页面是重复利用的，避免第一次进入时的地图信息缓存之后，第二次进入未请求到数据导致使用旧的数据)
function ExternalRecommendModel:ResetCurrentMap()
	self.data.currentMap = nil
end

--获取页面打开时传入的参数
function ExternalRecommendModel:GetParam()
	if not self.data.incomingParam then
		print("参数为空")
	end
	return self.data.incomingParam
end

--设置获取页面打开时传入的参数
function ExternalRecommendModel:SetParam(param)
	if not param then
		print("参数为空")
	end
	self.data.incomingParam = param
end

--清理页面打开时传入的参数
function ExternalRecommendModel:ResetParam()
	self.data.incomingParam = nil
end
