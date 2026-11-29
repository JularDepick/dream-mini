--声明
local ShopItemModel = Class("ShopItemModel",ClassList["UIBaseModel"])

--创建
function ShopItemModel:Create(param)
	return ClassList["ShopItemModel"].new(param)
end

--初始化
function ShopItemModel:Init()
	self.data.propList = {}; --道具列表
	self.data.BuyItemIndex = 0;
	self:LoadPropList();
end

function ShopItemModel:LoadPropList()
	self.data.propList = {};
	local num = DefMgr:getStorePropNum();
	for i=1, num do
		local propDef = DefMgr:getStorePropByIndex(i-1);
		local alreadyNum = AccountManager:getAccountData():getAlreadyBuyNum(propDef.PurchaseLimitID);
		if propDef and (propDef.PurchaseLimitID <= 0 or alreadyNum < propDef.BuyNum) then
			table.insert(self.data.propList, propDef);
		end
	end
end

function ShopItemModel:PropList()
	return self.data.propList;
end

function ShopItemModel:PropDef(index)
	if self.data.propList[index] then
		return self.data.propList[index];
	else
		return nil;
	end
end

function ShopItemModel:GetBuyItemIndex()
	return self.data.BuyItemIndex;
end

function ShopItemModel:SetBuyItemIndex(index)
	self.data.BuyItemIndex = index;
end