--[[
主要处理一些ui基础的操作
FBI Warning:多继承不能有同名函数，会被覆盖
]]
local mnw = _G.mnw_my_global
local interface = mnw.interface

local UiBase = {
}
 



--ctor
function UiBase:baseConstructor(ui)
	--self:my_print('UiBase ctor..')
	self.uiBaseTable = {
		root = ui,
		--布局
		layout = {
			width = 0,
			height = 0,
		},
		--所有控件缓存
		uiCache = {

		}
	}
	self.uiRootName = ui:GetName()
	self.uiBaseTable.root = ui
	self.uiBaseTable.layout.width = self.uiBaseTable.root:GetRealWidth()
	self.uiBaseTable.layout.height = self.uiBaseTable.root:GetRealHeight()

end

--test ui name
function UiBase:hello()
	self:my_print(tostring(self.__cls__).."|"..tostring(self.uiBaseTable.root and self.uiBaseTable.root:GetName()).."|"..'hello..')
end

--获取控件控制类的root ui
function UiBase:uiRoot()
	return self.uiBaseTable.root
end

--获取所有ui缓存列表
function UiBase:uiCache()
	return self.uiBaseTable.uiCache
end

function UiBase:DoCacheAllUi(uiAbsNameList)
	self.uiBaseTable.uiCache = interface:cacheAllUi(uiAbsNameList)
end


--获取该控件高度
function UiBase:uiHeight()
	return self.uiBaseTable.layout.height
end
function UiBase:setUiHeight(height)
	self.uiBaseTable.layout.height = height
end

--获取该控件宽度
function UiBase:uiWidth()
	return self.uiBaseTable.layout.width
end
function UiBase:setUiWidth(width)
	self.uiBaseTable.layout.width = width
end












local cls = class.define('UiBase', UiBase, class.interface)

mnw:SetG("UiBase", cls)

