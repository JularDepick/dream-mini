--声明
local ModsLibPkgManager = Class("ModsLibPkgManager")

--实例
local instance = nil

--获取实例
function ModsLibPkgManager:GetInst()
	if instance == nil then 
		instance = ClassList["ModsLibPkgManager"].instance()
	end 
	return instance
end

--初始化
function ModsLibPkgManager:Init()
	self.data = {}
	self.data.tmpPkgInfo = {}	
	self.data.isEditPluginInMapModPkg = false 
	self.data.isPluginModify = false
	self.data.isAddPluginFinished = false
	self.data.enterType = -1
end 

--保存插件包当前选中的插件集合
function ModsLibPkgManager:SaveTmpPkgPluginInfo(pluginInfo)
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.pluginInfo = pluginInfo
	setkv("pluginInfo",self.data.tmpPkgInfo.pluginInfo,mapId .. "_TmpPkgInfo")
end

--读取插件包当前选中的插件集合
function ModsLibPkgManager:LoadTmpPkgPluginInfo()
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.pluginInfo = getkv("pluginInfo",mapId .. "_TmpPkgInfo")
	return self.data.tmpPkgInfo.pluginInfo
end

--保存插件包当前选中的插件红点数据
function ModsLibPkgManager:SavePkgRedSignInfo(signInfo)
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.redsignInfo = signInfo
	setkv("redsignInfo", self.data.tmpPkgInfo.redsignInfo, mapId .. "_TmpPkgInfo")
end

--读取插件包当前选中的插件红点数据
function ModsLibPkgManager:LoadPkgRedSignInfo()
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.redsignInfo = getkv("redsignInfo", mapId .. "_TmpPkgInfo")
	return self.data.tmpPkgInfo.redsignInfo
end

--保存插件包当前信息
function ModsLibPkgManager:SaveTmpPkgInfo(pkgInfo)
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.pkgInfo = pkgInfo
	setkv("pkgInfo",self.data.tmpPkgInfo.pkgInfo,mapId .. "_TmpPkgInfo")
end

--读取插件包当前选中的插件集合
function ModsLibPkgManager:LoadTmpPkgInfo()
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.pkgInfo = getkv("pkgInfo",mapId .. "_TmpPkgInfo")
	return self.data.tmpPkgInfo.pkgInfo
end

--保存插件包是否已走完添加插件步骤
function ModsLibPkgManager:SaveTmpIsAddPluginFinished(isAddPluginFinished)
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.isAddPluginFinished = isAddPluginFinished
	setkv("isAddPluginFinished",self.data.tmpPkgInfo.isAddPluginFinished,mapId .. "_TmpPkgInfo")
end

--读取插件包是否已走完添加插件步骤
function ModsLibPkgManager:LoadTmpIsAddPluginFinished()
	local mapId = CurWorld and CurWorld:getOWID() or 0
	self.data.tmpPkgInfo.isAddPluginFinished = getkv("isAddPluginFinished",mapId .. "_TmpPkgInfo")
	return self.data.tmpPkgInfo.isAddPluginFinished
end
function ModsLibPkgManager:SetEnterType(type)
	self.data.enterType = type;
end

--判断是否要对自定义物品进行筛选
function ModsLibPkgManager:IsNeedFilterCustomItem()
	return self.data.enterType == 2;
end

function ModsLibPkgManager:GetTmpPkgInfo()
	local list = self.data.tmpPkgInfo.pluginInfo;
	if list == nil then
		list = self:LoadTmpPkgPluginInfo();
	end
	return list;
end

function ModsLibPkgManager:SelectCustomPluginsByType(type)
	local retList = {};
	local list = self:GetTmpPkgInfo();
	if list == nil or list[type] == nil then
		return {};
	end
	list = list[type]
	for index, value in ipairs(list) do
		if value.CopyID > 0 then
			table.insert(retList, {ID = value.ID});
		end
	end
	return retList;
end

