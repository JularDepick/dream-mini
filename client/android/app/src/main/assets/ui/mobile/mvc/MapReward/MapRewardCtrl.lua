--声明
local MapRewardCtrl = Class("MapRewardCtrl",ClassList["UIBaseCtrl"])

--创建
function MapRewardCtrl:Create(param)
	return ClassList["MapRewardCtrl"].new(param)
end

--初始化
function MapRewardCtrl:Init(param)
end

--启动
function MapRewardCtrl:Start()
end

function ArchiveGradeFrameRewardBtnClicked()
	local bkgWidth = 720;
	local blockWidth = 126;
	local blockInterval = 36;

	local nickName = MapRewardClass:GetNickName()
	print("ArchiveGradeFrameRewardBtnClicked", nickName)
	if not nickName then
		local _, code = MapRewardClass:ReqMapAuthorInfo()
		print("ArchiveGradeFrameRewardBtnClicked2", _, code, MapRewardClass:GetNickName())
		if code == 0 then
			nickName = MapRewardClass:GetNickName()
		else
			if not MapRewardClass:GetAuthorUin() then
				ShowGameTips(GetS(21830))
				return
			end
		end
	end

	local devGrade = MapRewardClass:GetAuthorClass();
	local itemTab = MapRewardClass:GetDevRewardItemID(devGrade);
	local showBlockNum = #itemTab;
	print("ArchiveGradeFrameRewardBtnClicked", blockNum, itemTab)

	for i=1, 4 do
		if i <= showBlockNum then
			local itemInfo = MapRewardClass:GetDevRewardItemInfo(itemTab[i]);
			if itemInfo then
				getglobal("MapRewardPrize" .. i .. "Text"):SetText(DefMgr:getItemDef(tonumber(itemInfo.ItemID)).Name);
				getglobal("MapRewardPrize" .. i .. "Text"):Show();
				-- if itemInfo.CostType == 0 then
				-- elseif itemInfo.CostType == 1 then
				-- elseif itemInfo.CostType == 2 then
				-- 	getglobal("MapRewardPrize" .. i .. "Text"):SetText(itemInfo.CostNum);
				-- 	getglobal("MapRewardPrize" .. i .. "Text"):Show();
				-- end
			end

			getglobal("MapRewardPrize" .. i):Show();
			getglobal("MapRewardPrize" .. i):SetPoint("top", "MapRewardTitle", "bottom", (2*i-showBlockNum -1)*(126 + 36)/2, 32);
			getglobal("MapRewardPrize" .. i .. "Block"):SetTexture("items/icon" .. itemTab[i] .. ".png", true);
		else
			getglobal("MapRewardPrize" .. i):Hide();
		end

		getglobal("MapRewardPrize" .. i .. "Shade"):Hide();
	end

	local titleObj = getglobal("MapRewardTitleName");
	if nickName then
		nickName = string.gsub(nickName, '\r', "");
		nickName = string.gsub(nickName, '\n', "");
		titleObj:SetText(GetS(21791, nickName));
		titleObj:SetWidth(600);
	else
		titleObj:SetText(GetS(21778));
	end

	GetInst("UIManager"):Open("MapReward");
	UIFrameMgr:BringFrameAboveFrame("MapReward", "ArchiveGradeFrame");
	UIFrameMgr:BringFrameAboveFrame("RewardHelpFrame", "MapReward");
	UIFrameMgr:BringFrameAboveFrame("MapRewardMessageBox", "MapReward");
	MapRewardClass:SetElectBlockIndex(0);
	GetInst("UIManager"):GetCtrl("MapReward"):RewardBlockTemplateBtnClicked(1);	
end

function MapRewardCtrl:RewardSelectFrameCloseBtnClicked()
	GetInst("UIManager"):Close("MapReward");

	if getglobal("MiniWorksArchiveInfoFrame"):IsShown() then
		UpdateWorksArchiveInfoReward();
	end
end

function MapRewardCtrl:RewardSelectFrameConfirmBtnClicked()
	local itemInfo = MapRewardClass:GetRewardItemInfo();
	print("RewardSelectFrameConfirmBtnClicked", itemInfo)
	local tips = "";
	local desc = GetS(21789, itemInfo.Name .. "x1");
	
	if itemInfo.CostType == 0 then
		local itemNum = AccountManager:getAccountData():getAccountItemNum(itemInfo.ItemID);
		if itemNum <= 0 then
			ShowGameTips(GetS(21787, itemInfo.Name));
			return;
		end

		self:RewardFrameConfirmBtnClicked();
		return;
	end

	local rewardID = {};
	table.insert(rewardID, itemInfo.PresentList);
	if AccountManager.itemlist_can_add and not AccountManager:itemlist_can_add(rewardID) then
		StashIsFullTips();
		return;
	end

	local hasNum = 0;
	local costName = "";
	local needNum = tonumber(itemInfo.CostNum);
	local msgType = 5;
	if itemInfo.CostType == 1 then
		hasNum = AccountManager:getAccountData():getMiniCoin();
		costName = GetS(74);
		msgType = 5;
	elseif itemInfo.CostType == 2  then
		hasNum = AccountManager:getAccountData():getMiniBean();
		costName = GetS(372);
		msgType = 11;
	end

	local lackMiniNum = needNum - hasNum;
	local cost, buyNum = GetPayRealCost(lackMiniNum);
	if needNum <= hasNum then
		local text = GetS(3801, costName, needNum, itemInfo.Name);
		if itemInfo.CostType == 1 then
			StoreMsgBox(msgType, text, GetS(3802), -5, needNum, needNum, costId, nil, cost);
		else
			StoreMsgBox(msgType, text, GetS(3802), -4, needNum, needNum, costId);
		end
		getglobal("StoreMsgboxFrame"):SetClientString("打赏购买");
	else
		if itemInfo.CostType == 1 then 	--只迷你币
			local text = GetS(453, cost, buyNum);
			StoreMsgBox(6, text, GetS(456), -1, lackMiniNum, needNum, nil, NotEnoughMiniCoinCharge, cost);
		elseif itemInfo.CostType == 2 then --只迷你豆
			getglobal("BeanConvertFrame"):Show();
		end
	end
