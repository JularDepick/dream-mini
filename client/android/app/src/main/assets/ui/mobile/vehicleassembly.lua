local CurSelectTypeIdx = 1;
local VEHICLE_GRID_MAX = 30;
local isLock = false
local t_labelInfo = {
		{btn="VehicleEditFrameBuildBtn", page="VehicleEditFrameBuild",desc=GetS(12003)},
		{btn="VehicleEditFrameLoadBtn",page="VehicleEditFrameLoad",desc=GetS(12004)},
	}


function VehicleEditFrame_OnLoad( ... )
	this:RegisterEvent("GE_BACKPACK_ATTRIB_CHANGE");
	this:RegisterEvent("GE_BACKPACK_CHANGE");

	for i = 1,30 / 6 do
		for j=1,6 do
			local itembtn = getglobal("VehicleEditFrameLoadTopBoxItem" .. ((i - 1) * 6 + j));
			itembtn:SetPoint("topleft", "VehicleEditFrameLoadTopBoxPlane", "topleft", (j - 1) * 85, (i - 1) * 83);
		end
	end
	getglobal("VehicleEditFrameTitleFrameName"):SetText(GetS(12001))

	--local title = getglobal("VehicleEditFrameTitle");
	--local width = title:GetTextExtentWidth(title:GetText())
	--title:SetWidth(width)

	
end

function VehicleEditFrame_OnEvent( ... )
	if arg1 == "GE_BACKPACK_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local grid_index = ge.body.backpack.grid_index;

		Log("VehicleFrame_OnEvent: grid_index = " .. grid_index);
		if grid_index >= BACKPACK_START_INDEX and grid_index < BACKPACK_START_INDEX + 1008 then
			Vehicle_UpdateBackPackModels();
		elseif grid_index >= VEHICLE_START_INDEX and grid_index < VEHICLE_START_INDEX + 1 then
			Vehicle_UpdateChooseModel(grid_index);
			--Vehicle_EnableMakeBtn();
		end	
	end
end

function VehicleEditFrame_OnShow( ... )
	HideAllFrame("VehicleEditFrame", true);

	if not getglobal("VehicleEditFrame"):IsReshow() then
		UpdateVehicleEditTypePageState(1)
		UpdateVehicleAttrib()
	    ClientCurGame:setOperateUI(true);
	end

	UpdateVehicleEditTypePageState(CurSelectTypeIdx)
	getglobal(t_labelInfo[CurSelectTypeIdx].btn):Checked();
end

