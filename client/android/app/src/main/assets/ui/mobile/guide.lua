

----------------------------------------------NoviceAwardFrame----------------------------------------------------------------
--[[
local t_NoviceTaskInfo = {
	[5] = {awardItemId = 11001, num=1},
	[7] = {awardItemId = 206, num=10},
	[11] = {awardItemId = 11323, num=4},
	[16] = {awardItemId = 12502, num=2},
	[19] = {awardItemId = 12201, num=1},
}

function NoviceAwardFrame_OnLoad()
	this:setUpdateTime(0.05);
end

local NoviceAwardAngleSpeed = 5;
local NoviceAwardAngle = 0;
function NoviceAwardFrame_OnUpdate()
	NoviceAwardAngle = NoviceAwardAngle + NoviceAwardAngleSpeed;
	if NoviceAwardAngle > 360 then
		NoviceAwardAngle = NoviceAwardAngle - 360;
	end
	getglobal("NoviceAwardFrameEffect"):SetAngle(NoviceAwardAngle);
end

function NoviceAwardFrame_OnShow()
	local taskId = AccountManager:getCurNoviceGuideTask();
	local itemId = t_NoviceTaskInfo[taskId].awardItemId;
	local itemNum = t_NoviceTaskInfo[taskId].num;
	local itemDef = DefMgr:getItemDef(itemId);
	if itemDef ~= nil then
		local u = 0;
		local v = 0;
		local width = 0;
		local height = 0;
		local r = 255;
		local g = 255;
		local b = 255;
		h, u, v, width, height, r, g, b = ClientMgr:getItemIcon(itemId, u, v, width, height, r, g, b);
		local NoviceAwardFrameIcon = getglobal("NoviceAwardFrameIcon");
		NoviceAwardFrameIcon:SetTextureHuires(h);
		NoviceAwardFrameIcon:SetTexUV(u, v, width, height);
		NoviceAwardFrameIcon:SetColor(r, g, b);

		local NoviceAwardFrameIconName = getglobal("NoviceAwardFrameIconName");
		NoviceAwardFrameIconName:SetText(itemDef.Name.."#cf4b225×"..itemNum.."#n", 255, 255, 255);
		local scale = UIFrameMgr:GetScreenScaleY();
		local width = 0 - NoviceAwardFrameIconName:GetTextExtentWidth(itemDef.Name.."×"..itemNum)/(2*scale);
		NoviceAwardFrameIconName:SetPoint("topleft", "NoviceAwardFrameIconBkg", "bottom", width , 15);

		getglobal("NoviceAwardFrameGetBtnEffect1"):SetUVAnimation(100, false);

		ClientMgr:playSound2D("sounds/ui/info/guide_complete.ogg", 1);

		if getglobal("MItemTipsFrame"):IsShown() then
			getglobal("MItemTipsFrame"):Hide();
		end
	end
end

function NoviceAwardFrameGetBtn_OnClick()
	local taskId = AccountManager:getCurNoviceGuideTask();
	local itemId = t_NoviceTaskInfo[taskId].awardItemId;
	local itemNum = t_NoviceTaskInfo[taskId].num;

	if taskId == 5 then
		TraceBlockIsShow = false;
		AccountManager:setNoviceGuideState("finishone", true);
		AccountManager:setCurNoviceGuideTask(6);
		StatisticsTools:gameEvent("NoviceAwardEvent", "熟悉操作");
	elseif taskId == 7 then
		AccountManager:setNoviceGuideState("finishtwo", true);
		AccountManager:setCurNoviceGuideTask(8);
		StatisticsTools:gameEvent("NoviceAwardEvent", "砍树获得木头");
	elseif taskId == 11 then
		AccountManager:setNoviceGuideState("finishthree", true);
		AccountManager:setCurNoviceGuideTask(12);
		if getglobal("BackpackFrame"):IsShown() then
			getglobal("BackpackFrame"):Hide();
		end
		StatisticsTools:gameEvent("NoviceAwardEvent", "制作工具箱");
	elseif taskId == 16 then
		HideAllFrame(nil);
		AccountManager:setNoviceGuideState("finishfour", true);
		AccountManager:setCurNoviceGuideTask(17);
		StatisticsTools:gameEvent("NoviceAwardEvent", "制作木镐");
	elseif taskId == 19 then
		AccountManager:setNoviceGuideState("finishfive", true);
		AccountManager:setCurNoviceGuideTask(20);
		StatisticsTools:gameEvent("NoviceAwardEvent", "吃掉面包");
	end

	ClientBackpack:addItem(itemId, itemNum);
	getglobal("NoviceAwardFrame"):Hide();
	getglobal("GuideTipsFrame"):Hide();
	ShowCurNoviceGuideTask();
end
]]
----------------------------------------------GuideFingerFrame----------------------------------------------------------------
local FingerStarPosX = 0;
local FingerStarPosY = 0;
local FingerOffset = 0;
local FingerEffectIsShow = false;
local FingerEffectSize = 0;
local FingerEffectScale = 1;
local FingerScale = 1;
local ScaleSpeed = 0.1;
local FingerTime = 0.5;		-- 保持原样的时间
local FingerDistance = 0;
local FingerMotionType = 1;  	-- 1左往右 2右往左 3上往下 4下往上 5缩放 6缩小 7不动
local StepViewEventCode = {
	[1] = "Operation",
	[2] = "MoveGuide",
	[3] = "GoForward",
	[4] = "DrawBack",
	[5] = "TurnLeft",
	[6] = "TurnRight",
	[8] = "MoveToDiamond",
	[9] = "BrokeDiamond",
	[10] = "PickupDiamond",
	[13] = "ChooseDiamond",
	[14] = "PlaceDiamond",
	[15] = "BrokeDiamond2",
	[17] = "MoveToFood",
	[18] = "FullBackPack",
	[19] = "OpenBackPack",
	[20] = "BackPackTips",
	[21] = "ClickProp",
	[22] = "ChangePlace",
	[23] = "ChangeTips",
	[24] = "PickupOthers",
}

function HideGuideFingerFrame()
	local GuideFingerFrame = getglobal("GuideFingerFrame");
	GuideFingerFrame:Hide();
	if getglobal("GuideTipsFrame"):IsShown() then
		getglobal("GuideTipsFrame"):Hide();
	end


	if AccountManager:getCurNoviceGuideTask() == 5 then
		getglobal("GuideTaskFrame"):Show();
		ClientCurGame:stopEffect();
	end
end


function SetGuideFingerInfo(x, y, distance, type, isShowEffect, effectSize, IsShowPushFont)
	FingerStarPosX = x;
	FingerStarPosY = y;
	FingerMotionType = type;
	FingerDistance = distance;
	FingerEffectIsShow = isShowEffect;
	FingerEffectSize = effectSize;

	local GuideFingerFrame = getglobal("GuideFingerFrame");
	local GuideFingerFrameArrow = getglobal("GuideFingerFrameArrow");
	GuideFingerFrame:SetPoint("topleft", "$parent", "topleft", x, y);
	GuideFingerFrameArrow:Hide();
	if IsShowPushFont then
		getglobal("GuideFingerFramePushTitle"):Show();
	else
		getglobal("GuideFingerFramePushTitle"):Hide();
	end

	local GuideFingerFrameEffect = getglobal("GuideFingerFrameEffect");
	if isShowEffect then
		FingerEffectScale = 1;		
		GuideFingerFrameEffect:SetSize(effectSize, effectSize);
		GuideFingerFrameEffect:SetPoint("center", "GuideFingerFrame", "topleft", 10, 10)
		GuideFingerFrameEffect:Show();	
	else
		GuideFingerFrameEffect:Hide();
	end

	if FingerMotionType == 1 then
		GuideFingerFrameArrow:Show();
		GuideFingerFrameArrow:SetAngle(180);
		GuideFingerFrameArrow:SetPoint("topleft", "$parent", "topleft", x, y-30);
	end

	getglobal("GuideFingerFrameFinger"):SetBlendAlpha(1);
	GuideFingerFrame:Show();
end

function GuideFingerFrame_OnLoad()
	this:setUpdateTime(0.05);
end

function GuideFingerFrame_OnUpdate()
	if FingerEffectIsShow then
		FingerEffectScale = FingerEffectScale - 0.03;
		if FingerEffectScale < 0.7 then
			FingerEffectScale = 1;
		end
		local size = FingerEffectSize * FingerEffectScale;
		getglobal("GuideFingerFrameEffect"):SetSize(size, size);
	end

	local GuideFingerFrame = getglobal("GuideFingerFrame")
	if FingerMotionType == 1 then		
		FingerOffset = FingerOffset + 3;
		if FingerOffset >= FingerDistance then
			local GuideFingerFrameFinger = getglobal("GuideFingerFrameFinger")
			local alpha = GuideFingerFrameFinger:GetBlendAlpha() - 0.03;
			if alpha > 0 then
				GuideFingerFrameFinger:SetBlendAlpha(alpha);
			--	GuideFingerFrameArrow:SetBlendAlpha(alpha);
			else
				GuideFingerFrameFinger:SetBlendAlpha(1);
			--	GuideFingerFrameArrow:SetBlendAlpha(1);
				FingerOffset = 0;
			end
		end
		GuideFingerFrame:SetPoint("topleft", "$parent", "topleft", FingerStarPosX+FingerOffset, FingerStarPosY);
	--	GuideFingerFrameArrow:SetPoint("topleft", "GuideFingerFrame", "topleft", 0, 5);
	elseif FingerMotionType == 4 then
		FingerOffset = FingerOffset + 5;
		if FingerOffset >= FingerDistance then
			FingerOffset = 0;
		end
		GuideFingerFrame:SetPoint("topleft", "$parent", "topleft", FingerStarPosX, FingerStarPosY-FingerOffset);
	elseif FingerMotionType == 5 then
		FingerScale = FingerScale + ScaleSpeed;
		if FingerScale > 1.5 then
			FingerScale = 1.5;
			ScaleSpeed = -0.1;
		elseif FingerScale < 1.0 then
			FingerScale = 1.0;
			ScaleSpeed = 0.1;
		end
		local width = 47 * FingerScale;
		local height = 61 * FingerScale;
		GuideFingerFrame:SetSize(width, height);
	elseif FingerMotionType == 6 then
		FingerScale = FingerScale - 0.025;
		if FingerScale <= 0.75 then
			FingerScale = 0.75;
			FingerTime = FingerTime - arg1;
			if FingerTime < 0 then
				local GuideFingerFrameFinger = getglobal("GuideFingerFrameFinger")
				local alpha = GuideFingerFrameFinger:GetBlendAlpha() - 0.1;
				if alpha > 0 then
					GuideFingerFrameFinger:SetBlendAlpha(alpha);
				else
					GuideFingerFrameFinger:SetBlendAlpha(1);
					FingerTime = 0.5;
					FingerScale = 1;
				end			
			else
				FingerScale = 0.75	
			end
		end
		
		local width = 47 * FingerScale;
		local height = 61 * FingerScale;
		GuideFingerFrame:SetSize(width, height);
	elseif FingerMotionType == 7 then
	end	
end

function GuideFingerFrame_OnHide()
	
end

-------------------------------------------------GuideTipsFrame-----------------------------------------------------------------
NoviceClickSwitch = flase;	--新手引导遮罩层的点击开关
GuideLobby = 0                -- 返回界面引导分支来源判断 1 新的冒险 2 返回大厅 3 中途退出 4 跳过新手教程
local StarPointX = 0;		--引导tips开始出现的位置的X
local StarPointY = 0;		--引导tips开始出现的位置的Y
local Direction	= 0;		--引导tips移动的方向 0左边 1右边
local Content = 0;		--引导tips的内容



