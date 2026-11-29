--声明
local ModsLibPkgPluginEditModel = Class("ModsLibPkgPluginEditModel",ClassList["UIBaseModel"])

--创建
function ModsLibPkgPluginEditModel:Create(param)
	return ClassList["ModsLibPkgPluginEditModel"].new(param)
end

--初始化
function ModsLibPkgPluginEditModel:Init()
	self.data.enterType = self.define.enterType.none
	self.data.selectTabType = 0
	self.data.tabPluginInfo = {}
	self.data.selectTabPluginInfo = {}
	self.data.handleType = self.define.handleType.none
	self.data.selectTabPluginIndexs = {}
	self.data.isManaging = false
	self.data.isTotal = false
	self.data.ownerType = 0
	self.data.state = 0
	self.data.pkgData = nil
	self.data.pkgDesc = nil 
	self.data.tabPluginEnableStates = {}
	self.data.itemId2enableStates = {}
	self.data.selectPluginNum = 0
end

--获取入口类型
function ModsLibPkgPluginEditModel:GetEnterType()
	return self.data.enterType
end

--设置入口类型
function ModsLibPkgPluginEditModel:SetEnterType(enterType)
	self.data.enterType = enterType
end

--获取选择的页签索引
function ModsLibPkgPluginEditModel:GetSelectTabType()
	return self.data.selectTabType
end

--设置选择的页签索引
function ModsLibPkgPluginEditModel:SetSelectTabType(selectTabType)
	self.data.selectTabType = selectTabType
end

--初始化页签的插件信息
function ModsLibPkgPluginEditModel:InitTabPluginInfo()
	local selectTabPluginInfo = GetInst("ModsLibPkgManager"):LoadTmpPkgPluginInfo()
	local function getIndex(pluginType,pluginInfo)
		local pluginInfos = self.data.tabPluginInfo[pluginType]
		for i = 1,#pluginInfos do 
			local aPluginInfo = pluginInfos[i]
			if aPluginInfo and aPluginInfo.ID == pluginInfo.ID then 
				return i
			end
		end 
		return nil
	end 
	if self.data.enterType ~= self.define.enterType.editAfterCreate then 
		self.data.tabPluginInfo = {}
		self.data.tabPluginInfo[2] = GetInst("ModsLibDataManager"):GetBlockList(true)
		self.data.tabPluginInfo[3] = GetInst("ModsLibDataManager"):GetActorList(true)
		self.data.tabPluginInfo[4] = GetInst("ModsLibDataManager"):GetItemList(true)
		self.data.tabPluginInfo[5] = GetInst("ModsLibDataManager"):GetRepiceList(true)
		self.data.tabPluginInfo[6] = GetInst("ModsLibDataManager"):GetSmeltingList(true)
		self.data.tabPluginInfo[7] = GetInst("ModsLibDataManager"):GetPlotList(true)
		self.data.tabPluginInfo[8] = GetInst("ModsLibDataManager"):NewGetStatusList(true) 
		--如果是选择插件，重新整理一遍已选好的插件，防止插件被删除的情况，并将上次已选好的插件勾选上
		if selectTabPluginInfo then
			self.data.selectTabPluginIndexs = {}
			local tmpSelectTabPluginInfo = {}
			for k,v in pairs(selectTabPluginInfo) do 
				tmpSelectTabPluginInfo[k] = {}
				for k2,v2 in pairs(v) do 
					local index = getIndex(k,v2)
					if index then 
						table.insert(tmpSelectTabPluginInfo[k],v2)
						self:SetSelectTabPluginIndexs(index,k)
					end 
				end 
			end
			GetInst("ModsLibPkgManager"):SaveTmpPkgPluginInfo(tmpSelectTabPluginInfo)
		end 
		if self.data.enterType == self.define.enterType.editBeforeCreate then 
			selectTabPluginInfo = GetInst("ModsLibPkgManager"):LoadTmpPkgPluginInfo()
			--如果是预览插件，只展示上次已选好的插件
			self.data.tabPluginInfo = {}
			if selectTabPluginInfo then
				for k,v in pairs(selectTabPluginInfo) do 
					for k2,v2 in pairs(v) do 
						if not self.data.tabPluginInfo[k] then 
							self.data.tabPluginInfo[k] = {}
						end 
						table.insert(self.data.tabPluginInfo[k],v2)
					end 
				end
			end 
		end 
	else
		--如果是编辑插件，展示传入的插件
		self.data.tabPluginInfo = {}
		self.data.tabPluginInfo[2] = GetInst("ModsLibDataManager"):GetBlockList(true)
		self.data.tabPluginInfo[3] = GetInst("ModsLibDataManager"):GetActorList(true)
		self.data.tabPluginInfo[4] = GetInst("ModsLibDataManager"):GetItemList(true)
		self.data.tabPluginInfo[5] = GetInst("ModsLibDataManager"):GetRepiceList(true)
		self.data.tabPluginInfo[6] = GetInst("ModsLibDataManager"):GetSmeltingList(true)
		self.data.tabPluginInfo[7] = GetInst("ModsLibDataManager"):GetPlotList(true)
		self.data.tabPluginInfo[8] = GetInst("ModsLibDataManager"):NewGetStatusList(true) 
	end 
