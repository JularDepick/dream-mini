curSelectGridIndex = -1;
curBattleState = 0;
curSelectGridSid = "" --用在家园 pc记录sid 服务器id 方便快捷键操作

function CancelOperateUI(level)
	local chatinput = getglobal("ChatInputFrame")
	if chatinput:IsShown() then
		chatinput:Hide()
		return true
	end

	local craftframe = getglobal("CraftingTableFrame");
	if craftframe:IsShown() then
		craftframe:Hide();
		return true
	end

	local FurnaceFrame = getglobal("FurnaceFrame");
	if FurnaceFrame:IsShown() then
		FurnaceFrame:Hide();
		return true
	end

	local bpframe = getglobal("BackpackFrame");
	if bpframe:IsShown() then
		bpframe:Hide();
		return true
	end

	local StorageBoxFrame = getglobal("StorageBoxFrame");
	if StorageBoxFrame:IsShown() then
		StorageBoxFrame:Hide()
		return true
	end

	return false
end

function AccelKey_Backpack()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
	if ClientCurGame:isInGame() then
		if CurMainPlayer:isInSpectatorMode() == true then
			return;
		end
		if ClientCurGame:isOperateUI() then
			if CancelOperateUI(0) then 
			end
		end

		--工具模式:打开、关闭对象库
		if CurWorld and CurWorld:isGameMakerToolMode() then
			press_btn("ToolModeFrameToolFrameObjLib");
			return;
		end

		if IsInHomeLandMap and IsInHomeLandMap() then
			if GetInst("UIManager"):GetCtrl("HomelandBackpack","uiCtrlOpenList") then
				GetInst("UIManager"):Hide("HomelandBackpack")
			else
				--家园 就打开家园背包
				GetInst("UIManager"):Open("HomelandBackpack")
			end
		else
			if CurWorld:isGodMode() then
				local CreateBackpackFrame = getglobal("CreateBackpackFrame")
				if CreateBackpackFrame:IsShown() then
					CreateBackpackFrame:Hide();
				else
					CreateBackpackFrame:Show();
				end
			else

				if getglobal("RoleAttrFrame"):IsShown() then
					RoleAttrFrameCloseBtn_OnClick()
					--[[
					getglobal("RoleAttrFrame"):Hide();
					getglobal("RoleFrame"):Hide();
					getglobal("BackpackFrameMakeFrame"):Hide();
					getglobal("EnchantFrame"):Hide();
					]]
				else
					--开发者:限制玩家打开背包
					if not checkCanOpenBackpack() then
						return;
					end
					
					getglobal("RoleAttrFrame"):Show();
					if AccountManager:getCurGuideLevel() == 1 and AccountManager:getCurGuideStep() == 19 then
						FinishNoviceGuideStep(19);
					end
				end
			end
		end
	end
end

function AccelKey_SortBackpack()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if getglobal("RoleAttrFrame"):IsShown() then
		RoleFrameBackpackSortBtn_OnClick();
	elseif getglobal("StorageBoxFrame"):IsShown() then
		StorageBoxFrameTidyBtn_OnClick();
	end
end

--潜行
function AccelKey_Shift()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	-- 这里只有在足球状态先屏蔽
	-- 额外的重力手套部分 不屏蔽
	if CurMainPlayer:getOPWay() == 1 or  CurMainPlayer:getOPWay() == 3 then 
		return 
	end

	if CurMainPlayer:getSneaking() then
		CurMainPlayer:setSneaking(false);
		--ShowGameTips(DefMgr:getStringDef(104), 3);
		getglobal("PlayMainFrameSneak"):DisChecked();
	else
		CurMainPlayer:setSneaking(true);	
		--ShowGameTips(DefMgr:getStringDef(105), 3);
		getglobal("PlayMainFrameSneak"):Checked();
	end	
end

function AccelKey_G()
	Log("AccelKey_G");
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if ClientCurGame:isInGame() then
		local player = ClientCurGame:getMainPlayer()
		CurMainPlayer:setCurShortcut(player:getCurShortcut());
		--player:throwItem(player:getCurShortcut()+ClientBackpack:getShortcutStartIndex(), 1)
		CurMainPlayer:discardItem(player:getCurShortcut()+ClientBackpack:getShortcutStartIndex(), ClientBackpack:getGridNum(player:getCurShortcut()+ClientBackpack:getShortcutStartIndex()));
	end
	--[[
	if ClientCurGame:isOperateUI() then
		if CurSelectGridIndex >= 0 then player:throwItem(CurSelectGridIndex, 1) end
	else
		player:throwItem(player:getCurShortcut()+ClientBackpack:getShortcutStartIndex(), 1)
	end]]
end

function AccelKey_Q()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	Log("AccelKey_Q");
	-- 这是什么功能？ 先注释了 2020/12/14
	-- if getglobal("DoluaUIFrame"):IsShown() then
	-- 	getglobal("DoluaUIFrame"):Hide();
    --     DoluaUIFrame_OnHide()
	-- 	if ClientCurGame:isInGame() then
	-- 		ClientCurGame:setOperateUI(false);
	-- 	end
	-- else
    --     DoluaUIFrame_OnShow()
	-- 	getglobal("DoluaUIFrame"):Show();
	-- 	if ClientCurGame:isInGame() then
	-- 		ClientCurGame:setOperateUI(true);
	-- 	end
	-- end
end


function AccelKey_Chat()
	if  ClientCurGame:isInGame() then
		--功能限制
		if FunctionLimitCtrl:IsNormalBtnClick(FunctionType.INMAP_CHAT_MSG) then
	    	--常规
	    else
	    	--限制游戏内聊天
	    	return;
	    end

		if ClientCurGame:getCurOpenContanierIndex() ~= SIGNS_START_INDEX then
			if false == AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.INMAP_CHAR, AccelKey_Chat) then
				return
			end
		end
	
		if getglobal("RoomUIFrameCenterChatEdit"):IsShown() then
			UIFrameMgr:setCurEditBox(getglobal("RoomUIFrameCenterChatEdit"));
		elseif not ClientCurGame:isOperateUI() then
			local chatframe = getglobal("ChatInputFrame");
			chatframe:Show();
		end
	end
end

function AccelKey_Slash()
	AccelKey_Chat()
end


function AccelKey_ScreenShot()
	--local filePath = .. 
	SnapshotPC:requestSaveSnapshot();
end

function OnSnapshotForPCFinished(date)
	--提示语 增加特定前缀标识 "OnSnapshotForPCFinished_", 后面做判断不过滤 
	ClientCurGame:sendChat("OnSnapshotForPCFinished_"..GetS(3628).." "..date);
end

function IsHideMainMenuFrames()
	local t_MainMenuFrames = {
					"StoreMsgboxFrame",
					"MessageBoxFrame",
					"BeanConvertFrame",
					"AccountLoginFrame",
					"BindingPhoneEmailFrame",
					"ActivateAccountFrame",
					"FeedBackFrame",
					"NickModifyFrame",
					"GameSetFrame",
					"FriendUIFrame",
					"HomeChestFrameFruitInfo",
					"HomeChestFrameFriend",
					"PokedexFrame",
					"ShareArchiveInfoFrame",
					"ArchiveFilterFrame",
					"RoomFrame",
					"OutGameConfirmFrame",
					}
	
	for i=1, #(t_MainMenuFrames) do
		local frame = getglobal(t_MainMenuFrames[i]);
		if frame:IsShown() then
			if t_MainMenuFrames[i] == "RoomFrame" then
				RoomFrameBackBtn_OnClick();
			else
				frame:Hide();
			end
			
			return true;
		end
	end

	return false;
