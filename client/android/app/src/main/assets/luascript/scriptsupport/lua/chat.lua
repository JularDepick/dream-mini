if not class then return end 
-- 聊天
return class.define('Chat', {
	constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
	-- 发送聊天消息(默认全部玩家)
    sendChat = function(self, content, targetuin)
        targetuin = targetuin or 0
        return self.Mini.chat.sendChat(content, 0, targetuin) -- 0 表示普通聊天
    end,

    -- 发送系统消息(默认全部玩家)
    sendSystemMsg = function(self, content, targetuin)
        targetuin = targetuin or 0
        return self.Mini.chat.sendChat(content, 1, targetuin) -- 1 表示系统消息
    end,
    
}, class.Base)
