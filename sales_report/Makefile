CC=gcc

CFLAGS = -c

all: prog

prog: sales_report.o
	$(CC) $? -o $@

sales_report.o: sales_report.c

clean:
	rm -rf *.o prog