end

function OnWindowLostFocus()
	if ClientCurGame:isInGame() and not ClientCurGame:isOperateUI() then
		if CurWorld:getOWID() ~= NewbieWorldId then
			--[[
			getglobal("SetMenuFrame"):Show();
			ClientCurGame:setInSetting(true);
			]]
			if isEducationalVersion then
				return;
			end
			g_IsShowVideMessageBox = true;
			--MessageBox(4, GetS(3784), nil, nil, true);
			if CurMainPlayer and CurMainPlayer:isSightMode() then
				CurMainPlayer:setSightMode(false);
			end
			getglobal("MessageBoxFrame"):SetClientString( "丢失窗口焦点" );
		end
	end
end

function SwitchSightMode()
	if ShowBallOperateTipsTime > 0 then return end

	--如果不是星标模式就退出星标模式
	local sightmode = getglobal("PcGuideKeySightMode");
	if not CurMainPlayer:isSightMode() then
		if getglobal("PcGuideKeyTips"):IsShown() then
			getglobal("PcGuideKeyTips"):Hide();
		end
		--如果动作快捷栏显示，就不显示提示
		if not getglobal("CharacterActionFrame"):IsShown() then
			sightmode:Show();
		end
	else
		sightmode:Hide();
	end

	if isEducationalVersion then--for minicode
		sightmode:Hide();
	end
end

function AccelKey_OEM_3()
	SwitchSightMode();

	--地形编辑
	if GetInst("UIManager"):GetCtrl("MapEdit", "uiCtrlOpenList") then
		if not CurMainPlayer:isSightMode() then
			GetInst("UIManager"):GetCtrl("MapEdit"):ShowBrushModeParamView(true)
		else
			GetInst("UIManager"):GetCtrl("MapEdit"):ShowBrushModeParamView(false)
		end
	end
end

