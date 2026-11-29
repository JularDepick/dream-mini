--声明
local GroupChatShareCtrl = Class("GroupChatShareCtrl",ClassList["UIBaseCtrl"])

--创建 
function GroupChatShareCtrl:Create(param)
	return ClassList["GroupChatShareCtrl"].new(param)
end

--初始化
function GroupChatShareCtrl:Init(param) 
	--界面常量定义
	self.define.maxGroupNum = 100
	self.define.groupHeight = 115
	self.define.groupSpacingY = 115
	self.define.groupListHeight = 448
	self.define.memberStr = 31025
end

--启动
function GroupChatShareCtrl:Start()
	self.view:InitGroupList()
end

--刷新
function GroupChatShareCtrl:Refresh()
	local title = MiniWorksShareMapFrame_GetTitle()
	self.view:SetTitle(title)
	local groupData = deep_copy_table(GetGroupListData())
	self.model.data.groupList = groupData
	self.view:UpdateGroupList(groupData)
end

--重置
function GroupChatShareCtrl:Reset()

end 

--点击分享按钮
function GroupChatShareCtrl:ShareBtnClicked()
	--统计信息
	statisticsGameEvent(1901, "%s", "fx_group", "%s", GetShareScene(), "%s", GetShareModelId())
	--获取分享额外参数
	local shareParam = t_share_data:GetMiniShareParameters()
	local shareData = JSON:encode(shareParam)
	--获取分享群组
	local groupIndex = this:GetParentFrame():GetClientID()
	local groupData = self.model.data.groupList
	local groupId = groupData[groupIndex].groupid
	--发送分享请求
	self.view:DisableShareBtn(groupIndex)
	self:ReqShare(groupId,shareData)
end

function GroupChatShareCtrl:ReqShare(groupId,shareData)
	ReqSendGroupChatMessage(groupId,"",shareData, "ShareMsg")
end

--点击关闭按钮
function GroupChatShareCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	t_share_data:ShowNextRewardDisplay();
end