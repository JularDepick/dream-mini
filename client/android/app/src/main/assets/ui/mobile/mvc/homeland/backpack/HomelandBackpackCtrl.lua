--声明
local HomelandBackpackCtrl = Class("HomelandBackpackCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandBackpackCtrl:Create(param)
	return ClassList["HomelandBackpackCtrl"].new(param)
end

--初始化
function HomelandBackpackCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	
	--缩略图数量
	self.define.maxShortcutNum = 8 
	--列数
	self.define.NormalBoxColumn = 9
	self.define.BlueprintBoxColumn = 5
	self.define.MaterialBoxColumn = 3

	--类型 最大数量
	self.define.typeMaxNum = 5 		--大类最大数量
	self.define.subTypeMaxNum = 6   --小类最大数量

	--创造背包 方块 才显示出售 --所以这里先定义一个 显示出售的大类Index
	self.define.MineralType = 1 

	self.define.BlueprintMaterialMaxNum = 30 --蓝图材料最大数量

	--创造背包的信息
	self.define.BackpackCreateTypeInfo = {}
	--玩法背包的信息
	self.define.BackpackPlayTypeInfo = {}

	--使用按钮相关
	self.define.useBtnDeltaTime = 3 --使用按钮的使用时间间隔
	self.useBtnClickTime = 0		--使用按钮点击时间
end

--启动
function HomelandBackpackCtrl:Start()
	print("第一次打开界面需要处理的工作")
	self:RegisterEvent("GIE_LEAVE_WORLD")
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GE_BACKPACK_CHANGE")
	
	self:InitTabData()
	
	self.view:InitViewShow()
end


function HomelandBackpackCtrl:InitTabData()
	--创造背包的信息
	self.define.BackpackCreateTypeInfo = 
	{
		typeBtnNameList = {},
		typeIdList = {}, 

		subTypeBtnNameList = {}, -- {{}, {}, ...}
		subTypeIdList = {},  --{{}, {}, ...}
		-- typeBtnNameList = {"方块", "蓝图",},
		-- typeIdList = {},

		-- subTypeBtnNameList = 
		-- {
		-- 	{"全部", "建材", "家具", "功能", "肥料"},
		-- 	{},
		-- },
		-- subTypeIdList = 
		-- {
		-- 	{nil,},
		-- 	{},
		-- }, 	
	}
	--玩法背包的信息
	self.define.BackpackPlayTypeInfo = 
	{
		typeBtnNameList = {},
		typeIdList = {}, 

		subTypeBtnNameList = {}, -- {{}, {}, ...}
		subTypeIdList = {},  --{{}, {}, ...}

		-- typeBtnNameList = {"道具", "农场", "食物"},
		-- typeIdList = {},

		-- subTypeBtnNameList = 
		-- {
		-- 	{"全部",},
		-- 	{"全部", "种子", "农作物", "生物蛋", "肥料"},
		-- 	{"全部", "炒菜", "主食", "甜品", "饮料"},
		-- },
		-- subTypeIdList = 
		-- {
		-- 	{nil,},
		-- 	{nil, },
		-- 	{nil,},
		-- },
	}

	local function initInfo(typeInfo, type)
		--背包
		local info = GetInst("HomeLandConfig"):GetHomeItemTab(type)--GetInst("HomeLandConfig").define.interfaceIdCfg.CreateBackpack)
		for k, v in ipairs(info or {}) do
			--大类
			table.insert(typeInfo.typeBtnNameList, GetS(v.firstTabName)) --名字
			table.insert(typeInfo.typeIdList, v.firstTab) --type的Id

			--二级分类类型（0全部+二级，1无全部有二级，2只有全部）--2就处理成图纸
			if v.secondTabType == 0 then
				local allText = GetS(3820)
				local allSubTypeIdList = {}

				local tmpSubNameList = {}
				local tmpSubIdList = {}
				for kk, vv in ipairs(v.subTab) do
					table.insert(allSubTypeIdList, vv.id)

					table.insert(tmpSubNameList, GetS(vv.nameid))
					table.insert(tmpSubIdList, {vv.id})
				end

				--插入全部
				table.insert(tmpSubNameList, 1, allText)
				table.insert(tmpSubIdList, 1, allSubTypeIdList)

				table.insert(typeInfo.subTypeBtnNameList, tmpSubNameList)
				table.insert(typeInfo.subTypeIdList, tmpSubIdList)
				

			elseif v.secondTabType == 1 then
				local tmpSubNameList = {}
				local tmpSubIdList = {}
				for kk, vv in ipairs(v.subTab) do
					table.insert(tmpSubNameList, GetS(vv.nameid))
					table.insert(tmpSubIdList, {vv.id})
				end

				table.insert(typeInfo.subTypeBtnNameList, tmpSubNameList)
				table.insert(typeInfo.subTypeIdList, tmpSubIdList)
			elseif v.secondTabType == 2 then
				local allIdList = {}
				for kk, vv in ipairs(v.subTab) do
					table.insert(allIdList, vv.id)
				end

				table.insert(typeInfo.subTypeIdList, {allIdList})
				table.insert(typeInfo.subTypeBtnNameList, {})
			end
		end
	end

	--创造背包
	initInfo(self.define.BackpackCreateTypeInfo, GetInst("HomeLandConfig").define.interfaceIdCfg.CreateBackpack)
	--玩法背包
	initInfo(self.define.BackpackPlayTypeInfo, GetInst("HomeLandConfig").define.interfaceIdCfg.PlayBackpack)
end

