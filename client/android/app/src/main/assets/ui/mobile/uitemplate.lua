selectBackpackGrid 	= -1;		--选中背包的格子
selectProductId 	= -1;		--简易制作面板选中制作物的格子物品的ID
productSortId		= -1;
selectNormalProductId 	= -1;		--正常制作面板选中制作物的格子物品的ID
normalProductSortId 	= -1;
tipsDisplayTime 	= 1.0;		--tips的显示时间
shortcutBoxDisplayTime 	= 0;		--快捷栏外框闪烁时间
itemTipsAlpha 		= 1;		
tipsItemId 		= nil;		--标记显示tips的物品的ID
tipsGridIndex		= -1;
tipsColor           = -1;   --标记显示的颜色
IsBackpackLongPress 	= false;	--标记背包格子长按按钮
IsShortcutLongPress 	= false;	--标记快捷栏长按按钮
IsStorageBoxLongPress 	= false;	--标记储物箱格子长按按钮
IsFurnaceLongPress		= false;	--标记熔炉格子长按按钮
selectCreateItemId	= -1;		--标记创造模式选择的背包物品ID	
selectItemSid = "" --家园 移动端的选中的格子sid 服务器id

local LongPressGridIndex  = -1;	--长按的格子;
local IsLongPressGrid;
local InstructionParserFrame   = 0;--记录填充信号解析器的格子数

EquipSlotTypes = {8, 9, 10, 11, 16}
TAMED_MOB_START_INDEX = 41000
function ToolType2EquipSlot(tooltype)
	if tooltype>=8 and tooltype<=11 then
		return tooltype-8+EQUIP_START_INDEX;
	elseif tooltype == 16 then
		return tooltype-12+EQUIP_START_INDEX;
	else
		return -1;
	end
end

--设置并显示提示
function UpdateTipsFrame(tipsContent, type, itemId, gridIndex, btnName, color)	
	getglobal("TipsFrame"):SetWidth(325)
	if type == 0 then				--显示提示
		getglobal("TipsFrameType2Font"):SetText(tipsContent);
		getglobal("TipsFrame"):Show();
		getglobal("TipsFrameType1"):Hide();
		getglobal("TipsFrameType2"):Show();
		tipsDisplayTime = 1.0;
        tipsColor = color;

        if tipsColor then
            getglobal("TipsFrameType2Icon"):Show();
        else
            getglobal("TipsFrameType2Icon"):Hide();
        end

        local width = string.len(tipsContent)*10 + 100
        getglobal("TipsFrameType2Font"):SetWidth(width)
        getglobal("TipsFrame"):SetWidth(width)
	elseif type == 1 then 				--显示物品名称
		if tipsContent ~= "" then      
			getglobal("TipsFrameType1Font"):SetText(tipsContent);
			getglobal("TipsFrame"):Show();
			getglobal("TipsFrameType2"):Hide();
			getglobal("TipsFrameType1"):Show();
			tipsDisplayTime = 1.0;			
			tipsItemId = itemId;
			tipsGridIndex = gridIndex;
		end
	end
	
	--家园地图不显示禁用
	if btnName ~= nil and itemId ~= nil and itemId > 0 and IsRoomOwner() and (not (IsInHomeLandMap and IsInHomeLandMap())) then
		getglobal("TipsFrameBan"):Show();
		getglobal("TipsFrameBan"):SetClientID(itemId);
		getglobal("TipsFrameBan"):SetClientString(btnName);
	else
		getglobal("TipsFrameBan"):Hide();
	end
end

--设置并显示提示
function UpdateSimpleTipsFrame(tipsContent, type, itemId, gridIndex, btnName)
	getglobal("TipsFrame"):SetWidth(325);
	if type == 0 then				--显示提示
		getglobal("TipsFrameType2Font"):SetText(tipsContent);
		getglobal("TipsFrame"):Show();
		getglobal("TipsFrameType1"):Hide();
		getglobal("TipsFrameType2"):Show();
		tipsDisplayTime = 1.0;	
		return;
	elseif type == 1 then 				--显示物品名称
		if tipsContent ~= "" then      
			getglobal("TipsFrameType1Font"):SetText(tipsContent);
			getglobal("TipsFrame"):Show();
			getglobal("TipsFrameType2"):Hide();
			getglobal("TipsFrameType1"):Show();
			tipsDisplayTime = 1.0;	
			getglobal("TipsFrame"):SetClientUserData(0, itemId);
			getglobal("TipsFrame"):SetClientUserData(1, gridIndex);
			getglobal("TipsFrame"):SetClientString(btnName);
		end
	end
end
-------------------------------------CheckBtnTemplate---------------------
function CheckBtnTemplate_OnClick()
	local btnName = this:GetName();
	local tick = getglobal(this:GetName().."Tick");

	
	if tick:IsShown() then
		tick:Hide();
	else
		tick:Show();
	end

	if string.find(btnName, "AutoUseCoinSwitch") then
		if tick:IsShown() then
			setkv("autousecoin", 1)
			-- ClientMgr:setGameData("autousecoin", 1);
		else
			setkv("autousecoin", 0)
			-- ClientMgr:setGameData("autousecoin", 0);
		end
	elseif string.find(btnName, "RemindSwitch") then
		if tick:IsShown() then
			ClientMgr:setGameData("isremind", 1);
		else
			ClientMgr:setGameData("isremind", 0);
		end
	elseif string.find(btnName, "ConfirmAgainOpenFruitFrameSwitch") then
		local opType = this:GetClientID();
		local val = 0;
		if tick:IsShown() then
			val = 1;			
		end

		if opType == 4 then
			ClientMgr:setGameData("againnottips", val);
		else
			ClientMgr:setGameData("againnottips2", val);
		end
	end
end
-----------------------------------------------------------------------------------

--设置高亮外框
function SetOnclikItemBoxTexture(btnName)
	if btnName == "" or btnName == nil then return end;

	if string.find(btnName, "PackFrame") then
		HidePackFrameAllItemBoxTexture();
		local boxTexture = getglobal(btnName.."BoxTexture");
		boxTexture:Show();		
	elseif string.find(btnName, "MiniProduct") then
		HideMakeFrameAllItemBoxTexture();
		local boxTexture = getglobal(btnName.."BoxTexture");
		boxTexture:Show();
	elseif string.find(btnName, "NormalProduct") then
		HideCraftingFrameAllItemBoxTexture();
		local boxTexture = getglobal(btnName.."BoxTexture");
		boxTexture:Show();		
	elseif string.find(btnName, "CreateBoxItem")  then
		HideCreateBoxItemBoxTexture(btnName);
	elseif string.find(btnName, "HomeProducerTabInfo")  then
		GetInst("UIManager"):GetCtrl("HomeProducer"):HideProducerItemBoxTexture(btnName)
	elseif string.find(btnName, "BPSearchBoxItem") then
		HideBPSearchBoxItemBoxTexture(btnName)
	elseif string.find(btnName, "ModelListBoxItem") then
		HideModelListBoxItemTexture(btnName);
	elseif string.find(btnName, "ResourceCenterResource") then
		GetInst("UIManager"):GetCtrl("ResourceCenter"):HideResourceListBoxItemTexture(btnName)
	elseif string.find(btnName, "ToolShortcut") then
		ShortCutFrame_UpdateAllGrids();
	end
end

--是否是装备
function IsEquip(index)
	local type = ClientBackpack:getGridToolType(index);
	for i=1,#(EquipSlotTypes) do
		if EquipSlotTypes[i] == type then
			return true;
		end
	end

	return false;
end

function CanSwapItem(grid_index)
	local selectItemId = ClientBackpack:getGridItem(selectBackpackGrid);
	local itemId = ClientBackpack:getGridItem(grid_index);

	if selectItemId > 0 or itemId > 0  then
		return true;
	else
		return false;
	end
end

function GetBtnNameForSelectGrid()
	if selectBackpackGrid == -1 then
		return nil;
	end

    if not ClientBackpack:isHomeLandGameMakerMode() and selectBackpackGrid >= BACKPACK_START_INDEX and selectBackpackGrid < SHORTCUT_START_INDEX + 1000 then
		for i=1, BACK_PACK_GRID_MAX do
			local btn = getglobal("RoleFrameBackpackGrid"..i);
			if btn:GetClientID() > 0 and btn:GetClientID() == selectBackpackGrid + 1 then
				return btn:GetName();
			end
		end      
    elseif ClientBackpack:isHomeLandGameMakerMode() and ((selectBackpackGrid >= BACKPACK_START_INDEX and selectBackpackGrid < SHORTCUT_START_INDEX) or (selectBackpackGrid >= SHORTCUTEX_START_INDEX and selectBackpackGrid < SHORTCUTEX_START_INDEX + 1000)) then
		for i=1, BACK_PACK_GRID_MAX do
			local btn = getglobal("RoleFrameBackpackGrid"..i);
			if btn:GetClientID() > 0 and btn:GetClientID() == selectBackpackGrid + 1 then
				return btn:GetName();
			end
		end
	elseif selectBackpackGrid >= ClientBackpack:getShortcutStartIndex() and selectBackpackGrid < ClientBackpack:getShortcutStartIndex() + 1000 then
		for i=1,MAX_SHORTCUT do
			local btn = getglobal("RoleFrameShortcutGrid"..i);
			if btn:GetClientID() > 0 and btn:GetClientID() == selectBackpackGrid + 1 then
				return btn:GetName();
			end
		end
	end
end

--------------------------------------------------------MItemButton-----------------------------------------------------------
IsMoveFinish = false;		--移动物品完成	
--快捷栏丢弃物品
function MItemButton_OnMouseDownUpdate()
	if getglobal("StorageBoxFrame"):IsShown() and not IsMoveFinish then
		local clientId = this:GetClientID();
		if clientId == 0 then return end

		local btnName = this:GetName();
		local grid_index = clientId - 1;

		local MoveProgressBarFrame = getglobal("MoveProgressBarFrame")
		local MoveProgressBar = getglobal("MoveProgressBar")
		local MoveProgressBarFrameDesc = getglobal("MoveProgressBarFrameDesc")
		if arg1 > 0.2 and ClientBackpack:getGridItem(grid_index) > 0 then			
			if string.find(btnName,"ToolShortcut") and not IsShortcutLongPress then
 				IsShortcutLongPress = true;
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;			
			end
			
			local itemNum = ClientBackpack:getGridNum(grid_index);
			if CurWorld:isGodMode() then
				itemNum = ClientBackpack:getGridMaxStack(grid_index);
			end
			if arg1-longPressTime > 1.0 then
				MoveProgressBar:SetValue(1);
				MoveProgressBarFrameDesc:SetText(GetS(651, itemNum, ClientBackpack:getGridItemName(grid_index)));
				MoveProgressBarFrame:Hide();
				longPressTime = 0;
				IsMoveFinish = true;
			else
				MoveProgressBar:SetValue(arg1-longPressTime);
				local num = math.floor( itemNum*(arg1-longPressTime) );
				MoveProgressBarFrameDesc:SetText(GetS(651, num, ClientBackpack:getGridItemName(grid_index)));
			end	
		end
	elseif not getglobal("CreateBackpackFrame"):IsShown() then
		if arg1 < 0.6 or IsShortcutLongPress then return end

		local name = this:GetName();
		if string.find(name,"ToolShortcut") and not CurWorld:isGodMode() then
			if CurWorld:getOWID() == NewbieWorldId then
			--	return;
			end 
			local grid_index = this:GetClientID() - 1;		
			if ClientBackpack:getGridItem(grid_index) > 0 then
				local tipsContent = GetS(652, ClientBackpack:getGridItemName(grid_index), ClientBackpack:getGridNum(grid_index));
				UpdateTipsFrame(tipsContent, 0);
			end
			CurMainPlayer:discardItem(grid_index, ClientBackpack:getGridNum(grid_index));
			IsShortcutLongPress = true;
		end
	end	
