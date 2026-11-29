--声明
local ResourceCenterCtrl = Class("ResourceCenterCtrl",ClassList["UIBaseCtrl"])

local AllResourceStrIds = {16102, 16108, 4058, 16103, 16104, 16105, 16106, 16107, 16109}
local ModelAndActionStrIds = {16102, 16108}
--创建
function ResourceCenterCtrl:Create(param)
	return ClassList["ResourceCenterCtrl"].new(param)
end

--初始化
function ResourceCenterCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	--C++那边定义的资源分类，与菜单顺序对上
	self.define.menuTypes = { MAP_MODEL_CLASS, RES_MODEL_CLASS}
	--选中库菜单: 1地图，2总库
	self.define.current_menu = 1
	self.define.default_tab = 1
	--C++有对应的定义，这里做个容错
	if not PLUGIN_PACKAGE_TYPE then
		PLUGIN_PACKAGE_TYPE = 8 --插件包资源区别于其他资源，没有文件夹，走独立的管理类和管理逻辑，只是在资源中心征用一个入口
	end 
	--资源类型枚举
	self.define.ResourceTypes = {
									CUSTOM_MODEL_TYPE,
									ANIMATION_TYPE,
									PLUGIN_PACKAGE_TYPE,
									BLUE_PRINT_TYPE,
									MECHANICAL_TYPE,
									TEXTURE_TYPE,
									EFFECT_TYPE,
									SOUND_TYPE,
									PROGRAM_TYPE,
								}
	--页签对应字符串
	self.define.tabStrIds = AllResourceStrIds
	--细分页签标题
	self.define.ResourceTabTitles = {
		{20410, 20413, 20415, 20416, 20417, 20414},--综合，微缩方块，微缩道具，微缩生物，自定义模型，微缩组合
		{20410, 20412, 20411}, --综合，单体，组合
		{20410}, --综合, 这个是插件包的占位用的，无实际意义
		{20410}, --综合
		{20410}, --综合
		{20410}, --综合
		{20410}, --综合
		{20410}, --综合
		{20410}, --综合
	}
	--当前细分页签
	self.define.current_tab = 1
	--模型细分
	self.define.CustomResourceTypes = {
		FULLY_CUSTOM_MODEL = 1,
		ACTOR_CUSTOM_MODEL = 2,
		SINGLE_CUSTOM_MODEL = 3,
		PACKING_FULLY_CUSTOM_MODEL= 4,
		IMPORT_CUSTOM_MODEL = 5
	}

	--选中资源标签，每个库类型单独记录，方便记忆打开
	self.define.current_labels = {1, 1}

	--选中文件夹，这里考虑要不要记忆每个资源分类选中的文件夹，需要再改
	self.define.current_folder = 1

	--文件夹数据
	self.define.foldersTable = {}

	--资源列表
	self.define.current_show_resources = {}

	--管理状态: 1可以操作选择，移动等
	self.define.manageState = 0

	--选中的资源标记
	self.define.selected_resources = {}
	--展示详情的资源索引
	self.define.show_detail_resource_index = 0
	--动作类型的动作索引
	self.define.detail_child_index = 0
	--可操作标记
	self.define.can_move_resources = {}
	self.define.can_delete_resources = {}
	self.define.can_upload_resources = {}
	self.define.can_cancel_upload_resources = {}
	self.define.can_download_resources= {}

	--新模型标记
	self.define.mapNewAddModel = {}


	-- 上传队列
	self.define.upload_queue = {}
	self.define.current_upload_file = ""

	-- 下载队列
	self.define.download_queue = {}
	self.define.current_download_file = ""

	-- 取消上传队列
	self.define.cancel_upload_queue = {}
	self.define.current_cancel_upload_file = ""

	--单体动作类型映射信息
	self.define.single_animation_cfg = 
	{
		[g_enum_comm.MotionType.CUSTOM] = {nameID = 12583, icon = "icon_act_default"}, 
		[g_enum_comm.MotionType.STAND] = {nameID = 12515, icon = "icon_act_walk"},
		[g_enum_comm.MotionType.RUN] = {nameID = 12516, icon = "icon_act_run"},
		[g_enum_comm.MotionType.LIE_DOWN] = {nameID = 12517, icon = "icon_act_lie"},
		[g_enum_comm.MotionType.SIT_DOWN] = {nameID = 12518, icon = "icon_act_set"},
		[g_enum_comm.MotionType.SWIMMING] = {nameID = 12519, icon = "icon_act_swim"},
		[g_enum_comm.MotionType.ATTACK] = {nameID = 12520, icon = "icon_act_atk"},
		[g_enum_comm.MotionType.DIE] = {nameID = 12521, icon = "icon_act_dead"},
		[g_enum_comm.MotionType.BEAR_ATTACK] = {nameID = 12522, icon = "icon_act_strike"},


		[g_enum_comm.MotionType.SAY_HELLO] = 		{nameID = 15250, iconPath = "ui/animact/icon100140.png"},
		[g_enum_comm.MotionType.THINK_DOWN] = 		{nameID = 15251, iconPath = "ui/animact/icon100162.png"},
		[g_enum_comm.MotionType.WEEP] = 			{nameID = 15252, iconPath = "ui/animact/icon100159.png"},
		[g_enum_comm.MotionType.GET_ANGRY] = 		{nameID = 15253, iconPath = "ui/animact/icon100158.png"},
		[g_enum_comm.MotionType.STRETCH_ONESELF] = 	{nameID = 15254, iconPath = "ui/animact/icon100163.png"},
		[g_enum_comm.MotionType.VICTORY] = 			{nameID = 15255, iconPath = "ui/animact/icon100155.png"},
		[g_enum_comm.MotionType.THANKS] = 			{nameID = 15256, iconPath = "ui/animact/icon100131.png"},
		[g_enum_comm.MotionType.LEISURE_ACTION] = 	{nameID = 15257, iconPath = "ui/animact/icon100130.png"},
		[g_enum_comm.MotionType.FALL_GROUND] = 		{nameID = 15258, iconPath = "ui/animact/icon100157.png"},
		[g_enum_comm.MotionType.POSE] = 			{nameID = 15259, iconPath = "ui/animact/icon100133.png"},
	}
	--组合动作显示的单体
	self.define.group_animation_child_type = {
		g_enum_comm.MotionType.STAND,
		g_enum_comm.MotionType.RUN,
		g_enum_comm.MotionType.LIE_DOWN,
		g_enum_comm.MotionType.SIT_DOWN,
		g_enum_comm.MotionType.SWIMMING,
		g_enum_comm.MotionType.ATTACK,
		g_enum_comm.MotionType.DIE,
		g_enum_comm.MotionType.BEAR_ATTACK
	}

	self.define.VIEW_RADIUS = 5000 --ModelView 半径

	self.define.isInModelMap = false -- 当前打开的地图是否是模板地图

end

--启动
function ResourceCenterCtrl:Start()
	-- print("第一次打开界面需要处理的工作") --OnLoad
	self.view:InitShortcutLayout()
	self:SetManageState(0)
	self:RegisterEvent("GE_ADD_CUSTOMMODEL")
	getglobal("ResourceCenter"):setUpdateTime(1.0)
end

--刷新
function ResourceCenterCtrl:Refresh()
	-- print("每次打开界面需要处理的工作") --OnShow

	self.define.current_menu = 1;
	self.define.current_labels = {1, 1};
	self.define.selectOwid, self.define.realuin = GetInst("ResourceDataManager"):GetSelectMapInfo();
	--资源中心总库初始化
	ResourceCenterInitResLib()
	
	--资源中心不可以在地图外打开
	-- if not ClientCurGame:isInGame() then 
	-- 	self:CloseBtnClicked() --关闭
	-- 	return
	-- end

	threadpool:work(function ()
		GetInst("ResourceService"):reqDownloadBanRes()
		GetInst("ResourceService"):reqPullUploadedResList()
	end)

	local param = self.model:GetIncomingParam()
	if param and param.UpdateView==false then
		return
	end

	local openType = GetInst("ResourceDataManager"):GetIsFromLobby();
	if openType == ResourceCenterOpenFrom.FromLobby then
		self.define.menuTypes = { RES_MODEL_CLASS}
		self.default_tab = 3;
		self.define.current_labels = {3, 3};
	elseif openType == ResourceCenterOpenFrom.FromArchive then
		self.define.menuTypes = { MAP_MODEL_CLASS, RES_MODEL_CLASS}
		ResourceCenterCurrentSelectMapInitRes(self.define.selectOwid);
		ResourceCenterCurrentSelectMapInitMods(self.define.selectOwid);
		self.default_tab = 3;
		self.define.current_labels = {3, 3};
	else
		self.define.menuTypes = { MAP_MODEL_CLASS, RES_MODEL_CLASS}
		self.default_tab = 1;
		self.define.current_labels = {1, 1};
	end
	self.view:RefershMenuList(openType);

	if ClientCurGame and ClientCurGame:isInGame() then
		local worldDesc = AccountManager:getCurWorldDesc()
		if worldDesc and worldDesc.gwid and worldDesc.pwid then
			self.define.isInModelMap = worldDesc.gwid > 0 or worldDesc.pwid > 0
		end
	end

	HideAllFrame("ResourceCenter", true);


	if ResourceCenterPluginPackageSwitch() then
		if openType ~= ResourceCenterOpenFrom.FromMap then
			--地图外
			shouldShield = false;
		else
			if not (CurWorld and (CurWorld:isGameMakerMode() or CurWorld:isCreativeMode())) or not IsInOwnMap() then
				shouldShield = true;
			else
				shouldShield = false;
			end
		end
	else
		shouldShield = true
	end

	if shouldShield then
		self.define.tabStrIds = ModelAndActionStrIds
		self.define.current_labels = {1,1} --打开界面的时候重置一下选择页签
	else
		self.define.tabStrIds = AllResourceStrIds
	end
	
	--这里主要考虑插件包等的过滤处理
	self.view:InitMenuLabLabelsTable(openType)
	self.view:InitMenuListLabelsLayout()

	self:SelectMenu(self.define.current_menu)
	self.view:ResetSearchEdit()
	self.view:UpdateShortCut()
	self:RefreshUploadResourceTips()
	self.view:UpdateResourceShopBtn()

	local lastTime = getkv("statistics_modelclass_time");
	local curTime = AccountManager:getSvrTime();
	if not lastTime or (curTime > lastTime and not AccountManager:isSameDay(lastTime, curTime)) then
		setkv("statistics_modelclass_time", curTime);
		local type = self:getStatisticsClassNumType();
		if type > 0 then
			statisticsGameEvent(30020, "%d", type);
		end
	end
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
	self.view:UpdateUI_WaterMark_UI()

	--顶栏的埋点
	standReportEvent("34","MINI_RESOURCECENTER_TOP_1","-","view")
	--关闭按钮的埋点
	standReportEvent("34","MINI_RESOURCECENTER_TOP_1","Close","view")
end

--埋点统计
function ResourceCenterCtrl:getStatisticsClassNumType()
	local resClass = PUBLIC_LIB
	local resType = CUSTOM_MODEL_TYPE
	local num = ResourceCenter:getResClassNum(resClass, resType)
	if num > 40 then
		return 6;
	elseif num > 20 then
		return 5;
	elseif num > 10 then
		return 4;
	elseif num > 5 then
		return 3;
	elseif num > 1 then
		return 2;
	elseif num == 1 then
		return 1;
	end

	return 0;
end

--对外接口，刷新快捷栏
function ResourceCenterCtrl:UpdateShortCut()
	self.view:UpdateShortCut()
end

