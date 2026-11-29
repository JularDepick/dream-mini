--声明
local DeveloperQuickEntryCtrl = Class("DeveloperQuickEntryCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperQuickEntryCtrl:Create(param)
	return ClassList["DeveloperQuickEntryCtrl"].new(param)
end

--初始化
function DeveloperQuickEntryCtrl:Init(param)
	--快捷入口
	self.define.quickEntry = {
		{
			clientID = 1, name = GetS(14505), icon = "icon_library_entry.png"
		},
		{
			clientID = 2, name = GetS(3917), icon = "icon_plugin_entry.png"
		},
		{
			clientID = 3, name = GetS(3947), icon = "icon_resource_entry.png"
		},
		{
			clientID = 4, name = GetS(13001), icon = "icon_trigger_entry.png"
		},
		{
			clientID = 5, name = GetS(13002), icon = "icon_coded_entry.png"
		},
		{
			clientID = 6, name = GetS(21702), icon = "icon_shop_entry.png"
		},
	}

	--快捷入口类型
	self.define.quickEntryType = {
		--对象库
		objLib = 1,
		--插件库
		pluginLib = 2,
		--资源中心
		resCenter = 3,
		--触发器
		trigger = 4,
		--脚本
		script = 5,
		--商店设置
		shopSet = 6,
	}

	--快捷道具栏
	self.define.shortCut = {
		{
			clientID = 1, name = GetS(20123), icon = 1151, tip = GetS(20128)
		},
		{
			clientID = 2, name = GetS(20124), icon = 1063, tip = GetS(20129)
		},
		{
			clientID = 3, name = GetS(20125), icon = 706, tip = GetS(20131)
		},
		{
			clientID = 4, name = GetS(20126), icon = 1140, tip = GetS(20130)
		},
	}

	--快捷道具栏类型
	self.define.shortCutType = {
		--模型制作
		modelMaking = 1,
		--快速建造
		quickBuild = 2,
		--电路设计
		cirDesign = 3,
		--玩法设计
		playDesign = 4,
	}

	--模型制作的数据
	self.define.modelMaking = {
		[1] = 10501, --微缩组合道具
		[2] = 1138,  --模型工作台
		[3] = 1142,  --道具模型工作台
		[4] = 1150,  --生物模型方块
		[5] = 1151,  --自定义模型制作器
		[6] = 10500, --地形编辑器
		[7] = 11100, --手持式编辑器
		[8] = 1066,  --测距仪
	}
	--快速建造的数据
	self.define.quickBuild = {
		[1] = 10500, --地形编辑器
		[2] = 10501, --微缩组合道具
		[3] = 1138,  --模型工作台
		[4] = 1142,  --道具模型工作台
		[5] = 11100, --手持式编辑器
		[6] = 1063,  --蓝图工作台
		[7] = 1066,  --测距仪
		[8] = 1062,  --区域复制方块
	}
	--电路设计的数据
	self.define.cirDesign = {
		[1] = 706, --蓝色电能线
		[2] = 1009,--红色电能线
		[3] = 701, --电能产生器
		[4] = 415, --电石块
		[5] = 711, --触碰感压板
		[6] = 702, --电能增幅器
		[7] = 704, --电能比较器
		[8] = 716, --普通按钮
	}
	--玩法设计的数据
	self.define.playDesign = {
		[1] = 1036, --准备点
		[2] = 1072, --公共初始集合点
		[3] = 1140, --传送点核心方块
		[4] = 1141, --传送点方块
		[5] = 11100,--手持式编辑器
		[6] = 990,  --公共集合点
		[7] = 1079, --个人集合点
		[8] = 998,  --初始道具补给箱
	}
	--自己的人气值
	self.define.popularity = 0 
	self.define.creatorLv = 0
	--每个等级对应的最大值
	self.define.creator_pop=
	{
		[1] = 60,
		[2] = 500,
		[3] = 2500,
		[4] = 12500,
		[5] = 62500,
		[6] = 250000,
		[7] = 999999999
	}
end

--启动
function DeveloperQuickEntryCtrl:Start()
	self.view:InitBtns()
end

--刷新
function DeveloperQuickEntryCtrl:Refresh()
	--如果有人气值了，就不需要重新拉取
	self:GetPopularityByUin()
	self.view:SetPlayerInfo()
end

--重置
function DeveloperQuickEntryCtrl:Reset()
 
end

--点击成为开发者
function DeveloperQuickEntryCtrl:BecomeCreatorBtnOnClick()
	OpenDeveloperLink(1)
	statisticsGameEventNew(31027,1)
end

--快捷入口点击
function DeveloperQuickEntryCtrl:QuickEntryBtnOnClick()
	local id = this:GetClientID()
	if id == self.define.quickEntryType.objLib then
		--工具模式(对象库)
		CurWorld:gotoToolMode(TOOL_MODE_AREA);
		GetInst("UIManager"):Open("ToolObjLib");
		statisticsGameEventNew(31032,1)
	elseif id == self.define.quickEntryType.pluginLib then
		--插件库
		GongNengFramePluginLibBtn_OnClick()
		statisticsGameEventNew(31032,2)
	elseif id == self.define.quickEntryType.resCenter then
		--资源中心
		GongNengFrameModelLibBtn_OnClick()
		statisticsGameEventNew(31032,3)
	elseif id == self.define.quickEntryType.trigger then
		--触发器
		GetInst("UIManager"):Open("DevTools")
		GetInst("UIManager"):GetCtrl("DevTools"):leftTabBtnClicked(2)
		statisticsGameEventNew(31032,4)
	elseif id == self.define.quickEntryType.script then
		--脚本
		GetInst("UIManager"):Open("DevTools")
		GetInst("UIManager"):GetCtrl("DevTools"):leftTabBtnClicked(3)
		statisticsGameEventNew(31032,5)
	elseif id == self.define.quickEntryType.shopSet then	
		GongNengFrameDeveloperStoreBtn_OnClick(2)
		statisticsGameEventNew(31032,6)
	end
	GetInst("UIManager"):GetCtrl("DeveloperModeSet"):CloseBtnOnClicked()
end

--切换快捷栏
function DeveloperQuickEntryCtrl:ChangeShortCutBtnClick()
	local id = this:GetClientID()
	---确定切换
	local ChangeItem = function()
		if id == self.define.shortCutType.modelMaking then
			self:ChangeShortCutItem(self.define.modelMaking)
			statisticsGameEventNew(31032,7)
		elseif id == self.define.shortCutType.quickBuild then
			self:ChangeShortCutItem(self.define.quickBuild)
			statisticsGameEventNew(31032,8)
		elseif id == self.define.shortCutType.cirDesign then
			self:ChangeShortCutItem(self.define.cirDesign)
			statisticsGameEventNew(31032,9)
		elseif id == self.define.shortCutType.playDesign then
			self:ChangeShortCutItem(self.define.playDesign)
			statisticsGameEventNew(31032,10)
		end
		ShowGameTips(self.define.shortCut[id].tip,3)
		GetInst("UIManager"):GetCtrl("DeveloperModeSet"):CloseBtnOnClicked()
	end
	--如果有蓝图等特殊道具，则提示是否需要切换
	if self:CheckShortCut() then
		statisticsGameEventNew(31028)
		MessageBox(31,GetS(20132),function(btn)
			if btn == 'left' then
				--取消替换
				return
			elseif btn == 'right' then
				ChangeItem()
				statisticsGameEventNew(31029)
			end
		end,nil,nil,nil,true)
	else
		ChangeItem()
	end
end

--检测快捷道具栏是否有信纸，蓝图，微缩模型等道具
function DeveloperQuickEntryCtrl:CheckShortCut()
	--获取每一格的id
	for i = 1,MAX_SHORTCUT do 
		local index = i - 1 + ClientBackpack:getShortcutStartIndex() 
		local grid = ClientBackpack:index2Grid(index)
		local itemId = grid:getItemID()
		local meshType = grid:getItemMeshType()
		--有微缩模型
		if meshType then
			if meshType == CUSTOM_GEN_MESH or meshType == FULLY_CUSTOM_GEN_MESH or meshType == IMPORT_MODEL_GEN_MESH then
				return true
			end
		end
		--如果是信纸，蓝图，或者微缩模型
		if itemId == ITEM_LETTERS or itemId == ITEM_BLUEPRINT then
			return true
		end
	end 
	return false
end

--切换快捷栏道具为指定道具
function DeveloperQuickEntryCtrl:ChangeShortCutItem(itemTable)
	for i = 1,MAX_SHORTCUT do 
		local index = i - 1 + ClientBackpack:getShortcutStartIndex() 
		local grid = ClientBackpack:index2Grid(index)
		ClientBackpack:setItem(itemTable[i],index,1)
	end 
end

--拉取人气值
function DeveloperQuickEntryCtrl:GetPopularityByUin()
	function call_back(ret_)
		if ret_ and ret_.ret == 0 and ret_.data and ret_.data.creator then
			self.define.popularity = ret_.data.creator.map_score or 0
			if ret_.data.creator.ext_score then
				self.define.popularity = self.define.popularity + ret_.data.creator.ext_score
			end
			if ret_.data.creator.level then
				self.define.creatorLv = ret_.data.creator.level
			end
		else
			self.define.popularity = 0
			self.define.creatorLv = 0
		end
		self.view:SetCreatorInfo()
		self.view:SetPopularity()
	end

	local url_ = g_http_root_map .. 'miniw/profile?act=getCreatorInfo&op_uin=' .. AccountManager:getUin() .. '&' .. http_getS1Map();
	ns_http.func.rpc(url_, call_back, nil, nil, true);
end