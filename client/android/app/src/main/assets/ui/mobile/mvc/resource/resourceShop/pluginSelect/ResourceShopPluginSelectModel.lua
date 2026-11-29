--声明
local ResourceShopPluginSelectModel = Class("ResourceShopPluginSelectModel",ClassList["UIBaseModel"])

--创建
function ResourceShopPluginSelectModel:Create(param)
	return ClassList["ResourceShopPluginSelectModel"].new(param)
end

--初始化
function ResourceShopPluginSelectModel:Init()
	--插件包列表
	self.data.list = {}

end

--加载插件包数据
function ResourceShopPluginSelectModel:LoadDataList()
	local list = GetInst("ResourceDataManager"):GetPluginPackageListForShopItem() or {}
	self.data.list = list
end

--获取插件包数据
function ResourceShopPluginSelectModel:GetDataList()
	return self.data.list
end

--根据index获取插件包信息数据
function ResourceShopPluginSelectModel:GetDataByIndex(index)
	return self.data.list[index]
end