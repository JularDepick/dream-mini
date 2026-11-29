--[==[
    【模型测试】-【原有动画列表】打开的界面
    Created on 2020-07-02 at 15:26:56
]==]
local AREngineAnimationView = {
    SHOP_SKIN_APPEARANCE_SEQENCE_ID = 100108,
    MAP_SEQUENCE_ID_TO_NAME = {
        [100100]="站立",
        [100101]="走路",
        [100102]="躺下",
        [100103]="坐",
        [100104]="游",
        [100105]="TPS攻击",
        [100106]="死亡",
        [100107]="受击",
        [100108]="商城展示动画",
        [100109]="跳跃",
        [100111]="跑",
        [100112]="双手互搓",
        [100114]="npc吃东西动作",
        [101100]="FPS的Idle",
        [101101]="FPS的Walk",
        [101105]="FPS的Attack",
        [101110]="FPS的EAT",
        [100116]="TPS射箭",
        [100117]="TPS吃东西",
        [100118]="TPS射箭移动",
        [100210]="耍帅AR",
        [100212]="出场AR",
        [100213]="舞蹈AR",
        [100301]="FPS的拉弓准备",
        [100302]="FPS的拉弓瞄准",
        [100303]="FPS的拉弓射出",
        [101111]="FPS的ARROWATTACK",
        [100124]="消失动作",
        [100130]="actoinIdle休闲动作",
        [101108]="FPS手枪打枪动作",
        [101109]="FPS步枪打枪动作",
        [101112]="FPS手枪换子弹动作",
        [101113]="FPS步枪换子弹动作",
        [101114]="FPS手枪换枪",
        [101115]="FPS步枪换枪",
        [101116]="FPS手枪拉近瞄准",
        [101117]="FPS手枪持枪待机",
        [101118]="FPS步枪持枪待机",
        [101119]="FPS手枪瞄准射击",
        [101120]="FPS矛蓄力",
        [101121]="FPS矛蓄力循环",
        [101137]="FPS矛挖",
        [100142]="TPS矛挖",
        [101138]="FPS链锯挖",
        [100153]="TPS链锯挖",
        [101122]="金枪攻击",
        [101124]="FPS狙击持枪待机",
        [101125]="FPS狙击打枪动作",
        [101126]="FPS机枪待机",
        [101127]="FPS机枪射击",
        [101128]="FPS机枪换子弹",
        [100127]="第三人称手枪射击",
        [100129]="第三人称步枪射击",
        [100136]="第三人称手枪待机",
        [100137]="第三人称步枪待机",
        [100138]="第三人称手枪换子弹",
        [100139]="第三人称步枪换子弹",
        [101129]="斧头横砍",
        [101130]="镐子蓄力开始",
        [101131]="镐子蓄力循环",
        [101132]="镐子蓄力攻击",
        [101133]="钻石剑蓄力开始",
        [101134]="钻石剑蓄力攻击",
        [100144]="TPS机枪待机",
        [100145]="TPS机枪射击",
        [100146]="TPS机枪换子弹",
        [100147]="斧头横砍",
        [100148]="蓄力挖掘",
        [100149]="Body金枪|矛蓄力",
        [100142]="Body金枪蓄力攻击",
        [100143]="Body矛蓄力攻击",
        [100150]="Body钻石剑蓄力",
        [100151]="Body钻石剑蓄力攻击",
        [100161]="爆爆蛋转圈",
        [100165]="萌宝拔农作物",
        [100154]="TPS狙击枪射击",
        [100155]="玩法模式胜利动作",
        [100166]="商城展示动画2",
        [101141]="FPS拉枪栓动作",
        [101142]="狙击枪换子弹",
        [100160]="射球、传球动作",
        [100161]="铲球动作",
        [100162]="歪头思考动作",
        [100163]="起床动作",
        [100164]="饿得做在地上",
        [100182]="水上待机（海豹坐骑）",
        [100184]="BOSS-左手攻击",
        [100185]="BOSS-右手攻击",
        [100186]="BOSS-双手攻击",
        [100187]="BOSS-出场动作",
        [100188]="BOSS-晕眩",
        [100190]="BOSS-捶地动作",
        [100192]="BOSS-石像海啸发射动作",
        [100194]="BOSS-空中巴掌动作",
        [100195]="BOSS-空中巴掌动作",
        [100140]="打招呼",
        [100159]="哭泣",
        [100158]="生气",
        [100131]="感谢",
        [100157]="倒地",
        [100133]="pose",
        [100401]="Avatar转头",
        [100402]="Avatar转圈",
        [100403]="Avatar叉腰",
        [100404]="Avatar抬腿",
        [100405]="Avatar转身",
        [100166]="Avatar亲亲",
        [100167]="Avatar坏笑",
        [100168]="Avatar尴尬",
        [100169]="Avatar发呆",
        [100170]="Avatar摇头",
        [100171]="Avatar喜欢",
        [100172]="Avatar挖鼻屎",
        [100173]="Avatar点赞",
        [100174]="Avatar害羞",
        [100175]="Avatar流泪",
        [100176]="Avatar可爱",
        [100177]="Avatar受气包",
        [100178]="Avatar困",
        [100179]="Avatar惊讶",
        [100180]="Avatar晕",
        [100181]="Avatar烧焦",
        [100182]="Avatar拜拜",
        [100190]="运球",
        [100191]="阻挡",
        [100192]="盖帽",
        [100193]="投篮、传球",
        [100194]="Avatar静止",
        [100113]="骑乘",
        [100400]="变形-人变车",
        [100401]="变形-车变人",
    },

    m_iCurSkinId = 0,
}
_G.AREngineAnimationView = AREngineAnimationView;
ClassesCache:insertSuperClass(AREngineAnimationView, AbsAREngineModelTestingView)

