--声明
local HomelandStoveCtrl = Class("HomelandStoveCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandStoveCtrl:Create(param)
	return ClassList["HomelandStoveCtrl"].new(param)
end

--初始化
function HomelandStoveCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	
	--缩略图数量
	self.define.maxShortcutNum = 8 
	--列数
	self.define.GoodsGridColumn = 6

	--类型 最大数量
	self.define.typeMaxNum = 3		--大类最大数量
	self.define.subTypeMaxNum = 6   --小类最大数量

	self.define.maxTypeNum = 5

	self.define.maxMaterialType = 10 --所需最多材料种类

	self.define.moneyPath = {
        "ui/mobile/texture2/common_icon/minicoin.png",
        "ui/mobile/texture2/common_icon/icon10012.png",
        "ui/mobile/texture2/common_icon/minibean.png",
        "ui/mobile/texture2/common_icon/icon10009.png",
    }

	--家园背包类型 定义在HomeLandDataManager.lua --GetInst("HomeLandDataManager").define.backpackType.CreateType
	--玩法背包 方块 才显示出售 --所以这里先定义一个 显示出售的大类Index
	self.define.MineralType = 1 

    --制造物品类型信息
	self.define.CreateTypeInfo = {}
	
	--物品信息
	self.define.CreateGoodsInfo = {};

	--所有类型信息（HomeTab）
	self.define.TabInfo = {};

	--最小格子数（当物品不足时，用空数据填充，保证listview能铺满一页）
	self.define.minListNum = 30;

	--数据上报相关
	self.define.reportData = {
		{
			name = "DishesAndDessert",
			key = "MINI_MY_HOMELAND_COOKING_BENCH_DISHES_AND_DESSERT",
		},
		{
			name = "Dessert",
			key = "MINI_MY_HOMELAND_COOKING_BENCH_DESSERT",
		},
		{
			name = "Drink",
			key = "MINI_MY_HOMELAND_COOKING_BENCH_DRINK",
		},
		{
			name = "Food",
			key = "MINI_MY_HOMELAND_COOKING_BENCH_FOOD",
		},
	}
end

function HomelandStoveCtrl:Start()
	-- 注册事件监听
    self:Register()
	--this:RegisterEvent("GIE_MINICOIN_CHANGE")
	
	--self:InitTabData()
	
	--self.view:initView()
	--self:onHandleTypeChange(1);
end

function HomelandStoveCtrl:InitTabData()
	self.define.CreateTypeInfo = {}
	self.define.CreateGoodsInfo = {};
	self:getInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.Stove)
end

