CC = gcc
AR = ar
OBJECTS_MAIN = main.o
OBJECTS_LIBS = mathlib.o
OBJECTS_LIBD = advmath.o
CFLAGS = -g -Wall -I. -fPIC -lm
DEPS = mathlib.h advmath.h

.PHONY: all clean

all: libmathlib.a libadvmath.so main

main: $(OBJECTS_MAIN) libmathlib.a
	$(CC) -o $@ $< $(CFLAGS) -L. -lmathlib ./libadvmath.so

libadvmath.so: $(OBJECTS_LIBD)
	$(CC) -shared -o $@ $<

libmathlib.a: $(OBJECTS_LIBS)
	$(AR) rcs $@ $<

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	rm -f *.o *.a *.so main