--返回选中插件其中的自定义插件
--方块
function ModsLibPkgManager:SelectCustomBlockPlugins()
	return self:SelectCustomPluginsByType(2);
end

--生物
function ModsLibPkgManager:SelectCustomActorPlugins()
	return self:SelectCustomPluginsByType(3);
end

--道具
function ModsLibPkgManager:SelectCustomItemPlugins()
	return self:SelectCustomPluginsByType(4);
end

--配方
function ModsLibPkgManager:SelectCustomCraftingPlugins()
	return self:SelectCustomPluginsByType(5);
end

--熔炼
function ModsLibPkgManager:SelectCustomfruencePlugins()
	return self:SelectCustomPluginsByType(6);
end

--剧情
function ModsLibPkgManager:SelectCustomPlotPlugins()
	return self:SelectCustomPluginsByType(7);
end

--状态
function ModsLibPkgManager:SelectCustomStatusPlugins()
	return self:SelectCustomPluginsByType(8);
end

--获取当前是否正在编辑插件包中的插件
function ModsLibPkgManager:CheckIsEditPluginInPkg()
	if GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit","uiCtrlOpenList") then 
		return true 
	else
		return false
	end
end

--获取当前是否为编辑地图插件包中的插件
function ModsLibPkgManager:GetIsEditPluginInMapModPkg()
	if self:CheckIsEditPluginInPkg() then 
		return self.data.isEditPluginInMapModPkg
	else
		return false
	end 
end

--设置当前是否为编辑地图插件包中的插件
function ModsLibPkgManager:SetIsEditPluginInMapModPkg(isEditPluginInMapModPkg)
	self.data.isEditPluginInMapModPkg = isEditPluginInMapModPkg
end

--检测插件在插件包中是否生效
function ModsLibPkgManager:CheckPluginIsEffective(pkgId,pluginInfo)
	return true 
end