--重置
function ResourceCenterCtrl:Reset()
	--每次关闭界面需要处理的工作 --OnHide
	local param = self.model:GetIncomingParam()
	if param and param.UpdateView==false then
		return
	end
	-- --资源中心不可以在地图外打开
	-- if not ClientCurGame:isInGame() then 
	-- 	return
	-- end
	self:clearMapNewAddModel()
	UIEndDrag("MousePickItem");
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
	self.view:DetachModelActor()
	local menuIndex = self.define.current_menu or 1
	if self.define.current_labels[menuIndex] == 3 then
		GetInst("UIManager"):Close("ResourceCenterPluginPkgMgr");
	end
	local opentype = GetInst("ResourceDataManager"):GetIsFromLobby();
	if opentype == ResourceCenterOpenFrom.FromMap then
		ShowMainFrame();
	elseif opentype == ResourceCenterOpenFrom.FromArchive then
		ResourceCenterLeaveCurrentSelectMap(self.define.selectOwid);
		ResourceCenterCurrentClearMods(self.define.selectOwid);
		getglobal("LobbyFrame"):Show();
	end
end 

--消息处理
function ResourceCenterCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GE_ADD_CUSTOMMODEL" then
		self.define.mapNewAddModel[eventData.body.addCustomModel.id] = true;
		if not getglobal("GongNengFrameModelLibBtnRedTag"):IsShown() then
			getglobal("GongNengFrameModelLibBtnRedTag"):Show();
		end
	end
end

--点击关闭按钮
function ResourceCenterCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	ShowWebView_Edu();
	standReportEvent("34","MINI_RESOURCECENTER_TOP_1","Close","click")
end

--点击
function ResourceCenterCtrl:OnClick()
	UIEndDrag("MousePickItem");
end

--左侧分类按钮点击
function ResourceCenterCtrl:LabBtnClicked(id)
	local id = id or this:GetClientID()
	local opentype = GetInst("ResourceDataManager"):GetIsFromLobby();
	--在大厅的只有一个选项
	if opentype == ResourceCenterOpenFrom.FromLobby then
		if id >= 2 then
			id = 1;
		end
	end
	if id == self.define.current_menu then
		self.view.foldLabels = not self.view.foldLabels
		self.view:UpdateMenuListLayout()
		return
	end
	local menuIndex = self.define.current_menu or 1
	if self.define.current_labels[menuIndex] == 3 then
		GetInst("UIManager"):Close("PluginManage");
	end
	self:SelectMenu(id)
end

--分类页签点击
function ResourceCenterCtrl:LabLabelBtnCLicked(id)
	-- body
	local id = id or this:GetClientID()
	local menuIndex = self.define.current_menu or 1
	local resType = self.define.ResourceTypes[id]
	if id == self.define.current_labels[menuIndex] and resType~=PLUGIN_PACKAGE_TYPE then
		--展开或者收起文件夹
		self.view.foldFolders = not self.view.foldFolders
		self.view:UpdateMenuListLayout()
		return 
	end

	self:SelectLabel(id)
end

--资源商店按钮点击
function ResourceCenterCtrl:OnResourceShopClick()
	if IsStandAloneMode() then return end

	-- body
	self:SetManageState(0)
	self:CloseBtnClicked()
	local openfrom = GetInst("ResourceDataManager"):GetIsFromLobby();
	if  openfrom == ResourceCenterOpenFrom.FromLobby then
		statisticsGameEventNew(1113, 1);
	elseif openfrom == ResourceCenterOpenFrom.FromArchive then
		statisticsGameEventNew(1113, 2);
	elseif openfrom == ResourceCenterOpenFrom.FromMap then
		statisticsGameEventNew(1113, 3);
	end
	GetInst("UIManager"):Open("ResourceShop")
end

--搜索按钮点击
function ResourceCenterCtrl:SearchBtnClicked()
	if "" == self.view:GetSearchEditString() then
		return
	end
	self.view:ShowSearchResult()
	self:SetManageState(0)
end

--搜索重置/返回
function ResourceCenterCtrl:SearchResetBtnClicked()
	self.view:ResetSearchEdit()
	self:SetManageState(0)
end

--修改文件夹名字
function ResourceCenterCtrl:ModifyBtnClicked()
	if 1 >= self.define.current_folder then
		ShowGameTips(GetS(3913), 3)
		return
	end

	self:SetManageState(0)
	GetInst("UIManager"):Open("ResourceCenterAddFolder",
			{opType="modify", name="", callback=function ( name ) self:ModifyFolderName(name) end}
		)
end

function ResourceCenterCtrl:ModifyFolderName(className)
	if className == "" then
		ShowGameTips(GetS(3949), 3);
		return;
	end

	if CheckFilterString(className) then return end
	if FilterMgr.GetFilterScore(className) then	--敏感词
 		ShowGameTips(GetS(121), 3)
 		return
 	end

	local ntype = self.define.menuTypes[self.define.current_menu]
	local nlabel = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local data = self.define.foldersTable[self.define.current_folder]
	if not data then
		return
	end
	if ResourceCenter:modifyClassName(ntype, data.classindex, className, nlabel) then
		self:RefreshResources()
	end
end
--刷新数据显示
function ResourceCenterCtrl:RefreshResources( resetBoxPos )
	if not self.view:IsShown() then
		return
	end

	-- 插件包不需要执行
	local resType = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	if resType == PLUGIN_PACKAGE_TYPE then
		return
	end

	self.model:ReloadFoldersTable()
	self.view:ReloadFolderList()
	self:SelectFolder(self.define.current_folder, resetBoxPos)
end

--删除文件夹按钮
function ResourceCenterCtrl:DelBtnClicked()
	self:SetManageState(0)
	local ntype = self.define.menuTypes[self.define.current_menu]
	local nlabel = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local data = self.define.foldersTable[self.define.current_folder]
	if not data then
		return
	end

	if AccountManager:getMultiPlayer() > 0 then --联机不能删除文件夹
		ShowGameTips(GetS(3945), 3);
		return;
	end

	if 1==self.define.current_folder then
		ShowGameTips(GetS(3913), 3);
		return;
	end

	local stringId = 3916
	if data:getModelNum() > 0 then
		stringId = 3943
	end

	MessageBox(5, GetS(stringId), function(btn)
		if btn == "left" then
			if ResourceCenter:delClass(ntype, data.classindex, nlabel) then
				self.model:ReloadFoldersTable()
				self.view:ReloadFolderList()
				self:SelectFolder(1)
			end
		end
	end)
end

--文件夹按钮点击
function ResourceCenterCtrl:ResourceCenterFolderBtnClicked()
	local idx = this:GetClientID() -- + 1
	print("ResourceCenterCtrl:ResourceCenterFolderBtnClicked():", idx, #self.define.foldersTable)
	if idx > #self.define.foldersTable then
		if AccountManager:getMultiPlayer() > 0 then --联机不能增加文件夹
			ShowGameTips(GetS(3945, 3));
			return;
		end
		GetInst("UIManager"):Open("ResourceCenterAddFolder",
			{opType="add", callback=function ( name ) self:AddFolder(name) end, name="" }
		)
	elseif idx == self.define.current_folder then
		return
	else
		self:SelectFolder(idx)
	end
end

--增加文件夹
function ResourceCenterCtrl:AddFolder( className )
	print("ResourceCenterCtrl:AddFolder( className ) -- ", className)
	if className == "" then
		ShowGameTips(GetS(3949), 3);
		return;
	end

	if CheckFilterString(className) then return end
	if FilterMgr.GetFilterScore(className) then	--敏感词
 		ShowGameTips(GetS(121), 3)
 		return
 	end

	local ntype = self.define.menuTypes[self.define.current_menu]
	local nlabel = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	if ResourceCenter:addClass(ntype, className, nlabel) then
		self.model:ReloadFoldersTable()
		self.view:ReloadFolderList()
		self:SelectFolder(#self.define.foldersTable)
	end
end

--资源格子选择按钮点击
function ResourceCenterCtrl:ResourceCenterGridSelectClicked()
	if self.define.manageState == 0 then
		return
	end
	local idx = getglobal(this:GetParent()):GetClientID() + 1
	if self.define.selected_resources[idx] then
		self:UnSelectGrid(idx)
	else
		self:SelectGrid(idx)
	end 
	self.view:UpdateResourceListManageState()
	self.view:UpdateOperateFrameManageState()
end

--确认选择格子
function ResourceCenterCtrl:SelectGrid( index )
	self.define.selected_resources[index] = 1
	local folderData = self.define.foldersTable[self.define.current_folder]
	local menuType = self.define.menuTypes[self.define.current_menu]
	local resType = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local fileIndex = self.define.current_show_resources[index]
	local status = folderData:getResourceLocalStatus(fileIndex)
	local fileName = folderData:getModelName(fileIndex)
	local resId = folderData:getNetIdentifier(fileIndex)
	local isInBanResList = self:IsInBanResList(resId)
	--动作资源特殊处理
	if resType == ANIMATION_TYPE then
		if self:canMoveAnimation(fileName, menuType) then
			self.define.can_move_resources[index] = 1
		end
		if self:canDeleteAnimation(fileName, menuType) then
			self.define.can_delete_resources[index] = 1
		end
		if self:canUploadAnimation(fileName, menuType) then
			self.define.can_upload_resources[index] = 1
		end
		if self:canCancelUploadAnimation(fileName, menuType) then
			self.define.can_cancel_upload_resources[index] = 1
		end
		if self:canDownloadAnimation(fileName, menuType) then
			self.define.can_download_resources[index] = 1
		end

		return
	end

	-- 可移动
	if isInBanResList then
		--违规资源
	elseif self:IsResourceInUploadQueue(fileName) then
		--上传队列中
	elseif (status == UPLOADED_STATUS or status == PUBLISHED_STATUS) and 
		(fileName=="" or not ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType)) then
		--未下载
	else
		self.define.can_move_resources[index] = 1
	end

	--可删除
	if menuType == RES_MODEL_CLASS then
		if (status == CAN_UPLOAD_STATUS and not self:IsResourceInUploadQueue(fileName)) or status == CANNOT_UPLOAD_STATUS or status == DOWNLOAD_STATUS then
			self.define.can_delete_resources[index] = 1
		end
	else
		self.define.can_delete_resources[index] = 1
	end

	-- 可上传
	if menuType == RES_MODEL_CLASS then
		if not isInBanResList and status == CAN_UPLOAD_STATUS and fileName~="" and not self:IsResourceInUploadQueue(fileName) and 
			-- ResourceCenter:hasCustFlag(PUBLIC_LIB, fileName) and --这条不要，上传按钮放出来，但是不可上传
			ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType) then
			self.define.can_upload_resources[index] = 1
		end
	end

	--可取消上传
	if menuType == RES_MODEL_CLASS then
		if status == UPLOADED_STATUS and fileName~="" and ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType) then
			self.define.can_cancel_upload_resources[index] = 1
		elseif isInBanResList and status == PUBLISHED_STATUS then
			--违规的可以提示取消上传
			self.define.can_cancel_upload_resources[index] = 1
		end
	end

	--可下载
	if menuType == RES_MODEL_CLASS then
		if not isInBanResList and (status == UPLOADED_STATUS or status == PUBLISHED_STATUS) and 
			(fileName=="" or not ResourceCenter:checkUploadedResLocalStatus( menuType, fileName, resType)) and 
			not IsResourceInDownloadQueue(resId) then
			self.define.can_download_resources[index] = 1
		end
	end
end

--取消选择格子
function ResourceCenterCtrl:UnSelectGrid( index )
	self.define.selected_resources[index] = nil
	self.define.can_move_resources[index] = nil 
	self.define.can_delete_resources[index] = nil 
	self.define.can_upload_resources[index] = nil 
	self.define.can_cancel_upload_resources[index] = nil 
	self.define.can_download_resources[index] = nil
end