function AREngineAnimationView:playAnim(sequenceId)
    local sequenceId = this:GetClientID();
    local uiModelView = getglobal("ARTestFrameModelView");
    if not uiModelView then return end
    local udActorBody = uiModelView:getActorBody();
    if not udActorBody then return end
    udActorBody:stopAllAnim();
    udActorBody:playAnimBySeqId(sequenceId)
    self:clearCheckStateBut(sequenceId);

    if sequenceId == self.SHOP_SKIN_APPEARANCE_SEQENCE_ID then
        local skinDef = DefMgr:getRoleSkinDef(self.m_iCurSkinId);
        if skinDef and skinDef.ShowTimeEffect then
            getglobal("ARTestFrameModelView"):playEffect(skinDef.ShowTimeEffect, 0);
        end
    end
end

function AREngineAnimationView:show()
    self:getRootFrame():Show();
    self:refresh()
    self.AREngineView:onHideOtherFragment(self);
    self:layoutParatacticButtons(self.m_clsLayoutManager);
    local nSequenceIdCount = AbsAREngine:getSequenceIdCount();
    self.m_clsLayoutManager:layoutAll(nSequenceIdCount + 2)
        :resetOtherPlaneSize(self.m_szUIRootFrameName)
        :hideRestUI();
    getglobal("ARTestFrameAvatarBtn"):Hide();
end

function AREngineAnimationView:hide()
    self:getRootFrame():Hide();
    getglobal("ARTestFrameAvatarBtn"):Show();
end

function AREngineAnimationView:refresh()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    local getglobal = getglobal
    local nSequenceIdCount = AbsAREngine:getSequenceIdCount();
    if nSequenceIdCount <= 0 then return end
    local szTemplateName = "ARTestFrameSequenceIdListFrameSequenceIdBtn";
    local nCurrentUICount = 0;
    for i=1, 200 do 
        local btn = getglobal("ARTestFrameSequenceIdListFrameSequenceIdBtn" .. i)
        if not btn then
            break;
        end
        nCurrentUICount = nCurrentUICount + 1;
    end
    local nNeedCreatingCount = nSequenceIdCount - nCurrentUICount;
    -- local nMaxUICount = nNeedCreatingCount > 0 and nSequenceIdCount or nCurrentUICount;
    if nNeedCreatingCount > 0 then
        UIFrameMgr:CreateFrameListByIndex(
            "Button",
            "ARTestFrameSequenceIdListFrameSequenceIdBtn",
            "TemplateARSequenceIdBtn",
            self.m_szUIRootFrameName,
            nCurrentUICount + 1,
            nSequenceIdCount
        );
    end
    
    for i=1, nSequenceIdCount do
        local sequenceId = AbsAREngine:getSequenceIdByIndex(i-1);
        local btn = getglobal("ARTestFrameSequenceIdListFrameSequenceIdBtn" .. i)
        if btn then
            local szName = self.MAP_SEQUENCE_ID_TO_NAME[sequenceId] or tostring(sequenceId)
            btn:SetText(szName);
            btn:SetClientID(sequenceId);
        end
    end

    if not self.m_clsLayoutManager then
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
    end
    self.m_clsLayoutManager
        :removeAll()
        :addRegularUIFromTo("ARTestFrameSequenceIdListFrameSequenceIdBtn", 1, 3)
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addRegularUIFromTo("ARTestFrameSequenceIdListFrameSequenceIdBtn", 4, 5)
        :addIrregularUI("ARTestFrameSequenceIdListBtn")
        :addRegularUIFromTo("ARTestFrameSequenceIdListFrameSequenceIdBtn", 6, nCurrentUICount)
end