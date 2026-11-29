
local MaxInteractNum = 12;
local t_InteractListData = {};
local t_CurInteractData = nil;
local OpenDialogueByItemID = 0;

function ConvertDialogueStr(src)
	if string.sub(src, 1, 1) == "@" then --第一个字符是@
		local stringId = tonumber(string.sub(src,2, -1));
		if stringId and type(stringId) == 'number' then
			return GetS(stringId);
		end
	end

	return src;
end

function getCurDialogueIndexByID(id)
	if not t_CurInteractData then return 0; end

	for i=1, #t_CurInteractData.dialogues do
		if t_CurInteractData.dialogues[i].def.ID == id then
			return i;
		end
	end

	return 0;
end

function NpcDialogueFrameCloseBtn_OnClick()
	getglobal("NpcDialogueFrame"):Hide();
end

function NpcDialogueFrameTextFrame_OnClick()
	if getglobal("NpcDialogueFrameTextFrameArrow"):IsShown() then
		t_CurInteractData.curDialogueIndex = t_CurInteractData.curDialogueIndex + 1;
		print("NpcInteractAnswerOnClick curDialogueIndex:", t_CurInteractData.curDialogueIndex);
		if t_CurInteractData.dialogues[t_CurInteractData.curDialogueIndex] then --继续还有对话
			UpdateInteractFrame();
		else
			getglobal("NpcDialogueFrame"):Hide();		
		end
	end
end

function NpcInteractAnswerOnClick(answerDef)
	print("NpcInteractAnswerOnClick FuncType:", answerDef.FuncType);
	if answerDef.FuncType == ANSWER_CONTINUE then
		t_CurInteractData.curDialogueIndex = t_CurInteractData.curDialogueIndex + 1;
		print("NpcInteractAnswerOnClick curDialogueIndex:", t_CurInteractData.curDialogueIndex);
		if t_CurInteractData.dialogues[t_CurInteractData.curDialogueIndex] then --继续还有对话
			UpdateInteractFrame();
		else
			getglobal("NpcDialogueFrame"):Hide();		
		end
	elseif answerDef.FuncType == ANSWER_SKIP then
		t_CurInteractData.curDialogueIndex = getCurDialogueIndexByID(answerDef.Val);
		if t_CurInteractData.dialogues[t_CurInteractData.curDialogueIndex] then --跳转到这个对话
			UpdateInteractFrame();
		else
			getglobal("NpcDialogueFrame"):Hide();		
		end
	elseif answerDef.FuncType == ANSWER_STOP then
		getglobal("NpcDialogueFrame"):Hide();
	elseif answerDef.FuncType == ANSWER_TASK then
		local taskDef = DefMgr:getNpcTaskDef(answerDef.Val);
		if taskDef and taskDef.UseInteract then
			NpcTaskFrame_AcceptTask(answerDef.Val, t_CurInteractData.def.ID);
		else
			AcceptTask(answerDef.Val, t_CurInteractData.def.ID);
		end
	elseif answerDef.FuncType == ANSWER_COMPLETE_TASK then	--交任务
		if t_CurInteractData.def.UseInteract then
			NpcTaskFrame_DeliverTask(t_CurInteractData.def.ID);
		else
			CompleteTask(t_CurInteractData.def.ID); --完成任务
		end
	end
end

function CompleteTask(taskid)
	CurMainPlayer:completeTask(t_CurInteractData.def.ID); --完成任务
	getglobal("NpcDialogueFrame"):Hide();
end

function AcceptTask(taskid, plotid)
	CurMainPlayer:addTask(taskid, plotid);	--接任务
	local def = DefMgr:getNpcTaskDef(taskid);
	if def then
		if def.ShowInNote then
			ShowGameTips(GetS(11205), 3);
		end
		UpdateCurInteractData(TASK_INTERACT, def, 0); --接任务后的对话
		UpdateInteractFrame();
	else
		getglobal("NpcDialogueFrame"):Hide();
	end
end

