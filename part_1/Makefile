SRCFILES = main.c other.c
OBJFILES = main.o other.o
HEADERS = other.h
FLAGS = -g -Wall

main: $(OBJFILES)
	gcc $(OBJFILES) -o main

%o: %c $(HEADERS)
	gcc -c $(FLAGS) $< -o $@

.PHONY: clean

clean:
	rm main *.o
