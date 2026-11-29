local PreviewStateModel = {
    GuideIndex = 0,
}
_G.PreviewStateModel = PreviewStateModel;

--[==[
    分发
    Created on 2020-10-27 at 10:22:59
]==]
function PreviewStateModel:onPreviewFinish()
    -- print(debug.traceback());
    self.data.body:stopAllAnim()
end

function PreviewStateModel:startPlayingPreviewData()
    self.data.body:playAnimBySeqId(self.define.RECORDING_SEQUENCE_ID)
end

function PreviewStateModel:getGuideSettingKeyName()
    return "PreviewGuideBoolean"
end

function PreviewStateModel:getMaxGuidancePage()
    return self.define.MAX_PREVIEW_GUIDANCE_PAGE
end