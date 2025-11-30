CC = gcc
CXX = g++
CFLAGS = -Wall -c
INCDIR = -I./include

out:main.o sub.o
	$(CC) -o out main.o sub.o
main.o:main.c
	$(CC) $(CFLAGS) $(INCDIR) main.c
sub.o:sub.c
	$(CC) $(CFLAGS) sub.c

clean:
	rm -f *.exe *.o out

.PHONY: out
