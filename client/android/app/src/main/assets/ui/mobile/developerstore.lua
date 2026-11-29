DeveloperFromOwid = 0

g_IsFirstOpenDeveloperStore = true;   --是否在地图内第一次打开开发者商城
g_IsFirstOpenDeveloperstash = true;   --是否在地图内第一次打开开发者仓库
g_DeveloperConfig = _G.g_enum_comm
--print("-------------g_DeveloperConfig------------",g_DeveloperConfig)
local DeveloperMiniPointDataGuard = 0 --容灾模式 0:关 1:开
--容灾模式
--选择了迷你币+广告币的组合模式开发者，需将广告币选项位，覆盖替换为单次广告播放模式
--选择广告币+单次广告模式的开发者，需将广告币购买的按钮进行隐藏，仅保留单次播放广告模式；
local PropItemNumberMax = 50   --最大prop数量
local PropItemNumber = 5      --prop数量
local SwapBtnSwich = 0        --标识交换item开关
local UserClickPropNumber = 0  --标识用户点击的prop
local UserClickStashItemNumber = 0 --标识用户点击的仓库Item
local DeveloperStashMaxNum = 128  --仓库商品最大数量

local  DeveloperMaxOriginalBlockNum = 306 --选择物品格子最大数
local CurSelectType = 1;
local CurEditorUIName = "DeveloperStoreItemSetFrameSelectItemBtn"

local CurSelectPropValue = 0       --当前选择的开发者道具价格
local CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None         --当前选择的开发者道具标签           （1无 2热销 3新品 4推荐 5爆款 6限时 7折扣）
local CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Coin --当前选择的开发者货币类型   (Bean迷你豆 JEWEL迷你币)
local CurSelectADExchange = 0				--当前选择的广告模式，0表示关闭，1表示播放
local CurSelectPropTimeLimit = 0			--7天30天60天90天
local CurSelectPropDiscount = 999			--选中物品的折扣价格
local CurSelectPropMiniPointValue = 0       --当前选择的开发者道具迷你点价格

local IsSelectAddPropBtn = false   -- false 没选择 true 选择
local BuyPropIndex = 0             --玩家购买道具的索引

local UserLevel = 0;


local isFirstClickMoneyLable = false;    --是否第一次点击货币标签
local isFirstClickItemLable = false;	--是否第一次点击商品标签

local CurInputNumberVal = 1;             --玩家输入的提取道具数量

local isExtract = false;				--是否自动提取

local t_SelectTypesId = {

		item={[1]=4800, [2]=4801, [3]=4802, [4]=4803, [5]=4544, [6]=3128},

}

local ItemGroupID2Name = {
	[1] = GetS(427),
	[2] = GetS(23012),
	[3] = GetS(23013),
	[4] = GetS(23014),
	[5] = GetS(23015),
	[6] = GetS(23016),
	[7] = GetS(23017),
	[8] = GetS(23018),
	[9] = GetS(23019),
	[10] = GetS(23020),
}

--开发者商店分组结构
-- local StoreGroupType = {
-- 	GroupID = 1,   --分组ID
-- 	Pos = 1,	   --位置
-- 	GroupName = "",--分组名称
-- }

--开发者的所有分组信息(此处是一个Map)
local StoreGroupTypeMap = {}--[GroupID, StoreGroupType]
local GroupType_MaxNum = 16
local CurGroupTypeID = 1
local IsNeedUpload = false

local DeveloperPropAttr = {
 	Name = '', --物品名称
 	Desc = '', --物品描述
	ItemID = 12831,  -- 物品ID,
	ItemGroup = 1, --物品GroupID,默认是综合分类
  	CostType = g_DeveloperConfig.Developer.CurrencyType.Money, -- 货币类型 1 迷你币 2 迷你豆,
  	CostNum = 999,  -- 物品价格, 单个加个
  	Tag = g_DeveloperConfig.Developer.TagType.None,  -- 标签
	ADExchange = 0, --ADExchange = 0 关闭广告 1 开启广告
	LimitEnd = 9999,--道具设置的限时
	LimitStart = 0,--道具开始限时时间
	PropCurTime = 9999,
	DiscountCostNum = 999,--折扣价格
	RealPos = 1,--真实位置
}

local DeleteDeveloperPropListTemp = {} --存储需要删除商品的临时表
local DeveloperPropList = {}  --这里是用来显示分类用的      
local StoreSkuList = {} --玩家商城商品表
local DeveloperPropInfo = {
 	Name = '', --物品名称
 	Desc = '', --物品描述
	ItemID = 12831,  -- 物品ID,
	ItemGroup = 1, --物品GroupID,默认是综合分类
  	CostType = g_DeveloperConfig.Developer.CurrencyType.Money, -- 货币类型 1 迷你币 2 迷你豆,
  	CostNum = 999,  -- 物品价格, 单个加个
  	Tag = 'xxx',  -- 标签
	ADExchange = 0, --ADExchange = 0 关闭广告 1 开启广告
	LimitEnd = 9999,--道具设置的限时
	DiscountCostNum = 999,--折扣价格
} --玩家商城Info表


local DeveloperStashPropList = {}   --商城仓库prop表
local gPassPortInfo = {[1]=7, [2]=7, [3]=7, [4]=7}

local DeveloperOriginalInfo = {}     --插件Item表


local CheckedOBName = nil;

local DeveloperUserInfo = {}

local CurItemAuthUin = 0
local CurItemMapId = 0
local CurItemId = 0

local DevConfig = loadwwwcache('res.Developer')

function NoNetworkEnterDeveloperStore()
	-- for i=1,PropItemNumberMax do
	-- 	getglobal("DeveloperStoreFramePropBoxPropItem"..i):Hide();
	-- end

	-- for i=1,128 do
	-- 	getglobal("DeveloperStashItem"..i):Hide();
	-- end
	local listview = getglobal("DeveloperStoreSkuFrameList")
	listview:Hide()

	getglobal("DeveloperStoreSkuFrameHead"):Show()
	getglobal("DeveloperStoreSkuFrameTxt"):Show()
	getglobal("DeveloperStoreSkuFrameStashBtn"):Disable()
end

function LoadDeveloperPropList(donotrefresh)
	local mapId = 0;
	local authorUin = 0;

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		if wdesc then
			mapId = wdesc.fromowid;
			authorUin = getFromOwid(wdesc.fromowid);
			if wdesc.fromowid == 0 then
				mapId = wdesc.worldid;
				authorUin = AccountManager:getUin()
			end
		end
	else
		mapId = DeveloperFromOwid;
		authorUin = getFromOwid(mapId)
	end

	local code = 1;
	local list = {};

	DeveloperPropList = {}
	if not donotrefresh then
		code, list = AccountManager:dev_mapstore_get_itemlist(authorUin, mapId, false)
		if code == ErrorCode.OK then
			StoreSkuList = list
		end
	end

	if code == ErrorCode.OK or donotrefresh then
		for i=1,#StoreSkuList do --重置RealPos
			StoreSkuList[i].RealPos = i
		end
		DeveloperPropList = deep_copy_table(StoreSkuList)

		local bRemoved = false
		local GroupID = gStoreGroupTypList[gSelectPropType]
		if not GroupID then
			GroupID = 1
		end

		for i=#DeveloperPropList, 1, -1 do
			bRemoved = false
			local v = DeveloperPropList[i]
			if v.ItemID == nil then
				table.remove(DeveloperPropList, i)
			else
				if v.ItemID == ITEM_PASSPORT then
					if v.PassPortInfo and #v.PassPortInfo > 0 then
						for i=1,#v.PassPortInfo do
							gPassPortInfo[i] = v.PassPortInfo[i]
						end
					end
				end

				if GroupID > 1 then--只有除综合以外的才需要过滤
					if v.ItemGroup ~= GroupID then
						table.remove(DeveloperPropList, i)
						bRemoved = true
					end
				end

				if not bRemoved and CurWorld:isGameMakerRunMode() and v.Tag == g_DeveloperConfig.Developer.TagType.Timelimit then
					v.PropCurTime = v.LimitEnd - utils.ts2day(getServerNow())
					if v.PropCurTime <= 0 then
						table.remove(DeveloperPropList, i)
					end
				end
			end
		end

		if CurWorld:isGameMakerMode() then
			AdjustDeveloperStoreAuthorPropItem()
			UpdateDeveloperAuthorStoreProp()
		end
	else
		if CurWorld:isGameMakerMode() then
			NoNetworkEnterStore()
		else
			NoNetworkEnterDeveloperStore()
		end
	end
end

-- 左边按钮点击
function DeveloperStoreFrameLeftBtnTemplate_OnClick()
	local checked = getglobal("DeveloperStoreFrameLeftFrameBtn1Checked");

	if not checked:IsShown() then
		checked:Show();
	end
	DeveloperStoreFrame_LeftBtnState(1)
end

-- 左侧按钮状态
function DeveloperStoreFrame_LeftBtnState(id)
	Log("DeveloperStoreFrame_LeftBtnState: id = " .. id);

	if not getglobal("DeveloperStoreFrame"):IsShown() then
		getglobal("DeveloperStoreFrame"):Show();
	end
	local itemPage = getglobal("DeveloperStoreFrameProp");
	local stashPage = getglobal("DeveloperStoreFrameStash");
	local checked = getglobal("DeveloperStoreFrameLeftFrameBtn1Checked");
	local labelName = getglobal("DeveloperStoreFrameLeftFrameBtn1Name")

     -- 隐藏仓库界面
	if id ~= 0 then
		DeveloperStoreFrame_HideStashPage();
		itemPage:Show();
		labelName:SetTextColor(255,137,32)
	elseif id ~= 1 then
		if  checked:IsShown() then
			checked:Hide();
			itemPage:Hide();
		end
		stashPage:Show();
		labelName:SetTextColor(158,225,231)
	end
end

-- 隐藏仓库界面
function DeveloperStoreFrame_HideStashPage()
	local check = getglobal("DeveloperStoreFrameStashBtnChecked");
	local stashPage = getglobal("DeveloperStoreFrameStash");
	if check:IsShown() then
		check:Hide();
		stashPage:Hide();
	end
end

function LoadDeveloperStashPropList()
	DeveloperStashPropList = {};

	local mapId = 0;
	local authorUin = 0;

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		mapId = wdesc.fromowid;
		authorUin = getFromOwid(wdesc.fromowid);
		if wdesc.fromowid == 0 then
			mapId = wdesc.worldid;
			authorUin = AccountManager:getUin()
		end
	else
		mapId = DeveloperFromOwid;
		authorUin = getFromOwid(mapId)
	end

	local code = 1;
	local list = {};
	--别的地图第一次打开仓库
	if g_IsFirstOpenDeveloperstash then
		code, list = AccountManager:dev_mapbag_get_itemlist(authorUin, mapId, false)
		g_IsFirstOpenDeveloperstash = false;
	else
		code, list = AccountManager:dev_mapbag_get_itemlist(authorUin, mapId, true)
	end


	if code == ErrorCode.OK then
		DeveloperStashPropList = list;
	end

	local numIndex = {};
	for i=1,#DeveloperStashPropList do
		if DeveloperStashPropList[i].ItemID == 10005 or DeveloperStashPropList[i].ItemID == 10006 or DeveloperStashPropList[i].ItemID == 10007
		 	or DeveloperStashPropList[i].ItemID == 10008 or DeveloperStashPropList[i].ItemID == ITEM_PASSPORT then
			table.insert(numIndex,i);
		end
	end

	for i=1,#numIndex do
		table.remove(DeveloperStashPropList,numIndex[i]);
	end
end

function DeveloperExtractPropFrame_OnShow()
	getglobal("DeveloperStoreSkuFrameList"):setDealMsg(false);
end

function DeveloperExtractPropFrame_OnHide()
	UserClickStashItemNumber = 0;
	getglobal("DeveloperStoreSkuFrameList"):setDealMsg(true);
end

function DeveloperStoreExtractProp_OnClick()
	local index = this:GetClientUserData(0) --tonumber(string.sub(this:GetName(),19,-1))
	-- local redTag = getglobal(this:GetName().."RedTag");
	UserClickStashItemNumber = index;
	CurInputNumberVal = 1;
	getglobal("DeveloperExtractPropFrameNumberNameEdit"):SetText(1);
	DeveloperUpdateExtractItemFrame(index);
	getglobal("DeveloperExtractPropFrame"):Show();
end

function DeveloperExtractPropFrameCloseBtn_OnClick()
	getglobal("DeveloperExtractPropFrame"):Hide();
end

function DeveloperExtractPropFrameNumberNameEdit_OnFocusLost()
	-- if ClientMgr:isMobile() then
	if getglobal("DeveloperExtractPropFrame"):IsShown() then
    	CurInputNumberVal = ReplaceFilterString(this:GetText())

	    if not tonumber(CurInputNumberVal) then
	    	ShowGameTips(GetS(21673), 3);
	    else 


	    	this:SetText(CurInputNumberVal)
	    end
    end
	-- end
end

function DeveloperExtractPropFrameNumberNameEdit_OnTabPressed()
	SetCurEditBox("DeveloperExtractPropFrameNumberNameEdit");
	CurInputNumberVal = getglobal("SingleEditorFrameBaseSetCommonNameEdit"):GetText();
end

function DeveloperExtractPropFrameNumberRightBtn_OnClick()
	if not tonumber(CurInputNumberVal) then
    	ShowGameTips(GetS(23003), 3)
    	return
    end 
	CurInputNumberVal = tonumber(CurInputNumberVal)+1;
	if tonumber(CurInputNumberVal) > tonumber(DeveloperStashPropList[ExtractItemIndex].ItemNum) then
		CurInputNumberVal = tonumber(DeveloperStashPropList[ExtractItemIndex].ItemNum);
	end
	getglobal("DeveloperExtractPropFrameNumberNameEdit"):SetText(tostring(CurInputNumberVal));
end

function DeveloperExtractPropFrameNumberLeftBtn_OnClick()
	if not tonumber(CurInputNumberVal) then
    	ShowGameTips(GetS(23003), 3)
    	return
    end 
	CurInputNumberVal = tonumber(CurInputNumberVal)-1;
	if CurInputNumberVal < 1 then
		CurInputNumberVal = 1;
	end

	getglobal("DeveloperExtractPropFrameNumberNameEdit"):SetText(tostring(CurInputNumberVal));
end

function DeveloperExtractPropFrameMaxNumBtn_OnClick()
	CurInputNumberVal = DeveloperStashPropList[ExtractItemIndex].ItemNum;
	getglobal("DeveloperExtractPropFrameNumberNameEdit"):SetText(tostring(CurInputNumberVal));
end

function DeveloperExtractPropFrameConfirmBtn_OnClick(itemID, isExtract)
	local ExtractItemIndexId = 0
	local itemNum = 0
	if itemID then
		ExtractItemIndexId = itemID
		itemNum = GetDeveloperStashPropNumByItemID(itemID)
	else
		ExtractItemIndexId = DeveloperStashPropList[UserClickStashItemNumber].ItemID
		itemNum = DeveloperStashPropList[ExtractItemIndex].ItemNum
	end

	local def = ModEditorMgr:getItemDefById(ExtractItemIndexId) or ModEditorMgr:getBlockItemDefById(ExtractItemIndexId) or DefMgr:getItemDef(ExtractItemIndexId);
	if def == nil then
		ShowGameTips(GetS(23004), 3);
		return;
	elseif not tonumber(CurInputNumberVal) then
		ShowGameTips(GetS(21673), 3);
		return;
	elseif tonumber(CurInputNumberVal) > tonumber(itemNum) then
		ShowGameTips(GetS(21669), 3);
		return;
	end


	local mapId = 0;
	local authorUin = 0;

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		mapId = wdesc.fromowid;
		authorUin = getFromOwid(wdesc.fromowid);
		if wdesc.fromowid == 0 then
			mapId = wdesc.worldid;
			authorUin = AccountManager:getUin()
		end
	else
		mapId = DeveloperFromOwid;
		authorUin = getFromOwid(mapId)
	end



	if ClientBackpack:enoughGridForItem(ExtractItemIndexId, tonumber(CurInputNumberVal))  then
		ShowNoTransparentLoadLoop();
		local code = AccountManager:dev_mapbag_consume_item(0, authorUin, mapId, ExtractItemIndexId, tonumber(CurInputNumberVal))
		if code == ErrorCode.OK then
		    if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then	--单机或者房主
				if CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame() then 
					ClientMgr:testForLogcat(' CurMainPlayer:gainItems DeveloperExtractPropFrameConfirmBtn_OnClick1');
					CurMainPlayer:gainItems(ExtractItemIndexId, tonumber(CurInputNumberVal));
				end 
            else
				if CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame()  then 
					CurMainPlayer:takeAccountItemsToHost(ExtractItemIndexId, tonumber(CurInputNumberVal));
				end 
            end
            if AccountManager:getAccountData():getAccountItemNum(ExtractItemIndexId) <= 0 then
                -- getglobal("ExtractPropFrame"):Hide();
            end
            LoadDeveloperStashPropList();
			buildStoreSkuList()
			if isExtract then
				ShowGameTips(GetS(25103, def.Name),3);
			else
				ShowGameTips(GetS(132),3);
			end
            AddExtractPropTag(ExtractItemIndexId);
		else
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
		end
			
		HideNoTransparentLoadLoop();


		
	elseif not ClientBackpack:enoughGridForItem(ExtractItemIndexId, tonumber(CurInputNumberVal)) then
		local num = ClientBackpack:enoughGridForItemMaxNum(ExtractItemIndexId, tonumber(CurInputNumberVal))
		if num and num > 0 then
			ShowNoTransparentLoadLoop();
			local code = AccountManager:dev_mapbag_consume_item(0, authorUin, mapId, ExtractItemIndexId, num)
			if code == ErrorCode.OK then
				
				if AccountManager:getMultiPlayer() == 0 or IsRoomOwner() then	--单机或者房主
					if CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame()  then 
						ClientMgr:testForLogcat(' CurMainPlayer:gainItems DeveloperExtractPropFrameConfirmBtn_OnClick2');
						CurMainPlayer:gainItems(ExtractItemIndexId, num);
					end
				else
					if CurMainPlayer  and ClientCurGame and ClientCurGame:isInGame() then
						CurMainPlayer:takeAccountItemsToHost(ExtractItemIndexId, num);
					end
				end
				
				if AccountManager:getAccountData():getAccountItemNum(ExtractItemIndexId) <= 0 then
                	-- getglobal("ExtractPropFrame"):Hide();
            	end
            	LoadDeveloperStashPropList();
				buildStoreSkuList()
	            ShowGameTips(GetS(21674,num), 3);
	            AddExtractPropTag(ExtractItemIndexId);
	        else
	        	ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
			end
			HideNoTransparentLoadLoop();
		else
			if isExtract then
				ShowGameTips(GetS(25102),3);
			else
				ShowGameTips(GetS(3678), 3);
			end
		end
		
	end
	getglobal("DeveloperExtractPropFrame"):Hide();
end

function DeveloperUpdateExtractItemFrame(index)
	if index > 0 and index <= #(DeveloperStashPropList) then
		ExtractItemIndex = index;
		local stashDef = DeveloperStashPropList[ExtractItemIndex];
		ExtractItemIndexId = stashDef.ItemID;

		local itemDef = ModEditorMgr:getItemDefById(ExtractItemIndexId) or ModEditorMgr:getBlockItemDefById(ExtractItemIndexId) or DefMgr:getItemDef(ExtractItemIndexId);
		local icon 	= getglobal("DeveloperExtractPropFrameIcon");
		local num 	= getglobal("DeveloperExtractPropFrameNum");
		local name 	= getglobal("DeveloperExtractPropFrameName");
		local chipIcon 	= getglobal("DeveloperExtractPropFrameChipIcon");
		local proTitle 	= getglobal("DeveloperExtractPropFrameProTitle");
		local proBkg 	= getglobal("DeveloperExtractPropFrameProBkg");
		local pro 	= getglobal("DeveloperExtractPropFramePro");
		local count 	= getglobal("DeveloperExtractPropFrameCount");
		local desc = getglobal("DeveloperExtractPropFrameDesc")

		if itemDef == nil then
			getglobal("DeveloperExtractPropFrameConfirmBtn"):Enable();
			getglobal("DeveloperExtractPropFrameConfirmBtnNormal"):SetGray(false);
			num:SetText(stashDef.ItemNum);
			name:SetText(GetS(23002));
			desc:SetText(GetS(21677));
			SetItemIcon(icon, 0);
		else

			getglobal("DeveloperExtractPropFrameConfirmBtn"):Enable();
			getglobal("DeveloperExtractPropFrameConfirmBtnNormal"):SetGray(false);
			SetItemIcon(icon, stashDef.ItemID);
			num:SetText(stashDef.ItemNum);
			name:SetText(itemDef.Name);

			chipIcon:Hide();
			proTitle:Hide();
			proBkg:Hide();
			pro:Hide();
			count:SetText("");
			desc:SetText(GetS(21675,itemDef.Name));
			local recycleDef = DefMgr:getRecycleDef(ExtractItemIndexId);

			local isUnLockItem = false;
			if itemDef.Chip == 1 then
				local involvedDef = DefMgr:getItemDef(itemDef.InvolvedID);
				if involvedDef ~= nil and involvedDef.UnlockFlag > 0 
				   and not isItemUnlockByItemId(involvedDef.ID) then
					isUnLockItem = true;
				end
			end


		end
	end
end

-------------------------------------------------------开发者设置商品的商城---------------------------------------------------------------
function DeveloperStoreMapPurchaseFrame_OnLoad()
	--标题栏
	getglobal("DeveloperStoreMapPurchaseFrameTitleFrameName"):SetText(GetS(3745));
	getglobal("DeveloperStoreItemSetFrameTitleFrameName"):SetText(GetS(21663));
	getglobal("DeveloperChooseOriginalFrameTitleFrameName"):SetText(GetS(21613));
