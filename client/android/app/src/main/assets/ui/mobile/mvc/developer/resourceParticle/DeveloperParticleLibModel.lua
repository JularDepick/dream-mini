--声明
local DeveloperParticleLibModel = Class("DeveloperParticleLibModel",ClassList["UIBaseModel"])

--创建
function DeveloperParticleLibModel:Create(param)
	return ClassList["DeveloperParticleLibModel"].new(param)
end

--初始化
function DeveloperParticleLibModel:Init()
	print("DeveloperParticleLibModel:Init:");
	self:ReSet();

	--资源库数据
	self.data = {
		--库分类
		Library = {
			--1. 特效
			Type = 7,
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
end

--重置
function DeveloperParticleLibModel:ReSet()
	print("DeveloperParticleLibModel:ReSet:");
	self.curLibrary = nil;			--当前选择的资源库
	self.curLibraryType = 0;		--当前选择的资源库类型
	self.curClassIndex = 1;			--当前选择的分类, 即tab按钮索引
	self.curSelectID = 0;			--当前选择的格子的ID
end


--选择资源库
function DeveloperParticleLibModel:SelectLibrary()
	print("DeveloperParticleLibModel:LoadLib:");
	self:ReSet();
	self:LoadDefFromCSV();
	self.curLibraryType = 7;
	self.curLibrary = self.data.Library;

	return self.curLibrary;
end

--获取当前资源库
function DeveloperParticleLibModel:GetCurLibrary()
	return self.curLibrary;
end

--选择类别
function DeveloperParticleLibModel:SetClass(tabIndex)
	self.curClassIndex = tabIndex;
end

--从csv加载定义
function DeveloperParticleLibModel:LoadDefFromCSV()
	print("DeveloperParticleLibModel:LoadDefFromCSV:");
	local curLibrary = self.data.Library;

	--创建分类
	local Type = 7;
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

	--先清空id列表
	-- for i = 1, #curLibrary.Class do
	-- 	curLibrary.Class[i].IDList = {};
	-- 	curLibrary.Class[i].defList = {};
	-- end

	local num = DefMgr:getParticleDefNum();
	print("num = ", num);
	
	if num > 0 then
		--加载定义
		for i = 1, num do
			local def = DefMgr:getParticleDefByIndex(i - 1);

			if def and def.TriggerType > 0 and def.Type > 0 and curLibrary.Class[def.Type] then
				--id列表, 添加到对应的tab分类
				local classType = def.Type;
				table.insert(curLibrary.Class[classType].IDList, def.ID);

				--定义
				local defStruct = {
					ID = 0,				--ID
					Name = "",			--名字
					iconPath = "",		--图标路径
					objDef = nil,		--c++中的定义
					SetIconFunc = nil,	--设置图标的函数
				};

				defStruct.ID = def.ID;
				defStruct.Name = def.Name;
				defStruct.EffectName = def.EffectName;
				defStruct.PlayMode = def.PlayMode;
				defStruct.objDef = def;
				defStruct.SetIconFunc = function(self, icon)
					local path = "ui/particlesicons/" .. self.objDef.IconName .. ".png";
					icon:SetTexture(path, true);
					print("path = ", path);
				end;

				table.insert(curLibrary.Class[classType].defList, defStruct);
			end
		end
	end
end

--根据点击的格子的index, 设置id
function DeveloperParticleLibModel:SetCurSelectID(index)
	print("DeveloperParticleLibModel:SetCurSelectID: index = ", index);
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

function DeveloperParticleLibModel:GetCurSelectID()
	return self.curSelectID;
end


