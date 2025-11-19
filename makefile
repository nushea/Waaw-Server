all:
	rm waawAPI || true
	gcc -o waawAPI main.c

test: all
	SERVER_NAME="she-a.eu" REQUEST_URI="/~/t" REMOTE_ADDR="127.0.0.1" ./waawAPI
test-waaw: all
	SERVER_NAME="she-a.eu" REQUEST_URI="/backend/waawAPI//" REMOTE_ADDR="127.0.0.1" ./waawAPI
waaw: all
	SERVER_NAME="she-a.eu" REQUEST_URI="/api/wawAPI/home/myou" REMOTE_ADDR="127.0.0.1" ./waawAPI
