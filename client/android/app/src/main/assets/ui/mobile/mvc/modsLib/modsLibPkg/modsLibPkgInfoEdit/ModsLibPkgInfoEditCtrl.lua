--声明
local ModsLibPkgInfoEditCtrl = Class("ModsLibPkgInfoEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibPkgInfoEditCtrl:Create(param)
	return ClassList["ModsLibPkgInfoEditCtrl"].new(param)
end

--初始化
function ModsLibPkgInfoEditCtrl:Init(param)
	self.define.enterType = {
		none = 0,
		sel = 1,
		creat = 2,
		edit = 3,
	}
	self.define.uin = AccountManager:getUin()
	self.define.flag = false
	self.define.frameList = {}
	self.importClick = false;
end

--启动
function ModsLibPkgInfoEditCtrl:Start()
	self.view:SetPanelUpdate(0.05)
end

--刷新
function ModsLibPkgInfoEditCtrl:Refresh()
	local pkgDesc = self.model:GetIncomingParam().pkgDesc or {}
	local enterType = self.model:GetIncomingParam().enterType
	local isFirst = self.model:GetIncomingParam().isFirst
	if enterType then		
		if not isFirst then 
			pkgDesc = self.model:GetModEditData()
		else
			if enterType == self.define.enterType.creat then
				--先尝试从本地文件中读取上次编辑的信息
				pkgDesc = deep_copy_table(GetInst("ModsLibPkgManager"):LoadTmpPkgInfo())
				if pkgDesc then
					self.model:SetModEditData(pkgDesc)
				else
					self.model:InitCreatPkgInfo()
				end 

				if  self.model:GetModEditData() == nil then
					SetSwitchBtnState("ModsLibPkgInfoEditEditorBtn",1)
				end
				pkgDesc = self.model:GetModEditData()
			elseif enterType == self.define.enterType.edit then 
				--保存编辑前的数据
				self.tmpModEditData = {}
				self.tmpModEditData.name = pkgDesc.name 
				self.tmpModEditData.description = pkgDesc.description 
				self.tmpModEditData.openedit = pkgDesc.openedit 
				self.tmpModEditData.standalone = pkgDesc.standalone 
				self.tmpModEditData.headicon = pkgDesc.headicon 
			end
		end
		local uin = pkgDesc.authorUin
		local isTotal = self.model:GetIncomingParam().isTotal or false
		local openedit = not GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetIsReadOnly()
		self.view:SetModsPkgInfo(enterType,pkgDesc,isTotal)
		self.view:ShowEditBtn(uin,enterType,isTotal,openedit)
		self.view:IsShowCamera(isTotal,enterType,openedit,uin)
		self.view:EditBoxEnableEdit(openedit,enterType,uin)

	end
	--评论列表，暂不开放
	local CommentList = pkgDesc.commentlist
	if CommentList and #CommentList > 0 then
		self.model:SetCommentList(CommentList)
		self.view:RefresfCommentList(CommentList)
	end
	self.model:SetModEditData(pkgDesc)
	self.importClick = false;
end

--防止鼠标光标消失
function ModsLibPkgInfoEditCtrl:Reset()
	--保存当前页面的数据
	local pkgDesc = self.model:GetModEditData()
	if pkgDesc and self.model:GetIncomingParam().enterType == self.define.enterType.creat then
		local infolist = self.view:GetModsLibPkgData(self.model:GetIncomingParam().enterType)
		pkgDesc.name = infolist.name
		pkgDesc.description = infolist.description
		self.model:SetModEditData(pkgDesc)
	end
end

--是否开放编辑按钮
function ModsLibPkgInfoEditCtrl:OpenEditorOnClick()
	if not ResourceCenterIsInMap() and not self.model:GetIncomingParam().isTotal then
		return;
	end
	--设置开关状态
	local switchName = this:GetName()
	local bkg = getglobal(switchName.."Bkg")
	local point = getglobal(switchName.."Point")
	local state = 0	
	--先前状态：开 他人可编辑
	if point:GetRealLeft() - bkg:GetRealLeft() > 20  then			
		self.model:SetModEditOpenEdit(false)
		state = 0
	else	
		--先前状态：关						
		self.model:SetModEditOpenEdit(true)	
		state = 1	
	end
	SetSwitchBtnState(switchName,state)
end

function ModsLibPkgInfoEditCtrl:DescOnShow()
	if not ResourceCenterIsInMap() and not self.model:GetIncomingParam().isTotal then
		self.view:DescMaskShow(true);
	else
		self.view:DescMaskShow(false);
	end
end

function ModsLibPkgInfoEditCtrl:NameEditOnClick()
	if not ResourceCenterIsInMap() and not self.model:GetIncomingParam().isTotal then
		ShowGameTipsWithoutFilter(GetS(36004));
	end
end

function ModsLibPkgInfoEditCtrl:MaskDescOnClick()
	if not ResourceCenterIsInMap() and not self.model:GetIncomingParam().isTotal then
		ShowGameTipsWithoutFilter(GetS(36004));
	end
end


--展示评论按钮
function ModsLibPkgInfoEditCtrl:CommentBtnOnClick()
	--self.view:IsShowCommentList()
end

--重新截取图片
function ModsLibPkgInfoEditCtrl:ShowMapCameraOnClicked()
	--关闭当前所有页面
	--self.view:HideShotFrame()
	self:HideUI()
	self.view:CloseFrame()  
	self.view:ShowShotFrame()
end

--地图内截图按钮
function ModsLibPkgInfoEditCtrl:ScreenShotClick()
	self.view:HideScreenShotChildFrame()
	self.define.flag = true
	SnapshotForGame:requestSaveSnapshot()
end

--视角转换
function  ModsLibPkgInfoEditCtrl:ChangeViewClick()
	if CurMainPlayer then
		local mode = CurMainPlayer:getViewMode()
		CurMainPlayer:setViewMode((mode+1) % CurMainPlayer:getViewModeNum())
	end
end

--地图内截图
function ModsLibPkgInfoEditCtrl:ScreenShotUpdate()
	if self.define.flag == true then
		if SnapshotForGame:isSnapshotFinished() then
			self:ScreenShotClickBack()
			self.view:ShowFrame()
			self:ShowUI()
			self.view:ShowScreenShotChildFrame()
			self.define.flag = false
		end
	end
end

--地图内截图回调
function ModsLibPkgInfoEditCtrl:ScreenShotClickBack()
	local enterType = self.model:GetIncomingParam().enterType
	local snapshotPath = "data/modpkg/tmpImage.png"
	if enterType ~= self.define.enterType.creat then
		snapshotPath = self.model:GetPicPath().."/icon.png_"
	end
	if not gFunc_isStdioFileExist(snapshotPath) then
		gFunc_makeStdioDir("data/modpkg/")
	end
	if SnapshotForGame:saveSnapshotByPath(snapshotPath) then
		ClientMgr:playSound2D("sounds/ui/button/camera.ogg", 1)
		self.view:ResetSnapshotPic(snapshotPath)
		self.view:HideShotFrame()
		--self.model:SetPicPath(snapshotPath)
		local picMd5 = gFunc_getSmallFileMd5(snapshotPath)
		self.model:SetPicMd5(picMd5)
		if enterType == self.define.enterType.creat then
			self.model:SetSnapshotPath(snapshotPath)
		end
	end
end

function ModsLibPkgInfoEditCtrl:ShowUI()
	for index = 1,#self.define.frameList do 
		if self.define.frameList[index] then
			self.define.frameList[index]:Show()
		end
	end
	self.define.frameList = {}
	if CurMainPlayer then
		CurMainPlayer:setUIHide(false)
	end 
	getglobal("UIHideFrame"):Hide()
	ClientMgr:appalyGameSetData()
end

function ModsLibPkgInfoEditCtrl:HideUI()
	for i=1, #(t_UIName) do
		local frame = getglobal(t_UIName[i])
		if frame and frame:IsShown() then
			frame:Hide()
			table.insert(self.define.frameList,frame)
		end
	end
	for i=1, #(t_allFrame) do
		local frame = getglobal(t_allFrame[i])
		if frame and frame:IsShown() then
			frame:Hide()
			table.insert(self.define.frameList,frame)
		end
	end
	if getglobal("UIHideFrame") then 
		getglobal("UIHideFrame"):Show()
	end 
	if ClientMgr and ClientMgr:isMobile() then
		getglobal("UIHideFrameScreenshotBtn"):Hide()
		getglobal("UIHideFrameExitBtn"):Hide()
	end
	if CurMainPlayer then
		CurMainPlayer:setUIHide(true)
	end 
	ClientMgr:appalyGameSetData()
end

--截图界面关闭
function ModsLibPkgInfoEditCtrl:ScreenShotClose()
	self.view:HideShotFrame()
	self.view:ShowFrame()
	self:ShowUI()
end

--创建新的插件包
function ModsLibPkgInfoEditCtrl:CreateModslibPkg()
	local modEditInfo = self:GetModEditInfo()
	if not modEditInfo then return end
	--点击创建获取页面插件包名字和描述数据
	local infoList = self.view:GetModsLibPkgData(self.define.enterType.creat)
	modEditInfo.name = infoList.name
	modEditInfo.description = infoList.description

	--创建名称为空，无法创建，飘窗提示
	if not modEditInfo.name or string_trim(modEditInfo.name) == "" then
		ShowGameTips(GetS(33124), 3)
		return
	end
	
	local hasplugin = false --是否存在插件
	local plugins = GetInst("ModsLibPkgManager"):LoadTmpPkgPluginInfo()

	local plugin = {}
	for key, value in pairs(plugins) do
		for k, v in pairs(value) do
			table.insert(plugin,v)
		end
	end
	local ret,relyInfos = inspectSelectMod(plugin)
	if ret == MakeModPacket.Fail then
		local itemname = {}
		for i = 1, #relyInfos do
			local item = relyInfos[i]
			local orginType = item.orginType + 1
			for a = #plugins[orginType], 1, -1 do
				if item.orginID == plugins[orginType][a].ID or (plugins[orginType][a].realID and plugins[orginType][a].realID == item.orginID) then
					table.insert(itemname , "#cFF0000"..plugins[item.orginType + 1][a].Name)
					table.remove( plugins[item.orginType + 1],a)
					break
				end
			end
		end
		MessageBoxFrameList(GetS(33200), itemname)
		-- 刷新至更新界面
		GetInst('UIManager'):GetCtrl('ModsLibPkgPluginEdit'):updateSelectMod(plugins)
		return
	end
	for key, arr in pairs(plugins) do --获取类型
		if arr and next(arr) then
			hasplugin = true; break;
		end
	end
	if not hasplugin then
		ShowGameTips(GetS(33212), 3)
		return
	end

	local function callback(isCreat)
		if isCreat then
			local uuidStr = self:requestCreateMods(modEditInfo);
			self.model:SetModEditData(nil)
			if ResourceCenterPluginPkgIsBeyondPkgExport(1) then
				ShowGameTips(GetS(33222), 3);
				GetInst("UIManager"):Close(self.define.uiName)
				GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
				if IsUIFrameShown("ModsLib") then
					GetInst("UIManager"):GetCtrl("ModsLib"):CloseBtnClicked()
				end
				ModEditorMgr:onleaveEditCurrentMod()
			else
				ModMgr:copyModFromLibraryToWorld(uuidStr, WorldMgr:getWorldId());
				--当前地图,弹重新进入地图才会生效
				MessageBox(MessageBoxType.pluginForce, GetS(33153) , function(btn)
					-- if btn == 'left' then
					-- 	--稍后再进
					-- 	self:JumpToResourCenter(2,3)
					-- elseif btn == 'right' then
						--重新进入游戏				
						if ClientCurGame:isInGame() then
							if IsUIFrameShown("ResourceCenter") then
								GetInst("UIManager"):GetCtrl("ResourceCenter"):CloseBtnClicked();
							end 
							GetInst("UIManager"):Close(self.define.uiName)
							GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
							if IsUIFrameShown("ModsLib") then
								GetInst("UIManager"):GetCtrl("ModsLib"):CloseBtnClicked()
							end
							ModEditorMgr:onleaveEditCurrentMod()
							EnterMainMenuInfo.ReLoadGame = {}
							EnterMainMenuInfo.ReLoadGame.owid = CurWorld:getOWID()
							HideUI2GoMainMenu();
							ClientMgr:gotoGame("MainMenuStage");
					--	end
					end

				end)
				
			end

			--创建完毕后，将本地保存的插件选中状态和插件包信息清除
			GetInst("ModsLibPkgManager"):SaveTmpPkgPluginInfo()
			GetInst("ModsLibPkgManager"):SavePkgRedSignInfo()
			GetInst("ModsLibPkgManager"):SaveTmpIsAddPluginFinished()
			GetInst("ModsLibPkgManager"):SaveTmpPkgInfo()

			--大数据埋点 --1.插件包数量 2.插件包ID
			local plugins = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):GetSelectPluginNum()
			statisticsGameEventNew(516, plugins, uuidStr)
		end
	end	

	--如果还有红点，弹窗提示
	if GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").view:HasRedPoint() then
		MessageBox(MessageBoxType.pluginCreat,GetS(33125),function(btn)
			if btn == 'left' then
				return
			elseif btn == 'right' then
				--创建新的插件包
				callback(true)
			end
		end,nil,nil,nil,true)
	else
		callback(true)
	end
