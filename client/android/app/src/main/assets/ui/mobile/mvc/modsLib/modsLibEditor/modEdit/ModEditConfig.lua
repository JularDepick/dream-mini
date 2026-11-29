-- 新代码开关  true表示用新代码
SingleEditorFrame_Switch_New = true

CurrentEditDef = nil;
CurEditorIsCopied = false

-- 以前singleeditor.lua的local变量
CurEditorClass = "";
CurrentEditMatDef = nil;
ModelRelevantID = 0;    -- -1fullycustommodel, -2importcustommodel
ModelRelevantName = "";
SingleEditDesc = '';
l_NameDisplay = false;
l_DescDisplay = false;

CurTabIndex = 1;
CurAttrTypeIndex = 1;
Max_EditorUI = 30;
CurEditorUIName = nil;

t_CurSelectedFeature = {};
CurEditFeatureParamIndex = 1 ;
CurEditFeatureIndex = 1;
CurEditFeatureItemData = {};
MaxFeatureAiNum = 50;
MaxFeatureAiParamNum = 10;
t_MatTemplate = {};

TempActorInfoForNpcShop = {}

Current_Edit_NpcPlot = nil

ObjCloneFlag = false -- 复制标志

SingleEditorTabMax = 7

--[[埋点上报用 区分玩家使用手持编辑器修改数据入口类型 0无类型 1属性编辑 2新增触发器  3新增脚本]]
DeveloperObjEditType = 0

function SingleEditorFrame_OnShow()
    --插件库帮助引导
    -- if not AccountManager:getNoviceGuideState("ploteditguidhelp") then
    -- 	getglobal("SingleEditorFrameHelpBtnGuide"):Show();
    -- else
    -- 	getglobal("SingleEditorFrameHelpBtnGuide"):Hide();
    -- end
end

--左侧导航按钮
local m_SingleEditorFrame_leftframeInfo = {
    {id = 1, bHide = false, nameID = 3929,},	--nameID是随便写的
    {id = 2, bHide = false, nameID = 3929,},
    {id = 3, bHide = false, nameID = 3929,},
    {id = 4, bHide = false, nameID = 3929,},
    {id = 5, bHide = false, nameID = 3929,},
    {id = 6, bHide = false, nameID = 3929,},
    {id = 7, bHide = false, nameID = 3929,},
};

function SingleEditorFrameHelpBtn_OnClick()
    -- if not AccountManager:getNoviceGuideState("ploteditguidhelp") then
    -- 	AccountManager:setNoviceGuideState("ploteditguidhelp", true);
    -- 	getglobal("SingleEditorFrameHelpBtnGuide"):Hide();
    -- end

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
    };

    print("CurEditorClass = ", CurEditorClass);

    for i = 1, #helpInfoConfig do
        local node = helpInfoConfig[i];
        print(node);

        if CurEditorClass == node.editclass then
            helpFrame:Show();
            helpFrameTitle:SetText(GetS(node.title));
            helpFrameContent:SetText(GetS(node.content), 61, 69, 70);
            break;
        end
    end
end

function SingleEditorFrame_OnLoad()
    --关闭按钮
    UITemplateBaseFuncMgr:registerFunc("SingleEditorFrameCloseBtn", SingleEditorFrameCloseBtn_OnClick, "插件库编辑页面关闭按钮");
    getglobal("SingleEditorFrameTitleName"):SetText(GetS(3422));
    --帮助按钮
    UITemplateBaseFuncMgr:registerFunc("SingleEditorFrameHelpBtn", SingleEditorFrameHelpBtn_OnClick, "插件库编辑页面帮助按钮");

    --左侧导航按钮(这里只布局配置, 不管按钮名, 按钮名在'InitNewSingleEditorTab'这里设置)
    TemplateTabBtn_Init("SingleEditorTab", m_SingleEditorFrame_leftframeInfo, "SingleEditorFrameTabFrame", "topleft", 22, false);

    --标题栏
    getglobal("PackageEditorFeatureEditFrameTitleFrameName"):SetText(GetS(21711));