end

function MItemButton_OnMouseDown()
	IsShortcutLongPress = false;
	IsMoveFinish = false;
end

function MItemButton_OnMouseUp()
	if getglobal("StorageBoxFrame"):IsShown() then
		if IsShortcutLongPress then
			getglobal("MoveProgressBarFrame"):Hide();
			longPressTime = 0;
		end
	end
end

function MItemButton_OnClick()
	if IsShortcutLongPress then
		return;
	end

	local clientId = this:GetClientID();
	if clientId == 0 then return end
	
	local btnName = this:GetName();
	if string.find(btnName,"ToolShortcut") then	--快捷栏的点击处理
		local curSelectGridIndex = clientId -1;

		if getglobal("BackpackFramePackFrame"):IsShown() then
			if selectBackpackGrid ~= -1 then
				local index = 0;
				local boxTexture = nil;
				if selectBackpackGrid >= ClientBackpack:getShortcutStartIndex() and selectBackpackGrid < ClientBackpack:getShortcutStartIndex() + 1000 then
					index 		= selectBackpackGrid - ClientBackpack:getShortcutStartIndex() + 1;
					boxTexture = getglobal("ToolShortcut"..index.."BoxTexture");
				else
					index		= selectBackpackGrid - BACKPACK_START_INDEX + 1;
					boxTexture 	= getglobal("BackpackFramePackFrameItem"..index.."BoxTexture");
				end
				if boxTexture ~= nil then
					boxTexture:Hide();
				end
			end
			if CanSwapItem(curSelectGridIndex) then
				local grid_index = selectBackpackGrid;
				if ClientBackpack:getGridItem(selectBackpackGrid) > 0 then 
					SwapBlinkBtnName = btnName;
				else
					SwapBlinkBtnName = GetBtnNameForSelectGrid();
				end
				
				if ClientBackpack:getGridItem(grid_index) == ClientBackpack:getGridItem(curSelectGridIndex) then
					CurMainPlayer:mergeItem(grid_index, curSelectGridIndex);
				else
					CurMainPlayer:swapItem(grid_index, curSelectGridIndex);
				end
				selectBackpackGrid = -1;
				ShortCut_SelectedIndex = curSelectGridIndex - ClientBackpack:getShortcutStartIndex();
				if getglobal("MItemTipsFrame"):IsShown() then
					getglobal("MItemTipsFrame"):Hide();
				end
			else
				selectBackpackGrid = curSelectGridIndex;
			--	UpdateTipsFrame(ClientBackpack:getGridItemName(curSelectGridIndex),1,ClientBackpack:getGridItem(curSelectGridIndex), curSelectGridIndex);
				SetOnclikItemBoxTexture( this:GetName() );
				SetMTipsInfo(curSelectGridIndex, btnName, false);			
			end
			return;			
		elseif getglobal("CreateBackpackFrame"):IsShown() and selectCreateItemId > 0 then
			local itemDef = DefMgr:getItemDef(selectCreateItemId);
			if itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			if GetShortcutItem(selectCreateItemId) == nil then	--快捷栏上没有此物品，把它放到快捷栏相应的位置上
				CurMainPlayer:setItem(selectCreateItemId, curSelectGridIndex);
				CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);
				SwapBlinkBtnName = btnName;
			end
			shortcutBoxDisplayTime = 2;
			curSelectGridIndex = -1;
			selectCreateItemId = -1;
			HideCreateBoxItemBoxTexture();
			return;		
		elseif getglobal("StorageBoxFrame"):IsShown() then			
			local itemId = ClientBackpack:getGridItem(curSelectGridIndex);
			local enchantNum = ClientBackpack:getGridEnchantNum(curSelectGridIndex);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(curSelectGridIndex, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					CurMainPlayer:storeItem(curSelectGridIndex, 1);
				end
			end		
		else
			if CurWorld:getOWID() == NewbieWorldId then
				local curItemId = 0; 
				if ShortCut_SelectedIndex >= 0 then
					curItemId = ClientBackpack:getGridItem(ShortCut_SelectedIndex+ClientBackpack:getShortcutStartIndex());
				end
				local taskId = AccountManager:getCurNoviceGuideTask();
				local itemId = ClientBackpack:getGridItem(clientId-1);

				local GuideTipsFrame = getglobal("GuideTipsFrame")
				if taskId == 12 or taskId == 13 then
					if itemId == 800 and curItemId ~= 800 then
						GuideTipsFrame:Hide();
						HideAllFrame(nil, false);
						AccountManager:setNoviceGuideState("chooseCT", true);
						AccountManager:setCurNoviceGuideTask(13);
						ShowCurNoviceGuideTask();
					elseif itemId ~= 800 and curItemId == 800 then
						GuideTipsFrame:Hide();
						AccountManager:setNoviceGuideState("chooseCT", false);
						AccountManager:setCurNoviceGuideTask(12);
						ShowCurNoviceGuideTask();
					end
				elseif taskId == 17 or taskId == 18 then
					if itemId == 12502 and curItemId ~= 12502 then
					--	GuideTipsFrame:Hide();
						HideGuideFingerFrame();
						AccountManager:setNoviceGuideState("chooseBread", true);
						AccountManager:setCurNoviceGuideTask(18);
						ShowCurNoviceGuideTask();
					elseif itemId ~= 12502 and curItemId == 12502 then
					--	GuideTipsFrame:Hide();
						HideGuideFingerFrame();
						AccountManager:setNoviceGuideState("chooseBread", false);
						AccountManager:setCurNoviceGuideTask(17);
						ShowCurNoviceGuideTask();
					end
				end
			end 	
			UpdateTipsFrame(ClientBackpack:getGridItemName(curSelectGridIndex),1,ClientBackpack:getGridItem(curSelectGridIndex), curSelectGridIndex);
			CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);				
		end
	
	end
end

-------------------------------------------------------PackGridBtn-------------------------------------------------------------
---mobile
function PackGridBtn_OnMouseDownUpdate()	
	if arg1 < 0.6 then return end

	if this:GetClientID() == 0 then return; end
	local grid_index = this:GetClientID() - 1;

	local name = this:GetName();
	if string.find(name, "PackFrameItem") then --背包丢弃物品	
		if CurWorld:getOWID() == NewbieWorldId then
			return;
		end 
	
		if ClientBackpack:getGridItem(grid_index) > 0 then
			local tipsContent = GetS(652, ClientBackpack:getGridItemName(grid_index), ClientBackpack:getGridNum(grid_index));
			UpdateTipsFrame(tipsContent, 0);
			if selectBackpackGrid ~= -1 and selectBackpackGrid == grid_index then
				local index 		= selectBackpackGrid - BACKPACK_START_INDEX + 1;
				local boxTexture 	= getglobal("BackpackFramePackFrameItem"..index.."BoxTexture");
				boxTexture:Hide();
				selectBackpackGrid	= -1;
			end
		end
		CurMainPlayer:discardItem(grid_index, ClientBackpack:getGridNum(grid_index));
	elseif string.find(name, "Repair") then
		if string.find(name, "RepairBtn") then return; end	--修理按钮不处理

		if ClientBackpack:getGridItem(grid_index) > 0 then
			SetMTipsInfo(-1, name, true, ClientBackpack:getGridItem(grid_index));
		end
	elseif	string.find(name, "EquipBoxItem") or string.find(name, "RoleFrameEquip") then
		--[[
		if ClientBackpack:getGridItem(grid_index) > 0 then
			IsLongPressTips		= true;
			tipsItemId		= ClientBackpack:getGridItem(grid_index);
			PressItemId 	= ClientBackpack:getGridItem(grid_index);
			PressItemTop	= this:GetRealTop();			
			PressItemBottom 	= this:GetRealBottom();
			PressItemLeft	= this:GetRealLeft();
			PressItemRight	= this:GetRealRight();	
			tipsGridIndex = grid_index;
			MItemTipsFrame:Show();
		end
		]]
	elseif	string.find(name, "Furnace") then			--熔炉
		if ClientBackpack:getGridItem(grid_index) > 0 then
			SetMTipsInfo(-1, name, true, ClientBackpack:getGridItem(grid_index));
		end
	elseif string.find(name,"VehicleEdit") then
		if ClientBackpack:getGridItem(grid_index) > 0 then
			SetMTipsInfo(-1, name, true, ClientBackpack:getGridItem(grid_index));
		end
	end
end

function PackGridBtn_OnMouseUp()
	--长按结束关闭tips
	local name = this:GetName();

	local MItemTipsFrame = getglobal("MItemTipsFrame")
	if string.find(name, "EquipBoxItem") or string.find(name, "RoleFrameEquip") then	--装备
		if MItemTipsFrame:IsShown() and IsLongPressTips then
			MItemTipsFrame:Hide();
		end
	elseif	string.find(name, "Furnace") then			--熔炉
		if MItemTipsFrame:IsShown() and IsLongPressTips then
			MItemTipsFrame:Hide();
		end
	end
	if IsBackpackLongPress then
		IsBackpackLongPress = false;
	end
end

