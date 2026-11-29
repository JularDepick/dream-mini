--声明
local MiniWorksFrameSearchView = Class("MiniWorksFrameSearchView",ClassList["UIBaseView"])

--创建
function MiniWorksFrameSearchView:Create(param)
	return ClassList["MiniWorksFrameSearchView"].new(param)
end

--初始化
function MiniWorksFrameSearchView:Init()
	self.listview = getglobal("MiniWorksFrameSearchList")
end

function MiniWorksFrameSearchView:UpdateSearchInput(roleMaxCount,mapMaxCount)
	local input = getglobal("MiniWorksFrameSearchInputEdit"):GetText();

	if input == nil or input == "" then
		ShowGameTips(GetS(21739), 3);
		return;
	end
	--去掉空格
	input = LuaReomve(input," ")
	input = LuaReomve(input,"\r")
	input = LuaReomve(input,"\n")
	--GM账号不检测敏感词
	if CheckFilterString(input) and not getglobal("MiniWorksSetBlackBtn"):IsShown() then
		return;
	end

	if not CanUseNet() then
		return;		
	end
	
	getglobal("MiniWorksFrameSearchArchiveBox"):setCurOffsetY(0);
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfo"):Hide(); 
	getglobal("MiniWorksFrameSearchList"):SetFrameLevel(-1)
	getglobal("MiniWorksFrameSearchList"):SetPoint("topleft","MiniWorksFrameSearch","topleft",0,0)
	getglobal("MiniWorksFrameSearchArchiveBox"):setSlidingY(true)
	getglobal("MiniWorksFrameSearchList"):Hide()
	self.define.curSearchKey = input
	self.define.curIsRecord = false
	ReqSearchMapsByType(input);
end

function MiniWorksFrameSearchView:UpdateRecordView()
	local num = #mapservice.searchRecordMap
	if num == 0 then
		getglobal("MiniWorksFrameSearchArchiveBoxDelBtn"):Hide();
		return;
	else
		getglobal("MiniWorksFrameSearchArchiveBoxDelBtn"):Show();
	end

	local sum1 = 0;
	local heigh1 = 1;
	for i=1,num do
		local recordBtn = getglobal("MiniWorksFrameSearchArchiveBoxRecord"..i);
		local recordName = getglobal("MiniWorksFrameSearchArchiveBoxRecord"..i.."Name");
		recordName:SetText(mapservice.searchRecordMap[i][1]);

		local len = getStringCharCount(recordName:GetText());
		recordBtn:SetSize(len*22+20,50);
		recordName:SetSize(len*25,25)

		local width = recordBtn:GetWidth();
		sum1 = sum1 + width;

		if i == 1 then
			recordBtn:SetPoint("topleft","MiniWorksFrameSearchArchiveBox","topleft",32,heigh1*65)
			heigh1 = heigh1+ 1;
		elseif i > 1 then
			recordBtn:SetPoint("left","MiniWorksFrameSearchArchiveBoxRecord"..(i-1),"right",10,0);
		end

		if sum1 > 950 then
			sum1 = width;	
			recordBtn:SetPoint("topleft","MiniWorksFrameSearchArchiveBox","topleft",32,heigh1*65);
			heigh1 = heigh1+ 1;
		end

		recordBtn:Show();

	end
end

function MiniWorksFrameSearchView:ClearAllWorkSearchUI(roleMaxCount,mapMaxCount)
	for i=1,10 do
		getglobal("MiniWorksFrameSearchArchiveBoxHotWord"..i):Hide();
		getglobal("MiniWorksFrameSearchArchiveBoxRecord"..i):Hide();
	end
	getglobal("MiniWorksFrameSearchArchiveBoxHotRecommend"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxHistoryRecord"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxDelBtn"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxLine"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxLine1"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxNull"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxNullTitle"):Hide();
end

function MiniWorksFrameSearchView:UpdateFilter()
	local typeName = getglobal("MiniWorksFrameSearchSwitchBtnType");
	local switchBtn = getglobal("MiniWorksFrameSearchFilter");
	local tickBtn = getglobal("MiniWorksFrameSearchTickBtn");
	local filter = getglobal("ArchiveFilterFrame");
	local default = getglobal("MiniWorksFrameSearchInputEdit");
	if mapservice.searchType == 1 then
		typeName:SetText(GetS(21818));
		switchBtn:Show();
		tickBtn:Show();
		default:SetDefaultText(GetS(21820));
	elseif if_open_word_search() then
		typeName:SetText(GetS(21817));
		switchBtn:Hide();
		tickBtn:Hide();
		filter:Hide();
		default:SetDefaultText(GetS(21819));
	end