--刷新
function HomelandBackpackCtrl:Refresh()
	self.model:Reset()
    self.view:InitViewShow()
    
	local bpType = GetHomeLandMode() -- 根据当前家园模式 获取对应背包类型
	local oldBackpackType = self.model:GetByKey("curBackpackType") 
	if bpType ~= oldBackpackType then
		self.model:SetByKey("curBackpackType", bpType)

		--切换背包的时候 大类 小类都重置1
		self.model:SetByKey("curSelectType", 1)
		self.model:SetByKey("curSelectSubType", 1)
	end
	self.view:UpdateShortcuts() --更新一下 快捷栏

	self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
	
	self.view:ChangeViewShow(self.model:GetCurBackpackType(), self.model:GetByKey("curSelectType"), self.model:GetByKey("curSelectSubType"))
	self:DoTypeSelect()

	self:ShowOldHomelandUnlockItemReward()
end

--重置
function HomelandBackpackCtrl:Reset()
	--将选择的页签重置
	UIEndDrag("MousePickItem")
end

--事件
function HomelandBackpackCtrl:HandleEvent()
	if arg1 == "GIE_LEAVE_WORLD" then
		UIEndDrag("MousePickItem")
	elseif arg1 == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	elseif arg1 == "GE_BACKPACK_CHANGE" then
		local ge = GameEventQue:getCurEvent()
		if GetInst("UIManager"):GetCtrl("HomelandBackpack","uiCtrlOpenList") then
			local grid_index = ge.body.backpack.grid_index;
			if grid_index >= BACKPACK_START_INDEX and grid_index < BACKPACK_START_INDEX+1000 then
				local itemid = ClientBackpack:getGridItem(grid_index)
				local itemNum = ClientBackpack:getGridNum(grid_index)

				--UpdateBackpackOneGrids(grid_index, 0)
			elseif grid_index < 0 then
				--UpdateBackpackAllGrids()
			end
		end
	end
end

--隐藏
function HomelandBackpackCtrl:OnHide()
	UIEndDrag("MousePickItem")
 
	selectCreateItemId = -1
	selectItemSid = ""

	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:SetCurDataListDirtyFlag(flag)
	self.model:SetByKey("isCurListDataDirty", flag)
end

function HomelandBackpackCtrl:SetCurBpMaterialDataDirtyFlag(flag)
	self.model:SetByKey("isCurBpMaterialDataDirty", flag)
end

-- 刷新家园币数量
function HomelandBackpackCtrl:UpdateManorCoin()
    self.view:ShowManorCoinAnim()
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
end

--改变背包类型
function HomelandBackpackCtrl:ChangePackbackType(backpackType)
	if self.model:GetCurBackpackType() == backpackType then
		return
	end
	
	self.view:InitViewShow()
end

--显示从旧家园系统拉取解锁奖励信息
function HomelandBackpackCtrl:ShowOldHomelandUnlockItemReward()
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	local backpackType = self.model:GetByKey("curBackpackType")
	if backpackType ~= backpackTypeEnum.CreateType then
		return
	end

	--创造背包 进入的时候 就提示一下 是否已从旧家园系统拉取解锁信息
	local firstShow = getItemUnlockedDataFirstShow()
	if not firstShow then
		local function callback()
			setItemUnlockedDataFirstShow(true)

			local firstReward = getItemUnlockedDataFirstReward()
			if not firstReward then
				return
			end

			local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(firstReward)
			if next(rewardList) then
				SetGameRewardFrameInfo(GetS(3403), rewardList, "")
			end
		end

		GetInst("HomeLandService"):ReqBuildingBagUnlockCleanFirstShow(callback)
	end
end

--关闭按钮
function HomelandBackpackCtrl:HomelandBackpackCloseBtn_OnClick()
	GetInst("UIManager"):Close("HomelandBackpack")
end

function HomelandBackpackCtrl:DoTypeSelect()
	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	local itemIdx = self.model:GetByKey("curSelectItemIdx")

	--先更新大类选择 回调回来 刷新子类 并显示选中item 和 详情
	self.view:UpdateTypeSelectState(backpackType, type)
	--更新内容面板显示
	self.view:ShowContentType(backpackType, type)
	--更新子类选择显示
	self.view:UpdateSubTypeSelectState(backpackType, type, subType)

	local data = self.model:GetCurShowData()
	self.view:UpdateTypeSelectInfo(backpackType, type, subType, itemIdx, data, self.model:GetCurBlueprintMaterialData())
	self.model:SetByKey("curShowDetailData", data[itemIdx])

	if data[itemIdx] then
		selectCreateItemId = data[itemIdx].id
		selectItemSid = data[itemIdx].sid or data[itemIdx].goods_id
	end
end

--大类点击
function HomelandBackpackCtrl:BackpackTypeTabBtnTemplate_OnClick()
	--大分类点击
	local typeIndex = this:GetClientID()
	print("HomelandBackpackCtrl:BackpackTypeTabBtnTemplate_OnClick() typeIndex = "..typeIndex.."   curSelectType = "..self.model:GetByKey("curSelectType"))

	if typeIndex == self.model:GetByKey("curSelectType") then
		return
	end
	self.model:SetByKey("isCurListDataDirty", true)
	self.model:SetByKey("isCurBpMaterialDataDirty", true) --大类切换 蓝图数据也设置脏

	UIEndDrag("MousePickItem")

	self.model:SetByKey("curSelectType", typeIndex)
	--切换大类 就重置子类和选中的item
	self.model:SetByKey("curSelectSubType", 1)
	self.model:SetByKey("curSelectItemIdx", 1)
	
	selectCreateItemId = -1
	selectItemSid = ""

	LongPressGridIndex = -1
	IsLongPressGrid = false
	
	self:DoTypeSelect()
end

