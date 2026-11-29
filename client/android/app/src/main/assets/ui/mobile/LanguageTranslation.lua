

--翻译功能白名单, uin列表
local m_translation_uin_list = {
	204507528, 6097635, 204507529,
};

--插件-任务名字-多语言原始json
g_Mod_Task_MultiLangText = "";

--当前账号是否可使用翻译功能
function IsTranslationViable(uin)
	uin = uin or AccountManager:getUin();

	print("IsTranslationViable:uin = ", uin);

	--白名单
	for i = 1, #m_translation_uin_list do
		if m_translation_uin_list[i] == uin then
			return true;
		end
	end

	return false;
end

--获取当前存档使用的语言
function get_userset_lang()
	-- return get_game_lang();
	local lang = AccountManager:getArchiveLang();
	print("get_userset_lang:lang = ", lang);
	return lang;
end

--从'datastruct'中获取lang对应的文本
function getTextFrameDataStruct(dataStruct, lang)
	print("getTextFrameDataStruct:");
	lang = lang or get_game_lang();		--默认为原文

	print(dataStruct);
	print("lang = ", lang);

	if dataStruct and dataStruct.originalID and dataStruct.textList and lang then
		local text = dataStruct.textList[tostring(lang)];
		print("text = ", text);
		return text;
	end
end

----------------------------------------留言板----------------------------------------
--用editorLang保存调用的接口
local function EditorLangSave(self, ctrl, def, uiDescText, isNotEditBox)
	local dataStruct = SignManagerGetInstance():GetDataStructForSave(self.strType);
	local jsonstr = JSON:encode(dataStruct);
	local isSave = def.val ~= jsonstr
	def.val = jsonstr;
	if isSave then
		EditorLang:saveLangFile(WorldMgr:getWorldId())
	end
	--保存译文后把ui刷一下
	local jsonText = self:getOriginalJsonText();
	local lang_now = get_game_lang();
	local showText = SignManagerGetInstance():parseTextFromLanguageJson(jsonText, lang_now);
	
	uiDescText:SetText(showText);
	if not isNotEditBox then
		uiDescText:onLostFocus();
	end
end