end

function DeveloperStoreMapPurchaseFrame_OnShow()
	if ns_minidian_config and ns_minidian_config.MiniPointDataGuard then
		DeveloperMiniPointDataGuard = ns_minidian_config.MiniPointDataGuard
	end

	for i=1,50 do
		getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Hide();
	end
	--没网络
	if ClientMgr:getNetworkState() == 0 then
		NoNetworkEnterStore()
	else
		LoadDeveloperPropList();
		UpdateDeveloperStoreBoxPlane()
		buildPropTypeList(1, true)
	end

	ClientCurGame:setOperateUI(true);
end

function DeveloperStoreMapPurchaseFrame_OnHide()
	DeleteDeveloperPropListTemp = {}
	ClientCurGame:setOperateUI(false);
	local tipsFrame = getglobal("PropTypeTipsFrame")
	if tipsFrame:IsShown() then
		tipsFrame:Hide()
	end
end

function DeveloperStoreMapPurchaseFrameProp_OnLoad()
	for i=1, PropItemNumberMax/2 do
		for j=1, 2 do
			local prop = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..(i-1)*2+j);

			prop:SetPoint("topleft", "DeveloperStoreMapPurchaseFramePropBoxPlane", "topleft", 12+(j-1)*502, (i-1)*143);
			-- prop:SetSize();
		end
		local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Bkg");
		-- bkg:SetTextureHuiresXml("ui/mobile/texture2/ingame2.xml");
		-- bkg:SetTexUV("shop_bd_icon.png");
	end	

	NoNetworkEnterStore();
end

function cleanAllDeveloperSet()
	for i=1,#(DeveloperPropList) do
		getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Hide();
	end
end
function DeveloperStoreMapPurchaseFrameProp_OnShow()
	cleanAllDeveloperSet()
end

function UpdateDeveloperStoreBoxPlane(brefreshoffset)
	-- local row = 2;
	-- local plane = nil;

	-- row = math.ceil(#(DeveloperPropList)/2);
	-- plane = getglobal("DeveloperStoreMapPurchaseFramePropBoxPlane");
	-- if row <= 2 then
	-- 	row = 3;
	-- end

	-- if  plane ~= nil then
	-- 	local listFrame = getglobal("DeveloperStoreMapPurchaseFramePropBox")
	-- 	local height = (133+10)*math.floor((#DeveloperPropList+2)/2)
	-- 	if height < listFrame:GetHeight() then height = listFrame:GetHeight() end
	-- 	plane:SetSize(1012, height)
	-- end

	local listFrame = getglobal("DeveloperStoreMapPurchaseFramePropBox")
	local plane = getglobal("DeveloperStoreMapPurchaseFramePropBoxPlane")
	local addBtn = getglobal("DeveloperStoreMapPurchaseFramePropBoxAddItem")
	local rownum = math.floor((#DeveloperPropList+2)/2)
	if not addBtn:IsShown() then
		rownum = math.floor((#DeveloperPropList+1)/2)
	end
	local height = (133+10)*rownum
	if height < listFrame:GetHeight() then height = listFrame:GetHeight() end
	plane:SetSize(1012, height)

	if brefreshoffset then
		listFrame:setCurOffsetY(0)
	end
end

function NoNetworkEnterStore()
	for i=1,PropItemNumberMax do
		getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Hide();
	end
	getglobal("DeveloperStoreMapPurchaseFramePropBoxAddItem"):Hide();
	getglobal("DeveloperStoreMapPurchaseFrameHead"):Show();
	getglobal("DeveloperStoreMapPurchaseFrameTxt"):Show();
	getglobal("DeveloperStoreMapPurchaseFrameSaveDeveloperItem"):Disable();
	return
end

function AdjustDeveloperStoreAuthorPropItem()
	for i=1, PropItemNumberMax do
		local name = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Name");
		local icon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Icon");
		--local miniIcon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."MiniIcon");
		local rightNum = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."RightNum");
		local currencyIcon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."CurrencyIcon");
		local cost = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Cost");
		local tag = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Tag");
		local tagName = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TagName");
		local chip = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Chip");
		local redTag = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."RedTag");

	--	name:SetTextColor(255, 255, 0)
		icon:Show();
		--miniIcon:Hide();
		chip:Hide();
		redTag:Hide();
		rightNum:Show();
		currencyIcon:Show();
		cost:Show();
		tag:Show();
		tagName:Show();
	end

end



function UpdateDeveloperAuthorStoreProp()
	for i=1, PropItemNumberMax do
		local item = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i);
		if i <= #(DeveloperPropList) then
			item:Show();
			-- item:SetClientUserData(0, i);
			local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Bkg");
			local icon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Icon");
			local rightNum = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."RightNum");
			local name = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Name");
			local currencyIcon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."CurrencyIcon");
			local cost = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Cost");
			local desc = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Desc");
			local tag = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Tag");
			local tagName = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TagName");
			--local iconBkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."IconBkg");
			local discountIcon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."DiscountIcon");
			local discountCost = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."DiscountCost");
			local discountLine = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."DiscountLine");
			local swapBtnBkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapBkg");
            local miniPointIcon = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."MiniPointIcon");
			local miniPoint = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."MiniPoint");
			miniPointIcon:Hide();
			miniPoint:Hide();
			icon:Show();
			rightNum:Show();
			name:Show();
			currencyIcon:Show();
			cost:Show();
			desc:Show();
			tag:Show();
			tagName:Show();
			discountIcon:Hide();
			discountCost:Hide();
			discountLine:Hide();
		--	iconBkg:Show();
			swapBtnBkg:SetBlendAlpha(0.25);

			local id = DeveloperPropList[i].ItemID
			local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
			-- local itemDef = ModEditorMgr:getItemDefById(DeveloperPropList[i].ItemID) or ModEditorMgr:getBlockItemDefById(DeveloperPropList[i].ItemID) or DefMgr:getItemDef(DeveloperPropList[i].ItemID);
			-- local itemDef = DefMgr:getItemDef(DeveloperPropList[i].ItemID);
			if itemDef == nil then
				SetItemIcon(icon, 0);
				name:SetText(GetS(23002));
				desc:SetText(GetS(23002), 228, 218, 207);
			else
				SetItemIcon(icon, DeveloperPropList[i].ItemID);
				name:SetText(itemDef.Name);
				desc:SetText(DeveloperPropList[i].Desc, 228, 218, 207);
			end
			
			-- rightNum:SetText("×"..DeveloperPropList[i].Num);
			rightNum:SetText("×1");
			cost:SetText(DeveloperPropList[i].CostNum);
			local scale = UIFrameMgr:GetScreenScaleY();
			local offsetX = name:GetTextExtentWidth(DeveloperPropList[i].CostNum)/scale + 3;
			-- currencyIcon:SetPoint("right", cost:GetName(), "right", -offsetX, 0);
			if DeveloperPropList[i].CostType == g_DeveloperConfig.Developer.CurrencyType.Money then
				currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				currencyIcon:SetTexUV("icon_coin");
				discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				discountIcon:SetTexUV("icon_coin");
			elseif DeveloperPropList[i].CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
				currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
				currencyIcon:SetTexUV("icon_bean");
				discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
				discountIcon:SetTexUV("icon_bean");
			elseif DeveloperPropList[i].CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
				currencyIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml");
				currencyIcon:SetTexUV("icon10009");
				discountIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml");
				discountIcon:SetTexUV("icon10009");
				cost:SetText(DeveloperPropList[i].MiniPoint);
			elseif DeveloperPropList[i].CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
				currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				currencyIcon:SetTexUV("icon_coin");
				discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
				discountIcon:SetTexUV("icon_coin");
				miniPointIcon:Show();
				miniPoint:Show();
				miniPoint:SetText(DeveloperPropList[i].MiniPoint);
			end
			currencyIcon:SetPoint("right","DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Cost","left",-4,2)
			cost:SetPoint("bottomright","DeveloperStoreMapPurchaseFramePropBoxPropItem"..i,"bottomright",-5,-12)
			if DeveloperPropList[i].Tag > g_DeveloperConfig.Developer.TagType.None then
				tag:Show();
				if DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.Hot then
					tagName:SetText(GetS(21670));
					-- tag:SetTextureHuiresXml("ui/mobile/texture2/ingame2.xml");
			    	tag:SetTexUV("label_shop_set_hot");
				elseif DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.New then
					tagName:SetText(GetS(21671));
					-- tag:SetTextureHuiresXml("ui/mobile/texture2/ingame2.xml");
					tag:SetTexUV("label_shop_set_new");
				elseif DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.Recommend then
			    	tagName:SetText(GetS(21629));
					--tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			    	tag:SetTexUV("label_shop_set_commend");
			    elseif DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.Popular then
			    	tagName:SetText(GetS(21630));
					--tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			    	tag:SetTexUV("label_shop_set_rage");
				elseif DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.Timelimit then --限时
					DeveloperPropList[i].PropCurTime = DeveloperPropList[i].LimitEnd - utils.ts2day(getServerNow())
					local str = "";
					if DeveloperPropList[i].PropCurTime <= 0 then
						str = GetS(21631)
					else
						--print("------------days-----------",DeveloperPropList[i].PropCurTime)
						--str = "剩余"..tostring(DeveloperPropList[i].PropCurTime).."天"
						str = GetS(21610,DeveloperPropList[i].PropCurTime)
					end
					tagName:SetText(str);
			    	tag:SetTexUV("label_shop_set_time");
				elseif DeveloperPropList[i].Tag == g_DeveloperConfig.Developer.TagType.Discount then --折扣
					if DeveloperPropList[i].LimitStart ~= DeveloperPropList[i].LimitEnd then
						DeveloperPropList[i].PropCurTime = DeveloperPropList[i].LimitEnd - utils.ts2day(getServerNow())
						local str = "";
						if DeveloperPropList[i].PropCurTime <= 0 then
							str = GetS(21632)
						else
							--print("------------days-----------",DeveloperPropList[i].PropCurTime)
							str = GetS(21610,DeveloperPropList[i].PropCurTime)
							--str = "剩余"..tostring(DeveloperPropList[i].PropCurTime).."天"
							discountIcon:Show();
							discountCost:Show();
							discountLine:Show();
							discountIcon:SetGray(true)
							discountCost:SetText(DeveloperPropList[i].CostNum);
							cost:SetText(DeveloperPropList[i].DiscountCostNum);
							-- currencyIcon:SetPoint("right","DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."Cost","left",-4,0)
							-- cost:SetPoint("bottomright","DeveloperStoreMapPurchaseFramePropBoxPropItem"..i,"bottomright",-16,-36)
						end
						tagName:SetText(str);
					else
						tagName:SetText(GetS(21632));
					end
					--tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			    	tag:SetTexUV("label_shop_set_sale")
				end
			else
				tag:Hide();
				tagName:SetText("");
			end
		else
			item:Hide();
		end
	end

	local PropNumber = #(DeveloperPropList)
	local addBtn = getglobal("DeveloperStoreMapPurchaseFramePropBoxAddItem")
	if IsOuNumber(PropNumber) then
		addBtn:SetPoint("topleft", "DeveloperStoreMapPurchaseFramePropBoxPlane", "topleft", 12, (math.ceil(PropNumber/2)) * 143)
	else
		addBtn:SetPoint("topleft", "DeveloperStoreMapPurchaseFramePropBoxPlane", "topleft", 513, (math.ceil(PropNumber/2-1)) * 143)
	end


	local code = 1001;
	local info = nil;
	local cfg =nil;
	if g_DeveloperInfo then
		code = ErrorCode.OK
		cfg = g_DeveloperInfo;
	else
		code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if info and info.Level ~= nil then
			UserLevel = info.Level
		end
	end

	-- local code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin())
	addBtn:Show();
	getglobal("DeveloperStoreMapPurchaseFrameSaveDeveloperItem"):Enable();
	-- getglobal("DeveloperStoreMapPurchaseFrameNumberTips"):SetText("货架容量："..#DeveloperPropList.."/30");
	getglobal("DeveloperStoreMapPurchaseFrameHead"):Hide();
	getglobal("DeveloperStoreMapPurchaseFrameTxt"):Hide();

	
	--最多添加30个道具
	if code == ErrorCode.OK then
		if #(StoreSkuList) >= cfg.LimitMapStoreItem then
			addBtn:Hide();
		end
		getglobal("DeveloperStoreMapPurchaseFrameNumberTips"):SetText(GetS(21662)..#DeveloperPropList.."/"..cfg.LimitMapStoreItem);
	else
		addBtn:Hide();
		getglobal("DeveloperStoreMapPurchaseFrameNumberTips"):SetText(GetS(21662).."：30/30");
	end

	UpdateDeveloperStoreBoxPlane();
end

function DeveloperPropAddGridTemplate_OnClick()
	IsSelectAddPropBtn = true;
	isFirstClickMoneyLable = true;
	isFirstClickItemLable = true;

	CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None;
	CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Money;
	cancelLockStateOfMoveItem()
	if getglobal("DeveloperStoreMapPurchaseFrame"):IsShown() then
		getglobal("DeveloperStoreItemSetFrame"):Show();
	end
	getglobal("DeveloperChooseOriginalFrameOkBtn"):SetClientID(0);

end

function cancelLockStateOfMoveItem()
	if SwapBtnSwich ~= 0 then
		for i=1,#DeveloperPropList do
			local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TransparentBkg");
			local btn = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapMoveBtn");
			bkg:Hide();
			btn:Hide();
			SwapBtnSwich = 0;
			getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Enable();
		end
	end
end

--交换Item开关
function ItemMoveOpenBtn_OnClick()

	local number = string.sub(this:GetName(),46,-9)
	local swapBkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..number.."TransparentBkg");
	local swapBtn = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..number.."SwapMoveBtn")
	if number == SwapBtnSwich then
		for i=1,#DeveloperPropList do
			local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TransparentBkg");
			local btn = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapMoveBtn");
			bkg:Hide();
			btn:Hide();
			SwapBtnSwich = 0;
			getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Enable();
		end
		return
	end

	for i=1,#DeveloperPropList do
		local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TransparentBkg");
		local btn = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapMoveBtn")
		local swapBtnBkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapBkg");
		if SwapBtnSwich ~= number then
			bkg:Show();
			btn:Show();
			swapBtnBkg:Show();
			getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Disable();
		else
			bkg:Hide();
			btn:Hide();
			if i == #DeveloperPropList then
				SwapBtnSwich = 0;
				return
			end
		end
	end
	swapBkg:Hide();
	swapBtn:Hide();
	SwapBtnSwich = number;
end

-- 交换按钮
function ItemSwapBtn_OnClick()
	local number1 = tonumber(string.sub(this:GetName(),-12,-12))
	local number2 =tonumber(SwapBtnSwich)

	local data1, data2 = DeveloperPropList[number1], DeveloperPropList[number2]
	if not data1 or not data2 then
		ShowGameTips("数据错误，请重新打开商店")
		return
	end

	-- local DeveloperPropTemp1 = deep_copy_table(DeveloperPropList[number1]);
	-- local DeveloperPropTemp2 = deep_copy_table(DeveloperPropList[number2]);

	-- DeveloperPropList[number1] = DeveloperPropTemp2;
	-- DeveloperPropList[number2] = DeveloperPropTemp1;
	StoreSkuList[data1.RealPos], StoreSkuList[data2.RealPos] = StoreSkuList[data2.RealPos], StoreSkuList[data1.RealPos]
	LoadDeveloperPropList(true)

	-- AdjustDeveloperStoreAuthorPropItem()
	-- UpdateDeveloperAuthorStoreProp()


	for i=1,#DeveloperPropList do
		local bkg = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."TransparentBkg");
		local btn = getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i.."SwapMoveBtn");
		bkg:Hide();
		btn:Hide();
		SwapBtnSwich = 0;
		getglobal("DeveloperStoreMapPurchaseFramePropBoxPropItem"..i):Enable();
	end
end

-- 保存
function DeveloperStoreSaveBtn_OnClick()
	if isEducationalVersion then
		ShowWebView_Edu();
	end	

	local mapId = 0;
	local authorUin = 0;

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		mapId = wdesc.fromowid;
		authorUin = getFromOwid(wdesc.fromowid);
		if wdesc.fromowid == 0 then
			mapId = wdesc.worldid;
			authorUin = AccountManager:getUin()
		end
	else
		mapId = DeveloperFromOwid;
		authorUin = getFromOwid(mapId)
	end
	cancelLockStateOfMoveItem()
	local delete_code = -1
	if #DeleteDeveloperPropListTemp ~= 0 then
		delete_code = AccountManager:dev_mapstore_rm_iteminfo_list(AccountManager:getUin(), tostring(mapId), DeleteDeveloperPropListTemp)
	end
	-- print("--------------------AccountManager:getUin(),mapId,DeveloperPropList:-------------",AccountManager:getUin(),mapId,DeveloperPropList)

	--这里保存不用DeveloperPropList，要用StoreSkuList
	local bShowTips = false
	if StoreSkuList and #StoreSkuList > 0 then
		local add_code,msg = AccountManager:dev_mapstore_set_iteminfo_list(AccountManager:getUin(),mapId, StoreSkuList)

		if add_code ==ErrorCode.OK then
			bShowTips = true
		end
	end

	if delete_code == ErrorCode.OK then
		bShowTips = true
	end

	getglobal("DeveloperStoreMapPurchaseFrame"):Hide();
	if bShowTips then
		ShowGameTips(GetS(21609),3)
	end
end

function DeveloperStoreMapPurchaseFrameCloseBtn_OnClick()
	cancelLockStateOfMoveItem()
	getglobal("DeveloperStoreMapPurchaseFrame"):Hide();
	ShowWebView_Edu();	
end


