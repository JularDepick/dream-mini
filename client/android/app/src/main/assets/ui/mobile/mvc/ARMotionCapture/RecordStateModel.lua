local RecordStateModel = {
    GuideIndex = 0,
	-- 从1开始
	GuideMotionIndex = 1,
}
_G.RecordStateModel = RecordStateModel;

function RecordStateModel:Refresh()
    local data = self.data
    -- 新舞动拉起相机拍摄动作埋点上报
    statisticsGameEventNew(50011)
    if data.body then
        data.body:stopAllAnim();
    end
    --统计相机拉起时间
    data.CaptureStartTime = os.time()
end

function RecordStateModel:isSomebodyThere()
	return self.data.somebody;
end

function RecordStateModel:onBodyCapture()
    self.data.somebody = true;
end

function RecordStateModel:onBodyLost()
    self.data.somebody = false;
end

function RecordStateModel:getGuideSettingKeyName()
    return "RecordGuideBoolean"
end

function RecordStateModel:getMaxGuidancePage()
    return self.define.MAX_RECORD_GUIDANCE_PAGE;
end

function RecordStateModel:getGuideMotionIndex()
	-- return self.define.GUIDE_MOTION_KEYFRAME_TO_PIC_INDEX[self.GuideMotionIndex or 1];
	return self.GuideMotionIndex;
end

function RecordStateModel:incrementGuideMotionIndex()
	local index = self.GuideMotionIndex
    index = index + 1
	if index > self.define.MAX_GUIDE_MOTION_KEYFRAME then
		index = 1
    end
	self.GuideMotionIndex = index
end