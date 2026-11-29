--声明
local HomeLandLoadingCtrl = Class("HomeLandLoadingCtrl",ClassList["UIBaseCtrl"])

--创建
function HomeLandLoadingCtrl:Create(param)
	return ClassList["HomeLandLoadingCtrl"].new(param)
end

--初始化
function HomeLandLoadingCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.startValue = 0.05
end

--启动
function HomeLandLoadingCtrl:Start()
	print("第一次打开界面需要处理的工作")
	self.startValue = 0.05
end

--刷新
function HomeLandLoadingCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	self.startValue = 0.05
	self.tickStart = getServerTime()
	self.view:Refresh()
	if EnterHomeLandInfo.step == HomeLandInterativeStep.DOWNLOAD_MAP then
		self.view:ShowProgress(true)
		local value = self.startValue
		self.view:SetProgressValue(value)
		local strProgress = string.format("%d%%", math.ceil(100*value))
		self.view:SetTips(GetS(16224) .. "....." .. strProgress)
	elseif EnterHomeLandInfo.step == HomeLandInterativeStep.UPLOAD_MAP then
		self.view:ShowProgress(true)
		local value = self.startValue
		self.view:SetProgressValue(value)
		local strProgress = string.format("%d%%", math.ceil(100*value))
		self.view:SetTips(GetS(16260) .. "....." .. strProgress)
	else
		self.view:ShowProgress(false)
		self.view:SetTips(GetLoadingRandomTip())
	end
end

--重置
function HomeLandLoadingCtrl:Reset()
	--将选择的页签重置
end 

--消息处理
function HomeLandLoadingCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击取消等待按钮
function HomeLandLoadingCtrl:CancelBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	EnterHomeLandInfo.step = HomeLandInterativeStep.DONE --打断已有流程
	if IsInHomeLandMap() then
		--
	elseif not IsMiniLobbyShown() then
		ShowMiniLobby()		
	end
end

--帧刷新
function HomeLandLoadingCtrl:Update()
	if not self.view.root:IsShown() then
		return
	end
	-- 等待chunk初始化完成
	if EnterHomeLandInfo and EnterHomeLandInfo.step == HomeLandInterativeStep.WAIT_FOR_CHUNK_INIT 
		and CurWorld and CurWorld:isGameMakerMode() and IsHomeLandChunkInitFinish() then

		local owid = CurWorld:getOWID()
		local specialId = SpecialHomeLandWorldID()
		if owid ~= tonumber(specialId) then
			-- 自己的家园地图，首次进入就要走联机
			EnterHomeLandInfo = {step = HomeLandInterativeStep.RELOAD_OWN_HOME_LAND}
			threadpool:delay(1,function ()
				ChangeGameModeBtn_OnClick() --首次进入转换玩法模式
				ExitHomeLandAndTurnToNextOperate()
			end)
		else
			EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
			threadpool:delay(1,function ()
				HideHomeLandLoading()
				ChangeGameModeBtn_OnClick() --首次进入转换玩法模式
			end)
		end
		return 
	end

	self.view:Update()
	self.startValue = math.min(0.99, self.startValue + 0.05)
	local timeNow = getServerTime()
	local passTime = (timeNow - self.tickStart)
	if 15 <= passTime then
		self:CancelBtnClicked()
		ShowGameTips(GetS(37), 3)
		return --15秒后，直接退出等待
	end

	if EnterHomeLandInfo.step == HomeLandInterativeStep.DOWNLOAD_MAP then
		local value = 0
		-- local worldDesc = AccountManager:findWorldDesc(EnterHomeLandInfo.owid)
		-- if worldDesc then
		-- 	value = worldDesc.OpenPushProcess or 0
		-- end
		--假进度
		value = self.startValue
		self.view:SetProgressValue(value)
		local strProgress = string.format("%d%%", math.ceil(100*value))
		self.view:SetTips( GetS(16224) .. "....." .. strProgress)
	elseif EnterHomeLandInfo.step == HomeLandInterativeStep.UPLOAD_MAP then
		local value = 0
		-- local worldDesc = AccountManager:findWorldDesc(EnterHomeLandInfo.owid)
		-- if worldDesc then
		-- 	value = worldDesc.OpenPushProcess or 0
		-- end
		--假进度
		value = self.startValue
		self.view:SetProgressValue(value)
		local strProgress = string.format("%d%%", math.ceil(100*value))
		self.view:SetTips(GetS(16260) .. "....." .. strProgress)
	end
end