--获取模型等资源的id，这个接口是提供给拖动资源格子到快捷栏的时候使用
function ResourceCenterCtrl:GetResourceGridId( idx, copyToMap )
	local wdesc = ResourceCenterGetCurMapDesc();
	local menuType = self.define.menuTypes[self.define.current_menu]
	local resType = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	local folderIndex = self.define.current_folder - 1
	local fileIndex = self.define.current_show_resources[idx + 1]
	local modelfilename = folderData:getModelName(fileIndex)
	local resId = folderData:getNetIdentifier(fileIndex)
	local isInBanResList = self:IsInBanResList(resId)
	local id = 0

	local canOperate = true
	if AccountManager:getMultiPlayer() ~= 0 or isInBanResList then --联机
		canOperate = false
	end

	if (wdesc and wdesc.realowneruin ~= AccountManager:getUin()) then 	--下载的地图
	end

	-- 拖动的是总库的资源是，检查当前地图资源情况，没有则拷贝一份到当前地图
	if canOperate and menuType == RES_MODEL_CLASS and copyToMap then
		if modelfilename ~= "" and ResourceCenter:checkUploadedResLocalStatus(RES_MODEL_CLASS, modelfilename, resType) and
			self:FindFolderIndexByType(MAP_MODEL_CLASS, resType, modelfilename)<0 then
			ResourceCenter:moveResToClass( RES_MODEL_CLASS, MAP_MODEL_CLASS, folderIndex, 0, modelfilename, resType)
			local curCustomItemNum = CustomModelMgr:getCustomItemNum();
			local curCostomActorNum = CustomModelMgr:getCustomActorModelNum(MAP_MODEL_CLASS);
			if IsRoomOwner() then
				CustomModelMgr:checkSyncCustomModelData(curCustomItemNum, curCostomActorNum);
				ResourceCenter:syncClassInfoToClient(0);
			end
		end
	end

	if isInBanResList then
		--违规资源
	elseif resType == CUSTOM_MODEL_TYPE then	
		local customModel = nil;
		local customItem = CustomModelMgr:getCustomItem(modelfilename)
		if customItem then  -- modelType -2除生物模型之外
			if customItem.type >= FULLY_BLOCK_MODEL then
				if customItem.type == FULLY_ACTOR_MODEL then
					id=customItem.involvedid
				else	
					id=customItem.itemid
				end
			elseif customItem.type <= IMPORT_MODEL_MAX and customItem.type >= IMPORT_BLOCK_MODEL then -- 高比例模型
				if customItem.type == IMPORT_ACTOR_MODEL then
					id=customItem.involvedid
				else	
					id=customItem.itemid
				end
			else
				if customItem.type == ACTOR_MODEL then
					local actorModelData = CustomModelMgr:findCustomActorModelData(MAP_MODEL_CLASS, modelfilename);
					if IsRoomClient() or actorModelData then
						id=customItem.involvedid
					end
				else
					customModel = CustomModelMgr:getCustomModel(MAP_MODEL_CLASS, modelfilename);
					if IsRoomClient() then
						id=customItem.itemid
					elseif customModel and customModel:getItemID() > 0 then
						id=customItem.itemid
					end
				end
			end
		end
	end
	return id
end

--资源格子操作事件-mobile---------------------------------------start
function ResourceCenterCtrl:ResourceCenterGridTemplate_OnClick()
	if self.define.manageState == 1 then
		local idx = this:GetClientID() + 1
		if self.define.selected_resources[idx] then
			self:UnSelectGrid(idx)
		else
			self:SelectGrid(idx)
		end 
		self.view:UpdateResourceListManageState()
		self.view:UpdateOperateFrameManageState()
	else
		if LongPressGridIndex >= 0 then return end
		if IsLongPressGrid then return end
		local btnName = this:GetName();

		local idx = this:GetClientID()
		local clientId = self:GetResourceGridId(idx)
		if not clientId or clientId == 0 then return end
		local grid_index = clientId - 1;

		SetOnclikItemBoxTexture( this:GetName() );
		local itemDef = DefMgr:getItemDef(clientId);
		selectCreateItemId = clientId;
		UpdateTipsFrame(itemDef.Name, 1, clientId, grid_index, btnName);
	end
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseDown()
	if 1==self.define.manageState then
		return;
	end

	local idx = this:GetClientID()
	local clientId = self:GetResourceGridId(idx, true)
	if clientId then
		LongPressGridIndex = clientId - 1;
		IsLongPressGrid = false;
	end
	--详情项
	self:ShowResourceDetail(idx+1)
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseUp()
	local idx = this:GetClientID()
	local clientId = self:GetResourceGridId(idx)
	local tmp = clientId - 1;
	if LongPressGridIndex >= 0 and LongPressGridIndex == tmp then
		LongPressGridIndex = -1;
	end
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseDownUpdate()
end
--资源格子操作事件-mobile---------------------------------------end

--资源格子操作事件-PC ---------------------------------------------start
function ResourceCenterCtrl:ResourceCenterGridTemplate_OnClick_PC()
	if self.define.manageState == 0 then
		return
	end
	local idx = this:GetClientID() + 1
	if self.define.selected_resources[idx] then
		self:UnSelectGrid(idx)
	else
		self:SelectGrid(idx)
	end 
	self.view:UpdateResourceListManageState()
	self.view:UpdateOperateFrameManageState()
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseDown_PC()
	if 1 == self.define.manageState then
		return;
	end

	UIEndDrag("MousePickItem");
	local idx = this:GetClientID()
	--详情项
	self:ShowResourceDetail(idx+1)

	if not ClientCurGame or not ClientCurGame:isInGame() then
		return;
	end
	local menuType = self.define.menuTypes[self.define.current_menu]
	local resType = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	local folderIndex = self.define.current_folder - 1
	local modelfilename = folderData:getModelName(idx)
	local status = folderData:getResourceLocalStatus(idx)
	local resId = folderData:getNetIdentifier(idx)

	local clientId = self:GetResourceGridId(idx, true)
	if clientId <= 0 then 
		if self:IsInBanResList(resId) then
			ShowGameTips(GetS(16359), 3)
			return
		end

		if menuType == RES_MODEL_CLASS then
			if (status == UPLOADED_STATUS or status == PUBLISHED_STATUS) and 
			(modelfilename=="" or not ResourceCenter:checkUploadedResLocalStatus( menuType, modelfilename, resType)) and 
			not IsResourceInDownloadQueue(resId) then
				--已上传的资源，直接下载
				local transData = {}
				table.insert(transData, {
					menuType = menuType, 
					folderIndex = folderIndex, 
					fileName = modelfilename,
					resType = resType,
					resStatus = status,
					resId = resId,
					})
				self:DownloadCloudResources(transData)
			elseif AccountManager:getMultiPlayer() > 0 then
				ShowGameTips(GetS(16149), 3) --联机中不能拷贝
			end
		end
		return 
	end	

	local btnName = this:GetName();
	local shiftpressed = string.find(arg2, "S") ~= nil;
	local controlpressed = string.find(arg2, "C") ~= nil;

	PickGridItemCreate(clientId, arg1==VK_RBUTTON, shiftpressed);
	IsMapModelLibGrid = true;
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseUp_PC()
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseEnter_PC()
	if getglobal("MItemTipsFrame"):GetClientID() > 0 then return end	--按下了alt

	local idx = this:GetClientID()
	local clientId = self:GetResourceGridId(idx)
	local btnName = this:GetName();
	if not clientId then return end;
	CurSelectGridIndex = clientId - 1;

	local itemDef = DefMgr:getItemDef(clientId);
	SetMTipsInfo(-1, btnName, true, clientId);
end

function ResourceCenterCtrl:ResourceCenterGridTemplate_OnMouseLeave_PC()
	if getglobal("MItemTipsFrame"):GetClientID() > 0 then return end	--按下了alt
	CurSelectGridIndex = -1;
	HideMTipsInfo();
end
--资源格子操作事件-PC ---------------------------------------------end

--管理按钮
function ResourceCenterCtrl:ManageBtnClicked()
	if AccountManager:getMultiPlayer() ~= 0 then --联机
		ShowGameTips(GetS(3738), 3);
		return;
	end
	local menuType = self.define.menuTypes[self.define.current_menu]
	local wdesc;
	if ClientCurGame and ClientCurGame:isInGame() then
		wdesc = AccountManager:getCurWorldDesc();
	else
		local owid = ResourceCenterArchiveSelectOwid();
		wdesc = AccountManager:findWorldDesc(owid);
	end
	if (wdesc and wdesc.realowneruin ~= AccountManager:getUin()) and MAP_MODEL_CLASS == menuType then	--下载的地图
		ShowGameTips(GetS(3738), 3);
		return;
	end		

	if self.define.manageState ~= 1 then
		self:SetManageState(1)
	end
end

--全选按钮
function ResourceCenterCtrl:AllBtnClicked()
	for i=1,#self.define.current_show_resources do
		self:SelectGrid(i)
	end
	self.view:UpdateResourceListManageState()
	self.view:UpdateOperateFrameManageState()
end

--取消按钮
function ResourceCenterCtrl:CancelBtnClicked()
	self:SetManageState(0)
end

--移动按钮
function ResourceCenterCtrl:MoveBtnClicked()
	local targetMenu = self.define.current_menu % #self.define.menuTypes + 1
	local targetType = self.define.menuTypes[targetMenu]
	GetInst("UIManager"):Open("ResourceCenterSelectFolder", 
	{
		textTitle = GetS(3799),
		restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]],
		uitype = ResourceCenterSelectFolderUIType.SelectFolder,
		targetType = targetType,
		callback = function(data) self:OnResourceCenterSelectFolderCallBack(data) end
	})
end

--根据文件名，查找目标库下的目录索引
function ResourceCenterCtrl:FindFolderIndexByType( resClass, resType, fileName)
	local index = -1
	local foldersNum = ResourceCenter:getResClassNum(resClass, resType)
	for i=1,foldersNum do
		local folderData = ResourceCenter:getClassInfo(resClass, i-1, resType)
		for j=1,folderData:getModelNum() do
			if fileName == folderData:getModelName(j-1) then
				return i-1, j-1
			end
		end
	end
	return index
end

--选择移动文件夹回调
function ResourceCenterCtrl:OnResourceCenterSelectFolderCallBack(data)
	local transData = {}
	local filterData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	if fromType == data.targetType and fromIndex == data.targetIndex then
		self:SetManageState(0)
		return --目标目录目标文件夹与原来相同的文件不处理
	end

	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	for i=1, #self.define.current_show_resources do
		if self.define.selected_resources[i] then
			local fileIndex = self.define.current_show_resources[i]
			local status = folderData:getResourceLocalStatus(fileIndex)
			local filename = folderData:getModelName(fileIndex)
			local resid = folderData:getNetIdentifier(fileIndex)
			local downuin = folderData:getDownloadUin(fileIndex)
			if self:IsResourceInUploadQueue(filename) then
			elseif (status == UPLOADED_STATUS or status == PUBLISHED_STATUS) and 
				(filename=="" or not ResourceCenter:checkUploadedResLocalStatus( fromType, filename, restype)) then
			else
				--这里需要加以判断：移动到不同目录的，如果目标目录已经存在文件，找到已存在的文件夹，与目标文件夹相同则不处理
				-- if ResourceCenter:checkUploadedResLocalStatus( data.targetType, filename, restype) then
				local tempFolderIndex, tempFileIndex = self:FindFolderIndexByType(data.targetType, restype, filename)
				if tempFolderIndex >= 0 and tempFolderIndex~=data.targetIndex then
					local t_data = {
									menuType=data.targetType, 
									folderIndex=tempFolderIndex, 
									fileIndex=tempFileIndex, 
									fileName=filename,
									resType = restype,
									resStatus = status,
									resId = resid,
									resdownuin = downuin,
									}
					table.insert(transData, t_data)
					table.insert(filterData, t_data)
				else
					table.insert(transData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=filename,
						resType = restype,
						resStatus = status,
						resdownuin = downuin,
						resId = resid,
						})
				end
			end
		end
	end
	if #transData < 1 then
		self:SetManageState(0)
		return
	end

	local function move_attention_callback()
		self:OnResourceCenterMoveFileCallBack({ 
			resType=restype,
			resourceData=transData, 
			targetType=data.targetType,
			targetIndex=data.targetIndex,
		})
	end

	if #filterData > 0 then
		local targetFolderData = ResourceCenter:getClassInfo(data.targetType, data.targetIndex, restype)
		GetInst("UIManager"):Open("ResourceCenterMoveFile", 
		{
			uitype=ResourceCenterMoveFileUIType.MoveFile, 
			resType=restype,
			resourceData=filterData, 
			targetType=data.targetType,
			targetIndex=data.targetIndex,
			targetName=targetFolderData.classname,
			callback = function () move_attention_callback() end
		})
		self:SetManageState(0)
	else
		move_attention_callback()
	end
