#include <iostream>
#include "grid.h"
#include "stack.h"
#include "queue.h"

void gridsystem::setup() { // Endret navn til setup

    // This adds numbers from 0 to 9 to the array grid
    for (int x = 0; x < 100; x++) {     // iterates through the grid x and y
        for (int y = 0; y < 100; y++) {
            grid[x][y] = rand() % 10;   // puts a number between 0 to 9 in the grid
        }
    }

    // For random position in the grid
    startRow = rand() % 100;
    startCol = rand() % 100;

    // This is for the keepTrack bool - it gives true or false if visited
    for (int x = 0; x < 100; x++) {
        for (int y = 0; y < 100; y++) {
            keepTrack[x][y] = false;
        }
    }
}



void gridsystem::findStackNumber() {
    std::cout << std::endl;
    std::cout << "############### First Search (DFS) with a Stack: ###############" << std::endl;
    std::cout << std::endl;

    // Make an empty stack
    TStack stack;

    stack.push(startRow);   // start position for the row section
    stack.push(startCol);   // start position for the column section

    // To be able to check if current cell has been visited
    keepTrack[startRow][startCol] = true;

    bool foundZero = false;
    int zeroRow = -1, zeroCol = -1;

    // If the stack is not empty, it will keep searching for 0
    while (!stack.isEmpty()) {
        int col = stack.pop(); // Removes the last position from the row
        int row = stack.pop(); // Removes the last position from the column
        int currentValue = grid[row][col];

        // If 0 is found, then exit.
        if (currentValue == 0) {
            foundZero = true;
            zeroRow = row;
            zeroCol = col;
            break; // Exit the loop but don't return from function yet
        }

        // for navigating up in the array
        if (row - 1 >= 0) {
            if (!keepTrack[row - 1][col]) {
                stack.push(row - 1);
                stack.push(col);
                keepTrack[row - 1][col] = true;
            }
        }

        // For navigating down in the array
        if (row + 1 < 100) {
            if (!keepTrack[row + 1][col]) {
                stack.push(row + 1);
                stack.push(col);
                keepTrack[row + 1][col] = true;
            }
        }

        // For navigate left in the array
        if (col - 1 >= 0) {
            if (!keepTrack[row][col - 1]) {
                stack.push(row);
                stack.push(col - 1);
                keepTrack[row][col - 1] = true;
            }
        }

        // for navigating right
        if (col + 1 < 100) {
            if (!keepTrack[row][col + 1]) {
                stack.push(row);
                stack.push(col + 1);
                keepTrack[row][col + 1] = true;
            }
        }
    }

    // Display result
    if (foundZero) {
        std::cout << "Found the number 0 at position: " << zeroRow << ", " << zeroCol << std::endl;
    } else {
        std::cout << "The number 0 is not found.." << std::endl;
    }
}

void gridsystem::findQueueNumber() {
    std::cout << std::endl;
    std::cout << "############### Breadth-First Search (BFS) with a Queue: ###############" << std::endl;
    std::cout << std::endl;

    // Make an empty queue
    TQueue queue;

    queue.Enqueue(startRow);   // start position for the row section
    queue.Enqueue(startCol);  // start position for the column section

    // Reset keepTrack for BFS search
    for (int x = 0; x < 100; x++) {
        for (int y = 0; y < 100; y++) {
            keepTrack[x][y] = false;
        }
    }

    // To be able to check if current cell has been visited
    keepTrack[startRow][startCol] = true;

    // If the queue is not empty, it will keep searching for 0
    while (!queue.IsEmpty()) {
        int row = queue.Dequeue(); // Removes the first position from the row
        int col = queue.Dequeue(); // Removes the first position from the column
        int currentValue = grid[row][col];

        // If 0 is found, then exit.
        if (currentValue == 0) {
            std::cout << "Found the number 0 at position: " << row << ", " << col << std::endl;
            return;
        }

        // for navigating up in the array
        if (row - 1 >= 0) {
            if (!keepTrack[row - 1][col]) {
                queue.Enqueue(row - 1);
                queue.Enqueue(col);
                keepTrack[row - 1][col] = true;
            }
        }


        // For navigating down in the array
        if (row + 1 < 100) {
            if (!keepTrack[row + 1][col]) {
                queue.Enqueue(row + 1);
                queue.Enqueue(col);
                keepTrack[row + 1][col] = true;
            }
        }

        // For navigate left in the array
        if (col - 1 >= 0) {
            if (!keepTrack[row][col - 1]) {
                queue.Enqueue(row);
                queue.Enqueue(col - 1);
                keepTrack[row][col - 1] = true;
            }
        }

        // for navigating right
        if (col + 1 < 100) {
            if (!keepTrack[row][col + 1]) {
                queue.Enqueue(row);
                queue.Enqueue(col + 1);
                keepTrack[row][col + 1] = true;
            }
        }
    }
    std::cout << "The number 0 is not found.." << std::endl;
}