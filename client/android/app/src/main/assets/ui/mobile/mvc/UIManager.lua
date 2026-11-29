--是否启用动态加载文件优化
EnableDynamicLoadFile = true

--声明
local UIManager = Class("UIManager")

--实例
local instance = nil
local getglobal = _G.getglobal;

--获取实例
function UIManager:GetInst()
	if instance == nil then 
		instance = ClassList["UIManager"].instance()
	end 
	return instance
end

--初始化
function UIManager:Init()
	self.uiCtrlOpenList = {}
	self.uiCtrlCloseList = {}
	self.uiHiddenFrameStack = {}
	self.animList = {}
	self.animTickTime = 0.03;
	self.animSumTickTime = 0;
end

----------------------------以下为外部接口，可以调用--------------------------
--打开UI页面 （param为打开时传的参数，非必要）
function UIManager:Open(uiName,param)
	local uiCtrl = self:GetCtrl(uiName,"uiCtrlOpenList")
	if not uiCtrl then
		--取出或创建UI
		uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlCloseList")
		if uiCtrl and uiIndex then
			--从关闭列表中取出
			self:DeleteFromCloseList(uiIndex)
			self:AddToOpenList(uiCtrl)
			if param then 
				uiCtrl.model:SetIncomingParam(param)
			end 
		else
			--创建页面 
			if EnableDynamicLoadFile then 
				local uiPath = self:GetPath(uiName)
				ClientMgr:parseUIInXml(uiPath)
			end 
			uiCtrl = self:CreateCtrl(uiName,param)
			self:CreateModel(uiName,uiCtrl)
			self:CreateView(uiName,uiCtrl)
			--加入打开列表
			self:AddToOpenList(uiCtrl)
			--启动逻辑
			if uiCtrl.super then 
				uiCtrl.super:Start()
			end 
			uiCtrl:Start()
		end 
		--UI显示
		uiCtrl.view.root:Show()
		--刷新
		if uiCtrl.super then 
			uiCtrl.super:Refresh()
		end 
		uiCtrl:Refresh()
	end 
end

--关闭UI页面
function UIManager:Close(uiName)
	local uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlOpenList")
	if uiCtrl and uiIndex then 
		--UI隐藏
		uiCtrl.view.root:Hide()
		--加入到关闭列表
		self:DeleteFromOpenList(uiIndex)
		self:AddToCloseList(uiCtrl)
		--重置
		if uiCtrl.super then 
			uiCtrl.super:Reset()
		end 
		uiCtrl:Reset()
	end 
end

--显示UI页面
function UIManager:Show(uiName)
	local uiCtrl = self:GetCtrl(uiName,"uiCtrlOpenList")
	if not uiCtrl then
		--取出或创建UI
		uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlCloseList")
		if uiCtrl and uiIndex then
			--从关闭列表中取出
			self:DeleteFromCloseList(uiIndex)
			self:AddToOpenList(uiCtrl)
			--UI显示
			uiCtrl.view.root:Show()
			--刷新
			if uiCtrl.super then 
				uiCtrl.super:Refresh()
			end
		end 
	end 
end

--隐藏UI页面
function UIManager:Hide(uiName)
	local uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlOpenList")
	if uiCtrl and uiIndex then 
		--UI隐藏
		uiCtrl.view.root:Hide()
		--加入到关闭列表
		self:DeleteFromOpenList(uiIndex)
		self:AddToCloseList(uiCtrl)
		--重置
		if uiCtrl.super then 
			uiCtrl.super:Reset()
		end 
	end 
end

--隐藏所有UI页面
function UIManager:HideAll()

	for i = #self["uiCtrlOpenList"],1,-1 do
		local aCtrl = self["uiCtrlOpenList"][i];
		aCtrl.view.root:Hide();
		--重置
		if aCtrl.super then 
			aCtrl.super:Reset();
		end

		table.remove(self.uiCtrlOpenList,i);

		self:AddToCloseList(aCtrl);
	end

end

--删除UI模块
function UIManager:DelCtrl(uiName)
	local uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlOpenList")
	if uiCtrl and uiIndex then
		--UI隐藏
		uiCtrl.view.root:Hide()
		self:DeleteFromOpenList(uiIndex)
		--重置
		if  uiCtrl.super then
			uiCtrl.super:Reset()
		end
	end

	local uiCtrl,uiIndex = self:GetCtrl(uiName,"uiCtrlCloseList")
	if uiCtrl and uiIndex then
		--UI隐藏
		uiCtrl.view.root:Hide()
		self:DeleteFromCloseList(uiIndex)
		--重置
		if  uiCtrl.super then
			uiCtrl.super:Reset()
		end
	end
end


--获取UI控制器
function UIManager:GetCtrl(uiName,listName)
	if listName then 
		if self[listName] and #self[listName] > 0 then 
			for i = 1,#self[listName] do 
				local aCtrl = self[listName][i]
				local ctrlName = uiName .. "Ctrl"
				if aCtrl and aCtrl.className == ctrlName then
					return aCtrl,i
				end 
			end
		else
			--print("没有从 " .. listName .. " 中找到 " .. uiName .. " 页面控制器")
		end 
	else
		for i = 1,#self["uiCtrlOpenList"] do 
			local aCtrl = self["uiCtrlOpenList"][i]
			local ctrlName = uiName .. "Ctrl"
			if aCtrl and aCtrl.className == ctrlName then
				return aCtrl,i
			end 
		end
		for i = 1,#self["uiCtrlCloseList"] do 
			local aCtrl = self["uiCtrlCloseList"][i]
			local ctrlName = uiName .. "Ctrl"
			if aCtrl and aCtrl.className == ctrlName then
				return aCtrl,i
			end 
		end
		--print("没有找到 " .. uiName .. " 页面控制器")
	end 

	return nil;
end

--获取当前UI控制器
function UIManager:GetCurCtrl()
	local list = self["uiCtrlOpenList"]
	local curIndex = #list 
	local ctrl = list[curIndex]
	return ctrl 
end

--将指定页面入栈, 并关闭
function UIManager:Push2HiddenFrame(uiName, bOnlyHide, mvcParam)
	--bOnlyHide:针对MVC界面, 是否仅仅隐藏(默认)
	--mvcParam:MVC界面Open函数的参数
	if bOnlyHide == nil then bOnlyHide = true; end

	local frame = getglobal(uiName);

	if frame then
		local bshow = frame:IsShown();
		local node = {};
		local mvcFrame = self:GetCtrl(uiName);
		node.uiName = uiName;
		node.bshow = bshow;
		node.bOnlyHide = bOnlyHide;
		node.mvcParam = mvcParam;

		if bshow then
			if mvcFrame then
				if bOnlyHide then
					self:Hide(uiName);
				else
					self:Close(uiName);
				end
			else
				frame:Hide();
			end
		end

		table.insert(self.uiHiddenFrameStack, node);
	end
end

--退回上一个界面
function UIManager:PopLastFrame()
	local len = #self.uiHiddenFrameStack;

	if len > 0 then
		local node = self.uiHiddenFrameStack[len];
		local bshow = node.bshow;
		local bOnlyHide = node.bOnlyHide;
		local uiName = node.uiName;
		local mvcFrame = self:GetCtrl(uiName);

		if bshow then
			if mvcFrame then
				if bOnlyHide then
					self:Show(uiName);
				else
					self:Open(uiName, node.mvcParam);
				end
			else
				getglobal(uiName):Show();
			end
		end

		table.remove(self.uiHiddenFrameStack, len);
	end
end

----------------------------以下为内部方法，不要调用--------------------------
--创建UI页面控制器
function UIManager:CreateCtrl(uiName,param)
	local uiCtrlName = uiName .. "Ctrl"
	if not ClassList[uiCtrlName] then print("UIManager:CreateCtrl ERROR:", uiName, param) end
	local uiCtrl = ClassList[uiCtrlName]:Create(param)
	return uiCtrl
end

--创建UI页面视图
function UIManager:CreateView(uiName,uiCtrl)
	local uiViewName = uiName .. "View"
	local uiView = ClassList[uiViewName]:Create({define = uiCtrl.define})
	uiCtrl.super.view = uiView
	uiCtrl.view = uiView
	return uiView
end

--创建UI页面数据模型
function UIManager:CreateModel(uiName,uiCtrl)
	local uiModelName = uiName .. "Model"
	local uiModel = ClassList[uiModelName]:Create({define = uiCtrl.define})
	uiCtrl.super.model = uiModel
	uiCtrl.model = uiModel
	return uiModel