end

--获取页签的插件信息
function ModsLibPkgPluginEditModel:GetTabPluginInfo(selectTabType)
	return self.data.tabPluginInfo[selectTabType]
end

--获取完整的插件信息
function ModsLibPkgPluginEditModel:GetCompletePluginInfo(selectTabType,pluginIndex)
	local simplePluginInfo = self.data.tabPluginInfo[selectTabType][pluginIndex]
	if selectTabType == self.define.tabType.block then 
		return ModEditorMgr:getBlockDefById(simplePluginInfo.ID)
	elseif selectTabType == self.define.tabType.actor then 
		return ModEditorMgr:getMonsterDefById(simplePluginInfo.ID)
	elseif selectTabType == self.define.tabType.item then 
		return ModEditorMgr:getItemDefById(simplePluginInfo.ID)
	elseif selectTabType == self.define.tabType.recipe then 
		return ModEditorMgr:getCraftingDefById(simplePluginInfo.realID)
	elseif selectTabType == self.define.tabType.smelting then 
		return ModEditorMgr:getFurnaceDefById(simplePluginInfo.realID)
	elseif selectTabType == self.define.tabType.plot then 
		return ModEditorMgr:getNpcPlotDefById(simplePluginInfo.ID)
	elseif selectTabType == self.define.tabType.status then 
		return ModEditorMgr:getStatusDefById(simplePluginInfo.ID)
	end 
end

--获取操作类型
function ModsLibPkgPluginEditModel:GetHandleType()
	return self.data.handleType
end

--设置操作类型
function ModsLibPkgPluginEditModel:SetHandleType(handleType)
	self.data.handleType = handleType
end

--设置当前选中的插件索引
function ModsLibPkgPluginEditModel:SetSelectTabPluginIndexs(index,tabType)
	local tabType = tabType or self.data.selectTabType
	if not self.data.selectTabPluginIndexs[tabType] then
		self.data.selectTabPluginIndexs[tabType] = {}
	end 
	self.data.selectTabPluginIndexs[tabType][index] = not self.data.selectTabPluginIndexs[tabType][index]
	--限制选中插件数量
	if self.data.selectTabPluginIndexs[tabType][index] then
		self.data.selectPluginNum = self.data.selectPluginNum + 1
		if self.data.selectPluginNum > self.define.maxSelectPlugin then
			self.data.selectPluginNum = self.define.maxSelectPlugin
			self.data.selectTabPluginIndexs[tabType][index] = false
			self.define.isOverMaxSelectNum = true
		end
	else
		self.define.isOverMaxSelectNum = false
		self.data.selectPluginNum = self.data.selectPluginNum - 1
		if self.data.selectPluginNum < 0 then
			self.data.selectPluginNum = 0
		end
	end
end

--获取当前选中的插件索引
function ModsLibPkgPluginEditModel:GetSelectTabPluginIndexs()
	return self.data.selectTabPluginIndexs[self.data.selectTabType]
end

--获取当前所有选中的插件索引
function ModsLibPkgPluginEditModel:GetAllSelectTabPluginIndexs()
	return self.data.selectTabPluginIndexs
end

--获取当前选中的插件信息
function ModsLibPkgPluginEditModel:GetSelectTabPluginInfo()
	self.data.selectTabPluginInfo = {}
	for k,v in pairs(self.data.tabPluginInfo) do 
		self.data.selectTabPluginInfo[k] = {}
		if self.data.selectTabPluginIndexs[k] then
			for k2,v2 in pairs(v) do 
				if self.data.selectTabPluginIndexs[k][k2] then 
					table.insert(self.data.selectTabPluginInfo[k],v2)
				end 
			end 
		end 
	end 
	return self.data.selectTabPluginInfo
end

