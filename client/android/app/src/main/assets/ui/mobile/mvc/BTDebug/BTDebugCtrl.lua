--声明
local BTDebugCtrl = Class("BTDebugCtrl",ClassList["UIBaseCtrl"])

--创建
function BTDebugCtrl:Create(param)
	return ClassList["BTDebugCtrl"].new(param)
end

--初始化
function BTDebugCtrl:Init(param)
	-- --界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	-- self.define.defaultText = "default"
	-- self.define.selectTypeEnum = 
	-- {
	-- 	none = 0,
	-- 	type1 = 1,
	-- 	type2 = 2,
	-- }
end

--启动
function BTDebugCtrl:Start()
	-- --注册消息通知
	--self:RegisterEvent("GE_BT_REFRESH");
end

--刷新
function BTDebugCtrl:Refresh()
	-- 更新窗口树结构数据
	if self.model:UpdateFrameType() then
		-- 释放树，不是之前那个行为树了
		self:ReleaseTreeNode()
		
		-- 更新了
		self:LoadTreeNode()
	end

	-- root不在范围内，偏移量归零
	if not self.view:CheckNodeNeedShow("1") then
		self.view:SetOffsetTree(0, 0)
	end
end

-- 更新事件
function BTDebugCtrl:OnUpdate()
	if not self.view.root:IsShown() then
		return
	end

	-- 更新了
	self:UpdateTreeNode()

end

--重置
function BTDebugCtrl:Reset()
end 

--消息处理
function BTDebugCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()

	-- if arg1 == "GE_BT_REFRESH" then
	-- 	if eventData.body.btreeid == self.model.data.btreeid then
	-- 		self.model:UpdateData()
	-- 	end
	-- end
end

--点击关闭按钮
function BTDebugCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 加载树
function BTDebugCtrl:LoadTreeNode(key, parentkey)
	parentkey = parentkey or ""
	key = key or "1"

	local showdata = self.model:GetShowData(key)
	if not showdata or not showdata.nodetype then
		return false
	end

	self.view:CreateTreeNode(parentkey, showdata.nodetype, showdata.active, showdata.tip) -- create

	-- 子节点
	local childidx = 1
	local childkey = key .. "." .. tostring(childidx)
	while true do
		if not self:LoadTreeNode(childkey, key) then
			break
		end

		childidx = childidx + 1
		childkey = key .. "." .. tostring(childidx)
	end

	return true
end

-- 释放树
function BTDebugCtrl:ReleaseTreeNode()
	self.view:DestroyTree()
end

-- 更新树
function BTDebugCtrl:UpdateTreeNode(key)
	key = key or "1"

	-- 显示
	local showdata = self.model:GetShowData(key)
	if not showdata or not showdata.nodetype then
		return false
	end

	-- 检测是否需要显示
	if not self.view:CheckNodeNeedShow(key) then
		return true
	end

	self.view:SetNode(key, showdata.nodetype, showdata.active) -- create

	-- 子节点
	local childidx = 1
	local childkey = key .. "." .. tostring(childidx)
	while true do
		if not self:UpdateTreeNode(childkey) then
			break
		end

		childidx = childidx + 1
		childkey = key .. "." .. tostring(childidx)
	end

	return true
end
