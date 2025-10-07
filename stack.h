//
// Created by kjeti on 04.10.2025.
//

#ifndef STACKS___QUEUES_STACK_H
#define STACKS___QUEUES_STACK_H

#include <iostream>
#include "maxsize.h"

//const int MAX_SIZE = 1000;


// LIFO - last in first out
class TStack {
public:
    int top = -1; // top of stack index
    int array [MAX_SIZE]; // Defines the size of the stack - this is set to 1000 beacuse of the grid test


    // Push function
    // Time: O(1), Space: O(1)
    void push(int element){
        if (top >= MAX_SIZE - 1){
            std::cout << "Stack Overflow!" <<std::endl;
            return;
        }
        top = top + 1;
        array [top] = element;
    }

    // Pop function
    // Time: O(1), Space: O(1)
    int pop(){
        if (top < 0){
            std::cout << "Stack Underflow" << std::endl;
            return -1; // Return must be -1 because of errors if the stack is empty
        }
        int element = array[top];
        top = top - 1;
        return element;
    }

    // Function to see the top element in stack
    // Time: O(1), Space: O(1)
    int peek(){
        if (top < 0){
            std::cout << "Empty Stack!" << std::endl;
            return -1;
        }
        return array[top];
    }

    // Function to return true if the stack is empty
    bool isEmpty(){
        return(top < 0);
    }
};

void printStackResults();
void printReverseResults();
void printFactorialStackResults();



#endif //STACKS___QUEUES_STACK_H
