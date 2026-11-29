local MAX_ACTION_CUT_NUM = 8

local MAX_ACTION_LIBRARY_NUM = 10

local currentSelectActionShortBan = 0         --当前选择的动作栏
local currentSelectActionLibrary = 0     --当前选择的动作库栏



--动作快捷栏表
local ActionShortCutTable = {
	-- Id = {100102,100103,100131,100133,100140,100155,100157,100158}
}

--动作表情库表
local ActionLibraryTable = {
	-- Id = {100102,100103,100131,100133,100140,100155,100157,100158,100157,100159,100162,100163}
}

-- local test = {}

local UserActionSetData= {1,2,3,4,5,6,7,8};

--刷新表情库列表
function UpdataActionLibraryTable()
	ActionLibraryTable = nil
	ActionLibraryTable = {}

	local skinID = 0
	if CurMainPlayer ~= nil and CurMainPlayer.getSkinID then
		skinID = CurMainPlayer:getSkinID()
	end

	local num = DefMgr:getPlayActDefNum();
	for i=1,num do
		local def = DefMgr:getPlayActDef(i);
		if def.InGame == 1 and ((def.SkinType and 0 == def.SkinType 
					and def.SkinID and 0 ~= def.SkinID 
					and skinID == def.SkinID) 
				    or 0 == def.SkinID) then
			table.insert(ActionLibraryTable,DefMgr:getPlayActDef(i));
		end
	end
end

