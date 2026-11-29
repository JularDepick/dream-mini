
--[[
	系统设置界面全局接口
	self.__ctrl--->HomeLandChatCtrl
	本接口的所有函数都建立在self.__ctrl存在的情况下，
	不存在的处理没必要在这个接口里处理
--]]

local HomeLandSysSetInterface = {}
local mnw = _G.mnw_my_global

--test
function HomeLandSysSetInterface:sayHello()
	self:my_print("HomeLandSysSetInterface:sayHello..")
end

--内部函数
function HomeLandSysSetInterface:__isHadCtrl()
	local ctrl = GetInst("UIManager"):GetCtrl("HomeLandSysSet")
	self.__ctrl = ctrl
	return  ctrl 
end


--权限设置服务器事件通知
function HomeLandSysSetInterface:ResqSetHomeLandManorOperation(ret, userdata)
	if not self:__isHadCtrl() then
		return
	end
	self.__ctrl:ResqSetHomeLandManorOperation(ret, userdata)
end



local __obj = mnw.interface:inherit({HomeLandSysSetInterface})
--只提供一个外部调用接口
function HomeLandSysSetCall(funName, ...)
	--家园的开关控制开启
	if not (IsEnableHomeLand and IsEnableHomeLand()) then
		return
	end
	
	if not __obj or not type(__obj.funName) == "function" then
		print("HomeLandSysSetCall error ", tostring(__obj), "-", tostring(funName), "-", ...)
		return
	end
	__obj:my_print("HomeLandSysSetCall-->", funName, ...)

	return __obj[funName](__obj, ...)	
end