function PackGridBtn_OnClick()
	local btnName = this:GetName();

	local clientId = this:GetClientID();
	if clientId == 0 then return end	
	local grid_index = clientId - 1;

    local MItemTipsFrame = getglobal("MItemTipsFrame")

	if string.find(btnName, "PackFrameItem") then				--背包栏	
		if grid_index >= 30 then return end;
		if selectBackpackGrid ~= -1 then
			local index = 0;
			local boxTexture = nil;
			if selectBackpackGrid >= ClientBackpack:getShortcutStartIndex() and selectBackpackGrid < ClientBackpack:getShortcutStartIndex() + 1000 then
				index 		= selectBackpackGrid - ClientBackpack:getShortcutStartIndex() + 1;
				boxTexture = getglobal("ToolShortcut"..index.."BoxTexture");
			else
				index 		= selectBackpackGrid - BACKPACK_START_INDEX + 1;
				boxTexture 	= getglobal("BackpackFramePackFrameItem"..index.."BoxTexture");
			end
			if boxTexture ~= nil then
				boxTexture:Hide();
			end
		end
		if CanSwapItem(grid_index)then				--交换
			if ClientBackpack:getGridItem(selectBackpackGrid) > 0 then 
				SwapBlinkBtnName = btnName;
			else
				SwapBlinkBtnName = GetBtnNameForSelectGrid();
			end

			if ClientBackpack:getGridItem(selectBackpackGrid) == ClientBackpack:getGridItem(grid_index) then
				CurMainPlayer:mergeItem(selectBackpackGrid, grid_index);
			else
				CurMainPlayer:swapItem(selectBackpackGrid, grid_index);
			end
			
			selectBackpackGrid = -1;
			
			if MItemTipsFrame:IsShown() then
				MItemTipsFrame:Hide();
			end
		else
			selectBackpackGrid = clientId - 1;
			SetOnclikItemBoxTexture( this:GetName() );
			SetMTipsInfo(grid_index, btnName, false);
		end			
	elseif string.find(btnName, "EquipBoxItem") then			--装备面板的装备列表
		SetMTipsInfo(grid_index, btnName, false);
		SetRoleFrameBoxTexture(btnName);
		if CurWorld:getOWID() == NewbieWorldId then
			local taskId = AccountManager:getCurNoviceGuideTask();
			if taskId == 22 then
				HideGuideFingerFrame();
				AccountManager:setNoviceGuideState("wearEP3", true);
				AccountManager:setCurNoviceGuideTask(23);
				ShowCurNoviceGuideTask();
			end
		end 
	elseif  string.find(btnName, "RoleFrameEquip") then 			--装备栏
		SetMTipsInfo(grid_index, btnName, false);
		SetRoleFrameBoxTexture(btnName);
	elseif string.find(btnName, "EquipRideBoxItem") then			--坐骑面板装备列表
		if ClientMgr:isPC() then
			EquipRideBoxItemPlace(grid_index);
		else
			SetMTipsInfo(grid_index, btnName, false);
			SetRideFrameBoxTexture(btnName);
		end
	elseif  string.find(btnName, "MiniProduct") then			--2*2制作面板的制作物列表
		if CurWorld:getOWID() == NewbieWorldId and AccountManager:getCurNoviceGuideTask() == 10 then
			local checkIndex = CheckProductId(800, 0);

			if grid_index == checkIndex then
				if ClientBackpack:getGridEnough(checkIndex) == 0 then
					getglobal("GuideFingerFrame"):Hide();
				else
					SetGuideFingerInfo(1117, 410, 0, 5, true, 100);
				end
			else
				if checkIndex > 0 then
					if ClientBackpack:getGridEnough(checkIndex) == 0 then
						getglobal("GuideFingerFrame"):Hide();
					else
						local index = checkIndex+1-PRODUCT_LIST_TWO_INDEX;
						local indexX = index - math.floor((index-1)/5)*5;
						local indexY = math.floor((index-1)/5);
						x = 200 + (indexX-1)*106;
						y = 150 + indexY*106;	
						SetGuideFingerInfo(x, y, 0, 5, true, 100);
					end
				end				
			end
		end

		local itemId = ClientBackpack:getGridItem(grid_index);
		if itemId > 0 then
			SetOnclikItemBoxTexture( this:GetName() );
			local craftingId = ClientBackpack:getGridSortId(grid_index);
			local enough = ClientBackpack:getGridEnough(grid_index);
			selectProductId = itemId;
			productSortId = craftingId;
			local num = ClientBackpack:updateCraftContainer(craftingId, MINICRAFT_START_INDEX, enough);
			UpdateMakeFrameRight(grid_index, num);
			if ClientBackpack:getGridItem(grid_index) > 0 then
				if not ClientMgr:isPC() then
					SetMTipsInfo(grid_index, btnName, false);
				end
			else
				MItemTipsFrame:Hide();
			end
		end
	elseif string.find(btnName, "MakeFrameStuffGrid") then			--制作面板的材料格子
		if not ClientMgr:isPC() then
			if MItemTipsFrame:IsShown() then
				MItemTipsFrame:Hide();
			end
			UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 1, ClientBackpack:getGridItem(grid_index), grid_index);	
		end
	elseif string.find(btnName, "CreateBoxItem") then			--创造模式的背包格子
		grid_index = this:GetClientID()
		clientId = this:GetClientUserData(0)
		SetOnclikItemBoxTexture( this:GetName() );
		local itemDef = DefMgr:getItemDef(clientId);
		selectCreateItemId = clientId;
		UpdateTipsFrame(itemDef.Name, 1, clientId, grid_index);
		if SwapBlinkBtnName ~= nil then
			local blinkTexture = getglobal(SwapBlinkBtnName.."BlinkTexture");
			blinkTexture:Hide();
		end
		SwapBlinkBtnName = GetShortcutItem(selectCreateItemId);
	elseif string.find(btnName, "FurnaceStuffBoxItem") then			--熔炉材料格子
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		--CurMainPlayer:swapItem(grid_index, FURNACE_START_INDEX);
		FurnaceStuffItemOnClick(grid_index, FURNACE_START_INDEX);
	elseif string.find(btnName, "FurnaceFuelBoxItem") then			--熔炉燃料格子
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		--CurMainPlayer:swapItem(grid_index, FURNACE_START_INDEX+1);
		FurnaceStuffItemOnClick(grid_index, FURNACE_START_INDEX+1);
	elseif string.find(btnName, "FurnaceItem") then				--熔炉格子
		Log("FurnaceItem:");
		FurnaceItemOnclick(grid_index);
	elseif string.find(btnName, "FurnaceOxyStuffBox") then				--LLDO:1. 氧气炉材料格子
		Log("PackGrid: FurnaceOxyFuelBox: grid_index = " .. grid_index);
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		CurMainPlayer:swapItem(grid_index, FURNACE_OXY_START_INDEX );
	elseif string.find(btnName, "FurnaceOxyFuelBox") then				--LLDO:2. 氧气炉燃料格子
		Log("PackGrid: FurnaceOxyFuelBox: grid_index = " .. grid_index);
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		CurMainPlayer:swapItem(grid_index, FURNACE_OXY_START_INDEX + 1);
	elseif string.find(btnName, "FurnaceOxyFrame") then					--LLDO:3. 氧气炉右边的格子

	elseif string.find(btnName, "BlueprintFrameTopBoxItem") then --"蓝图工作台"材料格子
		Log("BlueprintFrameTopBoxItem:111:");
		--UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		CurMainPlayer:swapItem(grid_index, BLUEPRINT_START_INDEX);
	elseif string.find(btnName, "BlueprintFrameBottomSheet") then --"蓝图工作台"底部两个格子: 1. 原料; 2. 生成物
		Log("BlueprintFrameBottomSheet:");
		BlueprintItemOnClick(grid_index);
	elseif string.find(btnName, "CustomModelFrameTopBoxItem") then --"模型工作台"材料格子
		Log("CustomModelFrameTopBoxItem:111:");
		CurMainPlayer:swapItem(grid_index, CUSTOMMODEL_START_INDEX);
	elseif string.find(btnName, "CustomModelFrameBottomSheet") then --"模型工作台"底部两个格子: 1. 原料; 2. 生成物
		Log("CustomModelFrameBottomSheet:");
		CustomModelItemOnClick(grid_index);
	elseif string.find(btnName,"InstructionStuffBoxItem")  then--信号解析器上面的格子
		for i=1 ,4 do
			if ClientBackpack:getGridItem(24999+i)==0 then
				if InstructionParserFrame< 4  then
					InstructionParserFrame = InstructionParserFrame+1;
				end
				CurMainPlayer:swapItem(grid_index,(getglobal("InstructionParserFrameInstructionItem"..i):GetClientID())-1);
				UpdateInstructionParserFrame();
				-- local grid = CurMainPlayer:getBackPack():index2Grid(25000)
				-- local str = grid:getUserdataStr()
				-- print("*****************",str)
				return;
			end
		end
	elseif string.find(btnName,"InstructionParserFrameInstructionItem") then--信号解析器下面的格子
		if (ClientBackpack:getGridItem(grid_index)) ==0  then return end 
		UpdateInstructionParserRightFrame(grid_index,1);
		UpdateInstructionParserFrame();
		if InstructionParserFrame>0 then
			InstructionParserFrame=(tonumber(string.sub(btnName,-1)))-1;
		end


	elseif string.find(btnName, "WaitRepairBoxItem") then			--待修理物品格子
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0)
		--CurMainPlayer:swapItem(grid_index, REPAIR_ITEM_GRID_INDEX);	
		WaitRepairItemOnclick(grid_index);
	elseif string.find(btnName, "RepairStuffBoxItem") then			--修理材料格子
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);	
		RepairStuffItemOnclick(grid_index);
	--	PlaceRepairStuff(grid_index);
	elseif string.find(btnName, "RepairItem") then				--修理格子
		RepairItemOnclick(btnName);
	elseif string.find(btnName,"VehicleEditFrameLoadTopBoxItem") then --机械工作台上面的格子
		VehicleEditFrameTopItemOnClick(grid_index)
	elseif string.find(btnName,"VehicleEditFrameLoadBottomItem") then
		VehicleEditFrameBottomItemOnClick(grid_index)
	end
end

-----------------------------------------CraftingTableGridBtn-----------------------------------------------
local longPressTime = 0

function CraftingTableGridBtn_OnMouseDown()
	local btnName = this:GetName();
	IsMoveFinish = false;

	if string.find(btnName,"StorageLeftBox") or string.find(btnName,"BluePrintLeftBox") then
		IsBackpackLongPress = false;
	elseif string.find(btnName,"StorageRightBox") then
		IsStorageBoxLongPress = false;
	elseif string.find(btnName,"Furnace") then
		IsFurnaceLongPress = false;
		if string.find(btnName,"FurnaceStuffBoxItem") then
			setFurnaceGridIndex(9001);
		elseif string.find(btnName,"FurnaceFuelBoxItem") then
			setFurnaceGridIndex(9002);
		elseif string.find(btnName,"FurnaceItem") then
			setFurnaceGridIndex(-1);
		end

	end
end

function CraftingTableGridBtn_OnMouseUp()
	local btnName = this:GetName();

	local MoveProgressBarFrame = getglobal("MoveProgressBarFrame")
	if string.find(btnName,"StorageLeftBox") or string.find(btnName,"BluePrintLeftBox") then 				--储物箱面板的物品格子
		if IsBackpackLongPress then
			MoveProgressBarFrame:Hide();
			longPressTime = 0;
		end
	elseif string.find(btnName,"StorageRightBox") then 			--长按储物箱面板的储物箱格子
		if IsStorageBoxLongPress then
			MoveProgressBarFrame:Hide();
			longPressTime = 0;
		end
	elseif string.find(btnName,"Furnace") then
		if IsFurnaceLongPress then
			MoveProgressBarFrame:Hide();
			longPressTime = 0;
		end
	end
end