--配置表
local m_TranslationConfigMap = {
	--留言板
	{
		strType = "notice",												--类型名
		btnname="GameSignEditFrame",									--翻译按钮ui名
		uiEdit="GameSignEditFrameEdit",									--ui编辑框名
		MaxChar=162,													--最大字符数

		getUIEditText = function(self)
			return getglobal("GameSignEditFrameEdit"):GetText();
		end,

		getOriginalJsonText = function(self)								--获取原始的json文本内容
			local jsonText = OpenContainer:getText();
			return jsonText;
		end,

		saveData = function()											--保存
			GameSignEditFrameSaveBtn_OnClick();
		end
	},

	--信纸标题
	{
		strType = "letters_title",
		btnname="LettersFrameTranslateTitle",
		uiEdit="LettersTitle",
		MaxChar=120,
		
		getUIEditText = function(self)
			return getglobal("LettersTitle"):GetText();
		end,

		getOriginalJsonText = function(self)
			print("getOriginalJsonText:letters_title");
			local jsonText = "";
			local t = GetLettersDataStruct();
			if t and t.title then
				jsonText = t.title;
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			LettersFrameSaveBtn_OnClick(true, true);

			--保存译文后把ui刷一下
			ClientCurGame:setOperateUI(false);
			LettersFrame_OnShow();
		end
	},

	--信纸内容
	{
		strType = "letters_context", 
		btnname="LettersFrameTranslateContent",
		uiEdit="LettersContext",
		MaxChar=3000,

		getUIEditText = function(self)
			--要替换屏蔽词
			local LettersContext = FilterMgr.ReplaceDirtyString(ReplaceFilterString(getglobal("LettersContext"):GetText()))
			return LettersContext;
		end,

		getOriginalJsonText = function(self)
			local jsonText = "";
			local t = GetLettersDataStruct();
			if t and t.context then
				jsonText = t.context;
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			LettersFrameSaveBtn_OnClick(true, true);
			--保存译文后把ui刷一下
			ClientCurGame:setOperateUI(false);
			LettersFrame_OnShow();
		end
	},

	--插件-外观-名字(方块、生物)
	{
		strType = "mod_base_name",
		btnname="BaseSetCommonTranslateName",
		uiEdit="SingleEditorFrameBaseSetCommonNameEdit",
		MaxChar=60,

		getUIEditText = function(self)
			return getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText();
		end,

		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_base_name:");
			local CurrentEditDef = GetCurrentEditDef();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.MultiLangName then
					print("CurrentEditDef.MultiLangName = ", CurrentEditDef.MultiLangName);
					jsonText = CurrentEditDef.MultiLangName;

					--测试
					-- local dataStruct = JSON:decode(jsonText);
					-- if dataStruct then
					-- 	dataStruct = SignManagerGetInstance():DataStruct_AddText(dataStruct, "石头1", 1);
					-- end

					-- jsonText = JSON:encode(dataStruct);
					-- print(dataStruct);
					-- print(jsonText);
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			--设置ui编辑框
			local lang_now = get_game_lang();
			local dataStructName = SignManagerGetInstance():GetDataStructForSave("mod_base_name", true);
			local showText = getTextFrameDataStruct(dataStructName, lang_now);
			getglobal("SingleEditorFrameBaseSetCommonNameEdit"):SetText(showText);

			SingleEditorFrameSaveBtn_OnClick(true);
		end
	},

	--插件-外观-描述
	{
		strType = "mod_base_desc",
		btnname="BaseSetCommonTranslateDesc",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			--描述有点儿特殊, 失去焦点的时候'SingleEditorFrameBaseSetCommonDescEdit'已经清空了
			return SingleEditorBaseSetDescEdit_GetUIEditContent();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_base_desc:");
			local CurrentEditDef = GetCurrentEditDef();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.MultiLangDesc then
					print("CurrentEditDef.MultiLangDesc = ", CurrentEditDef.MultiLangDesc);
					jsonText = CurrentEditDef.MultiLangDesc;
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			SingleEditorFrameSaveBtn_OnClick(true);
			--保存译文后把ui刷一下
			local jsonText = self:getOriginalJsonText();
			local lang_now = get_game_lang();
			local showText = SignManagerGetInstance():parseTextFromLanguageJson(jsonText, lang_now);
			getglobal("SingleEditorFrameBaseSetCommonDescEdit"):SetText(showText);
			getglobal("SingleEditorFrameBaseSetCommonDescEdit"):onLostFocus();
		end
	},

	--插件-剧情-对话内容
	{
		strType = "mod_dialog_content",
		btnname="NpcTalkSetFrameRightContentTranslateBtn",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return getglobal("NpcTalkSetFrameRightContentEdit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_dialog_content:");
			local jsonText = g_NpcTalk_CurMultiParam.ContantText or "";

			print(jsonText);
			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			NpcTalkSetFrameRightContentEdit_OnFocusLost();
			NpcTalkSetFrameOkBtn_OnClick(true);

			--保存后刷新ui文本:在m_NpcTalkFrameParam:SetContent里面处理了
		end
	},

	--插件-剧情-对话-回答内容
	{
		strType = "mod_answer_content",
		btnname="NpcTalkAnswerSetFrameTranslateBtn",
		MaxChar=60,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return getglobal("NpcTalkAnswerSetFrameEdit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_dialog_content:");
			local jsonText = g_NpcTalk_CurMultiParam.AnswerText or "";

			print(jsonText);
			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			NpcTalkAnswerSetFrameOkBtn_OnClick(true);

			--保存后刷新ui文本
			local jsonText = self:getOriginalJsonText();
			local lang_now = get_game_lang();
			local showText = SignManagerGetInstance():parseTextFromLanguageJson(jsonText, lang_now);
			getglobal("NpcTalkAnswerSetFrameEdit"):SetText(showText);
		end
	},

	--插件-剧情-任务-名字
	{
		strType = "mod_task_name",
		btnname="NpcTaskSetParamEdit1TranslateName",
		MaxChar=60,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return getglobal("NpcTaskSetParamEdit1Edit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_task_name:");
			local jsonText = g_Mod_Task_MultiLangText or "";

			print(jsonText);
			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			-- NpcTalkEditTemplate_OnFocusLost();
			getglobal("NpcTaskSetParamEdit1Edit"):onLostFocus();
			NpcTalkTaskEditFrameOkBtn_OnClick(true);
		end
	},

	--地图分享-名字
	{
		strType = "mapshare_name",
		btnname="ShareArchiveLeftTranslateName",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function()
			return getglobal("ShareArchiveLeftNameEdit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mapshare_name:");
			local jsonText = "";

			if curShareMapInfo then
				if curShareMapInfo.multilangname then
					print("curShareMapInfo.multilangname = ", curShareMapInfo.multilangname);
					jsonText = curShareMapInfo.multilangname;
				end
			end

			return jsonText;
		end,

		--保存, 先保存到"curShareMapInfo". 点击翻译按钮的时候从'curShareMapInfo'这里拿初始json; 上传分享的时候也从这里拿
		saveData = function(self)
			local dataStruct = SignManagerGetInstance():GetDataStructForSave("mapshare_name");
	 		local jsonstr = JSON:encode(dataStruct);
	 		local showText = getTextFrameDataStruct(dataStruct);
	 		print("ShareMap:Name:saveData: jsonstr = ", jsonstr);
			curShareMapInfo.multilangname = jsonstr;
			local wdesc = AccountManager:findWorldDesc(curShareMapInfo.worldid)
			if wdesc then
				--wdesc.multilangname = curShareMapInfo.multilangname
				--print("DDDESC:",wdesc.multilangname)
				AccountManager:setMultiLangName(wdesc.worldid, curShareMapInfo.multilangname)

				local MapMultilingual = GetInst("MapMultilingual")
				if MapMultilingual and MapMultilingual.AddMpaToNeedUpload then	
					MapMultilingual:AddMpaToNeedUpload(wdesc.worldid)
				end
			end

			if showText then
				getglobal("ShareArchiveLeftNameEdit"):SetText(showText);
			end
		end
	},

	--地图分享-描述
	{
		strType = "mapshare_desc",
		btnname="ShareArchiveLeftTranslateDesc",
		MaxChar=180,
		
		--获取ui上编辑框中的文字
		getUIEditText = function()
			return getglobal("ShareArchiveLeftDescEdit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mapshare_desc:");
			local jsonText = "";

			if curShareMapInfo then
				if curShareMapInfo.multilangdesc then
					print("curShareMapInfo.multilangdesc = ", curShareMapInfo.multilangdesc);
					jsonText = curShareMapInfo.multilangdesc;
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local dataStruct = SignManagerGetInstance():GetDataStructForSave("mapshare_desc");
	 		local jsonstr = JSON:encode(dataStruct);
	 		local showText = getTextFrameDataStruct(dataStruct);
			curShareMapInfo.multilangdesc = jsonstr;
			local wdesc = AccountManager:findWorldDesc(curShareMapInfo.worldid)

			if wdesc then
				wdesc.multilangdesc = curShareMapInfo.multilangdesc
				AccountManager:setMultiLangDesc(wdesc.worldid, curShareMapInfo.multilangdesc)

				local MapMultilingual = GetInst("MapMultilingual")
				if MapMultilingual and MapMultilingual.AddMpaToNeedUpload then	
					MapMultilingual:AddMpaToNeedUpload(wdesc.worldid)
				end
			end

			if showText then
				getglobal("ShareArchiveLeftDescEdit"):SetText(showText);
			end
		end
	},

	--编书台-名字
	{
		strType = "bookEdit_name",
		btnname="BookEditorFrameLeftPanelTranslateName",
		MaxChar=60,
		
		--获取ui上编辑框中的文字
		getUIEditText = function()
			return getglobal("BookEditorFrameLeftPanelBookNameEditBox"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			local jsonText = BookEditorCtrl.GetMultiLangName() or ""

			return jsonText
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local dataStruct = SignManagerGetInstance():GetDataStructForSave("bookEdit_name");
			local jsonstr = JSON:encode(dataStruct);
			local showText = getTextFrameDataStruct(dataStruct);

	 		if showText then
				getglobal("BookEditorFrameLeftPanelBookNameEditBox"):SetText(showText);
				BookEditorCtrl.SetBookName();
			end

			BookEditorCtrl.SetMultiLangName(jsonstr)
		end
	},
	--编书台-作者
	{
		strType = "bookEdit_editor",
		btnname="BookEditorFrameLeftPanelTranslateEditor",
		MaxChar=60,
		
		--获取ui上编辑框中的文字
		getUIEditText = function()
			return getglobal("BookEditorFrameLeftPanelBookEditorEditBox"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			local jsonText = BookEditorCtrl.GetMultiLangEditor() or ""

			return jsonText
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local dataStruct = SignManagerGetInstance():GetDataStructForSave("bookEdit_editor");
			local jsonstr = JSON:encode(dataStruct);
			local showText = getTextFrameDataStruct(dataStruct);

	 		if showText then
				getglobal("BookEditorFrameLeftPanelBookEditorEditBox"):SetText(showText);
				BookEditorCtrl.SetBookEditor();
			end

			BookEditorCtrl.SetMultiLangEditor(jsonstr)
		end
	},
	--编书台-描述
	{
		strType = "bookEdit_detail",
		btnname="BookEditorFrameLeftPanelTranslateDetail",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function()
			return getglobal("BookEditorFrameLeftPanelBookDetailEditBox"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			local jsonText = BookEditorCtrl.GetMultiLangDetails() or ""

			return jsonText
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local dataStruct = SignManagerGetInstance():GetDataStructForSave("bookEdit_detail");
			local jsonstr = JSON:encode(dataStruct);
			local showText = getTextFrameDataStruct(dataStruct);

	 		if showText then
				getglobal("BookEditorFrameLeftPanelBookDetailEditBox"):SetText(showText);
				BookEditorCtrl.SetBookDetail()
			end

			BookEditorCtrl.SetMultiLangDetails(jsonstr)
		end
	},

	--插件-状态-名字
	{
		strType = "mod_status_name",
		btnname="BaseSetStatusTranslateName",
		uiEdit="SingleEditorFrameBaseSetStatusNameEdit",
		MaxChar=70,

		getUIEditText = function(self)
			return getglobal("SingleEditorFrameBaseSetStatusNameEdit"):GetText();
		end,

		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_status_name:");
			local CurrentEditDef = GetCurrentEditDef();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.MultiLangName then
					print("CurrentEditDef.MultiLangName = ", CurrentEditDef.MultiLangName);
					jsonText = CurrentEditDef.MultiLangName;
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			--设置ui编辑框
			local lang_now = get_game_lang();
			local dataStructName = SignManagerGetInstance():GetDataStructForSave("mod_status_name", true);
			local showText = getTextFrameDataStruct(dataStructName, lang_now);
			getglobal("SingleEditorFrameBaseSetStatusNameEdit"):SetText(showText);

			SingleEditorFrameSaveBtn_OnClick(true);
		end
	},

	--插件-外观-描述
	{
		strType = "mod_status_desc",
		btnname="BaseSetStatusTranslateDesc",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return SingleEditorBaseSetDescEdit_GetUIEditContent();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:mod_base_desc:");
			local CurrentEditDef = GetCurrentEditDef();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.MultiLangDesc then
					print("CurrentEditDef.MultiLangDesc = ", CurrentEditDef.MultiLangDesc);
					jsonText = CurrentEditDef.MultiLangDesc;
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			SingleEditorFrameSaveBtn_OnClick(true);
			--保存译文后把ui刷一下
			local jsonText = self:getOriginalJsonText();
			local lang_now = get_game_lang();
			local showText = SignManagerGetInstance():parseTextFromLanguageJson(jsonText, lang_now);
			getglobal("SingleEditorFrameBaseSetStatusDescEdit"):SetText(showText);
			getglobal("SingleEditorFrameBaseSetStatusDescEdit"):onLostFocus();
		end
	},

	--地图规则，开局介绍
	{
		strType = "map_rule_start_desc",
		btnname="MapRuleStartSettingIntroduceEditContentFooterTranslateDesc",
		MaxChar=200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return getglobal("MapRuleStartSettingIntroduceEditContentBodyDescSlideEdit"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			print("getOriginalJsonText:map_rule_start_desc:");
			local mapRuleSetCtrl = GetInst("UIManager"):GetCtrl("MapRuleStartSetting")
			local CurrentEditDef = mapRuleSetCtrl.model:GetStartIntroduceLangDesc();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.val then
					print("CurrentEditDef.MultiLangDesc = ", CurrentEditDef.val);
					jsonText = CurrentEditDef.val;
				end
			end

			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local mapRuleSetCtrl = GetInst("UIManager"):GetCtrl("MapRuleStartSetting")
			local CurrentEditDef = mapRuleSetCtrl.model:GetStartIntroduceLangDesc();
			local desc = getglobal("MapRuleStartSettingIntroduceEditContentBodyDescSlideEdit")
			EditorLangSave(self, mapRuleSetCtrl, CurrentEditDef, desc)
		end
	},

	--地图规则，队伍名字
	{
		strType = "map_rule_team_desc",
		btnname = "MapRuleTeamEditSettingTranslateDesc",
		MaxChar = 200,
		
		--获取ui上编辑框中的文字
		getUIEditText = function(self)
			return getglobal("MapRuleTeamEditSettingPage1SlidingTeamNameEditbox"):GetText();
		end,

		--获取原始的json内容
		getOriginalJsonText = function(self)
			local mapRuleSetCtrl = GetInst("UIManager"):GetCtrl("MapRuleTeamEdit")
			local CurrentEditDef = mapRuleSetCtrl.model:GetLangDesc();
			local jsonText = "";

			if CurrentEditDef then
				if CurrentEditDef.val then
					print("CurrentEditDef.MultiLangDesc = ", CurrentEditDef.val);
					jsonText = CurrentEditDef.val;
				end
			end
			return jsonText;
		end,

		--保存但不关闭窗口
		saveData = function(self)
			local mapRuleSetCtrl = GetInst("UIManager"):GetCtrl("MapRuleTeamEdit")
			local CurrentEditDef = mapRuleSetCtrl.model:GetLangDesc();
			local desc = getglobal("MapRuleTeamEditSettingPage1SlidingTeamNameEditbox")
			EditorLangSave(self, mapRuleSetCtrl, CurrentEditDef, desc)
		end
	},
};

--初始化触发器翻译节点
local function InitTriggerLangNode()
	local function NewTriggerTransLangNode(id)
		local tb = {};
		setmetatable(tb, { __index = {
			strType = "trigger_node_lang_desc"..id,
			btnname = "DeveloperEditTriggerDetailOptionListOption"..id.."TranslateDesc",
			MaxChar = 105,
			getUIEditText = function(self)
				local text = getglobal("DeveloperEditTriggerDetailOptionListOption"..id.."Name"):GetText()
				return text;
			end,
			--获取原始的json内容
			getOriginalJsonText = function(self)
				local triggerCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerDetail")
				local CurrentEditDef, langKey= triggerCtrl.model:GetLangDescById(id);
				local jsonText = "";

				if not CurrentEditDef then
					local wid = WorldMgr:getWorldId()
					local fwid = WorldMgr:getFromWorldID();
					CurrentEditDef = EditorLang:getLangByKey(wid, fwid, langKey);
				end

				if CurrentEditDef then
					if CurrentEditDef.val then
						print("CurrentEditDef.MultiLangDesc = ", CurrentEditDef.val);
						jsonText = CurrentEditDef.val;
					end
				end
				return jsonText;
			end,
	
			--保存但不关闭窗口
			saveData = function(self)
				local triggerCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerDetail")
				local CurrentEditDef, langKey = triggerCtrl.model:GetLangDescById(id);
				if not CurrentEditDef then
					local wid = WorldMgr:getWorldId()
					local fwid = WorldMgr:getFromWorldID();
					CurrentEditDef = EditorLang:getLangByKey(wid, fwid, langKey);
				end
				local desc = getglobal("DeveloperEditTriggerDetailOptionListOption"..id.."Name")
				EditorLangSave(self, triggerCtrl, CurrentEditDef, desc, 1)
			end
		}})
		return tb;
	end
	for i = 1, 100 do
		local node = NewTriggerTransLangNode(i)
		table.insert(m_TranslationConfigMap, node)
	end
end
InitTriggerLangNode();

--获取相应类型的UI的原文结构'dataStruct'
function getUIDataStructByType(strType)
	print("getUIDataStructByType:strType = ", strType);
	local curMaxChar = 10;
	local dataStruct = {};
	local lang_now  = get_game_lang();

	if strType and #strType > 0 then
		for i = 1, #m_TranslationConfigMap do
			local node = m_TranslationConfigMap[i];

			if node and node.strType and node.strType == strType then
				print("getUIDataStructByType_ok:");
				--1. 得到'dataStruct'
				local original_jsonText = node.getOriginalJsonText();
				local uiText = node.getUIEditText();

				print(original_jsonText);
				print(uiText);

				dataStruct = JSON:decode(original_jsonText);

				print(dataStruct);

				if dataStruct and 'table' == type(dataStruct) and dataStruct.originalID then
					print("111:");
					dataStruct = SignManagerGetInstance():DataStruct_AddText(dataStruct, uiText, lang_now);
				else
					print("222:");
					dataStruct = SignManagerGetInstance():DataStruct_Init(uiText, lang_now);
				end

				--2. 得到'MaxChar'
				curMaxChar = node.MaxChar;
			end
		end
	end

	print("getUIDataStructByType:end:");
	print(uiText);
	print(curMaxChar);
	return dataStruct, curMaxChar;
end

--------------------------------------------------------

local m_SignManager = {
	data = {
		--存放翻译好的数据, 用于保存
		translateDataStruct = {
		--[[
			--这下面是所有的翻译类型对应的翻译好的数据, 每一个都是一个'dataStruct'的结构
			["notice"] = {
				originalID = originalLang,
				textList = {
					--[0] = "中文内容"，
					--[1] = "英文内容"，
					--......
				},
			},

			['***'] = {

			},

			...
		--]]
		},

		--记录当前翻译的类型:字符串
		strType = "";

		--当前类型最大字符个数
		curMaxChar = 10;

		--记录待翻译的内容:'dataStruct'结构
		contentForTranslate = {};
	},

	parseTextFromLanguageJson = function(self, OriginalJson, nLang)
		--从OriginalJson中解析nLang对应的文本
		print("parseTextFromLanguageJson: nLang = ", nLang);
		print(OriginalJson);

		local showText = "";

		local t = JSON:decode(OriginalJson);
  		if t and type(t) == "table" then
  			print("111:");
  			print(t);
  		else
  			print("222:");
  		end

  		showText = ClientMgr:parseTextFromLanguageJson(OriginalJson, nLang);
  		return showText;
	end,

	------------------------------------------------------------------------------------------------------------------
	--构造保存数据结构
	DataStruct_Init = function(self, content, originalLang)
		print("initDataStruct: content = ", content, "originalLang = ", originalLang);
		--构造数据表
		local dataStruct = {
			originalID = originalLang,
			textList = {
				--[0] = "中文内容"，		--这里的key(0,1,2...)都是字符串不是数字, 为了和json兼容, 如果用数字, 那么转成json再转回来还是变成了字符串.
				--[1] = "英文内容"，
				--......
			},
		};

		--添加原始语言
		dataStruct = self:DataStruct_AddText(dataStruct, content, originalLang);

		return dataStruct;
	end,

	--DataStruct_Init会返回一个表, 向这个表中插入curLang对应的语言, 然后将返回的表编码成json即是最终的字符串
	DataStruct_AddText = function(self, dataStruct, content, curLang)
		print("DataStruct_AddText: content = ", content, "curLang = " , curLang);
		if next(dataStruct) and dataStruct.textList and content and curLang then
			print("can add:");
			curLang = tostring(curLang);	--*******
			dataStruct.textList[curLang] = content;
			
			return dataStruct;
		end
	end,

	------------------------------------------------------------------------------------------------------------------
	--基本流程: 1.点击翻译按钮:先从UI(留言板、信纸、插件等)拿到待翻译的数据(是'dataStruct'格式的):GetTextJsonForTranslate()-->translateDataStruct_Clear();
	--		   2.执行翻译:然后在翻译器中翻译,完成后取回'dataStruct'格式的数据保存到临时数据:SetTextJsonTranslated()-->ranslateDataStruct_Set();
	--		   3.保存UI数据:点击UI上的保存按钮, 先检查临时数据, 若有临时数据则用临时数据, 否则就从UI取:GetDataStructForSave-->translateDataStruct_Get;
	--清理临时数据
	translateDataStruct_Clear = function(self, strType)
		--清理'strType'对应的数据
		print("translateDataStruct_Clear: strType = ", strType);

		if strType and #strType > 0 then
			print("111ok:");
			if next(self.data.translateDataStruct) then
				print("222ok:");
				self.data.translateDataStruct[strType] = {};
			end
		end
	end,

	--设置临时数据
	translateDataStruct_Set = function(self, dataStruct)
		local strType = self.data.strType;

		print("translateDataStruct_Set: strType = ", strType);

		if strType and #strType > 0 then
			self.data.translateDataStruct[strType] = dataStruct;
		end
	end,

	translateDataStruct_Get = function(self, strType)
		print("translateDataStruct_Get: strType = ", strType);

		if self.data.translateDataStruct and self.data.translateDataStruct[strType] then
			return self.data.translateDataStruct[strType];
		else
			return {};
		end
	end,

	--获取需要翻译的文本的当前内容
	--返回值: 是一个'dataStruct'结构table.
	--[[	参数'strType':
			"notice":留言板
			"letters_title":信纸标题
			"letters_context":信纸内容
			"mod_base_name":插件-方块-名字
			"mod_base_desc":插件-方块-描述
			"mapshare_name": 地图分享-名字
			"mapshare_desc": 地图分享-描述
	--]]
	--点击翻译按钮的时候调用, 这个时候是知道当前的翻译类型的'strType'.
	GetTextJsonForTranslate = function(self, strType, notClear)
		print("GetTextJsonForTranslate: strType = ", strType);

		if not (strType and #strType > 0) then
			print("strType error:");
			return;
		end

		--设置当前翻译类型
		self.data.strType = strType;

		--默认清理掉旧数据
		if not notClear then
			self:translateDataStruct_Clear(strType);
		end

		local descText = "";
		local curMaxChar = 10;
		local dataStruct = {};

		--从对应UI上获取原文的'dataStruce'结构
		dataStruct, curMaxChar = getUIDataStructByType(strType);

		--保存到'data.contentForTranslate'
		self.data.contentForTranslate = dataStruct;
		self.data.curMaxChar = curMaxChar;

		--打开翻译器界面
		if OpenMultiLangEdit then
			--local worldid = GetInst("lobbyDataManager"):GetCurSelectedArchiveData();
			local worldid = gCurrentSelectWorldId;
			OpenMultiLangEdit(dataStruct, curMaxChar, worldid);
		end
	end,

	--外部接口:点击UI上的保存按钮, 获取最终的'dataStruct'结构
	GetDataStructForSave = function(self, strType, notClear)
		print("GetDataStructForSave: strType = ", strType);
		local dataStruct = self:translateDataStruct_Get(strType) or {};
		local jsonstr = "";

		if dataStruct and next(dataStruct) then
			--使用了翻译器
			print("111:");
		else
			--未使用翻译器, 从对应UI上获取原文
			print("222:");
			dataStruct = getUIDataStructByType(strType);
		end

		--保存完成后, 清理数据
		--self:translateDataStruct_Clear(strType);
		--默认清理掉旧数据
		if not notClear then
			self:translateDataStruct_Clear(strType);
		end

		print("GetDataStructForSave:end:");
		print(dataStruct);
		return dataStruct;
	end,

	-------------------下面几个接口提供给翻译器调用-------------------
	--1. 获取原文: 获取待翻译的数据结构'dataStruct'
	GetOriginalContent = function(self)
		return self.data.contentForTranslate;
	end,

	--2. 保存翻译: 翻译好了, 参数'dataStruct'是翻译好的内容, 将翻译好的内容传回来
	SetTextJsonTranslated = function(self, dataStruct)
		print("SetTextJsonTranslated:dataStruct:", dataStruct);
		self:translateDataStruct_Set(dataStruct);

		--点击翻译器的保存按钮，这里看看是不是也需要保存一下UI数据
		local strType = self.data.strType;

		for i = 1, #m_TranslationConfigMap do
			if m_TranslationConfigMap[i] and m_TranslationConfigMap[i].strType and m_TranslationConfigMap[i].strType == strType then
				if m_TranslationConfigMap[i].saveData then
					print("have saveData:");
					m_TranslationConfigMap[i]:saveData();
				else
					print("dont have saveData:");
				end
			end
		end
	end,

	------------------------------------------------------------------------------------------------------------------
};

function SignManagerGetInstance()
	print("SignManagerGetInstance:");
	return m_SignManager;
end

function GameSignEditFrameCloseBtn_OnClick()
	getglobal("GameSignEditFrame"):Hide();
end

function GameSignEditFrame_OnLoad()

end


--是否需要关闭容器: 点击保存按钮的时候, 是向留言板输入内容, 不需要在这里关闭容器;
--否则通过关闭按钮或'esc'键关闭留言板frame,意味着不输入, 需要关闭容器
--那么为什么不全部在关闭面板的时候同时关闭容器呢, 原因是联机的时候是异步的.
local m_bIsNeedCloseSignContainer = true;

--打开广告牌
function OpenGameSignEditFrame(blockId)
	--根据blockId判断是广告牌还是字牌
	--广告牌: 815, 818. 其余的是字牌
	print("OpenGameSignEditFrame: blockId = ", blockId);
	if not ClientCurGame:isInGame() then return end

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
			getglobal("GameSignEditFrameEdit"):enableEdit(false)
			if CurMainPlayer then
				CurMainPlayer:closeContainer()
			end
			return
		end
	end

	getglobal("GameSignEditFrameEdit"):enableEdit(true)
	if blockId == 0 then
		--处理客机,blockId;
		print("blockId == 0:XXX:");
		blockId = OpenContainer:getAttrib(0);
		print("blockId = ", blockId);
	end

	local isSignBlock = function(blockId)
		local signblockId = {815, 818, 886, 887, 888, 889, 890, 891};

		for i = 1, #signblockId do
			if blockId == signblockId[i] then
				return true;
			end
		end

		return false;
	end

	if isSignBlock(blockId) then
		print("111:广告牌:");
		getglobal("GameSignEditFrame"):Show();
	else
		print("222:");
		AccelKey_Chat();
	end
end

function GameSignEditFrame_OnShow()
	if ClientCurGame:isInGame() then
		HideAllFrame("GameSignEditFrame", true);

		if not getglobal("GameSignEditFrame"):IsReshow() then
		    ClientCurGame:setOperateUI(true);
		    -- SetCurEditBox("GameSignEditFrameEdit");
		    m_bIsNeedCloseSignContainer = true;
		    getglobal("GameSignEditFrameEditDefault"):Hide();
			--获取留言板文字
			if OpenContainer then
		    	local text = OpenContainer:getText();
		    	if text and #text > 0 then
		    		local lang_now  = get_game_lang();
			   		local showText = SignManagerGetInstance():parseTextFromLanguageJson(text, lang_now);
		    		getglobal("GameSignEditFrameEdit"):SetText(showText);
		    	else
		    		getglobal("GameSignEditFrameEdit"):SetText("");
		    		getglobal("GameSignEditFrameEditDefault"):Show();
				end
			end
		end

		--没有设置存档支持其他语言时，翻译按钮隐藏
		local worldid = AccountManager:getCurWorldId()
		if ShowTranslateBtn("notice", worldid) then
			ShowTranslateTextState("notice",worldid)
		end
	end
end

function GameSignEditFrame_OnHide()
	if ClientCurGame:isInGame() then
		ShowMainFrame();

		if not getglobal("GameSignEditFrame"):IsRehide() then
			ClientCurGame:setOperateUI(false);

			if m_bIsNeedCloseSignContainer then
				CurMainPlayer:closeContainer();	--不要在这里关闭容器, 因为联机的时候是通过协议, 是个异步过程, 收到消息的时候回根据当前打开的容器判断是否是留言板输入.
			end
		end
	end

	UIFrameMgr:setCurEditBox(nil);
end

function GameSignEditFrameEdit_OnFocusLost()
	GameSignEditFrameEdit_CheckDefaultText();
end

function GameSignEditFrameEdit_OnFocusGained()
	getglobal("GameSignEditFrameEditDefault"):Hide();
end

function GameSignEditFrameEdit_CheckDefaultText()
	local curText = getglobal("GameSignEditFrameEdit"):GetText();
	if curText and #curText > 0 then
		getglobal("GameSignEditFrameEditDefault"):Hide();
	else
		getglobal("GameSignEditFrameEditDefault"):Show();
	end
end

--保存留言板文字
function GameSignEditFrameSaveBtn_OnClick(dontClose)
	--dontClose:true:不关闭界面, 默认关闭
	print("GameSignEditFrameSaveBtn_OnClick:");
	local content = getglobal("GameSignEditFrameEdit"):GetText();
	print("signcontent = ", content);

	if content then
		if CheckFilterString(content) or FilterMgr.GetFilterScore(content) then	--敏感词
	 		ShowGameTips(GetS(121), 3);
	 	else
	 		--************************************
	 		--local lang_now = get_game_lang();	--当前语言id
	 		--[[
	 		local dataStruct = {
	 		 	originalID = lang_now;	--记录原文的id

	 		 	textList = {
	 		 		--[0] = "中文内容";
	 		 		--[1] = "英文内容"
	 		 		--...
	 		 		[lang_now] = content;	--原文内容
	 		 	};
	 		};
	 		]]

	 		--新方法构造表
	 		--local dataStruct = SignManagerGetInstance():DataStruct_Init(content, lang_now);
	 		--dataStruct = SignManagerGetInstance():DataStruct_AddText(dataStruct, "这是1对应的文本", 1);		--测试
	 		--dataStruct = SignManagerGetInstance():DataStruct_AddText(dataStruct, "这是2对应的文本", 2);		--测试
	 		--*************************************

	 		--text:模拟翻译器翻译
	 		--local dataStruct = SignManagerGetInstance():DataStruct_Init(content, 0);
	 		--SignManagerGetInstance():SetTextJsonTranslated(dataStruct);

	 		--拿到翻译好的jsonstr
	 		local dataStruct = SignManagerGetInstance():GetDataStructForSave("notice");
	 		local jsonstr = JSON:encode(dataStruct);

	 		print("SaveSignText:");
	 		print(jsonstr);
			ClientCurGame:sendChat(jsonstr);
	 	end
	end

	if not dontClose then
		print("关闭:");
		m_bIsNeedCloseSignContainer = false;
		GameSignEditFrameCloseBtn_OnClick();
		ReportBlackboardContent();
	end
end

function ReportBlackboardContent()
	local content = getglobal("GameSignEditFrameEdit"):GetText();
	if content and #content > 0 then
		-- content = ns_http.func.url_encode(content);
		content = gFunc_urlEscape(content);
	else
		return;
	end
	local ver_   = ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil";
	local apiId = ClientMgr:getApiId();
	local url = mapservice.getserver().."/miniw/map/?act=send_blackboard";
	--url = UrlAddAuthAct(url,"act=send_blackboard");
	url = UrlAddAuth(url);
	url = url.."&content="..content;
	if  ClientCurGame and ClientCurGame:getHostUin() then
		url = url.."&host_uin="..ClientCurGame:getHostUin();
	end
	url = url.."&worldid="..CurWorld:getOWID();
	if not IsRoomClient() then 		--判断是否是客机
		local worldDesc = AccountManager:findWorldDesc(CurWorld:getOWID());
		if worldDesc then
			if worldDesc.fromowid and worldDesc.fromowid ~= 0 then
				fromowid = worldDesc.fromowid
			else
				fromowid = worldDesc.worldid
			end
		end
	else
		fromowid = DeveloperFromOwid;
	end
	url = url.."&fromowid="..fromowid;
	ns_http.func.rpc( url, nil, nil, nil, true );
end

--点击翻译按钮, 获取待翻译文本-->传递给翻译器-->传回翻译好的东西
function TranslateBtnTemplate_OnClick()
	local btnname = this:GetName();

	for i = 1, #m_TranslationConfigMap do
		if string.find(btnname, m_TranslationConfigMap[i].btnname) then
			local strType = m_TranslationConfigMap[i].strType;
			SignManagerGetInstance():GetTextJsonForTranslate(strType);
			break;
		end
	end
end

--存档支持语言不超过两种时，翻译按钮隐藏
function ShowTranslateBtn(strType, worldid)
	local t_btn = {
		notice			= getglobal("GameSignEditFrameTranslateBtn"),
		letters_title	= getglobal("LettersFrameTranslateTitle"),
		letters_context	= getglobal("LettersFrameTranslateContent"),
		mod_base_name 	= getglobal("SingleEditorFrameBaseSetCommonTranslateName"),
		mod_base_desc 	= getglobal("SingleEditorFrameBaseSetCommonTranslateDesc"),
		mapshare_name 	= getglobal("ShareArchiveLeftTranslateName"),
		mapshare_desc 	= getglobal("ShareArchiveLeftTranslateDesc"),
		mod_dialog_content = getglobal("NpcTalkSetFrameRightContentTranslateBtn"),
		mod_answer_content = getglobal("NpcTalkAnswerSetFrameTranslateBtn"),
		mod_task_name	= getglobal("NpcTaskSetParamEdit1TranslateName"),
		bookEdit_name =  getglobal("BookEditorFrameLeftPanelTranslateName"),
		bookEdit_editor = getglobal("BookEditorFrameLeftPanelTranslateEditor"),
		bookEdit_detail = getglobal("BookEditorFrameLeftPanelTranslateDetail"),
		mod_status_name = getglobal("SingleEditorFrameBaseSetStatusTranslateName"),
		mod_status_desc = getglobal("SingleEditorFrameBaseSetStatusTranslateDesc"),
	}

	for key, value in ipairs(m_TranslationConfigMap) do
		if value.strType == strType and not t_btn[strType] then
			t_btn[value.strType] = getglobal(value.btnname)
		end
	end

	local wdesc = AccountManager:findWorldDesc(worldid)
	local supportlang = 0;
	if wdesc then 
		supportlang = wdesc.translate_supportlang; 
	end
	local other = supportlang - math.pow(2,get_game_lang())
	if supportlang == 0 then
		other = 0
	end
	if wdesc and wdesc.realowneruin == AccountManager:getUin() and other > 0 then
		t_btn[strType]:Show()
		return true;
	else
		t_btn[strType]:Hide()
		return false;
	end
end

--译文空缺/超出限制/正常->翻译按钮状态更新
function ShowTranslateTextState(strType,worldid)
	local t_icon = {
		notice			= getglobal("GameSignEditFrameTranslateBtnIcon"),
		letters_title	= getglobal("LettersFrameTranslateTitleIcon"),
		letters_context	= getglobal("LettersFrameTranslateContentIcon"),
		mod_base_name 	= getglobal("SingleEditorFrameBaseSetCommonTranslateNameIcon"),
		mod_base_desc 	= getglobal("SingleEditorFrameBaseSetCommonTranslateDescIcon"),
		mapshare_name 	= getglobal("ShareArchiveLeftTranslateNameIcon"),
		mapshare_desc 	= getglobal("ShareArchiveLeftTranslateDescIcon"),
		mod_dialog_content = getglobal("NpcTalkSetFrameRightContentTranslateBtnIcon"),
		mod_answer_content = getglobal("NpcTalkAnswerSetFrameTranslateBtnIcon"),
		mod_task_name	= getglobal("NpcTaskSetParamEdit1TranslateNameIcon"),
		bookEdit_name =  getglobal("BookEditorFrameLeftPanelTranslateNameIcon"),
		bookEdit_editor = getglobal("BookEditorFrameLeftPanelTranslateEditorIcon"),
		bookEdit_detail = getglobal("BookEditorFrameLeftPanelTranslateDetailIcon"),
		mod_status_name = getglobal("SingleEditorFrameBaseSetStatusTranslateNameIcon"),
		mod_status_desc = getglobal("SingleEditorFrameBaseSetStatusTranslateDescIcon"),
	}

	for key, value in ipairs(m_TranslationConfigMap) do
		if value.strType == strType and not t_icon[strType] then
			t_icon[value.strType] = getglobal(value.btnname.."Icon")
		end
	end

	--翻译按钮没有显示，直接return
	local dataStruct, nMaxChar
	local state = true
	dataStruct, nMaxChar = getUIDataStructByType(strType);

	local text 		   = dataStruct.textList
	local originaltext = text[tostring(dataStruct.originalID)]
	local wdesc 	   = AccountManager:findWorldDesc(worldid)
	local supportlang  = 0;
	if wdesc then 
		supportlang = wdesc.translate_supportlang; 
	end
	--print("datasss",supportlang)
	if wdesc ~= nil and supportlang ~= 0 then
		for i=0,15 do
			if LuaInterface:band(supportlang, math.pow(2, i)) == math.pow(2, i) and i ~= dataStruct.originalID then
				--if text[tostring(i)] == nil and originaltext ~= "" then		--沒有译文
				--	state = false
				--	break;
				--elseif text[tostring(i)] == "" and originaltext ~= "" then		--译文为空
				--	state = false
				--	break;
				--elseif text[tostring(i)] ~= nil and #(text[tostring(i)]) > nMaxChar then	--译文超出限制
				--	state = false
				--	break;
				--end
				if text[tostring(i)] == nil or text[tostring(i)] == "" or #(text[tostring(i)]) > nMaxChar then
					state = false;
					break;
				end
			end
		end
	else
		state = false;
	end

	if state == true then
		t_icon[strType]:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
  		t_icon[strType]:SetTexUV("jmjm_zhuangtai01");
	else
		t_icon[strType]:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
		t_icon[strType]:SetTexUV("hyxt_icon08")
	end
end