--触发器下可以弹起本页面显示商品列表，默认选中第一个商品。

local TriggerStoreCtrl = Class("TriggerStoreCtrl",ClassList["UIBaseCtrl"])
local g_DeveloperConfig = _G.g_enum_comm
--创建
function TriggerStoreCtrl:Create(param)
	return ClassList["TriggerStoreCtrl"].new(param)
end
--初始化
function TriggerStoreCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	self.define.ItemGroupID2Name = 
	{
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
	self.define.PassPortInfo ={[1]=7, [2]=7, [3]=7, [4]=7}


	self.incomingParam={}
	self.curdata={}
end
--启动
function TriggerStoreCtrl:Start()
	--print("第一次打开界面需要处理的工作 TriggerStoreCtrl:Start")
end
function TriggerStoreCtrl:Refresh()
	--print("每次打开界面需要处理的工作  TriggerStoreCtrl:Refresh")
	local param = self.model:GetIncomingParam() or {}
	
	self.incomingParam.callBack=param.callBack
	ClientCurGame:setOperateUI(true)--不知道什么意思
	if ClientMgr:getNetworkState() == 0 then
		self.view:IsShowNoNetworkLayer(true)
	else
		self.view:IsShowNoNetworkLayer(false)
		if self:LoadDeveloperPropList() then--获取数据,若失败则隐藏本页面
			self:buildPropTypeList(2)--构建侧边栏按钮
			self:buildStoreSkuList()--构建商品列表

			--默认显示当前第一个物品，如果有的话
			local DeveloperPropList = self.model:GetDeveloperPropList()
			if #DeveloperPropList >0 then
				local UserClickPropNumber=1
				self.model:SetUserClickPropNumber(UserClickPropNumber)
				self:updateItemState(UserClickPropNumber,"selected")
			else
				self.model:SetUserClickPropNumber(0)
			end
		else
			self:CloseFrame()
			ShowGameTips(GetS(25104))
		end
	end
end
--关闭时
function TriggerStoreCtrl:Reset()
	self.view:Reset()
	self.model:Reset()
end
------------------------------------------------分割uimanager调用------------------------------------------------------
--获取商店数据
function TriggerStoreCtrl:RefreshStoreSkuList()
	local mapId , authorUin = GetMapIdAndUin()
	local needReset = false
	if self.view.root:IsShown() then
		self.view.root:Hide()
		needReset=true
	end
	--这个操作似乎会阻塞直到后续帧执行，会导致一个闪烁效果(原本后面有判断这个页面不显示，但是因为这个阻塞，导致后续帧隐藏。产生闪烁效果)。
	local code, list = AccountManager:dev_mapstore_get_itemlist(authorUin, mapId, false)
	if needReset then
		self.view.root:Show()
	end
	if code == ErrorCode.OK then
		self.model:SetStoreSkuList(list)
	end
	return code,list
end

function TriggerStoreCtrl:LoadDeveloperPropList(donotrefresh)
	local code = 1;
	local list = {};
	local DeveloperPropList = {}

	if not donotrefresh then
		code, list=self:RefreshStoreSkuList()
	end

	local StoreSkuList = self.model:GetStoreSkuList()
	if (code == ErrorCode.OK and #StoreSkuList>0)or donotrefresh then
		for i=1,#StoreSkuList do --重置RealPos
			StoreSkuList[i].RealPos = i
		end
		DeveloperPropList = deep_copy_table(StoreSkuList)
		local SelectPropType=self.model:GetSelectPropType()
		local StoreGroupTypList=self.model:GetStoreGroupTypList()
		local GroupID = StoreGroupTypList[SelectPropType] or 1 --当前按钮类型(通过按钮类型过滤)
		for i=#DeveloperPropList, 1, -1 do
			local bRemoved = false
			local v = DeveloperPropList[i]
			if v.ItemID == nil then
				table.remove(DeveloperPropList, i)
			else
				if v.ItemID == ITEM_PASSPORT then
					if v.PassPortInfo and #v.PassPortInfo > 0 then
						for i=1,#v.PassPortInfo do
							self.define.PassPortInfo[i] = v.PassPortInfo[i]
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
	else
		return false;
	end
	self.model:SetDeveloperPropList(DeveloperPropList)
	return true;
end

------------------------------------------构建类型列表------------------------------------
function TriggerStoreCtrl:buildPropTypeList(type, bneedfresh, notRefreshOffset)
	self:LoadStoreGroupInfo(bneedfresh)
	local listview = getglobal("TriggerStorePropTypeFrameList")
	if notRefreshOffset then
		listview:initData(186, 432, 5, 1, true)
	else
		listview:initData(186, 432, 5, 1)
	end
end

function TriggerStoreCtrl:TabList_tableCellAtIndex(tableview, idx)
	local listname = tableview:GetName()
	local cell, uiidx = tableview:dequeueCell(0)
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", listname .. "Item" .. uiidx, "TriggerStorePropTypeBtnTemplate", listname)
	else
		cell:Show()
	end
	local index = idx+1
	cell:SetClientUserData(0, index)
	self:setPropTypeInfoTrigger(cell:GetName(), index)

	return cell
end

function TriggerStoreCtrl:TabList_numberOfCellsInTableView(tableview)
	local StoreGroupTypList=self.model:GetStoreGroupTypList()
	return #StoreGroupTypList
end

function TriggerStoreCtrl:TabList_tableCellSizeForIndex(tableview, idx)
	return 21, 11, 160, 66
end

function TriggerStoreCtrl:TabList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
----------------------------构建商品列表-------------------------------------
function TriggerStoreCtrl:buildStoreSkuList()
	local listview = getglobal("TriggerStoreList")
	if not listview:IsShown() then
		listview:Show()
	end
	listview:initData(1012, 470, 3, 2)
end

function TriggerStoreCtrl:List_tableCellAtIndex(tableview, idx)
	local listname = tableview:GetName()
	local DeveloperPropList = self.model:GetDeveloperPropList()
	local tmpname = "TriggerStoreItemTemplate"
	local typename = "Frame"
	local cell, uiidx = tableview:dequeueCell(0, tmpname)
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate(typename, listname .. "Item" .. uiidx, tmpname, listname)
	else
		cell:Show()
	end

	local index = idx+1
	cell:SetClientUserData(0, index)
	--因为初始化和刷新UI都是走这个，刷新时重现选中标识,需要通过UserClickPropNumber标识
	local selected = false
	local UserClickPropNumber=self.model:GetUserClickPropNumber()
	if index>0 and index <= #DeveloperPropList and UserClickPropNumber==index then
		selected=true
	end
	self.view:setStoreSkuInfo(cell:GetName(), DeveloperPropList[index],selected)
	return cell
end

function TriggerStoreCtrl:List_numberOfCellsInTableView(tableview)
	local DeveloperPropList = self.model:GetDeveloperPropList()
	return #DeveloperPropList
end

function TriggerStoreCtrl:List_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, 2)
	return 13+498*colidx, 10, 487, 133
end

function TriggerStoreCtrl:List_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end


--设置分类列表item信息
function TriggerStoreCtrl:setPropTypeInfoTrigger(cellname, idx)
	local StoreGroupTypList=self.model:GetStoreGroupTypList()
	local GroupID =  StoreGroupTypList[idx]
	if not GroupID then return end
	local StoreGroupTypeMap=self.model:GetStoreGroupTypeMap()
	local data = StoreGroupTypeMap[GroupID]
	if not data then return end

	local lab = getglobal(cellname.."Name")
	lab:SetText(getGroupTypeName(GroupID))

	local SelectPropType=self.model:GetSelectPropType()
	self.view:updatePropTypeTabstate(cellname,SelectPropType==idx and "selected" or "normal")
end

--获取商品分类信息
function TriggerStoreCtrl:LoadStoreGroupInfo(bneedfresh)
	local mapId, authorUin = GetMapIdAndUin()
	local StoreGroupTypList = {}
	if mapId == 0 or authorUin == 0 then return end

	local tmplist = {}
	local StoreGroupTypeMap=self.model:GetStoreGroupTypeMap()
	if bneedfresh or not StoreGroupTypeMap[1] then
		StoreGroupTypeMap = {}
		local code, list = AccountManager:dev_mapstore_get_itemgroup_list(authorUin, mapId, false)
		if code == ErrorCode.OK and type(list) == 'table' then
			local maxnum, baselist = #self.define.ItemGroupID2Name, {}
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
						StoreGroupType.GroupName = self.define.ItemGroupID2Name[i]
						StoreGroupTypeMap[i] = StoreGroupType
						table.insert(tmplist, StoreGroupType)
					end
				end
			end
		end
		self.model:SetStoreGroupTypeMap(StoreGroupTypeMap)
	else --用本地数据
		for k,v in pairs(StoreGroupTypeMap) do
			table.insert(tmplist, StoreGroupTypeMap[k])
		end
	end
	

	table.sort(tmplist, function(a, b) return a.Pos < b.Pos end)
	for i=1,#tmplist do
		StoreGroupTypList[i] = tmplist[i].GroupID
		tmplist[i].Pos = i
	end
	self.model:SetStoreGroupTypList(StoreGroupTypList)
end

--侧边栏商品类型按钮点击事件
function TriggerStoreCtrl:PropTypeBtnOnClick()
	local data = this:GetClientUserData(0)
	local SelectPropType=self.model:GetSelectPropType()
	if SelectPropType == data then return end

	local listview = getglobal("TriggerStorePropTypeFrameList")
	local cell = listview:cellAtIndex(SelectPropType-1)
	if cell then
		--上一个被选中的按钮置为普通
		self.view:updatePropTypeTabstate(cell:GetName(), "normal")
	end

	--记录当前选中的按钮并置为选中
	self.model:SetSelectPropType(data)
	self.view:updatePropTypeTabstate(this:GetName(), "selected")

	self:LoadDeveloperPropList()
	self:buildStoreSkuList()

	--切换商品类型时默认选中第一个商品
	local DeveloperPropList = self.model:GetDeveloperPropList()
	if #DeveloperPropList >0 then
		local UserClickPropNumber=1
		self.model:SetUserClickPropNumber(UserClickPropNumber)
		self:updateItemState(UserClickPropNumber,"selected")
	else
		self.model:SetUserClickPropNumber(0)
	end
end

--商品项目状态修改,区别选中和未选中的商品
function TriggerStoreCtrl:updateItemState(propIndex,state)
	local DeveloperPropList = self.model:GetDeveloperPropList()
	if propIndex>0 and propIndex <= #DeveloperPropList then
		local listview = getglobal("TriggerStoreList")
		local cell = listview:cellAtIndex(propIndex-1)
		if cell then
			self.view:updateItemState(cell:GetName(),state)
		end
	end
end
--商品项目点击事件
function TriggerStoreCtrl:ItemBtnOnClick()
	local index = tonumber(string.sub(this:GetName(),-1,-1));
	if string.find(this:GetName(),"TriggerStoreListItem") then
		index = this:GetClientUserData(0)
	end

	--将上一个选中的按钮置为普通
	self:updateItemState(self.model:GetUserClickPropNumber(),"normal")
	--更新当前选中按钮
	self.model:SetUserClickPropNumber(index)
	--将当前选中的按钮置为选中
	self:updateItemState(index,"selected")
	--ShowGameTips("当前选中第"..index.."个")
end

--确定按钮
function TriggerStoreCtrl:EnsureBtnOnClick()
	local DeveloperPropList = self.model:GetDeveloperPropList()
	local UserClickPropNumber = self.model:GetUserClickPropNumber()
	if (UserClickPropNumber > 0 and UserClickPropNumber <= #DeveloperPropList) then
		local propDef = DeveloperPropList[UserClickPropNumber];
		if propDef then
			if self.incomingParam.callBack then
				self.incomingParam.callBack(propDef)
				self:CloseBtnClicked()
			else
				ShowGameTips("回调函数错误")
			end
		else
			ShowGameTips("选择商品错误")
		end
	else
		ShowGameTips("当前未选中商品")
	end
end


--消息处理
function TriggerStoreCtrl:HandleEvent()
end

function TriggerStoreCtrl:CloseBtnClicked()
	self:CloseFrame()

	local ScriptCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
	if ScriptCtrl and ScriptCtrl.view and ScriptCtrl.view.root:IsShown() and ScriptCtrl.view.contentBox and ScriptCtrl.view.contentBox.ShowBrowserPanel then
		ScriptCtrl.view.contentBox:ShowBrowserPanel(true)
	end
end

function TriggerStoreCtrl:CloseFrame()
	GetInst("UIManager"):Close(self.define.uiName)
end
