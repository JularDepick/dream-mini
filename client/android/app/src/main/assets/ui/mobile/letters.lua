local LettersTitle = ""
local LettersAuthor = ""
local LettersContext = ""
local LettersUin = 0
local LetterCanSave = 1

local translated = false;
local LettersTitleTranslate =""
local LettersContextTranslate="";

--保存当前信纸的数据结构
local Letters_dataStruct = {};

function GetLettersDataStruct()
    print("GetLettersDataStruct:");
    print(Letters_dataStruct);
    return Letters_dataStruct or {};
end

function LettersParse(str)
    local LettersUin = 0
    local LettersAuthor = ""
    local LettersTitle = ""
    local LettersContext = ""
    local LettersNType = nil 
    Letters_dataStruct = {};
        
    local t = JSON:decode(str);
    if t and type(t) == "table" then
        print("kekeke LettersParse:", str, t);
        if t.uin and tonumber(t.uin) then
            LettersUin = tonumber(t.uin);
        end

        if t.authorname then
            LettersAuthor = t.authorname;
        end

        if t.title then
            LettersTitle = t.title;
        end

        if t.context then
            LettersContext = t.context;
        end

        if t.ntype and t.ntype == 1 then
            LettersNType = t.ntype
            --是多语言版本:解析标题和内容
            print("LettersParse：是多语言版本:");
            local lang_now  = get_game_lang();
            LettersTitle = SignManagerGetInstance():parseTextFromLanguageJson(t.title, lang_now);
            LettersContext = SignManagerGetInstance():parseTextFromLanguageJson(t.context, lang_now);
            Letters_dataStruct = t;
            print("LettersParse:LettersTitle:", LettersTitle);
            print("LettersParse:LettersContext:", LettersContext);
        end

        LetterCanSave = t.canSave or 1;
    else
        while (str ~= nil and string.len(str) > 0) do
            local pos_beg = 1
            local pos_end = string.find(str, "|")

            if pos_end == nil then
                break
            end
            LettersUin = tonumber(string.sub(str, pos_beg, pos_end-1), 10)

            pos_beg = pos_end+1
            pos_end = string.find(str, "|", pos_beg)
            if pos_end == nil then
                break
            end
            LettersAuthor = string.sub(str, pos_beg, pos_end-1)

            pos_beg = pos_end+1
            pos_end = string.find(str, "|", pos_beg)
            if pos_end == nil then
                break
            end
            LettersTitle = string.sub(str, pos_beg, pos_end-1)
            
            pos_beg = pos_end+1
            pos_end = string.find(str, "|", pos_beg)
            if pos_end == nil then
                break
            end
            LettersContext = string.sub(str, pos_beg, pos_end-1)

            pos_beg = pos_end+1
            LetterCanSave = tonumber(string.sub(str, pos_beg))
            break
        end
    end

    return LettersUin, LettersAuthor, LettersTitle, LettersContext, LettersNType, LetterCanSave;
end

function LettersFrame_OnLoad()
    getglobal("LettersContextTip"):SetText(GetS(10646), 77,112,117)

    for i=1, 50 do
        local line = getglobal("SepratingLine"..i);
        line:SetPoint("topleft", "LettersContext", "topleft", 0, (i)*32-7);
    end
    for i=51, 100 do
        local line = getglobal("SepratingLine"..i);
        line:SetPoint("topleft", "LettersContext2", "topleft", 0, (i-50)*32-7);
    end
end

function LettersFrame_OnEvent()

end