function HomelandStoveCtrl:getInfo(type)
	local info = GetInst("HomeLandConfig"):GetHomeItemTab(type)--GetInst("HomeLandConfig").define.interfaceIdCfg.CreateBackpack)
	--没有一级分类界面，所有二级分类集中
	self.define.CreateTypeInfo = {}
	local ret = {}
	for k, v in ipairs(info) do
		for m, n in ipairs(v.subTab) do
			ret[#ret + 1] = n;
		end
	end
	for key, value in ipairs(ret) do
		local t = {
			name = GetS(value.nameid),
			id = value.id,
		}
		self.define.CreateTypeInfo[#self.define.CreateTypeInfo + 1] = t;
	end

	for k, v in ipairs(self.define.CreateTypeInfo) do
		self:getInfoByType(v)
	end
end

function HomelandStoveCtrl:getInfoByType(t, index)
	local createGoodsData = GetInst("HomeLandConfig"):GetHomeProducerItemDef(t.id);
	if index then
		self.define.CreateGoodsInfo[index] = createGoodsData;
	else
		self.define.CreateGoodsInfo[#self.define.CreateGoodsInfo + 1] = createGoodsData;
	end
end

--刷新
function HomelandStoveCtrl:Refresh()
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_CONTAINER", "-", "view");
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_CONTAINER", "CookingBenchTop", "view");
	for k, v in ipairs(self.define.reportData) do
		standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_CONTAINER", v.name, "view");
	end
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_TOP", "-", "view");
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_TOP", "Coin", "view");
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_TOP", "Close", "view");

	self:initAllTabTypeInfo();
	self:InitTabData();
	self.model:Reset();
	self.view:Refresh();
	self:onHandleTypeChange(1);
end

--重置
function HomelandStoveCtrl:Reset()
	--将选择的页签重置
	UIEndDrag("MousePickItem")
end 

--事件
function HomelandStoveCtrl:HandleEvent()
	-- if arg1 == "GIE_LEAVE_WORLD" then
	-- 	UIEndDrag("MousePickItem")
	-- end
end

--隐藏
function HomelandStoveCtrl:OnHide()
	UIEndDrag("MousePickItem")
end

function HomelandStoveCtrl:OnClick()
	
end

--关闭按钮
function HomelandStoveCtrl:HomelandStoveCloseBtn_OnClick()
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_TOP", "Close", "click");
	GetInst("UIManager"):Close("HomelandStove")
end

--获取所有所有tab数据
function HomelandStoveCtrl:initAllTabTypeInfo()
	local ret = {}
    local num = DefMgr:getHomeTabDefNum()
    for i = 1, num do
        local def = DefMgr:getHomeTabDefByIndex(i - 1)
        if def then
            --if id == def.ID and def.FirstTab_ID > 0 then
                local param = {}
                param.firstTab = def.FirstTab_ID
                param.firstTabIcon = def.FirstTab_Icon
				param.firstTabName = def.FirstTab_Name or 0

				param.secondTabType = def.SecondTabType or 0
                param.subTab = {}
                for j = 1, 5 do
                    if def["SecondTab" .. j .. "_TypeID"] > 0 then
                        table.insert(param.subTab, {
                            id = def["SecondTab" .. j .. "_TypeID"],
                            icon = def["SecondTab" .. j .. "_Icon"],
                            nameid = def["SecondTab" .. j .. "_Name"] or 0
                        })
                    end
                end
                table.insert(ret, param)
            --end
        end
	end
	self.define.TabInfo = ret;
end

--排序物品
function HomelandStoveCtrl:sortGoods(idx)
	--print("sort id is: ", idx);
	local retCan = {}
	local retNot = {}
	local retLock = {}
	local newRet = {}
	for k, v in ipairs(self.define.CreateGoodsInfo[idx] or {}) do
		if v.UnlockType ~= 2 or v.lock == 0 then
			newRet[#newRet + 1] = v;
		end
	end
	self.define.CreateGoodsInfo[idx] = newRet;
	for k, v in ipairs(self.define.CreateGoodsInfo[idx] or {}) do
		local state = 0;
		if self.view:IsItemUnLock(v) then
			for i = 1, self.define.maxMaterialType do
				local IDKey = "Material"..i.."_ID";
				local numKey = "Material"..i.."_NUM";
				if v[IDKey] and v[IDKey] > 0 and v[numKey] and v[numKey] > 0 then
					local nowNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(v[IDKey]);
					if nowNum < v[numKey] then
						state = 1;
						break;
					end
				end
			end
		else
			state = 2;
		end
		v.state = state;
		if state == 0 then --已解锁，并且材料充足
			retCan[#retCan + 1] = v;
		elseif state == 1 then --已解锁，材料不足
			retNot[#retNot + 1] = v;
		elseif state == 2 then --未解锁
			retLock[#retLock + 1] = v;
		end
	end
	self.define.CreateGoodsInfo[idx] = {};
	for k, v in ipairs(retCan) do
		self.define.CreateGoodsInfo[idx][#self.define.CreateGoodsInfo[idx] + 1] = v;
	end
	for k, v in ipairs(retNot) do
		self.define.CreateGoodsInfo[idx][#self.define.CreateGoodsInfo[idx] + 1] = v;
	end
	for k, v in ipairs(retLock) do
		self.define.CreateGoodsInfo[idx][#self.define.CreateGoodsInfo[idx] + 1] = v;
	end

	local num = #self.define.CreateGoodsInfo[idx]
	if num > 0 and num < self.define.minListNum then
		for i = num + 1, self.define.minListNum do
			self.define.CreateGoodsInfo[idx][#self.define.CreateGoodsInfo[idx] + 1] = {}
		end
	end

	for k, v in ipairs(self.define.CreateGoodsInfo) do
		for key, value in ipairs(v) do
			value.createNum = self:canCreate(v, key);
		end
	end
end

--大类点击
function HomelandStoveCtrl:GoodsType_OnClick()
	--大分类点击
	local typeIndex = this:GetClientID()
	print("HomelandStoveCtrl:GoodsType_OnClick() typeIndex = "..typeIndex.."   curSelectType = "..self.model:GetByKey("curSelectType"))

	if typeIndex == self.model:GetByKey("curSelectType") then
		return
	end
	UIEndDrag("MousePickItem")
	
	self:onHandleTypeChange(typeIndex);
end

--处理类型切换
function HomelandStoveCtrl:onHandleTypeChange(idx)
	standReportEvent(604, "MINI_MY_HOMELAND_COOKING_BENCH_CONTAINER", self.define.reportData[idx].name, "click");

	self.view:resetGoodsList();
	self.model:SetByKey("batchNum", 1)
	self.view:updateBatchNum(1);
	self.model:SetByKey("curSelectType", idx)
	--切换大类 就重置子类和选中的item
	--self.model:SetByKey("curSelectSubType", 1)
	self.model:SetByKey("curSelectItemIdx", 1)

	self.view:updateTypeBtnState(idx);

	if self.model:isGetLockStatus(idx) then
		self:ShowGoodsList();
	else
		self:getGoodsUnlockData();
	end
end

function HomelandStoveCtrl:ShowGoodsList()
	local idx = self.model:GetByKey("curSelectType")
	standReportEvent(604, self.define.reportData[idx].key, "-", "view");
	standReportEvent(604, self.define.reportData[idx].key, "Menu", "view");

	local data = self.model:getSelectGoodsData();
	--更新物品列表
	self.view:updateGoodsGrid(data)
	--默认点击一次格子列表中的第一个
	if data and next(data) then
		self:onHandleGridClick(1, true);
	else
		self:onHandleGridClick(0, true);
	end
end

--物品格子点击
function HomelandStoveCtrl:HomelandNormalGridButton_OnClick()
	local itemIdx = this:GetClientID()
	self:onHandleGridClick(itemIdx + 1)
end

--处理物品格子被点击
function HomelandStoveCtrl:onHandleGridClick(id, ignoreSame)
	local oldItemIdx = self.model:GetByKey("curSelectIndex")
	local curShowData = self.model:getSelectGoodsData()
	local data = curShowData[id] or {}
	if data and data.createNum == -1 then --填充格子不可点击
		return;
	end
	if oldItemIdx == id and not ignoreSame then
		return
	elseif oldItemIdx ~= id then
		self.model:SetByKey("batchNum", 1)
        self.view:updateBatchNum(1);
	end
	if data then
		if id > 0 then
			local idx = self.model:GetByKey("curSelectType")
			standReportEvent(604, self.define.reportData[idx].key, "Make", "view");
			standReportEvent(604, self.define.reportData[idx].key, "Menu", "click", {
				standby1 = tostring(data.ItemID or "")
			});
		end

		self.model:SetByKey("curSelectIndex", id)	
        self.view:showSelectGoods(data, id, oldItemIdx, self.model:GetByKey("batchNum"));
        self.view:UpdateOwnNum(data.ItemID)
	end
end

--左侧物品列表相关方法
function HomelandStoveCtrl:HomelandStoveGrid_tableCellAtIndex(tableView, index)
	local showData = self.model:getSelectGoodsData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectIndex")
	return self.view:UpdateGoodsGridCell_UI(index, itemIdx, data)
end

function HomelandStoveCtrl:HomelandStoveGrid_numberOfCellsInTableView(tableView)
	return #(self.model:getSelectGoodsData() or {})
end

function HomelandStoveCtrl:HomelandStoveGrid_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.GoodsGridColumn)
	return colidx * 84, 5, 78, 78
end

function HomelandStoveCtrl:HomelandStoveGrid_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide()
	end
end

--物品格子操作事件-PC ---------------------------------------------start
function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnClick()
	local itemIdx = this:GetClientID()
	
	self:onHandleGridClick(itemIdx + 1);
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseDown_PC()

	UIEndDrag("MousePickItem")
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseDown()
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseUp()
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseDownUpdate()
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseUp_PC()
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseEnter_PC()	
end

function HomelandStoveCtrl:HomelandNormalGridButtonTemplate_OnMouseLeave_PC()
end

function HomelandStoveCtrl:OnCreateBtnClick()
	local t = self.model:GetByKey("curSelectType")

	local data = self.model:getSelectGoodsData();
	local idx = self.model:GetByKey("curSelectIndex");
	local batchNum = self.model:GetByKey("batchNum")
	if self:canCreate(data, idx) >= batchNum then
		data = data[idx];
		local costNum = data.CostNum * batchNum
        local costType = data.CostType
        local isSatisfy = false
		local hasNum = 0
		local str = ""

        if costType == 0 then

        elseif costType == 1 then -- 迷你币	
			hasNum = AccountManager:getAccountData():getMiniCoin()
			str = GetS(41011)
        elseif costType == 2 then -- 家园币	
			hasNum = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
			str = GetS(41012)
        elseif costType == 3 then -- 迷你豆
			hasNum = AccountManager:getAccountData():getMiniBean()
			str = GetS(41013)
        elseif costType == 4 then -- 迷你点
			hasNum = AccountManager:getAccountData():getADPoint()
			str = GetS(41014)
        end
        if costType ~= 0 then
            if hasNum >= costNum then
				isSatisfy = true
			else
				ShowGameTipsWithoutFilter(str, 3)
				standReportEvent(604, self.define.reportData[t].key, "Make", "click", {
					standby1 = "0",
					standby2 = tostring(data.ProduceNUM * batchNum),
					standby3 = tostring(data.ItemID),
				});
				return;
            end
        else
            isSatisfy = true
        end
        if isSatisfy then
            local items = self:getMaterialData(data, batchNum)
            local costitems_list = ""
            local removeItems = {}
            for k, v in pairs(items) do
                local ok, list = GetInst("HomeLandDataManager"):GetBackpackCostList(v.id, v.num)
                if #list > 0 then
                    local backpackType = GetInst("HomeLandDataManager"):GetBackpackTypeInByItemId(v.id)

                    for k, v in pairs(list or {}) do

                        if backpackType == GetInst("HomeLandDataManager").define.backpackType.CreateType then
                            table.insert(removeItems, {
                                id = v.itemid,
                                num = v.num,
                                sid = v.sid
                            }) -- 服务器ID
                        else
                            table.insert(removeItems, {
                                item_id = v.itemid,
                                goods_num = v.num,
                                goods_id = v.sid
                            }) -- 服务器ID
                        end

                        if costitems_list == "" then
                            costitems_list = v.sid .. "," .. v.itemid .. "," .. v.num
                        else
                            costitems_list = costitems_list .. "," .. v.sid .. "," .. v.itemid .. "," .. v.num
                        end
                    end
                end
			end
            GetInst("HomeLandService"):ReqProducerAsk(data.ItemID, costitems_list, removeItems, "stove", costType, costNum, batchNum)
        end
	else
		ShowGameTipsWithoutFilter(GetS(41058))
		data = data[idx];
		standReportEvent(604, self.define.reportData[t].key, "Make", "click", {
			standby1 = "0",
			standby2 = tostring(data.ProduceNUM * batchNum),
			standby3 = tostring(data.ItemID),
		});
	end
end

function HomelandStoveCtrl:canCreate(data, idx)
	local createNum = -1;
	if data and idx and data[idx] then
		data = data[idx];
		for i = 1, self.define.maxMaterialType do
			local IDKey = "Material"..i.."_ID";
			local numKey = "Material"..i.."_NUM";
			if data[IDKey] and data[IDKey] > 0 and data[numKey] and data[numKey] > 0 then
				local nowNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data[IDKey]);
				local num = math.floor(nowNum / data[numKey]);
				if num < createNum or createNum == -1 then
					createNum = num;
				end
			end
		end
	end

	return createNum;
end

--获取材料ID和需要的数量
function HomelandStoveCtrl:getMaterialData(data, batchNum)
	local ret = {}
	for i = 1, self.define.maxMaterialType do
		local IDKey = "Material"..i.."_ID";
		local numKey = "Material"..i.."_NUM";
		if data[IDKey] and data[IDKey] > 0 and data[numKey] and data[numKey] > 0 then
			ret[#ret + 1] = {
				id = data[IDKey],
				num = data[numKey] * batchNum,
			}
		end
	end
	return ret;
end

--制作物品返回
function HomelandStoveCtrl:onHandleCreateSucc(data, userdata)
	local t_GetItems = {}
    for k, v in pairs(data.building_bag_items) do
        table.insert(t_GetItems, {
            id = v.id,
            num = v.num
        })
    end
    for k, v in pairs(data.playing_bag_items) do
        table.insert(t_GetItems, {
            id = v.item_id,
            num = v.goods_num
        })
    end

	local succ = "0"
    if #t_GetItems > 0 then
		--SetGameRewardFrameInfo(GetS(3403), t_GetItems, "")
		succ = "1"
		for k, v in ipairs(t_GetItems) do
			local itemDef = DefMgr:getItemDef(v.id)
			if itemDef then
				ShowGameTipsWithoutFilter(GetS(41057, itemDef.Name, data.exp or 0), 3)
			end
		end
	end

	local t = self.model:GetByKey("curSelectType")
	for k, v in ipairs(t_GetItems) do
		standReportEvent(604, self.define.reportData[t].key, "Make", "click", {
			standby1 = succ,
			standby2 = tostring(v.num),
			standby3 = tostring(v.id),
		});
	end
	
	self:UpdateManorCoin();
	self:getInfo(GetInst("HomeLandConfig").define.interfaceIdCfg.Stove);
	for i = 1, #self.define.CreateTypeInfo do
		self:sortGoods(i);
	end
	local data = self.model:getSelectGoodsData();
	local idx = self.model:GetByKey("curSelectIndex");
	if data and data[idx] then
		self.view:updateGoodsGrid(data);
		self:onHandleGridClick(idx, true);
	end
end

--获取物品解锁信息
function HomelandStoveCtrl:getGoodsUnlockData()
	local data = self.model:getSelectGoodsData();
	local idx = self.define.CreateTypeInfo and self.define.CreateTypeInfo[self.model:GetByKey("curSelectType")];
	if #data > 0 and idx then
		GetInst("HomeLandService"):ReqProducerInfo(idx.id, "stove");
	else
		self:sortGoods(idx);
		self:ShowGoodsList();
    end
end

--获取物品解锁信息回调
function HomelandStoveCtrl:getGoodsUnlockDataCallback(data, userdata)
	if not data or not userdata.subType then
		return
	end
	local idx = -1;
	for k, v in ipairs(self.define.CreateTypeInfo) do
		if v.id == userdata.subType then
			idx = k;
			break;
		end
	end
	if idx > 0 then
		self.model:setGetLockStatus(idx);
		for m, n in ipairs(self.define.CreateGoodsInfo[idx] or {}) do
			if n.UnlockType == 2 then
				local isFind = false;
				for x, y in ipairs(data[userdata.subType] or {}) do
					if n.ItemID == y then
						isFind = true;
						break;
					end
				end
				if isFind then
					n.lock = 0;
				else
					n.lock = 1;
				end
			else
				n.lock = 0;			
			end
		end
		self:sortGoods(idx);
		--self.view:updateGoodsLockStatus(selectData[idx] or {}, self.model:GetByKey("curSelectIndex") or 1);
		self:ShowGoodsList();
	end
end

function HomelandStoveCtrl:HomelandStoveMaterial_OnMouseDown()
	local data = self.model:getSelectGoodsData();
	local idx = self.model:GetByKey("curSelectIndex");
	if data and data[idx] then
		local id = this:GetClientID()
		local materialID = data[idx]["Material"..id.."_ID"]
		self.view:setGoodsDetailsView(materialID,  self:getMaterialTypeStr(materialID), true);
	end
end

function HomelandStoveCtrl:HomelandStoveMaterial_OnMouseUp()
	local data = self.model:getSelectGoodsData();
	if data then
		self.view:setGoodsDetailsView(nil, "", false);
	end
end

function HomelandStoveCtrl:HomelandStoveMaterial_OnMouseEnter_PC()
	local data = self.model:getSelectGoodsData();
	local idx = self.model:GetByKey("curSelectIndex");
	if data and data[idx] then
		local id = this:GetClientID()
		local materialID = data[idx]["Material"..id.."_ID"]
		self.view:setGoodsDetailsView(materialID,  self:getMaterialTypeStr(materialID), true);
	end
end

function HomelandStoveCtrl:HomelandStoveMaterial_OnMouseLeave_PC()
	local data = self.model:getSelectGoodsData();
	if data then
		self.view:setGoodsDetailsView(nil, "", false);
	end
end

function HomelandStoveCtrl:HomelandStoveMaterial_OnClick_PC()
end

-- 注册事件监听
function HomelandStoveCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
end

-- 处理事件监听
function HomelandStoveCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	end
end

-- 刷新家园币数量
function HomelandStoveCtrl:UpdateManorCoin()
    self.view:ShowManorCoinAnim()
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
end

--点击批量制作数量减少按钮
function HomelandStoveCtrl:OnSubNumClick()
	local nowNum = self.model:GetByKey("batchNum");
	if nowNum > 1 then
		nowNum = nowNum - 1;
		self.model:SetByKey("batchNum", nowNum);
		self.view:updateBatchNum(nowNum);
		-- local curShowData = self.model:getSelectGoodsData();
		-- local oldItemIdx = self.model:GetByKey("curSelectIndex");
		-- local data = curShowData[oldItemIdx] or {};
		-- if data then
		-- 	self.view:showSelectGoods(data, oldItemIdx, oldItemIdx, nowNum);
		-- end
		local oldItemIdx = self.model:GetByKey("curSelectIndex");
		self:onHandleGridClick(oldItemIdx, true);
	end
end

--点击批量制作数量减少按钮
function HomelandStoveCtrl:OnAddNumClick()
	local nowNum = self.model:GetByKey("batchNum");
	nowNum = nowNum + 1;
	self.model:SetByKey("batchNum", nowNum);
	self.view:updateBatchNum(nowNum);
	local oldItemIdx = self.model:GetByKey("curSelectIndex");
	self:onHandleGridClick(oldItemIdx, true);
end

--数量编辑框失去焦点
function HomelandStoveCtrl:Edit_OnFocusLost()
	local nowNum = self.view:UpdateEdit();
	self.model:SetByKey("batchNum", nowNum);
	local oldItemIdx = self.model:GetByKey("curSelectIndex");
	self:onHandleGridClick(oldItemIdx, true);
end

--点击最大可制作数量按钮
function HomelandStoveCtrl:OnMaxBtnClick()
	local curShowData = self.model:getSelectGoodsData()
	local id = self.model:GetByKey("curSelectIndex")
	local data = curShowData[id] or {}

	if data then
		local maxNum = data.createNum
		if not maxNum or maxNum < 1 then
			maxNum = 1;
		end
		self.model:SetByKey("batchNum", maxNum);
		self.view:updateBatchNum(maxNum);
		self:onHandleGridClick(id, true);
	end
end

-- 拥有数量层点击回调事件
function HomelandStoveCtrl:OwnNumLayer_OnClick()
    local oldItemIdx = self.model:GetByKey("curSelectIndex")
	local curShowData = self.model:getSelectGoodsData()
	local data = curShowData[oldItemIdx] or {}
	if data then
        local itemDef = DefMgr:getItemDef(data.ItemID)
        local ownNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.ItemID)
        if itemDef then
            ShowGameTipsWithoutFilter(GetS(41574, itemDef.Name, ownNum))
        end
    end
end

--查找材料属于什么类型
function HomelandStoveCtrl:getMaterialTypeStr(itemID)
	if type(itemID) == "number" and itemID > 0 then
		local homeItemDef = DefMgr:getHomeItemDef(itemID)
		if homeItemDef then
			local materialType = homeItemDef.ItemType or 0
			for k, v in ipairs(self.define.TabInfo) do
				local idx = 1;
				for key, value in ipairs(v.subTab or {}) do
					if value.id and value.id == materialType then
						return GetS(value.nameid or 0) or ""
					end
				end
			end
		end
	end

	return ""
end

function HomelandStoveCtrl:MiniCoinBtnClicked()
	ShopJumpTabView(7)
end