_G.IgnoreEsc = false;
function AccelKey_Escape(isDead)
	if IgnoreEsc then
		return;
	end
	if ClientCurGame == nil then
		return;
	end

	if isEducationalVersion then--for minicode
		return;
	end

	--LLDO:录像系统窗口
	VideoRecordEscCloseFrame();
	
	if RecordPkgMgr:isRecordPlaying() then
		return;
	end

	--加载界面时，忽略esc功能
	if IsUIFrameShown("LoadingFrame") then
		return
	end

	--BattlePass界面忽略esc功能
	if IsUIFrameShown("BattlePass") then
		return
	end

	--关闭设置密码界面
	if IsUIFrameShown("ActivateAccountFrame") then
		ActivateAccountFrameCloseBtn_OnClick()
		return
	end

	--关闭帮助窗口
	if IsUIFrameShown("CommonHelp") then
		GetInst("UIManager"):Close("CommonHelp")
		return
	end

	--关闭群组邀请界面
	if IsUIFrameShown("GroupChatInviteFriendFrame") then
		getglobal("GroupChatInviteFriendFrame"):Hide()
		return;
	end

	--关闭群组详情界面
	if IsUIFrameShown("GroupFriendFrame") then
		getglobal("GroupFriendFrame"):Hide()
		return;
	end

	--关闭打赏界面1
	if IsUIFrameShown("ArchiveRewardFrame") then
		GetInst("UIManager"):GetCtrl("MapReward"):RewardFrameCloseBtnClicked();
		return;
	end

	--关闭打赏界面2
	if IsUIFrameShown("MapReward") then
		GetInst("UIManager"):GetCtrl("MapReward"):RewardSelectFrameCloseBtnClicked();
		return;
	end

	--关闭开发者脚本日志打印界面
	if IsUIFrameShown("scriptprint") then
		GetInst("UIManager"):GetCtrl("scriptprint"):CloseBtnClicked();
		return;
	end

	--关闭变量库
	if IsUIFrameShown("DeveloperEditTriggerVarLib") then
		local curCtrl = GetInst("UIManager"):GetCurCtrl("DeveloperEditTriggerVarLib")
		if curCtrl and curCtrl.CloseBtnClicked then curCtrl:CloseBtnClicked() end
		return;
	end

	--触发器复制操作
	if IsUIFrameShown("DeveloperFunctionSet") then
		local curCtrl = GetInst("UIManager"):GetCurCtrl("DeveloperFunctionSet")
		if curCtrl and curCtrl.CloseBtnClicked then curCtrl:CloseBtnClicked() end
		return;
	end

	--插件库帮助说明界面
	if IsUIFrameShown("MyModsEditorHelpFrame") then
		MyModsEditorHelpFrameClose_OnClick()
		return
	end

	if IsUIFrameShown("SingleEditorFrame") then
		--先关闭其他界面
		if IsUIFrameShown("ChooseOriginalFrame") then
			getglobal("ChooseOriginalFrame"):Hide();
			return;
		end
		if UseNewModsLib then
			GetInst("UIManager"):GetCtrl("SingleEditorFrame"):SingleEditorFrameCloseBtn_OnClick()
		else
			SingleEditorFrameCloseBtn_OnClick()
		end
		return;
	end

	if IsUIFrameShown("ChooseModsFrame") then
		ChooseModsFrameCloseBtn_OnClick();
		return;
	end

	if UseNewModsLib then
		if IsUIFrameShown("ModsLib") then
			GetInst("UIManager"):GetCtrl("ModsLib"):CloseBtnClicked()
			return
		end
	else
		if IsUIFrameShown("MyModsEditorFrame") then
			MyModsEditorFrameCloseBtn_OnClick();
			return;
		end
	end

	--LLTODO:关闭举报界面
	if IsUIFrameShown("InformFrame") then
		InformFrameClose_OnClick();
		return;
	end

	--:关闭云服公告界面
	if IsUIFrameShown("CSNoticeFrame") then
		getglobal("CSNoticeFrame"):Hide()
		return;
	end

	if isDead then
		if IsUIFrameShown("SetMenuFrame") then
			getglobal("SetMenuFrame"):Hide();
			ClientCurGame:setInSetting(false);
		else
			getglobal("SetMenuFrame"):Show();
			ClientCurGame:setInSetting(true);
		end
		return;
	end

	--关闭交互界面：好友界面
	if IsUIFrameShown("FriendChatFrame") then
		getglobal("FriendChatFrame"):Hide();
		return;
	end
	
	if IsUIFrameShown("FriendFrame") then
		getglobal("FriendFrame"):Hide();
		return;
	end

    --刷怪方块界面需要返回上一层 
	if IsUIFrameShown("ChooseOrganismFrame") then
		getglobal("ChooseOrganismFrame"):Hide();
		getglobal("CreateMonsterFrame"):Show();
		return;
	end

	--传送点方块
	if IsUIFrameShown("AddTransferDestinationFrame") then
		getglobal("AddTransferDestinationFrame"):Hide()
		getglobal("TransferFrame"):Show()
		return
	end
	--if getglobal("ChooseOriginalFrame"):IsShown() and getglobal("TransferRuleSetFrame"):IsShown() then
	--	getglobal("ChooseOriginalFrame"):Hide()
	--	getglobal("TransferRuleSetFrame"):Show()
	--	getglobal("TransferFrame"):Show()
	--	return
	--end
	if IsUIFrameShown("TransferRuleSetFrame") and (not IsUIFrameShown("ChooseOriginalFrame")) then
		TransferRuleSetFrameClose()
		--getglobal("TransferFrame"):Show()
		return
	end 

	if IsUIFrameShown("TransferRuleSetFrame") and IsUIFrameShown("ChooseOriginalFrame") then
		getglobal("ChooseOriginalFrame"):Hide()
		getglobal("TransferRuleSetFrame"):Show()
		getglobal("TransferFrame"):Show()
		return
	end

	--关闭编书台页面
	if IsUIFrameShown("BookEditorFrame") then
		BookEditorCtrl.AntiActive()
		return
	end

	if IsUIFrameShown("MultiLangEditFrame") then
		if IsUIFrameShown("TranslatingTipsFrame") then
			return
		else
			MultiLangEditFrameCloseBtn_OnClick();
			return
		end
	end

	if IsUIFrameShown("NpcShopFrame") then
		if IsUIFrameShown("NpcShopBuyFrame") then
			getglobal("NpcShopBuyFrame"):Hide();
			return
		end
	end

	--关闭选中编辑生物界面
	if IsUIFrameShown("ActorSelectEditFrame") then
		getglobal("ActorSelectEditFrame"):Hide();
		return
	end

	--关闭触发器详情界面
	if IsUIFrameShown("DeveloperEditTriggerDetail") then
		local paletteFrame = getglobal("PaletteFrame")
		if paletteFrame and paletteFrame:IsShown() then
			PaletteFrameSaveBtn_OnClick() -- 隐藏界面
		end
	
		local selectctrl = "DeveloperSelectCtrl"
		local selectctrl = GetInst("UIManager"):GetCurCtrl()
		if selectctrl and selectctrl.CloseBtnClicked then curCtrl:CloseBtnClicked() end

		local ctrlName = "DeveloperEditTriggerDetailCtrl"
		local curCtrl = GetInst("UIManager"):GetCurCtrl()
		if curCtrl and curCtrl.CloseBtnClicked then curCtrl:CloseBtnClicked() end
		return;
	end

	-- 关闭手持触发器界面
	if IsUIFrameShown("DeveloperObjEdit") then
		--注意这里要用MVC形式来关闭 ui
		GetInst("UIManager"):Close("DeveloperObjEdit")
		if not CurMainPlayer:isSightMode() then
			CurMainPlayer:setSightMode(true);
		end
		return
	end

	--关闭开局介绍编辑界面
	if IsUIFrameShown("MapRuleStartSettingIntroduceEdit") then
		getglobal("MapRuleStartSettingIntroduceEdit"):Hide();
		return;
	end

	--关闭开局介绍展示界面
	if IsUIFrameShown("GameStartShowMapIntroduce") then
		press_btn("GameStartShowMapIntroduceCloseBtn");
		return;
	end

	if IsUIFrameShown("SelectTeamFrame") then
		press_btn("SelectTeamFrameFooterRandomBtn");
		return;
	end

	-- 关闭开发者工具界面
	if IsUIFrameShown("DevTools") then
		local curCtrl = GetInst("UIManager"):GetCurCtrl()
		if curCtrl then 
			local curUIName = curCtrl.define.uiName 
			if curUIName == "BasicSetting" or curUIName == "DeveloperEditTrigger" or curUIName == "DeveloperEditScript" or curUIName == "ToolModeFrame" then
				local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
				if devToolsCtrl then
					devToolsCtrl:CloseBtnClicked();
				end
			elseif curUIName == "WorldSetting" or curUIName == "MapRuleStartSetting" or curUIName == "MapRule" or curUIName == "PlayerSetting"
			or curUIName == "DisplaySetting" or curUIName == "BasicSettingPlayerAttr" then
				local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
				if devToolsCtrl then
					devToolsCtrl:CloseBtnClicked();
				end
			elseif curUIName == "MapRuleTeamEdit" then
				if curCtrl:getEditPageIsShow() then
					curCtrl:Close()
				else
					local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
					if devToolsCtrl then
						devToolsCtrl:CloseBtnClicked();
					end
				end
			else
				GetInst("UIManager"):Close(curUIName)
			end 
		else
			local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
			if devToolsCtrl then
				devToolsCtrl:CloseBtnClicked();
			end
		end 
		return
	end

	--关闭商城-装扮详情界面
	if IsUIFrameShown("ShopSkinDisplay") then
		local mvcFrame = GetInst("UIManager"):GetCtrl("ShopSkinDisplay");
		mvcFrame:CloseBtnClicked();
		return 
    end 
    
    -- 关闭充值限额引导界面
    if IsUIFrameShown("ShopRechargeGuide") then 
		local mvcFrame = GetInst("UIManager"):GetCtrl("ShopRechargeGuide");
		mvcFrame:CloseBtnClicked();
		return 
	end 

	--关闭商城界面
	if IsUIFrameShown("Shop") then 
		local mvcFrame = GetInst("UIManager"):GetCtrl("Shop");
		mvcFrame:CloseBtnClicked();
		return 
	end 

	--关闭资源工坊商品详情界面
	if IsUIFrameShown("ResourceShopItemDetail") then 
		local mvcFrame = GetInst("UIManager"):GetCtrl("ResourceShopItemDetail");
		mvcFrame:CloseBtnClicked();
		return 
	end 

	-- --关闭资源工坊商品详情界面
	-- if IsUIFrameShown("ResourceShopModel") then 
	-- 	local mvcFrame = GetInst("UIManager"):GetCtrl("ResourceShopModel");
	-- 	mvcFrame:CloseBtnClicked();
	-- 	return 
	-- end 

	--关闭资源工坊创建商品界面
	if IsUIFrameShown("ResourceShopKindSelect") then
		GetInst("UIManager"):Close("ResourceShopKindSelect")
		return
	end

	--关闭资源工坊插件包选择界面
	if IsUIFrameShown("ResourceShopPluginSelect") then
		GetInst("UIManager"):Close("ResourceShopPluginSelect")
		return
	end

	--关闭资源工坊界面
	if IsUIFrameShown("ResourceShop") then
		local mvcFrame = GetInst("UIManager"):GetCtrl("ResourceShop");
		mvcFrame:CloseBtnClicked();
		return 
	end 

	--关闭地图开局设置中的截图界面
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		getglobal("MapRuleStartSettingScreenShotFrame"):Hide();
		return;
	end

	--关闭QQ微信登录界面
	if IsUIFrameShown("QQWeChatLoginPC") then
		GetInst("UIManager"):Close("QQWeChatLoginPC")
		return
	end

	-- 关闭回流弹框
	if IsUIFrameShown("ComeBackFrame") then
		GetInst("UIManager"):Close("ComeBackFrame")
		return
	end

	-- 关闭回流系统界面
	if IsUIFrameShown("ComeBackEntrance") then
		GetInst("UIManager"):Close("ComeBackEntrance")
		return
	end

	-- 关闭猴子背包界面
	if IsUIFrameShown("MobInteractBackpack") then
		GetInst("UIManager"):Close("MobInteractBackpack")
		return
	end

	--地图内顶部购买界面
	if IsUIFrameShown("TopPurchaseInMap") then
		GetInst("UIManager"):Close("TopPurchaseInMap")
		return
	end

	-- 触发器广告提示对话框
	if IsUIFrameShown("TriggerAdInMap") then
		GetInst("UIManager"):GetCtrl("TriggerAdInMap"):CancelBtnClicked()
		return
	end

	if IsInHomeLandMap and IsInHomeLandMap() then
		-- 关闭家园地图左侧好友列表
		if IsUIFrameShown("HomeChestFrameFriend") then
			HomeChestFrameFriendListCloseBtn_OnClick();
			return;
		end
		-- 关闭家园果实界面（只在家园地图中有效）
		if IsUIFrameShown("HomeChestFrame") then
			HomeChestFrameBackBtn_OnClick();
			return;
		end
	end

	if ClientCurGame:isInGame() then
		--游戏中esc失效ui表
		local t_HideFrame = {
			"HomeChestFrame","PokedexFrame","ModsLibPkgPluginEdit","DeveloperModeSet"
		}
		for _, v in pairs(t_HideFrame) do
			local hideui = getglobal(v)
			if hideui and hideui:IsShown() then
				return
			end
		end

		--工具模式:
		if CurWorld:isGameMakerMode() and CurWorld:isGameMakerToolMode() then
			--回滚
			if IsUIFrameShown("ToolModeFrameRevertBtn") then
				press_btn("ToolModeFrameRevertBtn");
				return;
			end

			--关闭对象库
			if IsUIFrameShown("ToolObjLib") then
				press_btn("ToolObjLibBodyCloseBtn");
				return;
			end
		end

		if getglobal("AltarAwardsEdit"):IsShown() then
			GetInst("UIManager"):GetCtrl("AltarAwardsEdit"):CloseBtnClicked();
			return;
		end
	end

	if ClientCurGame:getName() == "SurviveGame" or ClientCurGame:getName() == "GameSurviveRecord"  then
		if CurWorld:getOWID() == NewbieWorldId then
			PlayMainFrameGuideSkip_OnClick();
		elseif ClientMgr:getGameData("hideui") == 1 then
			AccelKey_HideUIToggle();
			return;
		elseif IsUIFrameShown("PaletteFrame") then
            getglobal("PaletteFrame"):Hide()
		elseif IsUIFrameShown("LettersFrame") then
            getglobal("LettersFrame"):Hide()
			UIFrameMgr:setCurEditBox(nil);
		elseif IsUIFrameShown("ShopWareInfo") then
			GetInst("UIManager"):Close("ShopWareInfo");
		elseif IsUIFrameShown("Shop") then
			local mvcFrame = GetInst("UIManager"):GetCtrl("Shop");
			mvcFrame:CloseBtnClicked();
		elseif IsUIFrameShown("CreateBackpackFrame") then
			getglobal("CreateBackpackFrame"):Hide()
			UIFrameMgr:setCurEditBox(nil);
		elseif IsUIFrameShown("BattleEndFrame") then
        	--getglobal("SetMenuFrame"):Show();
			--ClientCurGame:setInSetting(true);
			return;
		elseif IsUIFrameShown("CameraFrame") then
            getglobal("CameraFrame"):Hide()
        elseif IsUIFrameShown("InstructionParserFrame") then
        	getglobal("InstructionParserFrame"):Hide()
        	if IsUIFrameShown("MItemTipsFrame") then
        		getglobal("MItemTipsFrame"):Hide()	--隐藏名字框
        	end
        elseif IsUIFrameShown("SignalParserFrame") then
        	SignalParserFrameCloseBtn_OnClick();
        elseif IsUIFrameShown("EncryptFrame") then
        	EncryptFrameCloseBtn_OnClick();
        elseif IsUIFrameShown("ResourceCenterMoveFile") then
        	GetInst("UIManager"):Close("ResourceCenterMoveFile")
        elseif IsUIFrameShown("ResourceCenterSelectFolder") then
        	GetInst("UIManager"):Close("ResourceCenterSelectFolder")
        elseif IsUIFrameShown("ResourceCenter") then
        	GetInst("UIManager"):GetCtrl("ResourceCenter"):OnEscape()
		elseif IsUIFrameShown("SetMenuFrame") then
			getglobal("SetMenuFrame"):Hide()
		  	ClientCurGame:setInSetting(false);
		elseif IsUIFrameShown("ActionLibraryFrame") then
			getglobal("ActionLibraryFrame"):Hide();
			if not CurMainPlayer:isSightMode() then
				CurMainPlayer:setSightMode(true);
			end
		elseif IsUIFrameShown("BookFrame") then
			BookFrameCloseBtn_OnClick();		--关闭书封面
		elseif IsUIFrameShown("ActivityMainFrame") then
			ActivityMainCtrl:AntiActive();
		elseif IsUIFrameShown("ContainerSensorValue") then
			GetInst("UIManager"):GetCtrl("ContainerSensorValue"):CloseBtnClicked(); --关闭感应方块界面
		elseif IsUIFrameShown("TombStone") then
        	GetInst("UIManager"):Close("TombStone")
		else
			if IsInHomeLandMap and IsInHomeLandMap() then
				-- 关闭家园宠物探险相关界面
				if IsUIFrameShown("PetMaterials") then
					GetInst("UIManager"):GetCtrl("PetMaterials"):CloseBtn_OnClick()
					return
				end
				if IsUIFrameShown("PetSelect") then
					GetInst("UIManager"):GetCtrl("PetSelect"):CloseBtn_OnClick()
					return
				end
				if IsUIFrameShown("FoodSelect") then
					GetInst("UIManager"):GetCtrl("FoodSelect"):CloseBtn_OnClick()
					return
				end
				if IsUIFrameShown("PetNest") then
					GetInst("UIManager"):GetCtrl("PetNest"):CloseBtn_OnClick()
					return
				end
				if IsUIFrameShown("PetExplore") then
					GetInst("UIManager"):GetCtrl("PetExplore"):CloseBtn_OnClick()
					return
				end
				if IsUIFrameShown("PetSynthesis") then
					GetInst("UIManager"):GetCtrl("PetSynthesis"):CloseBtn_OnClick()
					return
				end

				-- 关闭家园升级界面
				if IsUIFrameShown("HomeLevel") then
					GetInst("UIManager"):GetCtrl("HomeLevel"):CloseBtn_OnClick()
					return
				end

				-- 关闭家园地图商店界面
				if IsUIFrameShown("HomelandShop") then
					GetInst("UIManager"):GetCtrl("HomelandShop"):CloseBtnClicked()
					return
				end

				--关闭新家园出售界面
				if IsUIFrameShown("HomelandSell") then
					GetInst("UIManager"):GetCtrl("HomelandSell"):CloseBtnClicked()
					return;
				end

				--关闭新家园背包界面
				if IsUIFrameShown("HomelandBackpack") then
					GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackCloseBtn_OnClick()
					return;
				end
				
				--关闭新家园商店界面
				if IsUIFrameShown("MysticalShop") then
					GetInst("UIManager"):GetCtrl("MysticalShop"):CloseBtnClicked();
					return;
				end
				
				--关闭新家园农场商店界面
				if IsUIFrameShown("FarmShop") then
					GetInst("UIManager"):GetCtrl("FarmShop"):CloseBtnClicked();
					return;
				end
				
				--关闭新家园农场解锁界面
				if IsUIFrameShown("FarmlandUnlock") then
					GetInst("UIManager"):GetCtrl("FarmlandUnlock"):CloseBtnClicked();
					return;
				end
				
				-- 关闭房员设置界面
				if IsUIFrameShown("RoomUIFrame") then
					RoomUIFrameCloseBtn_OnClick();
				end

				--关闭新家园灶台界面
				if IsUIFrameShown("HomelandStove") then
					GetInst("UIManager"):GetCtrl("HomelandStove"):HomelandStoveCloseBtn_OnClick();
					return;
				end

				--关闭新家园图鉴界面
				if IsUIFrameShown("HomelandArchive") then
					GetInst("UIManager"):GetCtrl("HomelandArchive"):HomelandArchiveCloseBtn_OnClick();
					return;
				end

				-- 关闭家园地图中家园记录事件界面
				if IsUIFrameShown("HomeEventRecord") then
					GetInst("UIManager"):GetCtrl("HomeEventRecord"):CloseBtn_OnClick()
					return;
				end

				-- 关闭家园聊天界面
				if IsUIFrameShown("HomeLandChat") then
					GetInst("UIManager"):GetCtrl("HomeLandChat"):CloseBtnClicked()
					return
				end

				-- 关闭家园设置界面
				if IsUIFrameShown("HomeLandSysSet") then
					GetInst("UIManager"):GetCtrl("HomeLandSysSet"):CloseBtnClicked()
					return
				end

				-- 关闭系统设置界面
				if getglobal("GameSetFrame"):IsShown() then
					getglobal("GameSetFrame"):Hide()
					return
				end

				--制作
				if IsUIFrameShown("HomeProducer") then
					GetInst("UIManager"):GetCtrl("HomeProducer"):HomeProducerClose_OnClick()
					return
                end
                
                -- 养殖场升级界面
                if IsUIFrameShown("HomelandRankUpgrade") then
					GetInst("UIManager"):GetCtrl("HomelandRankUpgrade"):HomelandRankUpgradeCloseBtn_OnClick()
					return
                end
                
                -- 宠物窝
                if IsUIFrameShown("PetNest") then
					GetInst("UIManager"):GetCtrl("PetNest"):CloseBtn_OnClick()
					return
                end

                -- 宠物探险界面
                if IsUIFrameShown("PetExplore") then
					GetInst("UIManager"):GetCtrl("PetExplore"):CloseBtn_OnClick()
					return
                end

				-- 注意：家园地图中按Esc键显示更多设置面板，家园地图中其他界面的处理一定要放在这条之前处理，否则会有顺序错误
				if getglobal("HomeMainMorePanel"):IsShown() then			
					GetInst("UIManager"):GetCtrl("HomeMain"):CloseMorePanel_OnClick()
					return;
				else
					GetInst("UIManager"):GetCtrl("HomeMain"):MoreSetting_OnClick()
					return;
				end
			end

			if ClientCurGame:isOperateUI() then
				if IsUIFrameShown("RoleFrame") then
					getglobal("RoleFrame"):Hide();
				end

				if IsUIFrameShown("ActorEditFrame") then
					ActorEditFrameCloseBtn_OnClick();
				end
				if IsUIFrameShown("FullyCustomModelSelect") then
					GetInst("UIManager"):GetCtrl("FullyCustomModelSelect"):CloseBtnClicked()
				end
				if IsUIFrameShown("FullyCustomModelEditor") then
					GetInst("UIManager"):GetCtrl("FullyCustomModelEditor"):CloseBtnClicked()
				end
				
				HideAllFrame(nil, false);				
				getglobal("RoleAttrFrame"):Hide();
				getglobal("BackpackFrameMakeFrame"):Hide();
				getglobal("ChooseEnchantFrame"):Hide();
				getglobal("EnchantFrame"):Hide();
				getglobal("CreateRoomFrame"):Hide();
			else
				--如果不是星标模式就退出星标模式
				if not CurMainPlayer:isSightMode() then
					CurMainPlayer:setSightMode(true);
				else
			   		getglobal("SetMenuFrame"):Show();
			   		ClientCurGame:setInSetting(true);
				end
				getglobal("PcGuideKeySightMode"):Hide();
			end
		end
	elseif ClientCurGame:getName() == "MainMenuStage" then
		if IsUIFrameShown("SetMenuFrame") then
			getglobal("SetMenuFrame"):Hide()
		else
			if not IsHideMainMenuFrames() then
				getglobal("SetMenuFrame"):Show()
			end 
		end
	end
