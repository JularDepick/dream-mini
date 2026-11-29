--声明
local BGMusicView = Class("BGMusicView",ClassList["UIBaseView"])

--创建
function BGMusicView:Create(param)
	return ClassList["BGMusicView"].new(param)
end

--初始化
function BGMusicView:Init()
	--标题栏
	local frameTitle = getglobal("BGMusicTitleFrameName");
	frameTitle:SetText(GetS(6198));
	
end

function BGMusicView:OptionMusicShow(datalist)
	--标题栏
	local y = 0;

	for i = 1, 10 do
		local optionObj = getglobal("BGMusicBox" .. i);

		if i <= #datalist then
			optionObj:Show();
			optionObj:SetPoint("top", "BGMusicBoxPlane", "top", 0, y);
			y = y + 69;

			local curOpId=0;
			local val=0;
			local ruleId = 25;
			--curOpId = optionIdList[i];
			local desc = getglobal("BGMusicBox" .. i .. "Desc");
			local gameRuleDef = DefMgr:getGameRuleDef(ruleId);

			if gameRuleDef then
				curOpId, val = CurWorld:getRuleOptionID(ruleId, curOpId, val);
				local optionDef = DefMgr:getRuleOptionDef(gameRuleDef.OptionID[i-1]);

				if optionDef then
					desc:SetText(optionDef.DefaultDesc);
				end
			end
		else
			optionObj:Hide();
		end
	end

	--滑动范围
	local planeObj = getglobal("BGMusicBoxPlane");
	local totalHight = 0
	local totalWidth = planeObj:GetWidth();
	if y >= 349 then
		totalHight = y;
	else
		totalHight = 349
	end
	planeObj:SetSize(totalWidth, totalHight);
end