function CraftingTableGridBtn_OnMouseDownUpdate()
	local clientId = this:GetClientID();
	if clientId == 0 then return end

	local btnName = this:GetName();
	local grid_index = clientId - 1;
	
	local MoveProgressBarFrame = getglobal("MoveProgressBarFrame")
	local MoveProgressBar = getglobal("MoveProgressBar")
	local MoveProgressBarFrameDesc = getglobal("MoveProgressBarFrameDesc")
	if string.find(btnName,"StorageLeftBox") or string.find(btnName,"StorageRightBox") or string.find(btnName,"BluePrintLeftBox") or string.find(btnName,"Furnace") and not IsMoveFinish then 	--长按储物箱面板的格子
		if arg1 > 0.2 and ClientBackpack:getGridItem(grid_index) > 0 then			
			if string.find(btnName,"StorageLeftBox") and not IsBackpackLongPress then
 				IsBackpackLongPress = true;
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;				
			elseif string.find(btnName,"StorageRightBox") and not IsStorageBoxLongPress then
				IsStorageBoxLongPress = true;
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;
			elseif string.find(btnName,"BluePrintLeftBox") and not IsBackpackLongPress then
				IsBackpackLongPress = true;
				BF_SetDrawingBtnClickSign(true);
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;
			elseif string.find(btnName,"Furnace") and not IsFurnaceLongPress then
				IsFurnaceLongPress = true;
				FF_SetFurnaceBtnClickSign(true);
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;
			end
			
			local itemNum = ClientBackpack:getGridNum(grid_index);
			if CurWorld:isGodMode() then
				itemNum = ClientBackpack:getGridMaxStack(grid_index);
			end
			if arg1-longPressTime > 1.0 then
				MoveProgressBar:SetValue(1);
				MoveProgressBarFrameDesc:SetText(GetS(651, itemNum, ClientBackpack:getGridItemName(grid_index)));
				MoveProgressBarFrame:Hide();
				longPressTime = 0;
				IsMoveFinish = true;
			else
				MoveProgressBar:SetValue(arg1-longPressTime);
				local num = math.floor( itemNum*(arg1-longPressTime) );
				MoveProgressBarFrameDesc:SetText(GetS(651, num, ClientBackpack:getGridItemName(grid_index)));
			end	
		end
	end
end

CraftingTipsCloseWait = false	--pc用 工具箱制作界面 点击放大镜提示界面 延迟关闭
function CraftingTableGridBtn_OnClick()
	local clientId = this:GetClientID();
	if clientId == 0 then return end

	local btnName = this:GetName();
	local grid_index = clientId - 1;
	CraftingTipsCloseWait = true
	if string.find(btnName,"NormalProduct") then 				--制作台制作物列表
		if CurWorld:getOWID() == NewbieWorldId and AccountManager:getCurNoviceGuideTask() == 15 then
			local checkIndex = CheckNormalProductId(11011, 0);

			if grid_index == checkIndex then
				if ClientBackpack:getGridEnough(checkIndex) == 0 then
					getglobal("GuideFingerFrame"):Hide();
				else
					SetGuideFingerInfo(1080, 435, 0, 5, true, 120);
				end
			else
				if checkIndex > 0 then
					if ClientBackpack:getGridEnough(checkIndex) == 0 then
						getglobal("GuideFingerFrame"):Hide();
					else
						local index = checkIndex+1-COMMON_PRODUCT_LIST_INDEX;
						local indexX = index - math.floor((index-1)/5)*5;
						local indexY = math.floor((index-1)/5);
						x = 240 + (indexX-1)*92;
						y = 115 + indexY*92;	
						SetGuideFingerInfo(x, y, 0, 5, true, 100);
					end
				end				
			end
		end
		SetOnclikItemBoxTexture( this:GetName() );
		local itemId = ClientBackpack:getGridItem(grid_index);
		local craftingId = ClientBackpack:getGridSortId(grid_index);
		local enough = ClientBackpack:getGridEnough(grid_index);
		normalProductSortId = craftingId;	
		selectNormalProductId = itemId; 		
		local num = ClientBackpack:updateCraftContainer(craftingId, CRAFT_START_INDEX, enough);
		UpdateCraftingFrameRight(grid_index, num);
		if ClientBackpack:getGridItem(grid_index) > 0 and not ClientMgr:isPC() then
			SetMTipsInfo(grid_index, btnName, false);
		else
			getglobal("MItemTipsFrame"):Hide();
		end
	elseif string.find(btnName,"CraftingFrameStuffGrid") then 		--制作台的材料格子
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 1, ClientBackpack:getGridItem(grid_index), grid_index);
	elseif string.find(btnName,"StorageLeftBox") then 			--储物箱面板的物品格子
		if IsBackpackLongPress then
			return;
		end

		local itemId = ClientBackpack:getGridItem(grid_index);
		local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
		if itemId > 0 then
			if enchantNum > 0 and not ClientMgr:isPC() then
				SetMTipsInfo(grid_index, btnName, false);
				SetStorageBoxTexture(btnName);
			else				
				if getglobal("MItemTipsFrame"):IsShown() then
					getglobal("MItemTipsFrame"):Hide();
					SetStorageBoxTexture(nil);
				end
				CurMainPlayer:storeItem(grid_index, 1);
			end
		end
	elseif string.find(btnName,"StorageRightBox") then 			--储物箱面板的储物箱格子
		if IsStorageBoxLongPress then
			return;
		end
		local itemId = ClientBackpack:getGridItem(grid_index);
		local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
		if itemId > 0 then
			if enchantNum > 0 and not ClientMgr:isPC() then
				SetMTipsInfo(grid_index, btnName, false);
				SetStorageBoxTexture(btnName);
			else
				if getglobal("MItemTipsFrame"):IsShown() then
					getglobal("MItemTipsFrame"):Hide();
					SetStorageBoxTexture(nil);
				end
				BackPackAddItem(grid_index, 1, 2);
				UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 1, ClientBackpack:getGridItem(grid_index), grid_index);				
			end
		end
	elseif string.find(btnName, "FurnaceStuffBoxItem") then			--熔炉材料格子
		if IsFurnaceLongPress then
			return;
		end
		
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		--CurMainPlayer:swapItem(grid_index, FURNACE_START_INDEX);
		FurnaceStuffItemOnClick(grid_index, FURNACE_START_INDEX);
	elseif string.find(btnName, "FurnaceFuelBoxItem") then			--熔炉燃料格子
		if IsFurnaceLongPress then
			return;
		end
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);
		--CurMainPlayer:swapItem(grid_index, FURNACE_START_INDEX+1);
		FurnaceStuffItemOnClick(grid_index, FURNACE_START_INDEX+1);
	elseif string.find(btnName, "FurnaceItem") then				--熔炉格子
		if IsFurnaceLongPress then
			return;
		end

		Log("FurnaceItem:");
		FurnaceItemOnclick(grid_index);
	elseif string.find(btnName,"BluePrintLeftBox") then 			--蓝图图纸左边格子
		if IsBackpackLongPress then
			return;
		end

		local itemId = ClientBackpack:getGridItem(grid_index);
		local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
		if itemId > 0 then
			if enchantNum > 0 and not ClientMgr:isPC() then
				SetMTipsInfo(grid_index, btnName, false);
				SetStorageBoxTexture(btnName);
			else				
				if getglobal("MItemTipsFrame"):IsShown() then
					getglobal("MItemTipsFrame"):Hide();
					SetStorageBoxTexture(nil);
				end
				
				BF_PutinGridMobile(grid_index,1);
			end
		end
	elseif string.find(btnName,"AltarAwardsEdit") then --祭台格子
		local itemId = ClientBackpack:getGridItem(grid_index);
		local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
		if itemId > 0 then
			if enchantNum > 0 and not ClientMgr:isPC() then
				SetMTipsInfo(grid_index, btnName, false);
				--SetStorageBoxTexture(btnName);
			else
				if getglobal("MItemTipsFrame"):IsShown() then
					getglobal("MItemTipsFrame"):Hide();
					--SetStorageBoxTexture(nil);
				end
				GetInst("UIManager"):GetCtrl("AltarAwardsEdit"):PutbackGridMobile(grid_index);			
			end
		end
	end
end
-------------------------------------------------------------GridButtonTemplate1_OnClick------------------------------------------------
function HideCurSelectGridCheck()
	local gridBtn = GetBtnNameForSelectGrid();
	if gridBtn ~= nil then
		local check = getglobal(gridBtn.."Check");
		check:Hide();
	end
end

function SwapGridItem(fromIdx, toIndex, btnName)
	if fromIdx == toIndex then return false end
	if (fromIdx >= TAMED_MOB_START_INDEX and fromIdx < TAMED_MOB_START_INDEX + 1000) or
	 (toIndex >= TAMED_MOB_START_INDEX and toIndex < TAMED_MOB_START_INDEX + 1000) then
		return CurMainPlayer:InteractMobItem(fromIdx, toIndex)
	end
	if fromIdx ~= -1 and CanSwapItem(toIndex) then
		HideCurSelectGridCheck();
		if ClientBackpack:getGridItem(fromIdx) > 0 then
			SwapBlinkBtnName = btnName;
		else 
			SwapBlinkBtnName = GetBtnNameForSelectGrid();
		end

		
		if ClientBackpack:getGridItem(fromIdx) == ClientBackpack:getGridItem(toIndex) then
			CurMainPlayer:mergeItem(fromIdx, toIndex);
		else
			CurMainPlayer:swapItem(fromIdx, toIndex);
		end

		selectBackpackGrid = -1;
		getglobal("MItemTipsFrame"):Hide();

		return true;
	end

	return false;
end

function GridButtonTemplate1_OnClick()
	local btnName = this:GetName();

	local clientId = this:GetClientID();
	if clientId == 0 then return end	
	local grid_index = clientId - 1;

	if string.find(btnName, "RoleFrameEquipGrid") then	--装备栏
		if clientId == 8006 then	--坐骑
			if AccountManager:getAccountData():getHorseNum() > 0 then
				AccRideCallBtn_OnClick();
			end
		else
			HideCurSelectGridCheck(nil);
			selectBackpackGrid = -1;
			SetEquipCheckGrid(this:GetName());
			local itemId = ClientBackpack:getGridItem(grid_index);
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end
		end
	end
end

------------------------------------------------------------GridButtonTemplate2----------------------------------------------------------
---pc
function UpdateItemtipsFrame(grid_index)
	if ClientBackpack:getGridItem(grid_index) == 0 then 
		return
	end
	
	name = ClientBackpack:getGridItemName(grid_index)
	systips = getglobal( "MItemTipsFrameDesc" );
	if systips.Clear then
		systips:Clear();
	end
	systips:AddText(name, 255, 255, 255);
	systips:SetDispPos(systips:GetStartDispPos());

	--UIBeginDrag("ItemTipsFrame", 50, -50, 1)
end

--是否可以放入装备
function CanPutEquipItem(from_index, grid_index)
	local dragitemtype = ClientBackpack:getGridToolType(from_index);
	local offset = grid_index-EQUIP_START_INDEX+1;
	if EquipSlotTypes[offset] ~= dragitemtype then
		return false;
	end

	local itemid = ClientBackpack:getGridItem(from_index);
	local itemDef = DefMgr:getItemDef(itemid);
	if itemDef ~= nil and itemDef.UnlockFlag > 0 then
		local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
		if not unlock then
			ShowItemUnLockTips(hasUnlockInfo)
			return false
		end
	end

	return true;
end

function CanSwapMousePickItem(grid_index)
	if not ClientBackpack:canPutItem(grid_index) then return false end

	if IsGridIndexType(grid_index,EQUIP_START_INDEX) and not CanPutEquipItem(MOUSE_PICKITEM_INDEX, grid_index) then
		return false
	end

	local itemnum = ClientBackpack:getGridNum(grid_index);
	local itemid = ClientBackpack:getGridItem(grid_index);

	local dragitemid = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX);
	local dragitemnum = ClientBackpack:getGridNum(MOUSE_PICKITEM_INDEX);
	
	if dragitemnum>0 and itemnum>0 and itemid~=dragitemid then
		return true
	end
	return false;
end