function UpdateDeveloperStoreBuyItemFrame(index)
	if index > 0 and index <= #(DeveloperPropList) then
		local propDef = DeveloperPropList[index];
		BuyItemIndex = index;

		local icon = getglobal("DeveloperStoreBuyItemFrameIcon");
		local num = getglobal("DeveloperStoreBuyItemFrameNum");
		local name = getglobal("DeveloperStoreBuyItemFrameName");
		local currencyIcon = getglobal("DeveloperStoreBuyItemFrameCurrencyIcon");
		local cost = getglobal("DeveloperStoreBuyItemFrameCost");
		local discountIcon = getglobal("DeveloperStoreBuyItemFrameDiscountIcon");
		local discountCost = getglobal("DeveloperStoreBuyItemFrameDiscountCost");
		local discountLine = getglobal("DeveloperStoreBuyItemFrameDiscountLine");
		local miniPointIcon = getglobal("DeveloperStoreBuyItemFrameMiniPointIcon");
		local miniPoint = getglobal("DeveloperStoreBuyItemFrameMiniPoint");
		local desc = getglobal("DeveloperStoreBuyItemFrameDesc");
		discountIcon:Hide()
		discountCost:Hide()
		discountLine:Hide()
		miniPointIcon:Hide()
		miniPoint:Hide()
		SetItemIcon(icon, propDef.ItemID);
		num:SetText("x1");

		local buyBtn = getglobal("DeveloperStoreBuyItemFrameBuyBtn");
		local miniCoinBuyBtn = getglobal("DeveloperStoreBuyItemFrameMiniCoinBuyBtn");
		local miniPointBuyBtn = getglobal("DeveloperStoreBuyItemFrameMiniPointBuyBtn");
		buyBtn:Show()
		miniCoinBuyBtn:Hide()
		miniPointBuyBtn:Hide()

		if propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.Money then
			currencyIcon:SetTexUV("icon_coin");
			discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			discountIcon:SetTexUV("icon_coin");
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
			currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
			currencyIcon:SetTexUV("icon_bean");
			discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
			discountIcon:SetTexUV("icon_bean");
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
			currencyIcon:SetTexUV("icon10009");
			currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
			currencyIcon:SetTexUV("icon10009");
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			currencyIcon:SetTexUV("icon_coin");
			discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			discountIcon:SetTexUV("icon_coin");
			if DeveloperMiniPointDataGuard == 0 then
				buyBtn:Hide()
				miniCoinBuyBtn:Show()
				miniPointBuyBtn:Show()
				local miniCoinNum = getglobal("DeveloperStoreBuyItemFrameMiniCoinBuyBtnNum");
				local miniPointNum = getglobal("DeveloperStoreBuyItemFrameMiniPointBuyBtnNum");
				miniCoinNum:SetText(propDef.CostNum)
				miniPointNum:SetText(propDef.MiniPoint)
			end
		end

		local itemDef = ModEditorMgr:getItemDefById(propDef.ItemID) or ModEditorMgr:getBlockItemDefById(propDef.ItemID) or DefMgr:getItemDef(propDef.ItemID);
		-- local itemDef = DefMgr:getItemDef(propDef.ItemID);
		if itemDef == nil then
			name:SetText(GetS(23002));
			desc:SetText(GetS(23002), 255, 255, 255);
		else
			name:SetText(itemDef.Name);
			desc:SetText(itemDef.Desc, 255, 255, 255);
		end

		if itemDef and itemDef.Type == ITEM_TYPE_PACK then
			getglobal("DeveloperStoreBuyItemFrameCatInfo"):Show()
		else
			getglobal("DeveloperStoreBuyItemFrameCatInfo"):Hide()
		end

		cost:SetText(propDef.CostNum);

		if propDef.Tag == g_DeveloperConfig.Developer.TagType.Discount and propDef.DiscountCostNum ~= propDef.CostNum  and propDef.PropCurTime > 0 then
			discountIcon:Show()
			discountCost:Show()
			discountLine:Show()
			discountIcon:SetPoint("topleft","DeveloperStoreBuyItemFrameName","topleft",3,40)
			discountLine:SetPoint("topleft","DeveloperStoreBuyItemFrameName","topleft",3,51)
			discountCost:SetPoint("left","DeveloperStoreBuyItemFrameDiscountIcon","right",5,0)
			currencyIcon:SetPoint("left","DeveloperStoreBuyItemFrameDiscountCost","right",27,0)
			cost:SetPoint("left","DeveloperStoreBuyItemFrameCurrencyIcon","right",5,0)
			cost:SetText(propDef.DiscountCostNum);
			discountCost:SetText(propDef.CostNum);
			discountIcon:SetGray(true)
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			cost:SetText(propDef.MiniPoint);
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			currencyIcon:SetPoint("topleft","DeveloperStoreBuyItemFrameName","topleft",3,40)
			cost:SetPoint("left","DeveloperStoreBuyItemFrameCurrencyIcon","right",5,0)
			cost:SetText(propDef.CostNum);
			miniPointIcon:Show();
			miniPoint:Show();
			miniPoint:SetText(propDef.MiniPoint);
		else
			currencyIcon:SetPoint("topleft","DeveloperStoreBuyItemFrameName","topleft",3,40)
			cost:SetPoint("left","DeveloperStoreBuyItemFrameCurrencyIcon","right",5,0)
		end

		if propDef.ADExchange == 1 and t_ad_data.canShow(101) then
			getglobal("DeveloperStoreBuyItemFrameADBtn"):Show()
			getglobal("DeveloperStoreBuyItemFrameBuyBtn"):SetPoint("bottom", "DeveloperStoreBuyItemFrameChenDi", "bottom", -130, -7);
			getglobal("DeveloperStoreBuyItemFrameBuyBtn"):setAbsRect(0,0,182,61)
			local mapId = 0;
			local authorUin = 0;
			if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
				local wdesc = AccountManager:getCurWorldDesc();
				mapId = wdesc.fromowid;
				authorUin = getFromOwid(wdesc.fromowid);
				if wdesc.fromowid == 0 then
					mapId = wdesc.worldid;
					authorUin = AccountManager:getUin()
				end
			else
				mapId = DeveloperFromOwid;
				authorUin = getFromOwid(mapId)
			end
			setCurItemSimpleInfos(authorUin,mapId,propDef.ItemID)
			StatisticsAD('show', 101,nil,authorUin,mapId,propDef.ItemID);

		else
			getglobal("DeveloperStoreBuyItemFrameADBtn"):Hide()
			getglobal("DeveloperStoreBuyItemFrameBuyBtn"):SetPoint("bottom", "DeveloperStoreBuyItemFrameChenDi", "bottom", 0, -7);
		end
		--迷你点
		if DeveloperMiniPointDataGuard == 1 then
			if propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
				buyBtn:Hide()
				getglobal("DeveloperStoreBuyItemFrameADBtn"):Show()
				getglobal("DeveloperStoreBuyItemFrameADBtn"):SetPoint("bottomright", "DeveloperStoreBuyItemFrameChenDi", "bottomright", -160, -7);
				getglobal("DeveloperStoreBuyItemFrameADBtn"):setAbsRect(0,0,182,61);
			elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
				getglobal("DeveloperStoreBuyItemFrameADBtn"):Show()
				getglobal("DeveloperStoreBuyItemFrameADBtn"):SetPoint("bottomright", "DeveloperStoreBuyItemFrameChenDi", "bottomright", -28, -7);
				getglobal("DeveloperStoreBuyItemFrameADBtn"):setAbsRect(0,0,182,61)
				buyBtn:SetPoint("bottom", "DeveloperStoreBuyItemFrameChenDi", "bottom", -130, -7);
				buyBtn:setAbsRect(0,0,182,61)
				buyBtn:Show()
				miniCoinBuyBtn:Hide()
				miniPointBuyBtn:Hide()
			end
		else
			if propDef.ADExchange == 1 and t_ad_data.canShow(101) then
				getglobal("DeveloperStoreBuyItemFrameADBtn"):SetPoint("bottomright", "DeveloperStoreBuyItemFrameChenDi", "bottomright", -28, -7);
				getglobal("DeveloperStoreBuyItemFrameADBtn"):setAbsRect(0,0,182,61)
			end
		end
	end
end


function DeveloperStoreItem_OnClick()

	isFirstClickMoneyLable = true;
	isFirstClickItemLable = true;
	local index = tonumber(string.sub(this:GetName(),-1,-1));
	if string.find(this:GetName(),"DeveloperStoreMapPurchaseFramePropBoxPropItem") then
		index = tonumber(string.sub(this:GetName(),46,-1))	
	elseif string.find(this:GetName(),"DeveloperStoreSkuFrameListItem") then
		-- index = tonumber(string.sub(this:GetName(),35,-1)) 
		index = this:GetClientUserData(0)
	end
	UserClickPropNumber = index;

	if getglobal("DeveloperStoreSkuFrame"):IsShown() then
		-- 
		getglobal("DeveloperStoreBuyItemFrame"):Show();
		UpdateDeveloperStoreBuyItemFrame(index)
	elseif getglobal("DeveloperStoreMapPurchaseFrame"):IsShown() then
		--  
		getglobal("DeveloperStoreItemSetFrame"):Show();
	end
end

function DeveloperStoreBuyItemFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreBuyItemFrame"):Hide();
end

---------------热更方法-----------------------
----function DeveloperStoreAdGetItem()
---------------热更方法-----------------------
function DeveloperStoreAdGetItem(ispassport)
	Log("----DeveloperStoreAdGetItem---")
	if ispassport or (UserClickPropNumber > 0 and UserClickPropNumber <= #DeveloperPropList) then
		local propDef = DeveloperPropList[UserClickPropNumber];
		local ishost = (IsRoomOwner() or AccountManager:getMultiPlayer() == 0)
		if ispassport and ishost then
			propDef = getPassPortDef()
			if not propDef then return end
		end
		local needNum = propDef.CostNum;
		local mapId = 0;
		local authorUin = 0;
		local mapversion = 0;
		if ishost then   --单机或房主
			local wdesc = AccountManager:getCurWorldDesc();
			mapId = wdesc.fromowid;
			authorUin = getFromOwid(wdesc.fromowid);
			mapversion = wdesc.shareVersion
			if wdesc.fromowid == 0 then
				mapId = wdesc.worldid;
				authorUin = AccountManager:getUin()
			end
		else
			mapId = DeveloperFromOwid;
			authorUin = getFromOwid(mapId)
		end
		local def = ModEditorMgr:getItemDefById(propDef.ItemID) or ModEditorMgr:getBlockItemDefById(propDef.ItemID) or DefMgr:getItemDef(propDef.ItemID);
		if def == nil then
			ShowGameTips(GetS(23005), 3);
			return;
		end

		--给账号服传广告位，方便101和103分开统计
		local adPos = 101
		if ispassport and propDef.ItemID == ITEM_PASSPORT then
			adPos = 103
		end

		local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
		local code = AccountManager:dev_mapbag_dev_ad_buy_item(0, authorUin, mapId, propDef.ItemID,1,propDef.Name, adPos, GetCurrentCSRoomId(), extend_data)
		if code == ErrorCode.OK then
			
			-- local finish_info = {
			-- 	map_Id  = mapId,
			-- 	map_version = mapversion,
			-- 	currency_id = propDef.CostType,
			-- 	currency_num = propDef.CostNum,
			-- 	item_Id = propDef.ItemID,
			-- 	item_name = propDef.Desc,
			-- 	item_num = 1,
			-- 	auth_uin = authorUin,
			-- }
			--print("=====================finish_info==================",finish_info)
			--AccountManager:ad_finish(101,finish_info);
			--if item is ITEM_PASSPORT, need to add passporttime
			SetPlayerPurchaseFlag(true, 4, 1);
			if propDef.ItemID == ITEM_PASSPORT then
				if propDef.PassPortInfo and #propDef.PassPortInfo == 4 and mapId > 0 then 
					local iEndTime = AccountManager:getCurWorldPassPortEndTime(mapId)
					if iEndTime >= -1 then
						local nowTime = AccountManager:getSvrTime()
						if iEndTime <= nowTime then
							iEndTime = AccountManager:getSvrTime() + propDef.PassPortInfo[1]*86400
						else
							iEndTime = iEndTime + propDef.PassPortInfo[1]*86400
						end
						AccountManager:setCurWorldPassPortEndTime(mapId, iEndTime)
						gPassPortEndTime = iEndTime
					end

					if getglobal("PassPortConfirmBuyFrame"):IsShown() then
						getglobal("PassPortConfirmBuyFrame"):Hide()
					end
					ShowGameTips(GetS(23010), 3)
					getglobal("PassPortBuySuccessFrame"):Show()
				end

				if not ispassport then
					StatisticsAD('finish', 101,nil,authorUin,mapId, propDef.ItemID)
				end
			else
				DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
				StatisticsAD('finish', 101,nil,authorUin,mapId, propDef.ItemID);
			end

		elseif code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then 
            --{{{ 提示玩家家园多少级可以购买
            local lv = DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel 
            local sid = t_ErrorCodeToString[code]
            if sid and lv then 
                local s = GetS(sid, lv)
                if s and s ~= '' then ShowGameTips(s, 3) end
            end 
            --}}}
		else
			ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
			return;
		end
	end
end

function DeveloperStoreBuyItemSuccess(itemId, isExtract)
	if isExtract then
		--加载仓库
		LoadDeveloperStashPropList()
		--自动提取
		CurInputNumberVal = 1
		DeveloperExtractPropFrameConfirmBtn_OnClick(itemId, isExtract)
	else
		ShowGameTips(GetS(131), 3)
	end
end

function DeveloperStoreBuyItemFrameBuyBtn_OnClick(ispassport, param)
	-- local i = tonumber(string.sub(this:GetName(),-1,-1))
	--是否自动提取
	isExtract = false
	if param and param.isExtract then
		isExtract = param.isExtract
	end

	UserClickPropNumber = param and param.propId or UserClickPropNumber
	if ispassport or (UserClickPropNumber > 0 and UserClickPropNumber <= #DeveloperPropList) then
		local propDef = DeveloperPropList[UserClickPropNumber];
		local ishost = (IsRoomOwner() or AccountManager:getMultiPlayer() == 0)
		if ispassport and ishost then
			propDef = getPassPortDef()
			if not propDef then return end
		end

		local needNum = propDef.CostNum;
		if propDef.Tag == g_DeveloperConfig.Developer.TagType.Discount then
		    needNum = propDef.DiscountCostNum
		end

		local mapId = 0;
		local authorUin = 0;

		if ishost then   --单机或房主
			local wdesc = AccountManager:getCurWorldDesc();
			mapId = wdesc.fromowid;
			authorUin = getFromOwid(wdesc.fromowid);
			if wdesc.fromowid == 0 then
				mapId = wdesc.worldid;
				authorUin = AccountManager:getUin()
			end
		else
			mapId = DeveloperFromOwid;
			authorUin = getFromOwid(mapId)
		end
		
		local def = ModEditorMgr:getItemDefById(propDef.ItemID) or ModEditorMgr:getBlockItemDefById(propDef.ItemID) or DefMgr:getItemDef(propDef.ItemID);
		if def == nil then
			ShowGameTips(GetS(23005), 3);
			return;
		end

		if propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.Money then						
			local hasNum = AccountManager:getAccountData():getMiniCoin();
			if hasNum >= needNum then
				local wdesc = AccountManager:getCurWorldDesc();
				local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
				local code = AccountManager:dev_mapbag_buy_item(0, authorUin, mapId, propDef.ItemID, 1, GetCurrentCSRoomId(), extend_data);

				if code == ErrorCode.OK then
					--if item is ITEM_PASSPORT, need to add passporttime
					SetPlayerPurchaseFlag(true, 1, needNum);
					if propDef.ItemID == ITEM_PASSPORT then
						if propDef.PassPortInfo and #propDef.PassPortInfo == 4 then
							local iEndTime = AccountManager:getCurWorldPassPortEndTime(mapId)
							if iEndTime >= -1 then
								local nowTime = AccountManager:getSvrTime()
								if iEndTime <= nowTime then
									iEndTime = AccountManager:getSvrTime() + propDef.PassPortInfo[1]*86400
								else
									iEndTime = iEndTime + propDef.PassPortInfo[1]*86400
								end
								AccountManager:setCurWorldPassPortEndTime(mapId, iEndTime)
								gPassPortEndTime = iEndTime
							end

							if getglobal("PassPortConfirmBuyFrame"):IsShown() then
								getglobal("PassPortConfirmBuyFrame"):Hide()
							end
						end
						ShowGameTips(GetS(23010), 3)
						getglobal("PassPortBuySuccessFrame"):Show()
					else
						DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
					end
				elseif code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then
		            --{{{ 提示玩家家园多少级可以购买
		            local lv = other and DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel
		            local sid = t_ErrorCodeToString[code]
		            if sid and lv then
		                local s = GetS(sid, lv)
		                if s and s ~= '' then ShowGameTips(s, 3) end
		            end
		            --}}}
				else
					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
					return;
				end
			else
				if propDef.ItemID == ITEM_PASSPORT then
					ShowGameTips(GetS(456), 3)
				else
					local lackNum = needNum - hasNum;
					local text = GetS(3597, lackNum);
					StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum);
					getglobal("StoreMsgboxFrame"):SetClientString( GetS(23008) );
					getglobal("DeveloperStoreBuyItemFrame"):Hide();
				end
			end
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
			hasNum = AccountManager:getAccountData():getMiniBean();
			if hasNum >= needNum then
				local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
				local code = AccountManager:dev_mapbag_buy_item(0, authorUin, mapId, propDef.ItemID, 1, GetCurrentCSRoomId(), extend_data)
				if code == ErrorCode.OK then
					SetPlayerPurchaseFlag(true, 2, needNum);
					DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
				elseif code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then 
		            --{{{ 提示玩家家园多少级可以购买
		            local lv = DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel 
		            local sid = t_ErrorCodeToString[code]
		            if sid and lv then 
		                local s = GetS(sid, lv)
		                if s and s ~= '' then ShowGameTips(s, 3) end 
		            end 
		            --}}}
				else
					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
					return;
				end
				--扣星星
			else
				ShowGameTipsWithoutFilter(GetS(23008), 3);
			end
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			local miniPoint = AccountManager:getAccountData():getADPoint()
			if miniPoint >= needNum then
				local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
				local code = AccountManager:dev_mapbag_dev_adpoint_buy_item(0, authorUin, mapId, propDef.ItemID, 1, propDef.Desc, GetCurrentCSRoomId(), extend_data)
				if code == ErrorCode.OK then
					SetPlayerPurchaseFlag(true, 3, needNum);
					DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
				else
					ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
				end
			else
				if ClientMgr:isPC() then
					ShowGameTipsWithoutFilter(GetS(23045));
				else
					ShowGameTipsWithoutFilter(GetS(30113));
				end
			end
		elseif propDef.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			local btnId = 0
			if param and param.tid then
				btnId = param.tid
			else
				btnId = this:GetClientID()
			end	
			if btnId == 2 then
				local hasNum = AccountManager:getAccountData():getMiniCoin();
				if hasNum >= needNum then
					local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
					local code = AccountManager:dev_mapbag_buy_item(0, authorUin, mapId, propDef.ItemID, 1, GetCurrentCSRoomId(), extend_data)

					if code == ErrorCode.OK then
						SetPlayerPurchaseFlag(true, 1, needNum);
						--if item is ITEM_PASSPORT, need to add passporttime
						if propDef.ItemID == ITEM_PASSPORT then
							if propDef.PassPortInfo and #propDef.PassPortInfo == 4 then
								local iEndTime = AccountManager:getCurWorldPassPortEndTime(mapId)
								if iEndTime >= -1 then
									local nowTime = AccountManager:getSvrTime()
									if iEndTime <= nowTime then
										iEndTime = AccountManager:getSvrTime() + propDef.PassPortInfo[1]*86400
									else
										iEndTime = iEndTime + propDef.PassPortInfo[1]*86400
									end
									AccountManager:setCurWorldPassPortEndTime(mapId, iEndTime)
									gPassPortEndTime = iEndTime
								end

								if getglobal("PassPortConfirmBuyFrame"):IsShown() then
									getglobal("PassPortConfirmBuyFrame"):Hide()
								end
							end
							ShowGameTips(GetS(23010), 3)
							getglobal("PassPortBuySuccessFrame"):Show()
						else
							DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
						end
					elseif code == ErrorCode.DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH then
						--{{{ 提示玩家家园多少级可以购买
						local lv = other and DevConfig and DevConfig.Config and DevConfig.Config.MinChestLevel
						local sid = t_ErrorCodeToString[code]
						if sid and lv then
							local s = GetS(sid, lv)
							if s and s ~= '' then ShowGameTips(s, 3) end
						end
						--}}}
					else
						ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
						return;
					end
				else
					if propDef.ItemID == ITEM_PASSPORT then
						ShowGameTips(GetS(456), 3)
					else
						local lackNum = needNum - hasNum;
						local text = GetS(3597, lackNum);
						StoreMsgBox(1, text, GetS(456), -1, lackNum, needNum);
						getglobal("StoreMsgboxFrame"):SetClientString( GetS(23008) );
						getglobal("DeveloperStoreBuyItemFrame"):Hide();
					end
				end
			elseif btnId == 3 then
				local miniPoint = AccountManager:getAccountData():getADPoint()
				needNum = propDef.MiniPoint or 0
				if miniPoint >= needNum then
					local extend_data = GetInst("ExternalRecommendMgr"):OrginazeDeveloperParam();
					local code = AccountManager:dev_mapbag_dev_adpoint_buy_item(0, authorUin, mapId, propDef.ItemID, 1, propDef.Desc, GetCurrentCSRoomId(), extend_data)
					if code == ErrorCode.OK then
						SetPlayerPurchaseFlag(true, 3, needNum);
						DeveloperStoreBuyItemSuccess(propDef.ItemID, isExtract)
					else
						ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
					end
				else
					if ClientMgr:isPC() then
						ShowGameTipsWithoutFilter(GetS(23045));
					else
						ShowGameTipsWithoutFilter(GetS(30113));
					end

				end
			end
		end
	end
end


function DeveloperStoreBuyItemFrame_OnShow()
	-- getglobal("DeveloperStoreFramePropBox"):setDealMsg(false)
	getglobal("DeveloperStoreSkuFrameList"):setDealMsg(false)
	getglobal("DeveloperStoreSkuFramePropTypeFrameList"):setDealMsg(false)
end

function DeveloperStoreBuyItemFrame_OnHide()
	-- getglobal("DeveloperStoreFramePropBox"):setDealMsg(true)
	getglobal("DeveloperStoreSkuFrameList"):setDealMsg(true)
	getglobal("DeveloperStoreSkuFramePropTypeFrameList"):setDealMsg(true)
end

------------------------------------------------商品设置页面----------------------------------------------------------------
function DeveloperStoreItemSetFrame_OnLoad()
	-- getglobal("SingleEditorSelection1"):Show();
	-- getglobal("SingleEditorSelection1"):SetPoint("topleft", "DeveloperStoreMapPurchaseFramePropBoxPlane", "topleft", 490, 135);
	-- getglobal("ChooseOriginalFrame"):Show();
	getglobal("DeveloperStoreItemSetFrameTitleName"):SetText(GetS(21641),61,69,70)
end

function DeveloperStoreItemSetFrame_OnShow()
	-- local itemDef = DefMgr:getItemDef(DeveloperPropList[1].ID);

	getglobal("DeveloperStoreItemSetFrameSelectItemBtnDel"):Hide();
	getglobal("DeveloperStoreItemSetFrameSelectItemBtnAddIcon"):Hide()
	if IsSelectAddPropBtn  then
		CurGroupTypeID = gStoreGroupTypList[gSelectPropType]
		if not CurGroupTypeID then CurGroupTypeID = 1 end
		CleanDeveloperStoreSetView()
	else
		UpdateCurSelectPropValue();
	end

	getglobal("DeveloperStoreMapPurchaseFramePropBox"):setDealMsg(false)
end
function DeveloperStoreItemSetFrame_OnHide()
	IsSelectAddPropBtn	= false;
	getglobal("DeveloperStoreMapPurchaseFramePropBox"):setDealMsg(true)
end

local listItemInfo = 
{
	[1] = {name="MoneyType", x=230},
	[2] = {name="ItemLable", x=230},
	[3] = {name="PropType", x=230},
	[4] = {name="Value3", x=113},
	[5] = {name="Value", x=113},
	[6] = {name="Value1", x=113},
	[7] = {name="Value2", x=113},
	[8] = {name="SliderBar1", x=13},
	[9] = {name="SliderBar2", x=13},
	[10] = {name="SliderBar3", x=13},
	[11] = {name="SliderBar4", x=13},
	[12] = {name="Switch", x=113},
}
function loadDetailListItem(showlist)
	if not showlist then return end

	local totalsize, item = #listItemInfo, nil
	local height, h = 25, 30
	for i=1,totalsize do
		item = getglobal("DeveloperStoreItemSetFrame"..listItemInfo[i].name)
		if showlist[i] then
			item:Show()
			item:SetPoint("topleft", "DeveloperStoreItemSetFrameDetailListPlane", "topleft", listItemInfo[i].x, height)
			height = height + h + item:GetHeight()
		else
			item:Hide()
		end
	end

	local listPanel = getglobal("DeveloperStoreItemSetFrameDetailListPlane")
	listPanel:SetHeight(height)
end

function CleanDeveloperStoreSetView()
	getglobal("DeveloperStoreItemSetFrameSelectItemBtnIcon"):Hide();
	getglobal("DeveloperStoreItemSetFrameSelectItemBtnAddIcon"):Show()
	getglobal("DeveloperStoreItemSetFrameDescription"):SetText("");
	getglobal("DeveloperStoreItemSetFrameItemName"):SetText("");
	-- getglobal("DeveloperStoreItemSetFrameTitleName"):SetText(GetS(21641),61,69,70)
	-- getglobal("DeveloperStoreItemSetFrameValueVal"):SetText("1");
	local code = 1001;
	local info = nil;
	local cfg =nil;
	if g_DeveloperInfo then
		code = ErrorCode.OK
		cfg = g_DeveloperInfo;
	else
		code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if info and info.Level ~= nil then
			UserLevel = info.Level
		end
	end
	if code == ErrorCode.OK then
		local maxMiniCoinPrice = cfg.LimitMapStoreItemMiniCoinPrice-1
		getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(maxMiniCoinPrice);
		getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(maxMiniCoinPrice);
	end
	getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9)
	getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(8);

	getglobal("DeveloperStoreItemSetFrameMoneyTypeName"):SetText(GetS(74));
	getglobal("DeveloperStoreItemSetFrameItemLableName"):SetText(GetS(21611));
	getglobal("DeveloperStoreItemSetFramePropTypeName"):SetText(getGroupTypeName(CurGroupTypeID))
	TemplateSwitchBtn_SetState("DeveloperStoreItemSetFrameAdSwitchBtn", 0, true);
	freshDeveloperStoreItemSetFrame(g_DeveloperConfig.Developer.TagType.None,true)
