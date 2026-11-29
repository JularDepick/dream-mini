--此文件用来与C++交互

--开启皮肤部件资源下载
EnableShopSkinPartDownload = true

--清理AR皮肤下载的图片
EnableShopCustomSkinLibClearARPic = true

--已经使用过的avatarId 3000~5000

--进入主页后商城的初始化工作
ShopIsInited = false
function ShopInit()
	if not ShopIsInited then 
		--只初始化一次
		ShopIsInited = true 
		--初始化商城配置信息
		GetInst("ShopConfig"):InitCfg()
		--初始化商城数据
		GetInst("ShopDataManager"):InitData()
		--下载商城首页轮播图
		GetInst("ShopService"):DownloadCommendRollingPic()
		--下载商城首页需要显示的皮肤部件资源
		GetInst("ShopService"):DownloadSkinPartRes(true)
		--请求商城皮肤部件的已拥有信息
		GetInst("ShopService"):ReqOwnedPartInfo()
		--拉取AR贴图审核信息
		threadpool:work(function()
			GetInst("ShopService"):UpARTextureInfo(AccountManager:getUin())
		end)
	end 
end 

--切换账号后重置商城数据
function ShopReset()
	--初始化商城坑位信息
	GetInst("ShopDataManager"):InitSkinSeatInfos()
	--清理部件服务端信息
    GetInst("ShopDataManager"):ClearSkinPartServerData()
    -- 重置avatar特权卡信息
    GetInst("ShopDataManager"):InitAvatarVIP()
	--请求商城皮肤部件的已拥有信息
	local ShopServiceInst = GetInst("ShopService")
	ShopServiceInst:ReqOwnedPartInfo()
	--切换账号的时候也要清理
	EnableShopCustomSkinLibClearARPic = true;
	ShopServiceInst:UpARTextureInfo(AccountManager:getUin())
	ShopServiceInst:ReSetFirstUpLoadArCount()
	--重置商城配置信息
	GetInst("ShopConfig"):ResetCfg()
	--清理商城所有页面的缓存
	local shopCtrl = GetInst("UIManager"):GetCtrl("Shop")
	if shopCtrl then 
		--防止上一个账号使用过程中从未打开过商城
		shopCtrl:ClearCache()
	end
end

--滑动列表相关，因为暂时只能回调全局方法，放在这里

--装扮库页面装扮滑动列表
function ShopSkinLibListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopSkinLib"):UpdateSkinCell(index)
end

function ShopSkinLibListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopSkinLib"):GetSkinCellCount()
end

function ShopSkinLibListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopSkinLib"):GetSkinCellSize(index)
end

function ShopSkinLibListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--定制库页面部件滑动列表
function ShopCustomSkinLibPage1PartListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):UpdatePartCell(index)
end

function ShopCustomSkinLibPage1PartListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):GetPartCellCount()
end

function ShopCustomSkinLibPage1PartListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):GetPartCellSize(index)
end

function ShopCustomSkinLibPage1PartListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--定制库页面皮肤滑动列表
function ShopCustomSkinLibPage2SkinListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):UpdateSkinCell(index)
end

function ShopCustomSkinLibPage2SkinListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):GetSkinCellCount()
end

function ShopCustomSkinLibPage2SkinListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinLib"):GetSkinCellSize(index)
end

function ShopCustomSkinLibPage2SkinListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--坐骑页面部件滑动列表
function ShopMountsRightBoxListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopMounts"):UpdateMountsCell(index)
end

function ShopMountsRightBoxListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopMounts"):GetMountsCellCount()
end

function ShopMountsRightBoxListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopMounts"):GetMountsCellSize(index)
end

function ShopMountsRightBoxListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--角色页面部件滑动列表
function ShopRoleRightBoxListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopRole"):UpdateRoleCell(index)
end

function ShopRoleRightBoxListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopRole"):GetRoleCellCount()
end

function ShopRoleRightBoxListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopRole"):GetRoleCellSize(index)
end

function ShopRoleRightBoxListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--定制编辑页面部件滑动列表
function ShopCustomSkinEditRightPanelPage1PartListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):UpdatePartCell(index)
end

function ShopCustomSkinEditRightPanelPage1PartListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):GetPartCellCount()
end

function ShopCustomSkinEditRightPanelPage1PartListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit"):GetPartCellSize(index)
end

function ShopCustomSkinEditRightPanelPage1PartListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--新品碎片商店
function ShopFragMentListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopFragMent"):UpdatePartCell(tableView,index)
end

function ShopFragMentListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopFragMent"):GetPartCellCount()
end

function ShopFragMentListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopFragMent"):GetPartCellSize(index)
end

function ShopFragMentListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end


--本期奖励预览滑动列表
function ShopAwardPreviewListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):tableCellAtIndex(tableView,index)
end

function ShopAwardPreviewListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):numberOfCellsInTableView(tableView)
end

function ShopAwardPreviewListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):tableCellSizeForIndex(tableView,index)
end

function ShopAwardPreviewListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end


--扭蛋Avatar信息展示滑动列表
function ShopPrizeDrawAvatarDescFrameList_tableCellAtIndex( tableView,index )
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):UpdateAvatarCell(tableView,index)
end

function ShopPrizeDrawAvatarDescFrameList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):GetAvatarCellCount()
end

function ShopPrizeDrawAvatarDescFrameList_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopPrizeDraw"):GatAvatarCellSize(index)
end

function ShopPrizeDrawAvatarDescFrameList_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end