function SetGuideTipsInfo(x, y, direction, text, soundsIdx)
	StarPointX = x;
	StarPointY = y;
	Direction = direction;
	Content = text;

	local GuideTipsFrame = getglobal("GuideTipsFrame")
	local GuideTipsFrameHeadIcon = getglobal("GuideTipsFrameHeadIcon")
	local GuideTipsFrameText = getglobal("GuideTipsFrameText")
	local GuideTipsFrameBkg = getglobal("GuideTipsFrameBkg")
	
	if direction == 0 then
		GuideTipsFrame:SetPoint("topright", "$parent", "topleft", x, y);
		GuideTipsFrameHeadIcon:SetPoint("bottomright", "GuideTipsFrame", "bottomright", 0, 0);
		GuideTipsFrameText:SetText(text, 255, 255, 255);
		local line = GuideTipsFrameText:GetTextLines();
		GuideTipsFrameBkg:SetSize(290, line*26 + 22);
		GuideTipsFrameBkg:SetPoint("bottomright", "GuideTipsFrame", "bottomright", -30, 0);
		GuideTipsFrameText:SetPoint("topleft", "GuideTipsFrameBkg", "topleft", 20, 15);		
	elseif direction == 1 then
		GuideTipsFrame:SetPoint("topleft", "$parent", "topleft", x, y);
		GuideTipsFrameHeadIcon:SetPoint("bottomleft", "GuideTipsFrame", "bottomleft", 0, 0);
		GuideTipsFrameText:SetText(text, 255, 255, 255);
		local line = GuideTipsFrameText:GetTextLines();
		GuideTipsFrameBkg:SetSize(290, line*26 + 22);
		GuideTipsFrameBkg:SetPoint("bottomleft", "GuideTipsFrame", "bottomleft", 30, 0);
		GuideTipsFrameText:SetPoint("topleft", "GuideTipsFrameBkg", "topleft", 60, 15);
	end	
	GuideTipsFrame:Show();

	local taskId = AccountManager:getCurNoviceGuideTask();
	if taskId == 13 then
		getglobal("GuideFontFrame"):Show();
	else
		getglobal("GuideFontFrame"):Hide();
	end

	if soundsIdx ~= nil then
	--	PlayGuideSounds(soundsIdx);
	end
end

function GuideTipsFrame_OnLoad()
	this:setUpdateTime(0.05);
end

function GuideTipsFrame_OnShow()
	NoviceClickSwitch = false;
end

local GuideTipsMoveSpeed = 70;
local GuideTipsOffset = 0;
function GuideTipsFrame_OnUpdate()	
	if GuideTipsOffset < 270 then
		GuideTipsOffset = GuideTipsOffset + GuideTipsMoveSpeed;
		if GuideTipsOffset > 270  then
			NoviceClickSwitch = true;
			GuideTipsOffset = 270;
		end

		local GuideTipsFrame = getglobal("GuideTipsFrame")
		if Direction == 0 then
			GuideTipsFrame:SetPoint("topright", "$parent", "topleft", StarPointX-GuideTipsOffset, StarPointY);
		elseif Direction == 1 then
			GuideTipsFrame:SetPoint("topleft", "$parent", "topleft", StarPointX+GuideTipsOffset, StarPointY);
		end
	end	
end

function GuideTipsFrame_OnHide()
	GuideTipsOffset = 0;	
end

----------------------------------------------------GuideTaskFrame---------------------------------------------------------------

local t_GuideTask = {
			{taskId = 2, finishId = 5, lastId = 5, goalNum=0, curNum=0, descId=329},
			{taskId = 6, finishId = 7, lastId = 7, goalNum=1, curNum=0, descId=330},
			{taskId = 8, finishId = 11, lastId = 11, goalNum=1, curNum=0, descId=331},
			{taskId = 12, finishId = 16, lastId = 16, goalNum=1, curNum=0, descId=332},
			{taskId = 17, finishId = 19, lastId = 19, goalNum=0, curNum=0, descId=333},
			{taskId = 20, finishId = 25, lastId = 25, goalNum=1, curNum=0, descId=334},
		}

function AddGuideTaskCurNum(taskId, num)
	for i=1, #(t_GuideTask) do
		if t_GuideTask[i].taskId == taskId then
			t_GuideTask[i].curNum = t_GuideTask[i].curNum + num;
			if t_GuideTask[i].curNum > t_GuideTask[i].goalNum then
				t_GuideTask[i].curNum = t_GuideTask[i].goalNum;
			end
		end	
	end
