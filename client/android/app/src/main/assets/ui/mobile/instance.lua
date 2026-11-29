--------------------------------------------------------BossHpFrame------------------------------------------------------------------
function UpdateBossHpFrame(hp, monsterId)
	local BossHpFrame = getglobal("BossHpFrame")
	if hp < 0 then
		getglobal("BossHpFrameHp"):Hide();
		getglobal("BossHpFrameIcon"):Hide();
		getglobal("BossHpFrameName"):Hide();
		getglobal("BossHpFrameHpBkg"):Hide();
		getglobal("BossHpFrameHp"):Hide();
	else
		getglobal("BossHpFrame"):Show();
		getglobal("BossHpFrameHp"):Show();
		getglobal("BossHpFrameIcon"):Show();
		getglobal("BossHpFrameName"):Show();
		getglobal("BossHpFrameHpBkg"):Show();
		getglobal("BossHpFrameHp"):Show();
		local monsterDef = DefMgr:getMonsterDef(monsterId);
		if monsterDef ~= nil then
			getglobal("BossHpFrameName"):SetText(monsterDef.Name);
			local totalHp = monsterDef.Life;
			width = 442 * (hp/totalHp);
	
			getglobal("BossHpFrameHp"):SetWidth(width);
		end
	end
end

local DialogueShowTime = 1.5;
function BossHpFrame_OnLoad()
	this:setUpdateTime(0.05);

	this:RegisterEvent("GIE_GAME_DIALOGUE");
	this:RegisterEvent("GIE_BLOCK_DIALOGUE");
end

function BossHpFrame_OnEvent()
	if arg1 == "GIE_GAME_DIALOGUE" then
		local ge = GameEventQue:getCurEvent();
		local text = ge.body.dialogue.info;
		if getglobal("BossHpFrame"):IsShown() then
			DialogueShowTime = 1.5;
			getglobal("BossHpFrameDialogueBkg"):Show();
			getglobal("BossHpFrameDialogue"):SetText(text);
		end
	elseif arg1 == "GIE_BLOCK_DIALOGUE" then
		local ge = GameEventQue:getCurEvent();
		local title = ge.body.blockdlg.title;
		local content = ge.body.blockdlg.content;
		UpdatePlotFrame(title, content);
	end
end

function BossHpFrame_OnShow()
	--if not getglobal("BossHpFrame"):IsReshow() then
	--		ClientCurGame:setOperateUI(true);
	--end
end

function BossHpFrame_OnHide()
	--	if not getglobal("BossHpFrame"):IsRehide() then
	--	ClientCurGame:setOperateUI(false);
	--end
end


function BossHpFrame_OnUpdate()
	local BossHpFrameDialogueBkg = getglobal("BossHpFrameDialogueBkg")
	local BossHpFrameDialogue = getglobal("BossHpFrameDialogue")
	if BossHpFrameDialogueBkg:IsShown() then
		DialogueShowTime = DialogueShowTime - arg1;
		if DialogueShowTime < 0 then
			BossHpFrameDialogueBkg:Hide();
			BossHpFrameDialogue:SetText("");
			BossHpFrameDialogueBkg:SetBlendAlpha(1.0);
			BossHpFrameDialogue:SetBlendAlpha(1.0);
		else
			local alpha = DialogueShowTime/1.5;
			if alpha < 0 then
				alpha = 0;
			end
			BossHpFrameDialogueBkg:SetBlendAlpha(alpha);
			BossHpFrameDialogue:SetBlendAlpha(alpha);
		end
	end
end

--------------------------------------------------------InstanceTaskFrame----------------------------------------------------------
t_InstanceGoal = {
			{id=1, mapid=1, stringId=2025, titleId=2000, descId=2001, neednum=1, arrynum=0},
			{id=2, mapid=1, stringId=2026, titleId=2002, descId=2003,neednum=1, arrynum=0},			
			{id=3, mapid=1, stringId=2027, titleId=2004, descId=2005,neednum=1, arrynum=0},
			{id=4, mapid=1, stringId=2028, titleId=2006, descId=2007,neednum=1, arrynum=0},
			{id=5, mapid=1, stringId=2029, titleId=2008, descId=2009,neednum=1, arrynum=0},
			{id=6, mapid=1, stringId=2030, titleId=2010, descId=2011,neednum=1, arrynum=0},
		}

t_CurIntanceGoal = {};

local DelayTime = 2;
local IsComplete = false;	--是否完成了目标

local IsNeedInit = true;	
local IsPopup = true;
local PopupDistance = 0;

function ClearInstanceData()
	for i=1, #(t_InstanceGoal) do
		t_InstanceGoal[i].arrynum = 0;
	end
	IsNeedInit = true;
end

