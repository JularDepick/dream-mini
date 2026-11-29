--声明
local ShopWareInfoView = Class("ShopWareInfoView",ClassList["UIBaseView"])

--创建
function ShopWareInfoView:Create(param)
	return ClassList["ShopWareInfoView"].new(param)
end

--初始化
function ShopWareInfoView:Init()
	--获取控件
	local mainFrameUI = self.define.uiName;
	self.widget = {};
	self.widget.chendiUI	= mainFrameUI .. 'ChenDi';
	self.widget.icon 		= getglobal(mainFrameUI .. 'Icon');
	self.widget.chipicon 	= getglobal(mainFrameUI .. 'ChipIcon');
	self.widget.name 		= getglobal(mainFrameUI .. 'Name');
	self.widget.num 		= getglobal(mainFrameUI .. 'Num');
	self.widget.protitle 	= getglobal(mainFrameUI .. 'ProTitle');
	self.widget.probkg 		= getglobal(mainFrameUI .. 'ProBkg');
	self.widget.pro 		= getglobal(mainFrameUI .. 'Pro');
	self.widget.procount 	= getglobal(mainFrameUI .. 'ProCount');
	self.widget.desc 		= getglobal(mainFrameUI .. 'Desc');
	self.widget.funcbtn1	= getglobal(mainFrameUI .. 'FuncBtn1');
	self.widget.funcbtn2	= getglobal(mainFrameUI .. 'FuncBtn2');
	self.widget.btn1name	= getglobal(mainFrameUI .. 'FuncBtn1Name');
	self.widget.btn2name	= getglobal(mainFrameUI .. 'FuncBtn2Name');

	--道具回收弹框页面控件
	self.widget.recycleFrame = {};
	self.widget.recycleFrame.uiName 	= 'ShopWareRecycleFrame'
	self.widget.recycleFrame.frame		= getglobal(self.widget.recycleFrame.uiName);
	self.widget.recycleFrame.icon1		= getglobal(self.widget.recycleFrame.uiName .. 'Icon1');
	self.widget.recycleFrame.icon2		= getglobal(self.widget.recycleFrame.uiName .. 'Icon2');
	self.widget.recycleFrame.price1		= getglobal(self.widget.recycleFrame.uiName .. 'Price1');
	self.widget.recycleFrame.price2		= getglobal(self.widget.recycleFrame.uiName .. 'Price2');
	self.widget.recycleFrame.tips2		= getglobal(self.widget.recycleFrame.uiName .. 'Tips2');
	self.widget.recycleFrame.recycleicon= getglobal(self.widget.recycleFrame.uiName .. 'RecycleIcon');
	getglobal(self.widget.recycleFrame.uiName .. 'TitleName'):SetText(GetS(387));
	getglobal(self.widget.recycleFrame.uiName .. 'OKBtnName'):SetText(GetS(669));
end

--更新详情:
function ShopWareInfoView:UpdateInfo(itemData, btnTypeDef)
	if itemData and btnTypeDef then
		local accountItem = itemData.accountItem;
		local itemDef = itemData.itemDef;
		local involvedDef = itemData.involvedDef;

		SetItemIcon(self.widget.icon, accountItem.itemId);
		self.widget.num:SetText(accountItem.num);
		self.widget.name:SetText(itemDef.Name);
		self.widget.desc:SetText(itemDef.Desc);

		local btnCount = #btnTypeDef or 1;

		if btnCount == 1 then
			self.widget.funcbtn1:Show();
			self.widget.funcbtn2:Hide();
			self.widget.funcbtn1:SetAnchorOffset(0, -5);
			self.widget.btn1name:SetText(self.define.btnConfig[btnTypeDef[1]].nameTxt);
			self.widget.funcbtn1:SetClientID(btnTypeDef[1]);
		else
			self.widget.funcbtn1:Show();
			self.widget.funcbtn2:Show();
			self.widget.funcbtn1:SetAnchorOffset(-120, -5);
			self.widget.funcbtn2:SetAnchorOffset(120, -5);
			self.widget.btn1name:SetText(self.define.btnConfig[btnTypeDef[1]].nameTxt);
			self.widget.btn2name:SetText(self.define.btnConfig[btnTypeDef[2]].nameTxt);
			self.widget.funcbtn1:SetClientID(btnTypeDef[1]);
			self.widget.funcbtn2:SetClientID(btnTypeDef[2]);
		end

		self.widget.chipicon:Hide();
		self:UpdatePro(false);
		for i = 1, 2 do
			if btnTypeDef[i] == 2 then
				--可回收的, 要显示碎片
				self.widget.chipicon:Show();
			elseif btnTypeDef[i] == 6 then
				--未解锁
				self:UpdatePro(true, accountItem.num, involvedDef.ChipNum);
			end
		end
	end
end

--解锁进度
function ShopWareInfoView:UpdatePro(bShow, curNum, needNum)
	self.widget.pro:Hide();
	self.widget.probkg:Hide();
	self.widget.protitle:Hide();
	self.widget.procount:Hide();

	if bShow then
		self.widget.pro:Show();
		self.widget.probkg:Show();
		self.widget.protitle:Show();
		self.widget.procount:Show();

		self.widget.procount:SetText(curNum .. "/" .. needNum);

		local ratio = curNum / needNum;
		ratio = ratio > 1 and 1 or ratio;
		self.widget.pro:SetWidth(53 * ratio);
	end
end

---------------------------------------道具回收弹框页面---------------------------------------
function ShopWareInfoView:RecycleFrame_Show(isShow)
	isShow = isShow == nil and true or isShow;

	if isShow then
		self.widget.recycleFrame.frame:Show();
	else
		self.widget.recycleFrame.frame:Hide();
	end
end

function ShopWareInfoView:RecycleFrame_Update(itemData)
	local itemDef = itemData.itemDef;
	local accountItem = itemData.accountItem;
	local recycleDef = itemData.recycleDef;
	local itemID = itemDef.ID;
	local num = accountItem.num;

	for i = 1, 2 do
		local icon  = self.widget.recycleFrame['icon' .. i];
		local price = self.widget.recycleFrame['price' .. i];
		
		if recycleDef.GetID[i - 1] > 0 then
			SetItemIcon(icon, recycleDef.GetID[i - 1]);
			price:SetText(recycleDef.GetNum[i - 1] * num);
			icon:Show();
			price:Show();
		else
			icon:Hide();
			price:Hide();
		end
	end

	local recycleicon = self.widget.recycleFrame.recycleicon;
	local tips2 = self.widget.recycleFrame.tips2;
	local text = "#cf7770f" .. itemDef.Name .. "#c3D4546" .. GetS(3574)

	SetItemIcon(recycleicon, itemID);
	tips2:SetText(text);
end
