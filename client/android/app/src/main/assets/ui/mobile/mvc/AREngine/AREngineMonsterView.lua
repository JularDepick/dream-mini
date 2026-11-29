local AREngineMonsterView = {

}
_G.AREngineMonsterView = AREngineMonsterView;
ClassesCache:insertSuperClass(AREngineMonsterView, AbsAREngineModelTestingView)


function AREngineMonsterView:setActingMonsterModel(nMonsterId)
    local udActorBody = AbsAREngine:getMonsterActorBody(nMonsterId);
    self:attachUIModelView("ARTestFrameModelView", udActorBody);
    -- udActorBody:addAnimModel(3);
end

function AREngineMonsterView:firstTimeToShow()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("firstTimeToShowSkinChoicesFrame(): ");
    
    local DefMgr = _G.DefMgr
    local getglobal = getglobal
    local nMonsterCount = DefMgr:getMonsterDefNum();
    if nMonsterCount <= 0 then return end
    local aIndexList = {}
    for i=1, nMonsterCount do
        local udMonsterDef = DefMgr:getMonsterDefByIndex(i-1)
        if udMonsterDef 
        and udMonsterDef.Key ~= "" 
        and udMonsterDef.Name ~= ""
        and udMonsterDef.Name ~= "备用ID"
        and udMonsterDef.Name ~= "商人备用"
        and udMonsterDef.Name ~= "4200~4500为宠物备用ID"
        and udMonsterDef.Name ~= "福球"
        -- and (udMonsterDef.Type == 0 or udMonsterDef.Type == 5 or udMonsterDef.Type == 7)
        and (udMonsterDef.Type == 0 or udMonsterDef.Type == 2 or udMonsterDef.Type == 5 or udMonsterDef.Type == 7)
        then
            print("firstTimeToShowMonsterChoicesFrame(): udMonsterDef.Name = ", udMonsterDef.Name);
            aIndexList[#aIndexList + 1] = i
        end
    end

    local nMonsterCount = #aIndexList
    if nMonsterCount <= 0 then return end
    UIFrameMgr:CreateFrameList(
        "Button",
        "ARTestFrameMonsterChoicesFrameMonsterBtn",
        "TemplateARMonsterBtn",
        self.m_szUIRootFrameName,
        nMonsterCount
    );

    for i=1, nMonsterCount do
        local udMonsterDef = DefMgr:getMonsterDefByIndex(aIndexList[i]-1)
        local uiModelBtn = getglobal("ARTestFrameMonsterChoicesFrameMonsterBtn" .. i)
        if udMonsterDef and uiModelBtn then
            uiModelBtn:SetText(udMonsterDef.Name);
            uiModelBtn:SetClientID(udMonsterDef.ID);
            -- if ClientMgr:isPC() then
            --     local udActorBody = AbsAREngine:getMonsterActorBody(udMonsterDef.ID);
            -- end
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
        :addRegularUIFromTo("ARTestFrameMonsterChoicesFrameMonsterBtn", 1, 2)
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addIrregularUI("ARTestFrameMonsterChooseBtn")
        :addRegularUIFromTo("ARTestFrameMonsterChoicesFrameMonsterBtn", 3, nMonsterCount)
end