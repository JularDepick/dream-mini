--声明
local ShopSkinDisplayModel = Class("ShopSkinDisplayModel",ClassList["UIBaseModel"])

--创建
function ShopSkinDisplayModel:Create(param)
	return ClassList["ShopSkinDisplayModel"].new(param)
end

--初始化
function ShopSkinDisplayModel:Init()
	self.data.isChanging = false
	self.data.isChanged = false
	self.data.changeId = 0
	self.data.changingTick = 0
	self.data.isSpliting = false
	self.data.isSplited = false
end

function ShopSkinDisplayModel:IsChanged()
	return self.data.isChanged
end
function ShopSkinDisplayModel:SetChanged(isChanged)
	self.data.isChanged = isChanged
end

function ShopSkinDisplayModel:GetChangeId()
	return self.data.changeId
end
function ShopSkinDisplayModel:SetChangeId(changeId)
	self.data.changeId = changeId
end

function ShopSkinDisplayModel:IsChanging()
	return self.data.isChanging
end
function ShopSkinDisplayModel:SetChanging(isChanging)
	self.data.isChanging = isChanging
end

function ShopSkinDisplayModel:GetChangingTick()
	return self.data.changingTick
end
function ShopSkinDisplayModel:SetChangingTick(changingTick)
	self.data.changingTick = changingTick
end

-- 获取迷你点
function ShopSkinDisplayModel:GetMiniPoint()
	local miniPoint = AccountManager:getAccountData():getADPoint()
	if miniPoint then
		if miniPoint > 0 then
			return miniPoint
		end
	end
	return 0
end

function ShopSkinDisplayModel:IsSpliting()
	return self.data.isSpliting
end
function ShopSkinDisplayModel:SetSpliting(isSpliting)
	self.data.isSpliting = isSpliting
end

function ShopSkinDisplayModel:IsSplited()
	return self.data.isSplited
end
function ShopSkinDisplayModel:SetSplited(isSplited)
	self.data.isSplited = isSplited
end