end

function AccelKey_Space()
	if ClientCurGame:isInGame() and CurWorld:getOWID() == NewbieWorldId then	--新手引导			
		if getglobal("NoviceStoryFrame"):IsShown() then
			ConinuePlot();
		elseif getglobal("GuideHollowShade"):IsShown()then
			GuideHollowShade_OnClick();
		elseif getglobal("PCInstructionsFrame"):IsShown()then
			PCInstructionsFrameContentCloseBtn_OnClick();
		end
	end
	--新手引导流程优化，指引地图
	if getglobal("LobbyFrameNoviceEnterWorldFrame"):IsShown() then
		NoviceEnterWorldFrame_OnClick()
	end 
end

function AccelKey_Left()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if ClientCurGame:isInGame() and CurWorld:getOWID() == NewbieWorldId then	--新手引导			
		if getglobal("PCInstructionsFrame"):IsShown()then
			PCInstructionsFrameContentLeftBtn_OnClick();
		end
	end
end

function AccelKey_HideUIToggle()
	if getglobal("FullyCustomModelSelect"):IsShown() or getglobal("FullyCustomModelEditor"):IsShown() then
		return
	end

	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	local state = ClientMgr:getGameData("hideui");
	if state==1 then
		state = 0;
	else
		state = 1;
		if getglobal("BattleEndFrame"):IsShown() then
			curBattleState = 1
		elseif getglobal("BattleDeathFrame"):IsShown() then
			curBattleState = 2
		elseif getglobal("BattleEndShadeFrame"):IsShown() then
			curBattleState = 3
		elseif getglobal("DeathFrame"):IsShown() then
			curBattleState = 4
		else
			curBattleState = 0
		end
	end
	ClientMgr:setGameData("hideui", state);
	if state == 1 then
		getglobal("GameSetFrame"):Hide();
		HideAllUI();
	elseif state == 0 then
		for i=1, #(t_UIName) do
			local frame = getglobal(t_UIName[i]);
			frame:Show();
		end
		if IsInHomeLandMap and IsInHomeLandMap() then
			getglobal("GongNengFrame"):Hide();
		end
		getglobal("GameSetFrame"):Hide();
		getglobal("UIHideFrame"):Hide();
		CurMainPlayer:setUIHide(false);
		if CUR_WORLD_MAPID == 1 then
			if not getglobal("InstanceTaskFrame"):IsShown() then
				getglobal("InstanceTaskFrame"):Show();
			end
		end
		if curBattleState == 1 or curBattleState == 3 then
			getglobal("BattleEndFrame"):Show()
		elseif curBattleState == 2 then
			getglobal("BattleDeathFrame"):Show()
		elseif curBattleState == 4 then 
			getglobal("DeathFrame"):Show()
		end
		if MapEditManager:GetIsStartEdit() then 
			getglobal("MapEdit"):Show()
			HideAllFrame("MapEdit", true)
		end 
	end

	ClientMgr:appalyGameSetData();

