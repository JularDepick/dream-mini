CurNewWorldType = -1;   -- 0：冒险 1：创造 4：玩法

local creatingWorldModInfo = nil;
local isLoadedDefaultMod = false;

local CreateWorldParamTable = {
    {StringId=6311, Value=0},  --经典模式的难度值
    {StringId=6312, Value=2},  --极限模式的难度值
    {StringId=6572, Value=6},  --自由模式的难度值
    {StringId=6313, Value=1},  --随机地形
    {StringId=6315, Value=0},  --平坦地形默认值
    {StringId=4544, Value=1},  --空岛地形(LLDO:改成自定义地形, 自定义的地形类型和随机一样都是1)
};
local FlatTerrainTypeList = {10, 11, 0, 12};			--平坦地形参数列表

local FlatTerrainTable = {
    1144,1145,1146,1154
};
local PromptTable = {
    6573,6574,6575,6576,6577,9095,
};

local CreateWorldData

local CreateWorld_IsModifyTerrain = false 

function CreateWorldFrameReset()
   CreateWorldData  = {
        CurGameMode=1,      -- 1：冒险，2：创造
        ShowConfig=false,

        SurvivalMode = {
            DifficultyModeIndex=1,
            TerrainModeIndex=4,
            IsUseRandomTerrainSeed=false,
            FlatTerrainIndex=3,
            AdvancedPhysics=true,
        },

        CreateMode = {
            TerrainModeIndex=4,
            IsUseRandomTerrainSeed=false,
            FlatTerrainIndex=3, 
            AdvancedPhysics=true,
        },
    };
end

