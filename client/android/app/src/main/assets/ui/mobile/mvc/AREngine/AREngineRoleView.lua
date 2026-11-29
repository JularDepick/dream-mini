--[==[
    角色选择页面
    Created on 2020-10-27 at 10:23:15
]==]
local AREngineRoleView = {

}
_G.AREngineRoleView = AREngineRoleView;

ClassesCache:insertSuperClass(AREngineRoleView, AbsAREngineModelTestingView)

function AREngineRoleView:setActingRoleModel(nRoleId)
    local udActorBody = AbsAREngine:getRoleActorBody(nRoleId);
    self:attachUIModelView("ARTestFrameModelView", udActorBody);
    -- udActorBody:addAnimModel(3);
end

function AREngineRoleView:firstTimeToShow()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("firstTimeToShowSkinChoicesFrame(): ");
    local DefMgr = _G.DefMgr
    local getglobal = getglobal
    local roleIdList = { 1, 2, 8, 7, 6, 4, 9, 10, 5, 3 };
    local nRoleCount = #roleIdList;
    -- local nRoleCount = DefMgr:getRoleDefNum();
    if nRoleCount <= 0 then return end
    UIFrameMgr:CreateFrameList(
        "Button",
        "ARTestFrameRoleChoicesFrameRoleBtn",
        "TemplateARRoleBtn",
        self.m_szUIRootFrameName,
        nRoleCount
    );

    for i=1, nRoleCount do
        local udRoleDef = DefMgr:getRoleDef(roleIdList[i], 1)
        -- local udRoleDef = DefMgr:getRoleDefByIndex(i-1)
        -- local udRoleDef = DefMgr:getRoleDefById(i)
        local uiModelBtn = getglobal("ARTestFrameRoleChoicesFrameRoleBtn" .. i)
        if udRoleDef and uiModelBtn then
            uiModelBtn:SetText(udRoleDef.Name);
            uiModelBtn:SetClientID(roleIdList[i] - 1);
            if ClientMgr:isPC() then
                local udActorBody = AbsAREngine:getRoleActorBody(roleIdList[i] - 1);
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
        :addRegularUIFromTo("ARTestFrameRoleChoicesFrameRoleBtn", 1, 1)
        :addIrregularUI("ARTestFrameRoleChooseBtn")
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addRegularUIFromTo("ARTestFrameRoleChoicesFrameRoleBtn", 2, nRoleCount)
end