end

function MapRewardCtrl:RewardBlockTemplateBtnClicked(id)
	local index = 0;
	if id and id ~= 0 then
		index = id;
	else
		index = this:GetClientID();
	end

	local oldIndex = MapRewardClass:GetElectBlockIndex();
	if index == oldIndex then
		return;
	end

	MapRewardClass:SetElectBlockIndex(index);
	UIFrameMgr:BringFrameAboveFrame("RewardHelpFrame", "MapReward");
	self.view:UpdateBlockUI(index, oldIndex)
end

function MapRewardCtrl:RewardFrameCloseBtnClicked()
	self.view.RewardFrameObj:Hide();
end

--这里和MapRewardClass:RewardMap() 一样 不需要区分了 之后改掉
function MapRewardCtrl:RewardFrameConfirmBtnClicked()
	local itemInfo = MapRewardClass:GetRewardItemInfo();
	local miniCoin = AccountManager:getAccountData():getMiniCoin();
	if itemInfo.CostType == 1 and miniCoin <= itemInfo.CostNum then
		ShowGameTips(GetS(456));

		local lackMiniNum = itemInfo.CostNum - miniCoin;
		local cost, buyNum = GetPayRealCost(lackMiniNum);
		local text = GetS(453, cost, buyNum);
		StoreMsgBox(6, text, GetS(456), -3, lackMiniNum, itemInfo.CostNum, nil, NotEnoughMiniCoinCharge, cost);
		return;
	end

	local miniBean = AccountManager:getAccountData():getMiniBean();
	if itemInfo.CostType == 2 and miniBean <= itemInfo.CostNum then
		getglobal("BeanConvertFrame"):Show();
		return;
	end

	local code, result = MapRewardClass:RequestRewardMaps();
	if result and result.ret == 0 then
		ShowGameTips(GetS(21790), 3);

		getglobal("ArchiveGradeFrameRewardBtn"):Hide();
		getglobal("ArchiveGradeFrameRewardedTex"):Show();
		getglobal("ArchiveGradeFrameRewardedTxt"):Show();

		MapRewardClass:UpWidIntoCache(1);
		local score = MapRewardClass:GetMapTotlaScore();
		score = score + itemInfo.BlockValue;
		MapRewardClass:SetMapTotlaScore(score);
		OpenMapRewardMessageBox();
		local itemInfo = MapRewardClass:GetRewardItemInfo();
		if itemInfo.CostType ~= 0 then
			local presentId = itemInfo.PresentList;
			local presentNum = itemInfo.PresentNumList;
			local itemInfo = {};
			itemInfo[1] = {};
			itemInfo[1]["id"] = presentId;
			itemInfo[1]["num"] = presentNum;
			SetGameRewardFrameInfo(GetS(21813), itemInfo, GetS(21811));
		end	

		self:RewardSelectFrameCloseBtnClicked();
		--battlepass任务埋点
		if BattlePassEventReportB then
			BattlePassEventReportB("deliver_chunk")
		end
	else
		ShowGameTips(GetS(4729) .. result.ret);
	end
end


function MapRewardCtrl:RewardSelectFrameHelpBtnClicked()
	getglobal("RewardHelpFrameHelpBoxContent"):SetText(GetS(21792), 61, 69, 70);

	getglobal("RewardHelpFrame"):Show();
end

function MapRewardCtrl:RewardHelpFrameClose_OnClick()
	getglobal("RewardHelpFrame"):Hide();
end

function MapRewardMessageBoxSureBtn_OnClick()
	MapRewardClass:SetHeadIcon("");
	getglobal("MapRewardMessageBox"):Hide();
end

function MapRewardMessageBox_OnShow()
	--头像
	local headIconPath = MapRewardClass:GetHeadIcon();
	if headIconPath and headIconPath ~= "" then
		getglobal("MapRewardMessageBoxIcon1"):SetTexture(headIconPath);
	end
	if MapRewardClass:GetAuthorUin() == AccountManager:getUin() then
		HeadCtrl:CurrentHeadIcon("MapRewardMessageBoxIcon1");
		HeadFrameCtrl:CurrentHeadFrame("MapRewardMessageBoxframe");
	else
		HeadCtrl:SetPlayerHeadByUin("MapRewardMessageBoxIcon1",MapRewardClass:GetAuthorUin());
		HeadFrameCtrl:SetPlayerheadFrameName("MapRewardMessageBoxframe",MapRewardClass:GetHeadFrameId());
	end

	getglobal("MapRewardMessageBoxName"):SetText(MapRewardClass:GetNickName());
	if ClientCurGame:isInGame() then
		ClientCurGame:setOperateUI(true);
	end
end

function MapRewardMessageBox_OnHide()
	if ClientCurGame:isInGame() and not getglobal("SetMenuFrame"):IsShown() then
		ClientCurGame:setOperateUI(false);
	end	
end

function OpenMapRewardMessageBox()
	getglobal("MapRewardMessageBox"):Show();
end