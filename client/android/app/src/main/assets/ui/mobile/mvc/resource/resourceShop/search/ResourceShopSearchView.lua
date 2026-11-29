--声明
local ResourceShopSearchView = Class("ResourceShopSearchView",ClassList["UIBaseView"])

--创建
function ResourceShopSearchView:Create(param)
	return ClassList["ResourceShopSearchView"].new(param)
end

--初始化
function ResourceShopSearchView:Init()
	--控件
	self.widget = {};
	self.widget.rootframeName = "ResourceShopSearch";


	--历史记录
	self.widget.history = {};
	self.widget.history.frame = getglobal("ResourceShopSearchHistory");
	self.widget.history.title = getglobal("ResourceShopSearchHistoryTitle");
	self.widget.history.null = getglobal("ResourceShopSearchHistoryNull");
	self.widget.history.nulltitle = getglobal("ResourceShopSearchHistoryNullTitle");
	self.widget.history.itemlist = {};
	self:CreateHistoryItem();

	--搜索作者条目
	self.widget.result = {};
	self.widget.result.title = getglobal("ResourceShopSearchResultTitle");
	self.widget.result.authorFrame = getglobal("ResourceShopSearchResultAuthor");
	self.widget.result.goodsFrame = getglobal("ResourceShopSearchResultGoods");
	self.widget.result.authorList = {};
	self.widget.result.goodsList = {};
	self:CreateAuthorItem();
	self:CreateGoodsItem();

	--作者详情页
	self.widget.selfdetail = {};
	self.widget.selfdetail.HeadIcon = getglobal("ResourceShopSearchAuthorDetailHeadIcon");
	self.widget.selfdetail.HeadIconBox = getglobal("ResourceShopSearchAuthorDetailHeadIconBox");
	self.widget.selfdetail.Uin = getglobal("ResourceShopSearchAuthorDetailUin");
	self.widget.selfdetail.NickName = getglobal("ResourceShopSearchAuthorDetailName");
	self.widget.selfdetail.listframe = self:GetChild("AuthorDetailListGoodsList");
	self.widget.selfdetail.label = self:GetChild("AuthorDetailListGoodsLabel");
	self.widget.selfdetail.pluginLabel = self:GetChild("AuthorDetailListPluginsLabel");
	self.widget.selfdetail.pluginListframe = self:GetChild("AuthorDetailListPluginsList");
	self.widget.selfdetail.modsList = {};
	self.widget.selfdetail.pluginsList = {};

	self:CreateSelfGoodsItem();

	self.widget.selfdetail.listframeHight = 380
end

--创建历史记录条目
function ResourceShopSearchView:CreateHistoryItem()
	local listuiName = "ResourceShopSearchHistoryList"

	for i = 1, self.define.maxHistoryNum do
		local template = "TemplateSearchHistoryItem";
		local itemName = listuiName .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, listuiName);

		if item then
			local node = {};
			item:SetClientID(i);
			node.item = item;
			node.itemName = getglobal(itemName .. "Name");
			table.insert(self.widget.history.itemlist, node);
		end
	end
end

--创建作者条目
function ResourceShopSearchView:CreateAuthorItem()
	local listuiName = "ResourceShopSearchResultAuthor"

	for i = 1, self.define.maxAuthorItemNum do
		local template = "TempResourceShopSearchAuthorItem";
		local itemName = listuiName .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, listuiName);

		if item then
			local node = {};
			item:SetClientID(i);
			node.item = item;
			node.Name = getglobal(itemName .. "Name");
			node.Uin = getglobal(itemName .. "Uin");
			node.FansNum = getglobal(itemName .. "FansNum");
			node.GoodsNum = getglobal(itemName .. "GoodsNum");
			node.HeadIcon = getglobal(itemName .. "HeadIcon");
			node.HeadFrame = getglobal(itemName .. "HeadIconBox");
			table.insert(self.widget.result.authorList, node);
		end
	end
end

--创建商品条目
function ResourceShopSearchView:CreateGoodsItem()
	local listuiName = "ResourceShopSearchResultGoods"

	for i = 1, self.define.maxGoodsItemNum do
		local template = "ResourceShopItemBtn";
		local itemName = listuiName .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, listuiName);

		if item then
			local node = {};
			item:SetClientID(i);
			node.item = item;
			table.insert(self.widget.result.goodsList, node);
		end
	end
end