function HomelandBackpackCtrl:DoSubTypeSelect()
	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	local itemIdx = self.model:GetByKey("curSelectItemIdx")

	--更新子类选择显示
	self.view:UpdateSubTypeSelectState(backpackType, type, subType)
	local data = self.model:GetCurShowData()
	if not data or not data[itemIdx] then
		--用完了 就回归第一个
		self.model:SetByKey("curSelectItemIdx", 1)
		itemIdx = 1
	end

	self.view:UpdateSubTypeSelectInfo(backpackType, type, subType, itemIdx, data, self.model:GetCurBlueprintMaterialData())

	self.model:SetByKey("curShowDetailData", data[itemIdx])
	if data[itemIdx] then
		selectCreateItemId = data[itemIdx].id
		selectItemSid = data[itemIdx].sid or data[itemIdx].goods_id
	end
end

function HomelandBackpackCtrl:FocusBuyOrUnLockItemId(buyOrUnLockItemId)
    local curShowData = self.model:GetCurShowData()
    local itemIdx = -1

    if buyOrUnLockItemId then
        for i=1, #curShowData do
            if curShowData[i].id == buyOrUnLockItemId then
                itemIdx = i
                break
            end
        end
    end
    
    if itemIdx ~= -1 then
        local data = curShowData[itemIdx]
        local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
        if data then
            self.model:SetByKey("curSelectItemIdx", itemIdx)	
        end
    
        local backpackType = self.model:GetCurBackpackType()
        local type = self.model:GetByKey("curSelectType")
        local subType = self.model:GetByKey("curSelectSubType")
        self.view:ShowSelectItem(backpackType, type, oldItemIdx, false)
        self.view:UpdateSelectItem(backpackType, type, subType, itemIdx, data)
        self.model:SetByKey("curShowDetailData", data)
	
		-- 不要显示移动端提示 
        -- local itemDef = DefMgr:getItemDef(data.id);
        -- if itemDef then
        --     UpdateTipsFrame(itemDef.Name, 1, data.id, data.id, this:GetName());
        -- end
    
        -- local itemDef = DefMgr:getItemDef(data.id);
        -- if itemDef then
        --     UpdateTipsFrame(itemDef.Name, 1, data.id, data.id, this:GetName());
        -- end
    
		selectCreateItemId = data.id
		selectItemSid = data.sid or data.goods_id

        --滚到第一行
        self.view:ListviewscrollTo(itemIdx)
    end
end

--小类点击
function HomelandBackpackCtrl:BackpackSubTypeTabBtnTemplate_OnClick()
	--小分类点击
	local subTypeIndex = this:GetClientID()
	if subTypeIndex == self.model:GetByKey("curSelectSubType") then
		return
	end

	self.model:SetByKey("isCurListDataDirty", true)
	self.model:SetByKey("isCurBpMaterialDataDirty", true)

	UIEndDrag("MousePickItem")

	self.model:SetByKey("curSelectSubType", subTypeIndex)
	self.model:SetByKey("curSelectItemIdx", 1)

	selectCreateItemId = -1
	selectItemSid = ""

	LongPressGridIndex = -1
	IsLongPressGrid = false

	self:DoSubTypeSelect()
end


function HomelandBackpackCtrl:StashBtn_OnClick()
	--仓库
	ShopJumpTabView(8)
	GetInst("UIManager"):Close("HomelandBackpack")
end

function HomelandBackpackCtrl:ShopBtn_OnClick()
	local function cb()
		--请求成功会来  就刷新一下界面吧
		--self:DoSubTypeSelect()
	end

	--商店
	GetInst("UIManager"):Open("HomelandShop", {callbackFunc = cb})
	GetInst("UIManager"):Close("HomelandBackpack")
end

function HomelandBackpackCtrl:SellBtn_OnClick()
	UIEndDrag("MousePickItem")
	
	--出售
	GetInst("UIManager"):Open("HomelandSell", self.model:GetSellGoods())
end

--获得当前面板可销售的物品
function HomelandBackpackCtrl:GetSellGoods()
	return self.model:GetSellGoods()
end

--创造背包 获取
function HomelandBackpackCtrl:GetBtn_OnClick()
	local function cb()
		--请求成功会来  就刷新一下界面吧
		--self:DoSubTypeSelect()
	end

	--获得
	local shopType = 4 --商店里面 4 系列家具抽奖  6敦煌抽奖  -- 对应HomelandShopCtrl 里面的define.tabs定义
	local data = self.model:GetByKey("curShowDetailData")
	if data and next(data) then
		-- 跳转商店界面的ID
		-- 1=家具系列界面
		-- 2=敦煌系列界面
		local id = data.id or data.item_id
		local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
		local find, v1, _, _, _ = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(id, functionIdCfgEnum.Jump)
		if find and tonumber(v1) == 2 then
			shopType = 6 --敦煌抽奖
		end
	end

	GetInst("UIManager"):Open("HomelandShop", {selectType = shopType, callbackFunc = cb}) --系列家具 抽奖
	GetInst("UIManager"):Close("HomelandBackpack")
end

