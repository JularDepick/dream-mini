--声明
local DeveloperRuntimeInfoView = Class("DeveloperRuntimeInfoView",ClassList["UIBaseView"])

--创建
function DeveloperRuntimeInfoView:Create(param)
	return ClassList["DeveloperRuntimeInfoView"].new(param)
end

--初始化
function DeveloperRuntimeInfoView:Init()
	--常量定义
	self.data = {};
	self.data.TriggerFactorToEnum = _G.TriggerFactorToEnum;

	--控件
	self.titleName = getglobal("DeveloperRuntimeInfoTitleFrameName");

	--1. 触发器组
	self.TriggerFilter = {};
	self.TriggerFilter.TickBtn_Tick = getglobal("DeveloperRuntimeInfoRightTickBtnTick");
	self.TriggerFilter.RigthFrame = getglobal("DeveloperRuntimeInfoRight");
	self.TriggerFilter.GroupList = {
		--[[
		{
			--组1
			btnobj = getglobal('groupUI'),	--按钮
			nameobj = getglobal('nameUI');	--名字
			tickobj = getglobal('tickUI');	--钩子
			dirobj = getglobal('dirUI');	--箭头
			triggerList = {
				{
					--触发器1
					btnobj = getglobal('groupItemUI'),	--按钮
					nameobj = getglobal('nameUI');		--名字
					tickobj = getglobal('tickUI');		--钩子
				},
				{},
			},
		},
		{},
		]]
	};

	local boxUI = "DeveloperRuntimeInfoRightModList";
	local groupbtnHeight = self.define.groupbtnHeight;
	local childItemHeight = self.define.childItemHeight;
	local itemY = 0;
	self.TriggerFilter.GroupList.tabview = getglobal(boxUI);
	self.TriggerFilter.FoldList = {}
	self.TriggerFilter.AllTriggerData = {}
	self.TriggerFilter.TickStatelist = {}
	self.TriggerFilter.selectTriggerinfo = {}
	--触发器组类型说明
	self.TriggerFilter.GroupTypeList = {};

	--2. 中间详情
	self.InfoItemList = {
		--[[
		planeobj = getglobal('ui');

		{	--触发器1
			frameobj = getglobal('ui');
			nameobj = getglobal('ui');		--text:'触发器1'
			tickobj = getglobal('ui');
			
			--子条目列表1
			childItemList = {
				{	--子条目1
					childobj = getglobal('ui');
					erroricon = getglobal("ui"),	--钩子、叉子
					nameobj = getglobal('ui');	--text:'事件-任意玩家使用表情'
					
				},
				{}	--条目2
			};
		},
		{},	--触发器2
		]]
		boxUI = 'DeveloperRuntimeInfoCenterInfoList',
	};

	local itemTemplate = 'DeveloperRuntimeInfo_InfoItemTemplate';
	local itemChildTemplate = 'DeveloperRuntimeInfo_InfoItemChildTemplate';
	local InfoListBoxUI = self.InfoItemList.boxUI;
	local InfoItemCount = self.define.centerItemCount;
	local InfoItemChildCount = self.define.centerItemChildCount;
	local InfoItemChildParamCount = self.define.centerItemChildParamCount;
	local planeY = 0;

	self.InfoItemList.boxobj = getglobal(InfoListBoxUI);
	self.InfoItemList.planeobj = getglobal(InfoListBoxUI .. 'Plane');

	for i = 1, InfoItemCount do
		local itemUI = InfoListBoxUI .. 'Item' .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemUI, itemTemplate, InfoListBoxUI);
		local itemNode = {};

		item:SetClientID(i);
		itemNode.frameobj = item;
		itemNode.nameobj = getglobal(itemUI .. 'TriggerBtnName');
		itemNode.dirobj = getglobal(itemUI .. 'TriggerBtnDir');
		-- itemNode.nameobj:SetText("触发器" .. i);
		itemNode.childItemList = {};
		local childY = 20;


		table.insert(self.InfoItemList, itemNode);

	end

	-- self.InfoItemList.planeobj:SetHeight(planeY);

	--详情触发器条目索引(index)和唯一id(UUID)的映射关系, 这样可以根据点击的item的index找到对应的UUID
	self.InfoItemIndexMap2UUID = {
		--[[
		[index] = triggerid + 1000 * log_index(日志中的顺序);
		[index + 1] = ...
		...
		]]
	};

	--3. 变量
	self.varItemList = {
		--[[
		
		]]
		boxUI = 'DeveloperRuntimeInfoLeftVarList',
	};
	local itemTemplate = 'DeveloperRuntimeInfo_VarItemTemplate';
	local boxUI = self.varItemList.boxUI;
	local varItemCount = self.define.varItemCount;
	local varLineHeight = self.define.varLineHeight;
	self.varItemList.planeobj = getglobal(boxUI .. 'Plane');

	for i = 1, varItemCount do
		local itemUI = boxUI .. 'Item' .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemUI, itemTemplate, boxUI);
		local itemNode = {};

		item:SetClientID(i);
		itemNode.frameobj = item;
		itemNode.nameobj = getglobal(itemUI .. 'Name');
		table.insert(self.varItemList, itemNode);
	end

	--4. 脚本日志页面
	self.ScriptPage = {};
	self.ScriptPage.LogFrame = getglobal("DeveloperRuntimeInfoCenterScriptLog");
	self.ScriptPage.FilterFrame = getglobal("DeveloperRuntimeInfoScriptFilter");
	self.ScriptPage.LogContent = getglobal("DeveloperRuntimeInfoCenterScriptLogListContent");
	self.ScriptPage.LogFrameBox = getglobal("DeveloperRuntimeInfoCenterScriptLogList");
	self.ScriptPage.LogFramePlane = getglobal("DeveloperRuntimeInfoCenterScriptLogListPlane");
	self.ScriptPage.FilterFrameTick = getglobal("DeveloperRuntimeInfoScriptFilterTickBtnTick");
	self.ScriptPage.EmptyFrame = getglobal("DeveloperRuntimeInfoCenterEmptyFrame");
	self.ScriptPage.EmptyFrameDesc = getglobal("DeveloperRuntimeInfoCenterEmptyFrameTip");

	--5.脚本tag筛选
	self.ScriptPage.filterItemList = {};
	local scriptFilterItemCount = self.define.scriptFilterItemCount;
	local itemTemplate = 'DeveloperRuntimeInfo_LogTagFilterTemp';
	local boxUI = "DeveloperRuntimeInfoScriptFilterTagList";
	local childItemHeight = self.define.childItemHeight;
	self.ScriptPage.filterItemList.boxobj = getglobal(boxUI);
	self.ScriptPage.filterItemList.planeobj = getglobal(boxUI .. 'Plane');
	for i = 1, scriptFilterItemCount do
		local itemUI = boxUI .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemUI, itemTemplate, boxUI);
		local itemNode = {};

		item:SetClientID(i);
		itemNode.itemobj = item;
		itemNode.nameobj = getglobal(itemUI .. 'Name');
		itemNode.tickobj = getglobal(itemUI .. "TickBtnTick");
		table.insert(self.ScriptPage.filterItemList, itemNode);
	end

	--初始化
	self.titleName:SetText(GetS(15451));	--标题:运行信息
