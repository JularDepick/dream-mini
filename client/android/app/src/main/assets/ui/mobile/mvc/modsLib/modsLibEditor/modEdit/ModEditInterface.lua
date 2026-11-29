function UpdateSingleEditorAttr()
    if SingleEditorFrame_Switch_New then
        if GetInst("UIManager"):GetCtrl("SingleEditorFrame") then
            GetInst("UIManager"):GetCtrl("SingleEditorFrame").view:UpdateSingleEditorAttr();
        end
    else
        UpdateSingleEditorAttr_Old();
    end
end

function UpdateSingleEditorAttr_Old()
    Log("kekeke UpdateSingleEditorAttr")
    local t = modeditor.config[CurEditorClass][CurTabIndex].Attr;
    local t_Index = {
        sliderIndex = 0,
        lineIndex = 0,
        switchIndex = 0,
        selectionIndex = 0,
        optionIndex = 0,
        multioptionIndex = 0,

        physxsliderIndex = 0,
        physxoptionIndex = 0,
        physxswitchIndex = 0,

        packsliderIndex = 0,
        packswitchIndex = 0,
    }
    local height = 0;
    local pointY = 0;
    local getglobal = _G.getglobal;
    for i=1, #(t) do
        if not t[i].CanShow or t[i].CanShow(CurrentEditDef) then
            local uiFrame = nil;
            if t[i].Type == 'PhysxSlider' then 		--物理设置滑动条
                t_Index.physxsliderIndex = t_Index.physxsliderIndex+1;
                uiFrame = getglobal("PhysxSingleEditorSlider"..t_Index.physxsliderIndex);
                height = height + 80;

                local name 		= getglobal("PhysxSingleEditorSlider"..t_Index.physxsliderIndex.."NameTitle");
                local valFont 	= getglobal("PhysxSingleEditorSlider"..t_Index.physxsliderIndex.."Val");
                local desc 		= getglobal("PhysxSingleEditorSlider"..t_Index.physxsliderIndex.."Desc");
                local bar 		= getglobal("PhysxSingleEditorSlider"..t_Index.physxsliderIndex.."Bar");

                bar:SetMinValue(t[i].Min);
                bar:SetMaxValue(t[i].Max);
                bar:SetValueStep(t[i].Step);
                local curVal = t[i].CurVal;

                bar:SetValue(curVal);
                name:SetText(GetS(t[i].Name_StringID), 61, 69, 70);
                --if t[i].Name_StringID == 11508 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",232,0)
                --elseif t[i].Name_StringID == 11510 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",213,0)
                --elseif t[i].Name_StringID == 11512 then
                --	name:SetPoint("right",uiFrame:GetName(),"right",-472,0)
                --end
                valFont:SetText(curVal);
                if t[i].GetDesc then
                    desc:SetText(t[i].GetDesc(tonumber(curVal)));
                else
                    desc:SetText("");
                end
                --提示和文本对齐长度自适应调整
                local width = name:GetLineWidth(1);
                if width > 0 then
                    name:SetWidth(width)
                end
            elseif t[i].Type == 'PhysxSwitch' then 	--物理相关开关
                t_Index.physxswitchIndex = t_Index.physxswitchIndex+1;
                uiFrame = getglobal("PhysxSingleEditorSwitch"..t_Index.physxswitchIndex);
                height = height + 80;

                local name 		= getglobal("PhysxSingleEditorSwitch"..t_Index.physxswitchIndex.."NameTitle");
                local switchBtn = getglobal("PhysxSingleEditorSwitch"..t_Index.physxswitchIndex.."Btn");

                name:SetText(GetS(t[i].Name_StringID));
                --if t[i].ENName == 'UseGravity' then
                --	name:SetPoint("left",uiFrame:GetName(),"left",170,0)
                --elseif t[i].Name_StringID == 11504 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",135,0)
                --end
                local state = t[i].CurVal and 1 or 0;
                if t[i].ENName=='UseGravity' then state = (t[i].CurVal==1) and 1 or 0; end
                if t[i].Name_StringID == 11504 then 	--是否开启高级物理 0=不能编辑但无物理效果，1=不能编辑但有物理效果，2=可编辑但无物理效果，3=可编辑但有物理效果
                    if t[i].CurVal == 2 then state = 0 end
                    if t[i].CurVal == 3 then state = 1 end
                end
                SetSwitchBtnState(switchBtn:GetName(), state);

                local width = name:GetLineWidth(1);
                if width > 0 then
                    name:SetWidth(width)
                end
            elseif t[i].Type == 'PhysxOption' then 	--物理选项 材质选择
                t_Index.physxoptionIndex = t_Index.physxoptionIndex+1;
                uiFrame = getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex);
                height = height + 85;

                local name = getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex.."NameTitle");
                name:SetText(GetS(t[i].Name_StringID), 61, 69, 70);

                local btnName 	= getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex.."BtnName");
                local desc		= getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex.."Desc");
                local btnNormalBkg= getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex.."BtnNormal");
                local btnPushBkg  = getglobal("PhysxSingleEditorOption"..t_Index.physxoptionIndex.."BtnPushedBG");
                local MatDef = DefMgr:getPhysicsMaterialDef(t[i].CurVal)

                if MatDef then
                    if MatDef.CopyID > 0 then
                        btnName:SetText(MatDef.Name);
                    else
                        btnName:SetText(GetS(MatDef.NameStringID));
                    end

                    --if MatDef.NameStringID and MatDef.NameStringID~=0 then
                    --	btnName:SetText(GetS(MatDef.NameStringID));
                    --end
                end

                local width = name:GetLineWidth(1);
                if width > 0 then
                    name:SetWidth(width)
                end

            elseif t[i].Type == 'PackSlider' then 		--包裹设置滑动条
                t_Index.packsliderIndex = t_Index.packsliderIndex+1;
                uiFrame = getglobal("PackSingleEditorSlider"..t_Index.packsliderIndex);
                height = height + 80;

                local name 		= getglobal("PackSingleEditorSlider"..t_Index.packsliderIndex.."NameTitle");
                local valFont 	= getglobal("PackSingleEditorSlider"..t_Index.packsliderIndex.."Val");
                local desc 		= getglobal("PackSingleEditorSlider"..t_Index.packsliderIndex.."Desc");
                local bar 		= getglobal("PackSingleEditorSlider"..t_Index.packsliderIndex.."Bar");

                bar:SetMinValue(t[i].Min);
                bar:SetMaxValue(t[i].Max);
                bar:SetValueStep(t[i].Step);
                local curVal = t[i].CurVal;

                bar:SetValue(curVal);
                name:SetText(GetS(t[i].Name_StringID),61,69,70);
                --if t[i].Name_StringID == 11508 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",232,0)
                --elseif t[i].Name_StringID == 11510 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",213,0)
                --elseif t[i].Name_StringID == 11512 then
                --	name:SetPoint("right",uiFrame:GetName(),"right",-472,0)
                --end
                valFont:SetText(curVal);
                if t[i].GetDesc then
                    desc:SetText(t[i].GetDesc(tonumber(curVal)));
                else
                    desc:SetText("");
                end
                --提示和文本对齐长度自适应调整
                local width = name:GetLineWidth(1);
                if width > 0 then
                    name:SetWidth(width)
                end
            elseif t[i].Type == 'PackSwitch' then 	--包裹相关开关
                t_Index.packswitchIndex = t_Index.packswitchIndex+1;
                uiFrame = getglobal("PackSingleEditorSwitch"..t_Index.packswitchIndex);
                height = height + 80;

                local name 		= getglobal("PackSingleEditorSwitch"..t_Index.packswitchIndex.."NameTitle");
                local switchBtn = getglobal("PackSingleEditorSwitch"..t_Index.packswitchIndex.."Btn");

                name:SetText(GetS(t[i].Name_StringID),55, 54, 41);
                --if t[i].ENName == 'UseGravity' then
                --	name:SetPoint("left",uiFrame:GetName(),"left",170,0)
                --elseif t[i].Name_StringID == 11504 then
                --	name:SetPoint("left",uiFrame:GetName(),"left",135,0)
                --end
                local state = t[i].CurVal and 1 or 0;


                SetSwitchBtnState(switchBtn:GetName(), state);

                local width = name:GetLineWidth(1);
                if width > 0 then
                    name:SetWidth(width)
                end
            elseif t[i].Type == 'Slider' then			--滑动条
                t_Index.sliderIndex = t_Index.sliderIndex+1;
                uiFrame = getglobal("SingleEditorSlider"..t_Index.sliderIndex);
                height = height + 80;


                local name 		= getglobal("SingleEditorSlider"..t_Index.sliderIndex.."Name");
                local valFont 	= getglobal("SingleEditorSlider"..t_Index.sliderIndex.."Val");
                local desc 		= getglobal("SingleEditorSlider"..t_Index.sliderIndex.."Desc");
                local bar 		= getglobal("SingleEditorSlider"..t_Index.sliderIndex.."Bar");


                bar:SetMinValue(t[i].Min);
                bar:SetMaxValue(t[i].Max);
                bar:SetValueStep(t[i].Step);
                local curVal = t[i].CurVal;
                print('Slider SetCurVal', t_Index.sliderIndex, t[i].ENName, curVal);
                bar:SetValue(curVal);
                name:SetText(GetS(t[i].Name_StringID));
                valFont:SetText(curVal);
                if t[i].GetDesc then
                    desc:SetText(t[i].GetDesc(tonumber(curVal)));
                else
                    desc:SetText("");
                end
            elseif t[i].Type == 'Line' then			--分隔线
                t_Index.lineIndex = t_Index.lineIndex+1;
                uiFrame = getglobal("SingleEditorLine"..t_Index.lineIndex);

                if t[i].Title_StringID then
                    -- getglobal("SingleEditorLine"..t_Index.lineIndex.."LineZheZhao"):Show();
                    if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
                        getglobal("SingleEditorFrameRightTopTitle"):Hide();
                    end
                    getglobal("SingleEditorLine"..t_Index.lineIndex.."Title"):Show();
                    getglobal("SingleEditorLine"..t_Index.lineIndex.."Title"):SetText(GetS(t[i].Title_StringID));
                    --物理设置部分显示help按钮
                    if t[i].Title_StringID == 6583 then
                        getglobal("SingleEditorLine"..t_Index.lineIndex.."HelpBtn"):Show();
                    else
                        getglobal("SingleEditorLine"..t_Index.lineIndex.."HelpBtn"):Hide();
                    end
                else
                    -- getglobal("SingleEditorLine"..t_Index.lineIndex.."LineZheZhao"):Hide();
                    getglobal("SingleEditorLine"..t_Index.lineIndex.."Title"):Hide();
                end

                height = height + 57;
            elseif t[i].Type == 'Switch' then		--开关
                t_Index.switchIndex = t_Index.switchIndex+1;
                uiFrame = getglobal("SingleEditorSwitch"..t_Index.switchIndex);
                height = height + 80;

                local name 		= getglobal("SingleEditorSwitch"..t_Index.switchIndex.."Name");
                local switchBtn = getglobal("SingleEditorSwitch"..t_Index.switchIndex.."Btn");

                name:SetText(GetS(t[i].Name_StringID));
                name:SetTextColor(61,69,70)
                local state = t[i].CurVal and 1 or 0;

                SetSwitchBtnState(switchBtn:GetName(), state);
            elseif t[i].Type == 'Selection' then		--可选择的
                t_Index.selectionIndex = t_Index.selectionIndex+1;
                uiFrame = getglobal("SingleEditorSelection"..t_Index.selectionIndex);
                height = height + 130;

                local name = getglobal("SingleEditorSelection"..t_Index.selectionIndex.."Name");
                name:SetText(GetS(t[i].Name_StringID));
                local t_curVal = t[i].CurVal;
                print("kekeke Selection", t[i].Name_StringID, t_curVal, t[i].Boxes);
                if t[i].Def == 'PackDef' and t[i].ENName == 'iCostItem' then
                    t_curVal = t[i].GetInitVal()
                end

                for j=1, 3 do
                    local btn = getglobal("SingleEditorSelection"..t_Index.selectionIndex.."Btn"..j);
                    if j <= #(t[i].Boxes) then
                        btn:Show();
                        local del = getglobal(btn:GetName().."Del");
                        local icon = getglobal(btn:GetName().."Icon");
                        local addIcon = getglobal(btn:GetName().."AddIcon");
                        if t_curVal[j] and ((type(t_curVal[j]) == 'number' and t_curVal[j] > 0) or (type(t_curVal[j]) == 'string' and t_curVal[j] ~= ""))then
                            del:Show();
                            icon:Show();
                            addIcon:Hide();
                            if (t[i].Def == 'ToolDef' and t[i].ENName == 'ConsumeID') or
                                    (t[i].Def == 'GunDef' and t[i].ENName == 'BulletID') then
                                local def = ModEditorMgr:getProjectileDefById(t_curVal[j]);
                                if def == nil then
                                    def = DefMgr:getProjectileDef(t_curVal[j], true);
                                end
                                SetItemIcon(icon, def.ID);
                            elseif t[i].ENName == 'BuffId' then
                                local buffDef
                                if UseNewModsLib then
                                    buffDef = DefMgr:getStatusDef(t_curVal[j])
                                else
                                    buffDef = DefMgr:getBuffDef(t_curVal[j])
                                end
                                if buffDef then
                                    icon:SetTexture("ui/bufficons/"..buffDef.IconName..".png", true);
                                end
                            else
                                SetItemIcon(icon, t_curVal[j]);
                            end
                        else
                            del:Hide();
                            icon:Hide();
                            addIcon:Show();
                        end

                        if t[i].Boxes[j].NotShowDel then
                            del:Hide();
                        end
                    else
                        btn:Hide();
                    end
                end
            elseif t[i].Type == 'Option' or t[i].Type == 'OptionReadOnly' then		--选项
                t_Index.optionIndex = t_Index.optionIndex+1;
                uiFrame = getglobal("SingleEditorOption"..t_Index.optionIndex);
                height = height + 85;

                local name = getglobal("SingleEditorOption"..t_Index.optionIndex.."Name");
                name:SetText(GetS(t[i].Name_StringID));

                local option = t[i].GetOption(t[i].CurVal, t[i].Options);
                if not option and t[i].DefaultVal then
                    option = t[i].GetOption(t[i].DefaultVal, t[i].Options);
                end
                if not option then
                    print("kekeke option", t[i], option, t[i].CurVal, t[i].Options);
                end
                if option then
                    local btnName 	= getglobal("SingleEditorOption"..t_Index.optionIndex.."BtnName");
                    local desc		= getglobal("SingleEditorOption"..t_Index.optionIndex.."Desc");
                    local btnNormalBkg= getglobal("SingleEditorOption"..t_Index.optionIndex.."BtnNormal");
                    local btnPushBkg  = getglobal("SingleEditorOption"..t_Index.optionIndex.."BtnPushedBG");
                    local is_gray = false

                    if t[i].Type == 'OptionReadOnly' then
                        is_gray = true
                    end
                    btnNormalBkg:SetGray(is_gray)
                    btnPushBkg:SetGray(is_gray)

                    btnName:SetTextColor(55, 54, 50);
                    if is_gray then
                        btnName:SetTextColor(55, 54, 50);
                    else
                        if option.Color then
                            -- btnName:SetTextColor(option.Color.r, option.Color.g, option.Color.b);
                            btnName:SetTextColor(55, 54, 41);
                        else
                            btnName:SetTextColor(55, 54, 41);
                        end
                    end

                    btnName:SetText(GetS(option.Name_StringID));

                    if option.Desc_StringID then
                        desc:SetText(GetS(option.Desc_StringID), 171, 84, 13);
                    else
                        desc:SetText("", 171, 84, 13);
                    end
                end
            elseif t[i].Type == 'MultiOption' then		--多选项
                t_Index.multioptionIndex = t_Index.multioptionIndex+1;
                uiFrame = getglobal("SingleEditorMultiOption"..t_Index.multioptionIndex);
                height = height + 85;

                local name = getglobal("SingleEditorMultiOption"..t_Index.multioptionIndex.."Name");
                name:SetText(GetS(t[i].Name_StringID));

                local btnName 	= getglobal("SingleEditorMultiOption"..t_Index.multioptionIndex.."BtnName");
                btnName:SetText(GetS(3529));
            end

            if uiFrame then
                uiFrame:SetClientID(i);		--记录Index

                --设置位置
                uiFrame:SetPoint("top", "SingleEditorAttrBoxPlane", "top", 0, pointY);
                pointY = height;
            end
        end
    end

    if height < 548 then
        height = 548;
    end
    getglobal("SingleEditorAttrBoxPlane"):SetHeight(height);

    for i=1, 20 do
        for k,v in pairs(t_Index) do
            local uiFrame = nil;
            if k == 'sliderIndex' then
                uiFrame = getglobal("SingleEditorSlider"..i);
            elseif k == 'lineIndex' then
                uiFrame = getglobal("SingleEditorLine"..i);
            elseif k == 'switchIndex' then
                uiFrame = getglobal("SingleEditorSwitch"..i);
            elseif k == 'selectionIndex' then
                uiFrame = getglobal("SingleEditorSelection"..i);
            elseif k == 'optionIndex' then
                uiFrame = getglobal("SingleEditorOption"..i);
            elseif k == 'multioptionIndex' then
                uiFrame = getglobal("SingleEditorMultiOption"..i);

            elseif k == 'physxsliderIndex' then
                uiFrame = getglobal("PhysxSingleEditorSlider"..i);
            elseif k == 'physxoptionIndex' then
                uiFrame = getglobal("PhysxSingleEditorOption"..i);
            elseif k == 'physxswitchIndex' then
                uiFrame = getglobal("PhysxSingleEditorSwitch"..i);
            elseif k == 'packsliderIndex' then
                uiFrame = getglobal("PackSingleEditorSlider"..i);
            elseif k == 'packswitchIndex' then
                uiFrame = getglobal("PackSingleEditorSwitch"..i);
            end

            if uiFrame then
                if i <= v then
                    uiFrame:Show();
                else
                    uiFrame:Hide();
                end
            end
        end
    end