end

--保存后更新上传确认
function ModsLibPkgInfoEditCtrl:UploadConfirm(uuid, isPublished)
	--设置回调
	if IsUIFrameShown("ModsLibPkgInfoEdit") then
		GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
	end
	if IsUIFrameShown("ModsLibPkgPluginEdit") then
		GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
	end
	local modData = ModMgr:findModFromLibrary(uuid);
	local fileName = modData:getModDirTolua();
	local transData = {
		uuid = uuid,
		resType = PLUGIN_PACKAGE_TYPE
	}
	GetInst("ResourceService"):ReqPreUploadCdnUrlForPluginPackage(fileName, transData, function(error, data)
		if error == PluginPackageErrorCode.OK and isPublished then --二次上传成功
			MessageBox(31,GetS(33190),function(btn)
				if btn == 'left' then
					--取消 将最新版本保存在cdn
				elseif btn == 'right' then
					--确定 该插件包商品的内容替换为最新迭代版本	
					GetInst("ResourceService"):UpdatePluginPackageShopItemResource(data.uuid)
				end
			end,nil,nil,nil,true)
		end
	end);
end

--保存插件信息
-- param : justForClose : bool : 退出，不提醒
function ModsLibPkgInfoEditCtrl:SaveModslibPkg(justForClose)
	local succeed  = nil
	local modEditData = self.model:GetModEditData()
	local enterType = self.model:GetIncomingParam().enterType

	--如果当前是只读插件包，不可以保存
	local isReadOnly = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetIsReadOnly()
	if isReadOnly then 
		if justForClose then
			self:ClostPkgInfoEdit()
		else
			ShowGameTips(GetS(33172))
		end
		return 
	end 
	--保存插件启用禁用状态
	if not modEditData then 
		if justForClose then
			self:ClostPkgInfoEdit()
		end
		return 
	end
	local uuid = modEditData.uuid
	local disablePluginIds = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetDisablePluginIds()
	local strdataArr = JSON:encode({data=disablePluginIds})
	ModEditorMgr:resetDisableIDListFile(strdataArr, uuid)

	--页面数据（可更改的插件包描述，插件包名）
	local infoList = self.view:GetModsLibPkgData(enterType)
	modEditData.name = infoList.name
	modEditData.description = infoList.description

	if not modEditData.name or string_trim(modEditData.name) == "" then
		if justForClose then
			self:ClostPkgInfoEdit()
		else
			ShowGameTips(GetS(33124), 3)
		end
		return
	end

	--刷新
	--判断有无修改
	local isPluginModify = self:IsPluginModify(modEditData)
	if isPluginModify == false then
		self:ClostPkgInfoEdit()
		return
	end
	--有修改，先保存到本地
	succeed = ModEditorMgr:requestSaveModSetting(modEditData.name, modEditData.description,"", modEditData.openedit,
	modEditData.standalone,modEditData.headicon,modEditData.picMd5)

	--savemod会刷新modlist
	if enterType == self.define.enterType.edit then
		self.model:SetModEditData(nil)
	end
	--保存成功
	ShowGameTips(GetS(3940))
	--如果是总库中，已上传的插件包，弹出提示
	if self.model:GetIncomingParam().isTotal == true then
		if self.model:GetIncomingParam().pkgState and 
			(self.model:GetIncomingParam().pkgState == PluginPackageFlag.UPLOADED or 
			self.model:GetIncomingParam().pkgState == PluginPackageFlag.PUBLISHED)
			and not self.importClick
			then
			MessageBox(MessageBoxType.pluginSave,GetS(33159),function(btn)
				if btn == 'left' then
					--不上传就保留到本地，不同步服务器
					self:ClostPkgInfoEdit()
				elseif btn == 'right' then
					--走上传流程	
					if succeed then	
						if uuid then
							--再次上传确认
							GetInst("UIManager"):GetCtrl("ResourceCenterPluginPkgMgr"):UploadOneData(uuid,{id = uuid,is_published = (self.model:GetIncomingParam().pkgState == PluginPackageFlag.PUBLISHED)})
							--self:UploadConfirm(uuid, self.model:GetIncomingParam().pkgState == PluginPackageFlag.PUBLISHED)
						end
					end
					self:ClostPkgInfoEdit()
				end
			end)
		else
			self:ClostPkgInfoEdit()
		end
		--保存关闭之后刷新界面排序
		if IsUIFrameShown("ResourceCenterPluginPkgMgr") then
			GetInst("UIManager"):GetCtrl("ResourceCenterPluginPkgMgr"):Refresh({IsTotal = true});
			return;
		end
	else
		--当前地图,弹重新进入地图才会生效
		MessageBox(MessageBoxType.pluginForce, GetS(33161) , function(btn)
			-- if btn == 'left' then
			-- 	--稍后再进
			-- 	GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
			-- 	GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
			-- elseif btn == 'right' then
				--重新进入游戏				
				if ClientCurGame:isInGame() then
					GetInst("UIManager"):GetCtrl("ResourceCenter"):CloseBtnClicked();
					GetInst("UIManager"):Close(self.define.uiName)
					GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
					EnterMainMenuInfo.ReLoadGame = {}
					EnterMainMenuInfo.ReLoadGame.owid = CurWorld:getOWID()
					HideUI2GoMainMenu();
					ClientMgr:gotoGame("MainMenuStage");
					return;
				end
			--end

		end)
	end	
	
	if succeed then
		GetInst("UIManager"):GetCtrl("ResourceCenterPluginPkgMgr"):EditRefresh()
	end