--
--跳转到商城相应的页签里
--[[
	index  0 -- none	1 -- commend	2 -- skinLib	3 -- customSkinLib	4 -- mounts	5 -- role	6 -- item	7 -- recharge	8 -- warehouse	9 -- gift
	entryType 0 -- none	1 -- miniLobby	2 -- homeChest	3 -- lobby --继续补充，这个参数是做优化用的
	entryframeTableType 进入商城入口的界面的当前页签，方便关闭商城之后放回到之前的界面的相对应的页签
]]
function ShopJumpTabView(index, type, param, entryframeTableType)
    if IsStandAloneMode() then return end

	if GetInst("UIManager"):GetCtrl("Shop", "uiCtrlOpenList") then
		GetInst("UIManager"):GetCtrl("Shop"):ChangeTab(index);
	else
		GetInst("UIManager"):Open("Shop",{tabType = index, entryType = (type or 0), entryframeTableType=entryframeTableType, param = param});
		standReportEvent("22", "SHOP_TOP", "-", "view")
	end
	if index == 9 and param then
		GetInst("UIManager"):GetCtrl("ShopGift"):ShowBuyGiftFrameByID(param)
	end
end

--打开鼠标悬浮窗口
local TipsFrameData = {
	mouseX = 0,
	mouseY = 0,
}

--商城avatar部件弹出TIPS框--
function SetAvatarTipsFrameParam(mouseX, mouseY)
	TipsFrameData.mouseX = mouseX;
	TipsFrameData.mouseY = mouseY;
end

function CanUpdataAvatarTipsFrame(mouseX, mouseY)
	if TipsFrameData.mouseX ~= mouseX or TipsFrameData.mouseY ~= mouseY then
		return true;
	end

	return false;
end

function ShowAvatarTipsFrameEx(relativeTo, Name, CostType, Cost, Desc, ownedTime, BeginTime, EndTime, bShowIcon)
	print('ShowAvatarTipsFrameEx: relativeTo = ', relativeTo, ', Name = ', Name);
	CostType = CostType or 0;
	Cost = Cost or "";
	Desc = Desc or "";

	-- if not CanUpdataAvatarTipsFrame() then
	-- 	print('Can not Update TipsFrame:');
	-- 	return;
	-- end

	ownedTime = ownedTime or 0;
	BeginTime = BeginTime or 0;
	EndTime = EndTime or 0;

	if Name then
		local name = getglobal('AvatarTipsFrameName');
		local cost = getglobal('AvatarTipsFrameCost');
		local desc = getglobal('AvatarTipsFrameDesc');
		local icon = getglobal('AvatarTipsFrameCostIcon');
		local experience = getglobal('AvatarTipsFrameExperience');
		local limit = getglobal('AvatarTipsFrameLimit');
		local iconId = 10000;

		if CostType == 0 then
			--免费
			Cost = GetS(372);
			icon:Hide();
		elseif CostType == 4 then
			--迷你豆
			iconId = 10000;
			icon:Show();
			icon:SetTexUV("icon_bean");
		elseif CostType == 2 then
			--迷你币
			iconId = 10002;
			icon:Show();
			icon:SetTexUV("icon_coin");
		elseif CostType == 1 then
			iconId = 10000;
			SetItemIcon(icon, iconId);
		end

		name:SetText(Name);
		cost:SetText(Cost);
		desc:SetText(Desc);

		if bShowIcon then
			icon:Show();
			cost:Show();
		else
			icon:Hide();
			cost:Hide();
		end

		local curTime = AccountManager:getSvrTime();

		--根据时间戳获取'时、分、秒'
		local getTime = function(timestamp)
			local day = math.floor(timestamp / 86400);
			local hour = math.floor((timestamp % 86400) / 3600);
			local min = math.floor((timestamp % 3600) / 60);
			return day, hour, min;
		end

		--体验时间'体验还剩@1天@1时'
		experience:SetText("");
		if ownedTime > 0 and ownedTime > curTime then
			ownedTime = ownedTime - curTime;
			local d, h, m = getTime(ownedTime);
			experience:SetText(GetS(9247, d, h, m));
		end

		--显示购买:'限时购买:剩@1天@2时'
		limit:SetText("");
		if BeginTime < curTime and EndTime > curTime then
			EndTime = EndTime - curTime;
			local d, h, m = getTime(EndTime);
			limit:SetText(GetS(9248, d, h, m));
		end 

		local frame = getglobal('AvatarTipsFrame');
		local arrow = getglobal('AvatarTipsFrameArrow');
		local rightarrow = getglobal('AvatarTipsFrameRightArrow');
		local relativeToFrame = getglobal(relativeTo);
		local left = relativeToFrame:GetLeft();

		frame:Show();

		if left >= 400 then
			frame:SetPoint("topright", relativeTo, "topleft", -10, 0);
			arrow:Show();
			rightarrow:Hide();
		else
			frame:SetPoint("topleft", relativeTo, "topright", 10, 0);
			arrow:Hide();
			rightarrow:Show();
		end		
	end
end

--avatar穿戴C++回调方法
function AvtCallTable(id, ...) 
	if id == 1 then
		return GetInst("ShopService"):CheckSkinPartRes(...)
	elseif id == 5 then 
		return GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(...)
	else
		return 0
	end 
end

