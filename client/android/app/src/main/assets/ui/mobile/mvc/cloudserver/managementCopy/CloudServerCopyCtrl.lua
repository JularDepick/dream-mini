--声明
local CloudServerCopyCtrl = Class("CloudServerCopyCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerCopyCtrl:Create(param)
	return ClassList["CloudServerCopyCtrl"].new(param)
end
--初始化
function CloudServerCopyCtrl:Init(param)
	self.define.listOffsetX = 0
	self.define.listOffsetY = 10
	self.define.serverHeight = 108
    self.define.listCount = 10
end

--启动
function CloudServerCopyCtrl:Start()
	local param = self.model:GetCopyData()
	local selectIndex = self.model:GetSelectIndex()
	self.view:ShowCopyPanel(selectIndex,param)
end

--刷新
function CloudServerCopyCtrl:Refresh()
	self:ShowPanelData()
end

--重置
function CloudServerCopyCtrl:Reset()

end

--初始化数据
function CloudServerCopyCtrl:ShowPanelData()
	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getAllServerlist()
	local room_id = self.model:GetIncomingParam().roomId --从好友界面获取
	self.model:SetArchiveData(data,room_id)

	local roomData = self.model:GetArchiveData()
	local selectIndex = self.model:GetSelectIndex()
	self.view:ShowCopyPanel(selectIndex,roomData)
end

function CloudServerCopyCtrl:MapArchiveClicked()
	local index = this:GetClientID()
	if index >0 then
		self.model:SetSelectIndex(index)
		self.view:SetSelectedArchive(index)
	end
end

function CloudServerCopyCtrl:CopySureBtnClick()
	local room_id = self.model:GetIncomingParam().roomId --从好友界面获取
	local des_room_id = self.model:GetSelectRoomId()
	local data_type = self.model:GetIncomingParam().type  --从好友界面获取

	local callback = function(ret)
		self:RespCopyRentServerPlayer(ret)
	end

	CloudServerNetMgr:CopyCloudServerArchivePlayerData(des_room_id,room_id,data_type,callback)
end

function CloudServerCopyCtrl:RespCopyRentServerPlayer(ret)
	if not ret then return end
	if ret.ret == 0 then
		--ShowGameTips(ret.msg)
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SetDataAndShow(self.model:GetIncomingParam().roomId)
		GetInst("UIManager"):Close("CloudServerCopy")
	else
		if ret.msg == "empty" then
			ShowGameTips(GetS(9763))
		elseif ret.msg == "b_in_w_master" then
			ShowGameTips(GetS(9765))
		elseif ret.msg == "w_master_in_b" then
			ShowGameTips(GetS(9766))
		else
			ShowGameTips(ret.msg)
		end
	end
end