end

function resetSetFrame(bShow)
	local code = 1001;
	local info = nil;
	local cfg =nil;
	if g_DeveloperInfo then
		code = ErrorCode.OK
		cfg = g_DeveloperInfo;
	else
		code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if info and info.Level ~= nil then
			UserLevel = info.Level
		end
	end
	if code == ErrorCode.OK then
		local maxMiniCoinPrice = cfg.LimitMapStoreItemMiniCoinPrice-1
		getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(maxMiniCoinPrice);
		getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(0)
	end
	getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9)
	CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Money
	CurSelectPropTag = 1
	-- CurGroupTypeID = gStoreGroupTypList[gSelectPropType]
	if not CurGroupTypeID then CurGroupTypeID = 1 end

	getglobal("DeveloperStoreItemSetFrameMoneyTypeName"):SetText(GetS(74))
	getglobal("DeveloperStoreItemSetFrameItemLableName"):SetText(GetS(58))
	getglobal("DeveloperStoreItemSetFramePropTypeName"):SetText(getGroupTypeName(CurGroupTypeID))
	TemplateSwitchBtn_SetState("DeveloperStoreItemSetFrameAdSwitchBtn", 0, true);
	freshDeveloperStoreItemSetFrame(g_DeveloperConfig.Developer.TagType.None,true, bShow)
end

function managePassPortView(bShow)
	if bShow then
		-- loadDetailListItem({[1]=1, [2]=2, [3]=3, [6]=6, [7]=7, [8]=8, [9]=9, [10]=10})
		loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5,  [8]=8, [9]=9, [10]=10, [11]=11,[12]=12})
	end

	for i=1,4 do
		setSliderBar(i, bShow)
	end
end

local sliderMaxValue = {[1]={max_val=90, name=GetS(21621)}, [2]={min_val = 60, max_val=360, name=GetS(21620)}, [3]={max_val=365, name=GetS(21619)}, [4]={max_val=10, name=GetS(21618)}}
function setSliderBar(sliderIdx, bShow)
	local sliderBar = getglobal("DeveloperStoreItemSetFrameSliderBar"..sliderIdx)
	if not sliderBar or sliderIdx > #gPassPortInfo then return end

	if not bShow then
		sliderBar:Hide()
		return
	end

	local sliderName = getglobal(sliderBar:GetName().."Name")
	sliderName:SetText(sliderMaxValue[sliderIdx].name)

	local bar = getglobal(sliderBar:GetName().."Bar")
	bar:SetMinValue(sliderMaxValue[sliderIdx].min_val or 1)
	bar:SetMaxValue(sliderMaxValue[sliderIdx].max_val)
	bar:SetValue(gPassPortInfo[sliderIdx])

	sliderBar:Show()
end

function freshDeveloperStoreItemSetFrame(tag,isFirst, bShowPassport)
	local moneyItem = getglobal("DeveloperStoreItemSetFrameMoneyType")
	local labelItem = getglobal("DeveloperStoreItemSetFrameItemLable")
	local lable = getglobal("DeveloperStoreItemSetFrameItemLableName")
	local bar  = getglobal("DeveloperStoreItemSetFrameValue")
	local barName = getglobal("DeveloperStoreItemSetFrameValueName")
	local bar1 = getglobal("DeveloperStoreItemSetFrameValue1")
	local bar1Name = getglobal("DeveloperStoreItemSetFrameValue1Name")
	local bar2 = getglobal("DeveloperStoreItemSetFrameValue2")
	local bar2Name = getglobal("DeveloperStoreItemSetFrameValue2Name")
	local adItem = getglobal("DeveloperStoreItemSetFrameAdSwitchBtn")
	local adtext = getglobal("DeveloperStoreItemSetFrameTitleName")
	if tag == g_DeveloperConfig.Developer.TagType.None then
		lable:SetText(GetS(21611));
	elseif tag == g_DeveloperConfig.Developer.TagType.Hot then
		lable:SetText(GetS(21670));
	elseif tag == g_DeveloperConfig.Developer.TagType.New then
		lable:SetText(GetS(21671));
	elseif tag == g_DeveloperConfig.Developer.TagType.Recommend then
		lable:SetText(GetS(21629));
	elseif tag == g_DeveloperConfig.Developer.TagType.Popular then
		lable:SetText(GetS(21630));
	elseif tag == g_DeveloperConfig.Developer.TagType.Timelimit then
		lable:SetText(GetS(21631));
	elseif tag == g_DeveloperConfig.Developer.TagType.Discount then
		lable:SetText(GetS(21632));
	end
	if tag == g_DeveloperConfig.Developer.TagType.Timelimit then
		-- bar1:Show()
		-- bar2:Hide()
		-- adItem:Show()
		-- adtext:Show()
		-- loadDetailListItem({[1]=1, [2]=2, [3]=3, [4]=4, [10]=10})
		if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			loadDetailListItem({[1]=1, [2]=2, [3]=3, [4]=4, [5]=5,[6]=6})
			barName:SetText(GetS(23043));
			getglobal("DeveloperStoreItemSetFrameValue3Name"):SetText(GetS(23044));
			bar1Name:SetText(GetS(21623))
		else
			loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [6]=6, [12]=12})
			barName:SetText(GetS(21666))
			bar1Name:SetText(GetS(21623))
		end


		if isFirst then
			getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetValue(7);
		else
			getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetValue(CurSelectPropTimeLimit);
		end
	elseif tag == g_DeveloperConfig.Developer.TagType.Discount then
		-- bar1:Show()
		-- bar2:Show()
		-- adItem:Hide()
		-- adtext:Hide()
		loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [6]=6, [7]=7})

		barName:SetText(GetS(21627))
		bar1Name:SetText(GetS(21635))
		bar2Name:SetText(GetS(21633))
		bar2Name:resizeRect(81,24)
		if isFirst then
			getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetValue(7);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(9);
		else
			getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetValue(CurSelectPropTimeLimit);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(CurSelectPropDiscount);
		end
	else
		-- bar1:Hide()
		-- bar2:Hide()
		-- adItem:Show()
		-- adtext:Show()

		if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			managePassPortView(bShowPassport)
			if not bShowPassport then
				-- loadDetailListItem({[1]=1, [2]=2, [3]=3, [10]=10})
				loadDetailListItem({[1]=1, [2]=2, [3]=3, [4]=4,[5]=5})
			end
			barName:SetText(GetS(23043));
			getglobal("DeveloperStoreItemSetFrameValue3Name"):SetText(GetS(23044));
		else
			managePassPortView(bShowPassport)
			if not bShowPassport then
				-- loadDetailListItem({[1]=1, [2]=2, [3]=3, [10]=10})
				loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [12]=12})
			end
			barName:SetText(GetS(21666))
		end
	end
	getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetMaxValue(90);
	getglobal("DeveloperStoreItemSetFrameValue1Bar"):SetMinValue(7);
end
 
function UpdateCurSelectPropValue()
	local icon = getglobal("DeveloperStoreItemSetFrameSelectItemBtnIcon")
	local moneyType = getglobal("DeveloperStoreItemSetFrameMoneyTypeName")
	local lable = getglobal("DeveloperStoreItemSetFrameItemLableName")
	local valFont = getglobal("DeveloperStoreItemSetFrameValueVal");
	local name = getglobal("DeveloperStoreItemSetFrameItemName")
	local desc = getglobal("DeveloperStoreItemSetFrameDescription")
	local propType = getglobal("DeveloperStoreItemSetFramePropTypeName")


	local moneyItem = getglobal("DeveloperStoreItemSetFrameMoneyType")
	local labelItem = getglobal("DeveloperStoreItemSetFrameItemLable")
	local bar  = getglobal("DeveloperStoreItemSetFrameValueBar")
	local bar1 = getglobal("DeveloperStoreItemSetFrameValue1")
	local bar2 = getglobal("DeveloperStoreItemSetFrameValue2")
	local adItem = getglobal("DeveloperStoreItemSetFrameAdSwitchBtn")
	local adtext = getglobal("DeveloperStoreItemSetFrameTitleName")

	local propInfo = DeveloperPropList[UserClickPropNumber]
	if not propInfo then return end

	local id = propInfo.ItemID
	local def = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
	icon:Show();
	if def == nil then
		SetItemIcon(icon, 0);
		name:SetText(GetS(23002));
		desc:SetText(GetS(23002));
	else
		SetItemIcon(icon, id);
		name:SetText(def.Name);
		desc:SetText(def.Desc);
	end

	CurSelectPropCurrencyType = propInfo.CostType
	CurSelectPropTag = propInfo.Tag
	CurSelectPropValue = propInfo.CostNum
	CurSelectPropMiniPointValue = propInfo.MiniPoint

	local code = 1001;
	local info = nil;
	local cfg =nil;
	if g_DeveloperInfo then
		code = ErrorCode.OK
		cfg = g_DeveloperInfo;
	else
		code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if info and info.Level ~= nil then
			UserLevel = info.Level
		end
	end
	if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Money then
		moneyType:SetText(GetS(74));
		if code == ErrorCode.OK then
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(0);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(0);
		end
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Coin then 
		moneyType:SetText(GetS(372));
		if code == ErrorCode.OK then
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniBeanPrice-1);
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(4);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniBeanPrice-1);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(3);
		end
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
		moneyType:SetText(GetS(23042));
		if code == ErrorCode.OK then
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(4);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
			getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(4);
		end
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		local text = GetS(23042).."+"..GetS(74);
		moneyType:SetText(text);
		if code == ErrorCode.OK then
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
			getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(0);
			getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
			getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetMinValue(4);
			if CurSelectPropMiniPointValue then
				getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetValue(CurSelectPropMiniPointValue-0.7);
			else
				getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetValue(9);
			end

		end
	end

	if propInfo.Tag == g_DeveloperConfig.Developer.TagType.None then
		lable:SetText(GetS(21611));
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.Hot then
		lable:SetText(GetS(21670));
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.New then
		lable:SetText(GetS(21671));
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.Recommend then
		lable:SetText(GetS(21629));
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.Popular then
		lable:SetText(GetS(21630));
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.Timelimit then
		propInfo.PropCurTime = propInfo.LimitEnd - utils.ts2day(getServerNow())
		local str = GetS(21610, propInfo.PropCurTime)
		lable:SetText(str);
	elseif propInfo.Tag == g_DeveloperConfig.Developer.TagType.Discount then
		if propInfo.LimitStart ~= propInfo.LimitEnd then
			propInfo.PropCurTime = propInfo.LimitEnd - utils.ts2day(getServerNow())
			local str = GetS(21610, propInfo.PropCurTime)
			lable:SetText(str);
		else
			lable:SetText(GetS(21632));
		end
	end

	CurGroupTypeID = propInfo.ItemGroup == nil and 1 or propInfo.ItemGroup
	propType:SetText(getGroupTypeName(CurGroupTypeID))
	adtext:SetText(GetS(21641))
	TemplateSwitchBtn_SetState("DeveloperStoreItemSetFrameAdSwitchBtn", propInfo.ADExchange, true);

	if propInfo.ADExchange then
		CurSelectADExchange = propInfo.ADExchange
	end
	if propInfo.LimitStart ~= propInfo.LimitEnd then
		CurSelectPropTimeLimit = propInfo.LimitEnd - propInfo.LimitStart
	end
	if propInfo.DiscountCostNum then
		CurSelectPropDiscount = propInfo.DiscountCostNum
	end
	getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(CurSelectPropValue-0.7);
	freshDeveloperStoreItemSetFrame(CurSelectPropTag, false, id == ITEM_PASSPORT)
	getglobal("DeveloperChooseOriginalFrameOkBtn"):SetClientID(id);
end

function cleanPropSetInfo()
	CurSelectPropValue = 0;
	CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None;
end

function DeveloperStoreItemSetFrameDetermineBtn_OnClick()
	local id = getglobal("DeveloperChooseOriginalFrameOkBtn"):GetClientID();	--ClientID记录了选择的掉落物ID;
	--存在相同商品
	if IsSelectAddPropBtn then--新增
		for i=1,#StoreSkuList do
			if StoreSkuList[i].ItemID == id then
				ShowGameTips(GetS(23006), 3)
				return
			end
		end
	else--修改
		local skuinfo = DeveloperPropList[UserClickPropNumber]
		if not skuinfo then return end

		for i=1,#StoreSkuList do
			if skuinfo.RealPos ~= StoreSkuList[i].RealPos then
				if StoreSkuList[i].ItemID == id then
					ShowGameTips(GetS(23006), 3)
					return
				end
			end
		end
	end
	-- for i=1,#DeveloperPropList do
	-- 	if i ~= UserClickPropNumber then
	-- 		if DeveloperPropList[i].ItemID == id then
	-- 			ShowGameTips(GetS(23006), 3)
	-- 			return 
	-- 		end
	-- 	end
	-- end
	if CurSelectPropTag == g_DeveloperConfig.Developer.TagType.Discount and CurSelectPropDiscount >= CurSelectPropValue then
			ShowGameTips(GetS(21607), 3)
			return
	end
		

	local def = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
	if not def then 
		-- ShowGameTips("请选择一个道具", 3)
		getglobal("DeveloperStoreItemSetFrame"):Hide();
		return 
	end
	-- DeveloperCurSelectUICallBack(id);

	if id == ITEM_PASSPORT then
		if #gPassPortInfo < 4 then return end

		if gPassPortInfo[1] > gPassPortInfo[3] then
			ShowGameTips(GetS(21603), 3)
			return
		end
	end
---------------------------------------------------------------------------------------------------------
	if IsSelectAddPropBtn  then
		local DeveloperPropAttrTemp = deep_copy_table(DeveloperPropAttr);
		DeveloperPropAttrTemp.Name = def.Name;
		DeveloperPropAttrTemp.ItemID = id;
		DeveloperPropAttrTemp.Desc = def.Desc;
		if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			DeveloperPropAttrTemp.ADExchange = CurSelectADExchange;
			DeveloperPropAttrTemp.CostNum = CurSelectPropValue;--实际服务器用CostNum这个字段
			DeveloperPropAttrTemp.MiniPoint = CurSelectPropValue;
		elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			DeveloperPropAttrTemp.ADExchange = 0;
			DeveloperPropAttrTemp.CostNum = CurSelectPropValue;
			DeveloperPropAttrTemp.MiniPoint = CurSelectPropMiniPointValue;
		else
			DeveloperPropAttrTemp.ADExchange = CurSelectADExchange;
			DeveloperPropAttrTemp.CostNum = CurSelectPropValue;
			DeveloperPropAttrTemp.MiniPoint = 0;
		end

		DeveloperPropAttrTemp.Tag =CurSelectPropTag;
		DeveloperPropAttrTemp.CostType =CurSelectPropCurrencyType;
		DeveloperPropAttrTemp.LimitEnd = utils.ts2day(getServerNow()+CurSelectPropTimeLimit*3600*24)
		DeveloperPropAttrTemp.DiscountCostNum = CurSelectPropDiscount
		DeveloperPropAttrTemp.LimitStart = utils.ts2day(getServerNow())
		DeveloperPropAttrTemp.ItemGroup = CurGroupTypeID
		DeveloperPropAttrTemp.RealPos = #StoreSkuList + 1
		if id == ITEM_PASSPORT then
			DeveloperPropAttrTemp.PassPortInfo = {}
			for i=1,4 do
				table.insert(DeveloperPropAttrTemp.PassPortInfo, gPassPortInfo[i])
			end
		elseif DeveloperPropAttrTemp.PassPortInfo then
			DeveloperPropAttrTemp.PassPortInfo = nil
		end

		-- table.insert(DeveloperPropList, DeveloperPropAttrTemp)
		table.insert(StoreSkuList, deep_copy_table(DeveloperPropAttrTemp))
	else
		local clickItemData = DeveloperPropList[UserClickPropNumber]
		if not clickItemData then
			ShowGameTips(GetS(23038), 3);
			return
		end

		-- local DeveloperPropAttrTemp = deep_copy_table(DeveloperPropAttr);
		clickItemData.Name = def.Name;
		clickItemData.ItemID = id;
		clickItemData.Desc = def.Desc;
        clickItemData.ADExchange = CurSelectADExchange
		if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
			clickItemData.CostNum = CurSelectPropValue;--实际服务器用CostNum这个字段
			clickItemData.MiniPoint = CurSelectPropValue;
		elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
			clickItemData.ADExchange = 0
			clickItemData.CostNum = CurSelectPropValue;
			clickItemData.MiniPoint = CurSelectPropMiniPointValue;
		else
			clickItemData.CostNum = CurSelectPropValue;
			clickItemData.MiniPoint = 0;
		end
		clickItemData.Tag =CurSelectPropTag;
		clickItemData.CostType =CurSelectPropCurrencyType;
		clickItemData.LimitEnd = utils.ts2day(getServerNow()+CurSelectPropTimeLimit*3600*24)
		clickItemData.DiscountCostNum = CurSelectPropDiscount
		clickItemData.LimitStart = utils.ts2day(getServerNow())
		clickItemData.ItemGroup = CurGroupTypeID
		if id == ITEM_PASSPORT then
			clickItemData.PassPortInfo = {}
			for i=1,4 do
				table.insert(clickItemData.PassPortInfo, gPassPortInfo[i])
			end
		elseif clickItemData.PassPortInfo then
			clickItemData.PassPortInfo = nil
		end

		-- DeveloperPropList[UserClickPropNumber] = DeveloperPropAttrTemp
		StoreSkuList[clickItemData.RealPos] = deep_copy_table(clickItemData)
	end
---------------------------------------------------------------------------------------------------------

	getglobal("DeveloperChooseOriginalFrameOkBtn"):SetClientID(0)
	getglobal("DeveloperStoreItemSetFrame"):Hide();

	LoadDeveloperPropList(true)
	-- AdjustDeveloperStoreAuthorPropItem()
	-- UpdateDeveloperAuthorStoreProp()
	local mapId = 0;
	local authorUin = 0;
	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		mapId = wdesc.fromowid;
		authorUin = getFromOwid(wdesc.fromowid);
		if wdesc.fromowid == 0 then
			mapId = wdesc.worldid;
			authorUin = AccountManager:getUin()
		end
	else
		mapId = DeveloperFromOwid;
		authorUin = getFromOwid(mapId)
	end

	local mini_money = 0
	local mini_coin = 0
	local mini_point = 0
	if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Money then -- 迷你币
		mini_money = CurSelectPropValue
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Coin then -- 游戏豆
		mini_coin = CurSelectPropValue
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then --迷你点
		mini_point = CurSelectPropValue
	elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then --迷你点+迷你币
		mini_money = CurSelectPropValue
		mini_point = CurSelectPropMiniPointValue
	end
	statisticsGameEventNew(1350,mapId,id,CurSelectPropCurrencyType,CurSelectPropValue,CurSelectADExchange,mini_money,mini_coin,mini_point)
	print("------authorUin,mapId,id,CurSelectPropCurrencyType,CurSelectPropValue,mini_money,mini_coin,mini_point---------",authorUin,mapId,id,CurSelectPropCurrencyType,CurSelectPropValue,CurSelectADExchange,mini_money,mini_coin,mini_point)
end

function DeveloperStoreItemSetFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrame"):Hide();
	UserClickPropNumber = 0;
	CurSelectPropValue = 10
	CurSelectPropMiniPointValue = 10;
	CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None         
	CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Money  
	getglobal("DeveloperChooseOriginalFrameOkBtn"):SetClientID(0);      	
end


--删除prop按钮
function DeveloperStoreItemSetFrameDelBtn_OnClick()
	if not IsSelectAddPropBtn  then
		local data = DeveloperPropList[UserClickPropNumber]
		if data and #StoreSkuList >= data.RealPos then
			table.insert(DeleteDeveloperPropListTemp, data.ItemID)
			table.remove(StoreSkuList, data.RealPos)
			-- table.remove(DeveloperPropList, UserClickPropNumber)
			LoadDeveloperPropList(true)
		end
	end

	-- AdjustDeveloperStoreAuthorPropItem()
	-- UpdateDeveloperAuthorStoreProp()
	getglobal("DeveloperStoreItemSetFrame"):Hide();
end

