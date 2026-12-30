#ifndef GRID_H
#define GRID_H

class Grid {
    private:
        int size;
        char** grid;
    public:
        Grid(int len);

        void init_grid(int start_arr[], int end_arr[]);

        void print_grid() const;

        ~Grid();
};

#endif // GRID_H