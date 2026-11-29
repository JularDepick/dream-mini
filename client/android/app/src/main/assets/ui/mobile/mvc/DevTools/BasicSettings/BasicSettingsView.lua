--声明
local BasicSettingsView = Class("BasicSettingsView",ClassList["UIBaseView"])

--创建
function BasicSettingsView:Create(param)
	return ClassList["BasicSettingsView"].new(param)
end

--初始化
function BasicSettingsView:Init()

end

function BasicSettingsView:InitTab(selectTabindex,tabsInfo)
	local btnHeight = 60;
	local y = 10;

	for i = 1, #tabsInfo do
		local btn = "BasicSettingsLeftTabBtnsBtn"..i;
		local name = btn .. "Name";

		if HasUIFrame(btn) then
			local btnObj = getglobal(btn);
			local nameObj = getglobal(name);

			btnObj:SetPoint("top", "BasicSettingsLeftTabBtnsPlane", "top", 0, y);
			nameObj:SetText(GetS(tabsInfo[i].nameId));
			y = y + btnHeight;
		end

		if i == 1 then
			--世界设定, 红点.basesetWorldset
			local retTag = getglobal(btn .. "RedTag");
			if not AccountManager:getNoviceGuideState("basesetWorldset") then
				retTag:Show();
			else
				retTag:Hide();
			end
		end
	end
	self:UpdateSelectTab(selectTabindex,tabsInfo)
end


--刷新UI页签
function BasicSettingsView:UpdateSelectTab(selectTab,tabsInfo)
	for i=1, 6 do
		local btn = "BasicSettingsLeftTabBtnsBtn"..i
		local tabInfo = tabsInfo[i]
		if HasUIFrame(btn) then
			local name = getglobal(btn .. "Name")
			local normal = getglobal(btn.."Normal")
			local checked = getglobal(btn.."Checked")
			local arrow = getglobal(btn.."Jiantou")
			local redTag = getglobal(btn.."RedTag")

			if selectTab == i then
				redTag:Hide()
				normal:Hide()
				checked:Show()
				arrow:Show()
				arrow:SetAngle(180)
			else
				normal:Show()
				checked:Hide()
				arrow:Hide()
			end

			local tabView = getglobal("BasicSettings"..tabInfo.name)
			if tabInfo.index == selectTab then
				tabView:Show()
			else
				tabView:Hide()
			end
		else
			break
		end
	end
end

function BasicSettingsView:InitSwitchBtns(switchBtns)
	local ruleId = 1;
	local optionId=0;
	local val=0;
	local state = 0;

	if switchBtns then
		for i = 1, #switchBtns do
			local ruleId = switchBtns[i].ruleId;
			local btnName = switchBtns[i].btnName;
			local optionId=0;
			local val=0;
			local state = 0;
			optionId, val = CurWorld:getRuleOptionID(ruleId, optionId, val);
			Log("ruleId = " .. ruleId .. ", optionId = " .. optionId .. "val = " .. val);

			if optionId == 2 then
				state = 0;
			elseif optionId == 1 then
				state = 1;
			elseif optionId == 33 then
				--不限时间
				state = 0;
			elseif optionId == 61 then
				--不需要分数
				state = 0;
			elseif optionId == 79 then
				--不限, 立即复活.
				state = 0;
			else
				state = 1;
			end
            self:SetSwitchBtnState(btnName, state, true)
			--回调
			local callback = switchBtns[i].callback;
			if callback then
				Log("Have callback");
				callback(state, optionId, val);
			end
			--名字
			local nameID = switchBtns[i].nameID;
			if nameID then
				getglobal(btnName .. "Title"):SetText(GetS(nameID));
			end
			--红点
			RedTag = switchBtns[i].RedTag;
			redtagObj = getglobal(btnName .. "RedTag");
			redtagObj:Hide();
			if RedTag then
				if not AccountManager:getNoviceGuideState(RedTag) then
					redtagObj:Show();
				end
			end

		end
	end
end

--刷新UI面板
function BasicSettingsView:UpdatePanel(selectType,data)

end

--初始化带下划线标题
function BasicSettingsView:InitLinesName(lines)
	print("initName:");
	for i = 1, #lines do
		if HasUIFrame(lines[i].lineNameUI) then
			getglobal(lines[i].lineNameUI):SetText(GetS(lines[i].nameId));
		end
	end
end

