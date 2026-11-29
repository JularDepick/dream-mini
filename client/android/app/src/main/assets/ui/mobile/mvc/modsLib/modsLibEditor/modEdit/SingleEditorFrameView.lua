--声明
local SingleEditorFrameView = Class("SingleEditorFrameView",ClassList["UIBaseView"])

--创建
function SingleEditorFrameView:Create(param)
	return ClassList["SingleEditorFrameView"].new(param)
end

--初始化
function SingleEditorFrameView:Init()
	self.savefornewbtn = getglobal("SingleEditorFrameSaveForNewBtn")
	self.titlename = getglobal("SingleEditorFrameTitleName")
	self.editorModelView = getglobal("NewEditorModelView")

	self.base_set = getglobal("SingleEditorFrameBaseSet")
	self.base_set_common = getglobal("SingleEditorFrameBaseSetCommon")
	self.base_set_furnace = getglobal("SingleEditorFrameBaseSetFurnace")
	self.base_set_craft = getglobal("SingleEditorFrameBaseSetCraft")
	self.base_set_store = getglobal("SingleEditorFrameBaseSetStore")
	self.base_set_status = getglobal("SingleEditorFrameBaseSetStatus")

	-- 新旧模式界面切换按钮
	self.m_switchoverbtn = getglobal("SingleEditorFrameSwitchOverBtn")
	self.m_Resetbtn = getglobal("SingleEditorFrameResetBtn")

	--红点通用
	self.common_downloadIcon = self:GetChild("BaseSetCommonSelModelBtn1DownloadIcon")
	self.common_signTag = self:GetChild("BaseSetCommonSelModelBtn1SighTag")
	--道具编辑红点
	self.equit_btnSignTag = self:GetChild("BaseSetCommonEditEquipBtnSighTag")

	--蓝色图
	local uiskin = SkinConfigCtrl.getCurUseSkinId() - 1;
	local uiBkg = getglobal("SingleEditorFrameBkg1")
	uiBkg:SetColor(255,255,255)
	if uiskin == 3 then
		uiBkg:SetTexUV("board_bottom_blue.png")
	end
	self.modpaketid = ""
end

function SingleEditorFrameView:SetAutoNameTips(frame)
	local oldFrame = self.slider_nameTip;
	if oldFrame and oldFrame ~= frame then
		oldFrame:Hide();
	end
	self.slider_nameTip = frame;
end

function SingleEditorFrameView:ShowAutoNameTips(isshow)
	if not self.slider_nameTip then return end
    if isshow == nil then
        if self.slider_nameTip:IsShown() then
            self.slider_nameTip:Hide()
        else
            self.slider_nameTip:Show()
        end
        return
    end
    if isshow then
        self.slider_nameTip:Show()
    else
        self.slider_nameTip:Hide()
    end
end

function SingleEditorFrameView:setModPaketID(uuid)
	if type(uuid) == "string" and uuid ~= "" then
		self.modpaketid = uuid
	elseif uuid == nil then
		self.modpaketid = uuid
	else
		print("ERROR SingleEditorFrameView uuid type error " , uuid)
	end
end

-- 这个函数主要是处理原来xml里对应的Onload
-- SingleEditorBaseSetCraft_OnLoad \ SingleEditorBaseSetFurnace_OnLoad \ SingleEditorFrame_OnLoad
function SingleEditorFrameView:ViewOnLoadFunction()
	local resultUIName = "SingleEditorFrameBaseSetCraftResult";
	getglobal(resultUIName.."Del"):Hide();
	getglobal(resultUIName.."Num"):Hide();

	getglobal("SingleEditorFrameBaseSetCraftProdNumBar"):SetWidth(272);
	getglobal("SingleEditorFrameBaseSetCraftProdNumBarBkg"):SetWidth(272);
	getglobal("SingleEditorFrameBaseSetCraftProdNumDesc"):Hide();

	for i=1, 2 do
		for j=1, 3 do
			local index = (i-1)*3 + j;
			local materialUI = getglobal("SingleEditorFrameBaseSetCraftMaterial"..index);
			materialUI:SetPoint("topleft", "SingleEditorFrameBaseSetCraftMaterialBkg", "topleft", 111+(j-1)*155, 48+(i-1)*118);
		end
	end

	resultUIName = "SingleEditorFrameBaseSetFurnaceMaterial";
	getglobal(resultUIName.."Del"):Hide();
	getglobal(resultUIName.."Num"):Hide();

	getglobal("SingleEditorFrameBaseSetFurnaceHeatBar"):SetWidth(272);
	getglobal("SingleEditorFrameBaseSetFurnaceHeatBarBkg"):SetWidth(272);
	getglobal("SingleEditorFrameBaseSetFurnaceHeatVal"):SetAnchorOffset(390, 0)
	getglobal("SingleEditorFrameBaseSetFurnaceHeatDesc"):SetPoint("left", "SingleEditorFrameBaseSetFurnaceHeatVal", "right", -25, 0)
	getglobal("SingleEditorFrameBaseSetFurnaceResultNum"):Hide();

	self.titlename:SetText(GetS(3422));
	--左侧导航按钮(这里只布局配置, 不管按钮名, 按钮名在'InitNewSingleEditorTab'这里设置)
	TemplateTabBtn_Init("SingleEditorTab", self.define.m_SingleEditorFrame_leftframeInfo, "SingleEditorFrameTabFrame", "topleft", 22, false);

	--标题栏
	getglobal("PackageEditorFeatureEditFrameTitleFrameName"):SetText(GetS(21711));
end

function SingleEditorFrameView:SetSingleEditorFrameCommon(class)
	self.savefornewbtn:Hide()
	if class == 'actor' then
		self.titlename:SetText(GetS(3973, GetS(3932)));
		if EnableDeveloper then
			local args = FrameStack.cur()
			if args.isMapMod then
				self.savefornewbtn:Show()
			else
				self.savefornewbtn:Hide()
			end
		else
			self.savefornewbtn:Hide()
		end
	elseif class == "block" then
		--LLDO:增加block
		self.titlename:SetText(GetS(3973, GetS(3931)));
		if EnableDeveloper then
			local args = FrameStack.cur()
			if args.isMapMod then
				self.savefornewbtn:Show()
			else
				self.savefornewbtn:Hide()
			end
		else
			self.savefornewbtn:Hide()
		end
	elseif class == 'item' then
		self.titlename:SetText(GetS(3973, GetS(3933)));
	elseif class == 'craft' then
		self.titlename:SetText(GetS(3973, GetS(1231)));
	elseif class == 'furnace' then
		self.titlename:SetText(GetS(3973, GetS(1230)));
	elseif class == 'plot' then
		self.titlename:SetText(GetS(3973, GetS(11006)));
	elseif class == 'store' then
		self.titlename:SetText(GetS(21701));
	elseif class == 'status' then
		self.titlename:SetText(GetS(25406));
	end
end

function SingleEditorFrameView:SetSingleEditorTabFrame(class,bcreate)
	local t = modeditor.config[class];
	for i=1, self.define.SingleEditorTabMax do
		local tab = getglobal("SingleEditorTab"..i);

		if class == "actor" then --判断角色互动按钮是否显示
			interactData.Init();
		end

		if i <= #t then
			--判断开发者接口是否显示
			if EnableDeveloper then
				local args = FrameStack.cur()
				if ((args and args.isMapMod) or GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg()) and not isEducationalVersion then
					-- Only_InGame字段控制 是否只在游戏内显示
					if t[i].Only_InGame and (not ClientCurGame or not ClientCurGame:isInGame()) or ( t[i].Only_InGame and bcreate) then
						tab:Hide();
					else
						tab:Show()

						--自定义装备:item分装备和普通道具, 装备的tab3是效果, 普通道具的tab3是技能
						if class == "item" and i == 3 then
							if CurrentEditDef and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
								getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(25404));	--'装备'
							else
								getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
							end
						else
							if t[i].Only_InGame then
								if self.define.m_oldmolde == false and t[i].Name_StringID_local ~= nil then
									getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID_local))
								else
									getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID))
								end
							else
								getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
							end
						end
					end
				else
					if class == "actor" and (i == 6 or i == 7) then
						tab:Hide();
					elseif (class == "block" or class == "plot") and (i == 3 or i == 4) then
						tab:Hide();
					elseif (class == "item" or class == "status") and (i == 4 or i == 5) then
						tab:Hide();
					elseif (class == "furnace" or class == "craft") and (i == 3 or i == 2) then
						tab:Hide();
					elseif class == "item" and i == 3 then
						--item分装备和普通道具, 装备的tab3是效果, 普通道具的tab3是技能
						tab:Show();
						if CurrentEditDef and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
							getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(25404));	--'装备'
						else
							getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
						end
					else
						tab:Show();
						getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
					end
				end
			else
				if class == "actor" and (i == 6 or i == 7) then
					tab:Hide();
				elseif class == "block" and (i == 3 or i == 4) then
					tab:Hide();
				elseif class == "item" and i == 3 then
					--item分装备和普通道具, 装备的tab3是效果, 普通道具的tab3是技能
					if CurrentEditDef and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
						getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(25404));	--'装备'
					else
						getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
					end
				else
					tab:Show();
					getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
				end
			end
		else
			tab:Hide();
		end
	end
end

function SingleEditorFrameView:ChangeSingleEditor2Tab(tabIndex)
	CurTabIndex = tabIndex;
	print("SingleEditorFrameView:ChangeSingleEditor2Tab", CurTabIndex,CurEditorClass )
	for i=1, self.define.SingleEditorTabMax do
		local normal = getglobal("SingleEditorTab"..i.."Normal");
		local checked = getglobal("SingleEditorTab"..i.."Checked");
		local name = getglobal("SingleEditorTab"..i.."Name");

		if tabIndex == i then
			normal:Hide();
			checked:Show();
			name:SetTextColor(255, 153, 63);
		else
			normal:Show();
			checked:Hide()
			name:SetTextColor(158, 225, 231);
		end
	end
	if CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_PACK then
		getglobal("SingleEditorTab3Name"):SetText(GetS(21755));
	end
	--右边主题标题
	local rightTopicTitle = {
		1104, --外观
		1105, --属性
		4804, --战斗属性
		6247, --生物特性属性
		11011, --互动功能
	};

	if tabIndex > 0 and tabIndex <= #rightTopicTitle then
		getglobal("SingleEditorFrameRightTopTitle"):Show()
		getglobal("SingleEditorFrameRightTopTitle"):SetText(GetS(rightTopicTitle[tabIndex]));
	else
		getglobal("SingleEditorFrameRightTopTitle"):Hide()
	end

	self.base_set:Hide();
	getglobal("SingleEditorAttrBox"):Hide();
	getglobal("SingleEditorFeature"):Hide();
	getglobal("SingleEditorFeatureLineHelpBtn"):Hide();
	getglobal("SingleEditorInteraction"):Hide();
	getglobal("SingleEditorFrameTaskTip"):Hide();
	getglobal("SingleEditorNPCStoreItemSet"):Hide();
	getglobal("SingleEditorPackage"):Hide();
	getglobal("SingleEditorFramePackTip"):Hide();
	getglobal("SingleEditorFrameSortBtn"):Hide();
	getglobal("SingleEditorFrameSelect"):Hide();
	getglobal("SingleEditorFrameProbability"):Hide();
	getglobal("SingleEditorFramePackBkg"):Hide();

	self.m_switchoverbtn:Hide()
	-- 这里调用的if分支是初始化的作用
	DeveloperSwitchTab(2,1)
	if tabIndex == 1 then
		self.base_set:Show();
		if CurEditorClass == 'store' then
			self.base_set_store:Show();
		end
	elseif tabIndex == 2 and CurEditorClass == "plot" then
		--LLTODO:剧情特性页
		Log("ChangeSingleEditor2Tab: plot:");
		getglobal("SingleEditorFrameRightTopTitle"):Show();
		getglobal("SingleEditorFrameRightTopTitle"):SetText(GetS(11071));	--任务设置
		getglobal("SingleEditorFeature"):Show();
		getglobal("SingleEditorFrameTaskTip"):Show();
		self:NpcTask_UpdateTaskList();
	elseif tabIndex == 2 and CurEditorClass == "store" then
		--npc商店-商品设置条目
		getglobal("SingleEditorNPCStoreItemSet"):Show();
		getglobal("SingleEditorFrameSortBtn"):Show();
		getglobal("SingleEditorFrameSortBtnBkg"):Hide();
		getglobal("SingleEditorFrameRightTopTitle"):Hide();
		self:UpdateNpcStoreList(); --todo_delete
	elseif tabIndex == 4 and CurEditorClass == 'actor' then
		getglobal("SingleEditorFeature"):Show();
		self:UpdateNewSingleEditorActorFeature();
	elseif tabIndex == 3 and CurEditorClass == 'item' and GetCurrentEditDef().Type == ITEM_TYPE_PACK then
		getglobal("SingleEditorPackage"):Show();
		getglobal("SingleEditorFramePackTip"):Show();
		getglobal("SingleEditorFrameSelect"):Show();
		getglobal("SingleEditorFrameProbability"):Show();
		getglobal("SingleEditorFramePackBkg"):Show();
		self:UpdateSingleEditorPackageList();
	elseif tabIndex == 3 and CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_EQUIP then
		--装备:效果列表
		getglobal("SingleEditorFeature"):Show();
		self:UpdateSingleEditor_Effect();
	elseif tabIndex == 3 and CurEditorClass == 'item' then
		getglobal("SingleEditorFeature"):Show();
		getglobal("SingleEditorFeatureLineHelpBtn"):Show();
		self:UpdateNewSingleEditorActorFeature();
	elseif (tabIndex == 6 and CurEditorClass == "actor") or 
		   (tabIndex == 3 and (CurEditorClass == "block" or CurEditorClass == "plot")) or
		   (tabIndex == 4 and (CurEditorClass == "item" or CurEditorClass == "status")) or
		   (tabIndex == 2 and (CurEditorClass == "craft" or CurEditorClass == "furnace")) then
			local args = FrameStack.cur()
			if args and args.isMapMod or GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
				--触发器页面
				DeveloperSwitchTab(self.define.m_oldmolde == false and 100 or 2 ,2,self.modpaketid == "" and nil or self.modpaketid)
				self:checkGlobalScript(2)
			end
	elseif (tabIndex == 7 and CurEditorClass == "actor") or
		   (tabIndex == 4 and (CurEditorClass == "block" or CurEditorClass == "plot")) or
		   (tabIndex == 5 and (CurEditorClass == "item" or CurEditorClass == "status")) or
		   (tabIndex == 3 and (CurEditorClass == "craft" or CurEditorClass == "furnace")) then

			local args = FrameStack.cur()
			if args and args.isMapMod or GetInst("ModsLibPkgManager"):GetIsEditPluginInMapModPkg() then
				--脚本页面
				DeveloperSwitchTab(self.define.m_oldmolde == false and 100 or 2 ,3,self.modpaketid == "" and nil or self.modpaketid)
				self:checkGlobalScript(1)
			end
	elseif tabIndex == 5 then
		getglobal("SingleEditorFrameRightTopTitle"):Hide();
		getglobal("SingleEditorInteraction"):Show();
	elseif tabIndex == 2 and CurEditorClass == "status" then
		getglobal("SingleEditorFeature"):Show();
		self:UpdateSingleEditor_Effect();
	else
		getglobal("SingleEditorAttrBox"):resetOffsetPos();
		getglobal("SingleEditorAttrBox"):Show();
		self:UpdateSingleEditorAttr();
	end
