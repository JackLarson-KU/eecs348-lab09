CC=g++
CFLAGS=-c -Wall

all: matrixoperations

matrixoperations: SquareMatrix.o matrixoperations.o
	$(CC) matrixoperations.o SquareMatrix.o -o Lab09
	./Lab09

%.o: %.cpp %.h
	$(CC) $(CFLAGS) $<

clean:
	rm -rf Lab09
	rm -rf *.o
