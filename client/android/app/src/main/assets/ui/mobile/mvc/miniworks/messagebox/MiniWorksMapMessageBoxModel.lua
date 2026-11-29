--声明
local MiniWorksMapMessageBoxModel = Class("MiniWorksMapMessageBoxModel",ClassList["UIBaseModel"])

--创建
function MiniWorksMapMessageBoxModel:Create(param)
	return ClassList["MiniWorksMapMessageBoxModel"].new(param)
end

--初始化
function MiniWorksMapMessageBoxModel:Init()

end

--初始化数据
function MiniWorksMapMessageBoxModel:InitData()
	--获取传入的参数
	local incomingParam = self:GetIncomingParam()
	self.data.callback = incomingParam.callback
end

--获取内容数据
function MiniWorksMapMessageBoxModel:GetContentData()
	local _owid = self:GetIncomingParam().owid;
	local worlddesc = AccountManager:getMyWorldList():findWorldDesc(_owid);
	local TempType = worlddesc.TempType; 
	if worlddesc and TempType then
		
		if TempType == 1 then
			return GetS(34429);
		elseif TempType == 2 then
			return GetS(34433);
		else
			return "";
		end

	else
		return "";
	end
end

--获取回调方法
function MiniWorksMapMessageBoxModel:GetCallbackFun()
	return self.data.callback
end