end

--导入插件包
function ModsLibPkgInfoEditCtrl:ImportPluginPkg(uuid)
	ResourceCenterImportPluginPkg(uuid);
end

function ModsLibPkgInfoEditCtrl:ImportBtnClicked()
	local modEditData = self.model:GetModEditData()
	if not modEditData then
		return
	end

	local uuid = modEditData.uuid
	if not uuid then
		return
	end
	--如果当前是只读插件包，不须保存
	local isReadOnly = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetIsReadOnly()
	if not ResourceCenterIsInMap() then
		isReadOnly = true;
	end
	if not isReadOnly then
		--保存插件信息修改
		local enterType = self.model:GetIncomingParam().enterType
		--保存插件的启用禁用功能
		local disablePluginIds = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetDisablePluginIds()
		local strdataArr = JSON:encode({data=disablePluginIds})
		ModEditorMgr:resetDisableIDListFile(strdataArr, uuid)
		--页面数据（可更改的插件包描述，插件包名）
		local infoList = self.view:GetModsLibPkgData(enterType)
		modEditData.name = infoList.name
		modEditData.description = infoList.description

		if not modEditData.name or string_trim(modEditData.name) == "" then
			ShowGameTips(GetS(33124), 3)
			return
		end

		--判断有无修改
		local isPluginModify = self:IsPluginModify(modEditData)
		if isPluginModify then
			--有修改，先保存到本地
			local succeed = ModEditorMgr:requestSaveModSetting(modEditData.name,modEditData.description,"",modEditData.openedit,
					modEditData.standalone,modEditData.headicon,modEditData.picMd5)
		end

		--savemod会刷新modlist
		if enterType == self.define.enterType.edit then
			self.model:SetModEditData(nil)
		end
	end
	self.importClick = true;
	self:ClostPkgInfoEdit();
	--导入插件包
	self:ImportPluginPkg(uuid)
