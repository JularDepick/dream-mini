--声明
local VietnamRealNameRegistrationCtrl = Class("VietnamRealNameRegistrationCtrl",ClassList["UIBaseCtrl"])

--创建
function VietnamRealNameRegistrationCtrl:Create(param)
    return ClassList["VietnamRealNameRegistrationCtrl"].new(param)
end

--初始化
function VietnamRealNameRegistrationCtrl:Init(param)
    
end

--启动
function VietnamRealNameRegistrationCtrl:Start()
    -- body
end

--刷新
function VietnamRealNameRegistrationCtrl:Refresh()

end

--重置
function VietnamRealNameRegistrationCtrl:Reset()

end

--注册消息监听
function VietnamRealNameRegistrationCtrl:RegisterEvent(eventName)
    
end

--取消消息监听
function VietnamRealNameRegistrationCtrl:UnRegisterEvent(eventName)
    
end

--确定按钮点击事件
function VietnamRealNameRegistrationCtrl:OKBtnClick()
    local ret = self.view:HasFilledContent()
    if ret then
        GetInst("UIManager"):Close("VietnamRealNameRegistration")
    end
end

--退出按钮点击事件
function VietnamRealNameRegistrationCtrl:ExitBtnClick()
    Log( "gotoGame exit" )
    GameExit();   --退出进程
end

--关闭按钮点击事件
function VietnamRealNameRegistrationCtrl:CloseBtnClick()
    GameExit();   --退出进程
end

--身份证输入框回车事件
function VietnamRealNameRegistrationCtrl:AppEditOnEnterPressed()

end

--邮箱输入框回车事件
function VietnamRealNameRegistrationCtrl:MailEditOnEnterPressed()
    
end
