CC=gcc
CFLAGS=-Wall -Wextra -std=c11 -g

tris: main.c tris.c tris.h
	$(CC) $(CFLAGS) main.c tris.c -o tris

clean:
	rm -rf tris