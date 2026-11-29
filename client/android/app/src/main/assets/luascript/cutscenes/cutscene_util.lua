--匀速移动相机
function TranslateCamera(posX, poxY, posZ, rotX, rotY, rotZ, moveSpeed, rotSpeed)
	CutSceneMgr:translateCamera(posX, poxY, posZ, rotX, rotY, rotZ, moveSpeed, rotSpeed);
end

--Lerp方式移动相机
function LerpCamera(posX, poxY, posZ, rotX, rotY, rotZ, moveSpeed, rotSpeed)
	CutSceneMgr:lerpCamera(posX, poxY, posZ, rotX, rotY, rotZ, moveSpeed, rotSpeed);
end

--设置相机位置，旋转
function SetCameraTransform(posX, poxY, posZ, rotX, rotY, rotZ)
	CutSceneMgr:setCameraTransform(posX, poxY, posZ, rotX, rotY, rotZ);
end

--开启计时器
function StartTimer(index)
	CutSceneMgr:startTimer(index);
end

--关闭计时器
function StopTimer(index)
	CutSceneMgr:stopTimer(index);
end

--获取计时器
function GetTimer(index)
	return CutSceneMgr:getTimer(index);
end

--刷一个计时器
function SpawnNPC(id, posX, posY, posZ, yaw)
	return CutSceneMgr:spawnNoAIMob(posX, posY, posZ, id, yaw);
end

function SpawnMob(id, posX, posY, posZ, rotX, rotY, rotZ, rotW)

end

function PlayEffect(id, posX, posY, posZ, rotX, rotY, rotZ, rotW)

end

function PlayAnim(actorId, animID)

end

--将主角色旋转到
function RotatePlayerToYaw(targetYaw, duration)
	CurMainPlayer:lerpRotationTo(targetYaw, duration);
end

function KillAllCutScene()
	
	CutSceneMgr:playCutScene(-1);
end

--激活输入
function EnableInput()
	CutSceneMgr:enableInput();
end

--禁止输入
function DisableInput()
	CutSceneMgr:disableInput();
end

--移动角色
function MoveActor(actor, posX, posY, posZ, speed)
	CutSceneMgr:moveActor(actor, posX, posY, posZ, speed);
end

--旋转角色
function RotateActor(actor, targetYaw)
	actor:getBody():lerpRotateTo(targetYaw);
end

--显示提示
function ShowTip(picId, content)
	getglobal("NoviceStoryFrame"):Show();
	UpdateNoviceStoryFrame(content);
end

