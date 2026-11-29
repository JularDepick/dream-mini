--声明
local ShopCustomSkinSaveModel = Class("ShopCustomSkinSaveModel",ClassList["UIBaseModel"])

--创建
function ShopCustomSkinSaveModel:Create(param)
	return ClassList["ShopCustomSkinSaveModel"].new(param)
end

--初始化
function ShopCustomSkinSaveModel:Init()
	self.data.skinParts = {}
    self.data.curPartIndex = nil 
    self.data.curGroupIndex = nil
end

--皮肤部件列表分组
function ShopCustomSkinSaveModel:SkinPartsGrouped()
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()
	local tryOnSkinParts = self:GetIncomingParam().tryOnSkinParts
    self.data.skinParts = {}
    -- avatar特权专享
    self.data.skinParts[1] = {}
    -- 未拥有
    self.data.skinParts[2] = {}
    -- 已拥有
    self.data.skinParts[3] = {}
	for k,v in pairs(tryOnSkinParts) do 
		if not GetInst("ShopDataManager"):IsBasePart(v.ModelID) then
			if v.ownedTime == 0 then 
                -- 特权专享
                if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                    table.insert(self.data.skinParts[1],v)
                -- 未拥有
                else
                    table.insert(self.data.skinParts[2],v)
                end
			else
				--已拥有
				if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.ModelID) == 0 then
					table.insert(self.data.skinParts[3],v)
                else
                    -- 特权专享
                    if avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.Tag, v.ModelID, v.CostType) then
                        table.insert(self.data.skinParts[1],v)
                    -- 未拥有
                    else
                        table.insert(self.data.skinParts[2],v)
                    end
				end 
			end 
		end 
	end 
end

--获取分组后的皮肤部件列表
function ShopCustomSkinSaveModel:GetSkinParts()
	return self.data.skinParts
end

-- 获取未拥有的皮肤部件列表
function ShopCustomSkinSaveModel:GetUnOwnedSkinParts()
    local unOwnedSkinParts = {}
    if self.data.skinParts[1] and #self.data.skinParts[1] > 0 then
        for _, v in ipairs(self.data.skinParts[1]) do
            table.insert(unOwnedSkinParts, v)
        end
    end
    if self.data.skinParts[2] and #self.data.skinParts[2] > 0 then
        for _, v in ipairs(self.data.skinParts[2]) do
            table.insert(unOwnedSkinParts, v)
        end
    end
    return unOwnedSkinParts
end

--清除未拥有的部件列表
function ShopCustomSkinSaveModel:ClearUnOwnedSkinParts()
    self.data.skinParts[1] = {}
	self.data.skinParts[2] = {}
end

--设置当前部件索引
function ShopCustomSkinSaveModel:SetCurPartIndex(curPartIndex, curGroupIndex)
    self.data.curPartIndex = curPartIndex
    self.data.curGroupIndex = curGroupIndex
end

--获取当前部件索引
function ShopCustomSkinSaveModel:GetCurPartIndex()
	return self.data.curPartIndex, self.data.curGroupIndex
end

--删除部件数据
function ShopCustomSkinSaveModel:DeleteSkinPart(partIndex, parentIndex)
	table.remove(self.data.skinParts[parentIndex],partIndex)
end