end

--确定移动文件
function ResourceCenterCtrl:OnResourceCenterMoveFileCallBack( data )
	-- body
	local resourceData = data.resourceData
	local targetType = data.targetType
	local targetIndex = data.targetIndex
	local resType = data.resType
	--判断当前地图往总库移动的时候，是否达到上限
	if targetType == RES_MODEL_CLASS and #resourceData>0 and resourceData[1].menuType==MAP_MODEL_CLASS then
		if resType == CUSTOM_MODEL_TYPE and not GetInst("ResourceDataManager"):CanAddResIntoPublicRes(#resourceData) then
			ShowGameTips(GetS(16153),3)
			return
		elseif resType == ANIMATION_TYPE then
			local currentCount, totalCount = ARMotionCapture:GetMotionFileCount(), GetInst("ResourceDataManager"):GetAnimationLocalFileLimit()
			if (currentCount+ #resourceData)>totalCount then
				ShowGameTips(GetS(16153),3)
				return
			end
		end
	end

	local tabtmp = {}
	for i,v in ipairs(resourceData) do
		print("ResourceCenterCtrl:OnResourceCenterMoveFileCallBack( data ) -- ", v)
		if not (self.define.isInModelMap and targetType == RES_MODEL_CLASS and IsResourceInOriginal(v.menuType,v.resType, v.fileName,v.resdownuin or 0 )) then
			local result = ResourceCenter:moveResToClass(v.menuType, targetType, v.folderIndex, targetIndex, v.fileName, resType)
		else
			v.resStatus = MAPORIGINAL_STATUS
			table.insert(tabtmp ,v)
		end
		--动作资源的特殊处理
		if resType == ANIMATION_TYPE then
			self:MoveAnimationFolder(v.menuType, targetType, v.fileName)
		end
	end
	self:RefreshResources(true)
	self:RefreshUploadResourceTips()
	local curCustomItemNum = CustomModelMgr:getCustomItemNum();
	local curCostomActorNum = CustomModelMgr:getCustomActorModelNum(MAP_MODEL_CLASS);
	if IsRoomOwner() then
		CustomModelMgr:checkSyncCustomModelData(curCustomItemNum, curCostomActorNum);
		ResourceCenter:syncClassInfoToClient(0);
	end

	if #tabtmp ~= 0 then
		print("有无法同步到总库的资源")
		GetInst("UIManager"):Open("ResourceCenterMoveFile", 
		{
			uitype = ResourceCenterMoveFileUIType.LimitMove, 
			resourceData = tabtmp, 
			callback = function () end
		})
	end

end

--删除资源按钮
function ResourceCenterCtrl:DelResourceBtnClicked()
	local transData = {}
	local invalidData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	for i=1,#self.define.current_show_resources do
		if self.define.selected_resources[i] then
			local fileIndex = self.define.current_show_resources[i]
			local status = folderData:getResourceLocalStatus(fileIndex)
			local resid = folderData:getNetIdentifier(fileIndex)
			local fileName = folderData:getModelName(fileIndex)
			if fromType == MAP_MODEL_CLASS then --地图内都可以删除
				table.insert(transData, {
					menuType=fromType, 
					folderIndex=fromIndex, 
					fileIndex=fileIndex, 
					fileName=fileName,
					resType = restype,
					resStatus = status,
					resId = resid,
					})
			elseif status == CAN_UPLOAD_STATUS or status == CANNOT_UPLOAD_STATUS or status == DOWNLOAD_STATUS then
				if not IsResourceInUploadQueue(fileName) then
					table.insert(transData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=fileName,
						resType = restype,
						resStatus = status,
						resId = resid,
						})
				end
			elseif status == UPLOADED_STATUS or status == PUBLISHED_STATUS then
				table.insert(invalidData, {
					menuType=fromType, 
					folderIndex=fromIndex, 
					fileIndex=fileIndex, 
					fileName=fileName,
					resType = restype,
					resStatus = status,
					resId = resid,
					})
			end
		end
	end

	local function delete_callback()
		self:ConfirmDeleteResources(transData)
		if #invalidData > 0 then
			GetInst("UIManager"):Open("ResourceCenterMoveFile", 
			{
				uitype=ResourceCenterMoveFileUIType.DeleteAttention, 
				resourceData=invalidData, 
				callback = function () end
			})
		end
	end

	if #transData >0 then
		GetInst("UIManager"):Open("ResourceCenterMoveFile", 
		{
			uitype=ResourceCenterMoveFileUIType.DeleteFile, 
			resourceData=transData, 
			callback = function () delete_callback() end
		})
		self:SetManageState(0)
	else
		delete_callback()
	end

end

--确认删除资源
function ResourceCenterCtrl:ConfirmDeleteResources( data )
	print("ResourceCenterCtrl:ConfirmDeleteResources( data ) -- ", data)
	threadpool:work(function()
		if type(data) == "table" and next(data) then
			for i,v in ipairs(data) do
				ResourceCenter:removeResource(v.menuType, v.folderIndex, v.fileName, v.resType)
				--动作资源的特殊处理
				if v.resType == ANIMATION_TYPE then
					self:RemoveAnimation(v.menuType, v.fileName)
				end
			end
		end
		self:RefreshResources(true)
		self:RefreshUploadResourceTips()
	end)
end

--上传资源按钮
function ResourceCenterCtrl:UploadBtnClicked()	
	local transData = {}
	local invalidData = {}
	local oldVersionData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	for i=1,#self.define.current_show_resources do
		if self.define.selected_resources[i] then
			local fileIndex = self.define.current_show_resources[i]
			local status = folderData:getResourceLocalStatus(fileIndex)
			local filename = folderData:getModelName(fileIndex)
			--动作资源特殊处理
			if restype == ANIMATION_TYPE then
				if self:canUploadAnimation(filename, fromType) then
					table.insert(transData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=filename,
						resType = restype,
						resStatus = status,
						})
				end
			--模型资源
			elseif status == CAN_UPLOAD_STATUS and filename~="" and not IsResourceInUploadQueue(filename) 
				and ResourceCenter:checkUploadedResLocalStatus(fromType, filename, restype) then 
				if ResourceCenter:hasCustFlag(PUBLIC_LIB, filename) then
					table.insert(transData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=filename,
						resType = restype,
						resStatus = status,
						})
				else
					table.insert(oldVersionData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=filename,
						resType = restype,
						resStatus = status,
						})
				end
			elseif status == CANNOT_UPLOAD_STATUS then
				table.insert(invalidData, {
					menuType=fromType, 
					folderIndex=fromIndex, 
					fileIndex=fileIndex, 
					fileName=filename,
					resType = restype,
					resStatus = status,
					})
			end
		end
	end

	local function upload_attention_callback( ... )
		if #oldVersionData > 0 then
			GetInst("UIManager"):Open("ResourceCenterMoveFile", 
			{
				uitype=ResourceCenterMoveFileUIType.OldVersionFile, 
				resourceData=oldVersionData, 
				callback = function () end
			})
		end
	end

	local function upload_callback()
		-- 动作资源特殊处理
		if restype == ANIMATION_TYPE then
			self:UploadAnimations(transData)
			return
		end
		-- 模型资源走原来的逻辑
		self:ConfirmUploadResources(transData)
		if #invalidData > 0 then
			GetInst("UIManager"):Open("ResourceCenterMoveFile", 
			{
				uitype=ResourceCenterMoveFileUIType.UploadAttention, 
				resourceData=invalidData, 
				callback = function () upload_attention_callback() end
			})
		else
			upload_attention_callback()
		end
	end

	if #transData > 0 then
		GetInst("UIManager"):Open("ResourceCenterMoveFile", 
		{
			uitype=ResourceCenterMoveFileUIType.UploadFile, 
			resourceData=transData, 
			callback = function (data) upload_callback() end
		})
		self:SetManageState(0)
	else
		upload_callback()
	end

end

--确认上传
function ResourceCenterCtrl:ConfirmUploadResources( transData )
	-- body
	for i,v in ipairs(transData) do
		table.insert(self.define.upload_queue, v)
	end
	--开始逐个上传
	self:StartUploadTask()
	--取消管理状态
	self:SelectFolder(self.define.current_folder)
end

--取消上传按钮
function ResourceCenterCtrl:CancelUploadBtnClicked()
	local transData = {}
	local invalidData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	for i=1,#self.define.current_show_resources do
		if self.define.selected_resources[i] then
			local fileIndex = self.define.current_show_resources[i]
			local filename = folderData:getModelName(fileIndex)
			local status = folderData:getResourceLocalStatus(fileIndex)
			local resid = folderData:getNetIdentifier(fileIndex)
			--动作资源特殊处理
			if restype == ANIMATION_TYPE then
				if self:canCancelUploadAnimation(filename, fromType) then
					table.insert(transData, {
						menuType=fromType, 
						folderIndex=fromIndex, 
						fileIndex=fileIndex, 
						fileName=filename,
						resType = restype,
						resStatus = status,
						resId = resid,
						})
				end
			-- 模型资源走原来的逻辑
			elseif status == UPLOADED_STATUS and filename~="" and ResourceCenter:checkUploadedResLocalStatus( fromType, filename, restype) then
				table.insert(transData, {
					menuType=fromType, 
					folderIndex=fromIndex, 
					fileIndex=fileIndex, 
					fileName=filename,
					resType = restype,
					resStatus = status,
					resId = resid,
					})
			elseif status == PUBLISHED_STATUS and filename~="" and ResourceCenter:checkUploadedResLocalStatus( fromType, filename, restype) then
				table.insert(invalidData, {
					menuType=fromType, 
					folderIndex=fromIndex, 
					fileIndex=fileIndex, 
					fileName=filename,
					resType = restype,
					resStatus = status,
					resId = resid,
					})
			end
		end
	end

	local function cancel_upload_callback()
		-- 动作资源
		if restype == ANIMATION_TYPE then
			self:CancelUploadAnimations(transData)
			return
		end

		-- 模型走原来的逻辑
		self:ConfirmCancelUploadResources(transData)
		if #invalidData > 0 then
			GetInst("UIManager"):Open("ResourceCenterMoveFile", 
			{
				uitype=ResourceCenterMoveFileUIType.CancelUploadAttention, 
				resourceData=invalidData, 
				callback = function () end
			})
		end
	end

	if #transData >0 then
		GetInst("UIManager"):Open("ResourceCenterMoveFile", 
		{
			uitype=ResourceCenterMoveFileUIType.CancelUploadFile, 
			resourceData=transData, 
			callback = function () cancel_upload_callback() end
		})
		self:SetManageState(0)
	else
		cancel_upload_callback()
	end
end

--确认取消上传
function ResourceCenterCtrl:ConfirmCancelUploadResources( data )
	for i,v in ipairs(data) do
		table.insert(self.define.cancel_upload_queue, v)
	end
	self:StartCancelUploadTask()
	self:SetManageState(0)
end

