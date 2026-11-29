--声明
local ComeBackFrameModel = Class("ComeBackFrameModel", ClassList["UIBaseModel"])

--创建
function ComeBackFrameModel:Create(param)
	return ClassList["ComeBackFrameModel"].new(param)	
end

--初始化
function ComeBackFrameModel:Init()
	
end

--刷新
function ComeBackFrameModel:Refresh()
	self.data.requestSuccess = false  -- 标记请求房间列表是否成功	
	self.data.requestRoomIndex = 1    -- 标记请求的房间序号
	self.data.requestRoomList = {}    -- 存储请求到的房间列表
end

----------------------------------------提供对外访问接口---------------------------------------
-- 进入房间的状态
function ComeBackFrameModel:SetRequestStatus(status)
	self.data.requestSuccess = status
end
function ComeBackFrameModel:GetRequestStatus()
	return self.data.requestSuccess
end

-- 当前正在请求进入的房间序号
function ComeBackFrameModel:SetRequestRoomIndex(index)
	self.data.requestRoomIndex = index
end
function ComeBackFrameModel:GetRequestRoomIndex()
	return self.data.requestRoomIndex or 1
end

-- 请求到的房间列表数据
function ComeBackFrameModel:SetRequestRoomList(list)
	self.data.requestRoomList = list or {}
end
function ComeBackFrameModel:GetRequestRoomList()
	return self.data.requestRoomList
end
function ComeBackFrameModel:GetRequestRoomCount()
	if self.data.requestRoomList then
		return #self.data.requestRoomList
	end
	return 0
end

-- 请求房间列表
function ComeBackFrameModel:RequestCommonRoomList()
	if AccountManager:isFreeze() then
		ShowGameTips(GetS(762), 3)
		return
	end
	-- 登陆服务器(网络联机模式)
	if AccountManager:loginRoomServer(false) then
		-- 请求普通房间列表
		if not AccountManager:requestRoomList(1, 0, "", 0) then
			ShowGameTips(GetS(146), 3)
		end
	end
end