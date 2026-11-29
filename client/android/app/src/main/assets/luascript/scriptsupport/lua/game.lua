---获取运行时的游戏对象
if not class then return end 
return class.define('Game', {
   	constructor = function (self, id, x, y, z)
      --{{{
		self.wrapper = scriptsupport.wrapper
      self.Mini = self.wrapper.stub
   	--}}}
   	end,

	doGameEnd = function(self)
		return self.Mini.game.doGameEnd()
	end,

	-- 获取默认字符串
	getDefString = function(self, id, ...)
		return self.Mini.game.getDefString(id, ...)
	end,
	
    -- 设置脚本参数，供自定义使用
	 setScriptVar = function(self, index, val)
		return self.Mini.game.setScriptVar(index, val)
	end,
	-- 获取脚本参数，自定义使用
	getScriptVar = function(self, index)
		return self.Mini.game.getScriptVar(index)
	end,
	-- 上传设置好的脚本参数
	sendScriptVars2Client = function(self)
		return self.Mini.game.sendScriptVars2Client()
	end,

	--{{{ render effect
	-- 新增全局效果
	addRenderGlobalEffect = function(self, path)
		return self.Mini.game.addRenderGlobalEffect(path)
	end,
    -- 移除全局效果
	removeRenderGlobalEffect = function(self, effectid)
		return self.Mini.game.removeRenderGlobalEffect(effectid)
	end,
    -- 设置全局效果位置
	setRenderGlobalEffectPos = function(self, effectid, x, y, z)
		return self.Mini.game.setRenderGlobalEffectPos(effectid, x, y, z)
	end,
    -- 设置全局效果缩放
	setRenderGlobalEffectScale = function(self, effectid, scalex, scaley, scalez)
		return self.Mini.game.setRenderGlobalEffectScale(effectid, scalex, scaley, scalez)
	end,
	--}}}
	
	msgBox = function(self, msg)
		return self.Mini.game.msgBox(msg)
	end,
}, class.Base)
