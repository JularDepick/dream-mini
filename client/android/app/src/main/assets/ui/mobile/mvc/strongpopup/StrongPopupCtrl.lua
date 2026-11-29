--跳转行为定义
local action_behaviors = {
	--碎片坐骑展示页面
	[1] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[1](1)
	end,

	--商城首页
	[2] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[2](1)
	end,

	--家园
	[6] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[6]()
	end,

	--社区帖子，注：需带登录态进入详细帖子内容，不是仅外部打开链接。action=23，action_url=post_id=xxxx
	[23] = function(popupInfo)
		if popupInfo and popupInfo.action_url then
			local action_url = popupInfo.action_url
			-- local action_url = "post_id=144397"
			g_jump_ui_switch[23](action_url)
		end
	end,

	--定制装扮
	[26] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[26]()
	end,

	--原迷你宝库跳转action=29，因后续会有多个迷你宝库同时展示，故全局跳转逻辑需修改为，第一个迷你宝库action=291，第二个迷你宝库action=292以此类推
	[29] = function(popupInfo)
		if popupInfo and popupInfo.action then
			-- 291 - 296 => 1 - 6 
			local id = math.mod(popupInfo.action, 10)
			ActivityMainFrame:Close()
			g_jump_ui_switch[29](id)
		end
	end,

	--特惠礼包和特惠道具页面（商城礼包是action=31，特惠道具和礼包暂无） 
	[31] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[31]()
	end,

	--扭蛋页面
	[32] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[32]()
	end,

	--商城广告页
	[33] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[33]()
	end,

	--回流界面
	[34] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[34]()
	end,

	--实名认证
	[92] = function(popupInfo)
		ActivityMainFrame:Close()
		g_jump_ui_switch[92]()
	end,

	--外链
	[99] = function(popupInfo)
		if popupInfo and popupInfo.action_url then
			open_http_link(popupInfo.action_url);
		end
	end,

	--福利页
	[101] = function(popupInfo)
		AtivityRoomWelfareBtn_OnClick()
	end,
}

--声明
local StrongPopupCtrl = Class("StrongPopupCtrl",ClassList["UIBaseCtrl"])

--创建
function StrongPopupCtrl:Create(param)
	return ClassList["StrongPopupCtrl"].new(param)
end

--初始化
function StrongPopupCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function StrongPopupCtrl:Start()
	print("第一次打开界面需要处理的工作")
end

--刷新
function StrongPopupCtrl:Refresh()
	print("每次打开界面需要处理的工作")
	self.define.popupInfo = self.model:GetIncomingParam()
	local path = self.view:GetLocalPicPath()
	if path then
		if gFunc_isFileExist(path) then
			self.view:RefreshPicture()
			threadpool:work(function ()
				threadpool:wait(1)
				if self.define.popupInfo and self.view.root:IsShown() then
					statisticsGameEventNew(810, get_game_lang(), self.define.popupInfo.id)
					standReportEvent("46", "FACE_POPUP", "-", "view", {cid=self.define.popupInfo.id,ctype=2})
					standReportEvent("46", "FACE_POPUP", "Close", "view", {cid=self.define.popupInfo.id,ctype=2})
					standReportEvent("46", "FACE_POPUP", "ActivityButton", "view", {cid=self.define.popupInfo.id,ctype=2})
				end
			end)
		else
			self:DownLoadPic()
		end
	end
end

--重置
function StrongPopupCtrl:Reset()
	--将选择的页签重置
end 

--消息处理
function StrongPopupCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--点击关闭按钮
function StrongPopupCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	standReportEvent("46", "FACE_POPUP", "Close", "click", {cid=self.define.popupInfo.id,ctype=2})
end

--点击图片
function StrongPopupCtrl:PictureOnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	if self.define.popupInfo and self.define.popupInfo.action then
		local action = self.define.popupInfo.action
		if action > 290 and action < 300 then
			--迷你宝库配置291-296，故取整留29
			action = math.modf(action / 10)
		end
		local action_func = action_behaviors[action]
		if action_func then
			action_func(self.define.popupInfo)
			statisticsGameEventNew(811, get_game_lang(), self.define.popupInfo.id)
			standReportEvent("46", "FACE_POPUP", "ActivityButton", "click", {cid=self.define.popupInfo.id,ctype=2})
		end
	end
end

--下载图片
function StrongPopupCtrl:DownLoadPic()
	if self.define.popupInfo and self.define.popupInfo.pic_url then
		local tmp_file_name = self.view:GetTempPicPath() 
		local file_name = self.view:GetLocalPicPath()
		if not self.define.downloading and gFunc_isFileExist(tmp_file_name) then
			gFunc_deleteStdioFile(tmp_file_name)
		end
		local function downloadPng_cb()
			gFunc_renameStdioPath(tmp_file_name, file_name)
			self.define.downloading = false
			-- if not self.view.root:IsShown() and getglobal("MiniLobbyFrame"):IsShown() then
			if not self.view.root:IsShown() and IsMiniLobbyShown() then --mark by hfb for new minilobby
				CheckForStrongPopup() --重新打开
			else
				self.view:RefreshPicture() --刷新
			end
		end 
		self.define.downloading = true --标记正在下载
		ns_http.func.downloadPng( self.define.popupInfo.pic_url, tmp_file_name, self.define.popupInfo.check_size, nil, downloadPng_cb);
	end
end

--判断图片是否下载完了
function StrongPopupCtrl:hasLocalPicture()
	local path = self.view:GetLocalPicPath()
	if path and gFunc_isFileExist(path) and not self.define.downloading then
		return true
	end
	return false
end