end

function AccelKey_Right()
	if ClientCurGame:isInGame() and CurWorld:getOWID() == NewbieWorldId then	--新手引导			
		if getglobal("PCInstructionsFrame"):IsShown()then
			PCInstructionsFrameContentRightBtn_OnClick();
		end
	end
end

function AccelKey_Alt()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if getglobal("MItemTipsFrame"):IsShown() then
		if getglobal("MItemTipsFrameAltTitle"):IsShown() then
			getglobal("MItemTipsFrame"):SetClientID(1);
			UpdateMItemTipsFrameInfo();
		else
			getglobal("MItemTipsFrame"):Hide();
		end
	end
end

function AccelKey_Map()
	-- 录制模式 / 家园地图 屏蔽 M 键
	if RecordPkgMgr:isRecordPlaying() or IsInHomeLandMap() then
	   return;
	end
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
    if getglobal("MapFrame"):IsShown() then 
		getglobal("MapFrame"):Hide();
	else
		if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
			return;
		end
		if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
			return;
		end
		CompassOpenMap_OnClick();
	end		
end

function AccelKey_RuleSet()
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
	if IsUIFrameShown("DevTools") then
		local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
		if devToolsCtrl then
			devToolsCtrl:CloseBtnClicked();
		end
	else
		if IsUIFrameShown("GongNengFrameRuleSetGNBtn") then
			GetInst("UIManager"):Open("DevTools")
		end
	end
