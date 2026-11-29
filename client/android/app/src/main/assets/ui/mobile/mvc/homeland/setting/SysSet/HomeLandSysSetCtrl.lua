--声明
local HomeLandSysSetCtrl = Class("HomeLandSysSetCtrl",ClassList["UIBaseCtrl"])
local mnw = _G.mnw_my_global
local Cfg = _G.HomeLandSysSetConfig


--创建
function HomeLandSysSetCtrl:Create(param)
	local ctrl = mnw.interface:inherit({ClassList["HomeLandSysSetCtrl"].new(param)})
	-- mnw.interface:my_print("HomeLandSysSetCtrl:Create..", param)
	return ctrl
end


--初始化
function HomeLandSysSetCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

function HomeLandSysSetCtrl:isExit()
	return not (self.view and self.view.root and self.view.root:IsShown())
end

--启动
function HomeLandSysSetCtrl:Start()
	
	--self.isExit = false
	--初次创建界面处理
	self.view:Start()

	--首次进入切换到家园面板
	self:ChangeTab(Cfg.NavId.Permission)

	self:my_print("HomeLandSysSetCtrl:Start", self.model:curOnlinePermission())
end



--刷新
function HomeLandSysSetCtrl:Refresh(ignoreIncomingParam)
	if self:isExit() then
		return
	end
	local incomingParam = self.model:GetIncomingParam()
	if type(incomingParam) == "table" and (not ignoreIncomingParam) then
		local online_access = incomingParam.online_access
		if online_access then
			self.model:setServerOnlineAccess(online_access)
		end
	end

	local curNavId = self.model:curNavId()
	local curPermission = tonumber(self.model:curOnlinePermission())
	--刷新右侧面板
	local data = {}
	data.curOnlinePermission = curPermission
	data.isHidePwd = self.model:isHidePwd()
	data.isHidePwdPanel = curPermission ~= Cfg.OnlinePermission.Custom 
	data.pwdStr = self.model:curPwd()
	--根据数据刷新界面
	self.view:RefreshRightPanel(curNavId, data)	

	self:my_print("HomeLandSysSetCtrl:Refresh:", curPermission, data)
end

--重置
function HomeLandSysSetCtrl:Reset()
	-- self.isExit = true
	--数据重置
	self.model:DoReset()
	--界面重置处理
	self.view:DoReset()

end 

--消息处理 TODO:事件咋没监听到???
function HomeLandSysSetCtrl:HandleEvent()
	self:my_print("HomeLandSysSetCtrl:HandleEvent ", tostring(arg1))
	if self:isExit() then
		return
	end

	-- local eventData = GameEventQue:getCurEvent()
	-- local eventName = arg1
	-- if arg1 == "GE_UPDATE_CHATMSG" then
	-- 	self:__handleChatMsgEvent()
	-- end
end

--点击关闭按钮
function HomeLandSysSetCtrl:CloseBtnClicked()
	self:my_print("HomeLandSysSetCtrl:CloseBtnClicked")
	

	GetInst("UIManager"):Close(self.define.uiName)
end


--点击切换导航按钮
function HomeLandSysSetCtrl:NavBarClicked()
	self:my_print("HomeLandSysSetCtrl:NavBarClicked..")

	local clickId = this:GetClientID()
	if self.model:curNavId() ~= clickId then
		self.model:setCurNavId(clickId)
		self:ChangeTab(clickId)
	end
end

--点击联机权限界面 保存按钮的事件
function HomeLandSysSetCtrl:PermissionSaveBtnClicked()
	self:my_print("HomeLandSysSetCtrl:PermissionSaveBtnClicked..")

	self.model:setLastSaveData()
	local sendData = self.model:getNeedSendPreSaveData()
	if self.model:curOnlinePermission() == Cfg.OnlinePermission.Custom then
		if string.len(sendData.online_access) ~= Cfg.EditPwdMaxChar then
			ShowGameTipsWithoutFilter(GetS(1128), 3)
			return
		end
	end
	GetInst("HomeLandService"):ReqSetHomeLandManorOperation(sendData)
