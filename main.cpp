/*
Nick Ha

main.cpp
7/30/2025
Assignment 15
*/
#include "priQue.h"  
#include "Node.h"  
#include <iostream>  
#include <string>  
#include <set>  

int main() {
    priQue<std::string> que;
    que.enqueue("Hello", 3);
    que.enqueue("Goodbye", 9);

    std::cout << "Front: " << que.peek() << std::endl; // Should print "Goodbye"  
    std::cout << "Size:  " << que.size() << std::endl; //should print "2"
    std::cout << "Dequeued: " << que.dequeue() << std::endl; // Should print "Goodbye"  
    std::cout << "Size:  " << que.size() << std::endl; //should print "1"
    std::cout << "Dequeued: " << que.dequeue() << std::endl; // Should print "Hello"  

    return 0;
}