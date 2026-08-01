CC = g++
CFLAG = -std=c++20 -I include -Wall

chronicle: console.o inputbuffer.o world.o player.o
	$(CC) $(CFLAG) console.o inputbuffer.o world.o player.o ./src/main.cpp -o chronicle
console.o: inputbuffer.o world.o player.o
	$(CC) -c $(CFLAG) ./src/console.cpp
inputbuffer.o:
	$(CC) -c $(CFLAG) ./src/inputbuffer.cpp
world.o: ./src/world.cpp
	$(CC) -c $(CFLAG) ./src/world.cpp
player.o: ./src/player.cpp
	$(CC) -c $(CFLAG) ./src/player.cpp

clean: 
	rm *.o
	rm chronicle