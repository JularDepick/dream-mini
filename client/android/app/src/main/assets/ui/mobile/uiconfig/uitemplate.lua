
--拷贝一个表
local inheritClone = function(basedata, selfdata)
    print("inheritClone:begin:");
    -- print(selfdata);
    -- print(basedata);

    if not(basedata and 'table' == type(basedata)) then
        print("error:");
        return;
    end

    local temp = table.clone(basedata);

    if selfdata and 'table' == type(selfdata) then
        table.merge(temp, selfdata);
    end

    -- print("inheritClone:end:");
    -- print(temp);
    return temp;
end

--通用模板按钮响应-----------------------------------------------------------------------------
--例如关闭按钮的点击事件, 一般都是关闭父窗口;帮助按钮都是打开帮助页面.则可以统一处理不用各自都写一个函数;
--如果有特殊情况想自己处理点击事件, 那么可以在OnLoad函数中通过调用'UITemplateBaseFuncMgr:registerFunc()'
--函数注册自己的处理函数
UITemplateBaseFuncMgr = {
    --注册的函数的表, 以按钮名字作为key
    func_map = {
        --[[
        [key:btnname] = {func, userdata},
        ]]
    };

    --[[
    函数名: registerFunc
    功  能: 注册一个函数
    参  数: btnname: 关闭按钮名
            func: 响应函数
            userdata: 用户数据
    --]]
    registerFunc = function(self, btnname, func, userdata)
        print("registerFunc:", btnname, func, userdata);
        if btnname and func and 'function' == type(func) then
            self.func_map[btnname] = {func, userdata};
        end
    end,

    --[[
    函数名: getFunc
    功  能: 取一个函数
    参  数: btnname: 关闭按钮名
    返回值: ret1:func ret2:userdata
    --]]
    getFunc = function(self, btnname)
        print("getFunc:", btnname);
        -- print(self);
        if self.func_map[btnname] then
            return unpack(self.func_map[btnname]);
        else
            return nil;
        end
    end,
}

--[[关闭按钮---------------------------------------------------------------------------------
-- CloseBtnFuncMgr = inheritClone(UITemplateBaseFuncMgr);
函数名: TemplateCloseBtn_OnClick
功  能: 通用关闭按钮点击事件
--]]
function TemplateCloseBtn_OnClick()
    local btnname = this:GetName();
    local func, userdata = UITemplateBaseFuncMgr:getFunc(btnname);

    if func and 'function' == type(func) then
        --由用户自己处理
        print("userself handle:");
        func(userdata);
    else
        --通用处理: 关闭父窗口
        print("common handle:");
        this:GetParentFrame():Hide();
    end
end

--[[帮助按钮---------------------------------------------------------------------------------
-- HelpBtnFuncMgr = inheritClone(UITemplateBaseFuncMgr);
函数名: TemplateHelpBtnBtn_OnClick
功  能: 通用帮助按钮点击事件
--]]
function TemplateHelpBtnBtn_OnClick()
    print("TemplateHelpBtnBtn_OnClick:");
    local btnname = this:GetName();
    local func, userdata = UITemplateBaseFuncMgr:getFunc(btnname);

    if func and 'function' == type(func) then
        --由用户自己处理
        print("userself handle:");
        func(userdata);
    else
        --通用处理: 打开帮助界面
        print("common handle:");
        --帮助窗口名字默认为"$parentHelpFrame"
        local frameUI = this:GetParentFrame():GetName() .. "HelpFrame";
        if frameUI and HasUIFrame(frameUI) then
            getglobal(frameUI):Show();
        end
    end
end

-------------------------------------换肤相关--------------------------------------------
--设置一个字体的'basecolorIndex', 针对于常态和点击态的按钮上的文字颜色不一致的情况.
--潜规则: 常态Index = 选中态Index + 1;
--basecolor:两个
--basecolorNormal
--basecolorChecked
function SetFontStringBaseColorIndex(UIName, bIsChecked)
    if UIName and bIsChecked then
        if HasUIFrame(UIName) then
            local fontstring = getglobal(UIName);
            local curIndex = fontstring:GetBaseColor();

            if curIndex > 0 then
                --fontstring:应该增加一个状态'm_bIsChecked'来标识当前的状态
                -- fontstring:SetBaseColorByState(bIsChecked);
            end
        end
    end
end
----------------------------------------------------------------------------------------