function GetRemainGoalNum()
	for i=1, #(t_CurIntanceGoal) do
		if t_CurIntanceGoal[i].neednum > t_CurIntanceGoal[i].arrynum then 
			return i;
		end
	end
	return #(t_CurIntanceGoal)+1;
end

function SetCurIntanceGoal(mapid)
	t_CurIntanceGoal = {};
	for i=1, #(t_InstanceGoal) do
		if t_InstanceGoal[i].mapid == mapid then
			table.insert(t_CurIntanceGoal, t_InstanceGoal[i]);
		end
	end
end

function SetNextIntanceGoal()
	local goalDescFont = getglobal("InstanceTaskFrameGoalDescFont")
	local goalDescTick = getglobal("InstanceTaskFrameGoalDescTick")

	for i=1, #(t_CurIntanceGoal) do
		if t_CurIntanceGoal[i].neednum > t_CurIntanceGoal[i].arrynum then
			local text = GetS(t_CurIntanceGoal[i].stringId);
			local desc = text..t_CurIntanceGoal[i].arrynum.."/"..t_CurIntanceGoal[i].neednum;
			
			goalDescFont:SetText(desc);

			IsPopup = true;
			DelayTime = 2;
			local scale = UIFrameMgr:GetScreenScaleY();
			PopupDistance = goalDescFont:GetTextExtentWidth(desc)/scale;
			goalDescFont:SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -PopupDistance, 0);
			goalDescTick:Hide();
			goalDescTick:SetPoint("left", "InstanceTaskFrameGoalDescFont", "left", PopupDistance+3, -5);
			return;
		end
	end

	goalDescFont:SetText("");
	goalDescTick:Hide();
end

function InstanceTaskFrame_OnLoad()
	this:setUpdateTime(0.05);
	this:RegisterEvent("GIE_MISSION_COMPLETE");
end

function InstanceTaskFrame_OnEvent()
	if arg1 == "GIE_MISSION_COMPLETE" then
		IsNeedInit = false
		local ge = GameEventQue:getCurEvent();
		local id = ge.body.mission.id;
		UpdateInstanceTask(id);
	end
end

function UpdateInstanceTask(id)
	for i=1, #(t_CurIntanceGoal) do
		if t_CurIntanceGoal[i].id == id then
			t_CurIntanceGoal[i].arrynum = t_CurIntanceGoal[i].arrynum + 1;
			if t_CurIntanceGoal[i].arrynum  > t_CurIntanceGoal[i].neednum then
				t_CurIntanceGoal[i].arrynum = t_CurIntanceGoal[i].neednum;
				return;
			end
			getglobal("InstanceTaskFrameGoalBtnNum"):SetText(i);

			local text = GetS(t_CurIntanceGoal[i].stringId);
			local desc = text..t_CurIntanceGoal[i].arrynum.."/"..t_CurIntanceGoal[i].neednum;

			local goalDescFont = getglobal("InstanceTaskFrameGoalDescFont")
			local goalDescTick = getglobal("InstanceTaskFrameGoalDescTick");
			goalDescFont:SetText(desc);

			if t_CurIntanceGoal[i].arrynum == t_CurIntanceGoal[i].neednum then	--完成了目标
				IsComplete = true;				
				DelayTime = 2;
				
				local scale = UIFrameMgr:GetScreenScaleY();
				PopupDistance = goalDescFont:GetTextExtentWidth(desc)/scale;
				goalDescFont:SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -PopupDistance, 0);
				goalDescTick:Show();
				goalDescTick:SetPoint("left", "InstanceTaskFrameGoalDescFont", "left", PopupDistance+3, -5);
				PopupDistance = PopupDistance + 35;
				IsPopup = true;
			else
			
			end
		end
	end
end

function InstanceTaskFrame_OnShow()
	if IsNeedInit then
		getglobal("InstanceTaskFrameGoalBtnNum"):SetText(1);

		if #(t_CurIntanceGoal) == 0 then return end

		local text = GetS(t_CurIntanceGoal[1].stringId);
		local desc = text..t_CurIntanceGoal[1].arrynum.."/"..t_CurIntanceGoal[1].neednum;
		local goalDescFont = getglobal("InstanceTaskFrameGoalDescFont");
		goalDescFont:SetText(desc);
		local scale = UIFrameMgr:GetScreenScaleY();
		PopupDistance = goalDescFont:GetTextExtentWidth(desc)/scale;
				
		goalDescFont:SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -PopupDistance, 0);

		local goalDescTick = getglobal("InstanceTaskFrameGoalDescTick")
		goalDescTick:Hide();
		goalDescTick:SetPoint("left", "InstanceTaskFrameGoalDescFont", "left", PopupDistance+3, -5);

		getglobal("InstanceTaskFrameGoalBtnTick"):Hide();
		DelayTime = 2;
		IsPopup = true;
	end