function VehicleEditFrame_OnHide( ... )
	ShowMainFrame();

	if not getglobal("VehicleEditFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function VehicleEditFrameHelpBtn_OnClick( ... )
	getglobal("VehicleEditHelpFrame"):Show()
	getglobal("VehicleEditHelpFrameBoxContent"):SetText(GetS(12002),140, 103, 84)
end


function VehicleEditFrameCloseBtn_OnClick( ... )
	getglobal("VehicleEditFrame"):Hide()
end

function VehicleEditFrameTypeBtn_OnClick( ... )
	local index = this:GetClientID();
	UpdateVehicleEditTypePageState(index)
	UpdateVehicleAttrib()
end

function UpdateVehicleEditTypePageState(index)
	CurCustomType = index;
	if index <= #(t_labelInfo) then
		CurSelectTypeIdx = index
		getglobal("VehicleEditFrameConfirmBtnTitle"):SetText(t_labelInfo[index].desc)
	end

	for i=1, #(t_labelInfo) do
		local btnName = t_labelInfo[i].btn;
		local btn = getglobal(btnName);
		local page = getglobal(t_labelInfo[i].page)
		local nameFont = getglobal(btnName.."Name");
        
		btn:SetChecked(false);
		if i == index then
			--btn:Disable();
			nameFont:SetTextColor(255, 135, 28);
			nameFont:SetPoint("center", btnName .. "CheckedBG", "center", 0, 5);
			nameFont:SetFontSize(28)
			page:Show()
		else
			--btn:Enable();
			nameFont:SetTextColor(142, 135, 119);
			nameFont:SetPoint("center", btnName .. "Normal", "center", 0, 5);
			nameFont:SetFontType("BlackFont24");
			page:Hide()
		end
	end
end

function VehicleEditFrameAttrib_OnLoad( ... )
	--this:setUpdateTime(0.05);
end

function VehicleEditFrameAttrib_OnUpdate( ... )
	
end

function UpdateVehicleAttrib( ... )
	local hp = getglobal("VehicleEditFrameAttribhp")
	local elec = getglobal("VehicleEditFrameAttribelec")
	local weight = getglobal("VehicleEditFrameAttribweight")
	local block = getglobal("VehicleEditFrameAttribblock")
	if CurSelectTypeIdx == 1 then
		--if OpenContainer then
		--	local vBlock = tostring(OpenContainer:getMachineAttribute(1,false))
		--	local vMass = tostring(OpenContainer:getMachineAttribute(2, false) * _G.vehicle_config.mass_display_ratio)
		--	local vPowerAdd = tostring(OpenContainer:getMachineAttribute(3, false))
		--	local vPowerUse = tostring(OpenContainer:getMachineAttribute(4, false))
		--	local vLife = tostring(OpenContainer:getMachineAttribute(0, false))
		--	hp:SetText(vLife)
		--	elec:SetText(vPowerUse.."/"..vPowerAdd)
		--	weight:SetText(vMass..GetS(12016))
		--	block:SetText(vBlock)
		--end
		getglobal("VehicleEditFrameConfirmBtn"):Enable()
		getglobal("VehicleEditFrameConfirmBtnNormal"):SetGray(false)
		getglobal("VehicleEditFramewarn"):Hide()
		--getglobal("VehicleEditFramewarn1"):Hide()
	elseif CurSelectTypeIdx == 2 then
		-- 进入载入界面 先来进行预览功能
		local name = getglobal("VehicleEditFrameLoadBottomName")
		local grid = CurMainPlayer:getBackPack():index2Grid(VEHICLE_START_INDEX)
		name:SetText("")
		if grid then
			local data = JSON:decode(grid:getUserdataStr())
			if data then
				if data.itemname and data.itemname ~= "" then
					name:SetText(data.itemname)
				end
			end
		end

		Vehicle_UpdateBackPackModels()
		OpenContainer:preVehicleBlock();
	end
end

function ShowPreVehicleAttrib(attinfo)
	if not attinfo then return end

	local hp = getglobal("VehicleEditFrameAttribhp")
	local elec = getglobal("VehicleEditFrameAttribelec")
	local weight = getglobal("VehicleEditFrameAttribweight")
	local block = getglobal("VehicleEditFrameAttribblock")

	local attinfolist = split(attinfo, "|")
	if #attinfolist < 6 then return end
	print("enter here ShowPreVehicleAttrib ".. attinfo)

	hp:SetText(attinfolist[1])
	block:SetText(attinfolist[2])
	local weight_show = tostring(tonumber(attinfolist[3]) * _G.vehicle_config.mass_display_ratio)
	weight:SetText(weight_show..GetS(12016))
	elec:SetText(attinfolist[5].."/"..attinfolist[4])

	local isCanPort = (tonumber(attinfolist[6]) == 0) and true or false
	print("isCanPort", isCanPort)

	if isCanPort then
		getglobal("VehicleEditFrameConfirmBtnNormal"):SetGray(false)
		getglobal("VehicleEditFrameConfirmBtn"):Enable()
		getglobal("VehicleEditFramewarn"):Hide()
	else
		getglobal("VehicleEditFrameConfirmBtnNormal"):SetGray(true)
		getglobal("VehicleEditFrameConfirmBtn"):Disable()
		getglobal("VehicleEditFramewarn"):Show()
	end
end

function VehicleEditFrameBuildDescEdit_OnFocusLost( ... )
	local text = getglobal("VehicleEditFrameBuildDescEdit"):GetText();
	if text == "" then
		getglobal("VehicleEditFrameBuildDescDefaultTxt"):Show();
	else
		getglobal("VehicleEditFrameBuildDescDefaultTxt"):Hide();
	end
end

function VehicleEditFrameBuildDescEdit_OnFocusGained( ... )
	getglobal("VehicleEditFrameBuildDescDefaultTxt"):Hide();
end

function Vehicle_UpdateBackPackModels( ... )
	local t_vehicle = {};

	for i=1, BACK_PACK_GRID_MAX do
		local grid_index = BACKPACK_START_INDEX + i - 1;
		local itemId = ClientBackpack:getGridItem(grid_index);
		local itemdef = DefMgr:getItemDef(itemId);
		if itemdef and itemdef.Type == ITEM_TYPE_VEHICLE then
			table.insert(t_vehicle, grid_index);
		end
	end

	for i=1, MAX_SHORTCUT do
		local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1;
		local itemId = ClientBackpack:getGridItem(grid_index);
		local itemdef = DefMgr:getItemDef(itemId);
		if itemdef and itemdef.Type == ITEM_TYPE_VEHICLE then
			table.insert(t_vehicle, grid_index);
		end
	end
	print("kekeke t_vehicle:", t_vehicle);

	for i=1, VEHICLE_GRID_MAX do
		local vehicleItem 	= getglobal("VehicleEditFrameLoadTopBoxItem"..i);
		local vehicleItemIcon 	= getglobal("VehicleEditFrameLoadTopBoxItem"..i.."Icon");
		local vehicleItemNum 	= getglobal("VehicleEditFrameLoadTopBoxItem"..i.."Count");
		local vehicleItemDurbkg 	= getglobal("VehicleEditFrameLoadTopBoxItem"..i.."DurBkg");
		local vehicleItemDurbar 	= getglobal("VehicleEditFrameLoadTopBoxItem"..i.."Duration");
		if i <= #(t_vehicle) then
			vehicleItem:SetClientID(t_vehicle[i]+1);
			UpdateGridContent(vehicleItemIcon, vehicleItemNum, vehicleItemDurbkg, vehicleItemDurbar, t_vehicle[i]);
		else
			vehicleItem:SetClientID(0);
			vehicleItemIcon:SetTextureHuires(ClientMgr:getNullItemIcon());
			vehicleItemNum:SetText("");
			vehicleItemDurbar:Hide();
			vehicleItemDurbkg:Hide();
		end
	end
end

function Vehicle_UpdateChooseModel(grid_index)
	print("vehicle update choose model:",grid_index)
	local resultItem = getglobal("VehicleEditFrameLoadBottomItem");
	local icon 	= getglobal(resultItem:GetName() .. "Icon");
	local num	= getglobal(resultItem:GetName() .. "Count");
	local durbkg	= getglobal(resultItem:GetName() .. "DurBkg");
	local durbar	= getglobal(resultItem:GetName() .. "Duration");
	local lack	= getglobal(resultItem:GetName() .. "Lack");
	if resultItem:GetClientID()-1 == grid_index then			
		UpdateGridContent(icon, num, durbkg, durbar, grid_index);
	end
	
end

function Vehicle_EnableMakeBtn( ... )
	-- body
end

function VehicleEditFrameMakeBtn_OnClick()
	if CurSelectTypeIdx == 1 then 	--生成
		local worldType = 0;
		if ClientCurGame:isInGame() then
			local desc = AccountManager:getCurWorldDesc();
			if desc then
				worldType = desc.worldtype
			end
		end

		if isLock == true then 
			ShowGameTips(GetS(12027)) 
			--正在载入中，工作台被锁定，无法制作
			statisticsInGameToStr(52002, worldType, "0");
			return 
		end

		local name = getglobal("VehicleEditFrameBuildNameEdit"):GetText();
		--Log("name = " .. name);
		if CheckFilterString(name) then	--敏感词
			statisticsInGameToStr(52002, worldType, "2");
			ShowGameTips(GetS(121), 3);

			return
		end
		if string.len(name) <= 0 then
			name = "";
		end
		local desc = getglobal("VehicleEditFrameBuildDescEdit"):GetText();
		if CheckFilterString(desc) then	--敏感词
			statisticsInGameToStr(52002, worldType, "3");
			ShowGameTips(GetS(121), 3);
			return;
		end

		if OpenContainer then
			local corenum = OpenContainer:getMachineAttribute(5, true)
			if corenum ~= 1 then
				if corenum < 1 then
					statisticsInGameToStr(52002, worldType, "4");
					ShowGameTips(GetS(12021), 3);
				elseif corenum > 1 then
					statisticsInGameToStr(52002, worldType, "5");
					ShowGameTips(GetS(12022), 3);
				end
				return
			end

			local iRet = OpenContainer:checkIfCanGenVehicle()
			if iRet >= 0 then
				local iType = math.floor(iRet/1000)
				local iSubType = math.floor((iRet%1000)/10)
				local typeDef = DefMgr:getPhysicsPartsTypeDef(iType, iSubType)

				local str = ""
				if typeDef then
					str = GetS(typeDef.iStringId)
				end
				--部件str数量超过上限
				statisticsInGameToStr(52002, worldType, "6",tostring(typeDef.iStringId));
				ShowGameTips(str..GetS(12026), 3);
				return
			end
		end

		if string.len(desc) <= 0 then
			desc = "";
		end
		local t_json={name=name, desc=desc};
		local dataStr = JSON:encode(t_json);
		print("dataStr:", dataStr)
		if OpenContainer and CurMainPlayer then
			OpenContainer:MakeCustoModel(CurMainPlayer:getUin(), name, desc, 5);
			getglobal("VehicleEditFrameBuildNameEdit"):Clear()
			getglobal("VehicleEditFrameBuildDescEdit"):Clear()
			getglobal("VehicleEditFrameBuildDescDefaultTxt"):Show()
			getglobal("VehicleEditFrame"):Hide()	
		else
			if not OpenContainer then
				statisticsInGameToStr(52002, worldType, "7");
			end
			if not CurMainPlayer then
				statisticsInGameToStr(52002, worldType, "8");
			end
			Log("Error: OpenContainer or CurMainPlayer is nil");
		end
	elseif CurSelectTypeIdx == 2 then --载入
		if isLock == true then 
			ShowGameTips(GetS(12027)) 
			return 
		end
		local itemId 	= ClientBackpack:getGridItem(VEHICLE_START_INDEX);
		if itemId > 0 and DefMgr:getItemDef(itemId) then
			OpenContainer:buildVehicleBlock();
			getglobal("VehicleEditFrame"):Hide()
		else
			ShowGameTips(GetS(12024))
			--getglobal("VehicleEditFramewarn1"):SetText(GetS(12024))
			--getglobal("VehicleEditFramewarn1"):Show()
		end
	end

end

function VehicleEditFrameTopItemOnClick(grid_index)
	if OpenContainer:getVehicleBuildInfo() then 
		ShowGameTips(GetS(12027)) 
		return
	end
	if isLock == true then ShowGameTips(GetS(12027)) return end
	local grid = CurMainPlayer:getBackPack():index2Grid(grid_index)
	local data = JSON:decode(grid:getUserdataStr())

	if data then
		print("vehicle data:",data)
		if data.itemname and data.itemname ~= "" then
			getglobal("VehicleEditFrameLoadBottomName"):SetText(data.itemname)
		else
			local itemDef = DefMgr:getItemDef(10112)
			getglobal("VehicleEditFrameLoadBottomName"):SetText(itemDef.Name)
		end
	else
		getglobal("VehicleEditFrameLoadBottomName"):SetText("")
	end
	--getglobal("VehicleEditFramewarn1"):Hide()
	CurMainPlayer:swapItem(grid_index, VEHICLE_START_INDEX);
	OpenContainer:preVehicleBlock();

end

function UpdateLoadItemName()
	-- body
end

function VehicleEditFrameBottomItemOnClick(grid_index)
	if OpenContainer:getVehicleBuildInfo() then ShowGameTips(GetS(12027)) return end
	if isLock == true then ShowGameTips(GetS(12027)) return end
	local itemId 	= ClientBackpack:getGridItem(grid_index);
	local num 	= ClientBackpack:getGridNum(grid_index);

	if itemId < 1 then return; end

	if CurWorld:isGodMode()  then --是否是创造模式
		local isFull = true
		for i=1,8 do
			if ClientBackpack:getGridItem(999+i)==0 then
				CurMainPlayer:moveItem(grid_index,999+i,1);
				isFull = false
				break;
			end
		end
		
		if isFull == true then
			ShowGameTips(GetS(3245), 3);
			return

		end
	else
		BackPackAddItem(grid_index, 1, 1);

	end 

	
	
	getglobal("VehicleEditFrameAttribhp"):SetText("0")
	getglobal("VehicleEditFrameAttribelec"):SetText("0/0")
	getglobal("VehicleEditFrameAttribweight"):SetText("0"..GetS(12016))
	getglobal("VehicleEditFrameAttribblock"):SetText("0")
	getglobal("VehicleEditFrameLoadBottomName"):SetText("")
		
	
	OpenContainer:preVehicleBlock();
	--getglobal("VehicleEditFrameLoadBottomName"):SetText("")
	
	--OpenContainer:preVehicleBlock();


end

function VehicleTipsFrameOpenBtn_OnClick( ... )
	VehicleTips = getglobal("VehicleTipsFrameInfo")
	if VehicleTips:IsShown() then
		VehicleTips:Hide()
	else
		VehicleTips:Show()
	end
end

function VehicleShowCentroid_OnMouseDown( ... )
	local name = this:GetName()
	local point = getglobal(name.."Point")
    local bkg 	= getglobal(name.."Bkg")

	if getglobal(name.."Name"):GetText() == GetS(21742)  then 	--先前状态：开
		getglobal(name.."Name"):SetText(GetS(21743))
		point:SetPoint("left",name,"left",0,0)
		VehicleMgr:VehicleCentroidDisplay(false)	
	else
		getglobal(name.."Name"):SetText(GetS(21742))
		point:SetPoint("right",name,"right",0,0)	
		VehicleMgr:VehicleCentroidDisplay(true)	
	end

end

------------------------------------------------车间内TIPS--------------------------------------------------------------

function VehicleTipsFrame_OnLoad( ... )
	this:setUpdateTime(1.5)
	this:RegisterEvent("GE_PHYSICS_INOUT_NOTIFY");
end

function VehicleTipsFrame_OnEvent( ... )
	if arg1 == "GE_PHYSICS_INOUT_NOTIFY" then
		local ge = GameEventQue:getCurEvent();
		if ge.body.gameevent.result == 1 then
			getglobal("VehicleTipsFrame"):Show();
			getglobal("VehicleTipsFrameInfo"):Show()
		elseif ge.body.gameevent.result == 0 then
			getglobal("VehicleTipsFrame"):Hide();
		end
	end
end
local bCalConnect = true
function VehicleTipsFrame_OnShow()
    bCalConnect = true
end

function ShowWorkshopVehicleInfo(attribinfo)
	local attinfolist = split(attribinfo, "|")
	vBlock = attinfolist[1]
	vMass = tostring(tonumber(attinfolist[2]) * _G.vehicle_config.mass_display_ratio)
	vPowerAdd = attinfolist[3]
	vPowerUse = attinfolist[4]
	vLife = attinfolist[5]
	bCentroidShow = tonumber(attinfolist[6])

	if bCentroidShow==1 then
		getglobal("VehicleTipsFrameInfoBtnPoint"):SetPoint("right","VehicleTipsFrameInfoBtn","right",0,0)
		getglobal("VehicleTipsFrameInfoBtnName"):SetText(GetS(21742))
	else
		getglobal("VehicleTipsFrameInfoBtnPoint"):SetPoint("left","VehicleTipsFrameInfoBtn","left",0,0)
        getglobal("VehicleTipsFrameInfoBtnName"):SetText(GetS(21743))
	end
	getglobal("VehicleTipsFrameInfohp"):SetText(vLife)
	getglobal("VehicleTipsFrameInfoelec"):SetText(vPowerUse.."/"..vPowerAdd)
	getglobal("VehicleTipsFrameInfoweight"):SetText(vMass..GetS(12016))
	getglobal("VehicleTipsFrameInfoblock"):SetText(vBlock)

	local hp = getglobal("VehicleEditFrameAttribhp")
	local elec = getglobal("VehicleEditFrameAttribelec")
	local weight = getglobal("VehicleEditFrameAttribweight")
	local block = getglobal("VehicleEditFrameAttribblock")
	if CurSelectTypeIdx == 1 then
		hp:SetText(vLife)
		elec:SetText(vPowerUse.."/"..vPowerAdd)
		weight:SetText(vMass..GetS(12016))
		block:SetText(vBlock)
    end
end

function VehicleTipsFrame_OnUpdate( ... )
--	if getglobal("VehicleTipsFrameInfo"):IsShown() then
--		local vBlock = 0
--		local vMass = 0
--		local vPowerAdd = 0
--		local vPowerUse = 0
--		local vLife = 0
--		local bCentroidShow = 0
--		if VehicleMgr then
--			if bCalConnect then
--				vBlock = tostring(VehicleMgr:getMachineAttribute(1,true))
--				bCalConnect = false
--			else
--				vBlock = tostring(VehicleMgr:getMachineAttribute(1,false))
--			end
--
--			vMass = tostring(VehicleMgr:getMachineAttribute(2, false) * _G.vehicle_config.mass_display_ratio)
--			vPowerAdd = tostring(VehicleMgr:getMachineAttribute(3, false))
--			vPowerUse = tostring(VehicleMgr:getMachineAttribute(4, false))
--			vLife = tostring(VehicleMgr:getMachineAttribute(0, false))
--			bCentroidShow = VehicleMgr:getMachineAttribute(6,false)
--		end
--		getglobal("VehicleTipsFrameInfohp"):SetText(vLife)
--		getglobal("VehicleTipsFrameInfoelec"):SetText(vPowerUse.."/"..vPowerAdd)
--		getglobal("VehicleTipsFrameInfoweight"):SetText(vMass..GetS(12016))
--		getglobal("VehicleTipsFrameInfoblock"):SetText(vBlock)
--		if bCentroidShow==1 then
--			getglobal("VehicleTipsFrameInfoBtnPoint"):SetPoint("right","VehicleTipsFrameInfoBtn","right",0,0)
--			getglobal("VehicleTipsFrameInfoBtnDesc"):SetText(GetS(21742))
--		else
--			getglobal("VehicleTipsFrameInfoBtnPoint"):SetPoint("left","VehicleTipsFrameInfoBtn","left",0,0)
--			getglobal("VehicleTipsFrameInfoBtnDesc"):SetText(GetS(21743))
--		end
--	else
--		--信息界面隐藏，但质心显示打开了，还是要实时刷新质心位置并显示
--		if VehicleMgr:getMachineAttribute(6,false)==1 then
--			VehicleMgr:getMachineAttribute(6,false)
--		end
--	end
--
end

function HideVehicleTips( ... )
	getglobal("VehicleTipsFrame"):Hide()
end


--打开机械车间
function OpenVehicleContainerWithItemInfo(vehiclename, vehicledesc, isstart)
	print("OpenVehicleContainerWithItemInfo",vehiclename, vehicledesc, isstart);
	if IsRoomOwner() and OpenContainer then
		OpenContainer:getMachineAttribute(1,true)
	end
	UIFrameMgr:frameShow(getglobal("VehicleEditFrame"))
	if vehiclename ~= "" then
		getglobal("VehicleEditFrameBuildDescDefaultTxt"):Hide()
		getglobal("VehicleEditFrameBuildNameEdit"):SetText(vehiclename)
	end
	if vehicledesc ~= "" then
		getglobal("VehicleEditFrameBuildDescEdit"):SetText(vehicledesc)
	end
	isLock = isstart

	

end

function VehicleEditHelpFrame_OnLoad( ... )
	getglobal("VehicleEditHelpFrameBoxPlane"):SetHeight(830)
	getglobal("VehicleEditHelpFrameBox"):setTipsTex("VehicleEditHelpFrameBoxTipsTex")
end

function VehicleGameTips(stringid, params)
	local tipsstring
	if params then
		tipsstring = GetS(stringid,params)
	else
		tipsstring = GetS(stringid)
	end
	ShowGameTips(tipsstring, 3);
end

--C++ callfunction
function SendVehicleStatisticData(id, data1, data2)
	local worldtype = 0;
	if ClientCurGame:isInGame() then
		local desc = AccountManager:getCurWorldDesc();
		if desc then
			worldtype = desc.worldtype
		end
	end

	local hasRevolute = "0"
	local hasPrismatic = "0"
	local hasSwitch = "0"
	local hasActioner = "0"
	local hasThruster = "0"
	local hasEmitter = "0"
	local hasSensordistance = "0"   --红外感应方块
	local hasSensorvalue = "0"		--感应器
	local hasJointArmPrismatic = "0"--液压臂
    local hasWing = "0"				-- 机翼
    local hasTailPlane = "0"		-- 尾翼
	local hasSpaceThruster = "0"	-- 航天推进器
	local hasRadioReceiver = "0"    -- 信号接收器
	local hasIronSpring = "0"       -- 铁弹簧
	local hasCatapult = "0"			--投掷装置
	local hasLuker = "0"  			--地刺
	local hasPressureWood = "0"		--木质感压板
	local hasFunnel = "0"			--漏斗
	local hasWoodDoor = "0"			--木门
	local hasGoal = "0"				--得分方块
	local hasTransfer = "0"			--传送点方块
	local hasTransferScore = "0"	--传送点核心方块
	local hasSuspension = "0"		--悬挂
	local hasWoodButton = "0"		--木质按钮
	local hasHinge = "0"			--铰链方块
	local hasClaw = "0"				--爪子

	if LuaInterface:band(data2,2) > 0 then
		hasRevolute = "1"
	end
	if LuaInterface:band(data2,4) > 0 then
		hasPrismatic = "1"
	end
	if LuaInterface:band(data2,8) > 0 then
		hasSwitch = "1"
	end
	if LuaInterface:band(data2,16) > 0 then
		hasActioner = "1"
	end
	if LuaInterface:band(data2,32) > 0 then
		hasThruster = "1"
	end
	if LuaInterface:band(data2,64) > 0 then
		hasEmitter = "1"
	end
	if LuaInterface:band(data2,128) > 0 then
		hasSensordistance = "1"
	end
	if LuaInterface:band(data2,256) > 0 then
		hasSensorvalue = "1"
	end
	if LuaInterface:band(data2,512) > 0 then
		hasJointArmPrismatic = "1"
	end
    if LuaInterface:band(data2,1024) > 0 then
        hasWing = "1"
    end
    if LuaInterface:band(data2,2048) > 0 then
        hasTailPlane = "1"
    end
    if LuaInterface:band(data2,4096) > 0 then
        hasSpaceThruster = "1"
	end
	if LuaInterface:band(data2,8192) > 0 then
        hasRadioReceiver = "1"
	end
	if LuaInterface:band(data2,16384) > 0 then
        hasIronSpring = "1"
	end
	if LuaInterface:band(data2,32768) > 0 then
        hasCatapult = "1"
	end
	if LuaInterface:band(data2,65536) > 0 then
        hasLuker = "1"
	end
	if LuaInterface:band(data2,131072) > 0 then
        hasPressureWood = "1"
	end
	if LuaInterface:band(data2,262144) > 0 then
        hasFunnel = "1"
	end
	if LuaInterface:band(data2,524288) > 0 then
        hasWoodDoor = "1"
	end
	if LuaInterface:band(data2,1048576) > 0 then
        hasGoal = "1"
	end
	if LuaInterface:band(data2,2097152) > 0 then
        hasTransfer = "1"
	end
	if LuaInterface:band(data2,4194304) > 0 then
        hasTransferScore = "1"
	end
	if LuaInterface:band(data2,8388608) > 0 then
        hasSuspension = "1"
	end
	if LuaInterface:band(data2,16777216) > 0 then
        hasWoodButton = "1"
    end
	if LuaInterface:band(data2,33554432) > 0 then
		hasHinge = "1"
	end
	if LuaInterface:band(data2,67108864) > 0 then
		hasClaw = "1"
	end

	if worldtype >= 0 then
		print("wwworldtype",worldtype)
    	local activeDays = 0;
		if AccountManager.get_active_days then
			activeDays = AccountManager:get_active_days();
			if activeDays >= 15 then
				activeDays = 3;
			elseif activeDays >= 8 then
				activeDays = 2;
			elseif activeDays >= 2 then
				activeDays = 1;
			else
				activeDays = 0;
			end
		end


		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"

		local ownMap = 0;
		local worldDesc = AccountManager:getCurWorldDesc();
		if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
			if worldDesc and worldDesc.realowneruin == AccountManager:getUin() then
				ownMap = 1;
			end
		end

		--成功生成载具
		if id == 52001 then
			local firstMake = "0"
			if data1 > 0 then
				firstMake = "1"
			end
			print("firstMake",firstMake)
			statisticsGameEventNew(52001,
					ownMap,
					activeDays,
					worldtype,
					gameType,
					firstMake ,
					hasRevolute,
					hasPrismatic,
					hasSwitch,
					hasActioner,
					hasThruster,
					hasEmitter,
					hasWing,
					hasTailPlane,
					hasSpaceThruster);
		elseif id == 52004 then
			local isDriver = "0"
			if data1 ~= 0 then
				isDriver = "1"
			end
			print("isDriver",isDriver)
			statisticsGameEventNew(52004,
					ownMap,
					activeDays,
					worldtype,
					gameType,
					isDriver ,
					hasRevolute,
					hasPrismatic,
					hasSwitch,
					hasActioner,
					hasThruster,
					hasEmitter,
					hasWing,
					hasTailPlane,
					hasSpaceThruster);
		elseif id == 52021 then
			local firstMake = "0"
			if data1 > 0 then
				firstMake = "1"
			end
			statisticsGameEventNew(52021,
				ownMap,
				activeDays,
				worldtype,
				gameType,
				firstMake,
				hasRadioReceiver,
				hasIronSpring,
				hasCatapult,
				hasLuker,
				hasWoodButton,
				hasPressureWood,
				hasFunnel,
				hasWoodDoor,
				hasGoal,
				hasTransfer,
				hasTransferScore
			);

		elseif id == 52022 then
			local isDriver = "0"
			if data1 ~= 0 then
				isDriver = "1"
			end
			statisticsGameEventNew(52022,
				ownMap,
				activeDays,
				worldtype,
				gameType,
				isDriver,
				hasRadioReceiver,
				hasIronSpring,
				hasCatapult,
				hasLuker,
				hasWoodButton,
				hasPressureWood,
				hasFunnel,
				hasWoodDoor,
				hasGoal,
				hasTransfer,
				hasTransferScore
			);
		elseif id  == 52023 then
			local firstMake = "0"
			if data1 > 0 then
				firstMake = "1"
			end
			statisticsGameEventNew(52023, ownMap, activeDays, worldtype, gameType, firstMake, hasHinge, hasClaw, hasJointArmPrismatic, hasSuspension, hasSensordistance, hasSensorvalue);
		elseif id  == 52024 then
			local isDriver = "0"
			if data1 ~= 0 then
				isDriver = "1"
			end
			statisticsGameEventNew(52024, ownMap, activeDays, worldtype, gameType, isDriver, hasHinge, hasClaw, hasJointArmPrismatic, hasSuspension, hasSensordistance, hasSensorvalue);
		end

	end
	

end