end

function MiniWorksFrameSearchView:HideAll(roleMaxCount,mapMaxCount)
	for i=1,10 do
		getglobal("MiniWorksFrameSearchArchiveBoxHotWord"..i):Hide();
		getglobal("MiniWorksFrameSearchArchiveBoxRecord"..i):Hide();
	end
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfo"):Hide();
	getglobal("MiniWorksFrameSearchList"):SetFrameLevel(-1)
	getglobal("MiniWorksFrameSearchList"):SetPoint("topleft","MiniWorksFrameSearch","topleft",0,0)
	getglobal("MiniWorksFrameSearchArchiveBox"):setSlidingY(true)
	getglobal("MiniWorksFrameSearchList"):Hide()
	for i=1,roleMaxCount do
		getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i):Hide();
	end
	for i=1,mapMaxCount do
		local archui = getglobal("MiniWorksFrameSearchListArchive"..i)
		if archui then
			archui:Hide();
		end	
	end

	getglobal("MiniWorksFrameSearchArchiveBoxNull"):Hide();
	getglobal("MiniWorksFrameSearchArchiveBoxNullTitle"):Hide();

	getglobal("MiniWorksFrameSearchInputEdit"):SetText("");
	getglobal("MiniWorksFrameSearchArchiveBoxHistoryRecord"):Show();
	-- getglobal("SearchArchiveBoxHotRecommend"):Show();
	getglobal("MiniWorksFrameSearchArchiveBoxDelBtn"):Show();
	getglobal("MiniWorksFrameSearchArchiveBoxLine"):Show();
end

function MiniWorksFrameSearchView:UpdateRoleFocus(uin,bShow)--两处调用的地方判断之后的逻辑刚好相反，用bShow来判断是否取反
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfo"):Show();
	getglobal("MiniWorksFrameSearchList"):SetFrameLevel(1500)
	getglobal("MiniWorksFrameSearchList"):Show()
	getglobal("MiniWorksFrameSearchList"):SetPoint("topleft","MiniWorksFrameSearch","topleft",0,130)
	getglobal("MiniWorksFrameSearchArchiveBox"):setSlidingY(false)
	

	getglobal("MiniWorksFrameSearchArchiveBox"):setCurOffsetY(0);

	local isAttention = CanFollowPlayer(uin)
	if not bShow then
		isAttention = not isAttention
	end

	if isAttention then 
		getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoFocus"):Disable();
		getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoFocusIcon"):SetTexUV("icon_like_h.png");
	else
		getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoFocus"):Enable();
		getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoFocusIcon"):SetTexUV("icon_like_n.png");
	end
end