function ShiftMoveItem(grid_index)
	local destindex = 0

	local boxframe = getglobal("StorageBoxFrame");
	local drawingframe = getglobal("BluePrintDrawingFrame");
	if boxframe:IsShown() then --储物箱打开
		local num;
		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) or IsGridIndexType(grid_index, ClientBackpack:getShortcutStartIndex()) then
			destindex, num = GetStorageBoxInfo(boxframe);
			if destindex == 0 then return end
		else
			destindex = BACKPACK_START_INDEX 
			num = ClientBackpack:getGridCount(BACKPACK_START_INDEX);
		end
		
		local pickitem = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX);
		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) and pickitem > 0 then
			for i=1, num do
				if pickitem == ClientBackpack:getGridItem(BACKPACK_START_INDEX + i - 1) then
				  CurMainPlayer:moveItem(BACKPACK_START_INDEX + i - 1, destindex, 0);
				  UpdateItemtipsFrame(BACKPACK_START_INDEX + i - 1)
				end
			end
			return;
		elseif IsGridIndexType(grid_index, STORAGE_START_INDEX) and pickitem > 0  then
			for i=1, num do
				if pickitem == ClientBackpack:getGridItem(STORAGE_START_INDEX + i - 1) then
				  CurMainPlayer:moveItem(STORAGE_START_INDEX + i - 1, destindex, 0);
				  UpdateItemtipsFrame(STORAGE_START_INDEX + i - 1)
				end
			end
			return;
		end
	elseif drawingframe:IsShown() then -- 蓝图图纸界面打开
		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) or IsGridIndexType(grid_index, ClientBackpack:getShortcutStartIndex()) then
			BF_ShiftMoveItem(grid_index);
			Log("执行")
		end
		return;
	else  --背包和快捷栏
		local toolslot = ToolType2EquipSlot(ClientBackpack:getGridToolType(grid_index))
		if toolslot >= 0 then
			local itemid = ClientBackpack:getGridItem(grid_index);
			local itemDef = DefMgr:getItemDef(itemid);
			if itemDef and itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			if IsGridIndexType(grid_index, BACKPACK_START_INDEX) or IsGridIndexType(grid_index, ClientBackpack:getShortcutStartIndex()) then
				CurMainPlayer:swapItem(grid_index, toolslot);
			elseif IsGridIndexType(grid_index, EQUIP_START_INDEX) then
				DeEquip2Grid(grid_index);
			end
			return;
		end

		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) then
			destindex = ClientBackpack:getShortcutStartIndex()
		else
			destindex = BACKPACK_START_INDEX 
		end
	end

	CurMainPlayer:moveItem(grid_index, destindex, 0);
	UpdateItemtipsFrame(grid_index)
end

function CtrlMoveItem(grid_index)
	local destindex = 0

	local boxframe = getglobal("StorageBoxFrame");
	if boxframe:IsShown() then --储物箱打开
		local num;
		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) or IsGridIndexType(grid_index, ClientBackpack:getShortcutStartIndex()) then
			destindex, num = GetStorageBoxInfo(boxframe);
			if destindex == 0 then return end
		else
			destindex = BACKPACK_START_INDEX 
			num = ClientBackpack:getGridCount(BACKPACK_START_INDEX);
		end
		
		local pickitem = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX);
		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) and pickitem > 0 then
			for i=1, num do
				if pickitem == ClientBackpack:getGridItem(BACKPACK_START_INDEX + i - 1) then
				  CurMainPlayer:moveItem(BACKPACK_START_INDEX + i - 1, destindex, 0);
				  UpdateItemtipsFrame(BACKPACK_START_INDEX + i - 1)
				end
			end
			return;
		elseif IsGridIndexType(grid_index, STORAGE_START_INDEX) and pickitem > 0  then
			for i=1, num do
				if pickitem == ClientBackpack:getGridItem(STORAGE_START_INDEX + i - 1) then
				  CurMainPlayer:moveItem(STORAGE_START_INDEX + i - 1, destindex, 0);
				  UpdateItemtipsFrame(STORAGE_START_INDEX + i - 1)
				end
			end
			return;
		end
		
	else  --背包和快捷栏
		local toolslot = ToolType2EquipSlot(ClientBackpack:getGridToolType(grid_index))
		if toolslot >= 0 then
			if IsGridIndexType(grid_index, BACKPACK_START_INDEX) or IsGridIndexType(grid_index, ClientBackpack:getShortcutStartIndex()) then
				CurMainPlayer:swapItem(grid_index, toolslot);
			elseif IsGridIndexType(grid_index, EQUIP_START_INDEX) then
				DeEquip2Grid(grid_index);
			end
			return;
		end

		if IsGridIndexType(grid_index, BACKPACK_START_INDEX) then
			destindex = ClientBackpack:getShortcutStartIndex()
		else
			destindex = BACKPACK_START_INDEX 
		end
	end

	CurMainPlayer:moveItem(grid_index, destindex, 0);
	UpdateItemtipsFrame(grid_index)
end

--更新pickitem这个格子的物品显示信息
function UpdatePickItemInfo()
	local name = "MousePickItem";
	local iconbtn = getglobal(name.."Icon");
	local numtext = getglobal(name.."Count");
	local durbar = getglobal(name.."Duration");
	local durBkg = getglobal(name.."DurBkg");

	getglobal(name.."Bkg"):Hide();
	getglobal(name.."Ban"):Hide();
	
	UpdateGridContent(iconbtn, numtext, durBkg, durbar, MOUSE_PICKITEM_INDEX);
	
	getglobal(iconbtn:GetName().."FumoEffect1"):Hide();
	getglobal(iconbtn:GetName().."FumoEffect2"):Hide();

--	UpdateItemIconCount(iconbtn, numtext, durbar, MOUSE_PICKITEM_INDEX);
end

--拾取普通格子里的物品
IsMapModelLibGrid = false;
function PickGridItem(grid_index, rbutton)

	MOUSE_PICKITEM_SRC_INDEX = grid_index;
	if grid_index >= TAMED_MOB_START_INDEX and grid_index < TAMED_MOB_START_INDEX + 1000 then
		CurMainPlayer:PickMobBackpack(grid_index, 2)
	else
		IsMapModelLibGrid = false;
		local movenum = ClientBackpack:getGridNum(grid_index);
		if movenum == 0 then return end
	
        -- 家园右键点击快捷栏特殊处理，不需要进行拆分
		if rbutton and not (IsInHomeLandMap and IsInHomeLandMap()) then
			movenum = math.floor((movenum+1)/2)
		end
		CurMainPlayer:moveItem(grid_index, MOUSE_PICKITEM_INDEX, movenum)
	end
end

function PutGridItem(grid_index, rbutton,  cleardst)
	if IsGridIndexType(grid_index,EQUIP_START_INDEX) and not CanPutEquipItem(MOUSE_PICKITEM_INDEX, grid_index) then
		return
	end

	local movenum = ClientBackpack:getGridNum(MOUSE_PICKITEM_INDEX)
	-- 家园右键点击快捷栏特殊处理
	if rbutton and not (IsInHomeLandMap and IsInHomeLandMap())  then movenum = 1  end

	local pickitem = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX); --判断有没有鼠标已经选中的
	if false then --判断是不是创造模式下快捷栏的点击
		CurMainPlayer:setItem(pickitem, grid_index, movenum);
		CurMainPlayer:setItem(0, MOUSE_PICKITEM_INDEX, 0);
	else
			--怪物的背包
		if grid_index >= TAMED_MOB_START_INDEX and grid_index < TAMED_MOB_START_INDEX + 1000 then
			local moveType = 1
			if rbutton then
				moveType = 2
			end
			CurMainPlayer:PickMobBackpack(grid_index, moveType)
			return
		end
		local dstitem = ClientBackpack:getGridItem(grid_index); --判断背包中是不是有点击的物品

		if  grid_index<BUILDBLUEPRINT_START_INDEX+1000 and grid_index>=BUILDBLUEPRINT_START_INDEX then
			local num = BF_LimitPutinNum(grid_index,movenum);
			if num == -1 then 
				Log("Data calculation error :BF_LimitPutinNum(grid_index,movenum) ");
				return
			else
				movenum = num;
			end
		end

		if IsInHomeLandMap and IsInHomeLandMap() then
			--家园 蓝图 做特殊处理 先拿出 表格的配置id来做比较
			if pickitem == ITEM_BLUEPRINT then
				pickitem = ClientBackpack:getGridUserdata(MOUSE_PICKITEM_INDEX)
			end

			if dstitem == ITEM_BLUEPRINT then
				dstitem = ClientBackpack:getGridUserdata(grid_index)
			end
		end
		
		if dstitem == 0 or dstitem == pickitem then --相同的进行移动
			if IsInHomeLandMap and IsInHomeLandMap() then
				if dstitem == pickitem then
					local sid = ClientBackpack:getGridSidStr(MOUSE_PICKITEM_INDEX) or ""
					CurMainPlayer:setItem(pickitem, grid_index, movenum, sid)
				else
					CurMainPlayer:moveItem(MOUSE_PICKITEM_INDEX, grid_index, movenum);--移动设定的个数
				end
			else
				CurMainPlayer:moveItem(MOUSE_PICKITEM_INDEX, grid_index, movenum);--移动设定的个数
			end
		else -- 不同的进行交换
			CurMainPlayer:swapItem(MOUSE_PICKITEM_INDEX, grid_index);--交换物品
		end

		if IsMapModelLibGrid then
			statisticsUIInGame(30018, EnterRoomType);
			IsMapModelLibGrid = false;
		end
	end

	MOUSE_PICKITEM_SRC_INDEX = 0;
end

--创造模式点击背包栏位
function PickGridItemCreate(itemid, rbutton,  shiftpressed, isBackPack)
	IsMapModelLibGrid = false;
	local pickid = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX);
	local itemDef = DefMgr:getItemDef(itemid);
	local unlock = true
	local hasUnlockInfo = true
	if itemDef and itemDef.UnlockFlag > 0 then
		unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
	end

	if pickid > 0 then 
		if pickid ~= itemid then
			CurMainPlayer:setItem(0, MOUSE_PICKITEM_INDEX, 0);
		else
			if not unlock or isBackPack then return end
			local num = ClientBackpack:getGridNum(MOUSE_PICKITEM_INDEX); 
			if rbutton then    --右键点击（ID相同）：放下1个道具
				CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, num-1); 
			else         --1.	左键点击（没有拿起道具或有拿起道具但目标ID相同）：拿起1个道具，直到堆叠上限
				local stackmax = ClientBackpack:getGridMaxStack(MOUSE_PICKITEM_INDEX);
				if num >=  stackmax then return end;

				if shiftpressed then num = stackmax;
				else num = num+1; end

				CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, num);
			end
		end
	else
		if not unlock then
			ShowItemUnLockTips(hasUnlockInfo)
			return
		end

		if shiftpressed then
			local num = itemDef.StackMax;
			CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, num);
		else 
			CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, 1); 
		end
	end
end