end

function SingleEditorFrame_OnHide()
    local modelView = getglobal("NewEditorModelView");
    local actorBody = modelView:getActorbody();
    if actorBody then
        actorBody:detachUIModelView(modelView);
    end

    getglobal("NewEditorModelView"):setRotateSpeed(0);
    CurTabIndex = 1
end

function SingleEditorFrameItemEditBtn_OnClick()
    CurEditFeatureIndex = this:GetParentFrame():GetClientID();

    if CurEditorClass == "plot" then
        --剧情:打开任务编辑页面
        NpcTask_OpenEditFrame(CurEditFeatureIndex);
    elseif CurEditorClass == "store" then
        UpdateNpcStoreItemSet(CurEditFeatureIndex);
        getglobal("NPCStoreEditorFeatureEditFrame"):Show();

        -- end
    else
        if CurTabIndex == 5 then
            local shopID = this:GetParentFrame():GetClientUserData(0);
            ShowSingleEditorNPCStoreItemSet(CurEditFeatureIndex,shopID);

            ShowEditorInteractFrame()
            return;
        end
        getglobal("NewEditorFeatureEditFrame"):Show()
    end
end

--刷新商品详细设置
function UpdateNpcStoreItemSet(index)
    local title = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelFeatureTitle");
    -- local desc = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelFeatureDesc");
    local icon = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelIcon");
    local starDesc = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelStarDesc");
    local itemIcon1 = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelItemIcon1");
    local itemDesc1 = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelItemDesc1");
    local ItemNum1 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet1NumVal")
    local buyItemIcon1 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet1Icon")
    local buyItemIcon2 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet2Icon")
    local itemIcon2 = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelItemIcon2");
    local itemDesc2 = getglobal("NPCStoreEditorFeatureEditFrameLeftPanelItemDesc2");
    local ItemNum2 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet2NumVal")
    local del1 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet1Del");
    local del2 = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet2Del");



    if #NpcStoreTable.itemList > 0 then
        t = NpcStoreTable.itemList[index].Attr;
        NpcStoreTable.config.Attr = deep_copy_table(NpcStoreTable.itemList[index].Attr)
        NpcStoreTable.config.ItemID = NpcStoreTable.itemList[index].ItemID;
    end

    local t = NpcStoreTable.config.Attr;
    local id = NpcStoreTable.config.ItemID;
    -- local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
    -- local itemDef1 = ModEditorMgr:getItemDefById(t[1].CurVal) or ModEditorMgr:getBlockItemDefById(t[1].CurVal) or DefMgr:getItemDef(t[1].CurVal);
    -- local itemDef2 = ModEditorMgr:getItemDefById(t[2].CurVal) or ModEditorMgr:getBlockItemDefById(t[2].CurVal) or DefMgr:getItemDef(t[2].CurVal);

    local itemDef = DefMgr:getItemDefAutoUseForeignID(id) or ModEditorMgr:getBlockItemDefById(id);
    local itemDef1 = DefMgr:getItemDefAutoUseForeignID(t[1].CurVal) or ModEditorMgr:getBlockItemDefById(t[1].CurVal);
    local itemDef2 = DefMgr:getItemDefAutoUseForeignID(t[2].CurVal) or ModEditorMgr:getBlockItemDefById(t[2].CurVal);



    itemIcon1:Show();
    itemIcon2:Show();
    itemDesc1:Show();
    itemDesc2:Show();
    buyItemIcon1:Show();
    buyItemIcon2:Show();
    starDesc:SetText(GetS(73).."*"..t[3].CurVal)
    -- desc:SetText(NpcStoreTable.config.Desc);
    title:SetText(itemDef.Name.."*"..t[4].CurVal);
    NpcStoreTable.CurEditorIndex = tonumber(index);
    ItemNum1:SetText(t[1].CurNum);
    ItemNum2:SetText(t[2].CurNum);

    if itemDef then
        SetItemIcon(icon,itemDef.ID);
    end

    if itemDef1 then
        itemDesc1:SetText(itemDef1.Name.."*"..t[1].CurNum)
        SetItemIcon(itemIcon1,itemDef1.ID);
        del1:Show();
        itemIcon1:Show();
        itemDesc1:Show();
    else
        ItemNum1:SetText(0);
        buyItemIcon1:Hide();
        itemIcon1:Hide();
        itemDesc1:Hide();
        del1:Hide();
    end
    if itemDef2 then
        itemDesc2:SetText(itemDef2.Name.."*"..t[2].CurNum)
        SetItemIcon(itemIcon2,itemDef2.ID);
        del2:Show();
        itemIcon2:Show();
        itemDesc2:Show();
    else
        ItemNum2:SetText(0);
        buyItemIcon2:Hide();
        itemDesc2:Hide();
        itemIcon2:Hide();
        del2:Hide();
    end



    for i=1,#t do
        if t[i].Type == 'Selection' then

            local btn = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet"..i)
            local icon = getglobal("NPCStoreEditorFeatureEditParamFrameBuyItemSet"..i.."Icon")

            btn:SetClientID((i));

            if i == 1 and itemDef1 then
                SetItemIcon(icon,itemDef1.ID);
            elseif i == 2 and itemDef2 then
                SetItemIcon(icon,itemDef2.ID);
            else
                SetItemIcon(icon,t[i].CurVal);
            end

        elseif t[i].Type == 'Slider' then
            local slider = getglobal("NPCStoreEditorFeatureEditParamFrameSlider"..(i-2));
            local name = getglobal("NPCStoreEditorFeatureEditParamFrameSlider"..(i-2).."Name");
            local bar = getglobal("NPCStoreEditorFeatureEditParamFrameSlider"..(i-2).."Bar")

            --绑定ID
            slider:SetClientID((i-2));

            name:SetText(GetS(t[i].Name_StringID))

            bar:SetMaxValue(t[i].Max)
            bar:SetMinValue(t[i].Min)
            bar:SetValue(t[i].CurVal)

        elseif t[i].Type == "Switch" then
            SetSwitchBtnState("NPCStoreEditorFeatureEditParamFrameAddItemSwitchBtn",t[i].CurVal);
            if t[i].CurVal == 0 then
                getglobal("NPCStoreEditorFeatureEditParamFrameSlider4"):Hide();
            else
                getglobal("NPCStoreEditorFeatureEditParamFrameSlider4"):Show();
            end
        end
    end