function LettersFrame_OnShow()
    local env_ = get_game_env()
    if env_ < 10 then
        local gameType = AccountManager:getMultiPlayer()
        local bForbid = (gameType ~= 0)
        if not bForbid then
            local worldDesc = AccountManager:getCurWorldDesc()
            if worldDesc then
                bForbid = AccountManager:getUin() ~= worldDesc.realowneruin
            end
        end

        getglobal("LettersTitle"):enableEdit(not bForbid)
        getglobal("LettersContext"):enableEdit(not bForbid)
    end

    print("LettersFrame_OnShow:");
    local grid = CurMainPlayer:getBackPack():index2Grid(CurMainPlayer:getCurShortcut() + ClientBackpack:getShortcutStartIndex())
    local str = grid:getUserdataStr()

    LettersFrameClearBtn_OnClick()

    local nameTranslateBtn = getglobal("LettersFrameTranslateTitle");
    local contentTranslateBtn = getglobal("LettersFrameTranslateContent");
    nameTranslateBtn:Hide();
    contentTranslateBtn:Hide();

    if string.len(str) > 0 then
        print("信纸已经用过:");
        LettersUin, LettersAuthor, LettersTitle, LettersContext, _, LetterCanSave= LettersParse(str)

        DefMgr:filterStringDirect(LettersTitle);
        DefMgr:filterStringDirect(LettersContext);
        DefMgr:filterStringDirect(LettersAuthor);

        getglobal("LettersAuthor"):SetText(GetS(6077).." : "..LettersAuthor, 77,112,117)
        
        if LettersUin == CurMainPlayer:getUin() then
            print("letters:self:");

            getglobal("LettersTitle"):SetText(LettersTitle)
            getglobal("LettersContext"):SetText(LettersContext)

            --if if_open_google_translate_map_letter() then
            --    print("翻译开关:开:");
            --    nameTranslateBtn:Show();
            --    contentTranslateBtn:Show();
            --end
            local worldid = AccountManager:getCurWorldId();
            if ShowTranslateBtn("letters_title", worldid) then
                ShowTranslateTextState("letters_title",worldid)
            end
            if ShowTranslateBtn("letters_context", worldid) then
                ShowTranslateTextState("letters_context",worldid)
            end

            if LetterCanSave == 0 then 
                getglobal("LettersFrameSaveBtn"):Hide();
            end
        else
            if if_open_google_translate_map_letter() then
                getglobal("LettersFrameTranslateBtn"):Show();
            else
                getglobal("LettersFrameTranslateBtn"):Hide();
            end
            --老的翻译按钮不要了
            getglobal("LettersFrameTranslateBtn"):Hide();

            getglobal("LettersTitle2Text"):SetText(LettersTitle)
            getglobal("LettersContext2"):SetText(LettersContext)

            getglobal("LettersFrameClearBtn"):Hide()
            getglobal("LettersFrameSaveBtn"):Hide()
            getglobal("LettersTitle"):Hide()
            getglobal("LettersSlidingFrame"):Hide()
            getglobal("LettersTitle2"):Show()
            getglobal("LettersSlidingFrame2"):Show()
        end
    else
        print("空白信纸");
        Letters_dataStruct = {}
        local worldid = AccountManager:getCurWorldId();
        if ShowTranslateBtn("letters_title", worldid) then
            ShowTranslateTextState("letters_title",worldid)
        end
        if ShowTranslateBtn("letters_context", worldid) then
            ShowTranslateTextState("letters_context",worldid)
        end
        --if if_open_google_translate_map_letter() then
        --    print("翻译开关:开:");
        --    nameTranslateBtn:Show();
        --    contentTranslateBtn:Show();
        --end
    end
    
    if getglobal("LettersSlidingFrame"):IsShown() and string.len(LettersContext) == 0 then
        getglobal("LettersContextTip"):Show()
    else
        getglobal("LettersContextTip"):Hide()
    end

	if getglobal("LettersTitle"):IsShown() then
		SetCurEditBox("LettersTitle");
	end

    if not getglobal("LettersFrame"):IsReshow() then
        ClientCurGame:setOperateUI(true);
    end
	HideAllFrame("PaletteFrame", true);
end

function LettersFrame_OnHide()
    if not getglobal("LettersFrame"):IsRehide() then
        ClientCurGame:setOperateUI(false);
    end
    Letters_dataStruct = {}
	ShowMainFrame();
end

function LettersTranslateBtn_OnClick()
    
    local title2Frame = getglobal("LettersTitle2Text");
    local context2Frame = getglobal("LettersContext2");

    if translated then
        title2Frame:SetText(LettersTitle);
        context2Frame:SetText(LettersContext);
        translated = false;
    else
        if LettersTitleTranslate =="" and LettersContextTranslate =="" then
            local title2 = title2Frame:GetText();
            local context2 = context2Frame:GetText();
            if title2 ~= "" then
                LettersTitleTranslate= Google_Language_Translate(title2,get_game_lang_str());
                if LettersTitleTranslate =="" then

                    title2Frame:SetText(title2);
                    context2Frame:SetText(context2);
                    ShowGameTips(GetS(2037),3);
                    return;
                end
            end
            if context2 ~= "" then
                LettersContextTranslate = Google_Language_Translate(context2,get_game_lang_str());
                if LettersContextTranslate =="" then

                    title2Frame:SetText(title2);
                    context2Frame:SetText(context2);
                    ShowGameTips(GetS(2037),3);
                    return;
                end
            end
        end
        title2Frame:SetText(LettersTitleTranslate);
        context2Frame:SetText(LettersContextTranslate);
       
        translated = true;
    end
end

function LettersFrame_OnUpdate()

end

