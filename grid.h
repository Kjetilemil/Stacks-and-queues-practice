//
// Created by kjeti on 06.10.2025.
//

#ifndef STACKS___QUEUES_GRID_H
#define STACKS___QUEUES_GRID_H



class gridsystem {
    public:
    int grid[100][100]; // For creating a two-dimensional array
    int startRow;
    int startCol;
    bool keepTrack[100][100]; // For checking cells visited

    void setup();
    void findStackNumber();
    void findQueueNumber();
};


#endif //STACKS___QUEUES_GRID_H