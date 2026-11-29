--声明
local BTDebugView = Class("BTDebugView",ClassList["UIBaseView"])

--创建
function BTDebugView:Create(param)
	return ClassList["BTDebugView"].new(param)
end

--初始化
function BTDebugView:Init()
	self.tree = self:GetChild("Tree", self.root)
	self.nodeNum = 0
end

-- 创建子节点
function BTDebugView:CreateTreeNode(parentkey, nodetype, active, tip)
	self.nodeNum = self.nodeNum + 1
	local parentname = "BTDebugTree"
	local frameChildName = "Child" .. tostring(self.nodeNum)
	local frameName = parentname .. frameChildName
	local frame = self:GetChild(frameChildName, self.tree)
	if not frame then
		frame = UIFrameMgr:CreateFrameByTemplate("Frame", frameName, "BTDebugItemTemplate", parentname)
	end
	if not frame then
		print("BT ERROR : create frame failed!")
		return
	end

	-- 设置界面
	local coloridx = active and 1 or 0
	local nodewidth = 10
	local paramwidth = 10
	local nodeframe = self:GetChild("Node", frame)
	if nodeframe then
		nodewidth = nodeframe:GetTextExtentWidth(nodetype) + 10
		nodeframe:SetWidth(nodewidth)
		nodeframe:SetText(nodetype)
	else
		print("FAILED ! can not found node frame! ")
	end
	local paramframe = self:GetChild("Param", frame)
	if paramframe then
		if tip then
			paramwidth = nodeframe:GetTextExtentWidth(tip) + 10
			paramframe:SetWidth(paramwidth)
			paramframe:SetText(tip)
		else
			paramframe:SetWidth(paramwidth)
			paramframe:SetText("")
		end
	else
		print("FAILED ! can not found param frame! ")
	end
	local framewidth = math.max(nodewidth, paramwidth)
	frame:SetWidth(framewidth)

	self.tree:AddNode(parentkey, frame, coloridx)
end

-- 清空子节点
function BTDebugView:DestroyTree()
	self.tree:ClearNodes()
	self.nodeNum = 0 -- 从头开始，再次利用
end

-- 设置节点
function BTDebugView:SetNode(key, nodetype, active)
	local coloridx = active and 1 or 0
	self.tree:SetNode(key, coloridx)
end

-- 是否需要显示
function BTDebugView:CheckNodeNeedShow(key)
	return self.tree:IsNeedShow(key)
end

-- 树偏移
function BTDebugView:SetOffsetTree(offsetx, offsety)
	self.tree:SetOffsetTree(offsetx, offsety)
end
