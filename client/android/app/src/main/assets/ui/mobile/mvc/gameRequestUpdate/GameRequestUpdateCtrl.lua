--声明
local GameRequestUpdateCtrl = Class("GameRequestUpdateFrameCtrl",ClassList["UIBaseCtrl"])

-- 一些变量
local apk_size = 0;		--包体大小
local apk_url = "";		--包体地址
local apk_name = ""		--包体名称
local apk_md5 = "";		--包体MD5值
local progress = 0;		--下载进度
local task_id = nil; 	--下载任务ID
local start_time = 0;	--开始时间

--创建
function GameRequestUpdateCtrl:Create(param)
	return ClassList["GameRequestUpdateFrameCtrl"].new(param)
end

function GameRequestUpdateCtrl:Init()
	-- --获取设备ID
	self.define.id = (type(ClientMgr.getDeviceID) == 'function' and ClientMgr:getDeviceID()) or nil;
	-- --获取账号
	-- local current = AccountManager:load_from_file('current');
	-- local Uin = current and current.Uin or LuaInterface:getUin() or 1

	-- if type(Uin) == 'number' and Uin <= 1 then 
	-- 	Uin = 1
	-- 	print('do not has local data of account')
	-- end
	self.define.lang = get_game_lang();
	local platform0 = ClientMgr:getPlatform();
	local platform;
	if platform0 == PLATFORM_WIN32 then
		platform = 3;
	elseif platform0 == PLATFORM_ANDROID then
		platform = 1;
	elseif platform0 == PLATFORM_APPLE then
		platform = 2;
	else
		platform = 0;
	end
	self.define.platform = platform;
	self.define.error = {
		32104,		--第一个错误 :内存不足
		146,		--第二个错误 :网络异常
	}
	self.define.errorId = {
		1,			--第一个错误 :内存不足
		2,			--第二个错误 :网络异常
	}
end

function GameRequestUpdateCtrl:Start()
end

function GameRequestUpdateCtrl:Refresh()
	--获取配置表
	local updatebtn_config = ns_version.updatebtn;
	if updatebtn_config then
		local apiid = ClientMgr:getApiId()
		local cur_config = updatebtn_config[apiid]
		if cur_config then
			apk_url = cur_config.url
			apk_size = tonumber(cur_config.apk_size)
			apk_name = cur_config.apk_name
			apk_md5 = string.upper(cur_config.apk_md5)
		end
	end
	self.view:SetRequestSize(apk_size);
	self.view:Show();
	--显示一次就进行上传
	statisticsGameEventNew(807,self.define.lang, self.define.platform, self.define.id);
end

function GameRequestUpdateCtrl:OkOnClick()
	if apk_name then
		local md5 = string.upper(gFunc_getBigFileMd5(apk_name))
		if md5 == apk_md5 then
			--校验成功说明已下载好，直接安装
			JavaMethodInvokerFactory:obtain()
				:setSignature("(Ljava/lang/String;)V")
				:setClassName("org/appplay/lib/GameBaseActivity")
				:setMethodName("installApk")
				:addString(apk_name)
				:call()
			self:OnClose()
			return;
		end
	end

	--更新界面玩家点击确定按钮，检查玩家网络
	local netState = ClientMgr:getNetworkState();
	--上传
	statisticsGameEventNew(808, self.define.lang,netState,self.define.id);

	if netState == 0 then
		 ShowGameTips(GetS(3516));
		return;
	end

	--检测是否有足够空间
	local phone_storage = JavaMethodInvokerFactory:obtain()
							:setSignature("()I")
							:setClassName("org/appplay/lib/GameBaseActivity")
							:setMethodName("getAvailableStorage")
							:call()
							:getInt();
	if phone_storage < apk_size then
		self.view:FailedShow(GetS(32104));
		--上传失败原因
		statisticsGameEventNew(804, self.define.lang,self.define.errorId[1],0,self.define.id);
		return;
	end

	if HttpFileUpDownMgr.downloadFile and apk_url then
		start_time = os.time();
		task_id = HttpFileUpDownMgr:downloadFile(apk_url, apk_name);
	end

	self.view:UpdateShow();
end

function GameRequestUpdateCtrl:Hide()
	self.view:Hide();
	-- 如果已弹出过更新弹窗，则关闭时应再打开公告窗口
	local popup = container:load_from_file("update_btn_popup_already")
	if popup == true then
		LoginScreenFrameNoticeBtn_OnClick()
	end
	GetInst("UIManager"):Close("GameRequestUpdateFrame");
end

function GameRequestUpdateCtrl:CancelOnClick()
	--上传
	statisticsGameEventNew(803, self.define.lang,self.define.id);
	self:Hide();
end

function GameRequestUpdateCtrl:OnUpdate()
	if self.view:IsUpdateShow() then
		--有任务则获取信息
		if task_id then
			local lastPro = progress; --保存当前进度，失败了会用到
			progress = HttpFileUpDownMgr:getTaskProgress(task_id);
			if progress < 0 then
				--判断下载是否失败,失败弹出错误信息
				self.view.FailedShow(GetS(146))
				--上传失败
				statisticsGameEventNew(804, self.define.lang, self.define.errorId[2], lastPro,self.define.id);
				self:OnClose();
				return;
			else
				--更新位置
				self.view:UpdatePos(progress);
				local md5 = string.upper(gFunc_getBigFileMd5(apk_name))
				if (progress == 100) and (md5 == apk_md5) then
					--成功时上传
					statisticsGameEventNew(805, self.define.lang, self.define.id);
					--下载完成
					self:OnClose();
					--调用安卓接口安装APK
					JavaMethodInvokerFactory:obtain()
						:setSignature("(Ljava/lang/String;)V")
						:setClassName("org/appplay/lib/GameBaseActivity")
						:setMethodName("installApk")
						:addString(apk_name)
						:call()
				end
			end
		end
	end
end

--结束下载
function GameRequestUpdateCtrl:OnClose()
	--未下载完的话，则停止下载
	if HttpFileUpDownMgr.stopTask and task_id and progress < 100 then
		HttpFileUpDownMgr:stopTask(task_id);
	end
	--复位
	self.view:ResetBar();
	local time = os.time() - start_time;
	if (progress >= 100)then
		statisticsGameEventNew(806, self.define.lang, 1, time, self.define.id);
		self:Hide();
	else
		statisticsGameEventNew(806, self.define.lang, 0, time, self.define.id);
		self.view:UpdateHide();
	end
end

function GameRequestUpdateCtrl:FailedOnClick()
	self.view:FailedHide();
	--复位
	self.view:ResetBar();
	self:Hide();
end