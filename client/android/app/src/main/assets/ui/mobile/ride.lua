
local Ride_Equips_Max_Num = 40
local Ride_Skill_Max_Num = 4;
local curShowRideOrPetIndex = 1

--是否是z坐骑装备
function IsRideEquip(index)
	local type = ClientBackpack:getGridToolType(index);
	if type == 19 or type == 20 then
		return true;
	end

	return false;
end

function RideSkillBtnTemplate_OnClidk()
	local id = this:GetClientID();
	if id == 1 then			--下蛋
		local time = math.ceil(OpenedContainerMob:getHorseCanAgeTick() /20);
		if time > 0 then
			local h = math.floor(time/3600);
			local remian = time - h*3600;
			local m = math.floor(remian/60);
			local s = remian - 60*m;
			
			local text = "";
			if h > 0 then
				text = h..GetS(558);
			end
			if m > 0 then
				text = text..m..GetS(437);
			end
			if s > 0 then
				text = text..s..GetS(559);
			end
			ShowGameTipsWithoutFilter(GetS(560)..":"..text, 3);
		else
			CurMainPlayer:accountHorseEgg();
			--[[
			local result = CurMainPlayer:accountHorseEgg();
			if result == -1 then
				ShowGameTips(DefMgr:getStringDef(386), 3);
			elseif result == -2 then
				ShowGameTips(DefMgr:getStringDef(391), 3);
			elseif result == 0 then
				ShowGameTips(DefMgr:getStringDef(392), 3);
			end]]
		end
	else
		getglobal("RideFrameSkillTips"):SetPoint("bottom", this:GetName(), "top", 0, -5)
		UpdateRideFrameSkillTips(id);
	end
end

function RideSkillBtnTemplate_OnMouseUp()
end

function RideSkillBtnTemplate_OnMouseDownUpdate()
end

function RideFrameCloseBtn_OnClick()
	getglobal("RideFrame"):Hide();
end

--坐鞍装备位
function RideFrame_CurEquip1_OnClick()
	local grid_index = this:GetClientID();
	local itemId = ClientBackpack:getGridItem(grid_index);
	if itemId == 0 then return; end

	if ClientMgr:isPC() then
		RideFrameEquipPlace(grid_index);
	else
		SetMTipsInfo(grid_index, this:GetName(), false);
		SetRideFrameBoxTexture(this:GetName());
	end
end

--铠甲装备位
function RideFrame_CurEquip2_OnClick()
	local grid_index = this:GetClientID();
	local itemId = ClientBackpack:getGridItem(grid_index);
	if itemId == 0 then return; end
	if ClientMgr:isPC() then
		RideFrameEquipPlace(grid_index);
	else
		SetMTipsInfo(grid_index, this:GetName(), false);
		SetRideFrameBoxTexture(this:GetName());
	end
end

function RideFrame_OnLoad()
	this:RegisterEvent("GE_BACKPACK_CHANGE");
	for i=1, Ride_Equips_Max_Num do
		local item = getglobal("EquipRideBoxItem"..i);
		item:SetPoint("left", "EquipRideBoxPlane", "left", (i-1)*85, 0)
	end
end

function RideFrame_OnEvent()
	if arg1 == "GE_BACKPACK_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local grid_index = ge.body.backpack.grid_index;
		if grid_index >= BACKPACK_START_INDEX and grid_index < BACKPACK_START_INDEX+2000 then
			RideFrameUpdateOneGrid(grid_index);
		elseif grid_index >= HORSE_EQUIP_INDEX and grid_index < HORSE_EQUIP_INDEX+1000 then
			UpdateRideCurEuqipOneGrid(grid_index);
		end
	end
end

function RideFrame_OnShow()
	HideAllFrame("RideFrame", true);
	InitRideEquips();
	InitRideInfo();	
	if not getglobal("RideFrame"):IsReshow() then
	ClientCurGame:setOperateUI(true);
	end
end

function RideFrame_OnHide()
	ShowMainFrame();
	local mItemTipsFrame = getglobal("MItemTipsFrame");	
	if mItemTipsFrame:IsShown() then
		mItemTipsFrame:Hide();
	end
	if not getglobal("RideFrame"):IsRehide() then
	ClientCurGame:setOperateUI(false);
	end

	if OpenedContainerMob ~= nil then
		OpenedContainerMob:detachUIModelView();
	end
	CurMainPlayer:closeContainer();
	
	getglobal("RideFrameSkillTips"):Hide();
	if not getglobal("RideFrame"):IsRehide() then
	ClientCurGame:setOperateUI(false);
	end
end