end

--添加到打开列表
function UIManager:AddToOpenList(uiCtrl)
	table.insert(self.uiCtrlOpenList,uiCtrl)
end

--添加到关闭列表
function UIManager:AddToCloseList(uiCtrl)
	table.insert(self.uiCtrlCloseList,uiCtrl)
end

--从打开列表中删除
function UIManager:DeleteFromOpenList(uiIndex)
	table.remove(self.uiCtrlOpenList,uiIndex)
end

--从关闭列表中删除
function UIManager:DeleteFromCloseList(uiIndex)
	table.remove(self.uiCtrlCloseList,uiIndex)
end

--设置ctrl模块可以动态刷新
function F12_RELOAD( name_ )
	if  GetInst("UIManager") then
		GetInst("UIManager"):DelCtrl( name_ )
	end
end

--初始化XML路径
function UIManager:InitXmlPathList()
	--xml路径集合
	self.uiXmlPathList = 
	{	
		---------------------------------------------------非MVC界面---------------------------------------------------
		{path = "ui/mobile/QRCodeScanner.xml",name = "ARUnlockResultFrame|ECommercialMiniCoinRewardFrame"},
		{path = "ui/mobile/selectrole.xml",name = "InputRoleNameFrame|SelectRoleFrame|SelectRoleView"},
		{path = "ui/mobile/lobby.xml",name = "ArchiveBackupGuide|ArchiveBox|ArchiveBox|ArchiveBtn|ArchiveFilterFrame|BackgroundFrame|Comment|CreateArchive|GongNengFrame|GongNengFrame7k7kBlueVipBtn|GongNengFrameActivityGNBtn|GongNengFrameFriendBtn|GongNengFrameGameDataBtn|GongNengFrameModBtn|GongNengFrameQQBlueVipBtn|GongNengFrameSetGNBtn|GongNengFrameStoreGNBtn|InteractiveBtn|LobbyFrame|LobbyFrameCloseBtn|MiniWorksArchiveInfoFrame|MiniWorksMapCommentBox|MiniWorksMapCommentBoxCommentFunc|MiniWorksMapCommentBoxIntroduce|CodeBtn|MiniWorksShareMapFrame|MiniWorksShareMapFrameArchive|MiniWorksShareMapFrameBox|MultiLangSelectFrame|MultiLangSelectHelpFrame|OwCommentBox|SelectMapLangFrame|ShareArchiveInfoFrame|ShareBtn|ShareListBox|VideoConversionFrame|WorldBackupFrame|WorldBackupMsgBox|parentCheck"},
		{path = "ui/mobile/createworld.xml",name = "CreateWorldFrame|RegulationsTipsFrame"},
		{path = "ui/mobile/advancedset.xml",name = "AdvancedSetFrame|ChooseFlatTypeFrame"},
		{path = "ui/mobile/map.xml",name = "MapFrame"},
		{path = "ui/mobile/setting.xml",name = "CrashToolsOutGameFrame|FeedBackFrame|FeedBackFrameTitle|FeedBackFrameTitleIcon|GameSetFrame|HotkeyBox|InformFrame|InformFrameBkg|InformFrameCancelBtn|InformFrameChenDi|InformFrameCloseBtn|InformFrameContent|InformFrameContentBkg|InformFrameContextEdit|InformFrameContextEditHint|InformFrameIcon|InformFrameIconBkg|InformFrameLine|InformFrameSubmitBtn|InformFrameTickedBtn|InformFrameTitle|InformFrameTitleChenDi|InformFrameTopBkg|NickModifyFrame|OutGameConfirmFrame|QQGameLogoFrame|ScreenShotFrame|SetMenuFrame|SkinDownloadMessageBox|SwitchEnvAndMailFrame"},
		{path = "ui/mobile/testmodel.xml",name = "TestmodelFrame"},
		{path = "ui/mobile/misc.xml",name = "AntiAddictMsgFrame"},
		{path = "ui/mobile/multiplayerlobby.xml",name = "MultiplayerLobbyFrame"},
		{path = "ui/mobile/achievement.xml",name = "ARTWORK|AchievementBtn|AchievementDecs|AchievementFrame|AchievementIconInfo|AchievementLine"},
		{path = "ui/mobile/playmain.xml",name = "AccRideAttackBtn|AccRideAttackLeftBtn|AccRideCallBtn|AccRideChangeBtn|AdventureNoteBtn|ArchiveGradeBtn|ArchiveGradeFinishBtn|BallChargeFrame|BattleBtn|BattleCountDownFrame|BattlePrepareFrame|CSNoticeFrame|CSStateNoticeFrame|CharacterActionBtn|CharacterActionRedTag|ChickenEnergyFrame|ColoreSelected|ColoreSelectedFrame|Compass|ExtremityTipsFrame|GVoiceGuide|GVoiceJoinRoomBtn|GasInfo|GunMagazine|GunMagazineChangeBtn|ItemUseEffect|KillInfoFrame|MicSwitchBtn|Mobile_Circle_VehicleControlFrame|Mobile_Rect_VehicleControlFrame|Mobile_VehicleShortCut|MultiChatBtn|MultiPlayerInfo|OpenGame|OverLookArrowFrame|PC_VehicleControlFrame|PC_VehicleShortCut|PcGuideKeySightMode|PcGuideKeyTips|PhysxTipsFrame|PlayAchievementBtn|PlayLeftGongNeng|PlayMainFrame|PlayShortcut|PlayerBuff|PlayerDuqiBar|PlayerExpBar|PlayerFoodLevelBar|PlayerHPBar|PlayerOxygenBar|ReceiveVoiceBtn|RideChargeFrame|RideHpFrame|RocketUIFrame|ScreenEffectFrame|SetSightingTelescopeBtn|SpeakerSwitchBtn|StarDuqiZhao|SurvivalGameNovice|TaskTrackFrame|ToolShortcut|UIHideFrame|VehicleCurSpeed|VehicleCurSpeedUnit|VehicleState|VehicleTipsFrame|VoiceTipsFrame"},
		{path = "ui/mobile/backpack.xml",name = "BPSearchBox|BackpackFrame|CreateBackpackFrame|CreateBox|CreateBox|GiftPackFrame|GiftPackFrameItemList|GiftPackFrameTitle|MiniProductBox"},
		{path = "ui/mobile/roleattr.xml",name = "BackpackFrameMakeFrame|MiniProductBox|RoleAttrFrame|RoleFrame"},
		{path = "ui/mobile/craftingtable.xml",name = "CraftingTableFrame|NormalProductBox"},
		{path = "ui/mobile/death.xml",name = "DeathFrame|ExtremityDeathFrame"},
		{path = "ui/mobile/chatframe.xml",name = "ChatContentFrame|ChatContentText|ChatInputBox|ChatInputFrame"},
		{path = "ui/mobile/storagebox.xml",name = "EncryptFrame|EncryptFrameTitle|EncryptNumber|MoveProgressBar|MoveProgressBarFrame|MoveProgressTex|StorageBoxFrame|SensorDistanceFrame"},
		{path = "ui/mobile/furnace.xml",name = "FuelProgressTex|FurnaceFrame"},
		{path = "ui/mobile/repair.xml",name = "RepairFrame|RepairStuffBox|WaitRepairBox"},
		{path = "ui/mobile/enchant.xml",name = "ChooseEnchantFrame|EnchantAttrTipsFrame|EnchantBottomBox|EnchantFrame|EnchantRandomBox|EnchantTopBox"},
		{path = "ui/mobile/buff.xml",name = "BuffFrame"},
		{path = "ui/mobile/instance.xml",name = "BossHpFrame|InstanceTaskFrame|IntroduceFrame|MonumentFrame|PlotFrame"},
		{path = "ui/mobile/guide.xml",name = "BlackBorderFrame|GuideFingerFrame|GuideFontFrame|GuideGrayBkgFrame|GuideHollowShade|GuideHollowTex|GuideHollowTex|GuideOperateFrame|GuideTargetFrame|GuideTaskFrame|GuideTipsFrame|NoviceAwardFrame|NoviceGuideEndFrame|NoviceStoryFrame|PCGuideOperateFrame|PCInstructionsFrame|TaskFrame|TaskGetEffectFrame|TaskTipsFrame"},
		{path = "ui/mobile/room.xml",name = "CloudServerPassWordFrame|CreatRoomMapFrame|CreatRoomSetFrame|CreatRoomTypeFrame|CreateRoomArchiveBox|CreateRoomArchiveBox|CreateRoomFrame|CreateRoomTestPCSpeedBtn|LinkRoomPassWordFrame|MapMapBox|MapRoomBox|RoomFrame|RoomFrameInfo|RoomFrameNoMapTips|RoomRoomBox"},
		{path = "ui/mobile/convert.xml",name = "AutoUseCoinSwitch|BeanConvertFrame|StarConvertFrame"},
		{path = "ui/mobile/npctrade.xml",name = "NpcTradeFrame"},
		{path = "ui/mobile/account.xml",name = "OursValidateFrame|AccountLoginFrame|AccountLoginFrameFaceBookLoginBtn|AccountLoginFrameLoginBtn|AccountLoginTipsFrame|AccountSecuritySettingsBtn|ActivateAccountFrame|ActivateAccountFrameActivateBtn|ActiveTipsFrame|BindingFaceBookGoogleFrame|BindingPhoneEmailFrame|Check4399AccountFrame|EmailValidateFrame|Login4399Frame|LoginSafetyCheckFrame|PhoneValidateFrame|SecuritySettingContent|TipsTemplate"},
		{path = "ui/mobile/friend.xml",name = "AddFriendFrame|AddingFriends|AddingFriendsEmpty|ApplyAddFrame|BlackListPanel|ChatEmojiFrame|ChatEmojiFrameMask|FollowingPlayerActionFrame|FollowingPlayerActionFrameMask|FollowingPlayers|FriendFrame|FriendHelpFrame|FriendQRCodeFrame|MyFriends|MyGroups|NearbyFriends|QQAuthorizeBox|QQAuthorizeEmpty|RecentPlaymate"},
		{path = "ui/mobile/interactive.xml",name = "Achive|AdjustTeamBtn|AllMuteSwitch|Attention|AttentionBox|DownAchiveBox|Fans|FansBox|FriendChatBox|FriendUIFrame|MicSwitch|Mute5Minutes|MuteInfinitely|NoneMute|RandSpawnModeSwitch|RoomBlacklistView|RoomChatBox|RoomDisableItemSwitch|RoomInviteFriend|RoomInviteFriendBox|RoomInviteGroup|RoomInviteGroupBox|RoomManageView|RoomPermissionRentToggle|RoomUIFrame|RoomUIFrameFuncOptionCSAuthority|RoomUIFrameRoomName|RoomUIHelpBox|RoomUIHelpFrame|RoomVoiceSwitch|SpeakerSwitch"},
		{path = "ui/mobile/archivegrade.xml",name = "ArchiveGradeFrame"},
		{path = "ui/mobile/ride.xml",name = "AccRideCall|AccRideCallBox|AccRideCallFrame|EquipRideBox|RideFrame"},
		{path = "ui/mobile/battle.xml",name = "BattleDeathFrame|BattleEndFrame|BattleEndShadeFrame|BattleFrame"},
		{path = "ui/mobile/homechest.xml",name = "ConfirmAgainOpenFruitFrame|ExpCursorTex|ExpTex|FriendChestBox|FriendExpCursorTex|FriendExptex|GoodsBox|GoodsItem|HomeChestFrame|HomeChestGuideFrame|LoveProgressTex|OpenFruitFrame|PurchaseItem"},
		{path = "ui/mobile/pokedex.xml",name = "PokedexFrame|PokedexSeries|PokedexSeriesBox|PokedexType|PokedexTypeBox"},
		{path = "ui/mobile/createworldrule.xml",name = "CreateWorldRuleFrame|WorldRuleBox"},
		{path = "ui/mobile/activity4399.xml",name = "Activity4399Frame"},
		{path = "ui/mobile/vipqq.xml",name = "SuperVipQQFrame|VipQQBtnTipsPC|VipQQFrame|VipQQHelpTips|VipQQHelpTipsMobile"},
		{path = "ui/mobile/mail.xml",name = "Mail|MailFrame"},
		{path = "ui/mobile/debug_menu.xml",name = "DebugMenuFrame"},
		{path = "ui/mobile/debug_camera.xml",name = "DebugCameraFrame"},
		{path = "ui/mobile/debug_cutscene.xml",name = "DebugCutSceneFrame"},
		{path = "ui/mobile/share.xml",name = "GamesharingFrame|MiniWorkShareFrame|ScreenshotStyleFrame|ShareOnGetItem|ShareOnOptionMenuFrame|ShareOnScreenshot"},
		{path = "ui/mobile/miniworks.xml",name = "AttentionConnoisseur|AttentionConnoisseurBox|ChosenArchive|ChosenArchiveBox|CollectArchive|CollectArchiveBox|ConnoisseurArchive|ConnoisseurArchiveBox|EvaluationInvite|EvaluationInviteBox|MainArchiveBox|MapActivityArchiveBox|MaterialInfoFrame|MaterialInfoFrameMask|Materials|MiniWorksFrame|MiniWorksFrameChosen|MiniWorksFrameConnoisseur|MiniWorksFrameMapActivity|MiniWorksFrameMaterial|MiniWorksFramePlayer|MiniWorksFrameReview|MiniWorksFrameSearch1DelBtn|MiniWorksFrameSearch1SwitchBtn|MiniWorksFrameSearch1SwitchBtnBkg|MiniWorksFrameSearch1SwitchBtnIcon|MiniWorksFrameSearch1SwitchBtnType|MiniWorksHelpFrame|MiniWorksSelfCenterAttentionConnoisseurPage|MiniWorksSelfCenterEvaluationInvitePage|MiniWorksSelfCenterHomePage|MiniWorksSelfCenterProductionPage|MiniWorksSelfCenterPurchasePage|MiniWorksSelfCenterSubscribePage|PlayerArchiveBox|PlayerArchiveBoxPlayerMapsRefresh|ProductionPageInfoFrame|ProductionPageMapBox|ProductionPageMapFrame|ReviewArchive|ReviewArchiveBox|ReviewArchiveBox|ReviewArchiveBox|ReviewArchiveBox|SearchArchive|SearchArchiveBox|SearchArchiveBoxHistoryRecord|SearchArchiveBoxHotRecommend|SearchAuthor|SearchHotWord|SearchRecord|SubscribePageBox|Theme|ThemeArchive|ThemeArchiveBox|ThemeListBox|WaitDownMapFrame|WorksHelpBox"},
		{path = "ui/mobile/mapmaterial.xml",name = "MapMaterialFrame|MapMaterialInfoFrame|MapMaterialInfoFrameMask|MaterialMods"},
		{path = "ui/mobile/mymods.xml",name = "ModArchive|ModArchiveInfoFrame|ModChosenArchiveBox|MyModsFrame|MyModsHelpFrame"},
		{path = "ui/mobile/mapmodschoose.xml",name = "ChooseModsFrame|ChooseModsHelpBox|ChooseModsHelpFrame|ModsStorageBox|SelectedMod|SelectedModsBox|StorageMod"},
		{path = "ui/mobile/mymods_editor.xml",name = "MyModsEditorFrame|TabSettingFrame|ChooseOriginalFrame|MyModsEditorHelpFrame|CreateNewNPCStoreFrame"},
		{path = "ui/mobile/singleeditor.xml",name = "ConditionParamEndTime|ConditionParamItem|ConditionParamItemQuantity|ConditionParamStartTime|ConditionParamTask|EditorLine|EditorModelView|EditorMultiOption|EditorMultiOptionBox|EditorMultiOptionFrame|EditorOption|EditorOptionBox|EditorOptionFrame|EditorSelection|EditorSingleOption|EditorSlider|EditorSwitch|MatTemplateOptionFrame|MaterialOptionBox|MaterialSingleOption|MaterialSingleOptionAdd|MaterialTemplateBox|MaterialTemplateOption|NPCStoreAddItemBtn|NPCStoreEditorFeatureEditFrame|NPCStoreEditorFeatureEditParamFrame|NewEditorFeatureEditFrame|NewEditorFeatureEditHelpFrame|NewEditorFeatureEditParamFrame|NewEditorFeatureItemAdd|NewEditorFeatureLine|NewEditorFeatureOption|NewEditorFeatureOptionBox|NewEditorFeatureOptionFrame|NewEditorFeaturePackageAdd|NewEditorFeatureSelection|NewEditorFeatureSlider|NewEditorModelView|NewEditorNPCStoreItemAdd|NewSingleEditBox|NewSingleEditorFrame|NewSingleEditorIcon|NewSingleFeatureOptionBtn|PackSingleEditorSlider|PackSingleEditorSwitch|PackageEditorFeatureEditFrame|PackageEditorFeatureEditParamFrame|PhysxMatEditBox|PhysxMatOptionFrame|PhysxMatSlider|PhysxMaterialEditFrame|PhysxMaterialNameEdit|PhysxMaterialOptionSelect|PhysxSingleEditorOption|PhysxSingleEditorSlider|PhysxSingleEditorSwitch|SingleEditorAttrBox|SingleEditorFeature|SingleEditorFrame|SingleEditorIcon|SingleEditorInteraction|SingleEditorLine|SingleEditorMultiOption|SingleEditorNPCStoreItemSet|SingleEditorNPCStoreSet|SingleEditorOption|SingleEditorPackage|SingleEditorSelection|SingleEditorSlider|SingleEditorSwitch|SingleEditorTab"},
		{path = "ui/mobile/seltemplate_editor.xml",name = "SelTemplateEditorFrame|EditorSelNewBtn|EditorSelfTPLBtn"},
		{path = "ui/mobile/playercenter.xml",name = "CenterCollectArchive|CenterCollectArchiveBox|CenterConnoisseurArchive|CenterConnoisseurArchiveBox|PCenterPhoto|PlayerCenterFrame|PlayerCenterFrameHeadChange|PlayerCenterFrameHelpBox|PlayerCenterFrameHelpFrame|ReportFrame|SelfInfoArchive|SelfInfoArchiveBox|UnlockCostCommFrame"},
		{path = "ui/mobile/key_description.xml",name = "KeyDescriptionFrame"},
		{path = "ui/mobile/doluainteractive.xml",name = "DoluaChatBox|DoluaChatBoxContent|DoluaChatBoxPlane|DoluaChatEdit|DoluaChatEditBkg|DoluaChatEditChenDi|DoluaChatInput|DoluaUIFrame"},
		{path = "ui/mobile/vip7k7k.xml",name = "Vip7k7kBtnTipsPC|Vip7k7kFrame|Vip7k7kHelpTips"},
		{path = "ui/mobile/palette.xml",name = "PaletteColorBtn|PaletteColorHistoryBtn|PaletteFrame|PaletteFrameColorList"},
		{path = "ui/mobile/realnameauth.xml",name = "RealNameAuthFrame"},
		{path = "ui/mobile/letters.xml",name = "LettersAuthor|LettersContext|LettersContext|LettersContextTip|LettersFrame|LettersSlidingFrame|LettersSlidingFrame|LettersTitle|LettersTitle|LettersTitle2Text|SepratingLine"},
		{path = "ui/mobile/camera.xml",name = "CameraFrame|CameraOption|CameraValue"},
		{path = "ui/mobile/Spectator.xml",name = ""},
		{path = "ui/mobile/terrainedit.xml",name = "DXBJChooseOriginalFrame|DXBJOriginalGridBox|MineralSeniorSetFrame|TerrainEditFrame|TerrainFrameChildTerrainBox|TerrainFrameMainTerrainBox|TerrainFrameMineralBox|TerrainFrameMonsterSelectBox|TerrainFrameMonsterTerrainBox|TerrainFrameSurfaceItemBox|TerrainFrameSurfaceTerrainBox"},
		{path = "ui/mobile/connoisseur.xml",name = "ConnoisseurHelpFrame|ConnoisseurInfoFrame|ConnoisseurTestFailFrame|ConnoisseurTestPassFrame|QuestionnaireFrame"},
		{path = "ui/mobile/replaytheater.xml",name = "GameVideoConversionFrame|LensEditFrame|MusicEditFrame|ReplayTheaterFrame|ShortcutBtnTipsFrame|SpecialEffectsEditFrame|SubtitleEditFrame|TimeGrid|TimeGridLenTip|TimeGridMusicTip|TimeGridSpecialEffectsTip|TimeGridString|TimerShaftFrame|VideoExportLogoFrame|VideoHandleFrame|VideoRecordStringFrame|VideoShortcut|VideoHandleReplayTheaterFrame|VideoHandleTimerShaftFrame"},
		{path = "ui/mobile/furnaceOxy.xml",name = "FurnaceOxyFrame|FurnaceOxyFuelBox|FurnaceOxyStuffBox|OxygenDegreeFrame|testOxyCover"},
		{path = "ui/mobile/reportsystem.xml",name = "CreditFrame|CreditScoreHelpFrame|ReportOptionBox|ReportOptionFrame|ReportsystemFrame"},
		{path = "ui/mobile/signalparser.xml",name = "SignalParserBox|SignalParserFrame"},
		{path = "ui/mobile/Instructionparser.xml",name = "InstructionParserFrame|InstructionStuffBox"},
		{path = "ui/mobile/npcdialogue.xml",name = "NpcDialogueFrame|NpcInteractBox"},
		{path = "ui/mobile/developerstore.xml",name = "DeveloperChooseOriginalFrame|DeveloperExtractPropFrame|DeveloperOriginalGrid|DeveloperOriginalGridBox|DeveloperStoreBuyItemFrame|DeveloperStoreItemSetFrame|DeveloperStoreItemSetFrameAdSwitchBtn|DeveloperStoreItemSetFrameDetailList|DeveloperStoreItemSetFrameItemLable|DeveloperStoreItemSetFrameMoneyType|DeveloperStoreItemSetFramePropType|DeveloperStoreItemSetFrameSafetyCheckTips|DeveloperStoreItemSetFrameSliderBar|DeveloperStoreItemSetFrameSwitch|DeveloperStoreItemSetFrameTitleName|DeveloperStoreItemSetFrameValue|DeveloperStoreMapPurchaseFrame|DeveloperStoreMapPurchaseFrameProp|DeveloperStoreMapPurchaseFramePropBox|DeveloperStoreSkuFrame|PassPortBuySuccessFrame|PassPortConfirmBuyFrame|PropTypeConfirmFrame|PropTypeTipsFrame"},
		{path = "ui/mobile/npctalk.xml",name = "NpcTalkAnswerSetFrame|NpcTalkSetFrame|NpcTalkTaskEditFrame|NpcTaskSetParam|NpcTaskSetParamEdit|NpcTaskSetParamOption|NpcTaskSetParamSelection|NpcTaskSetParamSlider|NpcTaskSetParamSwitch"},
		{path = "ui/mobile/adventruenote.xml",name = "AdventureNoteFrame|NpcTaskFrame|TaskDetailFrame"},
		{path = "ui/mobile/measuredistance.xml",name = "MeasureDistanceFrame"},
		{path = "ui/mobile/blueprint.xml",name = "BlueprintFrame"},
		{path = "ui/mobile/characteraction.xml",name = "ActionLibraryBox|ActionLibraryFrame|CharacterActionFrame|ExpressionShortcut|PhraseLibraryFrame|PhraseLibraryFrameMask|PhraseTemplate"},
		{path = "ui/mobile/blueprintdrawing.xml",name = "BluePrintDrawingFrame|BluePrintDrawingFrameTitle|BluePrintDrawingHelpFrame|BluePrintRightBox"},
		{path = "ui/mobile/friendchat.xml",name = "ChangGroupNameFrame|ChatEmojiFrame|ChatEmojiFrameMask|ChatMessages|FriendChatFrame|GroupChatInviteFriendFrame|GroupChatInviteFriendItem|GroupChatInviteFriendScrollView|GroupFriendFrame|GroupFriendFrameMemberList|GroupFriendFrameOperateBox|GroupFriendFrameOperateBoxLine|GroupFriendFrame_Authority|MainFuncFrameAddToGroupChatBtn|MainFuncFrameGroupDeleteBtn|MainFuncFrameGroupDetailBtn|MainFuncFrameGroupGotoTopBtn|MainFuncFrameGroupIgnoreBtn"},
		{path = "ui/mobile/playercenter_new.xml",name = "DynamicPublishFrame|MoodPublishFrame|ZoneHeadEdit"},
		{path = "ui/mobile/PlayerExhibitionCenter.xml",name = "DynamicHandleFrame|ExhibitionAchieveShareFrame|ExhibitionAchieveSuccessFrame|ExhibitionAchievements|ExhibitionInfo|ExhibitionInfoPage|ExhibitionInfoPage2CommentSlider|ExhibitionMapEditFrameTemplate|ExhibitionMapFrame|ExhibitionPhotoEdit|ExhibitionRecomendFrame|ExhibitionReward|ExhibitionRewardBox|ExhibitionRewardFrame|LatestDynamicBox|MyDynamicBox|ObtainAchieveRewardFrame|PlayerCenterDataEdit|PlayerCenterSetFrame|PlayerExhibitionCenter|UnlockPhotoFrame"},
		{path = "ui/mobile/custommodel.xml",name = "CustomModelFrame"},
		{path = "ui/mobile/mapmodellib.xml",name = "CustomModelMoveFrame|MapModelLibFrame|ModelClassModifyFrame|MoveModelTips"},
		{path = "ui/mobile/createmonster.xml",name = "ChooseOrganismFrame|CreateMonsterFrame|OrganismGrid|OrganismGridBox|SingleCreateAttrBox|SingleCreateLine|SingleCreateSelection|SingleCreateSlider|SingleCreateSwitch"},
		{path = "ui/mobile/blocktransfer.xml",name = "AddTransferDestinationFrame|ChooseTransferDestinationFrame|TransferFrame|TransferRuleSetFrame"},
		{path = "ui/mobile/LanguageTranslation.xml",name = "GameSignEditFrame"},
		{path = "ui/mobile/bookEditor.xml",name = "BookEditorFrame|BookEditorLeftItem|BookEditorRightPanel1Item|BookEditorRightPanel2Item"},
		{path = "ui/mobile/book.xml",name = "BookFrame"},
		{path = "ui/mobile/multilangedit.xml",name = "MultiLangEditFrame|TranslateAllConfirmFrame|TranslatingTipsFrame"},
		{path = "ui/mobile/npcshop.xml",name = "NpcShopBuyFrame|NpcShopBuyFrameIconBkg|NpcShopBuyFrameTitle|NpcShopFrame|NpcShopFrameTitle"},
		{path = "ui/mobile/activityMain.xml",name = "ActivityMainFrame"},
		{path = "ui/mobile/advert.xml",name = "AdvertFrame|AdvertFrameBigPic|AdvertFramePicBtn|AdvertFramePicFrame|AdvertSlideCell"},
		{path = "ui/mobile/activity.xml",name = "AchievementRewardBtn|ActivationCodeRewardBtn|ActivityFrame|ActivityFrameZhishuShare|ActivityReward|ActivityRewardBox|ActivityRewardBtn|ChannelRewardFrame|CommSlideInfoFrame|ExchangeConfirmFrame|ExchangeRecordItemTemplate|ExchangeRecordPanel|FriendRecallBtn|GameRewardFrame|GetMiniBeanRewardBtn|LoginReward|LoginRewardBtn|MiniTreasuryBtn|RewardTypeBox|SelectCountFrame|ShareReservationBtn|SociallyUseful201903Btn|SociallyUseful2019BlessingFrame|TreasureItemTemplate|TreasureTitleItem|TreasureTitleItemTemplate|TreasuryExchangeItem|TreasuryExchangeTemplate|Zhishu201803Btn|Zhishu201803ProgressTex|ZhishuInputTextFrame"},
		{path = "ui/mobile/marketactivity.xml",name = "MAFSlideCell|MarketActivityFrame|MarketActivityFrameFuli"},
		{path = "ui/mobile/actormodeledit.xml",name = "ActorEditFrame|ActorEditFrameAmplifyBtn|ActorEditFrameAmplifyBtnIcon|ActorEditFrameAvatarNum|ActorEditFrameBkg|ActorEditFrameCloseBtn|ActorEditFrameConfirmMakeFrame|ActorEditFrameConfirmMakeFrameBkg|ActorEditFrameConfirmMakeFrameCancleBtn|ActorEditFrameConfirmMakeFrameClipIcon|ActorEditFrameConfirmMakeFrameDesc|ActorEditFrameConfirmMakeFrameMakeBtn|ActorEditFrameConfirmMakeFrameMakeBtnMakeBtnName|ActorEditFrameConfirmMakeFrameMask|ActorEditFrameConfirmMakeFrameName|ActorEditFrameConfirmMakeFrameNameBkg|ActorEditFrameConfirmMakeFrameNameDefault|ActorEditFrameConfirmMakeFrameNameFont|ActorEditFrameMakeBtn|ActorEditFrameMakeBtnName|ActorEditFrameModelView|ActorEditFrameMotionBtn|ActorEditFrameMotionBtnCheck|ActorEditFrameMotionBtnIcon|ActorEditFrameMotionBtnName|ActorEditFrameMotionBtnNormal|ActorEditFrameMotionFrame|ActorEditFrameMotionFrameBkg|ActorEditFrameMotionFrameBox|ActorEditFrameMotionFrameBoxMotion|ActorEditFrameMotionFrameBoxPlane|ActorEditFrameOperateFrame|ActorEditFrameOperateFrameBkg|ActorEditFrameOperateFrameSlider|ActorEditFrameOperateFrameSymmetryBtn|ActorEditFrameOperateFrameSymmetryBtnDesc|ActorEditFramePartBtn|ActorEditFramePartBtnCheck|ActorEditFramePartBtnIcon|ActorEditFramePartBtnName|ActorEditFramePartBtnNormal|ActorEditFramePartFrame|ActorEditFramePartFrameAvatarBox|ActorEditFramePartFrameAvatarBoxAddBtn|ActorEditFramePartFrameAvatarBoxAddBtnIcon|ActorEditFramePartFrameAvatarBoxAddBtnNormal|ActorEditFramePartFrameAvatarBoxAvatar|ActorEditFramePartFrameAvatarBoxBkg|ActorEditFramePartFrameAvatarBoxPlane|ActorEditFramePartFrameBoneBox|ActorEditFramePartFrameBoneBoxBkg|ActorEditFramePartFrameBoneBoxBone|ActorEditFramePartFrameBoneBoxPlane|ActorEditFramePartFrameDelBtn|ActorEditFramePartFrameDelBtnIcon|ActorEditFramePartFrameRefreshBtn|ActorEditFramePartFrameRefreshBtnIcon|ActorEditFramePosBtn|ActorEditFramePosBtnIcon|ActorEditFrameReduceBtn|ActorEditFrameReduceBtnIcon|ActorEditFrameRotateBtn|ActorEditFrameRotateBtnIcon|ActorEditFrameRotateView|ActorEditFrameScaleBtn|ActorEditFrameScaleBtnIcon|ActorEditFrameSubModelDisPlayBtn|ActorEditFrameSubModelDisPlayBtnIcon|ActorEditFrameViewBtn|ActorEditFrameViewBtnIcon|ActorEditSelectModelClass|ActorEditSelectModelClassBox|ActorEditSelectModelClassBoxPlane|ActorEditSelectModelFrame|ActorEditSelectModelFrameBkg|ActorEditSelectModelFrameBtnName|ActorEditSelectModelFrameCloseBtn|ActorEditSelectModelFrameCustomModel|ActorEditSelectModelFrameHead|ActorEditSelectModelFrameMask|ActorEditSelectModelFrameOkBtn|ActorEditSelectModelFrameTabs|ActorEditSelectModelFrameTabsBkg|ActorEditSelectModelFrameTabsUpBtn|ActorEditSelectModelFrameTitle|ActorEditSelectModelGrid|ActorEditSelectModelListBox|ActorEditSelectModelListBoxPlane|ActorEditSelectModelListFrame|ActorEditSelectModelListFrameBackBtn|ActorEditSelectModelListFrameLine|ActorEditSelectModelListFrameName|ActorEditSelectModelListFrameNameBkg|ActorSelectEditFrame|ActorSelectEditFrameBkg|ActorSelectEditFrameCloseBtn|ActorSelectEditFrameCreateOrEditBtn|ActorSelectEditFrameCreateOrEditBtnAddIcon|ActorSelectEditFrameCreateOrEditBtnName|ActorSelectEditFrameLeftBtn|ActorSelectEditFrameLoadBtn|ActorSelectEditFrameLoadBtnIcon|ActorSelectEditFrameMask|ActorSelectEditFrameModelShadowBkg|ActorSelectEditFrameModelView|ActorSelectEditFrameRightBtn|ActorSelectEditFrameRotateView|ActorSelectEditFrameTitle|ActorSelectEditFrameType|ActorSelectEditFrameTypeBkg|LoadEditableActorModelFrame|LoadEditableActorModelFrameBkg|LoadEditableActorModelFrameChenDi|LoadEditableActorModelFrameCloseBtn|LoadEditableActorModelFrameHead|LoadEditableActorModelFrameLoadBtn|LoadEditableActorModelFrameLoadBtnName|LoadEditableActorModelFrameMask|LoadEditableActorModelFrameMiddleBkg|LoadEditableActorModelFrameTipsFrame|LoadEditableActorModelFrameTipsFrameHead|LoadEditableActorModelFrameTipsFrameTxt|LoadEditableActorModelFrameTitle|LoadEditableActorModelFrameTypeFrame|LoadEditableActorModelFrameTypeFrameBkg|LoadEditableActorModelFrameTypeFrameLocalBtn|LoadEditableActorModelFrameTypeFrameResBtn|LoadEditableActorModelSlot|LoadEditableActorModelSlotBox|LoadEditableActorModelSlotBoxBkg|LoadEditableActorModelSlotBoxPlane"},
		{path = "ui/mobile/vehicleassembly.xml",name = "VehicleEditFrame|VehicleEditHelpFrame"},
		{path = "ui/mobile/ingame_announcement.xml",name = "IngameAnnouncementFrame"},
		{path = "ui/mobile/sift.xml", name = "SiftFrame|SiftFrameBigPic|SiftFramePicBtn|SiftFramePicFrame|SiftSlideCell"},
		--------------------------------------------------------------------------------------------------------------

		----------------------------------------------------MVC界面---------------------------------------------------
		{path = "ui/mobile/mvc/AREngine/AREngine.xml",name = "ARTestFrame"},
		{path = "ui/mobile/mvc/ARMotionCapture/ARMotionCapture.xml",name = "ARMotionCapture"},
		{path = "ui/mobile/mvc/template/Template.xml",name = ""},
		{path = "ui/mobile/mvc/MapReward/MapReward.xml",name = ""},
		{path = "ui/mobile/mvc/developer/select/DeveloperSelect.xml",name = ""},
		{path = "ui/mobile/mvc/developer/resourceLib/DeveloperResourceLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/scriptResourceLib/ScriptDeveloperResourceLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/resourceParticle/DeveloperParticleLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/resourceSound/DeveloperSoundLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editScript/DeveloperEditScript.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editScriptItem/DeveloperEditScriptItem.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editTrigger/DeveloperEditTrigger.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editTriggerItem/DeveloperEditTriggerItem.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editTriggerDetail/DeveloperEditTriggerDetail.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editTriggerVarLib/DeveloperEditTriggerVarLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/editTriggerList/DeveloperEditTriggerList.xml",name = ""},
		{path = "ui/mobile/mvc/developer/objEdit/DeveloperObjEdit.xml",name = ""},
		{path = "ui/mobile/mvc/developer/functionSet/DeveloperFunctionSet.xml",name = ""},
		{path = "ui/mobile/mvc/developer/rename/DeveloperRename.xml",name = ""},
		{path = "ui/mobile/mvc/developer/toolmode/ToolModeFrame.xml",name = ""},
		{path = "ui/mobile/mvc/developer/toolObjLib/ToolObjLib.xml",name = ""},
		{path = "ui/mobile/mvc/developer/triggerAdInMap/TriggerAdInMap.xml",name = ""},
		{path = "ui/mobile/mvc/developer/runtimeInfo/DeveloperRuntimeInfo.xml",name = ""},
		{path = "ui/mobile/mvc/developer/scriptprint/scriptprint.xml",name = ""},
		{path = "ui/mobile/mvc/chat/Chat.xml",name = ""},
		{path = "ui/mobile/mvc/chat/selectIcon/GroupChatSelectIcon.xml",name = ""},
		{path = "ui/mobile/mvc/chat/share/GroupChatShare.xml",name = ""},
		{path = "ui/mobile/mvc/fullycustommodel/select/FullyCustomModelSelect.xml",name = ""},
		{path = "ui/mobile/mvc/fullycustommodel/editor/FullyCustomModelEditor.xml",name = ""},
		{path = "ui/mobile/mvc/fullycustommodel/loading/FullyCustomModelLoading.xml",name = ""},
		{path = "ui/mobile/mvc/fullycustommodel/import/FullyCustomModelImport.xml",name = ""},
		{path = "ui/mobile/mvc/shop/Shop.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopCommend/ShopCommend.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopSkinLib/ShopSkinLib.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopCustomSkinLib/ShopCustomSkinLib.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopGain/ShopGain.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopARFactory/ShopARFactory.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopARScore/ShopARScore.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopCustomSkinEdit/ShopCustomSkinEdit.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopSkinDisplay/ShopSkinDisplay.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopMounts/ShopMounts.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopRole/ShopRole.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopItem/ShopItem.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopCustomSkinSave/ShopCustomSkinSave.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopWishList/ShopWishList.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopWarehouse/ShopWarehouse.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopWareInfo/ShopWareInfo.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopRecharge/ShopRecharge.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopGift/ShopGift.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopPrizeDraw/ShopPrizeDraw.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopFragment/ShopFragMent.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopAdvert/ShopAdvert.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopFriendGift/ShopFriendGift.xml",name = ""},
                {path = "ui/mobile/mvc/shop/shopPreferential/ShopPreferential.xml",name = ""},
                {path = "ui/mobile/mvc/shop/shopRechargeGuide/ShopRechargeGuide.xml",name = ""},
                {path = "ui/mobile/mvc/shop/shopGetReward/ShopGetReward.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/lobby/CloudServerLobby.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/detail/CloudServerDetail.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/upgrade/CloudServerUpgrade.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/buy/CloudServerBuy.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/createroom/CloudServerCreateRoom.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/management/CloudServerManagement.xml",name = "CloudServerManagement|CloudServerNotice"},
		{path = "ui/mobile/mvc/cloudserver/managementDilatation/CloudServerDilatation.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/managementPlayer/CloudServerPlayer.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/managementArchive/CloudServerArchive.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/managementCopy/CloudServerCopy.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/managementAdd/CloudServerAdd.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/blacklist/CloudServerBlackList.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/managementUpload/BackupsUpload.xml",name = "CloudServerBackupsUpload"},
		{path = "ui/mobile/mvc/cloudserver/verupgrade/CSVersionUpgrade.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/reportingsystem/CloudServerReportingSys.xml",name = ""},
		{path = "ui/mobile/mvc/cloudserver/appeal/CloudServerAppeal.xml",name = ""},
		{path = "ui/mobile/mvc/account/Safety/IdentityName/IdentityNameAuth.xml",name = ""},
		{path = "ui/mobile/mvc/account/Safety/PhtoneBinding/PhtoneBindingAward.xml",name = ""},
		{path = "ui/mobile/mvc/account/Safety/VerifyCode/VerifyCode.xml",name = ""},
		{path = "ui/mobile/mvc/account/Mode/GameMode.xml",name = "AccountGameMode"},
		{path = "ui/mobile/mvc/ad/startGameAdPopup/StartGameAdPopup.xml",name = ""},
		{path = "ui/mobile/mvc/homechest/goldenfruit/goldenfruit.xml",name = "GoldenFruitDetail|GoldenFruitEffectFrame|GoldenFruitPrizeFrame|GoldenFruitPrizePreview"},
		{path = "ui/mobile/mvc/mapEdit/MapEdit.xml",name = ""},
		{path = "ui/mobile/mvc/mapEdit/mapEditBlockLib/MapEditBlockLib.xml",name = ""},
		{path = "ui/mobile/mvc/OfficialRewardCenter/OfficialRewardCenter.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveBuy/ArchiveBuy.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveNotEnough/ArchiveNotEnough.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveHelp/ArchiveHelp.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveUseAction/ArchiveUseAction.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveActionEdit/ArchiveActionEdit.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveActionEdit/BasicActions/BasicActions.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveAppeal/ArchiveAppeal.xml",name = ""},
		{path = "ui/mobile/mvc/archive/ArchiveAppealWithIdentity/ArchiveAppealWithIdentity.xml",name = ""},
		{path = "ui/mobile/mvc/vehicle/actioner/VehicleActioner.xml",name = ""},
		{path = "ui/mobile/mvc/vehicle/drivemode/VehicleDriveMode.xml",name = ""},
		{path = "ui/mobile/mvc/common/commonHelp/CommonHelp.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/MiniWorks.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/main/MiniWorksMain.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/template/MiniWorksTemplate.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/mapTemplate/MiniWorksMapTemplate.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/mapTemplateCommend/MapTemplateCommend.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/search/MiniWorksFrameSearch.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/commendDetail/MiniWorksCommendDetail.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/messagebox/MiniWorksMapMessageBox.xml",name = ""},
		{path = "ui/mobile/mvc/friendPay/mb/FriendPayFrame.xml",name = ""},
		{path = "ui/mobile/mvc/friendPay/pc/PCFriendPayFrame.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/ResourceCenter.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/selectFolder/ResourceCenterSelectFolder.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/moveFile/ResourceCenterMoveFile.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/addFolder/ResourceCenterAddFolder.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/createBoard/ResourceCenterCreateBoard.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/pluginPkgMgr/ResourceCenterPluginPkgMgr.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/pluginPkgImportSelect/ResourceCenterPluginPkgImportSelect.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/ResourceShop.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/firstPage/ResourceShopFirstPage.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/kind/ResourceShopKind.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/search/ResourceShopSearch.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/specialTopic/ResourceShopTopic.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/mine/ResourceShopMine.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/itemDetail/ResourceShopItemDetail.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/model/ResourceShopModel.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/kindSelect/ResourceShopKindSelect.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/pluginSelect/ResourceShopPluginSelect.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceShop/itemTips/ResourceShopItemTips.xml",name = ""},
		{path = "ui/mobile/mvc/packingcm/PackingCM.xml",name = ""},
		{path = "ui/mobile/mvc/packingcm/packingCMAjust/PackingCMAjust.xml",name = ""},
		{path = "ui/mobile/mvc/packingcm/packingCMCreate/PackingCMCreate.xml",name = ""},
		{path = "ui/mobile/mvc/enterlog/Enterlog.xml",name = ""},
		{path = "ui/mobile/mvc/watermark/WaterMark.xml",name = ""},
		{path = "ui/mobile/mvc/gameRequestUpdate/GameRequestUpdate.xml",name = "GameRequestUpdateFrame"},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/BasicSettings.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/BasicSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/ItemSetting/BasicSettingItemSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/EquipSetting/BasicSettingEquipSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/PlayerAttr/BasicSettingPlayerAttr.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/PlayerAttr/ExpValueEdit/ExpValueEdit.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/PlayerAttr/PlayerModelSelector/PlayerModelSelector.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/PlayerAttr/AllModelSelector/AllModelSelector.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/MapRule/MapRule.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/MapRule/StartSetting/MapRuleStartSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/MapRule/teamEdit/MapRuleTeamEdit.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/MapRule/PlayerArchive/MapRulePlayerArchive.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/WorldSetting/WorldSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/PlayerSetting/PlayerSetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/DisplaySetting/DisplaySetting.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/GameStartShow/GameStartShow.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/BasicSettings/GameStartShow/SelectTeam.xml",name = ""},
		{path = "ui/mobile/mvc/DevTools/DevTools.xml",name = ""},
		{path = "ui/mobile/mvc/container/container_sensorvalue.xml",name = "ContainerSensorValue"},
		
		{path = "ui/mobile/mvc/modsLib/ModsLib.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibActor/ModsLibActorShopItemDetail.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibCreate/ModsLibCreate.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibFeatureEdit/ModsLibFeatureEdit.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibItemTypeSelect/ModsLibItemTypeSelect.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibOption/ModsLibOption.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibSelector/ModsLibSelector.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibCommon/modsLibSelectorTemp/ModsLibSelectorTemp.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibEditor/modEdit/SingleEditorFrame.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibEditor/modsLibEditorItem/modsLibEditorItemPart/ModsLibEditorItemPart.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibPkg/modsLibPkgPluginEdit/ModsLibPkgPluginEdit.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibPkg/modsLibPkgInfoEdit/ModsLibPkgInfoEdit.xml",name = ""},
		{path = "ui/mobile/mvc/modsLib/modsLibPkg/modsLibPkgVarSelect/ModsLibPkgVarSelect.xml",name = ""},
		{path = "ui/mobile/mvc/modifyname/ModifyName.xml",name = ""},
		{path = "ui/mobile/mvc/gameplaymain/TombStone/TombStone.xml",name = ""},
		{path = "ui/mobile/mvc/BTDebug/BTDebug.xml",name = ""},
		{path = "ui/mobile/mvc/strongpopup/StrongPopup.xml",name = ""},
		{path = "ui/mobile/mvc/resource/resourceCenter/importModel/ResourceCenterImportModel.xml", name = ""},
        {path = "ui/mobile/mvc/buyAndGifts/BuyAndGifts.xml", name = ""},
		{path = "ui/mobile/mvc/QQWeChatLoginPC/QQWeChatLoginPC.xml",name = ""},
		{path = "ui/mobile/mvc/account/QQWechatLoginEntry/QQWechatLoginEntry.xml",name = ""},
		{path = "ui/mobile/mvc/account/NumberPwdLogin/NumberPwdLogin.xml",name = ""},
		{path = "ui/mobile/mvc/account/TextPwdLogin/TextPwdLogin.xml",name = ""},
		{path = "ui/mobile/mvc/account/QQWechatAccessTokenLogin/QQWechatAccessTokenLogin.xml",name = ""},
		{path = "ui/mobile/mvc/logout/Logout.xml",name = ""},
		{path = "ui/mobile/mvc/feedback/Feedback.xml",name = ""},
		{path = "ui/mobile/mvc/externalRecommend/ExternalRecommend.xml",name = ""},
		{path = "ui/mobile/mvc/triggerStore/TriggerStore.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/AccountBind/AccountBind.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/AccountManage/AccountManage.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/ActivateAccount/ActivateAccount.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/PhoneBind/PhoneBind.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/PhoneValidate/PhoneValidate.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/CommonAccountPlane/CommonAccountPlane.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/LoginSafety/LoginSafety.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/AccountSysLogin/LoginUI/LoginUI.xml",name = ""},
		{path = "ui/mobile/mvc/newAccountSystem/AccountSysLogin/SwitchAccountUI/SwitchAccountUI.xml",name = ""},

		{path = "ui/mobile/mvc/ShareArchive/ShareArchive.xml",name = ""},

		{path = "ui/mobile/mvc/shouQ/miniLobbyFriends/MiniLobbyShouQFriends.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/ComeBackEntrance/ComeBackEntrance.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/ComeBackFrame/ComeBackFrame.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/HotMap/HotMap.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/NewSkinShop/NewSkinShop.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/AdventurePanel/AdventurePanel.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/ComeBackFrame/ComeBackFrame.xml",name = ""},
		{path = "ui/mobile/mvc/comeBackSystem/ComeBackEntrance/ComeBackEntrance.xml",name = ""},
		
		{path = "ui/mobile/mvc/lobby/MiniLobbyEx/MiniLobbyEx.xml",name = ""},
		{path = "ui/mobile/mvc/lobby/lobbyMapArchiveList/lobbyMapArchiveList.xml",name = ""},
		{path = "ui/mobile/mvc/lobby/mapdetailinfo/MapDetailInfo.xml",name = ""},

		{path = "ui/mobile/mvc/altar/AltarAwardsEdit.xml",name = ""},

		{path = "ui/mobile/mvc/BattlePass/BattlePass.xml",name = ""},
		{path = "ui/mobile/mvc/BattlePass/BattlePassReward/BattlePassReward.xml",name = ""},
		{path = "ui/mobile/mvc/BattlePass/BattlePassDraw/BattlePassDraw.xml",name = ""},
        {path = "ui/mobile/mvc/BattlePass/BattlePassMission/BattlePassMission.xml",name = ""},
        

		{path = "ui/mobile/mvc/playerArchiveSlots/PlayerArchiveSlots.xml",name = ""},
		{path = "ui/mobile/mvc/miniworks/tempMapTrace/TempMapTrace.xml",name = ""},
		
		{path = "ui/mobile/mvc/MobInteractBackpack/MobInteractBackpack.xml", name = ""},

		{path = "ui/mobile/mvc/homeland/global/global.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/homelandfarm/FarmShop/FarmShop.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/homelandfarm/MysticalShop/MysticalShop.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/homelandfarm/FarmlandUnlock/FarmlandUnlock.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/homemain/HomeMain.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/eventrecord/HomeEventRecord.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/homelevel/HomeLevel.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/loading/HomeLandLoading.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/guide/HomeLandGuide.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/backpack/HomelandBackpack.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/sell/HomelandSell.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/HomelandShop.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopfurniture/HomelandShopFurniture.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopblueprint/HomelandShopBlueprint.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopexpand/HomelandShopExpand.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopexpand/HomelandShopExpandConfirm.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopexpand/succBox/SuccBox.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopseriesfurniture/HomelandShopSeriesFurniture.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshoppet/HomelandShopPet.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandShopOpenBox/HomelandShopOpenBox.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/shop/homelandshopdunhuang/HomelandShopDunHuang.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/blockcall/BGMusic.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/blockcall/BlockSetGravity.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/blockcall/BlockSetWeather.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/blockcall/BlockSetHonorFrame.xml",name = ""},

		

		{path = "ui/mobile/mvc/homeland/PetsPlay/FoodSelect/FoodSelect.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetNest/PetNest.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetExplore/PetExplore.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetSelect/PetSelect.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetMaterials/PetMaterials.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetSynthesis/PetSynthesis.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/PetsPlay/PetAward/PetAward.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/closet/HomelandCloset.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/homeProducer/HomeProducer.xml",name = ""},

		{path = "ui/mobile/mvc/homeland/chat/HomeLandChat.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/setting/SysSet/HomeLandSysSet.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/stove/HomelandStove.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/rank/upgrade/HomelandRankUpgrade.xml",name = ""},
		{path = "ui/mobile/mvc/homeland/archive/HomelandArchive.xml",name = ""},

		{path = "ui/mobile/mvc/developer/modeSet/DeveloperModeSet.xml",name = ""},
		{path = "ui/mobile/mvc/developer/modeSet/quickEntry/DeveloperQuickEntry.xml",name = ""},
		{path = "ui/mobile/mvc/pcAdvertisement/PcAdvertisement.xml",name = ""},
		{path = "ui/mobile/mvc/motionVerify/MotionVerify.xml",name = ""},
		{path = "ui/mobile/mvc/account/KuaiShou/KuaiShouBindMessageBox/KuaiShouBindMessageBox.xml",name = ""},

		{path = "ui/mobile/mvc/topPurchaseInMap/TopPurchaseInMap.xml",name = ""},
		{path = "ui/mobile/mvc/shop/shopAdvert/ShopAdvertLottery/ShopAdvertLottery.xml",name = ""},
		--------------------------------------------------------------------------------------------------------------
	}

	--给XML对应上KEY值，加载LUA文件
	if EnableDynamicLoadFile then 
		local tempPaths = deep_copy_table(self.uiXmlPathList)
		self.uiXmlPathList = {}
		for i = 1,#tempPaths do 
			local aPathTable = tempPaths[i]
			local aPath = aPathTable.path
			local aKey = aPathTable.name 
			if aKey == "" then 
				local aReversePath = string.reverse(aPath)
				local slashPos = string.find(aReversePath,"/")
				local reverseKey = string.sub(aReversePath,5,slashPos - 1)
				aKey = string.reverse(reverseKey)
			end 
			self.uiXmlPathList[aKey] = aPathTable
			ClientMgr:parseLuaFileInXml(aPath)
		end 
	end 