end

function ShowEditorInteractFrame()
    -- 互动功能编辑按钮接口
    local id = this:GetParentFrame():GetClientID();
    local typeInteract =interactData.GetType(id); ---1:剧情，2：任务

    if typeInteract==nil then Log("typeInteract is nil :ShowEditorInteractFrame()"); return; end

    Interact_SetModEditorType();
    UpdateMyModsEditorFrame(8);

    if typeInteract== 1 then
        local plotDef=interactData.GetTaskOrPlotByIndex(id);
        if plotDef == nil then Log(" plotDef get is fail :ShowEditorInteractFrame()"); return end

        local def =  DefMgr:getNpcPlotDef(plotDef.ID);
        SetSingleEditorFrame('plot',def,false,def.ModDescInfo.uuid);
        ChangeSingleEditor2Tab(1)
        Current_Edit_NpcPlot = def;
        getglobal("SingleEditorInteraction"):Hide();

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

        SetSingleEditorFrame('plot',plotDef);
        ChangeSingleEditor2Tab(1);
        Current_Edit_NpcPlot = plotDef;
        getglobal("SingleEditorInteraction"):Hide();
        ChangeSingleEditor2Tab(2);
        CurEditFeatureIndex = TaskIndex;
        NpcTask_OpenEditFrame(TaskIndex);
    end

    Log("互动功能编辑按钮接口点击："..this:GetParentFrame():GetClientID());
