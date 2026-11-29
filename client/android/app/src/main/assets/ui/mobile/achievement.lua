local CurAchievementGroup 	= 0;
local CurChooseAchievementId 	= 0;
local ACHIEVEMENT_NUM_MAX 	= 80;
AchievementFrameType		= 0;	--0帐号成就  1存档成就
AchArryNum			= 0;
AchNeenNum			= 0;
ACHIEVEMENT_MAX_LIST		= 1000;	--总成就最大的数目

local t_ArrowInfo = {
			["brown"] = {r=116, g=76, b=39, uv={x=1015, y=816, w=8, h=15,},  uvname="cj_jiantou01",},
			["green"] = {r=37, g=155, b=0, uv={x=1015, y=835, w=8, h=15, }, uvname="cjjm_jiantou02",},
			["black"] = {r=0, g=0, b=0, uv={x=1015, y=854, w=8, h=15, }, uvname="cjjm_jiantou03",},
		}

local t_achievementLabelBtnInfo = {
	{ name="AchievementFrameXinShouBtn", 	 rewardNum=0, },
	{ name="AchievementFrameMainBtn", 	 rewardNum=0, },	
	{ name="AchievementFrameProductionBtn",  rewardNum=0, },
	{ name="AchievementFrameFightBtn", 	 rewardNum=0, },
	{ name="AchievementFrameOtherBtn", 	 rewardNum=0, },
	{ name="AchievementFrameExtremityBtn", 	 rewardNum=0, },		
}

--上线的时候调用一次
--[[
function UpdateRewardNum()
--	local num = AchievementMgr:getAchievementSize();
	local num = ACHIEVEMENT_MAX_LIST;
	for i=1,num do
		local achievementId = i + 1000 -1;
		local state = AchievementMgr:getAchievementState();
		if state == 2 then	
			local achievementDef = AchievementMgr:getAchievementDef(achievementId);
			if achievementDef ~= nil then
				local num = achievementDef.GoalNum;
				local arryNum = AchievementMgr:getAchievementArryNum(achievementId);
				if achievementDef ~= nil and arryNum >= num then	--可以领取奖励
					t_achievementLabelBtnInfo[achievementDef.Group].rewardNum = t_achievementLabelBtnInfo[achievementDef.Group].rewardNum + 1;
				end
			end
		end
	end
end
--]]

function AchievementFrame_OnLoad()
	this:RegisterEvent("GE_ACHIEVEMENT_CHANGE");
	this:RegisterEvent("GE_ACHIEVEMENT_REWARD");
end

function UpdateAchievementFrameById(achiId)	
	local achievementDef = AchievementMgr:getAchievementDef(achiId);
	if achievementDef ~= nil then
		CurChooseAchievementId = achiId;
		UpdateOneAchievementInfo(achiId);
		UpdateAchievementDescShow(achiId);
		UpdateAchievementBtnHalo(achiId);
		CurAchievementGroup = achievementDef.Group;
		UpdateAchievementState();
		UpdateTrackInfo();
	end
end

function AchievementFrame_OnEvent()
	if arg1 == "GE_ACHIEVEMENT_CHANGE" then
		local ge = GameEventQue:getCurEvent();
		local achiId = ge.body.achievementChange.achievementid;
		UpdateOneAchievementInfo(achiId);
		UpdateAchievementDescShow(CurChooseAchievementId);
		UpdateAchievementBtnHalo(CurChooseAchievementId);
		local achievementDef = AchievementMgr:getAchievementDef(achiId);
		if achievementDef ~= nil then
			CurAchievementGroup = achievementDef.Group;
			UpdateAchievementState();
		end
		UpdateTrackInfo();
	end
	if arg1 == "GE_ACHIEVEMENT_REWARD" then
		local ge 	= GameEventQue:getCurEvent();
		local group 	= ge.body.achievementReward.type;
		local achiId 	= ge.body.achievementReward.achievementid;
		t_achievementLabelBtnInfo[group].rewardNum = t_achievementLabelBtnInfo[group].rewardNum + 1;
		if this:IsShown() then
			UpdateRewardTag();
		else								--没显示的时候也要更新一下状态
			local achievementDef = AchievementMgr:getAchievementDef(achiId);
			if achievementDef ~= nil then
				CurAchievementGroup = achievementDef.Group;
				if ClientCurGame:isInGame() then
					AchievementFrameType = 1;
				else
					AchievementFrameType = 0;
				end
				UpdateAchievementState();
			end
		end
		UpdateAchievementFinishTips(achiId);
	end
end

