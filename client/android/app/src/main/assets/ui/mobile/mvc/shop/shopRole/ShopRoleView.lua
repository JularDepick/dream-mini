--声明
local ShopRoleView = Class("ShopRoleView",ClassList["UIBaseView"])

--创建
function ShopRoleView:Create(param)
	return ClassList["ShopRoleView"].new(param)
end

--初始化
function ShopRoleView:Init()
	--获取控件
	self.shopRoleLeft         = getglobal("ShopRoleLeft");
	self.shopRoleRight        = getglobal("ShopRoleRight");
	self.shopRoleRightBoxListView  	= getglobal("ShopRoleRightBoxListView");
	self.shopRoleLeftRoleView  	= getglobal("ShopRoleLeftRoleView");
	self.shopRoleLeftTipFrame  	= getglobal("ShopRoleLeftTipFrame");
	self.ShopRoleRightParticle = getglobal("ShopRoleRightMountBtnParticle");
	local path ="particles/ui_bg_xingxing.ent"
	if gFunc_isFileExist(path) then
		-- 参数解析：（path, x, y, z） x(值越大越靠右) y(值越大越靠上) z(值越大模型越小)
		self.ShopRoleRightParticle:addBackgroundEffect(path, 0, 100, -410)
    end
    self.curSelectRoleCellIndex=1
end


--取消绑定当前的角色模型
function ShopRoleView:DetachView(roleId)
	print("ShopRoleView:DetachView:",roleId);
	if not roleId then return	end
	local player = UIActorBodyManager:getRoleBody(roleId - 1, false);
	--self.shopRoleLeftRoleView:stopEffect(1038, 0);
	player:detachUIModelView(self.shopRoleLeftRoleView);
end

--刷新单个格子信息
function ShopRoleView:UpdateRoleItem(item, roleId)
	if not roleId then return; end
	local icon = self:GetChild("Icon", item);
	local name = self:GetChild("Name", item);

	local genuisLv = AccountManager:getAccountData():getGenuisLv(roleId);
	local roleDef = DefMgr:getRoleDef(roleId, genuisLv);
	if genuisLv == -1 then
		roleDef = DefMgr:getRoleDef(roleId, 0);
	end

	--1. 头像
	icon:SetTexture("ui/roleicons/"..roleId..".png");

	--2. 名字
	name:SetText(roleDef.Name);

	--3. 使用按钮
	self:UpdateUseBtnState(genuisLv, roleId, item);
end

-- 更新使用按钮状态
function ShopRoleView:UpdateUseBtnState(level, roleId, item)
	local useBtn		= self:GetChild("UseBtn", item);
	local name			= self:GetChild("Name", useBtn);
	local bkg			= self:GetChild("Bkg", useBtn);
	local bkg1			= self:GetChild("Bkg1", useBtn);

	if level < 0 then	--未解锁
		useBtn:Disable();
		bkg:Hide();
		bkg1:Show();
		bkg1:SetSize(130, 50);
		bkg1:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
		bkg1:SetTexUV("img_board_load_gray");
		name:SetText(GetS(3471));
		name:SetTextColor(88, 88, 88);
	else
		bkg:Show();
		bkg1:Hide();
		bkg:SetSize(130, 50);
		if AccountManager:getRoleModel() == roleId then
			--当前选的就是这个角色
			bkg:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			bkg:SetTexUV("btn_middle_empty");
			useBtn:Disable();
			name:SetText(GetS(8014));
			name:SetTextColor(55, 54, 49);
		else
			--已解锁, 但未使用
			bkg:SetTextureHuiresXml("ui/mobile/texture2/common.xml");
			bkg:SetTexUV("btn_middle_blue");
			useBtn:Enable();
			name:SetText(GetS(186));
			name:SetTextColor(51, 55, 55);
		end
	end
end