--创造背包 解锁
function HomelandBackpackCtrl:UnlockBtn_OnClick()
	local data = self.model:GetByKey("curShowDetailData")
	if not data or not next(data) then
		--安全保护 理论上 不会出现这种情况
		return
	end

	local id = data.id
	local isMiniBean = false --是否用迷你豆替换

	local itemUnlockData = DefMgr:getHomeItemUnlockDefById(id)
	if not itemUnlockData then
		return
	end

	local costId = itemUnlockData.CostItemID or 0
	local costNum = itemUnlockData.CostNum or 0
	local costType = itemUnlockData.CostType or 0

	local costItemList = {} -- 传下去 用来请求完成 清除消耗
	local ok = true
	local lessNum = 0

	if itemUnlockData.CostPlace == 1 then --消耗账号服
		if costType ~= 0 then
			if costType == 5 then
				local hasNum = AccountManager:getAccountData():getAccountItemNum(costId)
				if hasNum >= costNum then
					ok = true
					table.insert(costItemList, {itemId = costId, sid=0, num=costNum, costType = 5})
				else
					ok = false
					lessNum = costNum - hasNum
					if hasNum > 0 then
						table.insert(costItemList, {itemId = costId, sid=0, num=hasNum, costType = 5})
					end
				end
			else
				table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
			end
		end
	elseif itemUnlockData.CostPlace == 0 then --消耗新家园
		if costType ~= 0 then
			if costType == 5 then --道具从背包里面取
				ok, costItemList, lessNum = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costNum)
			else
				table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
			end
		end
	end

	local function callback(ret, userdata)
		-- --提示获得东西
		-- local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(ret.data)
		-- if next(rewardList) then
		-- 	SetGameRewardFrameInfo(GetS(3403), rewardList, "")
		-- end

		local t_GetItems = {{id=id}}
		SetGameRewardFrameInfo(GetS(4892), t_GetItems, "")
		if getglobal("MItemTipsFrame"):IsShown() then
			getglobal("MItemTipsFrame"):Hide();
		end
		ClientMgr:playSound2D("sounds/ui/info/book_unlock.ogg", 1)

		self:DoSubTypeSelect()

        --Item子项选中
        self:FocusBuyOrUnLockItemId(id)

		--刷新家园币
		self:UpdateManorCoin()
	end

	if not ok then
		-- 二次弹框 确认是否使用迷你豆 替代  costId lessNum
		local lackNum = lessNum*itemUnlockData.ReplaceItemNum
		local needItemDef = DefMgr:getItemDef(itemUnlockData.CostItemID)
		local replaceDef = DefMgr:getItemDef(itemUnlockData.ReplaceItemID)
		if replaceDef ~= nil then
			local text = GetS(670, needItemDef.Name, lessNum, replaceDef.Name)
			StoreMsgBox(7, text, GetS(609), itemUnlockData.CostItemID, lackNum, costNum, itemUnlockData.ReplaceItemID)
			getglobal("StoreMsgboxFrame"):SetClientString( "新家园道具不足解锁方块")
		end
	else
        GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemUnlockData.CostPlace, costItemList, callback)	
    end
end

--背包请求解锁
function HomelandBackpackCtrl:DoReplaceReqBuildingBagUnlock(unlockId)
	local id = unlockId
	if not id then
		local data = self.model:GetByKey("curShowDetailData")
		if not data or not next(data) then
			--安全保护 理论上 不会出现这种情况
			return
		end

		id = data.id
	end
	
	local isMiniBean = true --是否用迷你豆替换

	local itemUnlockData = DefMgr:getHomeItemUnlockDefById(id)
	if not itemUnlockData then
		return
	end

	local costId = itemUnlockData.CostItemID or 0
	local costNum = itemUnlockData.CostNum or 0
	local costType = itemUnlockData.CostType or 0

	local costItemList = {} -- 传下去 用来请求完成 清除消耗
	local ok = true
	local lessNum = 0

	if itemUnlockData.CostPlace == 1 then --消耗账号服
		if costType ~= 0 then
			if costType == 5 then
				local hasNum = AccountManager:getAccountData():getAccountItemNum(costId)
				if hasNum >= costNum then
					ok = true
					table.insert(costItemList, {itemId = costId, sid=0, num=costNum, costType = 5})
				else
					ok = false
					lessNum = costNum - hasNum
					if hasNum > 0 then
						table.insert(costItemList, {itemId = costId, sid=0, num=hasNum, costType = 5})
					end
				end
			else
				table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
			end
		end
	elseif itemUnlockData.CostPlace == 0 then --消耗新家园
		if costType ~= 0 then
			if costType == 5 then --道具从背包里面取
				ok, costItemList, lessNum = GetInst("HomeLandDataManager"):GetBackpackCostList(costId, costNum)
			else
				table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
			end
		end
	end

	if not ok then	
		local costTypeCfg = GetInst("HomeLandConfig").define.costTypeCfg
		local costTypeIdCfg = GetInst("HomeLandConfig").define.costTypeIdCfg

		-- 二次弹框 确认是否使用迷你豆 替代  costId lessNum
		local lackNum = lessNum*itemUnlockData.ReplaceItemNum
		if costType == costTypeCfg.MiniBean then
			--迷你豆不足时
			getglobal("BeanConvertFrame"):Show()
			return
		elseif costType == costTypeCfg.Tool and itemUnlockData.ReplaceItemID == costTypeIdCfg.MiniBeanId then
			local state = CheckMiniBean(lackNum) ----result 0迷你豆不足 1迷你豆足 2兑换迷你豆出错
			if state == 0 then
				getglobal("BeanConvertFrame"):Show()
				return
			elseif state > 1 then
				return
			end
		end

		table.insert(costItemList, {itemId= itemUnlockData.ReplaceItemID, sid=0, num = lackNum, costType = GetInst("HomeLandConfig"):GetCostTypeByCostId(itemUnlockData.ReplaceItemID)})
	end
	
	local function callback(ret, userdata)
		--解锁不送东西了
		-- --提示获得东西
		-- local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(ret.data)
		-- if next(rewardList) then
		-- 	SetGameRewardFrameInfo(GetS(3403), rewardList, "")
		-- end

		local t_GetItems = {{id=id}}
		SetGameRewardFrameInfo(GetS(4892), t_GetItems, "")
		if getglobal("MItemTipsFrame"):IsShown() then
			getglobal("MItemTipsFrame"):Hide();
		end
		ClientMgr:playSound2D("sounds/ui/info/book_unlock.ogg", 1)

		self:DoSubTypeSelect()

        --Item子项选中
        self:FocusBuyOrUnLockItemId(id)

		--刷新家园币
		self:UpdateManorCoin()
	end

    GetInst("HomeLandService"):ReqBuildingBagUnlock(id, isMiniBean, itemUnlockData.CostPlace, costItemList, callback)		
