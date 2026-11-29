--声明
local AccountGameModeModel = Class("AccountGameModeModel", ClassList["UIBaseModel"])

--创建
function AccountGameModeModel:Create(param)
	return ClassList["AccountGameModeModel"].new(param)
end

--初始化
function AccountGameModeModel:Init()
	self.data = {
		IsShowCloseBtn = true,	--是否显示关闭按钮
		svrConfig = {
			[AccountGameModeEnum.GameType.ANTIADDICTION] = {	--防沉迷模式配置
				inhibitLogin = {},
				inhibitLoginBtn1 = {},	--禁止登录登录时间段提示界面 自定义按钮1配置
		        inhibitLoginBtn2 = {},	--禁止登录登录时间段提示界面 自定义按钮2配置
		        onLineOvertimeBtn1 = {},	--在线超时 提示界面 自定义按钮1配置
		        onLineOvertimeBtn2 = {},	--在线超时 提示界面 自定义按钮2配置
		        payBtn1 = {},	--充值提示界面自定义按钮配置 {name = "周边商城", url = "https://shop339208323.taobao.com/?yxsc"}
		        onlineLimit = 3 * 60 * 60,	--单位:s 在线时长限制 超了这个时间 弹出不能关闭的提示界面 无法进行游戏
		        payLimintType = AccountGameModeEnum.PayHintType.NONE, --充值限制提示类型 单次限制  累计限制
		        payOnce = 100,	--单次充值限额
		        payAmount = 400,	--月总充值限额
		        onLineOvertime = 90,
		        onLineTime = 0,
		        inhibitLoginTimeCD = 0,	--禁止登录时间 倒计时 
			},
		},
	}
end

--初始化配置数据
function AccountGameModeModel:SetSvrConfig(key, value, gameMode)
	if not key or not value then
		return
	end

	if not gameMode then
		gameMode = AccountGameModeClass:GetGameMode()
	end
	
	if not self.data.svrConfig[gameMode] then
		self.data.svrConfig[gameMode] = {}
	end

	self.data.svrConfig[gameMode][key] = value
end

function AccountGameModeModel:SetShowCloseBtn(state)
	self.data.IsShowCloseBtn = state
end