--更新左侧按钮(购买、升级、分享等)
function ShopRoleView:UpadteRoleBuyBtnState(level, roleDef, roleId)
	local buyBtn		= self:GetChild("BuyBtn", self.shopRoleLeft);
	local buyIcon		= self:GetChild("BuyBtnIcon", self.shopRoleLeft);
	local cost			= self:GetChild("BuyBtnCost", self.shopRoleLeft);

	local activateBtn	= self:GetChild("ActivateBtn", self.shopRoleLeft);
	local activateIcon	= self:GetChild("ActivateBtnIcon", self.shopRoleLeft);
	local activateCost	= self:GetChild("ActivateBtnCost", self.shopRoleLeft);
	local activateName	= self:GetChild("ActivateBtnName", self.shopRoleLeft);

	local shareBtn 		= self:GetChild("ShareBtn", self.shopRoleLeft);

	if level < 0 then	--未解锁
		buyBtn:Show();
		shareBtn:Hide();
		activateBtn:Hide();
		if roleDef.ULConsumeType == 1 or roleDef.ULConsumeType == 3 then		--道具
			SetItemIcon(buyIcon, roleDef.ULConsumeID);
			--	buyIcon:SetSize(48, 48);
			local hasNum = AccountManager:getAccountData():getAccountItemNum(roleDef.ULConsumeID);
			local needNum = roleDef.ULConsumeValue;

			if hasNum >= needNum then
				cost:SetText(hasNum.."/"..needNum, 55, 54, 51)
			else
				cost:SetText(hasNum.."/"..needNum, 55, 54, 51);
			end
		elseif roleDef.ULConsumeType  == 2 then		--迷你币
			buyIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
			buyIcon:SetTexUV("icon_coin");

			cost:SetText(roleDef.ULConsumeValue);
			cost:SetTextColor(255, 246, 0);
		end

	else
		buyBtn:Hide();
		shareBtn:Show();

		local nextLvDef = DefMgr:getRoleDef(roleId, level+1);
		if nextLvDef then
			activateBtn:Show();
			local hasNum;
			local needNum;
			if nextLvDef.ULConsumeType == 1 or nextLvDef.ULConsumeType == 3 then		  	--道具
				hasNum = AccountManager:getAccountData():getAccountItemNum(nextLvDef.ULConsumeID);
				needNum = nextLvDef.ULConsumeValue;
				SetItemIcon(activateIcon, nextLvDef.ULConsumeID);
			elseif nextLvDef.ULConsumeType  == 2 then		--迷你币
				hasNum = AccountManager:getAccountData():getAccountItemNum(nextLvDef.ULConsumeID);
				needNum = nextLvDef.ULConsumeValue;
				activateIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml");
				activateIcon:SetTexUV("icon_coin");
			end
			if hasNum >= needNum then
				activateCost:SetText(hasNum.."/"..needNum, 55, 54, 51);
			else
				activateCost:SetText(hasNum.."/"..needNum, 55, 54, 51);
			end

			if level == 0 then
				activateName:SetText(GetS(618));
			else
				activateName:SetText(GetS(619));
			end
		else
			--LLDO:特长已经伸到满级了, 不再显示激活特长按钮.
			activateBtn:Hide();
		end
	end
end

-----------------角色技能tips------------------
function ShopRoleView:UpdateRoleTipFrameShowState(roleId)
	if roleId then
		if self.shopRoleLeftTipFrame:IsShown() then
			self.shopRoleLeftTipFrame:Hide();
		else
			self.shopRoleLeftTipFrame:Show();
			self:UpdateRoleTipInfo(roleId)
		end
	end
end
--更新提示
function ShopRoleView:UpdateRoleTipInfo(roleId)
	print("ShopRoleView:UpdateRoleTipInfo:",roleId);
	local genuisLv = AccountManager:getAccountData():getGenuisLv(roleId);
	local roleDef = DefMgr:getRoleDef(roleId, genuisLv);

	local desc  = self:GetChild("Desc", self.shopRoleLeftTipFrame);
	local skill = self:GetChild("Skill1", self.shopRoleLeftTipFrame);

	if genuisLv == -1 then
		roleDef = DefMgr:getRoleDef(roleId, 0);
	end

	desc:SetText(roleDef.Desc);

	local text = ""; --"#c00ff00"..GetS(374).."#n\n";
	for i=1, 2 do
		local roleDef = DefMgr:getRoleDef(roleId, i)
		if roleDef ~= nil then
			if genuisLv >= i then
				--已激活
				Log("1111!!!");
				text = text .. "#cff8920" ..roleDef.GeniusName.."：" .. "#ce0dcca" .. roleDef.GeniusDesc.."("..GetS(637)..")#n\n";
			else
				Log("2222!!!");
				text = text .. "#cff8920" ..roleDef.GeniusName.."：" .. "#ce0dcca" .. roleDef.GeniusDesc.."("..GetS(8006)..")#n\n";
			end
		else
			Log("2222!!!");
		end
	end

	skill:SetText(text, 255, 137, 32);
end
-----------------end---------------------

