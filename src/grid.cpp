#include <iostream>
#include "grid.h"

using namespace std;

Grid::Grid(int len) {
    size = len;
    grid = new char*[size]; // dynamically allocate an array of char pointers of length "size" for the rows
    for (int i{}; i < size; i++) {
        grid[i] = new char[size]; // allocate an array of chars with length "size" for the columns
    }
}

void Grid::init_grid(int start_arr[], int end_arr[]) {
    for (int i{}; i < size; i++) {
        for (int j{}; j < size; j++) {
            grid[i][j] = 'x';
        }
    }

    grid[start_arr[0]][start_arr[1]] = 'o';
    grid[end_arr[0]][end_arr[1]] = 'o';
}

void Grid::print_grid() const {
    for (int i{}; i < size; i++) {
        for (int j{}; j < size; j++) {
            cout << grid[i][j];
        }
        cout << endl;
    }
}

Grid::~Grid() {
    for (int i{}; i < size; i++) {
        delete[] grid[i];
    }
    delete[] grid;
}