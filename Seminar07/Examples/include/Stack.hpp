#pragma once
#include <cstdlib>
#include <deque>

template <class T, class Container = std::deque<T>>
class Stack { 
  Container data;

public:

  bool empty() const {
    return data.empty();
  }

  size_t size() const {
    return data.size();
  }

  void push(const T& element) {
    data.push_back(element);
  }

  void pop(){
    data.pop_back();
  }

  T& peek() {
    return data.back();
  }

  const T& peek() const {
    return data.back();
  }
};