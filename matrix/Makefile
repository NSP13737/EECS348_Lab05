CC=gcc

CFLAGS = -c

all: prog

prog: matrix.o
	$(CC) $? -o $@

matrix.o: matrix.c

clean:
	rm -rf *.o prog