end
--[[
function GuideTaskFrame_OnShow()
	for i=1, 6 do
		local task = getglobal("GuideTaskFrameTask"..i);
		local text = getglobal("GuideTaskFrameTask"..i.."Text");
		task:SetPoint("topleft", "GuideTaskFrame", "topleft", (i-1)*94, 0);
		text:SetText(i);

		if i == 6 then
			local normalStrip = getglobal("GuideTaskFrameTask"..i.."NormalStrip");
			normalStrip:Hide();
		end
	end
end

function UpdateGuideTaskFrame()
	local desc = getglobal("GuideTaskFrameDesc");
	local descText = "";

	local taskId = AccountManager:getCurNoviceGuideTask();
	for i=1, #(t_GuideTask) do 
		local normalBkg = getglobal("GuideTaskFrameTask"..i.."NormalBkg");		--未选中背景
		local finish = getglobal("GuideTaskFrameTask"..i.."Finish");		--完成小圆圈
		local tick = getglobal("GuideTaskFrameTask"..i.."Tick");			--完成打勾
		local normalStrip = getglobal("GuideTaskFrameTask"..i.."NormalStrip");	--未完成条
		local finishStrip = getglobal("GuideTaskFrameTask"..i.."FinishStrip");	--完成条
		local checked = getglobal("GuideTaskFrameTask"..i.."Checked");		--选中背景
		local normal = getglobal("GuideTaskFrameTask"..i.."Normal");		--未完成小圆圈
		local text = getglobal("GuideTaskFrameTask"..i.."Text");			--任务编号
		
		if taskId >= t_GuideTask[i].taskId then
			if taskId <= t_GuideTask[i].lastId then		--当前任务
				normalBkg:Hide();
				finish:Hide();
				tick:Hide();
				finishStrip:Hide();
				
				checked:Show();
				normal:Show();
				if i == #(t_GuideTask) then
					normalStrip:Hide();
				else
					normalStrip:Show();
				end
				text:Show();

				descText = descText..GetS(t_GuideTask[i].descId);
				if t_GuideTask[i].goalNum > 0 then
					descText = descText.."("..t_GuideTask[i].curNum.."/"..t_GuideTask[i].goalNum..")";
				end
			else						--已经完成了此任务
				checked:Hide();
				normal:Hide();

				normalBkg:Show();
				finish:Show();
				tick:Show();
				if i == #(t_GuideTask) then
					normalStrip:Hide();
					finishStrip:Hide();
					descText = GetS(491);
				else
					normalStrip:Show();
					finishStrip:Show();
				end
				text:Hide();
			end
		else							--还未做到此任务
			finish:Hide();
			tick:Hide();
			finishStrip:Hide();
			checked:Hide();

			normalBkg:Show();
			if i == #(t_GuideTask) then
				normalStrip:Hide();
			else
				normalStrip:Show();
			end
			normal:Show();
			text:Show();
		end
	end

	local scale = UIFrameMgr:GetScreenScaleY();
	local width = 0 - desc:GetTextExtentWidth(descText)/(2*scale);
	desc:SetText(descText, 255, 255, 255);	
	desc:SetPoint("topleft", "GuideTaskFrameDescBkg", "top", width, 7);
end
]]
------------------------------------------------NoviceGuideEndFrame---------------------------------------------------
function NoviceGuideEndFrame_OnShow()
	getglobal("NoviceGuideEndFrameDialogue"):SetText(GetS(850),55,54,49)
	-- if IsFirstEnterNoviceGuide then
	-- 	statisticsGameEvent(901, "%s", "G000026","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
	-- end
	-- statisticsGameEventNew(959,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2)
	--埋点，完成教学地图（弹出“前去冒险”） 设备码,是否首次进入教学地地图,用户类型,语言
	statisticsGameEventNew(959,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,
	ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
	standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Finish", "view");
	StatisticsTools:send(true, true)
	if not getglobal("NoviceGuideEndFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
end

function NoviceGuideEndFrame_OnHide()
	if not getglobal("NoviceGuideEndFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function GotoNewAdventureWorld()
	EnterMainMenuInfo.DelNoviceMap = true;
	EnterMainMenuInfo.GoToGame = true;
	----------StringBuilder-----
	EnterMainMenuInfo.GoToGameWorldName = AccountManager:getNickName()..GetS(59);
	ClientMgr:gotoGame("MainMenuStage");
end

function NoviceGuideEndFrameStarBtn_OnClick()
	local sconfig = AccountManager.get_antiaddiction_def and AccountManager:get_antiaddiction_def()
	if not gIsSingleGame and not ns_data.hasCheckRealNameAuth and sconfig and sconfig.Auth > 0 and not AccountSafetyCheck:MiniAutonymCheckState() then
		ns_data.hasCheckRealNameAuth = 1
		CheckFcmAccountAudit("NoviceGuideEndFrameStarBtn_OnClick")
		ShowIdentityNameAuthFrame()
	end

	getglobal("NoviceGuideEndFrame"):Hide();
	getglobal("PCInstructionsFrame"):Hide();	
	GongNengFrame_SetVipBtnForceHide(false);

	local curOwid = CurWorld:getOWID();
	-- if IsFirstEnterNoviceGuide or IsNewbieWorld(curOwid) then
	-- 	statisticsGameEvent(901, "%s", "G000027","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
	-- end
	if IsNewbieWorld(curOwid) then
		--埋点，点击“前去冒险” 设备码,是否首次进入教学地地图,用户类型,语言
		statisticsGameEventNew(960,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,
		ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
		StatisticsTools:send(true, true)
		standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Finish", "click");
	end
	-- IsFirstEnterNoviceGuide =false;
	GotoNewAdventureWorld();
	StatisticsNewWorldType = 1;
	GuideLobby = 1;
	ClientMgr:playSound2D("sounds/ui/info/guide_info.ogg", 1);
	--需求修改，本来这里是第二步，现在第二步跳过了
	if GetGuideStep() ~= nil then 
		SetGuideStep(3)
	end 

	ShopInit()
end

function NoviceGuideEndFrameBackMainMenu_OnClick()
	getglobal("NoviceGuideEndFrame"):Hide();
	getglobal("PCInstructionsFrame"):Hide();
	GongNengFrame_SetVipBtnForceHide(false);
	-- if IsFirstEnterNoviceGuide then
	-- 	statisticsGameEvent(901, "%s", "G000030","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
	-- end
	IsFirstEnterNoviceGuide =false;
	GuideLobby = 2;
	--[[
	if ClientMgr:getNetworkState() == 0 then
		GotoNewAdventureWorld();
		StatisticsNewWorldType = 2;
	else		
		EnterMainMenuInfo.DelNoviceMap = true;
		EnterMainMenuInfo.GoToNoviceTheme = true;		
		ClientMgr:gotoGame("MainMenuStage");
	end
	]]
	EnterMainMenuInfo.DelNoviceMap = true;	
	EnterMainMenuInfo.EnterMainMenuBy = 'NewbieWorld'
	ClientMgr:gotoGame("MainMenuStage");
	ClientMgr:playSound2D("sounds/ui/info/guide_info.ogg", 1);

end
------------------------------------GuideFontFrame-------------------------------------------

function GuideFontFrame_OnLoad()
	this:setUpdateTime(0.05);
end

local alphaIncSpeed = 0.25/10;
local changeAlpha = alphaIncSpeed;
local curAlpha = 0
function GuideFontFrame_OnUpdate()
	curAlpha = curAlpha + changeAlpha;
	if curAlpha > 1 then
		curAlpha = 1;
		changeAlpha = -alphaIncSpeed*2
	elseif curAlpha < 0.02 then
		curAlpha = 0.02;
		changeAlpha = alphaIncSpeed;
	end
	getglobal("GuideFontFrameTips"):SetBlendAlpha(curAlpha);
end

function GuideFontFrame_OnShow()
	getglobal("GuideFontFrameTips"):SetBlendAlpha(1.0);
end

-------------------------------------------------------------------new guide-----------------------------------------------------------
NpcActor = nil;
t_ItemActor = {};
local t_ClientItemId = {};
local CurTaskProgress = 0;
local WaitTimeShowEffect = -1;
local Finger2_Direction = 0;

NewGuideInfo = {
	statisticsPlotDialogIdx = 1;
}

function InitNewGuideInfo()
	NewGuideInfo.statisticsPlotDialogIdx = 1;
end

function FinishNoviceGuideStep(step)
	local lv = AccountManager:getCurGuideLevel();

	if lv == 1 then
		AccountManager:setCurGuideStep(step+1);
		ImplementNoviceGuide();
	end
end

function CheckRotateCamera2Npc()
	if NpcActor ~= nil then
		local x=0;
		local y=0;
		local z=0;
		x, y, z = CurMainPlayer:getPointToScreen(x, y, z, NpcActor);
		if 0 <= z and z <= 1 and x >= 500 and x <= 800 and y >= 140 and y <= 580 then
			FinishNoviceGuideStep(1);
		end
	end
end

function CheckMoveCrystal()
	local distance = CurMainPlayer:getDistanceToPos(1500, 9100, 3100);

	--教育版过了桥就弹出新界面
	if isEducationalVersion then
		CurMainPlayer:setTraceBlockState(true);
		if distance <= 1000 then
			--通知js弹出新界面
			GuideSkip_Edu(1);
		end
		return
	end

	if distance <= 380 then
		FinishNoviceGuideStep(8);
		CurMainPlayer:setCameraRotate(25, 1500, 9100, 3150);
		if ClientMgr:isPC() then
			CurMainPlayer:setMoveInputActive(false);
		end
	elseif distance <= 800 and CurMainPlayer:isShowMoveDir() then
		CurMainPlayer:setTraceBlockState(false);
	elseif distance > 800 and not CurMainPlayer:isShowMoveDir() then
		CurMainPlayer:setTraceBlockState(true);
	end
end

function CheckNoviceGuideProcess()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if step == 10 or step == 11 or step == 13 then
			FinishNoviceGuideStep(step);
		end
	end
end

function MobileNoviceGuide()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();	
	
	if lv == 1 then
		if step == 1 then
			SetOperateArrowInfo(1, 0, -60);			
			SetOperateContent(GetS(819), false, 1);	
		elseif step == 2 then
		  --	SetGuideArrowPoint(135, 565, 115, 115);
			SetGuideArrowPoint(135, -155, 115, 115, "bottomleft");
		 --	SetOperateFinger2Info(4, 115, 540, 90);			
			SetOperateFinger2Info(4, 115, -180, 90, "bottomleft");
			SetOperateContent(GetS(822), false, 2);
		elseif step == 3 then
		--	SetGuideArrowPoint(135, 565, 115, 115);
			SetGuideArrowPoint(135, -155, 115, 115, "bottomleft");
		--	SetOperateFinger2Info(4, 115, 540, 90);
			SetOperateFinger2Info(4, 115, -180, 90, "bottomleft");
			SetOperateArrowInfo(1, 0, -60);
			SetOperateContent(GetS(825), false, 3);
		elseif step == 4 then
		-- 	SetGuideArrowPoint(135, 565, 115, 115);
			SetGuideArrowPoint(135, -155, 115, 115, "bottomleft");
		 --  	SetOperateFinger2Info(4, 115, 540, 90);
			SetOperateFinger2Info(4, 115, -180, 90, "bottomleft");
			SetOperateArrowInfo(2, 0, -60);
			SetOperateContent(GetS(825));
		elseif step == 5 then
			SetOperateArrowInfo(4, -60, -30);	
			SetOperateContent(GetS(826), false, 4);
		elseif step == 6 then
			SetOperateArrowInfo(3, -60, -30);
			SetOperateContent(GetS(826));
		elseif step == 7 then
			--教育版特殊处理
			if isEducationalVersion then
				GuideHollowShadeEnd();
				getglobal("GuideHollowShade"):Hide();
			else
				SetGuideTask(1);
			end
		elseif step == 8 then
			local itemId = 10
			--教育版特殊处理
			if isEducationalVersion then
				itemId = 997
			end
			CurMainPlayer:placeBlock(itemId, 15, 91, 31, DIR_NEG_Y)
			CurMainPlayer:beginTraceBlock(itemId, 1);
			ClientCurGame:playEffect(15*100+50, 91*100+10, 31*100-30, "1027.ent");
			if isEducationalVersion then
				SetOperateContent("跟着卡卡过桥", false, 6);
			else
				SetOperateContent(GetS(828), false, 6);
			end
		elseif step == 9 then		
			Finger2_Direction = 5;	
			SetOperateContent(GetS(829), false, 7);
		elseif step == 10 then
			ClientCurGame:stopEffect();
			SetOperateContent(GetS(830), false, 8);
			WaitTimeShowEffect = 0.8;
			--上一步敲碎水晶，这里上报点击
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "BrokeDiamond", "click");
		elseif step == 11 then
			ClientCurGame:stopEffect();	
			--设置相机角度
			--CurMainPlayer:setCameraRotate(30, 2100, 9100, 3800);
			getglobal("PlayShortcut"):Show();
			getglobal("PlayMainFrameBackpack"):Show();
		elseif step == 12 then
		--	SetGuideArrowPoint(650, 655, 500, 50);
			SetGuideArrowPoint(0, -65, 500, 50, "bottom");
			UpdateGuideHollowShade(208, 585, 864, 155, 5);
			SetOperateContent(GetS(832), true, 9);
		elseif step == 13 then
			SetOperatePointArrow2Info(-370+63, -190, "bottom");
			SetOperateContent(GetS(833), true, 10);
		elseif step == 14 then
			ClientCurGame:playEffectInRoleFront("guide_put.ent");
			SetOperateContent(GetS(834), false, 11);
		elseif step == 15 then
			ClientCurGame:stopEffect();
			Finger2_Direction = 5;
			SetOperateContent(GetS(835), false, 12);
			--上一步放置水晶
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "PlaceDiamond", "click");
		elseif step == 16 then
			SetGuideTask(2);
			--上一步再次击碎水晶
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "BrokeDiamond2", "click");
		elseif step == 17 then
			CreateGuideClientItem();
			CurMainPlayer:beginTraceBlock(230, 2);
			SetOperateContent(GetS(836), false, 15);
		elseif step == 18 then
			CurMainPlayer:setTraceBlockState(false);
			SetGuideArrowPoint(0, -65, 500, 50, "bottom");
			getglobal("PlayShortcut"):Show();
			getglobal("PlayMainFrameBackpack"):Show();
			UpdateGuideHollowShade(208, 585, 865, 155, 5);
			SetOperateContent(GetS(837), true, 16);
		elseif step == 19 then
			SetOperatePointArrow2Info(330, -190, "bottom");
			SetGuideArrowPoint(360, -65, 50, 50, "bottom");
			SetOperateContent(GetS(838), true, 17);
		elseif step == 20 then
			SetShortcutGuideArrowPoint();
			SetOperateContent(GetS(839), true, 18);
		elseif step == 21 then
			SetGuideArrowPoint(111, -521, 55, 55, "bottom");
			SetOperateFinger2Info(0, 95, -620, 0, "bottom");
			SetOperateContent(GetS(840), true, 19);
		elseif step == 22 then
			SetGuideArrowPoint(-319, -93, 68, 68, "bottom");
			SetOperateFinger2Info(0, -319, -93, 0, "bottom");
			SetOperateContent(GetS(841), true, 20);
		elseif step == 23 then
			SetGuideArrowPoint(-321, -88, 68, 68, "bottom");
			UpdateGuideHollowShade(242, 554, 161, 161, 5);
			SetOperateContent(GetS(842), true, 21);
		elseif step == 24 then
			SetOperateContent(GetS(843), false, 22);
		end

		step = math.floor(step);
		if step >= 1 and step <= 24 then
			local eventName = step > 9 and "G0000" or "G00000";
			eventName = eventName..step;
			-- if IsFirstEnterNoviceGuide then
			-- 	statisticsGameEvent(901, "%s", eventName,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
			-- end
		end

		if StepViewEventCode[step] then
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", StepViewEventCode[step], "view");
		end
	end
end

function PcNoviceGuide()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();	
	
	if lv == 1 then
		if step == 1 then
			getglobal("PCInstructionsFrame"):Show();
			getglobal("PCInstructionsFrameContent"):Show();
			getglobal("PCInstructionsFrameContent"):SetClientUserData(0,1);
			CurMainPlayer:setActionInputActive(false);
		--	SetPcOperateContent(GetS(3530), false, 1);
		elseif step == 2 then
			SetPcOperateContent(GetS(3531), false, 2);
		elseif step == 3 then
			SetPcOperateContent(GetS(3532), false, 3);
		elseif step == 4 then
			SetPcOperateContent(GetS(3533), false, 4);
		elseif step == 5 then
			SetPcOperateContent(GetS(3534), false, 5);
		elseif step == 6 then
			SetPcOperateContent(GetS(3535), false, 6);
		elseif step == 7 then
			--教育版特殊处理
			if isEducationalVersion then
				GuideHollowShadeEnd();
				getglobal("GuideHollowShade"):Hide();
			else
				SetGuideTask(1);
			end
		elseif step == 8 then
			local itemId = 10
			--教育版特殊处理
			if isEducationalVersion then
				itemId = 997
			end
			CurMainPlayer:placeBlock(itemId, 15, 91, 31, DIR_NEG_Y)
			CurMainPlayer:beginTraceBlock(itemId, 1);
			ClientCurGame:playEffect(15*100+50, 91*100+10, 31*100-30, "1027.ent");
			if isEducationalVersion then
				SetOperateContent("跟着卡卡过桥", false, 8);
			else
				SetOperateContent(GetS(828), false, 8);
			end
		elseif step == 9 then
			SetPcOperateContent(GetS(3726), false, 9);
			CurMainPlayer:setActionInputActive(true);
		elseif step == 10 then
			CurMainPlayer:setActionInputActive(false);
			CurMainPlayer:setMoveInputActive(true);
			ClientCurGame:stopEffect();
			SetPcOperateContent(GetS(3727), false, 8);
			WaitTimeShowEffect = 0.8;
			--上一步敲碎水晶，这里上报点击
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "BrokeDiamond", "click");
		elseif step == 11 then
			ClientCurGame:stopEffect();
			getglobal("PlayShortcut"):Show();
			getglobal("PlayMainFrameBackpack"):Show();
		elseif step == 12 then
			SetGuideArrowPoint(0, -65, 500, 50, "bottom");
			UpdateGuideHollowShade(208, 585, 864, 155, 5);
			SetPcOperateContent(GetS(832), true, 9);
		elseif step == 13 then
			DisableInput();
			--SetPcOperatePointArrow2Info(-370, -190, "bottom");
			SetPcOperatePointArrow2Info(-275+55, -150, "bottom");
			SetPcOperateContent(GetS(3537), true, 10);
		elseif step == 14 then
			EnableInput();
			ClientCurGame:playEffectInRoleFront("guide_put.ent");
			SetPcOperateContent(GetS(3539), true, 11);
			CurMainPlayer:setActionInputActive(true);
			CurMainPlayer:setMoveInputActive(false);
		elseif step == 15 then
			ClientCurGame:stopEffect();
			SetPcOperateContent(GetS(835), false, 12);
			--上一步放置水晶
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "PlaceDiamond", "click");
		elseif step == 16 then
			CurMainPlayer:setActionInputActive(false);
			SetGuideTask(2);
			--上一步再次击碎水晶
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "BrokeDiamond2", "click");
		elseif step == 17 then
			CreateGuideClientItem();
			CurMainPlayer:setMoveInputActive(true);
			CurMainPlayer:beginTraceBlock(230, 2);
			SetPcOperateContent(GetS(3540), false, 15);
		elseif step == 18 then
			CurMainPlayer:setTraceBlockState(false);
			SetGuideArrowPoint(0, -65, 500, 50, "bottom");
			getglobal("PlayShortcut"):Show();
			getglobal("PlayMainFrameBackpack"):Show();
			UpdateGuideHollowShade(208, 585, 865, 155, 5);
			SetPcOperateContent(GetS(837), true, 16);
		elseif step == 19 then
			CurMainPlayer:setMoveInputActive(false);
			SetPcOperatePointArrow2Info(255-20, -150, "bottom");
			--SetPcOperatePointArrow2Info(330, -190, "bottom");
			--SetGuideArrowPoint(360, -65, 50, 50, "bottom");
			SetGuideArrowPoint(257, -50, 50, 50, "bottom");
			SetPcOperateContent(GetS(3541), true, 17);
		elseif step == 20 then
			CurMainPlayer:setMoveInputActive(true);
			SetShortcutGuideArrowPoint();
			SetPcOperateContent(GetS(839), true, 18);
			--上一步打开背包
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "OpenBackPack", "click");
		elseif step == 21 then
			SetPcOperatePointArrow2Info(95, -620, "bottom");
			SetGuideArrowPoint(111, -521, 55, 55, "bottom");
			SetPcOperateContent(GetS(3542), true, 19);
		elseif step == 22 then
			SetPcOperatePointArrow2Info(-344, -204, "bottom");
			SetGuideArrowPoint(-319, -93, 68, 68, "bottom");
			SetPcOperateContent(GetS(3543), true, 20);
			--上一步选中背包材料
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "ClickProp", "click");
		elseif step == 23 then
			SetGuideArrowPoint(-321, -88, 68, 68, "bottom");
			UpdateGuideHollowShade(242, 554, 161, 161, 5);
			SetPcOperateContent(GetS(842), true, 21);
			--上一步点击快捷栏材料
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "ChangePlace", "click");
		elseif step == 24 then
			SetPcOperateContent(GetS(843), true, 22);
		end

		step = math.floor(step);
		if step >= 1 and step <= 24 then
			local eventName = step > 9 and "G0000" or "G00000";
			eventName = eventName..step;
			-- if IsFirstEnterNoviceGuide then
			-- 	statisticsGameEvent(901, "%s", eventName,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
			-- end
		end
		if StepViewEventCode[step] then
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", StepViewEventCode[step], "view");
		end
	end
end

function ImplementNoviceGuide()
	ResetGuideOperateFrame();
	if ClientMgr:isMobile() then
		MobileNoviceGuide();
	else
		PcNoviceGuide();	
	end
end

function SetShortcutGuideArrowPoint()
	local num = 0;
	for i=1, BACK_PACK_GRID_MAX do
		local grid_index = i+BACKPACK_START_INDEX-1;
		if ClientBackpack:getGridItem(grid_index) > 0 then
			num = num + 1;
		end
	end

	local rows = math.ceil(num/6);
	local cols = num > 6 and 6 or num;

	local w = cols * 90 + 30;
	local h = rows * 90 + 25;
	local x = 50 + w/2;
	local y = -642 + 60 + h/2
	SetGuideArrowPoint(x, y, w/2, h/2, "bottom");
	UpdateGuideHollowShade(685, 120, w+30, h+30, 5);
end

function GetNoviceGuideNpcId()
	--教育版一定是卡卡
	if isEducationalVersion then
		return 3839
	end

	local model = AccountManager:getRoleModel();
	if model ~= 8 then 	--妮妮
		return 3840;
	else			--卡卡
		return 3839;
	end
end

function ClearNoviceActor()
	NpcActor = nil;
	t_ItemActor = {};
	t_ClientItemId = {};
end

--------------------------------------------------NoviceStoryFrame-------------------------
local Plot_Max_Num = 1000;
local NoviceStoryFrameBlackOffset = 0;
local t_PlotStringId = {};
local t_CurPlotStringId = {};
local CanOnClickNoviceStory= false;		--等上下黑边完成出现的时候 才能点击
function NoviceStoryFrame_OnLoad()
	this:setUpdateTime(0.05);
	LoadPlotStringId();

	if ClientMgr:isPC() then
		getglobal("NoviceStoryFramePlotContinueFont"):Hide();
		getglobal("NoviceStoryFramePlotContinueIcon"):Hide();
		getglobal("NoviceStoryFramePlotContinueIconPc"):Show();
		getglobal("NoviceStoryFramePlotContinueFontPc"):Show();
	else
		getglobal("NoviceStoryFramePlotContinueFontPc"):Hide();
		getglobal("NoviceStoryFramePlotContinueIconPc"):Hide();
		getglobal("NoviceStoryFramePlotContinueIcon"):Show();
		getglobal("NoviceStoryFramePlotContinueFont"):Show();
	end
end

function LoadPlotStringId()
	for i=1, Plot_Max_Num do
		local plotDef = DefMgr:getPlotDef(i);
		if plotDef ~= nil then
			table.insert(t_PlotStringId, plotDef.ID);
		end
	end
end

function UpdateCurPlotTable(plotId)
	t_CurPlotStringId = {};
	for i=1, #(t_PlotStringId) do
		local plotDef = DefMgr:getPlotDef(i);
		if plotDef ~= nil and plotDef.PlotID == plotId then
			table.insert(t_CurPlotStringId, plotDef.ID);			 
		end
	end
end

--教育版新手引导特殊处理
local function UpdatePlotContent_Education(plotId)
	if plotId == 1 then
		local dialog = "胖哒，你在往哪看呢？我在这里"
		getglobal("NoviceStoryFramePlotContent"):SetText(dialog, 67, 80, 82);
		getglobal("NoviceStoryFramePlotRoleName"):SetText("卡卡");
		getglobal("NoviceStoryFramePlotRoleIcon"):SetTexture("ui/mobile/texture2/bigtex/edu_kaka.png");
	elseif plotId == 2 then
		local dialog = "我们去找迷斯拉吧"
		getglobal("NoviceStoryFramePlotContent"):SetText(dialog, 67, 80, 82);
		getglobal("NoviceStoryFramePlotRoleName"):SetText("卡卡");
		getglobal("NoviceStoryFramePlotRoleIcon"):SetTexture("ui/mobile/texture2/bigtex/edu_kaka.png");
	end

	local plotDef = DefMgr:getPlotDef(t_CurPlotStringId[1]);
	if plotDef == nil then return end
	PlayGuideSounds(plotDef.SoundIdx);
end

function UpdateNoviceStoryFrame(plotId)
	if plotId == 1 then
		NoviceStoryFrameBlackOffset = 60;
	else
		NoviceStoryFrameBlackOffset = 0;
	end
	getglobal("NoviceStoryFrameUpBlack"):SetPoint("bottom", "NoviceStoryFrame", "top", 0, NoviceStoryFrameBlackOffset);
	getglobal("NoviceStoryFrameDownBlack"):SetPoint("top", "NoviceStoryFrame", "bottom", 0, -NoviceStoryFrameBlackOffset);

	CanOnClickNoviceStory = false;
	UpdateCurPlotTable(plotId);

	if not isEducationalVersion then
		UpdatePlotContent();
	end

	local name = GetS(820)
	if GetNoviceGuideNpcId() == 3840 then 
		name = GetS(821)
		getglobal("NoviceStoryFramePlotRoleIcon"):SetTexture("ui/mobile/texture2/bigtex/img_role_nini_3.png");

	else
		getglobal("NoviceStoryFramePlotRoleIcon"):SetTexture("ui/mobile/texture2/bigtex/img_role_kaka_3.png");
	end

	getglobal("NoviceStoryFramePlotRoleName"):SetText(name);	--名字
	if not getglobal("NoviceStoryFrame"):IsShown() then
		getglobal("NoviceStoryFrame"):Show();
	end

	--教育版特殊处理
	if isEducationalVersion then
		UpdatePlotContent_Education(plotId)
	end
end

function UpdatePlotContent()
	local plotDef = DefMgr:getPlotDef(t_CurPlotStringId[1]);
	if plotDef == nil then return end

	local name = GetS(821);
	if GetNoviceGuideNpcId() == 3840 then
		name = GetS(820);
	end

	PlayGuideSounds(plotDef.SoundIdx);
	local dialog = ReplaceContent2Name(plotDef.PlotDialog, name);
	getglobal("NoviceStoryFramePlotContent"):SetText(dialog, 67, 80, 82);

	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if step == 1 then
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Talk", "view");
		elseif step == 7 then
			if #(t_CurPlotStringId) > 1 then
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTaskTalk_1", "view");
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTaskTalk_2", "view");
			end
		elseif step == 16 then
			if #(t_CurPlotStringId) > 1 then
				
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Talk_PickUpFood", "view");
			end
		elseif step == 24 then
			if #(t_CurPlotStringId) > 1 then
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "FinishTaskTalk_1", "view");
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "FinishTaskTalk_2", "view");
			end
		end
	end