end

--singleedit:编辑一个具体的插件(如一个方块等)
function SetSingleEditorFrame(class, def, isCopy,bshowTrigger,modpaketiD)
    print("kekeke SetSingleEditorFrame", class, def, isCopy)
    if bshowTrigger == nil then bshowTrigger = false end
    if not SingleEditorFrame_Switch_New then
        ModelRelevantID = 0;
        ModelRelevantName = "";
        CurrentEditDef = def;
        CurEditorIsCopied = isCopy;
        CurEditorClass = class;
        GetFeatureTable().TempForeignIds = {};
        if class == 'item' and CurrentEditDef.Type == ITEM_TYPE_PACK then
            LoadPackItemListData();
        end

        if not TempActorInfoForNpcShop or not TempActorInfoForNpcShop.remember or TempActorInfoForNpcShop.remember ~= 1 then
            modeditor.Init(class, CurrentEditDef);
        end
        getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
        if class == 'actor' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(3932)));
            NewEditorFeatureInit()
            interactData.monsterId= def.ID;
            interactData.Dialogue = def.Dialogue;
            reloadActorJsonInfo()
            if EnableDeveloper then
                local args = FrameStack.cur()
                if args.isMapMod then
                    getglobal("SingleEditorFrameSaveForNewBtn"):Show()
                else
                    getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
                end
            else
                getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
            end
        elseif class == "block" then
            --LLDO:增加block
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(3931)));
            if EnableDeveloper then
                local args = FrameStack.cur()
                if args.isMapMod then
                    getglobal("SingleEditorFrameSaveForNewBtn"):Show()
                else
                    getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
                end
            else
                getglobal("SingleEditorFrameSaveForNewBtn"):Hide()
            end
        elseif class == 'item' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(3933)));
            NewEditorFeatureItemSkillInit();
        elseif class == 'craft' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(1231)));
        elseif class == 'furnace' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(1230)));
        elseif class == 'plot' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(3973, GetS(11006)));
        elseif class == 'store' then
            getglobal("SingleEditorFrameTitleName"):SetText(GetS(21701));
            rememberActorJsonInfo();
        end

        if class == 'item' then
            local physicsActorDef = DefMgr:getPhysicsActorDef(CurrentEditDef.ID)
            if physicsActorDef then
                MatID = physicsActorDef.MaterialID;
                CurrentEditMatDef = DefMgr:getPhysicsMaterialDef(MatID);
            end
        end

        SetSingleEditorTabFrame(class);
        ChangeSingleEditor2Tab(CurTabIndex);
        UpdateSingleEditorBaseSet();

        if not getglobal("SingleEditorInteraction"):IsShown() then
            SetModBoxsDeals(false);
        end

        getglobal("SingleEditorFrame"):Show();
        if class == 'item' and CurrentEditDef.Type == ITEM_TYPE_PACK then
            getglobal("SingleEditorTab3Name"):SetText(GetS(21755));
        end
    else
        local  params = {
            ModelRelevantID = 0,
            ModelRelevantName = "",
            CurrentEditDef = def,       --编辑物定义
            CurEditorIsCopied = isCopy, --是否复制插件
            CurEditorClass = class,     --插件类型名称
            CurEditorShowTrigger = bshowTrigger,  -- 是否显示触发器及脚本
            ModPaketID = modpaketiD,    -- 插件包ID （如果编辑此插件不是插件包的内容则为空）
        }

        if getglobal("SingleEditorFrame"):IsShown() then
            if class == 'store' then  --编辑npc商店前，先把当前编辑的生物插件的属性记录下来，方便从商店插件放回到生物插件进行继续编辑
                GetInst("UIManager"):GetCtrl("SingleEditorFrame"):rememberActorJsonInfo();
            end
            GetInst("UIManager"):GetCtrl("SingleEditorFrame").model:SetIncomingParam(params)
            GetInst("UIManager"):GetCtrl("SingleEditorFrame"):Refresh()
        else
            GetInst("UIManager"):Open("SingleEditorFrame",params)
        end
    end

    print("kekeke SetSingleEditorFrame end", ModelRelevantID, CurEditorClass, CurrentEditDef, CurEditorIsCopied);