end

--创造背包 购买
function HomelandBackpackCtrl:BuyBtn_OnClick()
	--购买
	local data = self.model:GetByKey("curShowDetailData")
	if not data or not next(data) then
		--安全保护 理论上 不会出现这种情况
		return
	end

	local itemId = data.id
	local num = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	if not num then
		num = 1
	end

	--这里是创造背包 所以就先放这里 这样写
	local costId, costNum, costType = GetInst("HomeLandConfig"):getHomelandCostInfoByIdAndNum(itemId, num)
	local costItemList = {} -- 传下去 用来请求完成 清除消耗
	if costType ~= 0 then
		if costType == 5 then --道具从背包里面取
			local itemList = GetInst("HomeLandDataManager"):GetBackpackItemData(costId)
			local tmpNum = costNum
			for k, v in pairs(itemList or {}) do
				if v.num >= tmpNum then
					table.insert(costItemList, {itemId = costId, sid=v.sid, num = tmpNum, costType = costType})
					tmpNum = 0
					break
				else
					tmpNum = tmpNum - v.num
					table.insert(costItemList, {itemId = costId, sid=v.sid, num = v.num, costType = costType})
				end
			end

			if tmpNum > 0 then
				ShowGameTips(GetS(609))
				return
			end
		else
			-- todo 先不做安全检查
			table.insert(costItemList, {itemId = costId, sid=0, num = costNum, costType = costType})
		end
	end

	local function callback(ret, userdata)
		local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(ret.data)
		if rewardList and next(rewardList) then
			SetGameRewardFrameInfo(GetS(3403), rewardList, "")
		end

		--请求成功会来  就刷新一下界面吧
		self:DoSubTypeSelect()

        --Item子项选中
        self:FocusBuyOrUnLockItemId(itemId)
        
		--刷新一下家园币
		self:UpdateManorCoin()
	end

	--网络不好 提示 不购买
	if ClientMgr and ClientMgr:getNetworkState() == 0 then
		ShowGameTips(GetS(9287))
		return
	end

	GetInst("HomeLandService"):ReqBuyGoods(itemId, num, costItemList, callback)
end

--购买面板
function HomelandBackpackCtrl:BuyNumEidt_OnFocusLost()
	local data = self.model:GetByKey("curShowDetailData") or {}
	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Buy)
	if not find then
		--没找到购买参数 就返回了
		return
	end

	local num = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	if not num then
		self.view:SetCreateTypeDetailBuyFrameBuyNum(1)
		self.view:SetCreateTypeDetailBuyPriceNum(v3)
		return
	end

	if num < 1 then
		self.view:SetCreateTypeDetailBuyFrameBuyNum(1)
	elseif num > 100 then
		self.view:SetCreateTypeDetailBuyFrameBuyNum(100)
	end
	
	local buyNum = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	self.view:SetCreateTypeDetailBuyPriceNum(tonumber(v3)*buyNum)
end

function HomelandBackpackCtrl:DelBtn_OnClick()
	--购买数量 减号
	local num = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	if num <= 1 then
		self.view:SetCreateTypeDetailBuyFrameBuyNum(1)
	else
		self.view:SetCreateTypeDetailBuyFrameBuyNum(num-1)
	end

	local data = self.model:GetByKey("curShowDetailData") or {}
	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Buy)
	if not find then
		--没找到购买参数 就返回了
		return
	end

	local buyNum = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	self.view:SetCreateTypeDetailBuyPriceNum(tonumber(v3)*buyNum)
end

function HomelandBackpackCtrl:AddBtn_OnClick()
	--购买数量 加号
	local num = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	if num >= 100 then
		self.view:SetCreateTypeDetailBuyFrameBuyNum(100)
	else
		self.view:SetCreateTypeDetailBuyFrameBuyNum(num+1)
	end

	local data = self.model:GetByKey("curShowDetailData") or {}
	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local find, v1, v2, v3, v4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, functionIdCfgEnum.Buy)
	if not find then
		--没找到购买参数 就返回了
		return
	end

	local buyNum = tonumber(self.view:GetCreateTypeDetailBuyFrameBuyNum())
	self.view:SetCreateTypeDetailBuyPriceNum(tonumber(v3)*buyNum)
end

