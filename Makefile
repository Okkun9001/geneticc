CC = gcc
CFLAGS = -Wall -Wextra -Wno-unused

SRC = src/main.c
OUT = main

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)