--初始化滑动条
function BasicSettingsView:InitSliders(sliders)
	for i = 1, #sliders do
		local btnName = sliders[i].btnName;
		local maxvalue = sliders[i].maxvalue;
		local minvalue = sliders[i].minvalue;
		local ruleId = sliders[i].ruleId;
		local optionIdList = sliders[i].optionIdList;
		local optionId = 0;
		local val = 0;

		local optionId, val = CurWorld:getRuleOptionID(ruleId, optionId, val);
		Log("btnName = " .. btnName .. ", optionId = " .. optionId .. ", val = " .. val);

		--最大最小值
		local barObj = getglobal(btnName);
		local maxvalue = sliders[i].maxvalue;
		local minvalue = sliders[i].minvalue;
		local valuestep = sliders[i].minvalue;
		if maxvalue and minvalue then
			barObj:SetMaxValue(maxvalue);
			barObj:SetMinValue(minvalue);
			barObj:SetValueStep(1);
		end

		--左侧名字
		local leftNameID = sliders[i].leftNameID
		if leftNameID then
			Log("leftName = " .. GetS(leftNameID));
			local leftName = getglobal(btnName .. "LeftTitle");
			leftName:SetText(GetS(leftNameID));
		end

		--滑动条种类, 1 or 2.
		local bkgtype = sliders[i].bkgtype;
		if bkgtype and leftNameID then
			local barbkg = getglobal(btnName .. "Bkg");
			local barbkg1 = getglobal(btnName .. "Bkg1");
			local bottomTxt = getglobal(btnName .. "BottomTxt");
			local rightTxt = getglobal(btnName .. "RightTxt");
			local leftBtn = getglobal(btnName .. "LeftBtn");
			local rightBtn = getglobal(btnName .. "RightBtn");
			local bkg1Width = barbkg1:GetWidth();


			if bkgtype == 1 then
				-- 这里的散图跟xml的不一致
				-- barbkg:SetTexUV("szjm_diban04");
				-- barbkg1:SetTexUV("szjm_diban05");
				barbkg1:ChangeTexUVWidth(bkg1Width);
				barbkg:SetSize(338, 6);
				barbkg1:SetSize(bkg1Width, 6);
				rightTxt:Show();
				bottomTxt:Hide();
				leftBtn:Show();
				rightBtn:Show();
			elseif bkgtype == 2 then
				--原有第二类滑动条, 改成勾选按钮

			end
		end

		--存在optionIdList.
		if optionIdList and #optionIdList > 0 then
			--非自定义(例如:1. 攻击模式. 2. 天气)
			for jj = 1, #optionIdList do
				if optionIdList[jj] == optionId then
					val = jj - 1;
					Log("jj = " .. jj .. ", so val = " .. val);
				end
			end
		end

		--重力要特殊处理
		if btnName == "BasicSettingsWorldSettingBoxBodyForceBar" then
			Log("after val = " .. val);
			val = val * 10;
		end

		--设置当前时间滑动条位置
		getglobal(btnName):SetValue(val);

		--有回调则调用回调
		if callback then
			Log("Have callback!!!");
			callback();
		else
			--Log("Don`t Have callback!!!");
		end
	end
end

function BasicSettingsView:InitTickBtns(tickBtns)
	if tickBtns then
		for i = 1, #(tickBtns) do
			local node = tickBtns[i];

			if node then
				local itemUI = node.btnItemUI;
				local title = getglobal(itemUI .. "LeftTitle");

				--获取当前的设置, 然后设置当前状态
				local ruleId = node.ruleId;
				local optionId = 0;
				local val = 0;
				local selectIndex = 1;
				local optionId, val = CurWorld:getRuleOptionID(ruleId, optionId, val);
				print("i = ", i, ", btnName = " .. itemUI .. ", optionId = " .. optionId .. ", val = " .. val);

				--左侧标题
				title:SetText(GetS(node.leftNameID));

				--钩子按钮布局
				local offsetX = 335;
				local offsetY = 0;
				for j = 1, 6 do
					local tickBtnUI = itemUI .. "Btn" .. j;

					if HasUIFrame(tickBtnUI) then
						local tickBtn = getglobal(tickBtnUI);
						local tickBtnName = getglobal(tickBtnUI .. "Name");

						if j <= #(node.bottomTxts) then
							tickBtn:Show();
							tickBtnName:SetText(GetS(node.bottomTxts[j]));
							tickBtn:SetPoint("left", itemUI, "left", offsetX, offsetY);
							offsetX = offsetX + 200;

							--换行
							if j == 3 then
								offsetX = 335
								offsetY = 40;
							end

							--确定当前应该勾选哪一个
							if node.optionIdList[j] == optionId then
								selectIndex = j;
							end
						else
							tickBtn:Hide();
						end
					end
				end

				--设置钩子勾选状态
				print("selectIndex = ", selectIndex);
				self:SetTickState(itemUI, selectIndex);
			end
		end
	end
