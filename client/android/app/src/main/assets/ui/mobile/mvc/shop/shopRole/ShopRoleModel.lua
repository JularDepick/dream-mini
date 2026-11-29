--声明
local ShopRoleModel = Class("ShopRoleModel",ClassList["UIBaseModel"])

--创建
function ShopRoleModel:Create(param)
	return ClassList["ShopRoleModel"].new(param)
end

--初始化
function ShopRoleModel:Init()
	self.data.roleIdList = { 1, 2, 8, 7, 6, 4, 9, 10, 5, 3 }; --角色id列表
	self.data.roleIdListNum  = #self.data.roleIdList;
	self.data.curSelectRoleIndex  = 1;	--当前选中的角色

end

function ShopRoleModel:GetRoleIdList()
	return self.data.roleIdList;
end

function ShopRoleModel:GetRoleIdListNum()
	return self.data.roleIdListNum;
end

function ShopRoleModel:GetRoleId(index)
	print("ShopMountsModel:GetTabRideHorseID:",index)
	if index <= 0 and index > self.data.roleIdListNum then
		return nil;
	end
	return self.data.roleIdList[index];
end

function ShopRoleModel:GetIndexByRoleId(id)
	for i, v in pairs(self.data.roleIdList) do
		if v == id then
			return i;
		end
	end
	return 1;
end

function ShopRoleModel:GetCurSelectRoleIndex()
	return self.data.curSelectRoleIndex;
end

function ShopRoleModel:SetCurSelectRoleIndex(index)
	self.data.curSelectRoleIndex = index;
end