--格式化为红点检测需要的结构
function ModsLibPkgPluginEditModel:FormatInfo2RedPointParam(pluginInfo)
	local formatParam = {};

	if pluginInfo then
		for sType, List in pairs(pluginInfo) do
			if sType and List then
				for i = 1, #List do
					local node = {};
					node.sType = sType - 1;

					if 	sType == self.define.tabType.recipe or
						sType == self.define.tabType.smelting then
						node.id = List[i].realID;
					else
						node.id = List[i].ID;
					end

					table.insert(formatParam, node);
				end
			end			
		end
	end

	return formatParam;
end

--将找到的依赖插件打勾
function ModsLibPkgPluginEditModel:AddReliantList2SelectedList(relyInfos)
	--[[
	依赖列表:
	relyInfos = {
		{sType = 1, id = 100},
		{sType = 2, id = 408},
	}
	]]
	if relyInfos then
		local bhasdissable = false
		for i = 1, #relyInfos do
			--TODO:这里有点儿绕, 要根据插件id确定index
			local tabType = relyInfos[i].sType + 1;
			local id = relyInfos[i].id;
			local PluginList = self.data.tabPluginInfo[tabType];

			if PluginList then
				for index = 1, #PluginList do
					if id == PluginList[index].ID then
						if not self.data.selectTabPluginIndexs[tabType] then
							self.data.selectTabPluginIndexs[tabType] = {}
						end 
						if not self.define.disableSelectMod[tabType] or not self.define.disableSelectMod[tabType][index] then
							self.data.selectTabPluginIndexs[tabType][index] = false
							self:SetSelectTabPluginIndexs(index, tabType);
						else
							if bhasdissable == false then
								bhasdissable = true
							end
						end
						break;
					end
				end
			end
		end
		if self.define.isOverMaxSelectNum then
			ShowGameTips(GetS(33194));
		end

		if bhasdissable then
			ShowGameTips(GetS(33225),3)
		end
	end
end

--保存当前选中的插件信息
function ModsLibPkgPluginEditModel:SaveSelectTabPluginInfo(isAddFinished)
	GetInst("ModsLibPkgManager"):SaveTmpPkgPluginInfo(self.data.selectTabPluginInfo)
	GetInst("ModsLibPkgManager"):SaveTmpIsAddPluginFinished(isAddFinished)

	--存储红点缓存数据
	self:SaveSelPluginSignInfo(self.data.selectTabPluginInfo)
end

--保存当前选中的插件红点信息
function ModsLibPkgPluginEditModel:SaveSelPluginSignInfo(plugins)
	local redSigns = {}--红点缓存数据
	for keyType, arrData in pairs(self.data.selectTabPluginInfo) do
		for idx, data in pairs(arrData) do
			local realID = data.ID
			if data.sType==4 or data.sType==5 then realID = data.realID end
			local reqType = {type = self.define.keyType[keyType], ID = realID}
			local handleType = GetPluginHandleType(reqType, nil, 2)
			
			local triggerCompl = GetGroupsTriggerCompleted(CurWorld:getOWID(), handleType)
			if not triggerCompl then
				local mapkey = string.format("%s-%d", reqType.type, reqType.ID)
				redSigns[mapkey] = AcceSignType_RedPoint;
			end
		end
	end
	GetInst("ModsLibPkgManager"):SavePkgRedSignInfo(redSigns)
end

--保存当前的插件包信息
function ModsLibPkgPluginEditModel:SavePluginPkgInfo()
	if self.data.enterType == self.define.enterType.editBeforeCreate then 
		--如果是在创建过程中
		local pkgInfoCtrl = GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit")
		if pkgInfoCtrl then 
			local pkgDesc = pkgInfoCtrl.model:GetModEditData()
			GetInst("ModsLibPkgManager"):SaveTmpPkgInfo(pkgDesc)
		end 
	end 
end

--设置当前是否在管理中
function ModsLibPkgPluginEditModel:SetIsManaging(isManaging)
	self.data.isManaging = isManaging
end

--获取当前是否在管理中
function ModsLibPkgPluginEditModel:GetIsManaging()
	return self.data.isManaging
end

--设置当前是否为总库插件包
function ModsLibPkgPluginEditModel:SetIsTotal(isTotal)
	self.data.isTotal = isTotal
	GetInst("ModsLibPkgManager"):SetIsEditPluginInMapModPkg(not self.data.isTotal)
end

--获取当前是否为总库插件包
function ModsLibPkgPluginEditModel:GetIsTotal()
	return self.data.isTotal
