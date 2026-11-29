
MAX_SHORTCUT = 8
ShortCut_SelectedIndex = -1
CurPlayerExpVal = 0;
ShowBallOperateTipsTime = 0;

local BattleCoundBlinkingTime = 0;
local BossHpShown = 0;
local GVoiceSpeechUsageBeginTime = 0;--计算GVoice语音使用时长，53001打点上报使用
local GetMuteFlag = 0;    --获取禁言数据标识
-- 组合变形cd
local lastTimeCombineTransform = 0
----------------------------------------------------UIHideFrame---------------------------------------------------
t_UIName = { "PlayMainFrame", "GongNengFrame",}

function Playmain_ShowFlyBtn()
	print("Playmain_ShowFlyBtn:");
	local flybtn = getglobal("PlayMainFrameFly");
	-- local upbtn = getglobal("PlayMainFrameFlyUp");

	flybtn:Show();
	flybtn:SetPoint("top", "PlayMainFrameFlyUp", "bottom", 0, 0);
end

function UIHideFrame_OnLoad()
	-- this:setUpdateTime(0.05);
end

function UIHideFrame_OnShow()
	-- getglobal("UIHideFrameTex"):SetBlendAlpha(1);
	if SdkManager:isShareEnabled() then  														-- and not IsOverseasVer()
		getglobal("UIHideFrameScreenshotBtn"):Show();
	else
		getglobal("UIHideFrameScreenshotBtn"):Hide();
	end

	if ClientMgr:isPC() then
		getglobal("UIHideFrameScreenshotBtn"):Hide();
		getglobal("UIHideFrameExitBtn"):Hide();
	end
end

function UIHideFrame_OnClick()
	-- if getglobal("UIHideFrameTex"):GetBlendAlpha() <= 0.1 then
	-- 	getglobal("UIHideFrameTex"):SetBlendAlpha(1);
	-- else
		-- for i=1, #(t_UIName) do
		-- 	local frame = getglobal(t_UIName[i]);
		-- 	frame:Show();
		-- end
		-- getglobal("UIHideFrame"):Hide();
		-- CurMainPlayer:setUIHide(false);
		-- if CUR_WORLD_MAPID > 0 then
		-- 	if not getglobal("InstanceTaskFrame"):IsShown() then
		-- 		getglobal("InstanceTaskFrame"):Show();
		-- 	end
		-- end
		-- ClientMgr:setGameData("hideui", 0);
		-- ClientMgr:appalyGameSetData();
	-- end
end

function UIHideFrame_OnUpdate()
	-- local UIHideFrameTex = getglobal("UIHideFrameTex")
	-- if UIHideFrameTex:GetBlendAlpha() > 0.1 then
	-- 	local alpha = UIHideFrameTex:GetBlendAlpha() - 0.05;
	-- 	if alpha < 0.1 then
	-- 		alpha = 0.1;
	-- 	end
	-- --	UIHideFrameTex:SetBlendAlpha(alpha);
	-- 	local cVal = alpha*255;
	-- 	UIHideFrameTex:SetColor(cVal, cVal, cVal, cVal);
	-- end
end

function UnhideAllUI()
	ClientMgr:setGameData("hideui", 0);
	ClientMgr:appalyGameSetData();

	for i=1, #(t_UIName) do
		local frame = getglobal(t_UIName[i]);
		frame:Show();
	end
	getglobal("UIHideFrame"):Hide();
	CurMainPlayer:setUIHide(false);

	if CUR_WORLD_MAPID == 1 then
		if not getglobal("InstanceTaskFrame"):IsShown() then
			getglobal("InstanceTaskFrame"):Show();
		end
	end

	if CUR_WORLD_MAPID > 0 then
		if BossHpShown == 1 and (not getglobal("BossHpFrame"):IsShown()) then
			getglobal("BossHpFrame"):Show();
			BossHpShown = 0;
		end
	end

	if IsInHomeLandMap and IsInHomeLandMap() then
		ShowHomeMainUI()
		getglobal("GongNengFrame"):Hide()
	end
end

function UIHideFrameExitBtn_OnClick()
	UnhideAllUI();
end

function SetGunMagazine(currentCount, maxCount)
	if currentCount == -1 then
		getglobal("GunMagazine"):Hide()
        getglobal("ColoreSelectedFrame"):Hide()
		getglobal("SetSightingTelescopeBtn"):Hide()
	else
        local tips = getglobal("GunMagazineTips")
        local background = getglobal("GunMagazineBackground")

        if CurMainPlayer:getCurToolID() == ITEM_COLORED_GUN or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG_SMALL then

            local selection = getglobal("ColoreSelected")

            if CurMainPlayer:getSelectedColor() == -1 then
                tips:SetTextColor(255,255,255)
                selection:SetColor(255,255,255)
                selection:SetTexUV("icon_colour_c.png")
            else
                local r,g,b
                b = CurMainPlayer:getSelectedColor() % 256
                g = ((CurMainPlayer:getSelectedColor())/256) % 256
                r = ((CurMainPlayer:getSelectedColor())/(256*256)) % 256

                tips:SetTextColor(r,g,b)
                selection:SetColor(r,g,b)
                selection:SetTexUV("icon_colour.png")
            end

            getglobal("ColoreSelectedFrame"):Show()
		    background:SetTexUV("icon_colour.png")
            tips:SetText(GetS(6034))
        else
            getglobal("ColoreSelectedFrame"):Hide()
		    background:SetTexUV("icon_bullet.png")
            tips:SetTextColor(255,255,255)
		    tips:SetText(currentCount.."/"..maxCount)
        end

		getglobal("GunMagazine"):Show()
	end

end

function UIHideFrameScreenshotBtn_OnClick()
	local id = CurWorld:getOWID();
	StartShareOnScreenshot('map', id);
end

----------------------------------------------------SurvivalGameNovice------------------------------------------------
--新手引导游戏内遮罩层点击事件处理
function SurvivalGameNovice_OnClick()
	if not NoviceClickSwitch then return end

	if not AccountManager:getNoviceGuideState("welcome") then
		getglobal("GuideTipsFrame"):Hide();
		AccountManager:setNoviceGuideState("welcome", true);
		AccountManager:setCurNoviceGuideTask(2);
		ShowCurNoviceGuideTask();
		this:Hide();
	end

end
-------------------------------------------------ExtremityTipsFrame------------------------------
function ExtremityTipsFrame_OnShow()
	HideAllFrame("ExtremityTipsFrame", false);

	local descRich = getglobal("ExtremityTipsFrameDesc");
	if (CurWorld:getCurMapID() == 2)  then  --太空世界系统弹框设置
		descRich:SetText(GetS(20207), 216, 187, 142);
		getglobal("ExtremityTipsFrameTitle"):SetText(GetS(20206));
		getglobal("ExtremityTipsFrameFightIcon"):SetTexUV("xtc_icon06");
		getglobal("ExtremityTipsFrameNotice"):Hide()
	else
		getglobal("ExtremityTipsFrameFightIcon"):SetTexUV("xtc_icon01");
		getglobal("ExtremityTipsFrameTitle"):SetText(GetS(3180));
		getglobal("ExtremityTipsFrameNotice"):Hide()
	--	descRich:SetPoint("TOPLEFT", "ExtremityTipsFrameBkg", "TOPLEFT", 174, 58);
		descRich:SetText(GetS(3182), 216, 187, 142);
	end

	if not getglobal("ExtremityTipsFrame"):IsReshow() and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true);
	end
end

