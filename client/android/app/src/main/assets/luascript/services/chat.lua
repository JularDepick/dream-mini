if not class then return end 
-- 聊天
return class.define('Chat', {
    
    -- 发送聊天消息
    -- type : 0表示普通聊天，1表示系统消息
    -- targetuin : 0表示发给所有玩家 >0表示发给uin为targetuin的玩家
    sendChat = function(self, content, type, targetuin)
        --如果不传内容会导致游戏崩溃
        if not content then return ErrorCode.FAILED end

        if isEducationalVersion and MiniCode then
          MiniCode:setVisible_noticeboard(true)
        end

        type = type or 0
        targetuin = targetuin or 0;
	    if ClientCurGame and ClientCurGame.sendChat then 
            ClientCurGame:sendChat(content, type, targetuin)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED 
    end,

}, class.ServiceBase)