end

--设置当前插件包归属类型
function ModsLibPkgPluginEditModel:SetOwnerType(ownerType)
	self.data.ownerType = ownerType
end

--获取当前是否为总库插件包
function ModsLibPkgPluginEditModel:GetOwnerType()
	return self.data.ownerType
end

--设置当前插件包状态
function ModsLibPkgPluginEditModel:SetState(state)
	self.data.state = state
end

--获取当前插件包状态
function ModsLibPkgPluginEditModel:GetState()
	return self.data.state
end

--设置当前插件包数据
function ModsLibPkgPluginEditModel:SetPkgData(pkgData,pkgDesc)
	self.data.pkgData = pkgData
	self.data.pkgDesc = pkgDesc
end

--获取当前插件包是否只读
function ModsLibPkgPluginEditModel:GetIsReadOnly()
	local isReadOnly = true 
	if self.data.enterType == self.define.enterType.sel then 
		--选择插件
		isReadOnly = true
	elseif self.data.enterType == self.define.enterType.editBeforeCreate then 
		--创建过程中编辑插件
		isReadOnly = false
	elseif self.data.enterType == self.define.enterType.editAfterCreate then 
		--创建完成后编辑插件
		if self.data.ownerType == PluginPackageType.LOCAL then 
			--创作的
			if self.data.isTotal then 
				--总库中
				if self.data.state == PluginPackageFlag.LOCAL then 
					--本地未上传
					isReadOnly = false
				elseif self.data.state == PluginPackageFlag.UPLOADED then 
					--已上传
					isReadOnly = false
				elseif self.data.state == PluginPackageFlag.PUBLISHED then
					--已上架
					isReadOnly = false 
				end
			else
				-- 模板地图插件包
				if self.define.isModleMap then
					-- 模板地图插件包以插件包编辑标记为准
					isReadOnly = self.data.pkgDesc and (not self.data.pkgDesc.openedit) or false
					-- 自己创建插件包都可编辑
					if self.data.pkgDesc and self.data.pkgDesc.authorUin == AccountManager:getUin()  then
						isReadOnly = false
					end
				else
					--当前地图中
					isReadOnly = false
				end
			end 
		elseif self.data.ownerType == PluginPackageType.PURCHASE then 
			--购买的
			if self.data.pkgDesc and self.data.pkgDesc.openedit then 
				isReadOnly = false 
			else
				isReadOnly = true 
			end 
		elseif self.data.ownerType == PluginPackageType.OFFICAL then 
			--官方的  策划改定官方包均不可编辑
			isReadOnly = true
		end 
	end 
	return isReadOnly
end

function ModsLibPkgPluginEditModel:GetPkgDesc()
	return self.data.pkgDesc
end

--设置当前插件启用状态
function ModsLibPkgPluginEditModel:SetTabPluginEnableState(index,tabType,state)
	local tabType = tabType or self.data.selectTabType
	if not self.data.tabPluginEnableStates[tabType] then
		self.data.tabPluginEnableStates[tabType] = {}
	end 
	self.data.tabPluginEnableStates[tabType][index] = state
end

--获取插件启用状态
function ModsLibPkgPluginEditModel:GetTabPluginEnableStates(tabType)
	return self.data.tabPluginEnableStates
end

--获取插件禁用ID列表
function ModsLibPkgPluginEditModel:GetDisablePluginIds()
	local disablePluginIds = {}
	for k,v in pairs(self.data.tabPluginEnableStates) do 
		for k2,v2 in pairs(v) do 
			if not v2 then 
				if not disablePluginIds[k] then 
					disablePluginIds[k] = {} 
				end 
				local id = self.data.tabPluginInfo[k][k2].ID
				table.insert(disablePluginIds[k],id)
			end 
		end 
	end
	return disablePluginIds 
end

--初始化插件包内插件的启用状态
function ModsLibPkgPluginEditModel:InitEnableStates()
	if self.data.enterType == self.define.enterType.editAfterCreate then 
		local pkgData = self:GetIncomingParam().pkgData
		self.data.tabPluginEnableStates = {}
		for k,v in pairs(self.data.tabPluginInfo) do 
			self.data.tabPluginEnableStates[k] = {}
			for i = 1,#v do 
				local strId = tostring(v[i].ID);
				if pkgData:getIsDefDiscard(k,v[i].ID,DefDisCardType_Static) then -- 该插件是否被禁用
					self.data.tabPluginEnableStates[k][i] = false
					if (self.define.tabType.item == k) or (self.define.tabType.block == k) then
						self.data.itemId2enableStates[strId] = false;
					end					
				else
					if (self.define.tabType.item == k) or (self.define.tabType.block == k) then
						self.data.itemId2enableStates[strId] = true;
					end						
				end 
			end 
		end 
	end 
