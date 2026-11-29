--声明
local TriggerStoreModel = Class("TriggerStoreModel",ClassList["UIBaseModel"])

--创建
function TriggerStoreModel:Create(param)
	return ClassList["TriggerStoreModel"].new(param)
end

--初始化
function TriggerStoreModel:Init()
	self.data.curStoreSkuList={}		--玩家商城商品表,所有的

	self.data.curStoreGroupTypList={}	--所有的商品分类情况
	self.data.curSelectPropType=1		--当前玩家选择了哪个分类

	self.data.curDeveloperPropList={}	--当前选中的分类的所有商品
	self.data.curUserClickPropNumber=0	--用当前选中的商品下标

	self.data.curStoreGroupTypeMap={}		--[GroupID, StoreGroupType]

	print("TriggerStoreModel:Init")
end
--初始化
function TriggerStoreModel:Reset()
	self.data.curUserClickPropNumber=0
	self.data.curSelectPropType=1
	print("TriggerStoreModel:Reset")
end
-----------------------------------------------------------------------------------
function TriggerStoreModel:SetStoreSkuList(StoreSkuList)
	self.data.curStoreSkuList = StoreSkuList
end
function TriggerStoreModel:GetStoreSkuList()
	return self.data.curStoreSkuList
end

function TriggerStoreModel:SetDeveloperPropList(DeveloperPropList)
	self.data.curDeveloperPropList = DeveloperPropList
end
function TriggerStoreModel:GetDeveloperPropList()
	return self.data.curDeveloperPropList
end

function TriggerStoreModel:SetUserClickPropNumber(UserClickPropNumber)
	self.data.curUserClickPropNumber = UserClickPropNumber
end
function TriggerStoreModel:GetUserClickPropNumber()
	return self.data.curUserClickPropNumber
end

function TriggerStoreModel:SetSelectPropType(SelectPropType)
	self.data.curSelectPropType = SelectPropType
end
function TriggerStoreModel:GetSelectPropType()
	return self.data.curSelectPropType
end

function TriggerStoreModel:SetStoreGroupTypList(StoreGroupTypList)
	self.data.curStoreGroupTypList = StoreGroupTypList
end
function TriggerStoreModel:GetStoreGroupTypList()
	return self.data.curStoreGroupTypList
end

function TriggerStoreModel:SetStoreGroupTypeMap(StoreGroupTypeMap)
	self.data.curStoreGroupTypeMap = StoreGroupTypeMap
end
function TriggerStoreModel:GetStoreGroupTypeMap()
	return self.data.curStoreGroupTypeMap
end