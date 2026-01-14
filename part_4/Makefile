CC = gcc
CFLAGS = -I. -Wall -g -lm
DEPS = advmath.h

.PHONY = all clean

all: libadvmath.so main

main: main.o
	$(CC) $(CFLAGS) -o $@ $< ./libadvmath.so

libadvmath.so: advmath.o
	$(CC) -shared -o $@ $<

%.o: %.c
	$(CC) -c -o $@ $< $(CFLAGS)

clean:
	rm -f *.o *.so main