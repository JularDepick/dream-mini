--声明
local ModsLibEditorItemPartModel = Class("ModsLibEditorItemPartModel",ClassList["UIBaseModel"])

--创建
function ModsLibEditorItemPartModel:Create(param)
	return ClassList["ModsLibEditorItemPartModel"].new(param)
end

--初始化
function ModsLibEditorItemPartModel:Init()
	--原始数据
	self.data.originalPartList = {};
	--[[示例
	{	--part1
		relevantid = 12001,
		custommodel = "2045075281587460679",
		resClass = RES_MODEL_CLASS / EQUIP_MODEL_CLASS
		anchorid = 101,
		posx = 0, posy = 0, posz = 0,
		pitch = 0, yaw = 0, roll = 0,
		scalex = 1, scaley = 1, scalez = 1,
	},

	{}, --part2
	{}, --part3
	]]

	self.data.curEditData = {};			--当前界面上编辑的数据
	self.data.curPartTabIndex = 0;		--当前部件标签页
	self.data.curFuncBtnIndex = 1;		--当前功能按钮
	self.data.curCoordHandleType = self.define.NONE;
end

--缓存初始数据
function ModsLibEditorItemPartModel:StashOriginalPartList(originalPartList)
	local isEmpty = true;	--是否3个部件都没有选择模型
	self.data.originalPartList = originalPartList;
	self.data.curEditData = {};

	for i = 1, #(self.data.originalPartList) do
		self.data.curEditData[i] = {};
		GetInst("ModsLibEditorItemPartMgr"):CopyPartData(self.data.curEditData[i], self.data.originalPartList[i]);

		if GetInst("ModsLibEditorItemPartMgr"):IsPartDataValid(self.data.curEditData[i]) then
			isEmpty = false;
		end
	end

	if isEmpty then
		local nSlotType = GetInst("ModsLibEditorItemPartMgr"):GetCurSlotType();
		local anchorList = GetInst("CustomEquipTemplateMgr"):GetAnchorListBySlotID(nSlotType);

		if anchorList then
			for i = 1, #(self.data.curEditData) do
				self.data.curEditData[i].nAnchorID = anchorList[i] or 105;
			end
		end
	end
end

function ModsLibEditorItemPartModel:GetOriginalPartList()
	return self.data.originalPartList;
end

--获取当前编辑的数据
function ModsLibEditorItemPartModel:GetCurEditData()
	return self.data.curEditData;
end

--当前页面部件数据
function ModsLibEditorItemPartModel:GetCurPartData()
	return self.data.curEditData[self.data.curPartTabIndex];
end

--恢复当前part数据: 将当前编辑的数据重置为原始数据
function ModsLibEditorItemPartModel:RecoverData(curPartTabIndex)
	GetInst("ModsLibEditorItemPartMgr"):CopyPartData(self.data.curEditData[curPartTabIndex], self.data.originalPartList[curPartTabIndex]);
end

--删除部件(位置、角度、大小回复默认值)
function ModsLibEditorItemPartModel:DeleteCurPart()
	self.data.curEditData[self.data.curPartTabIndex].RelevantID = 0;
	self.data.curEditData[self.data.curPartTabIndex].Model = "";
	self.data.curEditData[self.data.curPartTabIndex].MeshType = OMOD_GEN_MESH;
	self.data.curEditData[self.data.curPartTabIndex].resClass = 0;
	self.data.curEditData[self.data.curPartTabIndex].x = 0;
	self.data.curEditData[self.data.curPartTabIndex].y = 0;
	self.data.curEditData[self.data.curPartTabIndex].z = 0;
	self.data.curEditData[self.data.curPartTabIndex].yaw = 0;
	self.data.curEditData[self.data.curPartTabIndex].pitch = 0;
	self.data.curEditData[self.data.curPartTabIndex].roll = 0;
	self.data.curEditData[self.data.curPartTabIndex].scaleX = 1;
	self.data.curEditData[self.data.curPartTabIndex].scaleY = 1;
	self.data.curEditData[self.data.curPartTabIndex].scaleZ = 1;

end

---------------------------设置部件数据---------------------------
function ModsLibEditorItemPartModel:SetModel(RelevantID, modelType, custommodel, resClass)
	-- custommodel: 自定义模型文件名
	-- modelType: custommodel / fullycustommodel.
	if 0 == RelevantID and modelType and custommodel then
		self.data.curEditData[self.data.curPartTabIndex].RelevantID = 0;
		self.data.curEditData[self.data.curPartTabIndex].Model = custommodel; --如"2045075281587460679"
		self.data.curEditData[self.data.curPartTabIndex].resClass = resClass;

		if modelType == 'custommodel' then
			self.data.curEditData[self.data.curPartTabIndex].MeshType = CUSTOM_GEN_MESH
		elseif modelType == 'fullycustommodel' then
			self.data.curEditData[self.data.curPartTabIndex].MeshType = FULLY_CUSTOM_GEN_MESH
		elseif modelType == "importcustommodel" then
			self.data.curEditData[self.data.curPartTabIndex].MeshType = IMPORT_MODEL_GEN_MESH
		else
			self.data.curEditData[self.data.curPartTabIndex].MeshType = OMOD_GEN_MESH
		end
	else
		self.data.curEditData[self.data.curPartTabIndex].RelevantID = RelevantID;
		self.data.curEditData[self.data.curPartTabIndex].Model = "";
		self.data.curEditData[self.data.curPartTabIndex].MeshType = OMOD_GEN_MESH;
		self.data.curEditData[self.data.curPartTabIndex].resClass = 0;
	end
end

function ModsLibEditorItemPartModel:SetAnchor(anchorid)
	self.data.curEditData[self.data.curPartTabIndex].nAnchorID = anchorid;
end

---------------------------滑动条数据---------------------------
local slider_key_map = {
	--1位置
	{'x', 'y', 'z', },

	--2角度
	{'yaw', 'pitch', 'roll', },

	--3大小
	{'scaleX', 'scaleY', 'scaleZ', }
};

--获取滑动条的值
function ModsLibEditorItemPartModel:GetSliderValueByIndex(barIndex)
	local curPartData = self.data.curEditData[self.data.curPartTabIndex];
	local key = slider_key_map[self.data.curFuncBtnIndex][barIndex];
	local value = curPartData[key] or 0;

	return value;
end

--获取滑动条的值
function ModsLibEditorItemPartModel:SetSliderValueByIndex(barIndex, value)
	local curPartData = self.data.curEditData[self.data.curPartTabIndex];
	local key = slider_key_map[self.data.curFuncBtnIndex][barIndex];

	if self.data.curFuncBtnIndex == 3 then
		--大小设置, 保留一位小数
		value = string.format("%.1f", value);
		value = tonumber(value);
	end

	--格式化数值
	-- value = GetInst("ModsLibEditorItemPartMgr"):FormatNumberByType(self.data.curFuncBtnIndex, value);

	curPartData[key] = value;

	print("curPartTabIndex = ", self.data.curPartTabIndex, ", barIndex = ", barIndex, ", key = ", key, ", value = ", value);
end