--其他UI界面调用avatarbody的方法
function SeatInfoSetCustomBody(bodyID, seatInfo, uin)
	print("SeatInfoSetCustomBody1", bodyID, seatInfo, uin)
	if not bodyID or bodyID < 0 then
		return;
	end

	if not seatInfo or seatInfo == {} or seatInfo == "" then 
		return
	end

	if not uin then
		uin = AccountManager:getUin();	
	end

	local seatID = seatInfo.seatid;
	local code, texPath = GetInst("ShopService"):VerifyARTexture(uin, seatID, seatInfo);
	print("SeatInfoSetCustomBody2", seatID, uin, seatID, code, texPath)
	local seatModel = UIActorBodyManager:getAvatarBody(bodyID, false);
	seatModel:addAnimModel(2);
	if code == 1 or (uin == AccountManager:getUin() and code ~= 2 and code ~= -1) then
		threadpool:work(function()
			local model1 = UIActorBodyManager:getAvatarBody(bodyID, false);
			model1:setARTexPaht(texPath);
			model1:hideAvatarPartModel(1);
			model1:hideAvatarPartModel(4);
			model1:hideAvatarPartModel(6);
			if seatInfo.texture.Style then
				local style = seatInfo.texture.Style;
				local result = true;
				if style.Solid and style.Solid == 1 then
					result = model1:resetAcotorTexture(true);
				else
					result = model1:resetAcotorTexture(false);
				end

				if style.Tinting and style.Tinting == 1 then
					result = model1:alterAvatarPartColor((style.Hue + 1) / 2, (style.Saturability + 1) / 2, (style.Brightness + 1) / 2, 0, 0, 1);
				else
					result = model1:alterBodyStyle(style.Hue, style.Saturability, style.Brightness, style.Acutance, style.Solid == 1 or false);
				end
			
				if not result then

				end
			else
				result = model1:resetAcotorTexture(false);
			end
		end)
		
		if string.find(texPath, "entity/player/player12") then
			seatModel:setBodyType(3);
			SetDefaultAvatarModel(seatModel);
		else
			seatModel:setBodyType(4);
		end
	else
		seatModel:setBodyType(3);
		SetDefaultAvatarModel(seatModel);
	end

	if seatInfo and seatInfo.skin then
		threadpool:work(function()
			local model2 = UIActorBodyManager:getAvatarBody(bodyID, false);
			for k, v in pairs(seatInfo.skin) do
				if v and v.cfg then
					model2:addAvatarPartModel(v.cfg.ModelID, v.cfg.Part);
					if v.cfg.ShieldID and #v.cfg.ShieldID > 0 then
						local shieldID = loadstring("return " .. v.cfg.ShieldID)();
						for i = 1, #shieldID do
							if shieldID[i] and type(shieldID[i]) == "number" and shieldID[i] > 0 and shieldID[i] <= 10 then
								model2:hideAvatarPartModel(shieldID[i]);
							end
						end
					end
					
					if v.skin and v.skin.Data and v.skin.Data.DyeInfo and next(v.skin.Data.DyeInfo) then
						for p, q in pairs(v.skin.Data.DyeInfo) do
							local blockInfo = q;
							if #q == 4 then
								model2:alterAvatarPartColor(q[2], 
															q[3],
															q[4],
															v.cfg.Part,
															v.cfg.ModelID,
															q[1]);
							end
						end
					end
				end
			end
		end)
	end
	
	return;
end

function SeatInfoSetAvatarBody(body, seatInfo, uin)
	print("SeatInfoSetAvatarBody1", uin, body, seatInfo)
	if seatInfo == nil then 
		return
	end
	local seatModel = body;
	seatModel:addAnimModel(2);
	
	local seatType, texPath = GetInst("ShopService"):SeatInfoGetTexture(seatInfo);
	local state = GetInst("ShopService"):GetARTextureState(uin, seatInfo.seatid);
	-- if seatType == 1 and (state == 1 or (state ~= 2 and AccountManager:getUin() == uin)) then
	print("SeatInfoSetAvatarBody2---->", seatType, texPath, state)
	if seatType == 1 then
		seatModel:hideAvatarPartModel(1);
		seatModel:hideAvatarPartModel(4);
		seatModel:hideAvatarPartModel(6);	
		seatModel:setARTexPaht(texPath);
		if seatInfo.texture.Style then
			local style = seatInfo.texture.Style;
			local result = true;
			if style.Solid and style.Solid == 1 then
				result = seatModel:resetAcotorTexture(true);
			else
				result = seatModel:resetAcotorTexture(false);
			end

			if style.Tinting and style.Tinting == 1 then
				result = seatModel:alterAvatarPartColor((style.Hue + 1) / 2, (style.Saturability + 1) / 2, (style.Brightness + 1) / 2, 0, 0, 1);
			else
				result = seatModel:alterBodyStyle(style.Hue, style.Saturability, style.Brightness, style.Acutance, style.Solid == 1 or false);
			end

			if not result then

			end
		else
			seatModel:resetAcotorTexture(false);
		end

		if string.find(texPath, "entity/player/player12") then
			seatModel:setBodyType(3);
			SetDefaultAvatarModel(seatModel);
		else
			seatModel:setBodyType(4);
		end
	else
		seatModel:setBodyType(3);
		SetDefaultAvatarModel(seatModel);
	end

	if seatInfo and seatInfo.skin then
		for k, v in pairs(seatInfo.skin) do
			if v and v.cfg then
				if k == 2 then
					if texture then
						seatModel:exchangePartFace(v.cfg.ModelID, v.cfg.Part, true);
					else
						seatModel:exchangePartFace(v.cfg.ModelID, v.cfg.Part, true);
					end
				else
					seatModel:addAvatarPartModel(v.cfg.ModelID, v.cfg.Part);

					if v.cfg.ShieldID and #v.cfg.ShieldID > 0 then
						local shieldID = loadstring("return " .. v.cfg.ShieldID)();
						for i = 1, #shieldID do
							if shieldID[i] and type(shieldID[i]) == "number" and shieldID[i] > 0 and shieldID[i] <= 10 then
								seatModel:hideAvatarPartModel(shieldID[i]);
							end
						end
					end
				end

				if v.skin and v.skin.Data and v.skin.Data.DyeInfo and next(v.skin.Data.DyeInfo) then
					for p, q in pairs(v.skin.Data.DyeInfo) do
						local blockInfo = q;
						if #q == 4 then
							seatModel:alterAvatarPartColor(q[2], 
														q[3],
														q[4],
														v.cfg.Part,
														v.cfg.ModelID,
														q[1]);
						end
					end
				end
			end
		end
	end
	
	return seatModel;
