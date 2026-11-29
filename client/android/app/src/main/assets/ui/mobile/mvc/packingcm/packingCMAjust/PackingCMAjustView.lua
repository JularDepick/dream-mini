--声明
local PackingCMAjustView = Class("PackingCMAjustView",ClassList["UIBaseView"])

--创建
function PackingCMAjustView:Create(param)
	return ClassList["PackingCMAjustView"].new(param)
end

--初始化
function PackingCMAjustView:Init()
	print("PackingCMAjustView:Init:");

	self.operateUI = {
		getglobal("PackingCMAjustOperateX"),
		getglobal("PackingCMAjustOperateY"),
		getglobal("PackingCMAjustOperateZ"),
	}

	self.modelview = getglobal("PackingCMAjustOperateModelView");
	self.cubeview = getglobal("PackingCMAjustOperateCubeView");
	self.lineFrameIcon = getglobal("PackingCMAjustOperateLineFrameCtrlBtnIcon");
end

--重置
function PackingCMAjustView:Reset()
	print("PackingCMAjustView:Reset:");
	local actorbody = CustomModelPacking:getEditActorBody();
	if actorbody then
		actorbody:detachUIModelView(self.modelview);
	end
end

function PackingCMAjustView:InitView(mode)
	self:attachModelView();
	self:InitOperateView(mode);
end

function PackingCMAjustView:InitOperateView(mode)
	for i=1, #(self.operateUI) do
		local leftBtnUI = self:GetChild("LeftBtn",self.operateUI[i]);
	--	local leftBtnNormalUI = self:GetChild("LeftBtnNormal",self.operateUI[i]);
		local rightBtnUI = self:GetChild("RightBtn",self.operateUI[i]);
	--	local rightBtnNormalUI = self:GetChild("RightBtnNormal",self.operateUI[i]);

		if mode == PACKING_CM_MODE_CM then
			leftBtnUI:Disable();
			rightBtnUI:Disable();
		else
			leftBtnUI:Enable();
			rightBtnUI:Enable();
		end
	end

	self.lineFrameIcon:SetTexUV("ico_model_xianshi");
end

function PackingCMAjustView:InitModelView()
	print("PackingCMAjustView:InitModelView:");
	self.modelview:setActorPosition(0, 30, 0);
	self.modelview:setCameraAngle(0, 0, 0);
	self.modelview:setCameraPosition(0, 1000, -5000);
	self.cubeview:setBackgroundPos(0, 100, 0);
end

function PackingCMAjustView:attachModelView()
	local actorbody = CustomModelPacking:getEditActorBody();
	if actorbody then
		actorbody:attachUIModelView(self.modelview);
		actorbody:setScale(0.7);
	end
end