end

--动态获取, 中间详情对应触发器条目的子条目, 打开界面的时候不创建, 用到的时候再创建, 要多少创建多少而不是首先全部创建出来
function DeveloperRuntimeInfoView:GetCenterItemChildByIndex(itemIndex, childIndex)
	if self.InfoItemList and self.InfoItemList[itemIndex] and self.InfoItemList[itemIndex].childItemList and self.InfoItemList[itemIndex].childItemList[childIndex] then
		--如果存在则直接用
		return self.InfoItemList[itemIndex].childItemList[childIndex];
	end

	--不存就创建
	local InfoListBoxUI = self.InfoItemList.boxUI;
	local itemUI = InfoListBoxUI .. "Item" .. itemIndex;
	local childUI = itemUI .. "Child" .. childIndex;
	local itemChildTemplate = 'DeveloperRuntimeInfo_InfoItemChildTemplate';

	local child = UIFrameMgr:CreateFrameByTemplate("Button", childUI, itemChildTemplate, itemUI);
	local childNode = {};
	local j = childIndex;
	local childY = 20;
	local InfoItemChildParamCount = self.define.centerItemChildParamCount;

	child:SetClientID(j);
	if j == 1 then
		child:SetPoint("topleft", itemUI .. "TriggerBtn", "bottomleft", 10, childY);
	else
		local lastChildItemUI = itemUI .. 'Child' .. (j - 1);
		child:SetPoint("topleft", lastChildItemUI, "bottomleft", 0, 0);
	end

	childY = childY + 40;
	childNode.childobj = child;
	childNode.nameobj = getglobal(childUI .. 'Name');
	-- childNode.nameobj:SetText("事件-任意玩家使用表情");
	childNode.erroricon = getglobal(childUI .. 'ErrorIcon');
	-- childNode.erroricon:SetModAlpha(true);
	childNode.paramobjList = {};
	for k = 1, InfoItemChildParamCount do
		local paramUI = childUI .. "Param" .. k;
		local paramobj = getglobal(paramUI);
		table.insert(childNode.paramobjList, paramobj);

		if k == 1 then
			paramobj:SetPoint('topleft', childUI .. "Name", 'bottomleft', 20, 10);
		else
			local lastParamUI = childUI .. "Param" .. k - 1;
			paramobj:SetPoint('topleft', lastParamUI, 'bottomleft', 0, 10);
		end
	end

	table.insert(self.InfoItemList[itemIndex].childItemList, childNode);
	return childNode;
end

--计算'组Frame'的高度
function DeveloperRuntimeInfoView:GetGroupFrameHeight(isFolded, childNum)
	local groupbtnHeight = self.define.groupbtnHeight;
	local childItemHeight = self.define.childItemHeight;
	local height = 0;

	if isFolded then
		height = groupbtnHeight;
	else
		height = groupbtnHeight + childNum * childItemHeight;
	end

	print("DeveloperRuntimeInfoView:GetGroupFrameHeight:height = ", height);
	return height;
end

--获取组类型说明'groupType'的显示文本
function DeveloperRuntimeInfoView:GetGroupTypeText(sstype)
	local text = "";
	if sstype then
		if sstype.name == 'game' then
			-- text = '全局触发器';
			text = GetS(13051);
		elseif sstype.name == 'actor' then
			local id = 0
			local idname = ""
			if sstype.require then
				idname,id = next(sstype.require)
			end
			if id and id > 0 then
				local def = DefMgr:getMonsterDef(id);
				-- text = "生物:";
				if def then
					text = text .. def.Name;
				end
			end
		elseif sstype.name == 'block' then
			local id = 0
			local idname = ""
			if sstype.require then
				idname,id = next(sstype.require)
			end
			if id and id > 0 then
				local def = DefMgr:getItemDef(id);
				-- text = "方块:";
				if def then
					text = text .. def.Name;
				end
			end
		elseif ScriptSupportCtrl:checkLocalMainType(sstype.name) == true then
			local idname = ""
			local id = 0
			if sstype.require then
				idname,id = next(sstype.require)
			end
			local def = nil
			if sstype.name == "blocklocal" then
				def = DefMgr:getBlockDef(id) or DefMgr:getItemDef(id)
				if def then
					local name = self:GetModObjMultiLangName(def)
					if name and name ~= "" then def.Name = name end
				end
			elseif sstype.name == "actorlocal" then
				def = DefMgr:getMonsterDef(id)
			elseif sstype.name == "itemlocal" then
				def = DefMgr:getItemDef(id)
			elseif sstype.name == "plotlocal" then
				def = DefMgr:getNpcPlotDef(id)
			elseif sstype.name == "craftlocal" then -- 合成显示合成结果道具的名称
				def = DefMgr:getCraftingDef(id)
				if def then
					def = DefMgr:getItemDef(def.ResultID)
				end
			elseif sstype.name == "furnacelocal" then
				def = DefMgr:getFurnaceDef(id)
			elseif sstype.name == "statuslocal" then
				def = DefMgr:getStatusDef(id)
			end
			if def and def.Name then
				text = text .. def.Name;
			end
		else

		end
	end

	return text;
