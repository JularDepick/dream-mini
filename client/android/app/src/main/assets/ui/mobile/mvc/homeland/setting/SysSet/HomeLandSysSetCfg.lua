local Cfg = {}
local ClsName = "HomeLandSysSet"


Cfg.ClsName = "HomeLandSysSet"

--页签
Cfg.NavId = {
	Permission = 0,--权限
}

--权限
Cfg.OnlinePermission = {
	AllCanEnter = 0,--所有人可以进入
	FriendCanEnter = 1,--好友可以进入
	Custom = 2,--自定义
	Max = 3,
}

--布局配置--位置，大小，颜色
Cfg.Layout = {
	--导航栏Navigation
	NavBar = {
		StartPos = {x = 0, y = 11},
	},

}

--导航配置
Cfg.Nav = {
	{--权限
		id = Cfg.NavId.Permission, tag = "Permission", title = GetS(412),xml = "ui/mobile/texture0/homechest.xml", searchbar = "true",
		icon = "icon_homeland_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 1,
	},

}

--密码最多4位
Cfg.EditPwdMaxChar = 4

HomeLandSysSetConfig = Cfg
return Cfg