--声明
local PlayerModelSelectorView = Class("PlayerModelSelectorView",ClassList["UIBaseView"])

--创建
function PlayerModelSelectorView:Create(param)
	return ClassList["PlayerModelSelectorView"].new(param)
end

--初始化
function PlayerModelSelectorView:Init()
	self.widget = {};
	self.widget.modelview = self:GetChild("ModelFrameView");
	self.widget.avatorDelBtn = self:GetChild("DelBtn");
	self.widget.confirmDelBtn = self:GetChild("ConfirmDelBtn");

	self.CellBtnList = {};
	self:CreateCellBtnList();

	self:GetChild("TitleFrameName"):SetText(GetS(34193));
end

function PlayerModelSelectorView:CreateCellBtnList()
	local templateName = "PlayerModelSelector_CellTemp";
	local boxName = self.define.uiName .. "RightCellBox";

	for i = 1, self.define.CellCount do
		local cellname = boxName .. i;
		local cell = UIFrameMgr:CreateFrameByTemplate("Button", cellname, templateName, boxName);

		if cell then
			cell:SetClientID(i);
			table.insert(self.CellBtnList, cell);
		end
	end

	--最后创建新建avator按钮
	local addbtn = UIFrameMgr:CreateFrameByTemplate("Button", boxName .. "AddBtn", "PlayerModelSelector_AddBtnTemp", boxName);
	table.insert(self.CellBtnList, addbtn);
end

--刷新界面
function PlayerModelSelectorView:UpdateView(curTabIndex, curCellIndex, tablist, isDeleting, selectList, curScale)
	--解绑模型
	local body = self.widget.modelview:getActorbody();
	local actorId = nil
	if body then
		body:detachUIModelView(self.widget.modelview);
	end

	for tabIndex = 1, self.define.TabBtnCount do
		local tabbtn = self:GetChild("LeftTabBtn" .. tabIndex);
		local tabbtnName = self:GetChild("Name", tabbtn);
		local tabbtnChecked = self:GetChild("Checked", tabbtn);

		if tabIndex <= #tablist then
			tabbtn:Show();
			tabbtnName:SetText(tablist[tabIndex].tabName);

			if tabIndex == curTabIndex then
				tabbtnChecked:Show();

				if tabIndex == 4 then
					self.widget.avatorDelBtn:Show();

					if isDeleting then
						self.widget.confirmDelBtn:Show();
					else
						self.widget.confirmDelBtn:Hide();
					end
				else
					self.widget.avatorDelBtn:Hide();
				end

				for cellIndex = 1, #self.CellBtnList do
					local cellbtn = self.CellBtnList[cellIndex];
					local cellbtnChecked = self:GetChild("Checked", cellbtn);
					local icon = self:GetChild("Icon", cellbtn);
					local id = cellbtn:GetClientID();
					local selectBtn = self:GetChild("SelBtn", cellbtn);

					if cellIndex <= #tablist[tabIndex].DefList then
						cellbtn:Show();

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

						local def = tablist[tabIndex].DefList[cellIndex];
						local body = nil;
						local clear = false;

						if def then
							--格子图标
							if tabIndex == 1 then
								--1.模型
								icon:SetTexture("ui/roleicons/" .. def.RelevantID .. ".png", true);

								if cellIndex == curCellIndex then
									body = UIActorBodyManager:getMonsterBody(def.RelevantID, clear);
								end
							elseif tabIndex == 2 then
								--2.角色
								icon:SetTexture("ui/roleicons/" .. def.RelevantID .. ".png", true);

								if cellIndex == curCellIndex then
									body = UIActorBodyManager:getPlayerBody(def.RelevantID, 0, 0, clear, true, "");
								end
							elseif tabIndex == 3 then
								--3.装扮
								icon:SetTexture("ui/roleicons/" .. def.Head .. ".png", true);

								if cellIndex == curCellIndex then
									body = UIActorBodyManager:getSkinBody(def.ID, clear);
								end
							elseif tabIndex == 4 then
								--4.avator
								AvatarSetIconByIDEx(def.id, icon);

								if cellIndex == curCellIndex then
									body = AvatarGetBodyByIndex(tonumber(def.id));
								end
							elseif tabIndex == 5 or tabIndex == 6 then
								local modeltype = def.modeltype;
								local modelfilename = def.modelfilename;

								if modeltype >= FULLY_BLOCK_MODEL then
									if cellIndex == curCellIndex then
										if tabIndex == 5 then
											body = UIActorBodyManager:getCustomActorBody(modelfilename, FULLY_ACTOR_MODEL, clear, RES_MODEL_CLASS);
										elseif tabIndex == 6 then
											body = UIActorBodyManager:getCustomActorBody(modelfilename, FULLY_ACTOR_MODEL, clear, MAP_MODEL_CLASS);
										end
									end

									SetModelIcon(icon, modelfilename, FULLY_ACTOR_MODEL);
								elseif modeltype >= IMPORT_BLOCK_MODEL and modeltype <= IMPORT_MODEL_MAX then
									if cellIndex == curCellIndex then
										if tabIndex == 5 then
											body = UIActorBodyManager:getCustomActorBody(modelfilename, IMPORT_ACTOR_MODEL, clear, RES_MODEL_CLASS);
										elseif tabIndex == 6 then
											body = UIActorBodyManager:getCustomActorBody(modelfilename, IMPORT_ACTOR_MODEL, clear, MAP_MODEL_CLASS);
										end
										actorId = 100100
									end
									SetModelIcon(icon, modelfilename, IMPORT_ACTOR_MODEL);
								else
									if cellIndex == curCellIndex then
										body = UIActorBodyManager:getCustomActorBody(modelfilename, ACTOR_MODEL, clear);
									end
									
									SetModelIcon(icon, modelfilename, ACTOR_MODEL);
								end
							end

							if cellIndex == curCellIndex then
								cellbtnChecked:Show();

								--绑定模型
								if body then
									body:attachUIModelView(self.widget.modelview);
									body:setScale(curScale);
									self.widget.modelview:Show();
									if actorId then
										self.widget.modelview:playActorAnim(actorId,0)
									end
								end
							else
								cellbtnChecked:Hide();
							end
						end
					else
						--新建avator按钮
						if tabIndex == 4 and id == 1000 then
							cellbtn:Show();
						else
							cellbtn:Hide();
						end
					end
				end
			else
				tabbtnChecked:Hide();
			end
		else
			tabbtn:Hide();
		end
	end
	
	self:GetChild("LeftTab"):TileLayout(1, 11);
	self:GetChild("RightCellBox"):TileLayout(4, 5);

	--模型大小滑动条
	self:UpdateScaleSlider(curScale);
end

function PlayerModelSelectorView:InitScaleSliderValue(curScale)
	self:GetChild("ScaleBar"):SetValue(curScale);
end

function PlayerModelSelectorView:UpdateScaleSlider(curScale)
	local bar = self:GetChild("ScaleBar");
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
end

--刷新tab按钮选中状态
function PlayerModelSelectorView:UpdateTabBtnChecked(index)
	for i = 1, self.define.TabBtnCount do
		local tabbtn = self:GetChild("LeftTabBtn" .. i);
		local checked = self:GetChild("Checked", tabbtn);

		if index == i then
			checked:Show();
		else
			checked:Hide();
		end
	end
end