end

function LoadPackItemListData()
    if not CurrentEditDef then return end

    local packDef = DefMgr:getPackGiftDef(CurrentEditDef.ID)
    if packDef then
        PackGiftDef.iPackID = packDef.iPackID
        PackGiftDef.iPackType = packDef.iPackType
        PackGiftDef.iMaxOpenNum = packDef.iMaxOpenNum
        PackGiftDef.iRepeat = packDef.iRepeat
        PackGiftDef.iNeedCostItem = packDef.iNeedCostItem
        PackGiftDef.iCostItemInfo = packDef.iCostItemInfo

        PackGiftDef.packItemList = {}
        local itemlistsize = packDef:getPackItemListSize()
        print("itemlistsize:",itemlistsize);
        for i=1,itemlistsize do
            local packitemdef = packDef:getPackItemDefByIdx(i-1)
            if packitemdef then
                local info =packitemdef.iItemInfo;
                -- if ModEditorMgr:getCurrentEditModUuid() ~= ModMgr:getMapDefaultModUUID() 
                -- and ModEditorMgr:getCurrentEditModUuid() ~= ModMgr:getUserDefaultModUUID() and info >  CUSTOM_MOD_QUOTE then
                --     info = info - CUSTOM_MOD_QUOTE;										
                -- end
                table.insert(PackGiftDef.packItemList, {iItemInfo=info, iRatio=packitemdef.iRatio})
            end
        end
    else
        PackGiftDef.iPackID = 0
        PackGiftDef.iPackType = 0
        PackGiftDef.iMaxOpenNum = 1
        PackGiftDef.iRepeat = 0
        PackGiftDef.iNeedCostItem = 0
        PackGiftDef.iCostItemInfo = 0

        PackGiftDef.packItemList = {}
    end
end

