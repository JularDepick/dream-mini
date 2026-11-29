local AREngineSkinView = {
	bgDefaultPath = "ui/mobile/texture2/bigtex/dtxx_beijingtu.png",
	bgConfigPath = "ui/mobile/texture2/bigtex/%s.png",
}
_G.AREngineSkinView = AREngineSkinView;

ClassesCache:insertSuperClass(AREngineSkinView, AbsAREngineModelTestingView)

function AREngineSkinView:setActingSkinModel(nModelID)
    local udActorBody = AbsAREngine:getSkinActorBody(nModelID);
    self:attachUIModelView("ARTestFrameModelView", udActorBody);
    -- udActorBody:addAnimModel(3);

    if ClientMgr:isPC() then
        local skinDef = DefMgr:getRoleSkinDef(nModelID)
        local bgPath = self.bgDefaultPath
        if skinDef then
            if skinDef.BackgroundPic ~= "" then
                bgPath = string.format(self.bgConfigPath,skinDef.BackgroundPic)
            end
        end
        -- getglobal("ARTestFrameBkg"):SetTexture(bgPath)
        -- getglobal("ARTestFrameBkg"):SetColor(255, 255, 255, 255)
    end
end

function AREngineSkinView:firstTimeToShow()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("firstTimeToShowSkinChoicesFrame(): ");
    local DefMgr = _G.DefMgr
    local getglobal = getglobal
    local nSkinCount = DefMgr:getRoleSkinNum();
    if nSkinCount <= 0 then return end
    UIFrameMgr:CreateFrameList(
        "Button",
        "ARTestFrameSkinChoicesFrameSkinBtn",
        "TemplateARSkinBtn",
        self.m_szUIRootFrameName,
        nSkinCount
    );

    for i=1, nSkinCount do
        local udSkinDef = DefMgr:getRoleSkinByIndex(i-1)
        local uiModelBtn = getglobal("ARTestFrameSkinChoicesFrameSkinBtn" .. i)
        if udSkinDef and uiModelBtn then
            uiModelBtn:SetText(udSkinDef.Name);
            uiModelBtn:SetClientID(udSkinDef.ID);
            if ClientMgr:isPC() then
                local udActorBody = AbsAREngine:getSkinActorBody(udSkinDef.ID);
            end
        end
    end

    self.m_clsLayoutManager = LayoutManagerFactory:newRelativeOffsetGridLayoutManager()
        :setOffsetX(0)
        :setOffsetY(0)
        :setMarginX(-4)
        :setMarginY(4)
        :setFromRightToLeft()
        :setVertical()
        :setPoint("topright")
        :setRelativeTo(self.m_szUIRootFrameName)
        :setRelativePoint("topright")
        :addIrregularUI("ARTestFrameAvatarBtn")
        :addIrregularUI("ARTestFrameSkinChooseBtn")
        :addRegularUIFromTo("ARTestFrameSkinChoicesFrameSkinBtn", 1, 1)
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addRegularUIFromTo("ARTestFrameSkinChoicesFrameSkinBtn", 2, nSkinCount)
end