end

function SingleEditorFrameView:UpdateNewSingleEditorActorFeature()
	--从开放的特性AI条目表遍历当前怪物的特性AI
	local height = 0
	local ui_frame

	--标题
	ui_frame = getglobal("SingleEditorFeatureLine")
	ui_frame:Show()
	ui_frame:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height)
	height = height + ui_frame:GetHeight() + 50

	if CurEditorClass == 'actor' then
		getglobal("SingleEditorFeatureLineTitle"):SetText(GetS(6247))
		getglobal("NewEditorFeatureItemAddDesc"):SetText(GetS(6324))
	else
		getglobal("SingleEditorFeatureLineTitle"):SetText(GetS(8512))
		getglobal("NewEditorFeatureItemAddDesc"):SetText(GetS(8505))
	end
	if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
		getglobal("SingleEditorFrameRightTopTitle"):Hide();
	end
	--AI特性条目
	local num = #(t_CurSelectedFeature)
	for i=1, num do
		local uiName = "SingleEditorFeatureItem" .. i;
		if not HasUIFrame(uiName) then
			ui_frame = UIFrameMgr:CreateFrameByTemplate("Frame", uiName, "NewEditorFeaturesItemTemplate11111", "SingleEditorFeature")
		else
			ui_frame = getglobal(uiName);
		end

		local feature_item_name = t_CurSelectedFeature[i].name
		local feature_item_uidata = GetFeatureTable()[feature_item_name]
		local ui_frame_icon = getglobal("SingleEditorFeatureItem"..i.."Icon")
		local ui_frame_desc = getglobal("SingleEditorFeatureItem"..i.."Desc")
		if CurEditorClass == 'actor' then
			ui_frame_icon:SetTexture("ui/aiicons/"..feature_item_uidata.Icon..".png", true)
		else
			ui_frame_icon:SetTexture("ui/itemskillicons/"..feature_item_uidata.Icon..".png", true)
		end
		ui_frame_desc:SetText(GetS(feature_item_uidata.NameStringId).." : "..feature_item_uidata.GetFormatDesc(feature_item_uidata.DescStringId, t_CurSelectedFeature[i]))
		ui_frame:SetClientID(i)
		ui_frame:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height)
		ui_frame:Show()

		height = height + ui_frame:GetHeight() + 9
		ui_frame:Show()
	end
	for i = num+1, 99 do
		local uiName = "SingleEditorFeatureItem" .. i;
		if not HasUIFrame(uiName) then
			break
		else
			getglobal(uiName):Hide()
		end
	end
	--添加特性按钮
	ui_frame = getglobal("NewEditorFeatureItemAdd")
	ui_frame:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height)
	if CurEditorClass == 'item' then
		if GetCurrentEditDef().Type == 8 or GetCurrentEditDef().Type == 12 then
			if num == 10 then
				ui_frame:Hide()
			else
				ui_frame:Show()
			end
		else
			if num == 1 then
				ui_frame:Hide()
			else
				ui_frame:Show()
			end
		end
	else
		ui_frame:Show()
	end

	height = height + ui_frame:GetHeight() + 5

	if height < 548 then
		height = 548;
	end

	getglobal("SingleEditorFeaturePlane"):SetHeight(height);
end

--TODO:刷新装备效果列表
function SingleEditorFrameView:UpdateSingleEditor_Effect()
	local height = 0
	local title = getglobal("SingleEditorFeatureLine")
	title:Show()
	title:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height)
	height = height + title:GetHeight() + 50

	getglobal("SingleEditorFeatureLineTitle"):SetText(GetS(25404))	--效果
	getglobal("NewEditorFeatureItemAddDesc"):SetText(GetS(25426))	--添加效果
	if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
		getglobal("SingleEditorFrameRightTopTitle"):Hide();
	end

	--条目列表
	local EquipEffInfo = t_CurSelectedFeature;
	local num = EquipEffInfo and #EquipEffInfo or 0;
	for i = 1, 99 do
		local uiName = "SingleEditorFeatureItem" .. i;
		local item = nil;
		if not HasUIFrame(uiName) then
			item = UIFrameMgr:CreateFrameByTemplate("Frame", uiName, "NewEditorFeaturesItemTemplate11111", "SingleEditorFeature")
		else
			item = getglobal(uiName);
		end

		if i <= num then
			item:Show();
			item:SetClientID(i);
			item:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height);
			height = height + item:GetHeight() + 9;

			local effectDef = GetInst("ModsLibDataManager"):GetStatusEffectConf(EquipEffInfo[i].CopyID);

			if effectDef then
				self:GetChild("Icon", item):SetTexture("ui/bufficons/" .. effectDef.IconName .. ".png", true);
				local descStr = GetInst("ModsLibDataManager"):GetFeatureUiDescStr(effectDef, EquipEffInfo[i].uilist)
				self:GetChild("Desc", item):SetText(descStr or effectDef.Desc);
			end
		else
			item:Hide();
		end
	end

	--添加特性按钮
	local addbtn = getglobal("NewEditorFeatureItemAdd")
	addbtn:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height)
	height = height + addbtn:GetHeight() + 9

	if num >= MAX_EQUIP_EFFECT_COUNT then
		addbtn:Hide()
	else
		addbtn:Show()
	end

	if height < 548 then
		height = 548;
	end

	getglobal("SingleEditorFeaturePlane"):SetHeight(height);
end

function SingleEditorFrameView:UpdateSingleEditorPackageList()
	local height = 0
	local ui_frame
	local PackTips = getglobal("SingleEditorFramePackTip")
	local num = #PackGiftDef.packItemList
	for i=1,num do
		local uiName = "SingleEditorPackageItem" .. i;
		if not HasUIFrame(uiName) then
			ui_frame = UIFrameMgr:CreateFrameByTemplate("Frame", uiName, "NewEditorFeaturesPackageTemplate11111", "SingleEditorPackage")
		else
			ui_frame = getglobal(uiName);
		end

		local icon = getglobal(uiName.."Icon")
		local bar = getglobal(uiName.."SetSliderBar")
		local slider = getglobal(uiName.."SetSlider")
		local itemName = getglobal(uiName.."Desc")
		local frameNum = getglobal(uiName.."Num")

		local barTexture = getglobal(uiName.."SetSliderBarThumbRegion")
		local barBkg = getglobal(uiName.."SetSliderBarBkg")
		local pro = getglobal(uiName.."SetSliderBarPro")
		local leftNorMal = getglobal(uiName.."SetSliderLeftBtnNormal")
		local leftBG = getglobal(uiName.."SetSliderLeftBtnPushedBG")
		local rightNorMal = getglobal(uiName.."SetSliderRightBtnNormal")
		local rightBG = getglobal(uiName.."SetSliderRightBtnPushedBG")
		local BG = getglobal(uiName.."BG")

		local packData = PackGiftDef.packItemList[i];
		local id = math.modf(packData.iItemInfo/1000);
		local itemNum = packData.iItemInfo%1000;
		local itemDef = ModEditorMgr:getItemDefById(id) or ModEditorMgr:getBlockItemDefById(id) or DefMgr:getItemDefAutoUseForeignID(id);
		if not itemDef then
			itemDef = DefMgr:getItemDef(101)
		end

		if itemDef then
			SetItemIcon(icon,itemDef.ID);
			bar:SetValue(packData.iRatio);
			itemName:SetText(itemDef.Name);
			ui_frame:SetClientID(i);
			slider:SetClientID(i);

			if PackGiftDef.iPackType == 0 then
				barTexture:SetGray(true)
				barBkg:SetGray(true)
				pro:SetGray(true)
				leftNorMal:SetGray(true)
				leftBG:SetGray(true)
				rightNorMal:SetGray(true)
				rightBG:SetGray(true)
				BG:Show();
				PackTips:Hide();
				bar:SetValue(100)
			else
				barTexture:SetGray(false)
				barBkg:SetGray(false)
				pro:SetGray(false)
				leftNorMal:SetGray(false)
				leftBG:SetGray(false)
				rightNorMal:SetGray(false)
				rightBG:SetGray(false)
				BG:Hide();
				PackTips:Show();
			end

			frameNum:SetText(itemNum)
		end

		ui_frame:Show();

		ui_frame:SetPoint("top", "SingleEditorPackagePlane", "top", 0, height)
		height = height + ui_frame:GetHeight() + 16
	end

	for i = num+1, 99 do
		local uiName = "SingleEditorPackageItem" .. i;
		if not HasUIFrame(uiName) then
			break
		else
			getglobal(uiName):Hide()
		end
	end

	--添加特性按钮
	ui_frame = getglobal("NewEditorFeaturePackageAdd")
	ui_frame:SetPoint("top", "SingleEditorPackagePlane", "top", 0, height)
	ui_frame:Show();
	height = height + ui_frame:GetHeight() + 16


	if num == 0 then
		getglobal("SingleEditorFramePackTip"):SetText(GetS(21769,0).."%")
	elseif num >= 20 then
		ui_frame:Hide();
	end
	height = height <= 480 and 480 or height

	getglobal("SingleEditorPackagePlane"):SetHeight(height);
end

function SingleEditorFrameView:UpdateSingleEditorBaseSet_Craft(tBase)
	if CurEditorClass ~= 'craft' then
		return
	end
	getglobal("SingleEditorFrameBaseSetLine1"):Hide();
	getglobal("SingleEditorFrameBaseSetLine2"):Hide();
	getglobal("SingleEditorFrameRightTopTitle"):Hide();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Show();

	local editorIcon = getglobal("NewSingleEditorIcon");
	if CurrentEditDef.ResultID > 0 then
		SetItemIcon(editorIcon, CurrentEditDef.ResultID,nil ,101);
		editorIcon:Show()
	end
	self.base_set_common:Hide();
	self.base_set_furnace:Hide();
	self.base_set_status:Hide();
	self.base_set_craft:Show();
	self:GetChild("TypeBtn",self.base_set_craft):SetSize(260, 37)

	--随身合成
	tBase.IsFollowMe = CurrentEditDef.IsFollowMe;
	if CurrentEditDef.IsFollowMe then
		self:GetChild("BackpackCraftTickIcon",self.base_set_craft):Show();
	--	getglobal("SingleEditorFrameBaseSetCraftBackpackCraftTickIcon"):Show();
	else
		self:GetChild("BackpackCraftTickIcon",self.base_set_craft):Hide();
	--	getglobal("SingleEditorFrameBaseSetCraftBackpackCraftTickIcon"):Hide();
	end

	--配方合成物品
	local t = tBase.Attr[1];
	local icon = getglobal("SingleEditorFrameBaseSetCraftResultIcon");
	local addIcon = getglobal("SingleEditorFrameBaseSetCraftResultAddIcon");
	if t.CurVal.id > 0 then
		icon:Show();
		addIcon:Hide();
		SetItemIcon(icon, t.CurVal.id,nil ,101);
		local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
		if not itemDef then
			itemDef = DefMgr:getItemDef(t.CurVal.id);
		end

		if itemDef then
			getglobal("SingleEditorFrameBaseSetCraftResultName"):SetText(itemDef.Name);
			getglobal("SingleEditorFrameBaseSetCraftResultDesc"):SetText(itemDef.Desc);
		end
	else
		icon:Hide();
		addIcon:Show();
		getglobal("SingleEditorFrameBaseSetCraftResultName"):SetText("");
		getglobal("SingleEditorFrameBaseSetCraftResultDesc"):SetText("");
	end

	getglobal("SingleEditorFrameBaseSetCraftResult"):SetClientID(1);

	--配方类型
	t = tBase.Attr[2];
	getglobal("SingleEditorFrameBaseSetCraftTypeName"):SetText(GetS(t.Name_StringID));
	local option = t.GetOption(t.CurVal, t.Options);
	if option then
		getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetText(GetS(option.Name_StringID));
		if option.Color then
			getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetTextColor(55,54,41);
		else
			getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetTextColor(54, 54, 41);
		end
	else
		getglobal("SingleEditorFrameBaseSetCraftTypeBtnName"):SetText("");
	end
	getglobal("SingleEditorFrameBaseSetCraftType"):SetClientID(2);

	--生产数量
	t = tBase.Attr[3];
	getglobal("SingleEditorFrameBaseSetCraftProdNumName"):SetText(GetS(t.Name_StringID));

	local name = getglobal("SingleEditorFrameBaseSetCraftProdNumName");
	local valFont = getglobal("SingleEditorFrameBaseSetCraftProdNumVal");
	local desc = getglobal("SingleEditorFrameBaseSetCraftProdNumDesc");
	local bar = getglobal("SingleEditorFrameBaseSetCraftProdNumBar");

	bar:SetMinValue(t.Min);
	bar:SetMaxValue(t.Max);
	bar:SetValueStep(t.Step);
	local curVal = t.CurVal;
	bar:SetValue(curVal);
	name:SetText(GetS(t.Name_StringID));
	valFont:SetText(curVal);
	if t.GetDesc then
		desc:SetText(t.GetDesc(tonumber(curVal)));
	else
		desc:SetText("");
	end

	getglobal("SingleEditorFrameBaseSetCraftProdNum"):SetClientID(3);

	--合成材料
	t = tBase.Attr[4];
	for i=1, 6 do
		local icon = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Icon");
		local addIcon = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."AddIcon");
		local name = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Name");
		local del = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Del");
		local num = getglobal("SingleEditorFrameBaseSetCraftMaterial"..i.."Num");

		if t.CurVal[i] and t.CurVal[i].id > 0 then
			icon:Show();
			addIcon:Hide();
			SetItemIcon(icon, t.CurVal[i].id,nil ,101);

			local itemDef = ModEditorMgr:getItemDefById(t.CurVal[i].id);
			if not itemDef then
				itemDef = DefMgr:getItemDef(t.CurVal[i].id);
			end

			if itemDef then
				name:SetText(itemDef.Name);
			end

			del:Show();
			num:Show();
			getglobal(num:GetName().."Val"):SetText(t.CurVal[i].num);
		else
			icon:Hide();
			addIcon:Show();
			name:SetText("");
			del:Hide();
			num:Hide();
		end

		getglobal("SingleEditorFrameBaseSetCraftMaterial"..i):SetClientID(4);
		getglobal("SingleEditorFrameBaseSetCraftMaterial"..i):SetClientUserData(0, i);
	end