--刷新详细设置参数
function CreateWorldFrameUpdate()
    local curParamFrame

    --模式按钮
    for i=1, 2 do
        local modeBtn = getglobal("CreateWorldFrameModeBtn"..i)
        local checkBtn = getglobal(modeBtn:GetName().."CheckBkg")
        local name = getglobal(modeBtn:GetName().."Name");
        local desc = getglobal(modeBtn:GetName().."Desc");
        local setbtn = getglobal(modeBtn:GetName().."SetBtn");
        local paramFrame = getglobal("CreateWorldFrameParamFrame"..i)

        if i == CreateWorldData.CurGameMode then
            checkBtn:Show()
            name:SetTextColor(255, 109, 37);
            desc:SetTextColor(255, 109, 37);
            setbtn:Show();

            if CreateWorldData.ShowConfig then
                paramFrame:Show()
                curParamFrame = paramFrame
            else
                paramFrame:Hide()
            end
        else
            name:SetTextColor(61, 69, 70);
            desc:SetTextColor(61, 69, 70);
            setbtn:Hide();
            checkBtn:Hide()
            paramFrame:Hide()
        end

        Log("CreateWorldFrameUpdate"..i)
    end

    --右边区域
    if CreateWorldData.ShowConfig then
        --初始化参数窗口
        local curDifficultyIndex=-1
        local curTerrainIndex=-1
        local minBtnNum=1
        local maxBtnNum=6
        local docName
        local flatTerrainIndex
        local IsUseSeed, IsRandomTerrain, IsFlatTerrain, IsTerrainEdit, IsFreeDifficultyMode, IsUsePhysx

        if CreateWorldData.CurGameMode == 2 then minBtnNum=4;maxBtnNum=5; end

        --UI数据初始化
        if CreateWorldData.CurGameMode == 1 then
            curDifficultyIndex = CreateWorldData.SurvivalMode.DifficultyModeIndex
            curTerrainIndex = CreateWorldData.SurvivalMode.TerrainModeIndex
            docName = AccountManager:getNickName()..GetS(59)
            IsUseSeed = CreateWorldData.SurvivalMode.IsUseRandomTerrainSeed
            IsUsePhysx = CreateWorldData.SurvivalMode.AdvancedPhysics
            if CreateWorldData.SurvivalMode.DifficultyModeIndex == 3 then
                IsFreeDifficultyMode = true
                getglobal("CreateWorldFrameParamFrame1Btn6"):Show();
            else
                IsFreeDifficultyMode = false
                getglobal("CreateWorldFrameParamFrame1Btn6"):Hide();
            end
            if CreateWorldData.SurvivalMode.TerrainModeIndex == 4 then
                IsRandomTerrain = true
                IsFlatTerrain = false
                IsTerrainEdit = false;
            elseif CreateWorldData.SurvivalMode.TerrainModeIndex == 5 then
                IsRandomTerrain = false;
                IsFlatTerrain = true
                IsTerrainEdit = false;
            elseif CreateWorldData.SurvivalMode.TerrainModeIndex == 6 then
                --LLDO:自定义地形
                IsRandomTerrain = false;
                IsFlatTerrain = false
                IsTerrainEdit = true;
            end
            flatTerrainIndex = CreateWorldData.SurvivalMode.FlatTerrainIndex
        else
            curTerrainIndex = CreateWorldData.CreateMode.TerrainModeIndex
            docName = AccountManager:getNickName()..GetS(60)
            IsUseSeed = CreateWorldData.CreateMode.IsUseRandomTerrainSeed
            IsUsePhysx = CreateWorldData.CreateMode.AdvancedPhysics
            IsFreeDifficultyMode = false
            if CreateWorldData.CreateMode.TerrainModeIndex == 4 then
                IsRandomTerrain = true
                IsFlatTerrain = false
                IsTerrainEdit = false;
            elseif CreateWorldData.CreateMode.TerrainModeIndex == 5 then
                IsRandomTerrain = false
                IsFlatTerrain = true
                IsTerrainEdit = false;
            end
            flatTerrainIndex = CreateWorldData.CreateMode.FlatTerrainIndex
        end

        --按钮
        for i=minBtnNum, maxBtnNum do
            local btn = getglobal(curParamFrame:GetName().."Btn"..i)
            local btnPushedTexture = getglobal(btn:GetName().."Pushed")
            local btnNormalTexture = getglobal(btn:GetName().."Normal")
            local name = getglobal(btn:GetName().."Name")
            
            name:SetText(GetS(CreateWorldParamTable[i].StringId))

            if curDifficultyIndex ~= -1 and i >= 1 and i <= 3 then
                if curDifficultyIndex == i then
                    local desc = getglobal(curParamFrame:GetName().."DifficultyDesc")
                    desc:SetText(GetS(PromptTable[curDifficultyIndex]))

                    btnPushedTexture:Show()
                    btnNormalTexture:Hide()
                else
                    btnPushedTexture:Hide()
                    btnNormalTexture:Show()
                end
            elseif curTerrainIndex ~= -1 and i >=4 and i<=6 then
                if curTerrainIndex == i then
                    local desc = getglobal(curParamFrame:GetName().."TerrainDesc")
                    desc:SetText(GetS(PromptTable[curTerrainIndex]))

                    btnPushedTexture:Show()
                    btnNormalTexture:Hide()
                else
                    btnPushedTexture:Hide()
                    btnNormalTexture:Show()
                end
            end

            if i == 3 then
                --LLDO:高级模式红点显示
                local retTag = getglobal(btn:GetName() .. "RedTag");
                if not AccountManager:getNoviceGuideState("createmapHighMode") then
                    retTag:Show();
                else
                    retTag:Hide();
                end
            end
        end

        --存档名称
        getglobal(curParamFrame:GetName().."NameEdit"):SetDefaultText(docName);

        --随机地形参数
        local randomFrame = getglobal(curParamFrame:GetName().."RandomTerrainParamFrame")
        if IsRandomTerrain  then
            local seedFrame = getglobal(curParamFrame:GetName().."RandomTerrainParamFrameSeedEditFrame")
	        local switchName = getglobal(curParamFrame:GetName().."RandomTerrainParamFrameSeedSwitch")
	
	        if not IsUseSeed  then
		        TemplateSwitchBtn_SetState(switchName:GetName(), 0, true);
                seedFrame:Hide()
	        else
		        TemplateSwitchBtn_SetState(switchName:GetName(), 1, true);
                seedFrame:Show()
	        end
            randomFrame:Show()
        else
            randomFrame:Hide()
        end

        --平坦地形参数        
        local flatFrame = getglobal(curParamFrame:GetName().."FlatTerrainParamFrame")
        if IsFlatTerrain  then
            for i=1,4 do
                local check = getglobal(curParamFrame:GetName().."FlatTerrainParamFrameCheckbox"..i.."Tick")
                local name = getglobal(curParamFrame:GetName().."FlatTerrainParamFrameCheckbox"..i.."Name")
                if i == 4 then 
                    if CreateWorldData.CurGameMode == 2 then 
                        --只有创造模式才有空白地形
                        getglobal(curParamFrame:GetName().."FlatTerrainParamFrameCheckbox"..i):Show()
                    else
                        getglobal(curParamFrame:GetName().."FlatTerrainParamFrameCheckbox"..i):Hide()
                    end 
                else
                    getglobal(curParamFrame:GetName().."FlatTerrainParamFrameCheckbox"..i):Show()
                end 
                name:SetText(GetS(FlatTerrainTable[i]))
                if flatTerrainIndex == i then
                    check:Show()
                else
                    check:Hide()
                end
            end

            flatFrame:Show()
        else
            flatFrame:Hide()
        end

        --LLDO:自定义地形参数(创造模式没有这个)
        local terraineditFrame = getglobal(curParamFrame:GetName().."TerrainEditTerrainParamFrame");
        if IsTerrainEdit then
            terraineditFrame:Show();
        else
            terraineditFrame:Hide();
        end

        --插件（自由模式）
        local freeModeFrame = getglobal(curParamFrame:GetName().."FreeModeParamFrame")
        if IsFreeDifficultyMode  then
            freeModeFrame:Show()
	        if creatingWorldModInfo then
		        getglobal(freeModeFrame:GetName().."Desc1"):SetText(GetS(4099, creatingWorldModInfo.componentCount));
		        getglobal(freeModeFrame:GetName().."Desc2"):SetText(GetS(4100, creatingWorldModInfo.modCount));
	        else
		        getglobal(freeModeFrame:GetName().."Desc1"):SetText(GetS(4099, 0));
		        getglobal(freeModeFrame:GetName().."Desc2"):SetText(GetS(4100, 0));
	        end
        else
            freeModeFrame:Hide()
        end

        --高级物理开关
        local switchName1 = getglobal(curParamFrame:GetName().."AdvancedPhysicsFrameSwitch")
        local switchBkg1 = getglobal(switchName1:GetName().."Bkg")
        local switchPoint1 = getglobal(switchName1:GetName().."Point")
        --[[
        if WorldMgr and WorldMgr.getSurviveGameConfig then
            local config = WorldMgr:getSurviveGameConfig();
            if config then
                if config.physxconfig then
                    config.physxconfig.enable=IsUsePhysx
                end
            end
            Log("pyhsx.config.enable:"..config.physxconfig.enable)
        else
            Log("config not kkkk")
        end]]--
        
        if not IsUsePhysx  then
            switchPoint1:SetPoint("left", switchName1:GetName(), "left", 4, -3);
        else
            switchPoint1:SetPoint("right", switchName1:GetName(), "right", -6, -3);
        end
        _G.physx_config.enable = IsUsePhysx;
        Log("physxconfig.enable:"..tostring(_G.physx_config.enable));

        --关闭/返回按钮--返回
        getglobal("CreateWorldFrameCloseBtn"):SetSize(48, 44);
        getglobal("CreateWorldFrameCloseBtnNormal"):SetTexUV("btn_return");
        getglobal("CreateWorldFrameCloseBtnPushedBG"):SetTexUV("btn_return");
    else
        --关闭/返回按钮--关闭
        getglobal("CreateWorldFrameCloseBtn"):SetSize(36, 46);
        getglobal("CreateWorldFrameCloseBtnNormal"):SetTexUV("btn_close");
        getglobal("CreateWorldFrameCloseBtnPushedBG"):SetTexUV("btn_close");
    end
