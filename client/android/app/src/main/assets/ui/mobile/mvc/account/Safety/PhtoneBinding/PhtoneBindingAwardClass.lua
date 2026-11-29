PhtoneBindingAwardClass = {
	maid = 88881111, --实名活动id  固定值
	IsAutoAward = false,	--福利是否自动发放奖励
	AdultAge = 18,	--不会被防沉迷年龄
	IsShow = true,
}

function PhtoneBindingAwardClass:SetIsShow(isShow)
	self.IsShow = isShow
end

function PhtoneBindingAwardClass:UpdatePhtoneBindingRedTag()
	-- local SetButRed = getglobal("MiniLobbyFrameTopSettingRedTag")
	local AccountSetBtn = getglobal("SetMenuFrameAccountSetBtnRedTag")
	local SecuritySetBtn = getglobal("AccountSecuritySettingsBtnRedTag")
	local BindingBtn = getglobal("SecuritySettingContentBindingMobileBtnRedTag")
	local citem = getglobal("SecuritySettingContentItem")
	local pecbin = getglobal("PlayerExhibitionCenterRoleInfoPhoneBindingIcon")

	if true then
		-- SetButRed:Hide()
		AccountSetBtn:Hide()
		SecuritySetBtn:Hide()
		BindingBtn:Hide()
		citem:Hide()
		pecbin:Hide()
		--getglobal("SecuritySettingContentRewardTip"):SetText(GetS(3426))
		return
	end

	local hasBindedPhone = AccountManager:hasBindedPhone();
	print("PhtoneBindingAwardClass:UpdatePhtoneBindingRedTag1", hasBindedPhone)
	if hasBindedPhone == 1 then
		SetButRed:Hide()
		AccountSetBtn:Hide()
		SecuritySetBtn:Hide()
		BindingBtn:Hide()
		return
	end

	if IsOverseasVer() or isAbroadEvn() then
		pecbin:Hide()
		citem:Hide()
		return
	end

	local oldTiem = getkv("PhtoneBindingRedHintTime")
	print("PhtoneBindingAwardClass:UpdatePhtoneBindingRedTag2", oldTiem)
	if not oldTiem or type(oldTiem) ~= "number" or oldTiem < 0 then
		oldTiem = 0
	end
	print("PhtoneBindingAwardClass:UpdatePhtoneBindingRedTag3", oldTiem)
	local time = os.time()
	if time - oldTiem >= 30 * 24 * 60 * 60 then
		SetButRed:Show()
		AccountSetBtn:Show()
		SecuritySetBtn:Show()
		BindingBtn:Show()
	else
		SetButRed:Hide()
		AccountSetBtn:Hide()
		SecuritySetBtn:Hide()
		BindingBtn:Hide()
	end

	pecbin:Show()
	citem:Hide()
	-- threadpool:work(function()
	-- 	local maInfo = IDGetMarketActivity(PhtoneBindingAwardClass.maid)
	-- 	if 0 then
	-- 		citem:Show()
	-- 		g_SetItemTexture(getglobal("SecuritySettingContentItemIcon"), maInfo.gift[1].id);
	-- 		getglobal("SecuritySettingContentItemNum"):SetText(maInfo.gift[1].num)

	-- 		local text = ""
	-- 		for i=1, #maInfo.gift do
	-- 			local itemDef = DefMgr:getItemDef(maInfo.gift[i].id);
	-- 			text = text .. itemDef.Name .. "*" .. maInfo.gift[i].num 

	-- 			if i < 3 then
	-- 				text = text .. "、"
	-- 			end
	-- 		end
	-- 		getglobal("SecuritySettingContentRewardTip"):SetText(GetS(22015) .. GetS(22016, text))
	-- 	else
	-- 		citem:Hide()
	-- 		getglobal("SecuritySettingContentRewardTip"):SetText(GetS(22015))
	-- 	end
	-- end)
end

function ShowPhtoneBindingAwardFrame(isCheck, callback)
	if gIsSingleGame then return end
	
	print("ShowPhtoneBindingAwardFrame")
	--海外没有手机绑定
	if IsOverseasVer() or isAbroadEvn() then 
		return
	end

	local hasBindedPhone = AccountManager:hasBindedPhone();
	if hasBindedPhone == 1 then
		return
	end

	PhtoneBindingAwardClass.IsAutoAward = false

	threadpool:work(function()
		local maInfo = IDGetAllMarketActivity(PhtoneBindingAwardClass.maid)
		if isCheck ~= false and maInfo and (not check_apiid_ver_conditions(maInfo) or not check_apiid_ver_conditions(maInfo.conditions, true)) then
			return
		end

		PhtoneBindingAwardClass.CallBack = callback

		if maInfo and maInfo.isNew == 0 then
			if maInfo then
				ns_ma.reward_map[PhtoneBindingAwardClass.maid] = copy_table(maInfo.gift);
				PhtoneBindingAwardClass.IsAutoAward = true
				
				if PhtoneBindingAwardFrameIsShow() ~= 1 then
					local param = {};
					param.disableOperateUI = true;
					GetInst("UIManager"):Open("PhtoneBindingAward", param)

					if ClientCurGame:isInGame() then
						ClientCurGame:setOperateUI(true);
					end
				end
				
				GetInst("UIManager"):GetCtrl("PhtoneBindingAward").define.ActivityCfg = maInfo
				GetInst("UIManager"):GetCtrl("PhtoneBindingAward"):Refresh()
				if getglobal("AccountLoginFrame"):IsShown() then
					AccountLoginFrameCloseBtn_OnClick();
				end
			else
				OpenPhoneBindPanel("Phone", "Bind")
			end
		else
			OpenPhoneBindPanel("Phone", "Bind")
		end
	end)
end

--[[关闭绑定弹窗]]
function  HidePhtoneBindingAwardFrame()
	if getglobal("PhtoneBindingAward"):IsShown() then
		GetInst("UIManager"):Close("PhtoneBindingAward")
	elseif getglobal("BindingPhoneEmailFrame"):IsShown() then
		getglobal("BindingPhoneEmailFrame"):Hide()
	end

	if ClientCurGame:isInGame() then
		ClientCurGame:setOperateUI(false);
	end

	if PhtoneBindingAwardClass.CallBack and 1 == AccountManager:hasBindedPhone() then
		PhtoneBindingAwardClass.CallBack()
	end

	PhtoneBindingAwardClass.CallBack = nil
end

--[[绑定框是否打开]]
function PhtoneBindingAwardFrameIsShow()
	local isShow = nil
	if getglobal("PhtoneBindingAward"):IsShown() then
		isShow = 1
	elseif getglobal("BindingPhoneEmailFrame"):IsShown() then
		isShow = 2
	end

	return isShow
end