--下载资源按钮
function ResourceCenterCtrl:DownloadBtnClicked( ... )
	local transData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	for i=1,folderData:getModelNum() do
		if self.define.selected_resources[i] then
			local fileIndex = self.define.current_show_resources[i]
			local status = folderData:getResourceLocalStatus(fileIndex)
			local filename = folderData:getModelName(fileIndex)
			local resid = folderData:getNetIdentifier(fileIndex)
			local downuin = folderData:getNetIdentifier(fileIndex)
			-- print("ResourceCenterCtrl:DownloadBtnClicked -- ", i, status, resid, filename)
			--动作资源特殊处理
			if restype == ANIMATION_TYPE then
				if self:canDownloadAnimation(filename, fromType) then
					table.insert(transData, {
						menuType = fromType, 
						folderIndex = fromIndex, 
						fileIndex = fileIndex, 
						fileName = filename,
						resType = restype,
						resStatus = status,
						resId = resid,
						})
				end
			elseif (status == UPLOADED_STATUS or status == PUBLISHED_STATUS) and 
				(filename=="" or not ResourceCenter:checkUploadedResLocalStatus( fromType, filename, restype)) and 
				not self:IsResourceInDownloadQueue(resid) then
				table.insert(transData, {
					menuType = fromType, 
					folderIndex = fromIndex, 
					fileIndex = fileIndex, 
					fileName = filename,
					resType = restype,
					resStatus = status,
					resId = resid,
					})
			end
		end
	end

	if #transData > 0 then
		-- 动作资源
		if restype == ANIMATION_TYPE then
			self:DownloadAnimations(transData)
		-- 模型资源
		else
			self:DownloadCloudResources(transData)
		end
	end
	self:SetManageState(0)
	reLoadBackPackDevDef = true
end

--执行下载
function ResourceCenterCtrl:DownloadCloudResources( resourceData )
	for i,v in ipairs(resourceData) do
		table.insert(self.define.download_queue, v)
		end
	--开始下载任务
	self:StartDownloadTask()
	self:SelectFolder(self.define.current_folder)
end

--显示选中库类型
function ResourceCenterCtrl:SelectMenu( index )
	self.define.current_menu = index or 1 --默认选第一个
	-- self.view:ShowMenu(self.define.current_menu)
	self:SelectLabel(self.define.current_labels[self.define.current_menu])
end

--显示选中资源类型
function ResourceCenterCtrl:SelectLabel( idxLabel )
	local menuIndex = self.define.current_menu or 1
	if menuIndex == 0 then menuIndex=1 end
	self.define.current_labels[menuIndex] = idxLabel or self.default_tab --默认第一个
	local resType = self.define.ResourceTypes[idxLabel]
	-- self.view:ShowLabel(self.define.current_labels[menuIndex])
	if resType == PLUGIN_PACKAGE_TYPE then
		--插件包走特殊的显示
		self.view:ShowPlugin(menuIndex)
		self.view.foldLabels = false
		self.view.foldFolders = true 
		self.view:UpdateMenuListLayout() --更新布局
		self.view:UpdateMenuListSelect() --更新选中状态
		self:RefreshUploadResourceTips()--上传统计
	else
		self.view:HidePlugin()
		self.model:ReloadFoldersTable() --加载数据
		self.view:ReloadFolderList( true )
		self.view:UpdateClassifyTabTitle(self.define.ResourceTabTitles[self.define.current_labels[menuIndex]])
		--选默认文件夹
		self:SelectFolder(1, true)
	end
end

--显示选中的文件夹
function ResourceCenterCtrl:SelectFolder( idxFolder, resetBoxPos )
	local resetPos = false
	if idxFolder ~= self.define.current_folder or resetBoxPos then
		resetPos = true
	end
	self.define.current_folder = idxFolder or 1
	if self.define.current_folder > #self.define.foldersTable then
		self.define.current_folder = 1
	end
	--更新文件夹列表的选中状态
	self.view:UpdateFolderBtnChecked()
	--更新编辑删除按钮状态
	self.view:UpdateFolderTitle()
	--显示当前页签对应资源
	self:SelectTab(1, resetPos)
	--上传统计
	self:RefreshUploadResourceTips()

end

--根据页签筛选显示资源
function ResourceCenterCtrl:SelectTab(idxTab, resetBoxPos)
	self.define.current_tab = idxTab
	--刷新资源列表显示
	self.model:ReloadCurrentReourcesTable()
	self.view:ReloadResourceList(resetBoxPos)
	--默认不选中，不操作
	self:SetManageState(0)
	--更新选中状态
	self.view:UpdateClassifyTabSelect()
	--显示详情
	self:ShowResourceDetail(1, true)
end

