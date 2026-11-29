--声明
local ShopARScoreView = Class("ShopARScoreView",ClassList["UIBaseView"])

--创建
function ShopARScoreView:Create(param)
	return ClassList["ShopARScoreView"].new(param)
end

--初始化
function ShopARScoreView:Init()
	--获取控件
	self.ARScoreModelView 				= getglobal("ShopARScoreModelViewRole");
	self.ARScoreEvaluateFrontGradeView  = getglobal("ShopARScoreEvaluateFrontGradeView");
	self.ARScoreSkipHint				= getglobal("ShopARScoreSkipHint");
	self.ARScoreEvaluateGradeDes		= getglobal("ShopARScoreEvaluateGradeDes");
	self.ARScoreEvaluateRemark			= getglobal("ShopARScoreEvaluateRemark");
	-- self.ARScoreEvaluateBkg2			= getglobal("ShopARScoreEvaluateBkg2");
	self.ARScoreEvaluateGradeScore1		= getglobal("ShopARScoreEvaluateGradeScore1");
	self.ARScoreEvaluateGradeScore2		= getglobal("ShopARScoreEvaluateGradeScore2");
	self.ARScoreEvaluateGradeView		= getglobal("ShopARScoreEvaluateGradeView");
	self.ARScoreEvaluateRemarkTitle		= getglobal("ShopARScoreEvaluateRemarkTitle");
	self.ARScoreModelViewBg				= getglobal("ShopARScoreGradeBg");

	--PC端的显示区别于客户端
	if ClientMgr:isPC() then
		local icon = getglobal("ShopARScoreRephotographIcon")
		icon:SetTextureHuiresXml("ui/mobile/texture0/shop.xml")
		icon:SetTexUV("icon_open_ar_w")
		icon:SetPoint("left","ShopARScoreRephotograph", "left", 14, 0)
		local label = getglobal("ShopARScoreRephotographName")
		label:SetText(GetS(20340))
	end
end
--设置循环时间
function ShopARScoreView:Start()
	self.root:setUpdateTime(1.0);
end

function ShopARScoreView:ShowARScoreView(CloseTime, texturePath)
	Log("ShowARScoreView")
	local path = texturePath
	if path then
		if not string.find(path, "/") then
			path = "data/arcamera/" .. path .. ".png_";
		end
		local model = UIActorBodyManager:getAvatarBody(99, false);
		model:addAnimModel(2);
		UIActorBodyManager:resetAvatarTexture(99, path);
	end

	-- local fScale = UIFrameMgr:GetScreenScale();
	-- local iScreenWidth = GetScreenWidth() / fScale
	
	local path ="particles/ui_df_ar.ent"
	if gFunc_isFileExist(path) then
		self.ARScoreModelViewBg:addBackgroundEffect(path, -1, 100, -295)
	end

	if ClientMgr and ClientMgr.prepareCameraBackground then
		ClientMgr:prepareCameraBackground();
	end

	--播放评分音效
	ClientMgr:playSound2D("sounds/ar/Marking.ogg",1)

	local model = UIActorBodyManager:getAvatarBody(99, false);
	local modelView = self.ARScoreModelView;
	modelView:setCameraWidthFov(40);
	modelView:setCameraLookAt(0, 220, -1200, 0, 128, 0);
	modelView:setActorPosition(0, 40, -320);
	model:attachUIModelView(modelView, 0, false);
	model:setScale(1.2);
	model:playAnimBySeqId(100212);

	local fGradeView = self.ARScoreEvaluateFrontGradeView;
	local pointModel = UIActorBodyManager:getPointBody(1, false);
	fGradeView:setCameraWidthFov(40);
	fGradeView:setCameraLookAt(0, 0, -500, 0, 0, 0);
	fGradeView:setActorPosition(-20, 10, 0);

	pointModel:stopEffectParticle(true);
	pointModel:attachUIModelView(fGradeView, 0, false);
	pointModel:playEffectParticle(1, "ui_fenshu", fGradeView, -10, 0, 0);

	self.ARScoreSkipHint:SetText(GetS(430) .. " " .. CloseTime .. "s");


	local desText = self.ARScoreEvaluateGradeDes;
	desText:SetText("");
	desText:Show();

	local erText = self.ARScoreEvaluateRemark;
	local language = get_game_lang();
	-- if ClientMgr:getApiId() <= 300 then
	-- 	self.ARScoreEvaluateBkg2:Show();
	-- else
	-- 	self.ARScoreEvaluateBkg2:Hide();
	-- end
	erText:Hide();
end

function ShopARScoreView:DetachARBodyModelView()
	local model = UIActorBodyManager:getAvatarBody(99, false);
	local pointModel = UIActorBodyManager:getPointBody(1, false);
	local modelView = self.ARScoreModelView;
	if pointModel then
		pointModel:stopEffectParticle(true)
		pointModel:detachUIModelView(modelView, 0)
	end
	if model then
		model:stopEffectParticle(true)
		model:detachUIModelView(modelView, 0)
	end
end

function ShopARScoreView:stopLoopEffect()
	local gradeView = self.ARScoreEvaluateGradeView;
	gradeView:setCameraWidthFov(40);
	gradeView:setCameraLookAt(0, 0, -500, 0, 0, 0);
	gradeView:setActorPosition(-60,40, 0);

	local pointModel = UIActorBodyManager:getPointBody(2, false);
	pointModel:attachUIModelView(gradeView, 0, false);
	pointModel:playEffectParticle(1, "ui_fenshu2", gradeView, 0, 0, 0);
end

function ShopARScoreView:GetARScoreModelView()
	return self.ARScoreModelView;
end

function ShopARScoreView:SetSkipHintText(text)
	self.ARScoreSkipHint:SetText(text);
end

function ShopARScoreView:SetGradeDesText(text)
	self.ARScoreEvaluateGradeDes:SetText(text);
end

function ShopARScoreView:SetRemarkTitleText(text)
	self.ARScoreEvaluateRemarkTitle:SetText(text);
end

function ShopARScoreView:SetGradeScore1TextUV(textUV)
	self.ARScoreEvaluateGradeScore1:SetTexUV(textUV);
end

function ShopARScoreView:SetGradeScore2TextUV(textUV)
	self.ARScoreEvaluateGradeScore2:SetTexUV(textUV);
end

function ShopARScoreView:ShowEvaluateRemarkView()
	self.ARScoreEvaluateRemark:Show();
end