end

function ModsLibPkgInfoEditCtrl:ClostPkgInfoEdit()
	GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
	GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
end

--创建插件包内每个插件的Json文件
function ModsLibPkgInfoEditCtrl:requestCreateMods(modEditInfo)

	local strModInfo = JSON:encode(modEditInfo);
	local uuidStr = ModEditorMgr:newRequestCreateMod(strModInfo);
	if not uuidStr then return end

	-- 获取插件列表
	local plugins = GetInst("ModsLibPkgManager"):LoadTmpPkgPluginInfo()
	if plugins then
		for key, arr in pairs(plugins) do --获取类型
			if arr and next(arr) then
				local modType = BLOCK_MOD;
				if key == 2 then modType = BLOCK_MOD end
				if key == 3 then modType = ACTOR_MOD end
				if key == 4 then modType = ITEM_MOD end
				if key == 5 then modType = CRAFT_MOD end
				if key == 6 then modType = FURNACE_MOD end
				if key == 7 then modType = PLOT_MOD end
				if key == 8 then modType = STATUS_MOD end
				
				local strdataArr = JSON:encode({data=arr});
				ModEditorMgr:newRequestParseData(strdataArr, uuidStr, modType);
			end
		end

		-- 初始化红点数据缓存
		local signdata = GetInst("ModsLibPkgManager"):LoadPkgRedSignInfo()
		if signdata then
			local strdataArr = JSON:encode({redsign=signdata});
			ModEditorMgr:resetAcceSignListFile(strdataArr, uuidStr);
			GetInst("ModsLibPkgManager"):SavePkgRedSignInfo(nil)
		end
		
		-- 引用id建立映射关系
		if ModEditorMgr.saveAllocatedIds then
			ModEditorMgr:saveAllocatedIds(uuidStr)
		end

		-- 打包触发器/脚本
		self:PackDeveloperModPacket(uuidStr, plugins)

		return uuidStr;
		--FrameStack.remove(FrameStack.findLastFrame("ModsLib"))
		--self:JumpToResourCenter()
	end 