--创建个人详情页商品条目
function ResourceShopSearchView:CreateSelfGoodsItem()
	local listuiName = {
	"ResourceShopSearchAuthorDetailListGoodsList",
	"ResourceShopSearchAuthorDetailListPluginsList"
	};
	self.widget.selfdetail.goodsList = {
		self.widget.selfdetail.modsList ,
		self.widget.selfdetail.pluginsList
	};
	for index = 1,#listuiName do
		for i = 1, self.define.maxSelfGoodsNum do
			local template = "ResourceShopItemBtn";
			local itemName = listuiName[index] .. "Item" .. i;
			local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, listuiName[index]);
	
			if item then
				local node = {};
				item:SetClientID(i+( 50*(index-1) ));
				node.item = item;
				table.insert(self.widget.selfdetail.goodsList[index], node);
			end
		end
	
	end
end

--清空输入框
function ResourceShopSearchView:ClearEditBox()
	getglobal("ResourceShopSearchBarEdit"):Clear();
end

--打开历史记录页面
function ResourceShopSearchView:OpenHistoryFrame(historyList)
	getglobal("ResourceShopSearchHistory"):Show();
	getglobal("ResourceShopSearchResult"):Hide();
	getglobal("ResourceShopSearchAuthorDetail"):Hide();

	self:UpdateHistoryList(historyList);
end

--刷新历史记录
function ResourceShopSearchView:UpdateHistoryList(historyList)
	local num = historyList and #historyList or 0;
	
	local offsetX = 15;
	local offsetY = 17;
	local offsetLeft = 18;
	local itemHeight = 50;
	local x = offsetLeft;
	local y = 0;
	local listWidth = getglobal("ResourceShopSearchHistoryList"):GetRealWidth2();

	for i = 1, #self.widget.history.itemlist do
		local node = self.widget.history.itemlist[i];
		local record = historyList[i];

		if i <= num then
			node.item:Show();
			node.itemName:SetText(record.strContent);

			local width = node.itemName:GetTextExtentWidth(record.strContent);
			local itemW = width + 30;
			node.itemName:SetWidth(width);
			node.item:SetWidth(itemW);

			if x + itemW + offsetLeft > listWidth then
				--换行
				x = offsetLeft;
				y = y + itemHeight + offsetY;
			end

			node.item:SetPoint("topleft", "ResourceShopSearchHistoryList", "topleft", x, y);
			x = x + itemW + offsetX;
		else
			node.item:Hide();
		end
	end
end

--清空搜索结果页面
function ResourceShopSearchView:ClearResultFrame()
	
end

--打开搜索结果页面
function ResourceShopSearchView:OpenResultFrame(nType, strContent, resultList)
	getglobal("ResourceShopSearchResult"):Show();
	getglobal("ResourceShopSearchHistory"):Hide();
	getglobal("ResourceShopSearchAuthorDetail"):Hide();

	if nType == self.define.SearchType.author then
		self:UpdateAuthorList(strContent, resultList);
	elseif nType == self.define.SearchType.goodsId then
		self:UpdateGoodsList(strContent, resultList);
	end
end

--结果页面刷新:作者列表
function ResourceShopSearchView:UpdateAuthorList(strContent, resultList)
	--resultList:profile列表
	self.widget.result.authorFrame:Show();
	self.widget.result.goodsFrame:Hide();

	local num = resultList and #resultList or 0;
	--local txtTitle = "搜索作者" .. "#cff1111" .. strContent .. "#n" .. "的" .. "#cff1111" .. num .. "#n" .. "个结果";
	local txtName = "#cff723a" .. strContent .. "#n";
	local txtNum = "#cff723a" .. num .. "#n"
	local txtTitle = GetS(16238, txtName, txtNum);
	self.widget.result.title:SetText(txtTitle);

	for i = 1, #self.widget.result.authorList do
		local itemNode = self.widget.result.authorList[i];

		if i <= num then
			local dataNode = resultList[i];
			local NickName = "???";
			local uin = 0;
			local fun_count = 0;
			local head_frame_id = 1;
			local head_id = 1;
			local SkinID = 1;
			local HasAvatar = 0;
			local GoodsNum = 0;

			uin = dataNode.uin or uin;

			if dataNode.profile then
				head_frame_id = dataNode.profile.head_frame_id or head_frame_id;
				GoodsNum = dataNode.profile.goods_num or GoodsNum;
				fun_count = dataNode.profile.fun_count or fun_count;

				if dataNode.profile.RoleInfo then
					NickName = dataNode.profile.RoleInfo.NickName or NickName;
					head_id = dataNode.profile.RoleInfo.head_id or head_id;
					SkinID = dataNode.profile.RoleInfo.SkinID or SkinID;
					HasAvatar = dataNode.profile.RoleInfo.HasAvatar or HasAvatar;
				end
			end

			itemNode.item:Show();

			local txtNickName = JoinHighlightString(NickName,strContent);
			itemNode.Name:SetText(txtNickName);
			itemNode.FansNum:SetText(fun_count);
			itemNode.GoodsNum:SetText(GoodsNum);
			itemNode.Uin:SetText(uin);
			HeadCtrl:SetPlayerHeadByUin(itemNode.HeadIcon:GetName(), uin, head_id, SkinID, HasAvatar);
			itemNode.HeadFrame:SetTexture( HeadFrameCtrl:getTexPath(head_frame_id) );
		else
			itemNode.item:Hide();
		end
	end

	if num > 0 then
		self.widget.result.authorFrame:TileLayout(2, 9);
	end
