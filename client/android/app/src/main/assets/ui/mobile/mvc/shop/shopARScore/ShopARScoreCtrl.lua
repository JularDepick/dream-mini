--声明
local ShopARScoreCtrl = Class("ShopARScoreCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopARScoreCtrl:Create(param)
	return ClassList["ShopARScoreCtrl"].new(param)
end

--初始化
function ShopARScoreCtrl:Init(param)
	self.define.NumTex = {"ar_font_0.png", "ar_font_1.png", "ar_font_2.png", "ar_font_3.png", "ar_font_4.png", "ar_font_5.png", "ar_font_6.png", "ar_font_7.png", "ar_font_8.png", "ar_font_9.png" };
end

--启动
function ShopARScoreCtrl:Start()
	--设置循环时间
	self.view:Start();
end

--刷新
function ShopARScoreCtrl:Refresh()
	self.model:InitProbabilityConfig();
	self.model:ResetInfo();
	self.model:SetRandomGrade();
	self.view:ShowARScoreView(self.model:GetCloseTime(),self.model:GetIncomingParam().texturePath);
	self:LoopEffect();

	local incomingParam = self.model:GetIncomingParam();
	if incomingParam then
		statisticsGameEvent(50000, "%lls", "ARGradeFrame", "%d", incomingParam.photographMode or 0);
	end
end

--重置
function ShopARScoreCtrl:Reset()
	
end 

--点击关闭按钮
function ShopARScoreCtrl:CloseBtnClicked(nType)
	GetInst("UIManager"):Close(self.define.uiName)
	self.view:DetachARBodyModelView();

	if nType and nType == 1 then
		--主动点击关闭按钮, 恢复背景音乐
		ClientMgr:playMusic("sounds/music/theme1.ogg");
	end
end

--点击直接跳过按钮
function ShopARScoreCtrl:SkipBtnClicked()
	self:CloseBtnClicked();
	if not GetInst("UIManager"):GetCtrl("ShopCustomSkinEdit", "uiCtrlOpenList") then
		local incomingParam = self.model:GetIncomingParam();
		print("ShopARScoreCtrl:SkipBtnClicked: ", incomingParam)
		if incomingParam and incomingParam.seatId and incomingParam.texturePath then
			local curSeatId = incomingParam.seatId;
			local curTexturePath = incomingParam.texturePath;
			local curPhotographMode = incomingParam.photographMode or 0;
			local function callback()
				local skinLibCtrl = GetInst("UIManager"):GetCtrl("ShopCustomSkinLib")
				if skinLibCtrl then
					skinLibCtrl:RefreshForDisplaySkin(curSeatId)
				end
			end
			GetInst("UIManager"):Open("ShopCustomSkinEdit",{editType = 3,seatId = curSeatId, texturePath = curTexturePath, photographMode = curPhotographMode, saveCallback = callback})
		else
			print("参数获取失败")
		end
	end
end
--重新拍照
function ShopARScoreCtrl:RephotographBtnClicked()
	local ShopARFactoryCtrl = GetInst("UIManager"):GetCtrl("ShopARFactory");
	if ShopARFactoryCtrl then
		self:CloseBtnClicked();
		ShopARFactoryCtrl:TakePhotosAgain();
	else
		print("ShopARFactoryCtrl--还没初始化？")
	end
end
--模型旋转
function ShopARScoreCtrl:ARScoreModelViewOnMouseDown()
	self.ModelViewAngle = self.view:GetARScoreModelView():getRotateAngle();
end
--模型旋转
function ShopARScoreCtrl:ARScoreModelViewOnMouseMove()
	local modelView = self.view:GetARScoreModelView();
	local posX = modelView:getActorPosX();
	local posY = modelView:getActorPosY();

	if arg1 > posX-170 and arg1 < posX+170 and arg2 > posY-410 and arg2 < posY+30 then
		local angle = (arg1 - arg3)*1;

		if angle > 360 then
			angle = angle - 360;
		end
		if angle < -360 then
			angle = angle + 360;
		end

		angle = angle + self.ModelViewAngle;
		modelView:setRotateAngle(angle);
	end
end

function ShopARScoreCtrl:Update()
	local grade = self.model:GetGrade();
	local closeTime = self.model:GetCloseTime();
	local numPlayTime = self.model:GetNumPlayTime();

	if closeTime >= 0 then
		self.view:SetSkipHintText(GetS(430) .. " " .. closeTime .. "s");
		self.model:SetCloseTime(closeTime - 1);
		if numPlayTime <= 1 then
			if self.model:GetPlay1Stop() then
				return;
			end
			self.model:SetPlay1Stop(true);
			self.view:SetGradeDesText(GetS(20292, self.model:GetPercent() or 80));
			self.view:ShowEvaluateRemarkView();

			local t1 = GetS(self.model:GetTagID1() or 20260);
			local t2 = GetS(self.model:GetTagID2() or 20270);
			local t3 = GetS(20259, t1, t2, GetS(self.model:GetTagID()));
			self.view:SetRemarkTitleText(t3);

			self.view:SetGradeScore1TextUV(self.define.NumTex[math.floor(grade / 10) + 1]);
			self.view:SetGradeScore2TextUV(self.define.NumTex[grade % 10 + 1]);
		else
			self.model:SetNumPlayTime(numPlayTime - 1);
		end
	else
		self:SkipBtnClicked();
	end
end

--循环播放特效
function ShopARScoreCtrl:LoopEffect()
	threadpool:work(function()
		while(true)
		do
			if self.model:GetPlay1Stop() then
				self.view:stopLoopEffect();
				return;
			end

			local num1 = 2;
			num1 = math.random(2,10);
			self.view:SetGradeScore1TextUV(self.define.NumTex[num1]);

			local num2 = 1;
			num2 = math.random(1,10);
			self.view:SetGradeScore2TextUV(self.define.NumTex[num2]);
			threadpool:wait(0.085);
		end
	end)
end