end

function UIManager:GetPath(uiName)
	local pathTable = self.uiXmlPathList[uiName]
	if pathTable then 
		if not pathTable.isLoaded then 
			pathTable.isLoaded = true 
			return pathTable.path 
		end 
	else
		for k,v in pairs(self.uiXmlPathList) do 
			if self:IsMatchPathKey(uiName,k) then
				if not v.isLoaded then  
					v.isLoaded = true 
					return v.path 
				end 
			end 
		end 
	end 
	return nil 
end

function UIManager:resetPathLoadState(uiName)
	local pathTable = self.uiXmlPathList[uiName]
	if pathTable then 
		if pathTable.isLoaded then 
			pathTable.isLoaded = false 
			return pathTable.path 
		end 
	else
		for k,v in pairs(self.uiXmlPathList) do 
			if self:IsMatchPathKey(uiName,k) then
				if v.isLoaded then  
					v.isLoaded = false 
					return v.path 
				end 
			end 
		end 
	end 
end

function UIManager:IsMatchPathKey(uiName,key)
	local key = utils.split(key,"|")
	for i = 1,#key do 
		local aKey = key[i]
		if string.find(uiName,aKey) then 
			return true 
		end 
	end 
	return false 
end

function UIManager:DispatchCtrlCallback(clsCtrl, eventName, eventData)
	if eventName ~= "GE_MVC_ON_CTRL_CALLBACK" then
		return false
    end
	if not clsCtrl then
		return false
    end
	local ctrl = GetInst("UIManager"):GetCtrl(eventData.onCtrlCallback.szCtrlName) 
	if not ctrl then
		return false
    end
	if ctrl == clsCtrl and clsCtrl.view.root:IsShown() then
		local func = ctrl[eventData.onCtrlCallback.szFuncName]
		if func then
			func(ctrl);
			return true
		end
	end
	return false
