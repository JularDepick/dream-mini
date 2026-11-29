local ChatCfg = {}
local ClsName = "HomeLandChat"

--脚本事件id
ChatCfg.ScriptEventId = {
	OnClick = 4,
} 


--界面可创建聊天消息最大数量
ChatCfg.MaxMsgNum = 50
--界面可创建qq好友最大数量
ChatCfg.MaxQQFriendNum = 50
--界面可创建 迷你好友最大数量
ChatCfg.MaxMiniFriendNum = 50
--迷你队长uin
ChatCfg.MiniCaptainUin = 1000

--相同聊天最大频率
ChatCfg.MaxSameMsgCount = 4

--用来测试cell大小的测试cell
local testName = "UIClientTestCellTmpTmpTmp"
ChatCfg.CellHomeLandForSizeName = testName.."homeland"
ChatCfg.CellFriendForSizeName = testName.."friend"
--页签
ChatCfg.NavId = {
	HomeLand = 1,
	QQ = 2,
	Mini = 3,
}

--控件名字
ChatCfg.UiName = {
	HomeLandChat = ClsName,
	--**template begin**--
	TemplateHomeLandChatTabBtn = "TemplateHomeLandChatTabBtn",
	TemplateHomeLandChatPanel = "TemplateHomeLandChatPanel",
	TemplateMiniFriendItem = "TemplateHomeLandChatFriendItem",--"FriendChat_FriendItemTemplate",
	
	TemplateChatMsgItem = "MessageTemplate",
	TemplateHomeLandChatMsgItem = "TemplateHomeLandChatMsgItem",
	--**template end**--

	--**ui begin**--
	--主背景
	MainBg = ClsName.."Bkg",
	--tablist滑动面板
	TabList = ClsName.."TabList",
	TabListPanel = ClsName.."TabListPanel",
	--家园面板
	HomeLandPanel = ClsName.."PanelHomeLand",
	--QQ好友面板
	QQPanel = ClsName.."PanelQQ",
	--迷你好友面板
	MiniPanel = ClsName.."PanelMini",
	--迷你队长选项
	MiniCaption = ClsName .. "MiniCaption", 
	-- MiniCaptionTypeBtn1 = ClsName .. "MiniCaptionTypeBtn1",
	-- MiniCaptionTypeBtn2 = ClsName .. "MiniCaptionTypeBtn2",
	-- MiniCaptionTypeBtn3 = ClsName .. "MiniCaptionTypeBtn3",
	-- MiniCaptionTypeBtn4 = ClsName .. "MiniCaptionTypeBtn4",
	MiniCaptionQuestion = ClsName .. "MiniCaptionQuestion",
	MiniCaptionQuestionArrow = ClsName .. "MiniCaptionQuestionArrow",

	EmojiMask = ClsName .. "EmojiMask",
	EmojiFrame = ClsName .. "EmojiMaskEmojiFrame",
	--qq好友滑动列表
	-- QqFriendList = ClsName.."PanelQQFriendList",
	-- QqFriendListPanel = ClsName.."PanelQQFriendListPanel",
	--**ui end**--"HomeLandChatPanelQQFriendListPanel"


	Relative = {
		Bottom = "Bottom",
		Center = "Center",
		--聊天滑动列表面板
		ChatMsgListPanel = "CenterChatMessagesPlane",
		--聊天滑动列表
		ChatMsgList = "CenterChatMessages",
		--聊天滑动列表一条
		ChatMsgItem = "CenterChatMessagesMsg",
		HomeLandChatItem = "CenterChatMessagesMsg",--"CenterChatMessagesMsg"
		--提示语
		TipText = "CenterTipPanelText",
		--好友列表背景板
		BgFriendList = "BkgFriendList",
		Bkg2FriendList = "Bkg2FriendList",
		ChatEdit = "BottomChatEdit",
		BottomMiniCaption = "MiniCaption",
		Item = "Item",
		Tab = "Tab",
		--好友列表listview
		FriendListView = "FriendListView",
		FriendListViewPanel = "FriendListViewPlane",
		EmojiBtn = "EmojiBtn",
	},

}

