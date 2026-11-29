--声明
local AllModelSelectorView = Class("AllModelSelectorView",ClassList["UIBaseView"])

--创建
function AllModelSelectorView:Create(param)
	return ClassList["AllModelSelectorView"].new(param)
end

--初始化
function AllModelSelectorView:Init()
	self.widget = {};
	self.widget.modelview = self:GetChild("ModelFrameView");
	self.widget.avatorDelBtn = self:GetChild("DelBtn");
	self.widget.confirmDelBtn = self:GetChild("ConfirmDelBtn");
	self.widget.modelBkg = self:GetChild("ModelFrameBkg");

	self:GetChild("TitleFrameName"):SetText(GetS(34193));

	self.widget.listView = self:GetChild("RightCellBox");
	self.widget.leftTab = self:GetChild("LeftTab")
	self.widget.subTab = self:GetChild("SubTab")
	self.widget.scaleBar = self:GetChild("ScaleBar")

	--用于展示自定义装扮
	self.CellBtnList = {};
	self.widget.listView1 = self:GetChild("RightSpecialCellBox");
	self.widget.listView:Show()
	self.widget.listView1:Hide()

	self.widget.listPanel1 = self:GetChild("RightSpecialCellBoxPlane");

	self.widget.listPanel1 = self:GetChild("RightSpecialCellBoxPlane");
end

function AllModelSelectorView:GetListView()
	return self.widget.listView
end

--获取角色视图
function AllModelSelectorView:GetModelView()
	return self.widget.modelview
end

function AllModelSelectorView:GetCellByIndex(cellIndex, model)
	if model:isDingzhi() then
		return self.CellBtnList[cellIndex]
	else
		return self.widget.listView:cellAtIndex(cellIndex-1)
	end
end

--刷新格子列表
function AllModelSelectorView:InitListView(model)
	--定制装扮 用普通滑动列表
	if model:isDingzhi() then
		self.widget.listView:Hide()
		self.widget.listView1:Show()
		self:initDingzhiView(model)
	else
		self.widget.listView:Show()
		self.widget.listView1:Hide()

		local listWidth  = self.widget.listView:GetRealWidth2()
		local listHeight = self.widget.listView:GetRealHeight2()
		self.widget.listView:initData(listWidth, listHeight, 10, self.define.col);
	end
end

