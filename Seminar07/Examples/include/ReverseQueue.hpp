#pragma once

#include "QueueVector.hpp"
#include "Stack.hpp"

template <class T>
void reverse(Queue<T>& queue){
  Stack<T> stack;
  while(!queue.empty()){
    stack.push(queue.peek());
    queue.pop();
  }
  while(!stack.empty()){
    queue.push(stack.peek());
    stack.pop();
  }
}