--家园点击背包栏位
function PickGridItemHomeland(itemid, rbutton, sid, num)
	IsMapModelLibGrid = false;
	local pickid = ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX);
	local itemDef = DefMgr:getItemDef(itemid);
	local unlock = true
	local hasUnlockInfo = true
	if itemDef then
		unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
	end

	sid = sid or ""
	local hasNum = num or GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemid)
	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemid, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
	local isBlueprint = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(itemid, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
	if isUnlimit or isBlueprint then
		hasNum = 1
	end
	
	if pickid > 0 then 
		if pickid ~= itemid then
			CurMainPlayer:setItem(0, MOUSE_PICKITEM_INDEX, 0, "")
		else
			if not unlock then 
				return 
			end
			
			if rbutton then    --右键点击（ID相同）
				CurMainPlayer:setItem(0, MOUSE_PICKITEM_INDEX, 0, "")
			else         --1.	左键点击（没有拿起道具或有拿起道具但目标ID相同）：拿起1个道具，直到堆叠上限
				CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, hasNum, sid)
			end
		end
	else
		if not unlock then
			ShowItemUnLockTips(hasUnlockInfo)
			return
		end

		CurMainPlayer:setItem(itemid, MOUSE_PICKITEM_INDEX, hasNum, sid)
	end
end

function GridButtonTemplate2_OnMouseDown_PC()
	if IsInHomeLandMap() then
		-- 家园快捷背包栏按钮click埋点上报
		Homeland_StandReport_MainUIView("QuickBackpack", "click")
	end
	local clientId = this:GetClientID();
	local btnName = this:GetName();
	local isBackPack = string.find(btnName, "CreateBoxItem") or string.find(btnName,"SelectItemList")
	if string.find(btnName, "BackItemList") or string.find(btnName, "PlayerItem") then
		GetInst("UIManager"):GetCtrl("BasicSettingItemSetting"):PutItem();
		return
	elseif string.find(btnName,"SelectItemList") then
		GetInst("UIManager"):GetCtrl("BasicSettingItemSetting"):PickItem(clientId);
	elseif string.find(btnName,"HomeProducerTabInfo") then
		return
	end
	if not isBackPack and clientId <= 0 then return end	

	local shiftpressed = string.find(arg2, "S") ~= nil;
	
	local controlpressed = string.find(arg2, "C") ~= nil;	

	if clientId == 8006 then return end  ---装备坐骑栏位
	
	--if string.find(btnName, "BackpackGrid") or string.find(btnName, "EquipGrid") or string.find(btnName, "Shortcut") or  string.find(btnName, "StorageItem") or string.find(btnName, "StorageLeftBoxItem") then  --背包栏 --创造模式快捷栏 --打开箱子快捷栏(ToolShortcut)
	if isBackPack or string.find(btnName, "BPSearchBoxItem") then			--创造模式的背包格子
		if isBackPack then
			clientId = this:GetClientUserData(0)
		end
		--如果是总库中的模型,且当前地图没有，就复制一份到当前地图
		if clientId<0 then   
			local folderIndex = this:GetClientUserData(1)
			local itemName = this:GetClientString()
			clientId=GetResourceModelGridClientID(itemName,RES_MODEL_CLASS,CUSTOM_MODEL_TYPE,folderIndex,true)
			this:SetClientUserData(0,clientId)
		end
		if clientId<0 then return end
		PickGridItemCreate(clientId, arg1==VK_RBUTTON, shiftpressed, string.find(btnName,"SelectItemList"));
		if InCreateNewItemTag(clientId) then
			RemoveCreateNewItemTag(itemid);
			getglobal(btnName.."RedTag"):Hide();
			if not AccountManager:getNoviceGuideState("guidenewitem") then
				AccountManager:setNoviceGuideState("guidenewitem", true);
			end
		elseif InCreateBackPackNewItemVersionTag(clientId) then
			RemoveCreateBackPackNewItemVersionTag(clientId);
			getglobal(btnName.."NewTag"):Hide();
            getglobal(btnName.."NewTagBG"):Hide();
			SetSubTypeRedTag();
			SetCreateTypeRedTag();
		end
		SearchMgr.UseSearchBackpackStat();
	else
		local grid_index = clientId - 1;
		if shiftpressed then	
			ShiftMoveItem(grid_index)
			return
		end
		
		if ClientBackpack:getGridItem(MOUSE_PICKITEM_INDEX) == 0 then
			if  grid_index<BUILDBLUEPRINT_START_INDEX+1000 and grid_index>=BUILDBLUEPRINT_START_INDEX then
				--从蓝图图纸格子里面往出取 现在是不允许的
			else
				PickGridItem(grid_index, arg1==VK_RBUTTON);
			end
		else
			local cleardst = string.find(btnName,"CreateBackpackFrameShortcutGrid");

			PutGridItem(grid_index, arg1==VK_RBUTTON, cleardst);
		end

		if string.find(btnName, "BackpackGrid") then --背包栏
			local redTag = getglobal(btnName.."RedTag");
			CheckExtractPropTag(grid_index, redTag, 'hide');
		end
	end
end

function GridButtonTemplate2_OnMouseUp_PC()
	local grid_index = this:GetClientID() - 1;
end

CurSelectGridIndex = -1;

function GridButtonTemplate2_OnMouseEnter_PC()
	local clientId = this:GetClientID();
	local btnName = this:GetName();
	local isBackPack = string.find(btnName, "CreateBoxItem")
	if not isBackPack and clientId <= 0 then return end	

	local grid_index = clientId - 1;
	if isBackPack then grid_index = this:GetClientUserData(0)-1 end
	if grid_index == 8005 then return end  ---装备坐骑栏位

	CurSelectGridIndex = grid_index;

	if ClientCurGame:isInGame() and CurWorld:isGodMode() and not isBackPack then CurSelectGridIndex = -1 end
end

function GridButtonTemplate2_OnEnterUpdate_PC()
	if arg1 > 0.4 then
        if getglobal("MItemTipsFrame"):GetClientID() > 0 then return end	--按下了alt

        local clientId = this:GetClientID();
        local btnName = this:GetName();
		local isBackPack = string.find(btnName, "CreateBoxItem")
		if not isBackPack and clientId <= 0 then return end	

        local grid_index = clientId - 1;
        if isBackPack then grid_index = clientId end
        if grid_index == 8005 then return end  ---装备坐骑栏位

        if isBackPack or string.find(btnName, "PokedexSeries") or string.find(btnName, "BPSearchBoxItem")
                or string.find(btnName, "EnchantFrameEnchantItem") or string.find(btnName, "RepairFrameRepairItem") then

            if isBackPack then
            	clientId = this:GetClientUserData(0)
				if clientId<0 then return end
            end
			local itemDef = DefMgr:getItemDef(clientId);
			if string.find(btnName, "EnchantFrameEnchantItem") then
				grid_index = getEnchantGridIndex(btnName);
				if grid_index >= 0 then
					SetMTipsInfo(grid_index, btnName, true, clientId);
				else 
					SetMTipsInfo(-1, btnName, true, clientId);
				end
			else
				SetMTipsInfo(-1, btnName, true, clientId);
			end
            CurSelectGridIndexType = 1;
        elseif string.find(btnName, "FurnaceFrameFurnaceItem3") then
            local itemId = ClientBackpack:getGridItem(9000);
            local furnaceDef = DefMgr:getFurnaceDefByMaterialID(itemId);
            if furnaceDef ~= nil then
                local itemId = furnaceDef.Result;
                SetMTipsInfo(-1, btnName, true, itemId);
			end
		elseif string.find(btnName, "HomeProducerTabInfo") then
			clientId = this:GetClientUserData(0)
			SetMTipsInfo(-1, btnName, true, clientId);
        else
            if grid_index < 0 then return end
            SetMTipsInfo(grid_index, btnName, true);
        end

        if string.find(btnName, "BackpackGrid") then --背包栏
            local redTag = getglobal(btnName.."RedTag");
            CheckExtractPropTag(grid_index, redTag, 'hide');
        end

        getglobal(btnName):setMouseInTime(-1);
	end
end

function GridButtonTemplate2_OnMouseLeave_PC()
	if getglobal("MItemTipsFrame"):GetClientID() > 0 then return end	--按下了alt

	--local box = getglobal(this:GetName().."BoxTexture")
	--box:Hide()
	CurSelectGridIndex = -1;
	HideMTipsInfo();
	--UIEndDrag("ItemTipsFrame")
end

------mobile
function GridButtonTemplate2_OnClick()
	if LongPressGridIndex >= 0 then return end 
	if IsLongPressGrid then return end

	local clientId = this:GetClientID();
	local btnName = this:GetName();
	local isBackPack = string.find(btnName, "CreateBoxItem") or string.find(btnName,"SelectItemList")
	if string.find(btnName, "BackItemList") or string.find(btnName, "PlayerItem") then
		GetInst("UIManager"):GetCtrl("BasicSettingItemSetting"):PutItem();
		return
	elseif string.find(btnName,"SelectItemList") then
		GetInst("UIManager"):GetCtrl("BasicSettingItemSetting"):PickItem_OnMobile(clientId);
	end

	local grid_index = clientId - 1;
	if isBackPack then grid_index = clientId end

	if string.find(btnName, "BackpackGrid") then  --背包栏
		if selectCreateItemId > 0 and CurWorld:isGodMode() then
			local itemDef = DefMgr:getItemDef(selectCreateItemId);
			if itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			CurMainPlayer:setItem(selectCreateItemId, grid_index);
			CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);
			selectCreateItemId = -1;

			HideCreateBoxItemBoxTexture();
		elseif not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetEquipCheckGrid(nil);
			SetBackpackCheckGrid(this:GetName());
			local itemId = ClientBackpack:getGridItem(grid_index);
			selectBackpackGrid = grid_index;
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end
		end
		local redTag = getglobal(btnName.."RedTag");
		CheckExtractPropTag(grid_index, redTag, 'hide');
	elseif isBackPack or string.find(btnName, "BPSearchBoxItem") then			--创造模式的背包格子
		if isBackPack then
			clientId = this:GetClientUserData(0)
		end
		--如果是总库中的模型,且当前地图没有，就复制一份到当前地图
		if clientId<0 then   
			local folderIndex = this:GetClientUserData(1)
			local itemName = this:GetClientString()
			clientId=GetResourceModelGridClientID(itemName,RES_MODEL_CLASS,CUSTOM_MODEL_TYPE,folderIndex,true)
			this:SetClientUserData(0,clientId)
		end
		if clientId<0 then return end
		SetOnclikItemBoxTexture( this:GetName() );
		local itemDef = DefMgr:getItemDef(clientId);
		selectCreateItemId = clientId;
		--UpdateSimpleTipsFrame(itemDef.Name, 1, clientId, -1, btnName);
		UpdateTipsFrame(itemDef.Name, 1, clientId, grid_index, btnName);
		if SwapBlinkBtnName ~= nil then
			local blinkTexture = getglobal(SwapBlinkBtnName.."Check");
			blinkTexture:Hide();
		end
		SwapBlinkBtnName = GetShortcutItem(selectCreateItemId);
		
		if InCreateNewItemTag(clientId) then
			RemoveCreateNewItemTag(clientId);
			getglobal(btnName.."RedTag"):Hide();
		elseif InCreateBackPackNewItemVersionTag(clientId) then
			RemoveCreateBackPackNewItemVersionTag(clientId);
			getglobal(btnName.."NewTag"):Hide();
            getglobal(btnName.."NewTagBG"):Hide();
			SetSubTypeRedTag();
			SetCreateTypeRedTag();
		end

		SearchMgr.UseSearchBackpackStat();
	elseif string.find(btnName, "MobPack") then
		if not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetBackpackCheckGrid(btnName, "MobInteractBackpackMobPackGrid", 6);
			SetBackpackCheckGrid(nil, "MobInteractBackpackOwnerPackGrid")
			SetShortcutCheckGrid(nil, "MobInteractBackpackShortcutGrid")
			local itemId = ClientBackpack:getGridItem(grid_index);
			selectBackpackGrid = grid_index;
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end
		else
			selectBackpackGrid = -1
		end
	elseif string.find(btnName, "MobInteractBackpackOwnerPackGrid") then
		if not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetBackpackCheckGrid(nil, "MobInteractBackpackMobPackGrid", 6);
			SetBackpackCheckGrid(btnName, "MobInteractBackpackOwnerPackGrid")
			SetShortcutCheckGrid(nil, "MobInteractBackpackShortcutGrid")
			local itemId = ClientBackpack:getGridItem(grid_index);
			selectBackpackGrid = grid_index;
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end
		else
			selectBackpackGrid = -1
		end
	elseif string.find(btnName,"HomeProducerTabInfo") then
		clientId = this:GetClientUserData(0)
		local itemDef = DefMgr:getItemDef(clientId);
		SetOnclikItemBoxTexture( this:GetName() );
		UpdateTipsFrame(itemDef.Name, 1, clientId, grid_index, btnName);
		--UpdateMItemTipsFrameInfo()
	end
