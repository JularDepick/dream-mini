--声明
local ResourceCenterMoveFileCtrl = Class("ResourceCenterMoveFileCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceCenterMoveFileCtrl:Create(param)
	return ClassList["ResourceCenterMoveFileCtrl"].new(param)
end

--初始化
function ResourceCenterMoveFileCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	--test 假设资源列表
	self.define.current_show_resources = {}

	-- 同意协议确认
	self.define.agree_checked = false
end

--启动
function ResourceCenterMoveFileCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ResourceCenterMoveFileCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self.define.incomingParam = self.model:GetIncomingParam()
	self.define.agree_checked = true --默认同意协议
	self.model:ReloadResources() 
	self.view:ReloadResourceList()
	self.view:InitLayout()
	self.view:UpdateConfirmBtnState()
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(true)
	end
end

--重置
function ResourceCenterMoveFileCtrl:Reset()
	-- print("每次关闭界面需要处理的工作")
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end
end 

--消息处理
function ResourceCenterMoveFileCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function ResourceCenterMoveFileCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定
function ResourceCenterMoveFileCtrl:ConfirmBtnClicked( ... )
	self:CloseBtnClicked()
	if self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.MoveFile then
		self.define.incomingParam.callback(self.define.incomingParam)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.UploadFile then
		if not self.define.agree_checked then
			return
		end
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.DeleteFile then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.DeleteAttention then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.CancelUploadFile then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.CancelUploadAttention then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.UploadAttention then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.OldVersionFile then
		self.define.incomingParam.callback(self.define.incomingParam.resourceData)
	elseif self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.LimitMove then

	end
	reLoadBackPackDevDef = true
end

------------------------------资源列表--start----------------------------------------
function ResourceCenterMoveFileCtrl:ResourceListUpdateCellInfo(tableView, index)
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Frame", "ResourceCenterMoveFileResource" .. uiidx, "ResourceCenterMoveFileGridTemplate", "ResourceCenterMoveFileResourceBox")
		cell:Show()
	else
		cell:Show()
	end
	self.view:UpdateGrid(cell, index+1)

	return cell
end

function ResourceCenterMoveFileCtrl:ResourceListGetCellCount(tableView)
	--test
	local gridNum = #self.define.current_show_resources
	return gridNum
end

function ResourceCenterMoveFileCtrl:ResourceListGetCellSize(tableView, index)
	local colidx = index%9
	return 15 + colidx*(78+7), 7, 78, 78
end

function ResourceCenterMoveFileCtrl:ResourceListRecycleCell(tableView, cell)
	if cell then cell:Hide() end
end
------------------------------资源列表--end----------------------------------------

--协议提示
function ResourceCenterMoveFileCtrl:AgreementTipsOnClick()
	GetInst("UIManager"):Open("CommonHelp", {textTitle=GetS(3838), textContent=GetS(16137)})
end
--反选同意
function ResourceCenterMoveFileCtrl:AgreementClicked()
	self.view:InvertAgreement()
end