end

function OnCreateWorldChooseModFinished(leavingframe, userdata)
	Log("OnCreateWorldChooseModFinished");
	if creatingWorldModInfo then

		if creatingWorldModInfo.componentCount ~= leavingframe.componentCount then

			creatingWorldModInfo.componentCount = leavingframe.componentCount;
		end

		if creatingWorldModInfo.modCount ~= leavingframe.modCount then
			
			creatingWorldModInfo.modCount = leavingframe.modCount;

		end
	end
    CreateWorldFrameUpdate()
end

--创建世界
function CJSJ_CheateWorld()
	Log("CJSJ_CheateWorld:");

    local worldType, worldName, terraitType, seedName
    local needCopyMod = false

	if 1 == CreateWorldData.CurGameMode then    --冒险模式
        worldType = CreateWorldParamTable[CreateWorldData.SurvivalMode.DifficultyModeIndex].Value
        terraitType = CreateWorldParamTable[CreateWorldData.SurvivalMode.TerrainModeIndex].Value
        
        -- 自由模式
        if CreateWorldData.SurvivalMode.DifficultyModeIndex == 3 then
	        local modUUids = GetSelectedModTable();
	        Log("modUUids = ");

	        for i=1, #modUUids do
		        local uuid = modUUids[i];

		        ModMgr:markForAddMod(uuid);

		        -- statisticsGameEvent(506, '%lls', modUUids[i], '%d', 3);
	        end

	        -- if #modUUids > 0 then
		        -- statisticsGameEvent(508);
	        -- end
        end

        --平坦地形，且选择了平坦地的具体类型
        if terraitType == 0 and CreateWorldData.SurvivalMode.FlatTerrainIndex ~= -1 then
            terraitType = FlatTerrainTypeList[CreateWorldData.SurvivalMode.FlatTerrainIndex]
        end

        --地图名字
        local edit = getglobal("CreateWorldFrameParamFrame1NameEdit");
        worldName = edit:GetText()
	    if CheckFilterString(worldName) then return end
	    if string.len(worldName) == 0 then
            worldName = AccountManager:getNickName()..GetS(59)
	    end

        --种子名字
        if CreateWorldData.SurvivalMode.IsUseRandomTerrainSeed then
            seedName = getglobal("CreateWorldFrameParamFrame1RandomTerrainParamFrameSeedEditFrameEdit"):GetText()
        else
            seedName = ""
        end

    elseif 2 == CreateWorldData.CurGameMode then    --创造模式
        worldType = 1
        terraitType = CreateWorldParamTable[CreateWorldData.CreateMode.TerrainModeIndex].Value

        --平坦地形，且选择了平坦地的具体类型
        if terraitType == 0 and CreateWorldData.CreateMode.FlatTerrainIndex ~= -1 then
            terraitType = FlatTerrainTypeList[CreateWorldData.CreateMode.FlatTerrainIndex]
        end

        --地图名字
        local edit = getglobal("CreateWorldFrameParamFrame2NameEdit");
        worldName = edit:GetText();
	    if CheckFilterString(worldName) then return end
	    if string.len(worldName) == 0 then
            worldName = AccountManager:getNickName()..GetS(60)
	    end

        --种子名字
        if CreateWorldData.CreateMode.IsUseRandomTerrainSeed then
            seedName = getglobal("CreateWorldFrameParamFrame2RandomTerrainParamFrameSeedEditFrameEdit"):GetText()
        else
            seedName = ""
        end
    end

    
    -- 自由模式，复制系统默认mod
    if worldType == 6 and getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameCheckboxAddDefaultModTick"):IsShown() then
        needCopyMod = true
    end
    
    print("requestCreateWorld param: ", worldType, worldName, terraitType, seedName, AccountManager:getRoleModel())

	--创造新世界
    if AccountManager:requestCreateWorld(worldType, worldName, terraitType, seedName, AccountManager:getRoleModel(), 0,0,0,0, needCopyMod) then
        getglobal("CreateWorldFrame"):Hide();
        ShowLoadingFrame();
        if not AccountManager:getNoviceGuideState("createworld") then
            AccountManager:setNoviceGuideState("createworld", true);
        end
        StatisticsWorldCreationEvent(worldType);
        statisticsGameEvent(8003,"%d",worldType);
        statisticsGameEvent(8006,"%d",worldType);
        if CreateMapGuideStep == 4 then
            -- statisticsGameEvent(901, '%s', "NoviceCreateMap","%d",GuideLobby,"save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));
            CreateMapGuideStep = 0;
        end
    end
end

--1. 打开开发者模式
function CreateWorldFrameAdvancedSetBtn_OnClick()
    CurNewWorldType = 4;

	local nickName = ReplaceFilterString(AccountManager:getNickName());
    getglobal("WorldRuleBoxMapNameEdit"):SetDefaultText(nickName..GetS(674));
    UpdateMapModInfo()

    getglobal("CreateWorldRuleFrame"):Show();
end

--1. 打开普通模式
function CreateWorldRuleFrameNormalSetBtn_OnClick()
	CurNewWorldType = 0;
	getglobal("CreateWorldRuleFrame"):Hide();
end

function CreateWorld_OnLoad()
    if ClientMgr:getApiId() ~= 999 then
        getglobal("CreateWorldFrameParamFrame1AdvancedPhysicsFrame"):Hide()
        getglobal("CreateWorldFrameParamFrame2AdvancedPhysicsFrame"):Hide()
    end

    CreateWorldFrameReset();
    CreateWorldFrameUpdate();

    --模式切换大按钮
    local modBtnInfo = {
        {nameID = 3005, descID = 461, icon = "ui/mobile/texture2/bigtex/img_play_adv.png", }, --冒险按钮
        {nameID = 3006, descID = 462, icon = "ui/mobile/texture2/bigtex/img_play_create.png"}, --创造按钮
    };

    for i = 1, 2 do
        local priBtnName = "CreateWorldFrameModeBtn";
        
        getglobal(priBtnName .. i .. "Name"):SetText(GetS(modBtnInfo[i].nameID));
        getglobal(priBtnName .. i .. "Desc"):SetText(GetS(modBtnInfo[i].descID));
        getglobal(priBtnName .. i .. "Icon"):SetTexture(modBtnInfo[i].icon);
    end

    --大图片
    for i = 1, 2 do
        local btnUI = "CreateWorldFrameParamFrame" .. i .. "BigPic";
        getglobal(btnUI .. "Name"):SetText(GetS(modBtnInfo[i].nameID));
        getglobal(btnUI .. "Desc"):SetText(GetS(modBtnInfo[i].descID));
        getglobal(btnUI .. "Icon"):SetTexture(modBtnInfo[i].icon);
        -- getglobal(btnUI .. "SetBtn"):Hide();
    end

    --关闭按钮事件
    UITemplateBaseFuncMgr:registerFunc("CreateWorldFrameCloseBtn", CreateWorldFrameBackBtn_OnClick, "创建地图关闭按钮");
    --标题
    getglobal("CreateWorldFrameTitleName"):SetText(GetS(3014));
    getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipDesc"):SetText(GetS(9010), 61,69,70)
end

--顶部tab按钮
local m_CreateWorldTabBtnInfo = {
    normalColor = {186, 210, 210},
    checkedColor = {76, 76, 76},
	{nameID = 6308, uiName="CreateWorldFrameNormalSetBtn", 	OnClick = CreateWorldRuleFrameNormalSetBtn_OnClick},  --普通模式
	{nameID = 6303, uiName="CreateWorldFrameAdvancedSet", 	OnClick = CreateWorldFrameAdvancedSetBtn_OnClick},      --开发者模式
};

--tab按钮点击
function CreateWorldTabBtnTemplate_OnClick(id)
    if id then
        id = id;
    else
        id = this:GetClientID();
    end

    print("CreateWorldTabBtnTemplate_OnClick, id = ", id);

    --切换选中状态
    TemplateTabBtn2_SetState(m_CreateWorldTabBtnInfo, id);

    if id == 0 then return; end

    --点击事件
    if m_CreateWorldTabBtnInfo[id] and m_CreateWorldTabBtnInfo[id].OnClick then
        m_CreateWorldTabBtnInfo[id].OnClick();
    end
end

--模式按钮点击, 切换'冒险'/‘创造
function CreateWorldModeSelectBtnTemplate_OnClick()
    local id = this:GetClientID();

    if id > 0 then
        print("id = ", id);
        CreateWorldData.CurGameMode = id;   --1. 冒险 2.创造
        CurNewWorldType = 0;
        CreateWorldData.ShowConfig = false;
        CreateWorldFrameUpdate();
    end
end

--打开/关闭设置页面
function CreateWorldModeSelectBtnTemplateSetBtn_OnClick()
    local btnname = this:GetName();

    if btnname then
        if string.find(btnname, "CreateWorldFrameModeBtn") then
            --打开
            CreateWorldFrameShowConfig(true);
        else
            --关闭
            CreateWorldFrameShowConfig(false);
        end
    end
end

function CreateWorldFrameShowConfig(shown)
    CreateWorldData.ShowConfig = shown
    CreateWorldFrameUpdate()
end

function CreateWorld_OnShow()
    getglobal("CreateWorldRuleFrameTitleName"):SetText(GetS(3014));
    CreateWorld_IsModifyTerrain = false 
    isLoadedDefaultMod = false;
    CreateWorldFrameReset();

    local tick = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameCheckboxAddDefaultModTick");
	if not tick:IsShown() then
		tick:Show();
	end

    --初始化tab按钮状态
    CreateWorldTabBtnTemplate_OnClick(0);
	press_btn("CreateWorldFrameNormalSetBtn");

    if creatingWorldModInfo == nil then
		Log("requestCreateMod...");
		if ModEditorMgr:requestCreateTempMapMod() == true then
			creatingWorldModInfo = {};

			local uuid = ModEditorMgr:getCurrentEditModUuid();  --the mod just created
			creatingWorldModInfo.defaultMapModUuid = uuid;

			creatingWorldModInfo.componentCount = 0;
			creatingWorldModInfo.modCount = 0;

			Log("uuid = "..uuid);

			ClearSelectedMods();

			--add to map mods list
			table.insert(MapLoadedMods, uuid);
		end
    else
        creatingWorldModInfo.componentCount = 0;
		creatingWorldModInfo.modCount = 0;
	end
    
    CreateWorldFrameUpdate()
end

function CreateWorld_OnHide()
    local tips = getglobal("RegulationsTipsFrame");
    if tips:IsShown() then
        tips:Hide();
    end
end

function CreateWorldFrameTipFrame_OnClick()
    CreateWorldFrameTipBtn_OnClick()
end

function CreateWorldFrameTipBtn_OnClick()
    local tip = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipFrame");
    if tip:IsShown() then
        tip:Hide()
    else
        tip:Show()
    end
end

function CreateWorldFrameTipDesc_OnMouseEnter()
    local tip = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipFrame")
    tip:Show()
end

function CreateWorldFrameTipDesc_OnMouseLeave()
    local tip = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipFrame")
    tip:Hide()
end

function CreateWorldFrameTipDesc_MouseDownUpdate()
    local tip = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipFrame")
    tip:Show()
end

function CreateWorldFrameTipDesc_OnMouseUp()
    local tip = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameTipFrame")
    tip:Hide()
end

function CJSJ_BtnTemplate_OnClick()
    local btnID = this:GetClientID()

    if btnID == 3 then
        --LLDO:高级模式, 红点
        if not AccountManager:getNoviceGuideState("createmapHighMode") then
            AccountManager:setNoviceGuideState("createmapHighMode", true);
        end
    end

    if CreateWorldData.CurGameMode == 1 then
        if btnID >= 1 and btnID <= 3 then
            --自定义地形
            if CreateWorldData.SurvivalMode.DifficultyModeIndex == 3 and btnID ~= 3 then
                --从高级模式, 切换到别的模式, 地形初始化为随机
                CreateWorldData.SurvivalMode.TerrainModeIndex = 4;
            end

            CreateWorldData.SurvivalMode.DifficultyModeIndex = btnID

            -- 加载系统默认插件
            if btnID == 3 and isLoadedDefaultMod == false then
                
                isLoadedDefaultMod = true
            end
        end
        if btnID >= 4 and btnID <= 6 then
            CreateWorldData.SurvivalMode.TerrainModeIndex = btnID
        end
    else
        if btnID >= 4 and btnID <= 6 then
            CreateWorldData.CreateMode.TerrainModeIndex = btnID
        end
    end
    CreateWorldFrameUpdate()
end

function CreateWorldFrameSwitchBtn_OnClick()
	local switchName = this:GetName();
	local state = false;
    
    --切换开关状态
    local retState = TemplateSwitchBtn_OnClick(switchName, true);
    if retState == 0 then
        state = false;
    else
        state = true;
    end

    if CreateWorldData.CurGameMode == 1 then
        CreateWorldData.SurvivalMode.IsUseRandomTerrainSeed = state
    else
        CreateWorldData.CreateMode.IsUseRandomTerrainSeed = state
    end
    CreateWorldFrameUpdate()
end

function CreateWorldFrameCheckBox_OnClick()
    local btnID = this:GetClientID()
	local btnName = this:GetName();
	local tick = getglobal(this:GetName().."Tick");
    local value

    if CreateWorldData.CurGameMode == 1 then
        if btnID == CreateWorldData.SurvivalMode.FlatTerrainIndex then
            return
        end
    else
        if btnID == CreateWorldData.CreateMode.FlatTerrainIndex then
            return
        end
    end

	if tick:IsShown() then
		tick:Hide();
        value = false
	else
		tick:Show();
        value = true
	end

    if CreateWorldData.CurGameMode == 1 then
        CreateWorldData.SurvivalMode.FlatTerrainIndex = btnID
    else
        CreateWorldData.CreateMode.FlatTerrainIndex = btnID
    end
    CreateWorldFrameUpdate()
end

function CreateWorldFrameBackBtn_OnClick()
    if CreateWorldData.ShowConfig then
        --返回
        CreateWorldFrameShowConfig(false);
    else
        --关闭
        getglobal("BackgroundFrame"):Hide();
        getglobal("CreateWorldFrame"):Hide();
        ShowLobby();
    end
end

function CreateWorldChooseModBtn2_OnClick()
	FrameStack.reset();
	local args = {
		editmode = 3,
		uuid = creatingWorldModInfo.defaultMapModUuid,
	};
    if UseNewModsLib then
        args.isnew = true
        args.enterType = 3 
        FrameStack.enterNewFrame("ModsLib", args, OnCreateWorldChooseModFinished)
    else
        FrameStack.enterNewFrame("MyModsEditorFrame", args, OnCreateWorldChooseModFinished);
    end

	--td统计
	-- statisticsGameEvent(507);
end

function CreateWorldFrameStartBtn_OnClick()
    if CreateMapGuideStep == 3 then
        CreateMapGuideStep = 4;
        CreateMapGuide();
    end
    standReportGameOpenParam = {standby1 = "11"..CreateWorldData.CurGameMode}
    CJSJ_CheateWorld()

    CreateWorldStatistics()
end

--统计玩家选择的玩法
function CreateWorldStatistics(param)
    --玩法模式分类
    local worldType = CurNewWorldType 
    if worldType == -1 then 
        worldType = 0
    end  
    --房间分类
    local roomType = 0 

    --地形模式分类
    local terrainModeType = 0
    --地形分类
    local terrainType = 0 
    --是否有插件
    local haveComponent = 0
    --是否有插件包
    local haveMod = 0
    --是否有地形码
    local haveCode = 0 
    --是否手动修改过地形
    local haveModify = 0
    --是否手动设置过
    local haveSet = 0

    if worldType == 0 then 
        roomType = CreateWorldData.SurvivalMode.DifficultyModeIndex
        terrainModeType = CreateWorldData.SurvivalMode.TerrainModeIndex
        terrainType = FlatTerrainTypeList[CreateWorldData.SurvivalMode.FlatTerrainIndex]
        haveComponent = (creatingWorldModInfo.componentCount > 0) and 1 or 0
        haveMod = (creatingWorldModInfo.modCount > 0) and 1 or 0
        haveSet = CreateWorldHaveSet()
        haveCode = CreateWorldData.SurvivalMode.IsUseRandomTerrainSeed and 1 or 0
        haveModify = CreateWorld_IsModifyTerrain and 1 or 0
    elseif worldType == 1 then 
        roomType = 0
        terrainModeType = CreateWorldData.CreateMode.TerrainModeIndex
        terrainType = FlatTerrainTypeList[CreateWorldData.CreateMode.FlatTerrainIndex]
        haveComponent = 0
        haveMod = 0
        haveSet = CreateWorldHaveSet()
        haveCode = CreateWorldData.CreateMode.IsUseRandomTerrainSeed and 1 or 0
        haveModify = 0
    elseif worldType == 4 then 
        roomType = 0
        if param then 
            terrainModeType = param.terrainModeType
            terrainType = param.terrainType
            haveComponent = param.haveComponent
            haveMod = param.haveMod
            haveSet = CreateWorldHaveSet(param.haveSet)
            haveCode = param.haveCode
            haveModify = param.haveModify
        end 
    end

    print("打印创建世界统计信息")
    print("worldType: " .. worldType)
    print("roomType: " .. roomType)
    print("terrainModeType: " .. terrainModeType)
    print("terrainType: " .. terrainType)
    print("haveComponent: " .. haveComponent)
    print("haveMod: " .. haveMod)
    print("haveCode: " .. haveCode)
    print("haveModify: " .. haveModify)
    print("haveSet: " .. haveSet)

    statisticsGameEvent(8010,"%d",worldType,"%d",roomType,"%d",terrainModeType,"%d",terrainType,
    "%d",haveComponent,"%d",haveMod,"%d",haveCode,"%d",haveModify,"%d",haveSet)
end

--地图是否被手动修改过
function CreateWorldSetIsModifyTerrain(isModifyTerrain)
    CreateWorld_IsModifyTerrain = isModifyTerrain
end

--地图是否被手动设置过
function CreateWorldHaveSet(paramHaveSet)
    local haveSet = 0 
    local worldType = CurNewWorldType 
    if worldType == -1 then 
        worldType = 0
    end
    if worldType == 0 then
        local defaultName = AccountManager:getNickName()..GetS(59)
        local defaultRoomType = 1
        local defaultTerrainModeType = 4
        local defaultHaveCode = 0

        local curName = getglobal("CreateWorldFrameParamFrame1NameEdit"):GetText()
        if string.len(curName) == 0 then
            curName = AccountManager:getNickName()..GetS(59)
        end
        local curRoomType = CreateWorldData.SurvivalMode.DifficultyModeIndex
        local curTerrainModeType = CreateWorldData.SurvivalMode.TerrainModeIndex
        local curHaveCode = CreateWorldData.SurvivalMode.IsUseRandomTerrainSeed and 1 or 0

        if defaultName ~= curName or defaultRoomType ~= curRoomType or defaultTerrainModeType ~= curTerrainModeType 
        or defaultHaveCode ~= curHaveCode then 
            haveSet = 1
        end 
    elseif worldType == 1 then 
        local defaultName = AccountManager:getNickName()..GetS(60)
        local defaultTerrainModeType = 4
        local defaultHaveCode = 0

        local curName = getglobal("CreateWorldFrameParamFrame2NameEdit"):GetText()
        if string.len(curName) == 0 then
            curName = AccountManager:getNickName()..GetS(60)
        end
        local curTerrainModeType = CreateWorldData.CreateMode.TerrainModeIndex
        local curHaveCode = CreateWorldData.CreateMode.IsUseRandomTerrainSeed and 1 or 0

        if defaultName ~= curName or defaultTerrainModeType ~= curTerrainModeType or defaultHaveCode ~= curHaveCode then 
            haveSet = 1
        end
    elseif worldType == 4 then 
        haveSet = paramHaveSet
    end   
    return haveSet
end

function CreateWorldFrameParamFrame1NameEdit_OnFocusLost()

end

function CreateWorldFrameParamFrame2NameEdit_OnFocusLost()

end

function CreateWorldFrame_OnEnterPressed()
    CJSJ_CheateWorld()
end

function CreateWorldFrameCheckBoxAddDefaultMod_OnClick()
	local tick = getglobal("CreateWorldFrameParamFrame1FreeModeParamFrameCheckboxAddDefaultModTick");

	if tick:IsShown() then
		tick:Hide();
	else
		tick:Show();
	end
end

-----------------------------------------------------RegulationsTips---------------------------------------------------
RegulationsTipsFrameAlpha = 0;
function RegulationsTipsFrame_OnLoad()
     this:setUpdateTime(0.1);
end

function RegulationsTipsFrame_OnUpdate()
    RegulationsTipsFrameAlpha = RegulationsTipsFrameAlpha - 0.02;
    if RegulationsTipsFrameAlpha > 1 or RegulationsTipsFrameAlpha < 0 then RegulationsTipsFrameAlpha = 1; end

    if RegulationsTipsFrameAlpha < 0.4 then
        getglobal("RegulationsTipsFrameBkg"):SetBlendAlpha(RegulationsTipsFrameAlpha);
        getglobal("RegulationsTipsFrameTitle"):SetBlendAlpha(RegulationsTipsFrameAlpha);
    end
    
    if RegulationsTipsFrameAlpha < 0.03 then
        getglobal("RegulationsTipsFrame"):Hide();
    end
end

function RegulationsTipsFrame_OnShow()
    RegulationsTipsFrameAlpha = 1;
    getglobal("RegulationsTipsFrameBkg"):SetBlendAlpha(RegulationsTipsFrameAlpha);
    getglobal("RegulationsTipsFrameTitle"):SetBlendAlpha(RegulationsTipsFrameAlpha);
    ClientMgr:playSound2D("sounds/ui/info/guide_get.ogg", 1);
end

function RegulationsTipsFrame_OnHide()
    RegulationsTipsFrameAlpha = 0;
end

------------------------------------------------------------高级物理AdvancedPhysics---------------------------------------------------------------
function AdvancedPhysicsSwitchBtn_OnClick( ... )
    local switchName = this:GetName();
    local state = false;
    local bkg = getglobal(this:GetName().."Bkg");
    local point = getglobal(switchName.."Point");
    
    if point:GetRealLeft() - bkg:GetRealLeft() > 20  then           --先前状态：开
        point:SetPoint("left", this:GetName(), "left", 4, -3);
        state = false;
    else                                --先前状态：关
        point:SetPoint("right", this:GetName(), "right", -6, -3);
        state = true;
    end

    if CreateWorldData.CurGameMode == 1 then
        CreateWorldData.SurvivalMode.AdvancedPhysics =true
    else
        CreateWorldData.CreateMode.AdvancedPhysics=true
    end

    CreateWorldFrameUpdate()
    
end