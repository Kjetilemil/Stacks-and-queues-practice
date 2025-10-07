//
// Created by kjeti on 04.10.2025.
//

#include <iostream>
#include "queue.h"

void printQueueResults(){

    TQueue tqueue;

    std::cout << std::endl;
    std::cout << "############### 2. Queue test  ###############" << std::endl;
    std::cout << std::endl;

    // Test for empty queue
    std::cout << "First, the queue is empty" << std::endl;
    std::cout << "Is the queue empty? " << (tqueue.IsEmpty() ? "true" : "false") << std::endl;
    std::cout << std::endl;

    std::cout << "Adding 5 elements to the queue.." << std::endl;
    std::cout << std::endl;

    tqueue.Enqueue(10); // adds 10 in the queue
    tqueue.Enqueue(20); // adds 20 in the queue
    tqueue.Enqueue(30); // adds 30 in the queue
    tqueue.Enqueue(40); // adds 40 in the queue
    tqueue.Enqueue(50); // adds 50 in the queue

    std::cout << "After adding elements to the queue" << std::endl;
    std::cout << "Is the queue empty? " << (tqueue.IsEmpty() ? "true" : "false") << std::endl;
    std::cout << std::endl;

    // Test for peek
    std::cout << "Peek makes it possible to check the front element of the queue" << std::endl;
    std::cout << "Front element of the queue is: " << tqueue.Peek() << std::endl;
    std::cout << std::endl;

    // Test for dequeue
    std::cout << "Dequeueing removes the front element in the queue (10001 elements in queue)" << std::endl;
    std::cout << "1. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << "2. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << "3. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << "4. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << "5. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << std::endl;

    // Test for underflow
    std::cout << "Removing from an empty queue causes queue underflow" << std::endl;
    std::cout << "6. dequeue: " << tqueue.Dequeue() << std::endl;
    std::cout << std::endl;

    std::cout << "Adding too many elements causes a queue overflow" << std::endl;
    std::cout << "Adding 10001 elements to queue.." << std::endl;
    for (int i = 0; i < 10001; i++) {
        tqueue.Enqueue(i);
    }
}

void line() {
    TQueue tqueue;

    std::cout << std::endl;
    std::cout << "############### 5. Wait Line Simulation with a Queue: ###############" << std::endl;
    std::cout << std::endl;

    std::cout << "First, is the queue empty? " << (tqueue.IsEmpty() ? "Yes" : "No") << std::endl;
    std::cout << std::endl;

    std::cout << "Adding 5 persons in the line" << std::endl;
    std::cout << std::endl;
    tqueue.Enqueue(1);
    tqueue.Enqueue(2);
    tqueue.Enqueue(3);
    tqueue.Enqueue(4);
    tqueue.Enqueue(5);

    std::cout << std::endl;
    std::cout << "First in the line is ID: " << tqueue.Peek() << std::endl;
    std::cout << "ID number 1 is now served" << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;

    tqueue.Dequeue();
    std::cout << "Next in line is ID: " << tqueue.Peek() <<  std::endl;
    std::cout << "ID number 2 is now served" << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;

    tqueue.Dequeue();
    std::cout << "Next in line is ID: " << tqueue.Peek() <<  std::endl;
    std::cout << "ID number 3 is now served" << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;

    tqueue.Dequeue();
    std::cout << "Next in line is ID: " << tqueue.Peek() <<  std::endl;
    std::cout << "ID number 4 is now served" << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;

    tqueue.Dequeue();
    std::cout << "Next in line is ID: " << tqueue.Peek() <<  std::endl;
    std::cout << "ID number 5 is now served" << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;

    tqueue.Dequeue();
    std::cout << "Next in line is ID: " << tqueue.Peek() <<  std::endl;
    std::cout << "The line is finished.." << std::endl;
    std::cout << "Next!" << std::endl;
    std::cout << std::endl;
}