end

--点击联机权限界面 权限选择按钮的事件
function HomeLandSysSetCtrl:PermissionBtnClicked()
	self:my_print("HomeLandSysSetCtrl:PermissionBtnClicked..")
	local permissionId = this:GetClientID()

	self.model:setCurOnlinePermission(permissionId)
	-- --刷新权限选择按钮显示
	-- self.view:RefreshPermissionBtn(permissionId)
	self:Refresh(true)
end

--权限界面 密码显示隐藏点击事件
function HomeLandSysSetCtrl:PwdEyeBtnClicked()
	self.model:setHidePwd(not self.model:isHidePwd())
	--刷新密码显示
	self.view:RefreshPermissionPwdView(self.model:isHidePwd(), self.model:curPwd())
end

--权限界面密码的输入框
function HomeLandSysSetCtrl:PermissionEditOnFocusLost()
	self:my_print("HomeLandSysSetCtrl:PermissionEditOnFocusLost..")
	self.model:setCurPwd(self.view:getCurEditText())
	--刷新密码显示
	self.view:RefreshPermissionPwdView(self.model:isHidePwd(), self.model:curPwd())
end

--权限界面密码的输入框
function HomeLandSysSetCtrl:PermissionEditOnEnterPressed()
	self:my_print("HomeLandSysSetCtrl:PermissionEditOnEnterPressed..")
	self.model:setCurPwd(self.view:getCurEditText())

	--刷新密码显示
	self.view:RefreshPermissionPwdView(self.model:isHidePwd(), self.model:curPwd())
end



--切换tab
function HomeLandSysSetCtrl:ChangeTab(id)
	self:my_print("HomeLandSysSetCtrl:ChangeTab:", id)
	
	self.view:ChangeTab(id)

	--刷新界面
	self:Refresh(true)
end


--每帧刷新
function HomeLandSysSetCtrl:Update()
	if self:isExit() then
		return
	end

	--update fuc
	--self:some_update_func()

	-- --下面的逻辑只刷一次
	-- if not self.model:isNeedRefreshView() then
	-- 	return
	-- end
	-- self.model:setNeedRefreshView(false)

	-- --刷新下界面TODO:先整体刷新，后面看看是否需要改成部分刷新
	-- self:Refresh()
	
end


--导航条点击
function HomeLandSysSetCtrl:NavItemClicked()
	self:my_print("HomeLandSysSetCtrl:NavItemClicked")

	local clickId = this:GetClientID()
	if self.model:curNavId() ~= clickId then
		self.model:setCurNavId(clickId)
		self:ChangeTab(clickId)
	end
end

--权限设置服务器事件通知
function HomeLandSysSetCtrl:ResqSetHomeLandManorOperation(ret, userdata)
	self:my_print("HomeLandSysSetCtrl:ResqSetHomeLandManorOperation", ret and ret.data)
	if ret and ret.data == "ok" then
		local lastSaveData = self.model:getLastSaveData()
		GetInst("HomeLandDataManager"):SetMasterOnLineAccess(lastSaveData.online_access)
		--保存成功
		ShowGameTipsWithoutFilter(GetS(3940), 3)
		self:my_print("HomeLandSysSetCtrl:ResqSetHomeLandManorOperation", lastSaveData)

		-- 主动重进家园
		ShowHomeLandLoading()
		threadpool:delay(1,function ()
			GetInst("UIManager"):Close(self.define.uiName)
			EnterHomeLandInfo.step = HomeLandInterativeStep.RELOAD_OWN_HOME_LAND
			ExitHomeLandAndTurnToNextOperate()
		end)
	end
end




--private-----------------------------------


--消息事件监听处理
-- function HomeLandSysSetCtrl:__handleChatMsgEvent()
-- 	self.model:setNeedRefreshView(true)
-- end



