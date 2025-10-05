//
// Created by kjeti on 04.10.2025.
//

#include <iostream>
#include "stack.h"



void printStackResults(){
    TStack tstack;

    std::cout << std::endl;
    std::cout << "############### Stack test  ###############" << std::endl;
    std::cout << std::endl;

    // Test for pushing elements
    std::cout << "First, the stack is empty" << std::endl;
    std::cout << "Is the stack empty? " << (tstack.isEmpty() ? "true" : "false")<< std::endl;
    std::cout << std::endl;

    std::cout << "Adding 5 elements to the stack.." << std::endl;
    std::cout << std::endl;

    tstack.push(10); // adds 10 in the stack
    tstack.push(20); // adds 20 in the stack
    tstack.push(30); // adds 30 in the stack
    tstack.push(40); // adds 40 in the stack
    tstack.push(50); // adds 50 in the stack

    std::cout << "After adding elements top the stack" << std::endl;
    std::cout << "Is the stack empty? " << (tstack.isEmpty() ? "true" : "false")<< std::endl;
    std::cout << std::endl;

    // Test for peek
    std::cout << "Peak makes it possible to check the to element of the stack" << std::endl;
    std::cout << "Top element of the stack is: " << tstack.peek() << std::endl;
    std::cout << std::endl;

    // Test for pop
    std::cout << "Poping removes the top element in the stack (5 elements in stack)" << std::endl;
    std::cout << "1. pop: " << tstack.pop() << std::endl;
    std::cout << "2. pop: " << tstack.pop() << std::endl;
    std::cout << "3. pop: " << tstack.pop() << std::endl;
    std::cout << "4. pop: " << tstack.pop() << std::endl;
    std::cout << "5. pop: " << tstack.pop() << std::endl;
    std::cout << std::endl;

    // Test for underflow
    std::cout << "Removing from an empty stack causes stack underflow" << std::endl;
    std::cout << "6. pop: " << tstack.pop() << std::endl;
    std::cout << std::endl;

    std::cout << "Adding to many elements causes a stack overflow" << std::endl;
    std::cout << "Adding 6 elements to stack.." << std::endl;
    tstack.push(10); // adds 10 in the stack
    tstack.push(20); // adds 20 in the stack
    tstack.push(30); // adds 30 in the stack
    tstack.push(40); // adds 40 in the stack
    tstack.push(50); // adds 50 in the stack
    tstack.push(60); // adds 60 in the stack - causes stack overflow
}