--声明
local ResourceShopFirstPageView = Class("ResourceShopFirstPageView",ClassList["UIBaseView"])

--创建
function ResourceShopFirstPageView:Create(param)
	return ClassList["ResourceShopFirstPageView"].new(param)
end

--初始化
function ResourceShopFirstPageView:Init()
	self.adFrameTex 		= getglobal("ResourceShopFirstPageListTopLoopTex")
	self.adTitle			= getglobal("ResourceShopFirstPageListTopLoopTitle");
	self.mainListFrame 		= getglobal("ResourceShopFirstPageList")
	self.mainListFramePlane = getglobal("ResourceShopFirstPageListPlane")

	--精选列表
	self.choice = {};
	self.choice.boxui = "ResourceShopFirstPageListBottomChoiceBox";
	self.choice.box = getglobal(self.choice.boxui);
	self.choice.itemlist = {};
	self:CreateChoiceItem();
end

--创建精选列表条目
function ResourceShopFirstPageView:CreateChoiceItem()
	local count = self.define.choiceItemCount;

	for i = 1, count do
		local frameUI = self.choice.boxui;
		local template = "ResourceShopItemBtn";
		local itemName = frameUI .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, frameUI);

		if item then
			local node = {};
			item:SetClientID(i);
			item:Hide();
			node.item = item;
			table.insert(self.choice.itemlist, node);
		end

		
	end
end

--设置轮播图
function ResourceShopFirstPageView:SetPic(picPath, picUrl, title)
	if not gFunc_isStdioDirExist("data/http/resource/") then
		gFunc_makeStdioDir("data/http/resource/");
	end

	if picPath and picUrl then
		local tex = self.adFrameTex
		local ui = tex:GetName();

		self.adTitle:SetText(title)
		DownloadThumbnail({picUrl}, picPath, ui);
	end
end

--设置广告位图片
function ResourceShopFirstPageView:SetADPic(index, picPath, picUrl, title)
	if not gFunc_isStdioDirExist("data/http/resource/") then
		gFunc_makeStdioDir("data/http/resource/");
	end
	
	if index and picPath and picUrl then
		local ui = "ResourceShopFirstPageListTopStaticBox" .. index .. "Tex";
		local titleObj = getglobal("ResourceShopFirstPageListTopStaticBox" .. index .. "Title");

		titleObj:SetText(title);
		DownloadThumbnail({picUrl}, picPath, ui);
	end
end

--刷新精选列表
function ResourceShopFirstPageView:UpdateChoiceList(choiceList)
	for i = 1, #self.choice.itemlist do
		local node = self.choice.itemlist[i];

		if i <= #choiceList then
			node.item:Show();

			--param.id = uin .. "_" .. id;
			local param = {};
			-- param.id = choiceList[i].uin .. "_" .. choiceList[i].id;
			param.id = choiceList[i]
			GetInst("UIManager"):GetCtrl("ResourceShop"):RefreshItem(node.item, param);
		else
			node.item:Hide();
		end
	end

	self:UpdateLayut();
end

--刷新布局
function ResourceShopFirstPageView:UpdateLayut()
	self.choice.box:UpdateLayout();
end

--返回顶部
function ResourceShopFirstPageView:GotoTop()
	self.mainListFrame:resetOffsetPos();
end

--根据index获取对应的item
function ResourceShopFirstPageView:GetItemByIndex(index)
	return self.choice.itemlist[index].item;
end