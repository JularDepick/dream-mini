--声明
local ArchiveUseActionModel = Class("ArchiveUseActionModel",ClassList["UIBaseModel"])

--创建
function ArchiveUseActionModel:Create(param)
	return ClassList["ArchiveUseActionModel"].new(param)
end

--初始化
function ArchiveUseActionModel:Init(param)
	self.data = {}
	self.data.actionSeatInfo = {}
	self.data.curUsedSeat = {}
	self.data.helpContentStr = ""
end

--获取格子数量
function ArchiveUseActionModel:GetItemCount()
	return self.data.actionSeatInfo and #self.data.actionSeatInfo or 0
end

--组织皮肤坑位信息
function ArchiveUseActionModel:OrganizeActionSeatInfo()
	self.data.actionSeatInfo = {}
	self.data.curUsedSeat = {}
	--当前自己坑位个数
	local OwnSeatCount = ARMotionCapture:GetDataByKey("OwnSeatCount")
	--总共坑位
	local SeatConfig = ARMotionCapture:GetDataByKey("SeatConfig")
	--坑位数据
	local Uin = AccountManager:getUin()
	local SeatDatas = ARMotionCapture:GetDataByKey("SeatData")[Uin] or {}
	--有数据的格子
	for k, v in pairsByKeys(SeatDatas) do
		local curSeatData = v
		curSeatData.itemType = self.define.ItemType.none
		curSeatData.seatid = k
		table.insert(self.data.actionSeatInfo, curSeatData)

		if curSeatData.isUsed then
			self.data.curUsedSeat = curSeatData
		end
	end
	--添加格子
	if #self.data.actionSeatInfo < OwnSeatCount then
		table.insert(self.data.actionSeatInfo, {itemType = self.define.ItemType.add, restNum = OwnSeatCount - #self.data.actionSeatInfo})
	end

	--解锁格子
	if OwnSeatCount < #SeatConfig then
		table.insert(self.data.actionSeatInfo, {itemType = self.define.ItemType.unlock, seatConfig = SeatConfig[OwnSeatCount+1]})
	end

end

--获取坑位数据
function ArchiveUseActionModel:GetActionSeatInfo()
	return self.data.actionSeatInfo
end

--获取当前使用的坑位
function ArchiveUseActionModel:GetCurUsedSeat()
	return self.data.curUsedSeat
end

--获取帮助展示界面描述问题
function ArchiveUseActionModel:GetHelpContentStr()
	if #self.data.helpContentStr <= 0 then
		local skinName = ""
		local num = DefMgr:getRoleSkinNum();
		for i=1, num do
			local skinDef = DefMgr:getRoleSkinByIndex(i-1);
			if skinDef and skinDef.Name and skinDef.Arbody == 1 then
				skinName = skinName .. "," .. skinDef.Name
			end
		end
		self.data.helpContentStr = GetS(20376, skinName)
	end
	return self.data.helpContentStr
end