CC = gcc
CXX = g++

out:main.o sub.o
	$(CC) -o out main.o sub.o
main.o:main.c
	$(CC) -c main.c
sub.o:sub.c
	$(CC) -c sub.c

clean:
	rm -f *.exe *.o out

.PHONY: out
