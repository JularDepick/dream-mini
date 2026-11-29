--声明
local SingleEditorFrameCtrl = Class("SingleEditorFrameCtrl",ClassList["UIBaseCtrl"])

--创建
function SingleEditorFrameCtrl:Create(param)
	return ClassList["SingleEditorFrameCtrl"].new(param)
end

--初始化
function SingleEditorFrameCtrl:Init(param)
    self.define.SingleEditorTabMax = 7;

    --左侧导航按钮
    self.define.m_SingleEditorFrame_leftframeInfo = {
        {id = 1, bHide = false, nameID = 3929,},	--nameID是随便写的
        {id = 2, bHide = false, nameID = 3929,},
        {id = 3, bHide = false, nameID = 3929,},
        {id = 4, bHide = false, nameID = 3929,},
        {id = 5, bHide = false, nameID = 3929,},
        {id = 6, bHide = false, nameID = 3929,},
        {id = 7, bHide = false, nameID = 3929,},
    };

    self.define.EditClass = 
    {
        Block = "block",
        Item = "item",
        Actor = "actor",
        Craft = "craft",
        Furnace = "furnace",
        Plot = "plot",
        Status = "status",
        Store = "store",
    }

    self.define.m_oldmolde = false
    self.define.m_checkGlobalScript = true  --检测过旧脚本
    self.define.m_checkGlobalTrigger = true --检测过旧触发器
    self.define.showTrigger = true
end

--启动
function SingleEditorFrameCtrl:Start()
    self.view:ViewOnLoadFunction()
end
--刷新
function SingleEditorFrameCtrl:Refresh()
    local params = self.model:GetIncomingParam()
    ModelRelevantID = params.ModelRelevantID;
    ModelRelevantName = params.ModelRelevantName;
    CurrentEditDef = params.CurrentEditDef;
    CurEditorIsCopied = params.CurEditorIsCopied;
    CurEditorClass = params.CurEditorClass;
    self.define.showTrigger = params.CurEditorShowTrigger;

    GetFeatureTable().TempForeignIds = {};

    self.define.m_checkGlobalScript = true
    self.define.m_checkGlobalTrigger = true
    self.view:setModPaketID(params.ModPaketID)
    if CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_PACK then
        LoadPackItemListData();
    end

    if not TempActorInfoForNpcShop or not TempActorInfoForNpcShop.remember or TempActorInfoForNpcShop.remember ~= 1 then
        modeditor.Init(CurEditorClass, CurrentEditDef);
    end
    self.view:SetSingleEditorFrameCommon(CurEditorClass)
    if CurEditorClass == 'actor' then
        self:NewEditorFeatureInit()
        interactData.monsterId= CurrentEditDef.ID;
        interactData.Dialogue = CurrentEditDef.Dialogue;
       -- self:reloadActorJsonInfo()
    elseif CurEditorClass == 'item' then
        if CurrentEditDef.Type == ITEM_TYPE_EQUIP then
            --装备
            self:EquipEffectDataInit();
        else
            self:NewEditorFeatureItemSkillInit();
        end
    --elseif CurEditorClass == 'store' then
    --    self:rememberActorJsonInfo();
    elseif CurEditorClass == 'status' then
        self:NewEditorStatusEffectInit();
    end

    if CurEditorClass == 'item' then
        local physicsActorDef = DefMgr:getPhysicsActorDef(CurrentEditDef.ID)
        if physicsActorDef then
            local MatID = physicsActorDef.MaterialID;
            CurrentEditMatDef = DefMgr:getPhysicsMaterialDef(MatID);
        end
    end
    self.view:ShowAutoNameTips(false);
    self.view:SetSingleEditorTabFrame(CurEditorClass,self.define.showTrigger);
    self.view:ChangeSingleEditor2Tab(CurTabIndex);
    self.view:UpdateSingleEditorBaseSet();
    if CurEditorClass == 'actor' then
        self:reloadActorJsonInfo()
    end

    if not getglobal("SingleEditorInteraction"):IsShown() then
        SetModBoxsDeals(false);
    end
    self:RestView()

    if GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() then 
        getglobal("SingleEditorFrameResetBtn"):Hide()
        getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
    end
	
	-- 第一次打开插件库 弹出帮助说明界面
    local firstopen = ClientMgr:getGameData("FirstOpenModsFrame")
    --必须在游戏中打开界面且不是创建插件打开界面
    if firstopen == 0 and self.define.showTrigger == false and ClientCurGame and ClientCurGame:isInGame() then
        self:SingleEditorFrameHelpBtn_OnClick()
        ClientMgr:setGameData("FirstOpenModsFrame",1)
    end

    --刷新插件编辑页的感叹号
    self:RefreshTag()