function InitRideInfo()
	if OpenedContainerMob ~= nil then
		local name = OpenedContainerMob:getDef().Name;
		getglobal("RideFrameInfoName"):SetText(name);

		local hp = math.ceil(OpenedContainerMob:getMobAttrib():getHP());
		local maxhp = OpenedContainerMob:getMobAttrib():getMaxHP();
		--getglobal("RideFrameInfoHp"):SetSize(147*hp/maxhp, 25);
		getglobal("RideFrameInfoHpFont"):SetText(hp.."/"..maxhp);

		local speed = OpenedContainerMob:getRiddenLandSpeed();
		getglobal("RideFrameInfoSpeed"):SetText(speed);

		local jumpHeight = OpenedContainerMob:getMaxJumpHeight();
		getglobal("RideFrameInfoJump"):SetText(jumpHeight);

		local modelView = getglobal("RideFrameInfoView");
		OpenedContainerMob:attachUIModelView(modelView);
		local actorBody = OpenedContainerMob:getUIViewBody();
		if actorBody ~= nil then
			local houseUIScale = OpenedContainerMob:getHorseDef().UIScale;
			actorBody:setRealScale(houseUIScale);
		end
		
		modelView:setRotateAngle(30);

		--技能
		local t_SkillList = {0, 0, 0,0};
		t_SkillList[1], t_SkillList[2], t_SkillList[3],t_SkillList[4] = OpenedContainerMob:getHorseSkillList(t_SkillList[1], t_SkillList[2], t_SkillList[3],t_SkillList[4]);
		
		local skillIdx = 0;
		for i=1, #(t_SkillList) do
			if t_SkillList[i] > 0 then
				skillIdx = skillIdx + 1;
				local skill = getglobal("RideFrameSkill"..skillIdx);
				if skillIdx == 1 then
					if #(t_SkillList) == 4 then
						skill:SetPoint("left","RideFrameSkill","left",-20,0)
					else
						skill:SetPoint("left","RideFrameSkill","left",0,0)
					end
				else
					if #(t_SkillList) == 4 then
						skill:SetPoint("left","RideFrameSkill"..(skillIdx-1),"right",20,0)
					else
						skill:SetPoint("left","RideFrameSkill"..(skillIdx-1),"right",0,0)
					end
				end
				local normal = getglobal(skill:GetName().."Normal");
				local pushedBG = getglobal(skill:GetName().."PushedBG");
				
				skill:Show();
				skill:SetClientID(t_SkillList[i]);
				local horseAbilityDef = DefMgr:getHorseAbilityDef(t_SkillList[i]); 
				if horseAbilityDef ~= nil then
					normal:SetTexture("ui/rideskillicons/"..horseAbilityDef.Icon..".png");
					pushedBG:SetTexture("ui/rideskillicons/"..horseAbilityDef.Icon..".png");
				end
			end
		end

		for i=1, Ride_Skill_Max_Num do
			local skill = getglobal("RideFrameSkill"..i);
			if i > skillIdx then
				skill:Hide();
			end
		end
	end
end

function InitRideEquips()
	getglobal("EquipRideBox"):resetOffsetPos();
	--从背包物品栏中筛选出所有的坐骑装备
	local t_RideEquipsGridIndex = {};
	for i=1,BACK_PACK_GRID_MAX do
		local grid_index = i + BACKPACK_START_INDEX - 1;
		if IsRideEquip(grid_index) then
			table.insert(t_RideEquipsGridIndex, grid_index);	
		end
	end
	--从快捷栏中筛选出所有的坐骑装备
	for i=1,MAX_SHORTCUT do
		local grid_index = i + ClientBackpack:getShortcutStartIndex() - 1;
		if IsRideEquip(grid_index) then
			table.insert(t_RideEquipsGridIndex, grid_index);		
		end
	end
	--更新到坐骑信息面板的装备列表中
	for i=1, Ride_Equips_Max_Num do	
		local btn = getglobal("EquipRideBoxItem"..i);
		local icon = getglobal("EquipRideBoxItem"..i.."Icon");
		local num = getglobal("EquipRideBoxItem"..i.."Count");
		local durbkg = getglobal("EquipRideBoxItem"..i.."DurBkg");
		local durbar = getglobal("EquipRideBoxItem"..i.."Duration");
			
		if i <= #(t_RideEquipsGridIndex) then
			local grid_index = t_RideEquipsGridIndex[i];
			btn:SetClientID(grid_index+1);						--标识这个装备在背包栏中的Index;
			UpdateGridContent(icon, num, durbkg, durbar, grid_index);
		else
			icon:SetTextureHuires(ClientMgr:getNullItemIcon());
			num:SetText("");
			btn:SetClientID(0);
			durbar:Hide();
			durbkg:Hide();
		end
	end

	local plane = getglobal("EquipRideBoxPlane");
	local showRideEquipItemNum = 6;
	if #(t_RideEquipsGridIndex) <= 6 then
		plane:SetSize(503, 81);
	else
		showRideEquipItemNum = #(t_RideEquipsGridIndex);
		plane:SetSize((showRideEquipItemNum-6)*85+503, 81);
	end
	for i=1, Ride_Equips_Max_Num do	
		local btn = getglobal("EquipRideBoxItem"..i);
		if i <= showRideEquipItemNum then
			btn:Show();
		else
			btn:Hide();
		end
	end

	--更新装备栏
	for i=1, 2 do
		if i == 2 then			
			if OpenedContainerMob:armorSlotOpen() then
				getglobal("RideFrameCurEquip"..i):Show();
			else
				getglobal("RideFrameCurEquip"..i):Hide();
			end		
		end
		
		local grid_index = HORSE_EQUIP_INDEX + i - 1;
		local iconbtn = getglobal("RideFrameCurEquip"..i.."Icon");
		local numtext = getglobal("RideFrameCurEquip"..i.."Count");
		local durbkg = getglobal("RideFrameCurEquip"..i.."DurBkg");
		local durbar = getglobal("RideFrameCurEquip"..i.."Duration");

		UpdateGridContent(iconbtn, numtext, durbar, durbkg, grid_index);
	end