end

---------------------------------------渐进、渐出效果---------------------------------------
function UIManager:FadeIn(uiName, param, durationTime, offsetY)
	self:Open(uiName, param);

	local animParam = {};
	animParam.animType = 1;
	animParam.offsetY = offsetY;
	animParam.durationTime = durationTime or 0.5;

	self:StartAnim(uiName, animParam, true);
end

function UIManager:FadeOut(uiName, durationTime)
	local callback = function(uiName)
		self:Close(uiName);
	end

	local animParam = {};
	animParam.animType = 1;
	animParam.durationTime = durationTime or 0.5;
	self:StartAnim(uiName, animParam, false, callback);
end

function UIManager:StartAnim(uiName, animParam, bIsEnter, callback)
	--[[
		animParam = {
			offsetY = 240,		-- 初始的偏移
			animType = 1,		-- animType : 1:上 2:下 3:左 4:右
			durationTime = 0.5,	-- 持续时间
		}
	]]
	if uiName and animParam and animParam.animType and HasUIFrame(uiName) then
		local frame = getglobal(uiName);
		local animNode = {};
		animNode.uiName = uiName;
		animNode.frame = frame;
		animNode.height = frame:GetHeight();
		animNode.originalPosOffsetY = 0;
		animNode.originalPosOffsetX = 0;
		animNode.curPosOffset = 0;
		animNode.isPlaying = true;
		animNode.bNeedClear = false;
		animNode.animType = animType;
		animNode.bIsEnter = bIsEnter;
		animNode.callback = callback;
		
		if animParam.animType == 1 then
			animNode.originalPosOffsetX = frame:GetAnchorOffsetX();

			if bIsEnter then
				--进入
				animNode.originalPosOffsetY = animParam.offsetY or 0;
				animNode.curPosOffset = -animNode.height;
				frame:SetAnchorOffset(animNode.originalPosOffsetX, animNode.curPosOffset);
				animNode.speed = (animNode.originalPosOffsetY + animNode.height) / animParam.durationTime;
			else
				--退出
				animNode.originalPosOffsetY = frame:GetAnchorOffsetY();
				animNode.curPosOffset = animNode.originalPosOffsetY;
				animNode.originalPosOffsetY = -animNode.height;
				animNode.speed = -(animNode.curPosOffset + animNode.height) / animParam.durationTime;
			end
		end

		animNode.dtOffset = 0;

		table.insert(self.animList, animNode);
	end