end

function InstanceTaskFrame_OnClick()
	local IntroduceFrame = getglobal("IntroduceFrame")
	if IntroduceFrame:IsShown() then
		IntroduceFrame:Hide();	
	else
		IntroduceFrame:Show();	
	end
end

function InstanceTaskFrameGoalBtn_OnClick()
	local IntroduceFrame = getglobal("IntroduceFrame")
	if IntroduceFrame:IsShown() then
		IntroduceFrame:Hide();
	else
		IntroduceFrame:Show();
	end
end

local PopupSpeed = 4;
function InstanceTaskFrame_OnUpdate()
	if IsPopup then
		PopupSpeed = (PopupDistance + 3)/DelayTime;
		DelayTime = DelayTime - arg1;
		if DelayTime > 0 then
			PopupDistance = PopupDistance  - PopupSpeed*arg1;
			if PopupDistance >= -3 then
				getglobal("InstanceTaskFrameGoalDescFont"):SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -PopupDistance, 0);
			else
				getglobal("InstanceTaskFrameGoalDescFont"):SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -3, 0);
			end
		else
			getglobal("InstanceTaskFrameGoalDescFont"):SetPoint("topleft", "InstanceTaskFrameGoalDesc", "topleft", -3, 0);
			IsPopup = false;
			PopupDistance = 0;
			if IsComplete then
				IsComplete = false;
				local goalNum = GetRemainGoalNum();
				local goalBtnNum = getglobal("InstanceTaskFrameGoalBtnNum");
				local goalBtnTick = getglobal("InstanceTaskFrameGoalBtnTick");
				
				if goalNum <= #(t_CurIntanceGoal) then
					goalBtnNum:SetText(goalNum);
					goalBtnTick:Hide();
				else
					goalBtnNum:SetText("");
					goalBtnTick:Show();
				end
				
				SetNextIntanceGoal();
			end
		end
	end
end
-----------------------------------------------------IntroduceFrame----------------------------------------------------------------
function IntroduceFrame_OnShow()
	HideAllFrame("IntroduceFrame", true);

	local goalDesc = getglobal("IntroduceFrameGoalDesc");
	--[[
	local text = "#L#c00ff00查看\部署#n";
	goalDesc:SetText(text, 254, 232, 153);
	]]

	for i=1, #(t_CurIntanceGoal) do
		if t_CurIntanceGoal[i].neednum > t_CurIntanceGoal[i].arrynum then
			local text = GetS(t_CurIntanceGoal[i].titleId)
			getglobal("IntroduceFrameDesc"):SetText(text);

			text = GetS(t_CurIntanceGoal[i].descId);
			goalDesc:Clear();
			goalDesc:SetText(text, 107, 220, 16);
			getglobal("IntroduceFrameTick"):Hide();
			return;
		elseif i == #(t_CurIntanceGoal) then
			local text = GetS(t_CurIntanceGoal[i].titleId)
			getglobal("IntroduceFrameDesc"):SetText(text);

			text = GetS(t_CurIntanceGoal[i].descId);
			goalDesc:Clear();
			goalDesc:SetText(text, 107, 220, 16);

			local scale = UIFrameMgr:GetScreenScaleY();
			local width = goalDesc:GetTextExtentWidth(text)/scale;
			getglobal("IntroduceFrameTick"):SetPoint("topleft", "IntroduceFrameGoalDesc", "topleft", width+5, 0);
			getglobal("IntroduceFrameTick"):Show();	
		end
	end 
end

function IntroduceFrame_OnHide()
	ShowMainFrame();
end

function IntroduceFrame_OnClick()
	getglobal("IntroduceFrame"):Hide();
end

------------------------------------------------------PlotFrame-------------------------------------------------------------
function UpdatePlotFrame(title, content)
	getglobal("PlotFrameTitle"):SetText(GetS(title));
	getglobal("PlotFrameDesc"):SetText(GetS(content), 216, 187, 142);
	if not getglobal("PlotFrame"):IsShown() then
		getglobal("PlotFrame"):Show();
	end
end

function PlotFrame_OnClick()
	getglobal("PlotFrame"):Hide();
end

function PlotFrame_OnShow()
	if not getglobal("PlotFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
end

function PlotFrame_OnHide()
	if not getglobal("PlotFrame"):IsRehide() and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false);
	end
end

----------------------------------------------------MonumentFrame------------------------------------------------------------------
function MonumentFrame_OnShow()
	HideAllFrame("MonumentFrame", false);	
	getglobal("MonumentFrameDesc"):SetText("于2015年8月8日战胜了一代黑龙!挑战时间5分钟", 255, 255, 255);
end

function MonumentFrame_OnClick()
	getglobal("MonumentFrame"):Hide();
end