function MiniWorksFrameSearchView:UpdateRoleInfo(ret,roleMaxCount,mapMaxCount)
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfo"):Hide();
	getglobal("MiniWorksFrameSearchList"):SetFrameLevel(-1)
	getglobal("MiniWorksFrameSearchList"):Hide()
	getglobal("MiniWorksFrameSearchList"):SetPoint("topleft","MiniWorksFrameSearch","topleft",0,0)
	getglobal("MiniWorksFrameSearchArchiveBox"):setSlidingY(true)
	local input = getglobal("MiniWorksFrameSearchInputEdit"):GetText();
	for i=1,mapMaxCount do
		local uinFram = getglobal("MiniWorksFrameSearchListArchive"..i)
		if uinFram then
			uinFram:Hide();
		end
	end
	for i=1,roleMaxCount do
		local role = UIFrameMgr:CreateFrameByTemplate("Button", "MiniWorksFrameSearchArchiveBoxAuthor"..i, "WorksSelectAuthorTemplate", "MiniWorksFrameSearchArchiveBox");
		role:SetClientID(i)
		if i <= #mapservice.searchLastList then
			local icon = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."PicIcon")
			local iconBox = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."PicIconBox")
			local workFram = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i)
			local iconBtn = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."Pic")
			local name = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."Name");
			local uin = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."AuthorName")
			local btn = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."FuncBtn")
			local funCount = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."Down")
			local mapCount = getglobal("MiniWorksFrameSearchArchiveBoxAuthor"..i.."NowPlayer")

			role:Show()

			local num = #ret
			if i <= num then
				workFram:Show();
				if ret[i].profile.RoleInfo and ret[i].profile.RoleInfo.NickName then
					local text = JoinHighlightString(ret[i].profile.RoleInfo.NickName,input);
					name:SetText(ReplaceFilterString(text))
	                HeadCtrl:SetPlayerHeadByUin(icon:GetName(),ret[i].uin,ret[i].profile.RoleInfo.head_id,ret[i].profile.RoleInfo.SkinID,ret[i].profile.RoleInfo.HasAvatar);
					iconBox:SetTexture( HeadFrameCtrl:getTexPath(ret[i].profile.head_frame_id or 1) );

				end
				uin:SetText("(".. getShortUin(ret[i].uin)..")")
				btn:SetClientUserData(0,ret[i].uin);
				iconBtn:SetClientUserData(0,ret[i].uin);
				funCount:SetText(ret[i].profile.fun_count)
				mapCount:SetText(ret[i].profile.map_count)
			else
				workFram:Hide();
			end
		else
			role:Hide()
		end
		local height = math.modf((i-1)/2)*self.define.ArchieveHeight
		if i%2 == 1 then
			role:SetPoint("topright", "MiniWorksFrameSearchArchiveBoxPlane", "top", -3, height);
		else
			role:SetPoint("topleft", "MiniWorksFrameSearchArchiveBoxPlane", "top", 3, height);
		end
	end
end

function MiniWorksFrameSearchView:UpdateSearchMaps(mapMaxCount)
	--防止网络不好导致UI出错
	local authorui = getglobal("MiniWorksFrameSearchArchiveBoxAuthor1")
	if authorui and authorui:IsShown() then
		return
	end
	if not getglobal("MiniWorksFrameSearchArchiveBoxRoleInfo"):IsShown() then
		getglobal("MiniWorksFrameSearchList"):SetFrameLevel(1500)
		getglobal("MiniWorksFrameSearchList"):Show()
		getglobal("MiniWorksFrameSearchList"):SetPoint("topleft","MiniWorksFrameSearch","topleft",0,0)
		getglobal("MiniWorksFrameSearchArchiveBox"):setSlidingY(false)
	end

	getglobal("MiniWorksFrameSearchList"):Show()
	local listWidth = self.listview:GetRealWidth2()
	local listHeight = self.listview:GetRealHeight2()

	self.listview:initData(listWidth, listHeight, 5, 2,true)
	self.listview:setCurOffsetY(0)
	local plane = getglobal("MiniWorksFrameSearchListPlane");
	--还有个头 显示用户信息 需要+1
	local totalHeight = (math.ceil(#(mapservice.searchedMaps) / 2) + 1 )* self.define.ArchieveHeight;
	if totalHeight < getglobal("MiniWorksFrameSearchList"):GetRealHeight() then
		totalHeight = getglobal("MiniWorksFrameSearchList"):GetRealHeight();
	end

	plane:SetHeight(totalHeight);
end

function MiniWorksFrameSearchView:UpdateSearchMapsByUinInfo(ret)
	HeadCtrl:SetPlayerHeadByUin("MiniWorksFrameSearchArchiveBoxRoleInfoHeadIcon",ret[1].uin,ret[1].profile.RoleInfo.head_id,nil,ret[1].profile.RoleInfo.HasAvatar);
	HeadFrameCtrl:SetPlayerheadFrameName("MiniWorksFrameSearchArchiveBoxRoleInfoHeadIconBox",ret[1].profile.head_frame_id);
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoUin"):SetText(getShortUin(ret[1].uin));
	getglobal("MiniWorksFrameSearchArchiveBoxRoleInfoName"):SetText(ReplaceFilterString(ret[1].profile.RoleInfo.NickName));
end

function MiniWorksFrameSearchView:GetListRealSize()
	return self.listview:GetRealWidth2(), self.listview:GetRealHeight2()
end