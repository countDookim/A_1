CC = gcc
CFLAGS = -I.
DEPS = mathlib.h

.PHONY: all clean

all: main

main: main.o libmathlib.a
	$(CC) -o main main.o $(CFLAGS) -L. -lmathlib

libmathlib.a: mathlib.o
	ar rcs $@ $^

%.o: %.c
	$(CC) -c -o $@ $< $(CFLAGS)

clean:
	rm main *.o libmathlib.a