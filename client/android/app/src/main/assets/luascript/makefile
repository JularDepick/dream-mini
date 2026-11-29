check:
	find . -name "*.lua" -exec luajit {} \;
checkui:
	find ../ui/mobile/ -name "*.lua" -exec luajit {} \;
svr:
	cd /home/Administrator/work/container/lua/services && make && cd -
dbg:
	cp -f *.lua ../../dbg/luascript/
md5:
	git pull
	find . -name "*.lua" -exec luajit {} \;
	cp -f ./accountcs.lua ../services/accountcs.lua
	cp -rf ./errorcode.lua ../errorcode.lua
	/bin/sh ./ziplist.sh
	cd /usr/local/mmog/cluster/cfg && tar zcvf ../container/lua/client/update.tgz account_def.lua account_def.data online_def.lua online_def.data md5list.lua update/
	#cd /usr/local/mmog/cluster/cfg && ./restartconn.sh && cd -
	git ci -a -m'ben'
	git push

trans:
	svn up ../csvdef/
	./transtable.sh
tolua:
	cd ../../../client/iworld/ && ../../build/tolua++.exe -o ClientToLua.cpp ClientToLua.pkg && cd -
	cd ../../../client/OgreMain/UILib/ && ../../../build/tolua++.exe -o UITolua.cpp UITolua.pkg && cd -

test:
	scp accountcs.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	scp accountcs.lua ceshi165:/usr/local/mmog/cluster/container/lua/services/
	scp errorcode.lua ceshi165:/usr/local/mmog/cluster/container/lua/
	scp errorcode.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	scp client.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	scp config.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	scp print.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	scp services/avatar.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/services/
	scp services/developer.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/services/
	scp ui/base.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/ui/
	scp ui/battle.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/ui/
	scp ui/login.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/ui/
	scp ui/friendservice.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/ui/
	ssh ceshi165 "cd /usr/local/mmog/cluster/container/lua/client;git pull;make md5; cd /usr/local/mmog/tcm/cfg; make update"
	curl 'http://127.0.0.1:8000/trans/restart?name=update'
client:
	scp client.lua ceshi165:/usr/local/mmog/cluster/container/lua/client/
	ssh ceshi165 "cd /usr/local/mmog/cluster/container/lua/client;git pull;make md5; cd /usr/local/mmog/tcm/cfg; make update"
	curl 'http://127.0.0.1:8000/trans/restart?name=update'


tt:
	scp ceshi165:/usr/local/mmog/cluster/container/lua/client/accountcs.lua .
	scp ceshi165:/usr/local/mmog/cluster/container/lua/errorcode.lua .
	scp ceshi165:/usr/local/mmog/cluster/container/lua/client/client.lua  .
	scp ceshi165:/usr/local/mmog/cluster/container/lua/client/services/avatar.lua services
	scp ceshi165:/usr/local/mmog/cluster/container/lua/client/services/developer.lua services
