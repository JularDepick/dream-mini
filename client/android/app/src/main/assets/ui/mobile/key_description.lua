

function KeyDescriptionFrame_OnShow()
	if  ClientCurGame:isInGame() then
		if not getglobal("KeyDescriptionFrame"):IsReshow() then
			ClientCurGame:setOperateUI(true);
		end
	end
end

function KeyDescriptionFrame_OnHide()
	if  ClientCurGame:isInGame() then
		if not getglobal("KeyDescriptionFrame"):IsRehide() then
			ClientCurGame:setOperateUI(false);
		end
	end
end

function KeyDescriptionFrameBtn_OnClick()
	getglobal("KeyDescriptionFrame"):Hide();
end