end

--重置
function DeveloperRuntimeInfoView:Reset()
	
end

--获取对应变量的显示名: 根据枚举值获取对应的factor, 然后根据factor获取表中对应的名字
function DeveloperRuntimeInfoView:GetEnumNameByValue(enumValue)
	if enumValue then
		for k, v in pairs(self.data.TriggerFactorToEnum) do
			if k and v then
				if string.find(v, enumValue) then
					--找到
					local factor = k;
					local enumdef = ScriptSupportFunc:getTriggerEnumDef(factor);
					if enumdef then
						return enumdef.EnumName;
					end

					break;
				end
			end
		end
	end

	return "";
end

--格式化触发器事件触发时的参数的显示文本
function DeveloperRuntimeInfoView:FormatEventRunTimeParam(param)
	local uiTxt = "";

	if 'table' == type(param) then
		--位置
		--{x = 1, y = 1, z = 1}
		for k, v in pairs(param) do
			if k and v then
				if param.x then -- 如果是位置则显示2位小数
					uiTxt = uiTxt .. k .. " = " .. string.format("%.2f",v) .. '\t';
				else
					uiTxt = uiTxt .. k .. " = " .. tostring(v) .. '\t';
				end
			end
		end
	else
		uiTxt = tostring(param);
	end

	return uiTxt;
end

--切换table页面
function DeveloperRuntimeInfoView:SwitchPage(id)
	--id == 1: 触发器 id == 2: 脚本
	if id == 1 then
		self.TriggerFilter.RigthFrame:Show();
		self.InfoItemList.boxobj:Show();
		self.ScriptPage.LogFrame:Hide();
		self.ScriptPage.EmptyFrame:Hide(); -- 否则会遮挡
		self.ScriptPage.FilterFrame:Hide();
	else
		self.TriggerFilter.RigthFrame:Hide();
		self.InfoItemList.boxobj:Hide();
		self.ScriptPage.LogFrame:Show();
		self.ScriptPage.FilterFrame:Show();
	end
end

--刷新脚本日志界面
--filterTickState: 筛选按钮总开关状态
function DeveloperRuntimeInfoView:UpdateScriptLogFrame(content, line, tagList, tickList, filterTickState)
	--总开关状态
	if filterTickState then
		self.ScriptPage.FilterFrameTick:Show();
	else
		self.ScriptPage.FilterFrameTick:Hide();
	end

	--刷新tag状态
	for i = 1, #(self.ScriptPage.filterItemList) do
		local node = self.ScriptPage.filterItemList[i];
		local item = node.itemobj;
		local tickobj = node.tickobj;
		local nameobj = node.nameobj;

		if i <= #tagList then
			item:Show();
			nameobj:SetText(tagList[i]);

			if tickList[i] then
				tickobj:Show();
			else
				tickobj:Hide();
			end
		else
			item:Hide();
		end
	end

	--调整布局
	self.ScriptPage.filterItemList.boxobj:TileLayout(1, 2);

	--刷新日志
	if content and line and line > 0 then
		self:ShowEmptyFrame(false);
		self.ScriptPage.LogContent:SetText(content, 55, 54, 48);

		local boxHeight = 470;
		local height = 22;
		height = height * line + 100;
		height = height > boxHeight and height or boxHeight;

		local offsetY = height - boxHeight;
		local curPlaneH = self.ScriptPage.LogFramePlane:GetHeight()
		local curOffsetY = self.ScriptPage.LogFrameBox:getCurOffsetY();

		self.ScriptPage.LogContent:SetHeight(height);
		self.ScriptPage.LogFramePlane:SetHeight(height);

		--如果在最底部, 那么滚动到最底部, 否则不滚动
		if (curPlaneH - boxHeight) - (- curOffsetY) > 10 then
			--没有在最底部
		else
			--在最底部
			self.ScriptPage.LogFrameBox:setCurOffsetY(-offsetY);
		end
	else
		--无日志
		self:ShowEmptyFrame(true, "没有脚本打印");
		self.ScriptPage.LogContent:Clear();
	end

	--空页面显示
	local bShowEmptyFrame = false;
	local strEmptyFrameDesc = "";
	if not filterTickState or not tickList then
		bShowEmptyFrame = true;
	else
		bShowEmptyFrame = true;
		for i = 1, #tickList do
			if tickList[i] then
				bShowEmptyFrame = false;
				break;
			end
		end
	end

	if bShowEmptyFrame then
		strEmptyFrameDesc = GetS(15466);		--请选中脚本打印信息
	else
		if content and line and line > 0 then
			bShowEmptyFrame = false;
		else
			bShowEmptyFrame = true;
			strEmptyFrameDesc = GetS(15465);	--没有脚本打印信息
		end
	end
	self:ShowEmptyFrame(bShowEmptyFrame, strEmptyFrameDesc);
end

--显示空页面
function DeveloperRuntimeInfoView:ShowEmptyFrame(bShow, strDesc)
	if bShow then
		self.ScriptPage.EmptyFrame:Show();
		self.ScriptPage.EmptyFrameDesc:SetText(strDesc);
	else
		self.ScriptPage.EmptyFrame:Hide();
	end
end

--刷新'触发器组'列表
--filterTickState: 筛选按钮总开关状态
function DeveloperRuntimeInfoView:UpdateGroupList(allGroupData, FoldList, tickList, selectIndex, filterTickState)
	local groupNum = 0;
	local planeY = 0;
	local groupTypeIndex = 1;
	local planeUI = "DeveloperRuntimeInfoRightGroupListPlane";
	
	if allGroupData and #allGroupData > 0 then
		groupNum = #allGroupData;
	end

	--筛选按钮状态
	if filterTickState then
		self.TriggerFilter.TickBtn_Tick:Show();
	else
		self.TriggerFilter.TickBtn_Tick:Hide();
	end

	self.TriggerFilter.AllTriggerData = allGroupData
	self.TriggerFilter.FoldList = FoldList
	self.TriggerFilter.TickStatelist = tickList
	self.TriggerFilter.selectTriggerinfo = selectIndex
	self.TriggerFilter.GroupList.tabview:initData(262, 415, 10, 1, false)