end

function SingleEditorFrameView:UpdateSingleEditorBaseSet_Furnace(tBase)
	if CurEditorClass ~= 'furnace' then
		return
	end
	getglobal("SingleEditorFrameBaseSetLine1"):Hide();
	getglobal("SingleEditorFrameBaseSetLine2"):Hide();
	getglobal("SingleEditorFrameRightTopTitle"):Hide();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Show();

	local editorIcon = getglobal("NewSingleEditorIcon");
	if CurrentEditDef.MaterialID > 0 then
		SetItemIcon(editorIcon, CurrentEditDef.MaterialID,nil ,101);
		editorIcon:Show()
	end
	self.base_set_common:Hide();
	self.base_set_craft:Hide();
	self.base_set_status:Hide();
	self.base_set_furnace:Show();

	--熔炼材料
	local t = tBase.Attr[1];
	local icon = getglobal("SingleEditorFrameBaseSetFurnaceMaterialIcon");
	local addIcon = getglobal("SingleEditorFrameBaseSetFurnaceMaterialAddIcon");
	if t.CurVal.id > 0 then
		icon:Show();
		addIcon:Hide();
		local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
		if not itemDef then
			itemDef = DefMgr:getItemDef(t.CurVal.id);
		end
		
		if itemDef then
			SetItemIcon(icon, itemDef.ID);
			getglobal("SingleEditorFrameBaseSetFurnaceMaterialName"):SetText(itemDef.Name);
			getglobal("SingleEditorFrameBaseSetFurnaceMaterialDesc"):SetText(itemDef.Desc);
		end
	else
		icon:Hide();
		addIcon:Show();
		getglobal("SingleEditorFrameBaseSetFurnaceMaterialName"):SetText("");
		getglobal("SingleEditorFrameBaseSetFurnaceMaterialDesc"):SetText("");
	end
	getglobal("SingleEditorFrameBaseSetFurnaceMaterial"):SetClientID(1);

	--可否燃烧
	t = tBase.Attr[2];
	local name 		= getglobal("SingleEditorFrameBaseSetFurnaceCanBurn".."Name");
	local switchBtn = getglobal("SingleEditorFrameBaseSetFurnaceCanBurn".."Btn");

	name:SetText(GetS(t.Name_StringID));
	local state = t.CurVal and 1 or 0;
	SetSwitchBtnState(switchBtn:GetName(), state);
	getglobal("SingleEditorFrameBaseSetFurnaceCanBurn"):SetClientID(2);

	--提供热量
	t = tBase.Attr[3];
	if t.CanShow and t.CanShow() then
		getglobal("SingleEditorFrameBaseSetFurnaceHeat"):Show();
	else
		getglobal("SingleEditorFrameBaseSetFurnaceHeat"):Hide();
	end

	local name = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Name");
	local valFont = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Val");
	local desc = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Desc");
	local bar = getglobal("SingleEditorFrameBaseSetFurnaceHeat".."Bar");

	bar:SetMinValue(t.Min);
	bar:SetMaxValue(t.Max);
	bar:SetValueStep(t.Step);
	local curVal = t.CurVal;
	bar:SetValue(curVal);
	name:SetText(GetS(t.Name_StringID));
	valFont:SetText(curVal);
	if t.GetDesc then
		desc:SetText(t.GetDesc(tonumber(curVal)));
	else
		desc:SetText("");
	end

	getglobal("SingleEditorFrameBaseSetFurnaceHeat"):SetClientID(3);

	--烧炼获得
	t = tBase.Attr[4];
	local icon 	= getglobal("SingleEditorFrameBaseSetFurnaceResultIcon");
	local addIcon 	= getglobal("SingleEditorFrameBaseSetFurnaceResultAddIcon");
	local del 	= getglobal("SingleEditorFrameBaseSetFurnaceResultDel");
	if t.CurVal.id > 0 then
		icon:Show();
		addIcon:Hide();
		del:Show();
		SetItemIcon(icon, t.CurVal.id,nil ,101);
		local itemDef = ModEditorMgr:getItemDefById(t.CurVal.id);
		if not itemDef then
			itemDef = DefMgr:getItemDef(t.CurVal.id);
			if not itemDef then -- 填充默认值
				itemDef = DefMgr:getItemDef(101)
			end
		end

		if itemDef then
			getglobal("SingleEditorFrameBaseSetFurnaceResultName"):SetText(itemDef.Name);
			getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText(itemDef.Desc);
		end
	else
		icon:Hide();
		addIcon:Show();
		del:Hide();
		getglobal("SingleEditorFrameBaseSetFurnaceResultName"):SetText("");
		getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText("");
	end
	getglobal("SingleEditorFrameBaseSetFurnaceResult"):SetClientID(4);
end

