--声明
local ResourceShopSearchCtrl = Class("ResourceShopSearchCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopSearchCtrl:Create(param)
	return ClassList["ResourceShopSearchCtrl"].new(param)
end

--初始化
function ResourceShopSearchCtrl:Init(param)
	--搜索类型
	self.define.SearchType = {};
	self.define.SearchType.author = 1;		--搜作者
	self.define.SearchType.goodsId = 2;		--搜商品id

	self.define.maxHistoryNum = 20;		--历史记录最大数目
	self.define.maxAuthorItemNum = 50;	--搜索作者最大条目数量
	self.define.maxGoodsItemNum = 20;	--搜索商品id最大条目数量
	self.define.maxSelfGoodsNum = 50;	--作者详情页, 最大商品数量

	--临时数据
	self.data = {};
	self.data.curAuthorDetailFrameUin = 0;	--当前作者详情页的uin

	--搜索类型
	self.define.saveSearchType = 0;  --保存搜索类型，用于刷新
end

--启动
function ResourceShopSearchCtrl:Start()
	
end

--刷新
function ResourceShopSearchCtrl:Refresh()
	self:OpenHistoryFrame();
end

--打开历史记录界面
function ResourceShopSearchCtrl:OpenHistoryFrame()
	local historyList = GetInst("CommSearchToolbarCtrl"):GetSearchHistory();
	self.view:OpenHistoryFrame(historyList);
end

--删除历史记录按钮点击
function ResourceShopSearchCtrl:DeleteHistoryBtnClick()
	local strType = MessageBoxEx(1, "", GetS(21822));

	if strType and strType == 'ok' then
		GetInst("CommSearchToolbarCtrl"):CleanSearchHistory();
		local historyList = GetInst("CommSearchToolbarCtrl"):GetSearchHistory();
		self.view:UpdateHistoryList(historyList)
	end
end

--作者条目进入按钮点击:进入作者详情页
function ResourceShopSearchCtrl:AuthorItemEnterBtnClick()
	local index = this:GetParentFrame():GetClientID();
	local profile = self.model:GetProfileByIndex(index);
	local uin = profile and profile.uin or 0;

	self.data.curAuthorDetailFrameUin = uin;
	self:OpenAuthorFrame(profile);
	self:UpdateFollowBtnState(uin);
	self:UpdateSelfDetailGoodsList(uin);
end

--打开作者详情页面
function ResourceShopSearchCtrl:OpenAuthorFrame(profile)
	self.view:OpenAuthorFrame(profile);
end

--刷新作者详情页商品列表
function ResourceShopSearchCtrl:UpdateSelfDetailGoodsList(uin)
	--拉取作者商品列表
	local valid_goodsIDList = {};	--{"123_222", "123_223", },

	if uin and uin > 0 then
		valid_goodsIDList = GetInst("ResourceService"):ReqGoodsDetailListByUin(uin);
	end
	self.model:SetCurAuthorGoodsIDList(valid_goodsIDList);
	--区分商品种类
	local goodsIDList = self.view:DistinguishedFromType(valid_goodsIDList)
	self.model:SetCurAuthorGoodsListByType(goodsIDList[1],goodsIDList[2]);
	self.view:UpdateSelfDetailGoodsList(valid_goodsIDList);	
end

--作者详情页返回按钮点击
function ResourceShopSearchCtrl:AuchorFrameBackClick()
	self.view:CloseAuthorFrame();
end

--点击关注按钮
function ResourceShopSearchCtrl:FollowBtnClick()
	--控制点击频率
	if GetInst("CommUIInterfaceCtrl"):CanButtonBeClicked(1) then
		local profile = self.model:GetCurOpendDetailProfile();
		local uin = profile and profile.uin or 0;

		local bCanFollow = CanFollowPlayer(uin);
		local bHaveFollowed = false;

		if bCanFollow then
			--关注
			ReqFollowPlayer(uin, true);
			bHaveFollowed = true;
		else
			--取消关注
			ReqFollowPlayer(uin, false);
			bHaveFollowed = false;
		end

		--因为关注和取消关注'ReqFollowPlayer'是个异步请求, 这里其实还没有返回, 故用'bHaveFollowed'来标记
		self:UpdateFollowBtnState(uin, bHaveFollowed);
	end
end

--刷新关注按钮状态
function ResourceShopSearchCtrl:UpdateFollowBtnState(uin, bHaveFollowed)
	-- local bCanFollow = CanFollowPlayer(uin);	--'CanFollowPlayer'这个函数里面有一个判断是:是好友则无法关注
	local bCanFollow = true;
	local friendData = GetFriendDataByUin(uin);

	if friendData then bCanFollow = false; else bCanFollow = true; end
	if uin == AccountManager:getUin() then bCanFollow = false; end

	if nil == bHaveFollowed then
		local playerData = GetFlowingPlayerData(uin);
		if playerData then bHaveFollowed = true; else bHaveFollowed = false; end
	end

	self.view:UpdateFollowBtnState(bCanFollow, bHaveFollowed);
end

--搜索结果页面返回按钮点击
function ResourceShopSearchCtrl:ResultFrameBackClick()
	local historyList = GetInst("CommSearchToolbarCtrl"):GetSearchHistory();

	GetInst("CommSearchToolbarCtrl"):ClearContent();
	self.view:ClearEditBox();
	self.view:CloseResultFrame();
	self.view:OpenHistoryFrame(historyList);
end

--点击作者条目头像, 跳转个人中心
function ResourceShopSearchCtrl:AuthorItemHeadOnClick()
	local index = this:GetParentFrame():GetClientID();
	local profile = self.model:GetProfileByIndex(index);
	local uin = profile and profile.uin or 0;

	self:Jump2PlayerCenter(uin);
end

--点击作者详情页头像
function ResourceShopSearchCtrl:AuthorDetailFrameHeadOnClick()
	self:Jump2PlayerCenter(self.data.curAuthorDetailFrameUin);
end

--搜索页面跳转个人中心
function ResourceShopSearchCtrl:Jump2PlayerCenter(uin)
	if uin > 0 then
		PEC_FromJumpFrameName = "ResourceShopSearch";
		GetInst("UIManager"):Hide("ResourceShopSearch");
		GetInst("UIManager"):Hide("ResourceShop");
		SearchPlayerByUin(uin);
	end
end

--获取格子参数, 参数格式同'RefreshItem'
function ResourceShopSearchCtrl:GetItemParam(itemIndex)
	print("ResourceShopFirstPageCtrl:GetItemParam: itemIndex = ", itemIndex);
	local param = {};
	local id = 0;

	itemIndex = itemIndex - 1;

	if getglobal("ResourceShopSearchAuthorDetail"):IsShown() then
		--1.作者详情页.因为输入参数只有一个'itemIndex', 所以判断不了是点击的那个子页面的item
		id = self.model:GetGoodsIDByIndex(2, itemIndex);
	else
		--2.搜索道具id
		id = self.model:GetGoodsIDByIndex(1, itemIndex);
	end

	param.id = id;

	return param;
end

function ResourceShopSearchCtrl:GetListItemBySkuId(skuid)
	local nPageType = 1;

	if getglobal("ResourceShopSearchAuthorDetail"):IsShown() 
	or self.define.saveSearchType == self.define.SearchType.author then
		nPageType = 2;
	else
		nPageType = 1;
	end

	local skuInfoCache = GetInst("ResourceService"):GetData("shop","skuInfoCache");
	local itemInfo = skuInfoCache[skuid] or {};
	local index = self.model:GetIndexByGoodsID(nPageType, skuid, itemInfo.type);
	if index > 0 then
		return self.view:GetItemByIndex(nPageType, index, itemInfo.type);
	end

	return nil;
end

--回调接口:展示搜索结果
function ResourceShopSearchCtrl:OnSearchResultDisplay(nType, strContent, resultList)
	--[[
	--输入参数
	--nType: 1: 搜作者 2: 搜商品id
	--strContent: 搜索框文本
	--resultList: 结果列表
	]]
	self.define.saveSearchType = nType;
	self.model:SetSearchResult(nType, resultList);
	self.view:OpenResultFrame(nType, strContent, resultList);
end

--回调函数:刷新按钮点击
function ResourceShopSearchCtrl:RefreshBtnOnClick()
	print("callback:ResourceShopSearchCtrl:ReflashBtnOnClick:");
	GetInst("CommSearchToolbarCtrl"):RefreshResult();
end

--删除商品回调
function ResourceShopSearchCtrl:DeleteItem(skuid)
	self.model:DeleteGoodsById(skuid);

	if getglobal("ResourceShopSearchAuthorDetail"):IsShown() then
		self.view:UpdateSelfDetailGoodsList(self.model:GetCurAuthorGoodsIDList());
	else
		self.view:UpdateGoodsList("", self.model:GetCurSearchGoodsIDResult());
	end

	-- self.view:UpdateSelfDetailGoodsList(self.model:GetCurAuthorGoodsIDList());
	-- self.view:UpdateGoodsList("", self.model:GetCurSearchGoodsIDResult());
end

--点击展开/收回商品列表
function ResourceShopSearchCtrl:Label_OnClicked()
	local id = this:GetClientID();
	local icon = getglobal(this:GetName().."Icon");
	local icon2 = getglobal(this:GetName().."Icon2");
	self.view:IsShowList(id,icon,icon2);
end

--------------------------------------------搜索框--------------------------------------------
-- CommSearchToolbarCtrl = {};

--声明
local CommSearchToolbarCtrl = Class("CommSearchToolbarCtrl")

--实例
local instance = nil

--获取实例
function CommSearchToolbarCtrl:GetInst()
	if instance == nil then 
		instance = ClassList["CommSearchToolbarCtrl"].instance()
	end 
	return instance
end

---------------------xml中绑定函数---------------------

--初始化
function CommSearchToolbarCtrl:Init()
	self.define = {};
	self.define.SearchType = {};
	self.define.SearchPageTabIndex = 3;		--搜索页面对应的tab标签索引
	self.define.SearchType.author = 1;		--搜作者
	self.define.SearchType.goodsId = 2;		--搜商品id

	--历史记录缓存'key'
	self.maxHistoryNum = 20;
	self.history_key = "ResourceShopSearchHistory";

	--数据
	self.data = {};
	self.data.m_isOpen = false;
	self.data.m_curItemIdx = 1;
	self.data.m_curContent = "";
	self.data.curRootFrameName = "";	--当前搜索框所在的窗口
	self.data.lastClickTimestamp = 0;	--控制搜索和刷新按钮点击的频率, 上次点击的时间戳
end

--点击下拉框页面
function CommSearchToolbarCtrl:FrameClick()
	self.listFrame:Hide();
	self.data.m_isOpen = false;
end

--下拉列表按钮点击
function CommSearchToolbarCtrl:TypeSelectOnClick()
	local DropBtnUI = "ResourceShopSearchBarTypeSelect";
	GetInst("CommDropDownListCtrl"):Open(DropBtnUI, self.data.m_curItemIdx);
end

--下拉列表条目点击-->回调
function CommSearchToolbarCtrl:DropListItemOnClick(index)
	local id = index;

	self.data.m_curItemIdx = id;
end

--搜索按钮点击
function CommSearchToolbarCtrl:SearchBtnOnClick(content, nSearchType)
	local editbox = getglobal("ResourceShopSearchBarEdit");
	local content = content or editbox:GetText();
	
	if nSearchType then 
		self.data.m_curItemIdx = nSearchType;
		local textList = {GetS(16234),GetS(16235)};
		getglobal("ResourceShopSearchBarTypeSelectName"):SetText(textList[self.data.m_curItemIdx])
	end

	local nType = self.data.m_curItemIdx;

	self.data.m_curContent = content;

	if nil == content or "" == content then
		ShowGameTips(GetS(21739), 3);
		return;
	end

	--敏感词判断
	if CheckFilterString(content) then
		return;
	end

	if false == self:CanSearchOrRefreshBtnClick() then
		print("慢点儿点击!");
		return;
	end

	--点击tab按钮切换到搜索页面
	GetInst("UIManager"):GetCtrl("ResourceShop"):TabBtnClicked(self.define.SearchPageTabIndex);

	if content and "" ~= content then
		--记录搜索历史
		self:AddRecoed2History(nType, content);

		--执行搜索, 完成后跳转到搜索页面, 然后展示结果
		self:HandleSearch(nType, content);
	end
end

--刷新按钮点击
function CommSearchToolbarCtrl:RefreshBtnOnClick()
	if false == self:CanSearchOrRefreshBtnClick() then
		print("慢点儿点击!");
		return;
	end

	GetInst("UIManager"):GetCtrl("ResourceShop"):RefreshBtnOnClick();
end

--历史记录条目点击
function CommSearchToolbarCtrl:HistoryItemClick()
	local id = this:GetClientID();
	local historyList = self:GetSearchHistory();
	local record = historyList[id];

	-- self.data.m_curContent = record.strContent;
	-- self.data.m_curItemIdx = record.nType;
	self:HandleSearch(record.nType, record.strContent);
end

--执行搜索
function CommSearchToolbarCtrl:HandleSearch(nType, content)
	local resultList = {};

	if nType == self.define.SearchType.author then
		resultList = self:HandleSearchAuthor(content);
	elseif nType == self.define.SearchType.goodsId then
		resultList = self:HandleSearchGoodsId(content);
	end

	GetInst("UIManager"):GetCtrl("ResourceShopSearch"):OnSearchResultDisplay(nType, content, resultList);
end

--刷新
function CommSearchToolbarCtrl:RefreshResult()
	if self.data.m_curContent and "" ~= self.data.m_curContent then
		self:HandleSearch(self.data.m_curItemIdx, self.data.m_curContent);
	end
end

--清理搜索内容
function CommSearchToolbarCtrl:ClearContent()
	self.data.m_curContent = "";
end

--搜作者
function CommSearchToolbarCtrl:HandleSearchAuthor(content)
	local ret = GetInst("ResourceService"):ReqSearchAuthorList(content);
	local resultList = {};

	if ret and ret.ret == 0 then
		--拿到了作者的uin列表, 继续用uin列表请求profile
		local data = ret.msg.data;

		if #data > 0 then
			local uin_list = {};

			for i = 1, #data do
				if data[i].id then
					table.insert(uin_list, data[i].id);
				end
			end

			--拼接成字符串:"1234, 4567, 8912"
			--???'getProfileBatch2'这个接口的uin列表是用'-'连接的, 应该统一成用',’连接最好
			local str_uin_list = table.concat(uin_list, "-");
			local ret = GetInst("ResourceService"):ReqAuthorProfileBatch(str_uin_list);

			if ret and #ret > 0 then
				resultList = ret;

				local isunregister = false
				for i=#resultList,1,-1 do
					if resultList[i].profile and resultList[i].profile.unregister_time and resultList[i].profile.unregister_time > 0 then
						isunregister = true
						table.remove(resultList, i)
					end
				end

				if #resultList > 0 then
					--成功拿到profile列表, 再请求商品数量列表
					local str_uin_list2 = table.concat(uin_list, ",");
					local ret = GetInst("ResourceService"):ReqAuthorBriefBatch(str_uin_list2);

					if ret and ret.ret == 0 then
						local goods_num_list = ret.data;

						for i = 1, #resultList do
							--在profile中增加字段'goods_num'
							local uin = resultList[i].uin;

							resultList[i].profile.goods_num = goods_num_list[uin] and goods_num_list[uin].num or 0;
						end
					end
				end

				if isunregister then
					ShowGameTips(GetS(9218), 3)
				end
			end
		end
	end

	return resultList;
end

--搜商品id
function CommSearchToolbarCtrl:HandleSearchGoodsId(content)
	print("HandleSearchGoodsId:");
	--[[返回值
	resultList = {
		"1111_2222",
		"1111_3333",
	},
	]]
	local resultList = {};
	local resultList = GetInst("ResourceService"):ReqSearchGoodsByIdList({content});

	print("HandleSearchGoodsId:end:");
	return resultList;
end

--搜商品名
function CommSearchToolbarCtrl:HandleSearchGoodsName(content)
	local resultList = GetInst("ResourceService"):ReqSearchGoodsByName(content);

	return resultList;
end

--添加搜索历史
function CommSearchToolbarCtrl:AddRecoed2History(nType, strContent)
	--[[
		记录示例
		record = {
			nType = 1,				--类型: 1:搜作者 2:搜商品ID
			strContent = "呵呵",		--搜索文本
		},

		{
			record_最新的,	--最新的插到最前面
			...
			record_最老的,
		}
	]]
	if nType and strContent then
		local key = self.history_key;
		local cache = getkv(key) or {};

		--相同的记录不用重复记录
		if cache and #cache > 0 then
			for i = 1, #cache do
				if nType == cache[i].nType and strContent == cache[i].strContent then
					print("已经有这条记录:");
					return;
				end
			end
		end

		local record = {};
		record.nType = nType;
		record.strContent = strContent;
		table.insert(cache, 1, record);		--插入到最前面

		if #cache > self.maxHistoryNum then
			local pos = #cache or 0;
			table.remove(cache, pos);
		end

		setkv(key, cache);
	end
end

--清空历史记录
function CommSearchToolbarCtrl:CleanSearchHistory()
	local key = self.history_key;
	cache = {};
	setkv(key, cache);
end

--获取搜索历史
function CommSearchToolbarCtrl:GetSearchHistory()
	local key = self.history_key;
	local cache = getkv(key) or {};

	--测试
	-- cache = {
	-- 	{nType = 1, strContent = "1呵呵呵"},
	-- 	{nType = 1, strContent = "2哈哈哈哈哈哈"},
	-- 	{nType = 1, strContent = "3你好"},
	-- 	{nType = 1, strContent = "4hello"},
	-- };

	return cache;
end

--判断是否可以点击搜索按钮或刷新按钮
function CommSearchToolbarCtrl:CanSearchOrRefreshBtnClick()
	local curTime = os.time();

	if curTime - self.data.lastClickTimestamp > 1 then
		self.data.lastClickTimestamp = curTime;
		return true;
	end

	return false;
end

