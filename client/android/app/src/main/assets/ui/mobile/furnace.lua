FURNACE_GRID_MAX = 30;
CurAttachedFurnace = nil
function FurnaceFrame_OnLoad()
	this:RegisterEvent("GE_BACKPACK_ATTRIB_CHANGE");
	this:RegisterEvent("GE_BACKPACK_CHANGE");

	for i=1, 3 do
		local bkg = getglobal("FurnaceFrameFurnaceItem"..i.."Bkg");
		bkg:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		bkg:SetTexUV("img_icon_lignt.png");
	end

	for i=1,FURNACE_GRID_MAX/6 do
		for j=1,6 do
			local itembtn = getglobal("FurnaceStuffBoxItem"..((i-1)*6+j));
			itembtn:SetPoint("topleft", "FurnaceStuffBoxPlane", "topleft", (j-1)*85, (i-1)*83);
		end
	end

	for i=1,FURNACE_GRID_MAX/6 do
		for j=1,6 do
			local itembtn = getglobal("FurnaceFuelBoxItem"..((i-1)*6+j));
			itembtn:SetPoint("topleft", "FurnaceFuelBoxPlane", "topleft", (j-1)*85, (i-1)*83);
		end
	end
end

function FurnaceFrameCloseBtn_OnClick()
	getglobal("FurnaceFrame"):Hide();
end

function FurnaceFrame_OnShow()
	HideAllFrame("FurnaceFrame", true);
	UpdateFurnaceLeftFrame();

	if CurWorld:getOWID() == NewbieWorldId then
		local taskId = AccountManager:getCurNoviceGuideTask();
		if taskId == 18 then
			HideGuideFingerFrame();
		end
	end	
	if not getglobal("FurnaceFrame"):IsReshow() then
	    ClientCurGame:setOperateUI(true);
	end
end

