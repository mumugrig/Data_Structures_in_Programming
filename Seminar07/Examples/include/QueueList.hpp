#pragma once
#include <list>

template <class T>
class QueueList {
  std::list<T> data;

public:

  QueueList() : data() {}

  void push(const T& element){
    data.push_front(element);
  }

  void pop(){
    data.pop_back();
  }

  size_t size() const {
    return data.size();
  }

  bool empty() const {
    return data.empty();
  }

  T& peek() {
    return data.back();
  }

  const T& peek() const {
    return data.back();
  }

};