end


function AccelKey_Number(n)
	if not ClientCurGame:isInGame() then return end

	local worldDesc = AccountManager:getCurWorldDesc();
	if worldDesc and worldDesc.worldtype == 9 then
		--录像存档
		Log("Is Record Map:");
		if n <= 7 then
			if RecordPkgMgr:isEdit() then
				--编辑模式才可用快捷键1-7
				Log("LLDO: AccelKey_Number: n = " .. n);
				if n == 2 then
				   PreviewVideo = true;
				else
				   press_btn("VideoShortcutItem" .. n);
				end
			else
				if n == 1 then
				   press_btn("VideoHandleFramePlayBtn");
				end
			end

			return;
		end
	end

	--工具模式
	if CurWorld and (CurWorld:isGameMakerToolMode()) then
		--1. 回滚按钮显示的时候不让切换
		if getglobal("ToolModeFrameRevertBtn"):IsShown() then
			return;
		end

		--3. 不让切换工具模式的情况:
		if not GetInst("UIManager"):GetCtrl("ToolModeFrame"):CanSwitchToolMode() then
			return;
		end

		if n == 1 then
			press_btn("ToolModeFrameToolFrameArea");
		elseif n == 2 then
			press_btn("ToolModeFrameToolFramePosition");
		elseif n == 3 then
			press_btn("ToolModeFrameToolFrameActor");
		end
		return;
	end
	
	if ClientCurGame:isOperateUI() then
		if CurSelectGridIndex < 0 then return end
		
		srcindex = n-1+ClientBackpack:getShortcutStartIndex()
		if getglobal("CreateBackpackFrame"):IsShown() or (not ResourceCenterNewVersionSwitch and getglobal("MapModelLibFrame"):IsShown()) 
			or (ResourceCenterNewVersionSwitch and HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown()) then
			local itemId = CurSelectGridIndex + 1;
			local itemDef = DefMgr:getItemDef(itemId);
			if itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			CurMainPlayer:setItem(itemId, srcindex);
			if (not ResourceCenterNewVersionSwitch and getglobal("MapModelLibFrame"):IsShown()) or  
			(ResourceCenterNewVersionSwitch and HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown()) then
				statisticsUIInGame(30018, EnterRoomType);
			end
			SwapBlinkBtnName = "CreateBackpackFrameShortcutGrid"..n;
		elseif getglobal("HomelandBackpack"):IsShown() then
			local itemId = CurSelectGridIndex + 1;
			local itemDef = DefMgr:getItemDef(itemId);
			if not itemDef then
				return;
			end

			local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId);
			if hasNum <= 0 then hasNum = 1; end

            CurMainPlayer:setItem(itemId, srcindex, hasNum, curSelectGridSid);
            
            for i=1,MAX_SHORTCUT do
                local ShortcutGrid = "HomelandBackpackShortcutGrid"..i
                local blinkTexture = getglobal(ShortcutGrid.."Check")
                if i ~= n and blinkTexture:IsShown() then 
                    blinkTexture:Hide()
                end
            end        
			SwapBlinkBtnName = "HomelandBackpackShortcutGrid"..n;
		elseif getglobal("RoleFrame"):IsShown() or getglobal("StorageBoxFrame"):IsShown() then
			srcnum = ClientBackpack:getGridNum(srcindex)
		
			if srcnum >0 or ClientBackpack:getGridNum(CurSelectGridIndex) > 0 then
				if srcnum > 0 and IsGridIndexType(CurSelectGridIndex, EQUIP_START_INDEX) and not CanPutEquipItem(srcindex, CurSelectGridIndex) then
					return false
				end
				CurMainPlayer:swapItem(srcindex, CurSelectGridIndex)
			end
			--CurSelectGridIndex = -1;
		end

		if getglobal("MItemTipsFrame"):IsShown() then
			getglobal("MItemTipsFrame"):Hide();
		end
	else
		if CurMainPlayer:isInSpectatorMode() == true then
			if n == 1 then
				SpectatorLastPlayerBtn_OnClick();
			elseif n == 2 then
				SpectatorNextPlayerBtn_OnClick();
			elseif n == 3 and (ClientCurGame:getRuleOptionVal(41) == 2 or CurMainPlayer:getSpectatorMode() == 2)then
				SpectatorSwitchTypeBtn_OnClick();
			end
		else
			if CurMainPlayer:isShapeShift() then
				return
			end
			CurMainPlayer:setCurShortcut(n-1)

			if CurWorld:getOWID() == NewbieWorldId and  n == 1 then
				CheckNoviceGuideProcess();
			end
		end
	end
end

function AccelKey_Num0()
	AccelKey_Number(10)	
end
function AccelKey_Num1()
	AccelKey_Number(1)
end
function AccelKey_Num2()
	AccelKey_Number(2)
end
function AccelKey_Num3()
	AccelKey_Number(3)
end
function AccelKey_Num4()
	AccelKey_Number(4)
end
function AccelKey_Num5()
	AccelKey_Number(5)
end
function AccelKey_Num6()
	AccelKey_Number(6)
end
function AccelKey_Num7()
	AccelKey_Number(7)
end
function AccelKey_Num8()
	AccelKey_Number(8)
end
function AccelKey_Num9()
	AccelKey_Number(9)
end
-- [ 键
function AccelKey_MicSwitch()
	-- 家园地图中屏蔽 [ 键
	if IsInHomeLandMap() then
		return;
	end

	if ClientMgr:getVersionParamInt("GVoiceSDKEnabled", 1) == 1 then

		if GYouMeVoiceMgr:isJoinRoom() then
			GVoiceMicSwitch();
		else
			GVoiceJoinRoomBtn_OnClick();
		end
	end
end
-- ] 键
function AccelKey_SpeakerSwitch()
	-- 家园地图中屏蔽 ] 键
	if IsInHomeLandMap() then
		return;
	end
	if ClientMgr:getVersionParamInt("GVoiceSDKEnabled", 1) == 1 then
		if GYouMeVoiceMgr:isJoinRoom() then
			GVoiceSpeakerSwitch();
		end
	end
end

---- 动态刷新一个xml或者lua文件--------------------------------
---- 这里的改动只会在PC版本下生效
---- 对其他手机版本无影响，对PC版本也是安全的



g_fresh_file = {};        -- 放到了 ui/accelkeysF12.toc 文件中

g_fresh_time = 0;

function AccelKey_F12()
	refresh_xml_or_lua();
end



