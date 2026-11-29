--声明
local FullyCustomModelSelectView = Class("FullyCustomModelSelectView",ClassList["UIBaseView"])

--创建
function FullyCustomModelSelectView:Create(param)
	return ClassList["FullyCustomModelSelectView"].new(param)
end

--初始化
function FullyCustomModelSelectView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.typeBtn = {
		getglobal("FullyCustomModelSelectTypeBtn1"),
		getglobal("FullyCustomModelSelectTypeBtn2"),
		getglobal("FullyCustomModelSelectTypeBtn3"),
	}
	self.desc = getglobal("FullyCustomModelSelectDesc")

	self.example = {
		frame = getglobal("FullyCustomModelSelectExampleFrame"),
		tabs = {},
		tabsPlane = getglobal("FullyCustomModelSelectExampleFrameTabBoxPlane"),
		models = {},
		modelsPlane = getglobal("FullyCustomModelSelectExampleFrameModelBoxPlane"),
	}

	getglobal("FullyCustomModelSelectCreateBtnText"):SetText(GetS(12555))
	getglobal("FullyCustomModelSelectExampleFrameTitleName"):SetText(GetS(12628))
	getglobal("FullyCustomModelSelectExampleFrameConfirmBtnText"):SetText(GetS(12555))
	
	getglobal("FullyCustomModelSelectTypeBtn1Bkg2"):SetBlendAlpha(0.5)
	getglobal("FullyCustomModelSelectTypeBtn2Bkg2"):SetBlendAlpha(0.5)
	getglobal("FullyCustomModelSelectTypeBtn3Bkg2"):SetBlendAlpha(0.5)
end

--刷新UI页签
function FullyCustomModelSelectView:UpdateSelectType(selectType)
	for i = 1, self.define.selectTypeNum do
		if selectType == i then
			self:GetChild("Select", self.typeBtn[i]):Show();
			self.desc:SetFontSize(18)
			self.desc:SetText(GetS(self.define.descStringID[i]))
		else
			self:GetChild("Select", self.typeBtn[i]):Hide();
		end
	end
end

function FullyCustomModelSelectView:UpdateExampleFrameTabs(tabIndex)
	for i = 1, #self.example.tabs do
		local tab = self.example.tabs[i]
		if i == tabIndex then
			self:GetChild("Checked", tab):Show()
		else
			self:GetChild("Checked", tab):Hide()
		end
	end
end

function FullyCustomModelSelectView:UpdateExampleFrameModels(tabIndex)
	for i = 1, #self.define.defaultExample do
		if i == tabIndex then
			local example = self.define.defaultExample[tabIndex].example
			for j = 1, #self.example.models do
				local model = self.example.models[j]
				if j <= #example then
					local body = UIActorBodyManager:getExampleFCMBody(example[j][2], false)
					if body then
						body:attachUIModelView(self:GetChild("ModelView", model))
					end
					self:GetChild("ModelView", model):playActorAnim(self.define.EXAMPLE_FRAME_DEFAULT_ACTION_ID, 0)
					self:GetChild("Name", model):SetText(GetS(example[j][1]))
					model:Show()
				else
					model:Hide()
				end
			end

			if #example > 4 then
				local y, _ = math.modf(#example /4.1)
				self.example.modelsPlane:SetSize(772, (220+9)*(y+1))
			else
				self.example.modelsPlane:SetSize(772, 372)
			end
		else
			local example = self.define.defaultExample[i].example
			for j = 1, #example do
				local body = UIActorBodyManager:getExampleFCMBody(example[j][2], false)
				if body then
					body:detachUIModelView(nil,0)
				end
			end
		end
	end
end

function FullyCustomModelSelectView:UpdateExampleFrameModel(index)
	for i = 1, #self.example.models do
		local model = self.example.models[i]
		if i == index then
			self:GetChild("Selected", model):Show()
		else
			self:GetChild("Selected", model):Hide()
		end
	end
end

-- Open/Close Frame
function FullyCustomModelSelectView:OpenExampleFrame(param)
	if param then
		self:CreateTabBtn(#param)
		local maxModelNum = 0
		for k, v in pairs(param) do
			if #v.example > maxModelNum then
				maxModelNum = #v.example
			end
		end
		self:CreateModelBtn(maxModelNum)
	end
	self:UpdateExampleFrameTabs(1)
	self:UpdateExampleFrameModels(1)
	self:UpdateExampleFrameModel(0)
	self.example.frame:Show()
end
function FullyCustomModelSelectView:CloseExampleFrame()
	self.example.frame:Hide()
end

-- CreateUI
function FullyCustomModelSelectView:CreateTabBtn(num)
	local t = self.example.tabs
	local plane = self.example.tabsPlane
	if num <= #t then
		return
	end

	for i = #t+1, num do
		local obj = UIFrameMgr:CreateFrameByTemplate("Button",
				"FullyCustomModelSelectExampleFrameTabBoxTab"..i,
				"FullyCustomModelSelectExampleFrameTabBoxTabBtn",
				"FullyCustomModelSelectExampleFrameTabBox")
		if obj then
			table.insert(t, obj)
			obj:SetClientID(i)
			obj:SetPoint("top", plane:GetName(), "top", 0, (61+11) * (i-1) )

			self:GetChild("Name", obj):SetText(GetS(self.define.defaultExample[i].tabName))
		end
	end

	if num > 5 then
		plane:SetSize(168, 72*num)
	else
		plane:SetSize(168, 372)
	end
end

function FullyCustomModelSelectView:CreateModelBtn(num)
	local t = self.example.models
	local plane = self.example.modelsPlane
	if num <= #t then
		return
	end

	for i = #t+1, num do
		local obj = UIFrameMgr:CreateFrameByTemplate("Button",
				"FullyCustomModelSelectExampleFrameModelBoxModel"..i,
				"FullyCustomModelSelectExampleFrameModelBoxModelBtn",
				"FullyCustomModelSelectExampleFrameModelBox")
		if obj then
			local x = i % 4
			local y, _ = math.modf(i/4.1)
			if x == 0 then
				x = 4
			end
			table.insert(t, obj)
			obj:SetClientID(i)
			obj:SetPoint("topleft", plane:GetName(), "topleft", 10+(10+180)*(x-1), (220+9)*y)

			self:GetChild("Name", obj):SetText(i-1)
		end
	end

	--if num > 4 then
	--	local y, _ = math.modf(num/4.1)
	--	plane:SetSize(772, (220+9)*(y+1))
	--else
	--	plane:SetSize(772, 372)
	--end
end