function UpdateCurInteractData(type, def, taskstate)
	print("kekeke UpdateCurInteractData", type, taskstate, def.ID);

	t_CurInteractData = {};

	local dialogueNum = 0;
	if type == PLOT_INTERACT then
		dialogueNum = DefMgr:getDialogueNum(type, def.ID);
	elseif type == TASK_INTERACT then
		dialogueNum = DefMgr:getDialogueNum(type, def.ID, taskstate);
	end
	local t_dialogue = {};
	for i=1, dialogueNum do
		local dialogueDef = DefMgr:getDialogueDef(type, def.ID, i-1, taskstate);
		if dialogueDef then
			local t_answer = {};
			for j=1, 4 do
				local answerDef = DefMgr:getAnswerDefByDialogue(dialogueDef, j-1);
				if answerDef and answerDef.Text and answerDef.Text ~= "" then
					table.insert(t_answer, answerDef);
				end
			end	
			table.insert(t_dialogue, {answers=t_answer, def=dialogueDef});
		end
	end

	t_CurInteractData = {curDialogueIndex=1, type=type, def=def, dialogues=t_dialogue};

	print("kekeke t_CurInteractData", t_CurInteractData);
end

function NpcInteractBtnTemplate_OnClick()
	if not CurMainPlayer then return end

	if not t_CurInteractData then	--选择交互的选项
		print("NpcInteractBtnTemplate_OnClick Interact")
		local index = this:GetClientID();
		if t_InteractListData[index] then
			print("NpcInteractBtnTemplate_OnClick Interact InteractionType", t_InteractListData[index].InteractionType);
			if t_InteractListData[index].InteractionType == PLOT_INTERACT then	--剧情
				local type = TASK_INTERACT;
				local taskId = 0;
				local def=nil;
				def,taskId = CurMainPlayer:getTaskInfoByPlot(t_InteractListData[index].ID, taskId);

				if def then
					def = DefMgr:getNpcTaskDef(taskId);
				end
				if not def then
					def = DefMgr:getNpcPlotDef(t_InteractListData[index].ID);
					type = PLOT_INTERACT;
				end
				if def then
					UpdateCurInteractData(type, def, 0);
					UpdateInteractFrame();
				end
			elseif t_InteractListData[index].InteractionType == TASK_INTERACT then	--交任务
				if CurMainPlayer then
					--CurMainPlayer:updateTask(COMPLETE_TASK, t_InteractListData[index].ID, 0);
					local def = DefMgr:getNpcTaskDef(t_InteractListData[index].ID);
					if def then
						local state = CurMainPlayer:getTaskState(t_InteractListData[index].ID) == 1 and 2 or 1;
						UpdateCurInteractData(TASK_INTERACT, def, state);	--已完成的任务对话
						UpdateInteractFrame();	
					end
				end
			elseif t_InteractListData[index].InteractionType == EXIT_INTERACT then	--离开
				getglobal("NpcDialogueFrame"):Hide();
			elseif t_InteractListData[index].InteractionType == STORE_INTERACT then --商店
				CurMainPlayer:reqGetNpcShopInfo(t_InteractListData[index].ID);
			elseif t_InteractListData[index].InteractionType == DSTORE_INTERACT then
				ShowDeveloperStore(true) --打开开发者商店
			end
		end
	else 						--选择回答对话的选项
		print("NpcInteractBtnTemplate_OnClick Answer")
		local index = this:GetClientID();
		
		local t_answer = t_CurInteractData.dialogues[t_CurInteractData.curDialogueIndex].answers;
		if t_answer[index] then
			NpcInteractAnswerOnClick(t_answer[index]);
		end
	end
end

function NpcDialogueFrame_OnLoad()
	for i=1, MaxInteractNum do
		local interact = getglobal("NpcInteractBoxInteract"..i);
		interact:SetPoint("top", "NpcInteractBoxPlane", "top", 0, (i-1)*63);
	end

	for i=1, 4 do
		local answer = getglobal("NpcDialogueFrameInteractFrameBtn"..i);
		answer:SetPoint("top", "NpcDialogueFrameInteractFrame", "top", 0, (i-1)*63+8);

		local desc = getglobal("NpcDialogueFrameInteractFrameBtn"..i.."Desc");
		desc:SetPoint("left", "NpcDialogueFrameInteractFrameBtn"..i.."Icon", "left", 0, 0);
	end

	this:RegisterEvent("GIE_OPEN_DIALOGUE");
	this:RegisterEvent("GIE_CLOSE_DIALOGUE");
end