--显示指定资源详情
function ResourceCenterCtrl:ShowResourceDetail(index, defSelect)
	self.define.show_detail_resource_index = index
	if self.define.show_detail_resource_index > #self.define.current_show_resources then
		self.view:UpdateResourceDetailShow()
		return
	end
	local menuIndex = self.define.current_menu
	local menuType = self.define.menuTypes[menuIndex]
	local resType = self.define.ResourceTypes[self.define.current_labels[menuIndex]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	local fileIndex = self.define.current_show_resources[self.define.show_detail_resource_index]
	local filename = folderData:getModelName(fileIndex)
	if resType == ANIMATION_TYPE then
		local motionData = ARMotionCapture:GetSingleMotionData(filename)
		if motionData then
			-- 检测是否违规
			local isViolations = ARMotionCapture:MotionIsViolations(motionData)
			if isViolations then
				if not defSelect then
					ShowGameTipsWithoutFilter(GetS(16359))
				end
				return
			end
			if motionData.DataType == MotionDataType.SINGLE then
				self.view:PlayAnimation()
			elseif motionData.DataType == MotionDataType.GROUP then
				--选择默认动作
				local hasAnimation = false
				for index, value in ipairs(self.define.group_animation_child_type) do
					if motionData.Motion[value] then
						hasAnimation = true
						self:SelectAnimationGroupChild(index)
						break
					end
				end
				if not hasAnimation then
					self:SelectAnimationGroupChild(0)
				end
			end
		end
	elseif resType == CUSTOM_MODEL_TYPE then
		local ftype = ResourceCenterGetModelType(menuType, filename)
		if ftype == ACTOR_MODEL or (ftype>=FULLY_BLOCK_MODEL and ftype<=FULLY_ACTOR_MODEL) or (ftype>=IMPORT_BLOCK_MODEL and ftype<=IMPORT_MODEL_MAX) then
			self:SelectAnimationGroupChild(1)
		end
	end
	self.view:UpdateResourceDetailShow()
end

--选择动作子项
function ResourceCenterCtrl:SelectAnimationGroupChild(index)
	self.define.detail_child_index = index
	self.view:UpdateAnimationIndexSelect()
	self.view:PlayAnimation()
	self.view:FoldAnimationIndex() -- 默认收起
end

--点击选择子动作
function ResourceCenterCtrl:ResourceCenterSubAnimationClicked()
	local index = this:GetClientID()
	if index > #self.define.group_animation_child_type then
		return
	end
	local menuIndex = self.define.current_menu
	local menuType = self.define.menuTypes[menuIndex]
	local resType = self.define.ResourceTypes[self.define.current_labels[menuIndex]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	local fileIndex = self.define.current_show_resources[self.define.show_detail_resource_index]
	local filename = folderData:getModelName(fileIndex)
	if resType == ANIMATION_TYPE then
		local motionData = ARMotionCapture:GetSingleMotionData(filename) 
		if motionData and motionData.DataType == MotionDataType.GROUP then
			--选择动作
			if motionData.Motion[self.define.group_animation_child_type[index]] then
				self:SelectAnimationGroupChild(index)
			end
		end
	elseif resType == CUSTOM_MODEL_TYPE then
		local ftype = ResourceCenterGetModelType(menuType, filename)
		if ftype == ACTOR_MODEL or (ftype>=FULLY_BLOCK_MODEL and ftype <= FULLY_ACTOR_MODEL) or (ftype>=IMPORT_BLOCK_MODEL and ftype<=IMPORT_MODEL_MAX) then
			--选择动作
			self:SelectAnimationGroupChild(index)
		end
	end
end

--展开或者收起子动作页签
function ResourceCenterCtrl:ResourceCenterSubIndexFoldClick()
	if self.view.DetailFrameSubIndexFold then
		self.view:UnfoldAnimationIndex()
	else
		self.view:FoldAnimationIndex()
	end
end

--资源类型细分页签按钮
function ResourceCenterCtrl:ResourceCenterTabBtnClicked()
	local idx = this:GetClientID()
	self:SelectTab(idx, true)
end

--[[
------------------------------文件夹列表--start----------------------------------------
function ResourceCenterCtrl:FolderListUpdateCellInfo(tableView, index)
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ResourceCenterFolder" .. uiidx, "ResourceCenterFolderBtnTemplate", "ResourceCenterFoldersFrameBox")
		cell:Show()
	else
		cell:Show()
	end		
	self.view:UpdateFolderBtn(cell, index+1)

	return cell
end

function ResourceCenterCtrl:FolderListGetCellCount(tableView)
	-- print("ResourceCenterCtrl:FolderListGetCellCount(tableView) table size --- ", #self.define.foldersTable)
	-- print(self.define.foldersTable)
	local foldersNum = #self.define.foldersTable
	if foldersNum >= ResourceCenterMaxFolderLimit then
		foldersNum = ResourceCenterMaxFolderLimit
	else
		foldersNum = foldersNum + 1
	end
	-- print("ResourceCenterCtrl:FolderListGetCellCount(tableView) --- ", foldersNum)
	return foldersNum 
end

function ResourceCenterCtrl:FolderListGetCellSize(tableView, index)
	return 0, 10, 320, 96
end

function ResourceCenterCtrl:FolderListRecycleCell(tableView, cell)
	if cell then cell:Hide() end
end
------------------------------文件夹列表--end----------------------------------------
--]]
------------------------------资源列表--start----------------------------------------
function ResourceCenterCtrl:ResourceListUpdateCellInfo(tableView, index)
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ResourceCenterResource" .. uiidx, "ResourceCenterGridTemplate", "ResourceCenterResourceListBox")
		cell:Show()
	else
		cell:Show()
	end
	self.view:UpdateResourceGrid(cell, index+1)

	return cell
end

function ResourceCenterCtrl:ResourceListGetCellCount(tableView)
	local gridNum = #self.define.current_show_resources
	return gridNum
end

function ResourceCenterCtrl:ResourceListGetCellSize(tableView, index)
	local colidx = index%8
	return 12+colidx*90, 12, 78, 78
end

function ResourceCenterCtrl:ResourceListRecycleCell(tableView, cell)
	if cell then cell:Hide() end
end
------------------------------资源列表--end----------------------------------------

--设置当前的管理状态
function ResourceCenterCtrl:SetManageState( state )
	self.define.manageState = state or 0

	self.define.selected_resources = {}
	self.define.can_move_resources = {}
	self.define.can_delete_resources = {}
	self.define.can_upload_resources = {}
	self.define.can_cancel_upload_resources = {}
	self.define.can_download_resources= {}

	self.view:UpdateManageState()
	self:HideResourceListBoxItemTexture()
	UIEndDrag("MousePickItem")
end

--上传中回调
function ResourceCenterCtrl:UpdateUploadProgressBar(ret,transData)
end

--上传结果回调
function ResourceCenterCtrl:UploadComplete(ret,transData,info)
	if (not ret) or type(ret) ~= 'table' or ret.ret ~= 0 then
		--处理上传未成功的情况
	else
		local resId = tostring(AccountManager:getUin()) .. "_" .. ret.id
		local res_size = ret.size
		info.size = res_size or 0
		print("----UploadComplete ret,transData-----", ret,transData)
		local folderData = ResourceCenter:getClassInfo(transData.menuType, transData.folderIndex, transData.resType)
		if folderData then
			folderData:setResourceLocalStatus(transData.fileIndex, UPLOADED_STATUS)
			GetInst("ResourceDataManager"):SetResourceStatus(transData.folderIndex, transData.fileName, UPLOADED_STATUS, transData.resType)
			GetInst("ResourceDataManager"):SetResourceID(transData.folderIndex, transData.fileName, resId, transData.resType)
			self.model:RemoveTmpFolderByFileName(transData.fileName)
			self.model:AddUploadedResCount()
			self.model:AddUploadedResToList(info)
			self.model:AddToStorageSpace(info.size)

			--上传资源埋点
			local data = MiniStandInData()
			data.sceneInfo.scene_id = "34"
			data.sceneInfo.card_id = ""
			data.eventinfo.comp_id = ""
			data.eventinfo.event_code = "resource_upload"
			data.eventinfo.cid = ""
			data.eventinfo.standby1 = ""
			ReportMgr:standReport(data)
		end
	end
	self:OnProcessUploadError(true)
end

--取消上传的回调
function ResourceCenterCtrl:CancelUploadComplete(ret,transData)
	print("----CancelUploadComplete ret,transData-----",ret,transData)
	local resId = ret.id or 0
	if resId ~= 0 then
		resId = tostring(AccountManager:getUin()) .. "_" .. resId
	end
	local resSize = ret.size or 0
	local folderData = ResourceCenter:getClassInfo(transData.menuType, transData.folderIndex, transData.resType)
	if folderData then
		folderData:setResourceLocalStatus(transData.fileIndex, CAN_UPLOAD_STATUS)
		GetInst("ResourceDataManager"):SetResourceStatusEx(resId,CAN_UPLOAD_STATUS)
		GetInst("ResourceDataManager"):SetResourceID(transData.folderIndex, transData.fileName, "", transData.resType)
		self.model:RemoveUploadedResCount()
		self.model:RemoveUploadedResToList(resId)
		--TODO 把暂用空间减掉
		self.model:SubtractFromStorageSpace(resSize)

	end
	self:RefreshResources()
	self:RefreshUploadResourceTips()
	self:FinishCurrentCancelUploadTask()
end

function ResourceCenterCtrl:CreateCustomResImage(resId,imageName)
	local type = RES_MODEL_CLASS
	local subType = CUSTOM_MODEL_TYPE
	return ResourceCenter:createResourceImage(type,resId,imageName,subType);
end

function ResourceCenterCtrl:NetPulledUploadedResList(totalUploadedCount,totalStorageSpace,pulledUploadedList)
	print("=======NetPulledUploadedResList pulledUploadedList======",pulledUploadedList)
	if not totalUploadedCount then
		Log("totalUploadedCount is nil")
	end
	if not totalStorageSpace then
		Log("totalStorageSpace is nil")
	end
	if not pulledUploadedList then
		Log("pulledUploadedList is nil")
		return
	end
	self.model:ParseNetUploadedResListData(pulledUploadedList)
	self.model:SetTotalStorageSpace(totalStorageSpace)
	self.model:SetTotalUploadedResCount(totalUploadedCount)
	self:RefreshResources()
	self:RefreshUploadResourceTips()
end

function ResourceCenterCtrl:AddToStorageSpace(size)
	self.model:AddToStorageSpace(size)
end

--已上传资源占用空间
function ResourceCenterCtrl:GetCurUserStorageSpace(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return self.model:GetCurUserStorageSpace()
	elseif resType == ANIMATION_TYPE then
		return ARMotionCapture:GetMotionFileSizeCount()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return GetInst("ResourceService"):getPluginPackageUploadedSize()
	end
	return 0
end

--上传资源总空间
function ResourceCenterCtrl:GetTotalStorageSpace(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return self.model:GetTotalStorageSpace()
	elseif resType == ANIMATION_TYPE then
		return GetInst("ResourceDataManager"):GetAnimationUploadSizeLimit()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return GetInst("ResourceService"):getPluginPackageUploadSizeLimit()
	end
	return 0
end

--已上传的资源数
function ResourceCenterCtrl:GetCurUploadResourceCount(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return self.model:GetUploadedResCount()
	elseif resType == ANIMATION_TYPE then
		return ARMotionCapture:GetMotionFileUploadCount()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return #GetInst("ResourceService"):getPluginPackageUploadedList()
	end
	return 0
end

--上传限制的资源数
function ResourceCenterCtrl:GetUploadResourceLimitCount(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return self.model:GetTotalUploadedResCount()
	elseif resType == ANIMATION_TYPE then
		return GetInst("ResourceDataManager"):GetAnimationUploadCountLimit()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return GetInst("ResourceService"):getPluginPackageUploadMaxLimit()
	end
	return 0
end

--已启用格子数
function ResourceCenterCtrl:GetCurUseSlotNum(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return GetInst("ResourceDataManager"):GetPublicCurSlotNum()
	elseif resType == ANIMATION_TYPE then
		return ARMotionCapture:GetMotionFileCount()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return #GetInst("ResourceDataManager"):GetPluginPackageListFromLibrary()
	end
	return 0
end

--限制格子数
function ResourceCenterCtrl:GetTotalSlotNum(resType)
	if resType == CUSTOM_MODEL_TYPE then
		return GetInst("ResourceDataManager"):GetPublicTotalSlotNum()
	elseif resType == ANIMATION_TYPE then
		return GetInst("ResourceDataManager"):GetAnimationLocalFileLimit()
	elseif resType == PLUGIN_PACKAGE_TYPE then
		return GetInst("ResourceDataManager"):GetPluginPackageTotalSlotNum()
	end
	return 0
end

--刷新上传资源提示
function ResourceCenterCtrl:RefreshUploadResourceTips()
	local resType = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local curUseSpace, totalSpace, curResources, totalResources, curSlot, totalSlot = 
	self:GetCurUserStorageSpace(resType), self:GetTotalStorageSpace(resType), 
	self:GetCurUploadResourceCount(resType), self:GetUploadResourceLimitCount(resType), 
	self:GetCurUseSlotNum(resType), self:GetTotalSlotNum(resType)
	self.view:UpdateUploadTips(curUseSpace, totalSpace, curResources, totalResources, curSlot, totalSlot)
end

function ResourceCenterCtrl:SetResDetailsInfo(iconUI,resId)
	local filename = ResourceCenter:getResNameByResId(PUBLIC_LIB, resId)
	if not filename or (type(filename) == 'string' and filename == "") then
		print("=====SetResDetailsInfo can not get filename,resid:",resId)
		return
	end
	local custoModel = CustomModelMgr:getCustomModel(RES_MODEL_CLASS,filename);
	local modelType = ResourceCenterGetModelType(RES_MODEL_CLASS, filename)
	SetModelIcon(iconUI, filename, modelType);
end

--商品发布以后，对应将资源状态设置为发布状态
function ResourceCenterCtrl:SetPublishedStatus(resIds)
	local num = #resIds;
	for i = 1,num do
		GetInst("ResourceDataManager"):SetResourceStatusEx(resIds[i], PUBLISHED_STATUS)
	end
end

--下载进度
function ResourceCenterCtrl:DownLoadProgressCallBack(ret,progress)
	print("--ResourceCenterCtrl:DownLoadProgressCallBack(ret,progress)---", ret, progress)
end

--下载资源回调
function ResourceCenterCtrl:DownLoadCompleteCallBack(ret,usrdata)
	print("ResourceCenterCtrl:DownLoadCompleteCallBack(ret) -- ", ret)
	if ret == nil then 
		if usrdata and usrdata.resStatus then
			self:FinishCurrentDownloadTask() --成功与否都开始下一个任务
		end
		return 
	end

	if type(ret.resId_) ~= 'string' or ret.resId_ == "" then
		if ret.userdata_.resStatus then
			self:FinishCurrentDownloadTask() --成功与否都开始下一个任务
		end
		return
	end
	if CSOWorld.unzipFile2StdioDir then
		local ret_ =  CSOWorld:unzipFile2StdioDir( ret.des_file_, ret.dir_ );
		if ret_ ~= 0 then
			if ret.userdata_.resStatus then
				self:FinishCurrentDownloadTask() --成功与否都开始下一个任务
			end
			return ret_
		else
			if gFunc_isStdioFileExist(ret.des_file_) then
				gFunc_deleteStdioFile(ret.des_file_)
			end
			local filenum = ResourceCenter:getDownloadResNum(ret.tmp_dir_)
			local file_type = self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL
			local ret_v = true
			local filesinfo = {}
			--copy解压后的资源文件进入总库，收集下一步的存档操作所需信息
			for i = 1,filenum do
				local filename = ResourceCenter:getDownloadResFileName(i-1)
				local nosufixxfilename = ""
				filename,nosufixxfilename= self.model:GetNoPathFileName(filename)
				local ftype = self.model:GetResFileType(filename)
				local srcFilePath = ret.dir_ .. filename
				local srcFilePathSub = ""
				local destFilePath = ""
				local destFilePathSub = ""
				if ftype == self.define.CustomResourceTypes.FULLY_CUSTOM_MODEL then
					destFilePath = "data/custommodel/fully/" ..filename
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.ACTOR_CUSTOM_MODEL then
					destFilePath = "data/custommodel/actormodelmf/" ..filename 
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL then
					destFilePath = "data/custommodel/" ..filename 
				elseif ftype == self.define.CustomResourceTypes.PACKING_FULLY_CUSTOM_MODEL then
					destFilePath = "data/custommodel/fully/packing/" ..filename 
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.IMPORT_CUSTOM_MODEL then
					destFilePath = "data/custommodel/import/" ..filename
					destFilePathSub = "data/custommodel/import/" .. nosufixxfilename .. ".zip"
					srcFilePathSub = ret.dir_ .. nosufixxfilename .. ".zip"
					file_type = ftype
				end
				ret_v = ResourceCenter:copyNeededUploadFileToTempFolder(srcFilePath,destFilePath)
				if ret_v then
					if gFunc_isStdioFileExist(srcFilePath) then
						gFunc_deleteStdioFile(srcFilePath)
					end
					local fileentry={fnosufixxname = nosufixxfilename,ft = ftype}
					table.insert(filesinfo,fileentry)
				else
					Log("Cpoy Download Files Failed!!!")
					break
				end
				--文件夹一个模型有多个文件，需要再处理
				if destFilePathSub ~= "" then
					ret_v = ResourceCenter:copyNeededUploadFileToTempFolder(srcFilePathSub,destFilePathSub)
					if ret_v then
						if gFunc_isStdioFileExist(srcFilePathSub) then
							gFunc_deleteStdioFile(srcFilePathSub)
						end
					else
						Log("Cpoy Download Files Failed!!!")
						break
					end
				end
			end

			--存档下载资源
			for k = 1,filenum do
				local fileEntry = filesinfo[k]
				local nosufixxfilename = fileEntry.fnosufixxname
				local ftype = fileEntry.ft
				if file_type ~= self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL and ftype == self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL then
					--组合资源内cm资源不单独加载
				else
					ResourceCenter:AddDownLoadResource(ret.userdata_.menuType,ret.resId_,nosufixxfilename)
					ResourceCenter:AddResToLibs(ret.userdata_.menuType,nosufixxfilename,ftype)
					if ret.userdata_.resStatus then
						GetInst("ResourceDataManager"):SetResourceStatusEx(ret.resId_, ret.userdata_.resStatus)
					else
						GetInst("ResourceDataManager"):SetResourceStatusEx(ret.resId_, DOWNLOAD_STATUS)
					end
					break
				end
			end
		end
	end
	self:RefreshResources()
	if ret.userdata_.resStatus then
		self:FinishCurrentDownloadTask() --成功与否都开始下一个任务
	end
end

--预览资源也下载到总库路径
function ResourceCenterCtrl:PreviewResCompleteCallBack(ret)
	print("ResourceCenterCtrl:PreviewResCompleteCallBack(ret) -- ", ret)
	if ret == nil or type(ret.resId_) ~= 'string' or ret.resId_ == "" then 
		return 
	end

	if CSOWorld.unzipFile2StdioDir then
		local ret_ =  CSOWorld:unzipFile2StdioDir( ret.des_file_, ret.dir_ );
		if ret_ ~= 0 then
			return ret_
		else
			if gFunc_isStdioFileExist(ret.des_file_) then
				gFunc_deleteStdioFile(ret.des_file_)
			end
			local filenum = ResourceCenter:getDownloadResNum(ret.tmp_dir_)
			local file_type = self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL
			local ret_v = true
			local filesinfo = {}
			--copy解压后的资源文件进入总库，收集下一步的存档操作所需信息
			for i = 1,filenum do
				local filename = ResourceCenter:getDownloadResFileName(i-1)
				local nosufixxfilename = ""
				filename,nosufixxfilename= self.model:GetNoPathFileName(filename)
				local ftype = self.model:GetResFileType(filename)
				local srcFilePath = ret.dir_ .. filename
				local destdir = "data/custommodel_pre/"
				local destFilePath = ""
				local srcFilePathSub = ""
				local destFilePathSub = ""
				if ftype == self.define.CustomResourceTypes.FULLY_CUSTOM_MODEL then
					destdir = "data/custommodel_pre/fully/"
					destFilePath = "data/custommodel_pre/fully/" ..filename
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.ACTOR_CUSTOM_MODEL then
					destdir = "data/custommodel_pre/actormodelmf/"
					destFilePath = "data/custommodel_pre/actormodelmf/" ..filename 
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL then
					destFilePath = "data/custommodel_pre/" ..filename 
				elseif ftype == self.define.CustomResourceTypes.PACKING_FULLY_CUSTOM_MODEL then
					destdir = "data/custommodel_pre/fully/packing/"
					destFilePath = "data/custommodel_pre/fully/packing/" ..filename 
					file_type = ftype
				elseif ftype == self.define.CustomResourceTypes.IMPORT_CUSTOM_MODEL then
					destdir = "data/custommodel_pre/import/"
					destFilePath = "data/custommodel_pre/import/" ..filename
					destFilePathSub = "data/custommodel_pre/import/" .. nosufixxfilename .. ".zip"
					srcFilePathSub = ret.dir_ .. nosufixxfilename .. ".zip"
					file_type = ftype
				end

				if not gFunc_isStdioDirExist(destdir) then
					gFunc_makeStdioDir(destdir)
				end
				ret_v = ResourceCenter:copyNeededUploadFileToTempFolder(srcFilePath,destFilePath)
				if ret_v then
					if gFunc_isStdioFileExist(srcFilePath) then
						gFunc_deleteStdioFile(srcFilePath)
					end
					local fileentry={fnosufixxname = nosufixxfilename,ft = ftype}
					table.insert(filesinfo,fileentry)
				else
					Log("PreviewResCompleteCallBack Cpoy Download Files Failed!!!")
					break
				end

				--文件夹一个模型有多个文件，需要再处理
				if destFilePathSub ~= "" then
					ret_v = ResourceCenter:copyNeededUploadFileToTempFolder(srcFilePathSub,destFilePathSub)
					if ret_v then
						if gFunc_isStdioFileExist(srcFilePathSub) then
							gFunc_deleteStdioFile(srcFilePathSub)
						end
					else
						Log("Cpoy Download Files Failed!!!")
						break
					end
				end
			end

			if #filesinfo > 0 then
				--存档下载资源
				for k = 1,#filesinfo do
					local fileEntry = filesinfo[k]
					local nosufixxfilename = fileEntry.fnosufixxname
					local ftype = fileEntry.ft
					if file_type ~= self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL and ftype == self.define.CustomResourceTypes.SINGLE_CUSTOM_MODEL then
						--组合资源内cm资源不单独加载
					else
						ResourceCenter:AddResToLibs(3, nosufixxfilename, ftype)
						break
					end
				end

				GetInst("ResourceService"):AddPreviewResToCache(ret.resId_, filesinfo)
			end
		end
	end
end

--清空新模型标记
function ResourceCenterCtrl:clearMapNewAddModel()
	self.define.mapNewAddModel = {}
end
--是否是新模型
function ResourceCenterCtrl:IsNewModel(id)
	return self.define.mapNewAddModel[id]
end
--读取上传资源的大小
function ResourceCenterCtrl:GetUploadedResSize(resId)
	return self.model:GetUploadedResSize(resId)
end


--资源中心的上传管理接口--------------------------------------start
function ResourceCenterCtrl:StartUploadTask()
	print("ResourceCenterCtrl:StartUploadTask() --- ", self.define.current_upload_file)
	print(self.define.upload_queue)
	if #self.define.upload_queue > 0 then
		if self:GetCurUploadResourceCount(CUSTOM_MODEL_TYPE) >= self:GetUploadResourceLimitCount(CUSTOM_MODEL_TYPE) then
			-- 上传数量达到上限
			self:OnProcessUploadError(false)
			return
		end

		local taskData = self.define.upload_queue[1]
		if self.define.current_upload_file == taskData.fileName then
			return --上传中
		end
		self.define.current_upload_file = taskData.fileName
		threadpool:work(function ( ... )
			--执行上传
			local needUpLoadFileName = taskData.fileName

			--做个过滤，外部导入模型需要白名单才可以执行上传
			if CanNotBePublishedImportModel(needUpLoadFileName) then
				self:FinishCurrentUploadTask()
				return --非白名单不可执行上传,继续下一个任务
			end

			self.model:GetNeededPackResNames(needUpLoadFileName)
			local needUploadFilesDir = self.model:CopyNeededUploadFilesToTmpFolder("data/custommodel",needUpLoadFileName)
			GetInst("ResourceService"):ReqPreUploadCdnUrl(needUploadFilesDir, taskData)
		end)
	end
end

function ResourceCenterCtrl:FinishCurrentUploadTask()
	print("ResourceCenterCtrl:FinishCurrentUploadTask() --- ", self.define.current_upload_file)
	print(self.define.upload_queue)
	local queueMax = #self.define.upload_queue
	if queueMax > 0 then
		for i=queueMax,1,-1 do
			if self.define.current_upload_file == self.define.upload_queue[i].fileName then
				table.remove(self.define.upload_queue, i)
			end
		end
	end
	-- 继续排队中的任务
	self.define.current_upload_file = ""
	self:StartUploadTask()
end

function ResourceCenterCtrl:ClearUploadQueue()
	self.define.current_upload_file = ""
	self.define.upload_queue = {}
end

function ResourceCenterCtrl:IsResourceUploading( fileName )
	return (fileName == self.define.current_upload_file)
end

function ResourceCenterCtrl:IsResourceInUploadQueue( fileName )
	for i,v in ipairs(self.define.upload_queue) do
		if fileName == v.fileName then
			return true
		end
	end
	return false
end

function ResourceCenterCtrl:OnProcessUploadError( bContinue )
	if bContinue then
		self:FinishCurrentUploadTask()
	else
		self:ClearUploadQueue()
	end
	self:RefreshResources()
	self:RefreshUploadResourceTips()
end
--资源中心的上传管理接口--------------------------------------end

--资源中心的下载管理接口--------------------------------------start
function ResourceCenterCtrl:StartDownloadTask()
	print("ResourceCenterCtrl:StartDownloadTask() --- ", self.define.current_download_file)
	print(self.define.download_queue)
	if #self.define.download_queue > 0 then
		local taskData = self.define.download_queue[1]
		if self.define.current_download_file == taskData.resId then
			return --下载中
		end

		--执行下载
		self.define.current_download_file = taskData.resId
		local netdata = self.model:GetNetUploadDataByResID(taskData.resId)
		if netdata then
			GetInst("ResourceService"):reqDownLoadOneRes(netdata, taskData)
			reLoadBackPackDevDef = true
		end
	end
end

function ResourceCenterCtrl:FinishCurrentDownloadTask()
	print("ResourceCenterCtrl:FinishCurrentDownloadTask() --- ", self.define.current_download_file)
	print(self.define.download_queue)
	local queueMax = #self.define.download_queue
	if queueMax > 0 then
		for i=queueMax,1,-1 do
			if self.define.current_download_file == self.define.download_queue[i].resId then
				table.remove(self.define.download_queue, i)
			end
		end
	end
	-- 继续排队中的任务
	self.define.current_download_file = ""
	threadpool:wait(1)
	self:StartDownloadTask()
end

function ResourceCenterCtrl:ClearDownloadQueue()
	self.define.current_download_file = ""
	self.define.download_queue = {}
end

function ResourceCenterCtrl:IsResourceDownloading( resId )
	return (resId == self.define.current_download_file)
end

function ResourceCenterCtrl:IsResourceInDownloadQueue( resId )
	for i,v in ipairs(self.define.download_queue) do
		if resId == v.resId then
			return true
		end
	end
	return false
end
--资源中心的下载管理接口--------------------------------------end

--资源中心的取消上传管理接口--------------------------------------start
function ResourceCenterCtrl:StartCancelUploadTask()
	print("ResourceCenterCtrl:StartCancelUploadTask() --- ", self.define.current_cancel_upload_file)
	print(self.define.cancel_upload_queue)
	if #self.define.cancel_upload_queue > 0 then
		local taskData = self.define.cancel_upload_queue[1]
		if self.define.current_cancel_upload_file == taskData.resId then
			return --取消上传中
		end
		self.define.current_cancel_upload_file = taskData.resId
		threadpool:work(function ( ... )
			--执行取消上传
			GetInst("ResourceService"):CancelUploadTask(taskData.resId, taskData)
		end)
	end
end

function ResourceCenterCtrl:FinishCurrentCancelUploadTask()
	print("ResourceCenterCtrl:FinishCurrentCancelUploadTask() --- ", self.define.current_cancel_upload_file)
	print(self.define.cancel_upload_queue)
	local queueMax = #self.define.cancel_upload_queue
	if queueMax > 0 then
		for i=queueMax,1,-1 do
			if self.define.current_cancel_upload_file == self.define.cancel_upload_queue[i].resId then
				table.remove(self.define.cancel_upload_queue, i)
			end
		end
	end
	-- 继续排队中的任务
	self.define.current_cancel_upload_file = ""
	self:StartCancelUploadTask()
end

function ResourceCenterCtrl:ClearCancelUploadQueue()
	self.define.current_cancel_upload_file = ""
	self.define.cancel_upload_queue = {}
end
--资源中心的取消上传管理接口--------------------------------------end

--ESC键关联
function ResourceCenterCtrl:OnEscape()
	if self.define.manageState == 1 then
		self:SetManageState(0)
	elseif getglobal("MousePickItem"):IsShown() then
		UIEndDrag("MousePickItem");
	else
		self:CloseBtnClicked()
	end
end

--帮助按钮
function ResourceCenterCtrl:OnHelpClick()
	GetInst("UIManager"):Open("CommonHelp", {textTitle=GetS(16147), textContent=GetS(16148)})
end

--刷新选中框显示
function ResourceCenterCtrl:HideResourceListBoxItemTexture( btnName )
	self.view:HideResourceListBoxItemTexture(btnName)
end

--违规下载资源列表
function ResourceCenterCtrl:SetDownloadGoodsBanResList(list)
	self.model:SetDownloadGoodsBanResList(list)
end

-- 是否违规资源
function ResourceCenterCtrl:IsInBanResList( resId )
	return self.model:IsInBanResList( resId )
end

-- 上传等异常情况处理
function ResourceCenterCtrl:ResourceCenterNetExceptionHandle(errorCode)
	if errorCode == GetInst("ResourceDataManager").define.UPLOAD_FILEDIR_NOTEXIST or
		errorCode == GetInst("ResourceDataManager").define.UPLOAD_PULL_CDNADDR_ERROR or
		errorCode == GetInst("ResourceDataManager").define.UPLOAD_COMPRESSFILE_FALLED or
		errorCode == GetInst("ResourceDataManager").define.UPLOAD_SERVERSPACE_NOTENOUGH or
		errorCode == GetInst("ResourceDataManager").define.UPLOAD_MD5CHECK_FAILED or
		errorCode == GetInst("ResourceDataManager").define.UPLOAD_NETPROCCESS_FAILED then
		-- errorCode == GetInst("ResourceDataManager").define.UPLOAD_ADDAUTHOR_FAILED then --避免跟uploadcomplete重复了
		self:OnProcessUploadError(true)
	end
end

function ResourceCenterCtrl:ResourceCenter_OnUpdate()
	self.view:UpdateUI_WaterMark_UI()
end

--上传小程序测试
function ResourceCenterCtrl:UploadTestBtnClicked()
	-- for test
	-- GetInst("ResourceService"):ReqPreUploadCdnUrlTest("data/custommodel/fileinfo.txt")
	-- do return end
	local transData = {}
	local invalidData = {}
	local oldVersionData = {}
	local fromType = self.define.menuTypes[self.define.current_menu]
	local fromIndex = self.define.current_folder - 1
	local restype = self.define.ResourceTypes[self.define.current_labels[self.define.current_menu]]
	local folderData = self.define.foldersTable[self.define.current_folder]
	if fromType ~= RES_MODEL_CLASS then
		return
	end
	if restype ~= CUSTOM_MODEL_TYPE then
		return
	end

	for i=1,folderData:getModelNum() do
		if self.define.selected_resources[i] then
			local status = folderData:getResourceLocalStatus(i-1)
			local filename = folderData:getModelName(i-1)
			if filename~="" and ResourceCenter:checkUploadedResLocalStatus(fromType, filename, restype) then 
				local customModel = CustomModelMgr:getCustomModel(fromType,filename);
				if customModel and customModel:getModelType() == BLOCK_MODEL then
					if customModel.convert2SmallRoutine and customModel:convert2SmallRoutine(fromType) == 0 then
						GetInst("ResourceService"):ReqPreUploadCdnUrlTest("data/custommodel/".. filename .. ".txt") --先单个上传
						break
					end
				else
					local fullyCustomModel = FullyCustomModelMgr:findFullyCustomModel(fromType, filename, true)
					if fullyCustomModel then
						if fullyCustomModel.convert2SmallRoutine and fullyCustomModel:convert2SmallRoutine(fromType) == 0 then
							GetInst("ResourceService"):ReqPreUploadCdnUrlTest("data/custommodel/".. filename .. ".txt") --先单个上传
							break
						end
					end
				end
			end
		end
	end

	self:SetManageState(0)
end

--打开小程序资源面板
function ResourceCenterCtrl:CreateBoardBtnClicked()
	if IsStandAloneMode() then return end

	GetInst("UIManager"):Open("ResourceCenterCreateBoard")
end

--打开导入模型面板
function ResourceCenterCtrl:ImportModelBtnClicked()
	if IsStandAloneMode() then return end
	local fileName = gFuncGetOpenFileName(2)
	if fileName~="" then
		local desFile = ImportCustomModelMgr:copyModelZipFromStudioToRes(fileName)
		if desFile ~= "" then
			GetInst("UIManager"):Open("ResourceCenterImportModel", {resfile = desFile})
		end
	end
end

--模型拖动--按下鼠标
function ResourceCenterCtrl:OnRotateMouseDown()
	self:OnClick()
	local modelViewData = self.model:GetModelViewData() or {}
	local viewUI = self.view.ModelView
	modelViewData.yawAngle = viewUI:getCameraYaw();
	modelViewData.pitchAngle = viewUI:getCameraPitch();
	modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ = viewUI:getCameraPosition(modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ);
	modelViewData.rotateDir = "";
	self.model:SetModelViewData(modelViewData)
end
--模型拖动--拖动
function ResourceCenterCtrl:OnRotateMouseMove()
	if not self.view.ModelView then
		return
	end

	if arg5 == 0 then
		local viewData = self.model:GetModelViewData()
		local viewUI = self.view.ModelView
		if viewData.rotateDir == "" then
			if math.abs(arg4 - arg2)>math.abs(arg3 - arg1) then
				viewData.rotateDir = "vertical";
			elseif math.abs(arg4 - arg2)<math.abs(arg3 - arg1) then
				viewData.rotateDir = "horizontal";
			end
		end

		if viewData.rotateDir == "vertical" then
			local angleY = viewData.pitchAngle + (arg4 - arg2);
			viewUI:setCameraAngle(viewData.yawAngle, angleY, 0);
			local r = self.define.VIEW_RADIUS; --半径
			local y = math.sin(math.rad(angleY))*r;
			local tmpR = math.cos(math.rad(angleY))*r;
			local z = math.cos(math.rad(viewData.yawAngle))*tmpR;
			local x = math.sin(math.rad(viewData.yawAngle))*tmpR
			viewUI:setCameraPosition(-x, y+1000, -z);
		elseif viewData.rotateDir == "horizontal" then
			local angleX = viewData.yawAngle + (arg3 - arg1);
			viewUI:setCameraAngle(angleX, viewData.pitchAngle, 0);
			local r = self.define.VIEW_RADIUS; --半径
			local tmpR = math.cos(math.rad(viewData.pitchAngle))*r;
			local z = math.cos(math.rad(angleX))*tmpR;
			local x = math.sin(math.rad(angleX))*tmpR
			viewUI:setCameraPosition(-x, viewData.cameraY, -z);
		end
	end
end

--动作资源的拷贝
function ResourceCenterCtrl:MoveAnimationFolder(fromType, targetType, animId)
	if fromType == targetType then
		--同库的不做处理
		return
	end

	if targetType == MAP_MODEL_CLASS then
		ARMotionCapture:MoveGeneraMotionToMapMoton(animId)
	elseif targetType == RES_MODEL_CLASS then
		ARMotionCapture:MoveMapMotionToGeneraMotion(animId)
	end

	local motionData = ARMotionCapture:GetSingleMotionData(animId)
	local motionID = 0 -- 单个动作保存埋点用
	local motionType = 0 -- 单个动作保存埋点用
	if motionData then
		for _, motion in pairs(motionData.Motion) do
			if motion.FileName and motion.FileName~="" then
				local fromPath = ResourceCenterGetAnimationFolderByClass(fromType) .. motion.FileName .. ".cmt"
				local targetPath = ResourceCenterGetAnimationFolderByClass(targetType) .. motion.FileName .. ".cmt"
				if gFunc_isFileExist(fromPath) and not gFunc_isFileExist(targetPath) then
					-- 忽略接口的名字，目的是拷贝文件
					local ret = ResourceCenter:copyNeededUploadFileToTempFolder(fromPath, targetPath)
					if ResourceCenterAnimationTest then
						print("拷贝动作资源：", ret, fromPath, targetPath)
					end
				end
				motionID = motion.MotionID
				motionType = motion.MotionType
			end
		end

		-- 30045 埋点
		local worldType = 0;
		local owid = 0
		if ClientCurGame:isInGame() then
			local desc = AccountManager:getCurWorldDesc();
			if desc then
				worldType = desc.worldtype
			end
			owid = CurWorld and CurWorld:getOWID() or 0
		end
		if motionData.DataType == MotionDataType.SINGLE then -- 单个动作
			statisticsInGameToStr(30045, worldType, motionType, motionID, owid);
		elseif motionData.DataType == MotionDataType.GROUP then -- 动作组合
			statisticsInGameToStr(30045, worldType, "-1", animId, owid);
		end
	end
end

--动作资源的删除
function ResourceCenterCtrl:RemoveAnimation(menuType, animId)
	ARMotionCapture:DeleteMotionData(animId, menuType)
end

--[[动作资源可操作的一些接口，区别于模型资源
	@animId 动作索引
	@menuType 总库或者地图
--]]
-- 可移动
function ResourceCenterCtrl:canMoveAnimation(animId, menuType)
	local motionData = ARMotionCapture:GetSingleMotionData(animId)
	if not motionData then
		return false
	end
	local fileFolder = ResourceCenterGetAnimationFolderByClass(menuType)
	for _, motion in pairs(motionData.Motion) do
		if motion.FileName and motion.FileName~="" then
			local filePath = fileFolder .. motion.FileName .. ".cmt"
			if not gFunc_isFileExist(filePath) then
				return false
			end
		end
	end
	return true
end
-- 可删除
function ResourceCenterCtrl:canDeleteAnimation(animId, menuType)
	return true
end
-- 可上传
function ResourceCenterCtrl:canUploadAnimation(animId, menuType)
	if menuType == MAP_MODEL_CLASS then
		return false -- 总库才可以上传
	end
	local motionData = ARMotionCapture:GetSingleMotionData(animId)
	if not motionData then
		return false
	end
	local selfUin = AccountManager:getUin()
	if motionData.AuthUin ~= selfUin then
		return false --别人的作品
	end

	local isAllUploaded = true
	for _, motion in pairs(motionData.Motion) do
		if motion.AuthUin~=selfUin then
			return false --使用了别人的素材
		end
		if motion.NeedUpload == true then
			isAllUploaded = false
		end
	end

	if isAllUploaded then
		return false --已经上传过了
	end

	return true
end
-- 可取消上传
function ResourceCenterCtrl:canCancelUploadAnimation(animId, menuType)
	if menuType == MAP_MODEL_CLASS then
		return false -- 总库才可以
	end
	local motionData = ARMotionCapture:GetSingleMotionData(animId)
	if not motionData then
		return false
	end
	local selfUin = AccountManager:getUin()
	if motionData.AuthUin ~= selfUin then
		return false --别人的作品
	end

	for _, motion in pairs(motionData.Motion) do
		if motion.NeedUpload == false then
			return true --有上传过资源才可以取消上传
		end
	end

	return false
end

-- 可下载
function ResourceCenterCtrl:canDownloadAnimation(animId, menuType)
	if menuType == MAP_MODEL_CLASS then
		return false -- 总库才可以
	end
	local motionData = ARMotionCapture:GetSingleMotionData(animId)
	if not motionData then
		return false
	end

	for _, motion in pairs(motionData.Motion) do
		if motion.NeedDownload == true then
			return true --有需要下载
		end
	end

	return false
end

--动作资源的上传
function ResourceCenterCtrl:UploadAnimations(transData)
	local selfUin = AccountManager:getUin()
	if ResourceCenterAnimationTest then
		print(transData)
	end
	for i, v in ipairs(transData) do
		local fileName = v.fileName
		local motionData = ARMotionCapture:GetSingleMotionData(fileName)
		if motionData then
			for _, motion in pairs(motionData.Motion) do
				--自己的需要上传的资源才执行上传
				if motion.NeedUpload == true and selfUin == motion.AuthUin then
					local param = {
						motionID = motion.MotionID,
						motionType = motion.MotionType,
						callback = function ()
							print("upload motion file callback", fileName, motion.MotionID, motion.MotionType)
							self:RefreshResources()
						end
					}
					ARMotionCapture:UpLoadMotionFile(param)
				end
			end
		end
	end
end
--动作资源取消上传
function ResourceCenterCtrl:CancelUploadAnimations(transData)
	for i, v in ipairs(transData) do
		local fileName = v.fileName
		ARMotionCapture:CancleMotionFile(fileName)
		self:RefreshResources()
	end
end
--动作资源下载
function ResourceCenterCtrl:DownloadAnimations(transData)
	for i, v in ipairs(transData) do
		local fileName = v.fileName
		local motionData = ARMotionCapture:GetSingleMotionData(fileName)
		if motionData then
			for _, motion in pairs(motionData.Motion) do
				if motion.NeedDownload == true then
					local param = {
						motionID = motion.MotionID,
						motionType = motion.MotionType,
						uin = motion.AuthUin,
						callback = function ()
							print("download motion file callback", fileName, motion.MotionID, motion.MotionType, motion.AuthUin)
							self:RefreshResources()
						end
					}
					ARMotionCapture:DownloadMotionFile(param)
				end
			end
		end
	end
end

function ResourceCenterCtrl:ShortcutOnShow()
	local openType = GetInst("ResourceDataManager"):GetIsFromLobby();
	if openType ~= ResourceCenterOpenFrom.FromMap then
		self.view:RefreshShortCutMask(true);
	else
		self.view:RefreshShortCutMask(false);
	end
end