end

function UIManager:Update(dt)
	self.animSumTickTime = self.animSumTickTime + dt;

	if self.animSumTickTime >= self.animTickTime then
		self.animSumTickTime = self.animSumTickTime - self.animTickTime;

		if self.animList and #self.animList > 0 then
			local bDirty = false;
	
			for i = 1, #self.animList do
				local isCompleted = false;
				local animNode = self.animList[i];
				
				if not animNode.isPlaying then
					animNode.isPlaying = true;
				end
	
				animNode.dtOffset = animNode.dtOffset + self.animTickTime * animNode.speed;
	
				if animNode.dtOffset >= 1 or animNode.dtOffset <= -1 then
					animNode.curPosOffset = animNode.curPosOffset + animNode.dtOffset;
					animNode.dtOffset = 0;

					if animNode.bIsEnter then
						if animNode.curPosOffset >= animNode.originalPosOffsetY then
							isCompleted = true;
							animNode.bNeedClear = true;
							animNode.curPosOffset = animNode.originalPosOffsetY;
						end
					else
						if animNode.curPosOffset <= animNode.originalPosOffsetY then
							isCompleted = true;
							animNode.bNeedClear = true;
						end
					end
		
					animNode.frame:SetAnchorOffset(animNode.originalPosOffsetX, animNode.curPosOffset);

					if isCompleted then
						bDirty = true;

						if animNode.callback then
							animNode.callback(animNode.uiName);
						end
					end
				end
			end
	
			if bDirty then
				for i = #self.animList, 1, -1 do					
					if self.animList[i].bNeedClear then
						table.remove(self.animList, i);
					end
				end
			end
		end
	end
end




