//
// Created by kjeti on 04.10.2025.
//

#ifndef STACKS___QUEUES_QUEUE_H
#define STACKS___QUEUES_QUEUE_H

#include <iostream>

// FIFO - First in first out
class TQueue {

public:
    int front = 0;      // Points to the first element in the queue
    int rear = -1;      // Points to the last element in the queue
    int count = 0;      // For counting elements in the queue
    int queueArray [5];

    // Add an element to the end of the queue (back)
    void Enqueue(int item){
        if (count >= 5){
            std::cout << "Queue Overflow!" << std::endl;
            return;
        }
        rear = (rear + 1) % 5; // Moves the back-pointer to next place in the array
        queueArray[rear] = item; // This adds a new number behind in the queue
        count++; // Keeps track of how many elements are in the queue
    }

    // Remove the element from the beginning of the queue (front).
    int Dequeue(){
        if (count <= 0){
            std::cout << "Queue underflow!" << std::endl;
            return -1;
        }
        int item = queueArray[front];   // Gets the first element in the queue
        front = (front + 1) % 5;        // Moves the front one element in the array
        count --;                       // Removes element from the array
        return item;
    }

    // Function to see the front element in queue
    int Peek(){
        if (count <= 0){
            std::cout << "Empty Queue!" << std::endl;
            return -1;
        }
        return queueArray[front];
    }

    // Check if the queue is empty
    bool IsEmpty() {
        return (count == 0);  // True if no elements, false if elements exist
    }


};

void printQueueResults();


#endif //STACKS___QUEUES_QUEUE_H