function DeveloperAnalysisSpeedTemplateBar_OnValueChanged()
	-- print("DeveloperAnalysisSpeedTemplateBar_OnValueChanged:");
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
    local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
    -- print("maxvalue = ", maxvalue, ", minvalue = ", minvalue, ", value = ", value, ", width = ", width);
    getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
    getglobal(this:GetName().."Pro"):SetWidth(width);
    local valFont = getglobal(this:GetParent().."Val");
    local multiple = 1 +  string.format("%d", value);
	if multiple < 1 then
  		multiple = 1;
  	end
	local apiid = ClientMgr:getApiId();
	local env = ClientMgr:getGameData("game_env");
  	if multiple > 19999 and apiid ~= 999 and env ~= 1  then
  		multiple = 19999;
  	end
	valFont:SetText(multiple);

	CurSelectPropValue = multiple;

end

function DeveloperAnalysisSpeedTemplateBar1_OnMouseUp()
	local value = this:GetValue();
	if value > 7 and value < 30 then
		this:SetValue(30)
	elseif value > 30 and  value < 60 then
		this:SetValue(60)
	elseif value > 60 and  value < 90 then
		this:SetValue(90)
	end
end

function DeveloperAnalysisSpeedTemplateBar1_OnValueChanged()
	print("DeveloperAnalysisSpeedTemplateBar1_OnValueChanged:");
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
	if value < minvalue or value > maxvalue then
		return
	end
    local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
    -- print("maxvalue = ", maxvalue, ", minvalue = ", minvalue, ", value = ", value, ", width = ", width);
    getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
    getglobal(this:GetName().."Pro"):SetWidth(width);
    local valFont = getglobal(this:GetParent().."Val");
    local multiple = 0 +  string.format("%d", value);
	if multiple < 1 then
  		multiple = 1;
  	end
	local apiid = ClientMgr:getApiId();
	local env = ClientMgr:getGameData("game_env");
  	if multiple > 19999 and apiid ~= 999 and env ~= 1  then
  		multiple = 19999;
	end
	multiple = GetS(21610,multiple);
  	valFont:SetText(multiple);
	CurSelectPropTimeLimit = value
end

function DeveloperAnalysisSpeedTemplateBar2_OnValueChanged()
		print("DeveloperAnalysisSpeedTemplateBar2_OnValueChanged:");
		local value = this:GetValue();
		local maxvalue = this:GetMaxValue();
		local minvalue = this:GetMinValue();
		local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
		-- print("maxvalue = ", maxvalue, ", minvalue = ", minvalue, ", value = ", value, ", width = ", width);
		getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
		getglobal(this:GetName().."Pro"):SetWidth(width);
		local valFont = getglobal(this:GetParent().."Val");
		local multiple = 0 + string.format("%d", value);
		if multiple < 1 then
			  multiple = 1;
		  end
		local apiid = ClientMgr:getApiId();
		local env = ClientMgr:getGameData("game_env");
		if multiple > 19999 and apiid ~= 999 and env ~= 1  then
			multiple = 19999;
		end
		valFont:SetText(multiple);
		CurSelectPropDiscount = multiple
end


function DeveloperAnalysisSpeedTemplateBar3_OnValueChanged()
	-- print("DeveloperAnalysisSpeedTemplateBar_OnValueChanged:");
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
	local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
	-- print("maxvalue = ", maxvalue, ", minvalue = ", minvalue, ", value = ", value, ", width = ", width);
	getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
	getglobal(this:GetName().."Pro"):SetWidth(width);
	local valFont = getglobal(this:GetParent().."Val");
	local multiple = 1 +  string.format("%d", value);
	if multiple < 1 then
		multiple = 1;
	end
	local apiid = ClientMgr:getApiId();
	local env = ClientMgr:getGameData("game_env");
	if multiple > 19999 and apiid ~= 999 and env ~= 1  then
		multiple = 19999;
	end
	valFont:SetText(multiple);
	CurSelectPropMiniPointValue = multiple;
end

function DeveloperAnalysisSpeedTemplateLeftBtn_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	local minValue = getglobal(this:GetParent() .. "Bar"):GetMinValue();
	if value <= minValue then
		value = minValue
	else
		value = value - ratio;
	end
	getglobal(this:GetParent().."Bar"):SetValue(value);

end
function DeveloperAnalysisSpeedTemplateRightBtn_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	local maxValue = getglobal(this:GetParent() .. "Bar"):GetMaxValue();
	if value >= maxValue then
		value = maxValue
	else
		value = value + ratio;
	end
	getglobal(this:GetParent().."Bar"):SetValue(value);
end

function DeveloperAnalysisSpeedTemplateLeftBtn1_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	if value == 7 then
		return
	end
	local ratio = 1;
	if value == 30 then
		ratio = 23
	elseif value >= 30 then
		ratio = 30
	end
	value = value - ratio;
	getglobal(this:GetParent().."Bar"):SetValue(value);
	CurSelectPropTimeLimit = value
end

function DeveloperAnalysisSpeedTemplateRightBtn1_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	if value == 90 then
		return
	end
	local ratio = 1;
	if value == 7 then
		ratio = 23
	elseif value >= 30 then
		ratio = 30
	end
	value = value + ratio;
	getglobal(this:GetParent().."Bar"):SetValue(value);
	CurSelectPropTimeLimit = value
end

function DeveloperAnalysisSpeedTemplateLeftBtn2_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	local minValue = getglobal(this:GetParent() .. "Bar"):GetMinValue();
	if value <= minValue then
		value = minValue
	else
		value = value - ratio;
	end
	getglobal(this:GetParent().."Bar"):SetValue(value);
	CurSelectPropDiscount = value
end

function DeveloperAnalysisSpeedTemplateRightBtn2_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	local maxValue = getglobal(this:GetParent() .. "Bar"):GetMaxValue();
	if value >= maxValue then
		value = maxValue
	else
		value = value + ratio;
	end
	getglobal(this:GetParent().."Bar"):SetValue(value);
	CurSelectPropDiscount = value
end

function SliderBarTemplateBar_OnValueChanged()
	local value = this:GetValue();
	local maxvalue = this:GetMaxValue();
	local minvalue = this:GetMinValue();
    local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
    getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
    getglobal(this:GetName().."Pro"):SetWidth(width);
    local valFont = getglobal(this:GetParent().."Val");
    local multiple = 0 + string.format("%d", value);
	if multiple < 1 then
  		multiple = 1;
  	end
	local apiid = ClientMgr:getApiId();
	local env = ClientMgr:getGameData("game_env");
  	if multiple > 19999 and apiid ~= 999 and env ~= 1  then
  		multiple = 19999;
  	end

	if not this:GetParentFrame() then return end
	local idx = this:GetParentFrame():GetClientID()-1007 + 1

  	local txt = ""
  	if idx == 2 then
  		txt = GetS(559)
  	elseif idx == 4 then
  		txt = GetS(502)
  	else
  		txt = GetS(3118)
  	end
	valFont:SetText(multiple..txt);

	if idx <= #gPassPortInfo then
		gPassPortInfo[idx] = value
	end
end

function SliderBarTemplateLeftBtn_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	value = value - ratio;
	getglobal(this:GetParent().."Bar"):SetValue(value);
end

function SliderBarTemplateRightBtn_OnClick()
	local value = getglobal(this:GetParent() .. "Bar"):GetValue();
	local ratio = 1;
	value = value + ratio;
	getglobal(this:GetParent().."Bar"):SetValue(value);
end

local MoneyType = 2; --货币有几个
local ItemLable = 7; --标签有几个	

function MoneyTypeFrame_OnLoad()
	if ns_minidian_config and ns_minidian_config.DeveloperStoreMiniPoint then
		if ns_minidian_config.DeveloperStoreMiniPoint == 2 then
			if ns_minidian_config and ns_minidian_config.white_list then
				local temps = loadstring("return {" .. ns_minidian_config.white_list.."}")()
				--local temps = string.split(value.ApiId, ",")
				for _, value in ipairs(temps) do
					if tonumber(value) == AccountManager:getUin() then
						MoneyType = 4
					end
				end
			end
		end
		if ns_minidian_config.DeveloperStoreMiniPoint == 1 then
			MoneyType = 4
		end
	end

	--货币选项
	local boxUI = "DeveloperStoreItemSetFrameMoneyTypeFrameMoneyTypeList";
	local planeUI = boxUI .. "Plane";
	local plane = getglobal(planeUI);
	local y = 14;
	getglobal("DeveloperStoreItemSetFrameMoneyTypeFrameTitleBkgTitle"):SetText(GetS(21668));
	getglobal("DeveloperStoreItemSetFrameMoneyTypeFrameTitle2"):SetText(GetS(21614));
	for i = 1, MoneyType do --货币有几种
		local btnUI = boxUI .. "Btn" .. i;
		if not HasUIFrame(btnUI) then
			break;
		end

		local btn = getglobal(btnUI);
		local index = btn:GetClientID() or 0;
		btn:Show();
		if i == 1 then 
			getglobal(btnUI .. "Name"):SetText(GetS(74));
			getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn1Checked"):Show();
		elseif i== 2 then
			getglobal(btnUI .. "Name"):SetText(GetS(372));
		elseif i== 3 then
			getglobal(btnUI .. "Name"):SetText(GetS(23042));
		elseif i== 4 then
			getglobal(btnUI .. "Name"):SetText(GetS(23042).."+"..GetS(74));
		end
		btn:SetPoint("top", planeUI, "top", 0, y);
		y = y + btn:GetHeight() + 8;
		getglobal(btnUI):Show();
	end 

	-- getglobal(planeUI):SetHeight(y);
end

function MoneyTypeFrame_OnShow()

	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(false)

	for i=1, MoneyType do
		local checked = "DeveloperStoreItemSetFrameMoneyTypeFrameMoneyTypeListBtn" .. i

		getglobal(checked .. "Checked"):Hide()
		if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Money and i == 1 then
			getglobal(checked .. "Checked"):Show()
		elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.Coin and i == 2 then
			getglobal(checked .. "Checked"):Show()
		elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint and i == 3 then
			getglobal(checked .. "Checked"):Show()
		elseif CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin and i == 4 then
			getglobal(checked .. "Checked"):Show()
		end
	end
end

function ItemLableFrame_OnShow()
	--标签选项
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(false)
	local id = getglobal("DeveloperChooseOriginalFrameOkBtn"):GetClientID()
	local showNum = 7
	if id == ITEM_PASSPORT then
		showNum = 5
	end
	if CurSelectPropCurrencyType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		showNum = 6
	end
	local boxUI = "DeveloperStoreItemSetFrameItemLableFrameItemLableList";
	local planeUI = boxUI .. "Plane";
	local plane = getglobal(planeUI);
	local y = 14;
	getglobal("DeveloperStoreItemSetFrameItemLableFrameTitleBkgTitle"):SetText(GetS(21672));
	getglobal("DeveloperStoreItemSetFrameItemLableFrameTitle2"):SetText(GetS(21612));
	for i = 1, ItemLable do --标签有几种
		local btnUI = boxUI .. "Btn" .. i;
		if not HasUIFrame(btnUI) then
			break;
		end

		if showNum < i then
			getglobal(btnUI):Hide()
		else
		local btn = getglobal(btnUI);
		local index = btn:GetClientID() or 0;
		btn:Show();
			getglobal(btnUI .. "Checked"):Hide()
		if i== g_DeveloperConfig.Developer.TagType.None then
			getglobal(btnUI .. "Name"):SetText(GetS(21611));
			getglobal("DeveloperStoreItemSetFrameMoneyTypeFrameMoneyTypeListBtn1Checked"):Show();
		elseif i == g_DeveloperConfig.Developer.TagType.Hot then 
			getglobal(btnUI .. "Name"):SetText(GetS(21670));
		elseif i== g_DeveloperConfig.Developer.TagType.New then
			getglobal(btnUI .. "Name"):SetText(GetS(21671));
		elseif i==g_DeveloperConfig.Developer.TagType.Recommend then
			getglobal(btnUI .. "Name"):SetText(GetS(21629));
		elseif i==g_DeveloperConfig.Developer.TagType.Popular then
			getglobal(btnUI .. "Name"):SetText(GetS(21630));
		elseif i==g_DeveloperConfig.Developer.TagType.Timelimit then
			getglobal(btnUI .. "Name"):SetText(GetS(21631));
		elseif i==g_DeveloperConfig.Developer.TagType.Discount then
			getglobal(btnUI .. "Name"):SetText(GetS(21632));
		end
		btn:SetPoint("top", planeUI, "top", 0, y);
		y = y + btn:GetHeight() + 8;
		getglobal(btnUI):Show();

			if i == CurSelectPropTag then
				getglobal(btnUI .. "Checked"):Show()
			end
		end
	end 

	plane:SetHeight(y);
end

function PropTypeFrame_OnShow()
	--选择分类
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(false)

	buildSelectPropTypeList()
end

function buildSelectPropTypeList()
 	local boxUI = "DeveloperStoreItemSetFrameSelectPropTypeFrameList";
	local planeUI, data = boxUI .. "Plane";
	local plane, addBtn = getglobal(planeUI), getglobal(boxUI.."Btn100")
	local y, showNum, btnUI, btn = 14, #gStoreGroupTypList

	if showNum >= GroupType_MaxNum then
		addBtn:Hide()
	else
		addBtn:Show()
	end

	for i = 1, GroupType_MaxNum do
		btnUI = boxUI .. "Btn" .. i
		if not HasUIFrame(btnUI) then
			break
		end

		if showNum < i then
			getglobal(btnUI):Hide()
		else
			btn = getglobal(btnUI)
			btn:Show()
			getglobal(btnUI .. "Checked"):Hide()
			getglobal(btnUI .. "Name"):SetText(getGroupTypeName(gStoreGroupTypList[i]))
			btn:SetClientUserData(0, gStoreGroupTypList[i])
			btn:SetPoint("top", planeUI, "top", 0, y)
			y = y + btn:GetHeight() + 8

			-- if i == CurSelectPropTag then
			-- 	getglobal(btnUI .. "Checked"):Show()
			-- end
		end
	end 

	if addBtn:IsShown() and btn then
		addBtn:SetPoint("top", planeUI, "top", 0, y)
		y = y + addBtn:GetHeight() + 8
	end

	plane:SetHeight(y);
 end

function MoneyTypeFrame_OnHide()
	isFirstClickMoneyLable = false;
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(true)
end

function ItemLableFrame_OnHide()
	isFirstClickItemLable = false;
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(true)
end

function PropTypeFrame_OnHide()
	-- isFirstClickItemLable = false;
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(true)
end

function MoneyTypeFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameMoneyTypeFrame"):Hide();
	isFirstClickMoneyLable = true;
end

function ItemLableFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameItemLableFrame"):Hide();
	isFirstClickItemLable = true;
end

function PropTypeFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameSelectPropTypeFrame"):Hide();
end

function MoneyTypeFrameBtn_OnClick()
	local id = getglobal("DeveloperChooseOriginalFrameOkBtn"):GetClientID()
	if id == ITEM_PASSPORT then return end

	getglobal("DeveloperStoreItemSetFrameMoneyTypeFrame"):Show();

	--没有点击增加商品按钮
	if isFirstClickMoneyLable then
		if not IsSelectAddPropBtn then 
			local currencyType = DeveloperPropList[UserClickPropNumber].CostType;
			if currencyType == g_DeveloperConfig.Developer.CurrencyType.Money then

			elseif currencyType == g_DeveloperConfig.Developer.CurrencyType.Coin then

			end
		else
			CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Money;
		end
	end
end

function ItemLableFrameBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameItemLableFrame"):Show();
	--没有点击增加商品按钮
	if isFirstClickItemLable then
		if not IsSelectAddPropBtn then 
			local tag = DeveloperPropList[UserClickPropNumber].Tag;
			for i=1,ItemLable do
				if i == tag then
					--getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn"..i.."Checked"):Show();
				else
					--getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn"..i.."Checked"):Hide();
				end
			end
		else
			CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None;
			--getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn1Checked"):Show();
			--getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn2Checked"):Hide();
			--getglobal("DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn3Checked"):Hide();
		end
	end
end

function PropTypeFrameBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameSelectPropTypeFrame"):Show()
end

function GroupTypeAddItem_OnClick()
	OpenPropTypeConfirmFrame({type=1})
end

function DeveloperStoreItemSetFrameSelectItemBtn_OnClick()
	getglobal("DeveloperChooseOriginalFrame"):Show();
end

function DeveloperStoreItemSetFrameAdSwitchBtn_OnMouseDown()
	-- body
	Log("DeveloperStoreItemSetFrameAdSwitchBtn_OnMouseDown");
	local switchName 	= this:GetName();
	local state		= 0;
	local bkg 		= getglobal(this:GetName().."Bkg");
	local point 		= getglobal(switchName.."Point");
	
	if point:GetRealLeft() - bkg:GetRealLeft() > 20  then			--先前状态：开
		state = 0;
	else								--先前状态：关
		state = 1;
	end
	--print("=======================switchName==========================: ",switchName)
	TemplateSwitchBtn_SetState(switchName, state, true);

	--state = 0: 关, state = 1: 开
	Log("state = " .. state);
	CurSelectADExchange = state
end

function DeveloperStoreItemSetFrameTitleName_OnClick()
	--Log("DeveloperStoreItemSetFrameTitleName_OnClick");
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsBkg"):SetPoint("top","DeveloperStoreItemSetFrameTitleName","bottomright",20,8)
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTips"):Show()
end

function DeveloperStoreItemSetFrameBar2TitleName_OnClick()

	if CurSelectPropTag == g_DeveloperConfig.Developer.TagType.Timelimit then
		getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsBkg"):SetPoint("top","DeveloperStoreItemSetFrameValue1Name","bottomright",20,8)
		getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsText"):SetText(GetS(21624))
	end
	if CurSelectPropTag == g_DeveloperConfig.Developer.TagType.Discount then
		getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsBkg"):SetPoint("top","DeveloperStoreItemSetFrameValue1Name","bottomright",20,8)
		getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsText"):SetText(GetS(21636))
	end
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTips"):Show()
end

function DeveloperStoreItemSetFrameBar3TitleName_OnClick()
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsBkg"):SetPoint("top","DeveloperStoreItemSetFrameValue2Name","bottomright",20,8)
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTipsText"):SetText(GetS(21634))
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTips"):Show()
end

function DeveloperStoreItemSetFrameSafetyCheckTips_OnClick()
	--Log("DeveloperStoreItemSetFrameSafetyCheckTips_OnClick");
	getglobal("DeveloperStoreItemSetFrameSafetyCheckTips"):Hide()
end

function MoneyItemTypeBtn_OnClick()
	local btn = this:GetName();
	local name = btn .. "Name"
	local text = getglobal(name):GetText();

	local code = 1001;
	local info = nil;
	local cfg =nil;
	if g_DeveloperInfo then
		code = ErrorCode.OK
		cfg = g_DeveloperInfo;
	else
		code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if info and info.Level ~= nil then
			UserLevel = info.Level
		end
	end

	if string.find(btn,"MoneyTypeFrame") then --货币
		getglobal("DeveloperStoreItemSetFrameMoneyTypeName"):SetText(text);
		getglobal("DeveloperStoreItemSetFrameMoneyTypeFrame"):Hide();
		if CurSelectPropTag  == g_DeveloperConfig.Developer.TagType.Timelimit then
			loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [6]=6, [12]=12})
		elseif CurSelectPropTag  == g_DeveloperConfig.Developer.TagType.Discount then
			loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [6]=6, [7]=7})
		else
			loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [12]=12})
		end

		for i=1, MoneyType do
			local checked = "DeveloperStoreItemSetFrameMoneyTypeFrameMoneyTypeListBtn" .. i 
			if string.find(btn,checked) then
				getglobal(btn .. "Checked"):Show();
				getglobal("DeveloperStoreItemSetFrameValueName"):SetText(GetS(21666));
				if i == 1 then
					CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Money
					if code == ErrorCode.OK then
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(0);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9);
						SliderUVChange("DeveloperStoreItemSetFrameValueBar");
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(9-1);
					end
				elseif i == 2 then
					CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.Coin 
					if code == ErrorCode.OK then
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniBeanPrice-1);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9);
						SliderUVChange("DeveloperStoreItemSetFrameValueBar");
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniBeanPrice-1);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(9-1);
					end
				elseif i == 3 then
					CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.MiniPoint
					if code == ErrorCode.OK then
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9);
						SliderUVChange("DeveloperStoreItemSetFrameValueBar");
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValue2Bar"):SetValue(9);


					end
				elseif i == 4 then
					CurSelectPropCurrencyType = g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin
					if CurSelectPropTag  == g_DeveloperConfig.Developer.TagType.Timelimit then
						loadDetailListItem({[1]=1, [2]=2, [3]=3, [5]=5, [6]=6})
					else
						loadDetailListItem({[1]=1, [2]=2, [3]=3, [4]=4,[5]=5})
					end
					if code == ErrorCode.OK then
						if CurSelectPropTag == g_DeveloperConfig.Developer.TagType.Discount then
							CurSelectPropTag = g_DeveloperConfig.Developer.TagType.None;
							getglobal("DeveloperStoreItemSetFrameItemLableName"):SetText(GetS(21611));
						end
						CurSelectPropMiniPointValue = 10
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMaxValue(cfg.LimitMapStoreItemMiniCoinPrice-1);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetMinValue(0);
						getglobal("DeveloperStoreItemSetFrameValueBar"):SetValue(9);
						SliderUVChange("DeveloperStoreItemSetFrameValueBar");
						getglobal("DeveloperStoreItemSetFrameValueName"):SetText(GetS(23043));
						getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetMaxValue(cfg.LimitMapStoreItemMiniPointPrice-1);
						getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetMinValue(4);
						getglobal("DeveloperStoreItemSetFrameValue3Bar"):SetValue(9);
						SliderUVChange("DeveloperStoreItemSetFrameValue3Bar");
						getglobal("DeveloperStoreItemSetFrameValue3Name"):SetText(GetS(23044));
					end
				end				
			else 
				if not getglobal(checked .. "Checked"):IsShown() then

					getglobal(checked .. "Checked"):Hide();
				end
			end
		end
	end

      	if string.find(btn,"ItemLableFrame") then --标签
		getglobal("DeveloperStoreItemSetFrameItemLableName"):SetText(text);
		getglobal("DeveloperStoreItemSetFrameItemLableFrame"):Hide();
		for i=1, ItemLable do
			local checked = "DeveloperStoreItemSetFrameItemLableFrameItemLableListBtn" .. i 
			if string.find(btn,checked) then
				getglobal(btn .. "Checked"):Show();
				CurSelectPropTag = i;
				freshDeveloperStoreItemSetFrame(CurSelectPropTag,true, getglobal("DeveloperChooseOriginalFrameOkBtn"):GetClientID() == ITEM_PASSPORT)
			else 
				if not getglobal(checked .. "Checked"):IsShown() then
					getglobal(checked .. "Checked"):Hide();
				end
			end
		end
	elseif string.find(btn,"SelectPropTypeFrame") then
		getglobal("DeveloperStoreItemSetFramePropTypeName"):SetText(text)
		getglobal("DeveloperStoreItemSetFrameSelectPropTypeFrame"):Hide()
		CurGroupTypeID = this:GetClientUserData(0)
	end 