function UpdateAchievementState()	
	local t_info = GetCurTypeAchievemntTable();

	for i=1,ACHIEVEMENT_NUM_MAX do
		if i <= #(t_info) then		
			local achievementDef 	= t_info[i];
			local frontState	= AchievementMgr:getAchievementState(achievementDef.ID);			
			local achievementState 	= GetAchievementState(achievementDef);
			
			if achievementState == 0 then	--判断一下其它存档这个成就的情况
				if 1 == achievementDef.Type and AccountManager:uniAchievementFinish(achievementDef.ID) then
					achievementState = 1;
				end
			elseif achievementState == 22 then
				achievementState = 2;
			end 

			if frontState ~= achievementState then 
				if AchievementFrameType ~= 0 or achievementDef.Type == 2 then 				--or not 他人存档
					AchievementMgr:setAchievementState(t_info[i].ID, achievementState);
				end
			end
		end			
	end
end

--tab按钮
local m_AchievementTabBtnInfo = {
	{uiName = "AchievementFrameExtremityBtn", nameID = 3187}, 	--极限
	{uiName = "AchievementFrameXinShouBtn", nameID = 3024}, 	--主线
	{uiName = "AchievementFrameMainBtn", nameID = 3024}, 		--主线
	{uiName = "AchievementFrameProductionBtn", nameID = 3025}, 	--生产
	{uiName = "AchievementFrameFightBtn", nameID = 3026}, 		--战斗
	{uiName = "AchievementFrameOtherBtn", nameID = 3027}, 		--其他
};

