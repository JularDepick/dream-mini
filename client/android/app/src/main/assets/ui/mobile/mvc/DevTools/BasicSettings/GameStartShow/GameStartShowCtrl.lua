--声明
local GameStartShowCtrl = Class("GameStartShowCtrl",ClassList["UIBaseCtrl"])

--创建
function GameStartShowCtrl:Create(param)
	return ClassList["GameStartShowCtrl"].new(param)
end

--初始化
function GameStartShowCtrl:Init(param)
	self.define.totalPage = 10;
end

--获取地图数据
function GameStartShowCtrl:Refresh()
	self.model:InitMapData();
	self.model:SetCurrPage(1);

	local total = self.model:GetPageSize()
	self:ShowPage(self.model:CurPage(), total);
end

--关闭按钮
function GameStartShowCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	local makermgr = WorldMgr:getGameMakerManager();
	local settermgr = WorldMgr:getBaseSettingManager();
	if not makermgr or not settermgr then return end
	makermgr:setHadShowIntroFrame(true);

	local assginMode = settermgr:getTeamAssignMode()
	if assginMode == TEAM_ASSIGN_BYFREE then --自由选择
		if settermgr:getNeedShowSelTeamFrame() then
			makermgr:setCustomGameStage(CGAME_STAGE_SELECTTEAM);
			return;
		else --单个队伍直接设置
			if CurMainPlayer then
				local teamId = settermgr:getRandomTeam()
				local uin = CurMainPlayer:getUin()
				CurMainPlayer:setTeam(teamId)
				
				if not ClientCurGame:isHost(uin) then
					ClientCurGame:RentChangePlayerTeam(uin, teamId)
				else
					CurMainPlayer:GotoTeamPos(teamId)
				end
			end
		end
	end
	
	-- 开始游戏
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

function GameStartShowCtrl:ShowPage(page, total)
	local introdata = self.model:GetIntroData(page)
	if not introdata then return end

	self.model:SetCurrPage(page);
	self.view:SetPage(page, total);
	
	self.view:Reset(page, introdata);
end

function GameStartShowCtrl:LeftArrowClick()
	local prevPage = self.model:GetPrevPage()
	if prevPage ~= 0 then
		self:ShowPage(prevPage);
	end
end

function GameStartShowCtrl:RightArrowClick()
	local nextPage = self.model:GetNextPage()
	if nextPage ~= 0 then
		self:ShowPage(nextPage);
	end
end

--启动
function GameStartShowCtrl:Start()
	self:RegisterEvent("GE_CUSTOMGAME_STAGE")
end

function GameStartShowCtrl:HandleEvent()
	if arg1 == "GE_CUSTOMGAME_STAGE" then
		local ge = GameEventQue:getCurEvent();
		local stage = ge.body.cgstage.stage;
		if stage == CGAME_STAGE_END then
			GetInst("UIManager"):Close(self.define.uiName);
		end
	end
end