end

-- 转换插件类型映射
local plugintype_idx = {
	[2] = {"block", "getBlockDefById"},
	[3] = {"actor", "getMonsterDefById"},
	[4] = {"item", "getItemDefById"},
	[5] = {"craft", "getCraftingDefById"},
	[6] = {"furnace", "getFurnaceDefById"},
	[7] = {"plot", "getNpcPlotDefById"},
	[8] = {"status", "getStatusDefById"},
}

-- 打包触发器/脚本
function ModsLibPkgInfoEditCtrl:PackDeveloperModPacket(uuidStr, plugins)
	if not SSMainManager then
		print("SS ERROR! pack developer mod packet failed！ SSMainManager is nil！")
		return
	end
	
	-- 解析插件
	local mods = {}
	local originidInfos = {}
	for plugintype, pluginarr in pairs(plugins) do
		local sskey, methodname = unpack(plugintype_idx[plugintype])
		if sskey then
			local modids = mods[sskey] or {}
			local originid2filename = originidInfos[sskey] or {}
			for _, plugininfo in ipairs(pluginarr) do
				--配方和熔炼用真实ID，不用结果ID
				local pluginid = (sskey == "craft" or sskey == "furnace") and plugininfo.realID or plugininfo.ID
				
				-- 存插件ID
				table.insert(modids, pluginid)

				-- 存映射关系
				local def = ModEditorMgr[methodname](ModEditorMgr, pluginid)
				if def then
					originid2filename[pluginid] = def.EnglishName
				else
					print("SS ERROR! pack developer modpacketid failed! get block def failed!")
				end
			end
			mods[sskey] = modids
			originidInfos[sskey] = originid2filename
		end
	end
	if not next(mods) then
		print("SS ERROR! pack developer modpacket failed! mods is empty!")
		return
	end
	
	--生物打包添加生物蛋信息
	if originidInfos.actor then
		local num = DefMgr:getItemNum()
		for k,v in pairs(originidInfos.actor) do
			if tonumber(v) then -- 过滤新建类生物
				for i = 4097,num do -- 获取生物蛋信息
					local def = DefMgr:getItemDef(i)
					if def and (def.CopyID and def.CopyID == 13400) and (def.InvolvedID and def.InvolvedID == k) then
						if not originidInfos.item then
							originidInfos.item = {}
						end
						originidInfos.item[def.ID] = v
						break;
					end
				end
			end
		end
	end
	SSMainManager:PackModPacket(uuidStr, mods, originidInfos)
