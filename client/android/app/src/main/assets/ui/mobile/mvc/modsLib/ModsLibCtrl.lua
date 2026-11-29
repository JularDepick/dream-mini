--声明
local ModsLibCtrl = Class("ModsLibCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibCtrl:Create(param)
	return ClassList["ModsLibCtrl"].new(param)
end

--初始化
function ModsLibCtrl:Init(param)
	--标题
	self.define.title =
	{
		GetS(3917),
		GetS(4066),
		GetS(4065),
		GetS(4063),
		GetS(4067),
	}
	
	-- [[老的编辑模式：
	-- 1=插件编辑：普通插件(不是我的默认库也不是地图的默认库)的编辑界面
	-- 2=插件库：我的默认库的编辑界面
	-- 3=选择插件：地图的默认库 创建地图时弹出
	-- 4=本地图插件：地图的默认库-编辑界面，创建地图后进入
	-- 5=从库中添加：从我的默认库选择组件,复制到地图默认库中]]

	--新的插件库进入方式
	self.define.enterType =
	{
		normal = 1,  --常规入口
		game = 2,    --游戏中入口或者存档详情页入口
		createmap =3,--创建新地图时加载插件入口
		modpack = 4, --插件包编辑
	}

	--插件库选择状态
	self.define.selectStatus =
	{
		normal = 1,--无选择
		del = 2,   --选择删除
		add =3,    --选择添加
	}

	--页签
	self.define.tabs = 
	{
		{
			index = 1,title = GetS(3929),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 2,title = GetS(3931),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 3,title = GetS(3932),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 4,title = GetS(3933),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 5,title = GetS(1231),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 6,title = GetS(1230),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 7,title = GetS(11006),nColor = {158,225,231},cColor ={255,153,63}
		},
		{
			index = 8,title = GetS(9550),nColor = {158,225,231},cColor ={255,153,63}
		},
	}

	self.define.tabType = 
	{
		none = 0,
		setting = 1, --插件包设置
		block = 2, --方块
		actor = 3, --生物
		item = 4, --道具
		recipe = 5, --配方
		smelting = 6, --熔炼
		plot = 7, --剧情
		status = 8, --状态
	}

	self.define.modelType = 
	{
		[1] = "setting",--方块
		[2] = "block",--方块
		[3] = "actor",--生物
		[4] = "item",--道具
		[5] = "craft",--配方
		[6] = "furnace",--熔炼
		[7] = "plot",--剧情
		[8] = "status",--状态
	}

	self.define.tabHeight = 64
	self.define.maxCustomComponentNum = 300

	--添加的插件集合
	self.define.selectMods = {}
end

--启动
function ModsLibCtrl:Start()
	--帮助按钮
	UITemplateBaseFuncMgr:registerFunc("ModsLibHelpBtn", function () self:HelpBtnClicked() end)
	--关闭按钮
	UITemplateBaseFuncMgr:registerFunc("ModsLibCloseBtn", function () self:CloseBtnClicked() end)
	self:RegisterEvent("GIE_ENTER_WORLD")
end

--刷新
function ModsLibCtrl:Refresh()
	standReportEvent("401", "PLUGIN_LIBRARY_TOP", "-", "view")
	self.model:ClearTabData()
	local incomingParam = FrameStack.cur() or {}
	local enterType = incomingParam.enterType and incomingParam.enterType or self.define.enterType.normal
	self.model:SetEnterType(enterType)
	self.model:SetSelectStatus(self.define.selectStatus.normal)
	
	local ret, moddesc = GetInst("ModsLibDataManager"):LoadModsData(enterType == self.define.enterType.game, incomingParam.uuid)
	if ret then
		local ismodpack = enterType == self.define.enterType.modpack
		self.view:InitTabList(enterType)
		self.model:SetTabIndex(ismodpack and self.define.tabType.setting or self.define.tabType.block)
		self:InitEditMod(moddesc)
		self:LoadInfo()
	else
		if FrameStack.fromFrame then
			getglobal(FrameStack.fromFrame):Show()
		end

		ShowGameTips(GetS(3248), 3)
	end
	--显示创建插件包按钮
	local isInGame = ClientCurGame and ClientCurGame:isInGame() or false
	self.view:ShowCreateBkgBtn(isInGame)
end

--重置
function ModsLibCtrl:Reset()
	if ClientCurGame and ClientCurGame:isInGame() then
		local addModsNum = self:GetAddModsCount()
		if addModsNum>0 then
			local text = tostring(addModsNum).."个插件未生效"
			if not getglobal("GongNengFramePluginPkgTipsBtn"):IsShown() then
				statisticsGameEventNew(31022)
			end
			getglobal("GongNengFramePluginPkgTipsBtn"):Show()
			getglobal("GongNengFramePluginPkgTipsFrameText"):SetText(text)
		else
			getglobal("GongNengFramePluginPkgTipsBtn"):Hide()
			getglobal("GongNengFramePluginPkgTipsFrame"):Hide()
		end
	end
end

function ModsLibCtrl:HandleEvent()
	if arg1 == "GIE_ENTER_WORLD" then
		self:ResetAddModsCount()
	end
end

--点击切换页签按钮
function ModsLibCtrl:TabBtnClicked(tabIndex)
	local tabIndex = tabIndex or this:GetClientID()
	local curTabIndex = self.model:GetTabIndex()
	if curTabIndex ~= tabIndex then
		self:ChangeTab(curTabIndex, tabIndex)
	end
end

--点击选择插件item按钮
function ModsLibCtrl:ModsLibItemSelBtnClicked()
	local index = this:GetParentFrame():GetClientID()+1
	local datalist = self.model:GetCurTabData()
	if not datalist or #datalist < index then return end

	local cell = self.view:GetListView():cellAtIndex(index-1)
	if not cell then return end

	local tabIndex = self.model:GetTabIndex()

	if self.view:CheckIfSelected(tabIndex, index) then
		self.view:SetSelectData(tabIndex, index, nil)
	else
		local info = datalist[index]
		local infoTab = {EnglishName=info.EnglishName, ID=info.ID}

		if tabIndex == self.define.tabType.block then
			if tonumber(info.Texture2) then
				--[[
				local modelType = BLOCK_MODEL
				if def.Type == "fullycustomblock" and FULLY_BLOCK_MODEL then
					modelType = FULLY_BLOCK_MODEL
				elseif def.Type == "importmodel" and IMPORT_BLOCK_MODEL then
					modelType = IMPORT_BLOCK_MODEL
				end
				]]
				infoTab.modelfilename = info.Texture2
				infoTab.modeltype = info.modelType
			end
		elseif tabIndex == self.define.tabType.actor then
			if info.ModelType == MONSTER_CUSTOM_MODEL or info.ModelType == MONSTER_FULLY_CUSTOM_MODEL or info.ModelType == MONSTER_IMPORT_MODEL then --生物微雕
				infoTab.modelfilename = info.Model
				infoTab.modeltype = info.ModelType
			end
			AddSelStoreBySelActor(info.ID)
		elseif tabIndex == self.define.tabType.recipe then
			infoTab.ID = info.realID or info.ID
		elseif tabIndex == self.define.tabType.smelting then
			infoTab.ID = info.realID or info.ID
		elseif tabIndex == self.define.tabType.item then
			if info.Icon == "customitem" then
				infoTab.modelfilename = info.Model
			elseif info.Icon == "fullycustomitem" then
				infoTab.modelfilename = info.Model
				infoTab.modeltype = FULLY_ITEM_MODEL
			elseif info.Icon == "importcustommodel" then
				infoTab.modelfilename = info.Model
				infoTab.modeltype = IMPORT_ITEM_MODEL
			end
		elseif tabIndex == self.define.tabType.plot then
			AddSelTaskBySelPlot(info.ID)
		end
		self.view:SetSelectData(tabIndex, index, infoTab)
	end
	self.view:UpdateListItem(cell:GetName(), datalist[index], index, self.model:GetSelectStatus(), tabIndex, self:isMapMod())
end

--点击插件item按钮
function ModsLibCtrl:ModsLibItemClicked()
	local index = this:GetClientID()
	local datalist = self.model:GetCurTabData()
	if not datalist or #datalist < index then return end

	local isAdd = #datalist == index
	if isAdd then-- show add panel
		if self:isMapMod() and self.model:GetSelectStatus() ~= self.define.selectStatus.add then
			self:ManageAdd(true)
		else
			self:OnAddBtnClick();
		end
	else
		-- 按原来的设计，显示选择按钮就不可以再点开编辑了
		if self.model:GetSelectStatus() ~= self.define.selectStatus.normal then
			return
		end
		--change info
		local def = datalist[index+1]
		local tabIndex = self.model:GetTabIndex()
		if tabIndex == self.define.tabType.block then
			def = ModEditorMgr:getBlockDefById(def.ID)
		elseif tabIndex == self.define.tabType.recipe then
			def = ModEditorMgr:getCraftingDefById(def.realID)
		elseif tabIndex == self.define.tabType.smelting then
			def = ModEditorMgr:getFurnaceDefById(def.realID)
		else
			def = datalist[index+1]
		end
		SetSingleEditorFrame(self.define.modelType[tabIndex], def)
	end
end

--打开'创建/修改'面板
function ModsLibCtrl:OnAddBtnClick()
	local curTabIndex = self.model:GetTabIndex() - 1;
	--一个筛选函数,因为DefManager::getItemDef里面会从editormanager和当前地图里取,导致有自定义物品
	local filter = function(data)
		--data = {{datalist, tabbtnname}}
		for i, value in ipairs(data) do
			if value.datalist ~= nil then
				local newList = {}
				for index, innerData in ipairs(value.datalist) do
					if innerData.def and innerData.def.CopyID <= 0 then
						table.insert(newList, innerData);
					end
				end
				value.datalist = newList;
			end
		end
		return data;
	end
	local param = {};
	param.createType = curTabIndex;
	param.OnCreateBtnClick = function(index)
		--index == 0:关闭 1:修改 2:创建
		if index == 1 then
			--1. 修改原版
			local SelectorType = curTabIndex;
			local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(SelectorType, false, nil, filter);

			if 'ok' == strType then
				self:OnModify(id);
			end
		elseif index == 2 then
			--2. 创建
			local SelectorType = curTabIndex;
			local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelectorTemp(SelectorType);
			local text = "strType = " .. strType .. ", id = " .. id;

			if strType then
				if strType == 'selecttemplate' then
					--2.1 选择一个模板: 选好了之后打开编辑页面
					local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(SelectorType, true, nil, filter);
					
					if 'ok' == strType then
						self:OnCreate(id);
					end
				elseif strType == 'new' then
					--2.2 新建: 两种情况
					--		(1) 生物: 直接打开编辑页面. (除了道具都是第一种)
					--		(2) 道具: 选择新建道具类型, 然后打开编辑页面

					if curTabIndex == 3 then
						--道具: 打开道具类型选择页面
						local param = {};
						param.OnClose = function(ItemId)
							if ItemId and ItemId > 0 then
								local tempoate_id = ItemId;
								self:OnCreate(tempoate_id);
							else
								--关闭
							end
						end
						GetInst("UIManager"):Open("ModsLibItemTypeSelect", param);
					else
						--其它
						local tabIndex = self.model:GetTabIndex();
						local tempoate_id = self.model:GetNewModTemplateID(tabIndex);
						self:OnCreate(tempoate_id);
					end
				elseif strType == 'ok' then
					--2.3 选择一个模板, 点击确定, 打开编辑页面
					self:OnCreate(id);
				end
			end
		else

		end
	end
	GetInst("UIManager"):Open("ModsLibCreate", param);
end

--1. 修改插件
--参数:
-- id: 待修改的插件id
function ModsLibCtrl:OnModify(id)
	--根据类型分别打开不同的编辑页面
	if id and id > 0 then
		local tabIndex = self.model:GetTabIndex()
		local def = self.model:GetDefById(tabIndex, id)
		if not def then return end

		SetSingleEditorFrame(self.define.modelType[tabIndex], def,false,true)
	end
end

--2. 创建插件
--参数:
-- id: 模板插件id
function ModsLibCtrl:OnCreate(id)
	if id and id > 0 then
		local tabIndex = self.model:GetTabIndex()
		local def = self.model:GetDefById(tabIndex, id)
		if not def then return end

		SetSingleEditorFrame(self.define.modelType[tabIndex], def, id > 0 ,true)
	end
end

function ModsLibCtrl:ManageAdd(open)
	self.view:ClearSelectData()
	self.model:ClearTabData()

	local enterType = self.model:GetEnterType()
	local isMapMod = enterType == self.define.enterType.game
	local uuid = FrameStack.cur().uuid
	if open then
		isMapMod = false
		uuid = ModMgr:getUserDefaultModUUID()
		EnterSelMode('sel')
		self.view:SetTitle(self.define.title[5])
		self.view:ShowCreateBkgBtn(false)
	else
		self.view:SetTitle(self.define.title[enterType] or self.define.title[1])
		self.view:ShowCreateBkgBtn(true)
	end

	self.view:ManageDisableMods(open)
	ModEditorMgr:onleaveEditCurrentMod()

	local ret, moddesc = GetInst("ModsLibDataManager"):LoadModsData(isMapMod, uuid)
	if ret then
		self.model:SetSelectStatus(open and self.define.selectStatus.add or self.define.selectStatus.normal)
		self:InitEditMod(moddesc)
		self:LoadInfo()
	end
end

--点击创建插件包按钮
function ModsLibCtrl:ModsLibCreatePkgBtnClicked()
	local tmpPkgPluginIsAdded = GetInst("ModsLibPkgManager"):LoadTmpIsAddPluginFinished()
	if not tmpPkgPluginIsAdded then 
		GetInst("UIManager"):Open("ModsLibPkgPluginEdit",{enterType = 1})
	else
		GetInst("UIManager"):Open("ModsLibPkgPluginEdit",{enterType = 2})
	end 

	--大数据埋点 入口类型
	statisticsGameEventNew(515, 2)
end

--点击删除或者推出删除按钮
function ModsLibCtrl:ModsLibDelBtnClicked()
	local status = self.model:GetSelectStatus()
	if status == self.define.selectStatus.normal then
		self.view:ClearSelectData()
		EnterSelMode('del')
		self.model:SetSelectStatus(self.define.selectStatus.del)
		self.view:ShowCreateBkgBtn(false)
	else
		self.model:SetSelectStatus(self.define.selectStatus.normal)
		self.view:ShowCreateBkgBtn(true)
	end
	
	self:LoadInfo()
end

--点击确认删除
function ModsLibCtrl:ModsLibConfirmDelBtnClicked()
	if self.view:CheckIfHasSelectData() then
		MessageBox(5, GetS(4700))
		getglobal("MessageBoxFrame"):SetClientString("删除插件项目")
	else
		self.view:ClearSelectData()
		self.model:SetSelectStatus(self.define.selectStatus.normal)
		self:LoadInfo()
		self.view:ShowCreateBkgBtn(true)
	end
end

--点击插件包 选择插件包
function ModsLibCtrl:ModsLibShowMyModsBtnClicked()
	local enterType, selectStatus = self.model:GetEnterType(), self.model:GetSelectStatus()
	if enterType == self.define.enterType.normal then
		-- 插件包
		FrameStack.enterNewFrame("MyModsFrame");
	elseif enterType == self.define.enterType.game then
		-- 选择插件包
		FrameStack.enterNewFrame("ChooseModsFrame", {mode=Current_Edit_Mode}, MyModsEditorFrame_OnMapModsSelected);
	end
end

--点击确认插件
function ModsLibCtrl:ModsLibConfirmMapModsBtnClicked()
	self:CloseBtnClicked()
end

--点击进入游戏
function ModsLibCtrl:ModsLibStartGameBtnClicked()
	local args = FrameStack.cur()
	if args.CustomComponentCount > self.define.maxCustomComponentNum then
		ShowGameTips(GetS(6584))
		Log("CustomComponentCount out of limit:"..tostring(FrameStack.cur().CustomComponentCount))
		return;
	end

	if ClientCurGame:isInGame() then
		self:CloseBtnClicked()
		EnterMainMenuInfo.ReLoadGame = {}
		EnterMainMenuInfo.ReLoadGame.owid = CurWorld:getOWID()
		HideUI2GoMainMenu();
		ClientMgr:gotoGame("MainMenuStage");
		return;
	end
	local owid = FrameStack.cur().owid;
	print("MyModsEditorFrameStartGameBtn_OnClick", FrameStack.cur())
	local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(owid);
	if mapIsBreakLaw == 1 then
		ShowGameTips(GetS(3632), 3);
		return;
	elseif mapIsBreakLaw == 2 then
		ShowGameTips(GetS(10561), 3);
		return;
	end

	FrameStack.goBack();

	Log("Enter game: owid = "..tostring(owid));
	RequestEnterWorld(owid, false, function(succeed)
		if succeed then
		if _G.isEnableNewLobby and isEnableNewLobby() then
				GetInst("UIManager"):Close("lobbyMapArchiveList")
			else
			HideLobby();	
			end
			ShowLoadingFrame();
		end
	end);
end

--点击确认添加
function ModsLibCtrl:ModsLibConfirmAddBtnClicked()
	local lastEditorInfo = FrameStack.cur()
	if lastEditorInfo then
		local srcmod = ModEditorMgr:getCurrentEditMod()
		local srcmoddesc = ModEditorMgr:getCurrentEditModDesc()
		local uuid, dstmoddesc = lastEditorInfo.uuid

		if lastEditorInfo.isMapMod then
			dstmoddesc = ModMgr:getMapModDescByUUID(uuid)
		else
			dstmoddesc = ModMgr:getModDescByUUID(uuid)
		end

		local changes = {}
		-- {[CurrentEditDef.EnglishName]=true}
		for i=1,#self.define.tabs do
			local data = self.view:GetSelectData(self.define.tabs[i].index)
			if data and table.num_pairs(data) > 0 then
				for k,v in pairs(data) do
					if i == self.define.tabType.block then
						ModEditorMgr:copyBlock(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
			
						if v.modelfilename and lastEditorInfo.owid then --微雕文件
							if v.modeltype and v.modeltype == FULLY_BLOCK_MODEL then
								FullyCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
							elseif v.modeltype and v.modeltype == IMPORT_BLOCK_MODEL then
								ImportCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
							else
								CustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
							end
						end
					elseif i == self.define.tabType.actor then
						ModEditorMgr:copyActor(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)

						if v.modelfilename and lastEditorInfo.owid then --微雕文件
							if v.modeltype and v.modeltype == MONSTER_FULLY_CUSTOM_MODEL then
								FullyCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
							elseif v.modeltype and v.modeltype == MONSTER_IMPORT_MODEL then
								ImportCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
							else
								CustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename, true)
							end
						end
					elseif i == self.define.tabType.item then
						ModEditorMgr:copyItem(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
						--复制物理材质
						if v.ID > 0 then
							local PhysicsActorDef = DefMgr:getPhysicsActorDef(v.ID)
							if PhysicsActorDef then
								ModEditorMgr:copyPhyMaterial(PhysicsActorDef.MaterialID,srcmoddesc,srcmod,dstmoddesc)
							end
						end
						--微雕文件
						if v.modelfilename then --微雕文件
							if lastEditorInfo.owid then
								if v.modeltype and v.modeltype == FULLY_ITEM_MODEL then
									FullyCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
								elseif v.modeltype and v.modeltype == IMPORT_ITEM_MODEL then
									ImportCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
								else
									CustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, v.modelfilename)
								end
							end
						end
						--TODO:自定义装备:复制部件微缩模型
						if v.ID > 0 then
							-- local ItemEquipDef = ModEditorMgr:getItemEquipDefById(v.ID);
							-- if ItemEquipDef then
							-- 	for i = 1, ItemEquipDef.nPartCount do
							-- 		local partDef = ItemEquipDef.partDef[i - 1];
							-- 		if partDef.RelevantID == 0 and partDef.Model and partDef.Model ~= "" then
							-- 			if partDef.MeshType == CUSTOM_GEN_MESH then
							-- 				CustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, partDef.Model);
							-- 			else
							-- 				FullyCustomModelMgr:copyModelFileByMod(lastEditorInfo.owid, partDef.Model);
							-- 			end
							-- 		end
							-- 	end
							-- end
							GetInst("ModsLibEditorItemPartMgr"):CopyModelFile2Map(lastEditorInfo.owid, v.ID);
						end
					elseif i == self.define.tabType.recipe then
						ModEditorMgr:copyCrafting(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
					elseif i == self.define.tabType.smelting then
						ModEditorMgr:copyFurnace(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
					elseif i == self.define.tabType.plot then
						ModEditorMgr:copyPlot(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
					elseif i == self.define.tabType.status then
						ModEditorMgr:copyStatus(v.EnglishName, srcmoddesc, srcmod, dstmoddesc)
					end

					if self.model:GetTabIndex() == i then
						changes[v.EnglishName] = true
					end
					self.define.selectMods[v.EnglishName] = true
				end
			end
		end

		MyModsEditorFrameClearAvatarIconCache()
		local seldata = FrameStack.cur().CurrentSel
		for fileName,_ in pairs(seldata.selectedTaskFileNames) do
			ModEditorMgr:copyTask(fileName, srcmoddesc, srcmod, dstmoddesc)
		end

		--npc商店
		for fileName,_ in pairs(seldata.selectedStoreFileNames ) do
			ModEditorMgr:copyShop(fileName, srcmoddesc, srcmod, dstmoddesc)
		end

		--要返回的编辑界面的标签，设成跟当前标签一样
		lastEditorInfo.tabindex = self.model:GetTabIndex()--FrameStack.cur().tabindex
		lastEditorInfo.haveModified = true
		lastEditorInfo.blinkOnShow = {changedNames = changes}

		ShowGameTips(GetS(4079), 3);
	end

	self:ManageAdd(false)
end

--点击关闭按钮
function ModsLibCtrl:CloseBtnClicked()
	standReportEvent("401", "PLUGIN_LIBRARY_TOP", "close", "click")
	if FrameStack.cur().editmode == 1 then
		if FrameStack.cur().haveModified==true then
			local moddesc = ModEditorMgr:getCurrentEditModDesc();
			statisticsGameEvent(511, '%lls', moddesc.uuid);
		end
	end

	if self.model:GetSelectStatus() == self.define.selectStatus.add then
		self:ManageAdd(false)
		return
	end

	ModEditorMgr:requestSaveUserModAllocatedId()

	if CurWorld and CurWorld.isGodMode and CurWorld:isGodMode() then 
    	--如果是在地图中打开的插件库，关闭的时候无需返回ArchiveInfoFrame和LobbyFrame
    	local cur = FrameStack.stack[#FrameStack.stack]
		local prev = FrameStack.stack[#FrameStack.stack - 1]

		if cur._name == "ModsLib" and prev and (prev._name == "ArchiveInfoFrame" or prev._name == "LobbyFrame" or prev._name == "lobbyMapArchiveList") then 
    		ModsLib_OnLeave()
    		table.remove(FrameStack.stack, #FrameStack.stack);
			--游戏内 cur和prev对应的ui都不显示的话，要变成准星模式，并且隐藏屏幕下方的关于esc的提示
			if not getglobal("ModsLib"):IsShown() and not getglobal(prev._name):IsShown() then
				if CurMainPlayer and not CurMainPlayer:isSightMode() then
					CurMainPlayer:setSightMode(true);
					if getglobal("PcGuideKeySightMode"):IsShown() then
						getglobal("PcGuideKeySightMode"):Hide()
					end
				end
			end
			ShowWebView_Edu();
    	else
    		FrameStack.goBack()
			if cur._name == "ModsLib" and getglobal("ModsLib"):IsShown() then
				if CurMainPlayer and CurMainPlayer:isSightMode() then
					CurMainPlayer:setSightMode(false)
				end
			end
    	end 
    else
    	FrameStack.goBack()
    end
end

--点击帮助按钮
function ModsLibCtrl:HelpBtnClicked()
	local helpText, enterType, selectStatus = "", self.model:GetEnterType(), self.model:GetSelectStatus()
	-- if Current_Edit_Mode == 1 then
		-- helpText = GetS(4068)
	if enterType == self.define.enterType.normal then
		helpText = GetS(4069)
	elseif enterType == self.define.enterType.game then
		helpText = GetS(4070)
	elseif enterType == self.define.enterType.createmap then
		helpText = GetS(4071)
	elseif enterType == self.define.enterType.modpack then
		helpText = GetS(4068)
	end

	if selectStatus == self.define.selectStatus.add then
		helpText = GetS(4072)
	end

	getglobal("MyModsEditorHelpFrameTitleName"):SetText(GetS(3983))

	getglobal("MyModsEditorHelpFrameBoxContent"):SetText(helpText, 61, 69, 70)
	getglobal("MyModsEditorHelpFrame"):Show()
	if not AccountManager:getNoviceGuideState("guideeditorhelp") then
		AccountManager:setNoviceGuideState("guideeditorhelp", true)
	end
end

function ModsLibCtrl:ModsLibModDescEditOnFocusLost()
	local text = ReplaceFilterString(this:GetText())
	this:SetText(text)
	if text == "" then
		getglobal("ModsLibTabSettingFrameModDescTip"):Show()
	else
		getglobal("ModsLibTabSettingFrameModDescTip"):Hide()
	end
end

function ModsLibCtrl:ModsLibModDescEditOnFocusGained()
	getglobal("ModsLibTabSettingFrameModDescTip"):Hide()
end

function ModsLibCtrl:ModsLibModEditorSaveModBtnOnClick()
	local settingFrame =  getglobal("TabSettingFrame");
	if self.model:GetTabIndex() == self.define.tabType.setting then
		local modname = getglobal("ModsLibTabSettingFrameModNameEdit"):GetText()
		if modname == "" then
			modname = AccountManager:getNickName()..GetS(4057)
		else
			if CheckFilterString(modname) then return end
		end

		local description = getglobal("ModsLibTabSettingFrameModDescEdit"):GetText()
		if description == "" then
			description = GetS(178)
		end

		local roleHeadIndex = GetHeadIconIndex()
		FrameStack.cur().haveModified = true
		local editdata = self.model:GetModEditData()
		if ModEditorMgr:requestSaveModSetting(modname, description, "", editdata.openedit, editdata.standalone, roleHeadIndex) then
			ShowGameTips(GetS(3940))
			self:CloseBtnClicked()
		end
	end
end

function ModsLibCtrl:RefreshList()
	self.model:ClearTabData()
	self:LoadInfo()

	local blinkdata = FrameStack.cur().blinkOnShow
	if blinkdata then
		self:BlinkSlotByIds(blinkdata.changedNames)
		FrameStack.cur().blinkOnShow = nil
	end
end

function ModsLibCtrl:BlinkSlotByIds(changedNames)
	local duration = 0.3;
	local interval = 0.15;

	local datalist = self.model:GetCurTabData()
	for i=1,#datalist do
		local def = datalist[i]
		if def and changedNames[def.EnglishName] then
			local cell = self.view:GetListView():cellAtIndex(i-1)
			if cell then
				AnimMgr:playBlink(cell:GetName().."Icon", duration, interval)
			end
		end
	end
end

function ModsLibCtrl:DeleteSlot()
	local mapowid = 0;
	if Current_Edit_MapOwid then
		mapowid = Current_Edit_MapOwid
	end
	for i=1,#self.define.tabs do
		local data = self.view:GetSelectData(self.define.tabs[i].index)
		if data and table.num_pairs(data) > 0 then
			for k,v in pairs(data) do
				if i == self.define.tabType.block then
					ModEditorMgr:delModSlotFileById(BLOCK_MOD, v.ID,mapowid)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.actor then
					ModEditorMgr:delModSlotFileById(ACTOR_MOD, v.ID,mapowid)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.item then
					ModEditorMgr:delModSlotFileById(ITEM_MOD, v.ID,mapowid)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.recipe then
					ModEditorMgr:delModSlotFileById(CRAFT_MOD, v.ID)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.smelting then
					ModEditorMgr:delModSlotFileById(FURNACE_MOD, v.ID)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.plot then
					ModEditorMgr:delModSlotFileById(PLOT_MOD, v.ID,mapowid)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				elseif i == self.define.tabType.status then
					ModEditorMgr:delModSlotFileById(STATUS_MOD, v.ID)
					self:clearTriggerandScript(self.define.modelType[i],v.ID)
				else
			
				end
				self.define.selectMods[v.EnglishName] = false
			end
		end
	end

	local seldata = FrameStack.cur().CurrentSel
	if seldata then
		for fileName, id in pairs(seldata.selectedTaskFileNames) do
			ModEditorMgr:delModSlotFileById(TASK_MOD, id,mapowid);
		end

		for fileName, id in pairs(seldata.selectedStoreFileNames ) do
			ModEditorMgr:delModSlotFileById(SHOP_MOD, id,mapowid);
		end
	end

	FrameStack.cur().haveModified = true;
	ShowGameTips(GetS(3992), 3)

	self.view:ClearSelectData()
	self.model:ClearTabData()
	self.model:SetSelectStatus(self.define.selectStatus.normal)
	self:LoadInfo()

	self.view:ShowCreateBkgBtn(true)
end

-- 清理脚本和触发器
function ModsLibCtrl:clearTriggerandScript(name,id)
	local owid = FrameStack.cur().owid
	if not owid then return end
	--删除脚本和触发器
	local curType1 = PluginDeveloperGetHandleType(id,1)
	if name == "actor" or name == "block" then -- 删除旧版触发器
		ScriptSupportCtrl:delScriptConfig(curType1,owid)
	end
	if curType1.name then
		curType1.name = curType1.name.."local"
	end
	ScriptSupportCtrl:delScriptConfig(curType1,owid)

	local curType2 = PluginDeveloperGetHandleType(id,2)
	if name == "actor" or name == "block" then -- 删除旧版脚本
		ScriptSupportCtrl:delScriptConfig(curType2,owid)
	end
	if curType2.name then
		curType2.name = curType2.name.."local"
	end
	ScriptSupportCtrl:delScriptConfig(curType2,owid)
end

function ModsLibCtrl:ChangeTab(curTabIndex, tabIndex)
	self.view:OnClickTab(curTabIndex, false)
	self.model:SetTabIndex(tabIndex)
	self.view:OnClickTab(tabIndex, true)
	self:LoadInfo(true)
end

function ModsLibCtrl:LoadInfo(brefreshoffset)
	CurEditorClass = self.define.modelType[self.model:GetTabIndex()]
	self.view:UpdateContentFrame(self.model:GetTabIndex() ~= self.define.tabType.setting)
	self.view:UpdateBottom(self.model:GetEnterType(), self.model:GetSelectStatus())
	self.view:BuildList(brefreshoffset)
end

------列表相关------
function ModsLibCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ModsLibListItem" .. uiidx, "ModsLibItemTemplate", "ModsLibList")
	else
		cell:Show()
	end

	local index, datalist = idx+1, self.model:GetCurTabData()
	self.view:UpdateListItem(cell:GetName(), datalist[index], index, self.model:GetSelectStatus(), self.model:GetTabIndex(), self:isMapMod())

	return cell
end

function ModsLibCtrl:GetCellCount()
	local num = #self.model:GetCurTabData() + 1
	return num
end

function ModsLibCtrl:GetCellSize(idx)
	local colidx = math.mod(idx, 8)
	local width = self.view:GetListRealSize()
	local offset_x = math.floor((width-1032)/2)

	return offset_x+130*colidx, 10, 122, 152
end

function ModsLibCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end

function ModsLib_OnLeave()
	if getglobal("ModsLib"):IsShown() then
		GetInst("UIManager"):GetCtrl("ModsLib"):Close()
		ModEditorMgr:onleaveEditCurrentMod()
	end
end

function ModsLibCtrl:InitEditMod(moddesc)
	getglobal("TabSettingFrameSaveModBtnFont"):SetText(GetS(3934))

	local args = FrameStack.cur()
	if args.tabindex then
		Log("InitEditMod args.tabindex:"..args.tabindex)
	end

	Current_Edit_Mode = args.editmode
	Current_Edit_MapOwid = args.owid
	args.componentCount = 0
	args.modCount = 0
	args.haveModified = false
	args.CustomComponentCount = 0

	if self.model:GetEnterType() ~= self.define.enterType.modpack then return end

	self.model:SetModEditData(moddesc.openedit, moddesc.standalone)
	getglobal("ModsLibTabSettingFrameModNameEdit"):SetText(moddesc.name)
	getglobal("ModsLibTabSettingFrameModDescEdit"):SetText(moddesc.description)

 	local text = ReplaceFilterString(getglobal("ModsLibTabSettingFrameModDescEdit"):GetText())
	if text == "" then
		getglobal("ModsLibTabSettingFrameModDescTip"):Show()
	else
		getglobal("ModsLibTabSettingFrameModDescTip"):Hide()
	end

	if ModEditorMgr:checkFileExit(moddesc.rootDir.."/icon.png") then
		getglobal("ModsLibModThumbFrameLogo"):SetTexture(moddesc.rootDir.."/icon.png", true)
	else
		-- getglobal("ModsLibModThumbFrameLogo"):SetTexture("ui/mobile/texture2/bigtex/cjk_tydt02.png", true)
	end
end

function ModsLibCtrl:Close()
	GetInst("UIManager"):Close(self.define.uiName)
end

function ModsLibCtrl:isMapMod()
	return (self.model:GetEnterType() == self.define.enterType.game or self.model:GetEnterType() == self.define.enterType.createmap)
end

--获取当前插件库插件数量
function ModsLibCtrl:GetAddModsCount()
	local modsNum = 0
	for key, value in pairs(self.define.selectMods) do
		if value then
			modsNum = modsNum + 1
		end
	end
	return modsNum
end

function ModsLibCtrl:ResetAddModsCount()
	self.define.selectMods = {}
end