end

function GridButtonTemplate2_OnMouseDown()
	--if LongPressGridIndex < 0 then
		LongPressGridIndex = this:GetClientID() - 1;
		if string.find(this:GetName(), "CreateBoxItem") then
			LongPressGridIndex = this:GetClientID()--this:GetClientUserData(0)
		end	
		IsLongPressGrid = false;
	--end
end

function GridButtonTemplate2_OnMouseUp()
	local tmp = this:GetClientID() - 1;
	if string.find(this:GetName(), "CreateBoxItem") then
		tmp = this:GetClientID()
	end	

	if LongPressGridIndex >= 0 and LongPressGridIndex == tmp then
		LongPressGridIndex = -1;
	end
end

function GridButtonTemplate2_OnMouseDownUpdate()
	if LongPressGridIndex >= 0 and arg1 > 0.6 then
		local name = this:GetName();
		if string.find(name,"HomeProducerTabInfo") then
			return ;
		end
		if not CurWorld:isGodMode() then
			local grid_index = this:GetClientID() - 1;
			if string.find(name,"RoleFrameBackpackGrid") then	--背包栏
				if CurWorld:getOWID() == NewbieWorldId then
					return;
				end 
						
				if ClientBackpack:getGridItem(grid_index) > 0 then
					local tipsContent = GetS(652, ClientBackpack:getGridItemName(grid_index), ClientBackpack:getGridNum(grid_index));
					UpdateSimpleTipsFrame(tipsContent, 0);
				end
				CurMainPlayer:discardItem(grid_index, ClientBackpack:getGridNum(grid_index));
				LongPressGridIndex = -1;
				IsLongPressGrid = true;
			end
		end
	end
end

---------------------------------------------------------GridButtonTemplate3------------------------------------------------------------

function GridButtonTemplate3_OnClick()
	if IsInHomeLandMap() then
		-- 家园系统快捷背包栏click埋点上报
		Homeland_StandReport_MainUIView("QuickBackpack", "click")
	end

	if LongPressGridIndex >= 0 then return end 
	if IsLongPressGrid then return end

	local btnName = this:GetName();
	local clientId = this:GetClientID();
	if clientId == 0 then return end	
	local grid_index = clientId - 1;

	if string.find(btnName, "RoleFrameShortcutGrid") then  --背包快捷栏
		if selectCreateItemId > 0 and CurWorld:isGodMode() then
			local itemDef = DefMgr:getItemDef(selectCreateItemId);
			if itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end


			CurMainPlayer:setItem(selectCreateItemId, grid_index);
			CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);
			selectCreateItemId = -1;
			HideCreateBoxItemBoxTexture();
		elseif not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetEquipCheckGrid(nil);
			SetShortcutCheckGrid(this:GetName());
			local itemId = ClientBackpack:getGridItem(grid_index);
			selectBackpackGrid = grid_index;
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end	
		end	
	elseif string.find(btnName, "ToolShortcut") then  --快捷栏
		if getglobal("StorageBoxFrame"):IsShown() then			
			local itemId = ClientBackpack:getGridItem(grid_index);
			local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(grid_index, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					CurMainPlayer:storeItem(grid_index, 1);
				end
			end
		elseif getglobal("BluePrintDrawingFrame"):IsShown() then -- 蓝图图纸界面打开
			local itemId = ClientBackpack:getGridItem(grid_index);
			local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(grid_index, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					BF_PutinGridMobile(grid_index, 1);
				end
			end
		elseif getglobal("AltarAwardsEdit"):IsShown() then -- 祭台界面打开
			local itemId = ClientBackpack:getGridItem(grid_index);
			local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(grid_index, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					GetInst("UIManager"):GetCtrl("AltarAwardsEdit"):PutinGridMobile(grid_index);
				end
			end			
		else	
			getglobal("MItemTipsFrame"):Hide();
			CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);	
			local itemId = ClientBackpack:getGridItem(grid_index);
			if itemId > 0 and CurWorld:getOWID() ~= NewbieWorldId then
			--	UpdateSimpleTipsFrame(ClientBackpack:getGridItemName(grid_index),1,ClientBackpack:getGridItem(grid_index), grid_index, btnName);
				UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index),1,ClientBackpack:getGridItem(grid_index), grid_index, btnName);
			end
			if CurWorld:getOWID() == NewbieWorldId and  grid_index == 1000 then
				CheckNoviceGuideProcess();
			end
			--[[
			local redTag = getglobal(btnName.."RedTag");
			CheckExtractPropTag(grid_index, redTag, 'hide');
			]]
		end
	elseif string.find(btnName, "CreateBackpackFrameShortcutGrid") or string.find(btnName, "MapModelLibFrameShortcut") or string.find(btnName, "ResourceCenterShortcut") then  --创造模式快捷栏
		if getglobal("StorageBoxFrame"):IsShown() then			
			local itemId = ClientBackpack:getGridItem(grid_index);
			local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(grid_index, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					CurMainPlayer:storeItem(grid_index, 1);
				end
			end
		elseif getglobal("AltarAwardsEdit"):IsShown() then -- 祭台界面打开
			local itemId = ClientBackpack:getGridItem(grid_index);
			local enchantNum = ClientBackpack:getGridEnchantNum(grid_index);
			if itemId > 0 then
				if enchantNum > 0 then
					SetMTipsInfo(grid_index, btnName, false);
					SetToolShortcutTexture(btnName);
				else
					if getglobal("MItemTipsFrame"):IsShown() then
						getglobal("MItemTipsFrame"):Hide();
						SetToolShortcutTexture(nil);
					end
					GetInst("UIManager"):GetCtrl("AltarAwardsEdit"):PutinGridMobile(grid_index);
				end
			end				
		elseif selectCreateItemId > 0 then
			local itemDef = DefMgr:getItemDef(selectCreateItemId);
			if itemDef.UnlockFlag > 0 then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			local shortcutName = GetShortcutItem(selectCreateItemId, btnName);
			if shortcutName == nil then	--快捷栏上没有此物品，把它放到快捷栏相应的位置上

				CurMainPlayer:setItem(selectCreateItemId, grid_index);
				CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1);
				SwapBlinkBtnName = btnName;
			else
				SwapBlinkBtnName = shortcutName;
			end
			shortcutBoxDisplayTime = 2;
			selectCreateItemId = -1;
			if string.find(btnName, "MapModelLibFrameShortcut") or string.find(btnName, "ResourceCenterShortcut") then
				if not ResourceCenterNewVersionSwitch then
					HideModelListBoxItemTexture();
				else
					GetInst("UIManager"):GetCtrl("ResourceCenter"):HideResourceListBoxItemTexture()
				end
				statisticsUIInGame(30018, EnterRoomType);
			else
				HideCreateBoxItemBoxTexture();
			end
		else
			if string.find(btnName, "MapModelLibFrameShortcut") or string.find(btnName, "ResourceCenterShortcut") then
				if not ResourceCenterNewVersionSwitch then
					SetModelLibShortcutCheckGrid(this:GetName());
				end
			else
				SetCreateShortcutCheckGrid(this:GetName());
			end
			local itemId = ClientBackpack:getGridItem(grid_index);
			if itemId > 0 then
			--	UpdateSimpleTipsFrame(ClientBackpack:getGridItemName(grid_index),1,ClientBackpack:getGridItem(grid_index), grid_index, btnName);
				UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index),1,ClientBackpack:getGridItem(grid_index), grid_index, btnName);
			end
		end	
	elseif string.find(btnName, "MobInteractBackpackShortcutGrid") then
		if not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetShortcutCheckGrid(this:GetName(), "MobInteractBackpackShortcutGrid")
			local itemId = ClientBackpack:getGridItem(grid_index);
			selectBackpackGrid = grid_index;
			if itemId > 0 then
				SetMTipsInfo(grid_index, btnName, false);
			end
		else
			selectBackpackGrid = -1	
		end
	elseif string.find(btnName, "HomelandBackpackShortcutGrid") then
		if selectCreateItemId > 0 then
			local itemDef = DefMgr:getItemDef(selectCreateItemId);
			if itemDef then
				local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
				if not unlock then
					ShowItemUnLockTips(hasUnlockInfo)
					return
				end
			end

			local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(selectCreateItemId)
			local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(selectCreateItemId, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
			local isBlueprint = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(selectCreateItemId, GetInst("HomeLandConfig").define.functionIdCfg.Blueprint)
			if isUnlimit or isBlueprint then
				hasNum = 1
			end

			if hasNum <= 0 then
				return
			end

			local shortcutName = GetInst("UIManager"):GetCtrl("HomelandBackpack"):GetShortcutItemName(selectCreateItemId, btnName) --判断快捷栏是否有选中的物品
			if shortcutName == nil then	--快捷栏上没有此物品，把它放到快捷栏相应的位置上
				CurMainPlayer:setItem(selectCreateItemId, grid_index, hasNum, selectItemSid)
				CurMainPlayer:setCurShortcut(clientId-ClientBackpack:getShortcutStartIndex()-1)
				SwapBlinkBtnName = btnName;
			else
				SwapBlinkBtnName = shortcutName;
			end
			shortcutBoxDisplayTime = 2
		else
			local idx = clientId-1000
			GetInst("UIManager"):GetCtrl("HomelandBackpack"):SetShortcutGridCheck(idx) --选中显示快捷栏

			local itemId = ClientBackpack:getGridItem(grid_index);
			if itemId > 0 then
				UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 1, ClientBackpack:getGridItem(grid_index), grid_index, btnName);
			end
		end	
	end
end

function GridButtonTemplate3_OnMouseDown()
	--if LongPressGridIndex < 0 then
		LongPressGridIndex = this:GetClientID() - 1;
		IsLongPressGrid = false;
	--end
	if getglobal("BluePrintDrawingFrame"):IsShown() then 
		BF_SetDrawingBtnClickSign(true);
	end
	IsMoveFinish = false;
end