end

--解決Slider 修改最大值和最小值同时设置值则change 没调用导致UV不同步
function SliderUVChange(SliderName)
	local slider = getglobal(SliderName);
	local value = slider:GetValue()+1;
	local maxvalue = slider:GetMaxValue();
	local minvalue = slider:GetMinValue();
	local width = ((value - minvalue) / (maxvalue - minvalue)) * 300;
	-- print("maxvalue = ", maxvalue, ", minvalue = ", minvalue, ", value = ", value, ", width = ", width);
	getglobal(slider:GetName().."Pro"):ChangeTexUVWidth(width);
	getglobal(slider:GetName().."Pro"):SetWidth(width);
end

function updatePropLableAndCurrencyType()

end

---------------------------------------------------------选择游戏道具---------------------------------------------------
function DeveloperChooseOriginalFrame_OnLoad()
	for i=1, DeveloperMaxOriginalBlockNum/9 do
		for j=1, 9 do
			local index = (i-1)*9+j;
			local grid = getglobal("DeveloperOriginalGrid"..index);
			grid:SetPoint("topleft", "DeveloperOriginalGridBoxPlane", "topleft", (j-1)*84, (i-1)*84);
		end
	end
end

function DeveloperChooseOriginalFrame_OnShow()

	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(false)
	LoadDeveloperOriginalDef();
	DeveloperUpdateEditorOriginalBox(1);
	DeveloperSetChooseOriginalFrameTab(1)
	DeveloperUpdateUpDownStatus()
end



function LoadDeveloperOriginalDef()
	DeveloperOriginalInfo = {}

	local t_originalitem, idx = {}, 1

	local iNum = DefMgr:getItemNum();
    for i=1, iNum do
		local def = DefMgr:getItemDef(i-1);		
		if def then
			if ModEditorMgr:getItemDefById(def.ID) then
	            def = ModEditorMgr:getItemDefById(def.ID)
	        end

	        if def then
          		table.insert(t_originalitem, {Type=def.DropType, Def = def});
          		if def.CopyID > 0 then
          			if def.Type ~= ITEM_TYPE_BLOCK then
          				table.insert(t_originalitem, idx, {Type=5, Def = def})
          				idx = idx + 1
          			else
          				table.insert(t_originalitem, {Type=5, Def = def})
          			end
          		end
          	end
		end
    end

	-- local blockCount = 0;
	-- local itemCount = 0;
	-- for i = 1, ModMgr:getMapModCount() do
	-- 	local moddesc = ModMgr:getMapModDescByIndex(i-1);
	-- 	if moddesc and moddesc.uuid == ModMgr:getMapDefaultModUUID() then
	-- 		local mod = ModMgr:getMapModByIndex(i-1);
	-- 		if mod then
	-- 			blockCount = blockCount + ModMgr:getGameModBlockCount(mod);
	-- 			itemCount = itemCount + ModMgr:getGameModItemCount(mod);
	-- 		end
	-- 	end
	-- end

 --    -- iNum = ModMgr:getCustomItemCount();
 --    -- print("自定义全部Item",iNum)
	-- for i=1, itemCount do
	-- 	local itemDef = ModMgr:tryGetItemDefByIndex(i-1);
	-- 	if itemDef ~= nil then
	-- 		local def = ModMgr:tryGetItemDef(itemDef.ID);

	-- 		if def and def.CopyID > 0 and def.Type ~= ITEM_TYPE_BLOCK then
	--             table.insert(t_originalitem, {Type=5, Def = def});
	-- 		end
	-- 	end
	-- end




 --    --自定义全部方块
	-- for i=1, blockCount do
	-- 	local blockdef = ModMgr:tryGetBlockDefByIndex(i-1);
	-- 	if blockdef then
	-- 		local def = ModMgr:tryGetBlockDef(blockdef.ID)

	-- 		if def and def.CopyID > 0 then
	--             table.insert(t_originalitem, {Type=5, Def = def});
	-- 		end
	-- 	end
	-- end
	iNum = #(t_originalitem);

	for i=1, iNum do
		local def = nil;
		local type;

		def = t_originalitem[i].Def;
		type = t_originalitem[i].Type; 

		if def and type > 0 then
			--过滤插件包里的插件
			if not def.gamemod or def.gamemod:getIsCCModType(CCModType_National) then
				local t = GetTableDeveloperItemType(type)
				if t == nil then
					table.insert(DeveloperOriginalInfo, {EditType=type, t={def}})
				else
					table.insert(t, def);
				end
			end
		end
	end

	if if_open_creator_password(UserLevel) then
		local itemdef = DefMgr:getItemDef(ITEM_PASSPORT)
		table.insert(DeveloperOriginalInfo, {EditType=6, t={itemdef}})
	end

	table.sort(DeveloperOriginalInfo, function(a, b) return a.EditType < b.EditType end);
end

function DeveloperUpdateEditorOriginalBox(index) 
	CurSelectType = DeveloperOriginalInfo[index].EditType;
	if CheckedOBName then
		getglobal(CheckedOBName.."Checked"):Hide();
	end
	
	getglobal("DeveloperOriginalGridBox"):resetOffsetPos();

	local t = GetTableDeveloperItemType(CurSelectType);
	if t == nil then
		ShowGameTips(GetS(3758), 3);
		getglobal("DeveloperChooseOriginalFrame"):Hide();
		return;
	end

	local num = #(t);	
	for i=1, DeveloperMaxOriginalBlockNum do
		local grid = getglobal("DeveloperOriginalGrid"..i);
		if i <= num then
			grid:Show();
			local icon = getglobal(grid:GetName().."Icon");
			SetItemIcon(icon, t[i].ID);
			grid:SetClientID(t[i].ID);
		else
			grid:Hide()
		end
	end

	local listFrame = getglobal("DeveloperOriginalGridBox")
	local listPanel = getglobal("DeveloperOriginalGridBoxPlane")
	local height = 84*math.ceil(num/9)
	if height < listFrame:GetHeight() then height = listFrame:GetHeight() end
	listPanel:SetHeight(height)

	-- local height = 333+ math.ceil((num-36)/9)*84;
	-- if height < 333 then
	-- 	height = 333;
	-- end

	-- getglobal("DeveloperOriginalGridBoxPlane"):SetSize(755, height);
end

function GetTableDeveloperItemType(editType)
	for i=1, #(DeveloperOriginalInfo) do
		if editType == DeveloperOriginalInfo[i].EditType then
			return DeveloperOriginalInfo[i].t;
		end
	end

	return nil
end


function DeveloperItemSelectTabTemplate_OnClick()
	local tabindex = this:GetClientID();
	local btnName = this:GetName();
	local checked = getglobal(btnName.."Checked");
	if string.find(btnName, "DeveloperChooseOriginalFrameTabs") then
		DeveloperUpdateEditorOriginalBox(tabindex);
		local startIndex = getglobal("DeveloperChooseOriginalFrameTabs1"):GetClientID();
		DeveloperSetChooseOriginalFrameTab(startIndex);
	end
end

function DeveloperSetChooseOriginalFrameTab(startIndex)
	Log("DeveloperSetChooseOriginalFrameTab startIndex:"..startIndex);
	local num = #(DeveloperOriginalInfo);
    local cur_num, max_num = 0, 4
    local info = GetTableDeveloperItemType(6)
    if info and #info > 0 then max_num = 5 end

	for i=1, 8 do
		local index = startIndex+i-1;
		local tab = getglobal("DeveloperChooseOriginalFrameTabs"..i);
		local name = getglobal("DeveloperChooseOriginalFrameTabs"..i.."Name");
		tab:SetClientID(index);
		
		local normal 	= getglobal("DeveloperChooseOriginalFrameTabs"..i.."Normal");
		local checked 	= getglobal("DeveloperChooseOriginalFrameTabs"..i.."Checked");
		if DeveloperOriginalInfo[index] and DeveloperOriginalInfo[index].EditType == CurSelectType then
			normal:Hide();
			checked:Show();
		else
			normal:Show();
			checked:Hide();
		end

		if index <= num and cur_num < max_num then
            cur_num = cur_num + 1
			tab:Show();
			local editType = DeveloperOriginalInfo[index].EditType;
			name:SetText(GetS(t_SelectTypesId.item[editType]));

		else
			tab:Hide();

		end
	end
end



function DeveloperOriginalGridTemplate_OnClick()
	local id = this:GetClientID();
	--print("-------------------------id---------",id)
	if CheckedOBName then
		getglobal(CheckedOBName.."Checked"):Hide();
	end
	
	CheckedOBName = this:GetName()
	getglobal(CheckedOBName.."Checked"):Show();



	getglobal('DeveloperChooseOriginalFrameOkBtn'):SetClientID(id);	--ClientID记录了选择的掉落物ID;
	local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
	if itemDef then
		--弹出提示框
		print("itemDef.Name:",itemDef.Name)
		UpdateTipsFrame(itemDef.Name,0);
	end
end


function DeveloperChooseOriginalFrameOkBtn_OnClick()
	getglobal("DeveloperStoreItemSetFrameSelectItemBtnIcon"):Show();
	getglobal("DeveloperStoreItemSetFrameSelectItemBtnAddIcon"):Hide()

	local id = getglobal("DeveloperChooseOriginalFrameOkBtn"):GetClientID();	--ClientID记录了选择的掉落物ID;
	if id == 0 then
		ShowGameTips(GetS(4880));
		return;
	end
	local def = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
	if not def then return end

	DeveloperCurSelectUICallBack(id);
---------------------------------------------------------------------------------------------------------

	-- local DeveloperPropAttrTemp = deep_copy_table(DeveloperPropAttr);
	-- DeveloperPropAttrTemp.ID = id;
	-- DeveloperPropAttrTemp.Desc = def.Desc;
	-- DeveloperPropAttrTemp.Cost =CurSelectPropValue;
	-- -- DeveloperPropAttrTemp.Num = def.Num;
	-- DeveloperPropList[UserClickPropNumber] = DeveloperPropAttrTemp;
	-- AdjustDeveloperStoreAuthorPropItem()
	-- UpdateDeveloperAuthorStoreProp()
---------------------------------------------------------------------------------------------------------

	getglobal("DeveloperChooseOriginalFrame"):Hide();
end


function DeveloperCurSelectUICallBack(val)
	print('OnCurEditorUICallBack',val, CurEditorUIName);
	if not CurEditorUIName then return end

	local icon = getglobal(CurEditorUIName.."Icon");
	resetSetFrame(val == ITEM_PASSPORT)
	
	local def = DefMgr:getItemDef(val);
	local del = getglobal(CurEditorUIName.."Del");
	if del:IsShown() then
		del:Hide();
	end
	SetItemIcon(icon, val);

	getglobal("DeveloperStoreItemSetFrameItemName"):SetText(def.Name)
	getglobal("DeveloperStoreItemSetFrameDescription"):SetText(def.Desc)
end

function DeveloperChooseOriginalFrame_OnHide()
	getglobal("DeveloperStoreItemSetFrameDetailList"):setDealMsg(true)
end


function DeveloperChooseOriginalFrameClose_OnClick()
	getglobal("DeveloperChooseOriginalFrame"):Hide();
end



function DeveloperChooseOriginalFrameUpBtn_OnClick()
	local max_num, info = 4, GetTableDeveloperItemType(6)
    if info and #info > 0 then max_num = 5 end
	local startIndex = getglobal("DeveloperChooseOriginalFrameTabs1"):GetClientID() - max_num;
	DeveloperSetChooseOriginalFrameTab(startIndex);
	DeveloperUpdateUpDownStatus();
end

function DeveloperChooseOriginalFrameDownBtn_OnClick()
	local max_num, info = 4, GetTableDeveloperItemType(6)
    if info and #info > 0 then max_num = 5 end
	local startIndex = getglobal("DeveloperChooseOriginalFrameTabs1"):GetClientID() + max_num;
	DeveloperSetChooseOriginalFrameTab(startIndex);
	DeveloperUpdateUpDownStatus();
end

function DeveloperUpdateUpDownStatus()
	local num, max_num = #(DeveloperOriginalInfo), 4
	local id = getglobal("DeveloperChooseOriginalFrameTabs1"):GetClientID();
	local info = GetTableDeveloperItemType(6)
    if info and #info > 0 then max_num = 5 end

	if id > max_num then
		getglobal("DeveloperChooseOriginalFrameTabsUpBtn"):Show();
	else
		getglobal("DeveloperChooseOriginalFrameTabsUpBtn"):Hide();
	end

	if id < max_num then
		getglobal("DeveloperChooseOriginalFrameTabsDownBtn"):Show();
	else
		getglobal("DeveloperChooseOriginalFrameTabsDownBtn"):Hide();
	end 

	if num <= max_num then
		getglobal("DeveloperChooseOriginalFrameTabsDownBtn"):Hide()
	end
end

function IsOuNumber(num)
    local num1,num2=math.modf(num/2)--返回整数和小数部分
    if(num2==0)then
        return true
    else
        return false
    end
end

function getFromOwid(fromid)
	if fromid == nil or fromid == "" then
		return 0
	else
		return tonumber(fromid)%math.pow(2, 32)
	end
end

function ShowDeveloperStoreBtn()
	if isEducationalVersion then--for minicode
		return
	end

	if WorldMgr and WorldMgr.getFromWorldID then
		DeveloperFromOwid = WorldMgr:getFromWorldID()
	end
	getglobal("GongNengFrameDeveloperStoreBtn"):Hide()
	getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Hide()

	-- 不是编辑或者玩法模式就隐藏按钮
	if CurWorld and (CurWorld:isGameMakerMode() or CurWorld:isGameMakerRunMode()) and (if_open_creator_buy_inside() or if_open_creator_buy_config()) then
		local mapId, authorUin, uin = 0, 0, AccountManager:getUin()
		if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
			local wdesc = AccountManager:getCurWorldDesc()
			
			if wdesc == nil then return end

			mapId = wdesc.fromowid
			authorUin = getFromOwid(wdesc.fromowid)
			if wdesc.fromowid == 0 then
				mapId = wdesc.worldid
				authorUin = uin
			end
		else	
			mapId = DeveloperFromOwid
			authorUin = getFromOwid(mapId)
		end

		getglobal("GongNengFrameDeveloperStoreBtn"):Show()
		WolrdGameTopBtnLayout()
		if IsCanShowRedPoint(uin, mapId) then
			--显示红点
			getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Show()
		end
	end

	-- if ClientCurGame:isInGame() and (if_open_creator_buy_inside() or if_open_creator_buy_config()) then
	-- 	if getglobal("GongNengFrameScreenshotBtn"):IsShown() then
	-- 		getglobal("GongNengFrameDeveloperStoreBtn"):SetPoint("right", "GongNengFrameScreenshotBtn", "left", -7, 0);
	-- 	elseif getglobal("GongNengFrameModelLibBtn"):IsShown() then
	-- 		getglobal("GongNengFrameDeveloperStoreBtn"):SetPoint("right", "GongNengFrameModelLibBtn", "left", -7, 0);
	-- 	elseif getglobal("GongNengFrameRuleSetGNBtn"):IsShown() then
	-- 		getglobal("GongNengFrameDeveloperStoreBtn"):SetPoint("right", "GongNengFrameRuleSetGNBtn", "left", -7, 0);
	-- 	else
	-- 		getglobal("GongNengFrameDeveloperStoreBtn"):SetPoint("right", "GongNengFrameRuleSetGNBtn", "right", -7, 0);
	-- 	end

	-- 	local mapId = 0;
	-- 	local authorUin = 0;
	-- 	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
	-- 		local wdesc = AccountManager:getCurWorldDesc();
	-- 		if wdesc == nil then return end
	-- 		mapId = wdesc.fromowid;
	-- 		authorUin = getFromOwid(wdesc.fromowid);
	-- 		if wdesc.fromowid == 0 then
	-- 			mapId = wdesc.worldid;
	-- 			authorUin = AccountManager:getUin()
	-- 		end
	-- 	else	
	-- 		mapId = DeveloperFromOwid;
	-- 		authorUin = getFromOwid(mapId)
	-- 	end

	-- 	local code, list = AccountManager:dev_mapstore_get_itemlist(authorUin, mapId,false);

	-- 	local isDeveloper = 1001;
	-- 	local info = nil;
	-- 	local cfg =nil;
	-- 	if g_DeveloperInfo then
	-- 		isDeveloper = ErrorCode.OK
	-- 		cfg = g_DeveloperInfo;
	-- 	else
	-- 		isDeveloper, info, cfg = AccountManager:dev_developer_info(authorUin);
	-- 		if info and info.Level ~= nil then
	-- 			UserLevel = info.Level
	-- 		end
	-- 	end
		
	-- 	local uin = AccountManager:getUin()
	-- 	if CurWorld and (CurWorld:isGameMakerRunMode() and not CurWorld:isGodMode()) and if_open_creator_buy_inside() then    --玩法模式

	-- 		--是开发者  
	-- 		if isDeveloper == ErrorCode.OK then      
	-- 			getglobal("GongNengFrameDeveloperStoreBtn"):Show();
	-- 			if IsCanShowRedPoint(uin,mapId) then
	-- 				--显示红点
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Show()
	-- 			else
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Hide()
	-- 			end
	-- 			 --不是自己的地图且没有设置商店
	-- 			if authorUin ~= uin and (code ~= ErrorCode.OK or next(list) ==nil) then
	-- 				getglobal("GongNengFrameDeveloperStoreBtn"):Hide();
	-- 			end
	-- 		else   
	-- 			-- 不是开发者
	-- 			getglobal("GongNengFrameDeveloperStoreBtn"):Hide();

	-- 			 --不是自己的地图且设置了商店
	-- 			if authorUin ~= uin and (code == ErrorCode.OK and next(list) ~=nil) then
	-- 				getglobal("GongNengFrameDeveloperStoreBtn"):Show();
	-- 				if IsCanShowRedPoint(uin,mapId) then
	-- 					--显示红点
	-- 					getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Show()
	-- 				else
	-- 					getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Hide()
	-- 				end
	-- 			end
	-- 		end

	-- 	elseif CurWorld and (CurWorld:isGameMakerMode() and  CurWorld:isGodMode()) and if_open_creator_buy_config() then    --编辑模式

	-- 		--是开发者  
	-- 		if isDeveloper == ErrorCode.OK then        
	-- 			getglobal("GongNengFrameDeveloperStoreBtn"):Show();
	-- 			if IsCanShowRedPoint(uin,mapId) then
	-- 				--显示红点
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Show()
	-- 			else
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Hide()
	-- 			end

	-- 			if authorUin ~= uin then
	-- 			    --不是自己的地图       
	-- 				-- getglobal("GongNengFrameDeveloperStoreBtn"):Hide();
	-- 			end
				
	-- 		else   
	-- 			-- 不是开发者
	-- 			getglobal("GongNengFrameDeveloperStoreBtn"):Show();
	-- 			if IsCanShowRedPoint(uin,mapId) then
	-- 				--显示红点
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Show()
	-- 			else
	-- 				getglobal("GongNengFrameDeveloperStoreBtnRedTag"):Hide()
	-- 			end

	-- 			--不是自己的地图   
	-- 			if authorUin ~= uin then
	-- 				getglobal("GongNengFrameDeveloperStoreBtn"):Hide();
	-- 			end
	-- 		end
	-- 	else
	-- 		if getglobal("GongNengFrameDeveloperStoreBtn"):IsShown() then
	-- 			getglobal("GongNengFrameDeveloperStoreBtn"):Hide();
	-- 		end
	-- 	end

	-- 	if getglobal("GongNengFrameDeveloperStoreBtn"):IsShown() then 
	-- 		getglobal("GongNengFramePluginLibBtn"):SetPoint("right", "GongNengFrameDeveloperStoreBtn", "left", -7, 0);
	-- 	else
	-- 		getglobal("GongNengFramePluginLibBtn"):SetPoint("right", "GongNengFrameScreenshotBtn", "left", -7, 0);
	-- 	end 
	-- end
end


g_DeveloperInfo = nil;
function loadDeveloperInfo()
	--协程请求开发者信息
	threadpool:work(function ()
		local code, info, cfg = AccountManager:dev_developer_info(AccountManager:getUin());
		if code == ErrorCode.OK then
			g_DeveloperInfo = cfg;
			if info and info.Level ~= nil then
				UserLevel = info.Level
				ns_data.my_creator_level = info.Level
			end
		else
			g_DeveloperInfo = nil;
			ns_data.my_creator_level = -1
		end
	end)

end


--开发者跳转盒子下载
function JumpDeveloperBoxDown()
	open_http_link( "https://www.miniworldbox.com/", "posting" );
end