end

function BasicSettingsView:WatchSetTickBtnInit()
	Log("WatchSetSwitchInit")
	local ruleId = 9;
	local optionId = 0;
	local value = 0;
	local state = 0;
	local btn = getglobal("BasicSettingsDisplaySettingBoxBodyWatchLockBtnSwitch")

	optionId, value = CurWorld:getRuleOptionID(ruleId, optionId, value);
	Log("optionId = " .. optionId .. "val = " .. value);
	if value < 3 then
		self:SetSwitchBtnState(btn:GetName(),0,true)
		btn:Enable()
		value = value + 1;
	elseif value == 8 then
		self:SetSwitchBtnState(btn:GetName(),0,true)
		btn:Enable()
		value = value - 4
	elseif value >= 3 and value < 6 then
		self:SetSwitchBtnState(btn:GetName(),1,true)
		btn:Enable()
		value = value + 1 - 3
	elseif value == 9 then
		self:SetSwitchBtnState(btn:GetName(),1,true)
		btn:Enable()
		value = value - 5
	elseif value == 6 or value == 7 then
		self:SetSwitchBtnState(btn:GetName(),1,true)
		btn:Disable()
		value = value - 1
	end
    self:SetTickState("BasicSettingsDisplaySettingBoxBodyWatch",value)
	local RedTag = "WatchLock";

	local redtagObj = getglobal(btn:GetName() .. "RedTag");
	redtagObj:Hide();
	if not AccountManager:getNoviceGuideState(RedTag) then
		redtagObj:Show();
	end
end

--设置开关状态
function BasicSettingsView:SetSwitchBtnTitle(switchName, nameId)
	if switchName and nameId then
		getglobal(switchName .. "Title"):SetText(GetS(nameId))
	end
end


--设置开关状态
function BasicSettingsView:SetSwitchBtnState(switchName, state)
	TemplateSwitchBtn_SetState(switchName, state, true)
end

--设置红点
function BasicSettingsView:SetSwitchBtnRedTag(switchName,RedTag)
	local redtagObj = getglobal(switchName .. "RedTag")
	redtagObj:Hide()
	if RedTag then
		if not AccountManager:getNoviceGuideState(RedTag) then
			AccountManager:setNoviceGuideState(RedTag, true);
		end
	end
end


function BasicSettingsView:PollutionInfoIsShow(state, optionId, val)
	if state == 0 then
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarLeftTitle"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarBkg"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarBkg1"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarRightTxt"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarLeftTitle"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarBkg"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarBkg1"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarRightTxt"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarLeftBtn"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarRightBtn"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarLeftBtn"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarRightBtn"):Hide()
		getglobal("BasicSettingsWorldSettingBoxBodyVehicleHurtTitle"):SetPoint("top","BasicSettingsWorldSettingBoxBodyOpenPollutionBtn","bottom",0,0)

	else
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarLeftTitle"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarBkg"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarBkg1"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarRightTxt"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarLeftTitle"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarBkg"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarBkg1"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarRightTxt"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarLeftBtn"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar1BarRightBtn"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarLeftBtn"):Show()
		getglobal("BasicSettingsWorldSettingBoxBodyPollutionSetBar2BarRightBtn"):Show()

		getglobal("BasicSettingsWorldSettingBoxBodyVehicleHurtTitle"):SetPoint("top","BasicSettingsWorldSettingBoxBodyPollutionSetBar2","bottom",0,0)
	end
end

--钩子状态设置
function BasicSettingsView:SetTickState(itemUI, selectIndex)
	print("RulesSet_SetTickState:", itemUI, selectIndex);

	for i = 1, 6 do
		local tickBtnUI = itemUI .. "Btn" .. i;
		local tick = getglobal(tickBtnUI .. "Tick");

		if i == selectIndex then
			tick:Show();
		else
			tick:Hide();
		end
	end
end

