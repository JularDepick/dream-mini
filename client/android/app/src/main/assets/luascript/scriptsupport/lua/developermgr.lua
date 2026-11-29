if not class then return end 
-- 开发者管理器
return class.define('DeveloperMgr', {   
	--uid = nil,
	--username = nil,
   
	constructor = function(self)
        --{{{
	    self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub
        --}}}
    end,
		
	destroy = function (self)
        --{{{
       
        --}}}
    end,
	
	startNewMap  = function (self,worldtype,worldname,terrtype,long, width)
        --{{{
		  print(worldtype,worldname,terrtype,long, width)
		  return  self.Mini.developermgr.requestCreateWorld(worldtype,worldname,terrtype,long, width)
        --}}}
    end,
			
	deleteMap = function (self,owid)
        --{{{
		  return  self.Mini.developermgr.requestDeleteWorld(owid)  
        --}}}
    end,
		
	
	
}, class.Base)