if not class then return end 
return class.define('Quest', {

    constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
    
    -- 创建任务
    createQuest = function(self, playerid, questid)
        return self.Mini.quest.createQuest(playerid, questid)
    end,

    -- 删除任务
    destroyQuest = function(self, playerid, questid)
        return self.Mini.quest.createQuest(playerid, questid)
    end,

}, class.Base)
