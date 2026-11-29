
--声明
local PackingCMCreateCtrl = Class("PackingCMCreateCtrl",ClassList["UIBaseCtrl"])

--创建
function PackingCMCreateCtrl:Create(param)
	print("PackingCMCreateCtrl:Create:");
	return ClassList["PackingCMCreateCtrl"].new(param)
end

--初始化
function PackingCMCreateCtrl:Init(param)
	print("PackingCMCreateCtrl:Init:");
	--界面常量定义

	self.define.CREATE_TIME_OUT = 10;
end

--启动
function PackingCMCreateCtrl:Start()
	getglobal("PackingCMCreate"):setUpdateTime(1);
end

--重置
function PackingCMCreateCtrl:Reset()
	self.view:Reset();
end

--刷新
function PackingCMCreateCtrl:Refresh()
	print("PackingCMCreateCtrl:Refresh():");
	self.model:InitData();
end

--点击关闭按钮
function PackingCMCreateCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击生成按钮
function PackingCMCreateCtrl:OkBtnClicked()
	local nameString = self.view:GetName();
	if CheckFilterString(nameString) then	
		self.view:SetName("")
		ShowGameTips(GetS(121),3)
		return;
	end

	local descString = self.view:GetDesc();
	if CheckFilterString(descString) then	
		self.view:SetDesc("")
		ShowGameTips(GetS(121),3)
		return;
	end

	local data = nil;
	if self.model:GetIncomingParam() then 
		data = self.model:GetIncomingParam()
	end 
	if not data then
		data = {x=0, y=0, z=0, rotateType=0};
	end
	if CustomModelPacking:isSecondaryCreation() then
		MessageBox(5, GetS(16130), function(btn)
				if btn == "left" then              --确定
					CustomModelPacking:requestCreatePackingFcm(nameString, descString, data.x, data.y, data.z, data.rotateType);
					getglobal("LoadLoopFrame3"):Show();
					self.model:SetCreateTime(0);
				elseif btn == "right" then
				end
			end
		);
	else
		CustomModelPacking:requestCreatePackingFcm(nameString, descString, data.x, data.y, data.z, data.rotateType);
		getglobal("LoadLoopFrame3"):Show();
		self.model:SetCreateTime(0);
	end
end

function PackingCMCreateCtrl:CreatePackingCMResultHandle(result)
	getglobal("LoadLoopFrame3"):Hide();

	if result == 1 then  --成功			   
		self:CloseBtnClicked();

		local mode = 1;
		if GetInst("UIManager"):GetCtrl("PackingCM") then 
			mode = GetInst("UIManager"):GetCtrl("PackingCM").model:GetPackingMode();
		end

		local gameType = AccountManager:getMultiPlayer() > 0 and "multi" or "single"
		statisticsGameEventNew(30200, mode, gameType)

		if GetInst("UIManager"):GetCtrl("PackingCMAjust") then 
			GetInst("UIManager"):GetCtrl("PackingCMAjust"):CloseBtnClicked();
		end
	else
		ShowGameTips("createPackingCM fail ("..result..")");
	end
end

function PackingCMCreateCtrl:OnUpdate()
	print("kekeke  PackingCMCreateCtrl OnUpdate")
	local createTime = self.model:GetCreateTime();
	if createTime >= 0 then
		createTime = createTime + 1;
		if createTime >= self.define.CREATE_TIME_OUT then
			getglobal("LoadLoopFrame3"):Hide();
			ShowGameTips(GetS(16022));
			self.model:SetCreateTime(-1);
		else
			self.model:SetCreateTime(createTime);
		end
	end
end

function PackingCMCreateCtrl:NameEditOnEnterPressed()

end

function PackingCMCreateCtrl:DescEditOnEnterPressed()
end