--开关模板'SwitchBtnTemplate'---------------------------------------------------------------------------------
function TemplateSwitchBtn_OnClick(switchName, bShowBtnName)
    print("TemplateSwitchBtn_OnClick:");
    -- local switchName 	= this:GetName();
	local state		= 0;    --0:关, 1:开
	local bkg 		= getglobal(switchName .. "Bkg");
    local point 		= getglobal(switchName .. "Point");
    
    print("switchName = ", switchName);

	if point:GetRealLeft() - bkg:GetRealLeft() > 33  then			--先前状态：开
		TemplateSwitchBtn_SetState(switchName, 0, bShowBtnName);
		state = 0;
	else									--先前状态：关
		TemplateSwitchBtn_SetState(switchName, 1, bShowBtnName);
		state = 1;
    end
    
    print("state = ", state);
    return state;
end

--设置开关状态('SwitchBtnTemplate')
--bIsOpen: 开关状态, 1:开 0:关
--bShowBtnName: 是否显示按钮上的文字(开/关)
function TemplateSwitchBtn_SetState(switchName, bIsOpen, bShowBtnName)
	local bkg 		= getglobal(switchName.."Bkg");
	local point 		= getglobal(switchName.."Point");
    local name = getglobal(switchName.."Name");

	if  bIsOpen == 1 then			--开
        point:SetPoint("right", switchName, "right", 0, 0);
        --bkg:Show()
        if bShowBtnName then
            name:SetPoint("center", switchName .. "Point", "center", 0, 0);
            getglobal(switchName.."Name"):SetText(GetS(21742));  
        end
	else									--关
        point:SetPoint("left", switchName, "left", -2, 0);
       -- bkg:Hide()
        if bShowBtnName then
            name:SetPoint("center", switchName .. "Point", "center", 0, 0);
            getglobal(switchName.."Name"):SetText(GetS(21743));
        end
	end
end

--获取开关状态
function TemplateSwitchBtn_GetState(switchName)
    local state     = 0;
    local bkg       = getglobal(switchName .. "Bkg");
    local point         = getglobal(switchName.."Point");

    if point:GetRealLeft() - bkg:GetRealLeft() > 20  then
        --开
        state = 1;
    else
        --关
        state = 0;
    end

    return state;
end


--勾选按钮模板---------------------------------------------------------------------------------
--[[初始化
函数名: TemplateTickBtn_Init
功  能: 初始化名字、描述
参  数: 
        infoList = {
            preUIName: 前缀名, 按钮名为btnname = priUIName .. i.
            {nameID = 1111(必须), descID = 2222(非必须)},
            {},
        }
--]]
function TemplateTickBtn_Init(infoList)
   -- print("TemplateTickBtn_Init:");
    if infoList and 'table' == type(infoList) and infoList.preUIName then
        print("ok:");
        local preUIName = infoList.preUIName;
        
        for i = 1, #infoList do
            local btnUI = preUIName .. i;

            if not HasUIFrame(btnUI) then break; end

            local name = getglobal(btnUI .. "Name");
            

            name:SetText(GetS(infoList[i].nameID));

            if infoList[i].descID then
                --有描述
                local descID = infoList[i].descID;

                if infoList[i].descID_mobile and ClientMgr:isMobile() then
                    --手机版描述
                    descID = infoList[i].descID_mobile;
                end


            else

            end
        end


        local desc = getglobal("GameSetFrameAdvancedVDistanceDesc");
        local t = {858,859,860,1,856,1,1,857};
        local id = ClientMgr:getGameData("view_distance")  or 1;

        desc:SetText(GetS(t[id]));

    end
end

--[[点击
功  能: 单选, 点击勾选按钮, 同一组中只能选中一个
参  数: infoList: 同上
        curIndex: 当前点击的哪一个
--]]
function TemplateTickBtn_SingleSelect(infoList, curIndex)
    print("TemplateTickBtn_SingleSelect:", curIndex);

    if infoList and 'table' == type(infoList) and infoList.preUIName then
        print("ok:");
        local preUIName = infoList.preUIName;
        
        for i = 1, #infoList do
            local btnUI = preUIName .. i;

            if not HasUIFrame(btnUI) then break; end

            local tick = getglobal(btnUI .. "Tick");

            if curIndex == i then
                tick:Show();
            else
                tick:Hide();
            end
        end
    end
end

--[[通用Frame---------------------------------------------------------------------------------

--]]


