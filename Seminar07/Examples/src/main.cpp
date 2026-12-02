#include "QueueVector.hpp"
#include <iostream>


int main() {
    Queue<int> q;
    std::cout << std::boolalpha << "empty: " << q.empty() << std::endl;
    q.push(10);
    q.push(12);
    std::cout << std::boolalpha << "empty: " << q.empty() << std::endl;
    q.pop();
    q.pop();
    std::cout << std::boolalpha << "empty: " << q.empty() << std::endl;

    q.push(11);
    q.push(12);
    q.push(13);
    std::cout << q.peek() << std::endl;

    q.pop();
    std::cout << q.peek() << std::endl;
    q.pop();
    std::cout << q.peek() << std::endl;

    q.push(23);
    q.push(24);
    std::cout << q.peek() << std::endl;
    q.pop();
    std::cout << q.peek() << std::endl;
}