end

function RideFrameUpdateOneGrid(grid_index)
	for i=1, Ride_Equips_Max_Num do
		local btn = getglobal("EquipRideBoxItem"..i);
		if btn:GetClientID() == grid_index+1 then
			local icon = getglobal("EquipRideBoxItem"..i.."Icon");
			local num = getglobal("EquipRideBoxItem"..i.."Count");
			local durbkg = getglobal("EquipRideBoxItem"..i.."DurBkg");
			local durbar = getglobal("EquipRideBoxItem"..i.."Duration");
			if IsRideEquip(grid_index) then
				UpdateGridContent(icon, num, durbkg, durbar, grid_index);
			else
				icon:SetTextureHuires(ClientMgr:getNullItemIcon());
				num:SetText("");
				btn:SetClientID(0);
				durbar:Hide();
				durbkg:Hide();
			end
			return;
		end
	end

	for i=1,Ride_Equips_Max_Num do									-- 找一个空的格子放这个物品
		local btn = getglobal("EquipRideBoxItem" .. i);
		if btn:GetClientID() < 1 then
			local icon = getglobal("EquipRideBoxItem"..i.."Icon");
			local num = getglobal("EquipRideBoxItem"..i.."Count");
			local durbkg = getglobal("EquipRideBoxItem"..i.."DurBkg");
			local durbar = getglobal("EquipRideBoxItem"..i.."Duration");
			btn:SetClientID(grid_index+1);							--标识这个装备在背包栏中的Index;
			UpdateGridContent(icon, num, durbkg, durbar, grid_index);
			return;
		end
	end
end

function UpdateRideCurEuqipOneGrid(grid_index)
	local n = grid_index + 1 - HORSE_EQUIP_INDEX;
	local iconbtn = getglobal("RideFrameCurEquip"..n.."Icon");
	local numtext = getglobal("RideFrameCurEquip"..n.."Count");
	local durbkg = getglobal("RideFrameCurEquip"..n.."DurBkg");
	local durbar = getglobal("RideFrameCurEquip"..n.."Duration");

	UpdateGridContent(iconbtn, numtext, durbkg, durbar, grid_index);
end

--设置格子的选中
function SetRideFrameBoxTexture(btnName)
	for i=1, Ride_Equips_Max_Num do
		local boxTexture = getglobal("EquipRideBoxItem"..i.."BoxTexture");
		boxTexture:Hide();
	end

	for i=1, 2 do
		local boxTexture = getglobal("RideFrameCurEquip"..i.."BoxTexture");
		boxTexture:Hide();
	end

	if btnName ~= nil then
		local boxTexture = getglobal(btnName.."BoxTexture");
		boxTexture:Show();
	end
end

--穿装备
function EquipRideBoxItemPlace(grid_index)
	local type = ClientBackpack:getGridToolType(grid_index);
	local rideEquipIndex = 0;
	if type == 19 or type == 20 then
		rideEquipIndex = HORSE_EQUIP_INDEX + type - 19;
	end
	if rideEquipIndex > 0 then
		CurMainPlayer:swapItem(grid_index, rideEquipIndex);
		SetRideFrameBoxTexture(nil);
	end
end

--脱装备
function RideFrameEquipPlace(grid_index)
	local togrid_index = GetPackFrameFristNullGridIndex();
	if togrid_index ~= -1 then
		CurMainPlayer:swapItem(grid_index, togrid_index);
		SetRideFrameBoxTexture(nil);
	end
end

function UpdateRideFrameSkillTips(skillId)	
	local horseAbilityDef = DefMgr:getHorseAbilityDef(skillId);
	if horseAbilityDef ~= nil then
		getglobal("RideFrameSkillTipsName"):SetText(horseAbilityDef.Name);
		getglobal("RideFrameSkillTipsDesc"):SetText(horseAbilityDef.Desc, 255, 255, 255);
		
		local lines = getglobal("RideFrameSkillTipsDesc"):GetTextLines();
		getglobal("RideFrameSkillTipsDesc"):resizeRichHeight(lines*32);
		getglobal("RideFrameSkillTips"):SetSize(440, 65+lines*31);

		getglobal("RideFrameSkillTips"):Show();
	end	
end

function RideFrameRideSkillTips_OnClick()
	getglobal("RideFrameSkillTips"):Hide();
end

