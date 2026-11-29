--声明
local ShopGetRewardCtrl = Class("ShopGetRewardCtrl", ClassList["UIBaseCtrl"])

--创建
function ShopGetRewardCtrl:Create(param)
	return ClassList["ShopGetRewardCtrl"].new(param)	
end

--初始化
function ShopGetRewardCtrl:Init(param)

	-- 通用ListView相关数据
	self.define.ListDef = {
		list_width = 513,
		list_height = 200,
		cell_rows = 4,
		cell_cols = 3,
		cell_width = 117,
		cell_height = 117,
		cell_tmpl = "Reward_cellTemplate2",
		view_name = "ShopGetRewardList",
	}

end

--刷新
function ShopGetRewardCtrl:Refresh()
	self.model:Refresh()
	self.view:UpdateUI(false)
	self.view:UpdateListView()
end

-- 重置
function ShopGetRewardCtrl:Reset()
	self.model:Reset()
end

-----------------------------------------按钮点击事件------------------------------------------
function ShopGetRewardCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close("ShopGetReward")
end

-- 选择奖励按钮
function ShopGetRewardCtrl:GetRewardBtn_OnClick()
	-- 取消选中状态
	local lastCell = self.model:GetCurCellUI()
	if lastCell then
		self.view:ResetCellUI(lastCell, nil, false)
	end

	local index = this:GetClientID()
	local lastIndex = self.model:GetCurCellIndex()
	if lastIndex > 0 and index == lastIndex then
		-- 取消选中状态
		self.view:UpdateUI(false)
		self.model:SetCurCellIndex(-1)
		self.model:SetCurCellUI(nil)
	else
		-- 选中状态
		self.model:SetCurCellIndex(index)
		self.model:SetCurCellUI(this)
		self.view:UpdateUI(true)
		self.view:ResetCellUI(this, nil, true)
	end
end

-- 确定按钮
function ShopGetRewardCtrl:OKBtn_OnClick()
	local curIndex = self.model:GetCurCellIndex()
	if curIndex and curIndex >= 0 then
		local ItemID = self.model:GetRewardItemID() or 0
		local ItemNum = self.model:GetRewardNum() or 0
		local SelectConfig = self.model:GetRewardDataByIndex(curIndex + 1)
		local SelectID = SelectConfig and SelectConfig[1] or 0
		local SelectNum = SelectConfig and SelectConfig[2] or 0
		local ItemData = self.model:GetRewardData()
		if ItemID > 0 and ItemNum > 0 and SelectID > 0 and SelectNum > 0 then
			-- 根据返回的数据更新界面UI
			local callback = function(ret)
				HideLoadLoopFrame()	
				if ret and ret.ret == 0 then

					local itemIdList = {}					
					table.insert(itemIdList, {id = SelectID, num = SelectNum})
					if ret.extend and ret.extend[1] and ret.extend[1].id and ret.extend[1].minibean then
						table.insert(itemIdList, {id = 10000, num = ret.extend[1].minibean})
						ShowGameTipsWithoutFilter(GetS(5295, ret.extend[1].minibean), 3)  -- 道具回收变成迷你豆
					end

					-- 关闭当前选择界面
					GetInst("UIManager"):GetCtrl("ShopGetReward"):CloseBtn_OnClick()

					-- 通用奖励框展示获得的物品
					SetGameRewardFrameInfo(GetS(3403), itemIdList, nil, function()

						-- 刷新仓库
						GetInst("UIManager"):GetCtrl("ShopWareInfo"):OnUpdateUI()
						
						ItemNum = ItemNum - 1
						if ItemNum > 0 then
							local param = {ItemID = ItemID, ItemNum = ItemNum, ItemData = ItemData}
							GetInst("UIManager"):Open("ShopGetReward", param)
						end
					end)
				end
			end
			
			-- 选择道具接口treasure_box_item_select，参数: items, select
			-- items对应配置表中的ItemID字段，select对应配置表中的GenItems字段的数组的第一个字段的id（select 为字符串类型，方便后期做多选）
			local s1 = http_getS1()
			local cf_url = string.format("%s/miniw/php_cmd?act=treasure_box_item_select&items=%d&select=%s&%s", 
				g_http_root_map, ItemID, tostring(SelectID), s1)
			ShowLoadLoopFrame(true)
			ns_http.func.rpc(cf_url, callback, nil, nil, true)
		end
	end
end

-------------------------------------------------ListView--------------------------------------------------
function ShopGetRewardList_tableCellAtIndex(tableView, idx)
	local ctrl = GetInst("UIManager"):GetCtrl("ShopGetReward")
	local listDef = ctrl.define.ListDef
	local view_name = listDef.view_name
	local cell_tmpl = listDef.cell_tmpl
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	-- 刷新Refresh cell
	local data = ctrl.model:GetRewardDataByIndex(idx + 1)
	if data then
		ctrl.view:ResetCellUI(cell, data)
	end

	return cell
end

function ShopGetRewardList_numberOfCellsInTableView(tableView)
	local ctrl = GetInst("UIManager"):GetCtrl("ShopGetReward")
	return ctrl.model:GetRecordCellCount()
end

function ShopGetRewardList_tableCellSizeForIndex(tableView, idx)
	local ctrl = GetInst("UIManager"):GetCtrl("ShopGetReward")
	local listDef = ctrl.define.ListDef
	local colidx = math.mod(idx, listDef.cell_rows)
    return colidx * 127, 10, listDef.cell_width, listDef.cell_height
end

function ShopGetRewardList_tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end