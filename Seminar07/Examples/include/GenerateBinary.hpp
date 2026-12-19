#pragma once

#include "QueueVector.hpp"
#include <cstddef>
#include <iostream>
#include <string>

inline void generateBinary(size_t n){
  Queue<std::string> q;
  q.push("1");
  while(n > 0){
    std::cout << q.peek() << " ";
    q.push(q.peek() + "0");
    q.push(q.peek() + "1");
    q.pop();
    --n; 
  }
}