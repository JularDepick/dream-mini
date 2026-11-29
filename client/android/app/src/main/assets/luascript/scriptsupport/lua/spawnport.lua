if not class then return end 
-- 出生点
return class.define('Spawnport', {
    
	constructor = function(self)
        --{{{
		self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,
	
    -- 获取默认出生点
	getSpawnPoint = function(self)
		return self.Mini.spawnport.getSpawnPoint()
	end,

	setSpawnPoint = function(self ,x,y,z)
		return self.Mini.spawnport.setSpawnPoint(x,y,z)
	end,
    -- 获取区块有效刷新点，可作为出生点
	getChunkValidSpawnPos = function(self, x, y, z)
		return self.Mini.spawnport.getChunkValidSpawnPos(x, y, z)
    end,
    
}, class.Base)