function RideFrameInfoRotateView_OnMouseDown()
	InitModelViewAngle =  getglobal("RideFrameInfoView"):getRotateAngle();
end

function RideFrameInfoRotateView_OnMouseMove()
	local angle = (arg1 - arg3)*1;

	if angle > 360 then
		angle = angle - 360;
	end
	if angle < -360 then
		angle = angle + 360;
	end

	angle = angle + InitModelViewAngle;	
	getglobal("RideFrameInfoView"):setRotateAngle(angle);
end
--------------------------------------------------AccRideCallFrame----------------------------------------------
local Acc_Ride_Max = 20;
function AccRideCallFrameCloseBtn_OnClick()
	getglobal("AccRideCallFrame"):Hide();
	--家园埋点
	Homeland_StandReportSingleEvent("CALL", "Close", "click", {})
end

function AccRideCallFrame_OnLoad()
	for i=1, Acc_Ride_Max do
		local accRideCall = getglobal("AccRideCall"..i);
		if i == 1 then
			accRideCall:SetPoint("left", "AccRideCallBoxPlane", "left", 30, 0);
		else
			accRideCall:SetPoint("left", "AccRideCallBoxPlane", "left", ((i-1)*154)+30, 0);
		end
	end
	this:setUpdateTime(1.0);
end

function AccRideCallFrame_OnUpdate()
	for i=1, Acc_Ride_Max do
		local rideCall = getglobal("AccRideCall"..i);
		local head = getglobal(rideCall:GetName().."Head");
		if rideCall:IsShown() and head:IsGray() then			
			if CurMainPlayer:getAccountHorseLiveAge(rideCall:GetClientID()) >= 0 then
				head:SetGray(false);
			end
		end
	end
end


local t_CanSummonPetInfo = {}
function AccRideCallFrame_OnShow()
	--家园埋点
	Homeland_StandReportSingleEvent("CALL", "-", "view", {})
	Homeland_StandReportSingleEvent("CALL", "Close", "view", {})

	InitCanSummonPetInfo()
	ClientCurGame:setOperateUI(true);
	HideAllFrame("AccRideCallFrame", false);
	UpdateAccRideCall();
	if IsEnableHomeLand and IsEnableHomeLand() then
		--宠物数量
		local petNum = table.getn(t_CanSummonPetInfo)
		--坐骑数量
		local rideNum = AccountManager:getAccountData():getHorseNum()
		if AccountManager:getAccountData().getHorseRealNum then
			rideNum = AccountManager:getAccountData():getHorseRealNum()
		end
		local allhorse, isnew = GetAllHorse()
		local horsenum =  0
		if isnew then
			for k,v in pairs(allhorse) do
				horsenum = horsenum +1
			end
		else
			horsenum = AccountManager:getAccountData():getHorseRealNum();
		end
		rideNum = horsenum
		if rideNum == 0 or petNum == 0  then
			-- getglobal("AccRideCallFrameRideBtn1"):Show()
			-- getglobal("AccRideCallFrameRideBtn2"):Show()
			getglobal("AccRideCallFrameChenDi"):SetPoint("top", "AccRideCallFrameBkg", "bottom", 0, -240)
			if rideNum == 0 then
				AccRideFrame_ShowRideOrPet(2)
			end
			if petNum == 0 then
				AccRideFrame_ShowRideOrPet(1)
			end
		else
			-- getglobal("AccRideCallFrameRideBtn1"):Show()
			-- getglobal("AccRideCallFrameRideBtn2"):Show()
			getglobal("AccRideCallFrameChenDi"):SetPoint("top", "AccRideCallFrameBkg", "bottom", 0, -240)
			--家园埋点
			Homeland_StandReportSingleEvent("CALL", "MountPage", "view", {})
			Homeland_StandReportSingleEvent("CALL", "PetPage", "view", {})
			--AccRideFrame_RideBtnOnClick()
        end
	else--旧版家园版本显示坐骑
		-- getglobal("AccRideCallFrameRideBtn1"):Show()
		-- getglobal("AccRideCallFrameRideBtn2"):Show()
		AccRideFrame_ShowRideOrPet(1)
		getglobal("AccRideCallFrameChenDi"):SetPoint("top", "AccRideCallFrameBkg", "bottom", 0, -240)
    end
    
    AccRideFrame_RideBtnOnClick()
end

function AccRideCallFrame_OnHide()
	ClientCurGame:setOperateUI(false);
	ShowHomeMainUI()
end

function isShapeShiftHorse(horseId)
	local t = {[3449]= true, [3451] =true, [3453]=true, [3464]=true, [3466]=true, [3468]=true, [3473]=true, [3475]=true, [3477]=true,[3482]=true,[3494]=true}
	return t[horseId];
end

