CC = gcc
CFLAGS = -shared -fPIC -Wall -I/usr/lib/jvm/java-22-openjdk/include -I/usr/lib/jvm/java-22-openjdk/include/linux
LDFLAGS = -lnova-r8 -ldl
OUT_LIB = ../lib/libcbridge.so
SRC = actor.c audio.c game.c scene.c

all: $(OUT_LIB)

$(OUT_LIB): $(SRC)
	$(CC) $(CFLAGS) -o $(OUT_LIB) $(SRC) $(LDFLAGS)

install: $(OUT_LIB)

clean:
	rm -f $(OUT_LIB)

.PHONY: all install clean