--过滤非插件包中的插件
function ModsLibPkgManager:FilterPkgDefs(defs,enterType,selectPluginType)
	--获取插件包中的插件类型
	local function getPkgPluginType(enterType,enterPluginType)
		local pluginType = 0
		--关联插件类型
		if enterType == 1 then 
			if enterPluginType == 1 then
				--方块
				pluginType = 2 
			elseif enterPluginType == 2 then 
				--道具
				pluginType = 4
			elseif enterPluginType == 4 then 
				--生物
				pluginType = 3 
			elseif enterPluginType == 5 then 
				--状态
				pluginType = 8 
			end 
		elseif enterType == 2 then 
			if enterPluginType == 1 then
				--方块
				pluginType = 2 
			elseif enterPluginType == 2 then 
				--道具
				pluginType = 4
			elseif enterPluginType == 3 then 
				--生物
				pluginType = 3 
			elseif enterPluginType == 6 then 
				--状态
				pluginType = 8 
			end
		elseif enterType == 3 then 
			if enterPluginType == "blockmodel" then 
				--方块
				pluginType = 2
			elseif enterPluginType == "actormodel" then 
				--生物
				pluginType = 3 
			elseif enterPluginType == "itemmodel" then 
				--道具
				pluginType = 4
			elseif enterPluginType == "ai_buff" then 
				--状态
				pluginType = 8
			end 
		end 
		return pluginType
	end 
	--是否为插件包中的插件
	local function isPkgPlugin(pluginId,pluginTypeInfo,pluginType)
		local flag = false 
		for i = 1,#pluginTypeInfo do 
			local aPluginFullInfo = nil
			if pluginType == 2 then 
				aPluginFullInfo = ModEditorMgr:getBlockDef(i - 1)
			elseif pluginType == 3 then 
				aPluginFullInfo = ModEditorMgr:getMonsterDef(i - 1)
			elseif pluginType == 4 then 
				aPluginFullInfo = ModEditorMgr:getItemDef(i - 1)
			elseif pluginType == 5 then 
				aPluginFullInfo = ModEditorMgr:getCraftingDef(i - 1)
			elseif pluginType == 6 then 
				aPluginFullInfo = ModEditorMgr:getFurnaceDef(i - 1)
			elseif pluginType == 7 then 
				aPluginFullInfo = ModEditorMgr:getNpcPlotDef(i - 1)
			elseif pluginType == 8 then 
				aPluginFullInfo = ModEditorMgr:getStatusDef(i - 1)
			end 
			if aPluginFullInfo.ID == pluginId then 
				flag = true 
				break 
			end 
		end 
		return flag 
	end 

	if self:CheckIsEditPluginInPkg() then 
		if enterType == 1 or enterType == 2 then 
			--入口是触发器/脚本资源库
			local pluginType = getPkgPluginType(enterType,defs.Type)
			local pluginInfo = self:LoadTmpPkgPluginInfo()
			if pluginType and pluginType > 0 and pluginInfo then 
				local pluginTypeInfo = pluginInfo[pluginType]
				for i = 1,#defs.Class do 
					local aNewDefList = {}
					local aDefList = defs.Class[i].defList
					for j = 1,#aDefList do 
						local aDef = aDefList[j]
						if isPkgPlugin(aDef.ID,pluginTypeInfo,pluginType) then 
							table.insert(aNewDefList,aDef)
						end 
					end 
					local aNewIDList = {}
					local aIDList = defs.Class[i].IDList
					for j = 1,#aIDList do 
						local aID = aIDList[j]
						if isPkgPlugin(aID,pluginTypeInfo,pluginType) then 
							table.insert(aNewIDList,aID)
						end 
					end 
					defs.Class[i].defList = aNewDefList
					defs.Class[i].IDList = aNewIDList
				end  
			end 
		else
			--入口是插件资源库
			local pluginType = getPkgPluginType(enterType,selectPluginType)
			local pluginInfo = self:LoadTmpPkgPluginInfo()
			if pluginType and pluginType > 0 and pluginInfo then 
				local pluginTypeInfo = pluginInfo[pluginType] 
				for i = 1,#defs do 
					local aNewDefList = {}
					local aDefList = defs[i].t
					if type(aDefList) == "table" then
						for j = 1,#aDefList do 
							local aDef = aDefList[j]
							local checkId = aDef.ID
							if selectPluginType == "actormodel" then 
								checkId = aDef.RelevantID
							end 
							if isPkgPlugin(checkId,pluginTypeInfo,pluginType) then 
								table.insert(aNewDefList,aDef)
							end 
						end 
						defs[i].t = aNewDefList
					end 
				end  
			end 
		end 
	end 
end

--是否展示tag
function ModsLibPkgManager:ShowPkgPluginTag(param,ui)
	if ui then
		if param and param == true then
			ui:Show()
		else
			ui:Hide()
		end	
	end
end

--在进入单个插件编辑时保存一份md5,保存返回时再次检测MD5是否相同，不相同则有修改
function ModsLibPkgManager:SaveMd5BeforeEdit(filename)
	if self:GetPluginModify() == true then
		return
	end
	local path = self.data.rootDir.."/behavior/".. filename..".json"
	local md5 = gFunc_getSmallFileMd5(path)
	self.data.rootMd5 = md5
end

function ModsLibPkgManager:SaveMd5AfterEdit(filename)
	if self:GetPluginModify() == true then
		return
	end
	local path = self.data.rootDir.."/behavior/".. filename..".json"
	local md5 = gFunc_getSmallFileMd5(path)
	if self.data.rootMd5 ~= md5 then
		self:SetPluginModify(true)
	end
end

function ModsLibPkgManager:SetPluginModify(isPluginModify)
	self.data.isPluginModify = isPluginModify
end

function ModsLibPkgManager:GetPluginModify()
	return self.data.isPluginModify
end 

--保存正在编辑的插件包的路径
function ModsLibPkgManager:SaveEditPluginDir(rootDir)
	self.data.rootDir = rootDir
end
