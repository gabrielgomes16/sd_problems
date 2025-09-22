CFLAGS= -Wall -Werror

all: main

main: main.c implementacao.o
	gcc $^ -o $@

%.o: %.c %.h
	gcc $(CFLAGS) -c $<