--玩法背包 使用
function HomelandBackpackCtrl:PlayBagUseBtn_OnClick()
	local data = self.model:GetByKey("curShowDetailData") or {}
	if not data then
		return
	end

	if self.useBtnClickTime + self.define.useBtnDeltaTime > os.time() then
		ShowGameTips(GetS(41500)) --点击太频繁了
		return
	end

	self.useBtnClickTime = os.time()

	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local findUnlockRecipe = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.item_id, functionIdCfgEnum.UnlockRecipe) --解锁配方
	local findGetPet = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.item_id, functionIdCfgEnum.GetPet) --使用道具得到一个宠物
	local findGetItem = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.item_id, functionIdCfgEnum.GetItem) --获得道具
	if findUnlockRecipe or findGetPet or findGetItem then
		local sid = data.goods_id
		local num = 1
		local itemId = data.item_id
		
		local function callback(ret, userdata)
			if ret and ret.data then
				for k, v in pairs(ret.data or {}) do
					if v.ret == 0 then
						if findUnlockRecipe then
							ShowGameTips(GetS(4773))--"解锁配方成功") -- todo 是否要更具体？
						elseif findGetPet then
							if v.data and v.data.petData and next(v.data.petData) then
								local petName = "" --41490 获得了宠物@1，请前往宠物窝查看
								local petDef = DefMgr:getPetDef(v.data.petData.pet_id, v.data.petData.pet_state,v.data.petData.pet_quality)
								if petDef then
									local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
									if monsterDef then
										petName = monsterDef.Name
									end
								end
								
								ShowGameTips(GetS(41490, petName))
							end
						elseif findGetItem then
							local rewardList = GetInst("HomeLandDataManager"):GetRewardListFromRetData(v.data)
							if rewardList and next(rewardList) then
								SetGameRewardFrameInfo(GetS(3403), rewardList, "")
							end
						end
						--宠物生成回调
						--自己的地图 --玩法模式 才生成宠物 
						if IsMyHomeMap and IsMyHomeMap() and CurWorld and CurWorld:isGameMakerRunMode() then
							if v.data and v.data.petData and next(v.data.petData) then
								--读取到宠物表
								local petDef = DefMgr:getPetDef(v.data.petData.pet_id, v.data.petData.pet_state,v.data.petData.pet_quality)
								if petDef then
									--根据宠物表对于的MonsterID读取monster表
									local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
									if monsterDef then
										if CurMainPlayer then
											HomeLandMgr:spawnPet(monsterDef.ID,
															v.data.petData.pet_server_id,
															false,
															petDef.PetID,
															petDef.Stage,
															petDef.PetQuality,
															CurMainPlayer:getBlockX() + 2,
															CurMainPlayer:getBlockY(),
															CurMainPlayer:getBlockZ() + 2)
											HomeLandMgr:updateHomelandPetData(v.data.petData.pet_server_id,
																			monsterDef.ID,
																			petDef.PetID,
																			petDef.Stage,
																			petDef.PetQuality,
																			CurMainPlayer:getBlockX() + 2 ,
																			CurMainPlayer:getBlockY(),
																			CurMainPlayer:getBlockZ() + 2,
																			false)
										else
											--这里的位置是在宠物窝对面，如果宠物窝改位置了，那就没办法
											HomeLandMgr:spawnPet(monsterDef.ID,
																v.data.petData.pet_server_id,
																false,
																petDef.PetID,
																petDef.Stage,
																petDef.PetQuality,
																-8,
																30,
																-24)
											HomeLandMgr:updateHomelandPetData(v.data.petData.pet_server_id,
																			monsterDef.ID,
																			petDef.PetID,
																			petDef.Stage,
																			petDef.PetQuality,
																			-8,
																			30,
																			-24,
																			false)
										end
										HomeLandMgr:saveHomeLandFBS()
									end
								end
							end
						end
					end	
				end
			end
			
			self:DoSubTypeSelect()
			--更新家园币
			self:UpdateManorCoin()
		end

		GetInst("HomeLandService"):ReqUsePlayingItem(itemId, sid, num, callback)
	end
end

--点击
function HomelandBackpackCtrl:OnClick()
	UIEndDrag("MousePickItem");
end

--刷新快捷栏
function HomelandBackpackCtrl:UpdateShortcuts()
	self.view:UpdateShortcuts()
end

function HomelandBackpackCtrl:GetShortcutItemName(itemId, btnName)
	for i=1, self.define.maxShortcutNum do
		local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1
		local shortcutItemId = ClientBackpack:getGridItem(grid_index)
		if shortcutItemId == ITEM_BLUEPRINT then
			--蓝图 做特殊处理 先拿出 表格的配置id来做比较
			shortcutItemId = ClientBackpack:getGridUserdata(grid_index)
		end

		if itemId == shortcutItemId then
			CurMainPlayer:setCurShortcut(i-1)
			return self.view:GetShortcutItemName(i)
		end 
	end

	return nil
end

--设置快捷栏显示状态
function HomelandBackpackCtrl:SetShortcutGridCheck(i)
	self.view:SetShortcutGridCheck(i)
end

--更新一个快捷栏的数据
function HomelandBackpackCtrl:UpdateOneShortcut(grid_index)
	local pickid = ClientBackpack:getGridItem(grid_index)
	for i=1, self.define.maxShortcutNum do
		local index = ClientBackpack:getShortcutStartIndex() + i - 1
		if grid_index ~= index then
			local id = ClientBackpack:getGridItem(index)
			if id == pickid and id ~= 0 then
				if id == ITEM_BLUEPRINT then
					--蓝图 做特殊处理 先拿出 表格的配置id来做比较
					local configIdForId = ClientBackpack:getGridUserdata(index)
					local configIdForPickId = ClientBackpack:getGridUserdata(grid_index)
					if configIdForId == configIdForPickId then
						CurMainPlayer:setItem(0, index, 0)
						self.view:UpdateOneShortcut(index)
					end
				else
					CurMainPlayer:setItem(0, index, 0)
					self.view:UpdateOneShortcut(index)
				end
			end
		end
	end

	local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(pickid)
	if pickid == ITEM_BLUEPRINT then
		local configId = ClientBackpack:getGridUserdata(grid_index)
		if configId > 0 then
			hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(configId)
		end

		if hasNum > 0 then
			hasNum = 1
		end
	end

	if hasNum <= 0 then
		local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(pickid, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
		if isUnlimit then
			hasNum = 1
		end
	end

	local putNum = ClientBackpack:getGridNum(grid_index)
	if putNum > hasNum then
		local sid = ClientBackpack:getGridSidStr(grid_index) or ""
		CurMainPlayer:setItem(pickid, grid_index, hasNum, sid)
	end
	self.view:UpdateOneShortcut(grid_index)
end

--家园背包普通方块 动态列表相关函数------------------------------------------------------
function HomelandBackpackCtrl:HomelandBackpackNormalBox_tableCellAtIndex(tableView, index)
	local showData = self.model:GetCurShowData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	return self.view:UpdateNormalBoxPartCell_UI(index, itemIdx, data)
end

function HomelandBackpackCtrl:HomelandBackpackNormalBox_numberOfCellsInTableView(tableView)
	return #(self.model:GetCurShowData() or {})
end

function HomelandBackpackCtrl:HomelandBackpackNormalBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.NormalBoxColumn)
	return 7 + colidx * 84, 10, 78, 78