end

function NoviceStoryFrame_OnShow()
	ResetGuideOperateFrame();
	HideAllFrame(nil, true);

	DisableInput();
	--[[
	if not getglobal("NoviceStoryFrame"):IsReshow() then
		--EnableInput();
		ClientCurGame:setOperateUI(true);
	end
	]]
end

function NoviceStoryFrame_OnHide()
	EnableInput();
	--[[
	if not getglobal("NoviceStoryFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
	]]
end

function Continue2PlotEnd()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	
	if lv == 1 then
		if step == 1 then
			ImplementNoviceGuide();
		elseif step == 7 then
			RunCutscene(1);
			ImplementNoviceGuide();
		elseif step == 16 then
			RunCutscene(2);
		--	ImplementNoviceGuide();
		elseif step == 24 then
			AccountManager:setCurGuideStep(1);
			ClearNoviceActor();
			PlayGuideSounds(23);
			if ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 or Android:IsBlockArt() then
				StatisticsTools:appsFlyer("tutorial_completed");
			end
			getglobal("NoviceGuideEndFrame"):Show();
			--新手引导流程优化，新手关卡显示引导结束界面的时候，屏蔽帮助和跳过按钮
			getglobal("PlayMainFrameGuideSkip"):Hide();
			getglobal("PlayMainFrameGuideSkipPc"):Hide();
			getglobal("PCInstructionsFrameHelpBtn"):Hide();
		end

	end
end

function NoviceStoryFrame_OnClick()
	if not CanOnClickNoviceStory then return end
	ConinuePlot(); 
end


local m_IsPlotDialogReport = {
	PlotDialog1 = false;
	PlotDialog2 = false;
	PlotDialog3 = false;
	PlotDialog4 = false;
	PlotDialog5 = false;
	PlotDialog6 = false;
}

function ConinuePlot()
	--统计
	local eventName = "PlotDialog"..NewGuideInfo.statisticsPlotDialogIdx;
	if NewGuideInfo.statisticsPlotDialogIdx <= 6 then
		if IsFirstEnterNoviceGuide and not m_IsPlotDialogReport[eventName] and getglobal("NoviceStoryFrame"):IsShown() then
			-- statisticsGameEvent(901, "%s", eventName,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
			m_IsPlotDialogReport[eventName] = true;
		end
	end

	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if step == 7 then
			if #(t_CurPlotStringId) > 1 then
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTaskTalk_1", "click");
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTaskTalk_2", "click");
			end
		elseif step == 16 then
			if #(t_CurPlotStringId) > 1 then
				--standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTaskTalk_1", "click");
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Talk_PickUpFood", "click");
			end
		elseif step == 24 then
			if #(t_CurPlotStringId) > 1 then
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "FinishTaskTalk_1", "click");
			else
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "FinishTaskTalk_2", "click");
			end
		else
			standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Talk", "click");
		end
	end

	NewGuideInfo.statisticsPlotDialogIdx = NewGuideInfo.statisticsPlotDialogIdx+1;

	if #(t_CurPlotStringId) > 1 then
		table.remove(t_CurPlotStringId, 1);
		UpdatePlotContent();
	else
		getglobal("NoviceStoryFrame"):Hide();
		t_CurPlotStringId = {};
		ShowMainFrame();
		Continue2PlotEnd();
	end
