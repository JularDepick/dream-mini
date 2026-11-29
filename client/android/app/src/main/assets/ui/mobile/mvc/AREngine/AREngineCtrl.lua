-----------------------------------------------------AREnginePresenter start-----------------------------------------------------
--[==[
    供外部调用
    Created on 2020-10-27 at 10:24:01
]==]
local AREnginePresenter = {

}
_G.AREnginePresenter = AREnginePresenter
--[[
    
    Created on 2019-09-03 at 11:40:23
]]
function AREnginePresenter:init()
    -- AbsAREngineModel.__index = AbsAREngineModel
    -- setmetatable(HuaweiAREngineModel, AbsAREngineModel);
    MVPUtils:registerSelfViewModel(self, _G.AREngineView, _G.AbsAREngineModel);
    _G.AbsAREngineModel = nil;
    _G.AREngineView = nil;
    _G.AbsAREngineView = nil;
    _G.AbsAREngineModelTestingView = nil;
end
-----------------------------------------------------AREnginePresenter end-----------------------------------------------------
AREnginePresenter:init()