--按F11切换全屏
function AccelKey_F11()
	if isEducationalVersion then--for minicode
		return
	end
	
	if ClientMgr:isFullscreen() then
		getglobal("QQGameLogoFrame"):Hide();
		ClientMgr:setFullscreen(false);
	else
		if isQQGamePc() then
			getglobal("QQGameLogoFrame"):Show();
		end
		ClientMgr:setFullscreen(true);
	end
end

function AccelKey_KeyDescription()

end

--新手引导帮助/键位图
function AccelKey_F1()
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	if CurWorld == nil then
		if getglobal("KeyDescriptionFrame"):IsShown() then
			getglobal("KeyDescriptionFrame"):Hide();
		else
			getglobal("KeyDescriptionFrame"):Show();
		end
	else
		if CurWorld:getOWID() == NewbieWorldId then
			--统计
			-- statisticsGameEvent(901, '%s', 'F3_NoviceGuideOnClick',"save",true);

			if getglobal("PCInstructionsFrameContent"):IsShown() then
				PCInstructionsFrameContentCloseBtn_OnClick();
			else
				getglobal("PCInstructionsFrameContent"):Show();
			end
		else
			if getglobal("KeyDescriptionFrame"):IsShown() then
				getglobal("KeyDescriptionFrame"):Hide();
			else
				getglobal("KeyDescriptionFrame"):Show();
			end
		end
	end
	
end

--开始/停止录像
function AccelKey_F2()
	Log("AccelKey_F2:");
	if getglobal("GongNengFrameStartRecordBtn"):IsShown() then
		local worldDesc = AccountManager:getCurWorldDesc();
		if worldDesc and worldDesc.worldtype ~= 9 then
			--非录像存档
			GongNengFrameVideoRecordBtn_OnClick();
		end
	end
end

--进入工具模式; 退出工具模式
function AccelKey_F3()
	Log("AccelKey_F3:");
    if ClientCurGame:isInGame() then
        --家园屏蔽工具模式
        if IsInHomeLandMap() then
            return
        end

		if CurWorld then
			if not getglobal("ToolModeFrameToolModeBtn"):IsShown() then
				print("111:");
				return;
			end

			if IsUIFrameShown("ToolModeFrame") and not IsUIFrameShown("DeveloperResourceLib") then
				press_btn("ToolModeFrameToolModeBtn");
			end
		end
	end
end

function AccelKey_PlayerList()
--	MultiPlayerInfoSwitch_OnClick();
end

function AccelKey_Store()
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	Log("LLLOG: AccelKey_Store:");
	GongNengFrameStoreGNBtn_OnClick();
end

function HideDevTools()
	if IsUIFrameShown("DevTools") then
		local devToolsCtrl = GetInst("UIManager"):GetCtrl("DevTools")
		if devToolsCtrl then
			devToolsCtrl:CloseBtnClicked();
		end
	end
end

function AccelKey_StoreSkin()
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	Log("LLLOG: AccelKey_StoreSkin: O : Skin: 皮肤");
	HideDevTools()
	ShopJumpTabView(2)
	AccelKey_JumpFromResourceCenter()
end

function AccelKey_StoreInventory()
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	Log("LLLOG: AccelKey_StoreInventory: I : Stash: 仓库");
	HideDevTools()
	ShopJumpTabView(8)
	AccelKey_JumpFromResourceCenter()
end

function AccelKey_StoreChargeMoney()
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	Log("LLLOG: AccelKey_StoreChargeMoney: P : Buy MiniBean: 迷你币");
	HideDevTools()
	--GongNengFrameStoreGNBtn_OnClick();
	ShopJumpTabView(7)
	AccelKey_JumpFromResourceCenter()
end

function AccelKey_JumpFromResourceCenter()
	if HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown() then
		GetInst("UIManager"):Close("ResourceCenter")
	end 
	if IsUIFrameShown("ResourceShop") then
		local mvcFrame = GetInst("UIManager"):GetCtrl("ResourceShop");
		mvcFrame:CloseBtnClicked();
		return 
	end
end

function AccelKey_Friends()
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
	-- if not getglobal("NewRuleSetFrame"):IsShown() and not getglobal("MyModsEditorFrame"):IsShown() then
	if not IsUIFrameShown("DevTools") and not IsUIFrameShown("MapRuleStartSettingScreenShotFrame") and not IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		local bShow = false
		if UseNewModsLib then
			bShow = getglobal("ModsLib"):IsShown()
		else
			bShow = getglobal("MyModsEditorFrame"):IsShown()
		end
		if bShow then return end
		
		if getglobal("RoomUIFrame"):IsShown() then
				getglobal("RoomUIFrame"):Hide();
		elseif getglobal("FriendUIFrame"):IsShown() then 
			getglobal("FriendUIFrame"):Hide();
		elseif getglobal("FriendFrame"):IsShown() then
			--LLTODO:关闭好友界面
			getglobal("FriendFrame"):Hide();
		else
			InteractiveBtn_OnClick();
		end
	end 
end

function AccelKey_Mount()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end

    AccRideCallBtn_OnClick();
end

function AccelKey_Battle()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	if getglobal("BattleBtn"):IsShown() then
		if getglobal("BattleFrame"):IsShown() then
			getglobal("BattleFrame"):Hide();
		else
			getglobal("BattleFrame"):Show();
		end
	end
end

function AccelKey_BuffStatus()
	if RecordPkgMgr:isRecordPlaying() then
	   return;
	end
	local num = MainPlayerAttrib:getBuffNum();
	local showNum = 0;
	for i=1, num do
		local info = MainPlayerAttrib:getBuffInfo(i-1);
		--装备的buff不显示
		if info and info.def and info.def.BuffType == 1 then
			showNum = showNum + 1;
		end
	end

	if showNum > 0 then
		local BuffFrame = getglobal("BuffFrame")
		if BuffFrame:IsShown() then
			BuffFrame:Hide();
		else
			BuffFrame:Show();
		end
	end
end

function AccelKey_Achievement()
	if  PlayAdventureNoteBtnCanShow() then 
		AdventureNoteBtn_OnClick();
	end

	if PlayAchievementBtnCanShow() then
		PlayAchievementBtn_OnClick();
	end
end

function AccelKey_ModelLib()
	if IsInHomeLandMap and IsInHomeLandMap() then
		return --家园中不显示
	end

	if CurWorld and not CurWorld:isGodMode() then
		return;
	end
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("DeveloperModeSet") then
		return;
	end
	if ResourceCenterNewVersionSwitch then
		GetInst("ResourceDataManager"):SetIsFromLobby(ResourceCenterOpenFrom.FromMap)
		if HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown() then
			GetInst("UIManager"):Close("ResourceCenter")
		else
			statisticsGameEventNew(1112, 3);
			GetInst("UIManager"):Open("ResourceCenter",{UpdateView=true})
		end
	else
		if getglobal("MapModelLibFrame"):IsShown() then
			getglobal("MapModelLibFrame"):Hide();
		else
			getglobal("MapModelLibFrame"):Show();
		end
	end
end


g_loaded_list = {}
--检查一个xml文件是否已经加载
function checkLoadOnce( xml_file_name )
	if 	g_loaded_list[xml_file_name] then
		--已经加载
	else
		gFunc_reloadXML( xml_file_name );
		g_loaded_list[xml_file_name] = 1;
	end		
end