end

function NoviceStoryFrame_OnUpdate()
	if NoviceStoryFrameBlackOffset < 60 then
		NoviceStoryFrameBlackOffset = NoviceStoryFrameBlackOffset + 2;
		getglobal("NoviceStoryFrameUpBlack"):SetPoint("bottom", "NoviceStoryFrame", "top", 0, NoviceStoryFrameBlackOffset);
		getglobal("NoviceStoryFrameDownBlack"):SetPoint("top", "NoviceStoryFrame", "bottom", 0, -NoviceStoryFrameBlackOffset);
	elseif not CanOnClickNoviceStory then
		CanOnClickNoviceStory = true;
	end
end
---------------------------------------------------------GuideOperateFrame---------------------------------------------
local Arrow_Direction = 0;
local GuideFingerMoveSpeed = 20;
local GuideFingerOffset  = 0;
local Finger2Offset = 0;
local Finger2AddOffset = 0;
local Finger2PosX = 0;
local Finger2PosY = 0;
local Finger2Scale = 1;
local Finger2ScaleSpeed = 0.1;
local PointArrowAddOffset = 0;
local PointArrowSpeed = -2;
local PointArrow2AddOffset = 0;
local PointArrow2Speed = -4;
local PointArrow2PosX = 0;
local PointArrow2PosY = 0;

function HideGuideOperateFrameArrow()
	for i=1, 4 do
		local arrow = getglobal("GuideOperateFrameArrow"..i);
		arrow:Hide();
	end

	getglobal("GuideOperateFrameFinger1"):Hide();
end

function ReplaceContent2Name(content, name)
	local content = string.gsub(content, "@name", name);
	return content;
end

function SetOperateContent(content, isUp, soundsIdx)
	if isUp ==  nil or not isUp then
		getglobal("GuideOperateFrameTips"):SetPoint("bottom", "GuideOperateFrame", "bottom", 0, -70);
	else
		getglobal("GuideOperateFrameTips"):SetPoint("bottom", "GuideOperateFrame", "bottom", 0, -180);
	end
	local name = GetS(820);
	if GetNoviceGuideNpcId() == 3840 then
		name = GetS(821);
	end	
	content = ReplaceContent2Name(content, name);
	getglobal("GuideOperateFrameTipsContent"):SetText(content);

	ClientMgr:playSound2D("sounds/ui/info/guide_info.ogg", 1);
	if not getglobal("GuideOperateFrame"):IsShown() then
		getglobal("GuideOperateFrame"):Show();
	end

	if soundsIdx ~= nil then
		PlayGuideSounds(soundsIdx);
	end
end

function PlayGuideSounds(soundsIdx)

	local lang = get_game_lang();

	local soundPath = "sounds/ui/guide/guide_boy/guide_boy_"..soundsIdx..".ogg";


	if GetNoviceGuideNpcId() == 3840 then	--妮妮
		soundPath = "sounds/ui/guide/guide_girl/guide_girl_"..soundsIdx..".ogg";
	end

	if lang == 0 or lang == 2 then
		CurMainPlayer:playGuideSound2D(soundPath);
	end
end

--Arrow direction 1左 2右 3下 4上
function SetOperateArrowInfo(direction, posX, posY)
	local arrow = getglobal("GuideOperateFrameArrow"..direction);
	arrow:Show();
	getglobal("GuideOperateFrameFinger1"):Show();

	local cVal = 0.2*255;
	getglobal("GuideOperateFrameFinger1"):SetColor(cVal, cVal, cVal, cVal);
	GuideFingerOffset = 0;
	if arrow ~= nil then
		arrow:SetPoint("center", "GuideOperateFrame", "center", posX, posY);
	end
	
	if direction == 1 then			
		getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow1", "right", 0, 80);
	elseif direction == 2 then
		getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow2", "left", 0, 80);
	elseif direction == 3 then
		getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow3", "top", 80, 0);
	elseif direction == 4 then
		getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow4", "bottom", 80, 0);
	end
	
	Arrow_Direction = direction;	
end