function AllModelSelectorView:UpdateCellInfo(cellbtn, cellIndex, model)
	if not cellbtn then
		return
	end
	cellbtn:Show()
	self.widget.modelBkg:Show()
	local tabIndex = model:GetCurTabIndex()
	local curCellIndex = model:GetCurCellIndex()
	local tablist = model:GetCurSelectedTabList()
	local isDeleting = model:GetAvatorDelBtnState()
	local selectList = model:GetAvatorSelectList()

	local cellbtnChecked = self:GetChild("Checked", cellbtn);
	local icon = self:GetChild("Icon", cellbtn);
	local selectBtn = self:GetChild("SelBtn", cellbtn);

	if isDeleting then
		selectBtn:Show();

		local normal = self:GetChild("Normal", selectBtn);
		local pushed = self:GetChild("PushedBG", selectBtn);

		if selectList[cellIndex] then
			normal:SetTexUV("bjjm_anniu01")
			pushed:SetTexUV("bjjm_anniu01")
		else
			normal:SetTexUV("bjjm_anniudi")
			pushed:SetTexUV("bjjm_anniudi")
		end
	else
		selectBtn:Hide();
	end

	local item = tablist.DefList[cellIndex]
	local body = nil;
	local actorId = nil
	local clear = false;
	local preScale
	if item and item.def then
		local def = item.def
		--格子图标
		if tabIndex == 3 then
			local modeltype = def.modeltype;
			local modelfilename = def.modelfilename;

			if modeltype == FULLY_ACTOR_MODEL or modeltype == FULLY_PACKING_CUSTOM_MODEL then
				if cellIndex == curCellIndex then
					body = UIActorBodyManager:getCustomActorBody(modelfilename, modeltype, clear, def.class);
					UpdateTipsFrame(def.name, 0)
				end

				SetModelIcon(icon, modelfilename, modeltype);
			elseif modeltype == IMPORT_ACTOR_MODEL then
				if cellIndex == curCellIndex then
					body = UIActorBodyManager:getCustomActorBody(modelfilename, IMPORT_ACTOR_MODEL, clear, def.class);
					actorId = 100100
					UpdateTipsFrame(def.name, 0)
				end
				SetModelIcon(icon, modelfilename, IMPORT_ACTOR_MODEL);
			elseif modeltype == ACTOR_MODEL then
				if cellIndex == curCellIndex then
					body = UIActorBodyManager:getCustomActorBody(modelfilename, ACTOR_MODEL, clear);
					UpdateTipsFrame(def.name, 0)
				end
				
				SetModelIcon(icon, modelfilename, ACTOR_MODEL);
			end
		elseif tabIndex == 1 then --生物
			-- icon:SetTexture("ui/roleicons/" .. def.Icon .. ".png", true);
			SetActorIcon(icon,def.ID);
			if cellIndex == curCellIndex then
				body = UIActorBodyManager:getMonsterBody(def.ID, clear);
				UpdateTipsFrame(def.Name, 0)
				preScale = def.PreScale
			end
		elseif tabIndex == 2 then --角色
			if item.type == 1 then --角色
				icon:SetTexture("ui/roleicons/" .. def.Model .. ".png", true);

				if cellIndex == curCellIndex then
					body = UIActorBodyManager:getPlayerBody(def.Model, 0, 0, clear, true, "");
					UpdateTipsFrame(def.Name, 0)
				end
			elseif item.type == 2 then --装扮
				icon:SetTexture("ui/roleicons/" .. def.Head .. ".png", true);

				if cellIndex == curCellIndex then
					body = UIActorBodyManager:getSkinBody(def.ID, clear);
					UpdateTipsFrame(def.Name, 0)
				end
			elseif item.type == 3 then --自定义装扮
				AvatarSetIconByIDEx(def.id, icon);

				if cellIndex == curCellIndex then
					body = AvatarGetBodyByIndex(tonumber(def.id));
					UpdateTipsFrame(def.name, 0)
				end
			end
		elseif tabIndex == 4 then --道具
			self.widget.modelBkg:Hide()
			-- icon:SetTexture("items/" .. def.Icon.. ".png", true)
			SetItemIcon(icon,def.ID)
			if cellIndex == curCellIndex then
				body = UIActorBodyManager:getItemsBody(def.ID, clear);
				UpdateTipsFrame(def.Name, 0)
			end
		end

		if cellIndex == curCellIndex then
			cellbtnChecked:Show();

			--解绑模型
			local tmpBody = self.widget.modelview:getActorbody() 
			if tmpBody then
				tmpBody:detachUIModelView(self.widget.modelview);
			end

			--绑定模型
			if body then
				body:attachUIModelView(self.widget.modelview);
				if preScale then
					model:SetScale(preScale)
				else
					model:SetScale(1)
				end
				body:setScale(model:GetScale());
				self.widget.modelview:Show();
				if actorId then
					self.widget.modelview:playActorAnim(actorId,0)
				end
				--模型大小滑动条
				self:UpdateScaleSlider(model:GetScale());
				
			end
		else
			cellbtnChecked:Hide();
		end
	end
end

function AllModelSelectorView:UpdateLeftTabView(model)
	local curTabIndex = model:GetCurTabIndex()
	local tablist = model:GetTabList()
	local isDeleting = model:GetAvatorDelBtnState()
	
	for tabIndex = 1, self.define.TabBtnCount do
		local tabbtn = self:GetChild("LeftTabBtn" .. tabIndex);
		local tabbtnName = self:GetChild("Name", tabbtn);
		local tabbtnChecked = self:GetChild("Checked", tabbtn);
		if tabIndex <= #tablist then
			tabbtn:Show();
			tabbtnName:SetText(tablist[tabIndex].tabName);

			if tabIndex == curTabIndex then
				tabbtnChecked:Show();
			else
				tabbtnChecked:Hide();
			end
		else
			tabbtn:Hide();
		end
	end

	self.widget.leftTab:TileLayout(1, 11);

	self:UpdateSubTabView(model)
end