--singleedit:剧情基础设置页
function SingleEditorFrameView:UpdateSingleEditorBaseSet_Plot(tBase)
	if CurEditorClass ~= 'plot' then
		return
	end
	getglobal("SingleEditorFrameBaseSetLine1"):Show();
	getglobal("SingleEditorFrameBaseSetLine2"):Show();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Hide();

	getglobal("SingleEditorFrameBaseSetNPCPlotIconBtn1Del"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlotIconBtn1Num"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlotIconBtn1Name"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Del"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Num"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Name"):Hide();
	getglobal("SingleEditorFrameBaseSetNPCPlot"):Show();

	--1. 名字编辑框
	local editName = getglobal("SingleEditorFrameBaseSetNPCPlotNameEditEdit");
	editName:SetText(tBase.Attr[1].CurVal);

	--2. 图标
	local icon = getglobal("SingleEditorFrameBaseSetNPCPlotIconBtn1Icon");
	getglobal("SingleEditorFrameBaseSetNPCPlotIconBtn1AddIcon"):Hide();
	local strType = tBase.Attr[2].CurVal.id;
	local index = string.find(strType, "_");
	local id = string.sub(strType, index + 1, -1);
	Log("strType = " .. strType .. ", index = " .. index .. ", id = " .. id);

	if id and tonumber(id) > 0 then
		if string.find(strType, "mob") then
			--生物
			icon:SetTexture("ui/roleicons/"..id..".png", true);
		else
			--道具
			SetItemIcon(icon, id,nil ,101);
		end
	end

	--2.2 任务id
	if CurrentEditDef then
		Log("Load CreateTaskIDs:");
		local num = CurrentEditDef:getCreateTaskIDNum();
		local TaskIDs = {};
		if num > 0 then
			for i = 1, num do
				local taskid = CurrentEditDef:getCreateTaskID(i - 1);
				table.insert(TaskIDs, taskid);
			end
		end
		tBase.Attr[13].CurVal = TaskIDs;

		--2.3 触发目标
		local InteractID = CurrentEditDef.InteractID;
		tBase.Attr[5].CurVal = {id = InteractID};
		Log("plotID = " .. CurrentEditDef.ID);
		Log("InteractID = " .. InteractID);
		local addIcon = getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1AddIcon");
		if InteractID > 0 then
			Log("InteractID:111:");
			local def = ModEditorMgr:getMonsterDefById(InteractID) or DefMgr:getMonsterDef(InteractID);
			if def then
				Log("InteractID:222:");
				getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Del"):Show();
				local icon = getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Icon");
				icon:Show();
				addIcon:Hide();
				if def.ModelType == 3 then --avatar
					local model = string.sub(def.Model,2,string.len(def.Model))
					local args = FrameStack.cur()
					if args.isMapMod then
						AvatarSetIconByID(def,icon)
					else
						AvatarSetIconByIDEx(model,icon)
					end
				elseif def.ModelType == MONSTER_CUSTOM_MODEL then
					SetModelIcon(icon, def.Model, ACTOR_MODEL);
				elseif def.ModelType == MONSTER_FULLY_CUSTOM_MODEL then --微雕  和左宽确认过使用def而不是使用CurrentEditDef
					SetModelIcon(icon, def.Model, FULLY_ACTOR_MODEL);
				elseif def.ModelType == MONSTER_IMPORT_MODEL then --导入
					SetModelIcon(icon, def.Model, IMPORT_ACTOR_MODEL);
				else
					icon:SetTexture("ui/roleicons/".. def.Icon ..".png", true);
				end
			end
		else
			Log("InteractID:333:");
			addIcon:Show();
			getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Del"):Hide();
			getglobal("SingleEditorFrameBaseSetNPCPlotTargetBtn1Icon"):Hide();
		end
	end

	--3. 前置条件
	if CurrentEditDef then
		Log("LoadCondition:");
		local condition = tBase.Attr[3];
		local num = CurrentEditDef:getConditionNum();
		if num > 0 then
			local def = CurrentEditDef:getConditionDef(0);	--只会保存一个
			condition.CurVal = def.Type;
			Log("condition.CurVal = " .. condition.CurVal);
			if def.Type == 1 then
				--1. 前置任务
				local idNum = def:GetTaskIDsNum();
				for i = 0, idNum - 1 do
					tBase.Attr[6 + i].CurVal = def:GetTaskIDByIndex(i);
					Condition_LoadTaskList(tBase.Attr[6 + i]);
				end
			elseif def.Type == 2 then
				--2. 前置时间
				tBase.Attr[9].CurVal = def.StartTime;
				tBase.Attr[10].CurVal = def.EndTime;
			elseif def.Type == 3 then
				--3. 拥有道具
				tBase.Attr[11].CurVal = {id = def.ItemID, num = 1};
				tBase.Attr[12].CurVal = def.ItemNum;
			else

			end
		end
		Log("num = " .. num);
	end

	local condition = getglobal("SingleEditorFrameBaseSetNPCPlotConditionBtnName");
	local CurVal = tBase.Attr[3].CurVal;
	local Options = tBase.Attr[3].Options;
	local option = tBase.Attr[3].GetOption(CurVal, Options);
	if option then
		local Name_StringID = option.Name_StringID;
		condition:SetText(GetS(Name_StringID));
	end
	ConditionOptionCallbackUI();

	--4. 剧情对话
	--加载剧情对话
	getglobal("SingleEditorFrameBaseSetNPCPlotTalkBtnName"):SetText(GetS(11027));
	if CurrentEditDef then
		Log("111OK:");
		tBase.Attr[4].Dialogues = {};
		local Dialogues = tBase.Attr[4].Dialogues;
		local num = CurrentEditDef:getDialogueNum();
		Log("222num = " .. num);
		for i = 1, num do
			local dialoguesDef = CurrentEditDef:getDialogueDef(i - 1);

			if dialoguesDef then
				--回答列表
				local AnswersList = {};
				local numAnswers = dialoguesDef:getAnswerNum();
				Log("333numAnswers = " .. numAnswers);
				for j = 1, 4 do
					local answerDef = dialoguesDef:getAnswerDef(j - 1);
					if answerDef then
						Log("444answerDef, OK:");
						table.insert(AnswersList, {
							Text = ConvertDialogueStr(answerDef.Text),
							MultiLangText = answerDef.MultiLangText,			--多语言翻译(回答内容)
							FuncType = answerDef.FuncType,
							Val = answerDef.Val,
						});

						--把任务id加到createid, 因为新创剧情的时候, 有可能已经自带任务.
						if answerDef.FuncType == 3 and answerDef.Val > 0 then
							Log("AddCreateId:");
							NpcTask_SaveCreateTaskId2Plot(answerDef.Val);
						end
					else
						table.insert(AnswersList, {
							Text = "",
							FuncType = 0,
							Val = 0,
						})
					end
				end

				--对话列表
				Log("555dialoguesDef, OK:");
				print("MultiLangText = ", dialoguesDef.MultiLangText);
				table.insert(Dialogues, {
					ID = dialoguesDef.ID,
					Text = ConvertDialogueStr(dialoguesDef.Text),
					MultiLangText = dialoguesDef.MultiLangText,			--多语言翻译(剧情内容)
					Action = dialoguesDef.Action,
					Sound = dialoguesDef.Sound,
					Effect = dialoguesDef.Effect,
					Answers = AnswersList,
				});
			end
		end

	end

	--5. 剧情任务
	--加载任务
	NpcTask_ReflashTask();
end
function SingleEditorFrameView:UpdateSingleEditorBaseSet_Store()
	getglobal("SingleEditorFrameBaseSetLine1"):Show();
	getglobal("SingleEditorFrameBaseSetLine2"):Show();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Hide();

	if getglobal("SingleEditorNPCStoreItemSet"):IsShown() then
		self.base_set:Hide();
		self.base_set_store:Hide();
	else
		self.base_set:Show();
		self.base_set_store:Show();
	end
end
function SingleEditorFrameView:UpdateSingleEditorBaseSet_Status(tBase)
	local effectCfg = {
		{toptext = GetS(25409), bottomtext = ""},--图标
		{toptext = GetS(25410), bottomtext = ""},--特效
		{toptext = GetS(25411), bottomtext = ""},--音效
	}
	getglobal("SingleEditorFrameBaseSetLine1"):Show();
	getglobal("SingleEditorFrameBaseSetLine2"):Show();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Hide();

	self.base_set_craft:Hide();
	self.base_set_common:Hide();
	self.base_set_furnace:Hide();
	self.base_set_status:Show();


	local name = getglobal("SingleEditorFrameBaseSetStatusNameEdit");
	local tip = getglobal("SingleEditorFrameBaseSetStatusDescTip");
	local modelView = self.editorModelView;

	--名字
	name:SetText(CurrentEditDef.Name);
	print("UpdateSingleEditorBaseSet_Status: name = ", CurrentEditDef.Name, "desc" .. (CurrentEditDef.Desc or ""));

	--描述
	SingleEditDesc = CurrentEditDef.Desc;
	if SingleEditDesc == "" then
		tip:SetText(GetS(3959), 185, 185, 185);
	else
		tip:SetText(SingleEditDesc, 255, 255, 255);
	end

	for i = 1, #effectCfg do
		local toptext    = getglobal("SingleEditorFrameBaseSetStatusSelModelBtn" .. i .. "Toptext");
		local bottomtext = getglobal("SingleEditorFrameBaseSetStatusSelModelBtn" .. i .. "Bottomtext");
		local icon       = getglobal("SingleEditorFrameBaseSetStatusSelModelBtn" .. i .. "Icon");
		local delBtn       = getglobal("SingleEditorFrameBaseSetStatusSelModelBtn" .. i .. "Del");

		if tBase and tBase.Attr and tBase.Attr[i] and type(tBase.Attr[i].Getdef) == 'function' and tBase.Attr[i]:Getdef() then
			local def = tBase.Attr[i]:Getdef();
			local path = tBase.Attr[i]:GetIconPath();
			if path then
				icon:SetTexture(path, true);
				icon:SetSize(74,74);
			end
			if def then
				bottomtext:SetText(def.Name or "");
			else
				bottomtext:SetText("");
			end
			toptext:SetText(effectCfg[i].toptext)
			if i > 1 then delBtn:Show() else delBtn:Hide() end
		else
			icon:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			icon:SetTexUV("icon_add_green");
			icon:SetSize(48, 48);
			toptext:SetText(effectCfg[i].toptext)
			bottomtext:SetText(effectCfg[i].bottomtext)
			delBtn:Hide()
		end
	end

	if ArchiveWorldDesc then
		if ShowTranslateBtn("mod_status_name", ArchiveWorldDesc.worldid) then
			ShowTranslateTextState("mod_status_name",ArchiveWorldDesc.worldid)
		end
		
		if ShowTranslateBtn("mod_status_desc", ArchiveWorldDesc.worldid) then
			ShowTranslateTextState("mod_status_desc",ArchiveWorldDesc.worldid)
		end
	end

	local body = UIActorBodyManager:getAvatarBody(99, false);
	if body then
		body:attachUIModelView(modelView,0,false);
	end
	modelView:Show()
end
function SingleEditorFrameView:UpdateSingleEditorBaseSet_Common(tBase)

	getglobal("SingleEditorFrameBaseSetLine1"):Show();
	getglobal("SingleEditorFrameBaseSetLine2"):Show();
	getglobal("SingleEditorFrameBaseSetModelBorder"):Hide();

	self.base_set_common:Show();
	self.base_set_craft:Hide();
	self.base_set_status:Hide();
	self.base_set_furnace:Hide();

	local name = getglobal("SingleEditorFrameBaseSetCommonNameEdit");
	local tip = getglobal("SingleEditorFrameBaseSetCommonDescTip");

	local editorIcon = getglobal("NewSingleEditorIcon");
	local modelView = getglobal("NewEditorModelView");
	local topName = getglobal("SingleEditorFrameBaseSetTopName");
	local nameDisplay = getglobal("SingleEditorFrameBaseSetCommonNameDisplay");
	local descDisplay = getglobal("SingleEditorFrameBaseSetCommonDescDisplay");

	if Current_Edit_Mode == 4 and (CurEditorClass == 'block' or CurEditorClass == 'actor' or CurEditorClass == 'item') then
		if ArchiveWorldDesc then
			if ShowTranslateBtn("mod_base_name", ArchiveWorldDesc.worldid) then
				ShowTranslateTextState("mod_base_name",ArchiveWorldDesc.worldid)
			end
			if ShowTranslateBtn("mod_base_desc", ArchiveWorldDesc.worldid) then
				ShowTranslateTextState("mod_base_desc",ArchiveWorldDesc.worldid)
			end
		end
	end

	if CurEditorClass == 'block' then
		--LLDO:"方块"
		Log("CurrentEditDef.ID = " .. CurrentEditDef.ID);
		if tonumber(CurrentEditDef.Texture2) then
			if CurrentEditDef.Type == "fullycustomblock" then
				SetModelIcon(editorIcon, CurrentEditDef.Texture2, FULLY_BLOCK_MODEL);
			elseif CurrentEditDef.Type == "importmodel" then
				SetModelIcon(editorIcon, CurrentEditDef.Texture2, IMPORT_BLOCK_MODEL);
			else
				SetModelIcon(editorIcon, CurrentEditDef.Texture2);
			end
		else
			SetItemIcon(editorIcon, CurrentEditDef.ID,nil ,101);
		end
		editorIcon:Show();

	elseif CurEditorClass == 'actor' and CurrentEditDef.Model ~= "" then
		local clear = false
		if _G.isEnableNewLobby and isEnableNewLobby() then
			clear = not IsUIFrameShown("lobbyMapArchiveList")
		else
			clear = not IsLobbyShown();
		end
		local body
		if CurrentEditDef.ModelType ~= 3 then
			if CurrentEditDef.ModelType == MONSTER_CUSTOM_MODEL then
				body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, ACTOR_MODEL, clear);
			elseif CurrentEditDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then
				body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, FULLY_ACTOR_MODEL, clear);
			elseif CurrentEditDef.ModelType == MONSTER_IMPORT_MODEL then
				body = UIActorBodyManager:getCustomActorBody(CurrentEditDef.Model, IMPORT_ACTOR_MODEL, clear);
			else
				body = UIActorBodyManager:getMonsterBody(CurrentEditDef.ID, clear);
			end
		else
			local model = string.sub(CurrentEditDef.Model,2,string.len(CurrentEditDef.Model))
			if CurrentEditDef.gamemod then
				local avatarJson = CurrentEditDef.gamemod:getModAvatarInfo(CurrentEditDef.ID);
				avatarJson = JSON:decode(avatarJson)
				body = AvatarGetBodyByIndex(tonumber(model), nil ,avatarJson)
			else
				body = AvatarGetBodyByIndex(tonumber(model))
			end
		end
		if body then
			body:attachUIModelView(modelView);
		end
		modelView:Show()
	elseif CurEditorClass == 'item' and CurrentEditDef.Icon ~= "" then
		print("UpdateSingleEditorBaseSet icon, id", CurrentEditDef.Icon, CurrentEditDef.ID)
		SetItemIcon(editorIcon, CurrentEditDef.ID,nil ,101);
		editorIcon:Show()
	end

	--名字
	name:SetText(CurrentEditDef.Name);
	print("UpdateSingleEditorBaseSet: name = ", CurrentEditDef.Name);

	--描述
	SingleEditDesc = CurrentEditDef.Desc;

	--LLDO:方块的描述和名字要通过对应的item拿
	if CurEditorClass == 'block' then
		local itemDef = ModEditorMgr:getBlockItemDefById(CurrentEditDef.ID)
		if itemDef == nil then
			itemDef = ModEditorMgr:getItemDefById(CurrentEditDef.ID)
		end
		if itemDef == nil then
			itemDef = DefMgr:getItemDef(CurrentEditDef.ID)
		end

		name:SetText(itemDef.Name);		--名字
		SingleEditDesc = itemDef.Desc;	--描述
	end
	--LLDO:头顶名字
	if CurEditorClass == 'actor' then
		topName:Show();
		nameDisplay:Show();
		descDisplay:Show();
		if CurrentEditDef.NameDisPlay then
			getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):Show();
			getglobal("SingleEditorFrameBaseSetCommonNameDisplayHideIcon"):Hide();
		else
			getglobal("SingleEditorFrameBaseSetCommonNameDisplayShowIcon"):Hide();
			getglobal("SingleEditorFrameBaseSetCommonNameDisplayHideIcon"):Show();
		end

		if CurrentEditDef.DescDisplay then
			getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):Show();
			getglobal("SingleEditorFrameBaseSetCommonDescDisplayHideIcon"):Hide();
		else
			getglobal("SingleEditorFrameBaseSetCommonDescDisplayShowIcon"):Hide();
			getglobal("SingleEditorFrameBaseSetCommonDescDisplayHideIcon"):Show();
		end
		SetTopName(CurrentEditDef.NameDisPlay, CurrentEditDef.DescDisplay);
	end

	print("kekeke SingleEditDesc", SingleEditDesc)
	if SingleEditDesc == "" then
		tip:SetText(GetS(10646), 185, 185, 185);
	else
		tip:SetText(SingleEditDesc, 255, 255, 255);
	end

	tBase.ResetEditorName = CurrentEditDef.Name;
	tBase.ResetEditorDesc = CurrentEditDef.Desc;

	--模型选项
	local t = tBase.Attr[1];
	name = getglobal("SingleEditorFrameBaseSetCommonSelModelName");
	name:SetText(GetS(t.Name_StringID));
	print("kekeke singleeditorbaseset t", t);

	for i=1, 3 do
		local btn = getglobal("SingleEditorFrameBaseSetCommonSelModelBtn"..i);
		if i <= #(t.Boxes) then
			btn:Show();
			local del = getglobal(btn:GetName().."Del");
			local icon = getglobal(btn:GetName().."Icon");
			local addIcon = getglobal(btn:GetName().."AddIcon");

			if t.CurVal[i] ~= "0" and t.CurVal[i] ~= "" then
				icon:Show();
				addIcon:Hide();
				if CurEditorClass == 'actor' then
					if CurrentEditDef.ModelType == MONSTER_CUSTOM_MODEL then --微雕
						SetModelIcon(icon, CurrentEditDef.Model, ACTOR_MODEL);
					elseif CurrentEditDef.ModelType == MONSTER_FULLY_CUSTOM_MODEL then --自定义模型
						SetModelIcon(icon, CurrentEditDef.Model, FULLY_ACTOR_MODEL);
					elseif CurrentEditDef.ModelType == MONSTER_IMPORT_MODEL then -- 导入模型
						SetModelIcon(icon, CurrentEditDef.Model, IMPORT_ACTOR_MODEL);
					else
						local modVal = math.floor(t.CurVal[1]/10000);
						local modelVal = t.CurVal[1] - math.floor(t.CurVal[1]/10000) * 10000;
						if modVal == 2 then --皮肤
							local skinDef = DefMgr:getRoleSkinDef(modelVal);
							if skinDef then
								icon:SetTexture("ui/roleicons/"..skinDef.Head..".png", true);
							end
						elseif CurrentEditDef.ModelType == 3 then --avatar
							local model = string.sub(CurrentEditDef.Model,2,string.len(CurrentEditDef.Model))
							if CurrentEditDef.gamemod then
								local avatarJson = CurrentEditDef.gamemod:getModAvatarInfo(CurrentEditDef.ID)
								avatarJson = JSON:decode(avatarJson)
								HeadCtrl:SetAvatarHeadIcon(icon, avatarJson, CurrentEditDef.ID);
							else
								local args = FrameStack.cur()
								if args.isMapMod then
									AvatarSetIconByID(CurrentEditDef,icon)
								else
									AvatarSetIconByIDEx(model,icon)
								end
							end
						else
							icon:SetTexture("ui/roleicons/"..modelVal..".png", true);
						end
					end
				elseif CurEditorClass == 'item' then
					SetItemIcon(icon, CurrentEditDef.ID,nil ,101);
				elseif CurEditorClass == 'block' then
					--LLDO:方块
					SetItemIcon(icon, CurrentEditDef.ID,nil ,101);
				end
			else
				icon:Hide();
				addIcon:Show();
			end

			if t.Boxes[i].NotShowDel then
				del:Hide();
			end
		else
			btn:Hide();
		end
	end

	getglobal("SingleEditorFrameBaseSetCommonModelScale"):Hide();
	if CurEditorClass == 'actor' then
		--模型大小选项
		t = tBase.Attr[2];
		local name = getglobal("SingleEditorFrameBaseSetCommonModelScaleName");
		local valFont = getglobal("SingleEditorFrameBaseSetCommonModelScaleVal");
		local desc = getglobal("SingleEditorFrameBaseSetCommonModelScaleDesc");
		local bar = getglobal("SingleEditorFrameBaseSetCommonModelScaleBar");

		bar:SetMinValue(t.Min);
		bar:SetMaxValue(t.Max);
		bar:SetValueStep(t.Step);
		local curVal = t.CurVal;
		bar:SetValue(curVal);
		name:SetText(GetS(t.Name_StringID));
		valFont:SetText(curVal);
		if t.GetDesc then
			desc:SetText(t.GetDesc(tonumber(curVal)));
		else
			desc:SetText("");
		end

		getglobal("SingleEditorFrameBaseSetCommonModelScale"):Show()
		UpdateEditorModelScale()
	end

	if CurEditorClass == 'item' then
		UpdatePhysxModelScale()
	end
end

function SingleEditorFrameView:SetBaseByReloadActor(data)
	local name = getglobal("SingleEditorFrameBaseSetCommonNameEdit");
	local tip = getglobal("SingleEditorFrameBaseSetCommonDescTip");

	--名字
	name:SetText(data.ResetEditorName);
	
	--描述
	SingleEditDesc = data.ResetEditorDesc;
	if SingleEditDesc == "" then
		tip:SetText(GetS(10646), 185, 185, 185);
	else
		tip:SetText(SingleEditDesc, 255, 255, 255);
	end

	local modelView = getglobal("NewEditorModelView");
	local icon = getglobal("SingleEditorFrameBaseSetCommonSelModelBtn1Icon");

	local clear = not IsLobbyShown();
	local body = nil
	if data.ModelRelevantName ~= "" then
		ModelRelevantID = data.ModelRelevantID;
   		ModelRelevantName = data.ModelRelevantName;
		if data.ModelRelevantID == 0 then --微缩模型
			body = UIActorBodyManager:getCustomActorBody(data.ModelRelevantName, ACTOR_MODEL, clear);
			SetModelIcon(icon, data.ModelRelevantName, ACTOR_MODEL);
		elseif data.ModelRelevantID == -1 then --自定义模型
			body = UIActorBodyManager:getCustomActorBody(data.ModelRelevantName, FULLY_ACTOR_MODEL, clear);
			SetModelIcon(icon, data.ModelRelevantName, FULLY_ACTOR_MODEL);
		elseif data.ModelRelevantID == -2 then	--导入模型
			body = UIActorBodyManager:getCustomActorBody(data.ModelRelevantName, IMPORT_ACTOR_MODEL, clear);
			SetModelIcon(icon, data.ModelRelevantName, IMPORT_ACTOR_MODEL);
		end
	end
	if body then
		body:attachUIModelView(modelView);
		modelView:Show()
	end
end

