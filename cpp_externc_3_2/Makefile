CC = gcc
CXX = g++
CFLAGS = -Wall -c
INCDIR = -I./include

out:main.o sub.o
	$(CXX) -o out main.o sub.o
main.o:main.cpp
	$(CXX) $(CFLAGS) $(INCDIR) main.cpp
sub.o:sub.c
	$(CC) $(CFLAGS) sub.c

clean:
	rm -f *.exe *.o out

.PHONY: out