function FurnaceFrame_OnHide()
	ShowMainFrame();
	if CurAttachedFurnace ~= nil then 
		ClientBackpack:detachContainer(CurAttachedFurnace)
	end
	getglobal("FurnaceStuffBox"):resetOffsetPos();
	getglobal("FurnaceFuelBox"):resetOffsetPos();
	CurMainPlayer:closeContainer();
	
	if not getglobal("EnchantFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end

	if CurWorld:getOWID() == NewbieWorldId then
		local taskId = AccountManager:getCurNoviceGuideTask();
		if taskId == 18 then
			ShowCurNoviceGuideTask();
		end
	end
end

function FurnaceFrame_OnEvent()
	if arg1 == "GE_BACKPACK_ATTRIB_CHANGE" then
		getglobal("FurnaceFrameFuelProgressBar"):SetValue(OpenContainer:getAttrib(0));
		getglobal("FurnaceFrameArrowProgressBar"):SetValue(OpenContainer:getAttrib(1));
	end

	if arg1 == "GE_BACKPACK_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local grid_index = ge.body.backpack.grid_index;
		if grid_index>=BACKPACK_START_INDEX and grid_index<BACKPACK_START_INDEX+1008 then
			UpdateFurnaceLeftFrame();
		elseif grid_index >= FURNACE_START_INDEX and grid_index < FURNACE_START_INDEX+3 then
			UpdateFurnaceRightFrame(grid_index);
		end
		
	end
end

function UpdateFurnaceLeftFrame()

	local t_furnaceStuff = {};
	local t_furnaceFuel = {};
	for i=1, BACK_PACK_GRID_MAX do
		local grid_index = BACKPACK_START_INDEX + i - 1;
		local itemId = ClientBackpack:getGridItem(grid_index);
		local furnaceDef = DefMgr:getFurnaceDefByMaterialID(itemId);
		if furnaceDef ~= nil then
			if furnaceDef.Heat > 0 then
				table.insert(t_furnaceFuel, grid_index);
			end
			if furnaceDef.Result > 0 then
				table.insert(t_furnaceStuff, grid_index);
			end
		end
	end
	for i=1, MAX_SHORTCUT do
		local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1;
		local itemId = ClientBackpack:getGridItem(grid_index);
		local furnaceDef = DefMgr:getFurnaceDefByMaterialID(itemId);
		if furnaceDef ~= nil then
			if furnaceDef.Heat > 0 then
				table.insert(t_furnaceFuel, grid_index);
			end
			if furnaceDef.Result > 0 then
				table.insert(t_furnaceStuff, grid_index);
			end
		end
	end

	for i=1, FURNACE_GRID_MAX do
		local stuffItem 	= getglobal("FurnaceStuffBoxItem"..i);
		local stuffItemIcon 	= getglobal("FurnaceStuffBoxItem"..i.."Icon");
		local stuffItemNum 	= getglobal("FurnaceStuffBoxItem"..i.."Count");
		local stuffItemDurbkg 	= getglobal("FurnaceStuffBoxItem"..i.."DurBkg");
		local stuffItemDurbar 	= getglobal("FurnaceStuffBoxItem"..i.."Duration");
		if i <= #(t_furnaceStuff) then
			stuffItem:SetClientID(t_furnaceStuff[i]+1);
			UpdateGridContent(stuffItemIcon, stuffItemNum, stuffItemDurbkg, stuffItemDurbar, t_furnaceStuff[i]);
		else
			stuffItem:SetClientID(0);
			stuffItemIcon:SetTextureHuires(ClientMgr:getNullItemIcon());
			stuffItemNum:SetText("");
			stuffItemDurbar:Hide();
			stuffItemDurbkg:Hide();
		end
	end

	for i=1, FURNACE_GRID_MAX do 
		local fuelItem		= getglobal("FurnaceFuelBoxItem"..i);
		local fuelItemIcon 	= getglobal("FurnaceFuelBoxItem"..i.."Icon");
		local fuelItemNum 	= getglobal("FurnaceFuelBoxItem"..i.."Count");
		local fuelItemDurbkg 	= getglobal("FurnaceFuelBoxItem"..i.."DurBkg");
		local fuelItemDurbar 	= getglobal("FurnaceFuelBoxItem"..i.."Duration");
		if i <= #(t_furnaceFuel) then
			fuelItem:SetClientID(t_furnaceFuel[i]+1);
			UpdateGridContent(fuelItemIcon, fuelItemNum, fuelItemDurbkg, fuelItemDurbar, t_furnaceFuel[i]);
		else
			fuelItem:SetClientID(0);
			fuelItemIcon:SetTextureHuires(ClientMgr:getNullItemIcon());
			fuelItemNum:SetText("");
			fuelItemDurbar:Hide();
			fuelItemDurbkg:Hide();
		end
	end
end

function UpdateFurnaceRightFrame(grid_index)
	for i=1, 3 do
		local furnaceItem = getglobal("FurnaceFrameFurnaceItem"..i);
		local icon 	= getglobal(furnaceItem:GetName() .. "Icon");
		local num	= getglobal(furnaceItem:GetName() .. "Count");
		local durbkg	= getglobal(furnaceItem:GetName() .. "DurBkg");
		local durbar	= getglobal(furnaceItem:GetName() .. "Duration");
		local lack	= getglobal(furnaceItem:GetName() .. "Lack");
		if furnaceItem:GetClientID()-1 == grid_index then			
			UpdateGridContent(icon, num, durbkg, durbar, grid_index);
		end

		if i == 3 then
			local itemId = ClientBackpack:getGridItem(9000);
			local furnaceDef = DefMgr:getFurnaceDefByMaterialID(itemId);
			if furnaceDef ~= nil and ClientBackpack:getGridItem(9002) == 0 then
				SetItemIcon(icon, furnaceDef.Result);
				icon:SetGray(true);
				lack:Show();
			else
				if furnaceDef == nil and ClientBackpack:getGridItem(9002) == 0 then
					icon:SetTextureHuires(ClientMgr:getNullItemIcon());
					num:SetText("");
					durbar:Hide();
					lack:Hide();
				else
					icon:SetGray(false);
					lack:Hide();
				end			
			end
		end
	end

	local furnaceDef = DefMgr:getFurnaceDefByMaterialID(ClientBackpack:getGridItem(FURNACE_START_INDEX));
	local itemId = ClientBackpack:getGridItem(FURNACE_START_INDEX+2);
	if furnaceDef ~= nil and itemId > 0 and itemId ~= furnaceDef.Result
	   and ClientBackpack:getGridEnough(FURNACE_START_INDEX+2) ~= 0 then
		getglobal("FurnaceFrameTips3"):Show();
	else
		getglobal("FurnaceFrameTips3"):Hide();
	end

	local FurnaceFrameName = getglobal("FurnaceFrameName");
	local FurnaceFrameItemDesc = getglobal("FurnaceFrameItemDesc");
	if ClientBackpack:getGridItem(FURNACE_START_INDEX+2) > 0 then
		FurnaceFrameName:SetText(ClientBackpack:getGridItemName(FURNACE_START_INDEX+2));
		local itemDef 	= DefMgr:getItemDef(ClientBackpack:getGridItem(FURNACE_START_INDEX+2))
		FurnaceFrameItemDesc:SetText(itemDef.Desc, 101, 116, 118);
	else
		FurnaceFrameName:SetText("");
		FurnaceFrameItemDesc:Clear();
	end
end

function FurnaceFrame_getPutNum(num)
	local calNum = nil;
	if arg1 ==1 and string.find(arg2, "S") then
		calNum =num;
	elseif	arg1 == 1 then
		calNum = 1;
	elseif arg1 == 2 then
		calNum = math.ceil(num/2);
	end

	return calNum;
end

function FurnaceItemOnclick(grid_index,needNum)
	local itemId 	= ClientBackpack:getGridItem(grid_index);
	local num 	= ClientBackpack:getGridNum(grid_index);
	if itemId < 1 then return; end
	if num<1 then return; end

	if needNum ~= nil and needNum > 1 then 
		num = needNum;
	else
		num = FurnaceFrame_getPutNum(num);
		if num==nil then 
			Log("the num is worrng :FurnaceItemOnclick(grid_index)");
			return;
		end
	end

	if grid_index == 9002 then	
		if ClientBackpack:getGridEnough(9002) == 0 then return end
		local name 		= ClientBackpack:getGridItemName(grid_index);
		local tipsContent 	= GetS(487, num, name);
		ShowGameTips(tipsContent, 1);
		BackPackAddItem(grid_index, num, 1);
	else
		UpdateTipsFrame(ClientBackpack:getGridItemName(grid_index), 0);

		local durable = ClientBackpack:getGridDuration(grid_index);
		BackPackAddItem(grid_index, num, 1);
	end

	if grid_index == 9000 and ClientBackpack:getGridItem(9002) > 0 and ClientBackpack:getGridEnough(9002) == 0 then
		--ClientBackpack:removeItem(9002, ClientBackpack:getGridNum(9002));
	end
	
end

function FurnaceStuffItemOnClick(fromgrid,togird)
	--判断放入的和已经有的是不是相同
	local itemId1 	= ClientBackpack:getGridItem(fromgrid);
	local itemId2 	= ClientBackpack:getGridItem(togird);
	if itemId1 < 1 then return; end

	if itemId1 ~= itemId2 then
		--相同先把熔炉里的格子放入背包中
		local num 	= ClientBackpack:getGridNum(togird);

		if togird == 9002 then	
			if ClientBackpack:getGridEnough(9002) == 0 then return end
			local name 		= ClientBackpack:getGridItemName(togird);
			local tipsContent 	= GetS(487, num, name);
			ShowGameTips(tipsContent, 1);
			BackPackAddItem(togird, num, 1);
		else
			UpdateTipsFrame(ClientBackpack:getGridItemName(togird), 0);

			local durable = ClientBackpack:getGridDuration(togird);
			BackPackAddItem(togird, num, 1);
		end
	end
	

	--在执行放入逻辑
	local num1 =  ClientBackpack:getGridNum(fromgrid);
	num1 = FurnaceFrame_getPutNum(num1);
	if num1==nil then 
		Log("the num is worrng :FurnaceStuffItemOnClick()");
		return;
	end
	UpdateTipsFrame(ClientBackpack:getGridItemName(fromgrid), 0);
	CurMainPlayer:moveItem(fromgrid,togird,num1);

end

function PutGridBeforeClearSameGrid(fromgrid,togird) ---熔炉格子放入时若已经有了，则需要进行放回背包操作
	--判断放入的和已经有的是不是相同
	local itemId1 	= ClientBackpack:getGridItem(fromgrid);
	local itemId2 	= ClientBackpack:getGridItem(togird);
	if itemId1 < 1 then return; end

	if itemId1 ~= itemId2 then
		--相同先把熔炉里的格子放入背包中
		local num 	= ClientBackpack:getGridNum(togird);

		if togird == 9002 then	
			if ClientBackpack:getGridEnough(9002) == 0 then return end
			local name 		= ClientBackpack:getGridItemName(togird);
			local tipsContent 	= GetS(487, num, name);
			ShowGameTips(tipsContent, 1);
			BackPackAddItem(togird, num, 1);
		else
			UpdateTipsFrame(ClientBackpack:getGridItemName(togird), 0);

			local durable = ClientBackpack:getGridDuration(togird);
			BackPackAddItem(togird, num, 1);
		end
	end
end

local IsFurnaceFrameBtnClick = false;

function FF_GetFurnaceBtnClickSign()
	return IsFurnaceFrameBtnClick;
end

function FF_SetFurnaceBtnClickSign(isClick)
	if IsFurnaceFrameBtnClick == isClick then return end 
	IsFurnaceFrameBtnClick = isClick;
end

local furnaceGridIndex =-1;

function setFurnaceGridIndex(index)
	if index ==9001 or index == 9002 or index == -1 then
		furnaceGridIndex = index;
	end
end

function getFurnaceGridIndex()
	return furnaceGridIndex;
end