--singleedit:基础设置
function UpdateSingleEditorBaseSet()
    --模型
    local modelView = getglobal("NewEditorModelView");
    local editorIcon = getglobal("NewSingleEditorIcon");

    --LLDO:头顶名字
    local topName = getglobal("SingleEditorFrameBaseSetTopName");

    local nameDisplay = getglobal("SingleEditorFrameBaseSetCommonNameDisplay");
    local descDisplay = getglobal("SingleEditorFrameBaseSetCommonDescDisplay");
    local npcPlot = getglobal("SingleEditorFrameBaseSetNPCPlot");
    local npcStore = getglobal("SingleEditorFrameBaseSetStore");

    --翻译按钮
    print("UpdateSingleEditorBaseSet:Current_Edit_Mode = ", Current_Edit_Mode);
    local nameTranslateBtn = getglobal("SingleEditorFrameBaseSetCommonTranslateName");
    local descTranslateBtn = getglobal("SingleEditorFrameBaseSetCommonTranslateDesc");

    modelView:Hide()
    editorIcon:Hide()
    topName:Hide();
    nameDisplay:Hide();
    descDisplay:Hide();
    npcPlot:Hide();
    npcStore:Hide();

    nameTranslateBtn:Hide();
    descTranslateBtn:Hide();

    getglobal("SingleEditorFrameBaseSetLine1"):Show();
    getglobal("SingleEditorFrameBaseSetLine2"):Show();
    -- getglobal("SingleEditorFrameRightTopTitle"):Show();
    getglobal("SingleEditorFrameBaseSetModelBorder"):Hide();


    if CurEditorClass == 'craft' or CurEditorClass == 'furnace' then
        getglobal("SingleEditorFrameBaseSetLine1"):Hide();
        getglobal("SingleEditorFrameBaseSetLine2"):Hide();
        getglobal("SingleEditorFrameRightTopTitle"):Hide();
        getglobal("SingleEditorFrameBaseSetModelBorder"):Show();
    end

    if Current_Edit_Mode == 4 and (CurEditorClass == 'block' or CurEditorClass == 'actor' or CurEditorClass == 'item') then
        if ArchiveWorldDesc then
            if ShowTranslateBtn("mod_base_name", ArchiveWorldDesc.worldid) then
                ShowTranslateTextState("mod_base_name",ArchiveWorldDesc.worldid)
            end
            if ShowTranslateBtn("mod_base_desc", ArchiveWorldDesc.worldid) then
                ShowTranslateTextState("mod_base_desc",ArchiveWorldDesc.worldid)
            end
        end
        --nameTranslateBtn:Show();
        --descTranslateBtn:Show();
    end

    if CurEditorClass == 'block' then
        --LLDO:"方块"
        Log("CurrentEditDef.ID = " .. CurrentEditDef.ID);
        if tonumber(CurrentEditDef.Texture2) then
            if CurrentEditDef.Type == "fullycustomblock" then
                SetModelIcon(editorIcon, CurrentEditDef.Texture2, FULLY_BLOCK_MODEL);
            elseif  CurrentEditDef.Type == "importmodel" then
                SetModelIcon(editorIcon, CurrentEditDef.Texture2, IMPORT_BLOCK_MODEL);
            else
                SetModelIcon(editorIcon, CurrentEditDef.Texture2);
            end
        else
            SetItemIcon(editorIcon, CurrentEditDef.ID);
        end

        editorIcon:Show();
    elseif CurEditorClass == 'actor' and CurrentEditDef.Model ~= "" then
        local clear = not IsLobbyShown();
        local body
        if CurrentEditDef.ModelType ~= 3 then
            if CurrentEditDef.ModelType == MONSTER_CUSTOM_MODEL then
                body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, ACTOR_MODEL, clear);
            elseif CurrentEditDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then
                body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, FULLY_ACTOR_MODEL, clear);
            elseif CurrentEditDef.ModelType == MONSTER_IMPORT_MODEL then -- 导入模型
                body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, IMPORT_ACTOR_MODEL, clear);
            else
                body = UIActorBodyManager:getMonsterBody(CurrentEditDef.ID, clear);
            end
        else
            local model = string.sub(CurrentEditDef.Model,2,string.len(CurrentEditDef.Model))
            body = AvatarGetBodyByIndex(tonumber(model))
        end
        if body then
            body:attachUIModelView(modelView);
        end
        modelView:Show()
    elseif CurEditorClass == 'item' and CurrentEditDef.Icon ~= "" then
        print("UpdateSingleEditorBaseSet icon, id", CurrentEditDef.Icon, CurrentEditDef.ID)
        SetItemIcon(editorIcon, CurrentEditDef.ID);
        editorIcon:Show()
    elseif CurEditorClass == 'craft' and CurrentEditDef.ResultID > 0 then
        SetItemIcon(editorIcon, CurrentEditDef.ResultID);
        editorIcon:Show()
    elseif CurEditorClass == 'furnace' and CurrentEditDef.MaterialID > 0 then
        SetItemIcon(editorIcon, CurrentEditDef.MaterialID);
        editorIcon:Show()
    end

    local tBase = modeditor.config[CurEditorClass][1];

    if CurEditorClass == 'craft' then
        getglobal("SingleEditorFrameBaseSetCommon"):Hide();
        getglobal("SingleEditorFrameBaseSetFurnace"):Hide();
        getglobal("SingleEditorFrameBaseSetCraft"):Show();
        getglobal("SingleEditorFrameBaseSetCraftTypeBtn"):SetSize(260, 37);

        --随身合成
        tBase.IsFollowMe = CurrentEditDef.IsFollowMe;
        if CurrentEditDef.IsFollowMe then
            getglobal("SingleEditorFrameBaseSetCraftBackpackCraftTickIcon"):Show();
        else
            getglobal("SingleEditorFrameBaseSetCraftBackpackCraftTickIcon"):Hide();
        end

        --配方合成物品
        t = tBase.Attr[1];
        local icon = getglobal("SingleEditorFrameBaseSetCraftResultIcon");
        local addIcon = getglobal("SingleEditorFrameBaseSetCraftResultAddIcon");
        if t.CurVal.id > 0 then
            icon:Show();
            addIcon:Hide();
            SetItemIcon(icon, t.CurVal.id);
            local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
            if not itemDef then
                itemDef = DefMgr:getItemDef(t.CurVal.id);
            end

            if itemDef then
                getglobal("SingleEditorFrameBaseSetCraftResultName"):SetText(itemDef.Name);
                getglobal("SingleEditorFrameBaseSetCraftResultDesc"):SetText(itemDef.Desc);
            end
        else
            icon:Hide();
            addIcon:Show();
            getglobal("SingleEditorFrameBaseSetCraftResultName"):SetText("");
            getglobal("SingleEditorFrameBaseSetCraftResultDesc"):SetText("");
        end

        getglobal("SingleEditorFrameBaseSetCraftResult"):SetClientID(1);

        --配方类型
        t = tBase.Attr[2];
        getglobal("SingleEditorFrameBaseSetCraftTypeName"):SetText(GetS(t.Name_StringID));
        local option = t.GetOption(t.CurVal, t.Options);
        if option then
            getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetText(GetS(option.Name_StringID));
            if option.Color then
                --getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetTextColor(option.Color.r, option.Color.g, option.Color.b);
                getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetTextColor(55,54,41);
            else
                getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetTextColor(54, 54, 41);
            end
        else
            getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetText("");
        end
        getglobal("SingleEditorFrameBaseSetCraftType"):SetClientID(2);

        --生产数量
        t = tBase.Attr[3];
        getglobal("SingleEditorFrameBaseSetCraftProdNumName"):SetText(GetS(t.Name_StringID));

        local name = getglobal("SingleEditorFrameBaseSetCraftProdNum".."Name");
        local valFont = getglobal("SingleEditorFrameBaseSetCraftProdNum".."Val");
        local desc = getglobal("SingleEditorFrameBaseSetCraftProdNum".."Desc");
        local bar = getglobal("SingleEditorFrameBaseSetCraftProdNum".."Bar");

        bar:SetMinValue(t.Min);
        bar:SetMaxValue(t.Max);
        bar:SetValueStep(t.Step);
        local curVal = t.CurVal;
        bar:SetValue(curVal);
        name:SetText(GetS(t.Name_StringID));
        valFont:SetText(curVal);
        if t.GetDesc then
            desc:SetText(t.GetDesc(tonumber(curVal)));
        else
            desc:SetText("");
        end

        getglobal("SingleEditorFrameBaseSetCraftProdNum"):SetClientID(3);

        --合成材料
        t = tBase.Attr[4];
        for i=1, 6 do
            local icon = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Icon");
            local addIcon = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."AddIcon");
            local name = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Name");
            local del = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Del");
            local num = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Num");

            if t.CurVal[i] and t.CurVal[i].id > 0 then
                icon:Show();
                addIcon:Hide();
                SetItemIcon(icon, t.CurVal[i].id);

                local itemDef = ModEditorMgr:getItemDefById(t.CurVal[i].id);
                if not itemDef then
                    itemDef = DefMgr:getItemDef(t.CurVal[i].id);
                end

                if itemDef then
                    name:SetText(itemDef.Name);
                end

                del:Show();
                num:Show();
                getglobal(num:GetName().."Val"):SetText(t.CurVal[i].num);
            else
                icon:Hide();
                addIcon:Show();
                name:SetText("");
                del:Hide();
                num:Hide();
            end

            getglobal("SingleEditorFrameBaseSetCraftMaterial"..i):SetClientID(4);
            getglobal("SingleEditorFrameBaseSetCraftMaterial"..i):SetClientUserData(0, i);
        end
    elseif CurEditorClass == 'furnace' then
        getglobal("SingleEditorFrameBaseSetCommon"):Hide();
        getglobal("SingleEditorFrameBaseSetCraft"):Hide();
        getglobal("SingleEditorFrameBaseSetFurnace"):Show();

        --熔炼材料
        t = tBase.Attr[1];
        local icon = getglobal("SingleEditorFrameBaseSetFurnaceMaterialIcon");
        local addIcon = getglobal("SingleEditorFrameBaseSetFurnaceMaterialAddIcon");
        if t.CurVal.id > 0 then
            icon:Show();
            addIcon:Hide();
            SetItemIcon(icon, t.CurVal.id);
            local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
            if not itemDef then
                itemDef = DefMgr:getItemDef(t.CurVal.id);
            end

            if itemDef then
                getglobal("SingleEditorFrameBaseSetFurnaceMaterialName"):SetText(itemDef.Name);
                getglobal("SingleEditorFrameBaseSetFurnaceMaterialDesc"):SetText(itemDef.Desc);
            end
        else
            icon:Hide();
            addIcon:Show();
            getglobal("SingleEditorFrameBaseSetFurnaceMaterialName"):SetText("");
            getglobal("SingleEditorFrameBaseSetFurnaceMaterialDesc"):SetText("");
        end
        getglobal("SingleEditorFrameBaseSetFurnaceMaterial"):SetClientID(1);

        --可否燃烧
        t = tBase.Attr[2];
        local name 		= getglobal("SingleEditorFrameBaseSetFurnaceCanBurn".."Name");
        local switchBtn = getglobal("SingleEditorFrameBaseSetFurnaceCanBurn".."Btn");

        name:SetText(GetS(t.Name_StringID));
        local state = t.CurVal and 1 or 0;
        SetSwitchBtnState(switchBtn:GetName(), state);
        getglobal("SingleEditorFrameBaseSetFurnaceCanBurn"):SetClientID(2);

        --提供热量
        t = tBase.Attr[3];
        if t.CanShow and t.CanShow() then
            getglobal("SingleEditorFrameBaseSetFurnaceHeat"):Show();
        else
            getglobal("SingleEditorFrameBaseSetFurnaceHeat"):Hide();
        end

        local name = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Name");
        local valFont = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Val");
        local desc = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Desc");
        local bar = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Bar");

        bar:SetMinValue(t.Min);
        bar:SetMaxValue(t.Max);
        bar:SetValueStep(t.Step);
        local curVal = t.CurVal;
        bar:SetValue(curVal);
        name:SetText(GetS(t.Name_StringID));
        valFont:SetText(curVal);
        if t.GetDesc then
            desc:SetText(t.GetDesc(tonumber(curVal)));
        else
            desc:SetText("");
        end

        getglobal("SingleEditorFrameBaseSetFurnaceHeat"):SetClientID(3);

        --烧炼获得
        t = tBase.Attr[4];
        local icon 	= getglobal("SingleEditorFrameBaseSetFurnaceResultIcon");
        local addIcon 	= getglobal("SingleEditorFrameBaseSetFurnaceResultAddIcon");
        local del 	= getglobal("SingleEditorFrameBaseSetFurnaceResultDel");
        if t.CurVal.id > 0 then
            icon:Show();
            addIcon:Hide();
            del:Show();
            SetItemIcon(icon, t.CurVal.id);
            local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
            if not itemDef then
                itemDef = DefMgr:getItemDef(t.CurVal.id);
            end

            if itemDef then
                getglobal("SingleEditorFrameBaseSetFurnaceResultName"):SetText(itemDef.Name);
                getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText(itemDef.Desc);
            end
        else
            icon:Hide();
            addIcon:Show();
            del:Hide();
            getglobal("SingleEditorFrameBaseSetFurnaceResultName"):SetText("");
            getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText("");
        end
        getglobal("SingleEditorFrameBaseSetFurnaceResult"):SetClientID(4);
    elseif CurEditorClass == 'plot' then
        --LLTODO:剧情基础设置页
        NpcPlotBaseParamSet(tBase);
    elseif CurEditorClass == 'store' then
        getglobal("SingleEditorFrameBaseSet"):Show();
        getglobal("SingleEditorFrameBaseSetStore"):Show();
        if getglobal("SingleEditorNPCStoreItemSet"):IsShown() then
            getglobal("SingleEditorFrameBaseSet"):Hide();
            getglobal("SingleEditorFrameBaseSetStore"):Hide();
        end

    else
        getglobal("SingleEditorFrameBaseSetCraft"):Hide();
        getglobal("SingleEditorFrameBaseSetFurnace"):Hide();
        getglobal("SingleEditorFrameBaseSetCommon"):Show();

        local name = getglobal("SingleEditorFrameBaseSetCommonNameEdit");
        local tip = getglobal("SingleEditorFrameBaseSetCommonDescTip");

        --名字
        name:SetText(CurrentEditDef.Name);
        print("UpdateSingleEditorBaseSet: name = ", CurrentEditDef.Name, nameText);

        --描述
        SingleEditDesc = CurrentEditDef.Desc;

        --LLDO:方块的描述和名字要通过对应的item拿
        if CurEditorClass == 'block' then
            --itemDef = DefMgr:getItemDef(CurrentEditDef.ID);
            --SingleEditDesc = itemDef.Desc;

            local itemDef = ModEditorMgr:getBlockItemDefById(CurrentEditDef.ID)
            if itemDef == nil then
                itemDef = ModEditorMgr:getItemDefById(CurrentEditDef.ID)
            end
            if itemDef == nil then
                itemDef = DefMgr:getItemDef(CurrentEditDef.ID)
            end

            name:SetText(itemDef.Name);		--名字
            SingleEditDesc = itemDef.Desc;	--描述
        end

        --LLDO:头顶名字
        if CurEditorClass == 'actor' then
            topName:Show();
            nameDisplay:Show();
            descDisplay:Show();
            if CurrentEditDef.NameDisPlay then
                getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):Show();
                getglobal("SingleEditorFrameBaseSetCommonNameDisplayHideIcon"):Hide();

            else
                getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):Hide();
                getglobal("SingleEditorFrameBaseSetCommonNameDisplayHideIcon"):Show();
            end

            if CurrentEditDef.DescDisplay then
                getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):Show();
                getglobal("SingleEditorFrameBaseSetCommonDescDisplayHideIcon"):Hide();
            else
                getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):Hide();
                getglobal("SingleEditorFrameBaseSetCommonDescDisplayHideIcon"):Show();
            end

            SetTopName(CurrentEditDef.NameDisPlay, CurrentEditDef.DescDisplay);
        end

        print("kekeke SingleEditDesc", SingleEditDesc)
        if SingleEditDesc == "" then
            tip:SetText(GetS(10646), 185, 185, 185);
        else
            tip:SetText(SingleEditDesc, 255, 255, 255);
        end

        tBase.ResetEditorName = CurrentEditDef.Name;
        tBase.ResetEditorDesc = CurrentEditDef.Desc;

        --模型选项
        t = tBase.Attr[1];
        name = getglobal("SingleEditorFrameBaseSetCommonSelModelName");
        name:SetText(GetS(t.Name_StringID));
        print("kekeke singleeditorbaseset t", t);

        for i=1, 3 do
            local btn = getglobal("SingleEditorFrameBaseSetCommonSelModelBtn"..i);
            if i <= #(t.Boxes) then
                btn:Show();
                local del = getglobal(btn:GetName().."Del");
                local icon = getglobal(btn:GetName().."Icon");
                local addIcon = getglobal(btn:GetName().."AddIcon");

                if t.CurVal[i] ~= "0" and t.CurVal[i] ~= "" then
                    icon:Show();
                    addIcon:Hide();
                    if CurEditorClass == 'actor' then
                        if CurrentEditDef.ModelType == MONSTER_CUSTOM_MODEL then --微雕
                            SetModelIcon(icon, CurrentEditDef.Model, ACTOR_MODEL);
                        elseif CurrentEditDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then --微雕
                            SetModelIcon(icon, CurrentEditDef.Model, FULLY_ACTOR_MODEL);
                        elseif CurrentEditDef.ModelType == MONSTER_IMPORT_MODEL then --导入模型
                            SetModelIcon(icon, CurrentEditDef.Model, IMPORT_ACTOR_MODEL);
                        else
                            local modVal = math.floor(t.CurVal[1]/10000);
                            local modelVal = t.CurVal[1] - math.floor(t.CurVal[1]/10000) * 10000;
                            if modVal == 2 then --皮肤
                                local skinDef = DefMgr:getRoleSkinDef(modelVal);
                                if skinDef then
                                    icon:SetTexture("ui/roleicons/"..skinDef.Head..".png", true);
                                end
                            elseif CurrentEditDef.ModelType == 3 then --avatar
                                local model = string.sub(CurrentEditDef.Model,2,string.len(CurrentEditDef.Model))
                                local args = FrameStack.cur()
                                if args.isMapMod then
                                    AvatarSetIconByID(CurrentEditDef,icon)
                                else
                                    AvatarSetIconByIDEx(model,icon)
                                end
                            else
                                icon:SetTexture("ui/roleicons/"..modelVal..".png", true);
                            end
                        end
                    elseif CurEditorClass == 'item' then
                        SetItemIcon(icon, CurrentEditDef.ID);
                    elseif CurEditorClass == 'block' then
                        --LLDO:方块
                        SetItemIcon(icon, CurrentEditDef.ID);
                    end
                else
                    icon:Hide();
                    addIcon:Show();
                end

                if t.Boxes[i].NotShowDel then
                    del:Hide();
                end
            else
                btn:Hide();
            end
        end

        getglobal("SingleEditorFrameBaseSetCommonModelScale"):Hide();
        if CurEditorClass == 'actor' then
            --模型大小选项
            t = tBase.Attr[2];

            local name = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Name");
            local valFont = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Val");
            local desc = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Desc");
            local bar = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Bar");

            bar:SetMinValue(t.Min);
            bar:SetMaxValue(t.Max);
            bar:SetValueStep(t.Step);
            local curVal = t.CurVal;
            print('Slider ModelScale SetCurVal', curVal);
            bar:SetValue(curVal);
            name:SetText(GetS(t.Name_StringID));
            valFont:SetText(curVal);
            if t.GetDesc then
                desc:SetText(t.GetDesc(tonumber(curVal)));
            else
                desc:SetText("");
            end

            getglobal("SingleEditorFrameBaseSetCommonModelScale"):Show()
            UpdateEditorModelScale()
        end

        if CurEditorClass == 'item' then
            UpdatePhysxModelScale()
        end


    end