function AllModelSelectorView:UpdateSubTabView(model)
	local curTabIndex = model:GetCurTabIndex()
	local curSubIndex = model:GetCurSubIndex()
	local tablist = model:GetTabList()
	tablist = tablist[curTabIndex]
	local isDeleting = model:GetAvatorDelBtnState()
	
	for i = 1, self.define.SubBtnCount do
		local tabbtn = self:GetChild("SubTabBtn" .. i);
		local tabbtnName = self:GetChild("Name", tabbtn);
		local tabbtnChecked = self:GetChild("Checked", tabbtn);

		local subIndex = i - 1
		if subIndex < tablist.tabNum then
			tabbtn:Show();
			tabbtnName:SetText(tablist[subIndex].subName);

			if subIndex == curSubIndex then
				tabbtnChecked:Show();
				if model:isDingzhi(curTabIndex, subIndex) then
					self.widget.avatorDelBtn:Show();

					if isDeleting then
						self.widget.confirmDelBtn:Show();
					else
						self.widget.confirmDelBtn:Hide();
					end
				else
					self.widget.avatorDelBtn:Hide();
				end
			else
				tabbtnChecked:Hide();
			end
		else
			tabbtn:Hide();
		end
	end

	self.widget.subTab:TileLayout(1, 11);
end


function AllModelSelectorView:initDingzhiView(model)
	local curTabList = model:GetCurSelectedTabList();
	local templateName = "AllModelSelector_CellTemp";
	local boxName = self.define.uiName .. "RightSpecialCellBox";

	local start = #self.CellBtnList + 1
	local endIdx = #curTabList.DefList
	for i = start, endIdx do
		local cellname = boxName .. i;
		local cell = UIFrameMgr:CreateFrameByTemplate("Button", cellname, templateName, boxName);
		if cell then
			cell:SetClientID(i); --这个地方设成i-1 TileLayout时排版不对。。。
			table.insert(self.CellBtnList, cell);
		end
	end

	local listWidth = self.widget.listView1:GetRealWidth2()
	local col = self.define.col;
	local offsetX = (listWidth - col * (self.define.CellWidth + self.define.CellOffsetX) + self.define.CellOffsetX) / 2;

	local function getXY(idx)
		local x = offsetX + ((idx-1) % col) * (self.define.CellWidth + self.define.CellOffsetX)
		local tmp = math.floor((idx-1)/4)
		local y = (tmp+1) * self.define.CellOffsetY + tmp*self.define.CellHeight
		return x, y
	end
	
	
	for index, cell in ipairs(self.CellBtnList) do
		if index > endIdx then
			cell:Hide()
		else
			self:UpdateCellInfo(cell, index, model)
			local x, y = getXY(index)
			cell:SetPoint("topleft", boxName .. "Plane", "topleft", x, y);
		end
	end

	local pName = boxName .. "AddBtn"
	if not self.widget.AddBtn then
		self.widget.AddBtn = UIFrameMgr:CreateFrameByTemplate("Button", pName, "AllModelSelector_AddBtnTemp", boxName);
	end
	local x, y = getXY(endIdx+1)
	self.widget.AddBtn:SetPoint("topleft", boxName .. "Plane", "topleft", x, y);

	local height = y + self.define.CellHeight + self.define.CellOffsetY
	height = height < 390 and 390 or height
	self.widget.listPanel1:SetHeight(height)
end

function AllModelSelectorView:InitScaleSliderValue(curScale)
	self.widget.scaleBar:SetValue(curScale);
end

function AllModelSelectorView:UpdateScaleSlider(curScale)
	local bar = self.widget.scaleBar
	local curValue = curScale;--bar:GetValue();
	local minValue = bar:GetMinValue();
	local maxValue = bar:GetMaxValue();
	local ratio    = (curValue - minValue) / (maxValue - minValue);
	local width    = 288;
	local progress = width * ratio;

	local val 	   = self:GetChild("ScaleVal", bar);
	local pro      = self:GetChild("Pro", bar);

	curValue = string.format("%.1f", curValue);
	curValue = tonumber(curValue);

	val:SetText(curValue);
	pro:ChangeTexUVWidth(progress);
    pro:SetWidth(progress);
	bar:SetValue(curValue);
end

function AllModelSelectorView:UpdateModelScale(scale)
	local tmpBody = self.widget.modelview:getActorbody() 
	if tmpBody then
		tmpBody:setScale(scale);
	end
	self:UpdateScaleSlider(scale)
end