end

--刷新'调试信息详情'
--[[
	allGroupData: 组数据
	allInfoData: 运行信息数据
	infoFoldList: 信息控件折叠状态
	tickList: 触发器筛选状态
	selectIndex: 当前选中索引
]]
function DeveloperRuntimeInfoView:UpdateInfoList(allGroupData, allInfoData, infoFoldList, tickList, selectIndex)
	local centerMaxCount = self.define.centerItemCount;	--中间信息最多显示多少条, 超过了就截取最新的
	local triggerItemIndex = 0;
	local triggerTitleHeight = 51;	--触发器名高度
	local oneLineOffset = 10;		--文字的行间距
	local oneLineHeight = 18;		--文字高度
	local nameWidth = 445;			--事件名宽度
	local planeY = 0;
	local topOffset = 20;
	local bottomOffset = 15;
	local offsetY = 0;
	local planeUI = self.InfoItemList.boxUI .. "Plane";
	local bHasItem = false;
	local triggernameTxt = ""
	local triggerid = ""
	local modpacketid = ""
	local errorIconDef = {
		ok 		= {uvname = "icon_yes_w", abs_x = "31", abs_y="24", },
		error 	= {uvname = "icon_no_w",  abs_x = "22", abs_y="22", },
	};

	if allInfoData then
		--计算起始索引:从第几个开始显示, 不超过'centerMaxCount'则从1开始, 超过则取最后的
		local startIndex = 1;
		if #allInfoData > centerMaxCount then
			startIndex = #allInfoData - centerMaxCount + 1;
		end

		for k = startIndex, #allInfoData do
			local InfoNode = allInfoData[k];
			local modpacketid = InfoNode.event and  InfoNode.event.otherparams.modpacketid or "" -- 运行触发器没有 InfoNode.event 
			--查找勾选状态
			local tickState = false;
			local finded = false;
			if InfoNode then
				for i = 1, #tickList do
					for j = 1, #(tickList[i]) do
						for z = 1 ,#(tickList[i][j].childTickList) do
							triggernameTxt = allGroupData and allGroupData[i] and allGroupData[i][j] and allGroupData[i][j][z] and allGroupData[i][j][z].title or "";
							triggerid = allGroupData and allGroupData[i] and allGroupData[i][j] and allGroupData[i][j][z] and allGroupData[i][j][z].triggerid or 0;
							if triggerid == InfoNode.triggerid then
								finded = true;
								tickState = tickList[i][j].childTickList[z];
								break;
							end
						end
						if finded then break end
					end
					if finded then break end
				end

				--如果勾了则显示
				if tickState then
					--触发器条目'index'
					triggerItemIndex = triggerItemIndex + 1;

					--条目对应的UUID
					local UUID = triggerid .. k * self.define.runtimeItemFactor
					local isFolded = infoFoldList[UUID];
					self.InfoItemIndexMap2UUID[triggerItemIndex] = UUID;

					local itemNode = self.InfoItemList[triggerItemIndex];
					local item = itemNode.frameobj;
					local dirobj = itemNode.dirobj;
					local nameobj = itemNode.nameobj;

					--一条触发器运行信息的详情:
					local timestamp = (24 - 8) * 3600 + InfoNode.exetime or 0;
					local exetime = os.date("%H:%M:%S", timestamp) ;
					local ItemHeight = 0;	--一条触发器信息的高度
					print('UpdateInfoList:InfoNode:');

					--触发器名:'触发器1(00:00:00)'
					item:Show();
					nameobj:SetText(triggernameTxt .. '(' .. exetime .. ')');
					bHasItem = true;

					--子条目先全部隐藏
					for m = 1, #(itemNode.childItemList) do
						local childNode = itemNode.childItemList[m];
						childNode.childobj:Hide();
					end

					--折叠状态
					if isFolded then
						dirobj:SetAngle(0);
					else
						dirobj:SetAngle(90);

						--触发器子条目
						local childItemIndex = 1;
						local prefixNameTxt = {15454, 15455, 15456};	--名字前缀(事件、条件、行为)
						local formatInfoNode = {};	--重新组织一下数据结构
						table.insert(formatInfoNode, {InfoNode.event});
						table.insert(formatInfoNode, InfoNode.condition);
						table.insert(formatInfoNode, InfoNode.action);
						
						for m = 1, 3 do
							--m==1:事件 m==2:条件 m==3:行为
							for n = 1, #formatInfoNode[m] do
								local childItemHeight = 0;	--一条事件(条件、行为)的高度
								-- local childNode = itemNode.childItemList[childItemIndex];
								local childNode = self:GetCenterItemChildByIndex(triggerItemIndex, childItemIndex);	--TODO:可以换成这种方法来获取子条目
								local itemid = formatInfoNode[m][n].itemid;
								childItemIndex = childItemIndex + 1;
								childNode.childobj:Show();
								local data = {
									factor = itemid,
									param = formatInfoNode[m][n].settings,
									rundata = formatInfoNode[m][n].rundata,
								};

								--1. 事件(条件、行为)名
								local nameTxt = GetS(prefixNameTxt[m]);
								local nameobj = childNode.nameobj;
								nameTxt = nameTxt .. self:GetItemOptionNameByID(data,modpacketid);
								print(nameTxt);
								nameobj:SetText(nameTxt);
								--'GetTextExtentHeight'这个函数有点儿坑爹, 自动换行时算不出来实际的高度, 始终是一行的高度
								--故通过'GetTextExtentWidth'得到宽度, 判断是否超出文字矩形框来确定是否换行了.
								local nameobjRectWidth = nameWidth;
								local nameTxtWidth = nameobj:GetTextExtentWidth(nameTxt);
								local nameTxtHeight = nameTxtWidth > nameobjRectWidth and (oneLineHeight * 2 + 6) or oneLineHeight;

								nameobj:SetHeight(nameTxtHeight);
								childItemHeight = childItemHeight + nameTxtHeight + oneLineOffset;	--名字:高度加一行

								--2. 成功/失败图标
								local bFlag = (formatInfoNode[m][n].result == nil and true) or formatInfoNode[m][n].result;
								local errorDef = bFlag and errorIconDef.ok or errorIconDef.error;
								local colorDef = bFlag and self.define.erroriconColor.ok.desc or self.define.erroriconColor.error.desc;
								local erroricon = childNode.erroricon;
								erroricon:SetTexUV(errorDef.uvname);
								erroricon:SetSize(errorDef.abs_x, errorDef.abs_y);
								erroricon:SetColor(colorDef.r, colorDef.g, colorDef.b);

								--2. 事件参数
								--先全部隐藏
								for p = 1, #(childNode.paramobjList) do
									local paramobj = childNode.paramobjList[p];
									paramobj:Hide();
								end

								local otherparams = formatInfoNode[m][n].otherparams
								if otherparams then
									local paramobjIndex = 0;
									--[[
									for key, value in pairs(otherparams) do
										if key and value then
											paramobjIndex = paramobjIndex + 1;
											local paramobj = childNode.paramobjList[paramobjIndex];
											local EnumName = self:GetEnumNameByValue(key);
											local valueTxt = self:FormatEventRunTimeParam(value);
											local paramTxt = EnumName .. ":" .. valueTxt;
											print("paramobjIndex = ", paramobjIndex);
											paramobj:Show();
											paramobj:SetText(paramTxt);
											childItemHeight = childItemHeight + oneLineHeight + oneLineOffset;	--参数:高度加一行
										end
									end
									--]]
									local itemDef = ScriptSupportFunc:getTriggerItemDef(itemid)
									if itemDef and itemDef.Type == 1 then
										local strParams = itemDef.TriggerEventParams
										local paramFactors = StringSplit(strParams, "|")
										local paramsize = (type(paramFactors) == 'table') and #paramFactors or 0

										for idx = 1, paramsize do
											local paramId = tonumber(paramFactors[idx])
											local paramTxt

											-- enum id
											local enumDef = ScriptSupportFunc:getTriggerEnumDef(paramId)
											if enumDef then
												paramTxt = enumDef.EnumName
											end

											-- val
											local factorenumField
											local factorenumTxt = _G.TriggerFactorToEnum[paramId]
											if factorenumTxt then
												local begi, endi = string.find(factorenumTxt, 'CurEventParam.')
												if endi then
													factorenumField = string.sub(factorenumTxt, endi + 1)
												end
											end
											local factorenumVal = factorenumField and otherparams[factorenumField]
											factorenumVal = self:FormatEventRunTimeParam(factorenumVal)
											if paramTxt then
												paramTxt = paramTxt .. ':' .. factorenumVal
											end

											-- show
											if paramTxt then
												paramobjIndex = paramobjIndex + 1
												local paramobj = childNode.paramobjList[paramobjIndex];
												paramobj:Show();
												paramobj:SetText(paramTxt);
												childItemHeight = childItemHeight + oneLineHeight + oneLineOffset;	--参数:高度加一行
											end
										end
									end
								end

								--高度
								ItemHeight = ItemHeight + childItemHeight;
								childNode.childobj:SetHeight(childItemHeight);
							end
						end

						ItemHeight = ItemHeight + topOffset + bottomOffset;
					end

					ItemHeight = ItemHeight + triggerTitleHeight
					item:SetHeight(ItemHeight);
					item:SetPoint("top", planeUI, "top", -5, offsetY);
					offsetY = offsetY + ItemHeight + 4;
					planeY = planeY + ItemHeight + 4;
				end
			end
		end
	end

	--多余的隐藏
	for i = triggerItemIndex + 1, #(self.InfoItemList) do
		local item = self.InfoItemList[i].frameobj;
		item:Hide();
	end

	--plane高度
	planeY = planeY > 470 and planeY or 470;
	self.InfoItemList.planeobj:SetHeight(planeY);

	--是否显示空页面
	--一个都没有勾选, 则显示空页面
	local bShowEmptyFrame = false;
	if not tickList then
		bShowEmptyFrame = true;
	else
		bShowEmptyFrame = true;
		for i = 1, #(tickList) do
			for j = 1, #tickList[i] do
				if tickList[i][j].tickState then
					bShowEmptyFrame = false;
					break;
				end
			end
			if bShowEmptyFrame == false then break end
		end
	end

	local strEmptyFrameDesc = "";
	if bShowEmptyFrame then
		strEmptyFrameDesc = GetS(15464);	--请选中触发器运行信息
	else
		if bHasItem then
			bShowEmptyFrame = false;
		else
			bShowEmptyFrame = true;
			strEmptyFrameDesc = GetS(15463);	--没有触发器运行信息
		end
	end
	self:ShowEmptyFrame(bShowEmptyFrame, strEmptyFrameDesc);