end
--道具技能相关函数
function NewEditorFeatureItemSkillInit()
    t_CurSelectedFeature = {}

    local all_item_skill = {}
    all_item_skill = GetItemAllSkill(CurrentEditDef.ID)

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

function rememberActorJsonInfo()
    -- body
    if CurrentEditDef.ID == 4000 then
        TempActorInfoForNpcShop = {}
        TempActorInfoForNpcShop.remember = 1
        TempActorInfoForNpcShop.ResetEditorName = getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText()
        TempActorInfoForNpcShop.ResetEditorDesc = SingleEditDesc
        -- TempActorInfoForNpcShop.Model =

        TempActorInfoForNpcShop.FeatureList = deep_copy_table(t_CurSelectedFeature)
    end
end
function SetSingleEditorTabFrame(class)
    local t = modeditor.config[class];
    for i=1, SingleEditorTabMax do
        local tab = getglobal("SingleEditorTab"..i);

        local num = #(t);
        if class == "actor" then --判断角色互动按钮是否显示
            interactData.Init();
            -- if interactData.GetAllNum() <= 0 then
            -- 	num = num -1;
            -- end
        end

        if i <= num then
            --判断开发者接口是否显示
            if EnableDeveloper then
                local args = FrameStack.cur()
                if args and args.isMapMod then
                    -- Only_InGame字段控制 是否只在游戏内显示
                    if t[i].Only_InGame and (not ClientCurGame or not ClientCurGame:isInGame()) then
                        tab:Hide();
                    else
                        tab:Show()
                        getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
                    end
                else
                    if class == "actor" and (i == 6 or i == 7) then
                        tab:Hide();
                    elseif class == "block" and (i == 3 or i == 4) then
                        tab:Hide();
                    else
                        tab:Show();
                        getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
                    end
                end
            else
                if class == "actor" and (i == 6 or i == 7) then
                    tab:Hide();
                elseif class == "block" and (i == 3 or i == 4) then
                    tab:Hide();
                else
                    tab:Show();
                    getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
                end
                -- if t[i].Name_StringID ~= 7 then
                -- 	tab:Show();
                -- 	getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
                -- else
                -- 	tab:Hide();
                -- end
            end
        else
            tab:Hide();
        end
    end
end
function ChangeSingleEditor2Tab(tabIndex)
    CurTabIndex = tabIndex;

    for i=1, SingleEditorTabMax do
        local normal = getglobal("SingleEditorTab"..i.."Normal");
        local checked = getglobal("SingleEditorTab"..i.."Checked");
        local name = getglobal("SingleEditorTab"..i.."Name");

        if tabIndex == i then
            normal:Hide();
            checked:Show();
            name:SetTextColor(255, 153, 63);
        else
            normal:Show();
            checked:Hide()
            name:SetTextColor(158, 225, 231);
        end
    end

    --右边主题标题
    local rightTopicTitle = {
        1104, --外观
        1105, --属性
        4804, --战斗属性
        6247, --生物特性属性
        11011, --互动功能
    };

    if tabIndex > 0 and tabIndex <= #rightTopicTitle then
        getglobal("SingleEditorFrameRightTopTitle"):Show()
        getglobal("SingleEditorFrameRightTopTitle"):SetText(GetS(rightTopicTitle[tabIndex]));
    end

    getglobal("SingleEditorFrameBaseSet"):Hide();
    getglobal("SingleEditorAttrBox"):Hide();
    getglobal("SingleEditorFeature"):Hide();
    getglobal("SingleEditorFeatureLineHelpBtn"):Hide();
    getglobal("SingleEditorInteraction"):Hide();
    getglobal("SingleEditorFrameTaskTip"):Hide();
    getglobal("SingleEditorNPCStoreItemSet"):Hide();
    getglobal("SingleEditorPackage"):Hide();
    getglobal("SingleEditorFramePackTip"):Hide();
    getglobal("SingleEditorFrameSortBtn"):Hide();
    getglobal("SingleEditorFrameSelect"):Hide();
    getglobal("SingleEditorFrameProbability"):Hide();
    getglobal("SingleEditorFramePackBkg"):Hide();

    if tabIndex == 1 then
        getglobal("SingleEditorFrameBaseSet"):Show();
        if CurEditorClass == 'store' then
            getglobal("SingleEditorFrameBaseSetStore"):Show();
        end

    elseif tabIndex == 2 and CurEditorClass == "plot" then
        --LLTODO:剧情特性页
        Log("ChangeSingleEditor2Tab: plot:");
        getglobal("SingleEditorFrameRightTopTitle"):Show();
        getglobal("SingleEditorFrameRightTopTitle"):SetText(GetS(11071));	--任务设置
        getglobal("SingleEditorFeature"):Show();
        getglobal("SingleEditorFrameTaskTip"):Show();
        NpcTask_UpdateTaskList();
    elseif tabIndex == 2 and CurEditorClass == "store" then
        --npc商店-商品设置条目

        getglobal("SingleEditorNPCStoreItemSet"):Show();
        getglobal("SingleEditorFrameSortBtn"):Show();
        getglobal("SingleEditorFrameSortBtnBkg"):Hide();
        getglobal("SingleEditorFrameRightTopTitle"):Hide();
        UpdateNpcStoreList();
    elseif tabIndex == 4 and CurEditorClass == 'actor' then
        getglobal("SingleEditorFeature"):Show();
        UpdateNewSingleEditorActorFeature();
    elseif tabIndex == 3 and CurEditorClass == 'item' and GetCurrentEditDef().Type == ITEM_TYPE_PACK then
        getglobal("SingleEditorPackage"):Show();
        getglobal("SingleEditorFramePackTip"):Show();
        getglobal("SingleEditorFrameSelect"):Show();
        getglobal("SingleEditorFrameProbability"):Show();
        getglobal("SingleEditorFramePackBkg"):Show();
        UpdateSingleEditorPackageList();

        -- print("fdkjshkdjfhjsdh1",CurSelTPLEditDef.ID)
    elseif tabIndex == 3 and CurEditorClass == 'item' then
        getglobal("SingleEditorFeature"):Show();
        getglobal("SingleEditorFeatureLineHelpBtn"):Show();
        UpdateNewSingleEditorActorFeature();
    elseif tabIndex == 5 then
        getglobal("SingleEditorFrameRightTopTitle"):Hide();
        getglobal("SingleEditorInteraction"):Show();
    elseif (tabIndex == 6 and CurEditorClass == "actor") or (tabIndex == 3 and CurEditorClass == "block") then
        GetInst("UIManager"):GetCtrl("SingleEditorFrame"):ChangeSingleEditor2Tab_Ctrl(tabIndex)  -- 手持编辑器新增触发器调用UI->Tab切换的逻辑
    elseif (tabIndex == 7 and CurEditorClass == "actor") or (tabIndex == 4 and CurEditorClass == "block") then
        GetInst("UIManager"):GetCtrl("SingleEditorFrame"):ChangeSingleEditor2Tab_Ctrl(tabIndex) -- 手持编辑器新增脚本调用UI->Tab切换的逻辑
    else
        getglobal("SingleEditorAttrBox"):resetOffsetPos();
        getglobal("SingleEditorAttrBox"):Show();
        UpdateSingleEditorAttr();
    end
end

function PackItemSetSliderTemplateLeftBtn_OnClick()
    local value = getglobal(this:GetParent() .. "Bar"):GetValue()
    local index = this:GetParentFrame():GetClientID()
    local name = this:GetName();


    value = value - 1
    if string.find(name,"SingleEditorPackageItem") then
        if value < 1 then
            value = 0
        end
    else
        if value < 1 then
            value = 1
        end
    end

    getglobal(this:GetParent() .. "Bar"):SetValue(value)
end
function PackItemSetSliderTempBar_OnValueChanged( )
    local value = this:GetValue()
    local ratio = (value - this:GetMinValue()) / (this:GetMaxValue() - this:GetMinValue());
    local name = this:GetName();
    local index = this:GetParentFrame():GetClientID();

    if string.find(name,"PackageEditorFeature") then
        local itemID = math.modf(PackGiftDef.packItemList[index].iItemInfo/1000)
        local def = DefMgr:getItemDefAutoUseForeignID(itemID);


        if def and def.StackMax < 64 then
            getglobal("PackageEditorFeatureEditParamFrameSlider1Bar"):SetValue(1);
            getglobal(this:GetParent() .. "Desc"):SetText(1)
            getglobal(this:GetName() .. "Pro"):ChangeTexUVWidth(1);
            getglobal(this:GetName() .. "Pro"):SetWidth(1);
            return
        end
    end

    if ratio > 1 then
        ratio = 1
    end
    if ratio < 0 then
        ratio = 0
    end
    local width = math.floor(250 * ratio)
    local valFont = getglobal(this:GetParent() .. "Desc")
    getglobal(this:GetName() .. "Pro"):ChangeTexUVWidth(width);
    getglobal(this:GetName() .. "Pro"):SetWidth(width);

    valFont:SetText(value)

    if string.find(name,"SingleEditorPackageItem"..index) then
        valFont:SetText(value.."%")
        local probability = 0;
        if PackGiftDef.packItemList[index] then
            PackGiftDef.packItemList[index].iRatio = value;

            for i=1,#PackGiftDef.packItemList do
                probability = probability+PackGiftDef.packItemList[i].iRatio;
            end

            local color = "#cec1616";
            if probability <= 100 then
                color = "#ce48100";
            end
            getglobal("SingleEditorFramePackTip"):SetText(GetS(21769,color..probability).."%")
        end
    end
end
function PackItemSetSliderTemplateRightBtn_OnClick()
    local value = getglobal(this:GetParent() .. "Bar"):GetValue()
    local index = this:GetParentFrame():GetClientID()
    local name = this:GetName();
    value = value + 1

    if string.find(name,"SingleEditorPackageItem") then
        if value > 100 then
            value = 100;
        end
    else
        if value > 64 then
            value = 64;
        end
    end
    getglobal(this:GetParent() .. "Bar"):SetValue(value)
end