end


function SingleEditorFrameItemPackageEditBtn_OnClick()
    getglobal("PackageEditorFeatureEditFrame"):Show();
    local id = this:GetParentFrame():GetClientID();
    UpdateSingleEditorPackageItem(id);
end

function UpdateSingleEditorPackageItem(index)
    local icon = getglobal("PackageEditorFeatureEditFrameLeftPanelIcon");
    local name = getglobal("PackageEditorFeatureEditFrameLeftPanelFeatureTitle");
    local desc = getglobal("PackageEditorFeatureEditFrameLeftPanelFeatureDesc")
    local bar = getglobal("PackageEditorFeatureEditParamFrameSlider1Bar")
    local frame = getglobal("PackageEditorFeatureEditParamFrameSlider1");

    local itemId = math.modf(PackGiftDef.packItemList[index].iItemInfo/1000);
    local num = PackGiftDef.packItemList[index].iItemInfo%1000
    local itemDef = ModEditorMgr:getItemDefById(itemId) or ModEditorMgr:getBlockItemDefById(itemId) or DefMgr:getItemDefAutoUseForeignID(itemId);

    if itemDef then
        SetItemIcon(icon,itemDef.ID);
        name:SetText(itemDef.Name);
        desc:SetText(itemDef.Desc);
        bar:SetValue(num);
        frame:SetClientID(index);


        local leftNormal = getglobal("PackageEditorFeatureEditParamFrameSlider1LeftBtnNormal")
        local leftBG = getglobal("PackageEditorFeatureEditParamFrameSlider1LeftBtnPushedBG")
        local rightNormal = getglobal("PackageEditorFeatureEditParamFrameSlider1RightBtnNormal")
        local rightBG = getglobal("PackageEditorFeatureEditParamFrameSlider1RightBtnPushedBG")
        local barBkg = getglobal("PackageEditorFeatureEditParamFrameSlider1BarBkg")
        local barPro = getglobal("PackageEditorFeatureEditParamFrameSlider1BarPro")
        local barTexture = getglobal("PackageEditorFeatureEditParamFrameSlider1BarThumbRegion")

        if itemDef and itemDef.StackMax < 64 then
            leftNormal:SetGray(true);
            leftBG:SetGray(true);
            rightNormal:SetGray(true);
            rightBG:SetGray(true);
            barBkg:SetGray(true);
            barPro:SetGray(true);
            barTexture:SetGray(true);
        else
            leftNormal:SetGray(false);
            leftBG:SetGray(false);
            rightNormal:SetGray(false);
            rightBG:SetGray(false);
            barBkg:SetGray(false);
            barPro:SetGray(false);
            barTexture:SetGray(false);
        end


    end
end

function OpenStore_SwitchBtn_OnMouseDown()
    local switchName = this:GetName();
    local point = getglobal(switchName.."Point");
    local greenbkg = getglobal(switchName.."GreenBkg");
    if point:GetRealLeft() - greenbkg:GetRealLeft() > 20 then --先前状态：开
        OpenStore_SwitchBtn_SetState(switchName, false)
    else								--先前状态：关
        OpenStore_SwitchBtn_SetState(switchName, true)
    end
end

function NewEditorSliderTemplateLeftBtn_OnClick()
    local value = getglobal(this:GetParent().."Bar"):GetValue();
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    value = value - t.Step;
    getglobal(this:GetParent().."Bar"):SetValue(value);
