--声明
local SelectTeamCtrl = Class("SelectTeamCtrl",ClassList["UIBaseCtrl"])

--创建
function SelectTeamCtrl:Create(param)
	return ClassList["SelectTeamCtrl"].new(param)
end

--初始化
function SelectTeamCtrl:Init(param)
	self.define.defaultColor = {
		{ r = 255, g = 87, b = 69 },
		{ r = 69, g = 139, b = 225 },
		{ r = 47, g = 193, b = 43 },
		{ r = 243, g = 183, b = 1 },
		{ r = 243, g = 137, b = 1 },
		{ r = 223, g = 99, b = 255 },
	};
end

function SelectTeamCtrl:Refresh()
	if IsInHomeLandMap and IsInHomeLandMap() then
		getglobal("ArchiveGradeBtn"):Hide();
	else
		-- getglobal("ArchiveGradeBtn"):Hide();
	end
	self.model:InitTeamData();

	local teamdatas = self.model:AllTeamData()
	self.view:ResetTeam(teamdatas);
end

function SelectTeamCtrl:TimeUpdate(sec)
	self.view:SetTime(sec);
	--超时自动随机选队伍
	if sec <= 0 then self:RandomBtnClick() end
	self:UpdateTeamPlayerNum()
end

function SelectTeamCtrl:UpdateTeamPlayerNum()
	local data = self.model:AllTeamData();
	local mgr = WorldMgr:getBaseSettingManager();
	for index, value in ipairs(data) do
		local teamId = value.teamId
		local teamMaxNum = value.playerNum
		local teamNum = ClientCurGame and ClientCurGame:requireArrayOfPlayers(teamId) or 0 
		self.view:SetTeamChoiceNum(index,teamNum,teamMaxNum)
	end
end

function SelectTeamCtrl:DoCloseFrame()
	local makermgr = WorldMgr:getGameMakerManager();
	if makermgr then --开始老逻辑
		makermgr:setHadShowSelTeamFrame(true);
		makermgr:setCustomGameStage(CGAME_STAGE_PREPARE);
		if CurWorld:isGameMakerRunMode() then
			if AccountManager:getMultiPlayer() ~= 0 then --开始游戏前
				getglobal("BattlePrepareFrame"):Show();
			elseif IsShowBattleBtn() then
				getglobal("BattleBtn"):Show();
				SetBattleBtn();
			end
		end
		makermgr:doGamePreStart();
	end

	ShowGameTips(GetS(34245)); -- 刷新界面
	GetInst("UIManager"):Close(self.define.uiName);
end

function SelectTeamCtrl:RandomBtnClick()
	if not CurMainPlayer or not ClientCurGame then return end

	local setmgr = WorldMgr:getBaseSettingManager();
	if not setmgr then return end

	-- 随机选择队伍
	local randTeam = setmgr:getRandomTeam()
	local uin = CurMainPlayer:getUin()
	CurMainPlayer:setTeam(randTeam)
	
	if not ClientCurGame:isHost(uin) then
		ClientCurGame:RentChangePlayerTeam(uin, randTeam)
	else
		self:GotoTeamPos(randTeam)
	end
	self:DoCloseFrame() --刷新界面
end

function SelectTeamCtrl:TeamBtnClick()
	if not CurMainPlayer or not ClientCurGame then return end

	local id = this:GetClientID();
	local data = self.model:GetTeamData(id);
	if not data then return end

	local setmgr = WorldMgr:getBaseSettingManager();
	if not setmgr then return end

	--当前队伍人数已超
	if not setmgr:canAddTeam(data.teamId) then
		ShowGameTips(GetS(34246));
	else
		local uin = CurMainPlayer:getUin()
		CurMainPlayer:setTeam(data.teamId)
		if not ClientCurGame:isHost(uin) then
			ClientCurGame:RentChangePlayerTeam(uin, data.teamId)
		else
			self:GotoTeamPos(data.teamId)
		end
		self:DoCloseFrame() --刷新界面
	end
end

--前往队伍位置
function SelectTeamCtrl:GotoTeamPos(teamId)
	if not CurMainPlayer or not ClientCurGame then return end
	if not teamId or teamId < 0 then return end 
	CurMainPlayer:GotoTeamPos(teamId)
end

--启动
function SelectTeamCtrl:Start()
	self:RegisterEvent("GE_CUSTOMGAME_STAGE")
end

function SelectTeamCtrl:HandleEvent()
	if arg1 == "GE_CUSTOMGAME_STAGE" then
		local ge = GameEventQue:getCurEvent();
		local stage = ge.body.cgstage.stage;
		if stage == CGAME_STAGE_END then
			GetInst("UIManager"):Close(self.define.uiName);
		end
	end
end