end

--将中间详情列表拉到最底部
function DeveloperRuntimeInfoView:InfoListGotoBottom()
	local planeY = self.InfoItemList.planeobj:GetHeight();
	self.InfoItemList.boxobj:setCurOffsetY(-planeY);
end

--刷新变量列表
function DeveloperRuntimeInfoView:UpdateVarList(allVarData)
	local planeY = 0;
	local nameWidth = 180;	--名字一行的宽度
	local bottomOffset = 5;
	local planeUI = self.varItemList.boxUI .. "Plane";

	for i = 1, #(self.varItemList) do
		local itemNode = self.varItemList[i];
		local item = itemNode.frameobj;
		local nameobj = itemNode.nameobj;
		local itemHeight = 0;

		if allVarData and i <= #allVarData then
			item:Show();
			local text = self:formatVarString(allVarData[i]);
			local w = nameobj:GetTextExtentWidth(text);
			local row = math.ceil(w / nameWidth);				--行数
			local h = self.define.varLineHeight * row;			--总高度
			nameobj:SetText(text);
			nameobj:SetHeight(h);
			itemHeight = itemHeight + h;
			item:SetHeight(itemHeight);
			item:SetPoint("top", planeUI, "top", 0, planeY);
			itemHeight = itemHeight + bottomOffset;
		else
			item:Hide();
		end

		planeY = planeY + itemHeight;
	end
	
	local boxH = 390;
	planeY = planeY > boxH and planeY or boxH; 
	self.varItemList.planeobj:SetHeight(planeY);