end
function NewEditorSliderTemplateBar_OnValueChanged()
    local value = this:GetValue();
    local ratio = (value-this:GetMinValue())/(this:GetMaxValue()-this:GetMinValue());

    if ratio > 1 then ratio = 1 end
    if ratio < 0 then ratio = 0 end
    local width   = math.floor(328*ratio)

    local btnName = this:GetName();
    if string.find(btnName, "SingleEditorFrameBaseSetFurnaceHeatBar") then
        width   = math.floor(272*ratio);
    elseif string.find(btnName, "SingleEditorFrameBaseSetCraftProdNumBar") then
        width   = math.floor(272*ratio);
    end

    getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
    getglobal(this:GetName().."Pro"):SetWidth(width);

    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    if t.ValShowType then
        if t.ValShowType == 'One_Decimal' then
            value = string.format("%.1f", value);
        elseif t.ValShowType == 'Percent' then
            value = string.format("%d", math.ceil(value));
        end
    end

    t.CurVal = value;
    local valFont = getglobal(this:GetParent().."Val");
    local desc = getglobal(this:GetParent().."Desc");

    if t.ValShowType == 'Percent' then
        valFont:SetText(value.."%");
    else
        valFont:SetText(value);
    end

    if t.GetDesc then
        desc:SetText(t.GetDesc(tonumber(value)));
    end

    UpdateEditorIntroduct();

    if string.find(this:GetName(), "BaseSetCommonModelScale") then
        UpdateEditorModelScale()
    end
end

function NewEditorSliderTemplateRightBtn_OnClick()
    local value = getglobal(this:GetParent().."Bar"):GetValue();
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    value = value + t.Step;
    getglobal(this:GetParent().."Bar"):SetValue(value);
end

--optionBtn:选项按钮:点击打开选项面板,参考"NewEditorOptionTemplateBtn_OnClick"
function NewSingleOptionBtnTemplate_OnClick()
    -- local index = this:GetParentFrame():GetClientID();
    -- local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    -- CurEditorUIName = this:GetName();
    -- if t.Type == "Option" then
    -- 	SetEditorOptionFrame(t.Options, GetS(t.Name_StringID), GetS(t.Desc_StringID));
    -- elseif t.Type == "MultiOption" then
    -- 	SetEditorMultiOptionFrame(t.GetOptions(), GetS(t.Name_StringID), GetS(t.Desc_StringID), t.CurVal);
    -- end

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

function NewEditorOptionTemplateBtn_OnClick()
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

function SingleSelBtnTemplateDel_OnClick()
    local index = this:GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

    local btnIdx = this:GetParentFrame():GetClientUserData(0);

    local icon	 	= getglobal(this:GetParent().."Icon");
    local addIcon	 	= getglobal(this:GetParent().."AddIcon");
    local name 		= getglobal(this:GetParent().."Name");
    local numUI 	= getglobal(this:GetParent().."Num");
    icon:Hide();
    addIcon:Show();
    this:Hide();
    numUI:Hide();
    name:SetText("")
    if btnIdx > 0 then
        t.CurVal[btnIdx] = {id=0, num=0};
    else
        t.CurVal = {id=0, num=0};
    end

    if string.find(this:GetParent(), "BaseSetFurnaceResult") then
        getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText("");
    end
end

function SingleSelBtnTemplateNumLeftBtn_OnClick()
    local index = this:GetParentFrame():GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    local btnIdx = this:GetParentFrame():GetParentFrame():GetClientUserData(0);

    if btnIdx > 0 then
        if t.CurVal[btnIdx].num <= t.Min then return end

        local valUI = getglobal(this:GetParent().."Val");
        local val = t.CurVal[btnIdx].num - t.Step;
        valUI:SetText(val);
        t.CurVal[btnIdx].num = val;
    else
        if t.CurVal.num <= t.Min then return end

        local valUI = getglobal(this:GetParent().."Val");
        local val = t.CurVal.num - t.Step;
        valUI:SetText(val);
        t.CurVal.num = val;
    end
end