function NpcDialogueFrame_OnEvent()
	if arg1 == "GIE_OPEN_DIALOGUE" then
		local ge = GameEventQue:getCurEvent();
		OpenDialogueByItemID = ge.body.opendialogueinfo.itemid;
		UpdateNpcDialogueFrame();
	elseif arg1 == "GIE_CLOSE_DIALOGUE" then
		getglobal("NpcDialogueFrame"):Hide();
	end
end

function UpdateNpcDialogueFrame()
	if not OpenedDialogueMob and OpenDialogueByItemID == 0 then 
		getglobal("NpcDialogueFrame"):Hide();
		return
	end

	if not InitNpcDialogueFrame() then
		getglobal("NpcDialogueFrame"):Hide();
	else
		getglobal("NpcDialogueFrame"):Show();
	end

end

function NpcDialogueFrame_OnShow()
	HideAllFrame("NpcDialogueFrame", true);
	
	if not getglobal("NpcDialogueFrame"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end
end

function JoinOnlyInteract()
	print("kekeke JoinOnlyInteract InteractionType:", t_InteractListData[1].InteractionType);
	if not CurMainPlayer then return; end

	if t_InteractListData[1].InteractionType == PLOT_INTERACT then	--剧情
		local type = TASK_INTERACT;
		local taskId = 0;
		local def=nil;
		def,taskId = CurMainPlayer:getTaskInfoByPlot(t_InteractListData[1].ID, taskId);
	
		if def then
			def = DefMgr:getNpcTaskDef(taskId);
		end
		
		if not def then
			def = DefMgr:getNpcPlotDef(t_InteractListData[1].ID);
			type = PLOT_INTERACT;
		end
		if def then
			UpdateCurInteractData(type, def, 0);
			UpdateInteractFrame();
		end
	elseif t_InteractListData[1].InteractionType == TASK_INTERACT then	--交任务
		local def = DefMgr:getNpcTaskDef(t_InteractListData[1].ID);
		if def then
			local state = CurMainPlayer:getTaskState(t_InteractListData[1].ID) == 1 and 2 or 1;
			UpdateCurInteractData(TASK_INTERACT, def, state);	--已完成的任务对话
			UpdateInteractFrame();	
		end
	
	end
end

function InitNpcDialogueFrame()
	t_CurInteractData = nil;

	getglobal("NpcInteractBox"):resetOffsetPos();

	if OpenedDialogueMob then
		local monsterDef = OpenedDialogueMob:getMonsterDef();
		if monsterDef then
			--getglobal("NpcDialogueFrameTextFrameTitle"):SetText(monsterDef.Name);
			local filteredMonsterName = DefMgr:filterString(monsterDef.Name)
			getglobal("NpcDialogueFrameTextFrameTitle"):SetText(filteredMonsterName)
		end
	else
		local itemDef = DefMgr:getItemDef(OpenDialogueByItemID);
		if itemDef then
			--getglobal("NpcDialogueFrameTextFrameTitle"):SetText(itemDef.Name);
			local filteredItemName = DefMgr:filterString(itemDef.Name)
			getglobal("NpcDialogueFrameTextFrameTitle"):SetText(filteredItemName)
		end
	end

	LoadNpcInteractData();
	if #t_InteractListData > 2 then	--包括离开选项有两个以上的互动 打开选择互动列表
		UpdateInteractListFrame();
	elseif #t_InteractListData == 2 then --直接进入仅有的互动项
		JoinOnlyInteract();
		if t_InteractListData[1].InteractionType == STORE_INTERACT then   --商店
			--只有一个商店，需要关闭NPC对话框
			CurMainPlayer:reqGetNpcShopInfo(t_InteractListData[1].ID);
			UpdateInteractFrame();
			return false;
		elseif t_InteractListData[1].InteractionType == DSTORE_INTERACT then   --开发者商店
			--打开开发者商店，需要关闭NPC对话框
			ShowDeveloperStore(true)
			return false;
		end
	else
		return false;
	end

	return true;
end

function NpcDialogueFrame_OnHide()
	ShowMainFrame();
	CurMainPlayer:closePlotDialogue();
	if not getglobal("NpcDialogueFrame"):IsRehide() then
		ClientCurGame:setOperateUI(false);
	end
end

function AddInteractByItemSkill(skillfuncDef, t, index)
	if not CurMainPlayer then return end

	local funcDef = skillfuncDef:getSkillFunction(index);
	if funcDef then
		if funcDef.oper_id == 10 then
			table.insert(t, {InteractionType=funcDef.func.interactfun.type, ID=funcDef.func.interactfun.id})
			--[[
			if CurMainPlayer:canShowInteract(funcDef.function.interactfun.type, funcDef.function.interactfun.id, true) then
				table.insert(t, {InteractionType=funcDef.function.interactfun.type, ID=funcDef.function.interactfun.id})
			elseif funcDef.interactfun.type == PLOT_INTERACT then
				ShowGameTips(GetS(1355), 3);
			end
			]]
		end
	end
end

function LoadNpcInteractData()
	t_InteractListData = {};
	if OpenedDialogueMob then
		local interactNum = 0 --剧情交互的数量
		local num = OpenedDialogueMob:getInteractNum();
		for i=1, num do
			local interactDef = OpenedDialogueMob:getInteractDef(i-1);
			if interactDef and interactDef.Show then
				table.insert(t_InteractListData, interactDef);
				if interactDef.InteractionType == PLOT_INTERACT then
					interactNum = interactNum + 1
				end
			end
		end

		local can_opendev = OpenedDialogueMob:getCanOpenDevStore()
		if can_opendev then --开发者商店选项
			table.insert(t_InteractListData, 1, {InteractionType=DSTORE_INTERACT}) 
		end
	else
		local itemDef = DefMgr:getItemDef(OpenDialogueByItemID);
		if not itemDef then return end

		local skillidNum = itemDef:getSkinIDNum();
		for i=1, skillidNum do
			local skillfuncDef = DefMgr:getItemSkillDef(itemDef:getSkinID(i-1));
			if skillfuncDef then
				local funcNum = skillfuncDef:getSkillFunctionNum();
				for j=1, funcNum do
					AddInteractByItemSkill(skillfuncDef, t_InteractListData, j-1);
				end
			end
		end
	end

	table.insert(t_InteractListData, {InteractionType=EXIT_INTERACT}) --离开交互

	local height = 264;
	if #t_InteractListData > 4 then
		height = 264 + (#t_InteractListData - 4) *63;
	end

	getglobal("NpcInteractBoxPlane"):SetHeight(height);

	print("kekeke LoadNpcInteractListData:", t_InteractListData, #t_InteractListData);
end

function UpdateInteractListFrame()
	getglobal("NpcDialogueFrameInteractListFrame"):Show();
	getglobal("NpcDialogueFrameInteractFrame"):Hide();


	getglobal("NpcDialogueFrameTextFrameText"):SetText("");
	if OpenedDialogueMob then
		local monsterDef = OpenedDialogueMob:getMonsterDef();
		if monsterDef then
			local text = ConvertDialogueStr(monsterDef.Dialogue);
			text = DefMgr:filterString(text);
			getglobal("NpcDialogueFrameTextFrameText"):SetText(text);
		end
	end

	getglobal("NpcDialogueFrameTextFrameArrow"):Hide();

	local index = 1;
	local num = #t_InteractListData;
	for i=1, MaxInteractNum do
		if not HasUIFrame("NpcInteractBoxInteract"..index) then
			break;
		end

		if i <= num then
			local interact 	= getglobal("NpcInteractBoxInteract"..index);
			local icon 		= getglobal("NpcInteractBoxInteract"..index.."Icon");
			local desc 		= getglobal("NpcInteractBoxInteract"..index.."Desc");

			interact:Show();
			icon:Show();
			icon:SetTextureHuiresXml("ui/mobile/texture0/operate.xml");
			--desc:SetPoint("left", icon:GetName(), "right", 10, 0);
			if t_InteractListData[i].InteractionType == PLOT_INTERACT then --剧情
				local taskId = 0;
				local def = CurMainPlayer:getTaskInfoByPlot(t_InteractListData[i].ID, taskId);
				if def then	--已经接了任务
					icon:SetTexUV("npchat_icon_juqing_d");
				else
					icon:SetTexUV("npchat_icon_juqing");
				end
				local plotDef = DefMgr:getNpcPlotDef(t_InteractListData[i].ID);
				if plotDef then
					print("kekeke Name:", plotDef.Icon, plotDef.ID, plotDef.Name);
					local text = ConvertDialogueStr(plotDef.Name);
					desc:SetText(text);
				end
			elseif t_InteractListData[i].InteractionType == TASK_INTERACT then --任务
				local def = CurMainPlayer:getTaskInfo(t_InteractListData[i].ID);
				if def and def.state == TASK_CAN_COMPLETE then --任务可完成
					icon:SetTexUV("npchat_icon_jrw");
				else
					icon:SetTexUV("npchat_icon_jrw_d");
				end
				local taskDef = DefMgr:getNpcTaskDef(t_InteractListData[i].ID);
				if taskDef then
					local text = ConvertDialogueStr(taskDef.Name);
					text = DefMgr:filterString(text);
					desc:SetText(text);
				end
			elseif t_InteractListData[i].InteractionType == STORE_INTERACT then --商店
				local def = DefMgr:getNpcShopDef(t_InteractListData[i].ID);
				desc:SetText(def.sShopName);
				icon:SetTexUV("npcshop_icon");
			elseif t_InteractListData[i].InteractionType == DSTORE_INTERACT then --开发者商店
				local nickname = nil
				if IsRoomClient() then --客机
					nickname = g_ScreenshotShareRoomDesc.realNickName
				else --主机或者单机
					nickname = AccountManager:getCurWorldDesc().realNickName
				end
				if not nickname then nickname = GetS(23001) end
				
				desc:SetText(GetS(21658, nickname));
				icon:SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml");
				icon:SetTexUV("icon_shop_hall.png");
			else 												--离开
				--icon:Hide();
				icon:SetTexUV("icon_track");
				--desc:SetPoint("left", icon:GetName(), "left", 0, 0);
				desc:SetText(GetS(8041));
			end


			index = index + 1;
		end
	end

	for i=index, MaxInteractNum do
		getglobal("NpcInteractBoxInteract"..i):Hide();
	end

	if num <= 4 then
		getglobal("NpcInteractBox"):setDealMsg(false);
		getglobal("NpcDialogueFrameInteractListFrame"):SetHeight(11+num*63);
	else
		getglobal("NpcInteractBox"):setDealMsg(true);
		getglobal("NpcDialogueFrameInteractListFrame"):SetHeight(280);
	end
end

function UpdateInteractFrame()	
	getglobal("NpcDialogueFrameInteractListFrame"):Hide();

	if not t_CurInteractData then
		getglobal("NpcDialogueFrameInteractFrame"):Hide();
		return
	end	

	local curIndex = t_CurInteractData.curDialogueIndex;
	print("kekeke UpdateInteractFrame curIndex:", curIndex);
	if t_CurInteractData.dialogues[curIndex] and t_CurInteractData.dialogues[curIndex].def then
		local text = ConvertDialogueStr(t_CurInteractData.dialogues[curIndex].def.Text);
		text = DefMgr:filterString(text);
		getglobal("NpcDialogueFrameTextFrameText"):SetText(text);
	else
		getglobal("NpcDialogueFrameTextFrameText"):SetText("");
	end

	if t_CurInteractData.dialogues[curIndex] and #t_CurInteractData.dialogues[curIndex].answers > 0 then --剧情有对话
		getglobal("NpcDialogueFrameTextFrameArrow"):Hide();
		getglobal("NpcDialogueFrameInteractFrame"):Show();		

		

		print("kekeke t_CurInteractData.dialogues:", t_CurInteractData.dialogues[curIndex])

		local num = #t_CurInteractData.dialogues[curIndex].answers 
		for i=1, 4 do
			local answer = getglobal("NpcDialogueFrameInteractFrameBtn"..i);
			if i <= num then
				local t = t_CurInteractData.dialogues[curIndex].answers[i];
				print("kekeke t_CurInteractData.dialogues answers t:", t, i);
				answer:Show();
				local icon 		= getglobal("NpcDialogueFrameInteractFrameBtn"..i.."Icon");
				local desc 		= getglobal("NpcDialogueFrameInteractFrameBtn"..i.."Desc");

				icon:Hide();
				local text = ConvertDialogueStr(t.Text);
				text = DefMgr:filterString(text);
				desc:SetText(text);
			else
				answer:Hide();
			end
		end

		num = num <= 4 and num or 4;
		getglobal("NpcDialogueFrameInteractFrame"):SetHeight(11+num*63);
	else
		getglobal("NpcDialogueFrameTextFrameArrow"):Show();
		getglobal("NpcDialogueFrameInteractFrame"):Hide();
	end
end