function refresh_xml_or_lua()
	Log( "call refresh_xml_or_lua" );


	g_fresh_file = {};
	
	local file = io.open("res/ui/accelkeysF12.toc", "r");
    assert(file);
	for line in file:lines() do
    	Log(line);
    	--Log( string.sub(line,1,2) );
    	
    	if  string.sub(line,1,2) == "--" then
    		--是注释
    	elseif  string.find( line, ".xml") == nil and  string.find( line, ".lua") == nil then
			--非xml和lua
    	else
    	    table.insert( g_fresh_file, line );
    	end
    	
	end
	file:close();


	if g_fresh_file and #g_fresh_file>0 then
		--(1)重新加载一个XML文件，和其包含的lua文件			
		for i=1, #g_fresh_file do
			if  string.find(g_fresh_file[i], "luascript/survivegameconfig.lua") then
				Log( "reload lua file=" .. g_fresh_file[i] );
				gFunc_reloadLUA( g_fresh_file[i] );
				ApplySurviveGameConfig();
			elseif  string.find(g_fresh_file[i], ".lua") then
				Log( "reload lua file=" .. g_fresh_file[i] );
				gFunc_reloadLUA( g_fresh_file[i] );
			else
				Log( "reload xml file=" .. g_fresh_file[i] );
				gFunc_reloadXML( g_fresh_file[i] );
			end
		end
	end



	--(2)重新加载一个lua文件，几乎不会被用到
	--gFunc_reloadLUA( "ui/mobile/xxxxx.lua" );	
	--RuleFrame_OnLoad();
	--RuleOptionFrame_OnLoad();
	
	
	--(3)加载TOC，重加载所有的xml和lua，非常慢，也容易出错，不推荐
	--gFunc_reloadGameUI();
	--getglobal("LoginScreenFrame"):Hide();			
end


-- 每秒自动加载
function auto_refresh_xml( file_name )
	g_fresh_file = file_name;
	if ( os.time() > g_fresh_time ) then
		g_fresh_time = os.time()
		gFunc_reloadXML( g_fresh_file );
	end
end



function AccelKey_CtrlNum1()
	AccelKey_CtrlNumber(1);
end
function AccelKey_CtrlNum2()
	AccelKey_CtrlNumber(2);
end
function AccelKey_CtrlNum3()
	AccelKey_CtrlNumber(3);
end
function AccelKey_CtrlNum4()
	AccelKey_CtrlNumber(4);
end
function AccelKey_CtrlNum5()
	AccelKey_CtrlNumber(5);
end
function AccelKey_CtrlNum6()
	AccelKey_CtrlNumber(6);
end
function AccelKey_CtrlNum7()
	AccelKey_CtrlNumber(7);
end
function AccelKey_CtrlNum8()
	AccelKey_CtrlNumber(8);
end

function AccelKey_CtrlNumber(n)
	print("ctrl+",n)
	PlayActionExpression(n)
end

function AccelKey_MenuNumber(n)
	n = n - 1
	if n == 0 then 
		n = 10
	end 
	SendPhraseBtnClicked(n)
end

--按键N
function AccelKey_N()
	threadpool:work(function ()
		threadpool:wait(0.1) --需要等待0.1s，不然线程报错问题
		--地图内购买弹窗的广告按钮
		if IsUIFrameShown("TopPurchaseInMapADBtn") then
			GetInst("UIManager"):GetCtrl("TopPurchaseInMap"):ADBtnClicked()
		end

		--地图内购买弹窗的迷你点按钮
		if IsUIFrameShown("TopPurchaseInMapMiniPointBtn") then
			GetInst("UIManager"):GetCtrl("TopPurchaseInMap"):MiniPointBtnClicked()
		end
	end)

end

--按键Y
function AccelKey_Y()
	if IsUIFrameShown("TriggerAdInMap") then
		GetInst("UIManager"):GetCtrl("TriggerAdInMap"):OkBtnClicked()
		return
	end
	threadpool:work(function ()
		threadpool:wait(0.1) --需要等待0.1s，不然线程报错问题
		--地图内购买弹窗的购买按钮
		if IsUIFrameShown("TopPurchaseInMapBuyBtn") then
			GetInst("UIManager"):GetCtrl("TopPurchaseInMap"):BuyBtnClicked()
		end
	end)
end

function AccelKey_X()
	--展开动作栏
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	CharacterActionBtn_OnClick();
	if getglobal("CharacterActionFrame"):IsShown() then
		CurMainPlayer:setSightMode(false);
	else
		CurMainPlayer:setSightMode(true);
	end
end

function AccelKey_R_LivingTool()
	if IsUIFrameShown("ToolModeFrame") then
		print("elmer_58585858")
		GetInst("UIManager"):GetCtrl("ToolModeFrame"):ActorCreateClick()
	end
end

function AccelKey_Z()
	--变形按钮
	print("AccelKey_Z")
	if ClientCurGame:isInGame() then
		AccRideChangeBtn_OnClick()
	end
end

function AccelKey_CtrlR()
	if ClientCurGame and ClientCurGame.getMainPlayer then
		ClientCurGame:getMainPlayer():teleportHome()
	end
end

function AccelKey_ScreenShotFrameFilter()
	if IsUIFrameShown("MapRuleStartSettingScreenShotFrame") then
		return true;
	end
	if IsUIFrameShown("ModslibPkgEditorScreenShotFrame") then
		return;
	end
	return false;
end

-- 开发者悬浮窗快捷键
function AccelKey_DeveloperModeSet()
	if IsInHomeLandMap and IsInHomeLandMap() then
		return
	end
	if ClientCurGame and ClientCurGame:isInGame() and CurWorld and CurWorld:isGameMakerMode() and AccountManager:getMultiPlayer() == 0 then
		local uiName = "DeveloperModeSet"
		if IsUIFrameShown(uiName) then
			local DeveloperModeSetCtrl = GetInst("UIManager"):GetCtrl(uiName)
			if DeveloperModeSetCtrl and DeveloperModeSetCtrl.CloseBtnOnClicked then
				DeveloperModeSetCtrl:CloseBtnOnClicked()
			end
		else
			-- 关闭以下界面 -------
			-- 编辑模式下的商店
			if IsUIFrameShown("DeveloperStoreMapPurchaseFrame") then
				DeveloperStoreMapPurchaseFrameCloseBtn_OnClick()
			end
			-- 玩法模式下的商店
			if IsUIFrameShown("DeveloperStoreSkuFrame") then
				DeveloperStoreSkuFrameCloseBtn_OnClick()
			end
			-- 脚本,触发器
			if IsUIFrameShown("DevTools") then
				local ctrl = GetInst("UIManager"):GetCtrl("DevTools")
				if ctrl and ctrl.CloseBtnClicked then
					ctrl:CloseBtnClicked()
				end
			end
			-- 资源中心
			if ResourceCenterNewVersionSwitch then
				if HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown() then
					GetInst("UIManager"):Close("ResourceCenter")
				end
			else
				if getglobal("MapModelLibFrame"):IsShown() then
					getglobal("MapModelLibFrame"):Hide();
				end
			end
			-- 插件包
			if UseNewModsLib then
				if IsUIFrameShown("ModsLib") then
					GetInst("UIManager"):GetCtrl("ModsLib"):CloseBtnClicked()
				end
			else
				if IsUIFrameShown("MyModsEditorFrame") then
					MyModsEditorFrameCloseBtn_OnClick();
				end
			end
			-- 关闭对象库
			if IsUIFrameShown("ToolObjLib") then
				press_btn("ToolObjLibBodyCloseBtn");
			end

			GetInst("UIManager"):Open(uiName)
		end
	end
end