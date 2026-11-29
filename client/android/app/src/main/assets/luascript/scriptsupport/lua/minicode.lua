--------------------------------------------------------------------------------
-- 注：此 tips.lua 修改仅在本地使用，勿提交 SVN !!!
--------------------------------------------------------------------------------
-- 通过 VS 输出信息推断此 tips.lua 在较早被执行，故而在此对 Log 进行重定义以减少 log 干扰
if ClientMgr ~= nil and ClientMgr:isEducationLiteGame() then
    Log = function () end
end
--------------------------------------------------------------------------------

if not class then return end 
-- 迷你编程使用
return class.define('MiniCode', {
	constructor = function (self)
        --{{{
      	self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
	-- 
    checkPosition = function(self, content, targetuin)
        return self.Mini.minicode.checkPosition(x,y,z,roleId)
    end,

    checkPositionRange = function(self,x1,y1,z1,x2,y2,z2,roleId)
        return self.Mini.minicode.checkPositionRange(x1,y1,z1,x2,y2,z2,roleId)
    end,

    checkBlock = function(self,x,y,z,blockId)
        return self.Mini.minicode.checkBlock(x,y,z,blockId)
    end,

    --忽略鼠标左右键响应
    setMouseFilter = function(self,isFilter,_type)
        self.Mini.minicode.setMouseFilter(isFilter,_type)
        return ErrorCode.OK
    end,
    --设置时间。取值0.1至10
    setTime = function(self,value)
        return self.Mini.minicode.setTime(value)
    end,
    --设置天气。取值：阴晴交错60晴天10雨天11
    setWeather = function(self,value)
        return self.Mini.minicode.setWeather(value)
    end,
    --视角。0为第一人称。1为第三人称背视角，2为第三人称正视角
    setView = function(self,value,needSave)
        return self.Mini.minicode.setView(value,needSave)
    end,
    getView = function(self,value,needSave)
        return self.Mini.minicode.getView()
    end,
    --相似度检测
    getSimilarity = function(self,pos1,pos2,pos3,sameBlock)
        return self.Mini.minicode.getSimilarity(pos1,pos2,pos3,sameBlock)
    end, 
    --是否允许飞行。只对主角有效，只对编辑模式有效，只有参数为false时有意义
    allowFlying = function(self,canFly)
        return self.Mini.minicode.allowFlying(canFly)
    end,
    setVisible_backpack = function(self,isVisible)
        self.Mini.minicode.setVisible_backpack(isVisible)
        return ErrorCode.OK
    end,
    setVisible_noticeboard = function(self,isVisible)
        return self.Mini.minicode.setVisible_noticeboard(isVisible)
    end,
    setTimerId = function(self,timerid)
        return self.Mini.minicode.setTimerId(timerid)
    end,
    setPlayerBackpackPriority = function(self, priority)
		return MCodeMgr:setPlayerBackpackPriority(priority)
	end,

}, class.Base)
