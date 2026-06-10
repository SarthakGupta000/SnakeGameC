game: main.o util.o
	gcc main.o util.o -o game

run: game
	./game

main.o:
	gcc -c main.c

util.o:
	gcc -c util.c

clean:
	rm main.o util.o game