function SingleSelBtnTemplateNumRightBtn_OnClick()
    local index = this:GetParentFrame():GetParentFrame():GetClientID();
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
    local btnIdx = this:GetParentFrame():GetParentFrame():GetClientUserData(0);

    if btnIdx > 0 then
        if t.CurVal[btnIdx].num >= t.Max then return end

        local valUI = getglobal(this:GetParent().."Val");
        local val = t.CurVal[btnIdx].num + t.Step;
        valUI:SetText(val);
        t.CurVal[btnIdx].num = val;
    else
        if t.CurVal.num >= t.Max then return end

        local valUI = getglobal(this:GetParent().."Val");
        local val = t.CurVal.num + t.Step;
        valUI:SetText(val);
        t.CurVal.num = val;
    end
end

--selecttion:格子选择器
function SingleSelBtnTemplate_OnClick()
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

function SingleEditorFeatureHelpBtn_OnClick()
    print("SingleEditorFeatureHelpBtn_OnClick:");
    print("CurTabIndex = ", CurTabIndex);
    if CurTabIndex == 3 then
        getglobal("NewEditorFeatureEditHelpFrameBoxContent"):SetText(GetS(8626), 61, 69, 70);
        getglobal("NewEditorFeatureEditHelpFrameTitleName"):SetText(GetS(8612));
    elseif CurTabIndex == 2 then
        getglobal("NewEditorFeatureEditHelpFrameBoxContent"):SetText(GetS(11503),  61, 69, 70);
        getglobal("NewEditorFeatureEditHelpFrameTitleName"):SetText(GetS(11502));
    end

    getglobal("NewEditorFeatureEditHelpFrame"):Show();
end

function EditorTabBtnTemplate_OnClick()
    local tabIndex = this:GetClientID();
    ChangeSingleEditor2Tab(tabIndex);
end


function SingleEditorFrameSortBtn_OnClick()
    local num = #NpcStore.shopItemMap;
    for i=1,num do
        local editBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."EditBtn");
        local switchBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."MoveSwitchBtn")
        local bkg = getglobal("SingleEditorNPCStoreItemSetItem"..i.."TransparentBkg");
        local swapBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."SwapMoveBtn")
        local sortBkg = getglobal("SingleEditorFrameSortBtnBkg")

        if editBtn:IsShown() then
            editBtn:Hide();
            switchBtn:Show();
            sortBkg:Show();
        else
            editBtn:Show();
            switchBtn:Hide();
            sortBkg:Hide();
        end

        bkg:Hide();
        swapBtn:Hide();
    end
end