end
function SingleEditorFrameCtrl:ChangeSingleEditor2Tab_Ctrl(tableindex)
    self.view:ChangeSingleEditor2Tab(tableindex);
end
--重置
function SingleEditorFrameCtrl:Reset()
    --CurTabIndex重置之前刷新
    if GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit","uiCtrlOpenList") then
        --刷外部红点感叹号
        local enterType = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):GetEnterType()
        GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):RefreshTabTag(enterType, CurTabIndex)
    end

    --页面关闭时，由于不清楚下一次t的数量，先把触发器红点重置
    local t = modeditor.config[CurEditorClass]
    local redtag = getglobal("SingleEditorTab"..(#t-1).."RedTag")
    GetInst("ModsLibPkgManager"):ShowPkgPluginTag(false,redtag)

    local modelView = getglobal("NewEditorModelView");
    local actorBody = modelView:getActorbody();
    if actorBody then
        actorBody:detachUIModelView(modelView);
    end
    getglobal("NewEditorModelView"):setRotateSpeed(0);
    CurTabIndex = 1
    self.view:ShowAutoNameTips(false);
end

--装备-效果数据(同状态'NewEditorStatusEffectInit')
function SingleEditorFrameCtrl:EquipEffectDataInit()
    t_CurSelectedFeature = {};

    --装备:效果列表
    local def = CurrentEditDef;

    if def.Type == ITEM_TYPE_EQUIP then
        local equipDef = ModEditorMgr:getItemEquipDefById(def.ID);

        if equipDef then
            --修改的流程
            for i = 1, MAX_EQUIP_EFFECT_COUNT do
                if equipDef.EffInfo[i - 1].CopyID > 0 then
                    local effInfo = {};
                    effInfo.CopyID  = equipDef.EffInfo[i - 1].CopyID;
                    effInfo.Value   = {};

                    for j = 1, 5 do
                        effInfo.Value[j] = equipDef.EffInfo[i - 1].Value[j - 1];
                    end

                    -- table.insert(t_CurSelectedFeature, effInfo);

                    local params = GetInst("ModsLibDataManager"):GetStatusEffectInitParams(effInfo)
                    if params then
                        table.insert(t_CurSelectedFeature, params);
                    end
                end
            end
        end
    end
end

--状态编辑效果数据
function SingleEditorFrameCtrl:NewEditorStatusEffectInit()
    t_CurSelectedFeature = {}
    --[[
    t_CurSelectedFeature = {
        {
            CopyID = 1554, 
            name = 'eff',
            Value = {10， 20, 11, 20, 30},
            uilist = {
                {Type=500001, Default=1, StringId=8627},
                {Type = UIType, CurValue = cur, StringId = uiParam.DescStringID},
                {Type = UIType, CurValue = cur, StringId = uiParam.DescStringID},
                {Type = UIType, CurValue = cur, StringId = uiParam.DescStringID},
                {Type = UIType, CurValue = cur, StringId = uiParam.DescStringID},
                {Type = UIType, CurValue = cur, StringId = uiParam.DescStringID},
            };
        },
    }
    ]]
    if CurrentEditDef then
        local def = CurrentEditDef
        for i=1,5 do
            local info = def.Status.EffInfo[i-1]
            if info.CopyID == 0 then break end
            local effInfo = {CopyID=info.CopyID, Value={}}
            for j=1,5 do
                table.insert(effInfo.Value, info.Value[j-1])
            end
            local params = GetInst("ModsLibDataManager"):GetStatusEffectInitParams(effInfo)
            if params then
                table.insert(t_CurSelectedFeature, params)
            end
        end
    end
end

function SingleEditorFrameCtrl:rememberActorJsonInfo()
    -- body
    --if CurrentEditDef.ID == 4000 then
        TempActorInfoForNpcShop = {}
        TempActorInfoForNpcShop.remember = 1
        TempActorInfoForNpcShop.ResetEditorName = getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText()
        TempActorInfoForNpcShop.ResetEditorDesc = SingleEditDesc
        TempActorInfoForNpcShop.ModelRelevantID = ModelRelevantID;
        TempActorInfoForNpcShop.ModelRelevantName = ModelRelevantName;

        TempActorInfoForNpcShop.FeatureList = deep_copy_table(t_CurSelectedFeature)
    --end
end

function SingleEditorFrameCtrl:reloadActorJsonInfo()
    -- body
    --if CurrentEditDef.ID == 4000 and TempActorInfoForNpcShop and TempActorInfoForNpcShop.remember == 1 then
    if TempActorInfoForNpcShop and TempActorInfoForNpcShop.remember == 1 then
       --CurrentEditDef.Name = TempActorInfoForNpcShop.ResetEditorName
        --CurrentEditDef.Desc = TempActorInfoForNpcShop.ResetEditorDesc
        -- CurrentEditDef.Model = TempActorInfoForNpcShop.Model
        t_CurSelectedFeature = deep_copy_table(TempActorInfoForNpcShop.FeatureList)
        self.view:SetBaseByReloadActor(TempActorInfoForNpcShop);
        TempActorInfoForNpcShop = {}
    end
end

--道具技能相关函数
function SingleEditorFrameCtrl:NewEditorFeatureItemSkillInit()
    t_CurSelectedFeature = {}

    local all_item_skill = {}
    local jsonStr = ModEditorMgr:getItemAllSkillString(CurrentEditDef.ID);
    if jsonStr ~= "" then
        all_item_skill = ItemSkillTable.loadAllToEditTable(JSON:decode(jsonStr));
    end
    --print("--------------all_item_skill")
    --print(all_item_skill)

    --过滤其他AI，只保留特性AI
    for i=1, #(all_item_skill) do
        local feature_item_name = all_item_skill[i].name
        local feature_item = ItemSkillTable[feature_item_name]
        if feature_item ~= nil and (feature_item.Class == 1 or feature_item.Class == 2) then
            table.insert(t_CurSelectedFeature, all_item_skill[i])
        end
    end
end

function SingleEditorFrameCtrl:NewEditorFeatureInit()
    t_CurSelectedFeature = {}

    local all_ai = {}
    local jsonStr = ModEditorMgr:getMonsterAllAIString(CurrentEditDef.ID);
    if jsonStr == "" then
        all_ai = AIConfig.GetAllDefaultAI(CurrentEditDef.ID);
    else
        all_ai = JSON:decode(jsonStr);
    end
    print("--------------all_ai")
    print(all_ai)

    --过滤其他AI，只保留特性AI
    for i=1, #(all_ai) do
        local feature_item_name = all_ai[i].name
        local feature_item = OpenAiTable[feature_item_name]
        if feature_item ~= nil and feature_item.Class == 3 then
            if feature_item_name ~= 'compose_item' or GetCraftDef(all_ai[i].craft_id) ~= nil  then
                table.insert(t_CurSelectedFeature, all_ai[i])
            end
        end
    end
end

function SingleEditorFrameCtrl:SingleEditorTabBtnTemplate_OnClick()

    if self.define.m_oldmolde then 
        self.define.m_oldmolde = false 
        self.view:UpdateLeftTabFrameName()
        self.view:resetView()
    end

    local tabIndex = this:GetClientID();
    self.view:ChangeSingleEditor2Tab(tabIndex);
end

function SingleEditorFrameCtrl:SingleEditorFrameCloseBtn_OnClick()

    if self.define.m_oldmolde then 
        self.define.m_oldmolde = false 
        self.view:UpdateLeftTabFrameName()
        self.view:resetView()
    end
    
    if CurEditorClass == "store" then
        SetSingleEditorFrame('actor', CurrentEditDef);
        self.view:ChangeSingleEditor2Tab(5);
        getglobal("SingleEditorFrameDelBtn"):Hide();
        getglobal("SingleEditorFrameSortBtn"):Hide();
        SetModBoxsDeals(true);
    else
        if CurEditorClass == 'actor' then
            deleteTmpNpcShop()
        end

        GetInst("UIManager"):Close("SingleEditorFrame")
        if CurWorld then
            if FrameStack.findLastFrame("ModsLib") then
                GetInst("UIManager"):Open("ToolModeFrame")
                if not GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() then 
                    ModsLib_OnLeave()
                    FrameStack.remove(FrameStack.findLastFrame("ModsLib"))
                end 
            end
            if getglobal("MyModsEditorFrame") then
                getglobal("MyModsEditorFrame"):Hide()
            end
        end

        SetModBoxsDeals(true);
        
    end
    CloseDeveloperEditScriptWindow()
    CloseDeveloperEditTriggerWindow()
    DeveloperPluginSwitchTab = true

    if isEducationalVersion then
        ShowWebView_Edu();
        getglobal("ToolModeFrameShowBtn"):Hide()
        getglobal("ToolModeFrameToolModeBtn"):Hide()
    end
end
function SingleEditorFrameCtrl:SingleEditorFrameHelpBtn_OnClick()
    local helpFrame = getglobal("MyModsEditorHelpFrame");
    local helpFrameTitle = getglobal("MyModsEditorHelpFrameTitleName");
    local helpFrameContent = getglobal("MyModsEditorHelpFrameBoxContent");

    local helpInfoConfig = {
        {editclass = "block", 	title = 19990, content = 19991},
        {editclass = "actor", 	title = 19992, content = 19993},
        {editclass = "item", 	title = 19994, content = 19995},
        {editclass = "craft", 	title = 19996, content = 19997},
        {editclass = "furnace", title = 19998, content = 19999},
        {editclass = "plot", 	title = 11039, content = 11040},
        {editclass = "status",  title = 25499, content = 25500},
    };

    print("CurEditorClass = ", CurEditorClass);

    for i = 1, #helpInfoConfig do
        local node = helpInfoConfig[i];
        print(node);

        if CurEditorClass == node.editclass then
            helpFrame:Show();
            helpFrameTitle:SetText(GetS(node.title));
            helpFrameContent:SetText(GetS(node.content), 61, 69, 70);
            --调整高度
            local hight = helpFrameContent:GetTotalHeight()
            local boxhight = getglobal("MyModsEditorHelpFrameBox"):GetHeight()
            hight = hight > boxhight  and hight or boxhight
            getglobal("MyModsEditorHelpFrameBoxPlane"):SetHeight(hight)
            break;
        end
    end
end

function SingleEditorFrameCtrl:SingleEditorFrameItemEditBtn_OnClick()
    CurEditFeatureIndex = this:GetParentFrame():GetClientID();
    if CurEditorClass == "plot" then
        --剧情:打开任务编辑页面
        NpcTask_OpenEditFrame(CurEditFeatureIndex);
    elseif CurEditorClass == "store" then
        GetInst("UIManager"):Open("ModsLibActorShopItemDetail",{curIndex = CurEditFeatureIndex})
    else
        if CurTabIndex == 5 then
            local shopID = this:GetParentFrame():GetClientUserData(0);
            ShowSingleEditorNPCStoreItemSet(CurEditFeatureIndex,shopID);
            self.view.savefornewbtn:Hide()
            self:ShowEditorInteractFrame()
            return;
        end
        GetInst("UIManager"):Open("ModsLibFeatureEdit")
    end
end

function SingleEditorFrameCtrl:ShowEditorInteractFrame()
    -- 互动功能编辑按钮接口
    local id = this:GetParentFrame():GetClientID();
    local typeInteract = interactData.GetType(id); ---1:剧情，2：任务

    if typeInteract==nil then Log("typeInteract is nil :ShowEditorInteractFrame()"); return; end

    Interact_SetModEditorType();
    UpdateMyModsEditorFrame(8);

    if typeInteract== 1 then
        local plotDef=interactData.GetTaskOrPlotByIndex(id);
        if plotDef == nil then Log(" plotDef get is fail :ShowEditorInteractFrame()"); return end

        local def =  DefMgr:getNpcPlotDef(plotDef.ID);
        -- 当前编辑的是插件包的插件并且 互动引用了插件库的剧情则不显示
        if (CurrentEditDef and CurrentEditDef.gamemod and CurrentEditDef.gamemod:isExportMod() == true) and
            (plotDef and plotDef.gamemod and plotDef.gamemod:isExportMod() == false) then
            ShowGameTips(GetS(33223),3)
            return
        end
        SetSingleEditorFrame('plot',def);
        self.view:ChangeSingleEditor2Tab(1)
        Current_Edit_NpcPlot = def;
    elseif typeInteract==2 then
        local taskDef=interactData.GetTaskOrPlotByIndex(id);
        local plotDef;
        local TaskIndex;

        -- 获取plotDef
        local num = DefMgr:getNpcPlotDefNum();

        for i=0 ,num-1 do
            local defP= DefMgr:getNpcPlotDefByIndex(i);
            local numTask = defP:getCreateTaskIDNum();
            for j=1 ,numTask-1 do
                local taskId =defP:getCreateTaskID(j-1);
                if taskId==taskDef.ID then
                    plotDef=defP;
                end
            end
        end
        -- 获取TaskIndex
        local taskNum = DefMgr:getNpcTaskDefNum();

        for i =0 ,taskNum-1 do
            local taskD=DefMgr:getNpcTaskDefByIndex(i)
            if taskD.ID == taskDef.ID and taskD.InteractID==taskDef.InteractID then
                TaskIndex= i+1;
            end
        end

        -- 调用剧情接口和任务面板接口显示
        if TaskIndex==nil and plotDef==nil then return end

        -- SetSingleEditorFrame('plot',plotDef);
        -- self.view:ChangeSingleEditor2Tab(1);
        -- Current_Edit_NpcPlot = plotDef;
        -- self.view:ChangeSingleEditor2Tab(2);
        NpcTask_ReflashTask()
        CurEditFeatureIndex = TaskIndex;
        NpcTask_OpenEditFrame(TaskIndex);
    end

    Log("互动功能编辑按钮接口点击："..this:GetParentFrame():GetClientID());
end

function SingleEditorFrameCtrl:SingleEditorFrameItemPackageEditBtn_OnClick()
    local id = this:GetParentFrame():GetClientID();
    self.view:UpdateSingleEditorPackageItem(id);
end

function SingleEditorFrameCtrl:OpenStore_SwitchBtn_OnMouseDown()
    local switchName = this:GetName();
    local point = getglobal(switchName.."Point");
    local greenbkg = getglobal(switchName.."GreenBkg");
    if point:GetRealLeft() - greenbkg:GetRealLeft() > 20 then --先前状态：开
        OpenStore_SwitchBtn_SetState(switchName, false)
    else								--先前状态：关
        OpenStore_SwitchBtn_SetState(switchName, true)
    end
end

function SingleEditorFrameCtrl:NewEditorSliderTemplateLeftBtn_OnClick()
    local value = getglobal(this:GetParent().."Bar"):GetValue();
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    value = value - t.Step;
    getglobal(this:GetParent().."Bar"):SetValue(value);
end
function SingleEditorFrameCtrl:NewEditorSliderTemplateBar_OnValueChanged()
    self.view:NewEditorSliderTemplateBar_UI(this)
end

--鼠标悬浮提示
function SingleEditorFrameCtrl:NewEditorSliderTemplateRichName_OnClick()
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    if t.MoustOverTip then
        local tip = GetS(t.MoustOverTip);
        local tipFrame = getglobal(this:GetParent() .. "NameTip");
        local tipFrameText = getglobal(this:GetParent() .. "NameTipText");

        self.view:SetAutoNameTips(tipFrame);

        if tipFrame:IsShown() then
            tipFrame:Hide();
        else
            tipFrame:Show();
            tipFrameText:SetText(tip);
        end
    end
end

function SingleEditorFrameCtrl:NewEditorSliderTemplateRightBtn_OnClick()
    local value = getglobal(this:GetParent().."Bar"):GetValue();
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    value = value + t.Step;
    getglobal(this:GetParent().."Bar"):SetValue(value);
end

function SingleEditorFrameCtrl:ModsLibRadioBtnTemplate_OnClick()
    local index = this:GetParentFrame():GetClientID()
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index]
    if not t then return end

    local clientId = this:GetClientID()
    local parentname = this:GetParentFrame():GetName()
    
    local list, btntick = t.Options
    for i=1,#list do
        btntick = getglobal(parentname.."Btn"..i.."Tick")
        if not btntick then break end

        if i == clientId then
            t.CurVal = i
            btntick:Show()
        else
            btntick:Hide()
        end
    end

    if t.Func then
        local bContrl, contrltype = false
        if t.ContrlDefault then bContrl = true end

        if bContrl and t.CurVal == t.ContrlDefault() then
            contrltype = 'add'
        else
            contrltype = 'remove'
        end
        
        t.Func(contrltype, false, bContrl)
    end
    self.view:UpdateSingleEditorAttr()
end

--optionBtn:选项按钮:点击打开选项面板,参考"NewEditorOptionTemplateBtn_OnClick"
function SingleEditorFrameCtrl:NewSingleOptionBtnTemplate_OnClick()
    local index = this:GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    CurEditorUIName = this:GetName();
    if t.Type == "Option" then
        SetEditorOptionFrame(t.Options, GetS(t.Name_StringID), GetS(t.Desc_StringID));
    elseif t.Type == "PlotConditionTask" then
        --LLTODO:前置条件->前置任务选择面板
        NpcTalk_OpenTaskSelectOptionFrame(t);
    elseif t.Type == "PlotTalk" then
        --对话
        OpenNpcTakSetFrame(t.Dialogues, 1);
    elseif t.Type == "MultiOption" then
        SetEditorMultiOptionFrame(t.GetOptions(), GetS(t.Name_StringID), GetS(t.Desc_StringID), t.CurVal);
    end
end

function SingleEditorFrameCtrl:NewEditorOptionTemplateBtn_OnClick()
    CurEditorUIName = this:GetName();
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    if t.Type == "Option" then
        SetEditorOptionFrame(t.Options, GetS(t.Name_StringID), GetS(t.Desc_StringID));
    elseif t.Type == "MultiOption" then
        SetEditorMultiOptionFrame(t.GetOptions(), GetS(t.Name_StringID), GetS(t.Desc_StringID), t.CurVal);
    end
    if t.Type == "PhysxOption" then
        UpdatePhysxMaterialOptions();
        getglobal("PhysxMatOptionFrame"):Show();
    end
end

function SingleEditorFrameCtrl:SingleSelBtnTemplateDel_OnClick()
    self.view:SingleSelBtnTemplateDel_UI(this)
end
function SingleEditorFrameCtrl:SingleSelBtnTemplateNumLeftBtn_OnClick()
    self.view:SingleSelBtnTemplateNumLeftBtn_UI(this)
end


function SingleEditorFrameCtrl:SingleSelBtnTemplateNumRightBtn_OnClick()
    self.view:SingleSelBtnTemplateNumRightBtn_UI(this)
end

--selecttion:格子选择器
function SingleEditorFrameCtrl:SingleSelBtnTemplate_OnClick()
    CurEditorUIName = this:GetName();

    local index = this:GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    Log("index = " .. index);

    if t.ENName then
        if CurEditorClass == 'craft' then
            if t.ENName == 'ResultID' then
                SetChooseOriginalFrame('craftresult');
            elseif t.ENName == 'MaterialID' then
                SetChooseOriginalFrame('craftmaterial');
            end
        elseif CurEditorClass == 'furnace' then
            if t.ENName == 'MaterialID' then
                SetChooseOriginalFrame('furnacematerial');
            elseif t.ENName == 'Result' then
                SetChooseOriginalFrame('furnaceresult');
            end
        elseif CurEditorClass == 'plot' then
            --LLTODO:剧情图标选择等
            if t.ENName == "Icon" then
                Log("ENName = Icon:");
                SetChooseOriginalFrame('PlotIcon');
            elseif t.ENName == "InteractID" then
                Log("ENName = InteractID:");
                SetChooseOriginalFrame('PlotInteractID');
            elseif t.ENName == "ItemID" then
                SetChooseOriginalFrame('PlotItemID');
            end
        end
    end
end

function SingleEditorFrameCtrl:SingleEditorFeatureHelpBtn_OnClick()
    print("SingleEditorFeatureHelpBtn_OnClick:");
    print("CurTabIndex = ", CurTabIndex);
    self.view:SingleEditorFeatureHelpBtn_UI()
end

function SingleEditorFrameCtrl:SingleEditorFrameSortBtn_OnClick()
    self.view:SingleEditorFrameSortBtn_UI()
end

function SingleEditorFrameCtrl:SingleEditorFrameSaveForNewBtn_OnClick()
    --复制FLAG
    CurEditorIsCopied = true
    --保存
    ObjCloneFlag = true
    SingleEditorFrameSaveBtn_OnClick()
    ObjCloneFlag = false

    --关闭插件库
    if FrameStack.findLastFrame("ModsLib") then
		ModsLib_OnLeave()
        -- GetInst("UIManager"):Close("ModsLib")
        FrameStack.remove(FrameStack.findLastFrame("ModsLib"))
    end
    if getglobal("MyModsEditorFrame") then
        MyModsEditorFrame_OnLeave()
    end

    --重新打开插件库
    GongNengFramePluginLibBtn_OnClick()
    if ClientCurGame and not ClientCurGame:isInGame() and not IsLobbyShown() then
        ShowLobby();
    elseif ClientCurGame and ClientCurGame:isInGame() then -- 如果在游戏中 强制提示重进游戏
        --当前地图,弹重新进入地图才会生效
		MessageBox(MessageBoxType.pluginForce, GetS(33224) , function()
            GetInst("UIManager"):GetCtrl("ModsLib"):ModsLibStartGameBtnClicked()
		end)
    end
end

function SingleEditorFrameCtrl:SingleEditorFrameResetBtn_OnClick()
    local tBase = modeditor.config[CurEditorClass][1];
    if tBase.ResetEditorName then
        CurrentEditDef.Name = tBase.ResetEditorName;
    end
    if tBase.ResetEditorDesc then
        CurrentEditDef.Desc = tBase.ResetEditorDesc
    end

    for i=1, 5 do
        local t = modeditor.config[CurEditorClass][i];
        if t and t.Attr then
            t = t.Attr;
            for j=1, #(t) do
                if t[j].Reset then
                    t[j].Reset(t[j]);
                end
            end
        end
    end
    
    SetSingleEditorFrame(CurEditorClass, CurrentEditDef, CurEditorIsCopied ,self.define.showTrigger)
    getglobal("EditorOptionFrame"):Hide();
end

function SingleEditorFrameCtrl:SingleEditorFrameDelBtn_OnClick()
    local mapid = 0
	if PluginDeveloperGetMapID() then
		mapid = PluginDeveloperGetMapID()
    end
    MessageBox(1,GetS(21734),function(btn)
        if btn == 'left' then
            if NpcStore.iShopID then
                ModEditorMgr:delModSlotFileById(SHOP_MOD, NpcStore.iShopID,mapid);
            end
            self:SingleEditorFrameCloseBtn_OnClick();
        end
    end);
end

function SingleEditorFrameCtrl:NewEditorModelViewRotateView_OnMouseDown()
    InitModelViewAngle =  getglobal("NewEditorModelView"):getRotateAngle();
end

function SingleEditorFrameCtrl:NewEditorModelViewView_OnMouseMove()
    self.view:NewEditorModelViewView_UI(arg1,arg3)
end

function SingleEditorFrameCtrl:SingleEditorInteraction_OnShow()
    interactData.Init(); -- 初始化数据
    -- 判断是否显示新增打开开发者商店的Item条目
    local is_developer = g_DeveloperInfo
    if is_developer == nil then
        is_developer = (AccountManager:dev_developer_info(uin) == ErrorCode.OK)
    end

    self.view:UpdateSingleEditorInteraction(is_developer); --初始化界面

    self.view:InitNpcStoreDate(is_developer);--Npc商店
end

function SingleEditorFrameCtrl:UpdateNewSingleEditorActorFeatureCtrl()
    if CurEditorClass == 'status' or CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
        self.view:UpdateSingleEditor_Effect()
    else
        self.view:UpdateNewSingleEditorActorFeature()
    end

end

function SingleEditorFrameCtrl:NPCStoreAddItemBtn_OnClick()
    self.view:NPCStoreAddItemBtn_OnClick_UI()
end

--设置图标、音效、特效回调
function SingleEditorFrameCtrl:SetStatusSelModelCallBack(param)
    if not param then return  end
    local id = param.id
    local index = param.index
    local btnName = param.btnName
    if not id or not index or not btnName then return end

    local icon = getglobal(btnName .. "Icon");
    local bottomtext = getglobal(btnName .. "Bottomtext");
    local delBtn = getglobal(btnName .. "Del");
    local def,path
    local defId = id
    local attr = modeditor.config.status[1].Attr;
    if index == 1 then
        def = DefMgr:getIconLibDef(tonumber(defId));
        if def and def.Type then
            local define = GetInst("ModsLibSelectorMgr").define;
            local stateIconCfg = define.SelectorCfg[define.SelectorType.StateIcon];
            path = "ui/" .. stateIconCfg.filePath[def.Type] .. "/" .. def.IconName..".png";
        end
    elseif index == 2 then
        def  = DefMgr:getParticleDef(tonumber(defId))
        if def then
            path = "ui/particlesicons/" .. def.IconName .. ".png";
        end
    elseif index == 3 then
        def = DefMgr:getSoundDef(tonumber(defId));
        if def then
            path = "ui/sounds/" .. def.IconName .. ".png";
        end
    end

    if def and path then
        local iconName = def.Name or ""
        bottomtext:SetText(iconName);
        icon:SetTexture(path, true);
        icon:SetSize(74,74);
        if index > 1 then delBtn:Show() else delBtn:Hide() end
        --设置ID
        if attr and attr[index] and attr[index].Status_SetValue then
            attr[index]:Status_SetValue(defId)
        end
        --音效设置是否循环播放
        if index == 3 and attr and attr[index] and attr[index].Status_SetSoundType then
            local loopTick = param.loopTick
            if loopTick then
                attr[index]:Status_SetSoundType(loopTick)
            end
        end
    elseif not def or not def.IconName then
        icon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
        icon:SetTexUV("icon_add_green");
        icon:SetSize(48, 48);
        bottomtext:SetText("")
        delBtn:Hide()
        --设置ID
        if attr and attr[index] and attr[index].Status_SetValue then
            attr[index]:Status_SetValue(defId)
        end
        --音效设置是否循环播放
        if index == 3 and attr and attr[index] and attr[index].Status_SetSoundType then
            local loopTick = param.loopTick
            if loopTick then
                attr[index]:Status_SetSoundType(loopTick)
            end
        end
    end
end

--移除图标、音效、特效按钮
function SingleEditorFrameCtrl:DelStatusSelModelBtnClick()
    local index = this:GetParentFrame():GetClientID();
    local btnName = this:GetParentFrame():GetName();
    self:SetStatusSelModelCallBack({id = 0, index = index, btnName = btnName});
end

--状态外观选择图标、音效、特效按钮
function SingleEditorFrameCtrl:SetStatusSelModelBtnClick()
    local index = this:GetClientID();
    local btnName = this:GetName();
    local callback = function(ret)
        if type(ret) == 'table' and ret.id and ret.loopTick then
            self:SetStatusSelModelCallBack({id = ret.id, index = index, btnName = btnName, loopTick = ret.loopTick});
        else
            self:SetStatusSelModelCallBack({id = ret, index = index, btnName = btnName});
        end
    end

    local param = {
        useLibrary = 6,
        callback = callback,
        uiType = 1,--只对音效库有效
    };
    if index == 1 then    --图标
        local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(18, false);
        if strType == 'ok' then callback(id) end
    elseif index == 2 then--特效
        GetInst("UIManager"):Open("DeveloperParticleLib", param);
    elseif index == 3 then--音效
        GetInst("UIManager"):Open("DeveloperSoundLib", param);
    end
end

--展示效果
function SingleEditorFrameCtrl:StatusShowBtnClick()
    local interval = 3; --间隔时间
    local nowtime  = AccountManager:getSvrTime();
    self.lastTime = self.lastTime or nowtime;
    if nowtime > self.lastTime + interval or self.lastTime == nowtime then
        threadpool:work(function()
            local modelView = self.view:GetEditorModelView();
            local particleDef,soundDef;
            local attr = modeditor.config.status[1].Attr;
            local ParticleID,SoundID;
            if attr and attr[1]then ParticleID = attr[2].CurVal end
            if attr and attr[2]then SoundID = attr[3].CurVal end
            --特效
            if ParticleID > 0 then
                particleDef  = DefMgr:getParticleDef(tonumber(ParticleID));
                local body = UIActorBodyManager:getAvatarBody(99, false);
                if body then
                    body:playEffectParticle(1,particleDef.EffectName,modelView,-70,20,-320);
                end
            end

            --音乐
            if SoundID > 0 then
                soundDef = DefMgr:getSoundDef(tonumber(SoundID));
                local soundPath = soundDef and soundDef.SoundPath or ""
                soundPath = string.gsub(soundPath, '%.', '/')
                local fullpath = "sounds/"..soundPath..'.ogg'
                if gFunc_isFileExist(fullpath) then
                    self.lastTime = nowtime;
                    --先停止背景音乐
                    ClientMgr:setMusicPause(true);
                    ClientMgr:playTriggerSound2D(fullpath);
                end
            end

            threadpool:wait(interval);
            --关闭音效、特效
            if soundDef then
                ClientMgr:setMusicPause(false);
                ClientMgr:playTriggerSound2D(nil);
            end
            if particleDef then
                local body = UIActorBodyManager:getAvatarBody(99, false);
                if body then
                    body:stopEffectParticle(false);
                end
            end
        end)
    end
end


-- 重置切换按钮
function SingleEditorFrameCtrl:RestView()
    self.define.m_oldmolde = false
    self.view:resetView()
end

-- 新旧界面切换
function SingleEditorFrameCtrl:SwitchOwerModleBtnClick()
   self.define.m_oldmolde =  self.view:SwitchModleFrame()
   self.view:UpdateDevelopFrame()
end

--检测触发器红点和是否是购买的模型
function SingleEditorFrameCtrl:RefreshTag()
    -- 非地图内的插件包编辑直接返回
	if not GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
        self.view:RefreshTag(false, false);
        return
    end
    
    local newID = CurrentEditDef.ID
    local redCheck, signCheck = false, false
    local itemSighTable = {}
    --触发器红点
	local modtype = CurEditorClass or ""
	local params = self.model:GetIncomingParam()
    local modUUID = params and params.ModPaketID
    
    if not modUUID then --创建插件包时
        redCheck = GetInst("ModsLibPkgRedPoint"):GetIsShowRedSign(modtype, newID)
    else
        redCheck = GetInst("ModsLibPkgRedPoint"):GetModRedSignCheck(modUUID, modtype, "cell", newID)
    end

    signCheck, itemSighTable = GetInst("ModsLibPkgRedPoint"):CheckModelRedPoint(nil, newID, nil)
    self.view:RefreshTag(redCheck, signCheck, itemSighTable);
end

function SingleEditorFrameCtrl:RefreshRedTag(showEnable)
    -- 非地图内的插件包编辑直接返回
	if not GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
        self.view:RefreshTag(false, false);
        return
    end
    
    local tabs = modeditor.config[CurEditorClass]
	if tabs then --左边框
		local redtag = getglobal("SingleEditorTab"..(#tabs-1).."RedTag")
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(showEnable, redtag)
    end
end

--用于更换模型但是还没有保存时候用
function SingleEditorFrameCtrl:UpdateSighPoint(ID,isEquip)
    -- 非地图内的插件包编辑直接返回
	if not GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
        self.view:RefreshTag(false, false);
        return
    end  
    local comSignCheck = nil
    if ID ~= nil then
        --在编辑模型时切换到自定义模型时ID是filename
        if type(ID) == "string" then
            comSignCheck = GetInst("ModsLibPkgRedPoint"):IsModelBought(nil, ID)
        else
            comSignCheck = GetInst("ModsLibPkgRedPoint"):CheckModelRedPoint(nil, ID, nil)
        end 
    end
    local btnSignCheck = nil
    --道具装备编辑情况因为有四个模型要另做处理
    if isEquip then
        btnSignCheck = GetInst("UIManager"):GetCtrl("ModsLibEditorItemPart"):UpdatePkgSignPoint()
    end
    self.view:UpdateSighPoint(comSignCheck, btnSignCheck);
end