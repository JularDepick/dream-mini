--声明
local HomeLandSysSetView = Class("HomeLandSysSetView",ClassList["UIBaseView"])
local Cfg = _G.HomeLandSysSetConfig
local mnw = _G.mnw_my_global
local ClsName = Cfg.ClsName
local CeterStr = "Center"
local PanelStr = "Panel"
--控件名字
local UiNameList = {
	SysSet = ClsName,
	--**template begin**--
	TemplateNavTabBtn = "HomeLandSysSetLeftTabTemplate",

	--**template end**--

	--**ui begin**--
	--主背景
	-- MainBg = ClsName.."Bkg",
	--标题名字
	TitleName = ClsName.."CenterTitleName",
	--导航 滑动列表
	TabList = ClsName.."TabList",
	TabListPanel = ClsName.."TabListPanel",
	--所有人可进入按钮
	AllCanEnterBtn = ClsName .. CeterStr .. PanelStr .."AllCanEnterBtn",
	--好友可进入按钮
	FriendCanEnterBtn = ClsName .. CeterStr .. PanelStr .."FriendCanEnterBtn",
	--自定义可进入按钮
	CustomBtn = ClsName .. CeterStr .. PanelStr .."CustomBtn",
	--密码eye btn
	PwdView = ClsName .. CeterStr .. PanelStr .."Pwd",
	PwdText6 = ClsName .. CeterStr .. PanelStr .."Txt6",
	PwdText7 = ClsName .. CeterStr .. PanelStr .."Txt7",
	
	EyeBtn = ClsName .. CeterStr .. PanelStr .."PwdEyeBtn",
	Edit = ClsName .. CeterStr .. PanelStr .."PwdEdit",

	Relative = {
		NavItem = "NavItem",
		-- Bottom = "Bottom",
		
	},

}

--创建
function HomeLandSysSetView:Create(param)
	return mnw.interface:inherit({ClassList["HomeLandSysSetView"].new(param)})
end



--初始化
function HomeLandSysSetView:Init()
	

end




-- public
--start
function HomeLandSysSetView:Start()
	self:my_print("HomeLandSysSetView:Start..")

	self:__viewInit()

end

--reset
function HomeLandSysSetView:DoReset()
	
end

--跳转页签
function HomeLandSysSetView:ChangeTab(idx)
	self.curTabIdx = idx
	-- for k, panel in pairs(self.panels) do
	-- 	self:setUiVisible(panel, idx == k)
	-- end

	--选项高亮
	for key, navItem in pairs(self.allUi.navItemList) do
		navItem:setItemHighlight(self.curTabIdx == navItem:uiRoot():GetClientID())
	end
end

--刷新右侧面板界面
function HomeLandSysSetView:RefreshRightPanel(navId, data)
	

	self:my_print("HomeLandSysSetView:RefreshRightPanel", navId, data)
	
	data = data or {}

	local permissionId = data.curOnlinePermission or Cfg.OnlinePermission.Custom
	local isHide = data.isHidePwd == true 
	local pwdStr = data.pwdStr or ""
	local isHidePwdPanel = data.isHidePwdPanel == true 

	self:RefreshPermissionBtn(permissionId)
	self:RefreshPermissionPwdView(isHide, pwdStr, isHidePwdPanel)
end

--刷新权限按钮显示
function HomeLandSysSetView:RefreshPermissionBtn(permissionId)
	for pId, btnTable in pairs(self.permissionBtns) do
		self:setUiVisible(btnTable.tickImg, pId == permissionId)
	end
end

--刷新密码显示
function HomeLandSysSetView:RefreshPermissionPwdView(isHide, pwdStr, isHidePwdPanel)
	
	self:setUiVisible(self:getUiByName(UiNameList.PwdView) , not isHidePwdPanel) 
	self:setUiVisible(self:getUiByName(UiNameList.PwdText6) , not isHidePwdPanel)
	self:setUiVisible(self:getUiByName(UiNameList.PwdText7) , not isHidePwdPanel)

	self:setUiVisible(self.permissionEyeImgs.ShowIcon, not isHide)
	self:setUiVisible(self.permissionEyeImgs.HideIcon, isHide)
	if type(pwdStr) == "string" then
		self:getUiByName(UiNameList.Edit):SetText(pwdStr)
	end

end


--获取当前edit text
function HomeLandSysSetView:getCurEditText()
	return self:getUiByName(UiNameList.Edit):GetText()
end


--每帧刷新 ctrl->调用
function HomeLandSysSetView:DoUpdate()
	if not self:uiRoot() then
		--兼容处理，防止指针释放了还在执行下面的逻辑
		return
	end
end


------------private
function HomeLandSysSetView:__viewInit()
	self.curTabIdx = Cfg.NavId.Permission
	--缓存所有控件
	self.allUi = mnw.interface:cacheAllUi(UiNameList)
	self:setUiRootName(Cfg.ClsName)


	--权限界面的密码 眼睛图片
	self.permissionEyeImgs = {
		ShowIcon = getglobal(UiNameList.EyeBtn.."ShowIcon"),
		HideIcon = getglobal(UiNameList.EyeBtn.."HideIcon"),
	}

	--标题名字
	self:getUiByName(UiNameList.TitleName):SetText(GetS(41164))
	--权限选择按钮
	self:__initPermissionBtn()
	--初始化导航列表 {权限}
	self:__initNavBarList()

	--输入密码最多输入4个字符
	self.allUi[UiNameList.Edit]:setMaxChar(Cfg.EditPwdMaxChar)

end

--权限选择按钮初始化
function HomeLandSysSetView:__initPermissionBtn()
	self.permissionBtns = {
		[Cfg.OnlinePermission.AllCanEnter] = {btn = self:getUiByName(UiNameList.AllCanEnterBtn), tickImg = getglobal(UiNameList.AllCanEnterBtn.."Tick")},
		[Cfg.OnlinePermission.FriendCanEnter] = {btn = self:getUiByName(UiNameList.FriendCanEnterBtn), tickImg = getglobal(UiNameList.FriendCanEnterBtn.."Tick")},
		[Cfg.OnlinePermission.Custom] = {btn = self:getUiByName(UiNameList.CustomBtn), tickImg = getglobal(UiNameList.CustomBtn.."Tick")},
	}
	for pId, btnTable in pairs(self.permissionBtns) do
		btnTable.btn:SetClientID(pId)
	end
	
end
--初始化导航列表 {权限}
function HomeLandSysSetView:__initNavBarList()
	self.allUi.navItemList = {}
	local y = Cfg.Layout.NavBar.StartPos.y
	for i = 1, #Cfg.Nav do
		local navItem = class.SysSetNavItem.new(Cfg.Nav[i])
		navItem:uiRoot():SetPoint("top", UiNameList.TabListPanel, "top", 0, y)
		y = y + navItem:uiHeight()

		self.allUi.navItemList[i] = navItem
	end 
end