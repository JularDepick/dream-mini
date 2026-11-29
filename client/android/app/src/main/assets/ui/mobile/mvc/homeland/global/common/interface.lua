--[[
通用接口
FBI Warning：
接口里的函数名只能增加,不能删除或者修改，因为不确定有多少类继承使用了你要修改或者删除的接口函数
因为是原表机制继承的，所以本接口所有函数不能有变量存储，
]]
local interface = {}
local mnw = _G.mnw_my_global
local Config = mnw.CONFIG

local getglobal = _G.getglobal

--多继承
function interface:inherit(superList)
	-- if true then
	-- 	return superList
	-- end
	superList = superList or {}

	local __inherit = function (cls) 		
		return setmetatable(cls, {__index = function(_, key)
			local supers = cls.__supers
			for i = 1, #supers do
				local super = supers[i]
				if super[key] then 
					return super[key] 
				end
			end
		end})
	end
	
	return __inherit({__supers = {interface, unpack(superList)}})
end 

--myprint 测试打印只有debug时打印
function interface:my_print(...)
	if Config.bLogOpen then
		print(Config.logPreStr, ...)
	end
end

--非空判断
function interface:isInvalid(obj)
	return obj == nil
end

--getter setter
function interface:make_prop(obj, propName, defaultValue)
	if obj == nil or propName == nil or defaultValue == nil then
		self:my_print("make_prop error", tostring(obj), totring(propName), tostring(defaultValue))
		return
	end

	obj[propName] = defaultValue
	local propNameUpper = propName:gsub("^%l",string.upper)
	obj["get"..propNameUpper] = function(obj)
		return obj[propName]
	end
	obj["set"..propNameUpper] = function(obj, v)
		obj[propName] = v
	end
end

--缓存控件
function interface:cacheAllUi(uiAbsNameList, rootUiName)

	local allUi = {}
	for k, uiName in pairs(uiAbsNameList) do
		if type(uiName) == "string" and k ~= "Relative" then
			if type(rootUiName) == "string" then
				uiName = table.concat({rootUiName, uiName}, '')--rootUiName..uiName
			end
			allUi[uiName] = getglobal(uiName)
		end
	end
	return allUi
end


--获取控件通过名字索引
--这个方法主要是为了其他类写获取ui时可以有代码提示
function interface:getUiByName(uiName)
	if not uiName or not self.allUi or not self.uiRootName then
		return nil
	end
	return self.allUi[uiName] or self.allUi[table.concat({self.uiRootName, uiName}, '')]--[self.uiRootName..uiName]
end

--主要是兼容ClassEx创建出来的类
function interface:setUiRootName(uiName)
	self.uiRootName = uiName
end

function interface:uiRootName()
	return self.uiRootName
end

--ui show
function interface:setUiVisible(ui, bShow)
	if ui then
		if bShow == true then
			ui:Show()
		else
			ui:Hide()
		end
	end
end

--设置纹理相关
function interface:setTextureDetail(obj, huiresXml, uvName, uvType)
	if obj and huiresXml and uvName and uvType then
		obj:SetTextureHuiresXml(huiresXml)
		obj:SetTexUV(uvName)
		obj:setUvType(uvType)
	else
		self:my_print("setTextureDetail error:", huiresXml, uvName, uvType)
	end
end

--适配x
function interface:ajustScreenScaleX(x)
	local m = x or 0
	local screenScaleX = UIFrameMgr:GetScreenScaleX()
	if screenScaleX > 0 then
		m = m / screenScaleX
	end
	return m
end

function interface:ajustScreenScaleY(y)
	local m = y or 0
	local screenScaleY = UIFrameMgr:GetScreenScaleY()
	if screenScaleY > 0 then
		m = m / screenScaleY
	end
	return m
end

class.define('interface', interface)
mnw:SetG("interface", interface)
