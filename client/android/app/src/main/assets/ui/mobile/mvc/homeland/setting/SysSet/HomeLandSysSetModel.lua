--声明
local HomeLandSysSetModel = Class("HomeLandSysSetModel",ClassList["UIBaseModel"])
local Cfg = _G.HomeLandSysSetConfig

--创建
function HomeLandSysSetModel:Create(param)
	return ClassList["HomeLandSysSetModel"].new(param)
end

--初始化
function HomeLandSysSetModel:Init(param)
	self.data.curNavId = Cfg.NavId.Permission

	--是否需要刷新界面
	self.data.needRefreshView = false

	--权限数据
	self.data.onlinePermission = {
		curOnlinePermission = Cfg.OnlinePermission.AllCanEnter,
	}
	--密码
	self.data.pwd = ""
	--是否要隐藏密码
	self.data.isHidePwd = false

	--上一次保存的数据
	self.data.lastSaveData = {}
	local online_access = param and param.online_access
	if online_access then
		self:setServerOnlineAccess(online_access)
	end
end

--获取联机权限面板保存按钮需要的数据
function HomeLandSysSetModel:getNeedSendPreSaveData()
	local ret = {}
	ret.op_uin = AccountManager and AccountManager:getUin() or 0
	ret.online_access = self.data.onlinePermission.curOnlinePermission
	if ret.online_access == Cfg.OnlinePermission.Custom then
		ret.online_access = self.data.pwd
	end

	return ret
end

--获取上一次点击保存的数据
function HomeLandSysSetModel:getLastSaveData()
	if not self.data.lastSaveData.op_uin then
		self:setLastSaveData()
	end
	return self.data.lastSaveData
end

function HomeLandSysSetModel:setLastSaveData()
	local needSave = self:getNeedSendPreSaveData()
	local ret = {}
	ret.op_uin = AccountManager and AccountManager:getUin() or 0
	ret.online_access = self.data.onlinePermission.curOnlinePermission
	if ret.online_access == Cfg.OnlinePermission.Custom then
		ret.online_access = self.data.pwd
	end
	self.data.lastSaveData = ret
end



--密码
function HomeLandSysSetModel:isHidePwd()
	return self.data.isHidePwd
end
function HomeLandSysSetModel:setHidePwd(isHide)
	self.data.isHidePwd = isHide
end

--密码
function HomeLandSysSetModel:curPwd()
	return self.data.isHidePwd and string.gsub(self.data.pwd, ".", "*") or self.data.pwd
end
function HomeLandSysSetModel:setCurPwd(pwd)
	self.data.pwd = pwd
end

--tabidx
function HomeLandSysSetModel:curNavId()
	return self.data.curNavId
end
function HomeLandSysSetModel:setCurNavId(id)
	self.data.curNavId = id
end

--当前联机权限
function HomeLandSysSetModel:curOnlinePermission()
	return self.data.onlinePermission.curOnlinePermission
end
function HomeLandSysSetModel:setCurOnlinePermission(curOnlinePermission)
	if curOnlinePermission then
		self.data.onlinePermission.curOnlinePermission = curOnlinePermission
	end
end

--是否需要刷新界面
function HomeLandSysSetModel:isNeedRefreshView()
	return self.data.needRefreshView
end
function HomeLandSysSetModel:setNeedRefreshView(need)
	self.data.needRefreshView = need
end

--转换服务器发过来的权限数据
function HomeLandSysSetModel:setServerOnlineAccess(onlienAccess)
	local num = tonumber(onlienAccess)
	if type(onlienAccess) == "string" and string.len(onlienAccess) == Cfg.EditPwdMaxChar then
		self:setCurOnlinePermission(Cfg.OnlinePermission.Custom)
		self:setCurPwd(onlienAccess)
	elseif num == Cfg.OnlinePermission.AllCanEnter or num == Cfg.OnlinePermission.FriendCanEnter then
		self:setCurOnlinePermission(num)
	else
		self:my_print("param is error:", tostring(onlienAccess))
	end
end

--
-- ctrl-->调用
function HomeLandSysSetModel:DoReset()

end

--每帧刷新 ctrl-->调用
function HomeLandSysSetModel:DoUpdate()
	
end