--Finger2 direction 0放缩 1左 2右 3下 4上 5静止
function SetOperateFinger2Info(direction, posX, posY, offset, relativePoint)
	getglobal("GuideOperateFrameFinger2"):SetSize(121, 121);
	getglobal("GuideOperateFrameFinger2"):Show();

	getglobal("GuideOperateFrameFinger2"):SetClientString(relativePoint);
	getglobal("GuideOperateFrameFinger2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, posX, posY);

	Finger2_Direction = direction;
	Finger2Offset = offset;
	Finger2PosX = posX;
	Finger2PosY = posY;
end

--[[
function CheckGuideBlockPlace(posX, posY, posZ)
	AccountManager:setCurGuideStep(AccountManager:getCurGuideStep()+1);
	ImplementNoviceGuide();
	Finger2_Direction = 0;
	UpdateOperateFinger2Info(posX, posY, posZ);
end
]]

function UpdateOperateFinger2Info(posX, posY, posZ)
	local x = 0;
	local y = 0;
	
	x, y = CurMainPlayer:getPointToScreen(x, y, posX, posY, posZ);
	local finger = getglobal("GuideOperateFrameFinger2");
	finger:SetPoint("topleft", "GuideOperateFrame", "topleft", x, y);
	if not finger:IsShown() then
		finger:Show();
	end
end

function CreateGuideClientItem()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if step == 17 then
			local t_item = {
						{id=12500, num=1, posX=500, posY=9130, posZ=3100},
						{id=236, num=1, posX=400, posY=9130, posZ=3100},
						{id=239, num=1, posX=300, posY=9130, posZ=2900},
						{id=230, num=1, posX=200, posY=9130, posZ=3100},
						{id=228, num=1, posX=100, posY=9130, posZ=3100},
						{id=229, num=1, posX=100, posY=9130, posZ=2800},
						{id=241, num=1, posX=0, posY=9130, posZ=3000},
						{id=12052, num=1, posX=-100, posY=9130, posZ=3100},
					}
			for i=1, #(t_item) do
				CurMainPlayer:spawnItem(t_item[i].id, t_item[i].num, t_item[i].posX, t_item[i].posY, t_item[i].posZ);
				ClientCurGame:playEffect(t_item[i].posX, t_item[i].posY, t_item[i].posZ, "guide_put.ent", i);
				table.insert(t_ClientItemId, {index=i, id=t_item[i].id});
			end
		end
	end
end

function GetDistance2Step(step)
	if step == 1 then
		return CurMainPlayer:getDistanceToPos(3400, 9100, 2800);
	elseif step == 17 then
		return CurMainPlayer:getDistanceToPos(-100, 9100, 2400);
	end

	return 0;
end

function SetOperatePointArrow2Info(posX, posY, relativePoint)
	PointArrow2PosX = posX;
	PointArrow2PosY = posY;
	getglobal("GuideOperateFramePointArrow2"):Show();
	getglobal("GuideOperateFrame"):SetClientString(relativePoint);
	getglobal("GuideOperateFramePointArrow2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, posX, posY);
end

function GuideOperateFrame_OnLoad()
	this:setUpdateTime(0.1);
end

function GuideOperateFrame_OnShow()
	
end

function ResetGuideOperateFrame()
	HideGuideOperateFrameArrow();
	getglobal("GuideOperateFrameFinger2"):Hide();
	getglobal("GuideTargetFrame"):Hide();
	getglobal("GuideOperateFramePointArrow2"):Hide();
	getglobal("PCGuideOperateFramePointArrow2"):Hide();
	getglobal("GuideHollowShade"):Hide();
	getglobal("GuideOperateFrame"):Hide();
	getglobal("PCGuideOperateFrame"):Hide();

	Arrow_Direction = 0;
	GuideFingerOffset  = 0;
	Finger2Offset = 0;
	Finger2_Direction = 0;
	Finger2AddOffset = 0;
	Finger2PosX = 0;
	Finger2PosY = 0;
	PointArrowAddOffset = 0;
	PointArrowSpeed = -2;
	PointArrow2AddOffset = 0;
	PointArrow2Speed = -4;
	PointArrow2PosX = 0;
	PointArrow2PosY = 0;

	if AccountManager:getCurGuideLevel() == 1 and AccountManager:getCurGuideStep() == 2 then
		t_ItemActor = {};
	end
end

function GuideOperateFrame_OnUpdate()
	if getglobal("GuideOperateFrameFinger1"):IsShown() and Arrow_Direction > 0 then
		GuideFingerOffset = GuideFingerOffset + GuideFingerMoveSpeed;
		local alpha = GuideFingerOffset/280*0.8+0.2;
		if alpha > 1 then alpha = 1 end
		if GuideFingerOffset > 280 then
			GuideFingerOffset = 0;
		end
		
		if Arrow_Direction == 1 then
			getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow1", "right", 0-GuideFingerOffset, 80);
		elseif Arrow_Direction == 2 then
			getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow2", "left", 0+GuideFingerOffset, 80);
		elseif Arrow_Direction == 3 then
			getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow3", "top", 80, 0+GuideFingerOffset);
		elseif Arrow_Direction == 4 then
			getglobal("GuideOperateFrameFinger1"):SetPoint("center", "GuideOperateFrameArrow4", "bottom", 80, 0-GuideFingerOffset);
		end

		local cVal = alpha*255;
		getglobal("GuideOperateFrameFinger1"):SetColor(cVal, cVal, cVal, cVal);
	end

	if getglobal("GuideOperateFrameFinger2"):IsShown() then
		local effect = getglobal("GuideOperateFrameFinger2Effect");
		if Finger2_Direction == 0 then
			effect:Hide();
			Finger2Scale = Finger2Scale + Finger2ScaleSpeed;
			if Finger2Scale > 1.5 then
				Finger2Scale = 1.5;
				Finger2ScaleSpeed = -0.1;
			elseif Finger2Scale < 1.0 then
				Finger2Scale = 1.0;
				Finger2ScaleSpeed = 0.1;
			end
			getglobal("GuideOperateFrameFinger2Bkg"):SetSize(121*Finger2Scale, 121*Finger2Scale);
		elseif Finger2_Direction == 5 then
			if not effect:IsShown() then
				effect:SetUVAnimation(100, true);
				effect:Show();
			end
		elseif Finger2Offset > 0 then
			effect:Hide();
			Finger2AddOffset = Finger2AddOffset + 5;
			if Finger2AddOffset > Finger2Offset then
				Finger2AddOffset = 0;
			end
			
			local relativePoint = getglobal("GuideOperateFrameFinger2"):GetClientString();
			if Finger2_Direction == 1 then
				getglobal("GuideOperateFrameFinger2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, Finger2PosX-Finger2AddOffset, Finger2PosY);
			elseif Finger2_Direction == 2 then
				getglobal("GuideOperateFrameFinger2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, Finger2PosX+Finger2AddOffset, Finger2PosY);
			elseif Finger2_Direction == 3 then
				getglobal("GuideOperateFrameFinger2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, Finger2PosX, Finger2PosY+Finger2AddOffset);
			elseif Finger2_Direction == 4 then
				getglobal("GuideOperateFrameFinger2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, Finger2PosX, Finger2PosY-Finger2AddOffset);
			end
		end
	end

	if #(t_ItemActor) > 0 then
		PointArrowAddOffset = PointArrowAddOffset + PointArrowSpeed;
		if PointArrowAddOffset <= -28 then
			PointArrowSpeed = 4;
		elseif PointArrowAddOffset >= 0 then
			PointArrowSpeed = -2
		end
	end

	if getglobal("GuideOperateFramePointArrow2"):IsShown() then
		PointArrow2AddOffset = PointArrow2AddOffset + PointArrow2Speed;
		if PointArrow2AddOffset <= -28 then
			PointArrow2Speed = 8;
		elseif PointArrow2AddOffset >= 0 then
			PointArrow2Speed = -4;
		end
		local relativePoint = getglobal("GuideOperateFrame"):GetClientString();
		getglobal("GuideOperateFramePointArrow2"):SetPoint("topleft", "GuideOperateFrame", relativePoint, PointArrow2PosX, PointArrow2AddOffset+PointArrow2PosY);
	end

	if AccountManager:getCurGuideLevel() == 1 then
		local step = AccountManager:getCurGuideStep();
		if step == 1 then
			CheckRotateCamera2Npc();
		elseif step == 8 then
			CheckMoveCrystal();			
		elseif step == 9 then
			UpdateOperateFinger2Info(15*100+50, 91*100+50, 31*100+50);
		elseif step == 10 and WaitTimeShowEffect > 0 then
			WaitTimeShowEffect = WaitTimeShowEffect - arg1;
			if WaitTimeShowEffect < 0 then
				local x=0;
				local y=0;
				local z=0;
				local hasItem=false;
				hasItem, x, y, z = CurMainPlayer:findNearOneClientItemPos(x, y, z, 10);

				if hasItem then
					ClientCurGame:playEffect(x, y+10, z, "guide_put.ent");
				end
			end
		elseif step == 17 then
			local distance = CurMainPlayer:getDistanceToPos(-200, 9100, 2600);
			if distance <= 800 and CurMainPlayer:isShowMoveDir() then
				CurMainPlayer:setTraceBlockState(false);
			elseif distance > 800 and not CurMainPlayer:isShowMoveDir() then
				CurMainPlayer:setTraceBlockState(true);
			end
		end
	end
end
-------------------------------------------------PCGuideOperateFrame-----------------------------------------
function PCGuideOperateFrame_OnLoad()
	this:setUpdateTime(0.1);
end

function PCGuideOperateFrame_OnUpdate()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();

	if lv == 1 then
		if step == 1 then	--检测移动视觉到NPC附近
			CheckRotateCamera2Npc();
		elseif step == 8 then	--检测走到水晶旁边
			CheckMoveCrystal();
		elseif step == 10 then
			if WaitTimeShowEffect > 0 then
				WaitTimeShowEffect = WaitTimeShowEffect - arg1;
				if WaitTimeShowEffect < 0 then
					local x=0;
					local y=0;
					local z=0;
					local hasItem=false;
					hasItem, x, y, z = CurMainPlayer:findNearOneClientItemPos(x, y, z, 10);

					if hasItem then
						ClientCurGame:playEffect(x, y+10, z, "guide_put.ent");
					end
				end
			end
		end
	end
		
	--红色箭头
	if getglobal("PCGuideOperateFramePointArrow2"):IsShown() then
		PointArrow2AddOffset = PointArrow2AddOffset + PointArrow2Speed;
		if PointArrow2AddOffset <= -28 then
			PointArrow2Speed = 8;
		elseif PointArrow2AddOffset >= 0 then
			PointArrow2Speed = -4;
		end
	
		local relativePoint = getglobal("PCGuideOperateFrame"):GetClientString();
		getglobal("PCGuideOperateFramePointArrow2"):SetPoint("topleft", "PCGuideOperateFrame", relativePoint, PointArrow2PosX, PointArrow2AddOffset+PointArrow2PosY);
	end
end

function SetPcOperateContent(content, isUp, soundsIdx)
	if isUp ==  nil or not isUp then
		getglobal("PCGuideOperateFrameTips"):SetPoint("bottom", "PCGuideOperateFrame", "bottom", 0, -70);
	else
		getglobal("PCGuideOperateFrameTips"):SetPoint("bottom", "PCGuideOperateFrame", "bottom", 0, -180);
	end

	local name = GetS(820);
	if GetNoviceGuideNpcId() == 3840 then
		name = GetS(821);
	end	
	content = ReplaceContent2Name(content, name);
	getglobal("PCGuideOperateFrameTipsContent"):SetText(content);
	
	ClientMgr:playSound2D("sounds/ui/info/guide_info.ogg", 1);
	if not getglobal("PCGuideOperateFrame"):IsShown() then
		getglobal("PCGuideOperateFrame"):Show();
	end

	if soundsIdx ~= nil then
	--	PlayGuideSounds(soundsIdx);
	end
end

function SetPcOperatePointArrow2Info(posX, posY, relativePoint)
	PointArrow2PosX = posX;
	PointArrow2PosY = posY;
	getglobal("PCGuideOperateFramePointArrow2"):Show();
	getglobal("PCGuideOperateFrame"):SetClientString(relativePoint);
	getglobal("PCGuideOperateFramePointArrow2"):SetPoint("topleft", "PCGuideOperateFrame", relativePoint, posX, posY);
end
-----------------------------------------------------PCInstructionsFrame--------------------------------------
local CurPage = 1;
local PicState = 0;	--0不做处理 1show 2hide
local CurPicScale = 1;
local CurPicPosX = -540;--
local CurPicPosY = -280;--

function PCInstructionsFrameHelpBtn_OnClick()
	getglobal("PCInstructionsFrameContent"):Show();
end

function PCInstructionsFrameContentCloseBtn_OnClick()
	SetContentShow2PicState(1);
	CurPicScale = 1;
	CurPicPosX = 0;
	CurPicPosY = 0;
	local pic = getglobal("PCInstructionsFrameContentPic");
	pic:SetPoint("center", "PCInstructionsFrameContent", "center", CurPicPosX, CurPicPosY);
	pic:SetSize(952*CurPicScale, 610*CurPicScale);
	PicState = 2;
end

function PCInstructionsFrameContent_OnLoad()
	this:setUpdateTime(0.05);
end

function PCInstructionsFrameContent_OnUpdate()
	if PicState == 1 then
		local pic = getglobal("PCInstructionsFrameContentPic");
		CurPicPosX = CurPicPosX + 180; 
		CurPicPosY = CurPicPosY + 93; 
		CurPicScale = CurPicScale + 0.3;
		if CurPicScale >= 1 then
			CurPicScale = 1;
		end
		pic:SetPoint("center", "PCInstructionsFrameContent", "center", CurPicPosX, CurPicPosY);
		pic:SetSize(952*CurPicScale, 610*CurPicScale);

		if CurPicScale == 1 then
			PicState = 0;
			SetContentShow2PicState(2);
		end
	elseif PicState == 2 then
		local pic = getglobal("PCInstructionsFrameContentPic");
		CurPicPosX = CurPicPosX - 180; 
		CurPicPosY = CurPicPosY - 93; 
		CurPicScale = CurPicScale - 0.3;
		if CurPicScale <= 0.1 then
			CurPicScale = 0.1;
		end
		pic:SetPoint("center", "PCInstructionsFrameContent", "center", CurPicPosX, CurPicPosY);
		pic:SetSize(952*CurPicScale, 610*CurPicScale);

		if CurPicScale == 0.1 then
			PicState = 0;
			if getglobal("PCInstructionsFrameContent"):IsShown() then
				ClientCurGame:setOperateUI(false);
			end
			getglobal("PCInstructionsFrameContent"):Hide();
			if getglobal("PCInstructionsFrameContent"):GetClientUserData(0) == 1 then
				SetPcOperateContent(GetS(3530), false, 1);
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "MoveView", "view");
			end			
		end
	end
end

function PCInstructionsFrameContent_OnShow()
	SetContentShow2PicState(1);
	CurPicScale = 0.1;
	CurPicPosX = -540;
	CurPicPosY = -279;
	local pic = getglobal("PCInstructionsFrameContentPic");
	pic:SetPoint("center", "PCInstructionsFrameContent", "center", CurPicPosX, CurPicPosY);
	pic:SetSize(952*CurPicScale, 610*CurPicScale);
	PicState = 1;

	CurPage = 1;
	UpdateShowInstructionsPage();

	getglobal("PCInstructionsFrameContent"):SetClientUserData(0,0);

	DisableInput();
	getglobal("PCInstructionsFrameHelpBtnName"):SetText(GetS(3536));

	CurMainPlayer:playGuideSound2D("sounds/ui/guide/PC_SFX/click_F3.ogg");
end

function PCInstructionsFrameContent_OnHide()
	EnableInput();
	getglobal("PCInstructionsFrameHelpBtnName"):SetText(GetS(4765));

	CurMainPlayer:playGuideSound2D("sounds/ui/guide/PC_SFX/click_F3.ogg");
end

--动态弹出、收回图片的时候 先把相关的显示隐藏
function SetContentShow2PicState(state)
	if state == 1 then	--动态的时候
		getglobal("PCInstructionsFrameContentLeftBtn"):Hide();
		getglobal("PCInstructionsFrameContentRightBtn"):Hide();
		getglobal("PCInstructionsFrameContentPage"):Hide();
		getglobal("PCInstructionsFrameContentCloseBtn"):Hide();
	else			--静止的时候
		getglobal("PCInstructionsFrameContentLeftBtn"):Show();
		getglobal("PCInstructionsFrameContentRightBtn"):Show();
		getglobal("PCInstructionsFrameContentPage"):Show();

		if getglobal("PCInstructionsFrameContent"):GetClientUserData(0) == 1 then
			getglobal("PCInstructionsFrameContentCloseBtn"):Hide();
		else
		--	getglobal("PCInstructionsFrameContentCloseBtn"):Show();
		end
	end
end

function UpdateShowInstructionsPage()
	local pic = getglobal("PCInstructionsFrameContentPic");
	
	for i=1, 3 do
		local wordsFrame = getglobal("PCInstructionsFrameContentWords"..i);
		local picPanel = getglobal("PCInstructionsFrameContentbgPanel"..i)
		if i == CurPage then
			wordsFrame:Show();
			picPanel:Show();
			if i == 1 then
				ClientCurGame:setOperateUI(true);
			end
		else
			wordsFrame:Hide();
			picPanel:Hide();
		end
	end


	local pageFont = CurPage.."/3";
	getglobal("PCInstructionsFrameContentPage"):SetText(pageFont);	
	if not getglobal("PCInstructionsFrameContentPage"):IsShown() then
		getglobal("PCInstructionsFrameContentPage"):Show();
	end

	local leftBtn = getglobal("PCInstructionsFrameContentLeftBtn");
	local leftNormal = getglobal("PCInstructionsFrameContentLeftBtnNormal");
	local rightBtn = getglobal("PCInstructionsFrameContentRightBtn");
	local rightNormal = getglobal("PCInstructionsFrameContentRightBtnNormal");
	if not leftBtn:IsShown() then
		leftBtn:Show();
	end
	if not rightBtn:IsShown() then
		rightBtn:Show();
	end

	if CurPage == 1 then
		leftNormal:SetGray(true);
		leftBtn:Disable();
	else
		leftNormal:SetGray(false);
		leftBtn:Enable();
	end

	if CurPage == 3 then
		rightNormal:SetGray(true);
		rightBtn:Disable();

		if getglobal("PCInstructionsFrameContent"):GetClientUserData(0) == 1 then
		--	getglobal("PCInstructionsFrameContentCloseBtn"):Show();
		end
	else
		rightNormal:SetGray(false);
		rightBtn:Enable();

		if getglobal("PCInstructionsFrameContent"):GetClientUserData(0) == 1 then
			getglobal("PCInstructionsFrameContentCloseBtn"):Hide();
		end
	end
end

function PCInstructionsFrameContentLeftBtn_OnClick()
	if CurPage == 1 then return end

	CurPage = CurPage - 1;

	----若果是第一页则隐藏"跳转上一页"的提示
	--if CurPage == 1 then
	--	getglobal("PCInstructionsFrameContentLeftInfoFrame"):Hide();
	--end
	--
	----显示"跳转下一页"
	--getglobal("PCInstructionsFrameContentRightInfoFrame"):Show();

	CurMainPlayer:playGuideSound2D("sounds/ui/guide/PC_SFX/page_turning.ogg");
	UpdateShowInstructionsPage();

	standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Operation", {
		standby1 = tostring(CurPage + 1);
	});
end

function PCInstructionsFrameContentRightBtn_OnClick()
	if CurPage == 3 then return end

	local eventName = "NoviceGuideRightKey"..CurPage;
	-- statisticsGameEvent(901, "%s", eventName)
	CurPage = CurPage + 1;

	--如果是最后一页则隐藏"跳转下一页"的提示
	--if CurPage == 3 then
	--	getglobal("PCInstructionsFrameContentRightInfoFrame"):Hide();
	--end
	--
	----显示"跳转上一页"
	--getglobal("PCInstructionsFrameContentLeftInfoFrame"):Show();

	CurMainPlayer:playGuideSound2D("sounds/ui/guide/PC_SFX/page_turning.ogg");
	UpdateShowInstructionsPage();

	standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Operation", "click", {
		standby1 = tostring(CurPage - 1);
	});
end
-------------------------------------------------------GuideHollowShade------------------------------------
local HideHollowShadeTime = 5;

function UpdateGuideHollowShade(x, y, width, height, type)
	getglobal("GuideHollowShade"):SetShadeRect(x, y, width, height, type);

	HideHollowShadeTime = 5;
	if not getglobal("GuideHollowShade"):IsShown() then
		getglobal("GuideHollowShade"):Show();
		DisableInput();
		--[[
		if not getglobal("GuideHollowShade"):IsReshow() then
			ClientCurGame:setOperateUI(true);
		end
		]]
	end
end

function GuideHollowShade_OnLoad()
	this:setUpdateTime(0.05);
end

function GuideHollowShade_OnUpdate()
	HideHollowShadeTime = HideHollowShadeTime - arg1;
	if HideHollowShadeTime < 0 then
		GuideHollowShadeEnd();
		this:Hide();
	end
end

function GuideHollowShadeEnd()
	EnableInput();
	--[[
	if not getglobal("GuideHollowShade"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
	]]

	local step = AccountManager:getCurGuideStep();
	if AccountManager:getCurGuideLevel() == 1 then
		if step == 23 then
			--RoleAttrFrameCloseBtn_OnClick();
			getglobal("RoleAttrFrame"):Hide()
		end
	end
	
	AccountManager:setCurGuideStep(step+1);
	ImplementNoviceGuide();
end

function GuideHollowShade_OnHide()
	
end

function GuideHollowShade_OnClick()
	if HideHollowShadeTime < 3.5 then
		GuideHollowShadeEnd();
		getglobal("GuideHollowShade"):Hide();
	end
end
----------------------------------------------------------GuideTargetFrame-------------------------------------
local GuideTargetArrowInitOffset = 0;
local GuideTargetArrowOffsetRatio = 0;
local t_GuideArrowAddOffsetX = {2, -2, 2, -2};
local t_GuideArrowAddOffsetY = {2, 2, -2, -2};


function SetInputTransparentState()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep(); 

	if lv == 1 then	
		if step == 19 or step == 21 or step == 22 then
			getglobal("GuideTargetFrame"):setInputTransparent(false);
			getglobal("GuideTargetFrameSon"):setInputTransparent(false);
			return;
		end
	end

	getglobal("GuideTargetFrame"):setInputTransparent(true);
	getglobal("GuideTargetFrameSon"):setInputTransparent(true);
end

function SetGuideArrowPoint(posX, posY, offsetX, offsetY, relativePointType)
	getglobal("GuideTargetFrameSon"):SetSize(2*offsetX, 2*offsetY);

	if relativePointType == nil then
		relativePointType = "topleft"
	end
	getglobal("GuideTargetFrameSon"):SetPoint("center", "GuideOperateFrame", relativePointType, posX, posY);
	getglobal("GuideTargetFrameSonArrow1"):SetPoint("center", "GuideTargetFrameSon", "center", -offsetX, -offsetY);
	getglobal("GuideTargetFrameSonArrow2"):SetPoint("center", "GuideTargetFrameSon", "center", offsetX, -offsetY);
	getglobal("GuideTargetFrameSonArrow3"):SetPoint("center", "GuideTargetFrameSon", "center", -offsetX, offsetY);
	getglobal("GuideTargetFrameSonArrow4"):SetPoint("center", "GuideTargetFrameSon", "center", offsetX, offsetY);
	GuideTargetArrowInitOffset = offsetY;
	GuideTargetArrowOffsetRatio = math.floor(offsetX/offsetY);
	InitGuideArrowAddOffset();

	SetInputTransparentState();

	if not getglobal("GuideTargetFrame"):IsShown() then
		getglobal("GuideTargetFrame"):Show();
	end
end

function InitGuideArrowAddOffset()
	t_GuideArrowAddOffsetX[1] = 2*GuideTargetArrowOffsetRatio;
	t_GuideArrowAddOffsetX[2] = -2*GuideTargetArrowOffsetRatio;
	t_GuideArrowAddOffsetX[3] = 2*GuideTargetArrowOffsetRatio;
	t_GuideArrowAddOffsetX[4] = -2*GuideTargetArrowOffsetRatio;

	t_GuideArrowAddOffsetY[1] = 2;
	t_GuideArrowAddOffsetY[2] = 2;
	t_GuideArrowAddOffsetY[3] = -2;
	t_GuideArrowAddOffsetY[4] = -2;
end

function GuideTargetFrame_OnLoad()
	this:setUpdateTime(0.05);
end

function GuideTargetFrame_OnUpdate()
	local offsetY = getglobal("GuideTargetFrameSonArrow1"):GetAnchorOffsetY() + t_GuideArrowAddOffsetY[1];
	if offsetY >= -(GuideTargetArrowInitOffset-12) then
		t_GuideArrowAddOffsetX[1] = -1*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[2] = 1*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[3] = -1*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[4] = 1*GuideTargetArrowOffsetRatio;

		t_GuideArrowAddOffsetY[1] = -1;
		t_GuideArrowAddOffsetY[2] = -1;
		t_GuideArrowAddOffsetY[3] = 1;
		t_GuideArrowAddOffsetY[4] = 1;
	elseif offsetY <= -GuideTargetArrowInitOffset then
		t_GuideArrowAddOffsetX[1] = 2*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[2] = -2*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[3] = 2*GuideTargetArrowOffsetRatio;
		t_GuideArrowAddOffsetX[4] = -2*GuideTargetArrowOffsetRatio;

		t_GuideArrowAddOffsetY[1] = 2;
		t_GuideArrowAddOffsetY[2] = 2;
		t_GuideArrowAddOffsetY[3] = -2;
		t_GuideArrowAddOffsetY[4] = -2;
	end

	for i=1, 4 do
		local arrow = getglobal("GuideTargetFrameSonArrow"..i);

		local offsetY1 = arrow:GetAnchorOffsetY() + t_GuideArrowAddOffsetY[i];
		local offsetX1 = arrow:GetAnchorOffsetX() + t_GuideArrowAddOffsetX[i];
		arrow:SetPoint("center", "GuideTargetFrameSon", "center", offsetX1, offsetY1);
	end
end

function GuideTargetFrame_OnClick()
	if AccountManager:getCurGuideLevel() == 1 then
		local step = AccountManager:getCurGuideStep();
		if step == 19 then
			PlayMainFrameBackpackBtn_OnClick();
		elseif step == 21 then
			SetEquipCheckGrid(nil);
			SetBackpackCheckGrid("RoleFrameBackpackGrid1");
			local itemId = ClientBackpack:getGridItem(0);
			selectBackpackGrid = 0;
			if itemId > 0 then
				SetMTipsInfo(0, "RoleFrameBackpackGrid1", false);
			end
		elseif step == 22 then
			SwapGridItem(selectBackpackGrid, 1000, "RoleFrameShortcutGrid1");
		elseif step == 23 then
			RoleAttrFrameCloseBtn_OnClick();
		end

		local t_Step = {2, 7, 12, 16, 18, 19, 20, 21, 22, 23};
		for i=1, #(t_Step) do
			if step == t_Step[i] then
				FinishNoviceGuideStep(step);
			--	AccountManager:setCurGuideStep(step+1);
			--	ImplementNoviceGuide();
				break;
			end
		end			
	end
end

--------------------------------------------------------------------TaskTipsFrame---------------------------------------------------
function SetGuideTask(id)
	local taskDef = DefMgr:getTaskDef(id);
	if taskDef ~= nil then
		local icon = getglobal("TaskFrameIcon");
		--local title = getglobal("TaskFrameTitle");
		local content = getglobal("TaskFrameContent");
		local attentionIcon = getglobal("TaskFrameAttentionIcon");

		icon:SetTexture("items/"..taskDef.Icon);
		local text = taskDef.Name;
		if taskDef.TargetNum > 0 then
			text = text.."#c01C210(0/"..taskDef.TargetNum..")#n";
		end
		content:SetText(text, 255, 255, 255);
		attentionIcon:SetTexUV("img_dot_tips.png");
		--title:SetText(GetS(845));

		getglobal("TaskFrame"):SetClientID(id);
		CurTaskProgress = 0;

		
		if not getglobal("TaskFrame"):IsShown() then
			getglobal("TaskFrame"):Show();
		end

		getglobal("TaskTipsFrame"):Show();
	end
end

local TaskTipsFrameAlpha = 0;
function TaskTipsFrame_OnLoad()
	this:setUpdateTime(0.1);
end

function TaskTipsFrame_OnUpdate()
	TaskTipsFrameAlpha = TaskTipsFrameAlpha - 0.05;
	if TaskTipsFrameAlpha > 1 or TaskTipsFrameAlpha < 0 then TaskTipsFrameAlpha = 1; end

	getglobal("TaskTipsFrameBkg"):SetBlendAlpha(TaskTipsFrameAlpha);
	getglobal("TaskTipsFrameTitle"):SetBlendAlpha(TaskTipsFrameAlpha);
	if TaskTipsFrameAlpha < 0.3 then
		getglobal("TaskTipsFrame"):Hide();

		local lv = AccountManager:getCurGuideLevel();
		local step = AccountManager:getCurGuideStep();
		if lv == 1 then
			if step == 7 then
			--	SetGuideArrowPoint(1185, 275, 100, 60);
				SetGuideArrowPoint(-145, 275, 100, 60, "topright");
				if ClientMgr:isMobile() then
					SetOperateContent(GetS(827), false, 5);
				else
					SetPcOperateContent(GetS(827), false, 5);
				end
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "Task_Diamond", "view");
				UpdateGuideHollowShade(1025, 192, 245, 140, 1);
			elseif step == 16 then
			--	SetGuideArrowPoint(1185, 275, 100, 60);
				SetGuideArrowPoint(-145, 275, 100, 60,"topright");
				if ClientMgr:isMobile() then
					SetOperateContent(GetS(3517), false, 14);
				else
					SetPcOperateContent(GetS(3517), false, 14);
				end
				standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "NewTask2", "view");
				UpdateGuideHollowShade(1025, 192, 245, 140, 1);
			end
		end
	end
