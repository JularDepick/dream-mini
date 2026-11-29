--声明
local StartGameAdPopupCtrl = Class("StartGameAdPopupCtrl",ClassList["UIBaseCtrl"])

--创建
function StartGameAdPopupCtrl:Create(param)
	return ClassList["StartGameAdPopupCtrl"].new(param)
end

--初始化
function StartGameAdPopupCtrl:Init(param)

end

--启动
function StartGameAdPopupCtrl:Start()
	
end

--刷新
function StartGameAdPopupCtrl:Refresh()
	--第一次打开界面需要处理的工作
	self.model:InitData();

	--每次打开界面需要处理的工作
	local id = self.model:GetIncomingParam() and self.model:GetIncomingParam().id or 0;
	StatisticsAD('show',id);
	if AccountManager.ad_show then
		AccountManager:ad_show(id);
	end

	local rewardID = self.model:GetRewardID();
	self.view:UpdateStartGameAdPopupView(rewardID);
end


--点击关闭按钮
function StartGameAdPopupCtrl:CloseBtnClicked()
	-- self:Notify('cancel');
	GetInst("UIManager"):Close(self.define.uiName)
end

--播放广告按钮
function StartGameAdPopupCtrl:ADBtnClicked()
	print("StartGameAdPopupCtrl:ADBtnClicked")
	-- self:Notify('ok');
	self:CloseBtnClicked();

	local adIndex = self.model:GetIncomingParam() and self.model:GetIncomingParam().id or 0;

	local function callBack()
		print("call StartGameAdPopupCtrl:ADBtnClicked callBack")
		StatisticsAD('finish', adIndex);
		AccountManager:ad_finish(adIndex);
		self:CloseBtnClicked();
	end

	local curWatchADType, id = t_ad_data.getWatchADIDAndType(adIndex);
	if  curWatchADType then
		t_ad_data.curADCallBack = callBack;
		StatisticsAD('onclick', adIndex);
		Advertisement:request(curWatchADType, id, adIndex)
	else
		print("StartGameAdPopupCtrl:ADBtnClicked: no curWatchADType") --无广告
	end
end

--通知
function StartGameAdPopupCtrl:Notify(strType)
	--参数:strType == 'ok':点击确认播放 strType == 'cancel':点击关闭按钮
	print("StartGameAdPopupCtrl:Notify:strType = ", strType);

	local param = self.model:GetIncomingParam();
	print(param);

	if AdvertCommonHandle and param and param.gid and param.gid > 0 then
		threadpool:notify(param.gid, ErrorCode.OK, strType);
	end
end