--刷新动作快捷栏表
function loadActionBarData()
	local data = getkv("user_action_set");
	local skinID = 0
	if CurMainPlayer ~= nil and CurMainPlayer.getSkinID then
		skinID = CurMainPlayer:getSkinID()
	end

	ActionShortCutTable = nil
	ActionShortCutTable = {}
	
	print("loadActionBarData", skinID)
	if data == nil then
		for i=1,MAX_ACTION_CUT_NUM do
			table.insert(ActionShortCutTable,DefMgr:getPlayActDef(i));
		end
	else
		for i=1,MAX_ACTION_CUT_NUM do
			if i <= #data then
				local actDef = DefMgr:getPlayActDef(data[i])
				if actDef and ((actDef.SkinType and 0 == actDef.SkinType 
					and actDef.SkinID and 0 ~= actDef.SkinID 
					and skinID == actDef.SkinID) 
				    or 0 == actDef.SkinID) then
					table.insert(ActionShortCutTable, actDef);
				end
			end
		end

		print("loadActionBarData", #ActionShortCutTable, MAX_ACTION_CUT_NUM)
		if #ActionShortCutTable < MAX_ACTION_CUT_NUM then
			local tempAc = {}
			for i=1,#ActionLibraryTable do
				local isHas = false
				for j=1, #ActionShortCutTable do
					if ActionShortCutTable[j].ActID == ActionLibraryTable[i].ActID then
						isHas = true
					end
				end

				if not isHas then
					table.insert(tempAc, ActionLibraryTable[i].ID)
				end
			end

			print("loadActionBarData2", tempAc, #ActionShortCutTable)
			if tempAc and #tempAc > 0 then
				for i=#ActionShortCutTable+1, MAX_ACTION_CUT_NUM do
					table.insert(ActionShortCutTable, DefMgr:getPlayActDef(tempAc[i - #ActionShortCutTable]));
				end
			end
		end
	end
end

function CharacterActionFrame_OnLoad()
	UpdataActionLibraryTable()

	for i=1,MAX_ACTION_CUT_NUM do
		local  shortAction = getglobal("ExpressionShortcut"..i);
		shortAction:SetPoint("left","CharacterActionFrame","left", (i - 1) * 76 + 68, -2)
		shortAction:SetSize(64,64);
	end
end

function CharacterActionFrame_OnShow()
	local isPC = ClientMgr:isPC() or false
	for i=1,MAX_ACTION_CUT_NUM do
		local shortTagNum = getglobal("ExpressionShortcut"..i.."Num");
		local shortAction = getglobal("ExpressionShortcut"..i);
		local shortBan =getglobal("ExpressionShortcut"..i.."Ban")

		if isPC then
			shortAction:SetPoint("left","CharacterActionFrame","left",(i - 1) * 58 + 52, -2)
			shortAction:SetSize(52,52);
		else
			shortAction:SetPoint("left","CharacterActionFrame","left",(i - 1) * 76 + 70, -2)
			shortAction:SetSize(64,64);
			getglobal("CharacterActionFrameBkgTriangle"):SetPoint("top","CharacterActionFrame","top",-320,74);
		end
		
		shortTagNum:Hide();
		shortBan:Hide();
	end

	for i=1,MAX_ACTION_CUT_NUM do
		getglobal("ExpressionShortcut"..i.."Check"):Hide();
	end

	--刷新数据
	loadActionBarData()
	updataActionBarData();


	displayActionBarHideViewUI();
	-- getglobal("PcGuideKeySightMode"):Hide();

	getglobal("PhraseLibraryFrame"):Show()
	getglobal("PhraseLibraryFrameMask"):Show();

	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "-", "view", {})
	Homeland_StandReportSingleEvent("PHRASE", "ExpressionArea", "view", {})
	Homeland_StandReportSingleEvent("PHRASE", "ExpressionSetting", "view", {})
	Homeland_StandReportSingleEvent("PHRASE", "ShortcutPhraseClose", "view", {})
end



function CharacterActionFrame_OnHide()
	currentSelectActionShortBan = 0;
	
	if CurMainPlayer:getCurToolID() == ITEM_COLORED_GUN or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG or CurMainPlayer:getCurToolID() == ITEM_COLORED_EGG_SMALL  then
		getglobal("GunMagazine"):Show();
	end
	for i=1,7 do
		if CurMainPlayer:getCurToolID() == 14999+i or CurMainPlayer:getCurToolID() == 12587 then
			getglobal("GunMagazine"):Show();
		end
	end

	getglobal("PhraseLibraryFrame"):Hide()
	getglobal("PhraseLibraryFrameMask"):Hide();
end

function CharacterActionFrameExpandActionBtn_OnClick()
	getglobal("ActionLibraryFrame"):Show();
	getglobal("PhraseLibraryFrame"):Hide()
	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "ExpressionSetting", "click", {})
end


function displayActionLibraryViewUI()
	getglobal("CharacterActionFrameBkgTriangle"):Hide();
	getglobal("CharacterActionFrameExpandActionBtn"):Hide();
	getglobal("CharacterActionFrameBkg"):Hide();
end

function displayActionBarHideViewUI()
	getglobal("CharacterActionFrameBkgTriangle"):Show();
	getglobal("CharacterActionFrameExpandActionBtn"):Show();
	getglobal("CharacterActionFrameBkg"):Show();

	getglobal("PcGuideKeySightMode"):Hide();
end






---------------------------------------------------动作表情库-----------------------------------------------------

local MAX_ACTION_NUM = 64;  --动作库格子最大数

function ActionLibraryFrame_OnLoad()

	-- if ClientMgr:isPC() then
	-- 	for i=1,MAX_ACTION_NUM/8 do
	-- 		for j=1,8 do
	-- 			local item = getglobal("ActionLibraryBoxItem"..((i-1)*8+j));
	-- 			-- local itemColor = getglobal("SignalParserBoxItem"..((i-1)*8+j).."Y");
	-- 			item:SetPoint("topleft", "ActionLibraryBoxPlane", "topleft", (j - 1) * 83 - 50, (i - 1) * 88 + 17);
	-- 			-- item:SetSize(73,73);
	-- 			-- item:Hide();
	-- 		end
	-- 	end
	-- else
	-- 	for i=1,MAX_ACTION_NUM/8 do
	-- 		for j=1,8 do
	-- 			local item = getglobal("ActionLibraryBoxItem"..((i-1)*8+j));
	-- 			-- local itemColor = getglobal("SignalParserBoxItem"..((i-1)*8+j).."Y");
	-- 			item:SetPoint("topleft", "ActionLibraryBoxPlane", "topleft", (j)*79-23, (i-1)*88+17);
	-- 			-- item:SetSize(71,71);
	-- 			-- item:Hide();
	-- 		end
	-- 	end
	-- end

	for i = 1, MAX_ACTION_NUM do
		local row = math.ceil(i / 8);
		local col = (i - 1) % 8 + 1;

		local item = getglobal("ActionLibraryBoxItem" .. i);
		item:SetPoint("topleft", "ActionLibraryBoxPlane", "topleft", 26 + (col - 1) * 94, 10 + (row - 1) * 96);
	end

	--标题栏
	getglobal("ActionLibraryFrameTitleName"):SetText(GetS(10541));
end

function ActionLibraryFrame_OnShow()
	local isPC = ClientMgr:isPC() or false
	for i=1,MAX_ACTION_CUT_NUM do
		local shortAction = getglobal("ExpressionShortcut"..i);
		local shortTagNum = getglobal("ExpressionShortcut"..i.."Num");
		local shortBan = getglobal("ExpressionShortcut"..i.."Ban")

		if isPC then 
			shortTagNum:Show();
			shortAction:SetPoint("bottomleft","ActionLibraryFrameBkg","bottomleft", (i - 1) * 93 + 46, -20)
			shortTagNum:SetText("ctrl+"..i);
			shortBan:Hide();
		else
			shortTagNum:Hide();
			shortAction:SetPoint("bottomleft","ActionLibraryFrame","bottomleft", (i - 1) * 93 + 46, -20)
		end
		
		shortAction:SetSize(83,83);
	end
	-- SetItemIcon(getglobal("ExpressionShortcut1Icon"),)
	
	--刷新数据
	UpdataActionShow()

	for i=1,#ActionLibraryTable do
		getglobal("ActionLibraryBoxItem"..i.."Check"):Hide();
	end
	--打勾
	for i=1,#ActionLibraryTable do
		getglobal("ActionLibraryBoxItem"..i.."Tick"):Hide();
	end

	for i=1,MAX_ACTION_CUT_NUM do
		for j=1,#ActionLibraryTable do
			local tick = getglobal("ActionLibraryBoxItem"..j.."Tick");
			-- if is_include(ActionLibraryTable[i].ID,ActionShortCutTable) then
			if ActionShortCutTable[i].ActID == ActionLibraryTable[j].ActID then
				tick:Show();
			end
		end
	end

	displayActionLibraryViewUI();
end

--刷新显示
function UpdataActionShow()
	loadActionBarData()
	updataActionBarData();
	UpdataActionLibraryTable()
	updataActionLibraryData();
end

function ActionLibraryFrame_OnHide()
	getglobal("CharacterActionFrame"):Show();

	currentSelectActionLibrary = 0;
end

function CharacterActionFrame_OnUpdate()
	--临时方案
	if getglobal("CharacterActionFrame"):IsShown() then
		-- getglobal("PlayerExpBar"):Hide(); --星星
		getglobal("GunMagazine"):Hide(); --子弹
	end
end

function ActionLibraryBox_OnMouseDown()
	UIEndDrag("MousePickItem");
end

function ActionLibraryFrame_OnClick()
	if ClientMgr:isPC() then
		UIEndDrag("MousePickItem");
		if currentSelectActionLibrary > 0 then
			getglobal("ActionLibraryBoxItem"..currentSelectActionLibrary.."Check"):Hide();
			currentSelectActionLibrary = 0;
		end
	end
end

--更新动作栏数据
function updataActionBarData()
	for i=1,MAX_ACTION_CUT_NUM do
		local icon = getglobal("ExpressionShortcut"..i.."Icon")
		icon:SetTexture("ui/animact/"..ActionShortCutTable[i].icon..".png")
	end
end

--更新动作库数据
function updataActionLibraryData()
	local locAlTab = ActionLibraryTable
	print("updataActionLibraryData4", locAlTab)
	for i=1, MAX_ACTION_NUM do
		local item = getglobal("ActionLibraryBoxItem"..i);
		item:Hide();
		if i<= #locAlTab then
			local icon = getglobal("ActionLibraryBoxItem"..i.."Icon")
			local check = getglobal("ActionLibraryBoxItem"..i.."Check")
			local tick = getglobal("ActionLibraryBoxItem"..i.."Tick")
			icon:SetTexture("ui/animact/"..locAlTab[i].icon..".png")
			item:Show()
		end
	end
end

function ActionButtonTemplate_OnClick()
	local num = tonumber(string.sub(this:GetName(),21,-1));

	for i=1,#ActionLibraryTable do
		getglobal("ActionLibraryBoxItem"..i.."Check"):Hide();
	end
	getglobal("ActionLibraryBoxItem"..num.."Check"):Show();

	currentSelectActionLibrary = num;

	if ClientMgr:isPC() then
		local iconbtn = getglobal("MousePickItemIcon");
		-- iconbtn:SetSize(54,54)；
		iconbtn:SetTexture("ui/animact/"..ActionLibraryTable[num].icon..".png", true) 
		UIBeginDrag("MousePickItem", -40, -40);
	end
end


function ActionShortCutButtonTemplate_OnClick()
	local num = tonumber(string.sub(this:GetName(),19,-1));

	for i=1,MAX_ACTION_CUT_NUM do
		getglobal("ExpressionShortcut"..i.."Check"):Hide();
	end
	getglobal("ExpressionShortcut"..num.."Check"):Show();

	local beforeSelectActionShortBan = currentSelectActionShortBan;
	currentSelectActionShortBan = num;

	if currentSelectActionLibrary ~= 0 then
		if ClientMgr:isPC() then
			UIEndDrag("MousePickItem");
		end
		-- 如果有相同的
		for i=1,MAX_ACTION_CUT_NUM do
			if ActionLibraryTable[currentSelectActionLibrary].ActID == ActionShortCutTable[i].ActID then
				-- ShowGameTips("存在相同表情",3);
				swapAcyionFailure(i);
				return;
			end
		end

		ActionShortCutTable[num] = ActionLibraryTable[currentSelectActionLibrary];

		for i=1,MAX_ACTION_CUT_NUM do
			UserActionSetData[i] = ActionShortCutTable[i].ID;
		end

		--更新动作快捷栏
		updataActionBarData();
		swapActionSuccess();

		setkv("user_action_set",UserActionSetData);
		currentSelectActionLibrary = 0;
		currentSelectActionShortBan = 0;
		return;
	elseif beforeSelectActionShortBan ~= 0 and currentSelectActionShortBan ~= 0 and getglobal("ActionLibraryFrame"):IsShown() then
		--动作快捷栏互换位置
		local tempTable1 = ActionShortCutTable[currentSelectActionShortBan];
		local tempTable2 = ActionShortCutTable[beforeSelectActionShortBan];
		ActionShortCutTable[currentSelectActionShortBan] = tempTable2;
		ActionShortCutTable[beforeSelectActionShortBan] = tempTable1;

		updataActionBarData();

		if ClientMgr:isPC() then
			UIEndDrag("MousePickItem");
		end

		for i=1,MAX_ACTION_CUT_NUM do
			UserActionSetData[i] = ActionShortCutTable[i].ID;
		end

		setkv("user_action_set",UserActionSetData);
		beforeSelectActionShortBan = 0;
		currentSelectActionShortBan = 0;
	elseif not getglobal("ActionLibraryFrame"):IsShown() then
		--点击闪一下
		local shortCheck = getglobal("ExpressionShortcut"..currentSelectActionShortBan.."Check");
		shortCheck:Hide();
		threadpool:wait(0.1);
		shortCheck:Show();
		threadpool:wait(0.1);
		shortCheck:Hide();
	end

	if CurMainPlayer ~= nil and not getglobal("ActionLibraryFrame"):IsShown() then
		CurMainPlayer:playAct(ActionShortCutTable[num].ID);
		if CurWorld:isGameMakerRunMode() and ClientCurGame:getRuleOptionVal(9) == 3 then
			ShowGameTips(GetS(4897), 3);
		end
		--统计表情使用次数
		statisticsGameEvent(10100, '%d', ActionShortCutTable[num].ActID,'%d',AccountManager:getMultiPlayer())
	end
	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "ExpressionArea", "click", {})
	--将快捷短语栏折叠
	-- PhraseLibraryFrameFoldArrow_OnClick();
	PhraseLibraryFrameShowPharse(false) --避免点击埋点事件重复
end

function PlayActionExpression(n)
	if CurMainPlayer ~= nil then
		CurMainPlayer:playAct(ActionShortCutTable[n].ID);
		if CurWorld:isGameMakerRunMode() and ClientCurGame:getRuleOptionVal(9) == 3 then
			ShowGameTips(GetS(4897), 3);
		end
		--统计表情使用次数
		statisticsGameEvent(10100, '%d', ActionShortCutTable[n].ActID,'%d',AccountManager:getMultiPlayer())
	end
end




--替换动作成功
function swapActionSuccess()

	getglobal("ActionLibraryBoxItem"..currentSelectActionLibrary.."Check"):Hide();
	getglobal("ActionLibraryBoxItem"..currentSelectActionLibrary.."Tick"):Show();


	for i=1,#ActionLibraryTable do
		getglobal("ActionLibraryBoxItem"..i.."Tick"):Hide();
	end


	for i=1,MAX_ACTION_CUT_NUM do
		for j=1,#ActionLibraryTable do
			local tick = getglobal("ActionLibraryBoxItem"..j.."Tick");
			-- if is_include(ActionLibraryTable[i].ActID,ActionShortCutTable) then
			if ActionShortCutTable[i].ActID == ActionLibraryTable[j].ActID then
				tick:Show();
			end
		end
	end

	--闪烁两下
	local shortCheck = getglobal("ExpressionShortcut"..currentSelectActionShortBan.."Check");
	shortCheck:Hide();
	threadpool:wait(0.1);
	shortCheck:Show();
	threadpool:wait(0.1);
	shortCheck:Hide();
	threadpool:wait(0.1);
	shortCheck:Show();
	threadpool:wait(0.1);
	shortCheck:Hide();
end


--替换动作失败
function swapAcyionFailure(index)
	getglobal("ActionLibraryBoxItem"..currentSelectActionLibrary.."Check"):Hide();
	getglobal("ExpressionShortcut"..currentSelectActionShortBan.."Check"):Hide();

	local check = getglobal("ExpressionShortcut"..index.."Check")

    --闪烁两下
	check:Hide();
	threadpool:wait(0.1);
	check:Show();
	threadpool:wait(0.1);
	check:Hide();
	threadpool:wait(0.1);
	check:Show();
	threadpool:wait(0.1);
	check:Hide();

	currentSelectActionShortBan = 0;
	currentSelectActionLibrary = 0;

end





function ActionLibraryFrameCloseBtn_OnClick()
	
	getglobal("ActionLibraryFrame"):Hide();
	UIEndDrag("MousePickItem");

end


function is_include(value, tab)
    for k,v in ipairs(tab) do
      if v == value then
          return true
      end
    end
    return false
end

PhraseList = {15271,15272,15273,15274,15275,15276,15277,15278,15279,15280}
ShowTenPhrase = 15282
preTime = -1; -- 上次点击
intervalTime = 1; -- 间隔时间1s
function PhraseLibraryFrameUnFold_OnShow()
	-- getglobal("PhraseLibraryFrameMask"):Show();
	local maxPhraseNum = 10
	local yOffset = 56
	for i = 1,maxPhraseNum do 
		local aPhraseItem = getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i)
		if i % 2 ~= 0 then 
			aPhraseItem:SetPoint("topright","PhraseLibraryFrameUnFoldPanel","top", -5, yOffset)
		else
			aPhraseItem:SetPoint("topleft","PhraseLibraryFrameUnFoldPanel","top", 5, yOffset)
		end 
		local text = GetS(PhraseList[i])
		if i == 10 then 
			text = GetS(ShowTenPhrase)
		end 
		--将表情字符提取出来, eg:#A123fghj result: nameIcon=#A123,nameText=fghj
		--kkk#A123kkk 表情字符在中间这种没有考虑， 只认为表情字符在头部或末尾，并且之前或之后一定有普通字符。
		local pos = string.find(text, "#A");
		local nameText;
		local nameIcon;
		--默认文字在前，icon在后
		local reverse = false;
		if pos == nil then
			nameText = text;
			nameIcon = nil;
		elseif pos == 1 then
			local length = 0;
			string.gsub(text, "^#A[1-9].-[^%d]", function(str)
				length = #str;
				nameIcon = str;
			end)
			length = length -1;
			length = length > 5 and 5 or length;
			nameIcon = string.sub(nameIcon, 1, length);
			nameText = string.sub(text, length+1, -1);
			reverse = true;
		else
			nameText = string.sub(text, 1, pos-1);
			nameIcon = string.sub(text, pos, -1);
		end

		--文字要相对与表情居中， 并且表情紧跟文字后面
		local offest = getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameText"):GetTextExtentWidth(nameText);
		
		getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameText"):SetWidth(offest+2);
		getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameText"):SetText(nameText);
		local nameWidth = offest+2 + 53;
		if (nameIcon) then
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon"):SetText(nameIcon);	
		else
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon"):Hide();
			nameWidth = nameWidth - 53;
		end

		if reverse then
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon"):SetPoint("left", "PhraseLibraryFrameUnFoldPanelItem" .. i .. "Name", "left",0,0);
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameText"):SetPoint("left", "PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon", "right",0,2);
		else
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon"):SetPoint("left", "PhraseLibraryFrameUnFoldPanelItem" .. i.."Name", "left", offest + 1,0);
		end
		getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "Name"):SetWidth(nameWidth);
		--getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "NameIcon"):SetSelfScale(0.2);
		-- if string.find(text,"#") then 
		-- 	getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "Name"):SetPoint("left","PhraseLibraryFrameUnFoldPanelItem" .. i .. "Bkg","left", Offsets[i], 0)
		-- else
		-- 	getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "Name"):SetPoint("left","PhraseLibraryFrameUnFoldPanelItem" .. i .. "Bkg","left", Offsets[i],0)
		-- end 
		--getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "Name"):SetText(text,255,255,255)
		if ClientMgr:isPC() then
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "AcckeyTips"):Show()
			local altIndex = i 
			if altIndex == 10 then 
				altIndex = 0
			end 
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "AcckeyTips"):SetText("alt+" .. altIndex) 
		else
			getglobal("PhraseLibraryFrameUnFoldPanelItem" .. i .. "AcckeyTips"):Hide()
		end 
		yOffset = 56 + 57 * math.floor(i / 2)
	end
	preTime = -1;
	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "ShortcutPhraseShow", "view", {})
