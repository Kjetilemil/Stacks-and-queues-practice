#include <iostream>
#include "stack.h"
#include "queue.h"
#include "grid.h"



int main() {

    printStackResults();
    printQueueResults();
    printReverseResults();
    printFactorialStackResults();
    line();


    // Calls
    gridsystem gridsystem;
    gridsystem.setup();
    gridsystem.findStackNumber();

    std::cout << std::endl;
    std::cout << "In this example the search function is navigating until it cannot go further in the current direction" << std::endl;
    std::cout << "then goes back and tries another way. This continues until there are no cells left to check." << std::endl;
    std::cout << "Then it uses the stacks pop function to remove the last position when going back" << std::endl;
    std::cout << "This is an effective way to search all elements in a grid, making sure that all elements are checked" << std::endl;
    std::cout << std::endl;

    gridsystem.findQueueNumber();

    std::cout << std::endl;
    std::cout << "############### Compare and Contrast:  ###############" << std::endl;
    std::cout << std::endl;
    std::cout << "a: Write a short paragraph explaining the key differences between the DFS and BFS algorithms." << std::endl;
    std::cout << std::endl;
    std::cout << "BFS (Breadth-First Search) and DFS (Depth-First Search) are both algorithms used to search file structures. " << std::endl;
    std::cout << "These algorithms are used in the examples above, where the BFS uses queue, and DFS uses the stack." << std::endl;
    std::cout << "The main difference between the two algorithms, is that DFS starts at a node, then traverse to the end of the structure" << std::endl;
    std::cout << "then backtracks, meaning it will return to the previous level to see if there is a new way." << std::endl;
    std::cout << "This type of algorithm is not suitable for finding the shortest way, but good for finding all possible ways and" << std::endl;
    std::cout << "connections. On the other hand, the BFS is good for finding the shortest way, traversing one level at the time without backtracking" << std::endl;
    std::cout << std::endl;

    std::cout << "b: Describe a scenario where you would choose one algorithm over the other. " << std::endl;
    std::cout << "For example, which one would be better for finding the shortest path between two points?" << std::endl;
    std::cout << std::endl;

   std::cout << std::endl;
    std::cout << "############### Compare and Contrast:  ###############" << std::endl;
    std::cout << std::endl;
    std::cout << "a: Write a short paragraph explaining the key differences between the DFS and BFS algorithms." << std::endl;
    std::cout << std::endl;
    std::cout << "BFS (Breadth-First Search) and DFS (Depth-First Search) are both algorithms used to search file structures. " << std::endl;
    std::cout << "These algorithms are used in the examples above, where the BFS uses queue, and DFS uses the stack." << std::endl;
    std::cout << "The main difference between the two algorithms, is that DFS starts at a node, then traverse to the end of the structure" << std::endl;
    std::cout << "then backtracks, meaning it will return to the previous level to see if there is a new way." << std::endl;
    std::cout << "This type of algorithm is not suitable for finding the shortest way, but good for finding all possible ways and" << std::endl;
    std::cout << "connections. On the other hand, the BFS is good for finding the shortest way, traversing one level at a time without backtracking" << std::endl;
    std::cout << std::endl;

    std::cout << "b: Describe a scenario where you would choose one algorithm over the other. " << std::endl;
    std::cout << "For example, which one would be better for finding the shortest path between two points?" << std::endl;
    std::cout << std::endl;

    std::cout << "An example of BFS usage could be in finding the shortest path to a node in a network. " << std::endl;
    std::cout << "Here, BFS is used in Dijkstra's algorithm which is used when finding the shortest way in a file or tree structure. " << std::endl;
    std::cout << std::endl;

    std::cout << "Examples of DFS usage could be when solving a maze. Here the algorithm will find all possible ways" << std::endl;
    std::cout << "Topological sorting is also a good example. Lets say we have multiple tasks that need to be done," << std::endl;
    std::cout << "then we need to finish the first task before we can solve the next task." << std::endl;


    return 0;
}
