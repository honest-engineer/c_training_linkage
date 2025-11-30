CC = gcc
CXX = g++

out:main.o
	$(CC) -o out main.o
main.o:main.c
	$(CC) -c main.c

clean:
	rm -f *.exe *.o out

.PHONY: out