function UpdateAccRideCall()
	getglobal("AccRideCallBox"):resetOffsetPos();
	local num = AccountManager:getAccountData():getHorseNum();
	if AccountManager:getAccountData().getHorseRealNum then
		num = AccountManager:getAccountData():getHorseRealNum();
	end
	local horsetab, isnew = GetAllHorse()
	
	local selectLevels = getkv("player_mounts_select") or {};
	local index = 1;
	if not isnew then
		for i=1, 50 do
			if i <= num then
				local accHorse = AccountManager:getAccountData():getHorse(i-1);
				if not isShapeShiftHorse(accHorse.horseId) and accHorse.horseId > 0 and index <= Acc_Ride_Max then --非变形坐骑
					local rideCall = getglobal("AccRideCall"..index);
					rideCall:Show();
					local head = getglobal(rideCall:GetName().."Head");
					local tagBkg = getglobal(rideCall:GetName().."TagBkg");
					local tag = getglobal(rideCall:GetName().."Tag");
					local name = getglobal(rideCall:GetName().."Name");

					local level = selectLevels[accHorse.horseId] or accHorse.level;
					local realId = accHorse.horseId+level;
					local storeHorseDef = DefMgr:getStoreHorseByID(realId);
					local monsterDef = DefMgr:getMonsterDef(realId);
					if storeHorseDef ~= nil and monsterDef ~= nil then
						head:SetTexture("ui/rideicons/"..storeHorseDef.HeadID..".png");
						name:SetText(monsterDef.Name);
						if CurMainPlayer:getAccountHorseLiveAge(realId) < 0 then
							head:SetGray(true);
							tagBkg:SetGray(true);
							tag:SetText(GetS(3505));
						else
							head:SetGray(false);
							tagBkg:SetGray(false);	
							tag:SetText(GetS(3506));
						end
					end
					rideCall:SetClientID(realId);

					index = index + 1;
				end
			end
		end
	else
		for key, value in pairs(horsetab) do		
			if not isShapeShiftHorse(key) and key > 0 and index <= Acc_Ride_Max then --非变形坐骑
				local rideCall = getglobal("AccRideCall"..index);
				rideCall:Show();
				local head = getglobal(rideCall:GetName().."Head");
				local tagBkg = getglobal(rideCall:GetName().."TagBkg");
				local tag = getglobal(rideCall:GetName().."Tag");
				local name = getglobal(rideCall:GetName().."Name");

				local level = selectLevels[key] or value;
				local realId = key+level;
				local storeHorseDef = DefMgr:getStoreHorseByID(realId);
				local monsterDef = DefMgr:getMonsterDef(realId);
				if storeHorseDef ~= nil and monsterDef ~= nil then
					head:SetTexture("ui/rideicons/"..storeHorseDef.HeadID..".png");
					name:SetText(monsterDef.Name);
					if CurMainPlayer:getAccountHorseLiveAge(realId) < 0 then
						head:SetGray(true);
						tagBkg:SetGray(true);
						tag:SetText(GetS(3505));
					else
						head:SetGray(false);
						tagBkg:SetGray(false);	
						tag:SetText(GetS(3506));
					end
				end
				rideCall:SetClientID(realId);

				index = index + 1;
			end
		end
	end
			

	for i=index, Acc_Ride_Max do
		local rideCall = getglobal("AccRideCall"..i);
		rideCall:Hide();
	end
	
	if index-1 <= 5 then
		getglobal("AccRideCallBoxPlane"):SetSize(800, 220);
	else
		getglobal("AccRideCallBoxPlane"):SetSize(800+30+(index-4)*154, 220);
	end
end

function GetAllHorse()
	local allHorse ={}
	local newFunction = false;
	if AccountManager:getAccountData().getHorse_all then
		local horsetab = AccountManager:getAccountData():getHorse_all()
		for i = 1, #horsetab do
			if allHorse[horsetab[i].RiderID] then
				if allHorse[horsetab[i].RiderID] < horsetab[i].RiderLevel then--移除同个坐骑不同等级的坐骑
					allHorse[horsetab[i].RiderID] = horsetab[i].RiderLevel
				end
			 else
				allHorse[horsetab[i].RiderID] = horsetab[i].RiderLevel
			end
		end
		newFunction = true;
	end
	return allHorse, newFunction
end

--召唤坐骑
function AccRideCallBtnTemplate_OnClick()
	local rideId = this:GetClientID();
	--家园埋点
	Homeland_StandReportSingleEvent("CALL", "MountCard", "click", {standby1=tostring(rideId)})
	local time =  CurMainPlayer:getAccountHorseLiveAge(rideId)/20;
	if time < 0 then
		time = math.ceil(0-time);
		ShowGameTips(GetS(561, time), 3);	
	else
		CurMainPlayer:summonAccountHorse(this:GetClientID());
		getglobal("AccRideCallFrame"):Hide();
	end	
