--声明
local GroupChatShareModel = Class("GroupChatShareModel",ClassList["UIBaseModel"])

--创建
function GroupChatShareModel:Create(param)
	return ClassList["GroupChatShareModel"].new(param)
end
 
--初始化 
function GroupChatShareModel:Init()

	self.data.groupList = {}
end 