function AchievementFrame_OnShow()
	HideAllFrame("AchievementFrame", true);

	if not CurWorld:isExtremityMode() then
		--初始化tab状态
		TemplateTabBtn2_SetState(m_AchievementTabBtnInfo, 3);
		for i=2, #(t_achievementLabelBtnInfo) do
			local btn = getglobal(t_achievementLabelBtnInfo[i].name);
			btn:Show();
		end
		getglobal("AchievementFrameExtremityBtn"):Hide();
		local achievementFrameMainBtn = getglobal("AchievementFrameMainBtn");
		achievementFrameMainBtn:Checked();
		getglobal("AchievementFrameScoreBkg"):Hide();
		getglobal("AchievementFrameScore"):clearHistory();
		getglobal("AchievementFrameScore"):Clear();

		CurAchievementGroup = 2;
		UpdateAchievementLabelBtnState("AchievementFrameMainBtn");
	else
		--初始化tab状态
		TemplateTabBtn2_SetState(m_AchievementTabBtnInfo, 1);
		for i=2, #(t_achievementLabelBtnInfo) do
			local btn = getglobal(t_achievementLabelBtnInfo[i].name);
			btn:Hide();
		end
		getglobal("AchievementFrameExtremityBtn"):Show();
		getglobal("AchievementFrameScoreBkg"):Show();

		local score = AccountManager:getAccountData():getOWScore(CurWorld:getOWID());
		local szText = GetS(133)..score;
		getglobal("AchievementFrameScore"):SetText(szText, 98, 65, 48);

		CurAchievementGroup = 6;
		UpdateAchievementLabelBtnState("AchievementFrameExtremityBtn");
	end
	UpdateRewardTag();

	UpdateAchievementInfo();
	SetDefaultAchievementShow();

	UpdateSlidingFrameSize();
	UpdateAchievementPoint();
	
	if not getglobal("AchievementFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
end

function UpdateRewardTag()
	for i=1, #(t_achievementLabelBtnInfo) do
		if i > 1 then			--新手类型的暂时没有
			local rewardTag = getglobal(t_achievementLabelBtnInfo[i].name.."RewardTag"); 
			if t_achievementLabelBtnInfo[i].rewardNum > 0 then
				rewardTag:Show();
			else
				rewardTag:Hide();
			end
		end
	end
end

function AchievementFrame_OnHide()
	ShowMainFrame();
	local achievementIconInfo = getglobal("AchievementIconInfo");
	achievementIconInfo:resetOffsetPos();
	if not getglobal("AchievementFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function AchievementFrameCloseBtn_OnClick()
	local achievementFrame = getglobal("AchievementFrame");
	achievementFrame:Hide();
end

function AchievementFrameExtremityBtn_OnClick()

end

function AchievementFrameMainBtn_OnClick()
	if CurAchievementGroup ~= 2 then
		CurAchievementGroup = 2;
		UpdateAchievementLabelBtnState("AchievementFrameMainBtn");
			
		UpdateAchievementInfo();
		SetDefaultAchievementShow();
		UpdateSlidingFrameSize();
	else
		this:SetChecked(false);
	end
end

function AchievementFrameProductionBtn_OnClick()
	if CurAchievementGroup ~= 3 then
		CurAchievementGroup = 3;
		UpdateAchievementLabelBtnState("AchievementFrameProductionBtn");
		
		UpdateAchievementInfo();
		SetDefaultAchievementShow();
		UpdateSlidingFrameSize();
	else
		this:SetChecked(false);
	end
end

function AchievementFrameFightBtn_OnClick()
	if CurAchievementGroup ~= 4 then
		CurAchievementGroup = 4;
		UpdateAchievementLabelBtnState("AchievementFrameFightBtn");

		UpdateAchievementInfo();
		SetDefaultAchievementShow();
		UpdateSlidingFrameSize();
	else
		this:SetChecked(false);
	end
end

function AchievementFrameOtherBtn_OnClick()
	if CurAchievementGroup ~= 5 then
		CurAchievementGroup = 5;
		UpdateAchievementLabelBtnState("AchievementFrameOtherBtn");	
		
		UpdateAchievementInfo();
		SetDefaultAchievementShow();
		UpdateSlidingFrameSize();
	else
		this:SetChecked(false);
	end
end

function UpdateAchievementLabelBtnState(btnName)
	local achievementLine = getglobal("AchievementLine");
	achievementLine:clearLine();
	local achievementIconInfo = getglobal("AchievementIconInfo");
	achievementIconInfo:resetOffsetPos();
	TemplateTabBtn2_SetState(m_AchievementTabBtnInfo, getglobal(btnName):GetClientID());
end

function GetCurTypeAchievemntTable()
	local t_info = {};

--	local num = AchievementMgr:getAchievementSize();
	local num = ACHIEVEMENT_MAX_LIST;
	for i=1,num do
		local achievementId = i + 1000 -1;
		local achievementDef = AchievementMgr:getAchievementDef(achievementId);
		if achievementDef ~= nil and CurAchievementGroup == achievementDef.Group then
			table.insert(t_info, achievementDef);
		end
	end
	return t_info;
end

function UpdateSlidingFrameSize()
	local t_info = GetCurTypeAchievemntTable();
	local maxGridX = 0;
	local maxGridY = 0;
	for i=1, #(t_info) do
		if t_info[i].GridX > maxGridX then
			maxGridX = t_info[i].GridX;
		end
		if t_info[i].GridY > maxGridY then
			maxGridY = t_info[i].GridY;
		end
	end
	local sizeX = 955;
	local sizeY = 369;
	if maxGridX*81+17 > sizeX then
		sizeX = maxGridX*81 + 25;
	end
	if maxGridY*81+17 > sizeY then
		sizeY = maxGridY*81 + 25;
	end

	local achievementIconInfoPlane = getglobal("AchievementIconInfoPlane");
	achievementIconInfoPlane:SetSize(sizeX, sizeY);
end

function UpdateOneAchievementInfo(achiId)
	local t_info = GetCurTypeAchievemntTable();
	for i=1,ACHIEVEMENT_NUM_MAX do
		if i <= #(t_info) then 
			local achievementDef 	= t_info[i];
			if achievementDef.ID == achiId then
				local btn 	 = getglobal("AchievementBtn"..i);
				local btnIcon 	 = getglobal("AchievementBtn"..i.."Icon");
				local btnAward1  = getglobal("AchievementBtn"..i.."Award1");
				local unlock	 = getglobal("AchievementBtn"..i.."Unlock");	
				local lockIcon   = getglobal("AchievementBtn"..i.."Lock");
				local finishIcon = getglobal("AchievementBtn"..i.."Finish");
				local btnArrow 	 = getglobal("AchievementBtn"..i.."Arrow");

				local frontState	= AchievementMgr:getAchievementState(achievementDef.ID);			
				local achievementState 	= GetAchievementState(achievementDef);
				
				if achievementState == 0 then	--判断一下其它存档这个成就的情况
					if 1 == achievementDef.Type and AccountManager:uniAchievementFinish(achievementDef.ID) then
						achievementState = 1;
					end
				end 
				
				if achievementState == 0 then
					btnIcon:Show();
					btnIcon:SetGray(true);
					finishIcon:Hide();
					btnAward1:Hide();				
				elseif achievementState == 1 then
					btnIcon:Show();
					btnIcon:SetGray(true);
					lockIcon:Hide();
					finishIcon:Hide();
					btnAward1:Hide();
				elseif achievementState == 2 or achievementState == 22 then
					btnIcon:Show();
					btnIcon:SetGray(false);
					lockIcon:Hide();
					finishIcon:Hide();
					if achievementState == 22 then			--可领取奖励特效
						btnAward1:SetUVAnimation(100, true);
						btnAward1:Show();
						achievementState = 2;
					else
						btnAward1:Hide();
					end			
				elseif achievementState == 3 then
					btnIcon:Show();
					btnIcon:SetGray(false);
					lockIcon:Hide();
					finishIcon:Show();
					btnAward1:Hide();
				end
		
				if frontState < ACTIVATE_UNCOMPLETE and achievementState == 2 then	--解锁特效
					unlock:SetUVAnimation(100, false);
				end

				if frontState ~= achievementState then 
					if AchievementFrameType ~= 0 or achievementDef.Type == 2 then 				--or not 他人存档
						AchievementMgr:setAchievementState(t_info[i].ID, achievementState);
					end
				end			
				UpdateAchievementEye();
			
				btnArrow:Hide();
				SetItemIcon(btnIcon, achievementDef.IconID);
				SetAchievementBtnLine(achievementDef, btnArrow, achievementState);
				btn:SetPoint("topleft", "AchievementLine", "topleft", 81*(achievementDef.GridX-1), 81*(achievementDef.GridY-1));
				btn:SetClientUserData(0,t_info[i].ID);
				btn:Show();
			end
		end
	end
end

function UpdateAchievementInfo()
	local t_info = GetCurTypeAchievemntTable();

	for i=1,ACHIEVEMENT_NUM_MAX do
		local btn 	 = getglobal("AchievementBtn"..i);
		local btnIcon 	 = getglobal("AchievementBtn"..i.."Icon");
		local btnAward1  = getglobal("AchievementBtn"..i.."Award1");
		local unlock	 = getglobal("AchievementBtn"..i.."Unlock");	
		local lockIcon   = getglobal("AchievementBtn"..i.."Lock");
		local finishIcon = getglobal("AchievementBtn"..i.."Finish");
		local btnArrow 	 = getglobal("AchievementBtn"..i.."Arrow");
	
		if i <= #(t_info) then		
			local achievementDef 	= t_info[i];
			local frontState	= AchievementMgr:getAchievementState(achievementDef.ID);			
			local achievementState 	= GetAchievementState(achievementDef);
			
			if achievementState == 0 then	--判断一下其它存档这个成就的情况
				if 1 == achievementDef.Type and AccountManager:uniAchievementFinish(achievementDef.ID) then
					achievementState = 1;
				end
			end 
			
			if achievementState == 0 then
				btnIcon:Show();
				btnIcon:SetGray(true);
			--	btnIcon:Hide();
			--	lockIcon:Show();
				finishIcon:Hide();
				btnAward1:Hide();				
			elseif achievementState == 1 then
				btnIcon:Show();
				btnIcon:SetGray(true);
				lockIcon:Hide();
				finishIcon:Hide();
				btnAward1:Hide();
			elseif achievementState == 2 or achievementState == 22 then
				btnIcon:Show();
				btnIcon:SetGray(false);
				lockIcon:Hide();
				finishIcon:Hide();
				if achievementState == 22 then			--可领取奖励特效
					btnAward1:SetUVAnimation(100, true);
					btnAward1:Show();
					achievementState = 2;
				else
					btnAward1:Hide();
				end			
			elseif achievementState == 3 then
				btnIcon:Show();
				btnIcon:SetGray(false);
				lockIcon:Hide();
				finishIcon:Show();
				btnAward1:Hide();
			end
	
			if frontState < ACTIVATE_UNCOMPLETE and achievementState == 2 then	--解锁特效
				unlock:SetUVAnimation(100, false);
			end

			if frontState ~= achievementState then 
				if AchievementFrameType ~= 0 or achievementDef.Type == 2 then 				--or not 他人存档
					AchievementMgr:setAchievementState(t_info[i].ID, achievementState);
				end
			end			
			UpdateAchievementEye();
		
			btnArrow:Hide();
			SetItemIcon(btnIcon, achievementDef.IconID);
			SetAchievementBtnLine(achievementDef, btnArrow, achievementState);
			btn:SetPoint("topleft", "AchievementLine", "topleft", 81*(achievementDef.GridX-1), 81*(achievementDef.GridY-1));
			btn:SetClientUserData(0,t_info[i].ID);
			btn:Show();
		else
			btn:Hide();
		end
	end
end

--achievementState 0未解锁 1解锁未激活 2激活未完成 22激活可领取奖励  3激活完成
function GetAchievementState(achievementDef)
	for i=1, 4 do
		local frontId = achievementDef.FrontID[i-1];
		local frontDef =  AchievementMgr:getAchievementDef(frontId);     --DefMgr:getAchievementDef(frontId);
		if frontId > 0 and frontDef ~= nil then			
			if GetAchievementState(frontDef) < 3 then		--有前置条件为未完成(可领取奖励除外)，当前的成就状态为0
				return 0;
			end
		end
	end
	
	if AchievementMgr:getAchievementArryNum(achievementDef.ID) >= achievementDef.GoalNum then
		if AchievementMgr:getAchievementRewardState(achievementDef.ID) == REWARD_RECEIVED then		--领取了奖励，状态为3
			return 3;
		else
			if AchievementMgr:getAchievementRewardState(achievementDef.ID) ~= REWARD_CAN_RECEIVE then 
				if AchievementFrameType ~= 0 or achievementDef.Type == 2 then 				--or not 他人存档		
					AchievementMgr:setAchievementRewardState(achievementDef.ID, 1);			--奖励状态设置为可领取状态													
				end				
			end
			return 22;
		end
	else
		return 2;
	end
end

--画线、箭头
function SetAchievementBtnLine(achievementDef, btnArrow, achievementState)
	local color = "black";
	if achievementState == 2 then
		color = "green";
	elseif achievementState == 3 then
		color = "brown"
	end

	btnArrow:SetTexUV(t_ArrowInfo[color].uvname);
	for i=1, 4 do
		local frontId = achievementDef.FrontID[i-1];
		local frontDef =  AchievementMgr:getAchievementDef(frontId);
		if frontId > 0 and frontDef ~= nil then			
			btnArrow:Show();			--有前置条件就显示箭头
			local achievementLine = getglobal("AchievementLine");
			achievementLine:AddLine(frontDef.GridX, frontDef.GridY, achievementDef.GridX, achievementDef.GridY, t_ArrowInfo[color].r, t_ArrowInfo[color].g, t_ArrowInfo[color].b);
		end
	end
end

--追踪眼睛图标
function UpdateAchievementEye()
	for i=1, ACHIEVEMENT_NUM_MAX do
		local btn 	= getglobal("AchievementBtn"..i);
		local btnEye	= getglobal("AchievementBtn"..i.."Eye");
		if AchievementMgr:getCurTrackID() == btn:GetClientUserData(0) and AchievementMgr:getCurTrackID() > 0 and AchievementFrameType == 1 then
			btnEye:Show();	
		else
			btnEye:Hide();
		end
		--[[
		if 他人地图存档 then
			btnEye:Hide();
		end
		]]
	end
end

function SetDefaultAchievementShow()
	local t_info = GetCurTypeAchievemntTable();
	for i=1, #(t_info) do
		if AchievementMgr:getAchievementState(t_info[i].ID) == ACTIVATE_UNCOMPLETE then
			CurChooseAchievementId = t_info[i].ID;
			UpdateAchievementDescShow(t_info[i].ID);
			UpdateAchievementBtnHalo(t_info[i].ID);			
			return;
		end
	end
end

function UpdateAchievementPoint()
	local szText = GetS(57)..AccountManager:getAchievementPoints();
--[[
	if 他人地图存档 then
		szText = "这里是玩家名字的进度";
	end
]]
	local achievementFramePoint = getglobal("AchievementFramePoint");
	achievementFramePoint:SetText(szText, 77, 112, 117);
end

function AchievementBtn_OnClick()
	local achievementId = this:GetClientUserData(0);
	local btnAward4 = getglobal("AchievementDecsRewardBtnAward4");
	btnAward4:Hide(); 
	CurChooseAchievementId = achievementId;
	UpdateAchievementDescShow(achievementId);
	UpdateAchievementBtnHalo(achievementId);
end

function UpdateAchievementBtnHalo(achievementId)
	local t_info = GetCurTypeAchievemntTable();

	for i=1,ACHIEVEMENT_NUM_MAX do
		if i <= #(t_info) then
			local btn 	= getglobal("AchievementBtn"..i);
			local halo 	= getglobal("AchievementBtn"..i.."Halo"); 
			if btn:GetClientUserData(0) == CurChooseAchievementId then
				halo:SetUVAnimation(50, true);
				halo:Show();
			else
				halo:Hide();
			end
		end
	end
end

function UpdateAchievementDescShow(achievementId)
	UpdateAchievementDesc(achievementId);
	UpdateAchievementFrontCondition(achievementId);
	UpdateAchievementReward(achievementId);
	UpdateAchievementTrackTag();
end

--前置条件
function UpdateAchievementFrontCondition(achievementId)
	local achievementDef = AchievementMgr:getAchievementDef(achievementId);
	
	if achievementDef ~= nil then
		local achievementDecsCondition1 = getglobal("AchievementDecsCondition1");
		achievementDecsCondition1:SetText(GetS(58));
		achievementDecsCondition1:SetTextColor(98, 97, 97);
		for i=1, 4 do
			local condition	= getglobal("AchievementDecsCondition"..i)
			local frontId 	= achievementDef.FrontID[i-1];
			local frontDef 	= AchievementMgr:getAchievementDef(frontId); --DefMgr:getAchievementDef(frontId);
			if frontId > 0 and frontDef ~= nil then
				local width = condition:GetTextExtentWidth(frontDef.Name.."/");
				condition:SetWidth(width);
				condition:SetText(frontDef.Name);				
				if AchievementMgr:getAchievementState(frontId) == ACTIVATE_COMPLETE then
					condition:SetTextColor(245, 170, 0);
				else
					condition:SetTextColor(98, 97, 97);
				end
			elseif i ~= 1 then
				condition:SetText("");
			end
		end
		for i=1,3 do
			local condition1	= getglobal("AchievementDecsCondition"..i)
			local condition2	= getglobal("AchievementDecsCondition"..(i+1))
			local text1 = condition1:GetText()
			local text2 = condition2:GetText()
			if text2 == "" then
				break;
			else
				text1 = text1.."/"
				condition1:SetText(text1)
			end
		end
 	end
end

--描述
function UpdateAchievementDesc(achievementId)
	local achievementDef = AchievementMgr:getAchievementDef(achievementId);   --DefMgr:getAchievementDef(achievementId);
	if achievementDef ~= nil then
		local achievementDecsText = getglobal("AchievementDecsText");
		achievementDecsText:SetText(achievementDef.Desc, 151, 151, 151);
		local szText = achievementDef.Name;
	--	if AchievementFrameType == 1 or achievementDef.Type == 2 then --and not 他人地图存档		--存档成就或者成就类型为帐号成就的时候才显示进度
			local num = achievementDef.GoalNum;
			local arryNum = AchievementMgr:getAchievementArryNum(achievementDef.ID);			
			szText = achievementDef.Name.."#cf15200("..arryNum.."/"..num..")";
	--	end
		local achievementDecsName = getglobal("AchievementDecsName");
		achievementDecsName:SetText(szText, 61, 69, 70);
	end
end

--奖励
function UpdateAchievementReward(achievementId)
	local achievementDef = AchievementMgr:getAchievementDef(achievementId); 
	if achievementDef == nil then return; end

	for i=1, 2 do
		local rewardIcon 	= getglobal("AchievementDecsReward" .. i);
		local numFont 		= getglobal("AchievementDecsRewardNum" .. i);
		local rewardItemBtn	= getglobal("AchievementDecsRewardItemBtn"..i);
		if achievementDef.RewardID[i-1] > 0 then
			if achievementDef.RewardType[i-1] == 0 then
				SetItemIcon(rewardIcon, achievementDef.RewardID[i-1]);
				rewardItemBtn:SetClientUserData(0, achievementDef.RewardID[i-1]);	--用来标记奖励物品的itemID;
			elseif achievementDef.RewardType[i-1] == 1 then
				rewardIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
				rewardIcon:SetTexUV("icon_xingxing.png");
				rewardItemBtn:SetClientUserData(0, -1);	--用来标记星星;
			elseif achievementDef.RewardType[i-1] == 2 then
				rewardIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
				rewardIcon:SetTexUV("icon_coin");
				rewardItemBtn:SetClientUserData(0, -2);	--用来标记迷你币;
			end
			numFont:SetText("×"..achievementDef.RewardNum[i-1]);
		else
			rewardIcon:SetTextureHuires(ClientMgr:getNullItemIcon());
			numFont:SetText("");
			rewardItemBtn:SetClientUserData(0, 0);
		end
	end
	
	local btn 	= getglobal("AchievementDecsRewardBtn");
	local btnNormal = getglobal("AchievementDecsRewardBtnNormal");
	local btnName = getglobal("AchievementDecsRewardBtnName");

	local btnAward4 = getglobal("AchievementDecsRewardBtnAward4");
	btnAward4:Hide();
	local state = AchievementMgr:getAchievementRewardState(achievementId);
	if state == REWARD_UNRECEIVE then
		btn:Disable();
		btnNormal:SetGray(true);
	--	btnName:SetTexUV(802, 992, 120, 30);
	--	btnName:SetSize(135, 34);
	elseif state == REWARD_CAN_RECEIVE then
		btn:Enable();
		btnNormal:SetGray(false);
		btnName:SetTextColor(55,54,51)
	--	btnName:SetTexUV(802, 992, 120, 30);
	--	btnName:SetSize(135, 34);
		local btnAward4 = getglobal("AchievementDecsRewardBtnAward4");
		btnAward4:SetUVAnimation(100, true);		
	elseif state == REWARD_RECEIVED then
		btn:Disable();
		btnNormal:SetGray(true);
	--	btnName:SetTexUV(933, 992, 89, 30);
	--	btnName:SetSize(100, 34);
	end

	if AchievementFrameType == 0 and achievementDef.Type == 1 then	--or 他人地图存档 --如果是帐号成就，类型为普通的成就 不可领取奖励
		btn:Disable();
		btnNormal:SetGray(true);
		local btnAward4 = getglobal("AchievementDecsRewardBtnAward4");
		btnAward4:Hide();
	end
end

function AchievementDecsRewardItemBtn_Onclick()
	local itemId = this:GetClientUserData(0);
	if itemId > 0 and DefMgr:getItemDef(itemId) then
		local itemDef = DefMgr:getItemDef(itemId);
		UpdateTipsFrame(itemDef.Name, 0);	
	elseif itemId == -1 then
		UpdateTipsFrame(GetS(73), 0);
	elseif itemId == -2 then 
		UpdateTipsFrame(GetS(74), 0);
	end
end

--追踪标记
function UpdateAchievementTrackTag()
	local AchievementDecsTrackBtnTrackTag = getglobal("AchievementDecsTrackBtnTrackTag");
	if AchievementFrameType == 0 then -- or 他人地图存档				--帐号成就不允许追踪
		AchievementDecsTrackBtnTrackTag:Hide();
		return
	end
	if AchievementMgr:getCurTrackID() == CurChooseAchievementId then
		AchievementDecsTrackBtnTrackTag:Show();
	else
		AchievementDecsTrackBtnTrackTag:Hide();
	end
end

--追踪
function AchievementDecsTrackBtn_OnClick()
	--[[
		if 他人地图存档 then
			return;
		end
	]]
	if  AchievementMgr:getAchievementState(CurChooseAchievementId) == ACTIVATE_UNCOMPLETE and AchievementFrameType == 1 then	--存档成就才可以点击追踪
		local achievementDecsTrackBtnTrackTag = getglobal("AchievementDecsTrackBtnTrackTag");
		if achievementDecsTrackBtnTrackTag:IsShown() then
			achievementDecsTrackBtnTrackTag:Hide();
			AchievementMgr:setCurTrackID(0);
			IsOpenTrack = false;
		else
			achievementDecsTrackBtnTrackTag:Show();
			AchievementMgr:setCurTrackID(CurChooseAchievementId);
			IsOpenTrack = true;
		end
		UpdateAchievementEye();
		UpdateTaskTrackFrame();
	end
end

function UpdateTrackInfo()
	if AchievementFrameType == 0 then	--or 他人地图存档	--帐号成就不更新追踪面板
		return;
	end
	if  AchievementMgr:getAchievementState(AchievementMgr:getCurTrackID()) == ACTIVATE_UNCOMPLETE then
		local achievementDef = AchievementMgr:getAchievementDef(AchievementMgr:getCurTrackID());
		if achievementDef == nil then
			AchievementMgr:setCurTrackID(0);
		else
			local num = achievementDef.GoalNum;
			local arryNum = AchievementMgr:getAchievementArryNum(achievementDef.ID);
			if arryNum >= num then	
				local achievementDecsTrackBtnTrackTag = getglobal("AchievementDecsTrackBtnTrackTag"); 
				achievementDecsTrackBtnTrackTag:Hide();	
				if IsOpenTrack then	
					AchievementMgr:setCurTrackID(GetCurMainTaskId());	
				else
					AchievementMgr:setCurTrackID(0);
				end
				
				-- 1111埋点
				local worldDesc = AccountManager:getCurWorldDesc()
				if worldDesc then 
					local since_create = AccountManager:get_time_since_create() or 0
					local playType = "0" --1.当天新增玩家、0.老玩家
					if since_create < 86400 then
						playType = "1"
					end
					local mapid = 0
					if worldDesc.worldid then
						mapid = worldDesc.worldid
					end
					local fromowid = 0
					if worldDesc.fromowid and worldDesc.fromowid > 0 then 
						fromowid = worldDesc.fromowid
					end
					local isOwnMap = 0--是否自己的地图 （1自己的地图 0别人的地图）
					if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then
						if worldDesc.realowneruin == AccountManager:getUin() then
							isOwnMap = 1
						end 
					end
					if isOwnMap == 1 and worldDesc.open > 0 and fromowid == 0 then
						fromowid = mapid
					end
					statisticsGameEventNew(1111,achievementDef.ID,achievementDef.Group,mapid,fromowid,playType,isOwnMap)
				end 
			end			
		end	
	end
	UpdateAchievementEye();
	UpdateTaskTrackFrame();
end

function hasFinishAchievement()
	for i=1, #(t_achievementLabelBtnInfo) do
		if i > 1 then			--新手类型的暂时没有
			local rewardTag = getglobal(t_achievementLabelBtnInfo[i].name.."RewardTag"); 
			if t_achievementLabelBtnInfo[i].rewardNum > 0 then
				return true;
			end
		end
	end

	return false;
end

--领取奖励
function AchievementDecsRewardBtn_OnClick()
	local achievementDef = AchievementMgr:getAchievementDef(CurChooseAchievementId);   --DefMgr:getAchievementDef(CurChooseAchievementId);
	if achievementDef ~= nil then
		for i=1, 2 do
			local type	= achievementDef.RewardType[i-1];
			local itemId 	= achievementDef.RewardID[i-1];
			local num 	= achievementDef.RewardNum[i-1]
			if type == 0 then
				if itemId > 0 and CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame() then
					-- ClientMgr:testForLogcat(' CurMainPlayer:gainItems AchievementDecsRewardBtn_OnClick');
					CurMainPlayer:gainItems(itemId, num);
				end
			else
				if type == 1 then
					local exp = num * EXP_STAR_RATIO;
					if  MainPlayerAttrib and ClientCurGame and ClientCurGame:isInGame() then
						MainPlayerAttrib:addExp(exp);
					end 
				elseif type == 2 then

				end
			end
		end
		
		AchievementMgr:setAchievementState(CurChooseAchievementId, 3);	
		AchievementMgr:setAchievementRewardState(CurChooseAchievementId, 2);
		t_achievementLabelBtnInfo[CurAchievementGroup].rewardNum = t_achievementLabelBtnInfo[CurAchievementGroup].rewardNum - 1;
		UpdateAchievementInfo();
		UpdateAchievementDescShow(CurChooseAchievementId);	
		UpdateTrackInfo();
		UpdateRewardTag();
		UpdateAchievementPoint();
	
		local playAchievementBtnRewardTag = getglobal("PlayAchievementBtnRewardTag"); 
		if hasFinishAchievement() then
			playAchievementBtnRewardTag:Show();
		else
			playAchievementBtnRewardTag:Hide();
		end

		local btnName = GetCurSelectAchievementBtn();
		if btnName ~= nil then
			local btnAward2  = getglobal(btnName.."Award2");
			btnAward2:SetUVAnimation(100, false);

			local btnAward3 = getglobal("AchievementDecsRewardBtnAward3");
			btnAward3:SetUVAnimation(100, false);
			local btnAward4 = getglobal("AchievementDecsRewardBtnAward4");
			btnAward4:Hide(); 
		end

		ClientMgr:playSound2D("sounds/ui/info/achievement_complete.ogg", 1);

		StatisticsTools:gameEvent("AchievementTakeReward", "AchievementID", CurChooseAchievementId);
		if CurChooseAchievementId == 1010	then
			TamedAnimal_RequestReview = 1;
		elseif CurChooseAchievementId == 1012	then
			TamedAnimal_RequestReview = 2;
		end
	end
end

function GetCurSelectAchievementBtn()
	local t_info = GetCurTypeAchievemntTable();
	for i=1,ACHIEVEMENT_NUM_MAX do
		if i < #(t_info) then
			local btn 	= getglobal("AchievementBtn"..i);
			if btn:GetClientUserData(0) == CurChooseAchievementId then
				return btn:GetName();
			end
		end
	end
	return nil;
end

function AchievementFrameArrow_OnLoad()
	this:setUpdateTime(0.05);
end

--更新箭头
local changeSpeed = 2;
local changeOffset = changeSpeed
local curOffset = 0;
function AchievementFrameArrow_OnUpdate()
	curOffset = curOffset + changeOffset;
	if curOffset > 15 then
		curOffset = 15;
		changeOffset = -changeSpeed*0.5;
	elseif curOffset <= 0 then
		curOffset = 0;
		changeOffset = changeSpeed;
	end

	local achievementIconInfo = getglobal("AchievementIconInfo");
	local achievementFrameArrowTop = getglobal("AchievementFrameArrowTop");
	if achievementIconInfo:getCanMoveTopDistance() > 0 then
		achievementFrameArrowTop:Show();
	else
		achievementFrameArrowTop:Hide();
	end
	
	local achievementFrameArrowLeft = getglobal("AchievementFrameArrowLeft");
	if achievementIconInfo:getCanMoveLeftDistance() > 0 then
		achievementFrameArrowLeft:Show();
	else
		achievementFrameArrowLeft:Hide();
	end

	local achievementFrameArrowBottom = getglobal("AchievementFrameArrowBottom");
	if achievementIconInfo:getCanMoveBottomDistance() > 0 then
		achievementFrameArrowBottom:Show();
	else
		achievementFrameArrowBottom:Hide();
	end

	local achievementFrameArrowRight = getglobal("AchievementFrameArrowRight");
	if achievementIconInfo:getCanMoveRightDistance() > 0 then
		achievementFrameArrowRight:Show();
	else
		achievementFrameArrowRight:Hide();
	end

	if achievementFrameArrowTop:IsShown() then			
		achievementFrameArrowTop:SetPoint("bottom", "AchievementFrameIconBox", "top", 0, 20-curOffset);
	end
	if achievementFrameArrowLeft:IsShown() then			
		achievementFrameArrowLeft:SetPoint("right", "AchievementFrameIconBox", "left",20-curOffset, 0);
	end
	if achievementFrameArrowBottom:IsShown() then			
		achievementFrameArrowBottom:SetPoint("bottom", "AchievementFrameIconBox", "bottom", 0, 10+curOffset);
	end
	if achievementFrameArrowRight:IsShown() then			
		achievementFrameArrowRight:SetPoint("right", "AchievementFrameIconBox", "right", 10+curOffset, 0);
	end
end