function DeveloperStoreBuyItemFrameCatInfo_OnClick( )
	-- body
	local propDef = DeveloperPropList[UserClickPropNumber];
	local def = ModEditorMgr:getItemDefById(propDef.ItemID) or ModEditorMgr:getBlockItemDefById(propDef.ItemID) or DefMgr:getItemDef(propDef.ItemID);
	if def then
		ShowGiftPackFrame(0,def.ID);
	end
end

function setCurItemSimpleInfos(authorUin,mapId,itemId)
	-- body
 	CurItemAuthUin = authorUin
 	CurItemMapId = mapId
	CurItemId = itemId
end

function getCurItemSimpleInfos()
	return CurItemAuthUin,CurItemMapId,CurItemId
end

function DeveloperStoreItemADBtn_OnClick(param)
	--是否自动提取
	isExtract = false
	if param and param.isExtract then
		isExtract = param.isExtract
	end
	UserClickPropNumber = param and param.propId or UserClickPropNumber

	if ClientMgr:isPC() and not ClientMgr:getApiId() == 999 then
		ShowGameTips(GetS(32004), 3);
	    return
	end
	if not t_ad_data.canShow(101) then
		ShowGameTips(GetS(4980));
		return
	end

	local authUin,mapId,itemId = getCurItemSimpleInfos()
	StatisticsAD('onclick', 101,nil,authUin,mapId,itemId);
	if WatchADNetworkTips(OnReqWatchADDeveloperShop) then
		OnReqWatchADDeveloperShop();
	end
end

-------------------------通行证购买提示--------------------------
gPassPortPropDef = {}
function setPassPortDef(owid, iteminfo)
	gPassPortPropDef[owid] = iteminfo
end

function getPassPortDef()
	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then
		local wdesc = AccountManager:getCurWorldDesc()
		if wdesc then
			local mapId = (wdesc.fromowid == 0) and wdesc.worldid or wdesc.fromowid
			return gPassPortPropDef[mapId]
		end
	end

	return nil
end

function PassPortConfirmBuyFrame_OnShow()
	local propDef = getPassPortDef()

	ClientCurGame:setOperateUI(true)
	if propDef then
		getglobal("PassPortConfirmBuyFrameLeftBtnName"):SetPoint("center", "PassPortConfirmBuyFrameLeftBtn", "center", 0, -13)

		local price = propDef.CostNum or "1"
		getglobal("PassPortConfirmBuyFrameLeftBtnCost"):SetText(tostring(price))
		getglobal("PassPortConfirmBuyFrameLeftBtnIcon"):Show()
		getglobal("PassPortConfirmBuyFrameLeftBtnCost"):Show()

		if propDef.ADExchange == 1 and t_ad_data.canShow(103) then
			getglobal("PassPortConfirmBuyFrameText"):SetText(GetS(21617), 55, 54, 47)
			getglobal("PassPortConfirmBuyFrameLeftBtn"):SetPoint("bottomleft", "PassPortConfirmBuyFrameChenDi", "bottomleft", 67, -35)
			getglobal("PassPortConfirmBuyFrameRightBtn"):Show()

			local mapId = 0;
			local authorUin = 0;
			if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
				local wdesc = AccountManager:getCurWorldDesc();
				mapId = wdesc.fromowid;
				authorUin = getFromOwid(wdesc.fromowid);
				if wdesc.fromowid == 0 then
					mapId = wdesc.worldid;
					authorUin = AccountManager:getUin()
				end
			end

			if mapId == 0 or authorUin == 0 then return end
			setCurItemSimpleInfos(authorUin,mapId,propDef.ItemID)
			StatisticsAD('show', 103, nil, authorUin, mapId, propDef.ItemID)
		else
			getglobal("PassPortConfirmBuyFrameText"):SetText(GetS(21606), 55, 54, 47)
			getglobal("PassPortConfirmBuyFrameLeftBtn"):SetPoint("bottomleft", "PassPortConfirmBuyFrameChenDi", "bottomleft", 220, -35)
			getglobal("PassPortConfirmBuyFrameRightBtn"):Hide()
		end
	else
		getglobal("PassPortConfirmBuyFrameText"):SetText(GetS(21606), 55, 54, 47)
		getglobal("PassPortConfirmBuyFrameLeftBtn"):SetPoint("bottomleft", "PassPortConfirmBuyFrameChenDi", "bottomleft", 220, -35)
		getglobal("PassPortConfirmBuyFrameRightBtn"):Hide()

		getglobal("PassPortConfirmBuyFrameLeftBtnName"):SetPoint("center", "PassPortConfirmBuyFrameLeftBtn", "center", 0, 0)
		getglobal("PassPortConfirmBuyFrameLeftBtnIcon"):Hide()
		getglobal("PassPortConfirmBuyFrameLeftBtnCost"):Hide()
	end
end

function PassPortConfirmBuyFrame_OnHide()
	if ClientCurGame then
		ClientCurGame:setOperateUI(false)
	end
end

function PassPortConfirmBuyFrameLeftBtn_OnClick()
	if IsStandAloneMode() then return end
	DeveloperStoreBuyItemFrameBuyBtn_OnClick(true)
end

function PassPortConfirmBuyFrameRightBtn_OnClick()
	local authUin, mapId, itemId = getCurItemSimpleInfos()
	if not authUin or not mapId or itemId ~= ITEM_PASSPORT then return end
	StatisticsAD('onclick', 103, nil, authUin, mapId, itemId)
	if WatchADNetworkTips(OnReqWatchADGetPassPort) then
		OnReqWatchADGetPassPort()
	end
end

function PassPortConfirmBuyFrameCloseBtn_OnClick()
	if ClientCurGame then
		ClientCurGame:setOperateUI(false)
	end
	getglobal("PassPortConfirmBuyFrame"):Hide()
	if getglobal("CreateRoomFrame"):IsShown() then
		getglobal("CreateRoomFrame"):Hide()
	end

	--here will stop player play in this world
	GoToMainMenu()
end

-----------------------------通行证购买成功后的面板----------------------------------------
function PassPortBuySuccessFrame_OnShow()
	local propDef = getPassPortDef()
	if not propDef then
		if UserClickPropNumber > 0 and UserClickPropNumber <= #DeveloperPropList then
			propDef = DeveloperPropList[UserClickPropNumber]
		end
	end

	if not propDef or not propDef.PassPortInfo or #propDef.PassPortInfo ~= 4 or propDef.ItemID ~= ITEM_PASSPORT then return end

	if ClientCurGame then
		ClientCurGame:setOperateUI(true)
	end

	local itemdef = DefMgr:getItemDef(ITEM_PASSPORT)
	local name = itemdef and itemdef.Name or propDef.Name
	getglobal("PassPortBuySuccessFrameName"):SetText(name or "")
	getglobal("PassPortBuySuccessFrameTime"):SetText(GetS(4086)..propDef.PassPortInfo[1]..GetS(4087))
end

function PassPortBuySuccessFrame_OnHide()
	if ClientCurGame then
		ClientCurGame:setOperateUI(false)
	end
end

function PassPortBuySuccessFrameCloseBtn_OnClick()
	getglobal("PassPortBuySuccessFrame"):Hide()
end

-----------------------------选择道具类型：1:创建新分类 2:重命名，3:删除类型，-----------------------------------
gCorfirmData = {}
function PropTypeConfirmFrame_OnShow()
	local titlelab = getglobal("PropTypeConfirmFrameTitleBkgTitle")
	local contentlab = getglobal("PropTypeConfirmFrameContent")
	local editor = getglobal("PropTypeConfirmFrameEdit")
	local editorbg = getglobal("PropTypeConfirmFrameEditBkg")
	local leftbtn = getglobal("PropTypeConfirmFrameLeftBtn")
	local rightbtn = getglobal("PropTypeConfirmFrameRightBtn")

	if gCorfirmData.type == 1 then --创建新分类
		contentlab:Hide()
		editor:Show()
		editorbg:Show()
		leftbtn:Hide()

		titlelab:SetText(GetS(23036))
		editor:SetDefaultText(GetS(23035))
		editor:SetText("")
		rightbtn:SetPoint("bottom", "PropTypeConfirmFrameChenDi", "bottom", 0, -26)
	elseif gCorfirmData.type == 2 then --重命名
		contentlab:Hide()
		editor:Show()
		editorbg:Show()
		leftbtn:Hide()

		titlelab:SetText(GetS(23025))
		editor:SetDefaultText(GetS(3642))
		editor:SetText("")
		rightbtn:SetPoint("bottom", "PropTypeConfirmFrameChenDi", "bottom", 0, -26)
	elseif gCorfirmData.type == 3 then --删除类型
		contentlab:Show()
		editor:Hide()
		editorbg:Hide()
		leftbtn:Show()

		titlelab:SetText(GetS(4022))
		rightbtn:SetPoint("bottom", "PropTypeConfirmFrameChenDi", "bottom", 150, -26)
	end
end

function PropTypeConfirmFrame_OnHide()
	-- body
end

function PropTypeConfirmFrameCloseBtn_OnClick()
	getglobal("PropTypeConfirmFrame"):Hide()
end

function PropTypeConfirmFrameLeftBtn_OnClick()
	PropTypeConfirmFrameCloseBtn_OnClick()
end

--分类操作确认点击
function PropTypeConfirmFrameRightBtn_OnClick()
	local mapId, authorUin = GetMapIdAndUin()
	if mapId == 0 or authorUin == 0 then return end
	if gCorfirmData.type == 1 then
		local editor = getglobal("PropTypeConfirmFrameEdit")
		local name = editor:GetText()
		if name == "" then
			ShowGameTips(GetS(23035))
			return
		elseif string.len(name) > 12 then --四个中文
			ShowGameTips(GetS(23031))
			return
		elseif CheckFilterString(name) then	--敏感词
			editor:SetText("")
			ShowGameTips(GetS(23032))
			return
		end

		local StoreGroupType = {}
		StoreGroupType.GroupID = GenStoreGroupID()
		if StoreGroupType.GroupID == 0 then
			ShowGameTips(GetS(23037))
			return
		end

		if not uploadStoreGroupInfo() then return end
		StoreGroupType.GroupName = name
		StoreGroupType.Pos = #gStoreGroupTypList == 0 and 11 or #gStoreGroupTypList+1
		local code = AccountManager:dev_mapstore_add_itemgroup(authorUin, mapId, StoreGroupType)
		if code == ErrorCode.OK then
			table.insert(gStoreGroupTypList, StoreGroupType.GroupID)
			StoreGroupTypeMap[StoreGroupType.GroupID] = deep_copy_table(StoreGroupType)
			ShowGameTips(GetS(4079))
			buildPropTypeList(1, false, true)
			buildSelectPropTypeList()
			PropTypeConfirmFrameCloseBtn_OnClick()
		end
	elseif gCorfirmData.type == 2 and gCorfirmData.Pos and #gStoreGroupTypList >= gCorfirmData.Pos then
		if gStoreGroupTypList[gCorfirmData.Pos] <= 10 then return end

		local StoreGroupType = StoreGroupTypeMap[gStoreGroupTypList[gCorfirmData.Pos]]
		if StoreGroupType then
			local editor = getglobal("PropTypeConfirmFrameEdit")
			local name = editor:GetText()
			if name == "" then
				ShowGameTips(GetS(3642))
				return
			elseif string.len(name) > 12 then --四个中文
				ShowGameTips(GetS(23031))
				return
			elseif CheckFilterString(name) then	--敏感词
				editor:SetText("")
				ShowGameTips(GetS(23032))
				return
			end

			if not uploadStoreGroupInfo() then return end

			local code = AccountManager:dev_mapstore_set_itemgroup_list(authorUin, mapId, {StoreGroupType})
			if code == ErrorCode.OK then
				ShowGameTips(GetS(23028))
				StoreGroupType.GroupName = name
				local listview = getglobal("DeveloperStoreMapPurchaseFramePropTypeFrameList")
				local cell = listview:cellAtIndex(gCorfirmData.Pos-1)
				if cell then
					local lab = getglobal(cell:GetName().."BtnName")
					if lab then
						lab:SetText(StoreGroupType.GroupName)
					end
				end
				PropTypeConfirmFrameCloseBtn_OnClick()
			end
		end
	elseif gCorfirmData.type == 3 and gCorfirmData.Pos and #gStoreGroupTypList >= gCorfirmData.Pos then
		local GroupID = gStoreGroupTypList[gCorfirmData.Pos]
		if GroupID <= 10 then return end
		if not uploadStoreGroupInfo() then return end

		local code = AccountManager:dev_mapstore_rm_itemgroup(authorUin, mapId, GroupID)
		if code == ErrorCode.OK then
			ShowGameTips(GetS(3992))
			StoreGroupTypeMap[GroupID] = nil --删除掉Map里的
			table.remove(gStoreGroupTypList, gCorfirmData.Pos) --删除掉列表数据
			--重新给定Pos
			for i=1,#gStoreGroupTypList do
				local StoreGroupType = StoreGroupTypeMap[gStoreGroupTypList[i]]
				if StoreGroupType then
					StoreGroupType.Pos = i
				end
			end

			if gSelectPropType == gCorfirmData.Pos then
				gSelectPropType = 1
				buildPropTypeList(1)
			else
				buildPropTypeList(1, false, true)
			end

			--商品类型变更
			local bChanged = false
			for i=1,#StoreSkuList do
				local StoreSkuInfo = StoreSkuList[i]
				if GroupID == StoreSkuInfo.ItemGroup then
					StoreSkuInfo.ItemGroup = 7--放到其他类型里
					bChanged = true
				end
			end

			if bChanged then
				LoadDeveloperPropList(true)
			end
			PropTypeConfirmFrameCloseBtn_OnClick()
		end
	end
end

function OpenPropTypeConfirmFrame(data)
	if not data and not data.type then return end

	gCorfirmData = data
	getglobal("PropTypeConfirmFrame"):Show()
end

--自定义分类GroupID生成
function GenStoreGroupID()
	if #gStoreGroupTypList == GroupType_MaxNum then return 0 end

	for i=11,16 do
		if not StoreGroupTypeMap[i] then
			return i
		end
	end

	return 0
end

-----------------------------菜单分类--------------------------------
gSelectPropType = 1
gStoreGroupTypList = {}
gSwapTypeInfo = {bSwap=false}
function GetMapIdAndUin()
	local mapId = 0
	local authorUin = 0

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc()
		if wdesc then
			mapId = wdesc.fromowid
			authorUin = getFromOwid(wdesc.fromowid)
			if wdesc.fromowid == 0 then
				mapId = wdesc.worldid
				authorUin = AccountManager:getUin()
			end
		end
	else
		mapId = DeveloperFromOwid
		authorUin = getFromOwid(mapId)
	end

	return mapId, authorUin
end

--分类数据处理
function LoadStoreGroupInfo(bneedfresh)
	local mapId, authorUin = GetMapIdAndUin()
	gStoreGroupTypList = {}
	if mapId == 0 or authorUin == 0 then return end

	local tmplist = {}
	if bneedfresh or not StoreGroupTypeMap[1] then
		StoreGroupTypeMap = {}
		local code, list = AccountManager:dev_mapstore_get_itemgroup_list(authorUin, mapId, false)
		if code == ErrorCode.OK and type(list) == 'table' then
			local maxnum, baselist = #ItemGroupID2Name, {}
			for k,v in pairs(list) do --此处list已经是做过深度拷贝的
				if type(v) == 'table' and v.GroupID and v.Pos then
					table.insert(tmplist, v)
					StoreGroupTypeMap[v.GroupID] = v
					if v.GroupID <= maxnum then
						baselist[v.GroupID] = 1
					end
				end
			end

			if #baselist < maxnum then --服务器的数据里  基础的10个不全  需要补上
				for i=1,maxnum do
					if not baselist[i] then
						local StoreGroupType = {}
						StoreGroupType.GroupID = i
						StoreGroupType.Pos = i
						StoreGroupType.GroupName = ItemGroupID2Name[i]
						StoreGroupTypeMap[i] = StoreGroupType
						table.insert(tmplist, StoreGroupType)
						IsNeedUpload = true
					end
				end
			end
		end
	else --用本地数据
		for k,v in pairs(StoreGroupTypeMap) do
			table.insert(tmplist, StoreGroupTypeMap[k])
		end
	end

	table.sort(tmplist, function(a, b) return a.Pos < b.Pos end)
	for i=1,#tmplist do
		gStoreGroupTypList[i] = tmplist[i].GroupID
		tmplist[i].Pos = i
	end
end

--上传如果服务器没有初始化基础类型，就需要同步给服务器
function uploadStoreGroupInfo()
	if IsNeedUpload then
		local mapId, authorUin = GetMapIdAndUin()
		if mapId == 0 or authorUin == 0 then return false end

		local list = {}
		for k,v in pairs(StoreGroupTypeMap) do
			table.insert(list, v)
		end
		if #list == 0 then return true end

		local code = AccountManager:dev_mapstore_set_itemgroup_list(authorUin, mapId, list)
		if code == ErrorCode.OK then
			IsNeedUpload = false
			return true
		else
			return false
		end
	end

	return true
end

function getGroupTypeName(groupID)
	if not groupID then
		return ItemGroupID2Name[1]
	elseif groupID <= 10 then
		return ItemGroupID2Name[groupID]
	end

	local data = StoreGroupTypeMap[groupID]
	return data and data.GroupName or ItemGroupID2Name[1]
end

function DeveloperStoreTabList_tableCellAtIndex(tableview, idx)
	local bEditorModel, listname = true, tableview:GetName()
	if string.find(listname, "DeveloperStoreSkuFrame") then
		bEditorModel = false
	end

	local cell, uiidx = tableview:dequeueCell(0)
	if not cell then
		if bEditorModel then
			cell = UIFrameMgr:CreateFrameByTemplate("Frame", listname .. "Item" .. uiidx, "DeveloperStorePropTypeTemplate", listname)
		else
			cell = UIFrameMgr:CreateFrameByTemplate("Button", listname .. "Item" .. uiidx, "DeveloperStorePropTypeBtnTemplate", listname)
		end
	else
		cell:Show()
	end

	local index = idx+1
	cell:SetClientUserData(0, index)
	setPropTypeInfo(cell:GetName(), index, bEditorModel)

	return cell
end

function DeveloperStoreTabList_numberOfCellsInTableView(tableview)
	return #gStoreGroupTypList
end

function DeveloperStoreTabList_tableCellSizeForIndex(tableview, idx)
	return 13, 11, 160, 66
end

function DeveloperStoreTabList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end

function buildPropTypeList(type, bneedfresh, notRefreshOffset)
	if bneedfresh then gSwapTypeInfo = {} end
	LoadStoreGroupInfo(bneedfresh)

	local listview = getglobal(type == 1 and "DeveloperStoreMapPurchaseFramePropTypeFrameList" or "DeveloperStoreSkuFramePropTypeFrameList")
	if notRefreshOffset then
		listview:initData(186, 492, 6, 1, true)
	else
		listview:initData(186, 492, 6, 1)
	end
end

--设置分类列表item信息
function setPropTypeInfo(cellname, idx, bEditorModel)
	local GroupID =  gStoreGroupTypList[idx]
	if not GroupID then return end
	local data = StoreGroupTypeMap[GroupID]
	if not data then return end

	local name = bEditorModel and "Btn" or ""
	local lab = getglobal(cellname..name.."Name")
	lab:SetText(getGroupTypeName(GroupID))

	if bEditorModel then
		local normal = getglobal(cellname.."BtnNormal")
		local operateBtn = getglobal(cellname.."OperateBtn")
		local swapBtn = getglobal(cellname.."SwapMoveBtn")
		if gSwapTypeInfo.bSwap then
			operateBtn:Hide()
			local selectId = gStoreGroupTypList[gSwapTypeInfo.selectIdx]
			if GroupID == 1 or GroupID == selectId then
				normal:SetGray(true)
				swapBtn:Hide()
			else
				normal:SetGray(false)
				swapBtn:Show()
			end
		else
			normal:SetGray(false)
			swapBtn:Hide()
			if GroupID == 1 then
				operateBtn:Hide()
			else
				operateBtn:Show()
			end
		end
	end

	managePropTypeTab(cellname..name, idx, gSwapTypeInfo.bSwap)
end

function managePropTypeTab(cellname, idx, bSwap)
	local normal = getglobal(cellname.."Normal")
	local check = getglobal(cellname.."Check")

	if idx == gSelectPropType and not bSwap then
		normal:Hide()
		check:Show()
	else
		normal:Show()
		check:Hide()
	end
end

--玩法模式
function DeveloperStorePropTypeBtnTemplate_OnClick()
	local data = this:GetClientUserData(0)
	if gSelectPropType == data then return end

	local listview = getglobal("DeveloperStoreSkuFramePropTypeFrameList")
	local cell = listview:cellAtIndex(gSelectPropType-1)
	if cell then
		managePropTypeTab(cell:GetName(), data)
	end
	gSelectPropType = data
	managePropTypeTab(this:GetName(), data)

	if gDeveloperStoreType == 3 then
		gDeveloperStoreType = 2
		manageStoreType()
	end
	LoadDeveloperPropList()
	buildStoreSkuList()
end

--编辑模式
function DeveloperStorePropTypeTemplateBtn_OnClick()
	local data = this:GetParentFrame():GetClientUserData(0)
	if gSwapTypeInfo.bSwap then
		if data ~= gSwapTypeInfo.selectIdx then
			return
		else
			gSwapTypeInfo.bSwap = false
			gSelectPropType = gSwapTypeInfo.selectIdx
			buildPropTypeList(1, false, true)

			return
		end
	end
	if gSelectPropType == data then return end

	local listview = getglobal("DeveloperStoreMapPurchaseFramePropTypeFrameList")
	local cell = listview:cellAtIndex(gSelectPropType-1)
	if cell then
		managePropTypeTab(cell:GetName().."Btn", data)
	end
	gSelectPropType = data
	managePropTypeTab(this:GetName(), data)
	
	LoadDeveloperPropList(true)
	UpdateDeveloperStoreBoxPlane(true)