end

--结果页面刷新:商品列表
function ResourceShopSearchView:UpdateGoodsList(strContent, resultList)
	--根据商品id搜索只有一个对应的商品, 所以这里应该只有一个格子
	self.widget.result.goodsFrame:Show();
	self.widget.result.authorFrame:Hide();

	local num = resultList and #resultList or 0;
	local txtName = "#cff1111" .. strContent .. "#n";
	local txtNum = "#cff1111" .. num .. "#n"
	local txtTitle = GetS(16239, txtName, txtNum);
	self.widget.result.title:SetText(txtTitle);

	for i = 1, #self.widget.result.goodsList do
		local itemNode = self.widget.result.goodsList[i];

		if i <= num then
			--公共接口刷新商品信息格子
			itemNode.item:Show();
			local param = {};
			param.id = resultList[i];
			self:UpdateGoodsItem(itemNode.item, param);
		else
			itemNode.item:Hide();
		end
	end

	if num > 0 then
		self.widget.result.goodsFrame:TileLayout(6, 9);
	end
end

--刷新商品格子信息
function ResourceShopSearchView:UpdateGoodsItem(item, param)
	GetInst("UIManager"):GetCtrl("ResourceShop"):RefreshItem(item, param);
end

--关闭搜索结果页面
function ResourceShopSearchView:CloseResultFrame()
	getglobal("ResourceShopSearchResult"):Hide();
end

--打开作者详情页
function ResourceShopSearchView:OpenAuthorFrame(profile)
	--profile = {uin = 2334, profile = {}};
	getglobal("ResourceShopSearchAuthorDetail"):Show();
	getglobal("ResourceShopSearchResult"):Hide();

	--个人信息
	local NickName = "???";
	local uin = 0;
	local fun_count = 0;
	local head_frame_id = 1;
	local head_id = 1;
	local SkinID = 1;
	local HasAvatar = 0;

	uin = profile and profile.uin or uin;
	profile = profile.profile or {};

	if profile then
		head_frame_id = profile.head_frame_id or head_frame_id;
		fun_count = profile.fun_count or fun_count;

		if profile.RoleInfo then
			NickName = profile.RoleInfo.NickName or NickName;
			head_id = profile.RoleInfo.head_id or head_id;
			SkinID = profile.RoleInfo.SkinID or SkinID;
			HasAvatar = profile.RoleInfo.HasAvatar or HasAvatar;
		end
	end

	self.widget.selfdetail.NickName:SetText(NickName);
	self.widget.selfdetail.Uin:SetText(uin);
	HeadCtrl:SetPlayerHeadByUin(self.widget.selfdetail.HeadIcon:GetName(), uin, head_id, SkinID, HasAvatar);
	self.widget.selfdetail.HeadIconBox:SetTexture( HeadFrameCtrl:getTexPath(head_frame_id) );
end

--设置关注按钮状态
function ResourceShopSearchView:UpdateFollowBtnState(bCanFollow, bHaveFollowed)
	--bCanFollow:是否可以关注
	--bHaveFollowed:是否已经关注
	local btn = getglobal("ResourceShopSearchAuthorDetailFollowBtn");
	local icon = getglobal("ResourceShopSearchAuthorDetailFollowBtnIcon");

	if false == bCanFollow then
		btn:Disable();
		return;
	end

	btn:Enable();

	if bHaveFollowed then
		icon:SetTexUV("icon_like_h");
	else
		icon:SetTexUV("icon_like_n");
	end
end

--关闭作者详情页
function ResourceShopSearchView:CloseAuthorFrame()
	getglobal("ResourceShopSearchAuthorDetail"):Hide();
	getglobal("ResourceShopSearchResult"):Show();
	
end

