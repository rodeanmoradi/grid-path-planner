#include <iostream>
#include "grid.h"

using namespace std;

int main() {
    int len;
    int start[2];
    int end[2];

    // get size, start, and end index and handle invalid inputs
    cout << "Enter grid size: ";
    cin >> len;
    while (len <= 0 || cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid grid size: ";
        cin >> len;
    }
    cout << endl;

    cout << "Enter start row: ";
    cin >> start[0];
    while (start[0] < 0 || start[0] >= len || cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid start row: ";
        cin >> start[0];
    }
    cout << endl;

    cout << "Enter start col: ";
    cin >> start[1];
    while (start[1] < 0 || start[1] >= len || cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid start col: ";
        cin >> start[1];
    }
    cout << endl;

    cout << "Enter end row: ";
    cin >> end[0];
    while (end[0] < 0 || end[0] >= len || cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid end row: ";
        cin >> end[0];
    }
    cout << endl;

    cout << "Enter end col: ";
    cin >> end[1];
    while (end[1] < 0 || end[1] >= len || cin.fail()) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Enter a valid end col: ";
        cin >> end[1];
    }
    cout << endl;

    Grid grid1(len);
    grid1.init_grid(start, end);
    grid1.print_grid();
}