function EditorSelBtnTemplate_OnClick()
    CurEditorUIName = this:GetName();

    --传送点方块中通行物品和禁止通行物品选择按钮
    if CurEditorUIName == "TransferRuleSetFrameBoxTicketSelect" then
        SetChooseOriginalFrame('transferticket');
        return;
    elseif CurEditorUIName == "TransferRuleSetFrameBoxBanItemSelect" then
        SetChooseOriginalFrame('transferban');
        return;
    elseif CurEditorUIName == "NPCStoreEditorFeatureEditParamFrameBuyItemSet1" or CurEditorUIName == "NPCStoreEditorFeatureEditParamFrameBuyItemSet2" then
        SetChooseOriginalFrame("StoreItem");
        return;
    elseif CurEditorUIName == "NewEditorNPCStoreItemAddNewBtn" then
        SetChooseOriginalFrame("StoreAddItem");
        return;
    end


    local index = this:GetParentFrame():GetClientID();
    local tabName = "tab"..CurTabIndex;
    local attrType = "attrtype"..CurAttrTypeIndex;
    local t = new_modeditor.config[CurEditorClass][tabName][attrType].Attr[index];

    if t.ENName then
        if t.ENName == 'DropItem' then
            SetChooseOriginalFrame('dropitem');
        elseif t.ENName == 'Model' and t.Def == 'ProjectileDef' then
            SetChooseOriginalFrame('projectilemodel');
        elseif t.ENName == 'ConsumeID' then
            SetChooseOriginalFrame('projectile');
        elseif t.ENName == 'BulletID' then
            SetChooseOriginalFrame('bullet');
        end
    end
end

function OpenStore_SwitchBtn_SetState(switchName, doOpen)
    CurrentEditDef.DevShopDisPlay = doOpen

    local state	= doOpen and 1 or 0;
    local point = getglobal(switchName.."Point");
    local ui_name = switchName .. "Name";

    if state == 1 then
        point:SetPoint("right", switchName, "right", 5, 0);
        if HasUIFrame(ui_name) then
            getglobal(ui_name):SetText(GetS(21742));--开:21742
        end
    else
        point:SetPoint("left", switchName, "left", -5, 0);
        if HasUIFrame(ui_name) then
            getglobal(ui_name):SetText(GetS(21743));--关:21743
        end
    end

    local graybkg = getglobal(switchName.."GrayBkg");
    local greenbkg = getglobal(switchName.."GreenBkg");
    if state == 1 then --开状态
        graybkg:Hide()
        greenbkg:Show()
    else --关状态
        graybkg:Show()
        greenbkg:Hide()
    end
end

function UpdateEditorIntroduct()
    if not getglobal("NewSingleEditorFrameTab1FrameInfoIntroduct"):IsShown() then return end

    local text = "";
    local nameColor = "#c00ff00";
    if CurEditorClass == 'actor' then
        --名称
        text = nameColor..GetS(961)..":#n "..getglobal("NewSingleEditorFrameTab1FrameInfoNameEdit"):GetText().."\n";
        --属性
        for i=1, 2 do
            local attrTypeKey = "attrtype"..i;
            local t = new_modeditor.config[CurEditorClass].tab1[attrTypeKey];
            if t then
                t = t.Attr;
                for j=1, #(t) do
                    if not t[j].CanShow or t[j].CanShow(CurrentEditDef) then
                        if t[j].Options then
                            local options = t[j].GetOption(t[j].CurVal, t[j].Options);
                            if options then
                                text = text..nameColor..GetS(t[j].Name_StringID)..":#n "..GetS(options.Name_StringID).."\n";
                            end
                        elseif t[j].JsonName then
                            text = text..nameColor..GetS(t[j].Name_StringID)..":#n "..t[j].CurVal.."\n"
                        elseif t[j].Boxes then
                            text = text..nameColor..GetS(t[j].Name_StringID)..":#n "
                            for k=1, #(t[j].Boxes) do
                                if t[j].Def then
                                    if t[j].Def == 'ItemDef' then
                                        local itemDef = DefMgr:getItemDef(t[j].CurVal[k]);
                                        if itemDef then
                                            text = text..itemDef.Name.." ";
                                        end
                                    end
                                else
                                    text = text..t[j].CurVal[k].." ";
                                end
                            end
                            text = text.."\n";
                        end
                    end
                end
            end
        end
        --[[
        --技能
        text = text..nameColor..GetS(3645)..":#n ";
        --SkillAI
        for i=1, #(t_SelectedAI.Skill) do
            local aiDef = DefMgr:getAIDef(t_SelectedAI.Skill[i]);
            if aiDef then
                text = text..aiDef.Name.." ";
            end
        end
        text = text.."\n";
        --特性
        text = text..nameColor..GetS(3646)..":#n ";
        --FeatureAI
        for i=1, #(t_SelectedAI.Feature) do
            local aiDef = DefMgr:getAIDef(t_SelectedAI.Feature[i]);
            if aiDef then
                text = text..aiDef.Name.." ";
            end
        end
        ]]
    end

    getglobal("NewSingleEditorFrameTab1FrameInfoIntroductContent"):SetText(text, 255, 253, 233);
end

function UpdateEditorModelScale()
    local scale = modeditor.config[CurEditorClass][1].Attr[2].CurVal * 0.8;
    local body = getglobal("NewEditorModelView"):getActorbody();
    if body then
        body:setScale(scale);
    end
end


--编辑当前选择的材质
function PhysxMaterialOptionEditBtn_OnClick( ... )
    local parentName=this:GetParentFrame():GetName();
    local state = 2;
    --1.编辑当前道具的材质 2.编辑材质列表中选择的材质
    if string.find(parentName,"PhysxSingleEditorOption") then
        CurEditorUIName = this:GetName();

        local optionindex = getglobal(CurEditorUIName):GetParentFrame():GetClientID()
        local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[optionindex];

        if t.CurVal then
            CurrentEditMatDef = DefMgr:getPhysicsMaterialDef(t.CurVal);
        end
        if CurrentEditMatDef.CopyID > 0 then
            getglobal("PhysxMaterialEditFrameDelBtn"):Show();
            state = 2;
        else
            getglobal("PhysxMaterialEditFrameDelBtn"):Hide();
            state = 1;
        end

    elseif string.find(parentName,"MaterialSingleOption") then
        local index = this:GetParentFrame():GetClientID();
        local template_num = #(t_physxMatsTemplate);
        local custom_Num = #(t_physxMatCustom);
        CurrentEditMatDef = t_physxMatCustom[index-template_num].Def;
        getglobal("PhysxMaterialEditFrameDelBtn"):Show();
        state = 2;
    end


    PhysxMatConfig.Init(CurrentEditMatDef);
    UpdatePhysxMatAttr(state);
    getglobal("PhysxMaterialEditFrame"):Show()

end

function SingleEditorFrameCloseBtn_OnClick()
    if CurEditorClass == "store" then
        SetSingleEditorFrame('actor', CurrentEditDef);
        ChangeSingleEditor2Tab(5);
        getglobal("SingleEditorFrameDelBtn"):Hide();
        getglobal("SingleEditorFrameSortBtn"):Hide();
        SetModBoxsDeals(true);
    else
        if CurEditorClass == 'actor' then
            deleteTmpNpcShop()
        end
        getglobal("SingleEditorFrame"):Hide();
        SetModBoxsDeals(true);
    end


    CloseDeveloperEditScriptWindow()
    CloseDeveloperEditTriggerWindow()
    DeveloperPluginSwitchTab = true
end


function GetActorAllAI(monsterId)
    local jsonStr = ModEditorMgr:getMonsterAllAIString(monsterId);
    if jsonStr == "" then
        return AIConfig.GetAllDefaultAI(monsterId);
    else
        return JSON:decode(jsonStr);
    end
end

function GetItemAllSkill(itemid)
    local jsonStr = ModEditorMgr:getItemAllSkillString(itemid);
    if jsonStr ~= "" then
        return ItemSkillTable.loadAllToEditTable(JSON:decode(jsonStr));
    else
        return {}
    end
end

function NewEditorFeatureInit()
    t_CurSelectedFeature = {}

    local all_ai = {}
    all_ai = GetActorAllAI(CurrentEditDef.ID)

    --print("--------------all_ai")
    --print(all_ai)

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

function reloadActorJsonInfo()
    -- body
    if CurrentEditDef.ID == 4000 and TempActorInfoForNpcShop and TempActorInfoForNpcShop.remember == 1 then
        CurrentEditDef.Name = TempActorInfoForNpcShop.ResetEditorName
        CurrentEditDef.Desc = TempActorInfoForNpcShop.ResetEditorDesc
        -- CurrentEditDef.Model = TempActorInfoForNpcShop.Model
        t_CurSelectedFeature = deep_copy_table(TempActorInfoForNpcShop.FeatureList)
        TempActorInfoForNpcShop = {}
    end
end
--重新加载任务
function NpcTask_ReflashTask()
    --重新扫描任务插件
    ModEditorMgr:ReLoadNpcTaskMod();
    -- ModMgr:flushMods();

    --(1) 加载原有任务, 这里已经包含了插件库中自定义的
    Log("LoadNpcTask:");
    local TaskSet = modeditor.config.plot[2].TaskSet;
    TaskSet.NpcTask = {};
    TaskSet.NpcTask = NpcTask_LoadAllTask();
    --初始化
    NpcTaskParam_Init(TaskSet.NpcTask);
end

function SetTopName(nameDisplay, descDisplay)
    print("kekeke SetTopName", getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):IsShown(), getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):IsShown());
    local topName = getglobal("SingleEditorFrameBaseSetTopName");
    if CurEditorClass == 'actor' then
        local topNameText = "";
        if getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):IsShown() or nameDisplay then
            topNameText = getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText();
            l_NameDisplay = true;
        else
            l_NameDisplay = false;
        end
        if  (getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):IsShown() or descDisplay) then
            l_DescDisplay = true;
            if SingleEditDesc ~= "" then
                topNameText = topNameText.."	#c30C22C<"..SingleEditDesc..">";
            end
        else
            l_DescDisplay = false;
        end
        topName:SetText(topNameText);
    end
end

--模型大小滑动条
function UpdatePhysxModelScale( ... )
    local tBase = modeditor.config[CurEditorClass][1];
    local itemDef = DefMgr:getItemDef(CurrentEditDef.ID)
    if modeditor.MeetPremise('CanPhysx') then
        --模型大小选项
        local t = tBase.Attr[2];
        local name = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Name");
        local valFont = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Val");
        local desc = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Desc");
        local bar = getglobal("SingleEditorFrameBaseSetCommonModelScale".."Bar");
        bar:SetMinValue(t.Min);
        bar:SetMaxValue(t.Max);
        bar:SetValueStep(t.Step);
        local curVal = t.CurVal;
        print('Slider ModelScale SetCurVal', curVal);
        bar:SetValue(curVal);
        name:SetText(GetS(t.Name_StringID));
        valFont:SetText(curVal);
        if t.GetDesc then
            desc:SetText(t.GetDesc(tonumber(curVal)));
        else
            desc:SetText("");
        end

        getglobal("SingleEditorFrameBaseSetCommonModelScale"):Show()
        print("SHOWSHOW")
        --UpdateEditorModelScale()
    else
        getglobal("SingleEditorFrameBaseSetCommonModelScale"):Hide()
        print("HIDEHIDE")
    end