--刷新详情页商品列表
function ResourceShopSearchView:UpdateSelfDetailGoodsList(goodsIDList)
		-- --TODO:测试
		-- local test_goodsList = {
		-- "204507528_222222",
		-- "204507528_333333",
		-- "204507528_222222",
		-- "204507528_333333",
		-- "204507528_222222",
		-- "204507528_333333",
		-- "204507528_222222",
		-- "204507528_333333",
		-- };
	 --goodsIDList = test_goodsList;
	--区分普通模型，插件包
	local goodsList = self:DistinguishedFromType(goodsIDList);
	local frames = {
		 {label = self.widget.selfdetail.label,list = self.widget.selfdetail.listframe},
		 {label = self.widget.selfdetail.pluginLabel,list = self.widget.selfdetail.pluginListframe},
	};
	for index = 1, #goodsList do
		local num = goodsList[index] and #goodsList[index] or 0;

		for i = 1, #self.widget.selfdetail.goodsList[index] do
			local node = self.widget.selfdetail.goodsList[index][i];

			if i <= num then
				node.item:Show();

				--公共接口刷新商品信息格子
				local param = {};
				param.id = goodsList[index][i];
				self:UpdateGoodsItem(node.item, param);
			else
				node.item:Hide();
			end
		end

		if num > 0 then
			frames[index].list:TileLayout(6, 9);
			frames[index].label:Show();
			frames[index].list:Show();
			self:SetSliderPlaneSize(num,"Plane",frames[index].list)
		else	
			frames[index].label:Hide();
			frames[index].list:Hide();
		end
	end
	self:UpdataShowList();
	self:InitLabelState();
end

--根据index获取对应的格子item
function ResourceShopSearchView:GetItemByIndex(nPageType, index, type)
	--nPageType == 1: 搜索商品id结果页	nPageType == 2: 作者详情页商品
	if 1 == nPageType then
		return self.widget.result.goodsList[index].item;
	else
		--作者详情页做了商品种类区分
		if type and type == 2 then
			return self.widget.selfdetail.pluginsList[index].item;
		else
			return self.widget.selfdetail.modsList[index].item;
		end
		
	end
end

--根据id展开/隐藏对应的列表  id = 1 模型 id = 2 插件包
function ResourceShopSearchView:IsShowList(id,icon,icon2)
	if icon:IsShown() then
		icon:Hide();
		icon2:Show();
		if id == 1 then
			self.widget.selfdetail.listframe:Hide();
		else
			self.widget.selfdetail.pluginListframe:Hide();
		end
	else
		icon2:Hide();
		icon:Show();
		if id == 2 then
			self.widget.selfdetail.pluginListframe:Show();			
		else
			self.widget.selfdetail.listframe:Show();
		end
	end
	self:UpdataShowList();
end

function ResourceShopSearchView:UpdataShowList()
	local frameList = {
		self.widget.selfdetail.label,
		self.widget.selfdetail.listframe,
		self.widget.selfdetail.pluginLabel,
		self.widget.selfdetail.pluginListframe,
		};
		
	local tempList = {};
	local size = 0;
	for index = 1,#frameList do
		if frameList[index]:IsShown() then
			table.insert(tempList,frameList[index]);
			size = size + frameList[index]:GetHeight()
		end
	end
	for index = 1,#tempList do
		if index == 1 and tempList[index] then
			tempList[index]:SetPoint("top","ResourceShopSearchAuthorDetailListPlane1","top",0,0);
		elseif tempList[index] then
			tempList[index]:SetPoint("top",tempList[index-1]:GetName(),"bottom",0,5);
		end		
	end
	self:GetChild("AuthorDetailListPlane1"):SetSize(1072,size + 10);
	if size >= 460 then
		size = 460;
	end
	self:GetChild("AuthorDetailList"):SetSize(1072,size + 10);

end

--商品初始化都为展示状态，不隐藏
function ResourceShopSearchView:InitLabelState()
	local labels = {
		"AuthorDetailListGoodsLabel",
		"AuthorDetailListPluginsLabel",
	};
	for index= 1, #labels do
		self:GetChild(labels[index].."BtnIcon"):Show()
		self:GetChild(labels[index].."BtnIcon2"):Hide()
	end
end

--设置Slider大小
function ResourceShopSearchView:SetSliderPlaneSize(num,plane,frame)
	local height = math.ceil(num/6) * 265;
	if height > self.widget.selfdetail.listframeHight then
		height = self.widget.selfdetail.listframeHight;
	end
	frame:SetSize(1072,height);
	self:GetChild(plane,frame):SetSize(1072,math.ceil(num/6) * 265);
end


--区分商品类型
function ResourceShopSearchView:DistinguishedFromType(goodsList)
	local	pluginList = {};
	local	modelList = {};
	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache");
	for index = 1, #goodsList do
		local itemInfo = skuInfoCache[goodsList[index]];
		if itemInfo.type == SkuType.model then
			table.insert(modelList, goodsList[index]);
		elseif itemInfo.type == SkuType.plugin then
			table.insert(pluginList, goodsList[index]);
		end
	end
	return {modelList, pluginList};
end