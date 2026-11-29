--声明
local FeedbackManager = Class("FeedbackManager")

--实例
local instance = nil

--获取实例
function FeedbackManager:GetInst()
	if instance == nil then 
		instance = ClassList["FeedbackManager"].instance()
	end 
	return instance
end

function FeedbackManager:Init()
	self.data = {}
	self.define = {}

	self.define.feedBackList = {
		{ type = 1, name = GetS(35801) }, --登录困难或游戏加载慢
		{ type = 2, name = GetS(35802) }, --游戏崩溃闪退或无响应
		{ type = 3, name = GetS(35803) }, --联机失败或无法进入
		{ type = 4, name = GetS(35804) }, --地图下载慢&报错
		{ type = 5, name = GetS(35805) }, --无法正常完成手机绑定
		{ type = 6, name = GetS(35806) }, --无法正常实名认证
		{ type = 7, name = GetS(35807) }, --地图或存档丢失问题
		{ type = 8, name = GetS(35808), content = GetS(35812) }, --触发器或API问题
		{ type = 9, name = GetS(35809), content = GetS(35811) }, --充值失败或未到账
		{ type = 10, name = GetS(3027) }, --其他问题
	}
end

function FeedbackManager:GetFeedBackList()
	return self.define.feedBackList or {}
end	