end

function TaskTipsFrame_OnShow()
	TaskTipsFrameAlpha = 1;
	getglobal("TaskTipsFrameBkg"):SetBlendAlpha(TaskTipsFrameAlpha);
	getglobal("TaskTipsFrameTitle"):SetBlendAlpha(TaskTipsFrameAlpha);
	ClientMgr:playSound2D("sounds/ui/info/guide_get.ogg", 1);
end

----------------------------------------------------------------------TaskFrame---------------------------------------------------------
--ClientID 任务ID
local t_TaskRewardInfo = {};
function TaskRewardGridTemplate_OnClick()

end

function CheckCurTask(itemId)
	local taskId = getglobal("TaskFrame"):GetClientID();

	if taskId == 1 then
		if itemId == 10 then
			return true;
		end
	elseif taskId == 2 then
		local t_TargetItemId = {12500, 236, 239, 230, 228, 229, 241, 12052};
		for i=1, #(t_TargetItemId) do
			if t_TargetItemId[i] == itemId then
				return true;
			end
		end
	end

	return false;
end

function CheckTask(itemId)
	if not getglobal("TaskFrame"):IsShown() then return end

	if not CheckCurTask(itemId) then return end

	local taskId = getglobal("TaskFrame"):GetClientID();
	local taskDef = DefMgr:getTaskDef(taskId);

	if taskDef ~= nil then
		CurTaskProgress = CurTaskProgress + 1;
		local content = getglobal("TaskFrameContent");

		local text = taskDef.Name;
		if taskDef.TargetNum > 0 then
			text = text.."#c01C210("..CurTaskProgress.."/"..taskDef.TargetNum..")#n";
		end
		content:SetText(text, 255, 255, 255);

		if taskDef.TargetNum <= 0 or CurTaskProgress >= taskDef.TargetNum then
			UpdateTaskFrameComplete(taskId);
		end

		if taskId == 1 then
			if taskDef.TargetNum <= 0 or CurTaskProgress >= taskDef.TargetNum then
				CheckNoviceGuideProcess();
			end			
		elseif taskId == 2 then --收集食物
			for i=1, #(t_ClientItemId) do
				if itemId == t_ClientItemId[i].id then
					ClientCurGame:stopEffect(t_ClientItemId[i].index);
					table.remove(t_ClientItemId, i);
					break;
				end
			end
			
			if ClientBackpack:getGridItem(0) > 0  and  AccountManager:getCurGuideStep() == 17 then
				AccountManager:setCurGuideStep(18);
				ImplementNoviceGuide();
			end			
		end
	end


