--声明
local DeveloperSoundLibModel = Class("DeveloperSoundLibModel",ClassList["UIBaseModel"])

--创建
function DeveloperSoundLibModel:Create(param)
	return ClassList["DeveloperSoundLibModel"].new(param)
end

--初始化
function DeveloperSoundLibModel:Init()
	print("DeveloperSoundLibModel:Init:");
	self:ReSet();

	--资源库数据
	self.data = {
		--库分类
		Library = {
			--1. 特效
			Type = 8,
			TitleStrID = 15350,				--标题栏:特效选择

			--格子分类:从csv表创建
			Class = {
				--[[
				{
					--第1类
					TabBtnStrID = 15351,		--tab按钮名字:爆炸
					IDList = {					--id列表
						--读表, 如:
						--100, 101, 102, ...
						100, 101, 102, 103, 104, 105, 106, 107, 108, 109,
					},

					defList = {
						--选择库的时候读一遍
						--def1, def2, def3, ...
					};
				},
				{
					--第2类
					TabBtnStrID = 15352,		--tab按钮名字:火焰
					IDList = {},
				},
				--]]
			},
		},
	};

	--是否循环播放
	self.data.loopTickState = false;
end

--重置
function DeveloperSoundLibModel:ReSet()
	print("DeveloperSoundLibModel:ReSet:");
	self.curLibrary = nil;			--当前选择的资源库
	self.curLibraryType = 0;		--当前选择的资源库类型
	self.curClassIndex = 1;			--当前选择的分类, 即tab按钮索引
	self.curCellIdx = 0;			--当前选择的格子Index
end


--选择资源库
function DeveloperSoundLibModel:SelectLibrary()
	print("DeveloperSoundLibModel:LoadLib:");
	self:ReSet();
	self:LoadDefFromCSV();
	self.curLibraryType = 8;
	self.curLibrary = self.data.Library;

	return self.curLibrary;
end

--获取当前资源库
function DeveloperSoundLibModel:GetCurLibrary()
	return self.curLibrary;
end

--选择类别
function DeveloperSoundLibModel:SetClass(tabIndex)
	self.curClassIndex = tabIndex;
end

--从csv加载定义
function DeveloperSoundLibModel:LoadDefFromCSV()
	print("DeveloperSoundLibModel:LoadDefFromCSV:");
	local curLibrary = self.data.Library;

	--创建分类
	local Type = 8;
	local num = DefMgr:getTriggerResourceTypeDefNum() or 0;
	for i = 1, num do
		local def = DefMgr:getTriggerResourceTypeDefByIndex(i - 1);
		if def and Type == def.Type then
			if def.Class and def.Class > 0 then
				curLibrary.Class[def.Class] = {};
				curLibrary.Class[def.Class].TabBtnStrID = def.NameId;
				curLibrary.Class[def.Class].IDList = {};
				curLibrary.Class[def.Class].defList = {};
			end
		end
	end

	local soundNum = DefMgr:getSoundDefNum();
	if soundNum > 0 then
		--加载定义
		for i = 1, soundNum do
			local def = DefMgr:getSoundDefByIndex(i - 1);

			if def and def.TriggerType > 0 and def.Type > 0 and curLibrary.Class[def.Type] then
				--id列表, 添加到对应的tab分类
				local classType = def.Type;
				table.insert(curLibrary.Class[classType].IDList, def.ID);

				local defStruct = {}
				defStruct.ID = def.ID;
				defStruct.Name = def.Name;
				defStruct.IconName = def.IconName;
				defStruct.SoundPath = def.SoundPath;
				defStruct.TriggerType = def.TriggerType;
				defStruct.SetIconFunc = function(self, icon)
					local prePath = "ui/sounds/"
					local iconPath =  prePath .. self.IconName .. ".png";
					icon:SetTexture(iconPath, true);
					--print("path = ", iconPath);
				end;

				table.insert(curLibrary.Class[classType].defList, defStruct);
			end
		end
	end
end


function DeveloperSoundLibModel:SetCurSelectIdx(index)
	self.curCellIdx = index
end

function DeveloperSoundLibModel:GetCurSelectIdx(index)
	return self.curCellIdx
end

--根据点击的格子的index, 设置id
function DeveloperSoundLibModel:GetCurSelectID()
	local index = self.curCellIdx
	local curLibrary = self.curLibrary;
	if curLibrary and curLibrary.Class then
		local Class = curLibrary.Class[self.curClassIndex];
		
		if Class then
			self.curSelectID = Class.IDList[index];
			print("ID = ", self.curSelectID);

			return self.curSelectID;
		end
	end

	return 0;
end

function DeveloperSoundLibModel:SetLoopTickState(isloop)
	self.data.loopTickState = isloop
end

function DeveloperSoundLibModel:GetLoopTickState()
	return self.data.loopTickState
end