end
--初始化坐骑界面
function AccRideFrame_InitRideFrame(index)
	local tab = {
		{index = 1,name =  GetS(215),nColor = {191,228,227},cColor ={76,76,76}},
		{index = 2,name =  GetS(6571),nColor = {191,228,227},cColor ={76,76,76}},
	}

	for i = 1, #tab do
		local TabType = tab[i]
		local TabBtnName = getglobal("AccRideCallFrameRideBtn"..i.."Name")
		local TabBtnCheck  =  getglobal("AccRideCallFrameRideBtn"..i.."Checked")
		local TabBtnNormal  =  getglobal("AccRideCallFrameRideBtn"..i.."Normal")
		TabBtnName:SetText(TabType.name)
		if i == index then
			TabBtnCheck:Show()
			TabBtnNormal:Hide()
			TabBtnName:SetTextColor(tab[i].cColor[1],tab[i].cColor[2],tab[i].cColor[3])
		else
			TabBtnCheck:Hide()
			TabBtnNormal:Show()
			TabBtnName:SetTextColor(tab[i].nColor[1],tab[i].nColor[2],tab[i].nColor[3])
		end
	end
end

--点击坐骑按钮
function AccRideFrame_RideBtnOnClick()
	--家园埋点
	Homeland_StandReportSingleEvent("CALL", "MountPage", "click", {})
	AccRideFrame_InitRideFrame(1)
    AccRideFrame_ShowRideOrPet(1)
end

--点击宠物按钮
function AccRideFrame_PetBtnOnClick()
	--家园埋点
	Homeland_StandReportSingleEvent("CALL", "PetPage", "click", {})
	AccRideFrame_InitRideFrame(2)
    AccRideFrame_ShowRideOrPet(2)
end

--前往家园
function AccRideCallFrameGotoHomeLandBtn_OnClick()
    --单机或者客机
    if AccountManager:getMultiPlayer() == 0 then
        MessageBox(19, GetS(41856), function(btn)
            if btn == 'left' then
                if IsEnableHomeLand and IsEnableHomeLand() then
                    GoToMainMenu()
                    EnterOwnHomeLand()
                end
            end
        end)
    elseif AccountManager:getMultiPlayer() > 0 then
        if IsRoomClient() then
            MessageBox(19, GetS(41856), function(btn)
                if btn == 'left' then
                    if IsEnableHomeLand and IsEnableHomeLand() then
                        GoToMainMenu();
                        EnterOwnHomeLand()
                    end
                end
            end)
        elseif IsRoomOwner() then
            MessageBox(19, GetS(41860), function(btn)
                if btn == 'left' then
                    if IsEnableHomeLand and IsEnableHomeLand() then
                        GoToMainMenu();
                        EnterOwnHomeLand()
                    end
                end
            end)
        end
    end
end

--前往商店
function AccRideCallFrameGotoShopBtn_OnClick()
    getglobal("AccRideCallFrame"):Hide()     
    if curShowRideOrPetIndex == 2 then         
        GetInst("UIManager"):Open("HomelandShop", {selectType = 5})
    elseif curShowRideOrPetIndex == 1 then
        ShopJumpTabView(4)
    end
end

--显示坐骑或宠物 1 坐骑 2 宠物
function AccRideFrame_ShowRideOrPet(index)
    curShowRideOrPetIndex = index

	if index == 1 then
		getglobal("AccRideCallBox"):Show()
        getglobal("AccRideCallFramePetListView"):Hide()
        getglobal("AccRideCallFrameGotoShopBtn"):Hide()
        getglobal("AccRideCallFrameGotoHomeLandBtn"):Hide()
        getglobal("AccRideCallFramePetTipBkg"):Hide()
        getglobal("AccRideCallFramePetTipStr"):Hide()

        local allhorse, isnew = GetAllHorse()
        local rideNum =  0
		if isnew then
			for k,v in pairs(allhorse) do
				rideNum = rideNum +1
			end
		else
			rideNum = AccountManager:getAccountData():getHorseRealNum();
		end
        
        if rideNum == 0 then
            getglobal("AccRideCallFrameGotoShopBtn"):Show()
            getglobal("AccRideCallFrameGotoHomeLandBtn"):Hide()
            
            getglobal("AccRideCallFramePetTipBkg"):Show()
            getglobal("AccRideCallFramePetTipStr"):Show()
            getglobal("AccRideCallFramePetTipStr"):SetText(GetS(41859))
        end

		--家园埋点
		Homeland_StandReportSingleEvent("CALL", "MountCard", "view", {})
	else
		getglobal("AccRideCallBox"):Hide()
        getglobal("AccRideCallFramePetListView"):Show()
        getglobal("AccRideCallFrameGotoShopBtn"):Hide()
        getglobal("AccRideCallFrameGotoHomeLandBtn"):Hide()
        getglobal("AccRideCallFramePetTipBkg"):Hide()
        getglobal("AccRideCallFramePetTipStr"):Hide()
        
        local petNum = table.getn(t_CanSummonPetInfo)

        if petNum == 0 then
            if HomeLandMgr and HomeLandMgr:IsHomeLandWorld() then
                getglobal("AccRideCallFrameGotoShopBtn"):Show()
            else
                getglobal("AccRideCallFrameGotoHomeLandBtn"):Show()
            end

            getglobal("AccRideCallFramePetTipBkg"):Show()
            getglobal("AccRideCallFramePetTipStr"):Show()
            getglobal("AccRideCallFramePetTipStr"):SetText(GetS(41851))
        end

		--家园埋点
		Homeland_StandReportSingleEvent("CALL", "PetCard", "view", {})
        AccRideFrame_RefreshPetList()
	end