function LettersFrameSaveBtn_OnClick(flag, dontClose)

    -- 保存数据
    if flag then
        if LettersContext_OnFocusLost() then
            local env_ = get_game_env()
            if env_ < 10 then
                local gameType = AccountManager:getMultiPlayer()
                local bForbid = (gameType ~= 0)
                if not bForbid then
                    local worldDesc = AccountManager:getCurWorldDesc()
                    if worldDesc then
                        bForbid = AccountManager:getUin() ~= worldDesc.realowneruin
                    end
                end

                if bForbid then
                    if gameType ~= 0 then
                        ShowGameTips(GetS(32105))
                    else
                        ShowGameTips(GetS(32106))
                    end
                    return true
                end
            end

            local _title = SignManagerGetInstance():GetDataStructForSave("letters_title");
            local _context = SignManagerGetInstance():GetDataStructForSave("letters_context");



            local t = {title = _title, context = _context, ntype = 1};   --新增字段type: type == 1:多语言版本
            local str = JSON:encode(t);
            local _title_jsonstr = JSON:encode(_title)
            local _context_jsonstr = JSON:encode(_context)
            Letters_dataStruct = {title = _title_jsonstr, context = JSON:encode(_context_jsonstr)};

            ShowGameTips(GetS(10647), 3);

            print("LettersFrameSave:");
            print(str);

            if not str then
                CurMainPlayer:writeLetters(CurMainPlayer:getCurShortcut() + ClientBackpack:getShortcutStartIndex(), "")
            else
                CurMainPlayer:writeLetters(CurMainPlayer:getCurShortcut() + ClientBackpack:getShortcutStartIndex(), str)
            end



            --刷新手上信纸(不要刷新了, 放在c++中处理)
            CurMainPlayer:setCurShortcut(MainPlayerAttrib:getCurShotcut());
        else
            dontClose = true;
        end
    end

    if not dontClose then
        getglobal("LettersFrame"):Hide()
    end

    LettersTitleTranslate=""
    LettersContextTranslate = ""
    translated = false;
end

function LettersFrameClearBtn_OnClick()
    LettersTitle = ""
    LettersAuthor = ""
    LettersContext = ""

    LettersTitleTranslate=""
    LettersContextTranslate = ""
    translated = false;

    LettersUin = 0
    
    getglobal("LettersFrameClearBtn"):Hide()
    getglobal("LettersFrameSaveBtn"):Show()

    getglobal("LettersContextTip"):Show()
    getglobal("LettersTitle"):Show()
    getglobal("LettersSlidingFrame"):Show()

    getglobal("LettersTitle2"):Hide()
    getglobal("LettersSlidingFrame2"):Hide()
    
    getglobal("LettersTitle"):SetText("")
    getglobal("LettersTitle2Text"):SetText("")

    getglobal("LettersAuthor"):SetText("", 132,96,72)

    getglobal("LettersContext"):SetText("")
    getglobal("LettersContext2"):SetText("")

    getglobal("LettersSlidingFrame"):setCurOffsetY(0);
    getglobal("LettersSlidingFrame2"):setCurOffsetY(0);

    getglobal("LettersFrameTranslateBtn"):Hide();
end

function LettersTitle_OnFocusLost()
    if getglobal("LettersSlidingFrame"):IsShown() then

        LettersTitle = FilterMgr.ReplaceDirtyString(ReplaceFilterString(this:GetText()))

        if Utf8StringLen(LettersTitle) > 40 then        
            LettersTitle = Utf8StringSub(LettersTitle, 40)
            ShowGameTips(GetS(6078), 3)
        end

        this:SetText(LettersTitle)
    end
end

function LettersTitle_OnFocusGained()
    local env_ = get_game_env()
    if env_ < 10 then
        local gameType = AccountManager:getMultiPlayer()
        local bForbid = (gameType ~= 0)
        if not bForbid then
            local worldDesc = AccountManager:getCurWorldDesc()
            if worldDesc then
                bForbid = AccountManager:getUin() ~= worldDesc.realowneruin
            end
        end

        if bForbid then
            if gameType ~= 0 then
                ShowGameTips(GetS(32105))
            else
                ShowGameTips(GetS(32106))
            end
        end
    end
end

function LettersTitle_OnTabPressed()
	if getglobal("LettersSlidingFrame"):IsShown() then
		SetCurEditBox("LettersContext");
	end
end

function LettersContext_OnFocusLost()
    if getglobal("LettersSlidingFrame"):IsShown() then

        LettersContext = FilterMgr.ReplaceDirtyString(ReplaceFilterString(getglobal("LettersContext"):GetText()))

        if Utf8StringLen(LettersContext) > 800 then
            --LettersContext = Utf8StringSub(LettersContext, 800)
            ShowGameTips(GetS(6079), 3);
            return false
        end

        if string.len(LettersContext) == 0 then
            getglobal("LettersContextTip"):Show()
        else
            getglobal("LettersContextTip"):Hide()
        end
    end

    return true
end

function LettersContext_OnFocusGained()
    local env_ = get_game_env()
    if env_ < 10 then
        local gameType = AccountManager:getMultiPlayer()
        local bForbid = (gameType ~= 0)
        if not bForbid then
            local worldDesc = AccountManager:getCurWorldDesc()
            if worldDesc then
                bForbid = AccountManager:getUin() ~= worldDesc.realowneruin
            end
        end

        if bForbid then
            if gameType ~= 0 then
                ShowGameTips(GetS(32105))
            else
                ShowGameTips(GetS(32106))
            end
        end
    end
    
    getglobal("LettersContextTip"):Hide()
end

function LettersContext_OnTabPressed()
end

function ShowLettersFrame()
	if not getglobal("LettersFrame"):IsShown() then
		getglobal("LettersFrame"):Show()
	end
end