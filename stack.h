//
// Created by kjeti on 04.10.2025.
//

#ifndef STACKS___QUEUES_STACK_H
#define STACKS___QUEUES_STACK_H

#include <iostream>


// LIFO - last in first out
class TStack {
public:
    int top = -1; // top of stack index
    int array [5]; // Defines the size of the stack


    // Push function
    void push(int element){
        if (top >= 5 - 1){
            std::cout << "Stack Overflow!" <<std::endl;
            return;
        }
        top = top + 1;
        array [top] = element;
    }

    // Pop function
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