--更新所有格子信息:在ctrl调用
function ShopRoleView:UpdateRoleItemList(roleIdTab, index, isItemLayout)
	print("ShopRoleView:UpdateRoleItemList:");
	local item = nil;
	local rideNum = roleIdTab and #roleIdTab or 0;
	local x,y = 0,0;
	local row,col = 1,1;
	local width = 148;
	local hight = 185;

	for i = 1, self.define.rightBoxNum do
		item = self:GetChild(i, self.shopRoleRightBoxListView);
		--格子布局只布一次
		if isItemLayout then
			row = math.floor((i - 1) / 4);
			col = (i - 1) % 4;
			x = col * width;
			y = row * hight;
			item:SetPoint("topleft", "ShopRoleRightBoxPlane", "topleft", x, y);
		end

		if i <= rideNum then
			item:Show();
			if roleIdTab and roleIdTab[i] and isItemLayout then
				self:UpdateRoleItem(item, roleIdTab[i]);
			end
			local check = self:GetChild("Check", item);
			if index == i then
				check:Show();
			else
				check:Hide();
			end
		else
			item:Hide();
		end
	end
end

function ShopRoleView:UpdateRoleLeftUI(roleId)
	print("ShopRoleView:UpdateRoleLeftUI")
	local isSwitchSuccess = false;
	if not roleId then return isSwitchSuccess;	end

	--1. 模型
	local genuisLv = AccountManager:getAccountData():getGenuisLv(roleId);
	local roleDef = DefMgr:getRoleDef(roleId, genuisLv);
	if genuisLv == -1 then
		roleDef = DefMgr:getRoleDef(roleId, 0);
	end
	if roleDef then
		isSwitchSuccess = true;
		local player = UIActorBodyManager:getRoleBody(roleId-1, false);
		local StoreFrameRoleView = self.shopRoleLeftRoleView;
		player:attachUIModelView(StoreFrameRoleView, 0, false);		--再重新绑定
		player:setScale(1.2);--StoreFrameRoleView:setActorScale(1.2, 1.2, 1.2);
		StoreFrameRoleView:playEffect(1038, 0);
		StoreFrameRoleView:playActorAnim(100108, 0);

		--2. 名字
		local name = self:GetChild("Name", self.shopRoleLeft);
		name:SetText(roleDef.Name);

		--3. 购买按钮
		self:UpadteRoleBuyBtnState(genuisLv, roleDef, roleId);

		--4. 技能提示框
		self:UpdateRoleTipInfo(roleId);
	end
	return isSwitchSuccess;
end

function ShopRoleView:GetLeftRotateView()
	return self.shopRoleLeftRoleView;
end

--刷新部件列表
function ShopRoleView:UpdateRightBoxListView(isStatic)
	local isStatic = isStatic or false 
	local listViewDef = self.define.RightBoxListView
	listViewDef.width = self.shopRoleRightBoxListView:GetRealWidth2()
	listViewDef.height = self.shopRoleRightBoxListView:GetRealHeight2() + 24

	self.shopRoleRightBoxListView:initData(listViewDef.width,listViewDef.height,0,listViewDef.cellCountOfRow,isStatic)
end

--部件刷新
function ShopRoleView:UpdateRoleCell(index,roleIdList)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local cell,uiIndex = self.shopRoleRightBoxListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = self.shopRoleRightBoxListView:GetName() .. "Item" .. uiIndex 
		local templateName = "ShopRoleListItemTemplate"
		local tableViewName = self.shopRoleRightBoxListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
    cell:Show()
    
	--根据数据刷新cell
	self:UpdateRoleCellUI(index,cell,roleIdList)

	--返回cell
	return cell
end

--获取部件滑动列表
function ShopRoleView:GetRightBoxListView()
	return self.shopRoleRightBoxListView
end

--刷新cell
function ShopRoleView:UpdateRoleCellUI(index,cell,roleIdList)
    if index <= #roleIdList then
        if roleIdList and roleIdList[index] then
            self:UpdateRoleItem(cell, roleIdList[index])
        end

        --选中高亮
        local check = self:GetChild("Check", cell)
        if index == self.curSelectRoleCellIndex then
            check:Show()
        else
            check:Hide()
        end
    else
        cell:Hide()
    end
end

--更新角色单元高亮
function ShopRoleView:UpdateRoleCellHighLight(index, CellCount)
    --赋值索引
    self.curSelectRoleCellIndex = index

    for i=1, CellCount do
        local cell = self.shopRoleRightBoxListView:cellAtIndex(i-1)
        if cell and index == i then
            --选中高亮
            local check = self:GetChild("Check", cell)
            check:Show()
        elseif cell and index ~= i then
            local check = self:GetChild("Check", cell)
            check:Hide()
        end
    end
end