end

--格式化参数显示信息
--varData: 一条参数数据:{playerName = "张三", key = "计时器1", value="10"}
--return: 返回界面显示需要的string
function DeveloperRuntimeInfoView:formatVarString(varData)
	if varData then
		local playerName = varData.pname;
		local key = varData.vname;
		local value = varData.value;
		local text = "";
		local colorblue = self.define.textColor.blue
		local colororange = self.define.textColor.orange

		--玩家名
		text = '#c' .. colorblue;
		if playerName then
			text = text .. playerName .. "的";
		end

		--变量名
		text = text .. key .. "#n:";

		--值
		if 'table' == type(value) then
			for j = 1, #value do
				text = text .. '#c' .. colororange .. j .. '#n' .. value[j];
			end
		else
			--print('formatVarString:value = ', value);
			if value then
				text = text .. value;
			end
		end
		
		return text;
	end

	return "";
end

--通过ID获取选项名字
function DeveloperRuntimeInfoView:GetItemOptionNameByID(data,modpacketid)
	local name = ""
	local id = data.factor 
	local config = ScriptSupportFunc:getTriggerItemDef(id)
	if not config then
		return name
	end
	local desc = config.Desc 
	local stringTable = StringSplit(desc,"|")
	for i = 1,#stringTable do 
		local aString = stringTable[i]
		local flag = string.sub(aString,1,1)
		if flag == "@" then
			local paramIndex = string.sub(aString,2,#aString)
			local dataParam = data.param[tonumber(paramIndex)] 

			local configParam = config["Param" .. paramIndex]
			local configParamStringTable = StringSplit(configParam,",")
			local configParamSetIndex = configParamStringTable[1]
			local triggerParamDef = DefMgr:getTriggerParamDef(tonumber(configParamSetIndex))
			local bIsValueParam	= false;	--参数是否是值类型

			--继续解析选项参数
			if dataParam ~= nil then
				if type(dataParam) == "table" then 
					--参数又是一个选项
					local id = dataParam.factor 
					if id then
						if id == DeveloperEnumTypeID then 
							--是枚举
							local configName = "TriggerEnum"
							local config = ScriptSupportFunc:GetCsvConfig(dataParam.param,configName)
							local desc = config and config.EnumName or ''
							local textColor = self.define.textColor.blue
							--参数不可用则置为红色
							-- local isCanUse = self:IsParamCanUse(itemParams, dataParam.param)
							-- if not isCanUse then textColor = self.define.textColor.orange end
							name = name .. "#c" .. textColor .. desc .. "#n"
						elseif id == DeveloperLibraryTypeID then 
							--是素材库
							local childType = dataParam.param.factor 
							local childId = dataParam.param.param 

							if childType == 12 then --model
								local desc = ScriptSupportFunc:GetModelName(childId)
								local textColor = self.define.textColor.blue
								name = name .. "#c" .. textColor .. desc .. "#n"
							else
								
								local libcur = self.define.libraryType[childType]
								local configName = libcur and libcur.configName
								print("configName = ", configName, ", childId = ", childId);
								if modpacketid ~= "" then
									if  configName == "buffdef" or configName == "itemdef" or configName == "monster" then
										local typename = configName == "buffdef" and "status" or (configName == "itemdef" and "item" or "actor")
										if childType == 1 then typename = "block" end
										local PluginAllocate = SSMgrResource:GetPluginAllocate()
										if PluginAllocate then
											childId = configName == "buffdef" and ScriptSupportFunc:Buff2Csvid(childId) or childId
											childId = PluginAllocate:TransfomOrigin2Current(modpacketid,typename, childId,true)
										end
									end
								end
								local config = configName and ScriptSupportFunc:GetCsvConfig(childId,configName)
								local desc = config and config.Name or ''
								local textColor = self.define.textColor.blue
								name = name .. "#c" .. textColor .. desc .. "#n"
							end
						elseif id == DeveloperVariableTypeID then 
							--是变量库
							local childId = dataParam.param 
							local desc = ""
							--local info = GetInst("UIManager"):GetCtrl("DeveloperEditTriggerVarLib"):GetScopeTypeVar(childId)
        					local SSLibVar = SSMgrResource and SSMgrResource:GetVarLibIns()
							local info = SSLibVar and SSLibVar:GetLibvar(childId)
							if info then 
								desc = info.name 
							end 
							local textColor = self.define.textColor.blue
							name = name .. "#c" .. textColor .. desc .. "#n"
						elseif id == DeveloperObjTypeID then 
							--是对象库
							local childId = dataParam.param
							if TriggerObjLibMgr then
								local data = TriggerObjLibMgr:getAreaDataByUUID(childId)
								if not data then
									data = TriggerObjLibMgr:getPositionByUUID(childId)
									if not data then
										data = LivingToolMgr:getLivingTool(childId)
									end
								end
								local desc = data and data.name or childId
								local textColor = self.define.textColor.blue
								name = name .. "#c" .. textColor .. desc .. "#n"
							end
						elseif id == DeveloperTriggerTypeID then
							--是触发器
							local childType = dataParam.param.factor 
							local childIds = dataParam.param.param 
							local desc = ""
							local triggerInfo = nil 
							if tonumber(childType) == 1 then 
								triggerInfo = ScriptSupportCtrl:getInfoByTriggerid(childIds[1])
								if triggerInfo then desc = triggerInfo.title end
							else
								triggerInfo = ScriptSupportCtrl:getGroupByTriggerid(childIds[1])
								if triggerInfo then desc = triggerInfo.groupname end
							end
							local textColor = self.define.textColor.blue
							--[[--设置红点需关联触发器
							if not desc or desc=="" then --取不到数据则默认为空
								textColor = self.define.textColor.red
								desc = tonumber(childType)==1 and GetS(13011) or GetS(13010)
							end]]
							name = name .. "#c" .. textColor .. desc .. "#n"
						elseif id == DeveloperScriptTypeID then
							--是脚本
							bIsValueParam = true;
							local param = dataParam.param;
							local scriptData = {};
							scriptData.content = param and param[1];
							scriptData.title = param and param[2] or '';
							local desc = scriptData.title;	--:TODO:scriptData.title;
							local textColor = self.define.textColor.blue;
							name = name .. "#c" .. textColor .. desc .. "#n";
						elseif id == DeveloperDevGoodsFactorID then
							--是开发者商品购买弹框
							bIsValueParam = true;
							local param = dataParam.param;
							local scriptData = {};
							scriptData.content = param and param[1];
							scriptData.title = param and param[2] or '';
							local desc = scriptData.title;
							local textColor = self.define.textColor.blue;
							name = name .. "#c" .. textColor .. desc .. "#n";
						else
							--是方法
							local configName = "TriggerFunction"
							local config = ScriptSupportFunc:GetCsvConfig(id,configName)
							local desc = config and config.Name or ''
							local textColor = self.define.textColor.green
							name = name .. "#c" .. textColor .. desc .. "#n"
						end 
					else
						--参数为空，启用默认描述
						local desc = triggerParamDef.DefaultValue
						if desc == "" then 
							desc = triggerParamDef.Desc
						end 
						local textColor = self.define.textColor.red
						name = name .. "#c" .. textColor .. desc .. "#n"
					end 
				else
					--参数是值
					bIsValueParam = true;

					local desc = dataParam
					local textColor = self.define.textColor.blue
					name = name .. "#c" .. textColor .. desc .. "#n"
				end 
			else
				--参数为空，启用默认描述
				local desc = triggerParamDef.DefaultValue
				if desc == "" then 
					desc = triggerParamDef.Desc
				end 
				local textColor = self.define.textColor.red
				name = name .. "#c" .. textColor .. desc .. "#n"
			end

			--运行时数据:是'值类型'的时候直接显示就好了, 不用再翻译一遍
			--如'条件-拥有道具数量(4)大于(>)2(2)’, 2是一个值类型, 就不用再在括号里翻译了.
			local rundata = data.rundata;
			local dataIndex = tonumber(paramIndex);
			if not bIsValueParam and rundata then
				if rundata[dataIndex] ~= nil then
					if 'table' == type(rundata[dataIndex]) then
						print("DeveloperRuntimeInfoView:GetItemOptionNameByID:dataIndex = ", dataIndex);
						print(rundata[dataIndex]);
					else
						name = name .. "(" .. tostring(rundata[dataIndex]) .. ")";
					end
				else
					--为空
					local textColor = self.define.textColor.red
					name = name .. "#c" .. textColor .. "(nil)" .. "#n";
				end
			end
		else
			--挂载描述
			local desc = aString
			local textColor = self.define.textColor.black
			name = name .. "#c" .. textColor .. desc .. "#n"
		end
	end 

	return name 
end

--外部接口, ctrl用来拿到'InfoItemIndexMap2UUID'
--'itemIndex': 中间调试信息item的index
function DeveloperRuntimeInfoView:getUUIDByItemIndex(itemIndex)
	print("getUUIDByItemIndex: itemIndex = ", itemIndex);
	local UUID = self.InfoItemIndexMap2UUID[itemIndex] or 0;

	print(UUID);
	return UUID;
end

function DeveloperRuntimeInfoView:UpdateLabelBtnState(index)
	local nameList = {GetS(15460), GetS(15461)};

	for i = 1, 2 do
		local ui = "DeveloperRuntimeInfoLabelListBtn" .. i;
		local btn = getglobal(ui);
		local checkedBkg = getglobal(ui .. "CheckedBG");
		local checkedName = getglobal(ui .. "CheckedName");
		local name = getglobal(ui .. "Name");

		if index == i then
			name:Hide();
			checkedBkg:Show();
			checkedName:Show();
			checkedName:SetText(nameList[i]);
		else
			name:Show();
			checkedBkg:Hide();
			checkedName:Hide();
			name:SetText(nameList[i]);
		end
	end
end


-- 插件全局组 begin
-- 设置插件标题信息
function DeveloperRuntimeInfoView:setModData(cell,data,foldlist)
	if not data then return end
	local title = self:GetChild("Name", cell)
	if title then
		title:SetText(self:GetGroupTypeText(data.sstype))
	end
	-- 插件组列表
	local grouplist = self:GetChild("TriggerList", cell)
	grouplist:Show()
	local hight = 0
	for i = 1 , #data do
		if i <= 4 then
			hight = hight + self.define.groupbtnHeight --最大显示节点 4个触发器组的高度 + 16个触发器的高度
			if foldlist[i] == false then
				hight = hight + self.define.childItemHeight*(#data[i] >= 4 and 4 or #data[i]) 
			end
		else
			break
		end
	end
	grouplist:SetSizeNoRecal(250, hight)
	grouplist:initData(250,hight,4,1,false)
end

function DeveloperRuntimeInfoTriggerFilter_tableCellAtIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	local cell, uiidx = tableview:dequeueCell(0)
	local listUI = tableview:GetName()
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", listUI .. "Mob" .. uiidx, "DeveloperRuntimeInfo_GroupTypeTemplate", listUI)
	end
	cell:Show()
	cell:SetClientID(idx)
	local moddata = self.TriggerFilter.AllTriggerData[idx+1]
	local foldlist = self.TriggerFilter.FoldList[idx+1]
	self:setModData(cell,moddata,foldlist)
	return cell
end

function DeveloperRuntimeInfoTriggerFilter_numberOfCellsInTableView(tableview)
	local self = DeveloperRuntimeInfoView
	return #self.TriggerFilter.AllTriggerData
end

function DeveloperRuntimeInfoTriggerFilter_tableCellSizeForIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	local hight = self.define.groupTypeHeight -- 标题高度
	local moddata = self.TriggerFilter.AllTriggerData[idx+1]
	local foldlist = self.TriggerFilter.FoldList[idx+1]
	if moddata and foldlist then
		for i = 1 , #moddata do
			if i <= 4 then
				hight = hight + self.define.groupbtnHeight --最大显示节点 4个触发器组的高度 + 16个触发器的高度
				if foldlist[i] == false then
					hight = hight + 56*(#moddata[i] >= 4 and 4 or #moddata[i]) 
				end
			else
				break
			end
		end
	end
	return 0,0,250,hight
end

function DeveloperRuntimeInfoTriggerFilter_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-- 插件全局组 end

-- 触发器组 begin
-- 设置触发器组标题信息
function DeveloperRuntimeInfoView:setGroupData(cell,data,bfod, tickstate)
	if not data then return end
	local title = self:GetChild("GroupBtnName", cell)
	if title then
		title:SetText(data.groupname)
	end

	local dirobj = self:GetChild("GroupBtnDir", cell)
	if bfod then -- 未展开
		dirobj:SetAngle(0)
	else
		dirobj:SetAngle(90)
	end

	local tickbtn = self:GetChild("GroupBtnTickBtnTick", cell)
	if tickbtn and tickstate then
		tickbtn:Show()
	else
		tickbtn:Hide()
	end

	-- 插件组列表
	local grouplist = self:GetChild("GroupList", cell)
	if bfod == false then --展开
		grouplist:Show()
		local hight = self.define.childItemHeight * (#data >= 4 and 4 or #data)
		grouplist:SetSizeNoRecal(250, hight)
		grouplist:initData(250,hight,4,1,false)
	else
		grouplist:Hide()
	end
end
function DeveloperRuntimeInfoTriggerGroup_tableCellAtIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	local cell, uiidx = tableview:dequeueCell(0)
	local listUI = tableview:GetName()
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", listUI .. "Group" .. uiidx, "DeveloperRuntimeInfo_GroupTemplate", listUI)
	end
	cell:Show()
	cell:SetClientID(idx) -- #### SetClientID 必须在设置setGroupData 之前
	local modix = tableview:GetParentFrame():GetClientID() --获取触发器组节点的clientID
	local groupDataList = self.TriggerFilter.AllTriggerData[modix + 1][idx+1]
	local bopen = self.TriggerFilter.FoldList[modix + 1][idx + 1]
	local tickstate = self.TriggerFilter.TickStatelist[modix + 1][idx + 1].tickState
	self:setGroupData(cell,groupDataList,bopen,tickstate)
	return cell
end

function DeveloperRuntimeInfoTriggerGroup_numberOfCellsInTableView(tableview)
	local groupIndex = tableview:GetParentFrame():GetClientID() --获取触发器组节点的clientID
	if groupIndex == -1 then --无效索引返回0
		return 0
	end
	local self = DeveloperRuntimeInfoView;
	if not self.TriggerFilter.AllTriggerData then
		return 0
	end
	local data = self.TriggerFilter.AllTriggerData[groupIndex + 1]
	local number = data and #data or 0;
	return number;
end

function DeveloperRuntimeInfoTriggerGroup_tableCellSizeForIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	local hight = self.define.groupbtnHeight
	local modix = tableview:GetParentFrame():GetClientID()
	local groupdata = self.TriggerFilter.AllTriggerData[modix+1][idx + 1]
	local bopen = self.TriggerFilter.FoldList[modix+1][idx + 1]
	if bopen == false then
		hight = hight + self.define.childItemHeight * (#groupdata > 4 and 4 or #groupdata)
	end
	return 0,0,250,hight
end

function DeveloperRuntimeInfoTriggerGroup_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-- 触发器组 end

-- 触发器 begin
-- 设置触发器标题信息
function DeveloperRuntimeInfoView:setGroupChildData(cell,data ,tickstate,select)
	if not data then return end
	local title = self:GetChild("Name", cell)
	if title then
		title:SetText(data.title)
	end

	local childtick = self:GetChild("TickBtnTick", cell)
	if tickstate then
		childtick:Show()
	else
		childtick:Hide()
	end

	local childcheck = self:GetChild("Checked", cell)
	if select then
		childcheck:Show()
	else
		childcheck:Hide()
	end
end
function DeveloperRuntimeInfoTriggerGroupChild_tableCellAtIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	local cell, uiidx = tableview:dequeueCell(0)
	local listUI = tableview:GetName()
	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", listUI .. "Child" .. uiidx, "DeveloperRuntimeInfo_GroupChildTemplate", listUI)
	end

	cell:Show()
	cell:SetClientID(idx)
	local groupix = tableview:GetParentFrame():GetClientID()
	local mobix = tableview:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local data = self.TriggerFilter.AllTriggerData[mobix + 1][groupix + 1]
	local tickstate = self.TriggerFilter.TickStatelist[mobix + 1][groupix + 1].childTickList[idx + 1]
	local select = false
	if	mobix + 1  == self.TriggerFilter.selectTriggerinfo.modix and
		groupix + 1  == self.TriggerFilter.selectTriggerinfo.groupIndex and
		idx + 1  == self.TriggerFilter.selectTriggerinfo.childIndex then

		select = true
	end

	self:setGroupChildData(cell,data[idx + 1],tickstate,select)
	return cell
end

function DeveloperRuntimeInfoTriggerGroupChild_numberOfCellsInTableView(tableview)
	local groupix = tableview:GetParentFrame():GetClientID() 
	local mobix = tableview:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	if groupix == -1 or mobix == -1 then
		return 0
	end
	local self = DeveloperRuntimeInfoView
	if not self.TriggerFilter.AllTriggerData then
		return 0
	end
	local triggerlist = self.TriggerFilter.AllTriggerData[mobix + 1][groupix + 1]
	local number = triggerlist and #triggerlist or 0
	return number
end

function DeveloperRuntimeInfoTriggerGroupChild_tableCellSizeForIndex(tableview, idx)
	local self = DeveloperRuntimeInfoView
	return 0,0,235,self.define.childItemHeight
end

function DeveloperRuntimeInfoTriggerGroupChild_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-- 触发器 end

function DeveloperRuntimeInfoView:GetModObjMultiLangName(object)
	if object.MultiLangName ~= "" then
		local obj = JSON:decode(object.MultiLangName)
		if obj and obj.originalID then
			return obj.textList[tostring(obj.originalID)]
		end
	end
	return ""
end