--声明
local ModsLibFeatureEditCtrl = Class("ModsLibFeatureEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibFeatureEditCtrl:Create(param)
	return ClassList["ModsLibFeatureEditCtrl"].new(param)
end

--初始化
function ModsLibFeatureEditCtrl:Init(param)
	self.define.maxOptionNum = 20
	self.define.titleId = 6302

	self.define.ComponentType =
	{
		--(100xxx=枚举类型  200xxx=滑动条数值  300001=开关  400001=模型库  400002=状态库）
		Option = 1,
		Slider = 2,
		Switch = 3,
		Selection = 4,
		Line = 5,
	}
end

--启动
function ModsLibFeatureEditCtrl:Start()
	
end

--刷新
function ModsLibFeatureEditCtrl:Refresh()
	self.view:SetTitle(self.define.titleId)

    self.model:SetParam()

	self:RefreshByParam()
	
	self.view:SetPanelOffset()
end

--根据参数刷新
function ModsLibFeatureEditCtrl:RefreshByParam()
	self.view:UpdateByParam()
	self.view:SetDealMsg(false)
end

--重置
function ModsLibFeatureEditCtrl:Reset()
	self.view:SetDealMsg(true)
end 

--是否为道具装备
function ModsLibFeatureEditCtrl:IsEditEquip()
	if CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
		return true;
	end

	return false;
end

--点击关闭按钮
function ModsLibFeatureEditCtrl:CloseBtnClicked(isClear)
	GetInst("UIManager"):Close(self.define.uiName)
    if isClear then
        self.model:ClearUIWidget()
    end
end

--点击删除按钮
function ModsLibFeatureEditCtrl:DeleteBtnClicked()
	self.model:DeleteFeature()

	GetInst("UIManager"):GetCtrl("SingleEditorFrame"):UpdateNewSingleEditorActorFeatureCtrl()

	self:CloseBtnClicked()
end

--点击确认按钮
function ModsLibFeatureEditCtrl:ConfirmBtnClicked()
	self.model:ConfirmFeature()

    GetInst("UIManager"):GetCtrl("SingleEditorFrame"):UpdateNewSingleEditorActorFeatureCtrl()

	self:CloseBtnClicked()
end

--点击选择图标按钮
function ModsLibFeatureEditCtrl:SelBtnClicked()
	local index = this:GetParentFrame():GetClientID();
    local feature_item_data, feature_item_uidata, param_uidata = CurEditFeatureItemData

    CurEditFeatureParamIndex = index
    if CurEditorClass == 'status' or self.model:IsEditEquip() then
    	local uiwidgetlist = self.model:GetUIWidgetDataList()
    	if not uiwidgetlist or #uiwidgetlist < index then return end
    	local uiwidgetinfo = uiwidgetlist[index]

    	if uiwidgetinfo.Type == 400001 then--模型库
			local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(2, false);

			if 'ok' == strType then
				self:UIWidgetSave(index, id)
                self:RefreshByParam();
			end
    	elseif uiwidgetinfo.Type == 400002 then--状态库
			local strType, id = GetInst("ModsLibSelectorMgr"):OpenSelector(7, false);

			if 'ok' == strType then
				self:UIWidgetSave(index, id)
                self:RefreshByParam()
			end
    	end
    else
    	feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	param_uidata = feature_item_uidata.Parameters[index]

    	if param_uidata.SelectClass == "monster" then
	        SetChooseOriginalFrame('ai_actor');
	    elseif param_uidata.SelectClass == "block" then
	        SetChooseOriginalFrame('ai_block');
	    elseif param_uidata.SelectClass == "food" then
	        SetChooseOriginalFrame('ai_food');
		elseif param_uidata.SelectClass == "buff" then
			SetChooseOriginalFrame('ai_buff');
		elseif param_uidata.SelectClass == "projectile" then   
			SetChooseOriginalFrame('ai_projectile');
		elseif param_uidata.SelectClass == "container" then
			--LLDO:new add:箱子
			SetChooseOriginalFrame('ai_container');
		elseif param_uidata.SelectClass == "craft" then
			--配方选择
			Log("NewEditorFeatureSelBtnTemplate_OnClick: craft");
			SetChooseOriginalFrame('ai_craft');
		elseif param_uidata.SelectClass then
			--新增:ai_targetblock, ai_useitem, ai_dropitem...
			SetChooseOriginalFrame(param_uidata.SelectClass);
	    end
    end
end

--点击选项
function ModsLibFeatureEditCtrl:OptionClicked()
	local index = this:GetParentFrame():GetClientID();
    local feature_item_data, feature_item_uidata, param_uidata = CurEditFeatureItemData

    local Options, descString, titleId = {}, ""
    if CurEditorClass == 'status' or self.model:IsEditEquip() then
    	local uiwidgetlist = self.model:GetUIWidgetDataList()
    	if not uiwidgetlist or #uiwidgetlist < index then return end
    	local uiwidgetinfo = uiwidgetlist[index]

    	titleId = 147
    	Options = uiwidgetinfo.options
    	descString = ""
    else
    	feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	param_uidata = feature_item_uidata.Parameters[index]

    	titleId = param_uidata.NameStringId
    	Options = param_uidata.Options
    	if param_uidata.DescStringId ~= nil then
			descString = GetS(param_uidata.DescStringId);
		end
    end

	CurEditFeatureParamIndex = index
	self.view:OpenOptionView(Options, GetS(titleId), descString)
end

--点击选项按钮
function ModsLibFeatureEditCtrl:OptionBtnClicked()
	local id = this:GetClientID();
    local feature_item_data, feature_item_uidata, param_uidata = CurEditFeatureItemData

    if CurEditorClass == 'status' or self.model:IsEditEquip() then
    	local uiwidgetlist = self.model:GetUIWidgetDataList()
    	if not uiwidgetlist or #uiwidgetlist < CurEditFeatureParamIndex then return end
    	local uiwidgetinfo = uiwidgetlist[CurEditFeatureParamIndex]

    	self:UIWidgetSave(CurEditFeatureParamIndex, uiwidgetinfo.options[id].ID)
    else
    	feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	param_uidata = feature_item_uidata.Parameters[CurEditFeatureParamIndex]

    	param_uidata.Save(feature_item_data, param_uidata.Name, param_uidata.Options[id].Val)

    	--LLDO:处理显示隐藏
	    if param_uidata.Func then
	    	local type;
	    	if param_uidata.Options[id].Val then
	    		type = "add";
	    	else
	    		type = "remove";
	    	end
	    	param_uidata.Func(type);
	    end
    end

	self.view:CloseOptionView()
    self:RefreshByParam();
end

--点击滑动条左键
function ModsLibFeatureEditCtrl:SliderLeftBtnClicked()
	local value = getglobal(this:GetParent().."Bar"):GetValue();
	local index = this:GetParentFrame():GetClientID();
	local step, min = 1, 1

    local feature_item_data, feature_item_uidata, param_uidata = CurEditFeatureItemData
    
    if CurEditorClass == 'status' or self.model:IsEditEquip() then
    	local uiwidgetlist = self.model:GetUIWidgetDataList()
    	if not uiwidgetlist or #uiwidgetlist < index then return end
    	local uiwidgetinfo = uiwidgetlist[index]

    	step = uiwidgetinfo.step or 1
    	min = uiwidgetinfo.min or 1
    else
    	feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	param_uidata = feature_item_uidata.Parameters[index]
    	step = param_uidata.Step
    	min = param_uidata.Min
    end

	value = value - step
    if value < min then value = min end

	getglobal(this:GetParent().."Bar"):SetValue(value);

    if CurEditorClass == 'status' or self.model:IsEditEquip() then
		self:UIWidgetSave(index, value)
	else
    	param_uidata.Save(feature_item_data, param_uidata.Name, value)
    end
    self:RefreshByParam();
end

--点击滑动条右键
function ModsLibFeatureEditCtrl:SliderRightBtnClicked()
	local value = getglobal(this:GetParent().."Bar"):GetValue();
	local index = this:GetParentFrame():GetClientID();
	local step, max = 1, 1

    local feature_item_data, feature_item_uidata, param_uidata = CurEditFeatureItemData
    
    if CurEditorClass == 'status' or self.model:IsEditEquip() then
    	local uiwidgetlist = self.model:GetUIWidgetDataList()
    	if not uiwidgetlist or #uiwidgetlist < index then return end
    	local uiwidgetinfo = uiwidgetlist[index]

    	step = uiwidgetinfo.step or 1
    	max = uiwidgetinfo.max or 1
    else
    	feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	param_uidata = feature_item_uidata.Parameters[index]
    	step = param_uidata.Step
    	max = param_uidata.Max
    end

	value = value + step
    if value > max then value = max end

--print("--------------------------------------dodo------1")
--print(value)

	getglobal(this:GetParent().."Bar"):SetValue(value);
    
    if CurEditorClass == 'status' or self.model:IsEditEquip() then
		self:UIWidgetSave(index, value)
	else
    	param_uidata.Save(feature_item_data, param_uidata.Name, value)
    end
    self:RefreshByParam();
end

--滑动条滑动
function ModsLibFeatureEditCtrl:SliderValueChanged()
	local index = this:GetParentFrame():GetClientID();

	local value = this:GetValue();
	local ratio = (value-this:GetMinValue())/(this:GetMaxValue()-this:GetMinValue());
--print("--------------------------------------dodo------")
--print(value)

	if ratio > 1 then ratio = 1 end
	if ratio < 0 then ratio = 0 end
	local width   = math.floor(305*ratio)
	getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
	getglobal(this:GetName().."Pro"):SetWidth(width);

	if CurEditorClass == 'status' or self.model:IsEditEquip() then
		self:UIWidgetSave(index, value)
	else
	    local feature_item_data = CurEditFeatureItemData
	    local feature_item_uidata = GetFeatureTable()[feature_item_data.name]
    	local param_uidata = feature_item_uidata.Parameters[index]
    	param_uidata.Save(feature_item_data, param_uidata.Name, value)
    end
    self:RefreshByParam();
end

--点击关闭选项页面按钮
function ModsLibFeatureEditCtrl:OptionViewCloseBtnClicked()    
	self.view:CloseOptionView()
end

function ModsLibFeatureEditCtrl:SwitchBtnClicked(switchName, state)
	local switch = getglobal(switchName)
	local index = switch:GetParentFrame():GetClientID()

	self:UIWidgetSave(index, state)
end

---------------------------------以下是各个UI控件的操作函数---------------------------------
function ModsLibFeatureEditCtrl:UIWidgetFunc(index)
end

function ModsLibFeatureEditCtrl:UIWidgetSave(index, value)
	local uiwidgetlist = self.model:GetUIWidgetDataList()
	if not uiwidgetlist or #uiwidgetlist < index then return end
	uiwidgetlist[index].CurValue = value
end