end

function InitCanSummonPetInfo()
	t_CanSummonPetInfo = {}
	local allpet = GetInst("HomeLandDataManager"):GetAllPetData()
	for _, v in ipairs(allpet) do
		local state = GetStateByServerId(v.pet_server_id, v)
		--if state == 0 then
			table.insert(t_CanSummonPetInfo, v)
		--end
    end
    
    -- 宠物状态排序：已召唤 > 可召唤 > 不可召唤
    -- 宠物品质排序：传说 > 珍贵 > 稀有 > 普通
    -- 状态排序 > 品质排序
    --state = 0可召唤
    --state = 1/2不可召唤
    --state = 3已召唤
    table.sort(t_CanSummonPetInfo, function(a, b) 
        local stateA = GetStateByServerId(a.pet_server_id, a)
        local stateB = GetStateByServerId(b.pet_server_id, b)

        --品质索引
        local qualityIndexA = a.pet_quality + 1
        local qualityIndexB = b.pet_quality + 1

        if stateA == stateB then
            return qualityIndexA > qualityIndexB
        else
            if stateA == 3 or stateB == 3 then
                return stateA > stateB
            elseif stateA == 0 or stateB == 0 then
                return stateA < stateB
            else
                return stateA > stateB
            end   
        end

        return true
    end)

end
function AccRideCallFramePetListView_tableCellAtIndex(tableView, idx)
	local templateName = "AccPetCallBtnTemplate"
	local tableViewName = "AccRideCallFramePetListView"
	local typeName = "Button"
	local cell, uiidx = tableView:dequeueCell(0,templateName)
	if not cell then
		local itemName = table.concat({tableViewName,"Item",uiidx})--组合防止全局重名
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()
	cell:SetClientID(idx)

	local petCount = table.getn(t_CanSummonPetInfo)
    local head = getglobal(cell:GetName().."Head")
    local headBkg = getglobal(cell:GetName().."HeadBkg")
	local name = getglobal(cell:GetName().."Name")
    local tag = getglobal(cell:GetName().."Tag")
    local tagBkg = getglobal(cell:GetName().."TagBkg")
    local CancelCallPetBtn = getglobal(cell:GetName().."CancelCallPetBtn")
    local nameBkg = getglobal(cell:GetName().."NameBkg")
    local grayHeadBkg = getglobal(cell:GetName().."GrayHeadBkg")
    CancelCallPetBtn:SetClientID(idx)

	if petCount > 0 then
		local petData = t_CanSummonPetInfo[idx+1]
        if petData then
            local state = GetStateByServerId(petData.pet_server_id, petData)
            local index = idx+1

            --品质索引
            local qualityIndex = petData.pet_quality + 1

            --普通
            if qualityIndex == 1 then
                nameBkg:SetTextureHuiresXml("ui/mobile/texture0/room.xml")
                nameBkg:SetTexUV("img_board_load")  
            --稀有
            elseif qualityIndex == 2 then
                nameBkg:SetTextureHuiresXml("ui/mobile/texture0/common.xml")
                nameBkg:SetTexUV("img_board_load_blue")  
            --珍贵
            elseif qualityIndex == 3 then
                nameBkg:SetTextureHuiresXml("ui/mobile/texture0/common.xml")
                nameBkg:SetTexUV("img_board_load_purple")          
            --传说
            elseif qualityIndex == 4 then
                nameBkg:SetTextureHuiresXml("ui/mobile/texture0/common.xml")
                nameBkg:SetTexUV("img_board_load_orange")    
            end

            --可召换
            if state == 0 then
                tag:SetText(GetS(3506))

                tagBkg:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
                tagBkg:SetTexUV("label_shop_time")

                --隐藏取消召唤按钮
                getglobal("AccRideCallFramePetListViewItem"..index.."CancelCallPetBtn"):Hide()
            --探险中
            elseif state == 1 or state == 2 then
                tag:SetText(GetS(41855))

                tagBkg:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
                tagBkg:SetTexUV("label_shop_time")
                -- headBkg:SetGray(true)
                -- head:SetGray(true)
                tagBkg:SetGray(true)
                grayHeadBkg:Show()

                nameBkg:SetTextureHuiresXml("ui/mobile/texture0/common.xml")
                nameBkg:SetTexUV("img_board_load_disable")    

                --隐藏取消召唤按钮
                getglobal("AccRideCallFramePetListViewItem"..index.."CancelCallPetBtn"):Hide()
            --已召唤
            elseif state == 3 then
                tag:SetText(GetS(41854))

                tagBkg:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
                tagBkg:SetTexUV("label_shop_green")

                --显示取消召唤按钮
                getglobal("AccRideCallFramePetListViewItem"..index.."CancelCallPetBtn"):Show()
            end


			local petDef = DefMgr:getPetDef(petData.pet_id,petData.pet_state,petData.pet_quality)
			local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
			if petDef and monsterDef then
				name:SetText(monsterDef.Name)
				local path = split(petDef.HeadIcon,".")
				if path and #path > 0 and path[1] and path[2] then
					head:SetTexture("ui/"..path[1].."/"..path[2]..".png")
				end
			end
		end	
	end
	return cell