--singleedit:基础设置
function SingleEditorFrameView:UpdateSingleEditorBaseSet()
	--模型
	local modelView = getglobal("NewEditorModelView");
	local editorIcon = getglobal("NewSingleEditorIcon");

	--LLDO:头顶名字
	local topName = getglobal("SingleEditorFrameBaseSetTopName");

	local nameDisplay = getglobal("SingleEditorFrameBaseSetCommonNameDisplay");
	local descDisplay = getglobal("SingleEditorFrameBaseSetCommonDescDisplay");
	local npcPlot = getglobal("SingleEditorFrameBaseSetNPCPlot");

	--翻译按钮
	local nameTranslateBtn = getglobal("SingleEditorFrameBaseSetCommonTranslateName");
	local descTranslateBtn = getglobal("SingleEditorFrameBaseSetCommonTranslateDesc");

	modelView:Hide()
	editorIcon:Hide()
	topName:Hide();
	nameDisplay:Hide();
	descDisplay:Hide();
	npcPlot:Hide();

	self.base_set_store:Hide();
	self.base_set_status:Hide();

	nameTranslateBtn:Hide();
	descTranslateBtn:Hide();

	local tBase = modeditor.config[CurEditorClass][1];
	if CurEditorClass == 'craft' then
		self:UpdateSingleEditorBaseSet_Craft(tBase)
	elseif CurEditorClass == 'furnace' then
		self:UpdateSingleEditorBaseSet_Furnace(tBase)
	elseif CurEditorClass == 'plot' then
		--LLTODO:剧情基础设置页
		self:UpdateSingleEditorBaseSet_Plot(tBase);
	elseif CurEditorClass == 'store' then
		self:UpdateSingleEditorBaseSet_Store()
	elseif CurEditorClass == 'status' then
		self:UpdateSingleEditorBaseSet_Status(tBase)
	else
		self:UpdateSingleEditorBaseSet_Common(tBase)
	end

	--TODO:道具装备
    UpdateCustomEquipBaseSet();
end

--刷新装备基础页面
isEditCustomEquip = false;	--全局变量:当前编辑的插件是否为自定义装备
function UpdateCustomEquipBaseSet()
	isEditCustomEquip = false;
	
    if CurEditorClass == 'item' then
        local Type = CurrentEditDef.Type or 0;
        local CopyID = CurrentEditDef.CopyID or 0;
        local itemId = CurrentEditDef.ID or 0;

        isEditCustomEquip = GetInst("ModsLibEditorItemPartMgr"):IsCustomEquip(CurrentEditDef.CopyID);

        if CurEditorIsCopied and Type == ITEM_TYPE_EQUIP then
        	--新建装备, 以装备为模板
        	isEditCustomEquip = true;
        end
    end

    local equipEditBtn = getglobal("SingleEditorFrameBaseSetCommonEditEquip");
    local equipSelectSlotBtn = getglobal("SingleEditorFrameBaseSetCommonSelectEquipSlot");

    if isEditCustomEquip then
        GetInst("ModsLibEditorItemPartMgr"):OnInit(CurrentEditDef);
        equipEditBtn:Show();
        equipSelectSlotBtn:Show();
    else
    	--TODO:暂时屏蔽掉
        equipEditBtn:Hide();
        equipSelectSlotBtn:Hide();
    end

	GetInst("ModsLibEditorItemPartMgr"):InitShowModelBtnState(isEditCustomEquip);
end

function SingleEditorFrameView:UpdateSingleAttribute_PhysxSlider( uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSliderTemplate211111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."NameTitle");
		local valFont 	= getglobal(uiname..index.."Val");
		local desc 		= getglobal(uiname..index.."Desc");
		local bar 		= getglobal(uiname..index.."Bar");

		bar:SetMinValue(dataval.Min);
		bar:SetMaxValue(dataval.Max);
		bar:SetValueStep(dataval.Step);
		local curVal = dataval.CurVal;

		bar:SetValue(curVal);
		name:SetText(GetS(dataval.Name_StringID), 61, 69, 70);

		valFont:SetText(curVal);
		if dataval.GetDesc then
			desc:SetText(dataval.GetDesc(tonumber(curVal)));
		else
			desc:SetText("");
		end
		--提示和文本对齐长度自适应调整
		local width = name:GetLineWidth(1);
		if width > 0 then
			name:SetWidth(width)
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_PhysxSwitch( uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSwitchTemplate211111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."NameTitle");
		local switchBtn = getglobal(uiname..index.."Btn");

		name:SetText(GetS(dataval.Name_StringID));
		local state = dataval.CurVal and 1 or 0;
		if dataval.ENName=='UseGravity' then
			state = (dataval.CurVal==1) and 1 or 0;
		end
		--是否开启高级物理 0=不能编辑但无物理效果，1=不能编辑但有物理效果，2=可编辑但无物理效果，3=可编辑但有物理效果
		if dataval.Name_StringID == 11504 then
			if dataval.CurVal == 2 then state = 0 end
			if dataval.CurVal == 3 then state = 1 end
		end
		SetSwitchBtnState(switchBtn:GetName(), state);
		local width = name:GetLineWidth(1);
		if width > 0 then
			name:SetWidth(width)
		end
	end
	return uiFrame