function SingleEditorFrameSaveForNewBtn_OnClick()
    --复制FLAG
    CurEditorIsCopied = true
    --保存
    ObjCloneFlag = true
    SingleEditorFrameSaveBtn_OnClick()
    ObjCloneFlag = false
    --关闭插件库
    if UseNewModsLib then
        ModsLib_OnLeave()
    else
        MyModsEditorFrame_OnLeave()
    end
    table.remove(FrameStack.stack, #FrameStack.stack)
    --重新打开插件库
    GongNengFramePluginLibBtn_OnClick()
    if ClientCurGame and not ClientCurGame:isInGame() and not IsLobbyShown() then
        ShowLobby();
    end
end

function SingleEditorFrameResetBtn_OnClick()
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

    SetSingleEditorFrame(CurEditorClass, CurrentEditDef, CurEditorIsCopied)
    getglobal("EditorOptionFrame"):Hide();
end

function SingleEditorFrameDelBtn_OnClick()

    local mapid = 0
	if PluginDeveloperGetMapID() then
		mapid = PluginDeveloperGetMapID()
    end
    MessageBox(1,GetS(21734),function(btn)
        if btn == 'left' then
            if NpcStore.iShopID then
                ModEditorMgr:delModSlotFileById(SHOP_MOD, NpcStore.iShopID,mapid);
            end
            SingleEditorFrameCloseBtn_OnClick();
        end
    end);

end

function NewEditorModelViewRotateView_OnMouseDown()
    InitModelViewAngle =  getglobal("NewEditorModelView"):getRotateAngle();
end

function NewEditorModelViewView_OnMouseMove()
    local posX = getglobal("LobbyFrameRoleView"):getActorPosX();
    local posY = getglobal("LobbyFrameRoleView"):getActorPosY();

    --	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then	--按下的位置是角色范围内
    local angle = (arg1 - arg3)*1;

    if angle > 360 then
        angle = angle - 360;
    end
    if angle < -360 then
        angle = angle + 360;
    end

    angle = angle + InitModelViewAngle;
    getglobal("NewEditorModelView"):setRotateAngle(angle);
    --	end
end

function SingleEditorInteraction_OnShow()

	interactData.Init(); -- 初始化数据

	-- 判断是否显示新增打开开发者商店的Item条目
	local is_developer = g_DeveloperInfo
	if is_developer == nil then
		is_developer = (AccountManager:dev_developer_info(uin) == ErrorCode.OK)
	end

	UpdateSingleEditorInteraction(is_developer); --初始化界面

	InitNpcStoreDate(is_developer);--Npc商店
end
function UpdateSingleEditorInteraction(is_developer)

	local height = 0
    local ui_frame

    -- getglobal("SingleEditorFrameExplainTitle"):Show();
    --标题
    ui_frame = getglobal("SingleEditorInteractionLine")
    -- getglobal("SingleEditorInteractionLineLineZheZhao"):Show()
    -- getglobal("SingleEditorInteractionLineTitle"):Show()
    -- getglobal("SingleEditorInteractionLineTitle"):SetWidth(400)

    ui_frame:Show()
    ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
    height = height + ui_frame:GetHeight() + 0;

    if CurEditorClass == 'actor' then
		getglobal("SingleEditorInteractionLineTitle"):SetText(GetS(11011));
		getglobal("NewEditorFeatureItemAddDesc"):SetText(GetS(6324))
		if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
			getglobal("SingleEditorFrameRightTopTitle"):Hide();
		end
	end

	-- 输入框部分
	ui_frame = getglobal("SingleEditorInteractionDialogue")
	local ui_input = getglobal("SingleEditorInteractionDialogueEdit");

	local dialogue = ConvertDialogueStr(interactData.Dialogue);
	ui_input:SetText(dialogue);

	ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
    ui_frame:Show()

    height = height + ui_frame:GetHeight() + 40;
	ui_frame:Show()

	--将开发者商店入口条目放到交互的上层
	local open_frame = getglobal("SingleEditorInteractionItem0")
	if is_developer then
		open_frame:Show()
		open_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
		local can_opendev = CurrentEditDef.DevShopDisPlay
		OpenStore_SwitchBtn_SetState("SingleEditorInteractionItem0SwitchBtn", can_opendev)
		height = height + open_frame:GetHeight() + 10
	else
		open_frame:Hide()
	end

    -- 互动功能条目
 	local num = 50;

 	local interactNum = interactData.GetAllNum();
 	local interact = interactData.GetTaskAndPlot();
 	for i=1, num do

 		ui_frame = getglobal("SingleEditorInteractionItem"..i)
 		if i <= interactNum then
 			local ui_frame_icon = getglobal("SingleEditorInteractionItem"..i.."Icon")
            local ui_frame_desc = getglobal("SingleEditorInteractionItem"..i.."Desc")

            ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml")
            local interacttype = interact[i].InteractType;
            if interacttype == 1 then
            	ui_frame_icon:SetTexUV("npchat_icon_juqing")
            	local interactName = ConvertDialogueStr(interact[i].Name);
            	interactName = DefMgr:filterString(interactName);
            	ui_frame_desc:SetText(GetS(11006).."："..interactName);
        	elseif interacttype == 2 then
        		ui_frame_icon:SetTexUV("npchat_icon_jrw")
        		local interactName = ConvertDialogueStr(interact[i].Name);
        		interactName = DefMgr:filterString(interactName);
        		ui_frame_desc:SetText(GetS(11009).."："..interactName);
        	end

	 		ui_frame:SetClientID(i)
	        ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
	        ui_frame:Show()

	        height = height + 125
	        ui_frame:Show()
	    else
	    	ui_frame:Hide()
	    end
 	end

    if height < 525 then
		height = 525;
	end

	getglobal("SingleEditorInteractionPlane"):SetHeight(height);

end

function InitNpcStoreDate(is_developer)
	local interactNum = interactData.GetAllNum();

	-- 新增间距
	local disc_ext = is_developer and 125 or 0
	--if is_developer then interactNum = interactNum + 1 end

	local num = 0;
	-- local num = ModEditorMgr:getCustomNpcShopCount(CurrentEditDef.ID);
	if CurrentEditDef.ID < 1000 then
		local sum = DefMgr:getNpcShopDefNum();
		for i=0,sum-1 do

			local def =DefMgr:getNpcShopDefByIndex(i);
			if def and DefMgr:getNpcShopNpcInnerId(def.sInnerKey,def.iShopID/100,def.iShopID/100) == CurrentEditDef.ID then
				-- local NpcShopDef = ModEditorMgr:getNpcShopDefById(def.iShopID)
				num = num+1;

				local ui_frame = getglobal("SingleEditorInteractionItem"..(num+interactNum))
			 	local ui_frame_icon = getglobal("SingleEditorInteractionItem"..(num+interactNum).."Icon")
		        local ui_frame_desc = getglobal("SingleEditorInteractionItem"..(num+interactNum).."Desc")

		        ui_frame:SetClientID(num+interactNum+100);
		        print("NpcShopDef.iShopID:",def.iShopID)
		        ui_frame:SetClientUserData(0,def.iShopID)
		        ui_frame:Show();

		        ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
		        ui_frame_icon:SetTexUV("npcshop_icon.png");
		        ui_frame_desc:SetText(GetS(21698,def.sShopName));
		        ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+num)*125+disc_ext)
			end
		end
	else
		local keys = ModEditorMgr:getNpcShopKeys(CurrentEditDef.ID)
		local keylist = split(keys, "|")


		if string.len(keys) > 0 then
			for k,v in ipairs(keylist) do
				num = num+1;
			end
		else
			num = 0;
		end

		for i=1,num do
			-- local def = ModEditorMgr:getNpcShopDef(i);
			if next(keylist) ~=nil  then
				local NpcShopDef = ModEditorMgr:getNpcShopDefById(keylist[i])
				local ui_frame = getglobal("SingleEditorInteractionItem"..(i+interactNum))
			 	local ui_frame_icon = getglobal("SingleEditorInteractionItem"..(i+interactNum).."Icon")
		        local ui_frame_desc = getglobal("SingleEditorInteractionItem"..(i+interactNum).."Desc")

		        ui_frame:SetClientID(i+interactNum+100);
		        ui_frame:SetClientUserData(0,keylist[i])
		        ui_frame:Show();

		        ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
		        ui_frame_icon:SetTexUV("npcshop_icon.png");
		        ui_frame_desc:SetText(GetS(21698,NpcShopDef.sShopName));
		        ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+i)*125+disc_ext)
		    end
		end
	end

	local height = (interactNum+num+2)*125+disc_ext;
	local addBtn = getglobal("NPCStoreAddItemBtn");
	addBtn:Show();
    if interactNum+num == 0 then
    	addBtn:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, 121+disc_ext)
    elseif interactNum+num >= 10 then
    	addBtn:Hide();
    else
    	addBtn:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+num+1)*125+disc_ext)
    end

	if height < 548+disc_ext then
		height = 548+disc_ext;
	end

	getglobal("SingleEditorInteractionPlane"):SetHeight(height);
end
function NPCStoreAddItemBtn_OnClick()
	getglobal("CreateNewNPCStoreFrame"):Show();
	getglobal("CreateNewNPCStoreFrameNewBtnName"):SetText(GetS(3958) .. GetS(3956, GetS(3745)))
end