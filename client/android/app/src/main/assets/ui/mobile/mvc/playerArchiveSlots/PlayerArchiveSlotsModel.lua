--声明
local PlayerArchiveSlotsModel = Class("PlayerArchiveSlotsModel",ClassList["UIBaseModel"])

--创建
function PlayerArchiveSlotsModel:Create(param)
	return ClassList["PlayerArchiveSlotsModel"].new(param)
end

--初始化
function PlayerArchiveSlotsModel:Init()
	self.ItemData = {};	--总数据
	self.CheckData = {};
	self.selectType = {1, 1}
	self.CheckState = {};
	self.CheckBtState = {0,0,0,0,0,0,0,0,0,0,0};
	self.typeData = {};
	self.IdtoPos = {};
	self.IdToData = {};
	self:InitData();
end

function PlayerArchiveSlotsModel:GetCurSelectType(index)
	return self.selectType[index] or 1;
end


function PlayerArchiveSlotsModel:SetCurSelectType(index, type)
	self.selectType[index] = type;
end

function PlayerArchiveSlotsModel:GetData()
	return self.ItemData;
end

function PlayerArchiveSlotsModel:GetCheckData()
	return self.CheckData;
end

function PlayerArchiveSlotsModel:_getTypeData(type, update)
	local ret = {};
	function fn(data, type)
		if type == 1 then
			return true;
		end
		if type == 2 then
			return data.uploadFlag == true;
		end
	end
	for index, data in ipairs(self.ItemData) do
		if data and fn(data, type) then
			table.insert(ret, data);
		end
	end
	self.typeData[type] = ret;
	return ret;
end

function PlayerArchiveSlotsModel:GetTypeData(type, update)
	-- if update ~= true then
	-- 	if self.typeData and self.typeData[type] then
	-- 		return self.typeData[type];
	-- 	else
	-- 		return self.ItemData;
	-- 	end
	-- end
	local ret = self:_getTypeData(type, update)
	self:SortData(ret, self.selectType[2]);
	self.listData = ret;
	return ret;
end

function PlayerArchiveSlotsModel:SortData(data, type)
	local fn;
	if data == nil or #data <= 1 then
		return;
	end
	if type == 2 then
		fn = function(data1, data2)
			return data1.playTime > data2.playTime
		end
	elseif type == 1 then
		fn = function(data1, data2)
			return data1.lastTime > data2.lastTime
		end
	end
	table.sort(data, fn);

end

function PlayerArchiveSlotsModel:DeleteData(pos, owid)
	self.IdToData[tostring(owid)] = nil;
	table.remove(self.ItemData, pos);
	for index = pos, #self.ItemData do
		local data = self.ItemData[index];
		data.index = data.index - 1;
	end
end

function PlayerArchiveSlotsModel:AddSelect(name)
	self.CheckData[name] = true;
end

function PlayerArchiveSlotsModel:CancelSelect(name)
	self.CheckData[name] = false;
end

function PlayerArchiveSlotsModel:ClearSelect()
	self.CheckData = {};
end

function PlayerArchiveSlotsModel:GetDataById(owid)
	if type(owid) ~= "string" then
		owid = tostring(owid);
	end
	if owid == nil then
		return;
	end
	return self.IdToData[owid];
end

function PlayerArchiveSlotsModel:RefreshDataState(name, upload)
	for index, value in ipairs(self.ItemData) do
		if value.owid and tostring(value.owid) == name then
			value.type = upload;
			return;
		end
	end
end

function PlayerArchiveSlotsModel:GetCurListData(datas)
	return self.listData;
end

function PlayerArchiveSlotsModel:InitData()
	-- self.ItemData = {
	-- 	[1] = {
	-- 		time = 89332121,
	-- 		name = "121k福克斯反馈",
	-- 		playTime = "1.5",
	-- 		type = 2,
	-- 		pos = 1,
	-- 	},
	-- 	[2] = {
	-- 		time = 8933122121,
	-- 		name = "方面可供开",
	-- 		playTime = "1.5",
	-- 		pos = 2,
	-- 	},
	-- 	[3] = {
	-- 		time = 893321211,
	-- 		name = "1fdgd流量费",
	-- 		playTime = "1.5",
	-- 		pos = 3,
	-- 	},
	-- 	[4] = {
	-- 		time = 893321251,
	-- 		name = "放射疗法",
	-- 		playTime = "4.5",
	-- 		pos = 4,
	-- 	},
	-- 	[5] = {
	-- 		time = 89332121,
	-- 		name = "121k福克斯反馈1",
	-- 		playTime = "1.5",
	-- 		pos = 5,
	-- 	},
	-- 	[6] = {
	-- 		time = 89332121,
	-- 		name = "121k福克斯反馈2",
	-- 		playTime = "1.5",
	-- 		pos = 6,
	-- 	},
	-- 	[7] = {
	-- 		time = 89332121,
	-- 		name = "121k福克斯反馈3",
	-- 		playTime = "3.5",
	-- 		type = 2,
	-- 		pos = 7,
	-- 	},
	-- 	[8] = {
	-- 		time = 8933212121,
	-- 		name = "121k福克斯反馈4",
	-- 		playTime = "1.5",
	-- 		pos = 8,
	-- 	},
	-- 	[9] = {
	-- 		time = 8933232121,
	-- 		name = "121k福克斯反馈5",
	-- 		playTime = "2.5",
	-- 		pos = 9,
	-- 	},

	-- 	[10] = {
	-- 		time = 8938732121,
	-- 		name = "121k福克斯反馈6",
	-- 		playTime = "1.8",
	-- 		pos = 10,
	-- 	},
	-- 	[11] = {
	-- 		time = 8990332121,
	-- 		name = "121k福克斯反馈7",
	-- 		playTime = "1.7",
	-- 		type = 2,
	-- 		pos = 11,
	-- 	},
	-- 	[12] = {
	-- 		time = 892332121,
	-- 		name = "121k福克斯反馈8",
	-- 		playTime = "1.5",
	-- 		pos = 12,
	-- 	},
	-- 	[13] = {
	-- 		time = 893332121,
	-- 		name = "121k福克斯反馈9",
	-- 		playTime = "1.5",
	-- 		pos = 13,
	-- 	},
	-- }
	--ArchiveMgr:CheckInfoUploadFlag();
	self.ItemData = {};
	self.IdToData = {};
	if ArchiveMgr then
		local size = ArchiveMgr:getArchDataInfosSize();
		for index = 1, size do
			local data = {};
			data.index = index;
			setmetatable(data, {__index = function(i, key)
				local index = data.index;
				if key == "name" then
					key = "owname";
				end
				local archiveData = ArchiveMgr:getArchDataInfo(index-1);
				if archiveData then
					return archiveData[key];
				else
					return;
				end
			end})
			table.insert(self.ItemData, data);
			local owid = tostring(data.owid);
			self.IdToData[owid] = data;
		end
	end
end