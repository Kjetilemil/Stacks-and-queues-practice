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
    std::cout << "Dequeueing removes the front element in the queue (5 elements in queue)" << std::endl;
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
    std::cout << "Adding 6 elements to queue.." << std::endl;
    tqueue.Enqueue(10); // adds 10 in the queue
    tqueue.Enqueue(20); // adds 20 in the queue
    tqueue.Enqueue(30); // adds 30 in the queue
    tqueue.Enqueue(40); // adds 40 in the queue
    tqueue.Enqueue(50); // adds 50 in the queue
    tqueue.Enqueue(60); // adds 60 in the queue - causes queue overflow
}


