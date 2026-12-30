#ifndef POSITION_H
#define POSITION_H

class Position {
    private:
        int row;
        int col;
    public:
        Position(int r, int c) {
            row = r;
            col = c;
        }
};

#endif // POSITION_H