end

function PhraseLibraryFrameUnFold_OnHide()
	-- getglobal("PhraseLibraryFrameMask"):Hide();
end

function SendPhraseBtnClicked(index,isPhrase)
	local curTime = os.time();
	if curTime - preTime < intervalTime then
		ShowGameTips(GetS(1129))
		return;
	end
	preTime = curTime;
	local curIndex
	if isPhrase then 
		curIndex = this:GetParentFrame():GetClientID()
	else
		curIndex = index or this:GetClientID()
	end 
	local key = "&"
	local text = key .. curIndex
	SpamPreventionPresenter:requestSendChat(text);
	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "ShortcutPhraseShow", "click", {})
end

function PhraseLibraryFrameMask_OnClick()
	CharacterActionBtn_OnClick();
end

function PhraseLibraryFrameShowPharse(bshow)
	if bshow then
		getglobal("PhraseLibraryFrameUnFold"):Show();
		getglobal("PhraseLibraryFrameFold"):Hide();
	else
		getglobal("PhraseLibraryFrameUnFold"):Hide();
		getglobal("PhraseLibraryFrameFold"):Show();
	end
end

function PhraseLibraryFrameFoldArrow_OnClick()
	-- getglobal("PhraseLibraryFrameUnFold"):Hide();
	-- getglobal("PhraseLibraryFrameFold"):Show();
	PhraseLibraryFrameShowPharse(false)
	--家园埋点
	Homeland_StandReportSingleEvent("PHRASE", "ShortcutPhraseClose", "click", {})
end


function PhraseLibraryFrameUnFold_OnClick()
	-- getglobal("PhraseLibraryFrameUnFold"):Show();
	-- getglobal("PhraseLibraryFrameFold"):Hide();
	PhraseLibraryFrameShowPharse(true)
	Homeland_StandReportSingleEvent("PHRASE", "ShortcutPhraseClose", "click", {})
end

function PhraseLibraryFrame_OnShow()
	-- PhraseLibraryFrameUnFold_OnClick();
	--家园埋点
	PhraseLibraryFrameShowPharse(true) --避免埋点重复
end

function PhraseLibraryFrame_OnHide()
	getglobal("PhraseLibraryFrameUnFold"):Hide();
	getglobal("PhraseLibraryFrameFold"):Hide();
end