end

--保存当前插件包信息
function ModsLibPkgInfoEditCtrl:GetModEditInfo()
	local modEditData = self.model:GetModEditData()
	--modEditData.openedit = self.model:GetModEditOpenEdit()
	modEditData.standalone = false;
	modEditData.headicon = GetHeadIconIndex();
	return modEditData
end

--评论面板设置update
function ModsLibPkgInfoEditCtrl:CommentFrame_OnUpdate()
	self.view:CommentFrame_OnUpdate()
end

--点击进入个人中心
function ModsLibPkgInfoEditCtrl:CheckPerCenter()
	local uin = self.model:GetModEditData().authorUin
	if  uin then
		OpenNewPlayerCenter(uin)
		SearchWatchUin = uin
	end
end

function ModsLibPkgInfoEditCtrl:ShowOpenEditTips()
	self.view:ShowOpenEditTips()
end

function ModsLibPkgInfoEditCtrl:CloseOpenEditTips()
	self.view:CloseOpenEditTips()
end

function ModsLibPkgInfoEditCtrl:ShowOpenEditTipsOnClick()
	if not ResourceCenterIsInMap() then
		return;
	end
	if self.define.showTips and self.define.showTips == false then
		self.define.showTips = true
		self:ShowOpenEditTips()
	else
		self.define.showTips = false
		self:CloseOpenEditTips()
	end