end

function SetDefaultAvatarModel(model)
	if model == nil then return end 
	model:addAvatarPartModel(2, 1);	
	model:addAvatarPartModel(3, 4);
	model:addAvatarPartModel(4, 6);
end

--世界内调用avatarbody的方法
function ClientGetRoleAvatarInfo(uin, seatId)
	print("ClientGetRoleAvatarInfo", uin, seatId)
	threadpool:work(function()
		--地图可能还在加载中 状态还没全部刷新到  wait一下刷新了再处理
		local count = 0
		while(not ClientCurGame:isInGame())
		do
			count = count + 1
			threadpool:wait(1)
			if count >= 10 then
				return
			end
		end

		local selfInfo = nil
		local seatID = tonumber(seatId);
		if uin == AccountManager:getUin() then 
			--如果是自己的avatar，取本地缓存的数据即可，不需要再从接口拉取
			selfInfo = GetInst("ShopDataManager"):GetPlayerUsingSeatInfo()
		else
			local code, info = AddGetAvatarOtherSeatInfoQueue(uin, seatID);
			print("ClientGetRoleAvatarInfo-2", uin, code, info)
			if code == 0 then
				selfInfo = info
			end
		end 

		if uin and seatID then
			MpActorAvatarInfo(uin, seatID, selfInfo)
		end
	end)
end

g_GetAvatarOtherSeatInfo_Table = {
	--[[[707814582] = {
		queue = true, 
		info = {}
	}]]
}

g_GetAvatarOtherSeatInfoState = false
function AddGetAvatarOtherSeatInfoQueue(uin, seatID)
	local error_code = {
		error_ok = 0,
		param_error = 1,	--参数错误
		error = 7,
	}

	if not uin or not seatID then
		return error_code.param_error
	end

	g_GetAvatarOtherSeatInfo_Table[uin] = {}
	g_GetAvatarOtherSeatInfo_Table[uin]["queue"] = true
	g_GetAvatarOtherSeatInfo_Table[uin]["seatID"] = seatID

	threadpool:work(function()
		GetAvatarOtherSeatInfo()
		end)
	
	while(true)
	do
		threadpool:wait(0.4)
		print("TAddGetAvatarOtherSeatInfoQueue", uin, g_GetAvatarOtherSeatInfo_Table[uin])
		if g_GetAvatarOtherSeatInfo_Table[uin] then
			if not g_GetAvatarOtherSeatInfo_Table[uin].queue then
				local tinfo = g_GetAvatarOtherSeatInfo_Table[uin].info
				g_GetAvatarOtherSeatInfo_Table[uin] = nil
				return error_code.error_ok, tinfo
			end
		else
			return error_code.error
		end
	end
end

function GetAvatarOtherSeatInfo()
	if g_GetAvatarOtherSeatInfoState then
		return
	end

	if g_GetAvatarOtherSeatInfo_Table then
		while(true)
		do
			local index = 0
			for k, v in pairs(g_GetAvatarOtherSeatInfo_Table) do
				if v.queue then
					index = index + 1
					local code, sinfo = AccountManager:avatar_other_seat_info(k, v.seatID)
					if code == 0 then
						if not g_GetAvatarOtherSeatInfo_Table or type(g_GetAvatarOtherSeatInfo_Table) ~= "table" then
							g_GetAvatarOtherSeatInfo_Table = {}
						end

						g_GetAvatarOtherSeatInfo_Table[k] = {}
						g_GetAvatarOtherSeatInfo_Table[k]["info"] = sinfo
						g_GetAvatarOtherSeatInfo_Table[k]["queue"] = false
					end
					break
				end
			end

			if index <= 0 then
				g_GetAvatarOtherSeatInfoState = false
				break
			end
			
			threadpool:wait(0.7)
		end
	end
end

function MpActorAvatarInfo(uin, seatID, info)
	print("MpActorAvatarInfo1", uin, seatID, info);
	if uin and seatID and info then
		uin = tonumber(uin)
		if info.texture and info.texture.Path then
			if if_open_show_AR_tex() then
				local seatType, texPath = GetInst("ShopService"):SeatInfoGetTexture(info)
				print("MpActorAvatarInfo2", uin, seatID, seatType, texPath);
				if seatType and (seatType == 1 or seatType == 2) then
					local texState = 2;
					local callback_load = function()
						MpActorAvatarInfo(uin, seatID);
					end

					if string.find(texPath, "entity/player/player12") then
						texState = 1;
					else
						GetInst("ShopService"):UpARTextureInfo(uin, seatID)
						texState = GetInst("ShopService"):GetARTextureState(uin, seatID)

						if (uin == AccountManager:getUin() and texState ~= 2) or texState == 1 then
							if seatType == 1 then
								SetPlayARModelTexture(uin, info.texture);
							elseif seatType == 2 then
								threadpool:work(function()
									ShowNoTransparentLoadLoop();
									GetInst("ShopService"):DownloadTex(uin,seatID,texPath,callback_load);
									HideNoTransparentLoadLoop();
								end)
							end
						end
					end
				end
			end
		end

		print("MpActorAvatarInfo1-1", uin, seatID, code, info);
		g_MpActorAvatarInfo_Table[uin] = info;

		InGameAddAvatarPart(uin);
	end
end