end

function HomelandBackpackCtrl:HomelandBackpackNormalBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide()
	end
end

--家园背包图纸 动态列表相关函数------------------------------------------------------
function HomelandBackpackCtrl:HomelandBackpackBlueprintBox_tableCellAtIndex(tableView, index)
	local showData = self.model:GetCurShowData() or {}
	local data = showData[index+1] --lua比c++大1
	local itemIdx = self.model:GetByKey("curSelectItemIdx")
	return self.view:UpdateBlueprintBoxPartCell_UI(index, itemIdx, data)
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintBox_numberOfCellsInTableView(tableView)
	return #(self.model:GetCurShowData() or {})
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.BlueprintBoxColumn)
	return 0 + colidx * 152, 10, 146, 174
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end

--图纸详情 材料 动态列表----------------------------------------------------------------
function HomelandBackpackCtrl:HomelandBackpackBlueprintContentDetailMaterialBox_tableCellAtIndex(tableView, index)
	local showData = self.model:GetCurBlueprintMaterialData() or {}
	local data = showData[index+1] --lua比c++大1
	return self.view:UpdateMaterialBoxPartCell_UI(index, data)
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintContentDetailMaterialBox_numberOfCellsInTableView(tableView)
	local num = #(self.model:GetCurBlueprintMaterialData() or {})
	return math.min(num, 30)
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintContentDetailMaterialBox_tableCellSizeForIndex(tableView, index)
	local colidx = math.mod(index, self.define.MaterialBoxColumn)
	return 5 + colidx * 82, 5, 78, 78
end

function HomelandBackpackCtrl:HomelandBackpackBlueprintContentDetailMaterialBox_tableCellWillRecycle(tableView, cell)
	if cell then 
		cell:Hide() 
	end
end

---------------------------------------------------------------------------------------

--普通格子操作事件-mobile---------------------------------------start
function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnClick()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
	if data then
		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	end

	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	self.view:ShowSelectItem(backpackType, type, oldItemIdx, false)
	self.view:UpdateSelectItem(backpackType, type, subType, itemIdx+1, data)
	self.model:SetByKey("curShowDetailData", data)

	local itemDef = DefMgr:getItemDef(data.id);
	if itemDef then
		UpdateTipsFrame(itemDef.Name, 1, data.id, data.id, this:GetName());
	end

	selectCreateItemId = data.id
	selectItemSid = data.sid or data.goods_id
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseDown()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseUp()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseDownUpdate()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end
--普通格子操作事件-mobile---------------------------------------end

--普通格子操作事件-PC ---------------------------------------------start
function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnClick_PC()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")
	if data then
		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	end

	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	self.view:ShowSelectItem(backpackType, type, oldItemIdx, false)
	self.view:UpdateSelectItem(backpackType, type, subType, itemIdx+1, data)

	self.model:SetByKey("curShowDetailData", data)
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseDown_PC()

	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local clientId = data.id
	local sid = data.sid or data.goods_id
	--local num = data.num or data.goods_num
	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(clientId, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
	local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(clientId)
	--如果不是无限方块 背包也没有数量 就直接返回了
	if not isUnlimit and hasNum <= 0 then
		return
	end

	PickGridItemHomeland(clientId, arg1==VK_RBUTTON, sid, hasNum)
	IsMapModelLibGrid = false
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseUp_PC()
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseEnter_PC()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]

	if not data then
		return;
	end

	local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.id, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
	local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(data.id)
	--如果不是无限方块 背包也没有数量 就直接返回了
	if not isUnlimit and hasNum <= 0 then
		return
	end

	CurSelectGridIndex = data.id -1;
	curSelectGridSid = data.sid or data.goods_id or ""
end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnEnterUpdate_PC()
	if arg1 > 0.4 then
		local itemIdx = this:GetClientID()
		local curShowData = self.model:GetCurShowData()
		if curShowData[itemIdx+1] then
			local btnName = this:GetName();
			SetMTipsInfo(-1, btnName, true, curShowData[itemIdx+1].id);

			getglobal(btnName):setMouseInTime(-1);
		end
	end

end

function HomelandBackpackCtrl:HomelandNormalGridButtonTemplate_OnMouseLeave_PC()
	CurSelectGridIndex = -1; 
	curSelectGridSid = ""
	HideMTipsInfo();
end
--普通格子操作事件-PC ---------------------------------------------end

--图纸格子操作事件-mobile---------------------------------------start
function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnClick()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")

	if data and not data.showAddFlag then
		if itemIdx and (itemIdx+1) == oldItemIdx then
			return
		end
		self.model:SetByKey("isCurBpMaterialDataDirty", true)

		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	else
		local function cb()
			--请求成功会来  就刷新一下界面吧
			--self:DoSubTypeSelect()
		end

		GetInst("UIManager"):Open("HomelandShop", {selectType = 2, callbackFunc = cb}) --家园商店 购买建筑图纸
		GetInst("UIManager"):Close("HomelandBackpack")
		return
	end

	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	self.view:ShowSelectItem(backpackType, type, oldItemIdx, false)
	self.view:UpdateSelectItem(backpackType, type, subType, itemIdx+1, data, self.model:GetCurBlueprintMaterialData())

	self.model:SetByKey("curShowDetailData", data)

	selectCreateItemId = data.id
	selectItemSid = data.sid or data.goods_id
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseDown()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseUp()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseDownUpdate()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end
--图纸格子操作事件-mobile---------------------------------------end

