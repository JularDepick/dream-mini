--声明
local ResourceCenterImportModelCtrl = Class("ResourceCenterImportModelCtrl", ClassList["UIBaseCtrl"])
local selectType = {
	Block = 1, --方块
	Item = 2, -- 道具
	Mob = 3 -- 生物
}
--创建
function ResourceCenterImportModelCtrl:Create(param)
	return ClassList["ResourceCenterImportModelCtrl"].new(param)
end

--初始化
function ResourceCenterImportModelCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.selectType = selectType.Block
	self.define.VIEW_RADIUS = 5000 --ModelView 半径
end

--启动
function ResourceCenterImportModelCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ResourceCenterImportModelCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self:SetTabType(selectType.block)
	self.view.nameEdit:Clear()
	self.view.defaultNameTxt:Show()
	self.view.descEdit:Clear()
	self.view.defaultDescTxt:Show()
	local param = self.model:GetIncomingParam()
	if param and param.resfile then
		local modelActorBody = UIActorBodyManager:getCustomModelBody(param.resfile)
		if modelActorBody then
			modelActorBody:attachUIModelView(self.view.modelView, 0, false)
			self.view.modelView:playActorAnim(0, 0)
		end
	end
end

--重置
function ResourceCenterImportModelCtrl:Reset()
	local param = self.model:GetIncomingParam()
	if param and param.resfile then
		local modelActorBody = UIActorBodyManager:getCustomModelBody(param.resfile)
		if modelActorBody then
			modelActorBody:detachUIModelView(self.view.modelView, 0)
		end
	end
end

--消息处理
function ResourceCenterImportModelCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ResourceCenterImportModelCtrl:CloseBtnClicked()
	-- 取消导入的时候，删除已经拷贝的文件
	local param = self.model:GetIncomingParam()

	if param then
		local path = "data/custommodel/import/" .. param.resfile .. ".zip"
		if param.resfile and gFunc_isFileExist(path) then
			gFunc_deleteStdioFile(path)
		end
	end

	GetInst("UIManager"):Close(self.define.uiName)
end

--确定导入模型
function ResourceCenterImportModelCtrl:ConfirmBtnClick()
	local param = self.model:GetIncomingParam()
	if param and param.resfile then
		local name = self.view.nameEdit:GetText()
		local desc = self.view.descEdit:GetText()
		local itype = self:GetModelType()
		local filename = param.resfile
		local skey = ImportCustomModelMgr:importResModelZip(name, desc, itype, filename) --外部导入模型管理
		if type(skey) == "string" and skey ~= "" then
			ResourceCenter:addOneResToClass(skey, true, 0, RES_MODEL_CLASS, CUSTOM_MODEL_TYPE) --文件夹
			local ctrl = GetInst("UIManager"):GetCtrl("ResourceCenter")
			if ctrl then
				ctrl:RefreshResources()
			end
		end
	end
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击类型1
function ResourceCenterImportModelCtrl:TypeBtn1Click()
	ResourceCenterImportModelCtrl:SetTabType(selectType.Block)
end

--点击类型2
function ResourceCenterImportModelCtrl:TypeBtn2Click()
	ResourceCenterImportModelCtrl:SetTabType(selectType.Item)
end

--点击类型3
function ResourceCenterImportModelCtrl:TypeBtn3Click()
	ResourceCenterImportModelCtrl:SetTabType(selectType.Mob)
end

-- 名字显示默认字符
function ResourceCenterImportModelCtrl:NameEditLostFocus()
	local text = self.view.nameEdit:GetText()
	if not text or text == "" then
		self.view.defaultNameTxt:Show()
	else
		self.view.defaultNameTxt:Hide()
	end
end

function ResourceCenterImportModelCtrl:NameEditGainFocus()
	self.view.defaultNameTxt:Hide()
end

--描述显示默认字符
function ResourceCenterImportModelCtrl:DescEditLostFocus()
	local text = self.view.descEdit:GetText()
	if not text or text == "" then
		self.view.defaultDescTxt:Show()
	else
		self.view.defaultDescTxt:Hide()
	end
end
function ResourceCenterImportModelCtrl:DescEditGainFocus()
	self.view.defaultDescTxt:Hide()
end

function ResourceCenterImportModelCtrl:SetTabType(t)
	self.view:GetChild("Checked", self.view.TabBtns[self.selectType]):Hide()
	self.selectType = t
	self.view:GetChild("Checked", self.view.TabBtns[self.selectType]):Show()
end

function ResourceCenterImportModelCtrl:GetModelType()
	if self.selectType == selectType.Block then
		return IMPORT_BLOCK_MODEL
	end
	if self.selectType == selectType.Item then
		return IMPORT_ITEM_MODEL
	end
	return IMPORT_ACTOR_MODEL
end

--模型拖动--按下鼠标
function ResourceCenterImportModelCtrl:OnRotateMouseDown()
	local modelViewData = self.model:GetModelViewData() or {}
	local viewUI = self.view.modelView
	modelViewData.yawAngle = viewUI:getCameraYaw();
	modelViewData.pitchAngle = viewUI:getCameraPitch();
	modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ = viewUI:getCameraPosition(modelViewData.cameraX, modelViewData.cameraY, modelViewData.cameraZ);
	modelViewData.rotateDir = "";
	self.model:SetModelViewData(modelViewData)
end

--模型拖动--拖动
function ResourceCenterImportModelCtrl:OnRotateMouseMove()
	if not self.view.modelView then
		return
	end

	if arg5 == 0 then
		local viewData = self.model:GetModelViewData()
		local viewUI = self.view.modelView
		if viewData.rotateDir == "" then
			if math.abs(arg4 - arg2)>math.abs(arg3 - arg1) then
				viewData.rotateDir = "vertical";
			elseif math.abs(arg4 - arg2)<math.abs(arg3 - arg1) then
				viewData.rotateDir = "horizontal";
			end
		end

		if viewData.rotateDir == "vertical" then
			local angleY = viewData.pitchAngle + (arg4 - arg2);
			viewUI:setCameraAngle(viewData.yawAngle, angleY, 0);
			local r = self.define.VIEW_RADIUS; --半径
			local y = math.sin(math.rad(angleY))*r;
			local tmpR = math.cos(math.rad(angleY))*r;
			local z = math.cos(math.rad(viewData.yawAngle))*tmpR;
			local x = math.sin(math.rad(viewData.yawAngle))*tmpR
			viewUI:setCameraPosition(-x, y+1000, -z);
		elseif viewData.rotateDir == "horizontal" then
			local angleX = viewData.yawAngle + (arg3 - arg1);
			viewUI:setCameraAngle(angleX, viewData.pitchAngle, 0);
			local r = self.define.VIEW_RADIUS; --半径
			local tmpR = math.cos(math.rad(viewData.pitchAngle))*r;
			local z = math.cos(math.rad(angleX))*tmpR;
			local x = math.sin(math.rad(angleX))*tmpR
			viewUI:setCameraPosition(-x, viewData.cameraY, -z);
		end
	end
end