function ExtremityTipsFrame_OnHide()
--	HideAllFrame("ExtremityTipsFrame", false);

	if not getglobal("ExtremityTipsFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function ExtremityTipsFrame_OnClick()
	getglobal("ExtremityTipsFrame"):Hide();
end

function newTotemMsgbox(x, y, z, mapid)
	local totempos = {x = x, y= y, z =z, mapid=mapid};
	MessageBox(5, GetS(9002), function(btn, totempos)
		if btn == 'left' then
			WorldMgr:addTotemPoint(totempos.x, totempos.y, totempos.z, totempos.mapid);
		end
	end, totempos);
end
----------------------------------------------------PlayMainFrame-----------------------------------------------------
t_allFrame =  {
		"CreateBackpackFrame",
		"AdventureNoteFrame",
		"StorageBoxFrame",
		"FurnaceFrame",
		"FurnaceOxyFrame",
		"RepairFrame",
		"CraftingTableFrame",
		"AchievementFrame",
		"DeathFrame",
		"BuffFrame",
		"EnchantFrame",
		"IntroduceFrame",
		"MonumentFrame",
		"MapFrame",
		"NpcTradeFrame",
		"StarConvertFrame",
		"ExtremityDeathFrame",
		"ExtremityTipsFrame",
		"ArchiveGradeFrame",
		"RideFrame",
		"BattleDeathFrame",
		"BattleFrame",
		"BattleEndShadeFrame",
		"BattleEndFrame",
		"AccRideCallFrame",
		"FeedBackFrame",
		"DevTools",
		"RoleAttrFrame",
		"RoomUIFrame",
		"FriendUIFrame",
		"GameSetFrame",
		"ActivityFrame",
		"AdvertFrame",
		"MarketActivityFrame",
		"FeedBackFrame",
		"MessageBoxFrame",
		"KeyDescriptionFrame",
		"StarConvertFrame",
		"OutGameConfirmFrame",
		"ScreenEffectFrame",
		"InstructionParserFrame",
		"SignalParserFrame",
		"NpcDialogueFrame",
		"BlueprintFrame",
		"ActionLibraryFrame",
		"CharacterActionFrame",
		"MeasureDistanceFrame",
		"NpcTaskFrame",
		"DeveloperStoreSkuFrame",
		"DeveloperStoreMapPurchaseFrame",
		"BluePrintDrawingFrame",
		"CustomModelFrame",
		"MapModelLibFrame", --ResourceCenterNewVersionSwitch
		"CreateMonsterFrame",
		"ChooseOrganismFrame",
		"TransferFrame",
		"ChooseTransferDestinationFrame",
		"GameSignEditFrame",
		"NpcShopFrame",
		"VehicleEditFrame",
		"ActorEditSelectModelFrame",
		"ActorEditFrame",
		"GiftPackFrame",
		"VehicleActioner",
		"FullyCustomModelSelect",
		"FullyCustomModelEditor",
		"scriptprint",
		"ToolModeFrame",
		"MapEdit",
		"DeveloperRuntimeInfo",
		"PackingCM",
		"PackingCMAjust",
		"PackingCMCreate",
		"ResourceCenter",
		"ResourceCenterMoveFile",
		"ResourceCenterSelectFolder",
		"ResourceCenterAddFolder",
		"ResourceShopPluginSelect",
		"ResourceShopKindSelect",
		"ResourceShop",
		"HomeMain",
		"AltarAwardsEdit",
		"TopPurchaseInMap",
		"TriggerAdInMap",
	}

local t_DeathFrames = {
			"DeathFrame", "ExtremityDeathFrame", "BattleDeathFrame",
			}

function HideAllFrame(frameName, isHideMain)
	local isDead = false;
	local isDeadFrame = false;
	for i=1, #(t_DeathFrames) do
		if not isDead and getglobal(t_DeathFrames[i]):IsShown() then
			isDead = true;
		end

		if not isDeadFrame and frameName == t_DeathFrames[i] then
			isDeadFrame = true;
		end
	end
	if isDead then
		if not isDeadFrame and frameName ~= nil then
			getglobal(frameName):Hide();
			return;
		end
		--[[
		if getglobal("SetMenuFrame"):IsShown() then
			getglobal("SetMenuFrame"):Hide();
			ClientCurGame:setInSetting(false);
		else

			getglobal("SetMenuFrame"):Show();
			ClientCurGame:setInSetting(true);
		end
		]]
	end

	local needHide = function(hideFrameName)
		local ignoreCfg = {
			["AccRideCallFrame"] = {"ToolModeFrame",};	--打开坐骑页面的时候不用隐藏'工具模式'页面
		};

		local list = ignoreCfg[frameName];
		if list then
			for i = 1, #list do
				if hideFrameName == list[i] then
					--忽略, 不用隐藏
					return false;
				end
			end
		end

		return true;
	end

	for i=1, #(t_allFrame) do
		if t_allFrame[i] ~= frameName then
			if needHide(t_allFrame[i]) then
				local frame = getglobal(t_allFrame[i]);
				if frame and frame:IsShown() then
					local mvcFrame = GetInst("UIManager"):GetCtrl(t_allFrame[i]);
					if mvcFrame then
						if mvcFrame.CloseBtnClicked then
							print("kekeke mvc CloseBtnClicked");
							mvcFrame:CloseBtnClicked();
						else
							GetInst("UIManager"):Close(t_allFrame[i]); --更一般的关闭
						end
					else
						frame:Hide();
					end
				end
			end
		end
	end

	if isHideMain then
		getglobal("GongNengFrame"):Hide();
		PlayMainFrameUIHide();
		--ClientCurGame:showOperateUI(false);
	end
end

function ShowMainFrame()
	if ClientMgr:getGameData("hideui") == 1 then return end

	if IsInHomeLandMap and IsInHomeLandMap() then
		ShowHomeMainUI()
		getglobal("GongNengFrame"):Hide();
	else
		getglobal("GongNengFrame"):Show();
	end
	PlayMainFrameUIShow();
end

function HideAllUI()
	for i=1, #(t_UIName) do
		local frame = getglobal(t_UIName[i]);
		if frame and frame:IsShown() then
			frame:Hide();
		end
	end
	for i=1, #(t_allFrame) do
		local frame = getglobal(t_allFrame[i]);
		if frame and frame:IsShown() then
			local mvcFrame = GetInst("UIManager"):GetCtrl(t_allFrame[i]);
			if mvcFrame then
				if mvcFrame.CloseBtnClicked then
					print("kekeke mvc CloseBtnClicked");
					mvcFrame:CloseBtnClicked();
				else
					GetInst("UIManager"):Close(t_allFrame[i]); --更一般的关闭
				end
			else
				frame:Hide();
			end
			
			-- frame:Hide();
		end
	end

	if CUR_WORLD_MAPID > 0 then
		if IsUIFrameShown("InstanceTaskFrame") then
			getglobal("InstanceTaskFrame"):Hide();
		end

		if IsUIFrameShown("BossHpFrame") then
			getglobal("BossHpFrame"):Hide();
			BossHpShown = 1;
		end

		if IsUIFrameShown("PlotFrame") then
			getglobal("PlotFrame"):Hide();
		end
	end
	CurMainPlayer:setUIHide(true);
	if getglobal("UIHideFrame") then 
		getglobal("UIHideFrame"):Show();
	end 
end
-----------------------------------------------------OpenGame----------------------------------------------------------
local NeedOpenMakerRunGame = false;
function OpenGameCloseBtn_OnClick()
	getglobal("OpenGame"):Hide();
	NeedOpenMakerRunGame = false;
end

function OpenGameOkBtnBtn_OnClick()
	ClientCurGame:hostStartGame();
	getglobal("OpenGame"):Hide();
	NeedOpenMakerRunGame = false;
end

function OpenGame_OnLoad()
	this:RegisterEvent("GIE_WAITHOST_STARTGAME")
	this:RegisterEvent("GIE_CLOSE_HOST_STARTGAME")
end

function OpenGame_OnEvent()
	if arg1 == "GIE_WAITHOST_STARTGAME" and IsRoomOwner() then
		NeedOpenMakerRunGame = true;
		getglobal("OpenGame"):Show();
	elseif arg1 == "GIE_CLOSE_HOST_STARTGAME" and IsRoomOwner() then
		NeedOpenMakerRunGame = false;
		getglobal("OpenGame"):Hide();
	end
end

function OpenGame_OnHide()
	if not getglobal("OpenGame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function OpenGame_OnShow()
	if not getglobal("OpenGame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
end

-------------------------------------------------RocketUIFrame---------------------------------------------
local RocketInSpace = false;
function RocketUIFrameChange(isshow, posy)
	if isshow then
		if not getglobal("RocketUIFrame"):IsShown() then
			getglobal("RocketUIFrame"):Show();
		end

		if getglobal("MapFrame"):IsShown() then
			getglobal("RocketUIFrameLeft"):Hide();
		else
			getglobal("RocketUIFrameLeft"):Show();
		end

		if posy >= 25600 then
			posy = 25600;
			if not RocketInSpace then
				RocketInSpace = true;
				getglobal("RocketUIFrameMask"):Show();
				getglobal("RocketUIFrameMask"):SetBlendAlpha(0);
			end
		else
			if RocketInSpace then
				RocketInSpace = false;
			end
			getglobal("RocketUIFrameMask"):Hide();
		end

		local offsetY = math.ceil(posy/25600*190);
		getglobal("RocketUIFrameLeftIcon"):SetPoint("bottom", "RocketUIFrameLeftBkg", "bottom", 0, -3-offsetY);
	else
		getglobal("RocketUIFrame"):Hide();
		getglobal("CompassBirthplace"):Hide();
		RocketInSpace = false;
	end
end

function RocketUIFrame_OnUpdate()
	if RocketInSpace then
		local alpha = getglobal("RocketUIFrameMask"):GetBlendAlpha() + 1/60;
		--print("kekeke RocketUIFrame_OnUpdate alpha", alpha);
		if alpha >= 1 then
			alpha = 1;
			RocketInSpace = false;
			getglobal("RocketUIFrameMask"):Hide();
			if CurMainPlayer then
				local rocket = CurMainPlayer:getRidingRocket();
				if rocket then
					local targetMapId = CurMainPlayer:getCurWorldMapId() == 0 and 2 or 0;
					if targetMapId == 2 then
						getglobal("CompassBirthplace"):Hide();
					else
						getglobal("CompassBirthplace"):Show();
					end
					rocket:teleportMap(targetMapId);
				end
			end
		end

		ClientMgr:setMusicVolume(1-alpha);
		getglobal("RocketUIFrameMask"):SetBlendAlpha(alpha);
	end
end

--------------------------------------------------PlayShortcut-----------------------------------------

function PlayShortcut_OnLoad()
	this:RegisterEvent("GE_BACKPACK_CHANGE");
	this:RegisterEvent("GE_SHORTCUT_SELECTED");
	this:setUpdateTime(0.1);
    for i=1,MAX_SHORTCUT do
		local ShortcutBtn = getglobal("ToolShortcut"..i);
		local ShortcutIcon = getglobal("ToolShortcut"..i.."Icon")
		if ClientMgr:isMobile() then
			ShortcutBtn:SetPoint("left", "PlayShortcut", "left", (i-1)*80+85, -2);
			ShortcutBtn:SetSize(80,80);
			ShortcutIcon:SetSize(68,68);
		else
			ShortcutBtn:SetPoint("left", "PlayShortcut", "left", (i-1)*57+63, -2);
			ShortcutBtn:SetSize(57,57)
		end

		-- ShortcutIcon:SetSize(0.935,0.935)
		local numFont = getglobal("ToolShortcut"..i.."Num");
		local numFontBG = getglobal("ToolShortcut"..i.."TagBkg");
		if ClientMgr:isPC() then
			numFont:Show();
			numFontBG:Show();
		else
			numFont:Hide();
			numFontBG:Hide();
		end
	end
end

ShortCutNoviceShow 	= false;
ShortCutOffset 		= 0;
function PlayShortcut_OnUpdate()
	if getglobal("PlayShortcut"):IsShown() and ShortCutNoviceShow then
		ShortCutOffset = ShortCutOffset + 25;
		if ShortCutOffset > 100 then
			ShortCutOffset = 100;
			ShortCutNoviceShow = false;
		end
		getglobal("PlayShortcut"):SetPoint("bottom", "PlayMainFrame", "bottom", 0, 100-ShortCutOffset);
	end

	--skill cd
	for i=1, MAX_SHORTCUT do
		local cdBkg = getglobal("ToolShortcut"..i.."CoolingBkg");
		local cdPrecent = getglobal("ToolShortcut"..i.."CoolingPercent");

		local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1;
		local itemId = ClientBackpack:getGridItem(grid_index);
		local cd = 0;
		if CurMainPlayer ~= nil then 
			 cd = CurMainPlayer:getSkillCD(itemId);
		end 
		if cd > 0 then
			cdBkg:Show();
			local totaltime = CurMainPlayer:getTotalSkillCD(itemId);
			if totaltime > 0 then
				local pro = cd/totaltime;

				local size = 85;
				if ClientMgr:isPC() then
					size = 60;
				end

				if pro > 1.0 then
					pro = 1.0;
				end
				cdBkg:SetSize(size*0.82, size*pro*0.82);
				cdPrecent:SetText(string.format("%.1f",cd));
			end
		else
			cdBkg:Hide();
			cdPrecent:SetText("");
		end
	end
end

function ShortCutFrame_UpdateOneGrid(grid_index)
	local n = grid_index+1;
	if grid_index >= ClientBackpack:getShortcutStartIndex() then
		n = n - ClientBackpack:getShortcutStartIndex()
	end

	local ShortcutBtn = getglobal("ToolShortcut"..n);
	local ShortcutIcon = getglobal("ToolShortcut"..n.."Icon");
	local ShortcutNum = getglobal("ToolShortcut"..n.."Count");
	local ShortDurBkg = getglobal("ToolShortcut"..n.."DurBkg");
	local ShortDur = getglobal("ToolShortcut"..n.."Duration");

	--家园特殊处理
	local maxDuration = 0
	if IsInHomeLandMap and IsInHomeLandMap() then
		local itemId = ClientBackpack:getGridItem(grid_index)
		local itemSid = ClientBackpack:getGridSidStr(grid_index)
		if itemId > 0 then
			local itemData = GetInst("HomeLandDataManager"):GetBackpackItemByItemIdAndSid(itemId, itemSid) or {}
			local extData = itemData.goods_extend
			if extData and extData.max_durability_value and extData.now_durability_value then
				maxDuration = extData.max_durability_value --最大耐久

				--设置当前的耐久
				if CurMainPlayer and ClientBackpack then
					local grid = CurMainPlayer:getBackPack():index2Grid(grid_index)
					if grid then
						grid:setDuration(extData.now_durability_value)
					end
				end
			end
		end
	end

	UpdateGridContent(ShortcutIcon, ShortcutNum, ShortDurBkg, ShortDur, grid_index, maxDuration)

	local ban = getglobal("ToolShortcut"..n.."Ban");
	CheckItemIsBan(grid_index, ban, ShortcutIcon);
end

function ShortCutFrame_UpdateAllGrids()
	local maxIndex = MAX_SHORTCUT-1;
	for i=0, maxIndex, 1 do
		ShortCutFrame_UpdateOneGrid(ClientBackpack:getShortcutStartIndex()+i)
	end
end

function ShortCutFrame_Selected(index)
	if getglobal("BackpackFramePackFrame"):IsShown() or getglobal("StorageBoxFrame"):IsShown() then
		return;
	end

	if ShortCut_SelectedIndex >= 0 then
		local selbox = getglobal("ToolShortcut"..(ShortCut_SelectedIndex+1).."Check");
		selbox:Hide()
	end

	ShortCut_SelectedIndex = index;
	if getglobal("PlayMainFrame"):IsShown() and CurWorld ~= nil and CurWorld:getOWID() == NewbieWorldId then
		local taskId = AccountManager:getCurNoviceGuideTask();
		if taskId == 12 or taskId == 13 or taskId == 17 or taskId == 18 then
			SetGridEffectForNoviceGuide();
		end
	end

	local selbox = getglobal("ToolShortcut"..(ShortCut_SelectedIndex+1).."Check");
	selbox:Show();
end

function HideShortCutAllItemBoxTexture()
	for i=1, MAX_SHORTCUT do
		local boxTexture = getglobal("ToolShortcut"..i.."Check");
		boxTexture:Hide();
	end
end

function PlayShortcut_OnEvent()
	local ge = GameEventQue:getCurEvent();
	if arg1 == "GE_BACKPACK_CHANGE" then
		local grid_index = ge.body.backpack.grid_index;
		if grid_index>=ClientBackpack:getShortcutStartIndex() and grid_index<ClientBackpack:getShortcutStartIndex()+1000 then
			ShortCutFrame_UpdateOneGrid(grid_index);
			if getglobal("RoleFrame"):IsShown() then
				UpdateRoleFrameShortcutOneGrid(grid_index);
			elseif getglobal("CreateBackpackFrame"):IsShown() then
				UpdateCreateBackpackFrameShortcutOneGrid(grid_index);
			elseif not ResourceCenterNewVersionSwitch and getglobal("MapModelLibFrame"):IsShown() then
				MapModelShortCutFrame_UpdateOneGrid(grid_index);
			elseif ResourceCenterNewVersionSwitch and HasUIFrame("ResourceCenter") and getglobal("ResourceCenter"):IsShown() then
				GetInst("UIManager"):GetCtrl("ResourceCenter"):UpdateShortCut(grid_index);
			elseif HasUIFrame("HomelandBackpack") and getglobal("HomelandBackpack"):IsShown() then
				GetInst("UIManager"):GetCtrl("HomelandBackpack"):UpdateOneShortcut(grid_index)
			end
		elseif grid_index < 0 then
			ShortCutFrame_UpdateAllGrids();
			if getglobal("RoleFrame"):IsShown() then
				UpdateRoleFrameShortcutAllGrid()
			elseif getglobal("CreateBackpackFrame"):IsShown() then
				UpdateCreateBackpackFrameShortcutAllGrid();
			elseif HasUIFrame("HomelandBackpack") and getglobal("HomelandBackpack"):IsShown() then
				GetInst("UIManager"):GetCtrl("HomelandBackpack"):UpdateShortcuts()
			end
		end
		SetGridEffectForNoviceGuide();
	elseif arg1 == "GE_SHORTCUT_SELECTED" then
		ShortCutFrame_Selected(ge.body.shortcut.selectgrid);
	end
end

function PlayShortcut_OnShow()
	--加载一个模型用来生成avatar头像
	local model = UIActorBodyManager:getAvatarBody(2003, false)
	model:setBodyType(3)
	model:addAvatarPartModel(2, 1)
	model:addAvatarPartModel(3, 4)
	model:addAvatarPartModel(4, 6)
	--临时方案
	updateLetters = MAX_SHORTCUT;
	SetGridEffectForNoviceGuide();

	--工具模式界面刷新
	if CurWorld:isGameMakerToolMode() then
		print("PlayShortcut_OnShow:XXX:");
		GetInst("UIManager"):GetCtrl("ToolModeFrame"):Refresh();
    end
    
    for i=1,MAX_SHORTCUT do
        local ShortcutBtn = getglobal("ToolShortcut"..i)
        ShortcutBtn:SetClientID(ClientBackpack:getShortcutStartIndex()+i)
    end
end

function HideGridEffectForNoviceGuide()
	for i=1, 6 do
		--[[
		local btnEffect = getglobal("ToolShortcut"..i.."Effect");
		local finger	= getglobal("ToolShortcut"..i.."Finger");
		if btnEffect:IsShown() then
			btnEffect:Hide();
		end
		if finger:IsShown() then
			finger:Hide();
		end
		]]
	end

	for i=1, BACK_PACK_GRID_MAX do
		if i <= 30 then
			--[[
			local btnEffect = getglobal("BackpackFramePackFrameItem"..i.."Effect");
			local finger	= getglobal("BackpackFramePackFrameItem"..i.."Finger");
			if btnEffect:IsShown() then
				btnEffect:Hide();
			end
			if finger:IsShown() then
				finger:Hide();
			end
			]]
		end
	end
end

function SetGridEffectForNoviceGuide()
	--[[
	if CurWorld:getOWID() == NewbieWorldId then
		local taskId = AccountManager:getCurNoviceGuideTask()
		local goalId = 0;
		if taskId > 11 and taskId < 14 then
			goalId = 800;
		elseif taskId > 16 and taskId < 19 then
			goalId = 12502;
		end

		if goalId > 0 then
			local hasGoalIdItem = false;
			for i=1, 6 do
				local grid_index = i + ClientBackpack:getShortcutStartIndex() - 1;
				local itemId = ClientBackpack:getGridItem(grid_index);
				local btnEffect = getglobal("ToolShortcut"..i.."Effect");
				local finger	= getglobal("ToolShortcut"..i.."Finger");
				if itemId == goalId then
					btnEffect:Show();
					btnEffect:SetUVAnimation(100, true);
					if ShortCut_SelectedIndex >= 0 then
						local shortcutId = ClientBackpack:getGridItem(ShortCut_SelectedIndex+ClientBackpack:getShortcutStartIndex());
						if shortcutId == goalId then
							finger:Hide();
						else
							finger:Show();
							finger:SetUVAnimation(100, true);
						end
					end
				elseif btnEffect:IsShown() then
					btnEffect:Hide();
					finger:Hide();
				end
			end
			for i=1, BACK_PACK_GRID_MAX do
				if i <= 30 then
					local grid_index = i + BACKPACK_START_INDEX - 1;
					local itemId = ClientBackpack:getGridItem(grid_index);
					local btnEffect = getglobal("BackpackFramePackFrameItem"..i.."Effect");
					local finger	= getglobal("BackpackFramePackFrameItem"..i.."Finger");
					if itemId == goalId then
						btnEffect:Show();
						btnEffect:SetUVAnimation(100, true);
						if ShortCut_SelectedIndex >= 0 then
							local shortcutId = ClientBackpack:getGridItem(ShortCut_SelectedIndex+ClientBackpack:getShortcutStartIndex());
							if shortcutId == goalId then
								finger:Hide();
							else
								finger:Show();
								finger:SetUVAnimation(100, true);
							end
						end
					elseif btnEffect:IsShown() then
						btnEffect:Hide();
						finger:Hide();
					end
				end
			end
		end
	end
	]]
end

function ToolShortcutPlace(grid_index)
	if getglobal("StorageBoxFrame"):IsShown() then
		local itemId = ClientBackpack:getGridItem(grid_index);
		if itemId > 0 then
			CurMainPlayer:storeItem(grid_index, 1);
		end
	end
end

function SetToolShortcutTexture(btnName)
	HideShortCutAllItemBoxTexture()

	if btnName ~= nil then
		local texture = getglobal(btnName.."Check");
		texture:Show();
	end
end

--存档评分界面打开按钮
function ArchiveGradeBtn_OnClick()
	if not getglobal("ArchiveGradeFrame"):IsShown() then
		getglobal("ArchiveGradeFrame"):Show();
	else
		getglobal("ArchiveGradeFrame"):Hide();
	end
end

--成就界面打开按钮
function PlayAchievementBtn_OnClick()
	local AchievementFrame = getglobal("AchievementFrame")
	if not AchievementFrame:IsShown() then
		AchievementFrameType = 1;
		AchievementFrame:Show();
		AchievementFrame:SetPoint("center", "$parent", "center", 0, 0);
	else
		AchievementFrame:Hide();
	end
end

--坐骑信息界面打开按钮
function AccRideCallBtn_OnClick()
	-- 当前玩家是否可召唤坐骑
	if not CheckPlayerActionState(ENABLE_CALLRINDER) then
		ShowGameTipsWithoutFilter(GetS(34212), 3);
		return;
	end

	if getglobal("AccRideCallFrame"):IsShown() then
		getglobal("AccRideCallFrame"):Hide();
	else
		getglobal("AccRideCallFrame"):Show();
	end
	if IsMyHomeMap() then 
		if CurWorld:isGameMakerMode() then	-- 编辑模式
			standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "Mount", "click")
		elseif CurWorld:isGameMakerRunMode() then	--玩法模式
			standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "Mount", "click")
		end
	end
end

local function needShowRideAttackBtn( skinId )
	local filterIds = { 64, 75, 103 }
	for _,id in ipairs(filterIds) do
		if id == skinId then 
			return false
		end 
	end
	return true
end

--点击坐骑变形按钮
function AccRideChangeBtn_OnClick()
	if CurMainPlayer then
		if CurMainPlayer:InTransform() then
			CurMainPlayer:resetActorBody()
			return
		end
		local nowTime = AccountManager:getSvrTime()
		local skinId = CurMainPlayer:getSkinID()
		local skinDef = DefMgr:getRoleSkinDef(skinId)
		if skinDef["ChangeType"] == 2 then

			local diff = nowTime - lastTimeCombineTransform
			if diff >= 30 then
				if not CurMainPlayer:tryShapeShift(skinId) then
					return
				end
				lastTimeCombineTransform = nowTime
			else
				local rest = 30 - diff
				ShowGameTips(GetS(30356, rest))
			end
			return
		end
		
		if skinDef["ChangeType"] > 0 then
			if CurMainPlayer:isShapeShift() then
				CurMainPlayer:dismountActor();
				getglobal("AccRideAttackBtn"):Hide()
				getglobal("AccRideAttackLeftBtn"):Hide()
			else
				local changeRideId = skinDef.ChangeContact and skinDef["ChangeContact"][0] or 0;
				local time =  CurMainPlayer:getAccountHorseLiveAge(changeRideId)/20;
				if time < 0 then
					time = math.ceil(0-time);
					ShowGameTips(GetS(100260, time));
					return;
				end
				CurMainPlayer:tryShapeShift(skinId)
				if ClientMgr:isMobile() and needShowRideAttackBtn(skinId) then --64-红蜘蛛 坐骑飞行 加速按钮无效不显示
					getglobal("AccRideAttackBtn"):Show()
					getglobal("AccRideAttackLeftBtn"):Show()
				end
			end
		end

		if getglobal("AccRideChangeBtnEffect"):IsShown() then
			getglobal("AccRideChangeBtnEffect"):Hide()
		end
	end
end

--点击坐骑攻击按钮
function AccRideAttackBtn_OnClick()
	if CurMainPlayer then
		CurMainPlayer:doSpecialSkill();
	end
end

--换弹夹按钮
function AccChangeMagazineCallBtn_OnClick()
	if ClientMgr:isMobile() then
        local itemid = CurMainPlayer:getCurToolID()
        if itemid == ITEM_COLORED_GUN or itemid == ITEM_COLORED_EGG or itemid == ITEM_COLORED_EGG_SMALL then
            local curOpId=0;
		    local val, val2=0,0;
		    curOpId, val = CurWorld:getRuleOptionID(33, curOpId, val);
		    curOpId, val2 = CurWorld:getRuleOptionID(12, curOpId, val2);
            if false == (CurWorld:isGameMakerRunMode() == true and val ~= 0 and val2 ~= 0) then
                ShowPaletteFrame()
            end
        else
		    CurMainPlayer:setReloadMagazine();
        end
	end
end

--指针罗盘
function Compass_OnLoad()
	this:RegisterEvent("GIE_COMPASS_CHANGE");
end

function Compass_OnShow()
	local getglobal = _G.getglobal;
	getglobal("CompassCircle1"):Hide()
	getglobal("CompassCircle2"):Hide()
	getglobal("CompassHintLine"):Hide()
	if CurWorld:getCurMapID() == 2 then 
		getglobal("CompassBirthplace"):Hide();
	else
		getglobal("CompassBirthplace"):Show();
	end
end

function Compass_OnEvent()
	if arg1 == "GIE_COMPASS_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local compassData = ge.body.compass;
		UpdateCompass(compassData);
	end
end
--  -1000表示没有这个点;
local Player_Max_Num = 40;
function UpdateCompass(compassData)
	if ClientCurGame == nil then
		return;
	end
	local angle = 90 - compassData.angle;

	if compassData.rotmode == 0 then
		getglobal("CompassBkg"):SetAngle(angle);
		getglobal("CompassPointer"):SetAngle(0);
	else
		getglobal("CompassPointer"):SetAngle(90-angle);
		getglobal("CompassBkg"):SetAngle(90);
	end

	local CompassBoss = getglobal("CompassBoss")
	if compassData.bossx == -1000 then
		CompassBoss:Hide();
	else
		CompassBoss:Show();
		CompassBoss:SetPoint("center", "CompassBkg", "center", compassData.bossx, compassData.bossy);
	end

	getglobal("CompassBirthplace"):SetPoint("center", "CompassBkg", "center", compassData.spawnx, compassData.spawny);

	local CompassDeathplace = getglobal("CompassDeathplace")
	if compassData.deadx == -1000 then
		CompassDeathplace:Hide();
	else
		CompassDeathplace:Show();
		CompassDeathplace:SetPoint("center", "CompassBkg", "center", compassData.deadx, compassData.deady);
	end

	local totemnum = WorldMgr:getTotemPointNum();
	for i=1, MAX_TOTEM_NUM do
		local totem = getglobal("CompassTotem"..i);
		local totempos = compassData.totempos[i-1];
		if totempos.px == -1000 then
			totem:Hide();
		else
			totem:Show();
			totem:SetPoint("center", "CompassBkg", "center", totempos.px, totempos.py);
			local size = 22;
			size = size - math.ceil((totemnum - 1) * 1.7);
			if size < 8 then
			   size = 8;
			end
			totem:SetSize(size, size);
		end
	end
	local transfernum = 0;
	for i=1, MAX_TRANSFER_NUM do
		local transfer = getglobal("CompassTransfer"..i);
		local transferpos = compassData.transferpos[i-1];
		if transferpos.px == -1000 then
			transfer:Hide();
		else
			transfer:Show();
			transfer:SetPoint("center", "CompassBkg", "center", transferpos.px, transferpos.py);
			transfernum = transfernum + 1;
		end
	end
	--for i=1,transfernum do
	--	local transfer = getglobal("CompassTransfer"..i);
	--	local size = 22;
	--	size = size - math.ceil((transfernum - 1) * 1.7);
	--	if size < 8 then
	--	   size = 8;
	--	end
	--	transfer:SetSize(size, size);
	--end


	if ClientCurGame:isInGame() then
		local hour = ClientCurGame:getGameTimeHour();
		local surviveDay = CurMainPlayer:getSurviveDay();
		local CompassDay = getglobal("CompassDay")
		local CompassNight = getglobal("CompassNight")

		if surviveDay % 4 == 0 and (hour >=18 or  hour < 6) then
			getglobal("CompassSpecialNight"):Show();
			CompassNight:Hide();
			CompassDay:Hide();
		else
			getglobal("CompassSpecialNight"):Hide();

			if hour >= 6 and hour < 20 then
				CompassDay:Show();
				CompassNight:Hide();
			else
				CompassDay:Hide();
				CompassNight:Show();
			end
		end
	end

	if ClientCurGame:isInGame() then
		local playerNum = ClientCurGame:getNumPlayerBriefInfo();
		for i=1, Player_Max_Num do
			local player = getglobal("CompassPlayer"..i);
			player:Hide();
			if i <= playerNum then
				local playerInfo = compassData.playerpos[i-1];
				if playerInfo.px ~= -1000 then
					player:Show();
					player:SetPoint("center", "CompassBkg", "center", playerInfo.px, playerInfo.py);
					local size = 16;
					if playerNum > 5 then
						size = size - math.ceil((playerNum - 5) * 0.3);
					end
					player:SetSize(size, size);
				end
			end

		end
	end
end

--打开小地图
function CompassOpenMap_OnClick()
	if isEducationalVersion then
		return;
	end
	
	for i=1, #(t_UIName) do
		local frame = getglobal(t_UIName[i]);
		if t_UIName[i] == 'PlayMainFrame' then
			PlayMainFrameUIHide();
		else
			frame:Hide();
		end
	end
	HideAllFrame("MapFrame", true);
	getglobal("MItemTipsFrame"):Hide();

	ClientCurGame:enableMinimap(true);
	getglobal("MapFrame"):Show();

	CurMainPlayer:setUIHide(true, true);
end
------------------------------------------------------PlayerInfo-------------------------------------------------------
AutoOpenPlayerInfo = true;
local ApplyPermitsCD = -1;
function InitMultiPlayerInfoFrame()
	ApplyPermitsCD = -1;
	RoomInteractiveData.t_KickInfo = {};
end
--踢人
function PlayerInfoKickPlayerBtn_OnClick()
	local index = this:GetClientUserData(0);
	if IsRoomOwner() and index > 0 then 	--主机才能踢人
		local briefInfo = ClientCurGame:getPlayerBriefInfo(index-1);
		if briefInfo ~= nil then
			MessageBox(5, GetS(446, briefInfo.nickname));
			getglobal("MessageBoxFrame"):SetClientUserData(0, briefInfo.uin);
			getglobal("MessageBoxFrame"):SetClientUserData(1, 1);
			getglobal("MessageBoxFrame"):SetClientString( "房间踢人" );
		end
	else
		ShowGameTips(GetS(448), 3);
	end
end

--确认踢人
function ConfirmKickPlayer(uin, kickertype)
	print("kekeke ConfirmKickPlayer", uin);
	local briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
	if briefInfo then
		if RentPermitCtrl:IsRentRoom() == false then
			AccountManager:sendToClientKickInfo(0, briefInfo.uin); --通知被踢者他被踢了
		end
		kickertype = kickertype == nil and 1 or kickertype
		local kickername = AccountManager:getNickName()
		table.insert(RoomInteractiveData.t_KickInfo, {uin=briefInfo.uin, name=briefInfo.nickname, time=0.5, kickername=kickername, kickertype = kickertype});
	end
end

--收到申请权限
function OnReceiveApplyPermits(uin)
	if PermitsMgr:getPlayerRoomCommonPermitsType() ~= ROOM_GAME_COMMON_SET_GUEST then
		local briefInfo = ClientCurGame:findPlayerInfoByUin(uin);
		if briefInfo then
			ChatDisplayTime = 10.0;
			local sp = AccountManager:getBlueVipIconStr(briefInfo.uin)..briefInfo.nickname;
			RoomInteractiveData:AddRoomChat({type="permits_msg", speaker=sp, uin=briefInfo.uin, id=RoomInteractiveData.msgId});
			RoomInteractiveData:UpdateRoomChat();
		end
	end
end

--拒绝
function MultiPlayerInfoReceiveApplyRefuseBtn_OnClick()

end

--同意
function MultiPlayerInfoReceiveApplyAgreeBtn_OnClick()

end

--申请权限
function MultiPlayerInfoApplyPermitsBtn_OnClick()
	if AccountManager:getMultiPlayer() == 2 and ClientCurGame:isInGame() then --客机才能申请
		if ApplyPermitsCD > 0 then
			ShowGameTips(GetS(4982), 3);
		else
			ApplyPermitsCD = 10;
			local uin = AccountManager:getUin();
			ClientCurGame:applyPermits(uin);
			ShowGameTips(GetS(1187), 3);
			getglobal("RoomUIFrameCenterFuncFrame"):Hide();
		end
	end
end

function OnRespApplyPermits(ret)
	if ret == 0 then
		ShowGameTips(GetS(4984), 3);
	elseif ret == 1 then
		ShowGameTips(GetS(4983), 3);
	end
	ApplyPermitsCD = -1;
end

function MultiPlayerInfoInfo_OnShow()

end

function MultiPlayerInfoSwitch_OnClick()

end


function MultiPlayerInfo_OnLoad()
	this:setUpdateTime(0.1);
end

function MultiPlayerInfo_OnEvent()

end

function MultiPlayerInfo_OnUpdate()
	if not ClientCurGame:isInGame() then return end

	local num = ClientCurGame:getNumPlayerBriefInfo()

	local MultiPlayerInfoInfo = getglobal("MultiPlayerInfoInfo")
	if AutoOpenPlayerInfo and num > 0 then
		AutoOpenPlayerInfo = false;
		if not MultiPlayerInfoInfo:IsShown() then
			getglobal("MultiPlayerInfoSwitchOn"):Hide();
			getglobal("MultiPlayerInfoSwitchOff"):Show();
			SetPlayerInfoState();
		end
	end
	if MultiPlayerInfoInfo:IsShown() and ClientCurGame:isInGame() then
		local num = ClientCurGame:getNumPlayerBriefInfo();
		for i=1, 40 do
			local player = getglobal("MultiPlayerInfoInfoInfoPlayer"..i);
			if i <= num then
				player:Show();
				local briefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
				if briefInfo ~= nil then
					local name 			= getglobal(player:GetName().."PlayerName");
					local hp 			= getglobal(player:GetName().."Hp");
					local hpBkg 		= getglobal(player:GetName().."HpBkg");
					local kick			= getglobal(player:GetName().."KickPlayerBtn");
					local speakerIcon	= getglobal(player:GetName().."SpeakerIcon");

					name:SetText(briefInfo.nickname);

					local ratio = briefInfo.hp/MainPlayerAttrib:getMaxHP();
					if ratio > 1 then ratio = 1 end
					if CurWorld:isGodMode() then
						hp:Hide();
						hpBkg:Hide();
					else
						hpBkg:Show();
						hp:SetSize(ratio*196, 3);
						if briefInfo.hp >= 15 then
							hp:SetColor(0, 255, 0);
						elseif briefInfo.hp >= 8 then
							hp:SetColor(255, 255, 0);
						else
							hp:SetColor(255, 0, 0);
						end

						if briefInfo.hp <= 0 then
							hp:Hide();
						else
							hp:Show();
						end
					end

					if IsRoomOwner() then 	--主机才显示踢人按钮
						kick:Show();
						kick:SetClientUserData(0, i);
					else
						kick:Hide();
						kick:SetClientUserData(0, 0);
					end

					local uiVipIcon1 = getglobal(player:GetName().."VipIcon1");
					local uiVipIcon2 = getglobal(player:GetName().."VipIcon2");
					local vipDisp = UpdateVipIcons(briefInfo.vipinfo, uiVipIcon1, uiVipIcon2);
					name:SetPoint("left", player:GetName(), "left", 27+vipDisp.nextUiOffsetX, 0);

					if briefInfo.YMspeakerswitch == 0 then
						speakerIcon:Hide()
					else
						speakerIcon:Show();
					end
				end
			else
				player:Hide();
			end
		end
	end

	local height = 255;
	if num > 5 then
		height = 255 + 51 * (num - 5);
	end
	getglobal("MultiPlayerInfoInfoInfoPlane"):SetSize(198, height);

	--踢人
	local t_RemoveIdx = {};
	for i=1, #(RoomInteractiveData.t_KickInfo) do
		if RoomInteractiveData.t_KickInfo[i].time < 0 then
			if RentPermitCtrl:IsRentRoom() then
				RentPermitCtrl:KickPlayer(RoomInteractiveData.t_KickInfo[i].uin,1,RoomInteractiveData.t_KickInfo[i].name,RoomInteractiveData.t_KickInfo[i].kickertype)
			else
				AccountManager:requestRoomKickPlayer(RoomInteractiveData.t_KickInfo[i].uin);
				local text = GetS(500, RoomInteractiveData.t_KickInfo[i].name);
				ShowGameTips(text, 3);
				text = GetS(700, RoomInteractiveData.t_KickInfo[i].name);
				ClientCurGame:sendChat(text, 1);
			end
			table.remove(RoomInteractiveData.t_KickInfo, i);
		else
			RoomInteractiveData.t_KickInfo[i].time = RoomInteractiveData.t_KickInfo[i].time - arg1;
		end
	end
end

function MultiPlayerInfo_OnShow()

end

local GVoiceGuideTime = 10;	--10s
function GVoiceGuide_OnUpdate()
	GVoiceGuideTime = GVoiceGuideTime - arg1;
	if GVoiceGuideTime < 0 then
		getglobal("GVoiceGuide"):Hide();
		AccountManager:setNoviceGuideState("gvoiceguide", true);
	end
end

function MultiChatBtn_OnClick()
	AccelKey_Chat();
end


function GVoiceJoinRoomBtn_OnClick()
	--处于禁言状态不能加入语音房间
	if CheckVoiceMuteStatus() then
		if GYouMeVoiceMgr:isInit() then
			local ret = GYouMeVoiceMgr:joinVoiceRoom();
			if ret ~= YOUME_SUCCESS then
				ShowGameTips( GetS(3675, ret) );
			end
		else
			ShowGameTips( GetS(3675, -1) );
		end
	end

	statisticsGameEvent(801);
end

function MicSwitchBtn_OnClick()
	--LLDO:13岁保护模式特殊处理: 不让点击, 点击飘字
	if IsProtectMode() then
		ShowGameTips(GetS(20211), 3);
		return;
	end

	GVoiceMicSwitch();
end

function UpdateMicSwitchBtnTexture()
	local icon = getglobal("MicSwitchBtnIcon");


	if ClientMgr:getGameData("micswitch") == 0 then
		icon:SetTexUV("icon_voice_no");
		icon:SetSize(38, 37);
	else
		icon:SetTexUV("icon_voice");
		icon:SetSize(22, 32);
	end
end

function SpeakerSwitchBtn_OnClick()
	GVoiceSpeakerSwitch();
end

function UpdateSpeakerSwitchBtnTexture()
	local icon = getglobal("SpeakerSwitchBtnIcon");

	if ClientMgr:getGameData("speakerswitch") == 0 then
		icon:SetTexUV("icon_horn_no");
	else
		icon:SetTexUV("icon_horn");
	end
end

function GVoiceMicSwitch(isOpen)
	if ClientMgr:getGameData("micswitch") == 0 then	--如果前状态是关，点击打开
		--打开麦克风
		local rst = GYouMeVoiceMgr:setMicrophoneMute(false);
		if rst == -2 then		--国战语音 没有麦克风权限不能打开麦克风
			ShowGameTips(GetS(1207), 3);
		end
	else
		--关闭麦克风
		GYouMeVoiceMgr:setMicrophoneMute(true);
	end
	voiceManager.IsLocalOperateMacAndSpeaker = true
end

function GVoiceSpeakerSwitch(isOpen)
	if ClientMgr:getGameData("speakerswitch") == 0 then	--如果前状态是关，点击打开
		--打开扬声器
		print("GVoiceSpeakerSwitch 打开扬声器")
		GYouMeVoiceMgr:setSpeakerMute(false);
		else
			--关闭扬声器
		print("GVoiceSpeakerSwitch 关闭扬声器")
		GYouMeVoiceMgr:setSpeakerMute(true);
	end
	voiceManager.IsLocalOperateMacAndSpeaker = true
end

function SetVoiceTipsInfo(uvName)
	getglobal("VoiceTipsFrameIcon"):SetTexUV(uvName);

	if string.find(uvName,"icon_voice_no") ~= nil then
		getglobal("VoiceTipsFrame"):SetSize(82,80)
	elseif string.find(uvName,"icon_voice") ~= nil then
		getglobal("VoiceTipsFrame"):SetSize(60,82)
	else
		getglobal("VoiceTipsFrame"):SetSize(82,82)
	end

	getglobal("VoiceTipsFrameIcon"):SetBlendAlpha(1.0);
	if not getglobal("VoiceTipsFrame"):IsShown() then
		getglobal("VoiceTipsFrame"):Show();
	end
end

function VoiceTipsFrame_OnLoad()
	this:setUpdateTime(0.05);
end

function VoiceTipsFrame_OnUpdate()
	local alpha = getglobal("VoiceTipsFrameIcon"):GetBlendAlpha() - 0.1;
	if alpha < 0 then
		alpha = 0;
		getglobal("VoiceTipsFrame"):Hide();
	end

	getglobal("VoiceTipsFrameIcon"):SetBlendAlpha(alpha);
end

function ReceiveVoiceBtn_OnClick()
end

function ReceiveVoiceBtn_OnMouseDown()
	YvMgr:recordStart("", "");
end

function ReceiveVoiceBtn_OnMouseUp()
	YvMgr:stopRecord();
end

------------------------------------------队伍设置------------------------------------------
TeamSetterCtrl = {
	ColorDefine = {
		{ r = 255, 	g = 249, 	b = 235},	--0:无队伍
		{ r = 255, 	g = 87, 	b = 69 },	--1.红
		{ r = 69, 	g = 139, 	b = 225 },	--2.蓝
		{ r = 37, 	g = 198, 	b = 105 },	--3.绿
		{ r = 255, 	g = 210, 	b = 0 },	--5.黄
		{ r = 255, 	g = 128, 	b = 64 }, 	--6.橙
		{ r = 163, 	g = 73, 	b = 164 },	--4.紫
	},

	getBaseSettingMgr = function(self)
		if WorldMgr then
			local BaseSettingMgr = WorldMgr:getBaseSettingManager();
			return BaseSettingMgr;
		end

		return nil;
	end,

	getTeamsNum = function(self)
		local BaseSettingMgr = self:getBaseSettingMgr();
		local num = 0;
		if BaseSettingMgr then
			num = BaseSettingMgr:getEnabledTeamsNum();
		end

		return num;
	end,

	getEnabledTeamIdByIndex = function(self, index)
		local BaseSettingMgr = self:getBaseSettingMgr();
		local TeamId = 0;
		if BaseSettingMgr then
			TeamId = BaseSettingMgr:getEnabledTeamIdByIndex(index);
		end

		return TeamId;
	end,

	getIndexByTeamId = function(self, teamId)
		local BaseSettingMgr = self:getBaseSettingMgr();
		local index = 0;
		if BaseSettingMgr then
			index = BaseSettingMgr:getIndexByTeamId(teamId);
		end

		return index;
	end,

	getColorCfgByIndex = function(self, index)
		local TeamId = self:getEnabledTeamIdByIndex(index);
		local colorCfg = self.ColorDefine[TeamId + 1];
		return colorCfg;
	end
};

--战场信息面板
function BattleBtn_OnLoad()
	this:RegisterEvent("GE_CUSTOMGAME_STAGE");
end

function BattleBtn_OnEvent()
	if arg1 == "GE_CUSTOMGAME_STAGE" then
		if getglobal("BattleBtn"):IsShown() then
			local ge = GameEventQue:getCurEvent();
			local stage = ge.body.cgstage.stage;
			local gametime = ge.body.cgstage.gametime;

			if stage == 3 or stage == 4 then
				if stage == 4 then
					getglobal("BattleBtnTime"):SetText(GetS(3191));
				end

				--击杀数量
				-- local teamNum = ClientCurGame:getNumTeam();
				local teamNum = TeamSetterCtrl:getTeamsNum();
				if teamNum == 0 or CurMainPlayer:getTeam() == 0 then	--无队伍
					local score = ClientCurGame:getTeamScore(0);
					getglobal("BattleBtnScore1"):SetText(score);
					getglobal("BattleBtnScore1"):SetTextColor(255, 249, 235);
				else
					for i = 1, teamNum do
						local scoreFont = getglobal("BattleBtnScore"..i);
						local teamId = TeamSetterCtrl:getEnabledTeamIdByIndex(i);
						-- local score = ClientCurGame:getTeamScore(i);
						local score = ClientCurGame:getTeamScore(teamId);
						local colorCfg = TeamSetterCtrl:getColorCfgByIndex(i);

						scoreFont:SetText(score);
						scoreFont:SetTextColor(colorCfg.r, colorCfg.g, colorCfg.b);
					end
				end

				if stage == 4 and gametime ~= 0 then return end
				if stage ~= 4 then
					local s = CurWorld:getCustonGameTime();
					local timeText = "";
					if s == 0 then
						timeText = GetS(680);
					else
						s = s - math.floor(ge.body.cgstage.gametime/20);
						local min = math.floor(s/60);
						s = s - min*60;
						timeText = min.."m"..s.."s";
					end

					getglobal("BattleBtnTime"):SetText(timeText);
				end
			else
				getglobal("BattleBtnTime"):SetText(GetS(741));
				-- local teamNum = ClientCurGame:getNumTeam();
				local teamNum = TeamSetterCtrl:getTeamsNum();
				if teamNum == 0 or CurMainPlayer:getTeam() == 0 then	--无队伍
					local score = ClientCurGame:getTeamScore(0);
					getglobal("BattleBtnScore1"):SetText(score);
					getglobal("BattleBtnScore1"):SetTextColor(255, 249, 235);
				else
					for i=1, teamNum do
						local scoreFont = getglobal("BattleBtnScore"..i);
						local score = ClientCurGame:getTeamScore(i);
						local colorCfg = TeamSetterCtrl:getColorCfgByIndex(i);

						scoreFont:SetText(score);
						scoreFont:SetTextColor(colorCfg.r, colorCfg.g, colorCfg.b);
					end
				end
			end
		end
	end
end

function BattleBtn_OnShow()
	getglobal("BattleBtn"):SetFrameStrataInt(2);
	getglobal("BattleBtn"):SetFrameLevel(3000);
	getglobal("BattleBtnTime"):Show();

	for i=1, Team_Max_Num do
		local scoreFont = getglobal("BattleBtnScore"..i);
		scoreFont:SetText("0");
	end
	local type = ClientCurGame:getRuleOptionVal(22);	--时间结束的胜负
	if type == 0 then
		getglobal("BattleBtnTime"):SetTextColor(255, 255, 255);
	elseif type == 1 then
		getglobal("BattleBtnTime"):SetTextColor(0, 255, 0);
	elseif type == 2 then
		getglobal("BattleBtnTime"):SetTextColor(255, 0, 0);
	end
	getglobal("BattleBtnTime"):SetText("0");
end

function BattleBtn_OnClick()
	if getglobal("BattleFrame"):IsShown() then
		getglobal("BattleFrame"):Hide();
	else
		getglobal("BattleFrame"):Show();
	end

	if getglobal("BattleEndFrameScoreboardBtnUvA"):IsShown() then
		getglobal("BattleEndFrameScoreboardBtnUvA"):Hide();
	end
end

------------------------------------BattlePrepareFrame----------------------------------------------------------------
function BattlePrepareFrameStartGame_OnClick()
	ClientCurGame:hostStartGame();
end

function BattlePrepareFrame_OnLoad()
	this:setUpdateTime(0.1);
end

function BattlePrepareFrame_OnUpdate()
	if BattleCoundBlinkingTime > 0 then
		 if getglobal("BattlePrepareFrameTips"):IsShown() then
		 	getglobal("BattlePrepareFrameTips"):Hide();
		 else
		 	getglobal("BattlePrepareFrameTips"):Show();
		 end

		 BattleCoundBlinkingTime = BattleCoundBlinkingTime-1;
	end
end

function BattlePrepareFrame_OnShow()
	InitBattlePrepareFrame();
end

function InitBattlePrepareFrame()
	local num = ClientCurGame:getRuleOptionVal(11); -- 开启人数
	getglobal("BattlePrepareFrameStartMinimum"):SetText(GetS(1339, num));
	getglobal("BattlePrepareFrameTips"):SetText(GetS(1343));
	getglobal("BattlePrepareFrameStartGame"):Hide();
	OnChangeNumOfPlayers();
end

function GetCurRoomPlayerNum()
	local myBriefInfo = ClientCurGame:getPlayerBriefInfo(-1);	--自己
	local num = myBriefInfo.teamid == 999 and 0 or 1; --裁判不算玩家人数

	local playernum = ClientCurGame:getNumPlayerBriefInfo();
	for i = 1, playernum do
		local BriefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
		if BriefInfo ~= nil and BriefInfo.teamid ~= 999 then
			num = num + 1;
		end
	end

	return num;
end

function OnChangeNumOfPlayers(playerNum)
	if getglobal("BattlePrepareFrame"):IsShown() then
		local num = GetCurRoomPlayerNum();	--房间现有人数
		num = playerNum or num
		getglobal("BattlePrepareFramePlayersNum"):SetText(GetS(1340, num, ClientCurGame:getMaxPlayerNum()));

		if ClientCurGame:getGameStage() > 1 or ClientCurGame:getRuleOptionVal(10) ~= 0 then return end 	--非准备阶段或不是房主开启房间

		if num >= ClientCurGame:getRuleOptionVal(11) then	--人满了
			if IsRoomOwner() or IsCloudServerRoomOwner() then
				if not getglobal("BattlePrepareFrameStartGame"):IsShown() then
					getglobal("BattlePrepareFrameTips"):SetText("");
					getglobal("BattlePrepareFrameStartGame"):Show();

					NeedOpenMakerRunGame = true;
					getglobal("OpenGame"):Show();
				end
			else
				getglobal("BattlePrepareFrameTips"):SetText(GetS(1341));
			end
		elseif num < ClientCurGame:getRuleOptionVal(11) then 	--人数不足
			if IsRoomOwner() or IsCloudServerRoomOwner() then
				if getglobal("BattlePrepareFrameStartGame"):IsShown() then
					getglobal("BattlePrepareFrameTips"):SetText(GetS(1343));
					getglobal("BattlePrepareFrameStartGame"):Hide();

					NeedOpenMakerRunGame = false;
					getglobal("OpenGame"):Hide();
				end
			else
				getglobal("BattlePrepareFrameTips"):SetText(GetS(1343));
			end
		end
	end
end

function OnChangeGameStage(stage)
	print("kekeke OnChangeGameStage", stage);
	if stage == 3 then --游戏开启阶段
		getglobal("BattlePrepareFrame"):Hide();

		threadpool:work(function ()
			local tryTime = 10;
			while not ClientCurGame.getRuleOptionVal and tryTime > 0 do
				threadpool:wait(1);
				tryTime = tryTime - 1;
			end

			if IsShowBattleBtn() then
				getglobal("BattleBtn"):Show();
				SetBattleBtn();
			end
		end)

	end

	if stage > 1 and NeedOpenMakerRunGame and getglobal("OpenGame"):IsShown() then
		NeedOpenMakerRunGame = false;
		getglobal("OpenGame"):Hide();
	end
end
-----------------------------------------------------------------------------------------------------------------------

function PlayerBuff_OnLoad()
	this:setUpdateTime(0.05);
	for i=1, 5 do
		local buffBtn = getglobal("PlayerBuff"..i);
		buffBtn:SetPoint("topleft", "PlayerBuff", "PlayerBuff", (i-1)*50, 0);
	end
end

function PlayerBuff_OnUpdate()
	ride = CurMainPlayer:getRidingHorse();
	local buffnum = 0;
	local attrib = nil;
	local ridebuffnum = 0;
	local rideAttrib = nil;
	if MainPlayerAttrib and MainPlayerAttrib:getBuffNum() > 0 then
		buffnum = MainPlayerAttrib:getBuffNum();
		attrib = MainPlayerAttrib;
	end

	if ride and ride:getLivingAttrib() and ride:getLivingAttrib():getBuffNum()>0 then
		ridebuffnum = ride:getLivingAttrib():getBuffNum();
		rideAttrib = ride:getLivingAttrib();
	end
	if (buffnum+ridebuffnum) < 1 then
		for i=1, 5 do
			local buffBtn = getglobal("PlayerBuff"..i);
			if buffBtn:IsShown() then
				buffBtn:Hide();
			end
		end
		if getglobal("PlayerBuffMore"):IsShown() then
			getglobal("PlayerBuffMore"):Hide();
		end

		if getglobal("BuffFrame"):IsShown() then
			getglobal("BuffFrame"):Hide();
		end

	--	getglobal("PlayerFoodLevelBar"):ShowSpecialIcon(false);
		StarveBuffChange(false);
	 	return;
	end

	local t_buff = {};
	local t_buffScript = {};
	for i=1, buffnum do
		if attrib then
			local info = attrib:getBuffInfo(i-1);
			--装备的buff不显示
			if info and info.def and info.def.BuffType == 1 then
				local time = math.ceil( info.ticks*0.05 );
				table.insert(t_buff, {iconName=info.def.IconName, remaintime=time, buffid = info.def.ID})

				if info.def.ScriptName ~= nil and info.def.ScriptName ~= "" then
					table.insert(t_buffScript, info.def.ScriptName);
				end
			end
		end
	end

	for i=1, ridebuffnum do
		if rideAttrib then
			local info = rideAttrib:getBuffInfo(i-1);
			--装备的buff不显示
			if info and info.def and info.def.BuffType == 1 then
				local time = math.ceil( info.ticks*0.05 );
				table.insert(t_buff, {iconName=info.def.IconName, remaintime=time, buffid = info.def.ID})

				if info.def.ScriptName ~= nil and info.def.ScriptName ~= "" then
					table.insert(t_buffScript, info.def.ScriptName);
				end
			end
		end
	end

	for i=1, 5 do
		local buffBtn = getglobal("PlayerBuff"..i);
		if i<=#(t_buff) then
			if t_buff[i].iconName ~= '' or SingleEditorFrame_Switch_New then
				buffBtn:Show();
				local icon = getglobal("PlayerBuff"..i.."Icon");
				local time  = getglobal("PlayerBuff"..i.."RemainTime");

				local timetext = t_buff[i].remaintime.."s";
				if t_buff[i].remaintime > 60 then
					if t_buff[i].remaintime >= 9999 then
						timetext = GetS(1350);
					else
						timetext = math.floor(t_buff[i].remaintime/60).."m";
					end
				end
				time:SetText(timetext);

				if SingleEditorFrame_Switch_New then
					local path = GetInst("ModsLibDataManager"):GetStatusIconPath(t_buff[i].buffid);
					icon:SetTexture(path, true)
				else
					icon:SetTexture("ui/bufficons/"..t_buff[i].iconName..".png");
				end
			else
				buffBtn:Hide();
			end
		else
			buffBtn:Hide();
		end
	end

	if #(t_buff) > 5 then
		getglobal("PlayerBuffMore"):Show();
	else
		getglobal("PlayerBuffMore"):Hide();
	end

	local hasStarveBuff = false;
	for i=1, #(t_buffScript) do
		if string.find(t_buffScript[i], "StarveBuff") then
			hasStarveBuff = true;
		end
	end
	--[[
	if hasStarveBuff then
		getglobal("PlayerFoodLevelBar"):ShowSpecialIcon(true);
	else
		getglobal("PlayerFoodLevelBar"):ShowSpecialIcon(false);
	end
	]]
	if UseNewModsLib then return end
	StarveBuffChange(hasStarveBuff);
end

function StarveBuffChange(hasStarveBuff)
	local hpWidth = getglobal("PlayerHPBarHp"):GetWidth();
	local foodWidth = getglobal("PlayerFoodLevelBarFood"):GetWidth();

	if hasStarveBuff then
		getglobal("PlayerHPBarIcon"):SetTexUV("icon_heart");
		getglobal("PlayerHPBarHp"):SetTexUV("img_blood_strip_red");

		getglobal("PlayerFoodLevelBarIcon"):SetTexUV("icon_chicken_leg");
		getglobal("PlayerFoodLevelBarFood"):SetTexUV("img_blood_strip_yellow");
	else
		getglobal("PlayerHPBarIcon"):SetTexUV("icon_heart");
		getglobal("PlayerHPBarHp"):SetTexUV("img_blood_strip_red");

		getglobal("PlayerFoodLevelBarIcon"):SetTexUV("icon_chicken_leg");
		getglobal("PlayerFoodLevelBarFood"):SetTexUV("img_blood_strip_yellow");
	end
	getglobal("PlayerHPBarHp"):ChangeTexUVWidth(hpWidth);
	getglobal("PlayerFoodLevelBarFood"):ChangeTexUVWidth(foodWidth);
end

function PlayerBuff_OnClick()
	local BuffFrame = getglobal("BuffFrame")
	if BuffFrame:IsShown() then
		BuffFrame:Hide();
	else
		BuffFrame:Show();
	end
end

local CurPlayerHp = 0;
local CurPlayerMaxHp = 0;
local OffsetPlayerHP = 0;
local LossPlayerHp = -1;
function PlayHPBar_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE");
	this:RegisterEvent("GE_PLAYERATTR_RESET");
	this:setUpdateTime(0.05);
end

function PlayHPBar_OnUpdate()
	if LossPlayerHp >= 0 then
		LossPlayerHp = LossPlayerHp - OffsetPlayerHP;
		local width = math.ceil(LossPlayerHp/MainPlayerAttrib:getMaxHP()*268);
		if width < 0 then 
			width = 0 
		elseif width > 268 then
			getglobal("PlayerHPBarCursor"):Hide()
			width = 268
		end

		getglobal("PlayerHPBarLossHp"):SetWidth(width);
		getglobal("PlayerHPBarLossHp"):ChangeTexUVWidth(width);

		if LossPlayerHp <= CurPlayerHp then
			LossPlayerHp = -1;
			local CurWidth = getglobal("PlayerHPBarHp"):GetWidth();
			getglobal("PlayerHPBarLossHp"):SetWidth(CurWidth);
			getglobal("PlayerHPBarLossHp"):ChangeTexUVWidth(width);
			getglobal("PlayerHPBarCursor"):Hide();
		end
	end
end

function PlayHPBar_OnEvent()
	if arg1 == "GE_PLAYERATTR_CHANGE" then
		local hp = math.ceil(MainPlayerAttrib:getHP());
		if hp < 0 then hp = 0 end

		local maxHp = math.ceil(MainPlayerAttrib:getMaxHP());
		if CurPlayerHp ~= hp or maxHp ~= CurPlayerMaxHp then
			local curHp = CurPlayerHp;
			CurPlayerHp = hp;
			CurPlayerMaxHp = maxHp;

			local width = math.ceil(hp/MainPlayerAttrib:getMaxHP()*268);
			if width < 0 then width = 0 end
			getglobal("PlayerHPBarHp"):SetWidth(width);
			getglobal("PlayerHPBarHp"):ChangeTexUVWidth(width);
			getglobal("PlayerHPBarFont"):SetText(hp.."/"..MainPlayerAttrib:getMaxHP());
			if curHp > hp then
				if LossPlayerHp < 0 then
					LossPlayerHp = curHp;
				end
				OffsetPlayerHP = (LossPlayerHp - hp)/10;
				getglobal("PlayerHPBarCursor"):Show();
			else
				LossPlayerHp = -1;
				getglobal("PlayerHPBarCursor"):Hide();
				getglobal("PlayerHPBarLossHp"):SetWidth(width);
				getglobal("PlayerHPBarLossHp"):ChangeTexUVWidth(width);
			end

			local lifeNum = CurMainPlayer:getLeftLifeNum();
			if lifeNum >= 0 then
				getglobal("PlayerHPBarLifeNum"):SetText(CurMainPlayer:getLeftLifeNum());
			else
				getglobal("PlayerHPBarLifeNum"):SetText("");
			end
		end
	elseif arg1 == "GE_PLAYERATTR_RESET" then
		LossPlayerHp = -1;--HP值重置
		OffsetPlayerHP = 0;
	end
end

local CurRideHp = 0;
local OffsetRideHP = 0;
local LossRideHp = -1;
function RideHpFrame_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE");
	this:setUpdateTime(0.05);
end

function RideHpFrame_OnUpdate()
	local vehicle = CurMainPlayer:getDrivingVehicle()
	local maxhp
	local width
	if LossRideHp >= 0 then
		ride = CurMainPlayer:getRidingHorse();
		if ride ~= nil then 
			maxhp = ride:getMobAttrib():getMaxHP();
		--elseif vehicle ~= nil then
		--	maxhp = vehicle:getLifeLimit()
		else
			return 
		end

		LossRideHp = LossRideHp - OffsetRideHP;
		local width = math.ceil(LossRideHp/maxhp*268);
		if width < 0 then width = 0 end

		getglobal("RideHpFrameLossHp"):SetWidth(width);
		getglobal("RideHpFrameLossHp"):ChangeTexUVWidth(width);

		if LossRideHp <= CurRideHp then
			LossRideHp = -1;
			local CurWidth = getglobal("RideHpFrameHp"):GetWidth();
			getglobal("RideHpFrameLossHp"):SetWidth(CurWidth);
			getglobal("RideHpFrameLossHp"):ChangeTexUVWidth(width);
			getglobal("RideHpFrameCursor"):Hide();
		end
	end
end

function RideHpFrame_OnEvent()
	if arg1 == "GE_PLAYERATTR_CHANGE" then
		ride = CurMainPlayer:getRidingHorse();
		vehicle = CurMainPlayer:getDrivingVehicle()
		local hp;
		local maxhp;
		local width


		if ride ~= nil then
			hp = math.ceil(ride:getMobAttrib():getHP());
			maxhp = ride:getMobAttrib():getMaxHP();
			if hp < 0 then hp = 0 end
		--elseif vehicle ~= nil then
		--	hp = math.ceil(vehicle:getLifeCurrent());
		--	maxhp = vehicle:getLifeLimit()
		else
			return
		end

		if CurRideHp ~= hp then
			local curHp = CurRideHp;
			CurRideHp = hp;	
			width = math.ceil(hp/maxhp*268);
			if width < 0 then width = 0 end
			getglobal("RideHpFrameHp"):SetWidth(width);
			getglobal("RideHpFrameHp"):ChangeTexUVWidth(width);
			getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
			if curHp > hp then
				if LossRideHp < 0 then
					LossRideHp = curHp;
					if LossRideHp > maxhp then
						LossRideHp = maxhp;
					end
				end
				OffsetRideHP = (LossRideHp - hp)/10;
				getglobal("RideHpFrameCursor"):Show();
			else
				LossRideHp = -1;
				getglobal("RideHpFrameCursor"):Hide();
				getglobal("RideHpFrameLossHp"):SetWidth(width);
				getglobal("RideHpFrameLossHp"):ChangeTexUVWidth(width);
			end
		end
		
	end
end

function RideChargeFrame_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE");

	for i=1, 5 do
		local line = getglobal("RideChargeFrameLine"..i);
		if ClientMgr:isPC() then
			line:SetSize(4, 14);
			line:SetPoint("lefe", "RideChargeFrameBkg", "left", 37+(i-1)*27, -9);
		else
			line:SetSize(4, 19);
			line:SetPoint("lefe", "RideChargeFrameBkg", "left", 48+(i-1)*43, -10);
		end

		local line = getglobal("BallChargeFrameLine"..i);
		if ClientMgr:isPC() then
			line:SetSize(4, 14);
			line:SetPoint("lefe", "BallChargeFrameBkg", "left", 37+(i-1)*27, -8);
		else
			line:SetSize(4, 19);
			line:SetPoint("lefe", "BallChargeFrameBkg", "left", 48+(i-1)*43, -10);
		end
	end
end

function RideChargeFrame_OnEvent()

	local width = 163;
	local height = 14;
	if ClientMgr:isMobile() then
		width = 257;
		height = 17;
	end


	if arg1 == "GE_PLAYERATTR_CHANGE" then
		ride = CurMainPlayer:getRidingHorse();
		if ride ~= nil then
			local curCharge = ride:getCurCharge();
			local maxCharge = ride:getMaxCharge();
			local ratio = curCharge/maxCharge;
			if curCharge > 0 and not getglobal("CharacterActionFrame"):IsShown() then
				getglobal("RideChargeFrame"):Show();
			else
				getglobal("RideChargeFrame"):Hide();
			end

			local chargeUI = getglobal("RideChargeFrameCharge");
			local  isShowLine = true;
			--local triggerSkillChargeRatio = 0.67;
			--if ratio >= triggerSkillChargeRatio then
			if ride:isTriggerSkillCharge() then
				chargeUI:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
				chargeUI:SetTexUV("sjb_jindu.png");
				isShowLine = false;
			else
				chargeUI:SetTextureHuiresXml("ui/mobile/texture2/old_operateframe.xml");
				chargeUI:SetTexUV("04.png");
			end

			for i=1, 5 do
				local line = getglobal("RideChargeFrameLine"..i);
				if isShowLine then
					line:Show();
				else
					line:Hide();
				end
			end

			getglobal("RideChargeFrameCharge"):ChangeTexUVWidth(ratio*257);
			getglobal("RideChargeFrameCharge"):SetSize(ratio*width, height);
			getglobal("RideChargeFrameChargeShield"):ChangeTexUVWidth(ratio*257);
			if ride:getShieldCoolingTicks() <= 0 then
				local shieldSize = ratio*width > 60 and 60 or ratio*width;
				getglobal("RideChargeFrameChargeShield"):SetSize(shieldSize, height);
			else
				getglobal("RideChargeFrameChargeShield"):SetSize(0, height);
			end

		else
			if getglobal("RideChargeFrame"):IsShown() then
				getglobal("RideChargeFrame"):Hide();
			end
		end
	end
end

function OnBallChargeChange(charge)
	local width = 168;
	local height = 14;
	if ClientMgr:isMobile() then
		width = 257;
		height = 17;
	end

	local ratio = charge/100;
	charge = charge == 0 and 1 or charge;
	if charge > 0 and not getglobal("CharacterActionFrame"):IsShown() then
		getglobal("BallChargeFrame"):Show();
		getglobal("BallChargeFrameAimRegion"):Hide();
		getglobal("BallChargeFrameAimRegionBg"):Hide();
		getglobal("BallChargeFrameCharge"):ChangeTexUVWidth(ratio*257);
		getglobal("BallChargeFrameCharge"):SetSize(ratio*width, height);
	else
		getglobal("BallChargeFrame"):Hide();
	end


end

--LLDO:是否在毒气区
function IsInsideStarDuqi()
	if MainPlayerAttrib == nil then return end
	local bRet = true;
	local num = MainPlayerAttrib:getBuffNum();
	Log("IsInsideStarDuqi, num = " .. num);

	for i = 1, num do
		local info = MainPlayerAttrib:getBuffInfo(i-1);
		Log("IsInsideStarDuqi, id = " .. info.buffid);

		if info and info.buffid and (info.buffid == 65 or info.buffid == 66) then
			--氧气区buff
			Log("IsInsideStarDuqi: 1111");
			bRet = false;
			break;
		end
	end

	if true == bRet then
		if CurMainPlayer:isInsideNoOxygenBlock() then
			--在毒气区
			Log("IsInsideStarDuqi: 2222");
			bRet = true;
		else
			bRet = false;
		end
	end

	return bRet;
end

function PlayOxygenBar_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE")
	this:RegisterEvent("GE_SHOW_OXYGEN")
end

local forceInWater = false;
local showDuqiIcon = false;
function PlayOxygenBar_OnEvent()
	local PlayerOxygenBar = getglobal("PlayerOxygenBar");
	local PlayerDuqiBar = getglobal("PlayerDuqiBar");
	local duqizhao = getglobal("StarDuqiZhao");

	if arg1 == "GE_PLAYERATTR_CHANGE" then
		Log("MainPlayerAttrib:getOxygen = " .. MainPlayerAttrib:getOxygen());
		PlayerOxygenBar:SetCurValue(MainPlayerAttrib:getOxygen()/10, false);

		--毒气泡
		local value = 10 - MainPlayerAttrib:getOxygen();
		if showDuqiIcon then
			showDuqiIcon = false;
			value = 0;
		end
		PlayerDuqiBar:SetCurValue(value / 10, false);
	elseif arg1 == "GE_SHOW_OXYGEN" then
		local ge = GameEventQue:getCurEvent()
		if ge.body.oxygen.show and not CurWorld:isGodMode()then
			PlayerOxygenBar:Show();
			PlayerOxygenBar:SetClientUserData(0, 1);

			--LLDO:毒气泡
			if IsInsideStarDuqi() then
				showDuqiIcon = true;
				PlayerDuqiBar:Show();
				PlayerDuqiBar:SetClientUserData(0, 1);
				duqizhao:Show();
			else
				if duqizhao:IsShown() then
					duqizhao:Hide();
				end
			end
		else
			PlayerOxygenBar:Hide();
			PlayerOxygenBar:SetClientUserData(0, 0);

			--毒气泡
			PlayerDuqiBar:Hide();
			PlayerDuqiBar:SetClientUserData(0, 0);
			duqizhao:Hide();
		end

		UpdateGuideSwim(ge.body.oxygen.show);
	end
end

function UpdateGuideSwim(inWater)
	local num = ClientMgr:getGameData("guideswim");
	if num < 3 then
		if ClientMgr:isPC() then
			getglobal("PlayerOxygenBarTips"):SetText(GetS(3560));
		else
			getglobal("PlayerOxygenBarTips"):SetText(GetS(3559));
		end
		getglobal("PlayerOxygenBarTipsBkg"):Show();
		getglobal("PlayerOxygenBarTips"):Show();
	else
		getglobal("PlayerOxygenBarTipsBkg"):Hide();
		getglobal("PlayerOxygenBarTips"):Hide();
	end

	if not inWater then
		if forceInWater and num < 3 then
			num = num + 1;
			ClientMgr:setGameData("guideswim", num);
		end
	else
		forceInWater = true;
	end
end

local CurPlayerFoodLevel = 0;
local CurPlayerFoodMaxLevel = 0;
local OffsetPlayerFood = 0;
local LossPlayerFood = -1;
function PlayFoodLevelBar_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE");
	this:RegisterEvent("GE_PLAYERATTR_RESET");
	this:setUpdateTime(0.05)
end

function PlayFoodLevelBar_OnUpdate()
	if LossPlayerFood >= 0 and CurPlayerFoodMaxLevel > 0 then
		LossPlayerFood = LossPlayerFood - OffsetPlayerFood;
		local width = math.ceil(LossPlayerFood/CurPlayerFoodMaxLevel*268); -- modify by null, 饥饿值从20变为100了
		if width < 0 then 
			width = 0 
		elseif width > 268 then
			getglobal("PlayerFoodLevelBarCursor"):Hide()
			width = 268
		end

		getglobal("PlayerFoodLevelBarLossFood"):SetWidth(width);
		getglobal("PlayerFoodLevelBarLossFood"):ChangeTexUVWidth(width);

		if LossPlayerFood <= CurPlayerFoodLevel then
			LossPlayerFood = -1;
			local CurWidth = getglobal("PlayerFoodLevelBarFood"):GetWidth();
			getglobal("PlayerFoodLevelBarLossFood"):SetWidth(CurWidth);
			getglobal("PlayerFoodLevelBarLossFood"):ChangeTexUVWidth(width);
			getglobal("PlayerFoodLevelBarCursor"):Hide();
		end
	end
end

function PlayFoodLevelBar_OnEvent()
	if arg1 == "GE_PLAYERATTR_CHANGE" then
		local foodLv = MainPlayerAttrib:getFoodLevel();
		local foodmaxlv = MainPlayerAttrib.getFoodMaxLevel and MainPlayerAttrib:getFoodMaxLevel() or 100
		if foodLv > foodmaxlv then foodLv = foodmaxlv end -- modify by null, 饥饿值从20变为100了

		if CurPlayerFoodLevel ~= foodLv or CurPlayerFoodMaxLevel ~= foodmaxlv then
			local curFoodlv = CurPlayerFoodLevel;
			CurPlayerFoodLevel = foodLv;
			CurPlayerFoodMaxLevel = foodmaxlv

			local width = math.ceil(foodLv/foodmaxlv*268); -- modify by null, 饥饿值从20变为100了
			if width <= 0 then width = 1 end
			getglobal("PlayerFoodLevelBarFood"):SetWidth(width);
			getglobal("PlayerFoodLevelBarFood"):ChangeTexUVWidth(width);

			if curFoodlv > foodLv then
				if LossPlayerFood < 0 then
					LossPlayerFood = curFoodlv;
				end
				OffsetPlayerFood = (LossPlayerFood - foodLv)/10;
				getglobal("PlayerFoodLevelBarCursor"):Show();
			else
				LossPlayerFood = -1;
				getglobal("PlayerFoodLevelBarCursor"):Hide();
				getglobal("PlayerFoodLevelBarLossFood"):SetWidth(width);
				getglobal("PlayerFoodLevelBarLossFood"):ChangeTexUVWidth(width);
			end

			--foodLv = foodLv*5 -- modify by null, 饥饿值从20变为100了
			getglobal("PlayerFoodLevelBarFont"):SetText(foodLv.."/"..foodmaxlv);
		end
	elseif arg1 == "GE_PLAYERATTR_RESET" then
		LossPlayerFood = -1; --体力值重置
		OffsetPlayerFood = 0;
	end
end

function PlayerExpBarStar_OnClick()
	if IsStandAloneMode() then return end
	if gIsSingleGame then return end
	local StarConvertFrame = getglobal("StarConvertFrame");
	if not StarConvertFrame:IsShown() then
		StarConvertFrame:Show();
	end
end

function PlayerExpBar_OnLoad()
	this:RegisterEvent("GE_PLAYERATTR_CHANGE");
end

function PlayerExpBar_OnEvent()
	if arg1 == "GE_PLAYERATTR_CHANGE" then
		local exp = MainPlayerAttrib:getExp();

		if exp ~= CurPlayerExpVal then
			SetExpBar();
			CurPlayerExpVal = exp;
		end
	end
end

function SetExpBar()
	local exp = MainPlayerAttrib:getExp();
	local starNum = math.floor(exp/EXP_STAR_RATIO);

	getglobal("PlayerExpBarStarText"):SetText(starNum);
	if starNum >= 1000 and not getglobal("StarConvertFrame"):IsShown() then
		getglobal("PlayerExpBarStarText"):SetText("999+");
	end

	local expBarVal = (exp - starNum * EXP_STAR_RATIO) / EXP_STAR_RATIO ;
	getglobal("PlayerExpBarExp"):SetWidth(500*expBarVal);

	local uv = getglobal("PlayerExpBarUVAnimationTex");
	uv:SetPoint("right", "PlayerExpBarExp", "right", 20, 0);
	uv:SetUVAnimation(80, false);
	uv:Show();

	local curStarNum = math.floor(CurPlayerExpVal/EXP_STAR_RATIO);
	if starNum > curStarNum then
		--星星特效
		local starUV = getglobal("PlayerExpBarStarUV");
		starUV:SetUVAnimation(100, false);
		starUV:Show();
		ClientMgr:playSound2D("sounds/ui/info/experience_star.ogg", 1);
	end

	--角色界面星星进度
	SetRoleFrameStarNum(expBarVal, starNum);
end

function SetRoleFrameStarNum(expBarVal, starNum)
	local RoleFrameStarNum = getglobal("RoleFrameStarNum");
	local RoleFrameStarPro = getglobal("RoleFrameStarNumPro");
	RoleFrameStarPro:SetWidth(120 * expBarVal);
	RoleFrameStarNum:SetText(starNum);
end

-----------------------------------等级经验条-----------------------------------
local m_PlayerLevelExpSwitch = true;	--开关
function PlayerLevelExp_OnLoad()
	if m_PlayerLevelExpSwitch then
		this:RegisterEvent("GE_PLAYER_GAIN_LEVEL_EXP");
	end
end

--事件响应: 玩家获得等级经验
function PlayerGainLevelExp_OnEvent()
	if m_PlayerLevelExpSwitch then
		if arg1 == "GE_PLAYER_GAIN_LEVEL_EXP" then
			local ge 	= GameEventQue:getCurEvent();
			local state = ge.body.playerLevelExp.state;
			local uin = ge.body.playerLevelExp.uin

			SetLevelBar(true);

			if state == 1 then
				--1.升级
				PlayerGainLevelExp_UpgradeEffect(uin);
			elseif state == 2 then
				--2.获得经验
			end
		end
	end
end

--升级特效
function PlayerGainLevelExp_UpgradeEffect(uin)
	local curLevel = MainPlayerAttrib:getCurLevel();
	ShowGameTips(GetS(34248,tostring(curLevel)));

	if uin and uin > 0 and ClientCurGame and ClientCurGame.getPlayerByUin then
		player = ClientCurGame:getPlayerByUin(uin);
		if player then
			player:playBodyEffectByName("Lvup");
			player:setBodyEffectScale("Lvup", 2.0);
			player:playSound("npc.lvup", 1.0, 1.0)
		end
	end
end

function SetLevelBar(bPlayEffect)
	if m_PlayerLevelExpSwitch then
		local pro = getglobal("PlayerLevelBarPro");
		local effect = getglobal("PlayerLevelBarEffect");
		local rate = getglobal("PlayerLevelBarRate");
		local level = getglobal("PlayerLevelBarLevel");

		local curExp = MainPlayerAttrib:getCurLevelExp();
		local curLevel = MainPlayerAttrib:getCurLevel();
		local maxLevel = MainPlayerAttrib:getMaxLevel();
		local upLevelExp = 0;
		local width = 0;
		local maxWidth = 500;

		if curLevel >= maxLevel then
			--已经是最高级
			upLevelExp = MainPlayerAttrib:getLevelExp(maxLevel);
			curExp = upLevelExp;
			width = maxWidth;
		else
			upLevelExp = MainPlayerAttrib:getLevelExp(curLevel + 1);
			width = maxWidth * curExp / upLevelExp;
		end

		width = width > maxWidth and maxWidth or width;
		width = width > 0 and width or 0;

		level:SetText("Lv" .. curLevel);
		rate:SetText(curExp .. "/" .. upLevelExp);
		pro:SetWidth(width);

		if bPlayEffect then
			effect:SetPoint("right", "PlayerLevelBarPro", "right", 20, 0);
			effect:SetUVAnimation(80, false);
			effect:Show();
		end

		--角色界面等级经验条
		local RoleFrameLevelBar = getglobal("RoleFrameLevelBar");
		local RoleFrameLevelPro = getglobal("RoleFrameLevelBarPro");
		local RoleFrameLevelLvl = getglobal("RoleFrameLevelBarLevel");
		local RoleFrameLevelRate = getglobal("RoleFrameLevelBarRate");
		
		local isOpenLevelMode = false;
		if WorldMgr then
			local BaseSettingMgr = WorldMgr:getBaseSettingManager();
			if BaseSettingMgr and BaseSettingMgr:isOpenLevelModel() then
				isOpenLevelMode = true;
			end
		end

		if isOpenLevelMode and CurWorld and CurWorld:isGameMakerRunMode() then
			RoleFrameLevelBar:Show();
			RoleFrameLevelBarWidth = 322 * curExp / upLevelExp;
			RoleFrameLevelBarWidth = RoleFrameLevelBarWidth > 322 and 322 or RoleFrameLevelBarWidth;
			RoleFrameLevelPro:SetWidth(RoleFrameLevelBarWidth);
			RoleFrameLevelLvl:SetText("Lv" .. curLevel);			
			RoleFrameLevelRate:SetText(curExp .. "/" .. upLevelExp);
		else
			RoleFrameLevelBar:Hide();
		end
	end
end

--显示或隐藏
function LevelExpBar_ShowOrHide(bShow)
	local levelBar = getglobal("PlayerLevelBar");
	local expBar = getglobal("PlayerExpBar");

	if bShow then
		local isOpenLevelMode = false;
		if WorldMgr then
			local BaseSettingMgr = WorldMgr:getBaseSettingManager();
			if BaseSettingMgr and BaseSettingMgr:isOpenLevelModel() then
				isOpenLevelMode = true;
			end
		end
		
		if isOpenLevelMode then
			levelBar:Show();
			expBar:Hide();
		else
			levelBar:Hide();
			expBar:Show();
		end
	else
		levelBar:Hide();
		expBar:Hide();
	end
end


--潜行
function PlayMainFrameSneakBtn_OnClick()
	if getglobal("PlayMainFrameSneak"):IsChecked() then
		CurMainPlayer:setSneaking(false);
		ShowGameTips(GetS(104), 3);
	else
		CurMainPlayer:setSneaking(true);
		ShowGameTips(GetS(105), 3);
	end
end

function PlayMainFrameSneakBtn_OnMouseDown()
	if CurMainPlayer.triggerInputEvent then
		CurMainPlayer:triggerInputEvent(16,"Down")		
	end
end

function PlayMainFrameSneakBtn_OnMouseUp()
	if CurMainPlayer.triggerInputEvent then
		CurMainPlayer:triggerInputEvent(16,"Up")
	end
end

function PlayMainFrameSneakBtn_OnMouseDownUpdate()
	if CurMainPlayer.triggerInputEvent then
		CurMainPlayer:triggerInputEvent(16,"OnPress")
	end
end

--坐骑
function PlayMainFrameRideBtn_OnClick()
	CurMainPlayer:dismountActor();
    if CurMainPlayer:isShapeShift() then
        getglobal("AccRideAttackBtn"):Hide()
        getglobal("AccRideAttackLeftBtn"):Hide()
    end
end

function PlayMainFrameFlyBtn_OnClick()
	--[[
	local PlayMainFrameFlyDown = getglobal("PlayMainFrameFlyDown")
	if PlayMainFrameFlyDown:IsShown() then
		PlayMainFrameFlyDown:Hide();
		CurMainPlayer:setFlying(false);
	else
		PlayMainFrameFlyDown:Show();
		CurMainPlayer:setFlying(true);
	end
	]]

	CurMainPlayer:setFlying(not CurMainPlayer:getFlying());
	-- 首次切换飞行模式提示
	if ShowFlyTips then
		ShowFlyTips()
	end
	--[[
	local PlayMainFrameFlyUp = getglobal("PlayMainFrameFlyUp")
	if PlayMainFrameFlyUp:IsShown() then
		PlayMainFrameFlyUp:Hide()
	else
		PlayMainFrameFlyUp:Show()
	end
	]]
end

function PlayMainFrameFlyDown_OnMouseUp()
	CurMainPlayer:cancelMoveUp(-1)
end
function PlayMainFrameFlyDown_OnMouseDown()
	CurMainPlayer:setMoveUp(-1)
end
function PlayMainFrameFlyDown_OnClick()
end

local FrontFlyUpPosX = -1;
local FrontFlyUpPosY = -1;
function PlayMainFrameFlyUp_OnMouseUp()
	CurMainPlayer:cancelMoveUp(1);
	FrontFlyUpPosX = -1;
	FrontFlyUpPosY = -1;
end

function PlayMainFrameFlyUp_OnMouseDown()
	CurMainPlayer:setMoveUp(1)
end

function PlayMainFrameFlyUp_OnClick()
end

function CanOpenBackpack()
	if CurWorld:getOWID() ~= NewbieWorldId then return true end

	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if step ~= 19 then
			return false;
		end
	end

	return true;
end


function PlayMainFrameBackpackBtn_OnClick()
	if not CanOpenBackpack() then return end

	local StorageBoxFrame = getglobal("StorageBoxFrame");
	if StorageBoxFrame:IsShown() then
		StorageBoxFrame:Hide()
	end

	if IsInHomeLandMap and IsInHomeLandMap() then
		-- 家园背包按钮click埋点上报
		Homeland_StandReport_MainUIView("HomelandBackpack", "click")
		--家园 就打开家园背包
		GetInst("UIManager"):Open("HomelandBackpack")
	else
		if CurWorld:isGodMode() then
			local CreateBackpackFrame = getglobal("CreateBackpackFrame")
			if CreateBackpackFrame:IsShown() then
				CreateBackpackFrame:Hide();
			else
				CreateBackpackFrame:Show();
				--ClientCurGame:setOperateUI(true);
				if ClientCurGame.showOperateUI then
					ClientCurGame:showOperateUI(false);
				end
			end
		else
			if getglobal("RoleAttrFrame"):IsShown() then
				getglobal("RoleAttrFrame"):Hide();
			else
				--开发者:限制玩家打开背包
				if not checkCanOpenBackpack() then
					return;
				end
	
				getglobal("RoleAttrFrame"):Show();
				if ClientCurGame.showOperateUI then
					ClientCurGame:showOperateUI(false);
				end
			end
		end
	end
end

--开发者接口:检查玩家是否可以打开背包
function checkCanOpenBackpack()
	if CurWorld:isGameMakerRunMode() then
		if nil == CurMainPlayer.checkCanOpenBackpack then
			return true;
		end
		
		if not CurMainPlayer:checkCanOpenBackpack() then
			ShowGameTips('你被限制无法打开背包');
			return false;
		end
	end

	return true;
end

function PlayMainFrameGuideSkip_OnClick()
	if getglobal("MessageBoxFrame"):IsShown() then
		--统计
		-- statisticsGameEvent(901, "%s", "HideNoviceGuideExitTips","save",true);
		getglobal("MessageBoxFrame"):Hide();
	else
		--统计
		-- statisticsGameEvent(901, "%s", "ShowNoviceGuideExitTips","save",true);

		MessageBox(16, GetS(3763));
		getglobal("MessageBoxFrame"):SetClientString( "新手引导退出" );
	end
end

function GuideSkip()
	--统计
	-- local step = AccountManager:getCurGuideStep();
	-- if IsFirstEnterNoviceGuide then
		-- if step ~= nil then
		-- 	statisticsGameEvent(901, "%s", "ExitNoiceGuide", "%d", step,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));

		-- else
		-- 	statisticsGameEvent(901, "%s", "ExitNoiceGuide", "%d", 99,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end

		-- if step == 7 then
		-- 	statisticsGameEvent(901, "%s", "ExitNoiceGuidePlot", "%d", NewGuideInfo.statisticsPlotDialogIdx,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));

		-- elseif step == 16 then
		-- 	statisticsGameEvent(901, "%s", "ExitNoiceGuidePlot", "%d", NewGuideInfo.statisticsPlotDialogIdx,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));

		-- elseif step == 24 then
		-- 	statisticsGameEvent(901, "%s", "ExitNoiceGuidePlot", "%d", NewGuideInfo.statisticsPlotDialogIdx,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		-- --总的统计
		-- statisticsGameEvent(901, "%s", "ExitNoiceGuideSum","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
	-- end
	--埋点，中途退出 设备码,是否首次进入教学地地图,用户类型,语言
	statisticsGameEventNew(961,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,
	ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
	--埋点，返回存档界面 设备码,返回存档来源,是否首次进入教学地地图,用户类型,语言		
	statisticsGameEventNew(963,ClientMgr:getDeviceID(),2,(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,
	ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
	StatisticsTools:send(true, true)
	IsSkipFromGuideOrFirstMap = true
	IsFirstEnterNoviceGuide = false;

	GoToMainMenu();
	GongNengFrame_SetVipBtnForceHide(false);
	getglobal("GongNengFrameQQBlueVipBtn"):Show();
	getglobal("GongNengFrameStoreGNBtn"):Show();
	getglobal("GongNengFrameActivityGNBtn"):Show();
	--getglobal("GongNengFrameSetGNBtn"):Show();
	if friendservice.enabled then
		getglobal("GongNengFrameFriendBtn"):Show();
	else
		if IsInHomeLandMap and IsInHomeLandMap() then
			getglobal("InteractiveBtn"):Hide();
		else
			getglobal("InteractiveBtn"):Show();
		end
	end
	AccountManager:setCurGuideStep(1);
	KillAllCutScene();
	ClearNoviceActor();
	SetGuideStep(nil)

	if IsStandAloneMode("") then
		MessageBox(4, GetS(25835))
	end
end

function GuideSkip_Edu(skipType)--0为跳过新手引导，1为正常结束新手引导
	if MessageBoxFrame then
		MessageBoxFrame:Hide();
	end

	HideUI2GoMainMenu();
    ClearInstanceData();
    ClearMultiLangEdit();
    HideVehicleTips();

	AccountManager:setCurGuideStep(1);
	KillAllCutScene();
	ClearNoviceActor();
	SetGuideStep(nil)	

	CurMainPlayer:setMoveInputActive(false);

	--ClientMgr:gotoGame("none");

	if not ClientMgr:isPC() then
        if MCodeMgr then
            local tParam = {0, "MiniWorldGuideFinished",skipType}
            MCodeMgr:miniCodeCallBack(-1001, JSON:encode(tParam));
        end
    end
end

function PlayMainFrame_OnLoad()
	this:RegisterEvent("GIE_FLYMODE_CHANGE");
	this:RegisterEvent("GIE_INFO_TIPS");
	this:RegisterEvent("GIE_ENTER_WORLD");
	this:RegisterEvent("GIE_UPDATE_BOSS_STATE");
	this:RegisterEvent("GIE_LEAVE_WORLD");
	this:RegisterEvent("GE_OPEN_CONTAINER");
	this:RegisterEvent("GE_CLOSE_CONTAINER");
	this:RegisterEvent("GE_NEED_CONTAINER_PASSSWORD");
	this:RegisterEvent("GE_TOGGLE_GAMEMODE");
	this:RegisterEvent("GIE_RIDING_CHANGE");
	this:RegisterEvent("GE_STATISTIC");
	this:RegisterEvent("GIE_RIDING_ENTERWATERORLAND");
	this:RegisterEvent("GE_PLAYER_SHAPE_SHIFT");
	
	this:RegisterEvent("GE_PRE_OPEN_EDIT_FCM_UI")
	this:RegisterEvent("GE_OPEN_EDIT_FULLYCUSTOMMODEL")
	this:RegisterEvent("GE_CLOSE_EDIT_FULLYCUSTOMMODEL")

	this:RegisterEvent("GIE_OPEN_DIALOGUE");
	this:RegisterEvent("GE_NPCSHOP_OPEN")
	this:RegisterEvent("GE_OPEN_EDIT_ACTORMODEL")
	this:RegisterEvent("GE_MAINPLAYER_DIE");

	this:setUpdateTime(0.05);
	getglobal("BattleCountDownFrame"):setUpdateTime(0.05);
	getglobal("ScreenEffectFrame"):setUpdateTime(0.05);
	getglobal("OverLookArrowFrame"):setUpdateTime(0.05);

	--PC和Mobile,MultiPlayerInfo的区别处理

	if ClientMgr:isPC() then
		getglobal("MultiPlayerInfoInfo"):SetHeight(285);
		getglobal("MultiPlayerInfoInfoTips"):Show();
	else
		getglobal("MultiPlayerInfoInfo"):SetHeight(269);
		getglobal("MultiPlayerInfoInfoTips"):Hide();
	end

	getglobal("RocketUIFrame"):setUpdateTime(0.05);

end

CUR_WORLD_MAPID = 0;		-- 0主世界 大于0为副本
function PlayMainFrame_OnEvent()
	if arg1 == "GIE_FLYMODE_CHANGE" then
		if CurWorld:isGodMode() or CurMainPlayer:isInSpectatorMode() then
			if not CurMainPlayer:getFlying() then
				CurMainPlayer:setMoveUp(0);

				local PlayMainFrameFlyDown = getglobal("PlayMainFrameFlyDown");
				local PlayMainFrameFlyUp = getglobal("PlayMainFrameFlyUp");

				if PlayMainFrameFlyDown:IsShown() then
					PlayMainFrameFlyDown:ClearPushState();
					UIFrameMgr:frameHide(PlayMainFrameFlyDown);
				end
				if PlayMainFrameFlyUp:IsShown() then
					PlayMainFrameFlyDown:ClearPushState();
					UIFrameMgr:frameHide(PlayMainFrameFlyUp);
				end

				local PlayMainFrameFly = getglobal("PlayMainFrameFly")
				if PlayMainFrameFly:IsChecked() then
					PlayMainFrameFly:SetChecked(false);
				end
			end
		end

		if CurWorld:getOWID() ~= NewbieWorldId and ClientMgr:isMobile() then
			if CurMainPlayer:isFlying() then
				if getglobal("AccRideCallBtn"):IsShown() then
					getglobal("AccRideCallBtn"):Hide();
				end
				--变形按钮
				if getglobal("AccRideChangeBtn"):IsShown() then
					getglobal("AccRideChangeBtn"):Hide();
				end
			else
				if not getglobal("AccRideCallBtn"):IsShown() and CurMainPlayer:getMountType()~=MOUNT_DRIVE and  not MapEditManager:GetIsStartEdit() then
					if not isEducationalVersion then
						getglobal("AccRideCallBtn"):Show();
					end
				end
				--变形按钮
				local skinId = CurMainPlayer:getSkinID()
				local skinDef = DefMgr:getRoleSkinDef(skinId)
				if not getglobal("AccRideChangeBtn"):IsShown() and skinDef and skinDef["ChangeType"] > 0 then
					getglobal("AccRideChangeBtn"):Show();
				end
			end
		end

		--变形按钮
		if getglobal("AccRideChangeBtn"):IsShown() then
			if getglobal("AccRideCallBtn"):IsShown() then
				getglobal("AccRideChangeBtn"):SetPoint("right", "AccRideCallBtn", "left", -3, 0)
			else
				getglobal("AccRideChangeBtn"):SetPoint("center", "AccRideCallBtn", "center", 0, 0)
			end
		end

		-- 首次切换飞行模式提示
		if ShowFlyTips then
			ShowFlyTips()
		end
	elseif arg1 == "GIE_INFO_TIPS" then
		local ge 	= GameEventQue:getCurEvent();
		local text 	= ge.body.infotips.info;
		ShowGameTips(text, 3);
	elseif arg1 == "GIE_ENTER_WORLD" then
		local ge = GameEventQue:getCurEvent();
		local mapid = ge.body.enterworld.mapid;
		CUR_WORLD_MAPID = mapid;
		EnterWorld(mapid);
		SetPlayerPurchaseFlag(false);
		ArchiveLoadGameEnvent();
		GetInst("ResourceDataManager"):SetIsFromLobby(ResourceCenterOpenFrom.FromMap)
		SaveCurWorldArchivePropSetting(true);
		gCreateRoomWorldID = nil
	elseif arg1 == "GIE_UPDATE_BOSS_STATE" then
		local ge = GameEventQue:getCurEvent();
		local hp = ge.body.bossstate.hp;
		local monsterId = ge.body.bossstate.id;
		UpdateBossHpFrame(hp, monsterId);

		if monsterId == 3510 or monsterId == 3514 then
			PlayMusicByGiant(hp);
		else
			PlayMusicByEarthCode(hp);
		end

	elseif arg1 == "GIE_LEAVE_WORLD" then
		local ge = GameEventQue:getCurEvent();
		local mapid = ge.body.enterworld.mapid;
		if mapid > 0 then
			if getglobal("InstanceTaskFrame"):IsShown() then
				getglobal("InstanceTaskFrame"):Hide();
			end
			if getglobal("BossHpFrame"):IsShown() then
				getglobal("BossHpFrame"):Hide();
			end
			if getglobal("IntroduceFrame"):IsShown() then
				getglobal("IntroduceFrame"):Hide();
			end
		end

	elseif arg1 == "GE_OPEN_CONTAINER" then	--打开相应的容器
		local ge = GameEventQue:getCurEvent();
		local baseindex = ge.body.opencontainer.baseindex;
		local blockId = ge.body.opencontainer.blockid;
		local blockpos = {x = ge.body.opencontainer.posx or 0, y = ge.body.opencontainer.posy or 0, z = ge.body.opencontainer.posz or 0};	--箱子坐标位置
		---Log("GE_OPEN_CONTAINER"..baseindex..blockId);
		if baseindex == FURNACE_START_INDEX then
			UIFrameMgr:frameShow(getglobal("FurnaceFrame"));
			--ClientCurGame:setOperateUI(true);
		elseif baseindex == STORAGE_START_INDEX or baseindex == FUNNEL_START_INDEX  or baseindex == EMITTER_START_INDEX or baseindex == SENSOR_START_INDEX or baseindex == COLLIDER_START_INDEX then
			SetBoxContainerInfo(baseindex, blockId, blockpos);
		elseif baseindex == NPCTRADE_START_INDEX then
			UIFrameMgr:frameShow(getglobal("NpcTradeFrame"));
			--ClientCurGame:setOperateUI(true);
		elseif baseindex == HORSE_EQUIP_INDEX then
			UIFrameMgr:frameShow(getglobal("RideFrame"));
			--ClientCurGame:setOperateUI(true);
		elseif baseindex == FURNACE_OXY_START_INDEX then
			--LLDO:打开氧气炉
			UIFrameMgr:frameShow(getglobal("FurnaceOxyFrame"));
		elseif baseindex == BLUEPRINT_START_INDEX then
			--打开"蓝图工作台"
			Log("OpenBlueprint:");
			UIFrameMgr:frameShow(getglobal("BlueprintFrame"));
		elseif baseindex == INTERPRETER_START_INDEX then
			--打开信号解析器
			UIFrameMgr:frameShow(getglobal("InstructionParserFrame"));
		elseif baseindex == BUILDBLUEPRINT_START_INDEX then
			--打开图纸建造方块
			UIFrameMgr:frameShow(getglobal("BluePrintDrawingFrame"));
		elseif baseindex == CUSTOMMODEL_START_INDEX then
			CurOpenCustomModelBlockId = blockId;
			UIFrameMgr:frameShow(getglobal("CustomModelFrame"));
		elseif baseindex == BRUSHMONSTER_START_INDEX then
			UIFrameMgr:frameShow(getglobal("CreateMonsterFrame"));
		elseif baseindex == SIGNS_START_INDEX then
			OpenGameSignEditFrame(blockId)
		elseif baseindex == ACTIONER_START_INDEX then
			local param = {};
 			param.disableOperateUI = false;
			--param.isVehicle = false
			--if OpenContainer then
			--	param.nodes = OpenContainer:getActionerNodeStr()
			--else
			--	param.nodes = ""
			--end
			GetInst("UIManager"):Open("VehicleActioner",param)
		--elseif baseindex == VEHICLE_START_INDEX then
		--	UIFrameMgr:frameShow(getglobal("VehicleEditFrame"));
		elseif baseindex == SENSOR_VALUE_START_INDEX then
			--UIFrameMgr:frameShow(getglobal("ContainerSensorValueFrame"));
			local param = {};
			param.blockid = blockId;
		   --param.isVehicle = false
		   --if OpenContainer then
		   --	param.nodes = OpenContainer:getActionerNodeStr()
		   --else
		   --	param.nodes = ""
		   --end
		   GetInst("UIManager"):Open("ContainerSensorValue",param)
		elseif baseindex == TOMBSTONE_STRAT_INDEX then
			--OpenGameSignEditFrame(blockId)
			if OpenContainer then
				local param = {container=OpenContainer,bid = blockId}
				OpenTombStoneUI(param)
			end
		elseif baseindex == ALTAR_STRAT_INDEX then
			local param = {};
			param.blockid = blockId;
			GetInst("UIManager"):Open("AltarAwardsEdit",param)
		end
	elseif arg1 == "GE_NEED_CONTAINER_PASSSWORD" then
		local ge = GameEventQue:getCurEvent();
		local x = ge.body.needContainerpassword.pos_x
		local y = ge.body.needContainerpassword.pos_y
		local z = ge.body.needContainerpassword.pos_z
		local state = ge.body.needContainerpassword.state --0房主没有初始化密码 1请输入密码 2密码输入失败
		AirlinerOpenPasswordBox(state)


	elseif arg1 == "GE_CLOSE_CONTAINER" then
		local ge = GameEventQue:getCurEvent();
		local baseindex = ge.body.opencontainer.baseindex;

		if baseindex == FURNACE_START_INDEX then
			UIFrameMgr:frameHide(getglobal("FurnaceFrame"));
		elseif baseindex == STORAGE_START_INDEX or baseindex == FUNNEL_START_INDEX  or baseindex == INTERPRETER_START_INDEX or baseindex == EMITTER_START_INDEX or baseindex == SENSOR_START_INDEX or baseindex == COLLIDER_START_INDEX then
			UIFrameMgr:frameHide(getglobal("StorageBoxFrame"));
		elseif baseindex == NPCTRADE_START_INDEX then
			UIFrameMgr:frameHide(getglobal("NpcTradeFrame"));
		elseif baseindex == HORSE_EQUIP_INDEX then
			UIFrameMgr:frameHide(getglobal("RideFrame"));
		elseif baseindex == INTERPRETER_START_INDEX then
			UIFrameMgr:frameHide(getglobal("InstructionParserFrame"));
		elseif baseindex == SENSOR_VALUE_START_INDEX then 
			UIFrameMgr:frameHide(getglobal("ContainerSensorValueFrame"));
		end
	elseif arg1 == "GE_TOGGLE_GAMEMODE" then
		HideAllFrame(nil, false);
		if CurWorld:isGodMode() and not ClientMgr:isPC() then
			ClientBackpack:setCreateModeShortCut();
		else
			if CurMainPlayer:getFlying() then
				CurMainPlayer:setFlying(false);
			end
		end
		PlayMainFrameUIShow();

		if CurWorld:isGameMakerMode() then
			LivingToolMgr:showAllPreviewLives(true)
			--召唤一下自己的宠物，因为在load那里被干掉了
			HomeLandMgr:setSummonPet()
		elseif CurWorld:isGameMakerRunMode() then
			LivingToolMgr:showAllPreviewLives(false)
			LivingToolMgr:createLivesInWorld();
			CurWorld:quitToolMode();
		end
	--	getglobal("PlayMainFrame"):Show();
	elseif arg1 == "GIE_RIDING_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local rideType = ge.body.ridingchange.ridetype;
		UpdateMainFucBtn(rideType);
	elseif arg1 == "GE_STATISTIC" then
		local ge = GameEventQue:getCurEvent();
		local id = ge.body.statisticinfo.id;
		local worldtype = ge.body.statisticinfo.worldtype;
		local p1 = ge.body.statisticinfo.param1;
		local p2 = ge.body.statisticinfo.param2;
		local p3 = ge.body.statisticinfo.param3;
		local p4 = ge.body.statisticinfo.param4;
		local p5 = ge.body.statisticinfo.param5;
		local p6 = ge.body.statisticinfo.param6;
		local p7 = ge.body.statisticinfo.param7;

		if p1 and p1 == "param_to_str" then
			statisticsInGameToStr(id, worldtype, p2, p3, p4, p5, p6, p7);
		else
			statisticsInGame(id, worldtype, p1, p2, p3, p4, p5, p6, p7);
		end
	elseif arg1 == "GIE_RIDING_ENTERWATERORLAND" then
		local ge = GameEventQue:getCurEvent();
		local bInWater = (ge.body.gameevent.result == 1)
		if bInWater then
			local baricon = getglobal("ChickenEnergyFrameIcon")
			baricon:SetTextureHuiresXml("ui/mobile/texture2/outgame2/uitex3.xml");
			baricon:SetTexUV("sdjm_icon_shuxing02.png");
			getglobal("ChickenEnergyFrame"):Show();
		else
			getglobal("ChickenEnergyFrame"):Hide();
		end
	elseif arg1 == "GE_PLAYER_SHAPE_SHIFT" then
		local ge = GameEventQue:getCurEvent();
		local state = ge.body.shapeshiftinfo.state
		--变形TODO
		if state then
			--隐藏黄框
			if ShortCut_SelectedIndex >= 0 then
				getglobal("ToolShortcut"..(ShortCut_SelectedIndex+1).."Check"):Hide()
			end
		else
			if ShortCut_SelectedIndex >= 0 then
				getglobal("ToolShortcut"..(ShortCut_SelectedIndex+1).."Check"):Show()
			end
		end
	elseif arg1 == "GIE_OPEN_DIALOGUE" then 
		local ge = GameEventQue:getCurEvent();
		OpenDialogueByItemID = ge.body.opendialogueinfo.itemid;
		UpdateNpcDialogueFrame();
	elseif arg1 == "GE_NPCSHOP_OPEN" then 
		getglobal("NpcShopFrame"):Show();
	elseif arg1 == "GE_OPEN_EDIT_ACTORMODEL" then 
		getglobal("ActorSelectEditFrame"):Show();
	elseif arg1 == "GE_MAINPLAYER_DIE" then 
		if ClientCurGame:isInGame() and (ClientCurGame:getGameStage() == 4 or (CurMainPlayer ~= nil and CurMainPlayer.getGameResults and CurMainPlayer:getGameResults()> 0) ) then return end

		if not CurWorld then return end

		local s=0;
		local reviveMode=0;
		reviveMode, s = CurWorld:getReviveMode(s);
		if reviveMode == 1 and ClientCurGame:isInGame() then
			DeathTime = s;
			getglobal("BattleDeathFrame"):Show();
		end
		
		--重生界面
		if not CurWorld:isExtremityMode() and reviveMode == 0 and  not getglobal("DeathFrame"):IsShown() then
			getglobal("DeathFrame"):Show()
		end
	end

	FullyCustomModelSelect_OnEvent(arg1);
end

function UpdateMainFucBtn(rideType)
	getglobal("PlayMainFrameFly"):Hide();
	getglobal("PlayMainFrameSneak"):Hide();
	getglobal("RideHpFrame"):Hide();
	getglobal("PlayerHPBar"):Hide();
	getglobal("PlayMainFrameRide"):Hide();
	getglobal("ChickenEnergyFrame"):Hide();
	setVehicleUI(false)
	--if ClientMgr:isMobile() then
	--	getglobal("Mobile_Rect_VehicleControlFrame"):Hide()
	--end

	local type = CurMainPlayer:getMountType();

	if type > 0 then	--坐骑、椅子、床
		if CurMainPlayer:getOPWay() == 0 and not CurMainPlayer:isShapeShift() then
			getglobal("PlayMainFrameRide"):Show();
		end
		if type == MOUNT_RIDE then		--坐骑、矿车、船
			local ride = CurMainPlayer:getRidingHorse()
			if ride ~= nil then
				local hp = math.ceil(ride:getMobAttrib():getHP());
				local maxhp = ride:getMobAttrib():getMaxHP();
				getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
				getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
				if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
				else
					getglobal("RideHpFrame"):Show();
					if ride:hasHorseSkill(HORSE_SKILL_MUTATE_FLY) then    --飞鸡坐骑
						getglobal("ChickenEnergyFrame"):Show();
					end
				end
			else
				if not CurWorld:isCreativeMode() and not CurWorld:isGameMakerMode() then
					if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
						getglobal("PlayerHPBar"):Hide()
					else
						getglobal("PlayerHPBar"):Show()
					end
				end
			end
		elseif type == MOUNT_DRIVE then 	--物理机械
			--一期没有血量显示，先注释掉
			--local vehicle = CurMainPlayer:getDrivingVehicle()
			--if vehicle ~= nil then
			--	local hp = math.ceil(vehicle:getLifeCurrent());
			--	local maxhp = vehicle:getLifeLimit()
			--	getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
			--	getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
			--	getglobal("RideHpFrame"):Show();
			--end
			getglobal("PlayMainFrameRide"):Hide()
			setVehicleUI(true)
			if IsUIFrameShown("PackingCM") then --如果微缩工具在使用则关闭
				GetInst("UIManager"):GetCtrl("PackingCM"):CloseBtnClicked()
			end
			if IsUIFrameShown("MapEdit") then --如果地形编辑工具在使用则关闭
				GetInst("UIManager"):GetCtrl("MapEdit"):CloseBtnClicked()
			end
		end

		if CurWorld:isGodMode() then
			if CurMainPlayer:isFlying() then
				CurMainPlayer:setFlying(false);
			end
		else
			local rocket = CurMainPlayer:getRidingRocket();
			if type ~= MOUNT_RIDE or rocket then
				if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
					getglobal("PlayerHPBar"):Hide();
				else
					getglobal("PlayerHPBar"):Show();
				end
			end
		end
	else
		if CurWorld:isGodMode()  then
			if CurMainPlayer:getOPWay() == 0 and ClientMgr:isMobile() then
				getglobal("PlayMainFrameFly"):Show();
			end
		else
			if ClientMgr:isMobile() and CurMainPlayer:getOPWay() == 0 then
				getglobal("PlayMainFrameSneak"):Show();
			end
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
				getglobal("PlayerHPBar"):Hide();
			else
				getglobal("PlayerHPBar"):Show();
			end
		end
	end
end

function UpdateUIBtnByOPWayChange()
	if CurMainPlayer:getOPWay() == 1 then --球模式
		getglobal("PlayMainFrameSneak"):Hide();
		getglobal("PlayMainFrameRide"):Hide();
		getglobal("PlayMainFrameFly"):Hide();

		if ClientMgr:isPC() and not getkv("ball_operate_guide") then
			ShowBallOperateTipsTime = 10;
			getglobal("PcGuideKeySightModeTips"):SetText(GetS(1348));
			getglobal("PcGuideKeySightMode"):Show();
			setkv("ball_operate_guide", true);
		end

		if CurWorld and CurWorld:isGodMode() then
			if CurMainPlayer and CurMainPlayer:isFlying() then
				CurMainPlayer:setFlying(false);
			end
		end
	elseif CurMainPlayer:getOPWay() == 3 then
		getglobal("PlayMainFrameSneak"):Hide();
		getglobal("PlayMainFrameRide"):Hide();
		getglobal("PlayMainFrameFly"):Hide();

		if ClientMgr:isPC() and not getkv("basketball_operate_guide") then
			ShowBallOperateTipsTime = 10;
			getglobal("PcGuideKeySightModeTips"):SetText(GetS(29999));
			local lWidth = getglobal("PcGuideKeySightModeTips"):GetTextExtentWidth(GetS(29999));
			getglobal("PcGuideKeySightMode"):SetWidth(lWidth+30);
			getglobal("PcGuideKeySightMode"):Show();
			setkv("basketball_operate_guide", true);
		end

		if CurWorld and CurWorld:isGodMode() then
			if CurMainPlayer and CurMainPlayer:isFlying() then
				CurMainPlayer:setFlying(false);
			end
		end
	else
		if CurMainPlayer:getMountType() > 0 then
			if CurMainPlayer:getMountType() ~= MOUNT_DRIVE then
				getglobal("PlayMainFrameRide"):Show();
			end
		else

			if CurWorld then
				if CurWorld:isGodMode() then
					if ClientMgr:isMobile() then
						getglobal("PlayMainFrameFly"):Show();
					end
				else
					if ClientMgr:isMobile() then
						getglobal("PlayMainFrameSneak"):Show();
					end
				end
			end
		end
	end
end

TraceBlockIsShow = false;
local t_BkgDayMusic = {
			"sounds/music/bgm_day_1.ogg",
			"sounds/music/bgm_day_2.ogg",
			"sounds/music/bgm_day_3.ogg",
			"sounds/music/bgm_day_4.ogg",
		}

local t_BkgNightMusic = {
			"sounds/music/bgm_night_1.ogg",
			"sounds/music/bgm_night_2.ogg",
			"sounds/music/bgm_night_3.ogg",
			"sounds/music/bgm_night_4.ogg",
		}

local t_BkgDayPlanetMusic = {
			"sounds/music/bgm_planet_day_1.ogg",
			"sounds/music/bgm_planet_day_2.ogg",
			"sounds/music/bgm_planet_day_3.ogg",
		}

local t_BkgNightPlanetMusic = {
			"sounds/music/bgm_planet_night_1.ogg",
			"sounds/music/bgm_planet_night_2.ogg",
			"sounds/music/bgm_planet_night_3.ogg",
		}
local t_BkgDayMusic_rainforest = {
	"sounds/env/Jungleday.ogg",
}
local t_BkgNightMusic_rainforest = {
	"sounds/env/Junglenight.ogg",
}

PlayBossMusic = false;
MusicFrequency = 300;
LeaveRoomType = 0;		--1主机关闭房间 2主机退出游戏
SendMsgWaitTime = 0;
local IsInRainforest = false;
if ClientMgr and ClientMgr:isPC() and not AccountManager:getNoviceGuideState("guidekey") then
	GuideKeyountdown = 60; --1分钟
end

function PlayMusicByEarthCode(code)
	print("kekeke PlayMusicByEarthCode", code);
	if code == -1 then	--地心
		ClientMgr:stopMusic();
		ClientMgr:playMusic("sounds/music/earthcore_1.ogg", true);
	elseif code == -2 then	--龙附近
		ClientMgr:stopMusic();
		ClientMgr:playMusic("sounds/music/earthcore_boss.ogg", true);
	end
end

function PlayMusicByGiant(code)
	print("kekeke PlayMusicByGiant", code);
	if code == -1 then	--远离石巨人
		ClientMgr:stopMusic();
		PlayBossMusic = false;
	elseif code == -2 then	--石巨人附近
		ClientMgr:stopMusic();
		ClientMgr:playMusic("sounds/music/star_bossmusic_final.ogg", true);
		PlayBossMusic = true;
	end
end

local begin_time=0;
local flag=1;
function PlayMainFrame_OnUpdate()
	local musicMode = 0;
	local id = 0;
	local function checkBiomeIsRainforest()
		if CurMainPlayer then
			local x, y, z = CurMainPlayer:getPosition(0,0,0)
			x = math.floor(x / 100)
			z = math.floor(z / 100)
			if CurWorld.getBiomeType and CurWorld:getBiomeType(x, z) == BIOME_RAINFOREST then -- 雨林音效特别
				return true
			end
		end
		return false
	end

	musicMode,id = CurWorld:getBGMusicMode(id);
	if musicMode == 0 and CurWorld:getOWID() ~= NewbieWorldId and CurWorld:getCurMapID() ~= 1  and PlayBossMusic == false then
		MusicFrequency = MusicFrequency - arg1;
		if IsInRainforest ~= checkBiomeIsRainforest() then
			IsInRainforest = not IsInRainforest
			MusicFrequency = -1
		end
		if MusicFrequency < 0 then
			MusicFrequency = 300;

			local  t;
			local hour = ClientCurGame:getGameTimeHour();
			if hour>=7 and hour<=18 then
				t = t_BkgDayMusic;
				if CurWorld:getCurMapID() == 2  then
					t = t_BkgDayPlanetMusic;
				elseif IsInRainforest then
					t = t_BkgDayMusic_rainforest
				end
			else
				t = t_BkgNightMusic;
				if CurWorld:getCurMapID() == 2  then
					t = t_BkgNightPlanetMusic;
				elseif IsInRainforest then
					t = t_BkgNightMusic_rainforest
				end
			end

			local randomIndex = math.random(1, #(t));
			ClientMgr:playMusic(t[randomIndex], true);
		end
	end

	-- 黑名单踢人
	QueryAndKickPlayerInBlackList();

	--最近玩伴添加
	UpdatePlaymateInGame();

	--新手
	if CurWorld:getOWID() == NewbieWorldId then
		if AccountManager:getCurNoviceGuideTask() == 4 and not TraceBlockIsShow then
			TraceBlockIsShow = CurMainPlayer:beginTraceBlock(650);
		elseif AccountManager:getCurNoviceGuideTask() == 6 and not TraceBlockIsShow then
			TraceBlockIsShow = CurMainPlayer:beginTraceBlock(200);
		end
		--临时方案
		getglobal("CharacterActionBtn"):Hide()
	end

	if SwapBlinkBtnName ~= nil then
		local blinkTexture = getglobal(SwapBlinkBtnName.."Check");
		if SwapBlinkTime > 0 then
			SwapBlinkTime =  SwapBlinkTime - 1;
			if blinkTexture:IsShown() then
				blinkTexture:Hide();
			else
				blinkTexture:Show();
			end
		else
			if blinkTexture:IsShown() then
				blinkTexture:Hide();
			end
			SwapBlinkBtnName = nil;
			SwapBlinkTime = 4;
		end
	end

	if ClientMgr:isPC() and not AccountManager:getNoviceGuideState("guidekey") then
		GuideKeyountdown = GuideKeyountdown - arg1;
		if GuideKeyountdown < 0 then
			AccountManager:setNoviceGuideState("guidekey", true);
			GuideKey_Finish();
		end
	end

	if ApplyPermitsCD > 0 then
		ApplyPermitsCD = ApplyPermitsCD - arg1;
		if ApplyPermitsCD <= 0 then
			ApplyPermitsCD = -1;
		end
	end

	--房间退出信息
	if SendMsgWaitTime > 0 then
		SendMsgWaitTime = SendMsgWaitTime - arg1;
		if SendMsgWaitTime <= 0 then
			if LeaveRoomType == 1 then
				GoToMainMenu();
			elseif LeaveRoomType == 2 then
				GameExit();
			elseif LeaveRoomType == 3 then

			end
		end
	end



	if ShowBallOperateTipsTime > 0 then
		ShowBallOperateTipsTime = ShowBallOperateTipsTime - arg1;
		if ShowBallOperateTipsTime < 0 then
			getglobal("PcGuideKeySightMode"):Hide();
			getglobal("PcGuideKeySightModeTips"):SetText(GetS(3839));
			getglobal("PcGuideKeySightMode"):SetWidth(420);
		end
	end

	local tipsFrame=getglobal("PhysxTipsFrame")
	local bkg=getglobal("PhysxTipsFrameBkg");
	local name=getglobal("PhysxTipsFrameName")

	if CurWorld then
		if CurWorld:isGodMode() and ClientMgr:getGameData("physxparam")==1 and DebugMgr:getMapStability()<30 and begin_time==0 then
			begin_time=os.time();
		end
	end

	--local tipsFrame=getglobal("PhysxTipsFrame");
	local cur_lang=get_game_lang();
	local end_time=os.time();
	local staytime= end_time-begin_time;
	local mobile_offset = 0;		--手机版字体较小，提示框做适当偏移

	if ClientMgr:isMobile() then
		mobile_offset = -60;
	end
	if CurWorld then
		if CurWorld:isGodMode() then
			if ClientMgr:getGameData("physxparam")==0 then
				tipsFrame:Hide()
			else
				if DebugMgr:getMapStability()<30 then
					if cur_lang==0 or cur_lang==2 then
						if DebugMgr:IsDevBuild() == true and ClientMgr:getGameData("fpsbuttom")==1 then
							tipsFrame:SetPoint("topleft", "PlayMainFrame", "topleft", 285 + mobile_offset, 40)
						elseif DebugMgr:IsDevBuild() == true or ClientMgr:getGameData("fpsbuttom")==1 then
							tipsFrame:SetPoint("topleft", "PlayMainFrame", "topleft", 173 + mobile_offset, 40)
						elseif DebugMgr:IsDevBuild() == false and ClientMgr:getGameData("fpsbuttom")==0 then
							tipsFrame:SetPoint("topleft", "PlayMainFrame", "topleft", 5, 40)
						end

					else
						--其他语言字体较小，提示框位置需要调整
						if DebugMgr:IsDevBuild() == true and ClientMgr:getGameData("fpsbuttom")==1 then
							tipsFrame:SetPoint("TOPLEFT", "PlayMainFrame", "TOPLEFT", 205 + mobile_offset, 40)
						elseif DebugMgr:IsDevBuild() == true or ClientMgr:getGameData("fpsbuttom")==1 then
							tipsFrame:SetPoint("TOPLEFT", "PlayMainFrame", "TOPLEFT", 120 + mobile_offset, 40)
						elseif DebugMgr:IsDevBuild() == false and ClientMgr:getGameData("fpsbuttom")==0 then
							tipsFrame:SetPoint("TOPLEFT", "PlayMainFrame", "TOPLEFT", 5 , 40)
						end
					end
					bkg:SetPoint("topleft", "PhysxTipsFrame", "topleft", -2, -5)
					name:SetPoint("center", "PhysxTipsFrameBkg", "center", 0, 3)
					if staytime<=3 and flag==1 then
						tipsFrame:Show();
					else
						begin_time=0;
						flag=0;
						tipsFrame:Hide();
					end
				else
					begin_time=0;
					flag=1;
					tipsFrame:Hide()
				end
			end
		else
			tipsFrame:Hide()
		end
	else
		tipsFrame:Hide()
	end

	--if CurMainPlayer and CurMainPlayer:getMountType() == MOUNT_DRIVE then
	--	setVehicleUI(true)
	--end
	if CurWorld:isGameMakerRunMode()  then
		if ClientCurGame:getGameStage() ~= CGAME_STAGE_SHOWINTROS then
			managePassPortCountDown();
		end
	else
		managePassPortCountDown();
	end

	--for education
	Edu_OnUpdate()
end

function EnterWorld(mapid)
	if mapid == 0 or mapid == 2 then	--进入了主世界或者太空
		-- if getglobal("MiniLobbyFrame"):IsShown() then
		-- 	getglobal("MiniLobbyFrame"):Hide();
		-- end
		HideMiniLobby(); --mark by hfb for new minilobby
		
		UpdateTaskTrackFrame();			--刷新成就追踪面板
		if getglobal("InstanceTaskFrame"):IsShown() then
			getglobal("InstanceTaskFrame"):Hide();
		end
		if getglobal("BossHpFrame"):IsShown() then
			getglobal("BossHpFrame"):Hide();
		end
		if getglobal("IntroduceFrame"):IsShown() then
			getglobal("IntroduceFrame"):Hide();
        end
        
        local worldid = 0
        local isRoomOwner = IsRoomOwner()
        if isRoomOwner or AccountManager:getMultiPlayer() == 0 then   -- 单机或房主
            local wdesc = AccountManager:getCurWorldDesc();
            if wdesc then
                worldid = wdesc.fromowid
                if wdesc.fromowid == 0 then
                    worldid = wdesc.worldid
                end
            end
        else    -- 客机
            worldid = DeveloperFromOwid

            -- 云服客机不能只用worldId当作标识，否则会导致同一张图开不同云服，只有第一个有弹窗
            local csroomid = GetCurrentCSRoomId()

            if csroomid and csroomid ~= "" then
                worldid = ""..worldid.."_"..csroomid
            end
        end

		if worldid and worldid ~= 0 then
			local mapflage="ExtremityTipsFrame_Space".."_"..worldid;
			if mapid==2 and not getkv(mapflage) then --进入太空世界显示系统弹框
				setkv(mapflage,true);
				if RecordPkgMgr:isRecordPlaying() == false then
					getglobal("ExtremityTipsFrame"):Show();
				end
			end
		end

		if mapid == 0 then
			PlayBGMusicByMainWorld();
		elseif mapid == 2 then
			MusicFrequency = 77;
			ClientMgr:playMusic("sounds/music/bgm_planet_land.ogg", false);
		end
	else			--进入了副本
		getglobal("TaskTrackFrame"):Hide();			--隐藏成就追踪面板
		SetCurIntanceGoal(mapid);
		getglobal("InstanceTaskFrame"):Show();
	end
	getglobal("CharacterActionBtn"):Show()
	lastTimeCombineTransform = 0
	--租赁服
	--RentPermitCtrl:ShowRentNoticePopup()
end

function SetMainUIState()
	local ride = CurMainPlayer:getRidingHorse();
	local vehicle = CurMainPlayer:getDrivingVehicle();
	local mountType = CurMainPlayer:getMountType()
	if CurWorld:isCreativeMode() then	--创造模式
		getglobal("PlayMainFrameSneak"):Hide();				--潜行
		getglobal("PlayerHPBar"):Hide();				--血条
		getglobal("PlayerFoodLevelBar"):Hide();				--饥饿度
		-- getglobal("PlayerExpBar"):Hide();				--经验条
		LevelExpBar_ShowOrHide(false);
		getglobal("GongNengFrameRuleSetGNBtn"):Hide();			--玩家编辑设置
		getglobal("GongNengFramePluginLibBtn"):Hide();			--插件库

		if mountType > 0 then			--坐骑、矿车、床
			getglobal("PlayMainFrameFly"):Hide();			--飞行按钮
			if mountType~=MOUNT_DRIVE then
				getglobal("PlayMainFrameRide"):Show();			--上下坐骑按钮
			end
		else
			getglobal("PlayMainFrameRide"):Hide();			--上下坐骑按钮
			if CurMainPlayer:getOPWay() == 0 then
				getglobal("PlayMainFrameFly"):Show();			--飞行按钮
			else
				getglobal("PlayMainFrameFly"):Hide();
			end
		end
		if ride ~= nil then						--骑着坐骑
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
			else
				getglobal("RideHpFrame"):Show();			--坐骑血条
				local hp = math.ceil(ride:getMobAttrib():getHP());
				local maxhp = ride:getMobAttrib():getMaxHP();
				getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
				getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
				if ride:hasHorseSkill(HORSE_SKILL_MUTATE_FLY) then    --飞鸡坐骑
					getglobal("ChickenEnergyFrame"):Show();
				end
			end
		else
			getglobal("RideHpFrame"):Hide();			--坐骑血条
			getglobal("ChickenEnergyFrame"):Hide();     --小鸡坐骑能量条
		end
	elseif CurWorld:isGameMakerMode() then	--玩家编辑模式
		getglobal("PlayMainFrameSneak"):Hide();				--潜行
		getglobal("PlayerHPBar"):Hide();				--血条
		getglobal("PlayerFoodLevelBar"):Hide();				--饥饿度
		-- getglobal("PlayerExpBar"):Hide();				--经验条
		LevelExpBar_ShowOrHide(false);
		local wdesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() ~= 0 or (wdesc and wdesc.realowneruin ~= AccountManager:getUin()) then --联机或者下载的地图
			getglobal("GongNengFrameRuleSetGNBtn"):Hide();		--玩家编辑设置
			getglobal("GongNengFramePluginLibBtn"):Hide();			--插件库
		else
			getglobal("GongNengFrameRuleSetGNBtn"):Show();
			if EnableDeveloper then
				getglobal("GongNengFramePluginLibBtn"):Show();			--插件库
			else
				getglobal("GongNengFramePluginLibBtn"):Hide();			--插件库
			end 

			--LLDO:红点,editmode
			local retTag = getglobal("GongNengFrameRuleSetGNBtnRedTag");
            if not AccountManager:getNoviceGuideState("editmode") then
                retTag:Show();
            else
                retTag:Hide();
            end
		end
		if ClientMgr:isMobile() then
			if mountType > 0 then       			--坐骑、矿车、床
				if mountType ~= MOUNT_DRIVE then
					getglobal("PlayMainFrameFly"):Hide();			--飞行按钮
					getglobal("PlayMainFrameRide"):Show();			--上下坐骑按钮
				end
			else
				getglobal("PlayMainFrameRide"):Hide();			--上下坐骑按钮
				if CurMainPlayer:getOPWay() == 0 then
					getglobal("PlayMainFrameFly"):Show();			--飞行按钮
				else
					getglobal("PlayMainFrameFly"):Hide();
				end
			end
		end

		if ride ~= nil then						--骑着坐骑
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
			else
				getglobal("RideHpFrame"):Show();			--坐骑血条
				local hp = math.ceil(ride:getMobAttrib():getHP());
				local maxhp = ride:getMobAttrib():getMaxHP();
				getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
				getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
				if ride:hasHorseSkill(HORSE_SKILL_MUTATE_FLY) then    --飞鸡坐骑
					getglobal("ChickenEnergyFrame"):Show();
				end
			end
		elseif vehicle ~= nil then
			--getglobal("RideHpFrame"):Show();			--坐骑血条
			--local hp = math.ceil(vehicle:getLifeCurrent());
			--local maxhp = vehicle:getLifeLimit()
			--getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
			--getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);
		else
			getglobal("RideHpFrame"):Hide();			--坐骑血条
			getglobal("ChickenEnergyFrame"):Hide();     --小鸡坐骑能量条
		end
	else
		getglobal("PlayMainFrameFly"):Hide();				--飞行按钮
		getglobal("GongNengFrameRuleSetGNBtn"):Hide();			--玩家编辑设置
		getglobal("GongNengFramePluginLibBtn"):Hide();			--插件库
		if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
			getglobal("PlayerFoodLevelBar"):Hide();				--饥饿度
		else
			getglobal("PlayerFoodLevelBar"):Show();
		end
		if ClientMgr:isMobile() then
			if mountType > 0 then	--坐骑、矿车、床
				if mountType ~= MOUNT_DRIVE then
					getglobal("PlayMainFrameSneak"):Hide();			--潜行按钮
					getglobal("PlayMainFrameRide"):Show();			--上下坐骑按钮
				end
			else
				getglobal("PlayMainFrameRide"):Hide();			--上下坐骑按钮
				getglobal("PlayMainFrameSneak"):Show();			--潜行按钮
			end
		end

		if ride ~= nil then						--骑着坐骑
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
			else
				getglobal("RideHpFrame"):Show();			--坐骑血条
				local hp = math.ceil(ride:getMobAttrib():getHP());
				local maxhp = ride:getMobAttrib():getMaxHP();
				getglobal("RideHpFrameHp"):SetWidth(266*hp/maxhp);
				getglobal("RideHpFrameFont"):SetText(hp.."/"..maxhp);

				getglobal("PlayerHPBar"):Hide();			--人物血条
				if ride:hasHorseSkill(HORSE_SKILL_MUTATE_FLY) then    --飞鸡坐骑
					getglobal("ChickenEnergyFrame"):Show();
				end
			end
		else
			getglobal("RideHpFrame"):Hide();			--坐骑血条
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
				getglobal("PlayerHPBar"):Hide();			--人物血条
			else
				getglobal("PlayerHPBar"):Show();			--人物血条
			end
			getglobal("ChickenEnergyFrame"):Hide();     --小鸡坐骑能量条
		end

		local starbkg1 = getglobal("PlayerExpBarStarBkg1");

		if CurMainPlayer ~= nil and CurMainPlayer:isInSpectatorMode() then
			starbkg1:Hide();
			-- getglobal("PlayerExpBar"):Hide();				--经验条
			LevelExpBar_ShowOrHide(false);
		else
			starbkg1:Show();
			-- getglobal("PlayerExpBar"):Show();				--经验条
			LevelExpBar_ShowOrHide(true);
		end

		if CurWorld:isCreateRunMode() then
			starbkg1:SetTexUV("juese_xingxing03.png");
		elseif CurWorld:isExtremityMode() then
			starbkg1:SetTexUV("juese_xingxing02.png");
		elseif CurWorld:isFreeMode() then
			starbkg1:SetTexUV("juese_xingxing06.png");
		elseif CurWorld:isGameMakerRunMode() then
			starbkg1:SetTexUV("juese_xingxing04.png");
		elseif CurWorld:isSurviveMode() then
			starbkg1:SetTexUV("juese_xingxing05.png");
		elseif CurWorld:isCreativeMode() or CurWorld:isGameMakerMode() then
			starbkg1:Hide();
		end
	end

	if CurMainPlayer:getOPWay() == 1 or CurMainPlayer:getOPWay() == 3 then      --球模式下，下坐骑、潜行按钮隐藏
		getglobal("PlayMainFrameRide"):Hide();
		getglobal("PlayMainFrameSneak"):Hide();
	end

	GongNengFrame_OnBtnVisibleChange();
end

function SetAttriVal()
	--血量
	local lifeNum = CurMainPlayer:getLeftLifeNum();
	if lifeNum >= 0 then
		getglobal("PlayerHPBarLifeNum"):SetText(CurMainPlayer:getLeftLifeNum());
	else
		getglobal("PlayerHPBarLifeNum"):SetText("");
	end
	--getglobal("PlayerHPBar"):SetCurValue(math.ceil(MainPlayerAttrib:getHP())/MainPlayerAttrib:getMaxHP(), true)
	--CurPlayerHp = math.ceil(MainPlayerAttrib:getHP());
	--饥饿度
	--getglobal("PlayerFoodLevelBar"):SetCurValue(MainPlayerAttrib:getFoodLevel()/20, true);
	--CurPlayerFoodLevel = MainPlayerAttrib:getFoodLevel();
	--CurPlayerFoodSatLevel = MainPlayerAttrib:getFoodSatLevel();
	--经验值
	CurPlayerExpVal = MainPlayerAttrib:getExp();
	local starNum = math.floor(CurPlayerExpVal/EXP_STAR_RATIO);
	if starNum < 1000 then
		getglobal("PlayerExpBarStarText"):SetText(starNum);
	else
		getglobal("PlayerExpBarStarText"):SetText("999+");
	end
	local expBarVal = (CurPlayerExpVal - starNum * EXP_STAR_RATIO) / EXP_STAR_RATIO ;
	getglobal("PlayerExpBarExp"):SetWidth(500*expBarVal);

	SetRoleFrameStarNum(expBarVal, starNum);
	SetLevelBar(false);
end

function SetGVoiceBtnState()
		if GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() then
			getglobal("MicSwitchBtn"):Show();
			getglobal("SpeakerSwitchBtn"):Show();
			--设置麦克风
			if ClientMgr:getGameData("micswitch") == 0 then
				--关闭麦克风
				local ret = GYouMeVoiceMgr:setMicrophoneMute(true);
				if ret == -2 then		--国战语音 没有麦克风权限不能打开麦克风
					OnSetMicrophoneMute(YOUME_EVENT_LOCAL_MIC_OFF)
				end
			else
				--打开麦克风
				local ret = GYouMeVoiceMgr:setMicrophoneMute(false);
				if ret == -2 then		--国战语音 没有麦克风权限不能打开麦克风
					OnSetMicrophoneMute(YOUME_EVENT_LOCAL_MIC_OFF)
				end
			end
			--设置扬声器
			if ClientMgr:getGameData("speakerswitch") == 0 then
				--关闭扬声器
				print("SetGVoiceBtnState 关闭扬声器")
				GYouMeVoiceMgr:setSpeakerMute(true);
			else
				--打开扬声器
				print("SetGVoiceBtnState 打开扬声器")
				GYouMeVoiceMgr:setSpeakerMute(false);
			end
			--引导
			if not AccountManager:getNoviceGuideState("gvoiceguide") then
				GVoiceGuideTime = 10;
				if ClientMgr:isPC() then
					getglobal("GVoiceGuideText"):SetText(GetS(3793));
				else
					getglobal("GVoiceGuideText"):SetText(GetS(3794));
				end
				getglobal("GVoiceGuide"):Show();
			end
		else
		getglobal("MicSwitchBtn"):Hide();
		getglobal("SpeakerSwitchBtn"):Hide();
	end
end

function HideUI2NewbieWorld()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();

	if lv == 1 and step == 23 then
		getglobal("PlayShortcut"):Show();
	else
		getglobal("PlayShortcut"):Hide();
	end

	getglobal("PlayerBuff"):Hide();
	if AccountManager:getCurNoviceGuideTask() < 17 then
		getglobal("PlayerHPBar"):Hide();
	else
		if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
			getglobal("PlayerHPBar"):Hide();
		else
			getglobal("PlayerHPBar"):Show();
		end
	end
	-- getglobal("PlayerExpBar"):Hide();
	LevelExpBar_ShowOrHide(false);
	getglobal("PlayerFoodLevelBar"):Hide();
	getglobal("PlayerOxygenBar"):Hide();
	getglobal("TaskTrackFrame"):Hide();
	getglobal("PlayMainFrameSneak"):Hide();
	getglobal("PlayMainFrameFly"):Hide();
	getglobal("PlayMainFrameRide"):Hide();
	getglobal("RideHpFrame"):Hide();
	getglobal("Compass"):Hide();
	getglobal("ArchiveGradeBtn"):Hide();
	getglobal("PlayAchievementBtn"):Hide();
	getglobal("AdventureNoteBtn"):Hide();
	GongNengFrame_SetVipBtnForceHide(true);

	getglobal("AccRideCallBtn"):Hide();
	getglobal("MultiPlayerInfo"):Hide();
	getglobal("MultiChatBtn"):Hide();
	getglobal("MicSwitchBtn"):Hide();
	getglobal("SpeakerSwitchBtn"):Hide();
	getglobal("ReceiveVoiceBtn"):Hide();
	getglobal("GVoiceJoinRoomBtn"):Hide();

	if lv == 1 and step == 23 then
		getglobal("PlayMainFrameBackpack"):Show();
	else
		getglobal("PlayMainFrameBackpack"):Hide();
	end

	getglobal("BattleBtn"):Hide();

	if ClientMgr:isPC() then
		getglobal("PlayMainFrameGuideSkip"):Hide();
		getglobal("PlayMainFrameGuideSkipPc"):Show();
	else
		getglobal("PlayMainFrameGuideSkip"):Show();
		getglobal("PlayMainFrameGuideSkipPc"):Hide();
	end

	getglobal("PcGuideKeyTips"):Hide();
	getglobal("GongNengFrame"):Hide();
end

function PlayMainFrameUIShow()
	if isEducationalVersion and not ClientCurGame then
		return;
	end

	if ClientCurGame.showOperateUI then
		ClientCurGame:showOperateUI(true);
	end

	getglobal("VoiceTipsFrame"):Hide();
	getglobal("PlayMainFrameFlyDown"):Hide();
	getglobal("PlayMainFrameFlyUp"):Hide();

	if CurWorld and CurWorld:getOWID() == NewbieWorldId then
		HideUI2NewbieWorld();
		--埋点，进入教学地图 设备码,是否首次进入教学地地图,用户类型,语言
		statisticsGameEventNew(958,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))		
		StatisticsTools:send(true, true)
	else
		getglobal("PlayMainFrameGuideSkip"):Hide();
		getglobal("PlayMainFrameGuideSkipPc"):Hide();
		--getglobal("PlayShortcut"):Show();		--快捷栏
		getglobal("PlayerBuff"):Show();			--Buff
		--getglobal("PlayMainFrameBackpack"):Show();	--背包
		if IsInHomeLandMap and IsInHomeLandMap() then --家园地图不显示
			getglobal("Compass"):Hide();
		else
			getglobal("Compass"):Show();			--小地图
		end

		if CurMainPlayer ~= nil and CurMainPlayer:isInSpectatorMode() then
			getglobal("PlayShortcut"):Hide();		--快捷栏
			getglobal("PlayMainFrameBackpack"):Hide();	--背包
		else
			getglobal("PlayShortcut"):Show();		--快捷栏
			getglobal("PlayMainFrameBackpack"):Show();	--背包
		end

		getglobal("GongNengFrameStoreGNBtn"):Show();	--商店
		getglobal("GongNengFrameActivityGNBtn"):Show();	--活动

		getglobal("GongNengFrameFriendBtn"):Show();

		--开启追踪主线任务，显示追踪任务面板
		if IsOpenTrack then
			local curTrack = AchievementMgr:getCurTrackID();
			if curTrack > 0 then
				AchievementMgr:setCurTrackID(curTrack);
			else
				local curMainTaskId = GetCurMainTaskId();
				AchievementMgr:setCurTrackID(curMainTaskId);
			end
			UpdateTaskTrackFrame();
		else
			getglobal("TaskTrackFrame"):Hide();
		end

		SetMainUIState();
		getglobal("MicSwitchBtn"):Hide();
		getglobal("SpeakerSwitchBtn"):Hide()
		getglobal("GVoiceJoinRoomBtn"):Hide();
		--房间
		if AccountManager:getMultiPlayer() ~= 0 then
			--getglobal("MultiPlayerInfo"):Show();
			if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
				getglobal("InteractiveBtn"):Hide();
				getglobal("MultiChatBtn"):Hide();
			else
				getglobal("InteractiveBtn"):Show();
				getglobal("MultiChatBtn"):Show();
			end
			getglobal("ArchiveGradeBtn"):Hide();
			getglobal("ArchiveGradeFinishBtn"):Hide();
			getglobal("PlayAchievementBtn"):Hide();
			if PlayAdventureNoteBtnCanShow() then
				getglobal("AdventureNoteBtn"):Show();
			else
				getglobal("AdventureNoteBtn"):Hide();
			end
				if IsInHomeLandMap and IsInHomeLandMap() then
					--家园不做显示
				elseif GYouMeVoiceMgr:isInit() and not GYouMeVoiceMgr:isJoinRoom() and ClientMgr:YouMeVocieEnable() then
					getglobal("GVoiceJoinRoomBtn"):Show();
				elseif GYouMeVoiceMgr:isJoinRoom() then
					getglobal("MicSwitchBtn"):Show();
					getglobal("SpeakerSwitchBtn"):Show();
				end
			else
			getglobal("InteractiveBtn"):Hide();
			getglobal("MultiPlayerInfo"):Hide();
			getglobal("MultiChatBtn"):Hide();
			getglobal("ReceiveVoiceBtn"):Hide();
			if PlayAchievementBtnCanShow() then
				getglobal("PlayAchievementBtn"):Show();
			else
				getglobal("PlayAchievementBtn"):Hide();
			end
			if PlayAdventureNoteBtnCanShow() then
				getglobal("AdventureNoteBtn"):Show();
			else
				getglobal("AdventureNoteBtn"):Hide();
			end
			getglobal("GVoiceJoinRoomBtn"):Hide();
		end

		--坐骑召唤
		if HasAnyRideOrPet() and not isEducationalVersion then
			getglobal("AccRideCallBtn"):Show();
		else
			getglobal("AccRideCallBtn"):Hide();
		end
		if ClientMgr:isMobile() then
			if CurMainPlayer:isFlying() then
				if getglobal("AccRideCallBtn"):IsShown() then
					getglobal("AccRideCallBtn"):Hide();
				end
			else
				if not getglobal("AccRideCallBtn"):IsShown() and not isEducationalVersion then
					getglobal("AccRideCallBtn"):Show();
				end
			end
		end

		--变形按钮
		if getglobal("AccRideCallBtn"):IsShown() then
			getglobal("AccRideChangeBtn"):SetPoint("right", "AccRideCallBtn", "left", -3, 0)
		else
			getglobal("AccRideChangeBtn"):SetPoint("center", "AccRideCallBtn", "center", 0, 0)
		end

		local skinId = CurMainPlayer:getSkinID()
		local skinDef = DefMgr:getRoleSkinDef(skinId)
		if skinDef and skinDef["ChangeType"] > 0 then
			getglobal("AccRideChangeBtn"):Show()
			local t = getkv("first_use_change_skin") or  {}
			local showEffect = true
			for i = 1, #t do
				if t[i] == skinId then
					showEffect = false
				end
			end
			if showEffect then
				getglobal("AccRideChangeBtnEffect"):SetUVAnimation(100, true)
				table.insert(t, skinId)
				setkv("first_use_change_skin", t)
			else
				getglobal("AccRideChangeBtnEffect"):Hide()
			end

		else
			getglobal("AccRideChangeBtn"):Hide()
		end

		if CurMainPlayer:isShapeShift() and ClientMgr:isMobile() and needShowRideAttackBtn(skinId) then --64-红蜘蛛 坐骑飞行 加速按钮无效不显示
			getglobal("AccRideAttackBtn"):Show()
			getglobal("AccRideAttackLeftBtn"):Show()
		else
			getglobal("AccRideAttackBtn"):Hide()
			getglobal("AccRideAttackLeftBtn"):Hide()
		end

		SetAttriVal();
		if IsInHomeLandMap and IsInHomeLandMap() then
			ShowHomeMainUI()
			getglobal("GongNengFrame"):Hide();
		else
			getglobal("GongNengFrame"):Show();
		end
		--[[--在玩法/编辑模式切换时Frame的状态一直是OnShow
		if not getglobal("GongNengFrame"):IsShown() then
			getglobal("GongNengFrame"):Show();
		end
		--]]

		UpdatePlaymainForIosReview();

		SwitchGongNengFrameMenu(false);

		--玩法模式队伍和比分
		getglobal("BattleBtn"):Hide();
		getglobal("BattlePrepareFrame"):Hide();

		if CurWorld:isGameMakerRunMode() then
			-- 开局介绍
			local showIntrosOrSelect = false
			if ClientCurGame:getGameStage() <= CGAME_STAGE_RUN then
				local newPlayerFlag = true
				if CurMainPlayer and CurMainPlayer.isNewPlayer then
					newPlayerFlag = CurMainPlayer:isNewPlayer()
				end
				local needShowIntro, needShowTeams = false, false;
				local makermgr = WorldMgr:getGameMakerManager();
				if newPlayerFlag and makermgr and makermgr.getNeedShowPrepareFrame then 
					needShowIntro = makermgr:getNeedShowPrepareFrame(1)
					needShowTeams = makermgr:getNeedShowPrepareFrame(2)
				end
				if needShowIntro then
					makermgr:setCustomGameStage(CGAME_STAGE_SHOWINTROS);
					showIntrosOrSelect = true
				elseif needShowTeams then
					makermgr:setCustomGameStage(CGAME_STAGE_SELECTTEAM);
					showIntrosOrSelect = true
				end
			end
			-- 原版内容
			if not showIntrosOrSelect then
				if ClientCurGame:getGameStage() < CGAME_STAGE_RUN and AccountManager:getMultiPlayer() ~= 0 then --开始游戏前
					getglobal("BattlePrepareFrame"):Show();	
				elseif IsShowBattleBtn() then
					getglobal("BattleBtn"):Show();
					SetBattleBtn();
				end
			end
		end

		--pc键位引导
		if ClientMgr:isPC() and not AccountManager:getNoviceGuideState("guidekey") and not isEducationalVersion then
			getglobal("PcGuideKeyTips"):Show();
		else
			getglobal("PcGuideKeyTips"):Hide();
		end

		if NeedOpenMakerRunGame then
			getglobal("OpenGame"):Show();
		end

		SpectatorModeChange();
	end

	if ClientMgr:isPC() then
	   	getglobal("PlayMainFrameFly"):Hide();
		getglobal("PlayMainFrameRide"):Hide();
	end

	if CurMainPlayer:getMountType() == MOUNT_DRIVE then
		setVehicleUI(true)
	else
		setVehicleUI(false)
	end

	--工具模式界面刷新
	if CurWorld:isGameMakerToolMode() then
		print("PlayMainFrameUIShow:XXX:");
		GetInst("UIManager"):GetCtrl("ToolModeFrame"):Refresh();
	end
	--教育版不显示坐骑
	if isEducationalVersion then
		getglobal("AccRideCallBtn"):Hide();
	end	
end

function UpdatePlaymainForIosReview()
	if IsInIosSpecialReview() then
		getglobal("GongNengFrameFriendBtn"):Hide();
		getglobal("InteractiveBtn"):Hide();
		--getglobal("GongNengFrameSetGNBtn"):Show();
		getglobal("GongNengFrameStoreGNBtn"):Hide();
		getglobal("GongNengFrameActivityGNBtn"):Hide();
		getglobal("SetMenuFrameLeftSetFrameCreateRoomBtn"):Hide();
	end
end


function GuideKey_Finish()
	getglobal("PcGuideKeyTips"):Hide();
end

function IsShowBattleBtn()
	local optionId=0;
	local val=0;
	optionId, val = CurWorld:getRuleOptionID(30, optionId, val);		--显示比分和时间的规则选项
	if val == 1 then
		return true;
	else
		return false;
	end
end

function  PlayMainFrameUIHide()
	getglobal("PlayShortcut"):Hide();
	getglobal("PlayerBuff"):Hide();
	getglobal("PlayerHPBar"):Hide();
	-- getglobal("PlayerExpBar"):Hide();
	LevelExpBar_ShowOrHide(false);
	getglobal("PlayerFoodLevelBar"):Hide();
--	getglobal("PlayerOxygenBar"):Hide();
	getglobal("TaskTrackFrame"):Hide();
	getglobal("PlayMainFrameSneak"):Hide();
	getglobal("PlayMainFrameFly"):Hide();
	getglobal("PlayMainFrameRide"):Hide();
	getglobal("RideHpFrame"):Hide();
	getglobal("Compass"):Hide();
	getglobal("ArchiveGradeFinishBtn"):Hide();
	getglobal("ArchiveGradeBtn"):Hide();
	getglobal("PlayAchievementBtn"):Hide();
	getglobal("AdventureNoteBtn"):Hide();
	if friendservice.enabled then
		getglobal("GongNengFrameFriendBtn"):Hide();
	else
		getglobal("InteractiveBtn"):Hide();
	end
	getglobal("AccRideCallBtn"):Hide();
	getglobal("MultiPlayerInfo"):Hide();
	getglobal("MultiChatBtn"):Hide();
	getglobal("MicSwitchBtn"):Hide();
	getglobal("SpeakerSwitchBtn"):Hide();
	getglobal("GVoiceJoinRoomBtn"):Hide();
	getglobal("ReceiveVoiceBtn"):Hide();
	getglobal("PlayMainFrameBackpack"):Hide();
	getglobal("BattleBtn"):Hide();
	getglobal("RocketUIFrame"):Hide();
	getglobal("EncryptFrame"):Hide();
	getglobal("AccRideChangeBtn"):Hide();
	getglobal("AccRideAttackBtn"):Hide()
	getglobal("AccRideAttackLeftBtn"):Hide()
	getglobal("GongNengFrameDeveloperStoreBtn"):Hide()
end

gPassPortEndTime = -2
gPassPortLastTime = 0
function PlayMainFrame_OnShow()
	print("PlayMainFrame_OnShow:");
	gPassPortEndTime = -2
	if CurWorld then
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			local worldInfo = AccountManager:findWorldDesc(CurWorld:getOWID())
			if worldInfo and worldInfo.owneruin ~= worldInfo.realowneruin then
				local bPaymentMap = (worldInfo.passportflag ~= nil and worldInfo.passportflag == 1)
				if bPaymentMap then
					gPassPortEndTime = AccountManager:getCurWorldPassPortEndTime(worldInfo.fromowid)
					if gPassPortEndTime ~= -2 then
						local nowTime = AccountManager:getSvrTime()
						if gPassPortEndTime <= nowTime then
							local propDef = getPassPortDef()
							local passportInfo = propDef and propDef.PassPortInfo or {}
							local playTime = password_pop_time()
							if passportInfo and #passportInfo == 4 then
								playTime = passportInfo[2]
							end
							if playTime < 60 then
								playTime = 60
							end
							gPassPortEndTime = nowTime + playTime
						else
							if gPassPortEndTime - nowTime < 60 then
								gPassPortEndTime = nowTime + 60
							end
						end
					end
				end
			end
		else
			local developerflag = CurWorld:getDeveloperFlag()
			if developerflag == 3 then--这里表示客机，进入了通行证到期的联机房间
				MessageBox(4, GetS(23046), function(btn)
		            if btn and btn == 'center' then 
						GoToMainMenu()
		            end 
		        end)
			end
		end
	end

	-- 进入游戏事件上报 by fym
	EnterGameEventReport()
	
	NeedOpenMakerRunGame = false;
	getglobal("OpenGame"):Hide();
	getglobal("RocketUIFrame"):Hide();

	PlayMainFrameUIShow();
	InitScreenEffect();
	if ClientMgr:isMobile() == false then
	   getglobal("PlayMainFrameSneak"):Hide();
	else
		local st = getglobal("SetSightingTelescopeBtn")
		if CurMainPlayer:hasSightingTelescope() then
			st:Show()
		else
			st:Hide()
		end
	end

	getglobal("BattleCountDownFrame"):Hide();
	getglobal("GasInfo"):Hide();

	--LLDO:初始化玩家profile
	KillInfoFrame_InitProfile();

	if AccountManager:getMultiPlayer() ~= 0 then
		SetAllForbidSpeakerBtnStatus();
	end

	--if CurMainPlayer:getMountType() == MOUNT_DRIVE then
	--	setVehicleUI(true)
	--end
	AccountGameModeClass:UpGameModeUI();
	getglobal("PlayMainFramePassPortCountDownFrame"):Hide()
	getglobal("CSStateNoticeFrame"):Hide()
end

-- 进入游戏事件上报 by fym
function EnterGameEventReport()
	if CurWorld then
		-- 房间类型，地图id
		local cid = "0"	
		local stanby1_1, stanby1_2, stanby1_3 = "", "", ""
		-- 房主或者单机模式进入地图显示游戏栏目显示上报 by fym
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if AccountManager:getMultiPlayer() == 0 then
				-- 单机
				stanby1_2 = 1
			else				
				if IsArchiveMapCollaborationMode() then					
					-- 好友协作模式
					stanby1_2 = 3
				else
					-- 普通联机
					stanby1_2 = 2
				end
			end
			local worldInfo = AccountManager:findWorldDesc(CurWorld:getOWID())
			if worldInfo then
				if worldInfo.realowneruin > 1 and worldInfo.owneruin ~= worldInfo.realowneruin then
					cid = worldInfo.fromowid
					stanby1_1 = 2 -- 2：别人地图 
				elseif worldInfo.worldid then
					cid = worldInfo.worldid
					stanby1_1 = 1 -- 1:自己地图
				end

				if worldInfo.worldtype then
					if worldInfo.worldtype == 0 then -- 冒险
						stanby1_3 = 1
					elseif worldInfo.worldtype == 1 then -- 创造
						stanby1_3 = 2
					else  -- 开发者
						stanby1_3 = 3  
					end
				end
			end
			-- 上报参数：cid standby1（百分位-1:自己地图；2：别人地图 、十分位-1:单机游戏；2：联机游戏；3：好友联机 、个位：-1.冒险模式；2：创造模式；3：开发者模式）
			standReportEvent("1003", "MINI_GAMEOPEN_GAME_1", "-", "view", {cid = tostring(cid), standby1 = stanby1_1..stanby1_2..stanby1_3})	
			standReportEvent("1003", "MINI_GAMEOPEN_GAME_1", "MoreTelescopicBar", "view")
		-- 客机
		else
			if ROOM_SERVER_RENT == ClientMgr:getRoomHostType() then	
				-- 进入云服房间显示游戏栏目显示上报 by fym				
				if DeveloperFromOwid then
					cid = DeveloperFromOwid
				elseif standReportGameExitParam and DeveloperFromOwid.cid then
					cid = DeveloperFromOwid.cid
				end
				-- 上报参数：cid stanby1：由两位数组成（十分位-1：公开房间；、个位-1：迷你云服）
				-- standReportEvent("1002", "MINI_CLOUDROOM_GAME_1", "-", "view", {cid = tostring(cid), standby1 = "11"})
				standReportEvent("1001", "MINI_GAMEROOM_GAME_1", "-", "view", {cid = tostring(cid), standby1 = "11"})
			else
				-- 进入普通房间显示游戏栏目显示上报 by fym
				local roomDesc = AccountManager:getCurHostRoom()
				if roomDesc then
					-- 地图id
					if roomDesc.fromowid and roomDesc.fromowid > 0 then
						cid = tostring(roomDesc.fromowid)
					elseif roomDesc.owid and roomDesc.owid > 0 then
						cid = tostring(roomDesc.owid)
					elseif roomDesc.wid and roomDesc.wid > 0 then 			
						cid = tostring(roomDesc.wid)
					elseif roomDesc.map_type then
						cid = roomDesc.map_type
					end
					
					-- 房间模式connect_mode = 0:公开房间 , 1:协作模式
					if roomDesc.connect_mode then
						stanby1_1 = roomDesc.connect_mode + 1
					end
					-- PC大房间: 人数>6
					if roomDesc.maxplayers and roomDesc.maxplayers > 6 then
						stanby1_2 = 4
					elseif roomDesc.extraData then
						local t_extra = JSON:decode(roomDesc.extraData)
						if t_extra then
							if t_extra.platform then
								-- PC服务器
								if t_extra.platform == 1 then
									stanby1_2 = 3
								-- 手机服务器
								else
									stanby1_2 = 2
								end
							end
						end
					end
				end
				-- 上报参数：cid stanby1：由两位数组成（十分位-1：公开房间；2-好友协作、个位-1：迷你云服；2：手机服务器；3：PC服务器 4：PC大房间）
				standReportEvent("1001", "MINI_GAMEROOM_GAME_1", "-", "view", {cid = tostring(cid), standby1 = stanby1_1..stanby1_2})
			end
		end
	end
end

function PlayMainFrame_OnHide()
	if SwapBlinkBtnName ~= nil then
		local blinkTexture = getglobal(SwapBlinkBtnName.."Check");
		if blinkTexture:IsShown() then
			blinkTexture:Hide();
		end
		SwapBlinkBtnName = nil;
	end

	BattleCoundBlinkingTime = 0;

	--工具模式界面
	GetInst("UIManager"):Close("ToolModeFrame");	--工具模式
	GetInst("UIManager"):Close("ToolObjLib");		--对象库

	--载具控制界面
	GetInst("UIManager"):Close("VehicleDriveMode");

	getglobal("CSStateNoticeFrame"):Hide()

	--在加载地图的时候 网络断开了 弹出的选队界面关不掉 所以在关闭mainFrame的时候 再判断关闭一次 顺带将开局介绍也关掉了
	ClosePreStartGameFrame()
end

function SetBattleBtn()
	-- local teamNum = ClientCurGame:getNumTeam();
	local teamNum = TeamSetterCtrl:getTeamsNum();
	if teamNum == 0 then teamNum = 1 end

	local teamId = CurMainPlayer:getTeam();
	if teamId == 0 then teamNum = 1 end

	local teamIndex = TeamSetterCtrl:getIndexByTeamId(teamId);
	getglobal("BattleBtnMyTeamBkg"):Hide();
	local myTeamScoreName = nil;
	for i=1, Team_Max_Num do
		local score = getglobal("BattleBtnScore"..i);
		if i <= teamNum then
			score:Show();
			if i == teamIndex then
				myTeamScoreName = score:GetName();
			end
		else
			score:Hide();
		end

		local colon = nil;
		if i ~= 6 then
		 	colon = getglobal("BattleBtnColon"..i);
		end

		if colon ~= nil then
			if i <= teamNum-1 then
				colon:Show();
			else
				colon:Hide();
			end
		end
	end

	local width = 102 + (teamNum-1)*80;

	getglobal("BattleBtn"):SetWidth(width);

	if teamId == 0 then
		myTeamScoreName = getglobal("BattleBtnScore1"):GetName()
	end

	if myTeamScoreName then
		getglobal("BattleBtnMyTeamBkg"):SetPoint("Center", myTeamScoreName, "Center", 0, -22);
		getglobal("BattleBtnMyTeamBkg"):Show();
		getglobal("BattleBtnMyTeamBkg1"):SetPoint("Center", myTeamScoreName, "Center", 0, 20);
		getglobal("BattleBtnMyTeamBkg1"):Show();
	end
end

function OnChangeTeam()
	Log("OnChangeTeam");
	getglobal("BattleBtnMyTeamBkg"):Hide();
	local myTeamScoreName = nil;
	local teamId = CurMainPlayer:getTeam();
	local teamIndex = TeamSetterCtrl:getIndexByTeamId(teamId);
	for i=1, Team_Max_Num do
		local score = getglobal("BattleBtnScore"..i);

		if i == teamIndex then
			myTeamScoreName = score:GetName();
		end
	end

	if teamId == 0 then
		myTeamScoreName = getglobal("BattleBtnScore1"):GetName()
	end

	if myTeamScoreName then
		getglobal("BattleBtnMyTeamBkg"):SetPoint("Center", myTeamScoreName, "Center", 0, -22);
		getglobal("BattleBtnMyTeamBkg"):Show();
		getglobal("BattleBtnMyTeamBkg1"):SetPoint("Center", myTeamScoreName, "Center", 0, 20);
		getglobal("BattleBtnMyTeamBkg1"):Show();
	end

	if GYouMeVoiceMgr:isJoinRoom() and not IsNationalVoice() and ClientCurGame:getMaxPlayerNum() > 20 then	--需要切换队伍语音房间
		local rst = GYouMeVoiceMgr:quitRoom()
		if rst == YOUME_SUCCESS then
			RoomInteractiveData.waitSwitchVoiceRoom = true;
		end
	end
end


function BattleCountDownFrame_OnUpdate()
	if getglobal("BattleCountDownFrame"):IsShown() then
		local alpha = getglobal("BattleCountDownFrameIcon"):GetBlendAlpha() - 0.04;
		if alpha < 0 then
			getglobal("BattleCountDownFrame"):Hide();
		else
			getglobal("BattleCountDownFrameIcon"):SetBlendAlpha(alpha);
		end
	end
end

local t_BattleCoolDownIconInfo = {
	[10] = {iconName="wfms_shuzi010", width=238, height=176},
	[9] = {iconName="wfms_shuzi09", width=238, height=176},
	[8] = {iconName="wfms_shuzi08", width=238, height=176},
	[7] = {iconName="wfms_shuzi07", width=238, height=176},
	[6] = {iconName="wfms_shuzi06", width=238, height=176},
	[5] = {iconName="wfms_shuzi05", width=238, height=176},
	[4] = {iconName="wfms_shuzi04", width=238, height=176},
	[3] = {iconName="wfms_shuzi03", width=238, height=176},
	[2] = {iconName="wfms_shuzi02", width=238, height=176},
	[1] = {iconName="wfms_shuzi01", width=238, height=176},
	[0] = {iconName="wfms_go", width=294, height=131},
}

function BattleCountDown(code, isrocket)
	if getglobal("BattlePrepareFrame"):IsShown() then
		if getglobal("BattlePrepareFrameStartGame"):IsShown() then
			getglobal("BattlePrepareFrameStartGame"):Hide();
		end
		if code >= 0 then
			getglobal("BattlePrepareFrameTips"):SetText(GetS(1342, code));
		end
	end

	if code == 5 and not isrocket then
		BattleCoundBlinkingTime = 4;
	else
		BattleCoundBlinkingTime = 0;
	end

	if code <= 3 or isrocket then
		if t_BattleCoolDownIconInfo[code] then
			getglobal("BattleCountDownFrameIcon"):SetBlendAlpha(1);
		--	getglobal("BattleCountDownFrameIcon"):SetTexUV(t_BattleCoolDownIconInfo[code].iconName);
			getglobal("BattleCountDownFrameIcon"):SetTexture("ui/mobile/texture2/bigtex/"..t_BattleCoolDownIconInfo[code].iconName..".png", false, false)
			getglobal("BattleCountDownFrameIcon"):SetSize(t_BattleCoolDownIconInfo[code].width, t_BattleCoolDownIconInfo[code].height);

			if not getglobal("BattleCountDownFrame"):IsShown() then
				getglobal("BattleCountDownFrame"):Show();
			end
		else
			getglobal("BattleCountDownFrame"):Hide();
		end
	end
end

function AdventureNoteBtn_OnClick()
	if getglobal("AdventureNoteFrame"):IsShown() then
		getglobal("AdventureNoteFrame"):Hide();
	else
		getglobal("AdventureNoteFrame"):Show();
	end
end


function PlayAdventureNoteBtnCanShow()
	if IsInHomeLandMap and IsInHomeLandMap() then --家园中不显示
		return false
	end

	if CurWorld:isGameMakerRunMode() or CurWorld:isFreeMode() then
		return true;
	else
		return false;
	end

end

function PlayAchievementBtnCanShow()
	if CurWorld:isCreativeMode() then
		return false;
	end

	if CurWorld:isExtremityMode() then
		return false;
	end

	if CurWorld:isCreateRunMode() then
		return false;
	end

	if CurWorld:isGameMakerMode() then
		return false;
	end

	if CurWorld:isGameMakerRunMode() then
		return false;
	end

	if CurWorld:isFreeMode() then
		return false;
	end

	local worldDesc = AccountManager:findWorldDesc(CurWorld:getOWID());
	if worldDesc ~= nil and worldDesc.realowneruin ~= AccountManager:getUin() then
		return false;
	end

	return true;
end

local ScreenEffectFrameLoopShow = false;
local ScreenEffectFrameAlphaIncSpeed = 0.2;
function ScreenEffect_OnUpdate()
	if getglobal("ScreenEffectFrame"):IsShown() then
		local alpha = getglobal("ScreenEffectFrameBkg"):GetBlendAlpha() - ScreenEffectFrameAlphaIncSpeed;
		if ScreenEffectFrameLoopShow then
			if alpha < 0.05 then
				alpha = 0.05;
				ScreenEffectFrameAlphaIncSpeed = 0-ScreenEffectFrameAlphaIncSpeed;
			elseif alpha > 0.95 then
				alpha = 0.95;
				ScreenEffectFrameAlphaIncSpeed = 0-ScreenEffectFrameAlphaIncSpeed;
			end
		else
			if alpha < 0 then
				alpha = 0;
				getglobal("ScreenEffectFrame"):Hide();
			end
		end

		getglobal("ScreenEffectFrameBkg"):SetBlendAlpha(alpha);
	end
end

function ShowScreenEffect(type, isLoop, incSpeed)
	if not getglobal("ScreenEffectFrame"):IsShown() then
		if isLoop ~= nil then
			ScreenEffectFrameLoopShow = isLoop;
		else
			ScreenEffectFrameLoopShow = false;
		end

		if incSpeed then
			ScreenEffectFrameAlphaIncSpeed = incSpeed;
		else
			ScreenEffectFrameAlphaIncSpeed = 0.2;
		end

		if type == 1 then
			--getglobal("ScreenEffectFrameBkg"):SetTexture("ui/mobile/texture/bigtex_comm/speedline.png");
			getglobal("ScreenEffectFrameBkg"):SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
			getglobal("ScreenEffectFrameBkg"):SetTexUV("speedline.png");
		elseif type == 2 then
			--getglobal("ScreenEffectFrameBkg"):SetTexture("ui/mobile/texture/bigtex_comm/powerline.png");
			getglobal("ScreenEffectFrameBkg"):SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
			getglobal("ScreenEffectFrameBkg"):SetTexUV("powerline.png");
		elseif type == 3 then
			getglobal("ScreenEffectFrameBkg"):SetTexture("ui/mobile/texture2/bigtex/fog.png");
			--getglobal("ScreenEffectFrameBkg"):SetTextureHuiresXml("ui/mobile/texture/uitex.xml");
			--getglobal("ScreenEffectFrameBkg"):SetTexUV("fog.png");
		end

		getglobal("ScreenEffectFrameBkg"):SetBlendAlpha(1.0);
		getglobal("ScreenEffectFrame"):Show();
	end
end

function InitScreenEffect()
	getglobal("ScreenEffectFrame"):Hide();
end

function ViewModeChange()
	--锁定俯视角箭头
	if CurMainPlayer:getViewMode() ~= 3 then
		getglobal("OverLookArrowFrame"):Hide();
	elseif not getglobal("OverLookArrowFrame"):IsShown() then
		getglobal("OverLookArrowFrame"):Show();
	end
end

function OverLookArrowFrame_OnUpdate()
	if CurMainPlayer then
		local angle = CurMainPlayer:getOverLookAngleToScreen();
		getglobal("OverLookArrowFrameBkg"):SetAngle(angle);
	end
end
-----------------------------------------------------TaskTrackFrame---------------------------------------------
function TaskTrackFrame_OnShow()
end

function TaskTrackFrame_OnClick()
	if not getglobal("AchievementFrame"):IsShown() then
		getglobal("AchievementFrame"):Show();
	end
	local achievementId = AchievementMgr:getCurTrackID();
	UpdateAchievementFrameById(achievementId);
end

--获取当前执行的主线任务ID
function GetCurMainTaskId()
	local t_MainTask = {1000,1001,1003,1006,1008,1009,1010,1012,1014,1015,1016,1017,1018,1022,1023,1024,1025,1138,1139,1040,1041,1042,1172,1173,1143};
	for i=1,#(t_MainTask) do
		local achievementId = t_MainTask[i];
		local achievementDef = AchievementMgr:getAchievementDef(achievementId);
		if achievementDef ~= nil and 2 == achievementDef.Group then	--主线任务
			if AchievementMgr:getAchievementState(achievementDef.ID) == ACTIVATE_UNCOMPLETE then
				local num = achievementDef.GoalNum;
				local arryNum = AchievementMgr:getAchievementArryNum(achievementDef.ID);
				if arryNum < num then
					return achievementDef.ID;
				end
			end
		end
	end

	return 0;
end

function UpdateTaskTrackFrame()
	if AccountManager:getMultiPlayer() ~= 0 then  return end
	if CurWorld:isGodMode() then return end
	if CUR_WORLD_MAPID > 0 and CUR_WORLD_MAPID ~= 2 then return end
	if CurWorld:getOWID() == NewbieWorldId then return end
	local achievementId = AchievementMgr:getCurTrackID();
	local achievementDef = DefMgr:getAchievementDef(achievementId);
	local TaskTrackFrame = getglobal("TaskTrackFrame")
	if achievementId > 0 and achievementDef ~= nil then
		TaskTrackFrame:Show();
		local num = achievementDef.GoalNum;
		local arryNum = AchievementMgr:getAchievementArryNum(achievementDef.ID);
		local szText = achievementDef.TrackDesc.."#n("..arryNum.."/"..num..")";
		if arryNum >= num then
		--	szText = achievementDef.TrackDesc.."#n(已完成)";
		--	getglobal("AchievementFinishTipsFrame"):Show();
		end
		getglobal("TaskTrackFrameDesc"):SetText(szText, 255, 255, 255);

		SetItemIcon(getglobal("TaskTrackFrameIcon"), achievementDef.IconID);
	else
		TaskTrackFrame:Hide();
	end
end

function SetSightingTelescopeFrame(visible)
    local set_btn = getglobal("SetSightingTelescopeBtn")

    if ClientMgr:isMobile() and CurMainPlayer:hasSightingTelescope() then
        set_btn:Show()
    else
        set_btn:Hide()
    end
end

function SetSightingTelescopeFrame_OnClick()
    CurMainPlayer:setSightingTelescope();
end

--LLDO:展示击杀信息--------------------------------------------------------------------------------------------
local KillInfoFrameDisplayTime = 0;
local KillInfoFrame_CWKills = 1;
local KillInfoFrame_DescStrID = {6365, 6366, 6367, 6368, 6369, 6370, 6371, 6372, 6373, 6374};
local KillInfoFrame_TeamInfo ={
		{name=748, r=255, g=249, b=235},--白
		{name=713, r=237, g=73, b=22},	--红
		{name=714,r=4, g=255, b=246},	--蓝
		{name=715,r=26, g=238, b=22},	--绿
		{name=717,r=237, g=223, b=22},	--黄
		{name=718,r=237, g=144, b=22},	--橙
		{name=716,r=194, g=22, b=237},	--紫
		};

function KillInfoFrame_OnUpdate()
	KillInfoFrameDisplayTime = KillInfoFrameDisplayTime - arg1
	local bkg = getglobal("KillInfoFrameTxBkg");

	if KillInfoFrameDisplayTime <= 3 then
		Log("KillInfoFrame_OnUpdate: KillInfoFrameDisplayTime = " .. KillInfoFrameDisplayTime);

		local alpha1 = bkg:GetBlendAlpha();
		alpha1 = alpha1 - 0.25*arg1/3;
		if alpha1 < 0 then
			alpha1 = 0;
		end

		bkg:SetBlendAlpha(alpha1);

		if KillInfoFrameDisplayTime <= 0 then
			this:Hide();
			bkg:SetBlendAlpha(0.25);
		end
	end
end

function ShowKillInfoFrame(beKillUin, CWKills)
	--beKillUin:被击杀者的uin, CWKills:连杀数量
	Log("ShowKillInfoFrame:");
	Log("beKillUin = " .. beKillUin);
	Log("CWKills = " .. CWKills);

	local myUin = GetMyUin();
	local otherUin = beKillUin;
	KillInfoFrame_CWKills = CWKills or 1;

	--拉取自己个人信息。
	KillInfoFrame_GetProfile(myUin, Resp_ShowKillInfoFrame_GetMyProfile, otherUin);
end

--获取击杀用户信息
-- function KillInfoFrame_GetPlayerInfo(myUin, otherUin, CWKills)
-- 	if myUin and otherUin and CWKills then
-- 		Log("KillInfoFrame_GetPlayerInfo:");
-- 		Log("myUin = " .. myUin .. ", otherUin = " .. otherUin .. ", CWKills = " .. CWKills);

-- 		if AccountManager.other_baseinfo then
-- 			local errCode1, myBaseInfo = AccountManager:other_baseinfo(myUin);
-- 			var_dump(myBaseInfo);
-- 			local errCode2, otherBaseInfo = AccountManager:other_baseinfo(otherUin);

-- 			if errCode1 and errCode2 and errCode1 == 0 and errCode2 == 0 then
-- 				var_dump(myBaseInfo);
-- 				var_dump(otherBaseInfo);

-- 				--1. 设置头像
-- 				KillInfoFrame_SetHead(myUin, "KillInfoFrameOtherHead", myBaseInfo);
-- 				KillInfoFrame_SetHead(otherUin, "KillInfoFrameMyHead", otherBaseInfo);
-- 			end
-- 		end
-- 	end
-- end

--拉取个人信息
g_KillInfoFrame_AllProfile = {};

--开房间或加入房间的时候, 将g_KillInfoFrame_AllProfile清空
function KillInfoFrame_InitProfile()
	g_KillInfoFrame_AllProfile = nil;
	g_KillInfoFrame_AllProfile = {};
end

function KillInfoFrame_GetProfile(_op_uin, _callback, _userdata)
	local uin_ = getLongUin(_op_uin);
	local url_ = g_http_root_map .. 'miniw/profile?act=getProfile&op_uin=' .. uin_.. '&' .. 'fast=110' .. '&' .. http_getS1Map();
	Log( "url_ = "..url_ );

	if _callback then
		--如果个人信息已经有了, 则不用重复拉取?????????????????
		local data = {userdata = _userdata, bFlag = false, otherUin = _op_uin};
		if g_KillInfoFrame_AllProfile and #g_KillInfoFrame_AllProfile > 0 then
			for i = 1, #g_KillInfoFrame_AllProfile do
				if _op_uin == g_KillInfoFrame_AllProfile[i].profile.uin then
					data.bFlag = true;	--已经存在.
					Log("KillInfoFrame_GetProfile: Have Existed!!!uin = " .. _op_uin);
					_callback(g_KillInfoFrame_AllProfile[i], data);
					return;
				end
			end
		end

		ns_http.func.rpc( url_, _callback, data);
	end
end

--拉取自己个人信息回调
function Resp_ShowKillInfoFrame_GetMyProfile(ret, data)
	Log("Resp_ShowKillInfoFrame_GetMyProfileInfo:");
	--data = {userdata = _userdata, bFlag = true};
	local bFlag = data.bFlag;
	local _otherUin = data.userdata;

	if ret and ret.ret == 0 and ret.profile then
		Log("_otherUin = " .. _otherUin);
		if bFlag == false then
			--不存在, 存入全局变量中.
			Log("LLLOG:Don`t Existed !!");
			table.insert(g_KillInfoFrame_AllProfile, ret);
		end

		--拉取自己的信息成功, 再拉取别人的.
		KillInfoFrame_GetProfile(_otherUin, Resp_ShowKillInfoFrame_GetOtherProfile, ret);
	end
end

--拉取被杀者的个人信息回调
function Resp_ShowKillInfoFrame_GetOtherProfile(ret, data)
	Log("Resp_ShowKillInfoFrame_GetOtherProfile:");
	--data = {userdata = _userdata, bFlag = true};
	local myRet = data.userdata;
	local bFlag = data.bFlag;
	local otherUin = data.otherUin;

	local killinfoFrame = getglobal("KillInfoFrame");
	local myName = getglobal("KillInfoFrameMyName");
	local otherName = getglobal("KillInfoFrameOtherName");

	if ret and ret.ret == 0 and ret.profile then
		Log("myRet:");
		var_dump(myRet);
		Log("ret:");
		var_dump(ret.profile);

		if bFlag == false then
			--不存在, 存入全局变量中.
			Log("LLLOG:Don`t Existed !!");
			table.insert(g_KillInfoFrame_AllProfile, ret);
		end
		--var_dump(g_KillInfoFrame_AllProfile);

		if killinfoFrame:IsShown() then
			killinfoFrame:Hide()
		end
		killinfoFrame:Show();
		KillInfoFrameDisplayTime = 5.0;

		--拉取玩家信息, 参考函数:UpdateBattleInfo();
		local num = ClientCurGame:getNumPlayerBriefInfo();
		local myBriefInfo = ClientCurGame:getPlayerBriefInfo(-1);	--自己
		local otherBriefInfo = nil;
		for i=1, num do
			otherBriefInfo = ClientCurGame:getPlayerBriefInfo(i-1);
			if otherBriefInfo.uin == otherUin then
				break;
			end
		end

		--1. 名字
		if myRet.profile.RoleInfo and ret.profile.RoleInfo then
			print("AllOK:");
			local myNameStr = myRet.profile.RoleInfo.NickName or "";
			local otherNameStr = ret.profile.RoleInfo.NickName or "";
			KillInfoFrame_SetName("KillInfoFrameMyName", myNameStr, myBriefInfo.teamid + 1);
			KillInfoFrame_SetName("KillInfoFrameOtherName", otherNameStr, otherBriefInfo.teamid + 1);

			--2. 头像
			KillInfoFrame_SetHead(ret.profile.uin, "KillInfoFrameOtherHead", ret);
			KillInfoFrame_SetHead(GetMyUin(), "KillInfoFrameMyHead", myRet);

			--3. 击杀描述
			local descObj = getglobal("KillInfoFrameDesc");
			local strDesc = "";
			if KillInfoFrame_CWKills <= #KillInfoFrame_DescStrID then
				strDesc = GetS(KillInfoFrame_DescStrID[KillInfoFrame_CWKills]);
			else
				strDesc = GetS(KillInfoFrame_DescStrID[#KillInfoFrame_DescStrID]);
			end
			descObj:SetText(strDesc);
		end
	end
end

--设置头像
function KillInfoFrame_SetHead(uin, strHeadBtn, ret)
	local uin = ret.profile.uin or uin or 1;
	local model = ret.profile.RoleInfo.Model or 0;
	local skinid = ret.profile.RoleInfo.SkinID or 0;
	local hasAvatar = ret.profile.RoleInfo.HasAvatar or 0;
	local strHeadIcon = strHeadBtn .. "Icon";
	local strHeadFrame = strHeadBtn .. "IconFrame"
	local headObj = getglobal(strHeadIcon);


	if ret.profile.header and ret.profile.header.url then
		SetUserHeadIconByUrl(ret.profile.header.url, ret.profile.header.checked, uin, headObj);
	else
		HeadCtrl:SetPlayerHeadByUin(strHeadIcon,uin,model,skinid,hasAvatar);
	end
	--头像框
	HeadFrameCtrl:SetPlayerheadFrameName(strHeadFrame,ret.profile.head_frame_id);
end

--设置名字
function KillInfoFrame_SetName(nameUi, nameStr, teamId)
	Log("KillInfoFrame_SetName: nameStr = " .. nameStr .. ", teamId = " .. teamId);
	local nameObj = getglobal(nameUi);
	nameObj:SetText(nameStr);
	nameObj:SetTextColor(KillInfoFrame_TeamInfo[teamId].r, KillInfoFrame_TeamInfo[teamId].g, KillInfoFrame_TeamInfo[teamId].b);
end

--LLDO:展示击杀信息:end--------------------------------------------------------------------------------------------

function GasInfo_OnLoad()
	this:RegisterEvent("GE_SYNC_GAS_TIME");
	this:RegisterEvent("GE_SYNC_PLAYER_NUM");
end

function GasInfo_OnEvent()
    local ge = GameEventQue:getCurEvent();
    local gasframe = getglobal("GasInfo")

    --检查是否显示
    if CurWorld ~= nil and CurWorld:isGameMakerRunMode() then
        local curOpId, val = 0, 0;
        curOpId, val = CurWorld:getRuleOptionID(35, curOpId, val);
        if not val then
            gasframe:Hide()
            return
        end
    else
        gasframe:Hide()
        return
    end

    gasframe:Show()

    if arg1 == "GE_SYNC_GAS_TIME" then
        local stage = ge.body.gastimeinfo.stage;
        local cur_t = ge.body.gastimeinfo.cur_time;
        local beg_t = ge.body.gastimeinfo.beg_time;
        local end_t = ge.body.gastimeinfo.end_time;

        --设置时间标题
        if stage == 1 then
            getglobal("GasInfoTimeTitle"):SetText(GetS(8011))
        elseif stage == 2 then
            getglobal("GasInfoTimeTitle"):SetText(GetS(8012))
        elseif stage == 3 then
            getglobal("GasInfoTimeTitle"):SetText(GetS(8015))
	elseif stage == 4 then
		getglobal("GasInfoTimeTitle"):SetText(GetS(8019))
	elseif stage == 5 then
		getglobal("GasInfoTimeTitle"):SetText(GetS(8020));
		getglobal("GasInfoTime"):SetText("");
        end

        --设置时间和进度条
	if stage ~= 5 then
		local s, m;
		local ratio;
		s = end_t - cur_t;
		ratio = s / (end_t - beg_t)
		if s >= 0 then
		    m = math.floor(s/60);
		    s = s - m*60;

		    getglobal("GasInfoTime"):SetText(m..":"..s)
		    --getglobal("GasInfoRemainTime"):SetWidth(getglobal("GasInfoFullTime"):GetWidth()*ratio);
		end
	end
    elseif arg1 == "GE_SYNC_PLAYER_NUM" then
        local alive = ge.body.playerinfo.alive;
        local all = ge.body.playerinfo.all;

        getglobal("GasInfoPlayerNumber"):SetText(alive.."/"..all)
    end
end

function GasInfo_OnUpdate()
    local gasframe = getglobal("GasInfo")

    --检查是否显示
    if CurWorld == nil or not CurWorld:isGameMakerRunMode() then
        gasframe:Hide()
    end

end



--LLDO:小鸡坐骑能量条--------------------------------------------------------------------------------------------
function ChickenEnergyFrame_OnUpdate()

	local ride = CurMainPlayer:getRidingHorse();
	if ride == nil then
	   return;
	end

	local isRush = ride:hasWaterSkill(4)
	local energyBar = getglobal("ChickenEnergyFrameBar");
	local energy = ride:getEnergy();
	local isFatigue = ride:isTired();
	if not isRush then
		local baricon = getglobal("ChickenEnergyFrameIcon")
		baricon:SetTextureHuiresXml("ui/mobile/texture2/old_operateframe.xml");
		baricon:SetTexUV("zq_fly.png");
	end

	if not isFatigue then
		energyBar:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
		energyBar:SetTexUV("zq_jindu.png");

		if ClientMgr:isMobile() then
			energyBar:SetSize(energy*2.46,13);
		else
			energyBar:SetSize(energy*1.66,13);
		end
	else
		energyBar:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
		energyBar:SetTexUV("sjb_jindu.png");

		if ClientMgr:isMobile() then
			energyBar:SetSize(energy*2.46,13);
		else
			energyBar:SetSize(energy*1.66,13);
		end
	end
end



--人物动作表情
function CharacterActionBtn_OnClick()
	if isEducationalVersion then
		return;
	end

	if IsInHomeLandMap() then
		-- 家园快捷短语按钮click埋点上报
		Homeland_StandReport_MainUIView("ShortcutPhrase", "click")
	end

	if getglobal("CharacterActionFrame"):IsShown() then
		getglobal("ActionLibraryFrame"):Hide();
		getglobal("CharacterActionFrame"):Hide();
		--家园埋点
		Homeland_StandReportSingleEvent("PHRASE", "Close", "click", {})
	else
		getglobal("CharacterActionFrame"):Show();
	end

	setkv("IsShownCharacterActionRedTag",1)
	getglobal("CharacterActionRedTag"):Hide()
end

----------------------------------------------------------物理机械：键位控制-------------------------------------------------------
--PC端键位控制管理
local PC_VehicleKeyMgr = {

	MAX_KEY_PC = 21,
	MAX_KEY_FIRSTLINE_PC = 16,

	--存储可用键位信息的table：一期固定21键位，不可自定义增删编辑
	key = {
		--{id=xx, name="xx", value=xx}

	},

	t_del = {

	},

	--键位初始化：一期没有自定义编辑，Init一次就行了
	InitKey = function(self)
		print("PC VehicleKeyMgr key_Init:")
		self.key = {	--总键位
			{id=1,		name="W",			value=87,	uv="icon_speedup"},
			{id=2,		name="A",			value=65,	uv="icon_turnleft"},
			{id=3,		name="S",			value=83,	uv="icon_speeddown"},
			{id=4,		name="D",			value=68,	uv="icon_turnright"},
			--{id=5,		name="1",			value=49,	},
			--{id=6,		name="2",			value=50,	},
			--{id=7,		name="3",			value=51,	},
			--{id=8,		name="4",			value=52,	},
			--{id=9,		name="5",			value=53,	},
			--{id=10,		name="6",			value=54,	},
			--{id=11,		name="7",			value=55,	},
			--{id=12,		name="8",			value=56,	},
			--{id=13,		name="Q",			value=81,	},
			--{id=14,		name="E",			value=69,	},
			{id=5,		name="R",			value=82,	uv="icon_turnover"},
			--{id=16,		name="Z",			value=90,	},
			--{id=17,		name=GetS(12010),	value=150,	},
			--{id=18,		name=GetS(12011),	value=151,	},
			--{id=19,		name="Space",		value=32,	},
			--{id=20,		name="Ctrl",		value=17,	},
			{id=6,		name="Shift",		value=16,	uv="icon_getout"},
		}

		

	end,


	GetKeyTable = function(self)
		return self.key
	end,

	--键位数量变化后，自适应排版：一期先只对不同数量的按键做居中处理
	UpdateKeyCtrl = function(self)
		print("PC VehicleKeyMgr UpdateKeyCtrl:")
		local key = self.key
		self.t_del = {}
		local vehicle = CurMainPlayer and CurMainPlayer:getDrivingVehicle() or nil
		if vehicle then	
			if vehicle:getEngineNum() <= 0 then
				for i=1,#(key) do
					if key[i].name == "W" or key[i].name == "S" then
						table.insert(self.t_del, i)
					end
				end
			end

			if vehicle:getSteeringSwitch() == false then
				for i=1,#(key) do
					if key[i].name == "A" or key[i].name == "D" then
						table.insert(self.t_del,i)
					end
				end
			end
		end

		if #(self.t_del) > 0 then
			table.sort(self.t_del,function(a,b) return a > b end)
			self:DeleteKey()
		end
		self:UpdateKeyUI()

		
	end,

	--刷新键位UI
	UpdateKeyUI = function(self)
		local btn_name = "PC_VehicleShortCut"
		print("Current Key:",self.key)
		for i=1,self.MAX_KEY_PC do
			if i <= #(self.key) then
				getglobal(btn_name..i.."Name"):SetText(self.key[i].name)
				getglobal(btn_name..i.."Icon"):SetTexUV(self.key[i].uv)
			end
		end

		local key_num = #(self.key)
		print("PC VehicleKeyMgr key_UpdatePos:",key_num)
		local btn_name = "PC_VehicleShortCut"
		for i=1,self.MAX_KEY_PC do
			if i<=key_num then
				getglobal(btn_name..i):Show()
			else
				getglobal(btn_name..i):Hide()
			end
		end

		local firstline_key = key_num
		local line = 1
		if key_num > self.MAX_KEY_FIRSTLINE_PC then
			firstline_key = self.MAX_KEY_FIRSTLINE_PC
			line = 2
		end
		
		--自适应排版 居中
		local btn_width = 61
		local interval  = 12
		local width = ((btn_width + interval) * firstline_key - interval);
		getglobal("PC_VehicleControlFrame"):SetWidth(width)
		getglobal("PC_VehicleControlFrame"):SetHeight(btn_width+(btn_width+10)*(line-1))
		for i=1,firstline_key do
			getglobal(btn_name..i):SetPoint("bottomleft","PC_VehicleControlFrame","bottomleft",(i-1)*(btn_width+interval),0)
		end
		for i= self.MAX_KEY_FIRSTLINE_PC + 1, key_num do
			if i < 19 then
				getglobal(btn_name..i):SetPoint("bottom",btn_name..tostring(i-14),"top",0,-10)
			else
				getglobal(btn_name..i):SetPoint("bottom",btn_name..tostring(i-6),"top",0,-10)
			end
		end
	end,

	DeleteKey = function(self)
		if #(self.t_del) == 0 then return end
		print("DeleteKey:",self.t_del)
		for i=1, #(self.t_del) do
			table.remove(self.key, self.t_del[i])
		end
		self.t_del = {}
	end,

	--按下键位，触发设置效果.input: key表索引
	TiggerKeyPressed = function(self, idx, ispressed)
		
		if self.key[idx] and self.key[idx].value then
			local value = self.key[idx].value
			----print("PC VehicleKeyMgr TriggerKeyPressed:",idx,ispressed,value)
			if value == _G.vehicle_config.left_key then					--左转
				VehicleControlInput:setSteerLeftKeyPressed(ispressed)
			elseif value == _G.vehicle_config.right_key then 			--右转
				VehicleControlInput:setSteerRightKeyPressed(ispressed)
			elseif value == _G.vehicle_config.forward_key then			--前进
				VehicleControlInput:setAccelKeyPressed(ispressed)
			elseif value == _G.vehicle_config.backward_key then			--后退
				VehicleControlInput:setBrakeKeyPressed(ispressed)
			elseif value == _G.vehicle_config.leave_key then 			--下车
				CurMainPlayer:dismountActor();
			elseif value == _G.vehicle_config.reset_key then 			--重置
				local vehicle = CurMainPlayer:getDrivingVehicle()
				if vehicle then
					vehicle:reset()
				end
			end
		end
	end,
	

}

--mobile端键位控制管理
local Mobile_VehicleKeyMgr = {
	MAX_KEY_MOBILE = 21,		--键位数量上限
	MAX_KEY_MOBILE_RECT = 8,	--方形按钮数量上限
	MAX_KEY_MOBILE_CIRCLE = 8,	--圆形按钮数量上限

	--存储可用键位信息的table：一期固定21键位，不可自定义增删编辑
	key = {
		
	},

	Init = function(self)
		print("Mobile VehicleKey Mgr: Init")
		self.key = {	--总键位
			--{id=1,		name="W",			value=87,	},
			--{id=2,		name="A",			value=65,	},
			--{id=3,		name="S",			value=83,	},
			--{id=4,		name="D",			value=68,	},
			--{id=5,		name="1",			value=49,	},
			--{id=6,		name="2",			value=50,	},
			--{id=7,		name="3",			value=51,	},
			--{id=8,		name="4",			value=52,	},
			--{id=9,		name="5",			value=53,	},
			--{id=10,		name="6",			value=54,	},
			--{id=11,		name="7",			value=55,	},
			--{id=12,		name="8",			value=56,	},
			--{id=13,		name="Q",			value=81,	},
			--{id=14,		name="E",			value=69,	},
			{id=1,		name="R",			value=82,	},
			--{id=16,		name="Z",			value=90,	},
			--{id=17,		name=GetS(12010),	value=150,	},
			--{id=18,		name=GetS(12011),	value=151,	},
			--{id=19,		name="Space",		value=32,	},
			--{id=20,		name="Ctrl",		value=17,	},
			{id=2,		name="Shift",		value=16,	},
		}
	end,

	UpdateKeyPos = function(self)
		--local key_num = #(self.key)
		print("Mobile Vehicle Mgr: UpdateKeyPos")
		getglobal("Mobile_Circle_VehicleControlFrameBtn3"):Show()
		getglobal("Mobile_Circle_VehicleControlFrameBtn5"):Show()
		local icon3 = getglobal("Mobile_Circle_VehicleControlFrameBtn3Icon")
		local icon5 = getglobal("Mobile_Circle_VehicleControlFrameBtn5Icon")
		icon3:SetTexUV("icon_turnover")
		icon5:SetTexUV("icon_getout")
		--local rect_btn_name = "Mobile_VehicleShortCut"
		--local btn_width = 61
		--local interval  = 12
		--local width = (btn_width + interval) * 2 - interval
		--getglobal("Mobile_Rect_VehicleControlFrame"):SetWidth(width)
		--getglobal("Mobile_Rect_VehicleControlFrame"):SetHeight(btn_width + interval)
		--for i=1,8 do
		--	getglobal(rect_btn_name..i.."Name"):Hide()
		--	if i < 3 then
		--		getglobal(rect_btn_name..i):SetPoint("bottomleft","Mobile_Rect_VehicleControlFrame","bottomleft",(i-1)*(btn_width+interval),0)
		--		getglobal(rect_btn_name..i):Show()
		--	else
		--		getglobal(rect_btn_name..i):Hide()
		--	end
		--end

	end,

	TiggerKeyPressed = function(self, idx, ispressed)
		if idx == 3 then idx = 1 end
		if idx == 5 then idx = 2 end
		print("Mobile VehicleKeyMgr TriggerKeyPressed:",idx,ispressed)
		if self.key[idx] and self.key[idx].value then
			local value = self.key[idx].value

			if value == _G.vehicle_config.leave_key then 			--下车
				CurMainPlayer:dismountActor();
			elseif value == _G.vehicle_config.reset_key then 			--重置
				local vehicle = CurMainPlayer:getDrivingVehicle()
				if vehicle then
					vehicle:reset()
				end
			end
		end
	end,



}

function VehicleKeyMgrGetInstance(platform)
	print("VehicleKeyMgrGetInstance:",platform);
	if platform == "PC" then
		return PC_VehicleKeyMgr;
	elseif platform == "Mobile" then
		return Mobile_VehicleKeyMgr;
	end
end

function PC_VehicleControlFrame_OnShow( ... )
	if not getglobal("PC_VehicleControlFrame"):IsReshow() then
		local keyMgr = VehicleKeyMgrGetInstance("PC")
		if keyMgr then
			keyMgr:InitKey();
			keyMgr:UpdateKeyCtrl();
		end
	end

end

function VehicleControlBtnTemplate_OnMouseDown( ... )
	local idx = this:GetClientID()
	local keyMgr = nil;
	if ClientMgr:isPC() then
		keyMgr = VehicleKeyMgrGetInstance("PC")
	elseif ClientMgr:isMobile() then
		keyMgr = VehicleKeyMgrGetInstance("Mobile")
	end
	if not keyMgr then return end
	keyMgr:TiggerKeyPressed(idx,true)
	
end

function VehicleControlBtnTemplate_OnMouseUp( ... )
	local idx = this:GetClientID()
	local keyMgr = nil;
	if ClientMgr:isPC() then
		keyMgr = VehicleKeyMgrGetInstance("PC")
	elseif ClientMgr:isMobile() then
		keyMgr = VehicleKeyMgrGetInstance("Mobile")
	end
	if not keyMgr then return end
	keyMgr:TiggerKeyPressed(idx,false)
end

function MobileVehicleCircleBtnTemplate_OnClick( ... )
	local idx = this:GetClientID()
	local keyMgr = VehicleKeyMgrGetInstance("Mobile")
	if keyMgr then
		keyMgr:TiggerKeyPressed(idx,true)
	end
end

------------------------------------------------移动端键位-----------------------------------------------------------------------------
local MAX_KEY_MOBILE_RECT = 8;

function Mobile_Circle_VehicleControlFrame_OnShow( ... )
	if not getglobal("Mobile_Rect_VehicleControlFrame"):IsReshow() then
		local keyMgr =  VehicleKeyMgrGetInstance("Mobile")
		if not keyMgr then return end
		keyMgr:Init()
		keyMgr:UpdateKeyPos()
	end

end


--------------------------------------------------物理机械：血量/速度/油耗/键位等显示隐藏---------------------------------------
local t_NeedHide = {}
function setVehicleUI(isshown)

	--if ClientMgr:isPC() then
	--	vehicleUI = getglobal("PC_VehicleControlFrame")
	--elseif ClientMgr:isMobile() then
	--	vehicleUI = getglobal("Mobile_Circle_VehicleControlFrame")
	--end
    local vehicle = CurMainPlayer:getDrivingVehicle()
	local t_vehiclestate = {
		getglobal("VehicleState"),
	}
	local t_vehiclespeedstate = {
		getglobal("VehicleSpeedState"),
	}
	for i = 1, #(t_vehiclestate) do
		t_vehiclestate[i]:Hide()
	end
	for i = 1,#(t_vehiclespeedstate) do 
		t_vehiclespeedstate[i]:Hide()
	end
	local t_HideFrame = {
		--getglobal("AccRideCallBtn"),
		--getglobal("PlayShortcut"),
		getglobal("GunMagazine"),
		getglobal("CharacterActionFrame"),
		--getglobal("PlayMainFrameRide"),
		--getglobal("PlayMainFrameBackpack"),
		getglobal("ColoreSelectedFrame"),
		getglobal("ToolModeFrame"),
	}

	if not CurMainPlayer then return end
	if CurMainPlayer:isVehicleController() then
		table.insert(t_HideFrame,getglobal("PlayShortcut"))
		table.insert(t_HideFrame,getglobal("PlayMainFrameBackpack"))
	end
	

	if isshown == true then
		if #(t_NeedHide) == 0 then
			for i=1,#(t_HideFrame) do
				if t_HideFrame[i]:IsShown() then
					print("t_HideFrame",i)
					table.insert(t_NeedHide,t_HideFrame[i])
				end
			end
		end

		for i = 1, #(t_NeedHide) do
			local mvcFrame = GetInst("UIManager"):GetCtrl(t_HideFrame[i]:GetName());
			if mvcFrame then
				GetInst("UIManager"):Close(t_HideFrame[i]:GetName());
			else
				t_NeedHide[i]:Hide()
			end
		end
		
		getglobal("PlayMainFrameDismountVehicle"):Hide();
		if CurMainPlayer:isVehicleController() then
			local param = {disableOperateUI = true}
			GetInst("UIManager"):Open("VehicleDriveMode",param)
		else
			GetInst("UIManager"):Close("VehicleDriveMode")
			if CurMainPlayer:getMountType() == MOUNT_DRIVE and ClientMgr:isMobile() then
				getglobal("PlayMainFrameDismountVehicle"):Show();
			end

		end
		if CurMainPlayer:isVehicleDriver() and vehicle:hasFuel()then
			for i = 1, #(t_vehiclestate) do
				t_vehiclestate[i]:Show()
			end
		end
		
		if CurMainPlayer:isVehicleDriver() then
			for i = 1,#(t_vehiclespeedstate) do 
				t_vehiclespeedstate[i]:Show()
			end
		end 

		if vehicle:getEngineType() then
			for i = 1, #(t_vehiclestate) do
				t_vehiclestate[i]:Hide()
			end
		end
		
		getglobal("AccRideCallBtn"):Hide();

	else
		if #(t_NeedHide) > 0 then
			for i=1,#(t_NeedHide) do
				if not t_NeedHide[i]:IsShown() then
					local mvcFrame = GetInst("UIManager"):GetCtrl(t_HideFrame[i]:GetName());
					if mvcFrame then
						GetInst("UIManager"):Open(t_HideFrame[i]:GetName());
					else
						t_NeedHide[i]:Show()
					end
				end
			end
			t_NeedHide = {}
		end

		GetInst("UIManager"):Close("VehicleDriveMode")

		for i = 1, #(t_vehiclestate) do
			t_vehiclestate[i]:Hide()
		end

		if not isEducationalVersion then
			getglobal("AccRideCallBtn"):Show();
		end

		--变形按钮
		if getglobal("AccRideCallBtn"):IsShown() then
			getglobal("AccRideChangeBtn"):SetPoint("right", "AccRideCallBtn", "left", -3, 0)
		else
			getglobal("AccRideChangeBtn"):SetPoint("center", "AccRideCallBtn", "center", 0, 0)
		end

		if getglobal("PlayMainFrameDismountVehicle"):IsShown() then
			getglobal("PlayMainFrameDismountVehicle"):Hide();
		end


	end

	local vehicle = CurMainPlayer:getDrivingVehicle()
	if vehicle==nil or vehicle:getMinPartsCost() == 999 or not CurMainPlayer:isVehicleDriver() then
		getglobal("VehicleStateFuelScale"):Hide()
		getglobal("VehicleStateFuelCursor"):Hide()
		getglobal("VehicleStateFuelIcon"):Hide()
	else
		getglobal("VehicleStateFuelScale"):Show()
		getglobal("VehicleStateFuelCursor"):Show()
		getglobal("VehicleStateFuelIcon"):Show()
	end

	--教育版不显示坐骑
	if isEducationalVersion then
		getglobal("AccRideCallBtn"):Hide();
	end
end

--------------------------------------------------------车辆状态：速度、油耗...------------------------------------------------------
function VehicleState_OnLoad( ... )
	this:setUpdateTime(0.25)
end

function VehicleState_OnUpdate( ... )
	getglobal("VehicleStateFuelCursor"):SetPoint("bottom","VehicleStateFuelScale","bottomleft",200,-11)
	local vehicle = CurMainPlayer:getDrivingVehicle()
	print("_curspeed","987")
	if CurMainPlayer:getMountType() == MOUNT_DRIVE and vehicle ~= nil then
		print("_curspeed","213")
		local curSpeed = vehicle:getCurSpeedShow()
		getglobal("VehicleCurSpeed"):SetText(curSpeed)
		
		local fuelrate = vehicle:getMinPartsCost()
		if fuelrate then
			local scale = getglobal("VehicleStateFuelScale"):GetWidth()
			--print("fuelrate:",fuelrate)
			local width = (scale-6)*fuelrate;
			getglobal("VehicleStateFuelCursor"):SetPoint("bottom","VehicleStateFuelScale","bottomleft",width+3,-11)
		end
	end
end

function OnBasketBallChargeChange(charge,adjust_region_min,adjust_region_max)
	local width = 168;
	local height = 14;
	if ClientMgr:isMobile() then
		width = 257;
		height = 17;
	end

	local ratio = charge/100;

	charge = charge == 0 and 1 or charge;
	if charge > 0 and not getglobal("CharacterActionFrame"):IsShown() then
		getglobal("BallChargeFrame"):Show();
		local charge_width = ratio*width
		if adjust_region_min ~= -1 and adjust_region_max ~= -1 then
			local aim_minx_ration = adjust_region_min/100
			local aim_maxx_ration = adjust_region_max/100
			local aim_width = (aim_maxx_ration - aim_minx_ration)*width
			local pc_aim_width = (aim_maxx_ration - aim_minx_ration)*257
			if charge >= adjust_region_min and
			   charge <= adjust_region_max then
				getglobal("BallChargeFrameAimRegion"):SetPoint("left","BallChargeFrameBkg","left",aim_minx_ration*width,0);
				getglobal("BallChargeFrameAimRegion"):ChangeTexUVWidth(pc_aim_width);
				getglobal("BallChargeFrameAimRegion"):SetSize(charge_width - aim_minx_ration*width , height);
				getglobal("BallChargeFrameAimRegion"):Show();
			end
			if charge < adjust_region_min then
				getglobal("BallChargeFrameAimRegion"):Hide();
			end
			getglobal("BallChargeFrameAimRegionBg"):SetPoint("left","BallChargeFrameBkg","left",aim_minx_ration*width,0);
			getglobal("BallChargeFrameAimRegionBg"):ChangeTexUVWidth(pc_aim_width);
			getglobal("BallChargeFrameAimRegionBg"):SetSize(aim_width, height);
			getglobal("BallChargeFrameAimRegionBg"):Show();
		else
			getglobal("BallChargeFrameAimRegion"):Hide();
			getglobal("BallChargeFrameAimRegionBg"):Hide();
		end
		
		getglobal("BallChargeFrameCharge"):ChangeTexUVWidth(ratio*257);
		--getglobal("BallChargeFrameCharge"):ChangeTexUVWidth(charge_width);
		getglobal("BallChargeFrameCharge"):SetSize(charge_width, height);
	else
		getglobal("BallChargeFrame"):Hide();
	end

end


function ChangePlayerCallBack()
	if not CurMainPlayer then
		return
	end

	local skinId = CurMainPlayer:getSkinID()
	local skinDef = DefMgr:getRoleSkinDef(skinId)
	if skinDef and skinDef["ChangeType"] > 0 then
		getglobal("AccRideChangeBtn"):Show()
		if CurMainPlayer:isShapeShift() then
			if ClientMgr:isMobile() and needShowRideAttackBtn(skinId)  then --64-红蜘蛛 坐骑飞行 加速按钮无效不显示
				getglobal("AccRideAttackBtn"):Show()
				getglobal("AccRideAttackLeftBtn"):Show()
			end
		else
			getglobal("AccRideAttackBtn"):Hide()
			getglobal("AccRideAttackLeftBtn"):Hide()
		end
	else
		getglobal("AccRideChangeBtn"):Hide()
	end
end
--function OpenVehicleActioner()
--	print("OpenVehicleActioner")
--	local param = {};
-- 	param.disableOperateUI = false;
-- 	param.isVehicle = true;
--	GetInst("UIManager"):Open("VehicleActioner",param)
--end

--------------------------------------------
------------CSNoticeFrame  begin------------
--------------------------------------------
function CSNoticeFrame_OnShow()
	HideAllFrame("CSNoticeFrame", false);

	if not getglobal("CSNoticeFrame"):IsReshow() and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true);
	end
end

function CSNoticeFrame_OnHide()
	if not getglobal("CSNoticeFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

---------------通行证倒计时---------------
function managePassPortCountDown()

	if gPassPortEndTime < 0 then return end

	local nowTime = AccountManager:getSvrTime()
	if nowTime == gPassPortLastTime then return end
	gPassPortLastTime = nowTime
	local timelab = getglobal("PlayMainFramePassPortCountDownFrameTime")
	timelab:SetText(getCountDownTime(gPassPortEndTime))

	local countdown = getglobal("PlayMainFramePassPortCountDownFrame")
	if gPassPortEndTime <= nowTime then
		gPassPortEndTime = -2
		if ClientCurGame and ClientCurGame:isInGame() then
			getglobal("PassPortConfirmBuyFrame"):Show()
		end
		countdown:Hide()
	elseif not countdown:IsShown() then
		countdown:Show()
	end
end

function getCountDownTime(endTime)
	local nowTime = AccountManager:getSvrTime()
	local leftSecond = endTime - nowTime
	if leftSecond <= 0 then return GetS(23041, 0, "00:00:00") end
	
	local day, countdown = 0, ""
	if leftSecond > 86400 then
		day = math.floor(leftSecond / 86400)
		leftSecond = leftSecond%86400
	end

	countdown = countdown .. string.format("%02d:", math.floor(leftSecond/3600))
	leftSecond = leftSecond%3600

	countdown = countdown .. string.format("%02d:", math.floor(leftSecond/60))
	leftSecond = leftSecond%60

	countdown = countdown .. string.format("%02d", leftSecond)

	return GetS(23041, day, countdown)
end


function onActorDragonMounted()
	if ClientMgr:isMobile() then
		print("onMountActorDragon")
		getglobal("AccRideAttackBtn"):Show()
		getglobal("AccRideAttackLeftBtn"):Show()
	end
end

function onActorDragonDismounted()
	if ClientMgr:isMobile() then
		print("onDismountActorDragon")
		getglobal("AccRideAttackBtn"):Hide()
		getglobal("AccRideAttackLeftBtn"):Hide()
	end
end

function onActorMoonMounted()
	if ClientMgr:isMobile() then
		getglobal("AccRideAttackBtn"):Show()
		getglobal("AccRideAttackLeftBtn"):Show()
	end
end

function onActorMoonDismounted()
	if ClientMgr:isMobile() then
		getglobal("AccRideAttackBtn"):Hide()
		getglobal("AccRideAttackLeftBtn"):Hide()
	end
end

function onActorDouDuMounted()
	if ClientMgr:isMobile() then
		getglobal("AccRideAttackBtn"):Show()
		getglobal("AccRideAttackLeftBtn"):Show()
	end
end

function onActorDouDuDismounted()
	if ClientMgr:isMobile() then
		getglobal("AccRideAttackBtn"):Hide()
		getglobal("AccRideAttackLeftBtn"):Hide()
	end
end

-- 显示开局介绍界面
function BattleIntroShow()
	if CurWorld and CurWorld:isGameMakerRunMode() then
		if not IsUIFrameShown("GameStartShow") then
			GetInst("UIManager"):Open("GameStartShow");
		end
	end
end

-- 显示队伍选择界面
function TeamSelectedShow(sec)
	if not CurWorld or not CurWorld:isGameMakerRunMode() then
		return;
	end
	if sec > 0 and not IsUIFrameShown("SelectTeam") then
		GetInst("UIManager"):Open("SelectTeam");
	end
	local teamCtrl = GetInst("UIManager"):GetCtrl("SelectTeam");
	if not teamCtrl then return end

	if sec > 0 then --刷新时间
		teamCtrl:TimeUpdate(sec)
	else --关闭界面
		teamCtrl:RandomBtnClick()
	end
end

-- 更新队伍选择界面
function TeamSelectedUpdate(sec)
	if not CurWorld or not CurWorld:isGameMakerRunMode() then
		return;
	end
	local teamCtrl = GetInst("UIManager"):GetCtrl("SelectTeam");
	if not teamCtrl or not IsUIFrameShown("SelectTeam") then return end

	if sec > 0 then --刷新时间
		teamCtrl:TimeUpdate(sec)
	else --关闭界面
		teamCtrl:RandomBtnClick()
	end
end

-- 关闭开局介绍队伍选择界面
function ClosePreStartGameFrame()
	if IsUIFrameShown("GameStartShow") then
		GetInst("UIManager"):Close("GameStartShow");
	end
	if IsUIFrameShown("SelectTeam") then
		GetInst("UIManager"):Close("SelectTeam");
	end
end

--被语音警告
function VoiceWarnningCallback(warnData)
	print("voice warnning", warnData);
	if MessageBox ~= nil and ClientCurGame:isInGame() and GYouMeVoiceMgr:isInChannel(warnData.roomId or 0) ~= 0 then
		MessageBox(4, GetS(10721))
	else
		print("警告: 玩家不在对应的语音房间中！")
	end
end

--被禁言语音功能后的回调
function VoiceMuteCallback(muteInfo)
	print("mute call back", muteInfo);
	--存储禁言数据
	ns_data.muteData[1] = 1;
	ns_data.muteData[2] = muteInfo.mute_time;
	if ClientCurGame:isInGame() then
		print("server time: ", getServerNow());
		local delayTime = (ns_data.muteData[2] and {ns_data.muteData[2] - getServerNow()} or {0})[1];
		print("delay time: ", delayTime);
		if delayTime <= 0 then --禁言时效过期
			return;
		end
		local isInRoom = (GYouMeVoiceMgr:isInChannel(muteInfo.roomId or 0) ~= 0);
		--强制退出语音房间
		--退出房间并重新设置相关按钮状态
		GYouMeVoiceMgr:quitRoom();
		if IsInHomeLandMap and IsInHomeLandMap() then
			getglobal("GVoiceJoinRoomBtn"):Hide();
		else
			getglobal("GVoiceJoinRoomBtn"):Show(); --加入房间按钮显示
		end
		getglobal("MicSwitchBtn"):Hide(); --麦克风按钮隐藏
		getglobal("SpeakerSwitchBtn"):Hide(); --扬声器按钮隐藏

		--是同一个房间则显示提示消息
		if isInRoom and MessageBox ~= nil then
			MessageBox(4, GetS(10724, string.format("%02d:%02d:%02d", math.floor(delayTime / 3600), math.floor(delayTime % 3600 / 60), delayTime % 3600 % 60)))
		end						   
	else
		print("禁言: 玩家不在对应的语音房间中！")
	end
end

--被禁言后点击语音按钮需要弹出弹窗提示，这里不使用原有的IsGameFunctionProhibited，重新写一个
function CheckVoiceMuteStatus()
	if get_game_env() >= 10 then --海外版不检测禁言
		return true
	end
	if ns_data.muteData then
		if ns_data.muteData[1] == nil then
			if GetMuteFlag == 0 then
				SetGetMuteFlag();
				WWW_GetMuteData(true, function(succ)
					SetGetMuteFlag();
					if succ then
						GVoiceJoinRoomBtn_OnClick();
					end
				end);
			end
			return false;
		elseif ns_data.muteData[1] == -1 then
			return true;
		else
			local delayTime = (ns_data.muteData[2] and {ns_data.muteData[2] - getServerNow()} or {0})[1];
			if delayTime <= 0 then --禁言时效过期
				return true;
			end
			MessageBox(4, GetS(10724, string.format("%02d:%02d:%02d", math.floor(delayTime / 3600), math.floor(delayTime % 3600 / 60), delayTime % 3600 % 60)))
			return false;
		end
	end
	return false;
end

function VoiceAccountFreeze(callback, data)
	if IsRoomOwner() then
		threadpool:work(function ()
			AccountManager:sendToClientKickInfo(2);
			threadpool:wait(0.5);
			callback(data);
		end)
	else
		callback(data);
	end
end

function SetGetMuteFlag()
	GetMuteFlag = (GetMuteFlag + 1) % 2;
end

--是否可显示坐骑宠物按钮
function HasAnyRideOrPet()
	local allpet = GetInst("HomeLandDataManager"):GetAllPetData()
	local hasAnyIdlePet = false;
	for _, v in ipairs(allpet) do
		local state = GetStateByServerId(v.pet_server_id, v)
		if state == 0 then
			hasAnyIdlePet = true;
			break;
		end
	end

	print("i have pet state: ", tostring(hasAnyIdlePet), #allpet)
	return AccountManager:getAccountData():getHorseNum() > 0 or hasAnyIdlePet;
end

--更新坐骑按钮显示(家园获取宠物信息会有延迟，导致首次进家园没获取到宠物信息，没有显示按钮)
function UpdateAccRideCallBtnShow()
	if not isEducationalVersion then
		getglobal("AccRideCallBtn"):Show();
	else
		getglobal("AccRideCallBtn"):Hide();
	end
	if CurWorld and CurWorld:getOWID() ~= NewbieWorldId and ClientMgr:isMobile() then
		if CurMainPlayer:isFlying() then
			if getglobal("AccRideCallBtn"):IsShown() then
				getglobal("AccRideCallBtn"):Hide();
			end
			--变形按钮
			if getglobal("AccRideChangeBtn"):IsShown() then
				getglobal("AccRideChangeBtn"):Hide();
			end
		else
			if not getglobal("AccRideCallBtn"):IsShown() and CurMainPlayer:getMountType()~=MOUNT_DRIVE and  not MapEditManager:GetIsStartEdit() then
				if not isEducationalVersion then
					getglobal("AccRideCallBtn"):Show();
				end
			end
			--变形按钮
			local skinId = CurMainPlayer:getSkinID()
			local skinDef = DefMgr:getRoleSkinDef(skinId)
			if not getglobal("AccRideChangeBtn"):IsShown() and skinDef and skinDef["ChangeType"] > 0 then
				getglobal("AccRideChangeBtn"):Show();
			end
		end
	end

	--变形按钮
	if getglobal("AccRideChangeBtn"):IsShown() then
		if getglobal("AccRideCallBtn"):IsShown() then
			getglobal("AccRideChangeBtn"):SetPoint("right", "AccRideCallBtn", "left", -3, 0)
		else
			getglobal("AccRideChangeBtn"):SetPoint("center", "AccRideCallBtn", "center", 0, 0)
		end
	end
end