end

--跳转到资源中心-总库
function ModsLibPkgInfoEditCtrl:JumpToResourCenter(labID,LabLabelID)
	GetInst("UIManager"):Close(self.define.uiName)
	GetInst("UIManager"):Close("ModsLibPkgPluginEdit")
	if GetInst("UIManager"):GetCtrl("ModsLib") then
		GetInst("UIManager"):Close("ModsLib")
	end

	GetInst("UIManager"):Open("ResourceCenter",{UpdateView=true})
	GetInst("UIManager"):GetCtrl("ResourceCenter"):LabBtnClicked(labID)
	GetInst("UIManager"):GetCtrl("ResourceCenter"):LabLabelBtnCLicked(LabLabelID)
end

--保存名字
function ModsLibPkgInfoEditCtrl:NameFocusLost()
	local text = this:GetText()
	self.model:SetName(text)
end

--保存描述
function ModsLibPkgInfoEditCtrl:DescFocusLost()
	local text = this:GetText()
	self.model:SetDesc(text)
end

--还原编辑信息
function ModsLibPkgInfoEditCtrl:ResetPkgDesc()
	local pkgDesc = self.model:GetModEditData()
	if pkgDesc and self.tmpModEditData then 
		pkgDesc.name = self.tmpModEditData.name 
		pkgDesc.description = self.tmpModEditData.description 
		pkgDesc.openedit = self.tmpModEditData.openedit 
		pkgDesc.standalone = self.tmpModEditData.standalone 
		pkgDesc.headicon = self.tmpModEditData.headicon 
	end 
end

function ModsLibPkgInfoEditCtrl:IsPluginModify(modEditData)
	local isModSetting = ModEditorMgr:isModSetting(modEditData.name, modEditData.description, modEditData.openedit,
	modEditData.standalone,modEditData.headicon,modEditData.picMd5)
	--对比原有json文件(这里返回false有可能是因为打不开原文件，无法做对比)
	if isModSetting == false then
		return true
	end
	local isPluginModify = GetInst("ModsLibPkgManager"):GetPluginModify()
	if isPluginModify then
		return true
	end
	return false
end