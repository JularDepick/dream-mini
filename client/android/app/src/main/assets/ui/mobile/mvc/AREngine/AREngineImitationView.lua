--[==[
    皮肤出场动画模仿的选择界面
    Created on 2020-10-27 at 10:23:37
]==]
local AREngineImitationView = {

}
_G.AREngineImitationView = AREngineImitationView;

ClassesCache:insertSuperClass(AREngineImitationView, AbsAREngineModelTestingView)

function AREngineImitationView:show()
    self:superShow();
    getglobal("ARTestFrameAvatarBtn"):Hide();
end

function AREngineImitationView:hide()
    getglobal("ARTestFrameAvatarBtn"):Show();
    self:getRootFrame():Hide();
end

function AREngineImitationView:firstTimeToShow()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("firstTimeToShowSkinChoicesFrame(): ");
    local DefMgr = _G.DefMgr
    local getglobal = getglobal
    local nSkinCount = DefMgr:getRoleSkinNum();
    if nSkinCount <= 0 then return end
    UIFrameMgr:CreateFrameList(
        "Button",
        "ARTestFrameAppearanceImitatedSkinChoicesFrameSkinBtn",
        "TemplateARAppearanceImitatedSkinBtn",
        "ARTestFrameAppearanceImitatedSkinChoicesFrame",
        nSkinCount
    );

    for i=1, nSkinCount do
        local udSkinDef = DefMgr:getRoleSkinByIndex(i-1)
        local uiModelBtn = getglobal("ARTestFrameAppearanceImitatedSkinChoicesFrameSkinBtn" .. i)
        if udSkinDef and uiModelBtn then
            uiModelBtn:SetText(udSkinDef.Name);
            uiModelBtn:SetClientID(udSkinDef.ID);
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
        :setRelativeTo("ARTestFrameAppearanceImitatedSkinChoicesFrame")
        :setRelativePoint("topright")
        :addRegularUIFromTo("ARTestFrameAppearanceImitatedSkinChoicesFrameSkinBtn", 1, 3)
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addRegularUIFromTo("ARTestFrameAppearanceImitatedSkinChoicesFrameSkinBtn", 4, 6)
        :addIrregularUI("ARTestFrameAppearanceImitatedSkinChooseBtn")
        :addRegularUIFromTo("ARTestFrameAppearanceImitatedSkinChoicesFrameSkinBtn", 7, nSkinCount)
end