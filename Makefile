

clone:

clean:
	make -C kbdctrls clean
	make -C ledctrl clean

update:
	git pull

status:
	git status