end
function SingleEditorFrameView:UpdateSingleAttribute_PhysxOption(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorOptionTemplate211111", "SingleEditorAttrBox")
	end
	if uiFrame then
		local name = getglobal(uiname..index.."NameTitle");
		name:SetText(GetS(dataval.Name_StringID), 61, 69, 70);

		local btnName 	= getglobal(uiname..index.."BtnName");
		local MatDef = DefMgr:getPhysicsMaterialDef(dataval.CurVal)
		if MatDef then
			if MatDef.CopyID > 0 then
				btnName:SetText(MatDef.Name);
			else
				btnName:SetText(GetS(MatDef.NameStringID));
			end
		end
		local width = name:GetLineWidth(1);
		if width > 0 then
			name:SetWidth(width)
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_PackSlider(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSliderTemplate211111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."NameTitle");
		local valFont 	= getglobal(uiname..index.."Val");
		local desc 		= getglobal(uiname..index.."Desc");
		local bar 		= getglobal(uiname..index.."Bar");

		bar:SetMinValue(dataval.Min);
		bar:SetMaxValue(dataval.Max);
		bar:SetValueStep(dataval.Step);
		local curVal = dataval.CurVal;

		bar:SetValue(curVal);
		name:SetText(GetS(dataval.Name_StringID),61,69,70);
		valFont:SetText(curVal);
		if dataval.GetDesc then
			desc:SetText(dataval.GetDesc(tonumber(curVal)));
		else
			desc:SetText("");
		end
		--提示和文本对齐长度自适应调整
		local width = name:GetLineWidth(1);
		if width > 0 then
			name:SetWidth(width)
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_PackSwitch(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSwitchTemplate211111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."NameTitle");
		local switchBtn = getglobal(uiname..index.."Btn");
		name:SetText(GetS(dataval.Name_StringID),55, 54, 41);
		local state = dataval.CurVal and 1 or 0;
		SetSwitchBtnState(switchBtn:GetName(), state);
		local width = name:GetLineWidth(1);
		if width > 0 then
			name:SetWidth(width)
		end
	end
	return uiFrame
end
function SingleEditorFrameView:UpdateSingleAttribute_Slider(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSliderTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."Name");
		local richName	= getglobal(uiname..index.."RichName");
		local valFont 	= getglobal(uiname..index.."Val");
		local desc 		= getglobal(uiname..index.."Desc");
		local bar 		= getglobal(uiname..index.."Bar");

		bar:SetMinValue(dataval.Min);
		bar:SetMaxValue(dataval.Max);
		bar:SetValueStep(dataval.Step);
		local curVal = dataval.CurVal;
		print('Slider SetCurVal', index, dataval.ENName, curVal);
		print(uiFrame:GetName(),dataval)
		bar:SetValue(curVal);

		if dataval.MoustOverTip then
			local text = "#L" .. GetS(dataval.Name_StringID);
			richName:Show();
			name:Hide();
			richName:SetText(text, 61, 69, 70);
		else
			richName:Hide();
			name:Show();
			name:SetText(GetS(dataval.Name_StringID));
		end

		valFont:SetText(curVal);
		if dataval.GetDesc then
			desc:SetText(dataval.GetDesc(tonumber(curVal)));
		else
			desc:SetText("");
		end
	end
	return uiFrame
end
function SingleEditorFrameView:UpdateSingleAttribute_Line(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorLineTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		if dataval.Title_StringID then
			if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
				getglobal("SingleEditorFrameRightTopTitle"):Hide();
			end
			getglobal(uiname..index.."Title"):Show();
			getglobal(uiname..index.."Title"):SetText(GetS(dataval.Title_StringID));
			--物理设置部分显示help按钮
			if dataval.Title_StringID == 6583 then
				getglobal(uiname..index.."HelpBtn"):Show();
			else
				getglobal(uiname..index.."HelpBtn"):Hide();
			end
		else
			getglobal(uiname..index.."Title"):Hide();
		end
	end
	return uiFrame
end
function SingleEditorFrameView:UpdateSingleAttribute_Switch(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSwitchTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name 		= getglobal(uiname..index.."Name");
		local switchBtn = getglobal(uiname..index.."Btn");

		name:SetText(GetS(dataval.Name_StringID));
		name:SetTextColor(61,69,70)
		local state = dataval.CurVal and 1 or 0;
		SetSwitchBtnState(switchBtn:GetName(), state);
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_Selection(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorSelectionTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name = getglobal(uiname..index.."Name");
		name:SetText(GetS(dataval.Name_StringID));
		local t_curVal = dataval.CurVal;
		print("kekeke Selection", dataval.Name_StringID, t_curVal, dataval.Boxes);
		if dataval.Def == 'PackDef' and dataval.ENName == 'iCostItem' then
			t_curVal = dataval.GetInitVal()
		end

		for j=1, 3 do
			local btn = getglobal(uiname..index.."Btn"..j);
			if j <= #(dataval.Boxes) then
				btn:Show();
				local del = getglobal(btn:GetName().."Del");
				local icon = getglobal(btn:GetName().."Icon");
				local addIcon = getglobal(btn:GetName().."AddIcon");
				local enableUI11= getglobal(btn:GetName().."Forbidden");
				enableUI11:Hide();
				if t_curVal[j] and ((type(t_curVal[j]) == 'number' and t_curVal[j] > 0) or (type(t_curVal[j]) == 'string' and t_curVal[j] ~= ""))then
					del:Show();
					icon:Show();
					addIcon:Hide();
					local dropId = -1;
					if (dataval.Def == 'ToolDef' and dataval.ENName == 'ConsumeID') or
							(dataval.Def == 'GunDef' and dataval.ENName == 'BulletID') then
						local def = ModEditorMgr:getProjectileDefById(t_curVal[j]);
						if def == nil then
							def = DefMgr:getProjectileDef(t_curVal[j], true);
						end
						dropId = def.ID;
						SetItemIcon(icon, def.ID,nil ,101);
					elseif dataval.ENName == 'BuffId' then
						if SingleEditorFrame_Switch_New then
							local path = GetInst("ModsLibDataManager"):GetStatusIconPath(t_curVal[j]);
							dropId = t_curVal[j];
							if path ~= "" then
								icon:SetTexture(path, true)
							else
								del:Hide();
								icon:Hide();
								addIcon:Show();
							end
						else
							local buffDef = DefMgr:getBuffDef(t_curVal[j])
							if buffDef then
								icon:SetTexture("ui/bufficons/"..buffDef.IconName..".png", true);
							end
						end
					else
						dropId = t_curVal[j]
						SetItemIcon(icon, t_curVal[j],nil ,101);
					end

					if GetInst("ModsLibPkgManager"):CheckIsEditPluginInPkg() and (dropId ~= -1)  then
						local isEnable = GetInst('UIManager'):GetCtrl('ModsLibPkgPluginEdit'):isEnable(dropId);
						local enableUI = getglobal(btn:GetName().."Forbidden");
						if isEnable then
							enableUI:Hide()
						else
							enableUI:Show()
						end  
					end
				else
					del:Hide();
					icon:Hide();
					addIcon:Show();
				end

				if dataval.Boxes[j].NotShowDel then
					del:Hide();
				end
			else
				btn:Hide();
			end
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_Option(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorOptionTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name = getglobal(uiname..index.."Name");
		name:SetText(GetS(dataval.Name_StringID));

		local option = dataval.GetOption(dataval.CurVal, dataval.Options);
		if not option and dataval.DefaultVal then
			option = dataval.GetOption(dataval.DefaultVal, dataval.Options);
		end
		if not option then
			print("kekeke option", dataval, option, dataval.CurVal, dataval.Options);
		end
		if option then
			local btn 	= getglobal(uiname..index.."Btn");
			local btnName 	= getglobal(uiname..index.."BtnName");
			local desc		= getglobal(uiname..index.."Desc");
			local btnNormalBkg= getglobal(uiname..index.."BtnNormal");
			local btnPushBkg  = getglobal(uiname..index.."BtnPushedBG");
			local is_gray = false

			--按钮禁用
			if dataval.GetIsDisEnableBtn and dataval.GetIsDisEnableBtn(CurrentEditDef) then
				is_gray = true;
				btn:Disable();
			else
				btn:Enable();
			end

			if dataval.Type == 'OptionReadOnly' then
				is_gray = true
			end
			btnNormalBkg:SetGray(is_gray)
			btnPushBkg:SetGray(is_gray)

			btnName:SetTextColor(55, 54, 50);
			if is_gray then
				btnName:SetTextColor(55, 54, 50);
			else
				if option.Color then
					btnName:SetTextColor(55, 54, 41);
				else
					btnName:SetTextColor(55, 54, 41);
				end
			end

			btnName:SetText(GetS(option.Name_StringID));

			if option.Desc_StringID then
				desc:SetText(GetS(option.Desc_StringID), 171, 84, 13);
			else
				desc:SetText("", 171, 84, 13);
			end
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_MultiOption(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorOptionTemplate11111", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name = getglobal(uiname..index.."Name");
		name:SetText(GetS(dataval.Name_StringID));

		local btnName 	= getglobal(uiname..index.."BtnName");
		btnName:SetText(GetS(3529));
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleAttribute_RadioOption(uiname, index, dataval)
	local uiFrame
	if HasUIFrame(uiname..index) then
		uiFrame = getglobal(uiname..index)
	else
		uiFrame = UIFrameMgr:CreateFrameByTemplate("Frame", uiname..index, "NewEditorRadioTemplate", "SingleEditorAttrBox")
	end

	if uiFrame then
		local name = getglobal(uiname..index.."Name");
		name:SetText(GetS(dataval.Name_StringID));

		local list, btn, btntick, btnname = dataval.Options
		for i=1,dataval.MaxBtnNum do
			btn = getglobal(uiname..index.."Btn"..i)
			if not btn then break end

			if i > #list then
				btn:Hide()
			else
				btn:Show()

				btnname = getglobal(btn:GetName().."Name")
				btnname:SetText(GetS(list[i].Name_StringID))

				btntick = getglobal(btn:GetName().."Tick")
				if dataval.CurVal == list[i].Val then
					btntick:Show()
				else
					btntick:Hide()
				end
			end
		end
	end
	return uiFrame
end

function SingleEditorFrameView:UpdateSingleEditorAttr()
	Log("kekeke SingleEditorFrameView:UpdateSingleEditorAttr")
	local t = modeditor.config[CurEditorClass][CurTabIndex].Attr;
	local t_Index = {
		sliderIndex = 0,   	lineIndex = 0,   switchIndex = 0,
		selectionIndex = 0, optionIndex = 0, multioptionIndex = 0,

		physxsliderIndex = 0, physxoptionIndex = 0, physxswitchIndex = 0,

		packsliderIndex = 0, packswitchIndex = 0, radiooptionIndex = 0,
	}
	local height = 0;
	local pointY = 0;
	for i=1, #(t) do
		if not t[i].CanShow or t[i].CanShow(CurrentEditDef) then
			local uiFrame = nil;
			if t[i].Type == 'PhysxSlider' then 		--物理设置滑动条
				uiFrame = self:UpdateSingleAttribute_PhysxSlider("PhysxSingleEditorSlider",t_Index.physxsliderIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.physxsliderIndex = t_Index.physxsliderIndex+1;
					height = height + 80;
				end
			elseif t[i].Type == 'PhysxSwitch' then 	--物理相关开关
				uiFrame = self:UpdateSingleAttribute_PhysxSwitch("PhysxSingleEditorSwitch",t_Index.physxswitchIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.physxswitchIndex = t_Index.physxswitchIndex+1;
					height = height + 80;
				end

			elseif t[i].Type == 'PhysxOption' then 	--物理选项 材质选择
				uiFrame = self:UpdateSingleAttribute_PhysxOption("PhysxSingleEditorOption",t_Index.physxoptionIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.physxoptionIndex = t_Index.physxoptionIndex+1;
					height = height + 85;
				end
			elseif t[i].Type == 'PackSlider' then 		--包裹设置滑动条
				uiFrame = self:UpdateSingleAttribute_PackSlider("PackSingleEditorSlider",t_Index.packsliderIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.packsliderIndex = t_Index.packsliderIndex+1;
					height = height + 80;
				end
			elseif t[i].Type == 'PackSwitch' then 	--包裹相关开关
				uiFrame = self:UpdateSingleAttribute_PackSwitch("PackSingleEditorSwitch",t_Index.packswitchIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.packswitchIndex = t_Index.packswitchIndex+1;
					height = height + 80;
				end
			elseif t[i].Type == 'Slider' then			--滑动条
				uiFrame = self:UpdateSingleAttribute_Slider("SingleEditorSlider",t_Index.sliderIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.sliderIndex = t_Index.sliderIndex+1;
					height = height + 80;
				end
			elseif t[i].Type == 'Line' then			--分隔线
				uiFrame = self:UpdateSingleAttribute_Line("SingleEditorLine",t_Index.lineIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.lineIndex = t_Index.lineIndex+1;
					height = height + 57;
				end
			elseif t[i].Type == 'Switch' then		--开关
				uiFrame = self:UpdateSingleAttribute_Switch("SingleEditorSwitch",t_Index.switchIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.switchIndex = t_Index.switchIndex+1;
					height = height + 80;
				end
			elseif t[i].Type == 'Selection' then		--可选择的
				uiFrame = self:UpdateSingleAttribute_Selection("SingleEditorSelection",t_Index.selectionIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.selectionIndex = t_Index.selectionIndex+1;
					height = height + 130;
				end
			elseif t[i].Type == 'Option' or t[i].Type == 'OptionReadOnly' then		--选项
				uiFrame = self:UpdateSingleAttribute_Option("SingleEditorOption",t_Index.optionIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.optionIndex = t_Index.optionIndex+1;
					height = height + 85;
				end
			elseif t[i].Type == 'MultiOption' then		--多选项
				uiFrame = self:UpdateSingleAttribute_MultiOption("SingleEditorMultiOption",t_Index.multioptionIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.multioptionIndex = t_Index.multioptionIndex+1;
					height = height + 85;
				end
			elseif t[i].Type == 'RadioOption' then		--圆形选项
				uiFrame = self:UpdateSingleAttribute_RadioOption("SingleEditorRadioOption",t_Index.radiooptionIndex + 1, t[i] )
				--动态创建成功之后，再做加一操作
				if uiFrame then
					t_Index.radiooptionIndex = t_Index.radiooptionIndex+1;
					height = height + 85;
				end
			end
			if uiFrame then
				uiFrame:SetClientID(i);		--记录Index

				--设置位置
				uiFrame:SetPoint("top", "SingleEditorAttrBoxPlane", "top", 0, pointY);
				pointY = height;
			end
		end
	end

	if height < 548 then
		height = 548;
	end
	getglobal("SingleEditorAttrBoxPlane"):SetHeight(height);

	self:SetAttributeFrameState(t_Index)
	getglobal("NewSingleEditBox"):setDealMsg(true);
	getglobal("SingleEditorAttrBox"):setDealMsg(true);
end

function SingleEditorFrameView:SetAttributeFrameState(t_Index)
	for k,v in pairs(t_Index) do
		local uiFrameName = ""
		if k == 'sliderIndex' then
			uiFrameName = "SingleEditorSlider";
		elseif k == 'lineIndex' then
			uiFrameName = "SingleEditorLine";
		elseif k == 'switchIndex' then
			uiFrameName = "SingleEditorSwitch";
		elseif k == 'selectionIndex' then
			uiFrameName = "SingleEditorSelection";
		elseif k == 'optionIndex' then
			uiFrameName = "SingleEditorOption";
		elseif k == 'multioptionIndex' then
			uiFrameName = "SingleEditorMultiOption";
		elseif k == 'physxsliderIndex' then
			uiFrameName = "PhysxSingleEditorSlider";
		elseif k == 'physxoptionIndex' then
			uiFrameName = "PhysxSingleEditorOption";
		elseif k == 'physxswitchIndex' then
			uiFrameName = "PhysxSingleEditorSwitch";
		elseif k == 'packsliderIndex' then
			uiFrameName = "PackSingleEditorSlider";
		elseif k == 'packswitchIndex' then
			uiFrameName = "PackSingleEditorSwitch";
		elseif k == 'radiooptionIndex' then
			uiFrameName = "SingleEditorRadioOption"
		end
		for i = 1, 999 do
			if not HasUIFrame(uiFrameName..i) then
				break
			end
			if i <= v then
				getglobal(uiFrameName..i):Show()
			else
				getglobal(uiFrameName..i):Hide()
			end
		end
	end
end

function SingleEditorFrameView:NpcTask_UpdateTaskList()
	print("SingleEditorFrameView:NpcTask_UpdateTaskList:");
	getglobal("NewEditorFeatureItemAdd"):Hide();

	local NpcTask = GetNpcTaskParameters().NpcTask;
	local num = #NpcTask;
	local height = getglobal("SingleEditorFeatureLine"):GetHeight() + 50;
	local TaskIDs = modeditor.config.plot[1].Attr[13].CurVal;

	getglobal("SingleEditorFeatureLineTitle"):Show()
	getglobal("SingleEditorFeatureLineTitle"):SetWidth(400)
	getglobal("SingleEditorFeatureLineTitle"):SetText(GetS(11071))
	if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
		getglobal("SingleEditorFrameRightTopTitle"):Hide();
	end

	for i=1, num do
		local uiName = "SingleEditorFeatureItem" .. i;
		local ui_frame
		if not HasUIFrame(uiName) then
			ui_frame = UIFrameMgr:CreateFrameByTemplate("Frame", uiName, "NewEditorFeaturesItemTemplate11111", "SingleEditorFeature")
		else
			ui_frame = getglobal(uiName);
		end

		print("i = " .. i .. ", Name = " .. NpcTask[i].Name);

		local hasFinded = false;
		for j = 1, #TaskIDs do
			if NpcTask[i].ID == TaskIDs[j] and (NpcTask[i].CopyID and NpcTask[i].CopyID > 0) then
				--筛选出本剧情创建的任务
				hasFinded = true;
				break;
			end
		end

		if hasFinded then
			local ui_frame_icon = getglobal("SingleEditorFeatureItem"..i.."Icon")
			local ui_frame_desc = getglobal("SingleEditorFeatureItem"..i.."Desc")

			--任务图标
			if NpcTask[i].TaskContents and NpcTask[i].TaskContents[1] then
				local Type = NpcTask[i].TaskContents[1].Type;
				ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/modlib.xml");

				if Type == 0 then
					ui_frame_icon:SetTexUV("npchat_icon_chat");
				elseif Type == 1 then
					ui_frame_icon:SetTexUV("npchat_icon_attack");
				else
					ui_frame_icon:SetTexUV("npchat_icon_collect");
				end
			end

			self:NpcTask_SetSingleDesc(ui_frame_desc, NpcTask[i]);

			ui_frame:SetClientID(i)
			ui_frame:SetPoint("top", "SingleEditorFeaturePlane", "top", 0, height);
			ui_frame:Show()

			height = height + ui_frame:GetHeight() + 5
			ui_frame:Show()
		else
			ui_frame:Hide()
		end
	end
	for i = num+1, 99 do
		local uiName = "SingleEditorFeatureItem" .. i;
		if not HasUIFrame(uiName) then
			break
		else
			getglobal(uiName):Hide()
		end
	end
	if height < 548 then
		height = 548;
	end
	getglobal("SingleEditorFeaturePlane"):SetHeight(height);
end

function SingleEditorFrameView:NpcTask_SetSingleDesc(objDesc, tTask)
	print("SingleEditorFrameView:NpcTask_SetSingleDesc:");
	--1.任务名
	local descStr = tTask.Name .. ": ";

	--2. 交付对象名
	print("actorName:");
	local actorName = "";
	if tTask.InteractID and tTask.InteractID > 0 then
		print("tTask.InteractID = " .. tTask.InteractID);
		local def = ModEditorMgr:getMonsterDefById(tTask.InteractID) or DefMgr:getMonsterDef(tTask.InteractID);
		if def then
			actorName = def.Name;
		end
	end

	--3. 任务目标
	print("content:");
	local content = "";
	local contentType = 0
	if tTask.TaskContents then
		for i = 1, #(tTask.TaskContents) do
			print("i = " .. i);
			local num = tTask.TaskContents[i].Num;
			local id = tTask.TaskContents[i].ID;
			local def = nil;
			contentType = tTask.TaskContents[i].Type;

			if id and id > 0 then
				print("id = " .. id);
				if tTask.TaskContents[i].Type == 1 then
					def = ModEditorMgr:getMonsterDefById(id) or DefMgr:getMonsterDef(id);
				elseif tTask.TaskContents[i].Type == 2 then
					def = ModEditorMgr:getItemDefById(id) or DefMgr:getItemDef(id);
				end

				if def then
					content = content .. def.Name .. "x" .. num .. "，";
					print("content = " .. content);
				end
			end
		end

		if string.len(content) > 0 then
			content = string.sub(content, 1, -4);
			print("content = " .. content);
		end
	end

	print("End: contentType = " .. contentType);
	if tTask.IsDeliver then
		if contentType == 0 then
			descStr = descStr .. GetS(11209, actorName);
		elseif contentType == 1 then
			descStr = descStr .. GetS(11215) .. content .. GetS(11213, actorName);
		elseif contentType == 2 then
			descStr = descStr .. GetS(11216) .. content .. GetS(11214, actorName);
		end
	else
		--不需要交付
		if contentType == 1 then
			descStr = descStr .. GetS(11215) .. content .. GetS(11100);
		elseif contentType == 2 then
			descStr = descStr .. GetS(11216) .. content .. GetS(11100);
		end
	end

	descStr = DefMgr:filterString(descStr);
	objDesc:SetText(descStr);
end
--刷新NPC商店列表
function SingleEditorFrameView:UpdateNpcStoreList()
	local num = #NpcStore.shopItemMap;
	local height = (num+1)*125+75;
	local addBtn = getglobal("NewEditorNPCStoreItemAdd");
	local ui_frame
	for i=1, num do
		local uiName = "SingleEditorNPCStoreItemSetItem"..i
		if not HasUIFrame(uiName) then
			ui_frame = UIFrameMgr:CreateFrameByTemplate("Frame", uiName, "NewEditorNPCStoreItemTemplate11111", "SingleEditorNPCStoreItemSet")
		else
			ui_frame = getglobal(uiName)
		end
		local icon = getglobal(uiName.."Icon")
		local desc = getglobal(uiName.."Desc")
		local starIcon = getglobal(uiName.."StarIcon")
		local starDesc = getglobal(uiName.."StarDesc")
		local itemIcon1 = getglobal(uiName.."ItemIcon1")
		local itemDesc1 = getglobal(uiName.."ItemDesc1")
		local itemIcon2 = getglobal(uiName.."ItemIcon2")
		local itemDesc2 = getglobal(uiName.."ItemDesc2")
		local buyDesc = getglobal(uiName.."BuyDesc");
		local bkg = getglobal(uiName.."TransparentBkg");
		local swapBtn = getglobal(uiName.."SwapMoveBtn")
		local editBtn = getglobal(uiName.."EditBtn");
		local switchBtn = getglobal(uiName.."MoveSwitchBtn")
		local t = NpcStore.shopItemMap[i]

		local iItemID1 = math.modf(t.iCostItemInfo1/1000)
		local iItemID2 = math.modf(t.iCostItemInfo2/1000)

		-- local itemDef = DefMgr:getItemDefAutoUseForeignID(t.iItemID) or ModEditorMgr:getBlockItemDefById(t.iItemID);
		-- local itemDef1 = DefMgr:getItemDefAutoUseForeignID(iItemID1) or ModEditorMgr:getBlockItemDefById(iItemID1);
		-- local itemDef2 = DefMgr:getItemDefAutoUseForeignID(iItemID2) or ModEditorMgr:getBlockItemDefById(iItemID2);
		local itemDef = DefMgr:getItemDefAutoUseForeignID(t.iItemID) or ModEditorMgr:getItemDefById(t.iItemID) or ModEditorMgr:getBlockItemDefById(t.iItemID) or DefMgr:getItemDef(101)
		local itemDef1 = DefMgr:getItemDefAutoUseForeignID(iItemID1) or ModEditorMgr:getItemDefById(iItemID1) or ModEditorMgr:getBlockItemDefById(iItemID1) or DefMgr:getItemDef(101)
		local itemDef2 = DefMgr:getItemDefAutoUseForeignID(iItemID2) or ModEditorMgr:getItemDefById(iItemID2) or ModEditorMgr:getBlockItemDefById(iItemID2) or DefMgr:getItemDef(101)

		SetItemIcon(icon,itemDef.ID,nil ,101);
		if t.iRefreshDuration == 0 then
			if t.iMaxCanBuyCount > 300 then
				desc:SetText(GetS(21706)..itemDef.Name.."*"..t.iOnceBuyNum .."       "..GetS(21707)..GetS(680));
			else
				desc:SetText(GetS(21706)..itemDef.Name.."*"..t.iOnceBuyNum .."       "..GetS(21707)..t.iMaxCanBuyCount);
			end

		else
			if t.iMaxCanBuyCount > 300 then
				desc:SetText(GetS(21706)..itemDef.Name.."*"..t.iOnceBuyNum .."       "..GetS(21707)..GetS(680) .."       "..GetS(21708)..t.iRefreshDuration.."s");
			else
				desc:SetText(GetS(21706)..itemDef.Name.."*"..t.iOnceBuyNum .."       "..GetS(21707)..t.iMaxCanBuyCount .."       "..GetS(21708)..t.iRefreshDuration.."s");
			end

		end
		starDesc:SetText(GetS(73).."*"..t.iStarNum);

		if itemDef1 then
			SetItemIcon(itemIcon1,itemDef1.ID,nil ,101);
			itemDesc1:SetText(itemDef1.Name.."*"..t.iCostItemInfo1%1000);
			itemIcon1:Show();
			itemDesc1:Show();
		else
			itemIcon1:Hide();
			itemDesc1:Hide();
		end
		if itemDef2 then
			SetItemIcon(itemIcon2,itemDef2.ID,nil ,101);
			itemDesc2:SetText(itemDef2.Name.."*"..t.iCostItemInfo2%1000);
			itemIcon2:Show();
			itemDesc2:Show();
		else
			itemIcon2:Hide();
			itemDesc2:Hide();
		end
		if itemDef2 or itemDef1 or t.iStarNum ~= 0 then
			buyDesc:SetText(GetS(21709));
		else
			buyDesc:SetText(GetS(21709)..GetS(4553));
		end

		if t.iStarNum == 0 and itemDef1 and itemDef2 then
			itemIcon1:SetPoint("top",uiName.."StarIcon","bottom",0,-32)
			itemIcon2:SetPoint("top",uiName.."ItemIcon1","bottom",156,-32)
		elseif t.iStarNum == 0 and not itemDef1 and itemDef2 then
			itemIcon1:SetPoint("top",uiName.."StarIcon","bottom",0,-32)
			itemIcon2:SetPoint("top",uiName.."ItemIcon1","bottom",0,-32)
		elseif t.iStarNum ~= 0 and not itemDef1 and itemDef2 then
			itemIcon1:SetPoint("top",uiName.."StarIcon","bottom",156,-32)
			itemIcon2:SetPoint("top",uiName.."ItemIcon1","bottom",0,-32)
		elseif t.iStarNum == 0 and  itemDef1 and not itemDef2 then
			itemIcon1:SetPoint("top",uiName.."StarIcon","bottom",0,-32)
		else
			itemIcon1:SetPoint("top",uiName.."StarIcon","bottom",156,-32)
			itemIcon2:SetPoint("top",uiName.."ItemIcon1","bottom",137,-32)
		end


		if t.iStarNum == 0 then
			starIcon:Hide();
			starDesc:Hide();
		else
			starIcon:Show();
			starDesc:Show();
		end

		bkg:Hide();
		swapBtn:Hide();
		editBtn:Show();
		switchBtn:Hide();
		ui_frame:Show();
		ui_frame:SetPoint("top","SingleEditorNPCStoreItemSetPlane","top",0,125*(i-1)+75)
		ui_frame:SetClientID(i);
	end
	for i = num+1, 99 do
		local uiName = "SingleEditorNPCStoreItemSetItem" .. i;
		if not HasUIFrame(uiName) then
			break
		else
			getglobal(uiName):Hide()
		end
	end
	addBtn:Show();
	if num == 0 then
		addBtn:SetPoint("top", "SingleEditorNPCStoreItemSetPlane", "top", 0, 50)
	elseif num >= 30 then
		addBtn:Hide();
	else
		addBtn:SetPoint("top", "SingleEditorNPCStoreItemSetPlane", "top", 0, (num)*125+75)
	end

	if height < 568 then
		height = 568;

	end
	getglobal("SingleEditorNPCStoreItemSetPlane"):SetHeight(height);
end

function SingleEditorFrameView:UpdateSingleEditorPackageItem(index)
	getglobal("PackageEditorFeatureEditFrame"):Show();
	local icon = getglobal("PackageEditorFeatureEditFrameLeftPanelIcon");
	local name = getglobal("PackageEditorFeatureEditFrameLeftPanelFeatureTitle");
	local desc = getglobal("PackageEditorFeatureEditFrameLeftPanelFeatureDesc")
	local bar = getglobal("PackageEditorFeatureEditParamFrameSlider1Bar")
	local frame = getglobal("PackageEditorFeatureEditParamFrameSlider1");

	local itemId = math.modf(PackGiftDef.packItemList[index].iItemInfo/1000);
	local num = PackGiftDef.packItemList[index].iItemInfo%1000
	local itemDef = ModEditorMgr:getItemDefById(itemId) or ModEditorMgr:getBlockItemDefById(itemId) or DefMgr:getItemDefAutoUseForeignID(itemId);
	if not itemDef then
		itemDef = DefMgr:getItemDef(101)
	end
	if itemDef then
		SetItemIcon(icon,itemDef.ID,nil ,101);
		name:SetText(itemDef.Name);
		desc:SetText(itemDef.Desc);
		bar:SetValue(num);
		frame:SetClientID(index);


		local leftNormal = getglobal("PackageEditorFeatureEditParamFrameSlider1LeftBtnNormal")
		local leftBG = getglobal("PackageEditorFeatureEditParamFrameSlider1LeftBtnPushedBG")
		local rightNormal = getglobal("PackageEditorFeatureEditParamFrameSlider1RightBtnNormal")
		local rightBG = getglobal("PackageEditorFeatureEditParamFrameSlider1RightBtnPushedBG")
		local barBkg = getglobal("PackageEditorFeatureEditParamFrameSlider1BarBkg")
		local barPro = getglobal("PackageEditorFeatureEditParamFrameSlider1BarPro")
		local barTexture = getglobal("PackageEditorFeatureEditParamFrameSlider1BarThumbRegion")

		if itemDef and itemDef.StackMax < 64 then
			leftNormal:SetGray(true);
			leftBG:SetGray(true);
			rightNormal:SetGray(true);
			rightBG:SetGray(true);
			barBkg:SetGray(true);
			barPro:SetGray(true);
			barTexture:SetGray(true);
		else
			leftNormal:SetGray(false);
			leftBG:SetGray(false);
			rightNormal:SetGray(false);
			rightBG:SetGray(false);
			barBkg:SetGray(false);
			barPro:SetGray(false);
			barTexture:SetGray(false);
		end
	end
end

function SingleEditorFrameView:NewEditorSliderTemplateBar_UI(slider)
	local value = slider:GetValue();
	local ratio = (value-slider:GetMinValue())/(slider:GetMaxValue()-slider:GetMinValue());

	if ratio > 1 then ratio = 1 end
	if ratio < 0 then ratio = 0 end
	local width   = math.floor(328*ratio)

	local btnName = slider:GetName();
	if string.find(btnName, "SingleEditorFrameBaseSetFurnaceHeatBar") then
		width   = math.floor(272*ratio);
	elseif string.find(btnName, "SingleEditorFrameBaseSetCraftProdNumBar") then
		width   = math.floor(272*ratio);
	end

	getglobal(slider:GetName().."Pro"):ChangeTexUVWidth(width);
	getglobal(slider:GetName().."Pro"):SetWidth(width);

	local index = slider:GetParentFrame():GetClientID();
	local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

	if t.ValShowType then
		if t.ValShowType == 'One_Decimal' then
			value = string.format("%.1f", value);
		elseif t.ValShowType == 'Percent' then
			value = string.format("%d", math.ceil(value));
		end
	end

	t.CurVal = value;
	local valFont = getglobal(slider:GetParent().."Val");
	local desc = getglobal(slider:GetParent().."Desc");

	if t.ValShowType == 'Percent' then
		valFont:SetText(value.."%");
	else
		valFont:SetText(value);
	end

	if t.GetDesc then
		desc:SetText(t.GetDesc(tonumber(value)));
	end

	UpdateEditorIntroduct();

	if string.find(slider:GetName(), "BaseSetCommonModelScale") then
		UpdateEditorModelScale()
	end
end

function SingleEditorFrameView:SingleSelBtnTemplateDel_UI(DelBtn)
	local index = DelBtn:GetParentFrame():GetClientID();
	local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];

	local btnIdx = DelBtn:GetParentFrame():GetClientUserData(0);

	local icon	 	= getglobal(DelBtn:GetParent().."Icon");
	local addIcon	 	= getglobal(DelBtn:GetParent().."AddIcon");
	local name 		= getglobal(DelBtn:GetParent().."Name");
	local numUI 	= getglobal(DelBtn:GetParent().."Num");
	icon:Hide();
	addIcon:Show();
	DelBtn:Hide();
	numUI:Hide();
	name:SetText("")
	if btnIdx > 0 then
		t.CurVal[btnIdx] = {id=0, num=0};
	else
		t.CurVal = {id=0, num=0};
	end

	if string.find(DelBtn:GetParent(), "BaseSetFurnaceResult") then
		getglobal("SingleEditorFrameBaseSetFurnaceResultDesc"):SetText("");
	end
end

function SingleEditorFrameView:SingleSelBtnTemplateNumLeftBtn_UI(LeftBtn)
	local index = LeftBtn:GetParentFrame():GetParentFrame():GetClientID();
	local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
	local btnIdx = LeftBtn:GetParentFrame():GetParentFrame():GetClientUserData(0);

	if btnIdx > 0 then
		if t.CurVal[btnIdx].num <= t.Min then return end

		local valUI = getglobal(LeftBtn:GetParent().."Val");
		local val = t.CurVal[btnIdx].num - t.Step;
		valUI:SetText(val);
		t.CurVal[btnIdx].num = val;
	else
		if t.CurVal.num <= t.Min then return end

		local valUI = getglobal(LeftBtn:GetParent().."Val");
		local val = t.CurVal.num - t.Step;
		valUI:SetText(val);
		t.CurVal.num = val;
	end
end

function SingleEditorFrameView:SingleSelBtnTemplateNumRightBtn_UI(RightBtn)
	local index = RightBtn:GetParentFrame():GetParentFrame():GetClientID();
	local t = modeditor.config[CurEditorClass][CurTabIndex].Attr[index];
	local btnIdx = RightBtn:GetParentFrame():GetParentFrame():GetClientUserData(0);

	if btnIdx > 0 then
		if t.CurVal[btnIdx].num >= t.Max then return end

		local valUI = getglobal(RightBtn:GetParent().."Val");
		local val = t.CurVal[btnIdx].num + t.Step;
		valUI:SetText(val);
		t.CurVal[btnIdx].num = val;
	else
		if t.CurVal.num >= t.Max then return end

		local valUI = getglobal(RightBtn:GetParent().."Val");
		local val = t.CurVal.num + t.Step;
		valUI:SetText(val);
		t.CurVal.num = val;
	end
end

function SingleEditorFrameView:SingleEditorFrameSortBtn_UI()
	local num = #NpcStore.shopItemMap;
	for i=1,num do
		local editBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."EditBtn");
		local switchBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."MoveSwitchBtn")
		local bkg = getglobal("SingleEditorNPCStoreItemSetItem"..i.."TransparentBkg");
		local swapBtn = getglobal("SingleEditorNPCStoreItemSetItem"..i.."SwapMoveBtn")
		local sortBkg = getglobal("SingleEditorFrameSortBtnBkg")

		if editBtn:IsShown() then
			editBtn:Hide();
			switchBtn:Show();
			sortBkg:Show();
		else
			editBtn:Show();
			switchBtn:Hide();
			sortBkg:Hide();
		end

		bkg:Hide();
		swapBtn:Hide();
	end
end

function SingleEditorFrameView:NewEditorModelViewView_UI(arg1, arg3)
	local angle = (arg1 - arg3)*1;

	if angle > 360 then
		angle = angle - 360;
	end
	if angle < -360 then
		angle = angle + 360;
	end

	angle = angle + InitModelViewAngle;
	getglobal("NewEditorModelView"):setRotateAngle(angle);
end

function SingleEditorFrameView:UpdateSingleEditorInteraction(is_developer)

	local height = 0
	--标题
	local ui_frame = getglobal("SingleEditorInteractionLine")
	ui_frame:Show()
	ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
	height = height + ui_frame:GetHeight() + 0;

	if CurEditorClass == 'actor' then
		getglobal("SingleEditorInteractionLineTitle"):SetText(GetS(11011));
		getglobal("NewEditorFeatureItemAddDesc"):SetText(GetS(6324))
		if getglobal("SingleEditorFrameRightTopTitle"):IsShown() then
			getglobal("SingleEditorFrameRightTopTitle"):Hide();
		end
	end

	-- 输入框部分
	ui_frame = getglobal("SingleEditorInteractionDialogue")
	local ui_input = getglobal("SingleEditorInteractionDialogueEdit");

	local dialogue = ConvertDialogueStr(interactData.Dialogue);
	ui_input:SetText(dialogue);

	ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
	ui_frame:Show()

	height = height + ui_frame:GetHeight() + 40;
	ui_frame:Show()

	--将开发者商店入口条目放到交互的上层
	local open_frame = getglobal("SingleEditorInteractionItem0")
	if is_developer then
		open_frame:Show()
		open_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
		local can_opendev = CurrentEditDef.DevShopDisPlay
		self:OpenStore_SwitchBtn_SetState("SingleEditorInteractionItem0SwitchBtn", can_opendev)
		height = height + open_frame:GetHeight() + 10
	else
		open_frame:Hide()
	end

	-- 互动功能条目
	local num = 50;

	local interactNum = interactData.GetAllNum();
	local interact = interactData.GetTaskAndPlot();
	for i=1, num do
		ui_frame = getglobal("SingleEditorInteractionItem"..i)
		if i <= interactNum then
			local ui_frame_icon = getglobal("SingleEditorInteractionItem"..i.."Icon")
			local ui_frame_desc = getglobal("SingleEditorInteractionItem"..i.."Desc")

			ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml")
			local interacttype = interact[i].InteractType;
			if interacttype == 1 then
				ui_frame_icon:SetTexUV("npchat_icon_juqing")
				local interactName = ConvertDialogueStr(interact[i].Name);
				interactName = DefMgr:filterString(interactName);
				ui_frame_desc:SetText(GetS(11006).."："..interactName);
			elseif interacttype == 2 then
				ui_frame_icon:SetTexUV("npchat_icon_jrw")
				local interactName = ConvertDialogueStr(interact[i].Name);
				interactName = DefMgr:filterString(interactName);
				ui_frame_desc:SetText(GetS(11009).."："..interactName);
			end

			ui_frame:SetClientID(i)
			ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, height)
			ui_frame:Show()

			height = height + 125
			ui_frame:Show()
		else
			ui_frame:Hide()
		end
	end

	if height < 525 then
		height = 525;
	end

	getglobal("SingleEditorInteractionPlane"):SetHeight(height);

end

function SingleEditorFrameView:OpenStore_SwitchBtn_SetState(switchName, doOpen)
	CurrentEditDef.DevShopDisPlay = doOpen

	local state	= doOpen and 1 or 0;
	local point = getglobal(switchName.."Point");
	local ui_name = switchName .. "Name";

	if state == 1 then
		point:SetPoint("right", switchName, "right", 5, 0);
		if HasUIFrame(ui_name) then
			getglobal(ui_name):SetText(GetS(21742));--开:21742
		end
	else
		point:SetPoint("left", switchName, "left", -5, 0);
		if HasUIFrame(ui_name) then
			getglobal(ui_name):SetText(GetS(21743));--关:21743
		end
	end
	local graybkg = getglobal(switchName.."GrayBkg");
	local greenbkg = getglobal(switchName.."GreenBkg");
	if state == 1 then --开状态
		graybkg:Hide()
		greenbkg:Show()
	else --关状态
		graybkg:Show()
		greenbkg:Hide()
	end
end

function SingleEditorFrameView:InitNpcStoreDate(is_developer)
	local interactNum = interactData.GetAllNum();
	-- 新增间距
	local disc_ext = is_developer and 125 or 0
	local num = 0;
	if CurrentEditDef.ID < 1000 then
		local sum = DefMgr:getNpcShopDefNum();
		for i=0,sum-1 do
			local def =DefMgr:getNpcShopDefByIndex(i);
			if def and DefMgr:getNpcShopNpcInnerId(def.sInnerKey,def.iShopID/100,def.iShopID/100) == CurrentEditDef.ID then
				num = num+1;
				local ui_frame = getglobal("SingleEditorInteractionItem"..(num+interactNum))
				local ui_frame_icon = getglobal("SingleEditorInteractionItem"..(num+interactNum).."Icon")
				local ui_frame_desc = getglobal("SingleEditorInteractionItem"..(num+interactNum).."Desc")

				ui_frame:SetClientID(num+interactNum+100);
				print("NpcShopDef.iShopID:",def.iShopID)
				ui_frame:SetClientUserData(0,def.iShopID)
				ui_frame:Show();

				ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
				ui_frame_icon:SetTexUV("npcshop_icon.png");
				ui_frame_desc:SetText(GetS(21698,def.sShopName));
				ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+num)*125+disc_ext)
			end
		end
	else
		local keys = ModEditorMgr:getNpcShopKeys(CurrentEditDef.ID)
		local keylist = split(keys, "|")

		if string.len(keys) > 0 then
			for k,v in ipairs(keylist) do
				num = num+1;
			end
		else
			num = 0;
		end

		for i=1,num do
			-- local def = ModEditorMgr:getNpcShopDef(i);
			if next(keylist) ~=nil  then
				local NpcShopDef = ModEditorMgr:getNpcShopDefById(keylist[i])
				local ui_frame = getglobal("SingleEditorInteractionItem"..(i+interactNum))
				local ui_frame_icon = getglobal("SingleEditorInteractionItem"..(i+interactNum).."Icon")
				local ui_frame_desc = getglobal("SingleEditorInteractionItem"..(i+interactNum).."Desc")

				ui_frame:SetClientID(i+interactNum+100);
				ui_frame:SetClientUserData(0,keylist[i])
				ui_frame:Show();

				ui_frame_icon:SetTextureHuiresXml("ui/mobile/texture2/outgame.xml");
				ui_frame_icon:SetTexUV("npcshop_icon.png");
				ui_frame_desc:SetText(GetS(21698,NpcShopDef.sShopName));
				ui_frame:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+i)*125+disc_ext)
			end
		end
	end

	local height = (interactNum+num+2)*125+disc_ext;
	local addBtn = getglobal("NPCStoreAddItemBtn");
	addBtn:Show();
	if interactNum+num == 0 then
		addBtn:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, 121+disc_ext)
	elseif interactNum+num >= 10 then
		addBtn:Hide();
	else
		addBtn:SetPoint("top", "SingleEditorInteractionPlane", "top", 0, (interactNum+num+1)*125+disc_ext)
	end

	if height < 548+disc_ext then
		height = 548+disc_ext;
	end

	getglobal("SingleEditorInteractionPlane"):SetHeight(height);
end

function SingleEditorFrameView:SingleEditorFeatureHelpBtn_UI()
    if CurTabIndex == 3 then
        getglobal("NewEditorFeatureEditHelpFrameBoxContent"):SetText(GetS(8626), 61, 69, 70);
        getglobal("NewEditorFeatureEditHelpFrameTitleName"):SetText(GetS(8612));
    elseif CurTabIndex == 2 then
        getglobal("NewEditorFeatureEditHelpFrameBoxContent"):SetText(GetS(11503),  61, 69, 70);
        getglobal("NewEditorFeatureEditHelpFrameTitleName"):SetText(GetS(11502));
    end

    getglobal("NewEditorFeatureEditHelpFrame"):Show();
end

function SingleEditorFrameView:NPCStoreAddItemBtn_OnClick_UI()
	getglobal("CreateNewNPCStoreFrame"):Show();
	getglobal("CreateNewNPCStoreFrameNewBtnName"):SetText(GetS(3958) .. GetS(3956, GetS(3745)))
end

function SingleEditorFrameView:GetEditorModelView()
	return self.editorModelView;
end

--重置切换新旧开关位置
function SingleEditorFrameView:resetView()
	self.m_switchoverbtn:Hide()
	local BkgOff = self:GetChild("BkgOff",self.m_switchoverbtn)
	local Point = self:GetChild("Point",self.m_switchoverbtn)
	local Bkg = self:GetChild("Bkg",self.m_switchoverbtn)
	local Desc = self:GetChild("Desc",self.m_switchoverbtn)
	Point:SetPoint("left", "SingleEditorFrameSwitchOverBtn", "left", 0, 0);
	BkgOff:Show();
	Bkg:Hide();
	self.m_Resetbtn:Show()
	self.savefornewbtn:Show()
	Desc:SetText(GetS(16608))
	Desc:SetPoint("left", "SingleEditorFrameSwitchOverBtn", "left", -15, 0)
	self:UpdateLeftTabFrameName()
end

--切换新旧开关位置
function SingleEditorFrameView:SwitchModleFrame()
	if self.m_switchoverbtn:IsShown() == false then return true end; -- 如果切换按钮未显示 则为新模式界面
	local BkgOff = self:GetChild("BkgOff",self.m_switchoverbtn)
	local Point = self:GetChild("Point",self.m_switchoverbtn)
	local Bkg = self:GetChild("Bkg",self.m_switchoverbtn)
	local Desc = self:GetChild("Desc",self.m_switchoverbtn)
	local newmodle = false
	if Bkg:IsShown() == false then			--旧
		Point:SetPoint("right", "SingleEditorFrameSwitchOverBtn", "right", 0, 0);
        BkgOff:Hide();
		Bkg:Show();
		newmodle = true
		self.m_Resetbtn:Hide()
		self.savefornewbtn:Hide()
		Desc:SetText(GetS(16609))
		Desc:SetPoint("right", "SingleEditorFrameSwitchOverBtn", "right", 15, 0);
	else									--新
        Point:SetPoint("left", "SingleEditorFrameSwitchOverBtn", "left", 0, 0);
        BkgOff:Show();
        Bkg:Hide();
		self.m_Resetbtn:Show()
		self.savefornewbtn:Show()
		newmodle = false
		Desc:SetText(GetS(16608))
		Desc:SetPoint("left", "SingleEditorFrameSwitchOverBtn", "left", -15, 0);
	end
	return newmodle
end

-- 修改左边tab按钮显示名称
function SingleEditorFrameView:UpdateLeftTabFrameName()
	local t = modeditor.config[CurEditorClass];
	for i=1, #t do
		if t[i].Only_InGame then
			if self.define.m_oldmolde == false and t[i].Name_StringID_local ~= nil then
				getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID_local))
			else
				getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID))
			end
		else
			getglobal("SingleEditorTab"..i.."Name"):SetText(GetS(t[i].Name_StringID));
		end
	end
	if CurEditorClass == 'item' and CurrentEditDef.Type == ITEM_TYPE_PACK and #t>=3 then
		getglobal("SingleEditorTab3Name"):SetText(GetS(21755));
	end
end

function SingleEditorFrameView:UpdateDevelopFrame()
	self:UpdateLeftTabFrameName()
	--开发者界面切换
	DeveloperSwitchTab(100,1)
	if (CurTabIndex == 6 and CurEditorClass == "actor") or 
		(CurTabIndex == 3 and (CurEditorClass == "block" or CurEditorClass == "plot")) or
		(CurTabIndex == 4 and (CurEditorClass == "item" or CurEditorClass == "status")) or
		(CurTabIndex == 2 and (CurEditorClass == "craft" or CurEditorClass == "furnace")) then
		local args = FrameStack.cur()
		if args and args.isMapMod then
			--触发器页面
			DeveloperSwitchTab(self.define.m_oldmolde == false and 100 or 2 ,2,self.modpaketid)
		end
	elseif	(CurTabIndex == 7 and CurEditorClass == "actor") or
			(CurTabIndex == 4 and (CurEditorClass == "block" or CurEditorClass == "plot")) or
			(CurTabIndex == 5 and (CurEditorClass == "item" or CurEditorClass == "status")) or
			(CurTabIndex == 3 and (CurEditorClass == "craft" or CurEditorClass == "furnace")) then
		local args = FrameStack.cur()
		if args and args.isMapMod then
			--脚本页面
			DeveloperSwitchTab(self.define.m_oldmolde == false and 100 or 2 ,3,self.modpaketid)
		end
	end
end

-- 检查是否有全局代码
function SingleEditorFrameView:checkGlobalScript(tabIndex)
	if self.define.m_oldmolde == true or self.modpaketid ~= "" then return end -- 旧版插件界面和插件包内的不用检测
	local mapid = PluginDeveloperGetMapID()
	local typeRequire = {}
	if CurEditorClass == "actor" then 
		typeRequire.actorid = CurrentEditDef.ID
	elseif CurEditorClass == "block" then 
		typeRequire.blockid = CurrentEditDef.ID
	else
		return
	end
	local handleType = 
	{
		name = CurEditorClass,
		require = typeRequire,
		scripttype = tabIndex,
	}
	local bexist = ScriptSupportCtrl:checkScriptExist(mapid,handleType)
	if bexist then
		self.m_switchoverbtn:Show()

		local bshowmessage = false
		if self.define.m_checkGlobalTrigger and tabIndex == 2 then
			self.define.m_checkGlobalTrigger = false
			bshowmessage = true
		end
		if self.define.m_checkGlobalScript and tabIndex == 1 then
			self.define.m_checkGlobalScript = false
			bshowmessage = true
		end
		if bshowmessage then
			local desctable = {}
			table.insert(desctable,{name = "MessageBoxFrameExDesc" , desc =tabIndex == 2 and GetS(16611) or GetS(16613)}) --描述1的文字
			table.insert(desctable,{name = "MessageBoxFrameExDesc2" , desc =tabIndex == 2 and GetS(16612) or GetS(16614)}) --描述2的文字
			local result = MessageBoxDescs(6,desctable)
			if result == "ok" then -- 保持新版
	
			elseif result == "cancel" then  -- 显示旧版
				self:SwitchModleFrame()
				self.define.m_oldmolde = true
				self:UpdateDevelopFrame()
			else
	
			end
		end
	else
		self.m_switchoverbtn:Hide()
	end
end

--检查插件包编辑外观页面是否需要感叹号
function SingleEditorFrameView:RefreshTag(redCheck, signCheck, itemSighTable)
	-- 红点显示
	local tabs = modeditor.config[CurEditorClass]
	local tabSigh = getglobal("SingleEditorTab1SighTag")
	if tabs and redCheck ~= nil then --左边框
		local redtag = getglobal("SingleEditorTab"..(#tabs-1).."RedTag")
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(redCheck, redtag)
	end

	if signCheck ~= nil then -- 叹号显示
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(signCheck, tabSigh)
	end
    --道具的模型有四个，标记的icon根据itemSighTable 来确定
	if CurEditorClass == 'item' then
		local equitBtnSignCheck = false
		signCheck = false
		if itemSighTable then
			for index, value in ipairs(itemSighTable) do
				if index >= 2 and value then
					equitBtnSignCheck = true
					break
				elseif index == 1 and value then
					signCheck = true
				end		
			end
		end
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(equitBtnSignCheck, self.equit_btnSignTag)
	end	

	GetInst("ModsLibPkgManager"):ShowPkgPluginTag(signCheck, self.common_downloadIcon)
	GetInst("ModsLibPkgManager"):ShowPkgPluginTag(signCheck, self.common_signTag)
end


function SingleEditorFrameView:UpdateSighPoint(comSignCheck,btnSignCheck)
	if comSignCheck ~= nil then
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(comSignCheck, self.common_downloadIcon)
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(comSignCheck, self.common_signTag)
	end
	if btnSignCheck ~= nil then
		GetInst("ModsLibPkgManager"):ShowPkgPluginTag(btnSignCheck, self.equit_btnSignTag)
	end
	--因为道具模型有四个，显示的时候要考虑所有的模型情况
	if self.common_signTag:IsShown() or (self.equit_btnSignTag and self.equit_btnSignTag:IsShown()) then
		getglobal("SingleEditorTab1SighTag"):Show()
	else
		getglobal("SingleEditorTab1SighTag"):Hide()
	end
end