function AddAvatarInfoByRecord(uin, modelID, index)
	threadpool:work(function()
		local code, res = GetInst("ShopService"):CheckSkinPartRes(modelID,nil,nil,nil);
		if code == 0 then
			--AddAvatarPart(uin, info.ModelID);
			local player = nil;
			if uin and modelID then
				if CurMainPlayer ~= nil and CurMainPlayer:getUin() == uin then
					player = CurMainPlayer;
				else
					print("AddAvatarInfoByRecord", uin, ClientCurGame:isInGame())
					if ClientCurGame:isInGame() == false then
						return
					end

					player = ClientCurGame:getPlayerByUin(uin);
					if player == nil then
						return;
					end
				end
				local partID
				if GetInst("ShopDataManager"):GetSkinPartDefById(modelID) then 
					partID = GetInst("ShopDataManager"):GetSkinPartDefById(modelID).Part
				end 
				if partID then
					if partID == 2 then
						if player:getBody() ~= nil then
							player:getBody():setBodyType(3);
							player:getBody():exchangePartFace(modelID,partID, true);
						end

						if player:getUIViewBody() ~= nil then
							player:getUIViewBody():setBodyType(3);
							player:getUIViewBody():exchangePartFace(modelID,partID, true);
						end
					else
						if player:getBody() ~= nil then
							player:getBody():setBodyType(3);
							player:getBody():addAvatarPartModel(modelID,partID);
						end

						if player:getUIViewBody() ~= nil then
							player:getUIViewBody():setBodyType(3);
							player:getUIViewBody():addAvatarPartModel(modelID,partID);
						end
					end
				end
			end
		end
	end)
end

function SetPlayARModelTexture(uin, texture)
	local player = nil;
	if CurMainPlayer ~= nil and CurMainPlayer:getUin() == uin then
		player = CurMainPlayer;
	else
		if ClientCurGame:isInGame() == false then
			return
		end
		player = ClientCurGame:getPlayerByUin(uin)
		if player == nil then
			return;
		end
	end

	print("SetPlayARModelTexture", uin, texture)
	if player ~= nil and player:getBody() ~= nil then
		local model = player:getBody();
		model:hideAvatarPartModel(1);
		model:hideAvatarPartModel(4);
		model:hideAvatarPartModel(6);
		model:setARTexPaht(texture.Path);
		if texture.Style then
			local style = texture.Style;
			if style.Solid and style.Solid == 1 then
				model:resetAcotorTexture(true);
			else
				model:resetAcotorTexture(false);
			end

			if style.Tinting and style.Tinting == 1 then
				model:alterAvatarPartColor((style.Hue + 1) / 2, (style.Saturability + 1) / 2, (style.Brightness + 1) / 2, 0, 0, 1);
			else
				model:alterBodyStyle(style.Hue, style.Saturability, style.Brightness, style.Acutance, style.Solid == 1 or false);
			end
		else
			model:resetAcotorTexture(false);
		end
	end

	if player ~= nil and player:getUIViewBody() ~= nil then
		local model = player:getUIViewBody();
		model:hideAvatarPartModel(1);
		model:hideAvatarPartModel(4);
		model:hideAvatarPartModel(6);
		model:setARTexPaht(texture.Path);

		if texture.Style then
			local style = texture.Style;

			if style.Solid and style.Solid == 1 then
				model:resetAcotorTexture(true);
			else
				model:resetAcotorTexture(false);
			end

			if style.Tinting and style.Tinting == 1 then
				model:alterAvatarPartColor((style.Hue + 1) / 2, (style.Saturability + 1) / 2, (style.Brightness + 1) / 2, 0, 0, 1);
			else
				model:alterBodyStyle(style.Hue, style.Saturability, style.Brightness, style.Acutance, style.Solid == 1 or false);
			end
		else
			model:resetAcotorTexture(false);
		end
	end
end

function InGameAddAvatarPart(uin)
	print("InGameAddAvatarPart1", uin)
	if uin == nil or uin <= 0 then
		return
	end

	if g_MpActorAvatarInfo_Table[uin] then
		local seatSkinDef = g_MpActorAvatarInfo_Table[uin];
		if seatSkinDef.skin then
			for k, v in pairs(seatSkinDef.skin) do
				if v.cfg.ModelID <= 5 or (v.skin and v.skin.ExpireTime and not PartIsExpire(v.skin.ExpireTime)) then
					local info = {};
					info.ModelID = v.cfg.ModelID;
					if GetInst("ShopService"):CheckSkinPartRes(info.ModelID,nil,nil,true) == 0  then
						AddAvatarPart(uin, info.ModelID);
					else
						threadpool:work(function()
							local dcallback = function()
								AddAvatarPart(uin, info.ModelID);
							end

							local partDefs = {}
							table.insert(partDefs,v.cfg)
							
							local function downback()
								GetInst("ShopService"):OnceDownloadSkinPartRes(true,partDefs,dcallback)
							end 
							GetInst("ShopService"):GetServerPartResInfo(downback,partDefs)
						end)
					end
				end
			end
		end

		if seatSkinDef.scale and seatSkinDef.scale > 0.8 and seatSkinDef.scale < 1.3 then
			local player = nil
			if CurMainPlayer ~= nil and CurMainPlayer:getUin() == uin then
				player = CurMainPlayer;
			else
				if ClientCurGame:isInGame() == false then
					return
				end
				
				player = ClientCurGame:getPlayerByUin(uin);
				if player == nil then
					return;
				end
			end

			if player:getBody() ~= nil then
				--tick里面的校验模型大小的逻辑有问题， 游戏内新增了改变模型大小功能 和avatar的会有冲突  当scale ~= 1时暂时先屏蔽avatar大小
				local scale = player:getBody():getBodyScale();
				if scale == 1 then
			   		player:getBody():setScale(seatSkinDef.scale);
			   	end
			end 
		end
	end
end