end

local CompleteShowTime = 2;
local TaskRewardShowIntervalTime = 0.2;

function UpdateTaskFrameComplete(taskId)
	ClientMgr:playSound2D("sounds/ui/info/guide_complete.ogg", 1);
	getglobal("TaskFrameAttentionIcon"):SetTexUV("img_dot_tips.png");
	local taskDef = DefMgr:getTaskDef(taskId);
	if taskDef == nil then return end

	t_TaskRewardInfo = {};
	for i=1, 3 do
		table.insert(t_TaskRewardInfo, {itemid = taskDef.Reward[i-1], num = taskDef.RewardNum[i-1]});
	end

	getglobal("TaskFrameComplete"):SetClientID(1);
	--getglobal("TaskFrameTitle"):SetText(GetS(846));
	CompleteShowTime = 2;
	TaskRewardShowIntervalTime = 0.2;
	
	--初始化奖励物品Icon的位置
	getglobal("TaskGetEffectFrameIcon1"):SetPoint("bottomleft", "TaskGetEffectFrame", "bottomleft", 35, -24);
	getglobal("TaskGetEffectFrameIcon2"):SetPoint("bottomleft", "TaskGetEffectFrame", "bottomleft", 162, -24);
	getglobal("TaskGetEffectFrameIcon3"):SetPoint("bottomleft", "TaskGetEffectFrame", "bottomleft", 289, -24);

	if taskId == 1 then
		PlayGuideSounds(13);

		standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "DiamondTaskReward", "view");
	end
	if not getglobal("TaskFrameComplete"):IsShown() then
		getglobal("TaskFrameComplete"):Show();
		if not getglobal("TaskFrameComplete"):IsReshow() then
			ClientCurGame:setOperateUI(true);
		end
	end

	if taskId == 2 then
		ResetGuideOperateFrame();
		-- if IsFirstEnterNoviceGuide then
		-- 	statisticsGameEvent(901, "%s", "G000025","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
		-- end
		standReportEvent("38", "NEWPLAYER_TEACHINGMAP_GUIDE", "TaskReward2", "view");		
	end
end

function TaskFrameComplete_OnLoad()
	this:setUpdateTime(0.05);
end

--ClientID 当前要显示的奖励index;
function TaskFrameComplete_OnUpdate()
	local idx = this:GetClientID();
	TaskRewardShowIntervalTime = TaskRewardShowIntervalTime - arg1;
	if idx < 4 and TaskRewardShowIntervalTime < 0 then
		TaskRewardShowIntervalTime = 0.5;
		local reward = getglobal("TaskFrameCompleteReward"..idx);
		local icon = getglobal(reward:GetName() .."Icon");
		local count = getglobal(reward:GetName().."Count");
		reward:Show();
		SetItemIcon(icon, t_TaskRewardInfo[idx].itemid);
		count:SetText("×"..t_TaskRewardInfo[idx].num);
		this:SetClientID(idx+1);
	else
		CompleteShowTime = CompleteShowTime - arg1;
		if CompleteShowTime < 0 then
			for i=1, 3 do
				getglobal("TaskFrameCompleteReward"..i):Hide();
				local icon = getglobal("TaskGetEffectFrameIcon"..i);
				SetItemIcon(icon, t_TaskRewardInfo[i].itemid);		
			end

			local taskId = getglobal("TaskFrame"):GetClientID();
			getglobal("TaskFrameComplete"):Hide();
			getglobal("TaskFrame"):Hide();
			SetTaskGetEffectInfo();
			if not getglobal("TaskFrameComplete"):IsRehide() then
				ClientCurGame:setOperateUI(false);
			end
		end
	end
end
-----------------------------------------------------TaskGetEffectFrame------------------------
local t_IconStarPoint = {};
local TaskGetEffectTime = 0;
function SetTaskGetEffectInfo()
	for i=1, 3 do
		local x = getglobal("TaskGetEffectFrameIcon"..i):GetRealLeft();
		local y = getglobal("TaskGetEffectFrameIcon"..i):GetRealTop();
		table.insert(t_IconStarPoint, {posx = x, posy= y});
	end

	local x = getglobal("ToolShortcut5"):GetRealLeft();
	local y = getglobal("ToolShortcut5"):GetRealTop();
	table.insert(t_IconStarPoint, {posx = x, posy= y});
	TaskGetEffectTime = 0;
	if not getglobal("TaskGetEffectFrame"):IsShown() then
		getglobal("TaskGetEffectFrame"):Show();
		if not getglobal("TaskGetEffectFrame"):IsReshow() then
			ClientCurGame:setOperateUI(true);
		end
	end
end

function TaskGetEffectFrame_OnLoad()
	this:setUpdateTime(0.05);
end

function TaskGetEffectFrame_OnUpdate()
	TaskGetEffectTime = TaskGetEffectTime + arg1;

	local endX = t_IconStarPoint[4].posx;
	local endY = t_IconStarPoint[4].posy;
	
	if TaskGetEffectTime <= 0.5 then
		for i=1, 3 do
			local x = t_IconStarPoint[i].posx;
			local y = t_IconStarPoint[i].posy;

			x = x + (endX-x)*TaskGetEffectTime/0.5;
			y = y + (endY-y)*TaskGetEffectTime/0.5;

			getglobal("TaskGetEffectFrameIcon"..i):SetPoint("topleft", "TaskFrame", "topleft", x, y);
		end
	else	
		this:Hide();
		if not getglobal("TaskGetEffectFrame"):IsRehide() then
			ClientCurGame:setOperateUI(false);
		end
		for i=1, #(t_TaskRewardInfo) do
			ClientBackpack:addItem(t_TaskRewardInfo[i].itemid, t_TaskRewardInfo[i].num);
		end
		if CurWorld:getOWID() == NewbieWorldId then
			CheckNoviceGuideProcess();

			local lv = AccountManager:getCurGuideLevel();
			local step = AccountManager:getCurGuideStep();
			if lv == 1 then
				if step == 24 then
					RunCutscene(3);
				end
			end
		end
	end
end

--保存新手引导节点
function SetGuideStep(step)
	local miniId = AccountManager:getUin()
	setkv(miniId .. "_GuideStep",step)
end

--获取新手引导节点
function GetGuideStep()
	local miniId = AccountManager:getUin()
	return getkv(miniId .. "_GuideStep")
end

--根据新手引导节点获取当前UI页面引导步骤
function GetUIStepByGuideStep()
	local uiStep = 0
	local guideStep = GetGuideStep()
    if guideStep == 3 then 
        uiStep = 1
    elseif guideStep == 4 then 
        uiStep = 2 
    elseif guideStep == 5 then 
        uiStep = 3
    elseif guideStep == 6 then 
        uiStep = 4
    end 
    return uiStep
end

--教育版新手引导
function EnterGuideForEduVersion()
	AccountManager:createNewbieWorld(8);

	if not ClientCurGame or ClientCurGame:isInGame() then
		ClientMgr:gotoGame("none")
	end

	getglobal("GuideTipsFrame"):Hide();

	HideLobby();	
	if getglobal("LoginScreenFrame"):IsShown() then
		getglobal("LoginScreenFrame"):Hide();
	end
	
	if AccountManager:requestEnterWorld(NewbieWorldId) then
		getglobal("SelectRoleFrame"):Hide();
		ShowLoadingFrame();
	end
	--IsFirstEnterNoviceGuide = true;
	GameUIGuideStep = 1;	
	SetGuideStep(1)
end

function GetGuideComponent()
	local lv = AccountManager:getCurGuideLevel();
	local step = AccountManager:getCurGuideStep();
	if lv == 1 then
		if getglobal("NoviceStoryFrame"):IsShown() then
			if step == 7 then
				if TaskTipsFrameAlpha < 0.3 then
					return "Task_Diamond"
				else
					if #(t_CurPlotStringId) > 1 then
						return "NewTaskTalk_1";
					else
						return "NewTaskTalk_2";
					end
				end
			
			elseif step == 16 then
				return "Talk_PickUpFood"
			end
		elseif step == 1 then --观看场景
			return "Video"
		elseif step == 11 then --任务1完成奖励
			if getglobal("TaskFrameComplete"):GetClientID() == 1 then
				return "DiamondTaskReward"
			end
		elseif step == 16 then --任务2完成奖励
			if getglobal("TaskFrameComplete"):GetClientID() == 2 then
				return "NewTask2"
			end
		elseif StepViewEventCode[step] then
			return StepViewEventCode[step]
		end
	end
	return "";
end