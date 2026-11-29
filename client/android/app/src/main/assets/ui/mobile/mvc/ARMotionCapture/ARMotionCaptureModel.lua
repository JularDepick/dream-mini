--声明
local ARMotionCaptureModel = Class("ARMotionCaptureModel",ClassList["UIBaseModel"])

--创建
function ARMotionCaptureModel:Create(param)
	return ClassList["ARMotionCaptureModel"].new(param)
end

--初始化
function ARMotionCaptureModel:Init()
	self:ResetModelData()
	self.data.curAnimTypeIndex = self.define.animTypeDefault;
end

--重置数据
function ARMotionCaptureModel:ResetModelData()
	local data = self.data
	data.RecordTime = 0                          --录制时长
	data.PauseTime = 0                           --暂停时间点
	data.body = nil							  	 --ActorBody
	data.SkinInfo = nil                          --支持AR互动的皮肤列表
	data.SkinID = 0                              --当前选中的皮肤
    -- 标记是否捕捉到人物动作
	data.somebody = false
	data.underGuidance = false
	data.loadGuideMotion = false

	-- 统计相机拉起时间
	data.CaptureStartTime = nil

	self:loadSkinSelections()
end

--[==[
	加载AR皮肤数据
	Created on 2020-12-31 at 17:16:09
]==]
function ARMotionCaptureModel:loadSkinSelections()
	local env = ClientMgr:getGameData("game_env");
	local apiId = ClientMgr:getApiId();
	local env1Test = env == 1 or apiId == 999
	-- 加载装扮中已经拥有的皮肤
	local count = DefMgr:getRoleSkinNum()
	local curCount, skinCount = 0, 0  -- 记录已经拥有的皮肤
	if self.data.SkinInfo == nil then
		self.data.SkinInfo = {}
	end
	for i = 1, count do
		local def = DefMgr:getRoleSkinByIndex(i - 1)
		if def and (env1Test or (def.Arbody and def.Arbody == 1)) then  -- 是否支持AR
			local skinTime = AccountManager:getAccountData():getSkinTime(def.ID)
			if env1Test or skinTime ~= 0 then  -- 是否为已拥有状态
				if skinCount % 5 == 0 then
					curCount = curCount + 1
					skinCount = 1
				end
				if self.data.SkinInfo[curCount] == nil then 
					self.data.SkinInfo[curCount] = {}
				end

				self.data.SkinInfo[curCount][skinCount] = {
					img = string.format("ui/roleicons/%d.png", def.Head),
					headId = def.Head,
					skinId = def.ID,
					skinType = 2
				}
				skinCount = skinCount + 1
			end
		end
	end
end

--获取支持AR互动的皮肤数量
function ARMotionCaptureModel:GetSkinCount()
	return #self.data.SkinInfo
end

--根据index获取支持AR互动的皮肤
function ARMotionCaptureModel:GetSkinByIndex(index)
	return self.data.SkinInfo[index]
end

function ARMotionCaptureModel:SetRecordTime(t)
	self.data.RecordTime = t
end

function ARMotionCaptureModel:GetRecordTime()
	return self.data.RecordTime
end

function ARMotionCaptureModel:SetPauseTime(t)
	self.data.PauseTime = t
end

function ARMotionCaptureModel:GetPauseTime()
	return self.data.PauseTime
end

function ARMotionCaptureModel:setActorBody(actorBody)
	self.data.body = actorBody
end

function ARMotionCaptureModel:getActorBody()
	return self.data.body
end

function ARMotionCaptureModel:SetCurSkinID(skinId)
	if self.data.SkinID == skinId then
		self.data.SkinID = 0
	else
		self.data.SkinID = skinId
	end
end

function ARMotionCaptureModel:GetCurSkinID()
	return self.data.SkinID
end

function ARMotionCaptureModel:isUnderGuidance()
	return self.data.underGuidance;
end

--[==[
	两个状态使用单独的变量
	Created on 2020-12-03 at 18:27:21
]==]
function ARMotionCaptureModel:getGuideIndex()
	return self.GuideIndex
end

function ARMotionCaptureModel:setAnimTypeIndex(index)
	self.data.curAnimTypeIndex = index or self.define.animTypeDefault
end

function ARMotionCaptureModel:getAnimTypeIndex()
	return self.data.curAnimTypeIndex
end

--相机拉起时长埋点上报
function ARMotionCaptureModel:statisticsCaptureTime()
    local startTime = self.data.CaptureStartTime
    if startTime then
        local t = os.time() - startTime
        statisticsGameEventNew(50012, t)
        self.data.CaptureStartTime = nil
    end
end

function ARMotionCaptureModel:onDelayCaptureSwitch()
    --状态切换，并保存至本地data数据中
	local delay = getkv("DelayCaptureState") or false
	delay = not delay
	setkv("DelayCaptureState", delay)
	return delay
end

------------------------------------- 引导界面-----------------------------------------
function ARMotionCaptureModel:onGuideNext()
	local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
	local szKeyName = self:getGuideSettingKeyName()
	-- print("ARMotionCaptureModel:onGuideNext(): szKeyName = " + szKeyName);
	local needGuidance
	-- print("ARMotionCaptureModel:onGuideNext(): underGuidance = " + self.data.underGuidance);
	if self.data.underGuidance then
		needGuidance = true
	else
		needGuidance = getkv(szKeyName);
		-- print("ARMotionCaptureModel:onGuideNext(): needGuidance = " + needGuidance);
		needGuidance = needGuidance == nil and true or needGuidance;
	end

	if not needGuidance then
		setkv(szKeyName, false);
		self.data.underGuidance = false;
		return false
	end
	local guideIndex = self.GuideIndex
	guideIndex = guideIndex + 1
	-- print("ARMotionCaptureModel:onGuideNext(): guideIndex = " + guideIndex);

	if guideIndex == 1 and not self.data.loadGuideMotion then
		self.data.loadGuideMotion = true
		AbsAREngine:loadCustomMotion(self.define.TEST_CUSTOM_MOTION_FILE_PATH, self.define.TEST_CUSTOM_MOTION_UIN);
	end

	local maxGuidancePage = self:getMaxGuidancePage();
	-- print("ARMotionCaptureModel:onGuideNext(): maxGuidancePage = " + maxGuidancePage);
	if guideIndex > maxGuidancePage then
		setkv(szKeyName, false);
		self.data.underGuidance = false;
		return false
	end
	self.GuideIndex = guideIndex;
	self.data.underGuidance = true;
	return true
end

function ARMotionCaptureModel:onGuidanceSkip()
	local szKeyName = self:getGuideSettingKeyName()
	setkv(szKeyName, false);
	self.data.underGuidance = false;
end
----------------------------------------------------------------状态模式接口----------------------------------------------------------------
function ARMotionCaptureModel:Refresh()
end

function ARMotionCaptureModel:isPlayingPreview()
	return false
end

function ARMotionCaptureModel:isSomebodyThere()
	return false
end

function ARMotionCaptureModel:onBodyCapture()
end

function ARMotionCaptureModel:onBodyLost()
end

function ARMotionCaptureModel:onRecordFinish()
end

function ARMotionCaptureModel:onPreviewFinish()
end

function ARMotionCaptureModel:startRecording()
end

function ARMotionCaptureModel:startPlayingPreviewData()
end