function GridButtonTemplate3_OnMouseUp()
	if LongPressGridIndex >= 0 and LongPressGridIndex == this:GetClientID() - 1 then
		LongPressGridIndex = -1;
	end
	if getglobal("StorageBoxFrame"):IsShown() and IsLongPressGrid then
		getglobal("MoveProgressBarFrame"):Hide();
		longPressTime = 0;
	elseif getglobal("BluePrintDrawingFrame"):IsShown() and IsLongPressGrid then
		getglobal("MoveProgressBarFrame"):Hide();
		longPressTime = 0;
	end
end

function GridButtonTemplate2_OnMouseMove()
	--Log("GridButtonTemplate2_OnMouseMove");
end

function GridButtonTemplate2_OnMouseIn()
	--[[
	if not ClientMgr:isMobile() then
		if LongPressGridIndex >= 0 then 
			return 
		end 

		local btnName = this:GetName();

		local clientId = this:GetClientID();
		if clientId == 0 then return end	
		local grid_index = clientId - 1;

		if string.find(btnName, "BackpackGrid") then  --背包栏
		--if not SwapGridItem(selectBackpackGrid, grid_index, btnName) then
			SetEquipCheckGrid(nil);
			--SetBackpackCheckGrid(this:GetName());
			local itemId = ClientBackpack:getGridItem(grid_index);
			--selectBackpackGrid = grid_index;
			if itemId > 0 then

				getglobal("MouseTipsFrame"):Show();
				getglobal("MouseTipsFrameItemName"):SetText(ClientBackpack:getGridItemName(grid_index));
				--SetMTipsInfo(grid_index, btnName, false);
			end
		--end
		elseif string.find(btnName, "CreateBoxItem") then			--创造模式的背包格子
			--SetOnclikItemBoxTexture( this:GetName() );
			local itemDef = DefMgr:getItemDef(clientId);
			--selectCreateItemId = clientId;
			getglobal("MouseTipsFrame"):Show();
			getglobal("MouseTipsFrameItemName"):SetText(itemDef.Name);

		--UpdateSimpleTipsFrame(itemDef.Name, 1, clientId, -1, btnName);
		--UpdateTipsFrame(itemDef.Name, 1, clientId, grid_index, btnName);
		--if SwapBlinkBtnName ~= nil then
			--local blinkTexture = getglobal(SwapBlinkBtnName.."Check");
			--blinkTexture:Hide();
		--end
		--SwapBlinkBtnName = GetShortcutItem(selectCreateItemId);
		end
	end
	]]
end

function GridButtonTemplate2_OnMouseInUpdate()
	 --Log("GridButtonTemplate2_OnMouseInUpdate");
end

function GridButtonTemplate2_OnMouseOut()
	--if getglobal("MouseTipsFrame"):IsShown()  then
	--	getglobal("MouseTipsFrame"):Hide();
	--end
end

function GridButtonTemplate3_OnMouseIn()
	--getglobal("MobileTipsFrame"):Show();
	--Log("GridButtonTemplate3_OnMouseIn");
end

function GridButtonTemplate3_OnMouseMove()
	--Log("GridButtonTemplate3_OnMouseMove");
end




function GridButtonTemplate3_OnMouseDownUpdate()
	local btnName = this:GetName();
	local grid_index = this:GetClientID() - 1;
	if getglobal("StorageBoxFrame"):IsShown() and not IsMoveFinish and string.find(btnName,"ToolShortcut") then
		if grid_index < 0 then return end

		local MoveProgressBarFrame = getglobal("MoveProgressBarFrame")
		local MoveProgressBar = getglobal("MoveProgressBar")
		local MoveProgressBarFrameDesc = getglobal("MoveProgressBarFrameDesc")
		if arg1 > 0.2 and ClientBackpack:getGridItem(grid_index) > 0 then			
			if string.find(btnName,"ToolShortcut") and not IsLongPressGrid then
				IsLongPressGrid = true;
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;			
			end
			
			local itemNum = ClientBackpack:getGridNum(grid_index);
			if CurWorld:isGodMode() then
				itemNum = ClientBackpack:getGridMaxStack(grid_index);
			end
			if arg1-longPressTime > 1.0 then
				MoveProgressBar:SetValue(1);
				MoveProgressBarFrameDesc:SetText(GetS(651, itemNum, ClientBackpack:getGridItemName(grid_index)));
				MoveProgressBarFrame:Hide();
				longPressTime = 0;
				IsMoveFinish = true;
			else
				MoveProgressBar:SetValue(arg1-longPressTime);
				local num = math.floor( itemNum*(arg1-longPressTime) );
				MoveProgressBarFrameDesc:SetText(GetS(651, num, ClientBackpack:getGridItemName(grid_index)));
			end	
		end
	elseif getglobal("BluePrintDrawingFrame"):IsShown() and not IsMoveFinish and string.find(btnName,"ToolShortcut") then
		if grid_index < 0 then return end

		local MoveProgressBarFrame = getglobal("MoveProgressBarFrame")
		local MoveProgressBar = getglobal("MoveProgressBar")
		local MoveProgressBarFrameDesc = getglobal("MoveProgressBarFrameDesc")
		if arg1 > 0.2 and ClientBackpack:getGridItem(grid_index) > 0 then			
			if string.find(btnName,"ToolShortcut") and not IsLongPressGrid then
				IsLongPressGrid = true;
				SetMoveStorageItemIndex(grid_index);
				MoveProgressBarFrame:Show();
				MoveProgressBarFrame:SetPoint("bottom", btnName, "top", 0, 0);
				longPressTime = arg1;			
			end
			
			local itemNum = ClientBackpack:getGridNum(grid_index);
			if CurWorld:isGodMode() then
				itemNum = ClientBackpack:getGridMaxStack(grid_index);
			end
			if arg1-longPressTime > 1.0 then
				MoveProgressBar:SetValue(1);
				MoveProgressBarFrameDesc:SetText(GetS(651, itemNum, ClientBackpack:getGridItemName(grid_index)));
				MoveProgressBarFrame:Hide();
				longPressTime = 0;
				IsMoveFinish = true;
			else
				MoveProgressBar:SetValue(arg1-longPressTime);
				local num = math.floor( itemNum*(arg1-longPressTime) );
				MoveProgressBarFrameDesc:SetText(GetS(651, num, ClientBackpack:getGridItemName(grid_index)));
			end	
		end
	else
		if LongPressGridIndex >= 0 and arg1 > 0.6 then
			--if not CurWorld:isGodMode() then
				if string.find(btnName,"ToolShortcut") or string.find(btnName, "ShortcutGrid") then	--快捷栏					
					if CurWorld:getOWID() == NewbieWorldId then
						return;
					end 
							
					if ClientBackpack:getGridItem(grid_index) > 0 then
						local tipsContent = GetS(652, ClientBackpack:getGridItemName(grid_index), ClientBackpack:getGridNum(grid_index));
						UpdateSimpleTipsFrame(tipsContent, 0);
					end
					CurMainPlayer:discardItem(grid_index, ClientBackpack:getGridNum(grid_index));
					LongPressGridIndex = -1;
					IsLongPressGrid = true; 
				end
			--end
		end
	end
end

---------------------------------------------------ArchiveTypeTemplate------------------------------------
function ArchiveType_OnClick()
	if string.find(this:GetName(), "ShareArchiveInfoFrame") then		--分享地图
		SetShareArchiveTypeState(this:GetClientID());
	elseif string.find(this:GetName(), "CreateRoomFrame") then	--创建房间
		CreateType = this:GetClientID();
		SetCreateTypeState();
	end
end
------------------------------------------------SwitchBtnTemplate1-------------------------------------------
function SwitchBtn1_OnMouseDown()
	local switchName 	= this:GetName();
	local state		= 0;
	local bkg 		= getglobal(this:GetName().."Bkg");
	local point 		= getglobal(switchName.."Point");
	if point:GetRealLeft() - bkg:GetRealLeft() > 35  then			--先前状态：开
		point:SetPoint("left", this:GetName(), "left", 4, -3);
		getglobal(switchName.."NetworkWifi"):Hide();
		getglobal(switchName.."NetworkHot"):Show();
		state = 0;
	else									--先前状态：关
		point:SetPoint("right", this:GetName(), "right", -6, -3);
		getglobal(switchName.."NetworkWifi"):Show();
		getglobal(switchName.."NetworkHot"):Hide();
		state = 1;
	end

	--[[
		if string.find(switchName, "ChipShowSwitch") then		--仓库显示碎片开关
		ClientMgr:setGameData("showchip", state);
		LoadStashPropList();
		UpdateStashProp();
	
	--]]

	if string.find(switchName, "NetChangeBtn") then 	--LLDO:联机大厅网络切换
		Log("SwitchBtn1_OnMouseDown: NetChangeBtn");
		RoomFrameTopNetChangeBtn_OnClick();
	end
end

function SwitchBtn1_SetState(switchName, bIsOpen)
	local bkg 		= getglobal(switchName.."Bkg");
	local point 		= getglobal(switchName.."Point");

	if  bIsOpen then			--开
		point:SetPoint("right", switchName, "right", -6, -3);
		getglobal(switchName.."NetworkWifi"):Show();
		getglobal(switchName.."NetworkHot"):Hide();
	else									--关
		point:SetPoint("left", switchName, "left", 4, -3);
		getglobal(switchName.."NetworkWifi"):Hide();
		getglobal(switchName.."NetworkHot"):Show();
	end
end

function SwitchBtn2_OnMouseDown( ... )
	local switchName 	= this:GetName();
	local state		= false;
	local bkg 		= getglobal(switchName.."Bkg");
	local point 	= getglobal(switchName.."Point");
	local name 		= getglobal(switchName.."Name");
	if point:GetRealLeft() - bkg:GetRealLeft() > 35  then			--先前状态：开
		point:SetPoint("left", this:GetName(), "left", 4, -3);
		name:SetText(GetS(21742))
		state = true;
	else									--先前状态：关
		point:SetPoint("right", this:GetName(), "right", -6, -3);
		name:SetText(GetS(21743))
		state = false;
	end
end

function SwitchBtn2_SetState(switchName, bIsOpen)
	local bkg 		= getglobal(switchName.."Bkg");
	local point 		= getglobal(switchName.."Point");
	local name 		= getglobal(switchName.."Name");

	if  bIsOpen then			--开
		point:SetPoint("right", switchName, "right", -6, -3);
		name:SetText(GetS(21511))
	else									--关
		point:SetPoint("left", switchName, "left", 4, -3);
		name:SetText(GetS(21510))
	end
end

function ButtonWithTips_OnMouseUp( ... )
	--local parentName = this:GetParentFrame():GetName()
	--local tipsFrame = getglobal(parentName.."Tips");
	if ClientMgr:isMobile() then
		getglobal("AttribTipsFrame"):Hide()
	end
end

function ButtonWithTips_MouseDownUpdate( ... )
	if arg1 < 0.5 then return; end
	local name = this:GetName()
	setAttribTips(name)
	getglobal("AttribTipsFrame"):Show()
end

function ButtonWithTips_OnMouseEnter( ... )
	local name = this:GetName()
	setAttribTips(name)
	getglobal("AttribTipsFrame"):Show()
	
end

function ButtonWithTips_OnMouseLeave( ... )
	--local parentName = this:GetParentFrame():GetName()
	--local tipsFrame = getglobal(parentName.."Tips");
	
	getglobal("AttribTipsFrame"):Hide()
end