function CheckSeatInfoIsEqual(seat1, seat2)
	local seat1Md5 = gFunc_getmd5(table.tostring(seat1));
	local seat2Md5 = gFunc_getmd5(table.tostring(seat2));
	print("CheckSeatInfoIsEqual=", seat1Md5, seat2Md5);
	if seat1Md5 == seat2Md5 then
		return true
	end

	return false;
end

g_MpActorAvatarInfo_Table = {
	--{uin = 0, seatInfo = {}},
}

function AddAvatarPart(uin, modelID)
	print("AddAvatarPart2", uin, modelID, g_MpActorAvatarInfo_Table[uin])	
	if uin and modelID and g_MpActorAvatarInfo_Table[uin] then
		local palyer = nil
		if CurMainPlayer ~= nil and CurMainPlayer:getUin() == uin then
			player = CurMainPlayer;
		else	
			if ClientCurGame:isInGame() == false then
				return
			end

			player = ClientCurGame:getPlayerByUin(uin);
			if player == nil then
				return;
			end
		end
		
		local seatSkinDef = g_MpActorAvatarInfo_Table[uin];
		local modelID = modelID;
		local partID
		if GetInst("ShopDataManager"):GetSkinPartDefById(modelID) then 
			partID = GetInst("ShopDataManager"):GetSkinPartDefById(modelID).Part
		end 
		
		if partID then
			if partID == 2 then
				if player:getBody() ~= nil then
					player:getBody():setBodyType(3);
				    player:getBody():exchangePartFace(modelID,partID, true);
				end

				if player:getUIViewBody() ~= nil then
					player:getUIViewBody():setBodyType(3);
				    player:getUIViewBody():exchangePartFace(modelID,partID, true);
				end
			else
				if player:getBody() ~= nil then
					player:getBody():setBodyType(3);
				    player:getBody():addAvatarPartModel(modelID,partID);

				   if seatSkinDef.skin[partID].skin.Data and seatSkinDef.skin[partID].skin.Data.DyeInfo and next(seatSkinDef.skin[partID].skin.Data.DyeInfo) then
						local dyeInfo = seatSkinDef.skin[partID].skin.Data.DyeInfo;
						for k, v in pairs(dyeInfo) do
							if #v == 4 then
								player:getBody():alterAvatarPartColor(v[2], v[3], v[4], partID, modelID, v[1]);
							end
						end
					end

					if seatSkinDef.skin[partID].cfg.ShieldID and #seatSkinDef.skin[partID].cfg.ShieldID > 0 then
						local shieldID = loadstring("return " .. seatSkinDef.skin[partID].cfg.ShieldID)();
						for i = 1, #shieldID do
							if shieldID[i] and type(shieldID[i]) == "number" and shieldID[i] > 0 and shieldID[i] <= 10 then
								player:getBody():hideAvatarPartModel(shieldID[i]);
							end
						end
					end
				end

				if player:getUIViewBody() ~= nil then
					player:getUIViewBody():setBodyType(3);
					player:getUIViewBody():addAvatarPartModel(modelID,partID);
					if seatSkinDef.skin[partID].skin.Data and seatSkinDef.skin[partID].skin.Data.DyeInfo and next(seatSkinDef.skin[partID].skin.Data.DyeInfo) then
						local dyeInfo = seatSkinDef.skin[partID].skin.Data.DyeInfo;
						for k, v in pairs(dyeInfo) do
							if #v == 4 then
								player:getUIViewBody():alterAvatarPartColor(v[2], v[3], v[4], partID, modelID, v[1]);
							end
						end
					end

					if seatSkinDef.skin[partID].cfg.ShieldID and #seatSkinDef.skin[partID].cfg.ShieldID > 0 then
						local shieldID = loadstring("return " .. seatSkinDef.skin[partID].cfg.ShieldID)();
						for i = 1, #shieldID do
							if shieldID[i] and type(shieldID[i]) == "number" and shieldID[i] > 0 and shieldID[i] <= 10 then
								player:getUIViewBody():hideAvatarPartModel(shieldID[i]);
							end
						end
					end
				end
			end
		end
	end
end

--判断部件是否已超时
function PartIsExpire(time)
	local sevTime = AccountManager:getSvrTime()
	if not time then
		return false;
	end

	if time == -1 then
		return false
	end

	if time == 0 then
		return true
	end

	if (time - sevTime) >= 0  then
		return false
	else
		return true
	end
end

local payqrid = 0;

function showPayQrFrame(id)
	local miniCoinList;
	if GetInst("UIManager"):GetCtrl("ShopRecharge") then
		miniCoinList = GetInst("UIManager"):GetCtrl("ShopRecharge"):GetMiniCoinList();
	else
		GetInst("UIManager"):Open("ShopRecharge");
		GetInst("UIManager"):Close("ShopRecharge");
		miniCoinList = GetInst("UIManager"):GetCtrl("ShopRecharge"):GetMiniCoinList();
	end

	payqrid = id
	getglobal("PayQrFrameBkg"):SetTexture("QrTarget.png");
	getglobal("PayQrFrameBkg2"):SetTexture("QrTarget2.png");
	getglobal("PayQrFrame"):Show();

	if IsBattlePassPay and IsBattlePassPay > 0 then
		getglobal("PayQrFrameName2"):SetText(IsBattlePassPay)
		getglobal("PayQrFrameName"):SetText(IsBattlePassPay)
		return
	else
		for i=1, #(miniCoinList) do
			if miniCoinList[i].ID == id then
				if 410 == ClientMgr:getApiId() then
					-- 取两位小数
					local strCost = string.format("%.2f", tonumber(miniCoinList[i].Cost))
					getglobal("PayQrFrameName2"):SetText(strCost);
					getglobal("PayQrFrameName"):SetText(strCost);
				else
					getglobal("PayQrFrameName2"):SetText(miniCoinList[i].Cost);
					getglobal("PayQrFrameName"):SetText(miniCoinList[i].Cost);
				end
				return;
			end
		end
	end