--[[tab按钮---------------------------------------------------------------------------------
函数名: TemplateTabBtn_Init
功  能: 左侧tab按钮初始化, 带图标, 带文字的tab按钮通用设置
参  数: preUIName:按钮名的前缀, 按钮名为btnname = priUIName .. i.
        infoList: 按钮的信息table. 例子: 至少要包含1.'nameId', 2.'normalIcon', 3.'checkIcon', 4.'iconW', 5.'iconH'
        infoList = {
        --      id      是否显示        名字        图标:未选中                  选中态                  图标宽      图标高
            {id = 1, bHide = false, nameID = 3864, normalIcon = "icon_all_n", checkIcon = "icon_all_n", iconW = 40, iconH = 45},	--热门
            {id = 2, bHide = false, nameID = 418, normalIcon = "icon_adv_n", checkIcon = "icon_adv_n", iconW = 40, iconH = 45},		--冒险
        };
        bHasIcon: 是否有图标, 默认true
--]]
function TemplateTabBtn_Init(preUIName, infoList, relativeTo, relativePoint, topOffset, bHasIcon)
    --是否有图标, 默认true
    if bHasIcon == nil then
        bHasIcon = true;
    end

    -- print("TemplateTabBtn_Init:", preUIName, relativeTo, topOffset);
    -- print(infoList);

    if preUIName and infoList and 'table' == type(infoList) then
        local y = topOffset or 0;

        for i = 1, #infoList do
            local btnUI = preUIName .. i;

            if not HasUIFrame(btnUI) then break; end

            local btn = getglobal(btnUI);
            local name = getglobal(btnUI .. "Name");
            
            if infoList[i].bHide then
                btn:Hide();
                name:SetText(GetS(infoList[i].nameID));
            else
                btn:Show();
                name:SetText(GetS(infoList[i].nameID));

                if bHasIcon then
                    local icon = getglobal(btnUI .. "Icon");
                    if infoList[i].iconW and infoList[i].iconH then
                        icon:SetSize(infoList[i].iconW, infoList[i].iconH);
                    end
                else
                    if HasUIFrame(btnUI .. "Icon") then
                        local icon = getglobal(btnUI .. "Icon");
                        icon:Hide();
                    end
                end

                -- if relativeTo and HasUIFrame(relativeTo) then
                --     btn:SetPoint(relativePoint, relativeTo, relativePoint, 0, y);
                --     y = y + 65;
                -- end
            end
        end

        --刷新布局
        TemplateTabBtn_UpdateLayout(preUIName, infoList, relativeTo, relativePoint, topOffset);
    end
end

--刷新tab按钮布局
function TemplateTabBtn_UpdateLayout(preUIName, infoList, relativeTo, relativePoint, topOffset)
    if preUIName and infoList and 'table' == type(infoList) then
        local y = topOffset or 0;

        for i = 1, #infoList do
            local btnUI = preUIName .. i;

            if not HasUIFrame(btnUI) then break; end

            local btn = getglobal(btnUI);
            
            if btn:IsShownSelf() then
                if relativeTo and HasUIFrame(relativeTo) then
                    btn:SetPoint(relativePoint, relativeTo, relativePoint, 0, y);
                    if preUIName =='ShopLeftPanelBtn' then
                        y = y + 72;
                    else
                        y = y + 65 
                    end
                end
            end
        end
    end
end

--[[
函数名: TemplateTabBtn2_SetState()
功  能: (梯形tab按钮, 有文字, 无图标)tab按钮点击处理, 切换选中状态.
参  数: infoList = {
            preUIName: 前缀名, 按钮名为btnname = priUIName .. i.(可选, preUIName和uiName有一个就行)
            {uiName = "GameSetFrameBaseBtn", nameID = 1111(必须)},
            {},
        }

        curIndex:当前点击的哪一个, 当为0的时候, 相当于初始化每个按钮都为未选中状态
]]
function TemplateTabBtn2_SetState(infoList, curIndex)
    print("TemplateTabBtn2_OnClick:", curIndex);

    if infoList and 'table' == type(infoList) then
        print("ok:");
        local preUIName = infoList.preUIName;
        
        for i = 1, #infoList do
            local btnUI = "";

            --构造按钮名字
            if preUIName and #preUIName > 0 then
                btnUI = preUIName .. i;
            else
                btnUI = infoList[i].uiName;
            end

            print("btnUI = ", btnUI);

            if not HasUIFrame(btnUI) then break; end

            local btn = getglobal(btnUI);
            local name = getglobal(btnUI .. "Name");
            local checkedName = getglobal(btnUI .. "CheckedName");
            local checkedBkg = getglobal(btnUI .. "CheckedBG");

            name:SetText(GetS(infoList[i].nameID));
            checkedName:SetText(GetS(infoList[i].nameID));

            if curIndex == i then
                print("checked:");
                name:Hide();
                checkedName:Show();
                checkedBkg:Show();
                -- if btn:IsChecked() then
                --     print("????:");
                --     btn:SetChecked(false);
                -- end
            else
                print("not checked:");
                name:Show();
                checkedName:Hide();
                checkedBkg:Hide();
            end
        end
    end