--图纸格子操作事件-PC ---------------------------------------------start
function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnClick_PC()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local oldItemIdx = self.model:GetByKey("curSelectItemIdx")

	if data and not data.showAddFlag then
		if itemIdx and (itemIdx+1) == oldItemIdx then
			return
		end
		self.model:SetByKey("isCurBpMaterialDataDirty", true)

		self.model:SetByKey("curSelectItemIdx", itemIdx+1)	
	else
		local function cb()
			--请求成功会来  就刷新一下界面吧
			--self:DoSubTypeSelect()
		end

		GetInst("UIManager"):Open("HomelandShop", {selectType = 2, callbackFunc = cb}) --家园商店 购买建筑图纸
		GetInst("UIManager"):Close("HomelandBackpack")
		return
	end

	local backpackType = self.model:GetCurBackpackType()
	local type = self.model:GetByKey("curSelectType")
	local subType = self.model:GetByKey("curSelectSubType")
	self.view:ShowSelectItem(backpackType, type, oldItemIdx, false)
	self.view:UpdateSelectItem(backpackType, type, subType, itemIdx+1, data, self.model:GetCurBlueprintMaterialData())

	self.model:SetByKey("curShowDetailData", data)
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseDown_PC()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurShowData()
	local data = curShowData[itemIdx+1]
	local clientId = data.id
	local sid = data.sid or data.goods_id
	local num = data.num or data.goods_num

	if not clientId then
		return
	end
	PickGridItemHomeland(clientId, arg1==VK_RBUTTON, sid, num)
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseUp_PC()
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseEnter_PC()
end

function HomelandBackpackCtrl:HomelandBlueprintGridButtonTemplate_OnMouseLeave_PC()
end
--图纸格子操作事件-PC ---------------------------------------------end


--蓝图材料格子操作事件-mobile---------------------------------------start
function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnClick()
	local itemIdx = this:GetClientID()
	local curShowData = self.model:GetCurBlueprintMaterialData()
	local data = curShowData[itemIdx+1]
	
	if not data then
		return
	end

	local itemDef = DefMgr:getItemDef(data.id);
	if itemDef then
		UpdateTipsFrame(itemDef.Name, 1, data.id, data.id, this:GetName());
	end

	selectCreateItemId = data.id
	selectItemSid = data.sid or data.goods_id
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseDown()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseUp()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseDownUpdate()
	LongPressGridIndex = -1
	IsLongPressGrid = false
end
--蓝图材料格子操作事件-mobile---------------------------------------end

--蓝图材料格子操作事件-PC ---------------------------------------------start
function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnClick_PC()
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseDown_PC()
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseUp_PC()
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseEnter_PC()
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnEnterUpdate_PC()
	if arg1 > 0.4 then
		local itemIdx = this:GetClientID()
		local curShowData = self.model:GetCurBlueprintMaterialData()
		if curShowData[itemIdx+1] then
			local btnName = this:GetName();
			SetMTipsInfo(-1, btnName, true, curShowData[itemIdx+1].id);

			getglobal(btnName):setMouseInTime(-1);
		end
	end
end

function HomelandBackpackCtrl:HomelandMaterialGridButtonTemplate_OnMouseLeave_PC()
	HideMTipsInfo();
end
--蓝图材料格子操作事件-PC ---------------------------------------------end

function HomelandBackpackCtrl:MiniCoinBtnClicked()
	local bpType = GetHomeLandMode()
	ShopJumpTabView(7, 8, nil, bpType);
end

--宠物蛋放生
function HomelandBackpackCtrl:PlayBagFreePetBtn_OnClick()
	local data = self.model:GetByKey("curShowDetailData") or {}
	if not data then
		return
	end

	if self.useBtnClickTime + self.define.useBtnDeltaTime > os.time() then
		ShowGameTips(GetS(41500)) --点击太频繁了
		return
	end

	self.useBtnClickTime = os.time()
	local functionIdCfgEnum = GetInst("HomeLandConfig").define.functionIdCfg
	local findGetPet = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(data.item_id, functionIdCfgEnum.GetPet) --使用道具得到一个宠物
	if findGetPet then
		local homeitemDef = DefMgr:getHomeItemDef(data.item_id)
		local petDef = DefMgr:getPetDef(tonumber(homeitemDef.Function1_val1),tonumber(homeitemDef.Function1_val2),tonumber(homeitemDef.Function1_val3))
		local monsterDef = DefMgr:getMonsterDef(petDef.MonsterID)
		MessageBox(5, GetS(41635,monsterDef.Name) , function(btn)
			if btn == 'right' then
				local sid = data.goods_id
				local num = 1
				local function petCallBack(data)
					self:ShowReleasePetReturnData(data)
					self:DoSubTypeSelect()
					--更新家园币
					self:UpdateManorCoin()
				end
				GetInst("HomeLandService"):ReqPetReleaseByBag(sid,num,petCallBack)
			end
		end)
		getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(970))
		getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(41283))
	end
end


function HomelandBackpackCtrl:ShowReleasePetReturnData(data)
	local rewardList = {}
	--得到
	if data then
		if data.coin_items and next(data.coin_items) then
			for k, v in pairs(data.coin_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num})
			end
		end

        if data.playing_bag_items and next(data.playing_bag_items) then
			for k, v in pairs(data.playing_bag_items or {}) do
				table.insert(rewardList, {id=v.item_id, num = v.goods_num})
			end
		end
		
        if data.building_bag_items and next(data.building_bag_items) then
			for k, v in pairs(data.building_bag_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num})
			end
        end
	end

	SetGameRewardFrameInfo(GetS(41693), rewardList, "")
end