end

function DeveloperStorePropTypeTemplateOperateBtn_OnClick()
	local index = this:GetParentFrame():GetClientUserData(0)
	openPropTypeTips(index)
end

--调序点击
function DeveloperStorePropTypeTemplateSwapMoveBtn_OnClick()
	local index = this:GetParentFrame():GetClientUserData(0)
	if gSwapTypeInfo and gSwapTypeInfo.bSwap then
		local mapId, authorUin = GetMapIdAndUin()
		if mapId == 0 or authorUin == 0 then return end
		if not uploadStoreGroupInfo() then return end

		local id1, id2 = gStoreGroupTypList[gSwapTypeInfo.selectIdx], gStoreGroupTypList[index]
		if not id1 or not id2 then return end
		local tab1, tab2 = StoreGroupTypeMap[id1], StoreGroupTypeMap[id2]
		if not tab1 or not tab2 then return end
		local tmp1, tmp2 = deep_copy_table(tab1), deep_copy_table(tab2)
		tmp2.Pos, tmp1.Pos = gSwapTypeInfo.selectIdx, index

		local swaplist = {}
		table.insert(swaplist, tmp1)
		table.insert(swaplist, tmp2)
		local code = AccountManager:dev_mapstore_set_itemgroup_list(authorUin, mapId, swaplist)
		if code == ErrorCode.OK then
			gSwapTypeInfo.bSwap = false
		
			StoreGroupTypeMap[id2].Pos, StoreGroupTypeMap[id1].Pos = gSwapTypeInfo.selectIdx, index
			gStoreGroupTypList[index], gStoreGroupTypList[gSwapTypeInfo.selectIdx] = gStoreGroupTypList[gSwapTypeInfo.selectIdx], gStoreGroupTypList[index]
			gSelectPropType = index
			buildPropTypeList(1, false, true)
			ShowGameTips(GetS(23029))
		end
	end
end

-----------------------------玩法模式改版(包括商店和仓库) start------------------------------------
local gBeanNum, gCoinNum = 1, 1
local isShowPoint = false
local gPointNum = 0
function DeveloperStoreSkuFrame_OnShow()
	ClientCurGame:setOperateUI(true)
		--1. 迷你币,迷你豆
	gBeanNum, gCoinNum = AccountManager:getAccountData():getMiniBean(), AccountManager:getAccountData():getMiniCoin()
	getglobal("DeveloperStoreSkuFrameMyMiniBeanFont"):SetText(gBeanNum)
	getglobal("DeveloperStoreSkuFrameMyMiniCoinFont"):SetText(gCoinNum)
	manageStoreType()

	gPointNum = AccountManager:getAccountData():getADPoint() or 0
	if gPointNum < 0 then gPointNum = 0 end
	getglobal("DeveloperStoreSkuFrameMyMiniPointFont"):SetText(gPointNum)
	local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
	if advertCfg and advertCfg.advert and advertCfg.advert == 1 then
		DeveloperStoreSkuFrameCheckMiniPoint(true)
	else
		DeveloperStoreSkuFrameCheckMiniPoint(false)
	end

	if ClientMgr:getNetworkState() == 0 then
 		NoNetworkEnterDeveloperStore()
 	else
 		LoadDeveloperPropList()
		buildPropTypeList(2)
		buildStoreSkuList()

		local name = 'XXX'
		-- 客机
		if IsRoomClient() then
			-- 云服 暂时处理 todo_delete
			if ROOM_SERVER_RENT ~= ClientMgr:getRoomHostType() then
				name = g_ScreenshotShareRoomDesc.realNickName
			else
				name = nil
			end
		else
			-- 主机或者单机
			name = AccountManager:getCurWorldDesc().realNickName
		end

		if name == nil then
			getglobal("DeveloperStoreSkuFrameTitleFrameName"):SetText(GetS(23001))
		else
			getglobal("DeveloperStoreSkuFrameTitleFrameName"):SetText(GetS(21658, name))
		end
	end
end

function DeveloperStoreSkuFrame_OnHide()
	ClientCurGame:setOperateUI(false)
end

function DeveloperStoreSkuFrame_OnUpdate()
	if gBeanNum ~= AccountManager:getAccountData():getMiniBean() then
		gBeanNum = AccountManager:getAccountData():getMiniBean()
		getglobal("DeveloperStoreSkuFrameMyMiniBeanFont"):SetText(gBeanNum)
	end

	if gCoinNum ~= AccountManager:getAccountData():getMiniCoin() then
		gCoinNum = AccountManager:getAccountData():getMiniCoin()
		getglobal("DeveloperStoreSkuFrameMyMiniCoinFont"):SetText(gCoinNum)
	end

	if gPointNum ~= AccountManager:getAccountData():getADPoint() then
		gPointNum = AccountManager:getAccountData():getADPoint() or 0
		if gPointNum < 0 then gPointNum = 0 end
		getglobal("DeveloperStoreSkuFrameMyMiniPointFont"):SetText(gPointNum)
	end
end

function DeveloperStoreSkuFrameCloseBtn_OnClick()
	getglobal("DeveloperStoreSkuFrame"):Hide()
end

-- 检查迷你点是否显示
function DeveloperStoreSkuFrameCheckMiniPoint(bool)
	if bool and isShowPoint == false then
		isShowPoint = true
		getglobal("DeveloperStoreSkuFrameMyMiniPoint"):Show()
		-- getglobal("DeveloperStoreSkuFrameMyMiniBean"):SetPoint("left","ShopTopPanel","topleft",470,30)
		getglobal("DeveloperStoreSkuFrameMyMiniCoin"):SetPoint("left","DeveloperStoreSkuFrameMyMiniBean","right",32,0)
		getglobal("DeveloperStoreSkuFrameMyMiniBean"):SetSize(160,32)
		getglobal("DeveloperStoreSkuFrameMyMiniCoin"):SetSize(160,32)
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetSize(38,39)
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetSize(38,39)
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetTexUV("icon_add_btn_money_s.png")
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetTexUV("icon_add_btn_money_s.png")
		getglobal("DeveloperStoreSkuFrameMyMiniBeanFont"):SetFontSize(18)
		getglobal("DeveloperStoreSkuFrameMyMiniCoinFont"):SetFontSize(18)
	elseif not bool and isShowPoint == true then
		isShowPoint = false
		getglobal("DeveloperStoreSkuFrameMyMiniPoint"):Hide()
		getglobal("DeveloperStoreSkuFrameMyMiniCoin"):SetPoint("left","DeveloperStoreSkuFrameMyMiniBean","right",80,0)
		getglobal("DeveloperStoreSkuFrameMyMiniBean"):SetSize(203,36)
		getglobal("DeveloperStoreSkuFrameMyMiniCoin"):SetSize(203,36)
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetSize(40,43)
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetSize(40,43)
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		getglobal("DeveloperStoreSkuFrameMyMiniBeanAddIcon"):SetTexUV("icon_add_btn_money.png")
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		getglobal("DeveloperStoreSkuFrameMyMiniCoinAddIcon"):SetTexUV("icon_add_btn_money.png")
		getglobal("DeveloperStoreSkuFrameMyMiniBeanFont"):SetFontSize(20)
		getglobal("DeveloperStoreSkuFrameMyMiniCoinFont"):SetFontSize(20)	
	end
end

--仓库按钮
function DeveloperStoreSkuFrameStashBtn_OnClick()
	local checked = getglobal("DeveloperStoreSkuFrameStashBtnChecked")
	if checked:IsShown() or gSelectPropType == 0 then return end

	local listview = getglobal("DeveloperStoreSkuFramePropTypeFrameList")
	local cell = listview:cellAtIndex(gSelectPropType-1)
	if cell then
		managePropTypeTab(cell:GetName(), 0)
	end
	gSelectPropType = 0
	gDeveloperStoreType = 3

	LoadDeveloperStashPropList()
	buildStoreSkuList()
	manageStoreType()
end

--type: 1、编辑模式下的商店，2、玩法模式下的商店，3、仓库
gDeveloperStoreType = 1
function openDeveloperStore(storetype)
	if ClientCurGame and (not ClientCurGame:isInGame()) then
		return
	end	
	gDeveloperStoreType = storetype
	gSelectPropType = 1
	if storetype == 1 then
		if getglobal("DeveloperStoreMapPurchaseFrame"):IsShown() then return end

		getglobal("DeveloperStoreMapPurchaseFrame"):Show()
	else
		if getglobal("DeveloperStoreSkuFrame"):IsShown() then return end
		
		getglobal("DeveloperStoreSkuFrame"):Show()
	end
end

function manageStoreType()
	local checked = getglobal("DeveloperStoreSkuFrameStashBtnChecked")
	local desc = getglobal("DeveloperStoreSkuFrameDescTips")
	local desc1 = getglobal("DeveloperStoreSkuFrameDescTips1")
	local desc2 = getglobal("DeveloperStoreSkuFrameDescTips2")
	local namelab = getglobal("DeveloperStoreSkuFrameStashBtnName")
	if gDeveloperStoreType == 3 then
		checked:Show()
		desc:Show()
		desc1:Hide()
		desc2:Hide()
		namelab:SetTextColor(54,53,53)
	else
		checked:Hide()
		desc:Hide()
		desc1:Show()
		desc2:Show()
		namelab:SetTextColor(55,52,51)
	end
end

function DeveloperStoreSkuFrameList_tableCellAtIndex(tableview, idx)
	local listname = tableview:GetName()

	local tmpname = "DeveloperStoreItemTemplate"
	local typename = "Frame"
	if gDeveloperStoreType == 3 then
		tmpname = "DeveloperItemTemplate"
		typename = "Button"
	end
	local cell, uiidx = tableview:dequeueCell(0, tmpname)
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate(typename, listname .. "Item" .. uiidx, tmpname, listname)
	else
		cell:Show()
	end

	local index = idx+1
	cell:SetClientUserData(0, index)
	if gDeveloperStoreType == 2 then
		setStoreSkuInfo(cell:GetName(), DeveloperPropList[index])
	else
		setStashStoreInfo(cell:GetName(), DeveloperStashPropList[index])
	end

	return cell
end

function DeveloperStoreSkuFrameList_numberOfCellsInTableView(tableview)
	if gDeveloperStoreType == 2 then
		return #DeveloperPropList
	end

	return #DeveloperStashPropList
end

function DeveloperStoreSkuFrameList_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, 2)

	return 13+498*colidx, 10, 487, 133
end

function DeveloperStoreSkuFrameList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end

--创建列表
function buildStoreSkuList()
	local listview = getglobal("DeveloperStoreSkuFrameList")
	if not listview:IsShown() then
		listview:Show()
		getglobal("DeveloperStoreSkuFrameHead"):Hide()
		getglobal("DeveloperStoreSkuFrameTxt"):Hide()
		getglobal("DeveloperStoreSkuFrameStashBtn"):Enable()
	end

	listview:initData(1012, 470, 3, 2)

	if gDeveloperStoreType == 3 and #DeveloperStashPropList == 0 then
		getglobal("DeveloperStoreSkuFrameHead"):Show()
		getglobal("DeveloperStoreSkuFrameNoItemTips"):Show()
	else
		getglobal("DeveloperStoreSkuFrameHead"):Hide()
		getglobal("DeveloperStoreSkuFrameNoItemTips"):Hide()
	end
end

--设置玩法模式下商店列表Item信息
function setStoreSkuInfo(cellname, data)
	local bkg = getglobal(cellname.."Bkg");
	local icon = getglobal(cellname.."Icon");
	local rightNum = getglobal(cellname.."RightNum");
	local name = getglobal(cellname.."Name");
	local currencyIcon = getglobal(cellname.."CurrencyIcon");
	local cost = getglobal(cellname.."Cost");
	local desc = getglobal(cellname.."Desc");
	local tag = getglobal(cellname.."Tag");
	local tagName = getglobal(cellname.."TagName");
	local discountIcon = getglobal(cellname.."DiscountIcon");
	local discountCost = getglobal(cellname.."DiscountCost");
	local discountLine = getglobal(cellname.."DiscountLine");
	local miniPointIcon = getglobal(cellname.."MiniPointIcon");
	local miniPoint = getglobal(cellname.."MiniPoint");
	local swapBkg = getglobal(cellname.."SwapBkg")
	local shopMove = getglobal(cellname.."ShopMove")

	icon:Show();
	rightNum:Show();
	name:Show();
	currencyIcon:Show();
	cost:Show();
	desc:Show();
	tag:Show();
	tagName:Show();
	discountIcon:Hide();
	discountCost:Hide();
	discountLine:Hide();
	miniPointIcon:Hide();
	miniPoint:Hide();
	swapBkg:Hide();
	shopMove:Hide();

	if not data then return end
	local itemDef = ModEditorMgr:getItemDefById(data.ItemID) or ModEditorMgr:getBlockItemDefById(data.ItemID) or DefMgr:getItemDef(data.ItemID)
	if itemDef ==nil then
		SetItemIcon(icon, 0);
		name:SetText(GetS(23002));
		desc:SetText(GetS(23002), 228, 218, 207);
	else
		SetItemIcon(icon, data.ItemID);
		name:SetText(itemDef.Name);
		desc:SetText(data.Desc, 228, 218, 207);
	end
	
	rightNum:SetText("×1");
	cost:SetText(data.CostNum);
	if data.CostType == g_DeveloperConfig.Developer.CurrencyType.Money then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		currencyIcon:SetTexUV("icon_coin");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		discountIcon:SetTexUV("icon_coin");
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.Coin then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		currencyIcon:SetTexUV("icon_bean");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		discountIcon:SetTexUV("icon_bean");
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPoint then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		currencyIcon:SetTexUV("icon10009");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
		discountIcon:SetTexUV("icon10009");
		cost:SetText(data.MiniPoint);
	elseif data.CostType == g_DeveloperConfig.Developer.CurrencyType.MiniPointAndMiniCoin then
		currencyIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		currencyIcon:SetTexUV("icon_coin");
		discountIcon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		discountIcon:SetTexUV("icon_coin");
		miniPointIcon:Show();
		miniPoint:Show();
		miniPoint:SetText(data.MiniPoint);
	end

	currencyIcon:SetPoint("right",cellname.."Cost","left",-4,2)
	cost:SetPoint("bottomright",cellname,"bottomright",-5,-12)
	
	if data.Tag > g_DeveloperConfig.Developer.TagType.None then
		tag:Show();
		if data.Tag == g_DeveloperConfig.Developer.TagType.None then
			tagName:SetText("");
			tag:Hide();
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Hot then
			tagName:SetText(GetS(21670));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			tag:SetTexUV("label_shop_set_hot");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.New then
			tagName:SetText(GetS(21671));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_new");
	    elseif data.Tag == g_DeveloperConfig.Developer.TagType.Recommend then
	    	tagName:SetText(GetS(21629));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_commend");
	    elseif data.Tag == g_DeveloperConfig.Developer.TagType.Popular then
	    	tagName:SetText(GetS(21630));
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_rage");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Timelimit then --限时
			data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
			if data.PropCurTime < 0 then
				data.PropCurTime = 0
			end
			local str = GetS(21610,data.PropCurTime)
			tagName:SetText(str);
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
			tag:SetTexUV("label_shop_set_time");
		elseif data.Tag == g_DeveloperConfig.Developer.TagType.Discount then --折扣
			if data.LimitStart ~= data.LimitEnd then
				data.PropCurTime = data.LimitEnd - utils.ts2day(getServerNow())
				local str = ""
				if data.PropCurTime > 0 then
					str = GetS(21610,data.PropCurTime)
					discountIcon:Show();
					discountCost:Show();
					discountLine:Show();
					discountIcon:SetGray(true)
					discountCost:SetText(data.CostNum);
					cost:SetText(data.DiscountCostNum);
					-- currencyIcon:SetPoint("right",cellname.."Cost","left",-4,0)
					-- cost:SetPoint("bottomright",cellname,"bottomright",-16,-36)
					tagName:SetText(str);
				else
					tagName:SetText("")
					tag:Hide();
				end
			else
				tagName:SetText(GetS(21632));
			end
			tag:SetTextureHuiresXml("ui/mobile/texture2/shop.xml");
	    	tag:SetTexUV("label_shop_set_sale");
		end				
	else
		tag:Hide();
		tagName:SetText("");
	end
end

--设置仓库列表Item信息
function setStashStoreInfo(cellname, data)
	local icon = getglobal(cellname.."Icon");
	local num = getglobal(cellname.."Num");
	local name = getglobal(cellname.."Name");
	local desc = getglobal(cellname.."Desc");
	local chip = getglobal(cellname.."Chip");
	local redTag = getglobal(cellname.."RedTag");

	icon:Show();
	num:Show();
	name:Show();
	desc:Show();
	chip:Hide()
	redTag:Hide()
	if not data then return end

	local id = data.ItemID
	local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDef(id);
	if itemDef == nil then
		name:SetText(GetS(23002));
		desc:SetText(GetS(23002), 101, 116, 118);
		SetItemIcon(icon, 0);
	else
		name:SetText(itemDef.Name);
		if itemDef.Chip == 1 then
			chip:Show();
		end
		desc:SetText(itemDef.Desc, 101, 116, 118);
		SetItemIcon(icon, id);
	end
	num:SetText("×"..data.ItemNum);
end
-----------------------------玩法模式改版(包括商店和仓库) end------------------------------------

----------------------------PropTypeTipsFrame start---------------------------------
local selectTypeIdx = 0
--打开分类操作界面
function openPropTypeTips(index)
	local tipsFrame = getglobal("PropTypeTipsFrame")
	if selectTypeIdx == index then
		tipsFrame:Hide()
		return
	end

	local listview = getglobal("DeveloperStoreMapPurchaseFramePropTypeFrameList")
	local cell = listview:cellAtIndex(index-1)
	if not cell then return end

	selectTypeIdx = index
	if not tipsFrame:IsShown() then
		tipsFrame:Show()
	end
	getglobal("PropTypeTipsFrameOperate"):SetPoint("topleft", cell:GetName(), "right", 12, -30)
	listview:setDealMsg(false)
	getglobal("DeveloperStoreMapPurchaseFramePropBox"):setDealMsg(false)
end

function PropTypeTipsFrame_OnShow()
	local GroupID = gStoreGroupTypList[selectTypeIdx]
	if not GroupID then return end

	local reNameBtn = getglobal("PropTypeTipsFrameOperateReNameBtn")
	local deleteBtn = getglobal("PropTypeTipsFrameOperateDeleteBtn")
	local exchangeRangeBtn = getglobal("PropTypeTipsFrameOperateExchangeRangeBtn")
	if GroupID > 10 then
		reNameBtn:Show()
		deleteBtn:Show()
		exchangeRangeBtn:SetPoint("top", "PropTypeTipsFrameOperateBkg", "top", 0, 120)
	else
		reNameBtn:Hide()
		deleteBtn:Hide()
		exchangeRangeBtn:SetPoint("top", "PropTypeTipsFrameOperateBkg", "top", 0, 0)
	end
end

function PropTypeTipsFrame_OnHide()
	local listview = getglobal("DeveloperStoreMapPurchaseFramePropTypeFrameList")
	listview:setDealMsg(true)
	getglobal("DeveloperStoreMapPurchaseFramePropBox"):setDealMsg(true)
	selectTypeIdx = 0
end

--重命名
function PropTypeTipsFrameReNameBtn_OnClick()
	OpenPropTypeConfirmFrame({type=2, Pos=selectTypeIdx})
	getglobal("PropTypeTipsFrame"):Hide()
end

--删除
function PropTypeTipsFrameDeleteBtn_OnClick()
	OpenPropTypeConfirmFrame({type=3, Pos=selectTypeIdx})
	getglobal("PropTypeTipsFrame"):Hide()
end

--调序
function PropTypeTipsFrameExchangeRangeBtn_OnClick()
	gSwapTypeInfo = {}
	gSwapTypeInfo.selectIdx = selectTypeIdx
	gSwapTypeInfo.bSwap = true

	getglobal("PropTypeTipsFrame"):Hide()
	buildPropTypeList(1, false, true)
end

function PropTypeTipsFrameBtn_OnClick()
	getglobal("PropTypeTipsFrame"):Hide()
end
----------------------------PropTypeTipsFrame end---------------------------------

--打开开发者商品购买弹框
function OpenDevGoodsBuyDialog(itemid, customDesc)
	-- ShowGameTips("开发者商店商品购买弹框:" .. customDesc, 3);
	local param = {disableOperateUI = true, itemId = itemid, recommend = customDesc};

	threadpool:work(function(param)
			threadpool:wait(0.1)
			local offsetY = 12;
			local durationTime = 0.3;
			-- TriggerAdInMap 和 TopPurchaseInMap 不同时显示
			if IsUIFrameShown("TriggerAdInMap") then
				GetInst("UIManager"):GetCtrl("TriggerAdInMap"):CloseBtnClicked()
			end
			GetInst("UIManager"):Close("TopPurchaseInMap");
			GetInst("UIManager"):FadeIn("TopPurchaseInMap", param, durationTime, offsetY);
		end, param
	)
end

function isGetDeveloperPropList()
	if DeveloperPropList and #DeveloperPropList > 0 then
		return true
	end

	return false
end


function GetDeveloperStorePropByItemID(itemID)
	for i, v in pairs(DeveloperPropList) do
		if v.ItemID == itemID then
			return i, v
		end
	end

	return 0, nil
end

function GetDeveloperStashPropNumByItemID(itemID)
	for i, v in pairs(DeveloperStashPropList) do
		if v.ItemID == itemID then
			return v.ItemNum, i
		end
	end

	return 0, 0
end