end

--[[
函数名: TemplateTabBtn3_SetState()
功  能: (白蓝tab按钮, 有文字, 无图标)tab按钮点击处理, 切换选中状态.
参  数: infoList = {
            preUIName: 前缀名, 按钮名为btnname = priUIName .. i.(可选, preUIName和uiName有一个就行)
            normalColor: 常态字体颜色, 可选, {255, 255, 255}
            checkedColor: 选中字体颜色, 可选, {255, 255, 255}
            {uiName = "GameSetFrameBaseBtn", txtName = "tab1"},
            {},
        }
        curIndex:当前点击的哪一个, 当为0的时候, 相当于初始化每个按钮都为未选中状态
]]
function TemplateTabBtn3_SetState(infoList, curIndex)
    print("TemplateTabBtn3_SetState:", curIndex);

    if infoList and 'table' == type(infoList) then
        print("ok:");
        local preUIName = infoList.preUIName;
        
        for i = 1, #infoList do
            local btnUI = "";

            --构造按钮名字
            if preUIName and #preUIName > 0 then
                btnUI = preUIName .. i;
            else
                btnUI = infoList[i].uiName;
            end

            print("btnUI = ", btnUI);

            if not HasUIFrame(btnUI) then break; end

            -- local btn = getglobal(btnUI);
            local name = getglobal(btnUI .. "Name");
            local checked = getglobal(btnUI .. "Checked");

            name:SetText(infoList[i].txtName);

            if curIndex == i then
                print("checked:");
                checked:Show();

                if infoList.checkedColor and 'table' == type(infoList.checkedColor) then
                    name:SetTextColor(infoList.checkedColor[1], infoList.checkedColor[2], infoList.checkedColor[3]);
                end
            else
                print("not checked:");
                checked:Hide();

                if infoList.normalColor and 'table' == type(infoList.normalColor) then
                    name:SetTextColor(infoList.normalColor[1], infoList.normalColor[2], infoList.normalColor[3]);
                end
                if getglobal("ModsLibEditorItemPart"):IsShown() then
                    name:SetTextColor(191, 228, 227);
                end
            end
        end
    end
end

--通用帮助页面
function CommonHelpFrame1_OnLoad()
    --标题:'帮助'
    getglobal("CommonHelpFrame1TitleName"):SetText(GetS(4765));
end

--[[
函数：TemplateEditBoxCoderBtn_OnClick
功能：每点击一次，切换一下当前 EditBox 的 密码/明文 状态
参数：editBox 编辑框，coderBtn 绑定按钮
]]
function TemplateEditBoxCoderBtn_OnClick(editBox, coderBtn)
    if editBox then
        if editBox.ChangeCoderEditMethod then
            editBox:ChangeCoderEditMethod()
        end
        TemplateEditBoxCoderBtn_OnShow(editBox, coderBtn)
    end
end

--[[
函数：TemplateEditBoxCoderBtn_OnShow
功能：根据编辑框的输入模式，更新绑定按钮 显示/隐藏 的状态图标显示
参数：editBox 编辑框，coderBtn 绑定按钮
]]
function TemplateEditBoxCoderBtn_OnShow(editBox, coderBtn)
    if editBox and coderBtn then
        if editBox.IsCoderEditMethod then
            if editBox:IsCoderEditMethod() then
                getglobal(coderBtn:GetName() .. "ShowIcon"):Hide()
                getglobal(coderBtn:GetName() .. "HideIcon"):Show()
            else
                getglobal(coderBtn:GetName() .. "ShowIcon"):Show()
                getglobal(coderBtn:GetName() .. "HideIcon"):Hide()
            end
        end
    end
end