end

function ModsLibPkgPluginEditModel:isEnable(pItemID)
	local enabled = self.data.itemId2enableStates[tostring(pItemID)];
	--不是自定义插件，这个表里查不到，默认时可用
	if enabled == nil then
		return true;
	end
	return enabled
end

function ModsLibPkgPluginEditModel:GetSelectPluginNum()
	return self.data.selectPluginNum
end

function ModsLibPkgPluginEditModel:SetSelectPluginNum(selectNum)
	self.data.selectPluginNum = selectNum
end

function ModsLibPkgPluginEditModel:SetTabDataByType(selectTabType,pluginIndex)
	local def = self:GetCompletePluginInfo(selectTabType,pluginIndex)
	local pluginInfo = {}
	if def then
		if selectTabType == self.define.tabType.block then
			local itemDef = ModEditorMgr:getBlockItemDefById(def.ID)
			pluginInfo = {ID=def.ID, Name = itemDef and itemDef.Name or def.Name, CopyID=def.CopyID, EnglishName=def.EnglishName}
		elseif selectTabType == self.define.tabType.actor then
			pluginInfo = {ID=def.ID, Name=def.Name, CopyID=def.CopyID, Model=def.Model, ModelType=def.ModelType}
		elseif selectTabType == self.define.tabType.item then
			if def.Type ~= ITEM_TYPE_BLOCK then
				pluginInfo = {ID=def.ID, Name=def.Name, CopyID=def.CopyID}
			end
		elseif selectTabType == self.define.tabType.recipe then
			local itemDef = ModEditorMgr:getItemDefById(def.ResultID) or DefMgr:getItemDef(def.ResultID)
			pluginInfo = {ID=itemDef.ID, Name=itemDef.Name, CopyID=def.CopyID, realID=def.ID, EnglishName=def.EnglishName}
		elseif selectTabType == self.define.tabType.smelting then
			local itemDef = ModEditorMgr:getItemDefById(def.MaterialID) or DefMgr:getItemDef(def.MaterialID)
			pluginInfo = {ID=itemDef.ID, Name=itemDef.Name, CopyID=def.CopyID, realID=def.ID, EnglishName=def.EnglishName}
		elseif selectTabType == self.define.tabType.plot then
			pluginInfo = {Icon=def.Icon, Name=def.Name, CopyID=def.CopyID, ID=def.ID}
		elseif selectTabType == self.define.tabType.status then
			pluginInfo = {ID=def.ID, Name=def.Name, CopyID=def.CopyID, Status = def.Status, IconName = def.IconName or ""}
		end
	end
	self.data.tabPluginInfo[selectTabType][pluginIndex] = pluginInfo
	GetInst("ModsLibPkgManager"):SaveTmpPkgPluginInfo(self.data.tabPluginInfo)
end

--将找到的依赖插件取消勾选
function ModsLibPkgPluginEditModel:DisReliantList2SelectedList(disInfos)
	if disInfos then
		for i = 1, #disInfos do
			--TODO:这里有点儿绕, 要根据插件id确定index
			local tabType = disInfos[i].orginType + 1;
			local id = disInfos[i].orginID or 0
			local PluginList = self.data.tabPluginInfo[tabType];
			if PluginList then
				for index = 1, #PluginList do
					if (id == PluginList[index].ID) or ((tabType == self.define.tabType.recipe or tabType == self.define.tabType.smelting) and id == PluginList[index].realID)  then
						if not self.data.selectTabPluginIndexs[tabType] then
							self.data.selectTabPluginIndexs[tabType] = {}
						end
						self.data.selectTabPluginIndexs[tabType][index] = true
						self:SetSelectTabPluginIndexs(index, tabType);

						-- 添加到禁用列表中
						if not self.define.disableSelectMod[tabType] then
							self.define.disableSelectMod[tabType] = {}
						end
						self.define.disableSelectMod[tabType][index] = true
						break;
					end
				end
			end
		end
	end
end

function ModsLibPkgPluginEditModel:resetModinfo(modlist)
	self.data.tabPluginInfo = modlist
end

function ModsLibPkgPluginEditModel:IsFromMgr()
	return self:GetIncomingParam().from == "PkgMgr";
end