end

function SingleEditorFrameSaveBtn_OnClick(dontClose)
    print("---------------------------------------------I am new", CurEditorClass, CurrentEditDef, CurEditorIsCopied)
    if CurEditorClass == "plot" then
        --剧情:检查名字是否合法
        local defName = getglobal("SingleEditorFrameBaseSetNPCPlotNameEditEdit"):GetText();
        if CheckFilterString(defName) then return end
        if defName == "" then
            MessageBox(4, GetS(3936));
            return;
        end
    elseif CurEditorClass == 'store' then
        local defName = getglobal("SingleEditorFrameBaseSetStoreNameEditEdit"):GetText();
        local defDesc = getglobal("SingleEditorFrameBaseSetStoreDescEditEdit"):GetText();
        if CheckFilterString(defName) or CheckFilterString(defDesc) then
            return
        end
        if defName == "" then
            MessageBox(4, GetS(21802));
            return;
        elseif defDesc == "" then
            MessageBox(4, GetS(21803));
            return;
        end
    elseif CurEditorClass == 'status' then
        local defName = getglobal("SingleEditorFrameBaseSetStatusNameEdit"):GetText()
        local defDesc = SingleEditDesc
        if CheckFilterString(defName) or CheckFilterString(defDesc) then
            return
        end
        if defName == "" then
            MessageBox(4, GetS(3925))
            return;
        end
    elseif CurEditorClass ~= 'craft' and CurEditorClass ~= 'furnace' then
        local defName = getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText();
        if CheckFilterString(defName) then return end
        if defName == "" then
            MessageBox(4, GetS(3936));
            return;
        end
    end

    local isCreate = false;  --is create or modify
    local success = false;


    local fileName = CurrentEditDef.EnglishName;
    print("kekeke modfileName EnglishName", fileName);
    local staDeitorType = 0	--上报用修改类型

    --保存之前保存一下之前的md5，用于做是否修改对比
    if GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() and GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):IsEditAfterCreate() then   
        local filePath =  CurEditorClass.."/"..fileName
        if CurEditorClass == "craft" then
            filePath = "crafting/"..fileName
        end
        GetInst("ModsLibPkgManager"):SaveMd5BeforeEdit(filePath)
    end

    if CurEditorClass == 'actor' then
        staDeitorType = 1
        if CheckFilterString(SingleEditDesc) then return end
        if CheckFilterString(getglobal("SingleEditorInteractionDialogueEdit"):GetText()) then return end
        if CurrentEditDef.ID == 4000 and (modeditor.config.actor[1].Attr[1].CurVal[1] == '0' or modeditor.config.actor[1].Attr[1].CurVal[1] == "") then
            MessageBox(4, GetS(3643));
            return;
        end
        isCreate = (ModEditorMgr:getMonsterDefById(CurrentEditDef.ID) == nil);
        local def = nil;
        local isNeedRename = false
        if isCreate or CurEditorIsCopied then
            -- for npc shop rename shopid if npcid is temp
            isNeedRename = (CurrentEditDef.ID == 4000)

            def = ModEditorMgr:addMonsterDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied then
                fileName = tostring(os.time());
            end
            def.ModDescInfo.filename = fileName;
            isCreate = true;
        else
            def = CurrentEditDef;
        end
        if def == nil then return; end
        local dataStr,dataAvatarInfo = NewSingleEditorSave(def);
        local result = ModEditorMgr:requestCreateActor(dataStr, fileName);
        if result then
            --保存的时候把该avatar头像缓存清除
            local saveId = "a" .. CurrentEditDef.ID
            UIActorBodyManager:releaseAvatarIconBySaveId(saveId)
            if def.gamemod then
                def.gamemod:setModAvatarInfo(CurrentEditDef.ID,dataAvatarInfo)
            end

            ShowGameTips(GetS(3940), 3);
            success = true;
            if isCreate or CurEditorIsCopied then 	--地图加载插件需要filename，但是读取的是englishname...要么reload json更新englishname，要么在保存时直接修改
                def.EnglishName = fileName; --CurrentEditDef.EnglishName;
            end
            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end
            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end

            if isNeedRename then
                renameNpcShopInfo(CurrentEditDef.ID, CurrentEditDef.ModDescInfo.author .. CurrentEditDef.ModDescInfo.uuid .. CurrentEditDef.ModDescInfo.filename)
            end
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'block' then
        --LLDO:加上block
        Log("SingleEditorFrameSaveBtn_OnClick: CurEditorClass = block");
        staDeitorType = 2
        isCreate = (ModEditorMgr:getBlockDefById(CurrentEditDef.ID) == nil);
        local def = nil
        local itemDef = nil
        local is_new = false
        if isCreate or CurEditorIsCopied then
            --local id = CurrentEditDef.CopyID > 0 and CurrentEditDef.CopyID or CurrentEditDef.ID;
            def = ModEditorMgr:addBlockDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied then
                fileName = tostring(os.time());
            end
            isCreate = true;
        else
            def = CurrentEditDef;
        end
        if def == nil then return; end

        --id = def.ItemID > 0 and def.ItemID or id;
        itemDef = ModEditorMgr:getBlockItemDefById(def.ID)
        if itemDef == nil then
            itemDef = ModEditorMgr:addBlockItemDef(CurrentEditDef.ID, def.ID);
            itemDef.ModDescInfo.filename = fileName;
            is_new = true
        end

        -- 新版方块item部分的数据和Block一起保存
        --local dataStr1, dataStr2 = SingleEditorSaveBlockExtend(def, itemDef);
        local dataStr = SingleEditorSaveBlockExtend2(def, itemDef, fileName);
        local result = ModEditorMgr:requestCreateBlock(dataStr, fileName);
        if is_new then
            def.Name = fileName;
        end
        --ModEditorMgr:requestCreateItem(dataStr2, CurrentEditDef.EnglishName);

        if result then
            ShowGameTips(GetS(3940), 3);
            success = true;

            if isCreate or CurEditorIsCopied then 	--地图加载插件需要filename，但是读取的是englishname...要么reload json更新englishname，要么在保存时直接修改
                def.EnglishName = fileName; --CurrentEditDef.EnglishName;
            end
            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end

            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'item' then
        staDeitorType = 3
        if CheckFilterString(SingleEditDesc) then return end
        if (modeditor.config.item[1].Attr[1].CurVal[1] == '0' or modeditor.config.item[1].Attr[1].CurVal[1] == "") then
            MessageBox(4, GetS(3643));
            return;
        end

        if CurrentEditDef.Type == ITEM_TYPE_PACK and PackGiftDef.packItemList and #PackGiftDef.packItemList == 0 then
            MessageBox(4, GetS(21768))
            return
        end

        isCreate = (ModEditorMgr:getItemDefById(CurrentEditDef.ID) == nil);
        local def = nil;
        if isCreate or CurEditorIsCopied then
            --local id = CurrentEditDef.CopyID > 0 and CurrentEditDef.CopyID or CurrentEditDef.ID;
            if CurrentEditDef and CurrentEditDef.Type == ITEM_TYPE_PACK then
                if not CheckedPackItemProbability() then
                    return
                end
            end

            def = ModEditorMgr:addItemDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied then
                fileName = tostring(os.time());
            end
            def.ModDescInfo.filename = fileName;
            isCreate = true;
            print("kekeke ModDescInfo filename", isCreate, CurEditorIsCopied);

            if def.Type == ITEM_TYPE_PACK then
                if def.iPackID <= 0 or DefMgr:getPackGiftDef(def.ID) then
                    local packId = ModEditorMgr:createPackGift();
                    def.iPackID = packId;
                end
                PackGiftDef.iPackID = def.iPackID;
                SavePackItemDate();
                if not CheckedPackItemProbability() then
                    return
                end
                local packData = toPackJsonData(PackGiftDef);
                ModEditorMgr:setPackGiftInfo(def.iPackID, packData, def.ID);

            end
        else
            def = CurrentEditDef;

            if def.Type == ITEM_TYPE_PACK and def.iPackID > 0 then
                SavePackItemDate();
                if not CheckedPackItemProbability() then
                    return
                end
                local packData = toPackJsonData(PackGiftDef);
                ModEditorMgr:setPackGiftInfo(def.iPackID, packData, def.ID);

            end
        end

        if def == nil then return end

        local dataStr = NewSingleEditorSave(def);
        print("dataStr =", dataStr);
        local result = ModEditorMgr:requestCreateItem(dataStr, fileName);

        if result then
            ShowGameTips(GetS(3940), 3);
            success = true;

            if isCreate or CurEditorIsCopied then 	--地图加载插件需要filename，但是读取的是englishname...要么reload json更新englishname，要么在保存时直接修改
                def.EnglishName = fileName; --CurrentEditDef.EnglishName;
            end
            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end
            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'craft' then
        staDeitorType = 4
        if modeditor.config.craft[1].Attr[1].CurVal.id == 0 then	--合成物品要有
            MessageBox(4, GetS(1239));
            return;
        end

        local hasMaterial = false;
        for k, v in pairs(modeditor.config.craft[1].Attr[4].CurVal) do
            if v.id > 0 then
                hasMaterial = true;
                break;
            end
        end
        if not hasMaterial then	--合成材料要有
            MessageBox(4, GetS(1240));
            return;
        end

        isCreate = (ModEditorMgr:getCraftingDefById(CurrentEditDef.ID) == nil);
        local def = nil;
        if isCreate or CurEditorIsCopied then
            def = ModEditorMgr:addCraftingDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied then
                fileName = tostring(os.time());
            end
            def.ModDescInfo.filename = fileName;
            isCreate = true;
        else
            def = CurrentEditDef;
        end
        if def == nil then return; end

        local dataStr = NewSingleEditorSave(def);
        local result = ModEditorMgr:requestCreateCrafting(dataStr, fileName);
        if result then
            ShowGameTips(GetS(3940), 3);
            success = true;

            if isCreate or CurEditorIsCopied then 	--地图加载插件需要filename，但是读取的是englishname...要么reload json更新englishname，要么在保存时直接修改
                def.EnglishName = fileName; --CurrentEditDef.EnglishName;
            end
            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end
            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'furnace' then
        staDeitorType = 5
        if modeditor.config.furnace[1].Attr[1].CurVal.id == 0 then	--熔炼材料要有
            MessageBox(4, GetS(1249));
            return;
        end

        isCreate = (ModEditorMgr:getFurnaceDefById(CurrentEditDef.ID) == nil);

        local def = nil;
        if isCreate or CurEditorIsCopied then
            def = ModEditorMgr:addFurnaceDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied then
                fileName = tostring(os.time());
            end
            def.ModDescInfo.filename = fileName
            isCreate = true;
        else
            def = CurrentEditDef;
        end
        if def == nil then return; end

        local dataStr = NewSingleEditorSave(def);
        local result = ModEditorMgr:requestCreateFurnace(dataStr, fileName);
        if result then
            ShowGameTips(GetS(3940), 3);
            success = true;

            if isCreate or CurEditorIsCopied then 	--地图加载插件需要filename，但是读取的是englishname...要么reload json更新englishname，要么在保存时直接修改
                def.EnglishName = fileName; --CurrentEditDef.EnglishName;
            end
            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end
            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'plot' then
        staDeitorType = 6
        --LLTODO:保存, 剧情设置
        isCreate = (ModEditorMgr:getNpcPlotDefById(CurrentEditDef.ID) == nil);
        local def = nil;
        if isCreate or CurEditorIsCopied then
            def = ModEditorMgr:addNpcPlotDef(CurrentEditDef.ID, CurEditorIsCopied);
            CopyPluginDeveloperForPlugin(CurrentEditDef.ID,def.ID)
            if CurEditorIsCopied or fileName == "" then
                fileName = tostring(os.time());
            end
            def.ModDescInfo.filename = fileName
            isCreate = true;
        else
            def = CurrentEditDef;
        end
        if def == nil then return; end

        --1. 剧情名称
        modeditor.config.plot[1].Attr[1].CurVal = getglobal("SingleEditorFrameBaseSetNPCPlotNameEditEdit"):GetText();
        Log("LLTODO:SavePlot:");
        local dataStr = NewSingleEditorSave(def);
        local result = ModEditorMgr:requestCreatePlot(dataStr, fileName);
        if result then
            success = true;

            if isCreate or CurEditorIsCopied then
                def.EnglishName = fileName;
            end

            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            else
                ModEditorMgr:ReLoadNpcPlotMod();
            end

            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end

            if NpcTalk_IsSavePlotWhenDeleteTask() then
                Log("SavePlotWhenDeleteTask_111:");
                NpcTalk_InitIsSavePlotWhenDeleteTaskFlag();
                return;
            end

            ShowGameTips(GetS(3940), 3);
        else
            ShowGameTips(GetS(3941), 3);
        end
    elseif CurEditorClass == 'store' then
        staDeitorType = 7
        if NpcStore.iShopID == 0 then
            local fileName = tostring(os.time());
            local author = CurrentEditDef.ModDescInfo.author
            NpcStore.sInnerKey = CurrentEditDef.ModDescInfo.author .. CurrentEditDef.ModDescInfo.uuid .. CurrentEditDef.ModDescInfo.filename
            local npcID = CurrentEditDef.ID;
            if npcID <1000 then
                npcID = DefMgr:getNpcShopNpcRealId(NpcStore.sInnerKey,npcID)
            end

            local shopid = ModEditorMgr:createNpcShop(npcID, NpcStore.sShopName, NpcStore.sShopDesc, fileName, NpcStore.sInnerKey)
            print("create npcshop shopid = "..shopid,npcID)

            NpcStore.iShopID = shopid
            NpcStore.iNpcID = npcID
            NpcStore.EnglishName = fileName

            local dataStr = toJsonData(NpcStore);
            if #NpcStore.shopItemMap > 0 then
                ModEditorMgr:setNpcShopInfo(NpcStore.iShopID, dataStr);
            end

            local result = ModEditorMgr:requestCreateShop(dataStr, fileName);
            if result then
                success = true;
                isCreate = true;
            else
                ShowGameTips(GetS(21740), 3);
                return
            end


        else
            local dataStr = toJsonData(NpcStore);
            ModEditorMgr:setNpcShopInfo(NpcStore.iShopID, dataStr);

            local result = ModEditorMgr:requestCreateShop(dataStr, NpcStore.EnglishName);
            if result then
                ShowGameTips(GetS(21741), 3);
                success = true;
                -- isCreate = true;
                -- return
                -- SetSingleEditorFrame('actor', Current_Edit_ActorDef);
                -- CurrentEditDef.EnglishName = fileName;
                -- ModEditorMgr:ReLoadNpcShopMod();
                -- UpdateEditorSlot();
                ChangeSingleEditor2Tab(5);
            end
        end
        SetSingleEditorFrame('actor', CurrentEditDef, NpcStore.iNpcID == 4000 and true or false);
        ChangeSingleEditor2Tab(5);
        getglobal("SingleEditorFrameDelBtn"):Hide();
        getglobal("SingleEditorFrameSortBtn"):Hide();
        return;
    elseif CurEditorClass == 'status' then
        staDeitorType = 8
        isCreate = (ModEditorMgr:getStatusDefById(CurrentEditDef.ID) == nil)
        local fileName, def = tostring(os.time()), {}
        if isCreate or CurEditorIsCopied then
            local oldID = CurrentEditDef.ID
            local statusID = ModEditorMgr:createStatus(CurrentEditDef.ID, CurEditorIsCopied, fileName)
            if statusID == 0 then return end

            CurrentEditDef = ModEditorMgr:getStatusDefById(statusID)
            CopyPluginDeveloperForPlugin(oldID,CurrentEditDef.ID +1)

            def = CurrentEditDef
            def.ID = statusID
            def.EnglishName = fileName
            def.ModDescInfo.filename = fileName
            isCreate = true
        else
            CurrentEditDef = ModEditorMgr:getStatusDefById(CurrentEditDef.ID)
            def = CurrentEditDef
            if def.EnglishName == "" then
                def.EnglishName = fileName
                def.ModDescInfo.filename = fileName
            end
        end

        local dataStr = NewSingleEditorSave(def)
        ModEditorMgr:setStatusInfo(def.ID, dataStr)

        local result = ModEditorMgr:requestCreateStatus(dataStr, def.EnglishName)
        if result then
            success = true;

            if isCreate or CurEditorIsCopied then
                def.EnglishName = fileName
            end

            if CurEditorIsCopied then
                CurrentEditDef = def;
                CurEditorIsCopied = false;
            end

            -- 新版本不需要再去处理老版本的界面了
            if not UseNewModsLib then
                UpdateEditorSlot();
            end

            if NpcTalk_IsSavePlotWhenDeleteTask() then
                Log("SavePlotWhenDeleteTask_111:");
                NpcTalk_InitIsSavePlotWhenDeleteTaskFlag();
                return;
            end

            ShowGameTips(GetS(3940), 3);
        else
            ShowGameTips(GetS(3941), 3);
        end
    end

    if isCreate then  --创建组件
        local componentType = CurEditorClass;

        local editmode = 0;
        local f1 = FrameStack.findLastFrame('MyModsEditorFrame');
        if f1 then
            editmode = f1.editmode;
        end

        local preveditmode = 0;
        local f0 = FrameStack.findLastFrameBefore('MyModsEditorFrame', f1);
        if f0 then
            preveditmode = f0.editmode;
        end

        -- statisticsGameEvent(503, '%s', componentType, '%d', editmode, '%d', preveditmode);

        if editmode == 1 then
            f1.haveModified = true;
        end

        ModEditorMgr:requestSaveUserModAllocatedId();
    else  --修改组件

        local editmode = 0;
        local f1 = FrameStack.findLastFrame('MyModsEditorFrame');
        if f1 then
            editmode = f1.editmode;
        end
        if editmode == 1 then
            f1.haveModified = true;
        end
    end

    if success then
        local editorFrame = FrameStack.findLastFrame(UseNewModsLib and 'ModsLib' or 'MyModsEditorFrame');
        if editorFrame then
            if UseNewModsLib then
                if CurEditorClass=='block' or CurEditorClass=='actor' or CurEditorClass=='item' or CurEditorClass=='plot' or CurEditorClass=='status' then
                    editorFrame.blinkOnShow = {changedNames = {[CurrentEditDef.EnglishName]=true}}
                end
            else
                editorFrame.blinkOnShow = {
                    blockFileNames = iif(CurEditorClass=='block', {[CurrentEditDef.EnglishName]=true}, {}),
                    actorFileNames = iif(CurEditorClass=='actor', {[CurrentEditDef.EnglishName]=true}, {}),
                    itemFileNames = iif(CurEditorClass=='item', {[CurrentEditDef.EnglishName]=true}, {}),
                    plotFileNames = iif(CurEditorClass=='plot', {[CurrentEditDef.EnglishName]=true}, {}),
                };
            end
        end

        --[[使用手持编辑器修改属性上报]]
        statisticsGameEventNew(52015, staDeitorType, DeveloperObjEditType, AccountManager:getUin())
        DeveloperObjEditType = 0
        if editorFrame then
            if not dontClose then
                if not SingleEditorFrame_Switch_New then
                    getglobal("SingleEditorFrame"):Hide();
                else
                    GetInst("UIManager"):Close("SingleEditorFrame")
                end
                if UseNewModsLib then
                    if getglobal("MyModsEditorFrame") then
                        getglobal("MyModsEditorFrame"):Hide()
                    end
                    GetInst("UIManager"):GetCtrl('ModsLib'):RefreshList()
                else
                    MyModsEditorFrame_ToShow();
                end
                CloseDeveloperEditScriptWindow()
                CloseDeveloperEditTriggerWindow()
                DeveloperPluginSwitchTab = true
            end
        elseif getglobal("SingleEditorFrame"):IsShown() then
            --如果当前是插件包中的插件，刷新插件包页面的数据
            if GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() then
                GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):SetTabDataByType()
            end
            GetInst("UIManager"):GetCtrl("SingleEditorFrame"):SingleEditorFrameCloseBtn_OnClick()
        end
    end

    --保存返回时应检测是否有修改
    if GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() and GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):IsEditAfterCreate() then   
        local filePath =  CurEditorClass.."/"..fileName
        if CurEditorClass == "craft" then
            filePath = "crafting/"..fileName
        end
        GetInst("ModsLibPkgManager"):SaveMd5AfterEdit(filePath)
    end
end

-- 开发者变量库按钮
function ResetSingleEditorBtn(isShown)
    local xPos, yPos = 0, -77
    local point, relTo = "topleft","bottomleft"
    local frame = "SingleEditorFrame"

    local resetBtn = getglobal(frame.."ResetBtn");
    local saveBtn = getglobal(frame.."SaveBtn");
    local newSaveBtn = getglobal(frame.."SaveForNewBtn");

    if resetBtn ~= nil then
        xPos = isShown and 240 or 240
        resetBtn:SetPoint(point, frame, relTo, xPos, yPos)
    end
    if newSaveBtn ~= nil then
        xPos = isShown and 490 or 610
        newSaveBtn:SetPoint(point, frame, relTo, xPos, yPos)
    end
    if saveBtn ~= nil then
        xPos = isShown and 1040 or 990
        if isShown then
            saveBtn:SetPoint("bottomright", frame, "bottomright", -50, -16);
        else
            saveBtn:SetPoint(point, frame, relTo, xPos, yPos)
        end
    end
end