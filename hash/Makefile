CC=gcc
CFLAGS=-Wall -Wextra -O3 -std=c17 -pedantic
OBJ=main.o implementacao.o lista.o

all: elf

elf: $(OBJ)
	$(CC) $(CFLAGS) -o $@ $(OBJ)

main.o: main.c interface.h lista.h
implementacao.o: implementacao.c interface.h lista.h
lista.o: lista.c lista.h

clean:
	rm -f *.o elf
