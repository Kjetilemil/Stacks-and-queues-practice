//
// Created by kjeti on 04.10.2025.
//

#include <iostream>
#include "stack.h"
#include <stack>

// Function for reversing a string
std::string reverse(std::string input){
TStack tstack;
    std::string result = "";

    // Puts characters in stack
    for (int i = 0; i < input.length(); i++) {
        tstack.push(input[i]); // for adding characters on the top
    }
    // This is where the poping happens
    // If there is elements in the stack, then pop
    while (!tstack.isEmpty()) {
        result += tstack.pop();
    }
    return result;
}

// Function for a factoriel stack
int factorialStack(int x) {

    int result = 1;
    TStack tstack;

    // Factorial rules - 0! = 1
    if (x == 0) {
        return 1;
    }

    // For taking numbers in the stack
    for (int i = 1; i <= x; i++) {
        tstack.push(i);
    }

    // Multiply the numbers in the stack when poping
    while (!tstack.isEmpty()) {
        int number = tstack.pop();
        result = result * number;
    }
    return result;
}




void printStackResults(){
    TStack tstack;

    std::cout << std::endl;
    std::cout << "############### 1. Stack test  ###############" << std::endl;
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

void printReverseResults() {
    std::string test = "Test";
    std::string reversed = reverse(test);

    std::cout << std::endl;
    std::cout << "############### 3. Stack reverse test  ###############" << std::endl;
    std::cout << std::endl;


    std::cout << "Here is the normal string displayed: " << test;
    std::cout << std::endl;
    std::cout << "Here is the reversed string displayed: " << reversed;
    std::cout << std::endl;

    std::cout << std::endl;
    std::cout << "In this section, we can see that when you push an element, it goes on the top of the stack." << std::endl;
    std::cout << "The reverse part is when you pop something. in this example, when we pop something and align it again it " << std::endl;
    std::cout << "comes in the opposite order " << std::endl;
}

void printFactorialStackResults() {
    TStack tstack;

    std::cout << std::endl;
    std::cout << "############### Factorial with Stack Test ###############" << std::endl;
    std::cout << std::endl;

    std::cout << "0! = " << factorialStack(0) << std::endl;
    std::cout << "1! = " << factorialStack(1) << std::endl;
    std::cout << "2! = " << factorialStack(2) << std::endl;
    std::cout << "3! = " << factorialStack(3) << std::endl;
    std::cout << "4! = " << factorialStack(4) << std::endl;
    std::cout << "5! = " << factorialStack(5) << std::endl;

    std::cout << "Using this, simulates the effect recursion is having" << std::endl;
    std::cout << "With the pushing, poping and adding these numbers togheter, it simulates the n * (n-1) effect" << std::endl;
}