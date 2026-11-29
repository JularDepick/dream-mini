--声明
local ShopMountsModel = Class("ShopMountsModel",ClassList["UIBaseModel"])

--创建
function ShopMountsModel:Create(param)
	return ClassList["ShopMountsModel"].new(param)
end

--初始化
function ShopMountsModel:Init()
	self.data.rideHorseIdList = {}               --坐骑id列表
	self.data.curSelectRideIndex  = 1;	--当前选中的坐骑
	self.data.isPreviw = false;      --是否选中预览升级
	self.data.previewLevel = nil;		--当前预览的等级(0, 1, 2)

	--------------------------截图分享暂时先不用-------------------------
	self.data.SetShareOnGetItem = {
		AlreadyHaveHorseNum = 0;--已拥有坐骑数量
		AlreadyHaveRoleNum = 0;--已拥有角色数量
	};

	self.data.levelSelect = getkv("player_mounts_select") or {};

	self.data.rideHorseTagList = {}  --坐骑tag列表
end

function ShopMountsModel:SetRideHorseIdList(list)
	self.data.rideHorseIdList = {}
	self.data.rideHorseIdList = list;
end

function ShopMountsModel:GetRideHorseIdList()
	return self.data.rideHorseIdList;
end

function ShopMountsModel:GetRideHorseId(index)
	print("ShopMountsModel:GetTabRideHorseID:",index)
	return self.data.rideHorseIdList[index];
end

function ShopMountsModel:GetIndexByRideHorseId(id)
	for i, v in pairs(self.data.rideHorseIdList) do
		if v == id then
			return i;
		end
	end
	return 1;
end

function ShopMountsModel:GetCurSelectRideIndex()
	return self.data.curSelectRideIndex;
end

function ShopMountsModel:SetCurSelectRideIndex(index)
	self.data.curSelectRideIndex = index;
end

function ShopMountsModel:IsPreviw()
	return true;
end

function ShopMountsModel:SetPreviw(isPreviw)
	self.data.isPreviw = isPreviw;
end

function ShopMountsModel:SetPreviewLevel(previewLevel)
	self.data.previewLevel = previewLevel;
end

function ShopMountsModel:GetPreviewLevel()
	return self.data.previewLevel;
end

function ShopMountsModel:SetMountLevelUse(mountId, level)
	if self.data.levelSelect then
		self.data.levelSelect[mountId] = level;
	end
end

function ShopMountsModel:GetMountLevelUseToggleId(mountId)
	return self.data.levelSelect[mountId];
end

function ShopMountsModel:Reset()
	setkv("player_mounts_select", self.data.levelSelect);
end


function ShopMountsModel:SetRideHorseTagList(list)
	self.data.rideHorseTagList = {}
	self.data.rideHorseTagList = list;
end

function ShopMountsModel:GetRideHorseTagList()
	return self.data.rideHorseTagList;
end