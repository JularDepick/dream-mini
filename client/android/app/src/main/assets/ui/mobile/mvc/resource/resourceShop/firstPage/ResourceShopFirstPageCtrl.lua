--声明
local ResourceShopFirstPageCtrl = Class("ResourceShopFirstPageCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopFirstPageCtrl:Create(param)
	return ClassList["ResourceShopFirstPageCtrl"].new(param)
end

--初始化
function ResourceShopFirstPageCtrl:Init(param)
	--轮播图替换间隔
	self.define.rollingPicInterval = 5
	self.define.rollingPicTime = 2592000
	self.define.rollingPicSeq = 0
	self.define.rollingPicCount = 5			--轮播图个数(5个)
	self.define.changelessPicCount = 4		--固定广告位(4个)

	--轮播图名字
	self.define.loopPicPath = "data/http/resource/shopFirstPageLoop%s.png_"
	self.define.changelessPicPath = "data/http/resource/shopFirstPageChangeless%s.png_"

	--轮播图片跳转类型
	self.define.jumpType = {};
	self.define.jumpType.theme = 1;	--跳转专题
	self.define.jumpType.ui = 2;	--跳转ui/url
	self.define.jumpType.goods = 3;	--跳转商品

	self.define.choiceItemCount = 12;	--精选列表item个数

	self.data = {};
	self.data.isTimerInited = false;
	self.data.isTopicPicInited = false;
end

--启动
function ResourceShopFirstPageCtrl:Start()
	--拉取我的页签数据
	GetInst("ResourceService"):InitResShopMineData()
	--下载专题配置文件
	-- self:ReqTopicList();

	--拉取精选列表
	-- self:ReqChoiceIDList();

	-- --启动轮播图
	-- self:SelectPic(1);
	-- self:StartPicRolling()

	-- --设置固定广告位图片
	-- for i = 1, 4 do
	-- 	local picUrl, title = self:GetPicUrlAndTitle(2, i);
	-- 	local filename = self:GetPicFileName(2, i);

	-- 	self.view:SetADPic(i, filename, picUrl, title);
	-- end
end

--刷新
function ResourceShopFirstPageCtrl:Refresh()
	self:Show();
end

--显示回调
function ResourceShopFirstPageCtrl:Show()
	--拉取精选列表
	self:ReqChoiceIDList();

	self.view:UpdateLayut();
	self:UpdateCurChoiceList();

	if false == self.data.isTopicPicInited then
		self:ReqTopicList();
	end
end

--请求专题列表
function ResourceShopFirstPageCtrl:ReqTopicList()
	local callback = function()
		self:RespDownloadTopic();
	end

	GetInst("ResourceService"):ReqTopicList(callback);
end

--点击关闭按钮
function ResourceShopFirstPageCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--刷新按钮
function ResourceShopFirstPageCtrl:RefreshBtnOnClick()
	self.view:GotoTop();

	--TODO:测试
	--拉取精选列表
	self:ReqChoiceIDList();
end

--开始轮播
function ResourceShopFirstPageCtrl:StartPicRolling()
	local function changePic()
		if getglobal("ResourceShopFirstPage"):IsShown() then
			self:TurnRightPic()
		end
	end

	threadpool:delay(self.define.rollingPicInterval,function()
		self.define.rollingPicSeq = threadpool:timer(self.define.rollingPicTime,self.define.rollingPicInterval,changePic,nil)
	end)
end

--重置计时
function ResourceShopFirstPageCtrl:ResetTime()
	if self.define.rollingPicSeq > 0 then
		if threadpool.reset then
			threadpool:reset(self.define.rollingPicSeq);
		end
	end
end

--点击向左切换轮播图按钮
function ResourceShopFirstPageCtrl:PicLeftBtnClicked()
	local count = self.model:GetLoopPicCount();
	local curPicIndex = self.model:GetCurPicIndex()
	local selectPicIndex = curPicIndex - 1

	if selectPicIndex < 1 then
		selectPicIndex = count;
	end

	self:SelectPic(selectPicIndex)
	self:ResetTime()
end

--点击向右切换轮播图按钮
function ResourceShopFirstPageCtrl:PicRightBtnClicked()
	self:TurnRightPic();
	self:ResetTime()
end

--向右切换轮播图
function ResourceShopFirstPageCtrl:TurnRightPic()
	local curPicIndex = self.model:GetCurPicIndex()
	local selectPicIndex = curPicIndex + 1
	local count = self.model:GetLoopPicCount();

	if selectPicIndex > count then
		selectPicIndex = 1
	end

	self:SelectPic(selectPicIndex)
end

--选中轮播图
function ResourceShopFirstPageCtrl:SelectPic(picIndex)
	local picUrl, title = self:GetPicUrlAndTitle(1, picIndex);
	local filename = self:GetPicFileName(1, picIndex);

	self.model:SetCurPicIndex(picIndex)
	self.view:SetPic(filename, picUrl, title);
end

--点击轮播图
function ResourceShopFirstPageCtrl:PicClicked()
	local curPicIndex = self.model:GetCurPicIndex()
	local param = self.model:GetPicParam(1, curPicIndex);

	self:JumpPage(param);
end

--点击小广告位
function ResourceShopFirstPageCtrl:ADFrameClick()
	local index = this:GetClientID();
	local param = self.model:GetPicParam(2, index);

	self:JumpPage(param);
end

--处理跳转
function ResourceShopFirstPageCtrl:JumpPage(param)
	print("ResourceShopFirstPageCtrl:JumpPage:")
	print(param);
	local param = param;

	if param then
		if param.tp == self.define.jumpType.theme then 
			print("跳转专题")
			--配置示例: {tp=1, id=2003091, name="标题" pic="http://miniclient.mini1.cn/huale01.png"}
			if param.id then
				--id --> theme id
				GetInst("UIManager"):GetCtrl("ResourceShop"):TabBtnClicked(4);
				GetInst("UIManager"):GetCtrl("ResourceShopTopic"):ShowTopicByThemeID(param.id);
			end
		elseif param.tp == self.define.jumpType.ui or param.action then
			print("跳转UI或url")
			--配置示例: {tp=2, action=2, action_url="www.baidu.com", name="标题" pic = "http://miniclient.mini1.cn/huale01.png"}
			if param.action then
				global_jump_ui(param.action, param.action_url);

				if nil == param.action_url then
					GetInst("UIManager"):GetCtrl("ResourceShop"):CloseBtnClicked();
				end
			end
		elseif param.tp == self.define.jumpType.goods then
			print("跳转商品")
			if param.id then
				--id --> goods id

			end
		end 
	end
end

--回调:下载专题配置文件
function ResourceShopFirstPageCtrl:RespDownloadTopic()
	print("RespDownloadTopic:");
	local topicconfig = self.model:GetTopicConfig();

	if topicconfig and topicconfig.first_page then
		self.data.isTopicPicInited = true;
		print(topicconfig.topic);
		print(topicconfig.first_page);

		--启动轮播图
		self:SelectPic(1);

		if false == self.data.isTimerInited then
			self.data.isTimerInited = true;
			self:StartPicRolling()
		end

		--固定广告位图片
		self:InitChangelessPic();
	end
end

--设置固定广告位图片
function ResourceShopFirstPageCtrl:InitChangelessPic()
	for i = 1, 4 do
		local picUrl, title = self:GetPicUrlAndTitle(2, i);
		local filename = self:GetPicFileName(2, i);

		self.view:SetADPic(i, filename, picUrl, title);
	end
end

--请求精选列表
function ResourceShopFirstPageCtrl:ReqChoiceIDList()
	-- local choiceList = self.model:GetChoiceList();

	-- if choiceList and #choiceList > 0 then
	-- 	return;
	-- end

	-- local callback_choice = function(choiceList)
	-- 	self:RespChoiceList(choiceList);
	-- end

	local officialGoodsList = self.model:GetOfficialGoodsList()
	local playerGoodsList = self.model:GetPlayerGoodsList()

	if (officialGoodsList and #officialGoodsList > 0) and (playerGoodsList and #playerGoodsList > 0) then
		return
	end
	 
	local callback_choice = function(officialGoodsList,playerGoodsList)
		self.model.data.officialGoodsList = officialGoodsList
		self.model.data.playerGoodsList = playerGoodsList
		self:RespChoiceList(officialGoodsList,playerGoodsList)
	end
	GetInst("ResourceService"):ReqFirstPageChoiceList(callback_choice);	
end

--回调:拉取精选列表(这里是id列表)
function ResourceShopFirstPageCtrl:RespChoiceList(officialGoodsList,playerGoodsList)
	--[[
	choiceList = {
		"1111_2222",
		"1111_3333",
	}
	]]
	print("RespChoiceList:");
	local choiceList ={}
	for i = 1, #officialGoodsList do
		table.insert(choiceList,officialGoodsList[i])
	end
	for i = 1, #playerGoodsList do
		table.insert(choiceList,playerGoodsList[i])
	end
	--再根据id列表拉取商品详情列表
	local callback = function(ids, userdata)
		--userdata = {clearemptyids = true, emptyids = {111_222 = 1, 111_333 = 1}};
		print("RespChoiceList:callback:");
		print(ids);
		print(userdata);

		if userdata and userdata.validids then
			self.model:SetChoiceList(userdata.validids);
		else
			self.model:SetChoiceList(choiceList);
		end
		
		self:UpdateChoiceList();
	end

	GetInst("ResourceService"):ReqResShopSkuInfo(choiceList, callback, {clearemptyids=true});
end

--刷新精选列表(取下一批数据)
function ResourceShopFirstPageCtrl:UpdateChoiceList()
	local choiceList = self.model:GetNextBatchChoiceList();

	self.view:UpdateChoiceList(choiceList);
end

--刷新精选列表(用当前的数据, 此接口给外部调用, 用于刷新下载状态等)
function ResourceShopFirstPageCtrl:UpdateCurChoiceList()
	local choiceList = self.model:GetCurChoiceList();

	self.view:UpdateChoiceList(choiceList);
end

--获取格子参数, 参数格式同'RefreshItem'
function ResourceShopFirstPageCtrl:GetItemParam(itemIndex)
	print("ResourceShopFirstPageCtrl:GetItemParam: itemIndex = ", itemIndex);
	local param = {};

	itemIndex = itemIndex - 1;
	param.id = self.model:GetGoodsIDByIndex(itemIndex);

	return param;
end

function ResourceShopFirstPageCtrl:GetListItemBySkuId(skuid)
	local itemIndex = self.model:GetIndexByGoodsID(skuid);

	if itemIndex > 0 then
		return self.view:GetItemByIndex(itemIndex);
	end

	return nil
end

function ResourceShopFirstPageCtrl:DeleteItem(skuid)
	self.model:DeleteGoodsById(skuid);
	self:UpdateCurChoiceList();
end

--获取轮播图片url和title
function ResourceShopFirstPageCtrl:GetPicUrlAndTitle(nType, index)
	--nType == 1: 轮播图片 2: 固定位图片
	--index:图片索引
	local topicconfig = self.model:GetTopicConfig();
	local url = nil;
	local title = "";

	if nType == 1 then
		if topicconfig and topicconfig.first_page and topicconfig.first_page.loop and topicconfig.first_page.loop[index] then
			url = topicconfig.first_page.loop[index].pic;
			title = topicconfig.first_page.loop[index].name;
		end
	else
		if topicconfig and topicconfig.first_page and topicconfig.first_page.static and topicconfig.first_page.static[index] then
			url = topicconfig.first_page.static[index].pic;
			title = topicconfig.first_page.static[index].name;
		end
	end

	return url, title;
end

--获取轮播图片文件名
function ResourceShopFirstPageCtrl:GetPicFileName(nType, index)
	--nType == 1: 轮播图片 2: 固定位图片
	--index:图片索引
	local filename = nil;
	local picUrl, title = self:GetPicUrlAndTitle(nType, index);

	if picUrl then
		if nType == 1 then
			filename = string.format(self.define.loopPicPath, index .. "_" .. trimUrlFile(picUrl))
		else
			filename = string.format(self.define.changelessPicPath, index .. "_" .. trimUrlFile(picUrl))
		end
	end

	return filename;
end

--换一批按钮
function ResourceShopFirstPageCtrl:AnotherBatchBtnClick()
	local btnname = this:GetName();

	self:UpdateChoiceList();
end