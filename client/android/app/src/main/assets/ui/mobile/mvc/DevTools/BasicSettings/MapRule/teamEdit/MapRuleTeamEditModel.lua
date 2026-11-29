--声明
local MapRuleTeamEditModel = Class("MapRuleTeamEditModel",ClassList["UIBaseModel"])

--创建
function MapRuleTeamEditModel:Create(param)
	return ClassList["MapRuleTeamEditModel"].new(param)
end

function MapRuleTeamEditModel:CreatEmptyItem(id)
	local data = {
		maxPeople = self.define.defaultMax,
		name = self.define.defaultName[id],
		check = false;
	}
	return data;
end

function MapRuleTeamEditModel:GetTotalLimit()
	local ret = 0;
	for index, value in ipairs(self.data) do
		if value.check == true then
			ret = ret + value.maxPeople;
		end
	end
	return ret;
end

function MapRuleTeamEditModel:IsCheck(id)
	return self.data[id].check;
end

function MapRuleTeamEditModel:SetItemCheck(id, b)
	self.data[id].check = b;
end

function MapRuleTeamEditModel:SetItemName(id, name)
	self.data[id].name = name;
end

function MapRuleTeamEditModel:SetItemMaxPeople(id, num)
	self.data[id].maxPeople = num;
end

function MapRuleTeamEditModel:CurEditId()
	return self.curId;
end

function MapRuleTeamEditModel:SetCurEditId(id)
	self.curId = id;
	local wid = WorldMgr:getWorldId()
	local fwid = WorldMgr:getFromWorldID();
	self.langDesc = EditorLang:getLangByKey(wid, fwid, LangEnum.MapRuleTeamNamePrefix..id);
end

function MapRuleTeamEditModel:GetLangDesc()
	return self.langDesc;
end

function MapRuleTeamEditModel:IsEmpty()
	return self.empty;
end

function MapRuleTeamEditModel:CheckEmpty()
	--第一个是无队伍，不判断
	for index = 2, self.define.listMax do
		if self.data[index].check == true then
			self.empty = false;
			return;
		end
	end
	self.empty = true;
	return self.empty;
end

function MapRuleTeamEditModel:SetAllUnCheck()
	for index = 2, self.define.listMax do
		self.data[index].check = false;
	end
	self.data[1].check = true;
end

function MapRuleTeamEditModel:InitData()
	local MainCtrl = GetInst("UIManager"):GetCtrl("BasicSetting")
	for i = 1, self.define.listMax do
		if self.data[i] == nil then
			self.data[i] = self:CreatEmptyItem(i);
			InitDataItem(self, self.data[i], i-1, MainCtrl)
			if i > 1 and self.data[i].check == true then
				self.empty = false;
			end
		else
			self.data[i].maxPeople = self.data[i].maxPeople or self.define.defaultMax;
			self.data[i].name = self.data[i].name or self.define.defaultName[i];
			self.data[i].check = self.data[i].check or false;
			InitDataItem(self.data[i], i-1, MainCtrl)
		end
	end
	--当队伍1-6都没选中时，默认选中无队伍
	if self.empty == true then
		self.data[1].check = true;
	end
end

function InitDataItem(self, data, teamId, MainCtrl)
	data.check = MainCtrl:getTeamEnable(teamId)
	data.maxPeople = MainCtrl:getTeamPlayerNum(teamId)
	local nameText = MainCtrl:getTeamName(teamId)
	nameText = GetEditorLangShowText(nameText, 
		LangEnum.MapRuleTeamNamePrefix..(teamId + 1)
	)
	if nameText == "" then
		nameText = self.define.defaultName[teamId + 1]
	end
	data.name = nameText
end

function MapRuleTeamEditModel:GetData()
	return self.data;
end

function MapRuleTeamEditModel:CleanData()
	self.data = {}
end

function MapRuleTeamEditModel:GetItemData(id)
	return self.data[id]
end

function MapRuleTeamEditModel:Init()
	self.data = {};
	self.empty = true;
	--当前正在编辑的多语言
	self.langDesc = nil;
	self:InitData()
end