end

function AccRideCallFramePetListView_numberOfCellsInTableView(tableView)
	local count = table.getn(t_CanSummonPetInfo)
	return count
end

function AccRideCallFramePetListView_tableCellSizeForIndex(tableView, index)
	local count = table.getn(t_CanSummonPetInfo)
	local colidx = math.mod(index, count)
	return (30+154 *colidx),0,132,180
end

function AccRideCallFramePetListView_tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end

function AccRideFrame_RefreshPetList()
	local listview =  getglobal("AccRideCallFramePetListView")
	local listviewPlane =  getglobal("AccRideCallFramePetListViewPlane")
	local listWidth = listview:GetRealWidth2()
	local listHeight = listview:GetRealHeight2()
	local count = table.getn(t_CanSummonPetInfo)
	listview:initData(listWidth,listHeight,1,count,false)
	local Width = 158 * count
	listviewPlane:SetWidth(math.max(Width,listWidth))
	listviewPlane:SetPoint("left", "AccRideCallFramePetListView", "left", 0, 0)
end

function AccPetCallBtnTemplate_OnClick()
	local petIndex = this:GetClientID() + 1
	local data = t_CanSummonPetInfo[petIndex]
	if data == nil then
		return
    end
    
    local state = GetStateByServerId(data.pet_server_id, data)

    --探险中
    if state == 1 or state == 2 then
        ShowGameTipsWithoutFilter(GetS(41555), 3)

        return
    --已召唤
    elseif state == 3 then
        return
    end

	--根据宠物表对于的MonsterID
	local petDef = DefMgr:getPetDef(data.pet_id,data.pet_state,data.pet_quality)
	local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
	if petDef then
		local userdata = {
			MonsterID = petDef.MonsterID,
			Serverid = data.pet_server_id,
			CarryState = 3,
			Petid = data.pet_id,
			PetState = data.pet_state,
			PetQuality = data.pet_quality,
			PetName = monsterDef and monsterDef.Name or ""
		}
		GetInst("HomeLandService"):ReqSummonPet(data.pet_server_id,3,nil,userdata)
	end
	getglobal("AccRideCallFrame"):Hide()
	--家园埋点
    Homeland_StandReportSingleEvent("CALL", "PetCard", "click", {standby1=tostring(data.pet_id)})
    
    --显示取消召唤按钮
    getglobal("AccRideCallFramePetListViewItem"..petIndex.."CancelCallPetBtn"):Show()

    local tag = getglobal("AccRideCallFramePetListViewItem"..petIndex.."Tag")
    local tagBkg = getglobal("AccRideCallFramePetListViewItem"..petIndex.."TagBkg")

    tag:SetText(GetS(41854))
    tagBkg:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
    tagBkg:SetTexUV("label_shop_green")

    InitCanSummonPetInfo()
end

--取消召唤
function AccRideCallFrameCancelCallPetBtn_OnClick()
	local petIndex = this:GetClientID() + 1
	local curPetData = t_CanSummonPetInfo[petIndex]
	if curPetData == nil then
		return
    end
    
    local state = GetStateByServerId(curPetData.pet_server_id, curPetData)

    --已召唤state为3
    if state ~= 3 then
        --提示
        --ShowGameTipsWithoutFilter(GetS(41555), 3)
        return
    end

	if curPetData and next(curPetData) then
        local function summonpetCallBack(data)
            if data then
                getglobal("AccRideCallFrame"):Hide()
                ShowGameTipsWithoutFilter(GetS(41857), 3)

                --隐藏取消召唤按钮
                getglobal("AccRideCallFramePetListViewItem"..petIndex.."CancelCallPetBtn"):Hide()
                GetInst("HomeLandDataManager"):UpdatePetData(data)
                
                local tag = getglobal("AccRideCallFramePetListViewItem"..petIndex.."Tag")
                local tagBkg = getglobal("AccRideCallFramePetListViewItem"..petIndex.."TagBkg")
                tag:SetText(GetS(3506))
                tagBkg:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
                tagBkg:SetTexUV("label_shop_time")

                InitCanSummonPetInfo()
            end
        end

		local petDef = DefMgr:getPetDef(curPetData.pet_id,curPetData.pet_state,curPetData.pet_quality)
		if petDef then
			local userdata = {
				MonsterID = 0,
				Serverid = "",
				CarryState = 0,
				Petid = curPetData.pet_id,
				PetState = curPetData.pet_state,
				PetQuality = curPetData.pet_quality
			}
			GetInst("HomeLandService"):ReqSummonPet(curPetData.pet_server_id,0,summonpetCallBack,userdata)
		end
	end
end