end

--付费弹出页，显示
function PayQrFrame_OnShow()
	if if_show_friend_pay() then
		getglobal("PayQrFrameFriendPayBtn"):Show()
	else
		getglobal("PayQrFrameFriendPayBtn"):Hide()
	end

	-- 海外显示美元单位
	if 410 == ClientMgr:getApiId() then
		getglobal("PayQrFrameNameUnit2"):SetText(GetS(457));
		getglobal("PayQrFrameNameUnit"):SetText(GetS(457));
	else
		getglobal("PayQrFrameNameUnit2"):SetText(GetS(454));
		getglobal("PayQrFrameNameUnit"):SetText(GetS(454));
	end
end

function ConfirmPayQrFrameCloseBtn_OnClick()
	getglobal("PayQrFrameBkg"):SetTexture("ui/white.png");
	getglobal("PayQrFrameBkg2"):SetTexture("ui/white.png");
	getglobal("PayQrFrame"):Hide();
end 

--代付功能按钮
function PayQrFrameFriendPayBtn_OnClick()
	-- 代付功能按配置显示
	local miniCoinTab = DefMgr:getMiniCoinDef(payqrid) -- minicoin.csv
	local buynum = miniCoinTab and miniCoinTab.BuyNum
	if buynum == 1 then
		ShowGameTipsWithoutFilter(GetS(9909))
	else
		GetInst("UIManager"):Open("PCFriendPayFrame",{minicoinid=payqrid});
		getglobal("PayQrFrame"):Hide();
	end
end

--根据索引从本地文件中获取Avatar数据，组装成模型后返回
function AvatarGetBodyByIndex(index,body, aAvatarPlugin)
	if aAvatarPlugin == nil then
		local avatarPlugins = AvatarGetPlugins()
		if avatarPlugins and #avatarPlugins > 0 then
			for i = 1,#avatarPlugins do 
				if avatarPlugins[i].id == index then 
					aAvatarPlugin = avatarPlugins[i] 
					break
				end 
			end 
		end 
	end
	local curBody = body or UIActorBodyManager:getAvatarBody(2002,true)
	if curBody then  
		curBody:addAnimModel(2)
		curBody:setBodyType(3)
		curBody:addAvatarPartModel(2, 1)
		curBody:addAvatarPartModel(3, 4)
		curBody:addAvatarPartModel(4, 6)
	end 
	if curBody and aAvatarPlugin then 
		local allTryOnSkin = aAvatarPlugin.skin
		local color = {}
		local id = {}
		--部件
		for k,v in pairs(allTryOnSkin) do 
			local partId = v.cfg.ModelID
			if v.skin and v.skin.Data and v.skin.Data.DyeInfo then
				local colorInfo = {}
				colorInfo.color = v.skin.Data.DyeInfo
				colorInfo.partId = v.skin.ModelID
				colorInfo.partType = v.skin.Part
				table.insert(color,colorInfo)
			end 
			table.insert(id,partId)
		end 
		--颜色
		local colorParam = nil
		if color then 
			local param = {}
			param.colorInfo = color 
			param.body = curBody
			param.isAsyn = false 
			colorParam = param 
		end
		GetInst("AvatarBodyManager"):AddSkinPart({id = id,body = curBody,isAsyn = false,isUse = true,color = colorParam})
	end 

	return curBody 
end

--设置avatar头像
function AvatarSetIconByID(def,icon,id)
	if def and def.gamemod then 
		local avatarJson = def.gamemod:getModAvatarInfo(def.ID)
		avatarJson = JSON:decode(avatarJson)
		local tempId
		if id then 
			tempId = tonumber(id) - 30000
		else
			tempId = tonumber(def.ID) - 30000
		end 
		AvatarSetIconByIDEx(tempId,icon,avatarJson) 
	end 
end

function AvatarSetIconByIDEx(id,icon,curPlugin)
	if not (id and tonumber(id) and icon) then return end
	id = tonumber(id)
	--获取插件信息 
	local plugin = curPlugin 
	if not plugin then 
		local avatarPlugins = AvatarGetPlugins()
		if avatarPlugins then
			for i = 1,#avatarPlugins do
				local aPlugin = avatarPlugins[i]
				if aPlugin.id == id then
					plugin = deep_copy_table(aPlugin)
					break
				end
			end
		end
	end

	if plugin then 
		--清理插件无用信息
		local tempSkin = deep_copy_table(plugin.skin)
		plugin.skin = {}
		if tempSkin then 
			for k,v in pairs(tempSkin) do 
				table.insert(plugin.skin,v)
			end 
		end

		--清理模型状态
		local model = UIActorBodyManager:getAvatarHeadBody()
		for i = 1,10 do 
			if i == 2 then 
				model:exchangePartFace(0, i, false)
			elseif i == 9 then 

			else
				model:hideAvatarPartModel(i)
			end 
		end 
		model:addAvatarPartModel(2, 1)
		model:addAvatarPartModel(3, 4)
		model:addAvatarPartModel(4, 6)

		--获取图片
		local u = 0
		local v = 0
		local width = 0
		local height = 0
		local r = 255
		local g = 255
		local b = 255
		local avatarJson = JSON:encode(plugin)
		local saveId = "a" .. (30000 + id)
		h, u, v, width, height, r, g, b = UIActorBodyManager:GetAvatarIconInfo(u, v, width, height, r, g, b,avatarJson,saveId)
		icon:SetTextureHuires(h)
		icon:SetTexUV(u, v, width, height)
		icon:SetColor(r, g, b)
	else
		icon:SetTexture("ui/roleicons/avatarIconDefault.png",true)
	end 
end