--布局配置--位置，大小，颜色
ChatCfg.Layout = {
	--导航栏Navigation
	NavBar = {
		StartPos = {x = 0, y = 73},
	},
	--好友列表
	FriendList = {
		Size = {w = 268, h = 706},
		Padding = 4,--每个item之间的距离
	},
	FriendListItem = {
		Size = {w = 260, h = 89},
		StatusColorNormal = {0,151,137},
		StatusColorGray = {99, 106, 99},
		NameColorNormal = {61,69,70},
		NameColorGray = {61,69,70},
	},
	--聊天记录
	ChatMsgList = {
		Size = {w = 681, h = 540},
		Padding = 10,
	},
	ChatMsgItem = {
		Size = {w = 681, h = 105},
		TextSize = {w = 367, h = 50},
		BgSize = {w = 390, h = 86},
		ArrowSize = {w = 14, h = 27},
		SysTextColor = {181,181,181},
		TextColor = {61, 69, 70},--{144, 101, 63},
		BgPos = {x = 185, y = 50},
	},
	HomeLandChatMsgItem = {
		Size = {w = 681, h = 86},
		ArrowSize = {w = 14, h = 27},
		-- TextSize = {w = 367, h = 50},
		BgSize = {w = 383, h = 73-10},
		SysTextColor = {181,181,181},
		TextColor = {61, 69, 70},
		-- BgPos = {x = 185, y = 50},
	},	
	CenterPanel = {
		--切换面板背景大小需要改变
		BgSize1 = {876, 720},
		BgSize2 = {1166, 720},
		--面板上部提示字体的颜色
		TipTextColor = {73, 70, 63},
	},
}

--导航配置
ChatCfg.Nav = {
	{--家园
		id = ChatCfg.NavId.HomeLand,tag = "home_land",title = GetS(395),xml = "ui/mobile/texture0/homechest.xml", searchbar = "true",
		icon = "icon_homeland_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 1, 
	},
	{--QQ好友
		id = ChatCfg.NavId.QQ,tag = "qq",title = GetS(35204),xml = "ui/mobile/texture0/homechest.xml", searchbar = "true",
		icon = "icon_qq_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 2,
	},
	{--迷你好友
		id = ChatCfg.NavId.Mini,tag = "mini",title = GetS(4719),xml = "ui/mobile/texture0/miniwork.xml", searchbar = "true",
		icon = "icon_mine_tab",nColor = {158,225,231},cColor ={255,153,63},statisticsId = 7,
	},
}


ChatCfg.Emojis = {
	{code='#A106', icon='qinqin.png'},
	{code='#A101', icon='xieyanxiao.png'},
	{code='#A104', icon='xianqi.png'},
	{code='#A102', icon='baimu.png'},
	{code='#A103', icon='shengqi.png'},
	{code='#A105', icon='daku.png'},
	{code='#A107', icon='xihuan.png'},
	{code='#A108', icon='wabikong.png'},
	{code='#A109', icon='dianzan.png'},
	{code='#A110', icon='haixiu.png'},
	{code='#A111', icon='liulei.png'},
	{code='#A112', icon='keai.png'},
	{code='#A113', icon='shouqibao.png'},
	{code='#A114', icon='kun.png'},
	{code='#A115', icon='jingya.png'},
	{code='#A116', icon='yun.png'},
	{code='#A117', icon='shaojiao.png'},
	{code='#A118', icon='bye.png'},
}


--埋点
ChatCfg.Report = {
	SID = "6",--场景id
	CID = "CHAT",--栏目ID  MINI_MY_HOMELAND_CHAT
}

HomeLandChatCfg = ChatCfg


return ChatCfg
