CC = g++
CFLAG = -std=c++20

chronicle: console.o inputbuffer.o
	$(CC) $(CFLAG) ./src/main.cpp -o chronicle
console.o: inputbuffer.o
	$(CC) -c $(CFLAG) ./src/console.cpp
inputbuffer.o:
	$(CC) -c $(CFLAG) ./src/inputbuffer.cpp

clean: 
	rm chronicle