--封裝Avatar数据的读取
function AvatarGetPlugins()
	local miniId = AccountManager:getUin()
	return getkv(miniId .. "AvatarPlugins")
end

function AvatarSetPlugins(plugins)
	local miniId = AccountManager:getUin()
	return setkv(miniId .. "AvatarPlugins",plugins)
end

--仓库已满
function StashIsFullTips()
	MessageBox(22, GetS(7301));
	getglobal("MessageBoxFrame"):SetClientString( "仓库已满" );
end

--个人中心 模型上锁了会调用这里
function PlayCenterGetAtModel(info)
	print("PlayCenterGetAtModel", info)
	local model = UIActorBodyManager:getAvatarBody(97,false);
	model:addAnimModel(3);
	model:setBodyType(3);
	SetDefaultAvatarModel(model);

	if info and info.skin then
		for k, v in pairs(info.skin) do
			if v and v.ModelID and v.Part then
				if v.Part == 2 then
					model:exchangePartFace(v.ModelID, v.Part, true);
				else
					model:addAvatarPartModel(v.ModelID, v.Part);
				end

				if v and v.Data and v.Data.DyeInfo and next(v.Data.DyeInfo) then
					for p, q in pairs(v.Data.DyeInfo) do
						local blockInfo = q;
						if #q == 4 then
							model:alterAvatarPartColor(q[2], 
														q[3],
														q[4],
														v.Part,
														v.ModelID,
														q[1]);
						end
					end
				end
			end
		end
	end
	
	return model;
end

function SeatInfoRecover(tSeatInfo)
	-- print("SeatInfoRecover(): tSeatInfo = " .. table.tostring(tSeatInfo));
	if tSeatInfo == nil or tSeatInfo.skin == nil then return nil end
	local tNewOutterSkin = {};
	local tNewSeatInfo = {
		status = "used",
		scale = 1,
		name = "",
		seatid = tSeatInfo.seatid,
		texture = tSeatInfo.texture,
		skin = tNewOutterSkin,
	};
	
	local tOutterSkin = tSeatInfo.skin;
	for k, v in pairs(tOutterSkin) do
		if v and v.skin and v.skin.ModelID then 
			local tNewInnerSkin = {}
			tNewOutterSkin[k] = {}
			local modelID = v.skin.ModelID;
			tNewInnerSkin.ModelID = modelID
			local tInnerValueDefault
			if modelID then
				tInnerValueDefault = GetInst("ShopDataManager"):GetSkinPartDefById(tonumber(modelID));
			end
			-- print("SeatInfoRecover(): tInnerValueDefault = " .. table.tostring(tInnerValueDefault));
			-- print("SeatInfoRecover(): v = " .. table.tostring(v));
			if tInnerValueDefault then 
				tNewOutterSkin[k]["cfg"] = deep_copy_table(tInnerValueDefault)
			end
			if v.skin.Data then 
				tNewInnerSkin["Data"] = deep_copy_table(v.skin.Data)
			end
			tNewOutterSkin[k]["skin"] = tNewInnerSkin
			-- print("SeatInfoRecover(): tNewInnerSkin = " .. table.tostring(tNewInnerSkin));
		end
	end

	-- print("SeatInfoRecover(): tNewSeatInfo = " .. table.tostring(tNewSeatInfo));
	return tNewSeatInfo;
end;

function GetUinSeatInfo(uin, seatID)
	local seatInfo = nil;
	if uin == AccountManager:getUin() then
		seatInfo = GetInst("ShopDataManager"):GetSkinSeatInfo(seatID);

		if not seatInfo then
			seatInfo = GetInst("ShopDataManager"):GetPlayerUsingSeatInfo();
		end
	else
		_, seatInfo = AccountManager:avatar_other_seat_info(uin, seatID);
	end

	return seatInfo;
end;

function StatisticsStashUseItem(itemId, msg)
	local t_id = {12981, 12989, 12990, 12991, 12992, 12993, 12994, 12995, 12996, 12997, 12998, 12999, 13000}
	Log('itemId:'..itemId);
	for i=1, #(t_id) do
		if t_id[i] == itemId then
			local itemDef = DefMgr:getItemDef(itemId);
			if itemDef ~= nil then
				StatisticsTools:gameEvent("StashUseItem", itemDef.Name, msg);
			end
			return;
		end
	end	
end

function OpenBeanConvertFrame()
	getglobal("BeanConvertFrame"):Show()
end

-- uin 获取avatar 特效id
function GetAvatarEffectID(uin)
	if not uin or uin <= 0 then
		return 0, 0;
	end

	local seatInfo = nil
	if uin == AccountManager:getUin() then
		seatInfo = GetInst("ShopDataManager"):GetPlayerUsingSeatInfo()
	elseif g_MpActorAvatarInfo_Table[uin] then
		seatInfo = g_MpActorAvatarInfo_Table[uin]
	end

	if seatInfo and seatInfo.skin and seatInfo.skin[9] and seatInfo.skin[9].skin and seatInfo.skin[9].skin.ModelID and seatInfo.skin[9].skin.ModelID > 0 then
		return 9, tonumber(seatInfo.skin[9].skin.ModelID);
	end

	return 0, 0;
end

function ShopActorAnimComplete(animID)
	local shopSkinDisplayCtrl = GetInst("UIManager"):GetCtrl("ShopSkinDisplay")
	if shopSkinDisplayCtrl and shopSkinDisplayCtrl.ActorAnimComplete then
		shopSkinDisplayCtrl:ActorAnimComplete()
	end
end

function ShopOwnedSkins(strLen)
	return GetInst("ShopDataManager"):GetOwnedSkins(strLen)
end

function ShopOwnedSkinParts(strLen)
	return GetInst("ShopDataManager"):GetOwnedSkinParts(strLen)
end