build/main: build/grid.o build/main.o
	g++ build/grid.o build/main.o -o build/main

build/main.o: src/main.cpp src/grid.h
	g++ -c src/main.cpp -o build/main.o

build/grid.o: src/grid.h src/grid.cpp
	g++ -c src/grid.cpp -o build/grid.o