#pragma once

#include "Stack.hpp"

template <class T>
class QueueWithTwoStacks {
  Stack<T> in;
  Stack<T> out;

  void moveElements() {
    if(out.empty()){
      while(!in.empty()){
        out.push(in.peek());
        in.pop();
      }
    }
  }
public:

  bool empty() const{
    return out.empty() && in.empty();
  }

  size_t size() const{
    return out.size() + in.size();
  }

  void push(const T& element){
    in.push(element);
  }

  void pop() {
    moveElements();
    out.pop();
  }

  T& peek() {
    moveElements();
    return out.peek();
  }

};