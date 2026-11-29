--声明
local HomeEventRecordModel = Class("HomeEventRecordModel", ClassList["UIBaseModel"])

--创建
function HomeEventRecordModel:Create(param)
	return ClassList["HomeEventRecordModel"].new(param)
end

--初始化
function HomeEventRecordModel:Init()
	
end

function HomeEventRecordModel:UpdateData(comm_data)	
	-- 访问记录
	self.data.RecordData = comm_data.event_visit or {}
	-- 家园事件记录
	self.data.RemindData = comm_data.event_home or {}
end

-- 记录事件数据
function HomeEventRecordModel:GetRecordDataByIdx(idx)
	return self.data.RecordData[idx]
end
function HomeEventRecordModel:GetRecordData()
	return self.data.RecordData
end
function HomeEventRecordModel:GetRecordDataCount()
	return #self.data.RecordData
end

-- 提醒事件数据
function HomeEventRecordModel:GetRemindDataByIdx(idx)
	return self.data.RemindData[idx]
end
function HomeEventRecordModel:GetRemindData()
	return self.data.RemindData
end
function HomeEventRecordModel:GetRemindDataCount()
	return #self.data.RemindData
end